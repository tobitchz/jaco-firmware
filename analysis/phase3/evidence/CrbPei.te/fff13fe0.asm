fff13fe0 8b442408 MOV EAX,dword ptr [ESP + 0x8]
fff13fe4 8b08 MOV ECX,dword ptr [EAX]
fff13fe6 680842f1ff PUSH 0xfff14208
fff13feb 50 PUSH EAX
fff13fec ff5118 CALL dword ptr [ECX + 0x18]
fff13fef 59 POP ECX
fff13ff0 59 POP ECX
fff13ff1 33c0 XOR EAX,EAX
fff13ff3 c3 RET
