ffe2c2d9 55 PUSH EBP
ffe2c2da 8bec MOV EBP,ESP
ffe2c2dc 83ec0c SUB ESP,0xc
ffe2c2df 57 PUSH EDI
ffe2c2e0 8d45fc LEA EAX,[EBP + -0x4]
ffe2c2e3 50 PUSH EAX
ffe2c2e4 6a00 PUSH 0x0
ffe2c2e6 68585ce4ff PUSH 0xffe45c58
ffe2c2eb e80cf2ffff CALL 0xffe2b4fc
ffe2c2f0 83c40c ADD ESP,0xc
ffe2c2f3 85c0 TEST EAX,EAX
ffe2c2f5 7c56 JL 0xffe2c34d
ffe2c2f7 8b7dfc MOV EDI,dword ptr [EBP + -0x4]
ffe2c2fa 8d45f8 LEA EAX,[EBP + -0x8]
ffe2c2fd 50 PUSH EAX
ffe2c2fe 68a85ae4ff PUSH 0xffe45aa8
ffe2c303 e8a0f2ffff CALL 0xffe2b5a8
ffe2c308 8b4614 MOV EAX,dword ptr [ESI + 0x14]
ffe2c30b 59 POP ECX
ffe2c30c 59 POP ECX
ffe2c30d 0fb788a0000000 MOVZX ECX,word ptr [EAX + 0xa0]
ffe2c314 83c104 ADD ECX,0x4
ffe2c317 668bd1 MOV DX,CX
ffe2c31a ed IN EAX,DX
ffe2c31b 25ffe3ffff AND EAX,0xffffe3ff
ffe2c320 ef OUT DX,EAX
ffe2c321 8b4604 MOV EAX,dword ptr [ESI + 0x4]
ffe2c324 83259402d3fe00 AND dword ptr [0xfed30294],0x0
ffe2c32b a37c02d3fe MOV [0xfed3027c],EAX
ffe2c330 8b460c MOV EAX,dword ptr [ESI + 0xc]
ffe2c333 a39002d3fe MOV [0xfed30290],EAX
ffe2c338 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2c33b f6402420 TEST byte ptr [EAX + 0x24],0x20
ffe2c33f 7505 JNZ 0xffe2c346
ffe2c341 e84c360100 CALL 0xffe3f992
ffe2c346 e86d870100 CALL 0xffe44ab8
ffe2c34b 33c0 XOR EAX,EAX
ffe2c34d 5f POP EDI
ffe2c34e c9 LEAVE
ffe2c34f c3 RET
