ffe1aa82 53 PUSH EBX
ffe1aa83 57 PUSH EDI
ffe1aa84 9c PUSHFD
ffe1aa85 58 POP EAX
ffe1aa86 8bf8 MOV EDI,EAX
ffe1aa88 fa CLI
ffe1aa89 b9f80c0000 MOV ECX,0xcf8
ffe1aa8e 8bd1 MOV EDX,ECX
ffe1aa90 ed IN EAX,DX
ffe1aa91 8bd8 MOV EBX,EAX
ffe1aa93 8bc6 MOV EAX,ESI
ffe1aa95 c1e804 SHR EAX,0x4
ffe1aa98 8bd6 MOV EDX,ESI
ffe1aa9a 2500ffff00 AND EAX,0xffff00
ffe1aa9f 81e2fc000000 AND EDX,0xfc
ffe1aaa5 0bc2 OR EAX,EDX
ffe1aaa7 0d00000080 OR EAX,0x80000000
ffe1aaac 8bd1 MOV EDX,ECX
ffe1aaae ef OUT DX,EAX
ffe1aaaf 8bd6 MOV EDX,ESI
ffe1aab1 83e203 AND EDX,0x3
ffe1aab4 81c2fc0c0000 ADD EDX,0xcfc
ffe1aaba b020 MOV AL,0x20
ffe1aabc ee OUT DX,AL
ffe1aabd 8bd1 MOV EDX,ECX
ffe1aabf 8bc3 MOV EAX,EBX
ffe1aac1 ef OUT DX,EAX
ffe1aac2 f7c700020000 TEST EDI,0x200
ffe1aac8 7403 JZ 0xffe1aacd
ffe1aaca fb STI
ffe1aacb eb01 JMP 0xffe1aace
ffe1aacd fa CLI
ffe1aace 5f POP EDI
ffe1aacf b020 MOV AL,0x20
ffe1aad1 5b POP EBX
ffe1aad2 c3 RET
