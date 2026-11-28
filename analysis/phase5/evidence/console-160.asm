[ConSplitter.efi] RVA  bytes  instruction
000002a0  48 89 5c 24 08                    mov    QWORD PTR [rsp+0x8],rbx
000002a5  48 89 74 24 10                    mov    QWORD PTR [rsp+0x10],rsi
000002aa  57                                push   rdi
000002ab  48 83 ec 20                       sub    rsp,0x20
000002af  48 8b 72 60                       mov    rsi,QWORD PTR [rdx+0x60]
000002b3  48 8b 42 58                       mov    rax,QWORD PTR [rdx+0x58]
000002b7  48 8b da                          mov    rbx,rdx
000002ba  48 8b f9                          mov    rdi,rcx
000002bd  48 89 0d 4c 5b 00 00              mov    QWORD PTR [rip+0x5b4c],rcx        # 0x5e10
000002c4  48 89 15 4d 5b 00 00              mov    QWORD PTR [rip+0x5b4d],rdx        # 0x5e18
000002cb  48 89 35 4e 5b 00 00              mov    QWORD PTR [rip+0x5b4e],rsi        # 0x5e20
000002d2  48 89 05 4f 5b 00 00              mov    QWORD PTR [rip+0x5b4f],rax        # 0x5e28
000002d9  e8 5a 4c 00 00                    call   0x4f38
000002de  4c 8b 1d 93 5b 00 00              mov    r11,QWORD PTR [rip+0x5b93]        # 0x5e78
000002e5  4d 85 db                          test   r11,r11
000002e8  75 22                             jne    0x30c
000002ea  4c 8d 05 87 5b 00 00              lea    r8,[rip+0x5b87]        # 0x5e78
000002f1  48 8d 0d 98 4f 00 00              lea    rcx,[rip+0x4f98]        # 0x5290
000002f8  33 d2                             xor    edx,edx
000002fa  ff 96 40 01 00 00                 call   QWORD PTR [rsi+0x140]
00000300  48 85 c0                          test   rax,rax
00000303  78 14                             js     0x319
00000305  4c 8b 1d 6c 5b 00 00              mov    r11,QWORD PTR [rip+0x5b6c]        # 0x5e78
0000030c  48 8d 15 7b 5a 00 00              lea    rdx,[rip+0x5a7b]        # 0x5d8e
00000313  49 8b cb                          mov    rcx,r11
00000316  41 ff 13                          call   QWORD PTR [r11]
00000319  48 8b d3                          mov    rdx,rbx
0000031c  48 8b cf                          mov    rcx,rdi
0000031f  e8 38 0b 00 00                    call   0xe5c
00000324  48 8b 5c 24 30                    mov    rbx,QWORD PTR [rsp+0x30]
00000329  48 8b 74 24 38                    mov    rsi,QWORD PTR [rsp+0x38]
0000032e  48 83 c4 20                       add    rsp,0x20
00000332  5f                                pop    rdi
00000333  c3                                ret
00000334  48 83 ec 28                       sub    rsp,0x28
000006dc  44 8a d9                          mov    r11b,cl
000006df  45 0f b6 cb                       movzx  r9d,r11b
000006e3  0f b6 c2                          movzx  eax,dl
000006e6  c1 e0 0f                          shl    eax,0xf
000006e9  41 c1 e1 14                       shl    r9d,0x14
000006ed  44 03 c8                          add    r9d,eax
000006f0  41 0f b6 c0                       movzx  eax,r8b
000006f4  c1 e0 0c                          shl    eax,0xc
000006f7  45 8d 94 01 00 00 00 e0           lea    r10d,[r9+rax*1-0x20000000]
000006ff  41 8b 0a                          mov    ecx,DWORD PTR [r10]
00000702  83 f9 ff                          cmp    ecx,0xffffffff
00000705  75 17                             jne    0x71e
00000707  80 fa 1f                          cmp    dl,0x1f
0000070a  77 12                             ja     0x71e
0000070c  41 80 f8 07                       cmp    r8b,0x7
00000710  77 05                             ja     0x717
00000712  41 fe c0                          inc    r8b
00000715  eb c8                             jmp    0x6df
00000717  45 32 c0                          xor    r8b,r8b
0000071a  fe c2                             inc    dl
0000071c  eb c1                             jmp    0x6df
0000071e  41 8d 42 08                       lea    eax,[r10+0x8]
00000722  8b 00                             mov    eax,DWORD PTR [rax]
00000724  25 00 ff ff ff                    and    eax,0xffffff00
00000729  3d 00 ff ff ff                    cmp    eax,0xffffff00
0000072e  74 1f                             je     0x74f
00000730  3d 00 00 00 03                    cmp    eax,0x3000000
00000735  74 15                             je     0x74c
00000737  3d 00 00 04 06                    cmp    eax,0x6040000
0000073c  75 11                             jne    0x74f
0000073e  41 8d 42 19                       lea    eax,[r10+0x19]
00000742  45 32 c0                          xor    r8b,r8b
00000745  32 d2                             xor    dl,dl
00000747  44 8a 18                          mov    r11b,BYTE PTR [rax]
0000074a  eb 93                             jmp    0x6df
0000074c  b0 01                             mov    al,0x1
0000074e  c3                                ret
0000074f  32 c0                             xor    al,al
00000751  c3                                ret
00000752  cc                                int3
00000753  cc                                int3
00000754  48 89 5c 24 20                    mov    QWORD PTR [rsp+0x20],rbx
00000759  55                                push   rbp
0000075a  56                                push   rsi
0000075b  57                                push   rdi
0000075c  48 83 ec 40                       sub    rsp,0x40
00000760  83 64 24 68 00                    and    DWORD PTR [rsp+0x68],0x0
00000765  b8 a4 eb 00 00                    mov    eax,0xeba4
0000076a  40 32 ff                          xor    dil,dil
0000076d  66 89 44 24 34                    mov    WORD PTR [rsp+0x34],ax
00000772  bd 01 00 00 00                    mov    ebp,0x1
00000777  b8 b5 4b 00 00                    mov    eax,0x4bb5
0000077c  c7 44 24 30 43 d6 87 ec           mov    DWORD PTR [rsp+0x30],0xec87d643
00000784  c6 44 24 38 a1                    mov    BYTE PTR [rsp+0x38],0xa1
00000789  c6 44 24 39 e5                    mov    BYTE PTR [rsp+0x39],0xe5
0000078e  66 89 44 24 36                    mov    WORD PTR [rsp+0x36],ax
00000793  c6 44 24 3a 3f                    mov    BYTE PTR [rsp+0x3a],0x3f
00000798  c6 44 24 3b 3e                    mov    BYTE PTR [rsp+0x3b],0x3e
0000079d  c6 44 24 3c 36                    mov    BYTE PTR [rsp+0x3c],0x36
000007a2  c6 44 24 3d b2                    mov    BYTE PTR [rsp+0x3d],0xb2
000007a7  c6 44 24 3e 0d                    mov    BYTE PTR [rsp+0x3e],0xd
000007ac  c6 44 24 3f a9                    mov    BYTE PTR [rsp+0x3f],0xa9
000007b1  48 89 6c 24 70                    mov    QWORD PTR [rsp+0x70],rbp
000007b6  40 88 7c 24 60                    mov    BYTE PTR [rsp+0x60],dil
000007bb  32 db                             xor    bl,bl
000007bd  0f b6 c3                          movzx  eax,bl
000007c0  c1 e0 0c                          shl    eax,0xc
000007c3  2d 00 80 ff 1f                    sub    eax,0x1fff8000
000007c8  8b 08                             mov    ecx,DWORD PTR [rax]
000007ca  83 f9 ff                          cmp    ecx,0xffffffff
000007cd  74 16                             je     0x7e5
000007cf  44 8a c3                          mov    r8b,bl
000007d2  40 8a d5                          mov    dl,bpl
000007d5  33 c9                             xor    ecx,ecx
000007d7  e8 00 ff ff ff                    call   0x6dc
000007dc  40 0f b6 ff                       movzx  edi,dil
000007e0  84 c0                             test   al,al
000007e2  0f 45 fd                          cmovne edi,ebp
000007e5  40 02 dd                          add    bl,bpl
000007e8  80 fb 02                          cmp    bl,0x2
000007eb  76 d0                             jbe    0x7bd
000007ed  b8 00 00 01 e0                    mov    eax,0xe0010000
000007f2  8b 00                             mov    eax,DWORD PTR [rax]
000007f4  83 f8 ff                          cmp    eax,0xffffffff
000007f7  75 0e                             jne    0x807
000007f9  44 8a c5                          mov    r8b,bpl
000007fc  b2 02                             mov    dl,0x2
000007fe  33 c9                             xor    ecx,ecx
00000800  e8 d7 fe ff ff                    call   0x6dc
00000805  eb 30                             jmp    0x837
00000807  b9 00 ff ff ff                    mov    ecx,0xffffff00
0000080c  b8 08 00 01 e0                    mov    eax,0xe0010008
00000811  8b 00                             mov    eax,DWORD PTR [rax]
00000813  23 c1                             and    eax,ecx
00000815  3b c1                             cmp    eax,ecx
00000817  74 25                             je     0x83e
00000819  3d 00 00 00 03                    cmp    eax,0x3000000
0000081e  74 1b                             je     0x83b
00000820  3d 00 00 04 06                    cmp    eax,0x6040000
00000825  75 0e                             jne    0x835
00000827  b8 19 00 01 e0                    mov    eax,0xe0010019
0000082c  45 33 c0                          xor    r8d,r8d
0000082f  33 d2                             xor    edx,edx
00000831  8a 08                             mov    cl,BYTE PTR [rax]
00000833  eb cb                             jmp    0x800
00000835  32 c0                             xor    al,al
00000837  84 c0                             test   al,al
00000839  74 03                             je     0x83e
0000083b  40 8a fd                          mov    dil,bpl
0000083e  48 8d 1d 5c 52 00 00              lea    rbx,[rip+0x525c]        # 0x5aa1
00000845  be 18 00 00 00                    mov    esi,0x18
0000084a  0f b6 43 01                       movzx  eax,BYTE PTR [rbx+0x1]
0000084e  0f b6 4b ff                       movzx  ecx,BYTE PTR [rbx-0x1]
00000852  c1 e0 0c                          shl    eax,0xc
00000855  c1 e1 14                          shl    ecx,0x14
00000858  03 c8                             add    ecx,eax
0000085a  0f b6 03                          movzx  eax,BYTE PTR [rbx]
0000085d  c1 e0 0f                          shl    eax,0xf
00000860  8d 84 01 00 00 00 e0              lea    eax,[rcx+rax*1-0x20000000]
00000867  8b 00                             mov    eax,DWORD PTR [rax]
00000869  83 f8 ff                          cmp    eax,0xffffffff
0000086c  74 17                             je     0x885
0000086e  44 8a 43 01                       mov    r8b,BYTE PTR [rbx+0x1]
00000872  8a 13                             mov    dl,BYTE PTR [rbx]
00000874  8a 4b ff                          mov    cl,BYTE PTR [rbx-0x1]
00000877  e8 60 fe ff ff                    call   0x6dc
0000087c  40 0f b6 ff                       movzx  edi,dil
00000880  84 c0                             test   al,al
00000882  0f 45 fd                          cmovne edi,ebp
00000885  48 83 c3 03                       add    rbx,0x3
00000889  48 2b f5                          sub    rsi,rbp
0000088c  75 bc                             jne    0x84a
0000088e  48 8d 44 24 60                    lea    rax,[rsp+0x60]
00000893  4c 8d 4c 24 70                    lea    r9,[rsp+0x70]
00000898  4c 8d 44 24 68                    lea    r8,[rsp+0x68]
0000089d  48 89 44 24 20                    mov    QWORD PTR [rsp+0x20],rax
000008a2  48 8b 05 ef 55 00 00              mov    rax,QWORD PTR [rip+0x55ef]        # 0x5e98
000008a9  48 8d 54 24 30                    lea    rdx,[rsp+0x30]
000008ae  48 8d 0d e3 53 00 00              lea    rcx,[rip+0x53e3]        # 0x5c98
000008b5  ff 50 48                          call   QWORD PTR [rax+0x48]
000008b8  44 8b 44 24 68                    mov    r8d,DWORD PTR [rsp+0x68]
000008bd  8d 4e 07                          lea    ecx,[rsi+0x7]
000008c0  48 85 c0                          test   rax,rax
000008c3  8a 44 24 60                       mov    al,BYTE PTR [rsp+0x60]
000008c7  44 0f 48 c1                       cmovs  r8d,ecx
000008cb  44 89 44 24 68                    mov    DWORD PTR [rsp+0x68],r8d
000008d0  84 c0                             test   al,al
000008d2  75 11                             jne    0x8e5
000008d4  0f b6 d0                          movzx  edx,al
000008d7  40 84 ff                          test   dil,dil
000008da  40 0f b6 c7                       movzx  eax,dil
000008de  0f 45 d0                          cmovne edx,eax
000008e1  88 54 24 60                       mov    BYTE PTR [rsp+0x60],dl
000008e5  4c 8b 4c 24 70                    mov    r9,QWORD PTR [rsp+0x70]
000008ea  48 8d 44 24 60                    lea    rax,[rsp+0x60]
000008ef  48 8d 54 24 30                    lea    rdx,[rsp+0x30]
000008f4  48 89 44 24 20                    mov    QWORD PTR [rsp+0x20],rax
000008f9  48 8b 05 98 55 00 00              mov    rax,QWORD PTR [rip+0x5598]        # 0x5e98
00000900  48 8d 0d 91 53 00 00              lea    rcx,[rip+0x5391]        # 0x5c98
00000907  ff 50 58                          call   QWORD PTR [rax+0x58]
0000090a  48 8b 5c 24 78                    mov    rbx,QWORD PTR [rsp+0x78]
0000090f  48 83 c4 40                       add    rsp,0x40
00000913  5f                                pop    rdi
00000914  5e                                pop    rsi
00000915  5d                                pop    rbp
00000916  c3                                ret
00000917  cc                                int3
00000918  4c 8b dc                          mov    r11,rsp
0000091b  49 89 5b 08                       mov    QWORD PTR [r11+0x8],rbx
0000091f  49 89 6b 10                       mov    QWORD PTR [r11+0x10],rbp
00000923  56                                push   rsi
00000924  57                                push   rdi
00000925  41 55                             push   r13
00000927  48 83 ec 50                       sub    rsp,0x50
0000092b  41 83 63 20 00                    and    DWORD PTR [r11+0x20],0x0
00000930  b8 a4 eb 00 00                    mov    eax,0xeba4
00000935  be 02 00 00 00                    mov    esi,0x2
0000093a  66 89 44 24 44                    mov    WORD PTR [rsp+0x44],ax
0000093f  b8 b5 4b 00 00                    mov    eax,0x4bb5
00000944  44 8d 6e ff                       lea    r13d,[rsi-0x1]
00000948  48 8b e9                          mov    rbp,rcx
0000094b  c7 44 24 40 43 d6 87 ec           mov    DWORD PTR [rsp+0x40],0xec87d643
00000953  c6 44 24 48 a1                    mov    BYTE PTR [rsp+0x48],0xa1
00000958  4d 89 6b c8                       mov    QWORD PTR [r11-0x38],r13
0000095c  66 89 44 24 46                    mov    WORD PTR [rsp+0x46],ax
00000961  c6 44 24 49 e5                    mov    BYTE PTR [rsp+0x49],0xe5
00000966  c6 44 24 4a 3f                    mov    BYTE PTR [rsp+0x4a],0x3f
0000096b  c6 44 24 4b 3e                    mov    BYTE PTR [rsp+0x4b],0x3e
00000970  c6 44 24 4c 36                    mov    BYTE PTR [rsp+0x4c],0x36
00000975  c6 44 24 4d b2                    mov    BYTE PTR [rsp+0x4d],0xb2
0000097a  c6 44 24 4e 0d                    mov    BYTE PTR [rsp+0x4e],0xd
0000097f  c6 44 24 4f a9                    mov    BYTE PTR [rsp+0x4f],0xa9
00000984  41 c6 43 18 00                    mov    BYTE PTR [r11+0x18],0x0
00000989  e8 c6 fd ff ff                    call   0x754
0000098e  48 8b 05 03 55 00 00              mov    rax,QWORD PTR [rip+0x5503]        # 0x5e98
00000995  4c 8d 9c 24 80 00 00 00           lea    r11,[rsp+0x80]
0000099d  4c 8d 4c 24 30                    lea    r9,[rsp+0x30]
000009a2  4c 8d 84 24 88 00 00 00           lea    r8,[rsp+0x88]
000009aa  48 8d 54 24 40                    lea    rdx,[rsp+0x40]
000009af  48 8d 0d e2 52 00 00              lea    rcx,[rip+0x52e2]        # 0x5c98
000009b6  4c 89 5c 24 20                    mov    QWORD PTR [rsp+0x20],r11
000009bb  ff 50 48                          call   QWORD PTR [rax+0x48]
000009be  48 8b 1d 83 55 00 00              mov    rbx,QWORD PTR [rip+0x5583]        # 0x5f48
000009c5  eb 25                             jmp    0x9ec
000009c7  48 8b 05 c2 54 00 00              mov    rax,QWORD PTR [rip+0x54c2]        # 0x5e90
000009ce  48 8b 4b 18                       mov    rcx,QWORD PTR [rbx+0x18]
000009d2  4c 8d 44 24 38                    lea    r8,[rsp+0x38]
000009d7  48 8d 15 c2 48 00 00              lea    rdx,[rip+0x48c2]        # 0x52a0
000009de  ff 90 98 00 00 00                 call   QWORD PTR [rax+0x98]
000009e4  48 85 c0                          test   rax,rax
000009e7  79 08                             jns    0x9f1
000009e9  48 8b 1b                          mov    rbx,QWORD PTR [rbx]
000009ec  48 85 db                          test   rbx,rbx
000009ef  75 d6                             jne    0x9c7
000009f1  48 83 3d 47 55 00 00 00           cmp    QWORD PTR [rip+0x5547],0x0        # 0x5f40
000009f9  74 13                             je     0xa0e
000009fb  48 85 c0                          test   rax,rax
000009fe  78 0e                             js     0xa0e
00000a00  80 bc 24 80 00 00 00 00           cmp    BYTE PTR [rsp+0x80],0x0
00000a08  0f 85 d1 00 00 00                 jne    0xadf
00000a0e  48 83 64 24 20 00                 and    QWORD PTR [rsp+0x20],0x0
00000a14  45 33 c9                          xor    r9d,r9d
00000a17  45 33 c0                          xor    r8d,r8d
00000a1a  ba 03 00 03 01                    mov    edx,0x1030003
00000a1f  b9 02 00 00 80                    mov    ecx,0x80000002
00000a24  e8 7b 40 00 00                    call   0x4aa4
00000a29  40 32 ff                          xor    dil,dil
00000a2c  32 db                             xor    bl,bl
00000a2e  0f b6 c3                          movzx  eax,bl
00000a31  b9 00 00 00 e0                    mov    ecx,0xe0000000
00000a36  83 e0 07                          and    eax,0x7
00000a39  83 c8 08                          or     eax,0x8
00000a3c  c1 e0 0c                          shl    eax,0xc
00000a3f  48 98                             cdqe
00000a41  8b 04 08                          mov    eax,DWORD PTR [rax+rcx*1]
00000a44  83 f8 ff                          cmp    eax,0xffffffff
00000a47  74 17                             je     0xa60
00000a49  44 8a c3                          mov    r8b,bl
00000a4c  41 8a d5                          mov    dl,r13b
00000a4f  33 c9                             xor    ecx,ecx
00000a51  e8 86 fc ff ff                    call   0x6dc
00000a56  40 0f b6 ff                       movzx  edi,dil
00000a5a  84 c0                             test   al,al
00000a5c  41 0f 45 fd                       cmovne edi,r13d
00000a60  41 02 dd                          add    bl,r13b
00000a63  40 3a de                          cmp    bl,sil
00000a66  76 c6                             jbe    0xa2e
00000a68  b8 00 00 01 e0                    mov    eax,0xe0010000
00000a6d  8b 00                             mov    eax,DWORD PTR [rax]
00000a6f  83 f8 ff                          cmp    eax,0xffffffff
00000a72  75 0f                             jne    0xa83
00000a74  45 8a c5                          mov    r8b,r13b
00000a77  40 8a d6                          mov    dl,sil
00000a7a  33 c9                             xor    ecx,ecx
00000a7c  e8 5b fc ff ff                    call   0x6dc
00000a81  eb 35                             jmp    0xab8
00000a83  b9 00 ff ff ff                    mov    ecx,0xffffff00
00000a88  b8 08 00 01 e0                    mov    eax,0xe0010008
00000a8d  8b 00                             mov    eax,DWORD PTR [rax]
00000a8f  23 c1                             and    eax,ecx
00000a91  3b c1                             cmp    eax,ecx
00000a93  74 21                             je     0xab6
00000a95  3d 00 00 00 03                    cmp    eax,0x3000000
00000a9a  75 05                             jne    0xaa1
00000a9c  41 8a c5                          mov    al,r13b
00000a9f  eb 17                             jmp    0xab8
00000aa1  3d 00 00 04 06                    cmp    eax,0x6040000
00000aa6  75 0e                             jne    0xab6
00000aa8  b8 19 00 01 e0                    mov    eax,0xe0010019
00000aad  45 33 c0                          xor    r8d,r8d
00000ab0  33 d2                             xor    edx,edx
00000ab2  8a 08                             mov    cl,BYTE PTR [rax]
00000ab4  eb c6                             jmp    0xa7c
00000ab6  32 c0                             xor    al,al
00000ab8  41 3a fd                          cmp    dil,r13b
00000abb  74 09                             je     0xac6
00000abd  40 84 ff                          test   dil,dil
00000ac0  75 13                             jne    0xad5
00000ac2  84 c0                             test   al,al
00000ac4  75 0f                             jne    0xad5
00000ac6  e8 25 23 00 00                    call   0x2df0
00000acb  e8 70 23 00 00                    call   0x2e40
00000ad0  49 2b f5                          sub    rsi,r13
00000ad3  75 f6                             jne    0xacb
00000ad5  80 bc 24 80 00 00 00 00           cmp    BYTE PTR [rsp+0x80],0x0
00000add  74 04                             je     0xae3
00000adf  32 db                             xor    bl,bl
00000ae1  eb 03                             jmp    0xae6
00000ae3  41 8a dd                          mov    bl,r13b
00000ae6  4c 8b 4c 24 30                    mov    r9,QWORD PTR [rsp+0x30]
00000aeb  44 8b 84 24 88 00 00 00           mov    r8d,DWORD PTR [rsp+0x88]
00000af3  48 8d 84 24 80 00 00 00           lea    rax,[rsp+0x80]
00000afb  48 89 44 24 20                    mov    QWORD PTR [rsp+0x20],rax
00000b00  48 8b 05 91 53 00 00              mov    rax,QWORD PTR [rip+0x5391]        # 0x5e98
00000b07  48 8d 54 24 40                    lea    rdx,[rsp+0x40]
00000b0c  48 8d 0d 85 51 00 00              lea    rcx,[rip+0x5185]        # 0x5c98
00000b13  c6 84 24 80 00 00 00 00           mov    BYTE PTR [rsp+0x80],0x0
00000b1b  ff 50 58                          call   QWORD PTR [rax+0x58]
00000b1e  84 db                             test   bl,bl
00000b20  74 2c                             je     0xb4e
00000b22  bb eb 00 00 00                    mov    ebx,0xeb
00000b27  b9 c0 27 09 00                    mov    ecx,0x927c0
00000b2c  8b d3                             mov    edx,ebx
00000b2e  b0 ff                             mov    al,0xff
00000b30  ee                                out    dx,al
00000b31  ee                                out    dx,al
00000b32  41 2b cd                          sub    ecx,r13d
00000b35  75 f5                             jne    0xb2c
00000b37  e8 b4 22 00 00                    call   0x2df0
00000b3c  41 bb 02 00 00 00                 mov    r11d,0x2
00000b42  e8 f9 22 00 00                    call   0x2e40
00000b47  4d 2b dd                          sub    r11,r13
00000b4a  75 f6                             jne    0xb42
00000b4c  eb d9                             jmp    0xb27
00000b4e  48 83 64 24 28 00                 and    QWORD PTR [rsp+0x28],0x0
00000b54  48 8d 05 25 4f 00 00              lea    rax,[rip+0x4f25]        # 0x5a80
00000b5b  4c 8d 0d 1e 47 00 00              lea    r9,[rip+0x471e]        # 0x5280
00000b62  48 89 44 24 20                    mov    QWORD PTR [rsp+0x20],rax
00000b67  48 8b 05 22 53 00 00              mov    rax,QWORD PTR [rip+0x5322]        # 0x5e90
00000b6e  4c 8d 05 bb 4d 00 00              lea    r8,[rip+0x4dbb]        # 0x5930
00000b75  48 8d 15 94 46 00 00              lea    rdx,[rip+0x4694]        # 0x5210
00000b7c  48 8d 0d dd 51 00 00              lea    rcx,[rip+0x51dd]        # 0x5d60
00000b83  ff 90 48 01 00 00                 call   QWORD PTR [rax+0x148]
00000b89  48 8b 05 00 53 00 00              mov    rax,QWORD PTR [rip+0x5300]        # 0x5e90
00000b90  48 8b cd                          mov    rcx,rbp
00000b93  ff 50 70                          call   QWORD PTR [rax+0x70]
00000b96  48 8b 5c 24 70                    mov    rbx,QWORD PTR [rsp+0x70]
00000b9b  48 8b 6c 24 78                    mov    rbp,QWORD PTR [rsp+0x78]
00000ba0  48 83 c4 50                       add    rsp,0x50
00000ba4  41 5d                             pop    r13
00000ba6  5f                                pop    rdi
00000ba7  5e                                pop    rsi
00000ba8  c3                                ret
00001028  48 89 2d 11 4f 00 00              mov    QWORD PTR [rip+0x4f11],rbp        # 0x5f40
0000102f  48 89 2d 92 4e 00 00              mov    QWORD PTR [rip+0x4e92],rbp        # 0x5ec8
00001036  48 89 2d 93 4e 00 00              mov    QWORD PTR [rip+0x4e93],rbp        # 0x5ed0
0000103d  48 89 2d 7c 4e 00 00              mov    QWORD PTR [rip+0x4e7c],rbp        # 0x5ec0
00001044  48 89 2d bd 4e 00 00              mov    QWORD PTR [rip+0x4ebd],rbp        # 0x5f08
0000104b  48 8d 44 24 68                    lea    rax,[rsp+0x68]
00001050  4c 8d 4c 24 60                    lea    r9,[rsp+0x60]
00001055  48 8d 15 bc f8 ff ff              lea    rdx,[rip+0xfffffffffffff8bc]        # 0x918
0000105c  48 8d 0d a5 4a 00 00              lea    rcx,[rip+0x4aa5]        # 0x5b08
00001063  45 33 c0                          xor    r8d,r8d
00001066  48 89 2d a3 4e 00 00              mov    QWORD PTR [rip+0x4ea3],rbp        # 0x5f10
0000106d  48 89 44 24 20                    mov    QWORD PTR [rsp+0x20],rax
00001072  48 89 2d 87 4e 00 00              mov    QWORD PTR [rip+0x4e87],rbp        # 0x5f00
00001079  48 89 2d a8 4e 00 00              mov    QWORD PTR [rip+0x4ea8],rbp        # 0x5f28
00001080  48 89 2d a9 4e 00 00              mov    QWORD PTR [rip+0x4ea9],rbp        # 0x5f30
00001087  48 89 2d 92 4e 00 00              mov    QWORD PTR [rip+0x4e92],rbp        # 0x5f20
0000108e  e8 15 3d 00 00                    call   0x4da8
00002df0  ba 43 00 00 00                    mov    edx,0x43
00002df5  b0 b6                             mov    al,0xb6
00002df7  ee                                out    dx,al
00002df8  ba 42 00 00 00                    mov    edx,0x42
00002dfd  33 c0                             xor    eax,eax
00002dff  ee                                out    dx,al
00002e00  b0 05                             mov    al,0x5
00002e02  ee                                out    dx,al
00002e03  44 8d 4a 1f                       lea    r9d,[rdx+0x1f]
00002e07  41 8b d1                          mov    edx,r9d
00002e0a  ec                                in     al,dx
00002e0b  0c 03                             or     al,0x3
00002e0d  ee                                out    dx,al
00002e0e  b9 e0 93 04 00                    mov    ecx,0x493e0
00002e13  41 b8 eb 00 00 00                 mov    r8d,0xeb
00002e19  41 8b d0                          mov    edx,r8d
00002e1c  b0 ff                             mov    al,0xff
00002e1e  ee                                out    dx,al
00002e1f  ee                                out    dx,al
00002e20  83 e9 01                          sub    ecx,0x1
00002e23  75 f4                             jne    0x2e19
00002e25  41 8b d1                          mov    edx,r9d
00002e28  ec                                in     al,dx
00002e29  24 fc                             and    al,0xfc
00002e2b  ee                                out    dx,al
00002e2c  b9 f0 49 02 00                    mov    ecx,0x249f0
00002e31  41 8b d0                          mov    edx,r8d
00002e34  b0 ff                             mov    al,0xff
00002e36  ee                                out    dx,al
00002e37  ee                                out    dx,al
00002e38  83 e9 01                          sub    ecx,0x1
00002e3b  75 f4                             jne    0x2e31
00002e3d  f3 c3                             repz ret
00002e3f  cc                                int3
00002e40  ba 43 00 00 00                    mov    edx,0x43
00002e45  b0 b6                             mov    al,0xb6
00002e47  ee                                out    dx,al
00002e48  ba 42 00 00 00                    mov    edx,0x42
00002e4d  33 c0                             xor    eax,eax
00002e4f  ee                                out    dx,al
00002e50  b0 05                             mov    al,0x5
00002e52  ee                                out    dx,al
00002e53  44 8d 52 1f                       lea    r10d,[rdx+0x1f]
00002e57  41 8b d2                          mov    edx,r10d
00002e5a  ec                                in     al,dx
00002e5b  0c 03                             or     al,0x3
00002e5d  ee                                out    dx,al
00002e5e  b9 f0 49 02 00                    mov    ecx,0x249f0
00002e63  41 b9 eb 00 00 00                 mov    r9d,0xeb
00002e69  44 8b c1                          mov    r8d,ecx
00002e6c  41 8b d1                          mov    edx,r9d
00002e6f  b0 ff                             mov    al,0xff
00002e71  ee                                out    dx,al
00002e72  ee                                out    dx,al
00002e73  41 83 e8 01                       sub    r8d,0x1
00002e77  75 f3                             jne    0x2e6c
00002e79  41 8b d2                          mov    edx,r10d
00002e7c  ec                                in     al,dx
00002e7d  24 fc                             and    al,0xfc
00002e7f  ee                                out    dx,al
00002e80  41 8b d1                          mov    edx,r9d
00002e83  b0 ff                             mov    al,0xff
00002e85  ee                                out    dx,al
00002e86  ee                                out    dx,al
00002e87  83 e9 01                          sub    ecx,0x1
00002e8a  75 f4                             jne    0x2e80
00002e8c  f3 c3                             repz ret
00004a20  48 83 ec 28                       sub    rsp,0x28
00004a24  33 c0                             xor    eax,eax
00004a26  38 05 5b 13 00 00                 cmp    BYTE PTR [rip+0x135b],al        # 0x5d87
00004a2c  74 42                             je     0x4a70
00004a2e  48 39 05 0b 14 00 00              cmp    QWORD PTR [rip+0x140b],rax        # 0x5e40
00004a35  75 67                             jne    0x4a9e
00004a37  38 05 48 13 00 00                 cmp    BYTE PTR [rip+0x1348],al        # 0x5d85
00004a3d  75 25                             jne    0x4a64
00004a3f  4c 8b 0d 5a 14 00 00              mov    r9,QWORD PTR [rip+0x145a]        # 0x5ea0
00004a46  4c 3b c8                          cmp    r9,rax
00004a49  74 19                             je     0x4a64
00004a4b  4c 8d 05 ee 13 00 00              lea    r8,[rip+0x13ee]        # 0x5e40
00004a52  48 8d 0d 6f 0d 00 00              lea    rcx,[rip+0xd6f]        # 0x57c8
00004a59  33 d2                             xor    edx,edx
00004a5b  41 ff 91 d0 00 00 00              call   QWORD PTR [r9+0xd0]
00004a62  eb 3a                             jmp    0x4a9e
00004a64  48 b8 03 00 00 00 00 00 00 80     movabs rax,0x8000000000000003
00004a6e  eb 2e                             jmp    0x4a9e
00004a70  48 39 05 b9 13 00 00              cmp    QWORD PTR [rip+0x13b9],rax        # 0x5e30
00004a77  75 25                             jne    0x4a9e
00004a79  38 05 06 13 00 00                 cmp    BYTE PTR [rip+0x1306],al        # 0x5d85
00004a7f  75 e3                             jne    0x4a64
00004a81  48 8b 05 08 14 00 00              mov    rax,QWORD PTR [rip+0x1408]        # 0x5e90
00004a88  4c 8d 05 a1 13 00 00              lea    r8,[rip+0x13a1]        # 0x5e30
00004a8f  48 8d 0d 52 0d 00 00              lea    rcx,[rip+0xd52]        # 0x57e8
00004a96  33 d2                             xor    edx,edx
00004a98  ff 90 40 01 00 00                 call   QWORD PTR [rax+0x140]
00004a9e  48 83 c4 28                       add    rsp,0x28
00004aa2  c3                                ret
00004aa3  cc                                int3
00004aa4  40 53                             rex push rbx
00004aa6  48 83 ec 30                       sub    rsp,0x30
00004aaa  80 3d d6 12 00 00 00              cmp    BYTE PTR [rip+0x12d6],0x0        # 0x5d87
00004ab1  8b da                             mov    ebx,edx
00004ab3  74 36                             je     0x4aeb
00004ab5  48 8b 05 84 13 00 00              mov    rax,QWORD PTR [rip+0x1384]        # 0x5e40
00004abc  48 85 c0                          test   rax,rax
00004abf  75 0c                             jne    0x4acd
00004ac1  48 b8 0e 00 00 00 00 00 00 80     movabs rax,0x800000000000000e
00004acb  eb 44                             jmp    0x4b11
00004acd  48 83 64 24 28 00                 and    QWORD PTR [rsp+0x28],0x0
00004ad3  48 83 64 24 20 00                 and    QWORD PTR [rsp+0x20],0x0
00004ad9  44 8b c2                          mov    r8d,edx
00004adc  ba 02 00 00 80                    mov    edx,0x80000002
00004ae1  45 33 c9                          xor    r9d,r9d
00004ae4  48 8b c8                          mov    rcx,rax
00004ae7  ff 10                             call   QWORD PTR [rax]
00004ae9  eb 26                             jmp    0x4b11
00004aeb  e8 30 ff ff ff                    call   0x4a20
00004af0  48 85 c0                          test   rax,rax
00004af3  78 1c                             js     0x4b11
00004af5  48 8b 05 34 13 00 00              mov    rax,QWORD PTR [rip+0x1334]        # 0x5e30
00004afc  48 83 64 24 20 00                 and    QWORD PTR [rsp+0x20],0x0
00004b02  45 33 c9                          xor    r9d,r9d
00004b05  45 33 c0                          xor    r8d,r8d
00004b08  8b d3                             mov    edx,ebx
00004b0a  b9 02 00 00 80                    mov    ecx,0x80000002
00004b0f  ff 10                             call   QWORD PTR [rax]
00004b11  48 83 c4 30                       add    rsp,0x30
00004b15  5b                                pop    rbx
00004b16  c3                                ret
00004da8  48 89 5c 24 08                    mov    QWORD PTR [rsp+0x8],rbx
00004dad  57                                push   rdi
00004dae  48 83 ec 30                       sub    rsp,0x30
00004db2  48 8b 05 d7 10 00 00              mov    rax,QWORD PTR [rip+0x10d7]        # 0x5e90
00004db9  49 8b d9                          mov    rbx,r9
00004dbc  45 33 c9                          xor    r9d,r9d
00004dbf  4c 8b c2                          mov    r8,rdx
00004dc2  48 8b f9                          mov    rdi,rcx
00004dc5  41 8d 51 08                       lea    edx,[r9+0x8]
00004dc9  b9 00 02 00 00                    mov    ecx,0x200
00004dce  48 89 5c 24 20                    mov    QWORD PTR [rsp+0x20],rbx
00004dd3  ff 50 50                          call   QWORD PTR [rax+0x50]
00004dd6  48 85 c0                          test   rax,rax
00004dd9  78 18                             js     0x4df3
00004ddb  48 8b 05 ae 10 00 00              mov    rax,QWORD PTR [rip+0x10ae]        # 0x5e90
00004de2  4c 8b 44 24 60                    mov    r8,QWORD PTR [rsp+0x60]
00004de7  48 8b 13                          mov    rdx,QWORD PTR [rbx]
00004dea  48 8b cf                          mov    rcx,rdi
00004ded  ff 90 a8 00 00 00                 call   QWORD PTR [rax+0xa8]
00004df3  48 8b 5c 24 40                    mov    rbx,QWORD PTR [rsp+0x40]
00004df8  48 83 c4 30                       add    rsp,0x30
00004dfc  5f                                pop    rdi
00004dfd  c3                                ret

[Bds.efi] RVA  bytes  instruction
0000178c  48 83 ec 38                       sub    rsp,0x38
00001790  48 83 64 24 20 00                 and    QWORD PTR [rsp+0x20],0x0
00001796  45 33 c9                          xor    r9d,r9d
00001799  45 33 c0                          xor    r8d,r8d
0000179c  41 8d 49 01                       lea    ecx,[r9+0x1]
000017a0  ba 00 00 03 01                    mov    edx,0x1030000
000017a5  e8 6e 4a 00 00                    call   0x6218
000017aa  48 83 c4 38                       add    rsp,0x38
000017ae  c3                                ret
0000196c  40 53                             rex push rbx
0000196e  48 83 ec 30                       sub    rsp,0x30
00001972  48 83 64 24 40 00                 and    QWORD PTR [rsp+0x40],0x0
00001978  48 8b da                          mov    rbx,rdx
0000197b  48 85 c9                          test   rcx,rcx
0000197e  74 2e                             je     0x19ae
00001980  48 8b 05 29 5f 01 00              mov    rax,QWORD PTR [rip+0x15f29]        # 0x178b0
00001987  48 83 64 24 20 00                 and    QWORD PTR [rsp+0x20],0x0
0000198d  4c 8d 4c 24 40                    lea    r9,[rsp+0x40]
00001992  48 8d 15 a7 42 01 00              lea    rdx,[rip+0x142a7]        # 0x15c40
00001999  45 33 c0                          xor    r8d,r8d
0000199c  ff 50 48                          call   QWORD PTR [rax+0x48]
0000199f  48 b9 0e 00 00 00 00 00 00 80     movabs rcx,0x800000000000000e
000019a9  48 3b c1                          cmp    rax,rcx
000019ac  74 39                             je     0x19e7
000019ae  48 8b 05 f3 5e 01 00              mov    rax,QWORD PTR [rip+0x15ef3]        # 0x178a8
000019b5  4c 8d 44 24 50                    lea    r8,[rsp+0x50]
000019ba  33 d2                             xor    edx,edx
000019bc  48 8b cb                          mov    rcx,rbx
000019bf  ff 90 40 01 00 00                 call   QWORD PTR [rax+0x140]
000019c5  48 85 c0                          test   rax,rax
000019c8  79 1d                             jns    0x19e7
000019ca  48 8b 05 d7 5e 01 00              mov    rax,QWORD PTR [rip+0x15ed7]        # 0x178a8
000019d1  48 8d 0d f0 5e 01 00              lea    rcx,[rip+0x15ef0]        # 0x178c8
000019d8  45 33 c9                          xor    r9d,r9d
000019db  45 33 c0                          xor    r8d,r8d
000019de  48 8b d3                          mov    rdx,rbx
000019e1  ff 90 80 00 00 00                 call   QWORD PTR [rax+0x80]
000019e7  48 83 c4 30                       add    rsp,0x30
000019eb  5b                                pop    rbx
000019ec  c3                                ret
000019fc  48 8d 15 6d 42 01 00              lea    rdx,[rip+0x1426d]        # 0x15c70
00001a03  48 8d 0d ae 44 01 00              lea    rcx,[rip+0x144ae]        # 0x15eb8
00001a0a  e9 5d ff ff ff                    jmp    0x196c
00001c2a  48 8d 15 3f 40 01 00              lea    rdx,[rip+0x1403f]        # 0x15c70
00001c31  33 c9                             xor    ecx,ecx
00001c33  e8 34 fd ff ff                    call   0x196c
0000d85a  48 8d 15 0f 84 00 00              lea    rdx,[rip+0x840f]        # 0x15c70
0000d861  48 8d 0d 50 86 00 00              lea    rcx,[rip+0x8650]        # 0x15eb8
0000d868  e8 ff 40 ff ff                    call   0x196c

[StatusCodeDxe.efi] RVA  bytes  instruction
00001714  e8 47 fd ff ff                    call   0x1460
00001719  48 8b 05 30 32 00 00              mov    rax,QWORD PTR [rip+0x3230]        # 0x4950
00001720  33 f6                             xor    esi,esi
00001722  4c 8d 3d d7 e8 ff ff              lea    r15,[rip+0xffffffffffffe8d7]        # 0x0
00001729  eb 14                             jmp    0x173f
0000172b  44 8b c3                          mov    r8d,ebx
0000172e  8b d7                             mov    edx,edi
00001730  33 c9                             xor    ecx,ecx
00001732  ff d0                             call   rax
00001734  49 8b 84 f7 58 49 00 00           mov    rax,QWORD PTR [r15+rsi*8+0x4958]
0000173c  48 ff c6                          inc    rsi
0000173f  48 85 c0                          test   rax,rax
00001742  75 e7                             jne    0x172b
000022dc  8a ca                             mov    cl,dl
000022de  e9 9d 1a 00 00                    jmp    0x3d80
000022e3  cc                                int3
000022e4  48 89 5c 24 08                    mov    QWORD PTR [rsp+0x8],rbx
000022e9  48 89 6c 24 10                    mov    QWORD PTR [rsp+0x10],rbp
000022ee  48 89 74 24 18                    mov    QWORD PTR [rsp+0x18],rsi
000022f3  57                                push   rdi
000022f4  48 83 ec 20                       sub    rsp,0x20
000022f8  0f b6 c2                          movzx  eax,dl
000022fb  48 8b f1                          mov    rsi,rcx
000022fe  ff c8                             dec    eax
00002300  83 f8 02                          cmp    eax,0x2
00002303  73 4d                             jae    0x2352
00002305  48 8d 2d f4 dc ff ff              lea    rbp,[rip+0xffffffffffffdcf4]        # 0x0
0000230c  48 8b 8c c5 00 49 00 00           mov    rcx,QWORD PTR [rbp+rax*8+0x4900]
00002314  eb 09                             jmp    0x231f
00002316  41 3b c0                          cmp    eax,r8d
00002319  74 1b                             je     0x2336
0000231b  48 83 c1 08                       add    rcx,0x8
0000231f  8b 01                             mov    eax,DWORD PTR [rcx]
00002321  85 c0                             test   eax,eax
00002323  75 f1                             jne    0x2316
00002325  32 db                             xor    bl,bl
00002327  84 db                             test   bl,bl
00002329  74 27                             je     0x2352
0000232b  48 8b 05 3e 26 00 00              mov    rax,QWORD PTR [rip+0x263e]        # 0x4970
00002332  33 ff                             xor    edi,edi
00002334  eb 17                             jmp    0x234d
00002336  8a 59 04                          mov    bl,BYTE PTR [rcx+0x4]
00002339  eb ec                             jmp    0x2327
0000233b  8a d3                             mov    dl,bl
0000233d  48 8b ce                          mov    rcx,rsi
00002340  ff d0                             call   rax
00002342  48 8b 84 fd 78 49 00 00           mov    rax,QWORD PTR [rbp+rdi*8+0x4978]
0000234a  48 ff c7                          inc    rdi
0000234d  48 85 c0                          test   rax,rax
00002350  75 e9                             jne    0x233b
00002352  48 8b 5c 24 30                    mov    rbx,QWORD PTR [rsp+0x30]
00002357  48 8b 6c 24 38                    mov    rbp,QWORD PTR [rsp+0x38]
0000235c  48 8b 74 24 40                    mov    rsi,QWORD PTR [rsp+0x40]
00002361  33 c0                             xor    eax,eax
00002363  48 83 c4 20                       add    rsp,0x20
00002367  5f                                pop    rdi
00002368  c3                                ret
00003d80  8a c1                             mov    al,cl
00003d82  e6 80                             out    0x80,al
00003d84  c3                                ret

[NbDxe.efi] RVA  bytes  instruction
00000809  48 8d 15 b4 01 00 00              lea    rdx,[rip+0x1b4]        # 0x9c4
00000810  48 8d 0d 19 32 00 00              lea    rcx,[rip+0x3219]        # 0x3a30
00000817  4c 8b cb                          mov    r9,rbx
0000081a  45 33 c0                          xor    r8d,r8d
0000081d  4c 89 5c 24 20                    mov    QWORD PTR [rsp+0x20],r11
00000822  e8 65 0f 00 00                    call   0x178c
000009c4  48 8b 05 85 39 00 00              mov    rax,QWORD PTR [rip+0x3985]        # 0x4350
000009cb  48 ff 60 70                       rex.W jmp QWORD PTR [rax+0x70]
