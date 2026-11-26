ffe3f564 56 PUSH ESI
ffe3f565 e8e5ffffff CALL 0xffe3f54f
ffe3f56a 668bd0 MOV DX,AX
ffe3f56d ed IN EAX,DX
ffe3f56e 8bf0 MOV ESI,EAX
ffe3f570 e8daffffff CALL 0xffe3f54f
ffe3f575 8bd0 MOV EDX,EAX
ffe3f577 8bc6 MOV EAX,ESI
ffe3f579 25ff3fbfff AND EAX,0xffbf3fff
ffe3f57e ef OUT DX,EAX
ffe3f57f 5e POP ESI
ffe3f580 c3 RET
