fff3d98b 55 PUSH EBP
fff3d98c 8bec MOV EBP,ESP
fff3d98e 8b450c MOV EAX,dword ptr [EBP + 0xc]
fff3d991 83ec24 SUB ESP,0x24
fff3d994 83e800 SUB EAX,0x0
fff3d997 7457 JZ 0xfff3d9f0
fff3d999 48 DEC EAX
fff3d99a 7448 JZ 0xfff3d9e4
fff3d99c 48 DEC EAX
fff3d99d 743e JZ 0xfff3d9dd
fff3d99f 48 DEC EAX
fff3d9a0 48 DEC EAX
fff3d9a1 7407 JZ 0xfff3d9aa
fff3d9a3 b802000080 MOV EAX,0x80000002
fff3d9a8 c9 LEAVE
fff3d9a9 c3 RET
fff3d9aa 56 PUSH ESI
fff3d9ab 6a10 PUSH 0x10
fff3d9ad be0cfcf7ff MOV ESI,0xfff7fc0c
fff3d9b2 8d45f0 LEA EAX,[EBP + -0x10]
fff3d9b5 56 PUSH ESI
fff3d9b6 50 PUSH EAX
fff3d9b7 e8cd6effff CALL 0xfff34889
fff3d9bc 8d45dc LEA EAX,[EBP + -0x24]
fff3d9bf e8236fffff CALL 0xfff348e7
fff3d9c4 8d45f0 LEA EAX,[EBP + -0x10]
fff3d9c7 56 PUSH ESI
fff3d9c8 50 PUSH EAX
fff3d9c9 e86a6effff CALL 0xfff34838
fff3d9ce 83c414 ADD ESP,0x14
fff3d9d1 5e POP ESI
fff3d9d2 84c0 TEST AL,AL
fff3d9d4 742a JZ 0xfff3da00
fff3d9d6 e8615a0000 CALL 0xfff4343c
fff3d9db eb23 JMP 0xfff3da00
fff3d9dd e8105a0000 CALL 0xfff433f2
fff3d9e2 eb1c JMP 0xfff3da00
fff3d9e4 6a01 PUSH 0x1
fff3d9e6 e8d1590000 CALL 0xfff433bc
fff3d9eb 59 POP ECX
fff3d9ec b006 MOV AL,0x6
fff3d9ee eb0a JMP 0xfff3d9fa
fff3d9f0 6a00 PUSH 0x0
fff3d9f2 e8c5590000 CALL 0xfff433bc
fff3d9f7 59 POP ECX
fff3d9f8 b00e MOV AL,0xe
fff3d9fa baf90c0000 MOV EDX,0xcf9
fff3d9ff ee OUT DX,AL
fff3da00 33c0 XOR EAX,EAX
fff3da02 c9 LEAVE
fff3da03 c3 RET
