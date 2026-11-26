ffe3fc54 55 PUSH EBP
ffe3fc55 8bec MOV EBP,ESP
ffe3fc57 51 PUSH ECX
ffe3fc58 51 PUSH ECX
ffe3fc59 53 PUSH EBX
ffe3fc5a 8b1d3cc2e4ff MOV EBX,dword ptr [0xffe4c23c]
ffe3fc60 8d45fc LEA EAX,[EBP + -0x4]
ffe3fc63 50 PUSH EAX
ffe3fc64 6a00 PUSH 0x0
ffe3fc66 68c85ce4ff PUSH 0xffe45cc8
ffe3fc6b e88cb8feff CALL 0xffe2b4fc
ffe3fc70 83c40c ADD ESP,0xc
ffe3fc73 85c0 TEST EAX,EAX
ffe3fc75 0f8cee000000 JL 0xffe3fd69
ffe3fc7b 56 PUSH ESI
ffe3fc7c be80000000 MOV ESI,0x80
ffe3fc81 8bd6 MOV EDX,ESI
ffe3fc83 b8060a0000 MOV EAX,0xa06
ffe3fc88 ef OUT DX,EAX
ffe3fc89 ff7328 PUSH dword ptr [EBX + 0x28]
ffe3fc8c 8b45fc MOV EAX,dword ptr [EBP + -0x4]
ffe3fc8f ff10 CALL dword ptr [EAX]
ffe3fc91 59 POP ECX
ffe3fc92 85c0 TEST EAX,EAX
ffe3fc94 0f8cce000000 JL 0xffe3fd68
ffe3fc9a 6a20 PUSH 0x20
ffe3fc9c e8e2c2ffff CALL 0xffe3bf83
ffe3fca1 59 POP ECX
ffe3fca2 a308c2e4ff MOV [0xffe4c208],EAX
ffe3fca7 85c0 TEST EAX,EAX
ffe3fca9 7446 JZ 0xffe3fcf1
ffe3fcab 6a24 PUSH 0x24
ffe3fcad e8d1c2ffff CALL 0xffe3bf83
ffe3fcb2 59 POP ECX
ffe3fcb3 8b0d08c2e4ff MOV ECX,dword ptr [0xffe4c208]
ffe3fcb9 894108 MOV dword ptr [ECX + 0x8],EAX
ffe3fcbc 85c0 TEST EAX,EAX
ffe3fcbe 7431 JZ 0xffe3fcf1
ffe3fcc0 8bd6 MOV EDX,ESI
ffe3fcc2 b8070a0000 MOV EAX,0xa07
ffe3fcc7 ef OUT DX,EAX
ffe3fcc8 ff3508c2e4ff PUSH dword ptr [0xffe4c208]
ffe3fcce 8b45fc MOV EAX,dword ptr [EBP + -0x4]
ffe3fcd1 ff5004 CALL dword ptr [EAX + 0x4]
ffe3fcd4 59 POP ECX
ffe3fcd5 8945f8 MOV dword ptr [EBP + -0x8],EAX
ffe3fcd8 85c0 TEST EAX,EAX
ffe3fcda 0f8c88000000 JL 0xffe3fd68
ffe3fce0 6a30 PUSH 0x30
ffe3fce2 58 POP EAX
ffe3fce3 bee857e4ff MOV ESI,0xffe457e8
ffe3fce8 e8f9b5feff CALL 0xffe2b2e6
ffe3fced 85c0 TEST EAX,EAX
ffe3fcef 7507 JNZ 0xffe3fcf8
ffe3fcf1 b809000080 MOV EAX,0x80000009
ffe3fcf6 eb70 JMP 0xffe3fd68
ffe3fcf8 8b0d08c2e4ff MOV ECX,dword ptr [0xffe4c208]
ffe3fcfe 8b5108 MOV EDX,dword ptr [ECX + 0x8]
ffe3fd01 8b12 MOV EDX,dword ptr [EDX]
ffe3fd03 89500c MOV dword ptr [EAX + 0xc],EDX
ffe3fd06 8b5108 MOV EDX,dword ptr [ECX + 0x8]
ffe3fd09 8b5204 MOV EDX,dword ptr [EDX + 0x4]
ffe3fd0c 895010 MOV dword ptr [EAX + 0x10],EDX
ffe3fd0f 8b5108 MOV EDX,dword ptr [ECX + 0x8]
ffe3fd12 8b5208 MOV EDX,dword ptr [EDX + 0x8]
ffe3fd15 895014 MOV dword ptr [EAX + 0x14],EDX
ffe3fd18 8b5108 MOV EDX,dword ptr [ECX + 0x8]
ffe3fd1b 8b520c MOV EDX,dword ptr [EDX + 0xc]
ffe3fd1e 895018 MOV dword ptr [EAX + 0x18],EDX
ffe3fd21 8b7108 MOV ESI,dword ptr [ECX + 0x8]
ffe3fd24 57 PUSH EDI
ffe3fd25 83c610 ADD ESI,0x10
ffe3fd28 8d781c LEA EDI,[EAX + 0x1c]
ffe3fd2b a5 MOVSD ES:EDI,ESI
ffe3fd2c a5 MOVSD ES:EDI,ESI
ffe3fd2d a5 MOVSD ES:EDI,ESI
ffe3fd2e a5 MOVSD ES:EDI,ESI
ffe3fd2f 8b5108 MOV EDX,dword ptr [ECX + 0x8]
ffe3fd32 8b5220 MOV EDX,dword ptr [EDX + 0x20]
ffe3fd35 89502c MOV dword ptr [EAX + 0x2c],EDX
ffe3fd38 8b5110 MOV EDX,dword ptr [ECX + 0x10]
ffe3fd3b 8910 MOV dword ptr [EAX],EDX
ffe3fd3d 8b5114 MOV EDX,dword ptr [ECX + 0x14]
ffe3fd40 895004 MOV dword ptr [EAX + 0x4],EDX
ffe3fd43 8b4918 MOV ECX,dword ptr [ECX + 0x18]
ffe3fd46 894808 MOV dword ptr [EAX + 0x8],ECX
ffe3fd49 837b2000 CMP dword ptr [EBX + 0x20],0x0
ffe3fd4d 5f POP EDI
ffe3fd4e 7415 JZ 0xffe3fd65
ffe3fd50 ba80000000 MOV EDX,0x80
ffe3fd55 b8080a0000 MOV EAX,0xa08
ffe3fd5a ef OUT DX,EAX
ffe3fd5b 8bc3 MOV EAX,EBX
ffe3fd5d e80a000000 CALL 0xffe3fd6c
ffe3fd62 8945f8 MOV dword ptr [EBP + -0x8],EAX
ffe3fd65 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe3fd68 5e POP ESI
ffe3fd69 5b POP EBX
ffe3fd6a c9 LEAVE
ffe3fd6b c3 RET
