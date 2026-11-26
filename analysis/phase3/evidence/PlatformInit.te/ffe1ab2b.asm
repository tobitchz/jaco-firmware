ffe1ab2b 55 PUSH EBP
ffe1ab2c 8bec MOV EBP,ESP
ffe1ab2e 56 PUSH ESI
ffe1ab2f 57 PUSH EDI
ffe1ab30 9c PUSHFD
ffe1ab31 58 POP EAX
ffe1ab32 8bf0 MOV ESI,EAX
ffe1ab34 fa CLI
ffe1ab35 b9f80c0000 MOV ECX,0xcf8
ffe1ab3a 8bd1 MOV EDX,ECX
ffe1ab3c ed IN EAX,DX
ffe1ab3d 8bf8 MOV EDI,EAX
ffe1ab3f 8b4508 MOV EAX,dword ptr [EBP + 0x8]
ffe1ab42 8b5508 MOV EDX,dword ptr [EBP + 0x8]
ffe1ab45 c1e804 SHR EAX,0x4
ffe1ab48 2500ffff00 AND EAX,0xffff00
ffe1ab4d 81e2fc000000 AND EDX,0xfc
ffe1ab53 0bc2 OR EAX,EDX
ffe1ab55 0d00000080 OR EAX,0x80000000
ffe1ab5a 8bd1 MOV EDX,ECX
ffe1ab5c ef OUT DX,EAX
ffe1ab5d 8b5508 MOV EDX,dword ptr [EBP + 0x8]
ffe1ab60 668b450c MOV AX,word ptr [EBP + 0xc]
ffe1ab64 83e202 AND EDX,0x2
ffe1ab67 81c2fc0c0000 ADD EDX,0xcfc
ffe1ab6d 66ef OUT DX,AX
ffe1ab6f 8bd1 MOV EDX,ECX
ffe1ab71 8bc7 MOV EAX,EDI
ffe1ab73 ef OUT DX,EAX
ffe1ab74 f7c600020000 TEST ESI,0x200
ffe1ab7a 7403 JZ 0xffe1ab7f
ffe1ab7c fb STI
ffe1ab7d eb01 JMP 0xffe1ab80
ffe1ab7f fa CLI
ffe1ab80 668b450c MOV AX,word ptr [EBP + 0xc]
ffe1ab84 5f POP EDI
ffe1ab85 5e POP ESI
ffe1ab86 5d POP EBP
ffe1ab87 c3 RET
