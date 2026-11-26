ffe2fd05 55 PUSH EBP
ffe2fd06 8bec MOV EBP,ESP
ffe2fd08 83ec1c SUB ESP,0x1c
ffe2fd0b 53 PUSH EBX
ffe2fd0c 56 PUSH ESI
ffe2fd0d bb80000000 MOV EBX,0x80
ffe2fd12 8bd3 MOV EDX,EBX
ffe2fd14 b8400b0000 MOV EAX,0xb40
ffe2fd19 ef OUT DX,EAX
ffe2fd1a e822c70000 CALL 0xffe3c441
ffe2fd1f 8bf0 MOV ESI,EAX
ffe2fd21 8d45f8 LEA EAX,[EBP + -0x8]
ffe2fd24 50 PUSH EAX
ffe2fd25 6a00 PUSH 0x0
ffe2fd27 68385ce4ff PUSH 0xffe45c38
ffe2fd2c e8cbb7ffff CALL 0xffe2b4fc
ffe2fd31 83c40c ADD ESP,0xc
ffe2fd34 85c0 TEST EAX,EAX
ffe2fd36 0f8536010000 JNZ 0xffe2fe72
ffe2fd3c 8d45e4 LEA EAX,[EBP + -0x1c]
ffe2fd3f 50 PUSH EAX
ffe2fd40 6a00 PUSH 0x0
ffe2fd42 68585ce4ff PUSH 0xffe45c58
ffe2fd47 e8b0b7ffff CALL 0xffe2b4fc
ffe2fd4c 83c40c ADD ESP,0xc
ffe2fd4f 85c0 TEST EAX,EAX
ffe2fd51 0f851b010000 JNZ 0xffe2fe72
ffe2fd57 b8a4a00fe0 MOV EAX,0xe00fa0a4
ffe2fd5c 8a00 MOV AL,byte ptr [EAX]
ffe2fd5e 24f9 AND AL,0xf9
ffe2fd60 57 PUSH EDI
ffe2fd61 8b7df8 MOV EDI,dword ptr [EBP + -0x8]
ffe2fd64 a2a4a00fe0 MOV [0xe00fa0a4],AL
ffe2fd69 8d45ec LEA EAX,[EBP + -0x14]
ffe2fd6c 50 PUSH EAX
ffe2fd6d 685857e4ff PUSH 0xffe45758
ffe2fd72 e831b8ffff CALL 0xffe2b5a8
ffe2fd77 8bd3 MOV EDX,EBX
ffe2fd79 b8410b0000 MOV EAX,0xb41
ffe2fd7e ef OUT DX,EAX
ffe2fd7f 8b45ec MOV EAX,dword ptr [EBP + -0x14]
ffe2fd82 ff7020 PUSH dword ptr [EAX + 0x20]
ffe2fd85 ff75f8 PUSH dword ptr [EBP + -0x8]
ffe2fd88 e8ea550000 CALL 0xffe35377
ffe2fd8d 8bd3 MOV EDX,EBX
ffe2fd8f b8420b0000 MOV EAX,0xb42
ffe2fd94 ef OUT DX,EAX
ffe2fd95 8b4df8 MOV ECX,dword ptr [EBP + -0x8]
ffe2fd98 e87d590000 CALL 0xffe3571a
ffe2fd9d 8d45e8 LEA EAX,[EBP + -0x18]
ffe2fda0 50 PUSH EAX
ffe2fda1 e885b7ffff CALL 0xffe2b52b
ffe2fda6 83c414 ADD ESP,0x14
ffe2fda9 837de811 CMP dword ptr [EBP + -0x18],0x11
ffe2fdad 7505 JNZ 0xffe2fdb4
ffe2fdaf e8b0f70000 CALL 0xffe3f564
ffe2fdb4 8bd3 MOV EDX,EBX
ffe2fdb6 b84d0b0000 MOV EAX,0xb4d
ffe2fdbb ef OUT DX,EAX
ffe2fdbc ff75e4 PUSH dword ptr [EBP + -0x1c]
ffe2fdbf e8538e0000 CALL 0xffe38c17
ffe2fdc4 59 POP ECX
ffe2fdc5 8b4df8 MOV ECX,dword ptr [EBP + -0x8]
ffe2fdc8 e8820a0000 CALL 0xffe3084f
ffe2fdcd b8aca00fe0 MOV EAX,0xe00fa0ac
ffe2fdd2 8b00 MOV EAX,dword ptr [EAX]
ffe2fdd4 0d00000001 OR EAX,0x1000000
ffe2fdd9 a3aca00fe0 MOV [0xe00fa0ac],EAX
ffe2fdde 83fe02 CMP ESI,0x2
ffe2fde1 7505 JNZ 0xffe2fde8
ffe2fde3 e82d3f0100 CALL 0xffe43d15
ffe2fde8 8d45f4 LEA EAX,[EBP + -0xc]
ffe2fdeb 50 PUSH EAX
ffe2fdec e83ab7ffff CALL 0xffe2b52b
ffe2fdf1 8b7df8 MOV EDI,dword ptr [EBP + -0x8]
ffe2fdf4 8d45f0 LEA EAX,[EBP + -0x10]
ffe2fdf7 50 PUSH EAX
ffe2fdf8 68c859e4ff PUSH 0xffe459c8
ffe2fdfd e8a6b7ffff CALL 0xffe2b5a8
ffe2fe02 83c40c ADD ESP,0xc
ffe2fe05 837df411 CMP dword ptr [EBP + -0xc],0x11
ffe2fe09 5f POP EDI
ffe2fe0a 7531 JNZ 0xffe2fe3d
ffe2fe0c 8b45f0 MOV EAX,dword ptr [EBP + -0x10]
ffe2fe0f f6401c01 TEST byte ptr [EAX + 0x1c],0x1
ffe2fe13 7528 JNZ 0xffe2fe3d
ffe2fe15 8d55ff LEA EDX,[EBP + -0x1]
ffe2fe18 b900900fe0 MOV ECX,0xe00f9000
ffe2fe1d e8b1cb0000 CALL 0xffe3c9d3
ffe2fe22 b8e3900fe0 MOV EAX,0xe00f90e3
ffe2fe27 8a00 MOV AL,byte ptr [EAX]
ffe2fe29 0ac3 OR AL,BL
ffe2fe2b 807dff00 CMP byte ptr [EBP + -0x1],0x0
ffe2fe2f a2e3900fe0 MOV [0xe00f90e3],AL
ffe2fe34 7507 JNZ 0xffe2fe3d
ffe2fe36 c605e1900fe001 MOV byte ptr [0xe00f90e1],0x1
ffe2fe3d 837df411 CMP dword ptr [EBP + -0xc],0x11
ffe2fe41 c605e1900fe001 MOV byte ptr [0xe00f90e1],0x1
ffe2fe48 7520 JNZ 0xffe2fe6a
ffe2fe4a 8b45f0 MOV EAX,dword ptr [EBP + -0x10]
ffe2fe4d 8b401c MOV EAX,dword ptr [EAX + 0x1c]
ffe2fe50 c1e802 SHR EAX,0x2
ffe2fe53 a801 TEST AL,0x1
ffe2fe55 750b JNZ 0xffe2fe62
ffe2fe57 e898f50000 CALL 0xffe3f3f4
ffe2fe5c 837df411 CMP dword ptr [EBP + -0xc],0x11
ffe2fe60 7508 JNZ 0xffe2fe6a
ffe2fe62 8b4df8 MOV ECX,dword ptr [EBP + -0x8]
ffe2fe65 e8af380000 CALL 0xffe33719
ffe2fe6a 8bd3 MOV EDX,EBX
ffe2fe6c b8470b0000 MOV EAX,0xb47
ffe2fe71 ef OUT DX,EAX
ffe2fe72 5e POP ESI
ffe2fe73 5b POP EBX
ffe2fe74 c9 LEAVE
ffe2fe75 c3 RET
