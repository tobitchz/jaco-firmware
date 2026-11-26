CC = cc
CPPFLAGS = -Isrc
CFLAGS = -std=c11 -O2 -Wall -Wextra -Wpedantic -Werror
SOURCES = src/main.c src/model.c src/mock.c
.PHONY: all test sanitize analyze verify clean
all: build/amitse-lab
build/amitse-lab: $(SOURCES) src/lab.h
	mkdir -p build
	$(CC) $(CPPFLAGS) $(CFLAGS) $(SOURCES) -o $@
build/amitse-lab-sanitized: $(SOURCES) src/lab.h
	mkdir -p build
	$(CC) $(CPPFLAGS) -std=c11 -g -O1 -Wall -Wextra -Wpedantic -Werror -fsanitize=address,undefined -fno-omit-frame-pointer $(SOURCES) -o $@
test: build/amitse-lab
	python3 tests/run_tests.py build/amitse-lab results
sanitize: build/amitse-lab-sanitized
	python3 tests/run_tests.py build/amitse-lab-sanitized results/sanitized
analyze:
	mkdir -p build
	$(CC) $(CPPFLAGS) $(CFLAGS) -fanalyzer $(SOURCES) -o build/amitse-lab-analyzed
verify:
	python3 tests/check_evidence.py
clean:
	rm -rf build
