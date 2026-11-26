ffe1abcf 53 PUSH EBX
ffe1abd0 56 PUSH ESI
ffe1abd1 57 PUSH EDI
ffe1abd2 8bf0 MOV ESI,EAX
ffe1abd4 9c PUSHFD
ffe1abd5 58 POP EAX
ffe1abd6 8bf8 MOV EDI,EAX
ffe1abd8 fa CLI
ffe1abd9 b9f80c0000 MOV ECX,0xcf8
ffe1abde 8bd1 MOV EDX,ECX
ffe1abe0 ed IN EAX,DX
ffe1abe1 8bd8 MOV EBX,EAX
ffe1abe3 8bc6 MOV EAX,ESI
ffe1abe5 c1e804 SHR EAX,0x4
ffe1abe8 2500ffff00 AND EAX,0xffff00
ffe1abed 81e6fc000000 AND ESI,0xfc
ffe1abf3 0bc6 OR EAX,ESI
ffe1abf5 0d00000080 OR EAX,0x80000000
ffe1abfa ef OUT DX,EAX
ffe1abfb 8b442410 MOV EAX,dword ptr [ESP + 0x10]
ffe1abff 83c204 ADD EDX,0x4
ffe1ac02 ef OUT DX,EAX
ffe1ac03 8bd1 MOV EDX,ECX
ffe1ac05 8bc3 MOV EAX,EBX
ffe1ac07 ef OUT DX,EAX
ffe1ac08 f7c700020000 TEST EDI,0x200
ffe1ac0e 7403 JZ 0xffe1ac13
ffe1ac10 fb STI
ffe1ac11 eb01 JMP 0xffe1ac14
ffe1ac13 fa CLI
ffe1ac14 8b442410 MOV EAX,dword ptr [ESP + 0x10]
ffe1ac18 5f POP EDI
ffe1ac19 5e POP ESI
ffe1ac1a 5b POP EBX
ffe1ac1b c3 RET
