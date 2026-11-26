#include "lab.h"
#include <errno.h>
#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static size_t number(const char *s) {
    char *end; errno=0; unsigned long n=strtoul(s,&end,10);
    if (errno || !*s || *end || s[0]=='-' || n>1000000) {
        fprintf(stderr,"invalid integer: %s\n",s); exit(2);
    }
    return (size_t)n;
}
int main(int argc, char **argv) {
    if (argc<3 || argc>6 || (strcmp(argv[1],"original") && strcmp(argv[1],"bounded"))) {
        fprintf(stderr,"usage: %s original|bounded scenario [step_budget=12] [max_attempts=3] [trace]\n",argv[0]);
        return 2;
    }
    bool bounded=strcmp(argv[1],"bounded")==0, trace=argc==6;
    if (trace && strcmp(argv[5],"trace")) return 2;
    const Scenario *scenario=NULL;
    for (size_t i=0;i<scenario_count;++i) if (!strcmp(scenarios[i].name,argv[2])) scenario=&scenarios[i];
    if (!scenario) { fprintf(stderr,"unknown scenario\n"); return 2; }
    size_t budget=argc>3?number(argv[3]):12, max=argc>4?number(argv[4]):3;
    Mock mock; mock_init(&mock,scenario,trace); Services services=mock_services(&mock);
    Model model; model_init(&model);
    if (scenario->cached_ui) model.ui=&mock.ui_token;
    if (scenario->cached_gop) model.gop=&mock.gop_token;
    size_t steps=0;
    while (steps<budget && model.stage!=DONE && model.stage!=FAILED) {
        if (bounded) bounded_step(&model,&services,max);
        else original_step(&model,&services);
        ++steps;
    }
    bool suspended=model.stage!=DONE && model.stage!=FAILED;
    printf("{\"model\":\"%s\",\"scenario\":\"%s\",\"stage\":\"%s\",\"suspended_by_observer\":%s,"
           "\"result\":\"%s\",\"last_status\":\"%s\",\"steps\":%zu,\"attempts\":%zu,"
           "\"gop\":%s,\"ui\":%s,\"graphics_contract\":%s,\"continuation\":%s,"
           "\"gop_calls\":%u,\"ui_calls\":%u,\"loads\":%u,\"installs\":%u,"
           "\"extension_calls\":%u,\"extension_loads\":%u,\"post_a1\":%u,\"stalls\":%u,"
           "\"virtual_us\":%" PRIu64 ",\"requested_us\":%" PRIu64 "}\n",
           argv[1],scenario->name,stage_name(model.stage),suspended?"true":"false",
           suspended?"NOT_RETURNED":status_name(model.result),status_name(model.last),steps,model.attempts,
           model.gop?"true":"false",model.ui?"true":"false",graphics_contract(&model)?"true":"false",
           model.reached_continuation?"true":"false",mock.gop_calls,mock.ui_calls,mock.loads,mock.installs,
           mock.extension_calls,mock.extension_loads,mock.posts,mock.stalls,mock.virtual_us,mock.requested_us);
    return 0; /* experiment ran; modeled EFI errors are in JSON, not process failures */
}
