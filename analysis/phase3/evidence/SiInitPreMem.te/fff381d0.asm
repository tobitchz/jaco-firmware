fff381d0 56 PUSH ESI
fff381d1 e884ffffff CALL 0xfff3815a
fff381d6 668bd0 MOV DX,AX
fff381d9 ed IN EAX,DX
fff381da 8bf0 MOV ESI,EAX
fff381dc e879ffffff CALL 0xfff3815a
fff381e1 8bd0 MOV EDX,EAX
fff381e3 8bc6 MOV EAX,ESI
fff381e5 25ff3fbfff AND EAX,0xffbf3fff
fff381ea ef OUT DX,EAX
fff381eb 5e POP ESI
fff381ec c3 RET
