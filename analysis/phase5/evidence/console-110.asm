[ConSplitter.efi] RVA  bytes  instruction
000002a0  48 89 5c 24 08                    mov    QWORD PTR [rsp+0x8],rbx
000002a5  48 89 74 24 10                    mov    QWORD PTR [rsp+0x10],rsi
000002aa  57                                push   rdi
000002ab  48 83 ec 20                       sub    rsp,0x20
000002af  48 8b 72 60                       mov    rsi,QWORD PTR [rdx+0x60]
000002b3  48 8b 42 58                       mov    rax,QWORD PTR [rdx+0x58]
000002b7  48 8b da                          mov    rbx,rdx
000002ba  48 8b f9                          mov    rdi,rcx
000002bd  48 89 0d 0c 5c 00 00              mov    QWORD PTR [rip+0x5c0c],rcx        # 0x5ed0
000002c4  48 89 15 0d 5c 00 00              mov    QWORD PTR [rip+0x5c0d],rdx        # 0x5ed8
000002cb  48 89 35 0e 5c 00 00              mov    QWORD PTR [rip+0x5c0e],rsi        # 0x5ee0
000002d2  48 89 05 0f 5c 00 00              mov    QWORD PTR [rip+0x5c0f],rax        # 0x5ee8
000002d9  e8 f2 4b 00 00                    call   0x4ed0
000002de  4c 8b 1d 53 5c 00 00              mov    r11,QWORD PTR [rip+0x5c53]        # 0x5f38
000002e5  4d 85 db                          test   r11,r11
000002e8  75 22                             jne    0x30c
000002ea  4c 8d 05 47 5c 00 00              lea    r8,[rip+0x5c47]        # 0x5f38
000002f1  48 8d 0d 58 50 00 00              lea    rcx,[rip+0x5058]        # 0x5350
000002f8  33 d2                             xor    edx,edx
000002fa  ff 96 40 01 00 00                 call   QWORD PTR [rsi+0x140]
00000300  48 85 c0                          test   rax,rax
00000303  78 14                             js     0x319
00000305  4c 8b 1d 2c 5c 00 00              mov    r11,QWORD PTR [rip+0x5c2c]        # 0x5f38
0000030c  48 8d 15 3b 5b 00 00              lea    rdx,[rip+0x5b3b]        # 0x5e4e
00000313  49 8b cb                          mov    rcx,r11
00000316  41 ff 13                          call   QWORD PTR [r11]
00000319  48 8b d3                          mov    rdx,rbx
0000031c  48 8b cf                          mov    rcx,rdi
0000031f  e8 d0 0a 00 00                    call   0xdf4
00000324  48 8b 5c 24 30                    mov    rbx,QWORD PTR [rsp+0x30]
00000329  48 8b 74 24 38                    mov    rsi,QWORD PTR [rsp+0x38]
0000032e  48 83 c4 20                       add    rsp,0x20
00000332  5f                                pop    rdi
00000333  c3                                ret
00000334  48 83 ec 28                       sub    rsp,0x28
000006dc  48 89 5c 24 08                    mov    QWORD PTR [rsp+0x8],rbx
000006e1  48 89 74 24 10                    mov    QWORD PTR [rsp+0x10],rsi
000006e6  57                                push   rdi
000006e7  48 83 ec 20                       sub    rsp,0x20
000006eb  0f b6 d9                          movzx  ebx,cl
000006ee  0f b6 f2                          movzx  esi,dl
000006f1  41 0f b6 f8                       movzx  edi,r8b
000006f5  44 8b ce                          mov    r9d,esi
000006f8  8b c3                             mov    eax,ebx
000006fa  41 83 e1 1f                       and    r9d,0x1f
000006fe  c1 e0 05                          shl    eax,0x5
00000701  44 0b c8                          or     r9d,eax
00000704  8b c7                             mov    eax,edi
00000706  83 e0 07                          and    eax,0x7
00000709  41 c1 e1 03                       shl    r9d,0x3
0000070d  44 0b c8                          or     r9d,eax
00000710  41 c1 e1 0c                       shl    r9d,0xc
00000714  49 63 c9                          movsxd rcx,r9d
00000717  eb 62                             jmp    0x77b
00000719  0f b6 c3                          movzx  eax,bl
0000071c  40 0f b6 ce                       movzx  ecx,sil
00000720  83 e1 1f                          and    ecx,0x1f
00000723  c1 e0 05                          shl    eax,0x5
00000726  0b c8                             or     ecx,eax
00000728  40 0f b6 c7                       movzx  eax,dil
0000072c  c1 e1 03                          shl    ecx,0x3
0000072f  83 e0 07                          and    eax,0x7
00000732  0b c8                             or     ecx,eax
00000734  c1 e1 0c                          shl    ecx,0xc
00000737  48 63 d9                          movsxd rbx,ecx
0000073a  48 8b cb                          mov    rcx,rbx
0000073d  48 83 c9 08                       or     rcx,0x8
00000741  e8 6e 48 00 00                    call   0x4fb4
00000746  25 00 ff ff ff                    and    eax,0xffffff00
0000074b  83 f8 ff                          cmp    eax,0xffffffff
0000074e  74 35                             je     0x785
00000750  3d 00 00 00 03                    cmp    eax,0x3000000
00000755  74 40                             je     0x797
00000757  3d 00 00 04 06                    cmp    eax,0x6040000
0000075c  75 27                             jne    0x785
0000075e  48 83 cb 19                       or     rbx,0x19
00000762  48 8b cb                          mov    rcx,rbx
00000765  e8 ce 47 00 00                    call   0x4f38
0000076a  40 32 ff                          xor    dil,dil
0000076d  40 32 f6                          xor    sil,sil
00000770  0f b6 d8                          movzx  ebx,al
00000773  8b c3                             mov    eax,ebx
00000775  c1 e0 14                          shl    eax,0x14
00000778  48 63 c8                          movsxd rcx,eax
0000077b  e8 34 48 00 00                    call   0x4fb4
00000780  83 f8 ff                          cmp    eax,0xffffffff
00000783  75 94                             jne    0x719
00000785  32 c0                             xor    al,al
00000787  48 8b 5c 24 30                    mov    rbx,QWORD PTR [rsp+0x30]
0000078c  48 8b 74 24 38                    mov    rsi,QWORD PTR [rsp+0x38]
00000791  48 83 c4 20                       add    rsp,0x20
00000795  5f                                pop    rdi
00000796  c3                                ret
00000797  b0 01                             mov    al,0x1
00000799  eb ec                             jmp    0x787
0000079b  cc                                int3
0000079c  4c 8b dc                          mov    r11,rsp
0000079f  49 89 5b 08                       mov    QWORD PTR [r11+0x8],rbx
000007a3  55                                push   rbp
000007a4  56                                push   rsi
000007a5  57                                push   rdi
000007a6  41 54                             push   r12
000007a8  41 56                             push   r14
000007aa  48 83 ec 70                       sub    rsp,0x70
000007ae  83 64 24 34 00                    and    DWORD PTR [rsp+0x34],0x0
000007b3  83 64 24 30 00                    and    DWORD PTR [rsp+0x30],0x0
000007b8  ba a4 eb 00 00                    mov    edx,0xeba4
000007bd  b8 b5 4b 00 00                    mov    eax,0x4bb5
000007c2  40 32 ff                          xor    dil,dil
000007c5  bd 02 00 00 00                    mov    ebp,0x2
000007ca  44 8d 75 ff                       lea    r14d,[rbp-0x1]
000007ce  4c 8b e1                          mov    r12,rcx
000007d1  b9 43 d6 87 ec                    mov    ecx,0xec87d643
000007d6  66 89 54 24 64                    mov    WORD PTR [rsp+0x64],dx
000007db  66 89 44 24 66                    mov    WORD PTR [rsp+0x66],ax
000007e0  c6 44 24 68 a1                    mov    BYTE PTR [rsp+0x68],0xa1
000007e5  4d 89 73 a8                       mov    QWORD PTR [r11-0x58],r14
000007e9  4d 89 73 a0                       mov    QWORD PTR [r11-0x60],r14
000007ed  89 4c 24 60                       mov    DWORD PTR [rsp+0x60],ecx
000007f1  c6 44 24 69 e5                    mov    BYTE PTR [rsp+0x69],0xe5
000007f6  c6 44 24 6a 3f                    mov    BYTE PTR [rsp+0x6a],0x3f
000007fb  c6 44 24 6b 3e                    mov    BYTE PTR [rsp+0x6b],0x3e
00000800  c6 44 24 6c 36                    mov    BYTE PTR [rsp+0x6c],0x36
00000805  c6 44 24 6d b2                    mov    BYTE PTR [rsp+0x6d],0xb2
0000080a  c6 44 24 6e 0d                    mov    BYTE PTR [rsp+0x6e],0xd
0000080f  c6 44 24 6f a9                    mov    BYTE PTR [rsp+0x6f],0xa9
00000814  41 c6 43 18 00                    mov    BYTE PTR [r11+0x18],0x0
00000819  89 4c 24 50                       mov    DWORD PTR [rsp+0x50],ecx
0000081d  66 89 54 24 54                    mov    WORD PTR [rsp+0x54],dx
00000822  66 89 44 24 56                    mov    WORD PTR [rsp+0x56],ax
00000827  c6 44 24 58 a1                    mov    BYTE PTR [rsp+0x58],0xa1
0000082c  c6 44 24 59 e5                    mov    BYTE PTR [rsp+0x59],0xe5
00000831  c6 44 24 5a 3f                    mov    BYTE PTR [rsp+0x5a],0x3f
00000836  c6 44 24 5b 3e                    mov    BYTE PTR [rsp+0x5b],0x3e
0000083b  c6 44 24 5c 36                    mov    BYTE PTR [rsp+0x5c],0x36
00000840  c6 44 24 5d b2                    mov    BYTE PTR [rsp+0x5d],0xb2
00000845  c6 44 24 5e 0d                    mov    BYTE PTR [rsp+0x5e],0xd
0000084a  c6 44 24 5f a9                    mov    BYTE PTR [rsp+0x5f],0xa9
0000084f  41 88 7b 20                       mov    BYTE PTR [r11+0x20],dil
00000853  32 db                             xor    bl,bl
00000855  0f b6 c3                          movzx  eax,bl
00000858  c1 e0 0c                          shl    eax,0xc
0000085b  2d 00 80 ff 1f                    sub    eax,0x1fff8000
00000860  8b 08                             mov    ecx,DWORD PTR [rax]
00000862  83 f9 ff                          cmp    ecx,0xffffffff
00000865  74 17                             je     0x87e
00000867  44 8a c3                          mov    r8b,bl
0000086a  41 8a d6                          mov    dl,r14b
0000086d  33 c9                             xor    ecx,ecx
0000086f  e8 68 fe ff ff                    call   0x6dc
00000874  40 0f b6 ff                       movzx  edi,dil
00000878  84 c0                             test   al,al
0000087a  41 0f 45 fe                       cmovne edi,r14d
0000087e  41 02 de                          add    bl,r14b
00000881  40 3a dd                          cmp    bl,bpl
00000884  76 cf                             jbe    0x855
00000886  45 33 c0                          xor    r8d,r8d
00000889  40 8a d5                          mov    dl,bpl
0000088c  33 c9                             xor    ecx,ecx
0000088e  e8 49 fe ff ff                    call   0x6dc
00000893  40 0f b6 ff                       movzx  edi,dil
00000897  48 8d 1d c3 52 00 00              lea    rbx,[rip+0x52c3]        # 0x5b61
0000089e  84 c0                             test   al,al
000008a0  be 18 00 00 00                    mov    esi,0x18
000008a5  41 0f 45 fe                       cmovne edi,r14d
000008a9  0f b6 43 ff                       movzx  eax,BYTE PTR [rbx-0x1]
000008ad  0f b6 0b                          movzx  ecx,BYTE PTR [rbx]
000008b0  c1 e0 14                          shl    eax,0x14
000008b3  c1 e1 0f                          shl    ecx,0xf
000008b6  03 c8                             add    ecx,eax
000008b8  0f b6 43 01                       movzx  eax,BYTE PTR [rbx+0x1]
000008bc  c1 e0 0c                          shl    eax,0xc
000008bf  8d 84 01 00 00 00 e0              lea    eax,[rcx+rax*1-0x20000000]
000008c6  8b 00                             mov    eax,DWORD PTR [rax]
000008c8  83 f8 ff                          cmp    eax,0xffffffff
000008cb  74 18                             je     0x8e5
000008cd  44 8a 43 01                       mov    r8b,BYTE PTR [rbx+0x1]
000008d1  8a 13                             mov    dl,BYTE PTR [rbx]
000008d3  8a 4b ff                          mov    cl,BYTE PTR [rbx-0x1]
000008d6  e8 01 fe ff ff                    call   0x6dc
000008db  40 0f b6 ff                       movzx  edi,dil
000008df  84 c0                             test   al,al
000008e1  41 0f 45 fe                       cmovne edi,r14d
000008e5  48 83 c3 03                       add    rbx,0x3
000008e9  49 2b f6                          sub    rsi,r14
000008ec  75 bb                             jne    0x8a9
000008ee  48 8d 84 24 b8 00 00 00           lea    rax,[rsp+0xb8]
000008f6  48 8d 1d 5b 54 00 00              lea    rbx,[rip+0x545b]        # 0x5d58
000008fd  4c 8d 4c 24 38                    lea    r9,[rsp+0x38]
00000902  48 89 44 24 20                    mov    QWORD PTR [rsp+0x20],rax
00000907  48 8b 05 4a 56 00 00              mov    rax,QWORD PTR [rip+0x564a]        # 0x5f58
0000090e  4c 8d 44 24 30                    lea    r8,[rsp+0x30]
00000913  48 8d 54 24 50                    lea    rdx,[rsp+0x50]
00000918  48 8b cb                          mov    rcx,rbx
0000091b  ff 50 48                          call   QWORD PTR [rax+0x48]
0000091e  44 8b 44 24 30                    mov    r8d,DWORD PTR [rsp+0x30]
00000923  be 07 00 00 00                    mov    esi,0x7
00000928  48 85 c0                          test   rax,rax
0000092b  8a 84 24 b8 00 00 00              mov    al,BYTE PTR [rsp+0xb8]
00000932  44 0f 48 c6                       cmovs  r8d,esi
00000936  44 89 44 24 30                    mov    DWORD PTR [rsp+0x30],r8d
0000093b  84 c0                             test   al,al
0000093d  75 14                             jne    0x953
0000093f  0f b6 c8                          movzx  ecx,al
00000942  40 84 ff                          test   dil,dil
00000945  40 0f b6 c7                       movzx  eax,dil
00000949  0f 45 c8                          cmovne ecx,eax
0000094c  88 8c 24 b8 00 00 00              mov    BYTE PTR [rsp+0xb8],cl
00000953  4c 8b 4c 24 38                    mov    r9,QWORD PTR [rsp+0x38]
00000958  48 8d 84 24 b8 00 00 00           lea    rax,[rsp+0xb8]
00000960  48 8d 54 24 50                    lea    rdx,[rsp+0x50]
00000965  48 89 44 24 20                    mov    QWORD PTR [rsp+0x20],rax
0000096a  48 8b 05 e7 55 00 00              mov    rax,QWORD PTR [rip+0x55e7]        # 0x5f58
00000971  48 8b cb                          mov    rcx,rbx
00000974  ff 50 58                          call   QWORD PTR [rax+0x58]
00000977  48 8b 05 da 55 00 00              mov    rax,QWORD PTR [rip+0x55da]        # 0x5f58
0000097e  4c 8d 9c 24 b0 00 00 00           lea    r11,[rsp+0xb0]
00000986  4c 8d 4c 24 40                    lea    r9,[rsp+0x40]
0000098b  4c 8d 44 24 34                    lea    r8,[rsp+0x34]
00000990  48 8d 54 24 60                    lea    rdx,[rsp+0x60]
00000995  48 8b cb                          mov    rcx,rbx
00000998  4c 89 5c 24 20                    mov    QWORD PTR [rsp+0x20],r11
0000099d  ff 50 48                          call   QWORD PTR [rax+0x48]
000009a0  48 8b 1d 61 56 00 00              mov    rbx,QWORD PTR [rip+0x5661]        # 0x6008
000009a7  eb 25                             jmp    0x9ce
000009a9  48 8b 05 a0 55 00 00              mov    rax,QWORD PTR [rip+0x55a0]        # 0x5f50
000009b0  48 8b 4b 18                       mov    rcx,QWORD PTR [rbx+0x18]
000009b4  4c 8d 44 24 48                    lea    r8,[rsp+0x48]
000009b9  48 8d 15 a0 49 00 00              lea    rdx,[rip+0x49a0]        # 0x5360
000009c0  ff 90 98 00 00 00                 call   QWORD PTR [rax+0x98]
000009c6  48 85 c0                          test   rax,rax
000009c9  79 08                             jns    0x9d3
000009cb  48 8b 1b                          mov    rbx,QWORD PTR [rbx]
000009ce  48 85 db                          test   rbx,rbx
000009d1  75 d6                             jne    0x9a9
000009d3  48 83 3d 25 56 00 00 00           cmp    QWORD PTR [rip+0x5625],0x0        # 0x6000
000009db  74 13                             je     0x9f0
000009dd  48 85 c0                          test   rax,rax
000009e0  78 0e                             js     0x9f0
000009e2  80 bc 24 b0 00 00 00 00           cmp    BYTE PTR [rsp+0xb0],0x0
000009ea  0f 85 8b 00 00 00                 jne    0xa7b
000009f0  48 83 64 24 20 00                 and    QWORD PTR [rsp+0x20],0x0
000009f6  45 33 c9                          xor    r9d,r9d
000009f9  45 33 c0                          xor    r8d,r8d
000009fc  ba 03 00 03 01                    mov    edx,0x1030003
00000a01  b9 02 00 00 80                    mov    ecx,0x80000002
00000a06  e8 31 40 00 00                    call   0x4a3c
00000a0b  40 32 ff                          xor    dil,dil
00000a0e  32 db                             xor    bl,bl
00000a10  0f b6 c3                          movzx  eax,bl
00000a13  23 c6                             and    eax,esi
00000a15  83 c8 08                          or     eax,0x8
00000a18  c1 e0 0c                          shl    eax,0xc
00000a1b  48 63 c8                          movsxd rcx,eax
00000a1e  e8 91 45 00 00                    call   0x4fb4
00000a23  83 f8 ff                          cmp    eax,0xffffffff
00000a26  74 17                             je     0xa3f
00000a28  44 8a c3                          mov    r8b,bl
00000a2b  41 8a d6                          mov    dl,r14b
00000a2e  33 c9                             xor    ecx,ecx
00000a30  e8 a7 fc ff ff                    call   0x6dc
00000a35  40 0f b6 ff                       movzx  edi,dil
00000a39  84 c0                             test   al,al
00000a3b  41 0f 45 fe                       cmovne edi,r14d
00000a3f  41 02 de                          add    bl,r14b
00000a42  40 3a dd                          cmp    bl,bpl
00000a45  76 c9                             jbe    0xa10
00000a47  45 33 c0                          xor    r8d,r8d
00000a4a  40 8a d5                          mov    dl,bpl
00000a4d  33 c9                             xor    ecx,ecx
00000a4f  e8 88 fc ff ff                    call   0x6dc
00000a54  41 3a fe                          cmp    dil,r14b
00000a57  74 09                             je     0xa62
00000a59  40 84 ff                          test   dil,dil
00000a5c  75 13                             jne    0xa71
00000a5e  84 c0                             test   al,al
00000a60  75 0f                             jne    0xa71
00000a62  e8 21 23 00 00                    call   0x2d88
00000a67  e8 6c 23 00 00                    call   0x2dd8
00000a6c  49 2b ee                          sub    rbp,r14
00000a6f  75 f6                             jne    0xa67
00000a71  80 bc 24 b0 00 00 00 00           cmp    BYTE PTR [rsp+0xb0],0x0
00000a79  74 04                             je     0xa7f
00000a7b  32 db                             xor    bl,bl
00000a7d  eb 03                             jmp    0xa82
00000a7f  41 8a de                          mov    bl,r14b
00000a82  4c 8b 4c 24 40                    mov    r9,QWORD PTR [rsp+0x40]
00000a87  44 8b 44 24 34                    mov    r8d,DWORD PTR [rsp+0x34]
00000a8c  48 8d 84 24 b0 00 00 00           lea    rax,[rsp+0xb0]
00000a94  48 89 44 24 20                    mov    QWORD PTR [rsp+0x20],rax
00000a99  48 8b 05 b8 54 00 00              mov    rax,QWORD PTR [rip+0x54b8]        # 0x5f58
00000aa0  48 8d 54 24 60                    lea    rdx,[rsp+0x60]
00000aa5  48 8d 0d ac 52 00 00              lea    rcx,[rip+0x52ac]        # 0x5d58
00000aac  c6 84 24 b0 00 00 00 00           mov    BYTE PTR [rsp+0xb0],0x0
00000ab4  ff 50 58                          call   QWORD PTR [rax+0x58]
00000ab7  84 db                             test   bl,bl
00000ab9  74 2c                             je     0xae7
00000abb  bb eb 00 00 00                    mov    ebx,0xeb
00000ac0  b9 c0 27 09 00                    mov    ecx,0x927c0
00000ac5  8b d3                             mov    edx,ebx
00000ac7  b0 ff                             mov    al,0xff
00000ac9  ee                                out    dx,al
00000aca  ee                                out    dx,al
00000acb  41 2b ce                          sub    ecx,r14d
00000ace  75 f5                             jne    0xac5
00000ad0  e8 b3 22 00 00                    call   0x2d88
00000ad5  41 bb 02 00 00 00                 mov    r11d,0x2
00000adb  e8 f8 22 00 00                    call   0x2dd8
00000ae0  4d 2b de                          sub    r11,r14
00000ae3  75 f6                             jne    0xadb
00000ae5  eb d9                             jmp    0xac0
00000ae7  48 83 64 24 28 00                 and    QWORD PTR [rsp+0x28],0x0
00000aed  48 8d 05 4c 50 00 00              lea    rax,[rip+0x504c]        # 0x5b40
00000af4  4c 8d 0d 45 48 00 00              lea    r9,[rip+0x4845]        # 0x5340
00000afb  48 89 44 24 20                    mov    QWORD PTR [rsp+0x20],rax
00000b00  48 8b 05 49 54 00 00              mov    rax,QWORD PTR [rip+0x5449]        # 0x5f50
00000b07  4c 8d 05 e2 4e 00 00              lea    r8,[rip+0x4ee2]        # 0x59f0
00000b0e  48 8d 15 bb 47 00 00              lea    rdx,[rip+0x47bb]        # 0x52d0
00000b15  48 8d 0d 04 53 00 00              lea    rcx,[rip+0x5304]        # 0x5e20
00000b1c  ff 90 48 01 00 00                 call   QWORD PTR [rax+0x148]
00000b22  48 8b 05 27 54 00 00              mov    rax,QWORD PTR [rip+0x5427]        # 0x5f50
00000b29  49 8b cc                          mov    rcx,r12
00000b2c  ff 50 70                          call   QWORD PTR [rax+0x70]
00000b2f  48 8b 9c 24 a0 00 00 00           mov    rbx,QWORD PTR [rsp+0xa0]
00000b37  48 83 c4 70                       add    rsp,0x70
00000b3b  41 5e                             pop    r14
00000b3d  41 5c                             pop    r12
00000b3f  5f                                pop    rdi
00000b40  5e                                pop    rsi
00000b41  5d                                pop    rbp
00000b42  c3                                ret
00000b43  cc                                int3
00000fed  48 8d 15 a8 f7 ff ff              lea    rdx,[rip+0xfffffffffffff7a8]        # 0x79c
00000ff4  48 8d 0d cd 4b 00 00              lea    rcx,[rip+0x4bcd]        # 0x5bc8
00000ffb  45 33 c0                          xor    r8d,r8d
00000ffe  48 89 2d cb 4f 00 00              mov    QWORD PTR [rip+0x4fcb],rbp        # 0x5fd0
00001005  48 89 44 24 20                    mov    QWORD PTR [rsp+0x20],rax
0000100a  48 89 2d af 4f 00 00              mov    QWORD PTR [rip+0x4faf],rbp        # 0x5fc0
00001011  48 89 2d d0 4f 00 00              mov    QWORD PTR [rip+0x4fd0],rbp        # 0x5fe8
00001018  48 89 2d d1 4f 00 00              mov    QWORD PTR [rip+0x4fd1],rbp        # 0x5ff0
0000101f  48 89 2d ba 4f 00 00              mov    QWORD PTR [rip+0x4fba],rbp        # 0x5fe0
00001026  e8 15 3d 00 00                    call   0x4d40
00002d88  ba 43 00 00 00                    mov    edx,0x43
00002d8d  b0 b6                             mov    al,0xb6
00002d8f  ee                                out    dx,al
00002d90  ba 42 00 00 00                    mov    edx,0x42
00002d95  33 c0                             xor    eax,eax
00002d97  ee                                out    dx,al
00002d98  b0 05                             mov    al,0x5
00002d9a  ee                                out    dx,al
00002d9b  44 8d 4a 1f                       lea    r9d,[rdx+0x1f]
00002d9f  41 8b d1                          mov    edx,r9d
00002da2  ec                                in     al,dx
00002da3  0c 03                             or     al,0x3
00002da5  ee                                out    dx,al
00002da6  b9 e0 93 04 00                    mov    ecx,0x493e0
00002dab  41 b8 eb 00 00 00                 mov    r8d,0xeb
00002db1  41 8b d0                          mov    edx,r8d
00002db4  b0 ff                             mov    al,0xff
00002db6  ee                                out    dx,al
00002db7  ee                                out    dx,al
00002db8  83 e9 01                          sub    ecx,0x1
00002dbb  75 f4                             jne    0x2db1
00002dbd  41 8b d1                          mov    edx,r9d
00002dc0  ec                                in     al,dx
00002dc1  24 fc                             and    al,0xfc
00002dc3  ee                                out    dx,al
00002dc4  b9 f0 49 02 00                    mov    ecx,0x249f0
00002dc9  41 8b d0                          mov    edx,r8d
00002dcc  b0 ff                             mov    al,0xff
00002dce  ee                                out    dx,al
00002dcf  ee                                out    dx,al
00002dd0  83 e9 01                          sub    ecx,0x1
00002dd3  75 f4                             jne    0x2dc9
00002dd5  f3 c3                             repz ret
00002dd7  cc                                int3
00002dd8  ba 43 00 00 00                    mov    edx,0x43
00002ddd  b0 b6                             mov    al,0xb6
00002ddf  ee                                out    dx,al
00002de0  ba 42 00 00 00                    mov    edx,0x42
00002de5  33 c0                             xor    eax,eax
00002de7  ee                                out    dx,al
00002de8  b0 05                             mov    al,0x5
00002dea  ee                                out    dx,al
00002deb  44 8d 52 1f                       lea    r10d,[rdx+0x1f]
00002def  41 8b d2                          mov    edx,r10d
00002df2  ec                                in     al,dx
00002df3  0c 03                             or     al,0x3
00002df5  ee                                out    dx,al
00002df6  b9 f0 49 02 00                    mov    ecx,0x249f0
00002dfb  41 b9 eb 00 00 00                 mov    r9d,0xeb
00002e01  44 8b c1                          mov    r8d,ecx
00002e04  41 8b d1                          mov    edx,r9d
00002e07  b0 ff                             mov    al,0xff
00002e09  ee                                out    dx,al
00002e0a  ee                                out    dx,al
00002e0b  41 83 e8 01                       sub    r8d,0x1
00002e0f  75 f3                             jne    0x2e04
00002e11  41 8b d2                          mov    edx,r10d
00002e14  ec                                in     al,dx
00002e15  24 fc                             and    al,0xfc
00002e17  ee                                out    dx,al
00002e18  41 8b d1                          mov    edx,r9d
00002e1b  b0 ff                             mov    al,0xff
00002e1d  ee                                out    dx,al
00002e1e  ee                                out    dx,al
00002e1f  83 e9 01                          sub    ecx,0x1
00002e22  75 f4                             jne    0x2e18
00002e24  f3 c3                             repz ret
000049b8  48 83 ec 28                       sub    rsp,0x28
000049bc  33 c0                             xor    eax,eax
000049be  38 05 83 14 00 00                 cmp    BYTE PTR [rip+0x1483],al        # 0x5e47
000049c4  74 42                             je     0x4a08
000049c6  48 39 05 33 15 00 00              cmp    QWORD PTR [rip+0x1533],rax        # 0x5f00
000049cd  75 67                             jne    0x4a36
000049cf  38 05 70 14 00 00                 cmp    BYTE PTR [rip+0x1470],al        # 0x5e45
000049d5  75 25                             jne    0x49fc
000049d7  4c 8b 0d 82 15 00 00              mov    r9,QWORD PTR [rip+0x1582]        # 0x5f60
000049de  4c 3b c8                          cmp    r9,rax
000049e1  74 19                             je     0x49fc
000049e3  4c 8d 05 16 15 00 00              lea    r8,[rip+0x1516]        # 0x5f00
000049ea  48 8d 0d 97 0e 00 00              lea    rcx,[rip+0xe97]        # 0x5888
000049f1  33 d2                             xor    edx,edx
000049f3  41 ff 91 d0 00 00 00              call   QWORD PTR [r9+0xd0]
000049fa  eb 3a                             jmp    0x4a36
000049fc  48 b8 03 00 00 00 00 00 00 80     movabs rax,0x8000000000000003
00004a06  eb 2e                             jmp    0x4a36
00004a08  48 39 05 e1 14 00 00              cmp    QWORD PTR [rip+0x14e1],rax        # 0x5ef0
00004a0f  75 25                             jne    0x4a36
00004a11  38 05 2e 14 00 00                 cmp    BYTE PTR [rip+0x142e],al        # 0x5e45
00004a17  75 e3                             jne    0x49fc
00004a19  48 8b 05 30 15 00 00              mov    rax,QWORD PTR [rip+0x1530]        # 0x5f50
00004a20  4c 8d 05 c9 14 00 00              lea    r8,[rip+0x14c9]        # 0x5ef0
00004a27  48 8d 0d 7a 0e 00 00              lea    rcx,[rip+0xe7a]        # 0x58a8
00004a2e  33 d2                             xor    edx,edx
00004a30  ff 90 40 01 00 00                 call   QWORD PTR [rax+0x140]
00004a36  48 83 c4 28                       add    rsp,0x28
00004a3a  c3                                ret
00004a3b  cc                                int3
00004a3c  40 53                             rex push rbx
00004a3e  48 83 ec 30                       sub    rsp,0x30
00004a42  80 3d fe 13 00 00 00              cmp    BYTE PTR [rip+0x13fe],0x0        # 0x5e47
00004a49  8b da                             mov    ebx,edx
00004a4b  74 36                             je     0x4a83
00004a4d  48 8b 05 ac 14 00 00              mov    rax,QWORD PTR [rip+0x14ac]        # 0x5f00
00004a54  48 85 c0                          test   rax,rax
00004a57  75 0c                             jne    0x4a65
00004a59  48 b8 0e 00 00 00 00 00 00 80     movabs rax,0x800000000000000e
00004a63  eb 44                             jmp    0x4aa9
00004a65  48 83 64 24 28 00                 and    QWORD PTR [rsp+0x28],0x0
00004a6b  48 83 64 24 20 00                 and    QWORD PTR [rsp+0x20],0x0
00004a71  44 8b c2                          mov    r8d,edx
00004a74  ba 02 00 00 80                    mov    edx,0x80000002
00004a79  45 33 c9                          xor    r9d,r9d
00004a7c  48 8b c8                          mov    rcx,rax
00004a7f  ff 10                             call   QWORD PTR [rax]
00004a81  eb 26                             jmp    0x4aa9
00004a83  e8 30 ff ff ff                    call   0x49b8
00004a88  48 85 c0                          test   rax,rax
00004a8b  78 1c                             js     0x4aa9
00004a8d  48 8b 05 5c 14 00 00              mov    rax,QWORD PTR [rip+0x145c]        # 0x5ef0
00004a94  48 83 64 24 20 00                 and    QWORD PTR [rsp+0x20],0x0
00004a9a  45 33 c9                          xor    r9d,r9d
00004a9d  45 33 c0                          xor    r8d,r8d
00004aa0  8b d3                             mov    edx,ebx
00004aa2  b9 02 00 00 80                    mov    ecx,0x80000002
00004aa7  ff 10                             call   QWORD PTR [rax]
00004aa9  48 83 c4 30                       add    rsp,0x30
00004aad  5b                                pop    rbx
00004aae  c3                                ret
00004d40  48 89 5c 24 08                    mov    QWORD PTR [rsp+0x8],rbx
00004d45  57                                push   rdi
00004d46  48 83 ec 30                       sub    rsp,0x30
00004d4a  48 8b 05 ff 11 00 00              mov    rax,QWORD PTR [rip+0x11ff]        # 0x5f50
00004d51  49 8b d9                          mov    rbx,r9
00004d54  45 33 c9                          xor    r9d,r9d
00004d57  4c 8b c2                          mov    r8,rdx
00004d5a  48 8b f9                          mov    rdi,rcx
00004d5d  41 8d 51 08                       lea    edx,[r9+0x8]
00004d61  b9 00 02 00 00                    mov    ecx,0x200
00004d66  48 89 5c 24 20                    mov    QWORD PTR [rsp+0x20],rbx
00004d6b  ff 50 50                          call   QWORD PTR [rax+0x50]
00004d6e  48 85 c0                          test   rax,rax
00004d71  78 18                             js     0x4d8b
00004d73  48 8b 05 d6 11 00 00              mov    rax,QWORD PTR [rip+0x11d6]        # 0x5f50
00004d7a  4c 8b 44 24 60                    mov    r8,QWORD PTR [rsp+0x60]
00004d7f  48 8b 13                          mov    rdx,QWORD PTR [rbx]
00004d82  48 8b cf                          mov    rcx,rdi
00004d85  ff 90 a8 00 00 00                 call   QWORD PTR [rax+0xa8]
00004d8b  48 8b 5c 24 40                    mov    rbx,QWORD PTR [rsp+0x40]
00004d90  48 83 c4 30                       add    rsp,0x30
00004d94  5f                                pop    rdi
00004d95  c3                                ret

[Bds.efi] RVA  bytes  instruction
00001768  48 83 ec 38                       sub    rsp,0x38
0000176c  48 83 64 24 20 00                 and    QWORD PTR [rsp+0x20],0x0
00001772  45 33 c9                          xor    r9d,r9d
00001775  45 33 c0                          xor    r8d,r8d
00001778  41 8d 49 01                       lea    ecx,[r9+0x1]
0000177c  ba 00 00 03 01                    mov    edx,0x1030000
00001781  e8 8a 4a 00 00                    call   0x6210
00001786  48 83 c4 38                       add    rsp,0x38
0000178a  c3                                ret
00001948  40 53                             rex push rbx
0000194a  48 83 ec 30                       sub    rsp,0x30
0000194e  48 83 64 24 40 00                 and    QWORD PTR [rsp+0x40],0x0
00001954  48 8b da                          mov    rbx,rdx
00001957  48 85 c9                          test   rcx,rcx
0000195a  74 2e                             je     0x198a
0000195c  48 8b 05 95 44 01 00              mov    rax,QWORD PTR [rip+0x14495]        # 0x15df8
00001963  48 83 64 24 20 00                 and    QWORD PTR [rsp+0x20],0x0
00001969  4c 8d 4c 24 40                    lea    r9,[rsp+0x40]
0000196e  48 8d 15 6b 28 01 00              lea    rdx,[rip+0x1286b]        # 0x141e0
00001975  45 33 c0                          xor    r8d,r8d
00001978  ff 50 48                          call   QWORD PTR [rax+0x48]
0000197b  48 b9 0e 00 00 00 00 00 00 80     movabs rcx,0x800000000000000e
00001985  48 3b c1                          cmp    rax,rcx
00001988  74 39                             je     0x19c3
0000198a  48 8b 05 5f 44 01 00              mov    rax,QWORD PTR [rip+0x1445f]        # 0x15df0
00001991  4c 8d 44 24 50                    lea    r8,[rsp+0x50]
00001996  33 d2                             xor    edx,edx
00001998  48 8b cb                          mov    rcx,rbx
0000199b  ff 90 40 01 00 00                 call   QWORD PTR [rax+0x140]
000019a1  48 85 c0                          test   rax,rax
000019a4  79 1d                             jns    0x19c3
000019a6  48 8b 05 43 44 01 00              mov    rax,QWORD PTR [rip+0x14443]        # 0x15df0
000019ad  48 8d 0d 5c 44 01 00              lea    rcx,[rip+0x1445c]        # 0x15e10
000019b4  45 33 c9                          xor    r9d,r9d
000019b7  45 33 c0                          xor    r8d,r8d
000019ba  48 8b d3                          mov    rdx,rbx
000019bd  ff 90 80 00 00 00                 call   QWORD PTR [rax+0x80]
000019c3  48 83 c4 30                       add    rsp,0x30
000019c7  5b                                pop    rbx
000019c8  c3                                ret
000019d8  48 8d 15 31 28 01 00              lea    rdx,[rip+0x12831]        # 0x14210
000019df  48 8d 0d 72 2a 01 00              lea    rcx,[rip+0x12a72]        # 0x14458
000019e6  e9 5d ff ff ff                    jmp    0x1948
00001c22  48 8d 15 e7 25 01 00              lea    rdx,[rip+0x125e7]        # 0x14210
00001c29  33 c9                             xor    ecx,ecx
00001c2b  e8 18 fd ff ff                    call   0x1948
0000bc5e  48 8d 15 ab 85 00 00              lea    rdx,[rip+0x85ab]        # 0x14210
0000bc65  48 8d 0d ec 87 00 00              lea    rcx,[rip+0x87ec]        # 0x14458
0000bc6c  e8 d7 5c ff ff                    call   0x1948

[StatusCodeDxe.efi] RVA  bytes  instruction
00001548  48 8b c4                          mov    rax,rsp
0000154b  48 89 58 08                       mov    QWORD PTR [rax+0x8],rbx
0000154f  48 89 68 10                       mov    QWORD PTR [rax+0x10],rbp
00001553  48 89 70 18                       mov    QWORD PTR [rax+0x18],rsi
00001557  48 89 78 20                       mov    QWORD PTR [rax+0x20],rdi
0000155b  41 54                             push   r12
0000155d  41 55                             push   r13
0000155f  41 57                             push   r15
00001561  48 83 ec 30                       sub    rsp,0x30
00001565  48 8b 6c 24 70                    mov    rbp,QWORD PTR [rsp+0x70]
0000156a  4d 8b e1                          mov    r12,r9
0000156d  45 8b e8                          mov    r13d,r8d
00001570  8b da                             mov    ebx,edx
00001572  8b f9                             mov    edi,ecx
00001574  48 89 68 d8                       mov    QWORD PTR [rax-0x28],rbp
00001578  e8 47 fd ff ff                    call   0x12c4
0000157d  48 8b 05 9c 33 00 00              mov    rax,QWORD PTR [rip+0x339c]        # 0x4920
00001584  33 f6                             xor    esi,esi
00001586  4c 8d 3d 73 ea ff ff              lea    r15,[rip+0xffffffffffffea73]        # 0x0
0000158d  eb 14                             jmp    0x15a3
0000158f  44 8b c3                          mov    r8d,ebx
00001592  8b d7                             mov    edx,edi
00001594  33 c9                             xor    ecx,ecx
00001596  ff d0                             call   rax
00001598  49 8b 84 f7 28 49 00 00           mov    rax,QWORD PTR [r15+rsi*8+0x4928]
00002140  8a ca                             mov    cl,dl
00002142  e9 f9 19 00 00                    jmp    0x3b40
00002147  cc                                int3
00002148  48 89 5c 24 08                    mov    QWORD PTR [rsp+0x8],rbx
0000214d  48 89 6c 24 10                    mov    QWORD PTR [rsp+0x10],rbp
00002152  48 89 74 24 18                    mov    QWORD PTR [rsp+0x18],rsi
00002157  57                                push   rdi
00002158  48 83 ec 20                       sub    rsp,0x20
0000215c  0f b6 c2                          movzx  eax,dl
0000215f  48 8b f1                          mov    rsi,rcx
00002162  ff c8                             dec    eax
00002164  83 f8 02                          cmp    eax,0x2
00002167  73 4d                             jae    0x21b6
00002169  48 8d 2d 90 de ff ff              lea    rbp,[rip+0xffffffffffffde90]        # 0x0
00002170  48 8b 8c c5 d0 48 00 00           mov    rcx,QWORD PTR [rbp+rax*8+0x48d0]
00002178  eb 09                             jmp    0x2183
0000217a  41 3b c0                          cmp    eax,r8d
0000217d  74 1b                             je     0x219a
0000217f  48 83 c1 08                       add    rcx,0x8
00002183  8b 01                             mov    eax,DWORD PTR [rcx]
00002185  85 c0                             test   eax,eax
00002187  75 f1                             jne    0x217a
00002189  32 db                             xor    bl,bl
0000218b  84 db                             test   bl,bl
0000218d  74 27                             je     0x21b6
0000218f  48 8b 05 aa 27 00 00              mov    rax,QWORD PTR [rip+0x27aa]        # 0x4940
00002196  33 ff                             xor    edi,edi
00002198  eb 17                             jmp    0x21b1
0000219a  8a 59 04                          mov    bl,BYTE PTR [rcx+0x4]
0000219d  eb ec                             jmp    0x218b
0000219f  8a d3                             mov    dl,bl
000021a1  48 8b ce                          mov    rcx,rsi
000021a4  ff d0                             call   rax
000021a6  48 8b 84 fd 48 49 00 00           mov    rax,QWORD PTR [rbp+rdi*8+0x4948]
000021ae  48 ff c7                          inc    rdi
000021b1  48 85 c0                          test   rax,rax
000021b4  75 e9                             jne    0x219f
000021b6  48 8b 5c 24 30                    mov    rbx,QWORD PTR [rsp+0x30]
000021bb  48 8b 6c 24 38                    mov    rbp,QWORD PTR [rsp+0x38]
000021c0  48 8b 74 24 40                    mov    rsi,QWORD PTR [rsp+0x40]
000021c5  33 c0                             xor    eax,eax
000021c7  48 83 c4 20                       add    rsp,0x20
000021cb  5f                                pop    rdi
000021cc  c3                                ret
00003b40  8a c1                             mov    al,cl
00003b42  e6 80                             out    0x80,al
00003b44  c3                                ret
