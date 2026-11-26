ffe2c3bc 55 PUSH EBP
ffe2c3bd 8bec MOV EBP,ESP
ffe2c3bf 51 PUSH ECX
ffe2c3c0 51 PUSH ECX
ffe2c3c1 8b4014 MOV EAX,dword ptr [EAX + 0x14]
ffe2c3c4 8365fc00 AND dword ptr [EBP + -0x4],0x0
ffe2c3c8 57 PUSH EDI
ffe2c3c9 0fb7b8a0000000 MOVZX EDI,word ptr [EAX + 0xa0]
ffe2c3d0 83c730 ADD EDI,0x30
ffe2c3d3 807d0801 CMP byte ptr [EBP + 0x8],0x1
ffe2c3d7 7535 JNZ 0xffe2c40e
ffe2c3d9 b99b010000 MOV ECX,0x19b
ffe2c3de 0f32 RDMSR
ffe2c3e0 8906 MOV dword ptr [ESI],EAX
ffe2c3e2 25e87f7fff AND EAX,0xff7f7fe8
ffe2c3e7 895604 MOV dword ptr [ESI + 0x4],EDX
ffe2c3ea 8945f8 MOV dword ptr [EBP + -0x8],EAX
ffe2c3ed 8955fc MOV dword ptr [EBP + -0x4],EDX
ffe2c3f0 8b55fc MOV EDX,dword ptr [EBP + -0x4]
ffe2c3f3 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2c3f6 b99b010000 MOV ECX,0x19b
ffe2c3fb 0f30 WRMSR
ffe2c3fd 668bd7 MOV DX,DI
ffe2c400 ed IN EAX,DX
ffe2c401 83660c00 AND dword ptr [ESI + 0xc],0x0
ffe2c405 894608 MOV dword ptr [ESI + 0x8],EAX
ffe2c408 83e001 AND EAX,0x1
ffe2c40b ef OUT DX,EAX
ffe2c40c eb1f JMP 0xffe2c42d
ffe2c40e 8b4608 MOV EAX,dword ptr [ESI + 0x8]
ffe2c411 668bd7 MOV DX,DI
ffe2c414 ef OUT DX,EAX
ffe2c415 8b06 MOV EAX,dword ptr [ESI]
ffe2c417 8945f8 MOV dword ptr [EBP + -0x8],EAX
ffe2c41a 8b4604 MOV EAX,dword ptr [ESI + 0x4]
ffe2c41d 8945fc MOV dword ptr [EBP + -0x4],EAX
ffe2c420 8b55fc MOV EDX,dword ptr [EBP + -0x4]
ffe2c423 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe2c426 b99b010000 MOV ECX,0x19b
ffe2c42b 0f30 WRMSR
ffe2c42d 33c0 XOR EAX,EAX
ffe2c42f 5f POP EDI
ffe2c430 c9 LEAVE
ffe2c431 c3 RET
