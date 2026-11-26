ffe2c491 55 PUSH EBP
ffe2c492 8bec MOV EBP,ESP
ffe2c494 83ec0c SUB ESP,0xc
ffe2c497 56 PUSH ESI
ffe2c498 57 PUSH EDI
ffe2c499 33f6 XOR ESI,ESI
ffe2c49b ba80000000 MOV EDX,0x80
ffe2c4a0 b86a0c0000 MOV EAX,0xc6a
ffe2c4a5 ef OUT DX,EAX
ffe2c4a6 6890c1e4ff PUSH 0xffe4c190
ffe2c4ab 56 PUSH ESI
ffe2c4ac 68385ce4ff PUSH 0xffe45c38
ffe2c4b1 e846f0ffff CALL 0xffe2b4fc
ffe2c4b6 83c40c ADD ESP,0xc
ffe2c4b9 6894c1e4ff PUSH 0xffe4c194
ffe2c4be 56 PUSH ESI
ffe2c4bf 68585ce4ff PUSH 0xffe45c58
ffe2c4c4 e833f0ffff CALL 0xffe2b4fc
ffe2c4c9 8b3d90c1e4ff MOV EDI,dword ptr [0xffe4c190]
ffe2c4cf 83c40c ADD ESP,0xc
ffe2c4d2 6898c1e4ff PUSH 0xffe4c198
ffe2c4d7 68085be4ff PUSH 0xffe45b08
ffe2c4dc e8c7f0ffff CALL 0xffe2b5a8
ffe2c4e1 8b3d90c1e4ff MOV EDI,dword ptr [0xffe4c190]
ffe2c4e7 689cc1e4ff PUSH 0xffe4c19c
ffe2c4ec 68385be4ff PUSH 0xffe45b38
ffe2c4f1 e8b2f0ffff CALL 0xffe2b5a8
ffe2c4f6 8b3d90c1e4ff MOV EDI,dword ptr [0xffe4c190]
ffe2c4fc 68a0c1e4ff PUSH 0xffe4c1a0
ffe2c501 68485be4ff PUSH 0xffe45b48
ffe2c506 e89df0ffff CALL 0xffe2b5a8
ffe2c50b 8b3d90c1e4ff MOV EDI,dword ptr [0xffe4c190]
ffe2c511 68a4c1e4ff PUSH 0xffe4c1a4
ffe2c516 68585be4ff PUSH 0xffe45b58
ffe2c51b e888f0ffff CALL 0xffe2b5a8
ffe2c520 8b3d90c1e4ff MOV EDI,dword ptr [0xffe4c190]
ffe2c526 68b0c1e4ff PUSH 0xffe4c1b0
ffe2c52b 68f85ae4ff PUSH 0xffe45af8
ffe2c530 e873f0ffff CALL 0xffe2b5a8
ffe2c535 8b3d90c1e4ff MOV EDI,dword ptr [0xffe4c190]
ffe2c53b 68acc1e4ff PUSH 0xffe4c1ac
ffe2c540 68e85be4ff PUSH 0xffe45be8
ffe2c545 e85ef0ffff CALL 0xffe2b5a8
ffe2c54a 8b3d94c1e4ff MOV EDI,dword ptr [0xffe4c194]
ffe2c550 68a8c1e4ff PUSH 0xffe4c1a8
ffe2c555 68d85ae4ff PUSH 0xffe45ad8
ffe2c55a e849f0ffff CALL 0xffe2b5a8
ffe2c55f a1b0c1e4ff MOV EAX,[0xffe4c1b0]
ffe2c564 83c438 ADD ESP,0x38
ffe2c567 f6401e01 TEST byte ptr [EAX + 0x1e],0x1
ffe2c56b 752c JNZ 0xffe2c599
ffe2c56d 6810c2e4ff PUSH 0xffe4c210
ffe2c572 56 PUSH ESI
ffe2c573 68585de4ff PUSH 0xffe45d58
ffe2c578 e87fefffff CALL 0xffe2b4fc
ffe2c57d 83c40c ADD ESP,0xc
ffe2c580 68285be4ff PUSH 0xffe45b28
ffe2c585 e8f0ecffff CALL 0xffe2b27a
ffe2c58a 59 POP ECX
ffe2c58b 85c0 TEST EAX,EAX
ffe2c58d 7507 JNZ 0xffe2c596
ffe2c58f b80e000080 MOV EAX,0x8000000e
ffe2c594 eb6e JMP 0xffe2c604
ffe2c596 8d7018 LEA ESI,[EAX + 0x18]
ffe2c599 8d45f8 LEA EAX,[EBP + -0x8]
ffe2c59c 50 PUSH EAX
ffe2c59d 6a01 PUSH 0x1
ffe2c59f 6a0a PUSH 0xa
ffe2c5a1 e8b2efffff CALL 0xffe2b558
ffe2c5a6 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2c5a9 83c40c ADD ESP,0xc
ffe2c5ac 6a6c PUSH 0x6c
ffe2c5ae 50 PUSH EAX
ffe2c5af c705dcc1e4ffd8c1e4ff MOV dword ptr [0xffe4c1dc],0xffe4c1d8
ffe2c5b9 a3d8c1e4ff MOV [0xffe4c1d8],EAX
ffe2c5be e8d5840100 CALL 0xffe44a98
ffe2c5c3 a1d8c1e4ff MOV EAX,[0xffe4c1d8]
ffe2c5c8 c60002 MOV byte ptr [EAX],0x2
ffe2c5cb a1b0c1e4ff MOV EAX,[0xffe4c1b0]
ffe2c5d0 f6401e01 TEST byte ptr [EAX + 0x1e],0x1
ffe2c5d4 59 POP ECX
ffe2c5d5 59 POP ECX
ffe2c5d6 7512 JNZ 0xffe2c5ea
ffe2c5d8 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2c5db 83661400 AND dword ptr [ESI + 0x14],0x0
ffe2c5df 894610 MOV dword ptr [ESI + 0x10],EAX
ffe2c5e2 8b4620 MOV EAX,dword ptr [ESI + 0x20]
ffe2c5e5 a3e0c1e4ff MOV [0xffe4c1e0],EAX
ffe2c5ea e819000000 CALL 0xffe2c608
ffe2c5ef 8b7508 MOV ESI,dword ptr [EBP + 0x8]
ffe2c5f2 e878050000 CALL 0xffe2cb6f
ffe2c5f7 ba80000000 MOV EDX,0x80
ffe2c5fc b87f0c0000 MOV EAX,0xc7f
ffe2c601 ef OUT DX,EAX
ffe2c602 33c0 XOR EAX,EAX
ffe2c604 5f POP EDI
ffe2c605 5e POP ESI
ffe2c606 c9 LEAVE
ffe2c607 c3 RET
