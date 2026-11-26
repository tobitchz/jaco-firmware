ffe1ab88 53 PUSH EBX
ffe1ab89 56 PUSH ESI
ffe1ab8a 57 PUSH EDI
ffe1ab8b 9c PUSHFD
ffe1ab8c 58 POP EAX
ffe1ab8d 8bf8 MOV EDI,EAX
ffe1ab8f fa CLI
ffe1ab90 bef80c0000 MOV ESI,0xcf8
ffe1ab95 8bd6 MOV EDX,ESI
ffe1ab97 ed IN EAX,DX
ffe1ab98 8bd8 MOV EBX,EAX
ffe1ab9a 8bc1 MOV EAX,ECX
ffe1ab9c c1e804 SHR EAX,0x4
ffe1ab9f 2500ffff00 AND EAX,0xffff00
ffe1aba4 81e1fc000000 AND ECX,0xfc
ffe1abaa 0bc1 OR EAX,ECX
ffe1abac 0d00000080 OR EAX,0x80000000
ffe1abb1 ef OUT DX,EAX
ffe1abb2 83c204 ADD EDX,0x4
ffe1abb5 ed IN EAX,DX
ffe1abb6 8bc8 MOV ECX,EAX
ffe1abb8 8bd6 MOV EDX,ESI
ffe1abba 8bc3 MOV EAX,EBX
ffe1abbc ef OUT DX,EAX
ffe1abbd f7c700020000 TEST EDI,0x200
ffe1abc3 7403 JZ 0xffe1abc8
ffe1abc5 fb STI
ffe1abc6 eb01 JMP 0xffe1abc9
ffe1abc8 fa CLI
ffe1abc9 5f POP EDI
ffe1abca 5e POP ESI
ffe1abcb 8bc1 MOV EAX,ECX
ffe1abcd 5b POP EBX
ffe1abce c3 RET
