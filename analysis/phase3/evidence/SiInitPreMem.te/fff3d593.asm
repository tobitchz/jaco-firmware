fff3d593 55 PUSH EBP
fff3d594 8bec MOV EBP,ESP
fff3d596 83e4f8 AND ESP,0xfffffff8
fff3d599 83ec20 SUB ESP,0x20
fff3d59c 8b4630 MOV EAX,dword ptr [ESI + 0x30]
fff3d59f 83c010 ADD EAX,0x10
fff3d5a2 8b00 MOV EAX,dword ptr [EAX]
fff3d5a4 2500f0ffff AND EAX,0xfffff000
fff3d5a9 53 PUSH EBX
fff3d5aa 57 PUSH EDI
fff3d5ab 8b7e30 MOV EDI,dword ptr [ESI + 0x30]
fff3d5ae 89442414 MOV dword ptr [ESP + 0x14],EAX
fff3d5b2 0fb7462c MOVZX EAX,word ptr [ESI + 0x2c]
fff3d5b6 8d4830 LEA ECX,[EAX + 0x30]
fff3d5b9 668bd1 MOV DX,CX
fff3d5bc ed IN EAX,DX
fff3d5bd 894c2420 MOV dword ptr [ESP + 0x20],ECX
fff3d5c1 89442424 MOV dword ptr [ESP + 0x24],EAX
fff3d5c5 83e0fe AND EAX,0xfffffffe
fff3d5c8 ef OUT DX,EAX
fff3d5c9 8a87dc000000 MOV AL,byte ptr [EDI + 0xdc]
fff3d5cf 240c AND AL,0xc
fff3d5d1 837d0c01 CMP dword ptr [EBP + 0xc],0x1
fff3d5d5 8844240b MOV byte ptr [ESP + 0xb],AL
fff3d5d9 7406 JZ 0xfff3d5e1
fff3d5db 837d0c02 CMP dword ptr [EBP + 0xc],0x2
fff3d5df 7530 JNZ 0xfff3d611
fff3d5e1 b8dcd00fe0 MOV EAX,0xe00fd0dc
fff3d5e6 f60020 TEST byte ptr [EAX],0x20
fff3d5e9 740d JZ 0xfff3d5f8
fff3d5eb c74424100f000080 MOV dword ptr [ESP + 0x10],0x8000000f
fff3d5f3 e969020000 JMP 0xfff3d861
fff3d5f8 8a00 MOV AL,byte ptr [EAX]
fff3d5fa 0c01 OR AL,0x1
fff3d5fc a2dcd00fe0 MOV [0xe00fd0dc],AL
fff3d601 8a87dc000000 MOV AL,byte ptr [EDI + 0xdc]
fff3d607 24f7 AND AL,0xf7
fff3d609 0c04 OR AL,0x4
fff3d60b 8887dc000000 MOV byte ptr [EDI + 0xdc],AL
fff3d611 33db XOR EBX,EBX
fff3d613 53 PUSH EBX
fff3d614 ff742418 PUSH dword ptr [ESP + 0x18]
fff3d618 56 PUSH ESI
fff3d619 e883020000 CALL 0xfff3d8a1
fff3d61e 83c40c ADD ESP,0xc
fff3d621 84c0 TEST AL,AL
fff3d623 0f8430020000 JZ 0xfff3d859
fff3d629 8d44241c LEA EAX,[ESP + 0x1c]
fff3d62d 50 PUSH EAX
fff3d62e 8d44241c LEA EAX,[ESP + 0x1c]
fff3d632 50 PUSH EAX
fff3d633 ff7508 PUSH dword ptr [EBP + 0x8]
fff3d636 56 PUSH ESI
fff3d637 e851feffff CALL 0xfff3d48d
fff3d63c 83c410 ADD ESP,0x10
fff3d63f 3bc3 CMP EAX,EBX
fff3d641 89442410 MOV dword ptr [ESP + 0x10],EAX
fff3d645 0f8c16020000 JL 0xfff3d861
fff3d64b 8b542418 MOV EDX,dword ptr [ESP + 0x18]
fff3d64f 8b4510 MOV EAX,dword ptr [EBP + 0x10]
fff3d652 8b4d14 MOV ECX,dword ptr [EBP + 0x14]
fff3d655 03d0 ADD EDX,EAX
fff3d657 03c1 ADD EAX,ECX
fff3d659 89542418 MOV dword ptr [ESP + 0x18],EDX
fff3d65d 3b44241c CMP EAX,dword ptr [ESP + 0x1c]
fff3d661 760d JBE 0xfff3d670
fff3d663 c744241002000080 MOV dword ptr [ESP + 0x10],0x80000002
fff3d66b e9f1010000 JMP 0xfff3d861
fff3d670 8b450c MOV EAX,dword ptr [EBP + 0xc]
fff3d673 2bc3 SUB EAX,EBX
fff3d675 895c240c MOV dword ptr [ESP + 0xc],EBX
fff3d679 745e JZ 0xfff3d6d9
fff3d67b 48 DEC EAX
fff3d67c 7451 JZ 0xfff3d6cf
fff3d67e 48 DEC EAX
fff3d67f 7434 JZ 0xfff3d6b5
fff3d681 48 DEC EAX
fff3d682 7427 JZ 0xfff3d6ab
fff3d684 48 DEC EAX
fff3d685 741a JZ 0xfff3d6a1
fff3d687 48 DEC EAX
fff3d688 740d JZ 0xfff3d697
fff3d68a 48 DEC EAX
fff3d68b 75d6 JNZ 0xfff3d663
fff3d68d c744240c00001000 MOV dword ptr [ESP + 0xc],0x100000
fff3d695 eb46 JMP 0xfff3d6dd
fff3d697 c744240c00000e00 MOV dword ptr [ESP + 0xc],0xe0000
fff3d69f eb3c JMP 0xfff3d6dd
fff3d6a1 c744240c00000c00 MOV dword ptr [ESP + 0xc],0xc0000
fff3d6a9 eb32 JMP 0xfff3d6dd
fff3d6ab c744240c00000a00 MOV dword ptr [ESP + 0xc],0xa0000
fff3d6b3 eb28 JMP 0xfff3d6dd
fff3d6b5 b8ff0f0000 MOV EAX,0xfff
fff3d6ba 85c8 TEST EAX,ECX
fff3d6bc 7504 JNZ 0xfff3d6c2
fff3d6be 85d0 TEST EAX,EDX
fff3d6c0 741b JZ 0xfff3d6dd
fff3d6c2 c744241002000080 MOV dword ptr [ESP + 0x10],0x80000002
fff3d6ca e99e010000 JMP 0xfff3d86d
fff3d6cf c744240c00000400 MOV dword ptr [ESP + 0xc],0x40000
fff3d6d7 eb04 JMP 0xfff3d6dd
fff3d6d9 895c240c MOV dword ptr [ESP + 0xc],EBX
fff3d6dd 837d0c00 CMP dword ptr [EBP + 0xc],0x0
fff3d6e1 8b5d14 MOV EBX,dword ptr [EBP + 0x14]
fff3d6e4 740c JZ 0xfff3d6f2
fff3d6e6 837d0c01 CMP dword ptr [EBP + 0xc],0x1
fff3d6ea 7406 JZ 0xfff3d6f2
fff3d6ec 837d0c03 CMP dword ptr [EBP + 0xc],0x3
fff3d6f0 7529 JNZ 0xfff3d71b
fff3d6f2 8d8200010000 LEA EAX,[EDX + 0x100]
fff3d6f8 2500ffffff AND EAX,0xffffff00
fff3d6fd 8d0c1a LEA ECX,[EDX + EBX*0x1]
fff3d700 3bc8 CMP ECX,EAX
fff3d702 7604 JBE 0xfff3d708
fff3d704 2bc2 SUB EAX,EDX
fff3d706 8bd8 MOV EBX,EAX
fff3d708 83fb40 CMP EBX,0x40
fff3d70b 7205 JC 0xfff3d712
fff3d70d 6a40 PUSH 0x40
fff3d70f 5b POP EBX
fff3d710 eb09 JMP 0xfff3d71b
fff3d712 8bc3 MOV EAX,EBX
fff3d714 83e0f8 AND EAX,0xfffffff8
fff3d717 7402 JZ 0xfff3d71b
fff3d719 8bd8 MOV EBX,EAX
fff3d71b 837d0c02 CMP dword ptr [EBP + 0xc],0x2
fff3d71f 7533 JNZ 0xfff3d754
fff3d721 f745140000ffff TEST dword ptr [EBP + 0x14],0xffff0000
fff3d728 745f JZ 0xfff3d789
fff3d72a 0fb74514 MOVZX EAX,word ptr [EBP + 0x14]
fff3d72e 85c0 TEST EAX,EAX
fff3d730 7557 JNZ 0xfff3d789
fff3d732 0fb7c2 MOVZX EAX,DX
fff3d735 85c0 TEST EAX,EAX
fff3d737 7550 JNZ 0xfff3d789
fff3d739 3b564c CMP EDX,dword ptr [ESI + 0x4c]
fff3d73c 7342 JNC 0xfff3d780
fff3d73e f7463800000020 TEST dword ptr [ESI + 0x38],0x20000000
fff3d745 7442 JZ 0xfff3d789
fff3d747 bb00000100 MOV EBX,0x10000
fff3d74c c744240c00000800 MOV dword ptr [ESP + 0xc],0x80000
fff3d754 837d0c01 CMP dword ptr [EBP + 0xc],0x1
fff3d758 7406 JZ 0xfff3d760
fff3d75a 837d0c05 CMP dword ptr [EBP + 0xc],0x5
fff3d75e 7555 JNZ 0xfff3d7b5
fff3d760 33c0 XOR EAX,EAX
fff3d762 f6c307 TEST BL,0x7
fff3d765 7431 JZ 0xfff3d798
fff3d767 85db TEST EBX,EBX
fff3d769 764a JBE 0xfff3d7b5
fff3d76b 8b4d18 MOV ECX,dword ptr [EBP + 0x18]
fff3d76e 8a0c08 MOV CL,byte ptr [EAX + ECX*0x1]
fff3d771 8b542414 MOV EDX,dword ptr [ESP + 0x14]
fff3d775 884c0210 MOV byte ptr [EDX + EAX*0x1 + 0x10],CL
fff3d779 40 INC EAX
fff3d77a 3bc3 CMP EAX,EBX
fff3d77c 72ed JC 0xfff3d76b
fff3d77e eb31 JMP 0xfff3d7b1
fff3d780 f7463c00000020 TEST dword ptr [ESI + 0x3c],0x20000000
fff3d787 ebbc JMP 0xfff3d745
fff3d789 bb00100000 MOV EBX,0x1000
fff3d78e c744240c00000600 MOV dword ptr [ESP + 0xc],0x60000
fff3d796 eb1d JMP 0xfff3d7b5
fff3d798 85db TEST EBX,EBX
fff3d79a 7619 JBE 0xfff3d7b5
fff3d79c 8b4d18 MOV ECX,dword ptr [EBP + 0x18]
fff3d79f 8b0c08 MOV ECX,dword ptr [EAX + ECX*0x1]
fff3d7a2 8b542414 MOV EDX,dword ptr [ESP + 0x14]
fff3d7a6 894c0210 MOV dword ptr [EDX + EAX*0x1 + 0x10],ECX
fff3d7aa 83c004 ADD EAX,0x4
fff3d7ad 3bc3 CMP EAX,EBX
fff3d7af 72eb JC 0xfff3d79c
fff3d7b1 8b542418 MOV EDX,dword ptr [ESP + 0x18]
fff3d7b5 8b4c2414 MOV ECX,dword ptr [ESP + 0x14]
fff3d7b9 81e2ffffff07 AND EDX,0x7ffffff
fff3d7bf 895108 MOV dword ptr [ECX + 0x8],EDX
fff3d7c2 8b4104 MOV EAX,dword ptr [ECX + 0x4]
fff3d7c5 8d53ff LEA EDX,[EBX + -0x1]
fff3d7c8 83e23f AND EDX,0x3f
fff3d7cb c1e218 SHL EDX,0x18
fff3d7ce 25ffffe1c0 AND EAX,0xc0e1ffff
fff3d7d3 0bd0 OR EDX,EAX
fff3d7d5 0b54240c OR EDX,dword ptr [ESP + 0xc]
fff3d7d9 6a01 PUSH 0x1
fff3d7db 51 PUSH ECX
fff3d7dc 81ca00000100 OR EDX,0x10000
fff3d7e2 56 PUSH ESI
fff3d7e3 895104 MOV dword ptr [ECX + 0x4],EDX
fff3d7e6 e8b6000000 CALL 0xfff3d8a1
fff3d7eb 83c40c ADD ESP,0xc
fff3d7ee 84c0 TEST AL,AL
fff3d7f0 7467 JZ 0xfff3d859
fff3d7f2 8b450c MOV EAX,dword ptr [EBP + 0xc]
fff3d7f5 85c0 TEST EAX,EAX
fff3d7f7 740f JZ 0xfff3d808
fff3d7f9 83f803 CMP EAX,0x3
fff3d7fc 740a JZ 0xfff3d808
fff3d7fe 83f804 CMP EAX,0x4
fff3d801 7405 JZ 0xfff3d808
fff3d803 83f806 CMP EAX,0x6
fff3d806 7539 JNZ 0xfff3d841
fff3d808 33c0 XOR EAX,EAX
fff3d80a f6c307 TEST BL,0x7
fff3d80d 7419 JZ 0xfff3d828
fff3d80f 85db TEST EBX,EBX
fff3d811 762e JBE 0xfff3d841
fff3d813 8b4c2414 MOV ECX,dword ptr [ESP + 0x14]
fff3d817 8a4c0110 MOV CL,byte ptr [ECX + EAX*0x1 + 0x10]
fff3d81b 8b5518 MOV EDX,dword ptr [EBP + 0x18]
fff3d81e 880c10 MOV byte ptr [EAX + EDX*0x1],CL
fff3d821 40 INC EAX
fff3d822 3bc3 CMP EAX,EBX
fff3d824 72ed JC 0xfff3d813
fff3d826 eb19 JMP 0xfff3d841
fff3d828 85db TEST EBX,EBX
fff3d82a 7615 JBE 0xfff3d841
fff3d82c 8b4c2414 MOV ECX,dword ptr [ESP + 0x14]
fff3d830 8b4c0110 MOV ECX,dword ptr [ECX + EAX*0x1 + 0x10]
fff3d834 8b5518 MOV EDX,dword ptr [EBP + 0x18]
fff3d837 890c10 MOV dword ptr [EAX + EDX*0x1],ECX
fff3d83a 83c004 ADD EAX,0x4
fff3d83d 3bc3 CMP EAX,EBX
fff3d83f 72eb JC 0xfff3d82c
fff3d841 8b542418 MOV EDX,dword ptr [ESP + 0x18]
fff3d845 015d18 ADD dword ptr [EBP + 0x18],EBX
fff3d848 03d3 ADD EDX,EBX
fff3d84a 295d14 SUB dword ptr [EBP + 0x14],EBX
fff3d84d 89542418 MOV dword ptr [ESP + 0x18],EDX
fff3d851 0f8586feffff JNZ 0xfff3d6dd
fff3d857 eb08 JMP 0xfff3d861
fff3d859 c744241007000080 MOV dword ptr [ESP + 0x10],0x80000007
fff3d861 837d0c01 CMP dword ptr [EBP + 0xc],0x1
fff3d865 7406 JZ 0xfff3d86d
fff3d867 837d0c02 CMP dword ptr [EBP + 0xc],0x2
fff3d86b 7520 JNZ 0xfff3d88d
fff3d86d b8dcd00fe0 MOV EAX,0xe00fd0dc
fff3d872 8a00 MOV AL,byte ptr [EAX]
fff3d874 24fe AND AL,0xfe
fff3d876 a2dcd00fe0 MOV [0xe00fd0dc],AL
fff3d87b 8a87dc000000 MOV AL,byte ptr [EDI + 0xdc]
fff3d881 24f3 AND AL,0xf3
fff3d883 0a44240b OR AL,byte ptr [ESP + 0xb]
fff3d887 8887dc000000 MOV byte ptr [EDI + 0xdc],AL
fff3d88d 668b542420 MOV DX,word ptr [ESP + 0x20]
fff3d892 8b442424 MOV EAX,dword ptr [ESP + 0x24]
fff3d896 ef OUT DX,EAX
fff3d897 8b442410 MOV EAX,dword ptr [ESP + 0x10]
fff3d89b 5f POP EDI
fff3d89c 5b POP EBX
fff3d89d 8be5 MOV ESP,EBP
fff3d89f 5d POP EBP
fff3d8a0 c3 RET
