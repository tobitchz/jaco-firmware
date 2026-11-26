ffe34afd 55 PUSH EBP
ffe34afe 8bec MOV EBP,ESP
ffe34b00 83ec28 SUB ESP,0x28
ffe34b03 53 PUSH EBX
ffe34b04 57 PUSH EDI
ffe34b05 ba80000000 MOV EDX,0x80
ffe34b0a b80f0b0000 MOV EAX,0xb0f
ffe34b0f ef OUT DX,EAX
ffe34b10 33db XOR EBX,EBX
ffe34b12 43 INC EBX
ffe34b13 8d7e08 LEA EDI,[ESI + 0x8]
ffe34b16 8b07 MOV EAX,dword ptr [EDI]
ffe34b18 53 PUSH EBX
ffe34b19 0bc3 OR EAX,EBX
ffe34b1b 53 PUSH EBX
ffe34b1c 8907 MOV dword ptr [EDI],EAX
ffe34b1e 57 PUSH EDI
ffe34b1f e82dfcffff CALL 0xffe34751
ffe34b24 668b06 MOV AX,word ptr [ESI]
ffe34b27 0fb7c0 MOVZX EAX,AX
ffe34b2a 668906 MOV word ptr [ESI],AX
ffe34b2d 8a460e MOV AL,byte ptr [ESI + 0xe]
ffe34b30 0c07 OR AL,0x7
ffe34b32 83c40c ADD ESP,0xc
ffe34b35 88460e MOV byte ptr [ESI + 0xe],AL
ffe34b38 8b07 MOV EAX,dword ptr [EDI]
ffe34b3a 6a00 PUSH 0x0
ffe34b3c 83e0fe AND EAX,0xfffffffe
ffe34b3f 53 PUSH EBX
ffe34b40 57 PUSH EDI
ffe34b41 8907 MOV dword ptr [EDI],EAX
ffe34b43 e809fcffff CALL 0xffe34751
ffe34b48 83c40c ADD ESP,0xc
ffe34b4b 85c0 TEST EAX,EAX
ffe34b4d 0f8c8d010000 JL 0xffe34ce0
ffe34b53 8b07 MOV EAX,dword ptr [EDI]
ffe34b55 0bc3 OR EAX,EBX
ffe34b57 8907 MOV dword ptr [EDI],EAX
ffe34b59 8b4508 MOV EAX,dword ptr [EBP + 0x8]
ffe34b5c 0fb7402c MOVZX EAX,word ptr [EAX + 0x2c]
ffe34b60 50 PUSH EAX
ffe34b61 e8fc7f0000 CALL 0xffe3cb62
ffe34b66 59 POP ECX
ffe34b67 53 PUSH EBX
ffe34b68 53 PUSH EBX
ffe34b69 57 PUSH EDI
ffe34b6a e8e2fbffff CALL 0xffe34751
ffe34b6f 83c40c ADD ESP,0xc
ffe34b72 85c0 TEST EAX,EAX
ffe34b74 0f8c66010000 JL 0xffe34ce0
ffe34b7a 8365f400 AND dword ptr [EBP + -0xc],0x0
ffe34b7e c645fb00 MOV byte ptr [EBP + -0x5],0x0
ffe34b82 8a460e MOV AL,byte ptr [ESI + 0xe]
ffe34b85 2407 AND AL,0x7
ffe34b87 8845ff MOV byte ptr [EBP + -0x1],AL
ffe34b8a 7405 JZ 0xffe34b91
ffe34b8c 3a45fb CMP AL,byte ptr [EBP + -0x5]
ffe34b8f 7417 JZ 0xffe34ba8
ffe34b91 6a05 PUSH 0x5
ffe34b93 8845fb MOV byte ptr [EBP + -0x5],AL
ffe34b96 e8c77f0000 CALL 0xffe3cb62
ffe34b9b ff45f4 INC dword ptr [EBP + -0xc]
ffe34b9e 817df4c8000000 CMP dword ptr [EBP + -0xc],0xc8
ffe34ba5 59 POP ECX
ffe34ba6 72da JC 0xffe34b82
ffe34ba8 807dff00 CMP byte ptr [EBP + -0x1],0x0
ffe34bac 751c JNZ 0xffe34bca
ffe34bae ba80000000 MOV EDX,0x80
ffe34bb3 b8100b0000 MOV EAX,0xb10
ffe34bb8 ef OUT DX,EAX
ffe34bb9 8b07 MOV EAX,dword ptr [EDI]
ffe34bbb 83e0fe AND EAX,0xfffffffe
ffe34bbe 8907 MOV dword ptr [EDI],EAX
ffe34bc0 b807000080 MOV EAX,0x80000007
ffe34bc5 e916010000 JMP 0xffe34ce0
ffe34bca 8b4508 MOV EAX,dword ptr [EBP + 0x8]
ffe34bcd f6401c08 TEST byte ptr [EAX + 0x1c],0x8
ffe34bd1 740e JZ 0xffe34be1
ffe34bd3 8b4d0c MOV ECX,dword ptr [EBP + 0xc]
ffe34bd6 8b4154 MOV EAX,dword ptr [ECX + 0x54]
ffe34bd9 0d00010000 OR EAX,0x100
ffe34bde 894154 MOV dword ptr [ECX + 0x54],EAX
ffe34be1 c645fb00 MOV byte ptr [EBP + -0x5],0x0
ffe34be5 845dff TEST byte ptr [EBP + -0x1],BL
ffe34be8 0f84e0000000 JZ 0xffe34cce
ffe34bee 8b4508 MOV EAX,dword ptr [EBP + 0x8]
ffe34bf1 f6401c08 TEST byte ptr [EAX + 0x1c],0x8
ffe34bf5 7414 JZ 0xffe34c0b
ffe34bf7 668b460c MOV AX,word ptr [ESI + 0xc]
ffe34bfb 8a4dfb MOV CL,byte ptr [EBP + -0x5]
ffe34bfe 8bd3 MOV EDX,EBX
ffe34c00 d3e2 SHL EDX,CL
ffe34c02 0fb7c0 MOVZX EAX,AX
ffe34c05 0bd0 OR EDX,EAX
ffe34c07 6689560c MOV word ptr [ESI + 0xc],DX
ffe34c0b 0fb645fb MOVZX EAX,byte ptr [EBP + -0x5]
ffe34c0f c1e01c SHL EAX,0x1c
ffe34c12 8945e4 MOV dword ptr [EBP + -0x1c],EAX
ffe34c15 0d00000f00 OR EAX,0xf0000
ffe34c1a 53 PUSH EBX
ffe34c1b 8d5de8 LEA EBX,[EBP + -0x18]
ffe34c1e 8bfe MOV EDI,ESI
ffe34c20 8945e8 MOV dword ptr [EBP + -0x18],EAX
ffe34c23 e860fbffff CALL 0xffe34788
ffe34c28 59 POP ECX
ffe34c29 85c0 TEST EAX,EAX
ffe34c2b 0f8caf000000 JL 0xffe34ce0
ffe34c31 8b45e4 MOV EAX,dword ptr [EBP + -0x1c]
ffe34c34 0d02000f00 OR EAX,0xf0002
ffe34c39 6a01 PUSH 0x1
ffe34c3b 8d5df0 LEA EBX,[EBP + -0x10]
ffe34c3e 8945f0 MOV dword ptr [EBP + -0x10],EAX
ffe34c41 e842fbffff CALL 0xffe34788
ffe34c46 59 POP ECX
ffe34c47 85c0 TEST EAX,EAX
ffe34c49 0f8c91000000 JL 0xffe34ce0
ffe34c4f ff75fb PUSH dword ptr [EBP + -0x5]
ffe34c52 8b7df0 MOV EDI,dword ptr [EBP + -0x10]
ffe34c55 ff750c PUSH dword ptr [EBP + 0xc]
ffe34c58 c1ef08 SHR EDI,0x8
ffe34c5b ff7508 PUSH dword ptr [EBP + 0x8]
ffe34c5e 81e7ff000000 AND EDI,0xff
ffe34c64 8bc6 MOV EAX,ESI
ffe34c66 897df0 MOV dword ptr [EBP + -0x10],EDI
ffe34c69 e82bfdffff CALL 0xffe34999
ffe34c6e 8b4d08 MOV ECX,dword ptr [EBP + 0x8]
ffe34c71 83c40c ADD ESP,0xc
ffe34c74 ff75fb PUSH dword ptr [EBP + -0x5]
ffe34c77 57 PUSH EDI
ffe34c78 ff75e8 PUSH dword ptr [EBP + -0x18]
ffe34c7b e825feffff CALL 0xffe34aa5
ffe34c80 83c40c ADD ESP,0xc
ffe34c83 8945dc MOV dword ptr [EBP + -0x24],EAX
ffe34c86 85c0 TEST EAX,EAX
ffe34c88 7441 JZ 0xffe34ccb
ffe34c8a 8365ec00 AND dword ptr [EBP + -0x14],0x0
ffe34c8e 33c9 XOR ECX,ECX
ffe34c90 663b4806 CMP CX,word ptr [EAX + 0x6]
ffe34c94 7335 JNC 0xffe34ccb
ffe34c96 83c008 ADD EAX,0x8
ffe34c99 8945f4 MOV dword ptr [EBP + -0xc],EAX
ffe34c9c 8b45f4 MOV EAX,dword ptr [EBP + -0xc]
ffe34c9f 8b00 MOV EAX,dword ptr [EAX]
ffe34ca1 0b45e4 OR EAX,dword ptr [EBP + -0x1c]
ffe34ca4 6a00 PUSH 0x0
ffe34ca6 8d5de0 LEA EBX,[EBP + -0x20]
ffe34ca9 8bfe MOV EDI,ESI
ffe34cab 8945e0 MOV dword ptr [EBP + -0x20],EAX
ffe34cae e8d5faffff CALL 0xffe34788
ffe34cb3 59 POP ECX
ffe34cb4 85c0 TEST EAX,EAX
ffe34cb6 7c13 JL 0xffe34ccb
ffe34cb8 8b45dc MOV EAX,dword ptr [EBP + -0x24]
ffe34cbb 0fb74006 MOVZX EAX,word ptr [EAX + 0x6]
ffe34cbf ff45ec INC dword ptr [EBP + -0x14]
ffe34cc2 8345f404 ADD dword ptr [EBP + -0xc],0x4
ffe34cc6 3945ec CMP dword ptr [EBP + -0x14],EAX
ffe34cc9 72d1 JC 0xffe34c9c
ffe34ccb 33db XOR EBX,EBX
ffe34ccd 43 INC EBX
ffe34cce fe45fb INC byte ptr [EBP + -0x5]
ffe34cd1 d06dff SHR byte ptr [EBP + -0x1],0x1
ffe34cd4 807dfb03 CMP byte ptr [EBP + -0x5],0x3
ffe34cd8 0f8207ffffff JC 0xffe34be5
ffe34cde 33c0 XOR EAX,EAX
ffe34ce0 5f POP EDI
ffe34ce1 5b POP EBX
ffe34ce2 c9 LEAVE
ffe34ce3 c3 RET
