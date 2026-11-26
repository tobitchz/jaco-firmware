ffe2ef9e 55 PUSH EBP
ffe2ef9f 8bec MOV EBP,ESP
ffe2efa1 83ec3c SUB ESP,0x3c
ffe2efa4 53 PUSH EBX
ffe2efa5 56 PUSH ESI
ffe2efa6 57 PUSH EDI
ffe2efa7 e853ef0000 CALL 0xffe3deff
ffe2efac 0fb6c0 MOVZX EAX,AL
ffe2efaf 8945d8 MOV dword ptr [EBP + -0x28],EAX
ffe2efb2 be480000e0 MOV ESI,0xe0000048
ffe2efb7 8bce MOV ECX,ESI
ffe2efb9 8b01 MOV EAX,dword ptr [ECX]
ffe2efbb 8b4904 MOV ECX,dword ptr [ECX + 0x4]
ffe2efbe 83e0fe AND EAX,0xfffffffe
ffe2efc1 894dcc MOV dword ptr [EBP + -0x34],ECX
ffe2efc4 8945cc MOV dword ptr [EBP + -0x34],EAX
ffe2efc7 b8bc0000e0 MOV EAX,0xe00000bc
ffe2efcc 8b00 MOV EAX,dword ptr [EAX]
ffe2efce 33ff XOR EDI,EDI
ffe2efd0 33c9 XOR ECX,ECX
ffe2efd2 250000f0ff AND EAX,0xfff00000
ffe2efd7 3bcf CMP ECX,EDI
ffe2efd9 7707 JA 0xffe2efe2
ffe2efdb 3d00004040 CMP EAX,0x40400000
ffe2efe0 7215 JC 0xffe2eff7
ffe2efe2 57 PUSH EDI
ffe2efe3 57 PUSH EDI
ffe2efe4 6800004000 PUSH 0x400000
ffe2efe9 57 PUSH EDI
ffe2efea 6800000040 PUSH 0x40000000
ffe2efef e835c3ffff CALL 0xffe2b329
ffe2eff4 83c414 ADD ESP,0x14
ffe2eff7 bb80000000 MOV EBX,0x80
ffe2effc 8bd3 MOV EDX,EBX
ffe2effe b8000a0000 MOV EAX,0xa00
ffe2f003 ef OUT DX,EAX
ffe2f004 8d45fc LEA EAX,[EBP + -0x4]
ffe2f007 50 PUSH EAX
ffe2f008 57 PUSH EDI
ffe2f009 68385ce4ff PUSH 0xffe45c38
ffe2f00e e8e9c4ffff CALL 0xffe2b4fc
ffe2f013 83c40c ADD ESP,0xc
ffe2f016 85c0 TEST EAX,EAX
ffe2f018 0f8519020000 JNZ 0xffe2f237
ffe2f01e 397dfc CMP dword ptr [EBP + -0x4],EDI
ffe2f021 0f8410020000 JZ 0xffe2f237
ffe2f027 8d45f8 LEA EAX,[EBP + -0x8]
ffe2f02a 50 PUSH EAX
ffe2f02b 57 PUSH EDI
ffe2f02c 68585ce4ff PUSH 0xffe45c58
ffe2f031 e8c6c4ffff CALL 0xffe2b4fc
ffe2f036 83c40c ADD ESP,0xc
ffe2f039 3bc7 CMP EAX,EDI
ffe2f03b 0f85f6010000 JNZ 0xffe2f237
ffe2f041 397df8 CMP dword ptr [EBP + -0x8],EDI
ffe2f044 0f84ed010000 JZ 0xffe2f237
ffe2f04a 8b7dfc MOV EDI,dword ptr [EBP + -0x4]
ffe2f04d 8d45ec LEA EAX,[EBP + -0x14]
ffe2f050 50 PUSH EAX
ffe2f051 686858e4ff PUSH 0xffe45868
ffe2f056 e84dc5ffff CALL 0xffe2b5a8
ffe2f05b 8b7dfc MOV EDI,dword ptr [EBP + -0x4]
ffe2f05e 8d45f0 LEA EAX,[EBP + -0x10]
ffe2f061 50 PUSH EAX
ffe2f062 682858e4ff PUSH 0xffe45828
ffe2f067 e83cc5ffff CALL 0xffe2b5a8
ffe2f06c 8b7df8 MOV EDI,dword ptr [EBP + -0x8]
ffe2f06f 8d45d0 LEA EAX,[EBP + -0x30]
ffe2f072 50 PUSH EAX
ffe2f073 683858e4ff PUSH 0xffe45838
ffe2f078 e82bc5ffff CALL 0xffe2b5a8
ffe2f07d 8b7dfc MOV EDI,dword ptr [EBP + -0x4]
ffe2f080 8d45e4 LEA EAX,[EBP + -0x1c]
ffe2f083 50 PUSH EAX
ffe2f084 684858e4ff PUSH 0xffe45848
ffe2f089 e81ac5ffff CALL 0xffe2b5a8
ffe2f08e 8b7dfc MOV EDI,dword ptr [EBP + -0x4]
ffe2f091 8d45e0 LEA EAX,[EBP + -0x20]
ffe2f094 50 PUSH EAX
ffe2f095 688858e4ff PUSH 0xffe45888
ffe2f09a e809c5ffff CALL 0xffe2b5a8
ffe2f09f 8b7df8 MOV EDI,dword ptr [EBP + -0x8]
ffe2f0a2 8d45f4 LEA EAX,[EBP + -0xc]
ffe2f0a5 50 PUSH EAX
ffe2f0a6 685858e4ff PUSH 0xffe45858
ffe2f0ab e8f8c4ffff CALL 0xffe2b5a8
ffe2f0b0 8b7dfc MOV EDI,dword ptr [EBP + -0x4]
ffe2f0b3 8d45dc LEA EAX,[EBP + -0x24]
ffe2f0b6 50 PUSH EAX
ffe2f0b7 681858e4ff PUSH 0xffe45818
ffe2f0bc e8e7c4ffff CALL 0xffe2b5a8
ffe2f0c1 8b7dfc MOV EDI,dword ptr [EBP + -0x4]
ffe2f0c4 8d45e8 LEA EAX,[EBP + -0x18]
ffe2f0c7 50 PUSH EAX
ffe2f0c8 687858e4ff PUSH 0xffe45878
ffe2f0cd e8d6c4ffff CALL 0xffe2b5a8
ffe2f0d2 8d45d4 LEA EAX,[EBP + -0x2c]
ffe2f0d5 83c440 ADD ESP,0x40
ffe2f0d8 50 PUSH EAX
ffe2f0d9 e84dc4ffff CALL 0xffe2b52b
ffe2f0de 8b45f4 MOV EAX,dword ptr [EBP + -0xc]
ffe2f0e1 f7401c00200000 TEST dword ptr [EAX + 0x1c],0x2000
ffe2f0e8 59 POP ECX
ffe2f0e9 740b JZ 0xffe2f0f6
ffe2f0eb 837dd411 CMP dword ptr [EBP + -0x2c],0x11
ffe2f0ef 7405 JZ 0xffe2f0f6
ffe2f0f1 e852220100 CALL 0xffe41348
ffe2f0f6 8bd3 MOV EDX,EBX
ffe2f0f8 b8010a0000 MOV EAX,0xa01
ffe2f0fd ef OUT DX,EAX
ffe2f0fe ff75e8 PUSH dword ptr [EBP + -0x18]
ffe2f101 8b7df0 MOV EDI,dword ptr [EBP + -0x10]
ffe2f104 ff75ec PUSH dword ptr [EBP + -0x14]
ffe2f107 8bcf MOV ECX,EDI
ffe2f109 e832feffff CALL 0xffe2ef40
ffe2f10e b8020a0000 MOV EAX,0xa02
ffe2f113 ef OUT DX,EAX
ffe2f114 ff75e4 PUSH dword ptr [EBP + -0x1c]
ffe2f117 8b45e0 MOV EAX,dword ptr [EBP + -0x20]
ffe2f11a ff75d0 PUSH dword ptr [EBP + -0x30]
ffe2f11d ff75f4 PUSH dword ptr [EBP + -0xc]
ffe2f120 e8b0fbffff CALL 0xffe2ecd5
ffe2f125 83c414 ADD ESP,0x14
ffe2f128 8bd3 MOV EDX,EBX
ffe2f12a b8030a0000 MOV EAX,0xa03
ffe2f12f ef OUT DX,EAX
ffe2f130 8b45dc MOV EAX,dword ptr [EBP + -0x24]
ffe2f133 8b4df4 MOV ECX,dword ptr [EBP + -0xc]
ffe2f136 e8820a0100 CALL 0xffe3fbbd
ffe2f13b 8bd3 MOV EDX,EBX
ffe2f13d b8140a0000 MOV EAX,0xa14
ffe2f142 ef OUT DX,EAX
ffe2f143 ff75ec PUSH dword ptr [EBP + -0x14]
ffe2f146 e863140100 CALL 0xffe405ae
ffe2f14b 59 POP ECX
ffe2f14c 8bd3 MOV EDX,EBX
ffe2f14e b8160a0000 MOV EAX,0xa16
ffe2f153 ef OUT DX,EAX
ffe2f154 8bc6 MOV EAX,ESI
ffe2f156 8b08 MOV ECX,dword ptr [EAX]
ffe2f158 8b4004 MOV EAX,dword ptr [EAX + 0x4]
ffe2f15b b8e80000e0 MOV EAX,0xe00000e8
ffe2f160 f70000010000 TEST dword ptr [EAX],0x100
ffe2f166 751a JNZ 0xffe2f182
ffe2f168 8b45e8 MOV EAX,dword ptr [EBP + -0x18]
ffe2f16b f6401c01 TEST byte ptr [EAX + 0x1c],0x1
ffe2f16f 7511 JNZ 0xffe2f182
ffe2f171 b8540000e0 MOV EAX,0xe0000054
ffe2f176 8b00 MOV EAX,dword ptr [EAX]
ffe2f178 25ff7fffff AND EAX,0xffff7fff
ffe2f17d a3540000e0 MOV [0xe0000054],EAX
ffe2f182 b8180a0000 MOV EAX,0xa18
ffe2f187 ef OUT DX,EAX
ffe2f188 8b75f0 MOV ESI,dword ptr [EBP + -0x10]
ffe2f18b e84dfdffff CALL 0xffe2eedd
ffe2f190 8bd3 MOV EDX,EBX
ffe2f192 b8200a0000 MOV EAX,0xa20
ffe2f197 ef OUT DX,EAX
ffe2f198 8b45e4 MOV EAX,dword ptr [EBP + -0x1c]
ffe2f19b e8ec140100 CALL 0xffe4068c
ffe2f1a0 8bd3 MOV EDX,EBX
ffe2f1a2 b8300a0000 MOV EAX,0xa30
ffe2f1a7 ef OUT DX,EAX
ffe2f1a8 8b45e0 MOV EAX,dword ptr [EBP + -0x20]
ffe2f1ab e8c4120100 CALL 0xffe40474
ffe2f1b0 8bd3 MOV EDX,EBX
ffe2f1b2 b8320a0000 MOV EAX,0xa32
ffe2f1b7 ef OUT DX,EAX
ffe2f1b8 ff75dc PUSH dword ptr [EBP + -0x24]
ffe2f1bb e8461e0100 CALL 0xffe41006
ffe2f1c0 837dd802 CMP dword ptr [EBP + -0x28],0x2
ffe2f1c4 59 POP ECX
ffe2f1c5 7406 JZ 0xffe2f1cd
ffe2f1c7 837dd800 CMP dword ptr [EBP + -0x28],0x0
ffe2f1cb 752a JNZ 0xffe2f1f7
ffe2f1cd 8b55cc MOV EDX,dword ptr [EBP + -0x34]
ffe2f1d0 8d8a60700000 LEA ECX,[EDX + 0x7060]
ffe2f1d6 8b01 MOV EAX,dword ptr [ECX]
ffe2f1d8 83e0fe AND EAX,0xfffffffe
ffe2f1db 8901 MOV dword ptr [ECX],EAX
ffe2f1dd 8d8a70700000 LEA ECX,[EDX + 0x7070]
ffe2f1e3 8b01 MOV EAX,dword ptr [ECX]
ffe2f1e5 83e0fe AND EAX,0xfffffffe
ffe2f1e8 8901 MOV dword ptr [ECX],EAX
ffe2f1ea 8d8a80700000 LEA ECX,[EDX + 0x7080]
ffe2f1f0 8b01 MOV EAX,dword ptr [ECX]
ffe2f1f2 83e0fe AND EAX,0xfffffffe
ffe2f1f5 8901 MOV dword ptr [ECX],EAX
ffe2f1f7 8bd3 MOV EDX,EBX
ffe2f1f9 b8340a0000 MOV EAX,0xa34
ffe2f1fe ef OUT DX,EAX
ffe2f1ff e835110100 CALL 0xffe40339
ffe2f204 b9ce000000 MOV ECX,0xce
ffe2f209 0f32 RDMSR
ffe2f20b b800000002 MOV EAX,0x2000000
ffe2f210 23d0 AND EDX,EAX
ffe2f212 33c9 XOR ECX,ECX
ffe2f214 7515 JNZ 0xffe2f22b
ffe2f216 3bd0 CMP EDX,EAX
ffe2f218 7511 JNZ 0xffe2f22b
ffe2f21a 8bd3 MOV EDX,EBX
ffe2f21c b8360a0000 MOV EAX,0xa36
ffe2f221 ef OUT DX,EAX
ffe2f222 ff75f0 PUSH dword ptr [EBP + -0x10]
ffe2f225 e8fc000000 CALL 0xffe2f326
ffe2f22a 59 POP ECX
ffe2f22b 8bd3 MOV EDX,EBX
ffe2f22d b84f0a0000 MOV EAX,0xa4f
ffe2f232 ef OUT DX,EAX
ffe2f233 33c0 XOR EAX,EAX
ffe2f235 eb05 JMP 0xffe2f23c
ffe2f237 b80e000080 MOV EAX,0x8000000e
ffe2f23c 5f POP EDI
ffe2f23d 5e POP ESI
ffe2f23e 5b POP EBX
ffe2f23f c9 LEAVE
ffe2f240 c3 RET
