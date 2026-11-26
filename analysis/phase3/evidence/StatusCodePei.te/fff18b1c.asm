fff18b1c a168b2f1ff MOV EAX,[0xfff1b268]
fff18b21 56 PUSH ESI
fff18b22 57 PUSH EDI
fff18b23 8b7c2410 MOV EDI,dword ptr [ESP + 0x10]
fff18b27 33f6 XOR ESI,ESI
fff18b29 eb11 JMP 0xfff18b3c
fff18b2b 57 PUSH EDI
fff18b2c ff742410 PUSH dword ptr [ESP + 0x10]
fff18b30 ffd0 CALL EAX
fff18b32 8b04b56cb2f1ff MOV EAX,dword ptr [ESI*0x4 + 0xfff1b26c]
fff18b39 59 POP ECX
fff18b3a 46 INC ESI
fff18b3b 59 POP ECX
fff18b3c 85c0 TEST EAX,EAX
fff18b3e 75eb JNZ 0xfff18b2b
fff18b40 8b07 MOV EAX,dword ptr [EDI]
fff18b42 6814aef1ff PUSH 0xfff1ae14
fff18b47 57 PUSH EDI
fff18b48 ff5018 CALL dword ptr [EAX + 0x18]
fff18b4b e81c000000 CALL 0xfff18b6c
fff18b50 8b07 MOV EAX,dword ptr [EDI]
fff18b52 6800aef1ff PUSH 0xfff1ae00
fff18b57 57 PUSH EDI
fff18b58 ff5018 CALL dword ptr [EAX + 0x18]
fff18b5b 8b07 MOV EAX,dword ptr [EDI]
fff18b5d 6824aef1ff PUSH 0xfff1ae24
fff18b62 57 PUSH EDI
fff18b63 ff5018 CALL dword ptr [EAX + 0x18]
fff18b66 83c418 ADD ESP,0x18
fff18b69 5f POP EDI
fff18b6a 5e POP ESI
fff18b6b c3 RET
