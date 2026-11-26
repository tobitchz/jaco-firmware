fff3e9f3 55 PUSH EBP
fff3e9f4 8bec MOV EBP,ESP
fff3e9f6 83ec20 SUB ESP,0x20
fff3e9f9 53 PUSH EBX
fff3e9fa 56 PUSH ESI
fff3e9fb 57 PUSH EDI
fff3e9fc 33ff XOR EDI,EDI
fff3e9fe 897df8 MOV dword ptr [EBP + -0x8],EDI
fff3ea01 897de4 MOV dword ptr [EBP + -0x1c],EDI
fff3ea04 897dfc MOV dword ptr [EBP + -0x4],EDI
fff3ea07 897df0 MOV dword ptr [EBP + -0x10],EDI
fff3ea0a ba80000000 MOV EDX,0x80
fff3ea0f b80a0c0000 MOV EAX,0xc0a
fff3ea14 ef OUT DX,EAX
fff3ea15 8d45f4 LEA EAX,[EBP + -0xc]
fff3ea18 50 PUSH EAX
fff3ea19 e8a931ffff CALL 0xfff31bc7
fff3ea1e 59 POP ECX
fff3ea1f 85c0 TEST EAX,EAX
fff3ea21 7515 JNZ 0xfff3ea38
fff3ea23 837df411 CMP dword ptr [EBP + -0xc],0x11
fff3ea27 750f JNZ 0xfff3ea38
fff3ea29 6a02 PUSH 0x2
fff3ea2b 33f6 XOR ESI,ESI
fff3ea2d 59 POP ECX
fff3ea2e e837430000 CALL 0xfff42d6a
fff3ea33 e94d010000 JMP 0xfff3eb85
fff3ea38 8d45ec LEA EAX,[EBP + -0x14]
fff3ea3b 50 PUSH EAX
fff3ea3c 687cfdf7ff PUSH 0xfff7fd7c
fff3ea41 ff7508 PUSH dword ptr [EBP + 0x8]
fff3ea44 e8bd71ffff CALL 0xfff35c06
fff3ea49 83c40c ADD ESP,0xc
fff3ea4c 8d75f0 LEA ESI,[EBP + -0x10]
fff3ea4f 33c9 XOR ECX,ECX
fff3ea51 e814430000 CALL 0xfff42d6a
fff3ea56 668b4df0 MOV CX,word ptr [EBP + -0x10]
fff3ea5a 3bc7 CMP EAX,EDI
fff3ea5c 8b7dec MOV EDI,dword ptr [EBP + -0x14]
fff3ea5f 66894df8 MOV word ptr [EBP + -0x8],CX
fff3ea63 0f85cc000000 JNZ 0xfff3eb35
fff3ea69 8d75f8 LEA ESI,[EBP + -0x8]
fff3ea6c e828ffffff CALL 0xfff3e999
fff3ea71 8b5f1c MOV EBX,dword ptr [EDI + 0x1c]
fff3ea74 c1eb04 SHR EBX,0x4
fff3ea77 8945fc MOV dword ptr [EBP + -0x4],EAX
fff3ea7a 80e307 AND BL,0x7
fff3ea7d 33f6 XOR ESI,ESI
fff3ea7f e88987ffff CALL 0xfff3720d
fff3ea84 b935000000 MOV ECX,0x35
fff3ea89 0f32 RDMSR
fff3ea8b 0fb6c3 MOVZX EAX,BL
fff3ea8e 8b5df8 MOV EBX,dword ptr [EBP + -0x8]
fff3ea91 8bcb MOV ECX,EBX
fff3ea93 d1e9 SHR ECX,0x1
fff3ea95 83e107 AND ECX,0x7
fff3ea98 8955ec MOV dword ptr [EBP + -0x14],EDX
fff3ea9b 3bc8 CMP ECX,EAX
fff3ea9d 740c JZ 0xfff3eaab
fff3ea9f 03c0 ADD EAX,EAX
fff3eaa1 33c3 XOR EAX,EBX
fff3eaa3 83e00e AND EAX,0xe
fff3eaa6 6a03 PUSH 0x3
fff3eaa8 33d8 XOR EBX,EAX
fff3eaaa 5e POP ESI
fff3eaab 8b471c MOV EAX,dword ptr [EDI + 0x1c]
fff3eaae 0975fc OR dword ptr [EBP + -0x4],ESI
fff3eab1 c1e80a SHR EAX,0xa
fff3eab4 2401 AND AL,0x1
fff3eab6 33f6 XOR ESI,ESI
fff3eab8 8bcb MOV ECX,EBX
fff3eaba c1e905 SHR ECX,0x5
fff3eabd 46 INC ESI
fff3eabe 0fb6c0 MOVZX EAX,AL
fff3eac1 23ce AND ECX,ESI
fff3eac3 3bc8 CMP ECX,EAX
fff3eac5 7504 JNZ 0xfff3eacb
fff3eac7 33c0 XOR EAX,EAX
fff3eac9 eb0c JMP 0xfff3ead7
fff3eacb c1e005 SHL EAX,0x5
fff3eace 33c3 XOR EAX,EBX
fff3ead0 83e020 AND EAX,0x20
fff3ead3 33d8 XOR EBX,EAX
fff3ead5 8bc6 MOV EAX,ESI
fff3ead7 0945fc OR dword ptr [EBP + -0x4],EAX
fff3eada b994010000 MOV ECX,0x194
fff3eadf 0f32 RDMSR
fff3eae1 8b471c MOV EAX,dword ptr [EDI + 0x1c]
fff3eae4 81e3ffefffff AND EBX,0xffffefff
fff3eaea c1e809 SHR EAX,0x9
fff3eaed 8955ec MOV dword ptr [EBP + -0x14],EDX
fff3eaf0 2401 AND AL,0x1
fff3eaf2 8bd3 MOV EDX,EBX
fff3eaf4 c1ea0d SHR EDX,0xd
fff3eaf7 0fb6c0 MOVZX EAX,AL
fff3eafa 23d6 AND EDX,ESI
fff3eafc 33c9 XOR ECX,ECX
fff3eafe 895df8 MOV dword ptr [EBP + -0x8],EBX
fff3eb01 3bd0 CMP EDX,EAX
fff3eb03 7411 JZ 0xfff3eb16
fff3eb05 c1e00d SHL EAX,0xd
fff3eb08 33c3 XOR EAX,EBX
fff3eb0a 2500200000 AND EAX,0x2000
fff3eb0f 33d8 XOR EBX,EAX
fff3eb11 895df8 MOV dword ptr [EBP + -0x8],EBX
fff3eb14 8bce MOV ECX,ESI
fff3eb16 094dfc OR dword ptr [EBP + -0x4],ECX
fff3eb19 741a JZ 0xfff3eb35
fff3eb1b 0fb745f8 MOVZX EAX,word ptr [EBP + -0x8]
fff3eb1f 33c9 XOR ECX,ECX
fff3eb21 8d75f0 LEA ESI,[EBP + -0x10]
fff3eb24 41 INC ECX
fff3eb25 8945f0 MOV dword ptr [EBP + -0x10],EAX
fff3eb28 e83d420000 CALL 0xfff42d6a
fff3eb2d 85c0 TEST EAX,EAX
fff3eb2f 7d04 JGE 0xfff3eb35
fff3eb31 8365fc00 AND dword ptr [EBP + -0x4],0x0
fff3eb35 e82587ffff CALL 0xfff3725f
fff3eb3a 6a00 PUSH 0x0
fff3eb3c 8d75e4 LEA ESI,[EBP + -0x1c]
fff3eb3f e8d2420000 CALL 0xfff42e16
fff3eb44 8b471c MOV EAX,dword ptr [EDI + 0x1c]
fff3eb47 c1e80b SHR EAX,0xb
fff3eb4a 2401 AND AL,0x1
fff3eb4c 0fb6c0 MOVZX EAX,AL
fff3eb4f 59 POP ECX
fff3eb50 50 PUSH EAX
fff3eb51 e803feffff CALL 0xfff3e959
fff3eb56 0945fc OR dword ptr [EBP + -0x4],EAX
fff3eb59 59 POP ECX
fff3eb5a 7413 JZ 0xfff3eb6f
fff3eb5c ba80000000 MOV EDX,0x80
fff3eb61 b8130c0000 MOV EAX,0xc13
fff3eb66 ef OUT DX,EAX
fff3eb67 8b45fc MOV EAX,dword ptr [EBP + -0x4]
fff3eb6a e8b25affff CALL 0xfff34621
fff3eb6f 6a02 PUSH 0x2
fff3eb71 8d75f0 LEA ESI,[EBP + -0x10]
fff3eb74 59 POP ECX
fff3eb75 e8f0410000 CALL 0xfff42d6a
fff3eb7a ba80000000 MOV EDX,0x80
fff3eb7f b8140c0000 MOV EAX,0xc14
fff3eb84 ef OUT DX,EAX
fff3eb85 5f POP EDI
fff3eb86 5e POP ESI
fff3eb87 33c0 XOR EAX,EAX
fff3eb89 5b POP EBX
fff3eb8a c9 LEAVE
fff3eb8b c3 RET
