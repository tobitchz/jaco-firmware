ffe2ba33 55 PUSH EBP
ffe2ba34 8bec MOV EBP,ESP
ffe2ba36 81ec8c000000 SUB ESP,0x8c
ffe2ba3c 56 PUSH ESI
ffe2ba3d 57 PUSH EDI
ffe2ba3e bf80000000 MOV EDI,0x80
ffe2ba43 8bd7 MOV EDX,EDI
ffe2ba45 b8020e0000 MOV EAX,0xe02
ffe2ba4a ef OUT DX,EAX
ffe2ba4b 8d45c4 LEA EAX,[EBP + -0x3c]
ffe2ba4e 50 PUSH EAX
ffe2ba4f 8db574ffffff LEA ESI,[EBP + 0xffffff74]
ffe2ba55 e807010000 CALL 0xffe2bb61
ffe2ba5a 59 POP ECX
ffe2ba5b 85c0 TEST EAX,EAX
ffe2ba5d 7d0a JGE 0xffe2ba69
ffe2ba5f b8820e0000 MOV EAX,0xe82
ffe2ba64 e9f1000000 JMP 0xffe2bb5a
ffe2ba69 e857170100 CALL 0xffe3d1c5
ffe2ba6e 84c0 TEST AL,AL
ffe2ba70 0f85df000000 JNZ 0xffe2bb55
ffe2ba76 8d45f8 LEA EAX,[EBP + -0x8]
ffe2ba79 50 PUSH EAX
ffe2ba7a 6a6c PUSH 0x6c
ffe2ba7c 6a04 PUSH 0x4
ffe2ba7e e8bafaffff CALL 0xffe2b53d
ffe2ba83 83c40c ADD ESP,0xc
ffe2ba86 85c0 TEST EAX,EAX
ffe2ba88 7d0a JGE 0xffe2ba94
ffe2ba8a b8a20e0000 MOV EAX,0xea2
ffe2ba8f e9c6000000 JMP 0xffe2bb5a
ffe2ba94 8b7df8 MOV EDI,dword ptr [EBP + -0x8]
ffe2ba97 83c708 ADD EDI,0x8
ffe2ba9a be8857e4ff MOV ESI,0xffe45788
ffe2ba9f a5 MOVSD ES:EDI,ESI
ffe2baa0 a5 MOVSD ES:EDI,ESI
ffe2baa1 a5 MOVSD ES:EDI,ESI
ffe2baa2 a5 MOVSD ES:EDI,ESI
ffe2baa3 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2baa6 c6401801 MOV byte ptr [EAX + 0x18],0x1
ffe2baaa 8d8574ffffff LEA EAX,[EBP + 0xffffff74]
ffe2bab0 6a50 PUSH 0x50
ffe2bab2 50 PUSH EAX
ffe2bab3 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2bab6 83c01c ADD EAX,0x1c
ffe2bab9 e8def8ffff CALL 0xffe2b39c
ffe2babe 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2bac1 80782800 CMP byte ptr [EAX + 0x28],0x0
ffe2bac5 59 POP ECX
ffe2bac6 59 POP ECX
ffe2bac7 7518 JNZ 0xffe2bae1
ffe2bac9 83c024 ADD EAX,0x24
ffe2bacc 50 PUSH EAX
ffe2bacd e858170100 CALL 0xffe3d22a
ffe2bad2 85c0 TEST EAX,EAX
ffe2bad4 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2bad7 59 POP ECX
ffe2bad8 7c07 JL 0xffe2bae1
ffe2bada c6402801 MOV byte ptr [EAX + 0x28],0x1
ffe2bade 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2bae1 80783000 CMP byte ptr [EAX + 0x30],0x0
ffe2bae5 7518 JNZ 0xffe2baff
ffe2bae7 83c02c ADD EAX,0x2c
ffe2baea 50 PUSH EAX
ffe2baeb e8d4170100 CALL 0xffe3d2c4
ffe2baf0 85c0 TEST EAX,EAX
ffe2baf2 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2baf5 59 POP ECX
ffe2baf6 7c07 JL 0xffe2baff
ffe2baf8 c6403001 MOV byte ptr [EAX + 0x30],0x1
ffe2bafc 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2baff 80783800 CMP byte ptr [EAX + 0x38],0x0
ffe2bb03 7515 JNZ 0xffe2bb1a
ffe2bb05 83c034 ADD EAX,0x34
ffe2bb08 50 PUSH EAX
ffe2bb09 e831180100 CALL 0xffe3d33f
ffe2bb0e 59 POP ECX
ffe2bb0f 85c0 TEST EAX,EAX
ffe2bb11 7c07 JL 0xffe2bb1a
ffe2bb13 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2bb16 c6403801 MOV byte ptr [EAX + 0x38],0x1
ffe2bb1a 6a34 PUSH 0x34
ffe2bb1c 8d45c4 LEA EAX,[EBP + -0x3c]
ffe2bb1f 50 PUSH EAX
ffe2bb20 6845a8e4ff PUSH 0xffe4a845
ffe2bb25 e82e8f0100 CALL 0xffe44a58
ffe2bb2a 83c40c ADD ESP,0xc
ffe2bb2d 687ca8e4ff PUSH 0xffe4a87c
ffe2bb32 e8b3f9ffff CALL 0xffe2b4ea
ffe2bb37 59 POP ECX
ffe2bb38 85c0 TEST EAX,EAX
ffe2bb3a 7d0c JGE 0xffe2bb48
ffe2bb3c ba80000000 MOV EDX,0x80
ffe2bb41 b8c20e0000 MOV EAX,0xec2
ffe2bb46 eb14 JMP 0xffe2bb5c
ffe2bb48 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2bb4b 8b4d08 MOV ECX,dword ptr [EBP + 0x8]
ffe2bb4e 8901 MOV dword ptr [ECX],EAX
ffe2bb50 bf80000000 MOV EDI,0x80
ffe2bb55 b8220e0000 MOV EAX,0xe22
ffe2bb5a 8bd7 MOV EDX,EDI
ffe2bb5c ef OUT DX,EAX
ffe2bb5d 5f POP EDI
ffe2bb5e 5e POP ESI
ffe2bb5f c9 LEAVE
ffe2bb60 c3 RET
