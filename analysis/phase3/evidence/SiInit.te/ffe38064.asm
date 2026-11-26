ffe38064 55 PUSH EBP
ffe38065 8bec MOV EBP,ESP
ffe38067 83ec48 SUB ESP,0x48
ffe3806a 53 PUSH EBX
ffe3806b 56 PUSH ESI
ffe3806c 57 PUSH EDI
ffe3806d 8b7d08 MOV EDI,dword ptr [EBP + 0x8]
ffe38070 8d45f0 LEA EAX,[EBP + -0x10]
ffe38073 50 PUSH EAX
ffe38074 681859e4ff PUSH 0xffe45918
ffe38079 e82a35ffff CALL 0xffe2b5a8
ffe3807e 59 POP ECX
ffe3807f 59 POP ECX
ffe38080 8d4dd4 LEA ECX,[EBP + -0x2c]
ffe38083 e8674b0000 CALL 0xffe3cbef
ffe38088 e882480000 CALL 0xffe3c90f
ffe3808d 33c9 XOR ECX,ECX
ffe3808f 8845ff MOV byte ptr [EBP + -0x1],AL
ffe38092 894df8 MOV dword ptr [EBP + -0x8],ECX
ffe38095 894de4 MOV dword ptr [EBP + -0x1c],ECX
ffe38098 6a72 PUSH 0x72
ffe3809a 5a POP EDX
ffe3809b b0d4 MOV AL,0xd4
ffe3809d ee OUT DX,AL
ffe3809e 6a73 PUSH 0x73
ffe380a0 5a POP EDX
ffe380a1 ec IN AL,DX
ffe380a2 0fb6d8 MOVZX EBX,AL
ffe380a5 885dfe MOV byte ptr [EBP + -0x2],BL
ffe380a8 c1eb03 SHR EBX,0x3
ffe380ab 895dec MOV dword ptr [EBP + -0x14],EBX
ffe380ae 384dff CMP byte ptr [EBP + -0x1],CL
ffe380b1 0f86fa000000 JBE 0xffe381b1
ffe380b7 0fb645ff MOVZX EAX,byte ptr [EBP + -0x1]
ffe380bb 894df4 MOV dword ptr [EBP + -0xc],ECX
ffe380be 8945e0 MOV dword ptr [EBP + -0x20],EAX
ffe380c1 8b55f4 MOV EDX,dword ptr [EBP + -0xc]
ffe380c4 e8fe660000 CALL 0xffe3e7c7
ffe380c9 8bd8 MOV EBX,EAX
ffe380cb 668b03 MOV AX,word ptr [EBX]
ffe380ce 0fb7c0 MOVZX EAX,AX
ffe380d1 b9ffff0000 MOV ECX,0xffff
ffe380d6 663bc1 CMP AX,CX
ffe380d9 0f84b8000000 JZ 0xffe38197
ffe380df 8b434c MOV EAX,dword ptr [EBX + 0x4c]
ffe380e2 c1e818 SHR EAX,0x18
ffe380e5 48 DEC EAX
ffe380e6 8945dc MOV dword ptr [EBP + -0x24],EAX
ffe380e9 8b434c MOV EAX,dword ptr [EBX + 0x4c]
ffe380ec c1e804 SHR EAX,0x4
ffe380ef 243f AND AL,0x3f
ffe380f1 3c04 CMP AL,0x4
ffe380f3 7602 JBE 0xffe380f7
ffe380f5 b004 MOV AL,0x4
ffe380f7 8365e800 AND dword ptr [EBP + -0x18],0x0
ffe380fb 0fb6c0 MOVZX EAX,AL
ffe380fe 8945d8 MOV dword ptr [EBP + -0x28],EAX
ffe38101 85c0 TEST EAX,EAX
ffe38103 7632 JBE 0xffe38137
ffe38105 ff75e8 PUSH dword ptr [EBP + -0x18]
ffe38108 8b4ddc MOV ECX,dword ptr [EBP + -0x24]
ffe3810b e8b2efffff CALL 0xffe370c2
ffe38110 59 POP ECX
ffe38111 e85e0c0000 CALL 0xffe38d74
ffe38116 0fb6c0 MOVZX EAX,AL
ffe38119 50 PUSH EAX
ffe3811a 8d75fd LEA ESI,[EBP + -0x3]
ffe3811d 8d7dfc LEA EDI,[EBP + -0x4]
ffe38120 e874b10000 CALL 0xffe43299
ffe38125 807dfd00 CMP byte ptr [EBP + -0x3],0x0
ffe38129 59 POP ECX
ffe3812a 756b JNZ 0xffe38197
ffe3812c ff45e8 INC dword ptr [EBP + -0x18]
ffe3812f 8b45e8 MOV EAX,dword ptr [EBP + -0x18]
ffe38132 3b45d8 CMP EAX,dword ptr [EBP + -0x28]
ffe38135 72ce JC 0xffe38105
ffe38137 668b4342 MOV AX,word ptr [EBX + 0x42]
ffe3813b 0fb7c0 MOVZX EAX,AX
ffe3813e 0d00010000 OR EAX,0x100
ffe38143 f645fe02 TEST byte ptr [EBP + -0x2],0x2
ffe38147 66894342 MOV word ptr [EBX + 0x42],AX
ffe3814b 7431 JZ 0xffe3817e
ffe3814d f645fe04 TEST byte ptr [EBP + -0x2],0x4
ffe38151 742b JZ 0xffe3817e
ffe38153 8b45ec MOV EAX,dword ptr [EBP + -0x14]
ffe38156 3b45f4 CMP EAX,dword ptr [EBP + -0xc]
ffe38159 7523 JNZ 0xffe3817e
ffe3815b 6800093d00 PUSH 0x3d0900
ffe38160 e8fd490000 CALL 0xffe3cb62
ffe38165 59 POP ECX
ffe38166 6a72 PUSH 0x72
ffe38168 5a POP EDX
ffe38169 b0d4 MOV AL,0xd4
ffe3816b ee OUT DX,AL
ffe3816c 6a73 PUSH 0x73
ffe3816e 5a POP EDX
ffe3816f ec IN AL,DX
ffe38170 8065fefd AND byte ptr [EBP + -0x2],0xfd
ffe38174 0fb6c0 MOVZX EAX,AL
ffe38177 8945ec MOV dword ptr [EBP + -0x14],EAX
ffe3817a 8a45fe MOV AL,byte ptr [EBP + -0x2]
ffe3817d ee OUT DX,AL
ffe3817e 668b4352 MOV AX,word ptr [EBX + 0x52]
ffe38182 0fb7c0 MOVZX EAX,AX
ffe38185 a900100000 TEST EAX,0x1000
ffe3818a 7516 JNZ 0xffe381a2
ffe3818c ff75f4 PUSH dword ptr [EBP + -0xc]
ffe3818f e84cfcffff CALL 0xffe37de0
ffe38194 59 POP ECX
ffe38195 eb0b JMP 0xffe381a2
ffe38197 8b4df4 MOV ECX,dword ptr [EBP + -0xc]
ffe3819a 33c0 XOR EAX,EAX
ffe3819c 40 INC EAX
ffe3819d d3e0 SHL EAX,CL
ffe3819f 0945f8 OR dword ptr [EBP + -0x8],EAX
ffe381a2 ff45f4 INC dword ptr [EBP + -0xc]
ffe381a5 ff4de0 DEC dword ptr [EBP + -0x20]
ffe381a8 0f8513ffffff JNZ 0xffe380c1
ffe381ae 8b5dec MOV EBX,dword ptr [EBP + -0x14]
ffe381b1 807dff00 CMP byte ptr [EBP + -0x1],0x0
ffe381b5 0f86dd000000 JBE 0xffe38298
ffe381bb 8b45f0 MOV EAX,dword ptr [EBP + -0x10]
ffe381be 8365f400 AND dword ptr [EBP + -0xc],0x0
ffe381c2 83c01c ADD EAX,0x1c
ffe381c5 8945e8 MOV dword ptr [EBP + -0x18],EAX
ffe381c8 0fb645ff MOVZX EAX,byte ptr [EBP + -0x1]
ffe381cc 8945e0 MOV dword ptr [EBP + -0x20],EAX
ffe381cf 8b55f4 MOV EDX,dword ptr [EBP + -0xc]
ffe381d2 e8f0650000 CALL 0xffe3e7c7
ffe381d7 8bf0 MOV ESI,EAX
ffe381d9 8b45e8 MOV EAX,dword ptr [EBP + -0x18]
ffe381dc f70000080000 TEST dword ptr [EAX],0x800
ffe381e2 740b JZ 0xffe381ef
ffe381e4 8b4df4 MOV ECX,dword ptr [EBP + -0xc]
ffe381e7 33c0 XOR EAX,EAX
ffe381e9 40 INC EAX
ffe381ea d3e0 SHL EAX,CL
ffe381ec 0945e4 OR dword ptr [EBP + -0x1c],EAX
ffe381ef 8b4df4 MOV ECX,dword ptr [EBP + -0xc]
ffe381f2 33ff XOR EDI,EDI
ffe381f4 47 INC EDI
ffe381f5 d3e7 SHL EDI,CL
ffe381f7 857df8 TEST dword ptr [EBP + -0x8],EDI
ffe381fa 0f8588000000 JNZ 0xffe38288
ffe38200 668b4652 MOV AX,word ptr [ESI + 0x52]
ffe38204 8365ec00 AND dword ptr [EBP + -0x14],0x0
ffe38208 0fb7c0 MOVZX EAX,AX
ffe3820b 8945d8 MOV dword ptr [EBP + -0x28],EAX
ffe3820e eb2d JMP 0xffe3823d
ffe38210 8b45ec MOV EAX,dword ptr [EBP + -0x14]
ffe38213 3d983a0000 CMP EAX,0x3a98
ffe38218 7359 JNC 0xffe38273
ffe3821a 6a0a PUSH 0xa
ffe3821c 33d2 XOR EDX,EDX
ffe3821e 59 POP ECX
ffe3821f f7f1 DIV ECX
ffe38221 a801 TEST AL,0x1
ffe38223 750c JNZ 0xffe38231
ffe38225 51 PUSH ECX
ffe38226 e837490000 CALL 0xffe3cb62
ffe3822b 8345ec0a ADD dword ptr [EBP + -0x14],0xa
ffe3822f eb0b JMP 0xffe3823c
ffe38231 6a0d PUSH 0xd
ffe38233 e82a490000 CALL 0xffe3cb62
ffe38238 8345ec0d ADD dword ptr [EBP + -0x14],0xd
ffe3823c 59 POP ECX
ffe3823d 668b465a MOV AX,word ptr [ESI + 0x5a]
ffe38241 0fb7c0 MOVZX EAX,AX
ffe38244 a840 TEST AL,0x40
ffe38246 74c8 JZ 0xffe38210
ffe38248 8b45e8 MOV EAX,dword ptr [EBP + -0x18]
ffe3824b 8b10 MOV EDX,dword ptr [EAX]
ffe3824d f7c200080000 TEST EDX,0x800
ffe38253 7417 JZ 0xffe3826c
ffe38255 f7c200000100 TEST EDX,0x10000
ffe3825b 742b JZ 0xffe38288
ffe3825d c1ea0c SHR EDX,0xc
ffe38260 83e20f AND EDX,0xf
ffe38263 e8d4e4ffff CALL 0xffe3673c
ffe38268 3c01 CMP AL,0x1
ffe3826a 751c JNZ 0xffe38288
ffe3826c f7d7 NOT EDI
ffe3826e 217de4 AND dword ptr [EBP + -0x1c],EDI
ffe38271 eb15 JMP 0xffe38288
ffe38273 8b45e8 MOV EAX,dword ptr [EBP + -0x18]
ffe38276 f60002 TEST byte ptr [EAX],0x2
ffe38279 750d JNZ 0xffe38288
ffe3827b 097df8 OR dword ptr [EBP + -0x8],EDI
ffe3827e 395df4 CMP dword ptr [EBP + -0xc],EBX
ffe38281 7505 JNZ 0xffe38288
ffe38283 f7d7 NOT EDI
ffe38285 217df8 AND dword ptr [EBP + -0x8],EDI
ffe38288 ff45f4 INC dword ptr [EBP + -0xc]
ffe3828b 8345e82c ADD dword ptr [EBP + -0x18],0x2c
ffe3828f ff4de0 DEC dword ptr [EBP + -0x20]
ffe38292 0f8537ffffff JNZ 0xffe381cf
ffe38298 807dff00 CMP byte ptr [EBP + -0x1],0x0
ffe3829c c645f400 MOV byte ptr [EBP + -0xc],0x0
ffe382a0 767a JBE 0xffe3831c
ffe382a2 8b45f0 MOV EAX,dword ptr [EBP + -0x10]
ffe382a5 33f6 XOR ESI,ESI
ffe382a7 83c01c ADD EAX,0x1c
ffe382aa 8945e8 MOV dword ptr [EBP + -0x18],EAX
ffe382ad 8b5de4 MOV EBX,dword ptr [EBP + -0x1c]
ffe382b0 33ff XOR EDI,EDI
ffe382b2 47 INC EDI
ffe382b3 8bce MOV ECX,ESI
ffe382b5 d3e7 SHL EDI,CL
ffe382b7 85fb TEST EBX,EDI
ffe382b9 7410 JZ 0xffe382cb
ffe382bb 8b45e8 MOV EAX,dword ptr [EBP + -0x18]
ffe382be 8b00 MOV EAX,dword ptr [EAX]
ffe382c0 c1e80c SHR EAX,0xc
ffe382c3 83e00f AND EAX,0xf
ffe382c6 e880bb0000 CALL 0xffe43e4b
ffe382cb 8b45f0 MOV EAX,dword ptr [EBP + -0x10]
ffe382ce f680bc04000040 TEST byte ptr [EAX + 0x4bc],0x40
ffe382d5 7535 JNZ 0xffe3830c
ffe382d7 f645f403 TEST byte ptr [EBP + -0xc],0x3
ffe382db 751d JNZ 0xffe382fa
ffe382dd 6a0f PUSH 0xf
ffe382df 58 POP EAX
ffe382e0 8bce MOV ECX,ESI
ffe382e2 d3e0 SHL EAX,CL
ffe382e4 8bcb MOV ECX,EBX
ffe382e6 0b4df8 OR ECX,dword ptr [EBP + -0x8]
ffe382e9 23c8 AND ECX,EAX
ffe382eb 3bc8 CMP ECX,EAX
ffe382ed 0f94c0 SETZ AL
ffe382f0 0fb6c0 MOVZX EAX,AL
ffe382f3 50 PUSH EAX
ffe382f4 e8b7ebffff CALL 0xffe36eb0
ffe382f9 59 POP ECX
ffe382fa 0b5df8 OR EBX,dword ptr [EBP + -0x8]
ffe382fd 85df TEST EDI,EBX
ffe382ff 0f95c0 SETNZ AL
ffe38302 0fb6c0 MOVZX EAX,AL
ffe38305 50 PUSH EAX
ffe38306 e821ecffff CALL 0xffe36f2c
ffe3830b 59 POP ECX
ffe3830c fe45f4 INC byte ptr [EBP + -0xc]
ffe3830f 8a45f4 MOV AL,byte ptr [EBP + -0xc]
ffe38312 8345e82c ADD dword ptr [EBP + -0x18],0x2c
ffe38316 46 INC ESI
ffe38317 3a45ff CMP AL,byte ptr [EBP + -0x1]
ffe3831a 7291 JC 0xffe382ad
ffe3831c 32db XOR BL,BL
ffe3831e 385dff CMP byte ptr [EBP + -0x1],BL
ffe38321 7625 JBE 0xffe38348
ffe38323 33f6 XOR ESI,ESI
ffe38325 f6c303 TEST BL,0x3
ffe38328 7516 JNZ 0xffe38340
ffe3832a 8bd6 MOV EDX,ESI
ffe3832c e896640000 CALL 0xffe3e7c7
ffe38331 0538030000 ADD EAX,0x338
ffe38336 8b08 MOV ECX,dword ptr [EAX]
ffe38338 81c900000030 OR ECX,0x30000000
ffe3833e 8908 MOV dword ptr [EAX],ECX
ffe38340 fec3 INC BL
ffe38342 46 INC ESI
ffe38343 3a5dff CMP BL,byte ptr [EBP + -0x1]
ffe38346 72dd JC 0xffe38325
ffe38348 0fb675ff MOVZX ESI,byte ptr [EBP + -0x1]
ffe3834c 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe3834f 56 PUSH ESI
ffe38350 8975d8 MOV dword ptr [EBP + -0x28],ESI
ffe38353 e832eaffff CALL 0xffe36d8a
ffe38358 807dff00 CMP byte ptr [EBP + -0x1],0x0
ffe3835c 59 POP ECX
ffe3835d c645f400 MOV byte ptr [EBP + -0xc],0x0
ffe38361 0f8600010000 JBE 0xffe38467
ffe38367 8b45f0 MOV EAX,dword ptr [EBP + -0x10]
ffe3836a 33db XOR EBX,EBX
ffe3836c 83c01c ADD EAX,0x1c
ffe3836f 8945e4 MOV dword ptr [EBP + -0x1c],EAX
ffe38372 8bd3 MOV EDX,EBX
ffe38374 e84e640000 CALL 0xffe3e7c7
ffe38379 8bf0 MOV ESI,EAX
ffe3837b 8a06 MOV AL,byte ptr [ESI]
ffe3837d 8a4e02 MOV CL,byte ptr [ESI + 0x2]
ffe38380 3cff CMP AL,0xff
ffe38382 7508 JNZ 0xffe3838c
ffe38384 3ac8 CMP CL,AL
ffe38386 0f84c4000000 JZ 0xffe38450
ffe3838c 8b7df8 MOV EDI,dword ptr [EBP + -0x8]
ffe3838f 33c0 XOR EAX,EAX
ffe38391 40 INC EAX
ffe38392 8bcb MOV ECX,EBX
ffe38394 d3e0 SHL EAX,CL
ffe38396 85c7 TEST EDI,EAX
ffe38398 746d JZ 0xffe38407
ffe3839a 8b45f0 MOV EAX,dword ptr [EBP + -0x10]
ffe3839d f780bc04000000040000 TEST dword ptr [EAX + 0x4bc],0x400
ffe383a7 7535 JNZ 0xffe383de
ffe383a9 8bc3 MOV EAX,EBX
ffe383ab 2507000080 AND EAX,0x80000007
ffe383b0 7905 JNS 0xffe383b7
ffe383b2 48 DEC EAX
ffe383b3 83c8f8 OR EAX,0xfffffff8
ffe383b6 40 INC EAX
ffe383b7 7525 JNZ 0xffe383de
ffe383b9 e851450000 CALL 0xffe3c90f
ffe383be 33d2 XOR EDX,EDX
ffe383c0 42 INC EDX
ffe383c1 f7d7 NOT EDI
ffe383c3 8bc8 MOV ECX,EAX
ffe383c5 d3e2 SHL EDX,CL
ffe383c7 8bcb MOV ECX,EBX
ffe383c9 c1e903 SHR ECX,0x3
ffe383cc c1e103 SHL ECX,0x3
ffe383cf 4a DEC EDX
ffe383d0 23d7 AND EDX,EDI
ffe383d2 d3ea SHR EDX,CL
ffe383d4 84d2 TEST DL,DL
ffe383d6 0f95c0 SETNZ AL
ffe383d9 8845e0 MOV byte ptr [EBP + -0x20],AL
ffe383dc eb04 JMP 0xffe383e2
ffe383de c645e000 MOV byte ptr [EBP + -0x20],0x0
ffe383e2 8b45e4 MOV EAX,dword ptr [EBP + -0x1c]
ffe383e5 8b00 MOV EAX,dword ptr [EAX]
ffe383e7 8bc8 MOV ECX,EAX
ffe383e9 c1e91d SHR ECX,0x1d
ffe383ec 83e101 AND ECX,0x1
ffe383ef 51 PUSH ECX
ffe383f0 c1e806 SHR EAX,0x6
ffe383f3 83e01f AND EAX,0x1f
ffe383f6 50 PUSH EAX
ffe383f7 ff75e0 PUSH dword ptr [EBP + -0x20]
ffe383fa ff75f4 PUSH dword ptr [EBP + -0xc]
ffe383fd e827e4ffff CALL 0xffe36829
ffe38402 83c410 ADD ESP,0x10
ffe38405 eb49 JMP 0xffe38450
ffe38407 8d7c1dbc LEA EDI,[EBP + EBX*0x1 + -0x44]
ffe3840b 57 PUSH EDI
ffe3840c ff7510 PUSH dword ptr [EBP + 0x10]
ffe3840f 8d8e20030000 LEA ECX,[ESI + 0x320]
ffe38415 ff750c PUSH dword ptr [EBP + 0xc]
ffe38418 8b01 MOV EAX,dword ptr [ECX]
ffe3841a ff7508 PUSH dword ptr [EBP + 0x8]
ffe3841d 0d00004000 OR EAX,0x400000
ffe38422 ff75f4 PUSH dword ptr [EBP + -0xc]
ffe38425 8901 MOV dword ptr [ECX],EAX
ffe38427 e8cb010000 CALL 0xffe385f7
ffe3842c 0fb607 MOVZX EAX,byte ptr [EDI]
ffe3842f 83c414 ADD ESP,0x14
ffe38432 50 PUSH EAX
ffe38433 53 PUSH EBX
ffe38434 ff75f0 PUSH dword ptr [EBP + -0x10]
ffe38437 e89ce2ffff CALL 0xffe366d8
ffe3843c 83c40c ADD ESP,0xc
ffe3843f 84c0 TEST AL,AL
ffe38441 750d JNZ 0xffe38450
ffe38443 81c6d4000000 ADD ESI,0xd4
ffe38449 8b06 MOV EAX,dword ptr [ESI]
ffe3844b 83c840 OR EAX,0x40
ffe3844e 8906 MOV dword ptr [ESI],EAX
ffe38450 fe45f4 INC byte ptr [EBP + -0xc]
ffe38453 8a45f4 MOV AL,byte ptr [EBP + -0xc]
ffe38456 8345e42c ADD dword ptr [EBP + -0x1c],0x2c
ffe3845a 43 INC EBX
ffe3845b 3a45ff CMP AL,byte ptr [EBP + -0x1]
ffe3845e 0f820effffff JC 0xffe38372
ffe38464 8b75d8 MOV ESI,dword ptr [EBP + -0x28]
ffe38467 8b55d4 MOV EDX,dword ptr [EBP + -0x2c]
ffe3846a 81c28c000000 ADD EDX,0x8c
ffe38470 b802020000 MOV EAX,0x202
ffe38475 ef OUT DX,EAX
ffe38476 32c0 XOR AL,AL
ffe38478 3845ff CMP byte ptr [EBP + -0x1],AL
ffe3847b 7627 JBE 0xffe384a4
ffe3847d 8b55f0 MOV EDX,dword ptr [EBP + -0x10]
ffe38480 0fb6c8 MOVZX ECX,AL
ffe38483 6bc92c IMUL ECX,ECX,0x2c
ffe38486 f644111c04 TEST byte ptr [ECX + EDX*0x1 + 0x1c],0x4
ffe3848b 7509 JNZ 0xffe38496
ffe3848d fec0 INC AL
ffe3848f 3a45ff CMP AL,byte ptr [EBP + -0x1]
ffe38492 72e9 JC 0xffe3847d
ffe38494 eb0e JMP 0xffe384a4
ffe38496 b8a1a00fe0 MOV EAX,0xe00fa0a1
ffe3849b 8a00 MOV AL,byte ptr [EAX]
ffe3849d 0c04 OR AL,0x4
ffe3849f a2a1a00fe0 MOV [0xe00fa0a1],AL
ffe384a4 807dff00 CMP byte ptr [EBP + -0x1],0x0
ffe384a8 7661 JBE 0xffe3850b
ffe384aa 33db XOR EBX,EBX
ffe384ac 8975e0 MOV dword ptr [EBP + -0x20],ESI
ffe384af 8bd3 MOV EDX,EBX
ffe384b1 e811630000 CALL 0xffe3e7c7
ffe384b6 668b08 MOV CX,word ptr [EAX]
ffe384b9 0fb7c9 MOVZX ECX,CX
ffe384bc baffff0000 MOV EDX,0xffff
ffe384c1 663bca CMP CX,DX
ffe384c4 743f JZ 0xffe38505
ffe384c6 8b75f0 MOV ESI,dword ptr [EBP + -0x10]
ffe384c9 81c6bc040000 ADD ESI,0x4bc
ffe384cf 8b0e MOV ECX,dword ptr [ESI]
ffe384d1 f6c101 TEST CL,0x1
ffe384d4 742f JZ 0xffe38505
ffe384d6 d1e9 SHR ECX,0x1
ffe384d8 83e11f AND ECX,0x1f
ffe384db 3bcb CMP ECX,EBX
ffe384dd 7526 JNZ 0xffe38505
ffe384df 8d90db000000 LEA EDX,[EAX + 0xdb]
ffe384e5 8a0a MOV CL,byte ptr [EDX]
ffe384e7 80c904 OR CL,0x4
ffe384ea 880a MOV byte ptr [EDX],CL
ffe384ec 8d88ec000000 LEA ECX,[EAX + 0xec]
ffe384f2 8b01 MOV EAX,dword ptr [ECX]
ffe384f4 83c804 OR EAX,0x4
ffe384f7 8901 MOV dword ptr [ECX],EAX
ffe384f9 8b3e MOV EDI,dword ptr [ESI]
ffe384fb d1ef SHR EDI,0x1
ffe384fd 83e71f AND EDI,0x1f
ffe38500 e85b470000 CALL 0xffe3cc60
ffe38505 43 INC EBX
ffe38506 ff4de0 DEC dword ptr [EBP + -0x20]
ffe38509 75a4 JNZ 0xffe384af
ffe3850b 6880000080 PUSH 0x80000080
ffe38510 687fffff7f PUSH 0x7fffff7f
ffe38515 6814230000 PUSH 0x2314
ffe3851a 68ef000000 PUSH 0xef
ffe3851f e891450000 CALL 0xffe3cab5
ffe38524 6a02 PUSH 0x2
ffe38526 6aff PUSH -0x1
ffe38528 6818400000 PUSH 0x4018
ffe3852d 68ba000000 PUSH 0xba
ffe38532 e87e450000 CALL 0xffe3cab5
ffe38537 8b4d08 MOV ECX,dword ptr [EBP + 0x8]
ffe3853a e8b8e6ffff CALL 0xffe36bf7
ffe3853f e82ee6ffff CALL 0xffe36b72
ffe38544 e8a3faffff CALL 0xffe37fec
ffe38549 ff750c PUSH dword ptr [EBP + 0xc]
ffe3854c e8badfffff CALL 0xffe3650b
ffe38551 83c424 ADD ESP,0x24
ffe38554 5f POP EDI
ffe38555 5e POP ESI
ffe38556 33c0 XOR EAX,EAX
ffe38558 5b POP EBX
ffe38559 c9 LEAVE
ffe3855a c3 RET
