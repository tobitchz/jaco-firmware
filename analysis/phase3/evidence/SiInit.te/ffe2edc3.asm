ffe2edc3 55 PUSH EBP
ffe2edc4 8bec MOV EBP,ESP
ffe2edc6 83ec1c SUB ESP,0x1c
ffe2edc9 53 PUSH EBX
ffe2edca 56 PUSH ESI
ffe2edcb 57 PUSH EDI
ffe2edcc ba80000000 MOV EDX,0x80
ffe2edd1 b8500a0000 MOV EAX,0xa50
ffe2edd6 ef OUT DX,EAX
ffe2edd7 8d45f8 LEA EAX,[EBP + -0x8]
ffe2edda 50 PUSH EAX
ffe2eddb 33f6 XOR ESI,ESI
ffe2eddd 56 PUSH ESI
ffe2edde 68385ce4ff PUSH 0xffe45c38
ffe2ede3 c645ff00 MOV byte ptr [EBP + -0x1],0x0
ffe2ede7 c645fe01 MOV byte ptr [EBP + -0x2],0x1
ffe2edeb e80cc7ffff CALL 0xffe2b4fc
ffe2edf0 83c40c ADD ESP,0xc
ffe2edf3 85c0 TEST EAX,EAX
ffe2edf5 7526 JNZ 0xffe2ee1d
ffe2edf7 8b7df8 MOV EDI,dword ptr [EBP + -0x8]
ffe2edfa 3bfe CMP EDI,ESI
ffe2edfc 741f JZ 0xffe2ee1d
ffe2edfe 8d45ec LEA EAX,[EBP + -0x14]
ffe2ee01 50 PUSH EAX
ffe2ee02 682858e4ff PUSH 0xffe45828
ffe2ee07 e89cc7ffff CALL 0xffe2b5a8
ffe2ee0c 59 POP ECX
ffe2ee0d 59 POP ECX
ffe2ee0e 85c0 TEST EAX,EAX
ffe2ee10 750b JNZ 0xffe2ee1d
ffe2ee12 8b45ec MOV EAX,dword ptr [EBP + -0x14]
ffe2ee15 8a401c MOV AL,byte ptr [EAX + 0x1c]
ffe2ee18 2401 AND AL,0x1
ffe2ee1a 8845ff MOV byte ptr [EBP + -0x1],AL
ffe2ee1d 8d45e8 LEA EAX,[EBP + -0x18]
ffe2ee20 50 PUSH EAX
ffe2ee21 56 PUSH ESI
ffe2ee22 68585ce4ff PUSH 0xffe45c58
ffe2ee27 e8d0c6ffff CALL 0xffe2b4fc
ffe2ee2c 83c40c ADD ESP,0xc
ffe2ee2f 85c0 TEST EAX,EAX
ffe2ee31 7525 JNZ 0xffe2ee58
ffe2ee33 3975f8 CMP dword ptr [EBP + -0x8],ESI
ffe2ee36 7420 JZ 0xffe2ee58
ffe2ee38 8b7de8 MOV EDI,dword ptr [EBP + -0x18]
ffe2ee3b 8d45e4 LEA EAX,[EBP + -0x1c]
ffe2ee3e 50 PUSH EAX
ffe2ee3f 680858e4ff PUSH 0xffe45808
ffe2ee44 e85fc7ffff CALL 0xffe2b5a8
ffe2ee49 59 POP ECX
ffe2ee4a 59 POP ECX
ffe2ee4b 85c0 TEST EAX,EAX
ffe2ee4d 7509 JNZ 0xffe2ee58
ffe2ee4f 8b45e4 MOV EAX,dword ptr [EBP + -0x1c]
ffe2ee52 8a4050 MOV AL,byte ptr [EAX + 0x50]
ffe2ee55 8845fe MOV byte ptr [EBP + -0x2],AL
ffe2ee58 baacaae4ff MOV EDX,0xffe4aaac
ffe2ee5d c745f416000000 MOV dword ptr [EBP + -0xc],0x16
ffe2ee64 8b42fc MOV EAX,dword ptr [EDX + -0x4]
ffe2ee67 8b32 MOV ESI,dword ptr [EDX]
ffe2ee69 8b5a04 MOV EBX,dword ptr [EDX + 0x4]
ffe2ee6c 8b7a08 MOV EDI,dword ptr [EDX + 0x8]
ffe2ee6f 3d0000d1fe CMP EAX,0xfed10000
ffe2ee74 7405 JZ 0xffe2ee7b
ffe2ee76 b8000000e0 MOV EAX,0xe0000000
ffe2ee7b 807dff01 CMP byte ptr [EBP + -0x1],0x1
ffe2ee7f 750d JNZ 0xffe2ee8e
ffe2ee81 81fefc500000 CMP ESI,0x50fc
ffe2ee87 7505 JNZ 0xffe2ee8e
ffe2ee89 bf87000000 MOV EDI,0x87
ffe2ee8e 807dfe00 CMP byte ptr [EBP + -0x2],0x0
ffe2ee92 7508 JNZ 0xffe2ee9c
ffe2ee94 81fe80580000 CMP ESI,0x5880
ffe2ee9a 740b JZ 0xffe2eea7
ffe2ee9c 8d0c06 LEA ECX,[ESI + EAX*0x1]
ffe2ee9f 8b01 MOV EAX,dword ptr [ECX]
ffe2eea1 23c3 AND EAX,EBX
ffe2eea3 0bc7 OR EAX,EDI
ffe2eea5 8901 MOV dword ptr [ECX],EAX
ffe2eea7 83c210 ADD EDX,0x10
ffe2eeaa ff4df4 DEC dword ptr [EBP + -0xc]
ffe2eead 75b5 JNZ 0xffe2ee64
ffe2eeaf b9680000e0 MOV ECX,0xe0000068
ffe2eeb4 8b01 MOV EAX,dword ptr [ECX]
ffe2eeb6 8b4904 MOV ECX,dword ptr [ECX + 0x4]
ffe2eeb9 83e0fe AND EAX,0xfffffffe
ffe2eebc 0528030000 ADD EAX,0x328
ffe2eec1 894df4 MOV dword ptr [EBP + -0xc],ECX
ffe2eec4 8bc8 MOV ECX,EAX
ffe2eec6 8b01 MOV EAX,dword ptr [ECX]
ffe2eec8 83c801 OR EAX,0x1
ffe2eecb 8901 MOV dword ptr [ECX],EAX
ffe2eecd ba80000000 MOV EDX,0x80
ffe2eed2 b85f0a0000 MOV EAX,0xa5f
ffe2eed7 ef OUT DX,EAX
ffe2eed8 5f POP EDI
ffe2eed9 5e POP ESI
ffe2eeda 5b POP EBX
ffe2eedb c9 LEAVE
ffe2eedc c3 RET
