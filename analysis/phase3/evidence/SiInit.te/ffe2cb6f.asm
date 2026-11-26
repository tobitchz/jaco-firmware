ffe2cb6f 55 PUSH EBP
ffe2cb70 8bec MOV EBP,ESP
ffe2cb72 51 PUSH ECX
ffe2cb73 51 PUSH ECX
ffe2cb74 ba80000000 MOV EDX,0x80
ffe2cb79 b8710c0000 MOV EAX,0xc71
ffe2cb7e ef OUT DX,EAX
ffe2cb7f a1b0c1e4ff MOV EAX,[0xffe4c1b0]
ffe2cb84 f6401e01 TEST byte ptr [EAX + 0x1e],0x1
ffe2cb88 752f JNZ 0xffe2cbb9
ffe2cb8a 56 PUSH ESI
ffe2cb8b e8090b0000 CALL 0xffe2d699
ffe2cb90 59 POP ECX
ffe2cb91 56 PUSH ESI
ffe2cb92 e8890a0000 CALL 0xffe2d620
ffe2cb97 59 POP ECX
ffe2cb98 56 PUSH ESI
ffe2cb99 e86d0c0000 CALL 0xffe2d80b
ffe2cb9e 59 POP ECX
ffe2cb9f e81c150000 CALL 0xffe2e0c0
ffe2cba4 803db6c1e4ff00 CMP byte ptr [0xffe4c1b6],0x0
ffe2cbab 7405 JZ 0xffe2cbb2
ffe2cbad e822160000 CALL 0xffe2e1d4
ffe2cbb2 56 PUSH ESI
ffe2cbb3 e848130000 CALL 0xffe2df00
ffe2cbb8 59 POP ECX
ffe2cbb9 a1b0c1e4ff MOV EAX,[0xffe4c1b0]
ffe2cbbe f6401e01 TEST byte ptr [EAX + 0x1e],0x1
ffe2cbc2 753e JNZ 0xffe2cc02
ffe2cbc4 e830180000 CALL 0xffe2e3f9
ffe2cbc9 e8161c0000 CALL 0xffe2e7e4
ffe2cbce e8121d0000 CALL 0xffe2e8e5
ffe2cbd3 8365f800 AND dword ptr [EBP + -0x8],0x0
ffe2cbd7 b9480000e0 MOV ECX,0xe0000048
ffe2cbdc 8b01 MOV EAX,dword ptr [ECX]
ffe2cbde 8b4904 MOV ECX,dword ptr [ECX + 0x4]
ffe2cbe1 83e0fe AND EAX,0xfffffffe
ffe2cbe4 05e0580000 ADD EAX,0x58e0
ffe2cbe9 894dfc MOV dword ptr [EBP + -0x4],ECX
ffe2cbec 8b08 MOV ECX,dword ptr [EAX]
ffe2cbee 8b4004 MOV EAX,dword ptr [EAX + 0x4]
ffe2cbf1 8365fc00 AND dword ptr [EBP + -0x4],0x0
ffe2cbf5 8b55fc MOV EDX,dword ptr [EBP + -0x4]
ffe2cbf8 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2cbfb b918060000 MOV ECX,0x618
ffe2cc00 0f30 WRMSR
ffe2cc02 e88b1d0000 CALL 0xffe2e992
ffe2cc07 a1b0c1e4ff MOV EAX,[0xffe4c1b0]
ffe2cc0c f6401e01 TEST byte ptr [EAX + 0x1e],0x1
ffe2cc10 7507 JNZ 0xffe2cc19
ffe2cc12 56 PUSH ESI
ffe2cc13 e8ff1e0000 CALL 0xffe2eb17
ffe2cc18 59 POP ECX
ffe2cc19 33c0 XOR EAX,EAX
ffe2cc1b c9 LEAVE
ffe2cc1c c3 RET
