ffe1aad3 53 PUSH EBX
ffe1aad4 56 PUSH ESI
ffe1aad5 57 PUSH EDI
ffe1aad6 8bf0 MOV ESI,EAX
ffe1aad8 9c PUSHFD
ffe1aad9 58 POP EAX
ffe1aada 8bf8 MOV EDI,EAX
ffe1aadc fa CLI
ffe1aadd b9f80c0000 MOV ECX,0xcf8
ffe1aae2 8bd1 MOV EDX,ECX
ffe1aae4 ed IN EAX,DX
ffe1aae5 8bd8 MOV EBX,EAX
ffe1aae7 8bc6 MOV EAX,ESI
ffe1aae9 c1e804 SHR EAX,0x4
ffe1aaec 8bd6 MOV EDX,ESI
ffe1aaee 2500ffff00 AND EAX,0xffff00
ffe1aaf3 81e2fc000000 AND EDX,0xfc
ffe1aaf9 0bc2 OR EAX,EDX
ffe1aafb 0d00000080 OR EAX,0x80000000
ffe1ab00 8bd1 MOV EDX,ECX
ffe1ab02 ef OUT DX,EAX
ffe1ab03 8bd6 MOV EDX,ESI
ffe1ab05 83e202 AND EDX,0x2
ffe1ab08 81c2fc0c0000 ADD EDX,0xcfc
ffe1ab0e 66ed IN AX,DX
ffe1ab10 0fb7f0 MOVZX ESI,AX
ffe1ab13 8bd1 MOV EDX,ECX
ffe1ab15 8bc3 MOV EAX,EBX
ffe1ab17 ef OUT DX,EAX
ffe1ab18 f7c700020000 TEST EDI,0x200
ffe1ab1e 7403 JZ 0xffe1ab23
ffe1ab20 fb STI
ffe1ab21 eb01 JMP 0xffe1ab24
ffe1ab23 fa CLI
ffe1ab24 5f POP EDI
ffe1ab25 668bc6 MOV AX,SI
ffe1ab28 5e POP ESI
ffe1ab29 5b POP EBX
ffe1ab2a c3 RET
