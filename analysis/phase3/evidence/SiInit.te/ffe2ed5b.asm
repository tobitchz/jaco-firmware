ffe2ed5b 55 PUSH EBP
ffe2ed5c 8bec MOV EBP,ESP
ffe2ed5e 8d45f8 LEA EAX,[EBP + -0x8]
ffe2ed61 83ec0c SUB ESP,0xc
ffe2ed64 50 PUSH EAX
ffe2ed65 e8c1c7ffff CALL 0xffe2b52b
ffe2ed6a 59 POP ECX
ffe2ed6b 85c0 TEST EAX,EAX
ffe2ed6d 7550 JNZ 0xffe2edbf
ffe2ed6f 837df811 CMP dword ptr [EBP + -0x8],0x11
ffe2ed73 754a JNZ 0xffe2edbf
ffe2ed75 ba80000000 MOV EDX,0x80
ffe2ed7a b8700a0000 MOV EAX,0xa70
ffe2ed7f ef OUT DX,EAX
ffe2ed80 8365fc00 AND dword ptr [EBP + -0x4],0x0
ffe2ed84 8d45fc LEA EAX,[EBP + -0x4]
ffe2ed87 50 PUSH EAX
ffe2ed88 6a00 PUSH 0x0
ffe2ed8a 68385ce4ff PUSH 0xffe45c38
ffe2ed8f e868c7ffff CALL 0xffe2b4fc
ffe2ed94 83c40c ADD ESP,0xc
ffe2ed97 85c0 TEST EAX,EAX
ffe2ed99 7519 JNZ 0xffe2edb4
ffe2ed9b 57 PUSH EDI
ffe2ed9c 8b7dfc MOV EDI,dword ptr [EBP + -0x4]
ffe2ed9f 85ff TEST EDI,EDI
ffe2eda1 7410 JZ 0xffe2edb3
ffe2eda3 8d45f4 LEA EAX,[EBP + -0xc]
ffe2eda6 50 PUSH EAX
ffe2eda7 682858e4ff PUSH 0xffe45828
ffe2edac e8f7c7ffff CALL 0xffe2b5a8
ffe2edb1 59 POP ECX
ffe2edb2 59 POP ECX
ffe2edb3 5f POP EDI
ffe2edb4 ba80000000 MOV EDX,0x80
ffe2edb9 b87f0a0000 MOV EAX,0xa7f
ffe2edbe ef OUT DX,EAX
ffe2edbf 33c0 XOR EAX,EAX
ffe2edc1 c9 LEAVE
ffe2edc2 c3 RET
