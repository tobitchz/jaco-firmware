ffe19372 55 PUSH EBP
ffe19373 8bec MOV EBP,ESP
ffe19375 81ec64310000 SUB ESP,0x3164
ffe1937b 53 PUSH EBX
ffe1937c 56 PUSH ESI
ffe1937d 57 PUSH EDI
ffe1937e 6859070000 PUSH 0x759
ffe19383 8bf8 MOV EDI,EAX
ffe19385 8d8529f8ffff LEA EAX,[EBP + 0xfffff829]
ffe1938b 6a00 PUSH 0x0
ffe1938d 50 PUSH EAX
ffe1938e c68528f8ffff00 MOV byte ptr [EBP + 0xfffff828],0x0
ffe19395 e8fe5f0000 CALL 0xffe1f398
ffe1939a 83c40c ADD ESP,0xc
ffe1939d 68b0140000 PUSH 0x14b0
ffe193a2 8d85a1ceffff LEA EAX,[EBP + 0xffffcea1]
ffe193a8 6a00 PUSH 0x0
ffe193aa 50 PUSH EAX
ffe193ab c685a0ceffff00 MOV byte ptr [EBP + 0xffffcea0],0x0
ffe193b2 e8e15f0000 CALL 0xffe1f398
ffe193b7 83c40c ADD ESP,0xc
ffe193ba e80ecaffff CALL 0xffe15dcd
ffe193bf 8bf0 MOV ESI,EAX
ffe193c1 8d8528f8ffff LEA EAX,[EBP + 0xfffff828]
ffe193c7 50 PUSH EAX
ffe193c8 e88ad1ffff CALL 0xffe16557
ffe193cd 8b06 MOV EAX,dword ptr [ESI]
ffe193cf 59 POP ECX
ffe193d0 8d4da8 LEA ECX,[EBP + -0x58]
ffe193d3 51 PUSH ECX
ffe193d4 56 PUSH ESI
ffe193d5 ff5028 CALL dword ptr [EAX + 0x28]
ffe193d8 8d45ec LEA EAX,[EBP + -0x14]
ffe193db 50 PUSH EAX
ffe193dc 687000e2ff PUSH 0xffe20070
ffe193e1 e8799affff CALL 0xffe12e5f
ffe193e6 8d45e0 LEA EAX,[EBP + -0x20]
ffe193e9 50 PUSH EAX
ffe193ea 688000e2ff PUSH 0xffe20080
ffe193ef e86b9affff CALL 0xffe12e5f
ffe193f4 8d45c0 LEA EAX,[EBP + -0x40]
ffe193f7 50 PUSH EAX
ffe193f8 689000e2ff PUSH 0xffe20090
ffe193fd e85d9affff CALL 0xffe12e5f
ffe19402 8d45a4 LEA EAX,[EBP + -0x5c]
ffe19405 50 PUSH EAX
ffe19406 68a000e2ff PUSH 0xffe200a0
ffe1940b e84f9affff CALL 0xffe12e5f
ffe19410 8d45b8 LEA EAX,[EBP + -0x48]
ffe19413 50 PUSH EAX
ffe19414 68b000e2ff PUSH 0xffe200b0
ffe19419 e8419affff CALL 0xffe12e5f
ffe1941e 8d45c4 LEA EAX,[EBP + -0x3c]
ffe19421 50 PUSH EAX
ffe19422 68c000e2ff PUSH 0xffe200c0
ffe19427 e8339affff CALL 0xffe12e5f
ffe1942c 8d45ac LEA EAX,[EBP + -0x54]
ffe1942f 50 PUSH EAX
ffe19430 68e000e2ff PUSH 0xffe200e0
ffe19435 e8259affff CALL 0xffe12e5f
ffe1943a 83c440 ADD ESP,0x40
ffe1943d 8d4594 LEA EAX,[EBP + -0x6c]
ffe19440 50 PUSH EAX
ffe19441 68f000e2ff PUSH 0xffe200f0
ffe19446 e8149affff CALL 0xffe12e5f
ffe1944b 8d45a0 LEA EAX,[EBP + -0x60]
ffe1944e 50 PUSH EAX
ffe1944f 680001e2ff PUSH 0xffe20100
ffe19454 e8069affff CALL 0xffe12e5f
ffe19459 8d45f4 LEA EAX,[EBP + -0xc]
ffe1945c 50 PUSH EAX
ffe1945d 681001e2ff PUSH 0xffe20110
ffe19462 e8f899ffff CALL 0xffe12e5f
ffe19467 8d45f0 LEA EAX,[EBP + -0x10]
ffe1946a 50 PUSH EAX
ffe1946b 682001e2ff PUSH 0xffe20120
ffe19470 e8ea99ffff CALL 0xffe12e5f
ffe19475 8d45b4 LEA EAX,[EBP + -0x4c]
ffe19478 50 PUSH EAX
ffe19479 684001e2ff PUSH 0xffe20140
ffe1947e e8dc99ffff CALL 0xffe12e5f
ffe19483 8d459c LEA EAX,[EBP + -0x64]
ffe19486 50 PUSH EAX
ffe19487 685001e2ff PUSH 0xffe20150
ffe1948c e8ce99ffff CALL 0xffe12e5f
ffe19491 8d45b0 LEA EAX,[EBP + -0x50]
ffe19494 50 PUSH EAX
ffe19495 686001e2ff PUSH 0xffe20160
ffe1949a e8c099ffff CALL 0xffe12e5f
ffe1949f 8d45d0 LEA EAX,[EBP + -0x30]
ffe194a2 50 PUSH EAX
ffe194a3 687001e2ff PUSH 0xffe20170
ffe194a8 e8b299ffff CALL 0xffe12e5f
ffe194ad 83c440 ADD ESP,0x40
ffe194b0 8d45c8 LEA EAX,[EBP + -0x38]
ffe194b3 50 PUSH EAX
ffe194b4 688001e2ff PUSH 0xffe20180
ffe194b9 e8a199ffff CALL 0xffe12e5f
ffe194be 8d45cc LEA EAX,[EBP + -0x34]
ffe194c1 50 PUSH EAX
ffe194c2 68b001e2ff PUSH 0xffe201b0
ffe194c7 e89399ffff CALL 0xffe12e5f
ffe194cc 8d45bc LEA EAX,[EBP + -0x44]
ffe194cf 50 PUSH EAX
ffe194d0 68c001e2ff PUSH 0xffe201c0
ffe194d5 e88599ffff CALL 0xffe12e5f
ffe194da 8d458c LEA EAX,[EBP + -0x74]
ffe194dd 50 PUSH EAX
ffe194de 684003e2ff PUSH 0xffe20340
ffe194e3 e81f98ffff CALL 0xffe12d07
ffe194e8 8b7d8c MOV EDI,dword ptr [EBP + -0x74]
ffe194eb 8d4598 LEA EAX,[EBP + -0x68]
ffe194ee 50 PUSH EAX
ffe194ef 68d0fee1ff PUSH 0xffe1fed0
ffe194f4 e86699ffff CALL 0xffe12e5f
ffe194f9 8d45d4 LEA EAX,[EBP + -0x2c]
ffe194fc 50 PUSH EAX
ffe194fd 681003e2ff PUSH 0xffe20310
ffe19502 e80098ffff CALL 0xffe12d07
ffe19507 8d85a0ceffff LEA EAX,[EBP + 0xffffcea0]
ffe1950d 50 PUSH EAX
ffe1950e 8d45e4 LEA EAX,[EBP + -0x1c]
ffe19511 50 PUSH EAX
ffe19512 8b45d4 MOV EAX,dword ptr [EBP + -0x2c]
ffe19515 6a00 PUSH 0x0
ffe19517 bfa002e2ff MOV EDI,0xffe202a0
ffe1951c 57 PUSH EDI
ffe1951d be442ce2ff MOV ESI,0xffe22c44
ffe19522 56 PUSH ESI
ffe19523 bbb1140000 MOV EBX,0x14b1
ffe19528 50 PUSH EAX
ffe19529 895de4 MOV dword ptr [EBP + -0x1c],EBX
ffe1952c ff10 CALL dword ptr [EAX]
ffe1952e 83c448 ADD ESP,0x48
ffe19531 8d8558e3ffff LEA EAX,[EBP + 0xffffe358]
ffe19537 50 PUSH EAX
ffe19538 8d45e4 LEA EAX,[EBP + -0x1c]
ffe1953b 50 PUSH EAX
ffe1953c 8b45d4 MOV EAX,dword ptr [EBP + -0x2c]
ffe1953f 6a00 PUSH 0x0
ffe19541 57 PUSH EDI
ffe19542 56 PUSH ESI
ffe19543 50 PUSH EAX
ffe19544 895de4 MOV dword ptr [EBP + -0x1c],EBX
ffe19547 ff10 CALL dword ptr [EAX]
ffe19549 83c418 ADD ESP,0x18
ffe1954c e89191ffff CALL 0xffe126e2
ffe19551 8945e8 MOV dword ptr [EBP + -0x18],EAX
ffe19554 8b45ec MOV EAX,dword ptr [EBP + -0x14]
ffe19557 b986800000 MOV ECX,0x8086
ffe1955c 6689481c MOV word ptr [EAX + 0x1c],CX
ffe19560 b970720000 MOV ECX,0x7270
ffe19565 6689481e MOV word ptr [EAX + 0x1e],CX
ffe19569 8d4df8 LEA ECX,[EBP + -0x8]
ffe1956c e84e97ffff CALL 0xffe12cbf
ffe19571 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe19574 8b8044060000 MOV EAX,dword ptr [EAX + 0x644]
ffe1957a a801 TEST AL,0x1
ffe1957c 7520 JNZ 0xffe1959e
ffe1957e e8583e0000 CALL 0xffe1d3db
ffe19583 85c0 TEST EAX,EAX
ffe19585 7417 JZ 0xffe1959e
ffe19587 b810d00fe0 MOV EAX,0xe00fd010
ffe1958c 8b00 MOV EAX,dword ptr [EAX]
ffe1958e 2500f0ffff AND EAX,0xfffff000
ffe19593 83c060 ADD EAX,0x60
ffe19596 8138ff7f0000 CMP dword ptr [EAX],0x7fff
ffe1959c 7507 JNZ 0xffe195a5
ffe1959e c68534f8ffff00 MOV byte ptr [EBP + 0xfffff834],0x0
ffe195a5 0fb68d34f8ffff MOVZX ECX,byte ptr [EBP + 0xfffff834]
ffe195ac 8b45f4 MOV EAX,dword ptr [EBP + -0xc]
ffe195af 33481c XOR ECX,dword ptr [EAX + 0x1c]
ffe195b2 8b7dc0 MOV EDI,dword ptr [EBP + -0x40]
ffe195b5 8b5db4 MOV EBX,dword ptr [EBP + -0x4c]
ffe195b8 33d2 XOR EDX,EDX
ffe195ba 42 INC EDX
ffe195bb 23ca AND ECX,EDX
ffe195bd 31481c XOR dword ptr [EAX + 0x1c],ECX
ffe195c0 8b481c MOV ECX,dword ptr [EAX + 0x1c]
ffe195c3 0fb6b539f8ffff MOVZX ESI,byte ptr [EBP + 0xfffff839]
ffe195ca c1e602 SHL ESI,0x2
ffe195cd 33f1 XOR ESI,ECX
ffe195cf 83e604 AND ESI,0x4
ffe195d2 33f1 XOR ESI,ECX
ffe195d4 89701c MOV dword ptr [EAX + 0x1c],ESI
ffe195d7 0fb6856ef8ffff MOVZX EAX,byte ptr [EBP + 0xfffff86e]
ffe195de 33471c XOR EAX,dword ptr [EDI + 0x1c]
ffe195e1 23c2 AND EAX,EDX
ffe195e3 31471c XOR dword ptr [EDI + 0x1c],EAX
ffe195e6 0fb6853cf8ffff MOVZX EAX,byte ptr [EBP + 0xfffff83c]
ffe195ed 334324 XOR EAX,dword ptr [EBX + 0x24]
ffe195f0 23c2 AND EAX,EDX
ffe195f2 314324 XOR dword ptr [EBX + 0x24],EAX
ffe195f5 0fb68d40f8ffff MOVZX ECX,byte ptr [EBP + 0xfffff840]
ffe195fc 8b45ec MOV EAX,dword ptr [EBP + -0x14]
ffe195ff 334820 XOR ECX,dword ptr [EAX + 0x20]
ffe19602 23ca AND ECX,EDX
ffe19604 314820 XOR dword ptr [EAX + 0x20],ECX
ffe19607 e8c695ffff CALL 0xffe12bd2
ffe1960c 8845ff MOV byte ptr [EBP + -0x1],AL
ffe1960f e89c95ffff CALL 0xffe12bb0
ffe19614 807dff00 CMP byte ptr [EBP + -0x1],0x0
ffe19618 0fb6c0 MOVZX EAX,AL
ffe1961b 8945f4 MOV dword ptr [EBP + -0xc],EAX
ffe1961e 0fb6856ff8ffff MOVZX EAX,byte ptr [EBP + 0xfffff86f]
ffe19625 894720 MOV dword ptr [EDI + 0x20],EAX
ffe19628 0f86bc000000 JBE 0xffe196ea
ffe1962e 0fb64dff MOVZX ECX,byte ptr [EBP + -0x1]
ffe19632 8d85cbf8ffff LEA EAX,[EBP + 0xfffff8cb]
ffe19638 8945ec MOV dword ptr [EBP + -0x14],EAX
ffe1963b 8db578f8ffff LEA ESI,[EBP + 0xfffff878]
ffe19641 8d4728 LEA EAX,[EDI + 0x28]
ffe19644 894df8 MOV dword ptr [EBP + -0x8],ECX
ffe19647 80bdbaf8ffff01 CMP byte ptr [EBP + 0xfffff8ba],0x1
ffe1964e 7505 JNZ 0xffe19655
ffe19650 830801 OR dword ptr [EAX],0x1
ffe19653 eb0b JMP 0xffe19660
ffe19655 0fb64ef8 MOVZX ECX,byte ptr [ESI + -0x8]
ffe19659 3308 XOR ECX,dword ptr [EAX]
ffe1965b 83e101 AND ECX,0x1
ffe1965e 3108 XOR dword ptr [EAX],ECX
ffe19660 0fb60e MOVZX ECX,byte ptr [ESI]
ffe19663 03c9 ADD ECX,ECX
ffe19665 3308 XOR ECX,dword ptr [EAX]
ffe19667 83e102 AND ECX,0x2
ffe1966a 3108 XOR dword ptr [EAX],ECX
ffe1966c 0fb64e10 MOVZX ECX,byte ptr [ESI + 0x10]
ffe19670 8b10 MOV EDX,dword ptr [EAX]
ffe19672 c1e104 SHL ECX,0x4
ffe19675 33ca XOR ECX,EDX
ffe19677 83e110 AND ECX,0x10
ffe1967a 33ca XOR ECX,EDX
ffe1967c 8908 MOV dword ptr [EAX],ECX
ffe1967e 0fb65643 MOVZX EDX,byte ptr [ESI + 0x43]
ffe19682 c1e206 SHL EDX,0x6
ffe19685 33d1 XOR EDX,ECX
ffe19687 83e240 AND EDX,0x40
ffe1968a 33d1 XOR EDX,ECX
ffe1968c 8910 MOV dword ptr [EAX],EDX
ffe1968e 0fb64e4b MOVZX ECX,byte ptr [ESI + 0x4b]
ffe19692 c1e107 SHL ECX,0x7
ffe19695 33ca XOR ECX,EDX
ffe19697 81e180000000 AND ECX,0x80
ffe1969d 33ca XOR ECX,EDX
ffe1969f 8908 MOV dword ptr [EAX],ECX
ffe196a1 0fb65663 MOVZX EDX,byte ptr [ESI + 0x63]
ffe196a5 c1e208 SHL EDX,0x8
ffe196a8 33d1 XOR EDX,ECX
ffe196aa 81e2000f0000 AND EDX,0xf00
ffe196b0 33d1 XOR EDX,ECX
ffe196b2 8b4dec MOV ECX,dword ptr [EBP + -0x14]
ffe196b5 8910 MOV dword ptr [EAX],EDX
ffe196b7 0fb709 MOVZX ECX,word ptr [ECX]
ffe196ba 8345ec02 ADD dword ptr [EBP + -0x14],0x2
ffe196be c1e10c SHL ECX,0xc
ffe196c1 33ca XOR ECX,EDX
ffe196c3 81e100f03f00 AND ECX,0x3ff000
ffe196c9 33ca XOR ECX,EDX
ffe196cb 8908 MOV dword ptr [EAX],ECX
ffe196cd 0fb65620 MOVZX EDX,byte ptr [ESI + 0x20]
ffe196d1 c1e205 SHL EDX,0x5
ffe196d4 33d1 XOR EDX,ECX
ffe196d6 83e220 AND EDX,0x20
ffe196d9 33d1 XOR EDX,ECX
ffe196db 8910 MOV dword ptr [EAX],EDX
ffe196dd 83c004 ADD EAX,0x4
ffe196e0 46 INC ESI
ffe196e1 ff4df8 DEC dword ptr [EBP + -0x8]
ffe196e4 0f855dffffff JNZ 0xffe19647
ffe196ea 837de802 CMP dword ptr [EBP + -0x18],0x2
ffe196ee 752c JNZ 0xffe1971c
ffe196f0 807dff00 CMP byte ptr [EBP + -0x1],0x0
ffe196f4 7626 JBE 0xffe1971c
ffe196f6 0fb64dff MOVZX ECX,byte ptr [EBP + -0x1]
ffe196fa 8db580f8ffff LEA ESI,[EBP + 0xfffff880]
ffe19700 8d4728 LEA EAX,[EDI + 0x28]
ffe19703 f60002 TEST byte ptr [EAX],0x2
ffe19706 740d JZ 0xffe19715
ffe19708 0fb616 MOVZX EDX,byte ptr [ESI]
ffe1970b c1e202 SHL EDX,0x2
ffe1970e 3310 XOR EDX,dword ptr [EAX]
ffe19710 83e204 AND EDX,0x4
ffe19713 3110 XOR dword ptr [EAX],EDX
ffe19715 83c004 ADD EAX,0x4
ffe19718 46 INC ESI
ffe19719 49 DEC ECX
ffe1971a 75e7 JNZ 0xffe19703
ffe1971c 0fb685a8f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff8a8]
ffe19723 c1e00e SHL EAX,0xe
ffe19726 334748 XOR EAX,dword ptr [EDI + 0x48]
ffe19729 2500c00000 AND EAX,0xc000
ffe1972e 314748 XOR dword ptr [EDI + 0x48],EAX
ffe19731 0fb685e3f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff8e3]
ffe19738 8b4f48 MOV ECX,dword ptr [EDI + 0x48]
ffe1973b c1e00d SHL EAX,0xd
ffe1973e 33c1 XOR EAX,ECX
ffe19740 2500200000 AND EAX,0x2000
ffe19745 33c1 XOR EAX,ECX
ffe19747 894748 MOV dword ptr [EDI + 0x48],EAX
ffe1974a 0fb68dabf8ffff MOVZX ECX,byte ptr [EBP + 0xfffff8ab]
ffe19751 03c9 ADD ECX,ECX
ffe19753 33c8 XOR ECX,EAX
ffe19755 83e102 AND ECX,0x2
ffe19758 33c8 XOR ECX,EAX
ffe1975a 894f48 MOV dword ptr [EDI + 0x48],ECX
ffe1975d 0fb685acf8ffff MOVZX EAX,byte ptr [EBP + 0xfffff8ac]
ffe19764 c1e002 SHL EAX,0x2
ffe19767 33c1 XOR EAX,ECX
ffe19769 83e004 AND EAX,0x4
ffe1976c 33c1 XOR EAX,ECX
ffe1976e 894748 MOV dword ptr [EDI + 0x48],EAX
ffe19771 0fb68dadf8ffff MOVZX ECX,byte ptr [EBP + 0xfffff8ad]
ffe19778 c1e103 SHL ECX,0x3
ffe1977b 33c8 XOR ECX,EAX
ffe1977d 83e108 AND ECX,0x8
ffe19780 33c8 XOR ECX,EAX
ffe19782 894f48 MOV dword ptr [EDI + 0x48],ECX
ffe19785 0fb685aef8ffff MOVZX EAX,byte ptr [EBP + 0xfffff8ae]
ffe1978c c1e004 SHL EAX,0x4
ffe1978f 33c1 XOR EAX,ECX
ffe19791 83e010 AND EAX,0x10
ffe19794 33c1 XOR EAX,ECX
ffe19796 894748 MOV dword ptr [EDI + 0x48],EAX
ffe19799 0fb68daff8ffff MOVZX ECX,byte ptr [EBP + 0xfffff8af]
ffe197a0 c1e105 SHL ECX,0x5
ffe197a3 33c8 XOR ECX,EAX
ffe197a5 83e120 AND ECX,0x20
ffe197a8 33c8 XOR ECX,EAX
ffe197aa 894f48 MOV dword ptr [EDI + 0x48],ECX
ffe197ad 0fb685b0f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff8b0]
ffe197b4 c1e006 SHL EAX,0x6
ffe197b7 33c1 XOR EAX,ECX
ffe197b9 83e040 AND EAX,0x40
ffe197bc 33c1 XOR EAX,ECX
ffe197be 894748 MOV dword ptr [EDI + 0x48],EAX
ffe197c1 0fb68db1f8ffff MOVZX ECX,byte ptr [EBP + 0xfffff8b1]
ffe197c8 c1e109 SHL ECX,0x9
ffe197cb 33c8 XOR ECX,EAX
ffe197cd 81e100020000 AND ECX,0x200
ffe197d3 33c8 XOR ECX,EAX
ffe197d5 894f48 MOV dword ptr [EDI + 0x48],ECX
ffe197d8 0fb685b2f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff8b2]
ffe197df c1e00a SHL EAX,0xa
ffe197e2 33c1 XOR EAX,ECX
ffe197e4 2500040000 AND EAX,0x400
ffe197e9 33c1 XOR EAX,ECX
ffe197eb 894748 MOV dword ptr [EDI + 0x48],EAX
ffe197ee 0fb68db3f8ffff MOVZX ECX,byte ptr [EBP + 0xfffff8b3]
ffe197f5 c1e10b SHL ECX,0xb
ffe197f8 33c8 XOR ECX,EAX
ffe197fa 81e100080000 AND ECX,0x800
ffe19800 33c8 XOR ECX,EAX
ffe19802 894f48 MOV dword ptr [EDI + 0x48],ECX
ffe19805 0fb685b4f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff8b4]
ffe1980c c1e00c SHL EAX,0xc
ffe1980f 33c1 XOR EAX,ECX
ffe19811 2500100000 AND EAX,0x1000
ffe19816 33c1 XOR EAX,ECX
ffe19818 894748 MOV dword ptr [EDI + 0x48],EAX
ffe1981b 0fb68db5f8ffff MOVZX ECX,byte ptr [EBP + 0xfffff8b5]
ffe19822 c1e107 SHL ECX,0x7
ffe19825 33c8 XOR ECX,EAX
ffe19827 81e180010000 AND ECX,0x180
ffe1982d 33c8 XOR ECX,EAX
ffe1982f 894f48 MOV dword ptr [EDI + 0x48],ECX
ffe19832 0fb685a9f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff8a9]
ffe19839 c1e010 SHL EAX,0x10
ffe1983c 33c1 XOR EAX,ECX
ffe1983e 2500000100 AND EAX,0x10000
ffe19843 33c1 XOR EAX,ECX
ffe19845 894748 MOV dword ptr [EDI + 0x48],EAX
ffe19848 0fb68daaf8ffff MOVZX ECX,byte ptr [EBP + 0xfffff8aa]
ffe1984f c1e111 SHL ECX,0x11
ffe19852 33c8 XOR ECX,EAX
ffe19854 81e100000200 AND ECX,0x20000
ffe1985a 33c8 XOR ECX,EAX
ffe1985c 894f48 MOV dword ptr [EDI + 0x48],ECX
ffe1985f 0fb685b8f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff8b8]
ffe19866 c1e002 SHL EAX,0x2
ffe19869 33471c XOR EAX,dword ptr [EDI + 0x1c]
ffe1986c 83e004 AND EAX,0x4
ffe1986f 31471c XOR dword ptr [EDI + 0x1c],EAX
ffe19872 0fb685b9f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff8b9]
ffe19879 894724 MOV dword ptr [EDI + 0x24],EAX
ffe1987c 80bd6ef8ffff01 CMP byte ptr [EBP + 0xfffff86e],0x1
ffe19883 754d JNZ 0xffe198d2
ffe19885 80bd6ff8ffff01 CMP byte ptr [EBP + 0xfffff86f],0x1
ffe1988c 7544 JNZ 0xffe198d2
ffe1988e 33d2 XOR EDX,EDX
ffe19890 c645ff00 MOV byte ptr [EBP + -0x1],0x0
ffe19894 3955f4 CMP dword ptr [EBP + -0xc],EDX
ffe19897 7648 JBE 0xffe198e1
ffe19899 e8acceffff CALL 0xffe1674a
ffe1989e 80bc1543ffffff00 CMP byte ptr [EBP + EDX*0x1 + 0xffffff43],0x0
ffe198a6 741c JZ 0xffe198c4
ffe198a8 83f863 CMP EAX,0x63
ffe198ab 7417 JZ 0xffe198c4
ffe198ad 6bc00c IMUL EAX,EAX,0xc
ffe198b0 8d44384c LEA EAX,[EAX + EDI*0x1 + 0x4c]
ffe198b4 8d4c1202 LEA ECX,[EDX + EDX*0x1 + 0x2]
ffe198b8 3308 XOR ECX,dword ptr [EAX]
ffe198ba 83e13e AND ECX,0x3e
ffe198bd 3308 XOR ECX,dword ptr [EAX]
ffe198bf 83c901 OR ECX,0x1
ffe198c2 8908 MOV dword ptr [EAX],ECX
ffe198c4 fe45ff INC byte ptr [EBP + -0x1]
ffe198c7 0fb655ff MOVZX EDX,byte ptr [EBP + -0x1]
ffe198cb 3b55f4 CMP EDX,dword ptr [EBP + -0xc]
ffe198ce 72c9 JC 0xffe19899
ffe198d0 eb0f JMP 0xffe198e1
ffe198d2 6a03 PUSH 0x3
ffe198d4 8d474c LEA EAX,[EDI + 0x4c]
ffe198d7 59 POP ECX
ffe198d8 8320fe AND dword ptr [EAX],0xfffffffe
ffe198db 83c00c ADD EAX,0xc
ffe198de 49 DEC ECX
ffe198df 75f7 JNZ 0xffe198d8
ffe198e1 6a72 PUSH 0x72
ffe198e3 5a POP EDX
ffe198e4 b0d3 MOV AL,0xd3
ffe198e6 ee OUT DX,AL
ffe198e7 6a73 PUSH 0x73
ffe198e9 5a POP EDX
ffe198ea ec IN AL,DX
ffe198eb 84c0 TEST AL,AL
ffe198ed 7963 JNS 0xffe19952
ffe198ef c7472001000000 MOV dword ptr [EDI + 0x20],0x1
ffe198f6 816748ffdfffff AND dword ptr [EDI + 0x48],0xffffdfff
ffe198fd 33f6 XOR ESI,ESI
ffe198ff c645ff00 MOV byte ptr [EBP + -0x1],0x0
ffe19903 3975f4 CMP dword ptr [EBP + -0xc],ESI
ffe19906 0f86d1000000 JBE 0xffe199dd
ffe1990c 8bd6 MOV EDX,ESI
ffe1990e e837ceffff CALL 0xffe1674a
ffe19913 807dff08 CMP byte ptr [EBP + -0x1],0x8
ffe19917 740c JZ 0xffe19925
ffe19919 807dff10 CMP byte ptr [EBP + -0x1],0x10
ffe1991d 7406 JZ 0xffe19925
ffe1991f 807dff14 CMP byte ptr [EBP + -0x1],0x14
ffe19923 751c JNZ 0xffe19941
ffe19925 83f863 CMP EAX,0x63
ffe19928 7417 JZ 0xffe19941
ffe1992a 6bc00c IMUL EAX,EAX,0xc
ffe1992d 8d44384c LEA EAX,[EAX + EDI*0x1 + 0x4c]
ffe19931 8d4c3602 LEA ECX,[ESI + ESI*0x1 + 0x2]
ffe19935 3308 XOR ECX,dword ptr [EAX]
ffe19937 83e13e AND ECX,0x3e
ffe1993a 3308 XOR ECX,dword ptr [EAX]
ffe1993c 83c901 OR ECX,0x1
ffe1993f 8908 MOV dword ptr [EAX],ECX
ffe19941 fe45ff INC byte ptr [EBP + -0x1]
ffe19944 0fb675ff MOVZX ESI,byte ptr [EBP + -0x1]
ffe19948 3b75f4 CMP ESI,dword ptr [EBP + -0xc]
ffe1994b 72bf JC 0xffe1990c
ffe1994d e98b000000 JMP 0xffe199dd
ffe19952 a840 TEST AL,0x40
ffe19954 0f8483000000 JZ 0xffe199dd
ffe1995a 8d8514f8ffff LEA EAX,[EBP + 0xfffff814]
ffe19960 50 PUSH EAX
ffe19961 8d4590 LEA EAX,[EBP + -0x70]
ffe19964 50 PUSH EAX
ffe19965 33f6 XOR ESI,ESI
ffe19967 56 PUSH ESI
ffe19968 c7459014000000 MOV dword ptr [EBP + -0x70],0x14
ffe1996f c7472001000000 MOV dword ptr [EDI + 0x20],0x1
ffe19976 816748ffdfffff AND dword ptr [EDI + 0x48],0xffffdfff
ffe1997d 8b45d4 MOV EAX,dword ptr [EBP + -0x2c]
ffe19980 68a002e2ff PUSH 0xffe202a0
ffe19985 68982de2ff PUSH 0xffe22d98
ffe1998a 50 PUSH EAX
ffe1998b c645dc08 MOV byte ptr [EBP + -0x24],0x8
ffe1998f c645dd10 MOV byte ptr [EBP + -0x23],0x10
ffe19993 c645de14 MOV byte ptr [EBP + -0x22],0x14
ffe19997 ff10 CALL dword ptr [EAX]
ffe19999 83c418 ADD ESP,0x18
ffe1999c 85c0 TEST EAX,EAX
ffe1999e 7c3d JL 0xffe199dd
ffe199a0 c745f803000000 MOV dword ptr [EBP + -0x8],0x3
ffe199a7 80bc3521f8ffff04 CMP byte ptr [EBP + ESI*0x1 + 0xfffff821],0x4
ffe199af 7526 JNZ 0xffe199d7
ffe199b1 0fb65435dc MOVZX EDX,byte ptr [EBP + ESI*0x1 + -0x24]
ffe199b6 e88fcdffff CALL 0xffe1674a
ffe199bb 83f863 CMP EAX,0x63
ffe199be 7417 JZ 0xffe199d7
ffe199c0 6bc00c IMUL EAX,EAX,0xc
ffe199c3 8d44384c LEA EAX,[EAX + EDI*0x1 + 0x4c]
ffe199c7 8d4c1202 LEA ECX,[EDX + EDX*0x1 + 0x2]
ffe199cb 3308 XOR ECX,dword ptr [EAX]
ffe199cd 83e13e AND ECX,0x3e
ffe199d0 3308 XOR ECX,dword ptr [EAX]
ffe199d2 83c901 OR ECX,0x1
ffe199d5 8908 MOV dword ptr [EAX],ECX
ffe199d7 46 INC ESI
ffe199d8 ff4df8 DEC dword ptr [EBP + -0x8]
ffe199db 75ca JNZ 0xffe199a7
ffe199dd 0fb68d7dfdffff MOVZX ECX,byte ptr [EBP + 0xfffffd7d]
ffe199e4 8b45c4 MOV EAX,dword ptr [EBP + -0x3c]
ffe199e7 33481c XOR ECX,dword ptr [EAX + 0x1c]
ffe199ea 83e101 AND ECX,0x1
ffe199ed 31481c XOR dword ptr [EAX + 0x1c],ECX
ffe199f0 80bde5f8ffff00 CMP byte ptr [EBP + 0xfffff8e5],0x0
ffe199f7 740c JZ 0xffe19a05
ffe199f9 8b481c MOV ECX,dword ptr [EAX + 0x1c]
ffe199fc 83e1fe AND ECX,0xfffffffe
ffe199ff 83c904 OR ECX,0x4
ffe19a02 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe19a05 689002e2ff PUSH 0xffe20290
ffe19a0a 8d7588 LEA ESI,[EBP + -0x78]
ffe19a0d e8e999ffff CALL 0xffe133fb
ffe19a12 8b55e0 MOV EDX,dword ptr [EBP + -0x20]
ffe19a15 8945ec MOV dword ptr [EBP + -0x14],EAX
ffe19a18 0fb685e4f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff8e4]
ffe19a1f c1e006 SHL EAX,0x6
ffe19a22 3382bc040000 XOR EAX,dword ptr [EDX + 0x4bc]
ffe19a28 59 POP ECX
ffe19a29 83e040 AND EAX,0x40
ffe19a2c 3182bc040000 XOR dword ptr [EDX + 0x4bc],EAX
ffe19a32 0fb685e8f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff8e8]
ffe19a39 8b8abc040000 MOV ECX,dword ptr [EDX + 0x4bc]
ffe19a3f c1e007 SHL EAX,0x7
ffe19a42 33c1 XOR EAX,ECX
ffe19a44 2580000000 AND EAX,0x80
ffe19a49 33c1 XOR EAX,ECX
ffe19a4b 8982bc040000 MOV dword ptr [EDX + 0x4bc],EAX
ffe19a51 0fb68de9f8ffff MOVZX ECX,byte ptr [EBP + 0xfffff8e9]
ffe19a58 c1e109 SHL ECX,0x9
ffe19a5b 33c8 XOR ECX,EAX
ffe19a5d 81e100020000 AND ECX,0x200
ffe19a63 33c8 XOR ECX,EAX
ffe19a65 898abc040000 MOV dword ptr [EDX + 0x4bc],ECX
ffe19a6b 0fb68579fbffff MOVZX EAX,byte ptr [EBP + 0xfffffb79]
ffe19a72 c1e00a SHL EAX,0xa
ffe19a75 33c1 XOR EAX,ECX
ffe19a77 2500040000 AND EAX,0x400
ffe19a7c 33c1 XOR EAX,ECX
ffe19a7e 837df400 CMP dword ptr [EBP + -0xc],0x0
ffe19a82 8982bc040000 MOV dword ptr [EDX + 0x4bc],EAX
ffe19a88 c645ff00 MOV byte ptr [EBP + -0x1],0x0
ffe19a8c 0f86b2010000 JBE 0xffe19c44
ffe19a92 33c9 XOR ECX,ECX
ffe19a94 8b55e0 MOV EDX,dword ptr [EBP + -0x20]
ffe19a97 8bc1 MOV EAX,ECX
ffe19a99 6bc02c IMUL EAX,EAX,0x2c
ffe19a9c 03c2 ADD EAX,EDX
ffe19a9e 81481c00000100 OR dword ptr [EAX + 0x1c],0x10000
ffe19aa5 8a940d09f9ffff MOV DL,byte ptr [EBP + ECX*0x1 + 0xfffff909]
ffe19aac 88502c MOV byte ptr [EAX + 0x2c],DL
ffe19aaf 8a940d71faffff MOV DL,byte ptr [EBP + ECX*0x1 + 0xfffffa71]
ffe19ab6 88502d MOV byte ptr [EAX + 0x2d],DL
ffe19ab9 8a940d41faffff MOV DL,byte ptr [EBP + ECX*0x1 + 0xfffffa41]
ffe19ac0 885020 MOV byte ptr [EAX + 0x20],DL
ffe19ac3 8a940db9faffff MOV DL,byte ptr [EBP + ECX*0x1 + 0xfffffab9]
ffe19aca 885021 MOV byte ptr [EAX + 0x21],DL
ffe19acd 0fb6940d89faffff MOVZX EDX,byte ptr [EBP + ECX*0x1 + 0xfffffa89]
ffe19ad5 c1e205 SHL EDX,0x5
ffe19ad8 33501c XOR EDX,dword ptr [EAX + 0x1c]
ffe19adb 83e220 AND EDX,0x20
ffe19ade 31501c XOR dword ptr [EAX + 0x1c],EDX
ffe19ae1 0fb6940df9f9ffff MOVZX EDX,byte ptr [EBP + ECX*0x1 + 0xfffff9f9]
ffe19ae9 8b701c MOV ESI,dword ptr [EAX + 0x1c]
ffe19aec c1e202 SHL EDX,0x2
ffe19aef 33d6 XOR EDX,ESI
ffe19af1 83e204 AND EDX,0x4
ffe19af4 33d6 XOR EDX,ESI
ffe19af6 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe19af9 0fb6b40d11faffff MOVZX ESI,byte ptr [EBP + ECX*0x1 + 0xfffffa11]
ffe19b01 03f6 ADD ESI,ESI
ffe19b03 33f2 XOR ESI,EDX
ffe19b05 83e602 AND ESI,0x2
ffe19b08 33f2 XOR ESI,EDX
ffe19b0a 89701c MOV dword ptr [EAX + 0x1c],ESI
ffe19b0d 0fb6940d29faffff MOVZX EDX,byte ptr [EBP + ECX*0x1 + 0xfffffa29]
ffe19b15 c1e211 SHL EDX,0x11
ffe19b18 33d6 XOR EDX,ESI
ffe19b1a 81e200000200 AND EDX,0x20000
ffe19b20 33d6 XOR EDX,ESI
ffe19b22 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe19b25 0fb6b40d21f9ffff MOVZX ESI,byte ptr [EBP + ECX*0x1 + 0xfffff921]
ffe19b2d c1e612 SHL ESI,0x12
ffe19b30 33f2 XOR ESI,EDX
ffe19b32 81e600000400 AND ESI,0x40000
ffe19b38 33f2 XOR ESI,EDX
ffe19b3a 89701c MOV dword ptr [EAX + 0x1c],ESI
ffe19b3d 0fb6940d39f9ffff MOVZX EDX,byte ptr [EBP + ECX*0x1 + 0xfffff939]
ffe19b45 c1e213 SHL EDX,0x13
ffe19b48 33d6 XOR EDX,ESI
ffe19b4a 81e200000800 AND EDX,0x80000
ffe19b50 33d6 XOR EDX,ESI
ffe19b52 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe19b55 0fb6b40d51f9ffff MOVZX ESI,byte ptr [EBP + ECX*0x1 + 0xfffff951]
ffe19b5d c1e614 SHL ESI,0x14
ffe19b60 33f2 XOR ESI,EDX
ffe19b62 81e600001000 AND ESI,0x100000
ffe19b68 33f2 XOR ESI,EDX
ffe19b6a 89701c MOV dword ptr [EAX + 0x1c],ESI
ffe19b6d 0fb6940d69f9ffff MOVZX EDX,byte ptr [EBP + ECX*0x1 + 0xfffff969]
ffe19b75 c1e215 SHL EDX,0x15
ffe19b78 33d6 XOR EDX,ESI
ffe19b7a 81e200002000 AND EDX,0x200000
ffe19b80 33d6 XOR EDX,ESI
ffe19b82 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe19b85 0fb6b40db1f9ffff MOVZX ESI,byte ptr [EBP + ECX*0x1 + 0xfffff9b1]
ffe19b8d c1e616 SHL ESI,0x16
ffe19b90 33f2 XOR ESI,EDX
ffe19b92 81e600004000 AND ESI,0x400000
ffe19b98 33f2 XOR ESI,EDX
ffe19b9a 89701c MOV dword ptr [EAX + 0x1c],ESI
ffe19b9d 0fb6940dc9f9ffff MOVZX EDX,byte ptr [EBP + ECX*0x1 + 0xfffff9c9]
ffe19ba5 c1e217 SHL EDX,0x17
ffe19ba8 33d6 XOR EDX,ESI
ffe19baa 81e200008000 AND EDX,0x800000
ffe19bb0 33d6 XOR EDX,ESI
ffe19bb2 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe19bb5 0fb6b40de1f9ffff MOVZX ESI,byte ptr [EBP + ECX*0x1 + 0xfffff9e1]
ffe19bbd c1e618 SHL ESI,0x18
ffe19bc0 33f2 XOR ESI,EDX
ffe19bc2 81e600000001 AND ESI,0x1000000
ffe19bc8 33f2 XOR ESI,EDX
ffe19bca 89701c MOV dword ptr [EAX + 0x1c],ESI
ffe19bcd 0fb6940d59faffff MOVZX EDX,byte ptr [EBP + ECX*0x1 + 0xfffffa59]
ffe19bd5 c1e204 SHL EDX,0x4
ffe19bd8 33d6 XOR EDX,ESI
ffe19bda 83e210 AND EDX,0x10
ffe19bdd 33d6 XOR EDX,ESI
ffe19bdf 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe19be2 0fb6940dd1faffff MOVZX EDX,byte ptr [EBP + ECX*0x1 + 0xfffffad1]
ffe19bea c1e20e SHL EDX,0xe
ffe19bed 33503c XOR EDX,dword ptr [EAX + 0x3c]
ffe19bf0 81e200c00300 AND EDX,0x3c000
ffe19bf6 31503c XOR dword ptr [EAX + 0x3c],EDX
ffe19bf9 0fb6b40de9faffff MOVZX ESI,byte ptr [EBP + ECX*0x1 + 0xfffffae9]
ffe19c01 8b503c MOV EDX,dword ptr [EAX + 0x3c]
ffe19c04 c1e612 SHL ESI,0x12
ffe19c07 33f2 XOR ESI,EDX
ffe19c09 81e600003c00 AND ESI,0x3c0000
ffe19c0f 33f2 XOR ESI,EDX
ffe19c11 fe45ff INC byte ptr [EBP + -0x1]
ffe19c14 89703c MOV dword ptr [EAX + 0x3c],ESI
ffe19c17 8a940d5dfcffff MOV DL,byte ptr [EBP + ECX*0x1 + 0xfffffc5d]
ffe19c1e 88502f MOV byte ptr [EAX + 0x2f],DL
ffe19c21 8a940d45fcffff MOV DL,byte ptr [EBP + ECX*0x1 + 0xfffffc45]
ffe19c28 88502e MOV byte ptr [EAX + 0x2e],DL
ffe19c2b 668b8c4d49fbffff MOV CX,word ptr [EBP + ECX*0x2 + 0xfffffb49]
ffe19c33 66894840 MOV word ptr [EAX + 0x40],CX
ffe19c37 0fb64dff MOVZX ECX,byte ptr [EBP + -0x1]
ffe19c3b 3b4df4 CMP ECX,dword ptr [EBP + -0xc]
ffe19c3e 0f8250feffff JC 0xffe19a94
ffe19c44 8b4de0 MOV ECX,dword ptr [EBP + -0x20]
ffe19c47 33f6 XOR ESI,ESI
ffe19c49 32c0 XOR AL,AL
ffe19c4b 3975f4 CMP dword ptr [EBP + -0xc],ESI
ffe19c4e 7626 JBE 0xffe19c76
ffe19c50 8a943501fbffff MOV DL,byte ptr [EBP + ESI*0x1 + 0xfffffb01]
ffe19c57 8894b13c040000 MOV byte ptr [ECX + ESI*0x4 + 0x43c],DL
ffe19c5e 8a943519fbffff MOV DL,byte ptr [EBP + ESI*0x1 + 0xfffffb19]
ffe19c65 fec0 INC AL
ffe19c67 8894b13d040000 MOV byte ptr [ECX + ESI*0x4 + 0x43d],DL
ffe19c6e 0fb6f0 MOVZX ESI,AL
ffe19c71 3b75f4 CMP ESI,dword ptr [EBP + -0xc]
ffe19c74 72da JC 0xffe19c50
ffe19c76 80bd7afbffff00 CMP byte ptr [EBP + 0xfffffb7a],0x0
ffe19c7d 7426 JZ 0xffe19ca5
ffe19c7f 8db580fbffff LEA ESI,[EBP + 0xfffffb80]
ffe19c85 8d819d040000 LEA EAX,[ECX + 0x49d]
ffe19c8b c745f805000000 MOV dword ptr [EBP + -0x8],0x5
ffe19c92 8a56fb MOV DL,byte ptr [ESI + -0x5]
ffe19c95 8850ff MOV byte ptr [EAX + -0x1],DL
ffe19c98 8a16 MOV DL,byte ptr [ESI]
ffe19c9a 8810 MOV byte ptr [EAX],DL
ffe19c9c 46 INC ESI
ffe19c9d 83c004 ADD EAX,0x4
ffe19ca0 ff4df8 DEC dword ptr [EBP + -0x8]
ffe19ca3 75ed JNZ 0xffe19c92
ffe19ca5 33c0 XOR EAX,EAX
ffe19ca7 c645ff00 MOV byte ptr [EBP + -0x1],0x0
ffe19cab 3945f4 CMP dword ptr [EBP + -0xc],EAX
ffe19cae 0f86aa000000 JBE 0xffe19d5e
ffe19cb4 8945f8 MOV dword ptr [EBP + -0x8],EAX
ffe19cb7 8db4054dfdffff LEA ESI,[EBP + EAX*0x1 + 0xfffffd4d]
ffe19cbe 803e01 CMP byte ptr [ESI],0x1
ffe19cc1 750f JNZ 0xffe19cd2
ffe19cc3 8bd0 MOV EDX,EAX
ffe19cc5 6bd22c IMUL EDX,EDX,0x2c
ffe19cc8 8d540a1c LEA EDX,[EDX + ECX*0x1 + 0x1c]
ffe19ccc 8122fff7ffff AND dword ptr [EDX],0xfffff7ff
ffe19cd2 803e02 CMP byte ptr [ESI],0x2
ffe19cd5 7548 JNZ 0xffe19d1f
ffe19cd7 837de802 CMP dword ptr [EBP + -0x18],0x2
ffe19cdb 750c JNZ 0xffe19ce9
ffe19cdd 8d940565fdffff LEA EDX,[EBP + EAX*0x1 + 0xfffffd65]
ffe19ce4 803a06 CMP byte ptr [EDX],0x6
ffe19ce7 7212 JC 0xffe19cfb
ffe19ce9 837de801 CMP dword ptr [EBP + -0x18],0x1
ffe19ced 7530 JNZ 0xffe19d1f
ffe19cef 8d940565fdffff LEA EDX,[EBP + EAX*0x1 + 0xfffffd65]
ffe19cf6 803a10 CMP byte ptr [EDX],0x10
ffe19cf9 7324 JNC 0xffe19d1f
ffe19cfb 6bc02c IMUL EAX,EAX,0x2c
ffe19cfe 8d44081c LEA EAX,[EAX + ECX*0x1 + 0x1c]
ffe19d02 810800080000 OR dword ptr [EAX],0x800
ffe19d08 0fb612 MOVZX EDX,byte ptr [EDX]
ffe19d0b 8b30 MOV ESI,dword ptr [EAX]
ffe19d0d c1e20c SHL EDX,0xc
ffe19d10 33d6 XOR EDX,ESI
ffe19d12 81e200f00000 AND EDX,0xf000
ffe19d18 33d6 XOR EDX,ESI
ffe19d1a 8910 MOV dword ptr [EAX],EDX
ffe19d1c 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
ffe19d1f 6bc02c IMUL EAX,EAX,0x2c
ffe19d22 8d44081c LEA EAX,[EAX + ECX*0x1 + 0x1c]
ffe19d26 f70000080000 TEST dword ptr [EAX],0x800
ffe19d2c 7417 JZ 0xffe19d45
ffe19d2e 8b10 MOV EDX,dword ptr [EAX]
ffe19d30 8bf2 MOV ESI,EDX
ffe19d32 c1ee06 SHR ESI,0x6
ffe19d35 81e6c0030000 AND ESI,0x3c0
ffe19d3b 81e23ff8ffff AND EDX,0xfffff83f
ffe19d41 0bf2 OR ESI,EDX
ffe19d43 8930 MOV dword ptr [EAX],ESI
ffe19d45 8120ffffffdf AND dword ptr [EAX],0xdfffffff
ffe19d4b fe45ff INC byte ptr [EBP + -0x1]
ffe19d4e 0fb645ff MOVZX EAX,byte ptr [EBP + -0x1]
ffe19d52 8945f8 MOV dword ptr [EBP + -0x8],EAX
ffe19d55 3b45f4 CMP EAX,dword ptr [EBP + -0xc]
ffe19d58 0f8259ffffff JC 0xffe19cb7
ffe19d5e c781c40400003024e2ff MOV dword ptr [ECX + 0x4c4],0xffe22430
ffe19d68 0fb68d7ffdffff MOVZX ECX,byte ptr [EBP + 0xfffffd7f]
ffe19d6f 8b45ac MOV EAX,dword ptr [EBP + -0x54]
ffe19d72 33481c XOR ECX,dword ptr [EAX + 0x1c]
ffe19d75 be00000200 MOV ESI,0x20000
ffe19d7a 83e103 AND ECX,0x3
ffe19d7d 31481c XOR dword ptr [EAX + 0x1c],ECX
ffe19d80 0fb68d80fdffff MOVZX ECX,byte ptr [EBP + 0xfffffd80]
ffe19d87 8b501c MOV EDX,dword ptr [EAX + 0x1c]
ffe19d8a c1e102 SHL ECX,0x2
ffe19d8d 33ca XOR ECX,EDX
ffe19d8f 83e104 AND ECX,0x4
ffe19d92 33ca XOR ECX,EDX
ffe19d94 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe19d97 0fb69581fdffff MOVZX EDX,byte ptr [EBP + 0xfffffd81]
ffe19d9e c1e211 SHL EDX,0x11
ffe19da1 33d1 XOR EDX,ECX
ffe19da3 23d6 AND EDX,ESI
ffe19da5 33d1 XOR EDX,ECX
ffe19da7 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe19daa 0fb68d83fdffff MOVZX ECX,byte ptr [EBP + 0xfffffd83]
ffe19db1 c1e103 SHL ECX,0x3
ffe19db4 33ca XOR ECX,EDX
ffe19db6 83e108 AND ECX,0x8
ffe19db9 33ca XOR ECX,EDX
ffe19dbb 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe19dbe 0fb69584fdffff MOVZX EDX,byte ptr [EBP + 0xfffffd84]
ffe19dc5 c1e204 SHL EDX,0x4
ffe19dc8 33d1 XOR EDX,ECX
ffe19dca 83e230 AND EDX,0x30
ffe19dcd 33d1 XOR EDX,ECX
ffe19dcf 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe19dd2 0fb68d85fdffff MOVZX ECX,byte ptr [EBP + 0xfffffd85]
ffe19dd9 c1e106 SHL ECX,0x6
ffe19ddc 33ca XOR ECX,EDX
ffe19dde 83e140 AND ECX,0x40
ffe19de1 33ca XOR ECX,EDX
ffe19de3 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe19de6 0fb69586fdffff MOVZX EDX,byte ptr [EBP + 0xfffffd86]
ffe19ded c1e208 SHL EDX,0x8
ffe19df0 33d1 XOR EDX,ECX
ffe19df2 81e2000f0000 AND EDX,0xf00
ffe19df8 33d1 XOR EDX,ECX
ffe19dfa 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe19dfd 0fb68d87fdffff MOVZX ECX,byte ptr [EBP + 0xfffffd87]
ffe19e04 c1e10c SHL ECX,0xc
ffe19e07 33ca XOR ECX,EDX
ffe19e09 81e100f00000 AND ECX,0xf000
ffe19e0f 33ca XOR ECX,EDX
ffe19e11 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe19e14 0fb69588fdffff MOVZX EDX,byte ptr [EBP + 0xfffffd88]
ffe19e1b c1e210 SHL EDX,0x10
ffe19e1e 33d1 XOR EDX,ECX
ffe19e20 81e200000100 AND EDX,0x10000
ffe19e26 33d1 XOR EDX,ECX
ffe19e28 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe19e2b 0fb68d82fdffff MOVZX ECX,byte ptr [EBP + 0xfffffd82]
ffe19e32 c1e112 SHL ECX,0x12
ffe19e35 33ca XOR ECX,EDX
ffe19e37 81e100000400 AND ECX,0x40000
ffe19e3d 33ca XOR ECX,EDX
ffe19e3f 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe19e42 85ce TEST ESI,ECX
ffe19e44 7406 JZ 0xffe19e4c
ffe19e46 836020f0 AND dword ptr [EAX + 0x20],0xfffffff0
ffe19e4a eb3b JMP 0xffe19e87
ffe19e4c 0fb68d8bfdffff MOVZX ECX,byte ptr [EBP + 0xfffffd8b]
ffe19e53 334820 XOR ECX,dword ptr [EAX + 0x20]
ffe19e56 83e103 AND ECX,0x3
ffe19e59 314820 XOR dword ptr [EAX + 0x20],ECX
ffe19e5c 0fb68d8cfdffff MOVZX ECX,byte ptr [EBP + 0xfffffd8c]
ffe19e63 8b5020 MOV EDX,dword ptr [EAX + 0x20]
ffe19e66 c1e102 SHL ECX,0x2
ffe19e69 33ca XOR ECX,EDX
ffe19e6b 83e104 AND ECX,0x4
ffe19e6e 33ca XOR ECX,EDX
ffe19e70 894820 MOV dword ptr [EAX + 0x20],ECX
ffe19e73 0fb6958dfdffff MOVZX EDX,byte ptr [EBP + 0xfffffd8d]
ffe19e7a c1e203 SHL EDX,0x3
ffe19e7d 33d1 XOR EDX,ECX
ffe19e7f 83e208 AND EDX,0x8
ffe19e82 33d1 XOR EDX,ECX
ffe19e84 895020 MOV dword ptr [EAX + 0x20],EDX
ffe19e87 33c9 XOR ECX,ECX
ffe19e89 c745f809000000 MOV dword ptr [EBP + -0x8],0x9
ffe19e90 0fb6b40d8efdffff MOVZX ESI,byte ptr [EBP + ECX*0x1 + 0xfffffd8e]
ffe19e98 33d2 XOR EDX,EDX
ffe19e9a 42 INC EDX
ffe19e9b d3e2 SHL EDX,CL
ffe19e9d f7de NEG ESI
ffe19e9f 1bf6 SBB ESI,ESI
ffe19ea1 23f2 AND ESI,EDX
ffe19ea3 097024 OR dword ptr [EAX + 0x24],ESI
ffe19ea6 41 INC ECX
ffe19ea7 ff4df8 DEC dword ptr [EBP + -0x8]
ffe19eaa 75e4 JNZ 0xffe19e90
ffe19eac 8b4598 MOV EAX,dword ptr [EBP + -0x68]
ffe19eaf f6402401 TEST byte ptr [EAX + 0x24],0x1
ffe19eb3 8b45f0 MOV EAX,dword ptr [EBP + -0x10]
ffe19eb6 7406 JZ 0xffe19ebe
ffe19eb8 83481c18 OR dword ptr [EAX + 0x1c],0x18
ffe19ebc eb2a JMP 0xffe19ee8
ffe19ebe 0fb68d42f8ffff MOVZX ECX,byte ptr [EBP + 0xfffff842]
ffe19ec5 c1e103 SHL ECX,0x3
ffe19ec8 33481c XOR ECX,dword ptr [EAX + 0x1c]
ffe19ecb 83e108 AND ECX,0x8
ffe19ece 31481c XOR dword ptr [EAX + 0x1c],ECX
ffe19ed1 0fb69542f8ffff MOVZX EDX,byte ptr [EBP + 0xfffff842]
ffe19ed8 8b481c MOV ECX,dword ptr [EAX + 0x1c]
ffe19edb c1e204 SHL EDX,0x4
ffe19ede 33d1 XOR EDX,ECX
ffe19ee0 83e210 AND EDX,0x10
ffe19ee3 33d1 XOR EDX,ECX
ffe19ee5 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe19ee8 0fb68d95feffff MOVZX ECX,byte ptr [EBP + 0xfffffe95]
ffe19eef 8b45a4 MOV EAX,dword ptr [EBP + -0x5c]
ffe19ef2 8b75d0 MOV ESI,dword ptr [EBP + -0x30]
ffe19ef5 c1e118 SHL ECX,0x18
ffe19ef8 33481c XOR ECX,dword ptr [EAX + 0x1c]
ffe19efb c745f00b000000 MOV dword ptr [EBP + -0x10],0xb
ffe19f02 81e100000001 AND ECX,0x1000000
ffe19f08 33481c XOR ECX,dword ptr [EAX + 0x1c]
ffe19f0b 83c901 OR ECX,0x1
ffe19f0e 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe19f11 c6401df0 MOV byte ptr [EAX + 0x1d],0xf0
ffe19f15 8b481c MOV ECX,dword ptr [EAX + 0x1c]
ffe19f18 81e1ffff1fff AND ECX,0xff1fffff
ffe19f1e 81c900001f00 OR ECX,0x1f0000
ffe19f24 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe19f27 8d8dcafeffff LEA ECX,[EBP + 0xfffffeca]
ffe19f2d 8d461c LEA EAX,[ESI + 0x1c]
ffe19f30 8a11 MOV DL,byte ptr [ECX]
ffe19f32 84d2 TEST DL,DL
ffe19f34 7504 JNZ 0xffe19f3a
ffe19f36 8810 MOV byte ptr [EAX],DL
ffe19f38 eb12 JMP 0xffe19f4c
ffe19f3a 80fa01 CMP DL,0x1
ffe19f3d 7505 JNZ 0xffe19f44
ffe19f3f c60002 MOV byte ptr [EAX],0x2
ffe19f42 eb08 JMP 0xffe19f4c
ffe19f44 80fa02 CMP DL,0x2
ffe19f47 7503 JNZ 0xffe19f4c
ffe19f49 c60001 MOV byte ptr [EAX],0x1
ffe19f4c 41 INC ECX
ffe19f4d 40 INC EAX
ffe19f4e ff4df0 DEC dword ptr [EBP + -0x10]
ffe19f51 75dd JNZ 0xffe19f30
ffe19f53 8a85d5feffff MOV AL,byte ptr [EBP + 0xfffffed5]
ffe19f59 8b4d94 MOV ECX,dword ptr [EBP + -0x6c]
ffe19f5c 884627 MOV byte ptr [ESI + 0x27],AL
ffe19f5f 8a85d6feffff MOV AL,byte ptr [EBP + 0xfffffed6]
ffe19f65 888128010000 MOV byte ptr [ECX + 0x128],AL
ffe19f6b 8d85dbfeffff LEA EAX,[EBP + 0xfffffedb]
ffe19f71 8d4e28 LEA ECX,[ESI + 0x28]
ffe19f74 c745f006000000 MOV dword ptr [EBP + -0x10],0x6
ffe19f7b 8a10 MOV DL,byte ptr [EAX]
ffe19f7d 40 INC EAX
ffe19f7e 8811 MOV byte ptr [ECX],DL
ffe19f80 41 INC ECX
ffe19f81 ff4df0 DEC dword ptr [EBP + -0x10]
ffe19f84 75f5 JNZ 0xffe19f7b
ffe19f86 8a85e1feffff MOV AL,byte ptr [EBP + 0xfffffee1]
ffe19f8c 88462e MOV byte ptr [ESI + 0x2e],AL
ffe19f8f c6462f00 MOV byte ptr [ESI + 0x2f],0x0
ffe19f93 8d85e3feffff LEA EAX,[EBP + 0xfffffee3]
ffe19f99 8d4e30 LEA ECX,[ESI + 0x30]
ffe19f9c c745f003000000 MOV dword ptr [EBP + -0x10],0x3
ffe19fa3 8a10 MOV DL,byte ptr [EAX]
ffe19fa5 40 INC EAX
ffe19fa6 8811 MOV byte ptr [ECX],DL
ffe19fa8 41 INC ECX
ffe19fa9 ff4df0 DEC dword ptr [EBP + -0x10]
ffe19fac 75f5 JNZ 0xffe19fa3
ffe19fae e8347dffff CALL 0xffe11ce7
ffe19fb3 6898000000 PUSH 0x98
ffe19fb8 ff5018 CALL dword ptr [EAX + 0x18]
ffe19fbb 59 POP ECX
ffe19fbc 84c0 TEST AL,AL
ffe19fbe 7404 JZ 0xffe19fc4
ffe19fc0 c6462003 MOV byte ptr [ESI + 0x20],0x3
ffe19fc4 e81987ffff CALL 0xffe126e2
ffe19fc9 33d2 XOR EDX,EDX
ffe19fcb 42 INC EDX
ffe19fcc 3bc2 CMP EAX,EDX
ffe19fce 7508 JNZ 0xffe19fd8
ffe19fd0 c6462000 MOV byte ptr [ESI + 0x20],0x0
ffe19fd4 c6462100 MOV byte ptr [ESI + 0x21],0x0
ffe19fd8 80bd33f8ffff00 CMP byte ptr [EBP + 0xfffff833],0x0
ffe19fdf 7425 JZ 0xffe1a006
ffe19fe1 0fb68533f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff833]
ffe19fe8 c644302304 MOV byte ptr [EAX + ESI*0x1 + 0x23],0x4
ffe19fed 0fb68533f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff833]
ffe19ff4 8b4e34 MOV ECX,dword ptr [ESI + 0x34]
ffe19ff7 48 DEC EAX
ffe19ff8 83e003 AND EAX,0x3
ffe19ffb 83e1fc AND ECX,0xfffffffc
ffe19ffe 0bc1 OR EAX,ECX
ffe1a000 83c804 OR EAX,0x4
ffe1a003 894634 MOV dword ptr [ESI + 0x34],EAX
ffe1a006 0fb6852ef8ffff MOVZX EAX,byte ptr [EBP + 0xfffff82e]
ffe1a00d 334320 XOR EAX,dword ptr [EBX + 0x20]
ffe1a010 83e00f AND EAX,0xf
ffe1a013 314320 XOR dword ptr [EBX + 0x20],EAX
ffe1a016 0fb68537f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff837]
ffe1a01d 03c0 ADD EAX,EAX
ffe1a01f 33431c XOR EAX,dword ptr [EBX + 0x1c]
ffe1a022 83e002 AND EAX,0x2
ffe1a025 31431c XOR dword ptr [EBX + 0x1c],EAX
ffe1a028 0fb6853af8ffff MOVZX EAX,byte ptr [EBP + 0xfffff83a]
ffe1a02f 8b4b1c MOV ECX,dword ptr [EBX + 0x1c]
ffe1a032 c1e003 SHL EAX,0x3
ffe1a035 33c1 XOR EAX,ECX
ffe1a037 83e008 AND EAX,0x8
ffe1a03a 33c1 XOR EAX,ECX
ffe1a03c 89431c MOV dword ptr [EBX + 0x1c],EAX
ffe1a03f 0fb68d3bf8ffff MOVZX ECX,byte ptr [EBP + 0xfffff83b]
ffe1a046 c1e104 SHL ECX,0x4
ffe1a049 33c8 XOR ECX,EAX
ffe1a04b 83e110 AND ECX,0x10
ffe1a04e 33c8 XOR ECX,EAX
ffe1a050 894b1c MOV dword ptr [EBX + 0x1c],ECX
ffe1a053 0fb6852ff8ffff MOVZX EAX,byte ptr [EBP + 0xfffff82f]
ffe1a05a c1e005 SHL EAX,0x5
ffe1a05d 33c1 XOR EAX,ECX
ffe1a05f 83e020 AND EAX,0x20
ffe1a062 33c1 XOR EAX,ECX
ffe1a064 89431c MOV dword ptr [EBX + 0x1c],EAX
ffe1a067 0fb68538f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff838]
ffe1a06e c1e002 SHL EAX,0x2
ffe1a071 334324 XOR EAX,dword ptr [EBX + 0x24]
ffe1a074 83e004 AND EAX,0x4
ffe1a077 314324 XOR dword ptr [EBX + 0x24],EAX
ffe1a07a 80bd72ffffff01 CMP byte ptr [EBP + 0xffffff72],0x1
ffe1a081 750e JNZ 0xffe1a091
ffe1a083 8b4324 MOV EAX,dword ptr [EBX + 0x24]
ffe1a086 83e0df AND EAX,0xffffffdf
ffe1a089 83c818 OR EAX,0x18
ffe1a08c 894324 MOV dword ptr [EBX + 0x24],EAX
ffe1a08f eb04 JMP 0xffe1a095
ffe1a091 836324c7 AND dword ptr [EBX + 0x24],0xffffffc7
ffe1a095 0fb68530f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff830]
ffe1a09c c1e007 SHL EAX,0x7
ffe1a09f 334324 XOR EAX,dword ptr [EBX + 0x24]
ffe1a0a2 2580000000 AND EAX,0x80
ffe1a0a7 314324 XOR dword ptr [EBX + 0x24],EAX
ffe1a0aa 0fb6853ef8ffff MOVZX EAX,byte ptr [EBP + 0xfffff83e]
ffe1a0b1 8b4b24 MOV ECX,dword ptr [EBX + 0x24]
ffe1a0b4 c1e00e SHL EAX,0xe
ffe1a0b7 33c1 XOR EAX,ECX
ffe1a0b9 2500400000 AND EAX,0x4000
ffe1a0be 33c1 XOR EAX,ECX
ffe1a0c0 894324 MOV dword ptr [EBX + 0x24],EAX
ffe1a0c3 0fb68d7cffffff MOVZX ECX,byte ptr [EBP + 0xffffff7c]
ffe1a0ca c1e10f SHL ECX,0xf
ffe1a0cd 33c8 XOR ECX,EAX
ffe1a0cf 81e100800000 AND ECX,0x8000
ffe1a0d5 33c8 XOR ECX,EAX
ffe1a0d7 894b24 MOV dword ptr [EBX + 0x24],ECX
ffe1a0da 80bd79ffffff00 CMP byte ptr [EBP + 0xffffff79],0x0
ffe1a0e1 7430 JZ 0xffe1a113
ffe1a0e3 80bd7affffff00 CMP byte ptr [EBP + 0xffffff7a],0x0
ffe1a0ea 7509 JNZ 0xffe1a0f5
ffe1a0ec 80bd7bffffff00 CMP byte ptr [EBP + 0xffffff7b],0x0
ffe1a0f3 741e JZ 0xffe1a113
ffe1a0f5 8b45cc MOV EAX,dword ptr [EBP + -0x34]
ffe1a0f8 095030 OR dword ptr [EAX + 0x30],EDX
ffe1a0fb 095034 OR dword ptr [EAX + 0x34],EDX
ffe1a0fe 095038 OR dword ptr [EAX + 0x38],EDX
ffe1a101 83483402 OR dword ptr [EAX + 0x34],0x2
ffe1a105 83483802 OR dword ptr [EAX + 0x38],0x2
ffe1a109 83483404 OR dword ptr [EAX + 0x34],0x4
ffe1a10d 836038fb AND dword ptr [EAX + 0x38],0xfffffffb
ffe1a111 eb07 JMP 0xffe1a11a
ffe1a113 8b45cc MOV EAX,dword ptr [EBP + -0x34]
ffe1a116 836030fe AND dword ptr [EAX + 0x30],0xfffffffe
ffe1a11a 0fb68d69ffffff MOVZX ECX,byte ptr [EBP + 0xffffff69]
ffe1a121 33481c XOR ECX,dword ptr [EAX + 0x1c]
ffe1a124 be000c0000 MOV ESI,0xc00
ffe1a129 83e103 AND ECX,0x3
ffe1a12c 31481c XOR dword ptr [EAX + 0x1c],ECX
ffe1a12f 0fb68d23ffffff MOVZX ECX,byte ptr [EBP + 0xffffff23]
ffe1a136 c1e11e SHL ECX,0x1e
ffe1a139 334820 XOR ECX,dword ptr [EAX + 0x20]
ffe1a13c bb00030000 MOV EBX,0x300
ffe1a141 81e100000040 AND ECX,0x40000000
ffe1a147 314820 XOR dword ptr [EAX + 0x20],ECX
ffe1a14a 0fb69596feffff MOVZX EDX,byte ptr [EBP + 0xfffffe96]
ffe1a151 8b4820 MOV ECX,dword ptr [EAX + 0x20]
ffe1a154 81e1ffffff7f AND ECX,0x7fffffff
ffe1a15a c1e21f SHL EDX,0x1f
ffe1a15d 0bd1 OR EDX,ECX
ffe1a15f 895020 MOV dword ptr [EAX + 0x20],EDX
ffe1a162 0fb68d2cffffff MOVZX ECX,byte ptr [EBP + 0xffffff2c]
ffe1a169 c1e11d SHL ECX,0x1d
ffe1a16c 33ca XOR ECX,EDX
ffe1a16e 81e100000020 AND ECX,0x20000000
ffe1a174 33ca XOR ECX,EDX
ffe1a176 894820 MOV dword ptr [EAX + 0x20],ECX
ffe1a179 0fb6952bffffff MOVZX EDX,byte ptr [EBP + 0xffffff2b]
ffe1a180 c1e21c SHL EDX,0x1c
ffe1a183 33d1 XOR EDX,ECX
ffe1a185 81e200000010 AND EDX,0x10000000
ffe1a18b 33d1 XOR EDX,ECX
ffe1a18d 895020 MOV dword ptr [EAX + 0x20],EDX
ffe1a190 0fb68d2affffff MOVZX ECX,byte ptr [EBP + 0xffffff2a]
ffe1a197 c1e11b SHL ECX,0x1b
ffe1a19a 33ca XOR ECX,EDX
ffe1a19c 81e100000008 AND ECX,0x8000000
ffe1a1a2 33ca XOR ECX,EDX
ffe1a1a4 894820 MOV dword ptr [EAX + 0x20],ECX
ffe1a1a7 0fb79528ffffff MOVZX EDX,word ptr [EBP + 0xffffff28]
ffe1a1ae c1e212 SHL EDX,0x12
ffe1a1b1 33d1 XOR EDX,ECX
ffe1a1b3 81e20000fc07 AND EDX,0x7fc0000
ffe1a1b9 33d1 XOR EDX,ECX
ffe1a1bb 895020 MOV dword ptr [EAX + 0x20],EDX
ffe1a1be 0fb78d26ffffff MOVZX ECX,word ptr [EBP + 0xffffff26]
ffe1a1c5 c1e109 SHL ECX,0x9
ffe1a1c8 33ca XOR ECX,EDX
ffe1a1ca 81e100fe0300 AND ECX,0x3fe00
ffe1a1d0 33ca XOR ECX,EDX
ffe1a1d2 894820 MOV dword ptr [EAX + 0x20],ECX
ffe1a1d5 8b9524ffffff MOV EDX,dword ptr [EBP + 0xffffff24]
ffe1a1db 33d1 XOR EDX,ECX
ffe1a1dd 81e2ff010000 AND EDX,0x1ff
ffe1a1e3 33d1 XOR EDX,ECX
ffe1a1e5 895020 MOV dword ptr [EAX + 0x20],EDX
ffe1a1e8 0fb68d2dffffff MOVZX ECX,byte ptr [EBP + 0xffffff2d]
ffe1a1ef 03c9 ADD ECX,ECX
ffe1a1f1 334828 XOR ECX,dword ptr [EAX + 0x28]
ffe1a1f4 83e102 AND ECX,0x2
ffe1a1f7 314828 XOR dword ptr [EAX + 0x28],ECX
ffe1a1fa 0fb68d31ffffff MOVZX ECX,byte ptr [EBP + 0xffffff31]
ffe1a201 8b5028 MOV EDX,dword ptr [EAX + 0x28]
ffe1a204 c1e10e SHL ECX,0xe
ffe1a207 33ca XOR ECX,EDX
ffe1a209 81e100c00000 AND ECX,0xc000
ffe1a20f 33ca XOR ECX,EDX
ffe1a211 894828 MOV dword ptr [EAX + 0x28],ECX
ffe1a214 0fb69530ffffff MOVZX EDX,byte ptr [EBP + 0xffffff30]
ffe1a21b c1e20c SHL EDX,0xc
ffe1a21e 33d1 XOR EDX,ECX
ffe1a220 81e200300000 AND EDX,0x3000
ffe1a226 33d1 XOR EDX,ECX
ffe1a228 895028 MOV dword ptr [EAX + 0x28],EDX
ffe1a22b 0fb68d2fffffff MOVZX ECX,byte ptr [EBP + 0xffffff2f]
ffe1a232 c1e10a SHL ECX,0xa
ffe1a235 33ca XOR ECX,EDX
ffe1a237 23ce AND ECX,ESI
ffe1a239 33ca XOR ECX,EDX
ffe1a23b 894828 MOV dword ptr [EAX + 0x28],ECX
ffe1a23e 0fb6952effffff MOVZX EDX,byte ptr [EBP + 0xffffff2e]
ffe1a245 c1e208 SHL EDX,0x8
ffe1a248 33d1 XOR EDX,ECX
ffe1a24a 23d3 AND EDX,EBX
ffe1a24c 33d1 XOR EDX,ECX
ffe1a24e 895028 MOV dword ptr [EAX + 0x28],EDX
ffe1a251 0fb68d32ffffff MOVZX ECX,byte ptr [EBP + 0xffffff32]
ffe1a258 33ca XOR ECX,EDX
ffe1a25a 83e101 AND ECX,0x1
ffe1a25d 33ca XOR ECX,EDX
ffe1a25f 894828 MOV dword ptr [EAX + 0x28],ECX
ffe1a262 0fb68d33ffffff MOVZX ECX,byte ptr [EBP + 0xffffff33]
ffe1a269 c1e116 SHL ECX,0x16
ffe1a26c 33482c XOR ECX,dword ptr [EAX + 0x2c]
ffe1a26f 81e100004000 AND ECX,0x400000
ffe1a275 31482c XOR dword ptr [EAX + 0x2c],ECX
ffe1a278 0fb68d3fffffff MOVZX ECX,byte ptr [EBP + 0xffffff3f]
ffe1a27f 8b502c MOV EDX,dword ptr [EAX + 0x2c]
ffe1a282 c1e115 SHL ECX,0x15
ffe1a285 33ca XOR ECX,EDX
ffe1a287 81e100002000 AND ECX,0x200000
ffe1a28d 33ca XOR ECX,EDX
ffe1a28f 89482c MOV dword ptr [EAX + 0x2c],ECX
ffe1a292 0fb6953effffff MOVZX EDX,byte ptr [EBP + 0xffffff3e]
ffe1a299 c1e213 SHL EDX,0x13
ffe1a29c 33d1 XOR EDX,ECX
ffe1a29e 81e200001800 AND EDX,0x180000
ffe1a2a4 33d1 XOR EDX,ECX
ffe1a2a6 89502c MOV dword ptr [EAX + 0x2c],EDX
ffe1a2a9 0fb68d3dffffff MOVZX ECX,byte ptr [EBP + 0xffffff3d]
ffe1a2b0 c1e10e SHL ECX,0xe
ffe1a2b3 33ca XOR ECX,EDX
ffe1a2b5 81e100c00000 AND ECX,0xc000
ffe1a2bb 33ca XOR ECX,EDX
ffe1a2bd 89482c MOV dword ptr [EAX + 0x2c],ECX
ffe1a2c0 0fb6953cffffff MOVZX EDX,byte ptr [EBP + 0xffffff3c]
ffe1a2c7 c1e20c SHL EDX,0xc
ffe1a2ca 33d1 XOR EDX,ECX
ffe1a2cc 81e200300000 AND EDX,0x3000
ffe1a2d2 33d1 XOR EDX,ECX
ffe1a2d4 89502c MOV dword ptr [EAX + 0x2c],EDX
ffe1a2d7 0fb68d3bffffff MOVZX ECX,byte ptr [EBP + 0xffffff3b]
ffe1a2de c1e10a SHL ECX,0xa
ffe1a2e1 33ca XOR ECX,EDX
ffe1a2e3 23ce AND ECX,ESI
ffe1a2e5 33ca XOR ECX,EDX
ffe1a2e7 89482c MOV dword ptr [EAX + 0x2c],ECX
ffe1a2ea 0fb6953affffff MOVZX EDX,byte ptr [EBP + 0xffffff3a]
ffe1a2f1 c1e208 SHL EDX,0x8
ffe1a2f4 33d1 XOR EDX,ECX
ffe1a2f6 23d3 AND EDX,EBX
ffe1a2f8 33d1 XOR EDX,ECX
ffe1a2fa 89502c MOV dword ptr [EAX + 0x2c],EDX
ffe1a2fd 0fb68d39ffffff MOVZX ECX,byte ptr [EBP + 0xffffff39]
ffe1a304 c1e112 SHL ECX,0x12
ffe1a307 33ca XOR ECX,EDX
ffe1a309 81e100000400 AND ECX,0x40000
ffe1a30f 33ca XOR ECX,EDX
ffe1a311 89482c MOV dword ptr [EAX + 0x2c],ECX
ffe1a314 0fb69538ffffff MOVZX EDX,byte ptr [EBP + 0xffffff38]
ffe1a31b c1e210 SHL EDX,0x10
ffe1a31e 33d1 XOR EDX,ECX
ffe1a320 81e200000300 AND EDX,0x30000
ffe1a326 33d1 XOR EDX,ECX
ffe1a328 89502c MOV dword ptr [EAX + 0x2c],EDX
ffe1a32b 0fb68d37ffffff MOVZX ECX,byte ptr [EBP + 0xffffff37]
ffe1a332 c1e106 SHL ECX,0x6
ffe1a335 33ca XOR ECX,EDX
ffe1a337 81e1c0000000 AND ECX,0xc0
ffe1a33d 33ca XOR ECX,EDX
ffe1a33f 89482c MOV dword ptr [EAX + 0x2c],ECX
ffe1a342 0fb69536ffffff MOVZX EDX,byte ptr [EBP + 0xffffff36]
ffe1a349 c1e204 SHL EDX,0x4
ffe1a34c 33d1 XOR EDX,ECX
ffe1a34e 83e230 AND EDX,0x30
ffe1a351 33d1 XOR EDX,ECX
ffe1a353 89502c MOV dword ptr [EAX + 0x2c],EDX
ffe1a356 0fb68d35ffffff MOVZX ECX,byte ptr [EBP + 0xffffff35]
ffe1a35d c1e102 SHL ECX,0x2
ffe1a360 33ca XOR ECX,EDX
ffe1a362 83e10c AND ECX,0xc
ffe1a365 33ca XOR ECX,EDX
ffe1a367 89482c MOV dword ptr [EAX + 0x2c],ECX
ffe1a36a 0fb69534ffffff MOVZX EDX,byte ptr [EBP + 0xffffff34]
ffe1a371 33d1 XOR EDX,ECX
ffe1a373 83e203 AND EDX,0x3
ffe1a376 33d1 XOR EDX,ECX
ffe1a378 89502c MOV dword ptr [EAX + 0x2c],EDX
ffe1a37b 80bd48f8ffff00 CMP byte ptr [EBP + 0xfffff848],0x0
ffe1a382 8b45c8 MOV EAX,dword ptr [EBP + -0x38]
ffe1a385 7506 JNZ 0xffe1a38d
ffe1a387 83601cf9 AND dword ptr [EAX + 0x1c],0xfffffff9
ffe1a38b eb0c JMP 0xffe1a399
ffe1a38d 8b481c MOV ECX,dword ptr [EAX + 0x1c]
ffe1a390 83e1fb AND ECX,0xfffffffb
ffe1a393 83c902 OR ECX,0x2
ffe1a396 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe1a399 0fb68d49f8ffff MOVZX ECX,byte ptr [EBP + 0xfffff849]
ffe1a3a0 8b459c MOV EAX,dword ptr [EBP + -0x64]
ffe1a3a3 33481c XOR ECX,dword ptr [EAX + 0x1c]
ffe1a3a6 8b75bc MOV ESI,dword ptr [EBP + -0x44]
ffe1a3a9 33d2 XOR EDX,EDX
ffe1a3ab 42 INC EDX
ffe1a3ac 23ca AND ECX,EDX
ffe1a3ae 31481c XOR dword ptr [EAX + 0x1c],ECX
ffe1a3b1 0fb68569f8ffff MOVZX EAX,byte ptr [EBP + 0xfffff869]
ffe1a3b8 33461c XOR EAX,dword ptr [ESI + 0x1c]
ffe1a3bb 32db XOR BL,BL
ffe1a3bd 23c2 AND EAX,EDX
ffe1a3bf 31461c XOR dword ptr [ESI + 0x1c],EAX
ffe1a3c2 e83388ffff CALL 0xffe12bfa
ffe1a3c7 84c0 TEST AL,AL
ffe1a3c9 7624 JBE 0xffe1a3ef
ffe1a3cb 0fb6cb MOVZX ECX,BL
ffe1a3ce 8d4102 LEA EAX,[ECX + 0x2]
ffe1a3d1 0fb68c0d4ff8ffff MOVZX ECX,byte ptr [EBP + ECX*0x1 + 0xfffff84f]
ffe1a3d9 c1e004 SHL EAX,0x4
ffe1a3dc 03c6 ADD EAX,ESI
ffe1a3de 3308 XOR ECX,dword ptr [EAX]
ffe1a3e0 23ca AND ECX,EDX
ffe1a3e2 3108 XOR dword ptr [EAX],ECX
ffe1a3e4 fec3 INC BL
ffe1a3e6 e80f88ffff CALL 0xffe12bfa
ffe1a3eb 3ad8 CMP BL,AL
ffe1a3ed 72dc JC 0xffe1a3cb
ffe1a3ef 32db XOR BL,BL
ffe1a3f1 e81888ffff CALL 0xffe12c0e
ffe1a3f6 84c0 TEST AL,AL
ffe1a3f8 7624 JBE 0xffe1a41e
ffe1a3fa 0fb6cb MOVZX ECX,BL
ffe1a3fd 8d4112 LEA EAX,[ECX + 0x12]
ffe1a400 0fb68c0d5ff8ffff MOVZX ECX,byte ptr [EBP + ECX*0x1 + 0xfffff85f]
ffe1a408 c1e004 SHL EAX,0x4
ffe1a40b 03c6 ADD EAX,ESI
ffe1a40d 3308 XOR ECX,dword ptr [EAX]
ffe1a40f 23ca AND ECX,EDX
ffe1a411 3108 XOR dword ptr [EAX],ECX
ffe1a413 fec3 INC BL
ffe1a415 e8f487ffff CALL 0xffe12c0e
ffe1a41a 3ad8 CMP BL,AL
ffe1a41c 72dc JC 0xffe1a3fa
ffe1a41e 0fb68d6bf8ffff MOVZX ECX,byte ptr [EBP + 0xfffff86b]
ffe1a425 8d86c4010000 LEA EAX,[ESI + 0x1c4]
ffe1a42b 3308 XOR ECX,dword ptr [EAX]
ffe1a42d 23ca AND ECX,EDX
ffe1a42f 3108 XOR dword ptr [EAX],ECX
ffe1a431 0fb68d6cf8ffff MOVZX ECX,byte ptr [EBP + 0xfffff86c]
ffe1a438 8d86c8010000 LEA EAX,[ESI + 0x1c8]
ffe1a43e 3308 XOR ECX,dword ptr [EAX]
ffe1a440 23ca AND ECX,EDX
ffe1a442 3108 XOR dword ptr [EAX],ECX
ffe1a444 0fb68d6df8ffff MOVZX ECX,byte ptr [EBP + 0xfffff86d]
ffe1a44b 8d86c0010000 LEA EAX,[ESI + 0x1c0]
ffe1a451 3308 XOR ECX,dword ptr [EAX]
ffe1a453 23ca AND ECX,EDX
ffe1a455 3108 XOR dword ptr [EAX],ECX
ffe1a457 e88b78ffff CALL 0xffe11ce7
ffe1a45c bbbb000000 MOV EBX,0xbb
ffe1a461 53 PUSH EBX
ffe1a462 ff5004 CALL dword ptr [EAX + 0x4]
ffe1a465 59 POP ECX
ffe1a466 84c0 TEST AL,AL
ffe1a468 741f JZ 0xffe1a489
ffe1a46a 80bd7dffffff00 CMP byte ptr [EBP + 0xffffff7d],0x0
ffe1a471 7516 JNZ 0xffe1a489
ffe1a473 e86f78ffff CALL 0xffe11ce7
ffe1a478 53 PUSH EBX
ffe1a479 ff5004 CALL dword ptr [EAX + 0x4]
ffe1a47c 0fb6c0 MOVZX EAX,AL
ffe1a47f 40 INC EAX
ffe1a480 c1e004 SHL EAX,0x4
ffe1a483 03c6 ADD EAX,ESI
ffe1a485 8320fe AND dword ptr [EAX],0xfffffffe
ffe1a488 59 POP ECX
ffe1a489 8b45b8 MOV EAX,dword ptr [EBP + -0x48]
ffe1a48c 0fb68d97feffff MOVZX ECX,byte ptr [EBP + 0xfffffe97]
ffe1a493 33481c XOR ECX,dword ptr [EAX + 0x1c]
ffe1a496 83e103 AND ECX,0x3
ffe1a499 31481c XOR dword ptr [EAX + 0x1c],ECX
ffe1a49c 0fb68d98feffff MOVZX ECX,byte ptr [EBP + 0xfffffe98]
ffe1a4a3 8b501c MOV EDX,dword ptr [EAX + 0x1c]
ffe1a4a6 c1e102 SHL ECX,0x2
ffe1a4a9 33ca XOR ECX,EDX
ffe1a4ab 83e104 AND ECX,0x4
ffe1a4ae 33ca XOR ECX,EDX
ffe1a4b0 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe1a4b3 0fb69599feffff MOVZX EDX,byte ptr [EBP + 0xfffffe99]
ffe1a4ba c1e203 SHL EDX,0x3
ffe1a4bd 33d1 XOR EDX,ECX
ffe1a4bf 83e208 AND EDX,0x8
ffe1a4c2 33d1 XOR EDX,ECX
ffe1a4c4 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe1a4c7 0fb68d9afeffff MOVZX ECX,byte ptr [EBP + 0xfffffe9a]
ffe1a4ce c1e104 SHL ECX,0x4
ffe1a4d1 33ca XOR ECX,EDX
ffe1a4d3 83e110 AND ECX,0x10
ffe1a4d6 33ca XOR ECX,EDX
ffe1a4d8 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe1a4db 0fb6959bfeffff MOVZX EDX,byte ptr [EBP + 0xfffffe9b]
ffe1a4e2 c1e205 SHL EDX,0x5
ffe1a4e5 33d1 XOR EDX,ECX
ffe1a4e7 83e220 AND EDX,0x20
ffe1a4ea 33d1 XOR EDX,ECX
ffe1a4ec 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe1a4ef 0fb68d9cfeffff MOVZX ECX,byte ptr [EBP + 0xfffffe9c]
ffe1a4f6 334820 XOR ECX,dword ptr [EAX + 0x20]
ffe1a4f9 83e101 AND ECX,0x1
ffe1a4fc 314820 XOR dword ptr [EAX + 0x20],ECX
ffe1a4ff 0fb68d9dfeffff MOVZX ECX,byte ptr [EBP + 0xfffffe9d]
ffe1a506 8b5020 MOV EDX,dword ptr [EAX + 0x20]
ffe1a509 03c9 ADD ECX,ECX
ffe1a50b 33ca XOR ECX,EDX
ffe1a50d 83e102 AND ECX,0x2
ffe1a510 33ca XOR ECX,EDX
ffe1a512 894820 MOV dword ptr [EAX + 0x20],ECX
ffe1a515 0fb6959efeffff MOVZX EDX,byte ptr [EBP + 0xfffffe9e]
ffe1a51c c1e202 SHL EDX,0x2
ffe1a51f 33d1 XOR EDX,ECX
ffe1a521 83e204 AND EDX,0x4
ffe1a524 33d1 XOR EDX,ECX
ffe1a526 895020 MOV dword ptr [EAX + 0x20],EDX
ffe1a529 0fb68d9ffeffff MOVZX ECX,byte ptr [EBP + 0xfffffe9f]
ffe1a530 c1e103 SHL ECX,0x3
ffe1a533 33ca XOR ECX,EDX
ffe1a535 83e108 AND ECX,0x8
ffe1a538 33ca XOR ECX,EDX
ffe1a53a 894820 MOV dword ptr [EAX + 0x20],ECX
ffe1a53d 0fb695a0feffff MOVZX EDX,byte ptr [EBP + 0xfffffea0]
ffe1a544 c1e204 SHL EDX,0x4
ffe1a547 33d1 XOR EDX,ECX
ffe1a549 83e210 AND EDX,0x10
ffe1a54c 33d1 XOR EDX,ECX
ffe1a54e 895020 MOV dword ptr [EAX + 0x20],EDX
ffe1a551 0fb68da1feffff MOVZX ECX,byte ptr [EBP + 0xfffffea1]
ffe1a558 c1e105 SHL ECX,0x5
ffe1a55b 33ca XOR ECX,EDX
ffe1a55d 83e120 AND ECX,0x20
ffe1a560 33ca XOR ECX,EDX
ffe1a562 894820 MOV dword ptr [EAX + 0x20],ECX
ffe1a565 0fb695a2feffff MOVZX EDX,byte ptr [EBP + 0xfffffea2]
ffe1a56c c1e206 SHL EDX,0x6
ffe1a56f 33d1 XOR EDX,ECX
ffe1a571 83e240 AND EDX,0x40
ffe1a574 33d1 XOR EDX,ECX
ffe1a576 895020 MOV dword ptr [EAX + 0x20],EDX
ffe1a579 668b8da3feffff MOV CX,word ptr [EBP + 0xfffffea3]
ffe1a580 6689482a MOV word ptr [EAX + 0x2a],CX
ffe1a584 668b8da5feffff MOV CX,word ptr [EBP + 0xfffffea5]
ffe1a58b 6689482c MOV word ptr [EAX + 0x2c],CX
ffe1a58f 668b8da7feffff MOV CX,word ptr [EBP + 0xfffffea7]
ffe1a596 6689482e MOV word ptr [EAX + 0x2e],CX
ffe1a59a 0fb68da9feffff MOVZX ECX,byte ptr [EBP + 0xfffffea9]
ffe1a5a1 334824 XOR ECX,dword ptr [EAX + 0x24]
ffe1a5a4 83e10f AND ECX,0xf
ffe1a5a7 314824 XOR dword ptr [EAX + 0x24],ECX
ffe1a5aa 8b5024 MOV EDX,dword ptr [EAX + 0x24]
ffe1a5ad 0fb68daafeffff MOVZX ECX,byte ptr [EBP + 0xfffffeaa]
ffe1a5b4 c1e104 SHL ECX,0x4
ffe1a5b7 33ca XOR ECX,EDX
ffe1a5b9 bbf0000000 MOV EBX,0xf0
ffe1a5be 23cb AND ECX,EBX
ffe1a5c0 33ca XOR ECX,EDX
ffe1a5c2 894824 MOV dword ptr [EAX + 0x24],ECX
ffe1a5c5 0fb695abfeffff MOVZX EDX,byte ptr [EBP + 0xfffffeab]
ffe1a5cc c1e208 SHL EDX,0x8
ffe1a5cf 33d1 XOR EDX,ECX
ffe1a5d1 be000f0000 MOV ESI,0xf00
ffe1a5d6 23d6 AND EDX,ESI
ffe1a5d8 33d1 XOR EDX,ECX
ffe1a5da 895024 MOV dword ptr [EAX + 0x24],EDX
ffe1a5dd 0fb68dacfeffff MOVZX ECX,byte ptr [EBP + 0xfffffeac]
ffe1a5e4 c1e10c SHL ECX,0xc
ffe1a5e7 33ca XOR ECX,EDX
ffe1a5e9 81e100f00100 AND ECX,0x1f000
ffe1a5ef 33ca XOR ECX,EDX
ffe1a5f1 894824 MOV dword ptr [EAX + 0x24],ECX
ffe1a5f4 0fb695adfeffff MOVZX EDX,byte ptr [EBP + 0xfffffead]
ffe1a5fb c1e211 SHL EDX,0x11
ffe1a5fe 33d1 XOR EDX,ECX
ffe1a600 81e200003e00 AND EDX,0x3e0000
ffe1a606 33d1 XOR EDX,ECX
ffe1a608 895024 MOV dword ptr [EAX + 0x24],EDX
ffe1a60b 0fb68daefeffff MOVZX ECX,byte ptr [EBP + 0xfffffeae]
ffe1a612 c1e116 SHL ECX,0x16
ffe1a615 33ca XOR ECX,EDX
ffe1a617 81e10000c007 AND ECX,0x7c00000
ffe1a61d 33ca XOR ECX,EDX
ffe1a61f 894824 MOV dword ptr [EAX + 0x24],ECX
ffe1a622 0fb68daffeffff MOVZX ECX,byte ptr [EBP + 0xfffffeaf]
ffe1a629 334828 XOR ECX,dword ptr [EAX + 0x28]
ffe1a62c 83e10f AND ECX,0xf
ffe1a62f 314828 XOR dword ptr [EAX + 0x28],ECX
ffe1a632 8b5028 MOV EDX,dword ptr [EAX + 0x28]
ffe1a635 0fb68db0feffff MOVZX ECX,byte ptr [EBP + 0xfffffeb0]
ffe1a63c c1e104 SHL ECX,0x4
ffe1a63f 33ca XOR ECX,EDX
ffe1a641 23cb AND ECX,EBX
ffe1a643 33ca XOR ECX,EDX
ffe1a645 894828 MOV dword ptr [EAX + 0x28],ECX
ffe1a648 0fb695b1feffff MOVZX EDX,byte ptr [EBP + 0xfffffeb1]
ffe1a64f c1e208 SHL EDX,0x8
ffe1a652 33d1 XOR EDX,ECX
ffe1a654 23d6 AND EDX,ESI
ffe1a656 8b75b0 MOV ESI,dword ptr [EBP + -0x50]
ffe1a659 33d1 XOR EDX,ECX
ffe1a65b 895028 MOV dword ptr [EAX + 0x28],EDX
ffe1a65e 0fb68db2feffff MOVZX ECX,byte ptr [EBP + 0xfffffeb2]
ffe1a665 c1e10c SHL ECX,0xc
ffe1a668 33ca XOR ECX,EDX
ffe1a66a 81e100f00000 AND ECX,0xf000
ffe1a670 33ca XOR ECX,EDX
ffe1a672 894828 MOV dword ptr [EAX + 0x28],ECX
ffe1a675 0fb685b3feffff MOVZX EAX,byte ptr [EBP + 0xfffffeb3]
ffe1a67c 33461c XOR EAX,dword ptr [ESI + 0x1c]
ffe1a67f 83e003 AND EAX,0x3
ffe1a682 31461c XOR dword ptr [ESI + 0x1c],EAX
ffe1a685 0fb685b6feffff MOVZX EAX,byte ptr [EBP + 0xfffffeb6]
ffe1a68c f7d8 NEG EAX
ffe1a68e 1bc0 SBB EAX,EAX
ffe1a690 83e002 AND EAX,0x2
ffe1a693 c1e016 SHL EAX,0x16
ffe1a696 33461c XOR EAX,dword ptr [ESI + 0x1c]
ffe1a699 250000c001 AND EAX,0x1c00000
ffe1a69e 31461c XOR dword ptr [ESI + 0x1c],EAX
ffe1a6a1 0fb685b4feffff MOVZX EAX,byte ptr [EBP + 0xfffffeb4]
ffe1a6a8 8b4e1c MOV ECX,dword ptr [ESI + 0x1c]
ffe1a6ab c1e002 SHL EAX,0x2
ffe1a6ae 33c1 XOR EAX,ECX
ffe1a6b0 83e004 AND EAX,0x4
ffe1a6b3 33c1 XOR EAX,ECX
ffe1a6b5 89461c MOV dword ptr [ESI + 0x1c],EAX
ffe1a6b8 2403 AND AL,0x3
ffe1a6ba 3c01 CMP AL,0x1
ffe1a6bc 0f85a6000000 JNZ 0xffe1a768
ffe1a6c2 f6461c04 TEST byte ptr [ESI + 0x1c],0x4
ffe1a6c6 0f849c000000 JZ 0xffe1a768
ffe1a6cc 0fb685b5feffff MOVZX EAX,byte ptr [EBP + 0xfffffeb5]
ffe1a6d3 c1e013 SHL EAX,0x13
ffe1a6d6 33461c XOR EAX,dword ptr [ESI + 0x1c]
ffe1a6d9 6a04 PUSH 0x4
ffe1a6db 2500003800 AND EAX,0x380000
ffe1a6e0 31461c XOR dword ptr [ESI + 0x1c],EAX
ffe1a6e3 58 POP EAX
ffe1a6e4 3945a8 CMP dword ptr [EBP + -0x58],EAX
ffe1a6e7 747b JZ 0xffe1a764
ffe1a6e9 8945e4 MOV dword ptr [EBP + -0x1c],EAX
ffe1a6ec 8d45d8 LEA EAX,[EBP + -0x28]
ffe1a6ef 50 PUSH EAX
ffe1a6f0 8d45e4 LEA EAX,[EBP + -0x1c]
ffe1a6f3 50 PUSH EAX
ffe1a6f4 8b45d4 MOV EAX,dword ptr [EBP + -0x2c]
ffe1a6f7 6a00 PUSH 0x0
ffe1a6f9 68c002e2ff PUSH 0xffe202c0
ffe1a6fe 68b42de2ff PUSH 0xffe22db4
ffe1a703 50 PUSH EAX
ffe1a704 ff10 CALL dword ptr [EAX]
ffe1a706 83c418 ADD ESP,0x18
ffe1a709 8945ec MOV dword ptr [EBP + -0x14],EAX
ffe1a70c 85c0 TEST EAX,EAX
ffe1a70e 7554 JNZ 0xffe1a764
ffe1a710 8b461c MOV EAX,dword ptr [ESI + 0x1c]
ffe1a713 c1e813 SHR EAX,0x13
ffe1a716 83e007 AND EAX,0x7
ffe1a719 3845db CMP byte ptr [EBP + -0x25],AL
ffe1a71c 7506 JNZ 0xffe1a724
ffe1a71e 83661cf7 AND dword ptr [ESI + 0x1c],0xfffffff7
ffe1a722 eb04 JMP 0xffe1a728
ffe1a724 834e1c08 OR dword ptr [ESI + 0x1c],0x8
ffe1a728 0fb645d8 MOVZX EAX,byte ptr [EBP + -0x28]
ffe1a72c c1e004 SHL EAX,0x4
ffe1a72f 33461c XOR EAX,dword ptr [ESI + 0x1c]
ffe1a732 83e010 AND EAX,0x10
ffe1a735 31461c XOR dword ptr [ESI + 0x1c],EAX
ffe1a738 0fb645d9 MOVZX EAX,byte ptr [EBP + -0x27]
ffe1a73c 8b4e1c MOV ECX,dword ptr [ESI + 0x1c]
ffe1a73f c1e005 SHL EAX,0x5
ffe1a742 33c1 XOR EAX,ECX
ffe1a744 25e00f0000 AND EAX,0xfe0
ffe1a749 33c1 XOR EAX,ECX
ffe1a74b 89461c MOV dword ptr [ESI + 0x1c],EAX
ffe1a74e 0fb64dda MOVZX ECX,byte ptr [EBP + -0x26]
ffe1a752 c1e10c SHL ECX,0xc
ffe1a755 33c8 XOR ECX,EAX
ffe1a757 81e100f00700 AND ECX,0x7f000
ffe1a75d 33c8 XOR ECX,EAX
ffe1a75f 894e1c MOV dword ptr [ESI + 0x1c],ECX
ffe1a762 eb04 JMP 0xffe1a768
ffe1a764 834e1c08 OR dword ptr [ESI + 0x1c],0x8
ffe1a768 0fb68db8feffff MOVZX ECX,byte ptr [EBP + 0xfffffeb8]
ffe1a76f 8b45a0 MOV EAX,dword ptr [EBP + -0x60]
ffe1a772 33481c XOR ECX,dword ptr [EAX + 0x1c]
ffe1a775 33f6 XOR ESI,ESI
ffe1a777 46 INC ESI
ffe1a778 23ce AND ECX,ESI
ffe1a77a 31481c XOR dword ptr [EAX + 0x1c],ECX
ffe1a77d 0fb68db9feffff MOVZX ECX,byte ptr [EBP + 0xfffffeb9]
ffe1a784 8b501c MOV EDX,dword ptr [EAX + 0x1c]
ffe1a787 03c9 ADD ECX,ECX
ffe1a789 33ca XOR ECX,EDX
ffe1a78b 83e102 AND ECX,0x2
ffe1a78e 33ca XOR ECX,EDX
ffe1a790 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe1a793 0fb695bafeffff MOVZX EDX,byte ptr [EBP + 0xfffffeba]
ffe1a79a c1e202 SHL EDX,0x2
ffe1a79d 33d1 XOR EDX,ECX
ffe1a79f 83e204 AND EDX,0x4
ffe1a7a2 33d1 XOR EDX,ECX
ffe1a7a4 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe1a7a7 0fb68dbbfeffff MOVZX ECX,byte ptr [EBP + 0xfffffebb]
ffe1a7ae c1e103 SHL ECX,0x3
ffe1a7b1 33ca XOR ECX,EDX
ffe1a7b3 83e108 AND ECX,0x8
ffe1a7b6 33ca XOR ECX,EDX
ffe1a7b8 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe1a7bb 0fb695bcfeffff MOVZX EDX,byte ptr [EBP + 0xfffffebc]
ffe1a7c2 c1e204 SHL EDX,0x4
ffe1a7c5 33d1 XOR EDX,ECX
ffe1a7c7 83e210 AND EDX,0x10
ffe1a7ca 33d1 XOR EDX,ECX
ffe1a7cc 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe1a7cf 0fb68dbdfeffff MOVZX ECX,byte ptr [EBP + 0xfffffebd]
ffe1a7d6 c1e105 SHL ECX,0x5
ffe1a7d9 33ca XOR ECX,EDX
ffe1a7db 83e120 AND ECX,0x20
ffe1a7de 33ca XOR ECX,EDX
ffe1a7e0 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe1a7e3 0fb695befeffff MOVZX EDX,byte ptr [EBP + 0xfffffebe]
ffe1a7ea c1e206 SHL EDX,0x6
ffe1a7ed 33d1 XOR EDX,ECX
ffe1a7ef 83e240 AND EDX,0x40
ffe1a7f2 33d1 XOR EDX,ECX
ffe1a7f4 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe1a7f7 0fb68dbffeffff MOVZX ECX,byte ptr [EBP + 0xfffffebf]
ffe1a7fe c1e107 SHL ECX,0x7
ffe1a801 33ca XOR ECX,EDX
ffe1a803 81e180000000 AND ECX,0x80
ffe1a809 33ca XOR ECX,EDX
ffe1a80b 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe1a80e 0fb695c0feffff MOVZX EDX,byte ptr [EBP + 0xfffffec0]
ffe1a815 c1e208 SHL EDX,0x8
ffe1a818 33d1 XOR EDX,ECX
ffe1a81a 81e200010000 AND EDX,0x100
ffe1a820 33d1 XOR EDX,ECX
ffe1a822 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe1a825 0fb68dc1feffff MOVZX ECX,byte ptr [EBP + 0xfffffec1]
ffe1a82c c1e109 SHL ECX,0x9
ffe1a82f 33ca XOR ECX,EDX
ffe1a831 81e100020000 AND ECX,0x200
ffe1a837 33ca XOR ECX,EDX
ffe1a839 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe1a83c 0fb695c2feffff MOVZX EDX,byte ptr [EBP + 0xfffffec2]
ffe1a843 c1e20a SHL EDX,0xa
ffe1a846 33d1 XOR EDX,ECX
ffe1a848 81e200040000 AND EDX,0x400
ffe1a84e 33d1 XOR EDX,ECX
ffe1a850 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe1a853 0fb68dc3feffff MOVZX ECX,byte ptr [EBP + 0xfffffec3]
ffe1a85a c1e10b SHL ECX,0xb
ffe1a85d 33ca XOR ECX,EDX
ffe1a85f 81e100080000 AND ECX,0x800
ffe1a865 33ca XOR ECX,EDX
ffe1a867 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe1a86a 0fb695c4feffff MOVZX EDX,byte ptr [EBP + 0xfffffec4]
ffe1a871 c1e20c SHL EDX,0xc
ffe1a874 33d1 XOR EDX,ECX
ffe1a876 81e200100000 AND EDX,0x1000
ffe1a87c 33d1 XOR EDX,ECX
ffe1a87e 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe1a881 0fb68dc5feffff MOVZX ECX,byte ptr [EBP + 0xfffffec5]
ffe1a888 c1e10d SHL ECX,0xd
ffe1a88b 33ca XOR ECX,EDX
ffe1a88d 81e100200000 AND ECX,0x2000
ffe1a893 33ca XOR ECX,EDX
ffe1a895 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe1a898 0fb695c6feffff MOVZX EDX,byte ptr [EBP + 0xfffffec6]
ffe1a89f c1e20e SHL EDX,0xe
ffe1a8a2 33d1 XOR EDX,ECX
ffe1a8a4 81e200400000 AND EDX,0x4000
ffe1a8aa 33d1 XOR EDX,ECX
ffe1a8ac 89501c MOV dword ptr [EAX + 0x1c],EDX
ffe1a8af 0fb68dc7feffff MOVZX ECX,byte ptr [EBP + 0xfffffec7]
ffe1a8b6 c1e10f SHL ECX,0xf
ffe1a8b9 33ca XOR ECX,EDX
ffe1a8bb 81e100800000 AND ECX,0x8000
ffe1a8c1 33ca XOR ECX,EDX
ffe1a8c3 89481c MOV dword ptr [EAX + 0x1c],ECX
ffe1a8c6 8b4dd0 MOV ECX,dword ptr [EBP + -0x30]
ffe1a8c9 3975e8 CMP dword ptr [EBP + -0x18],ESI
ffe1a8cc 750a JNZ 0xffe1a8d8
ffe1a8ce 80791e00 CMP byte ptr [ECX + 0x1e],0x0
ffe1a8d2 7404 JZ 0xffe1a8d8
ffe1a8d4 83601cfb AND dword ptr [EAX + 0x1c],0xfffffffb
ffe1a8d8 80792500 CMP byte ptr [ECX + 0x25],0x0
ffe1a8dc 7404 JZ 0xffe1a8e2
ffe1a8de 83601cf7 AND dword ptr [EAX + 0x1c],0xfffffff7
ffe1a8e2 837de802 CMP dword ptr [EBP + -0x18],0x2
ffe1a8e6 7506 JNZ 0xffe1a8ee
ffe1a8e8 80792100 CMP byte ptr [ECX + 0x21],0x0
ffe1a8ec 750b JNZ 0xffe1a8f9
ffe1a8ee 3975e8 CMP dword ptr [EBP + -0x18],ESI
ffe1a8f1 750a JNZ 0xffe1a8fd
ffe1a8f3 80791f00 CMP byte ptr [ECX + 0x1f],0x0
ffe1a8f7 7404 JZ 0xffe1a8fd
ffe1a8f9 83601cbf AND dword ptr [EAX + 0x1c],0xffffffbf
ffe1a8fd 80bdc7e8ffff01 CMP byte ptr [EBP + 0xffffe8c7],0x1
ffe1a904 7409 JZ 0xffe1a90f
ffe1a906 80bdc7e8ffff02 CMP byte ptr [EBP + 0xffffe8c7],0x2
ffe1a90d 755e JNZ 0xffe1a96d
ffe1a90f 80bdfee8ffffff CMP byte ptr [EBP + 0xffffe8fe],0xff
ffe1a916 7455 JZ 0xffe1a96d
ffe1a918 80bdfee8ffff02 CMP byte ptr [EBP + 0xffffe8fe],0x2
ffe1a91f 762d JBE 0xffe1a94e
ffe1a921 80bd7dfdffff00 CMP byte ptr [EBP + 0xfffffd7d],0x0
ffe1a928 7506 JNZ 0xffe1a930
ffe1a92a 8b45c4 MOV EAX,dword ptr [EBP + -0x3c]
ffe1a92d 09701c OR dword ptr [EAX + 0x1c],ESI
ffe1a930 8b4de0 MOV ECX,dword ptr [EBP + -0x20]
ffe1a933 6a18 PUSH 0x18
ffe1a935 8d8509f9ffff LEA EAX,[EBP + 0xfffff909]
ffe1a93b 83c12c ADD ECX,0x2c
ffe1a93e 5a POP EDX
ffe1a93f 803800 CMP byte ptr [EAX],0x0
ffe1a942 7503 JNZ 0xffe1a947
ffe1a944 c60104 MOV byte ptr [ECX],0x4
ffe1a947 40 INC EAX
ffe1a948 83c12c ADD ECX,0x2c
ffe1a94b 4a DEC EDX
ffe1a94c 75f1 JNZ 0xffe1a93f
ffe1a94e 80bdfee8ffffff CMP byte ptr [EBP + 0xffffe8fe],0xff
ffe1a955 7416 JZ 0xffe1a96d
ffe1a957 80bdfee8ffff01 CMP byte ptr [EBP + 0xffffe8fe],0x1
ffe1a95e 760d JBE 0xffe1a96d
ffe1a960 80bdb8f8ffff00 CMP byte ptr [EBP + 0xfffff8b8],0x0
ffe1a967 7504 JNZ 0xffe1a96d
ffe1a969 834f1c04 OR dword ptr [EDI + 0x1c],0x4
ffe1a96d 8b45ec MOV EAX,dword ptr [EBP + -0x14]
ffe1a970 5f POP EDI
ffe1a971 5e POP ESI
ffe1a972 5b POP EBX
ffe1a973 c9 LEAVE
ffe1a974 c3 RET
