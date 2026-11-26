ffe17233 55 PUSH EBP
ffe17234 8bec MOV EBP,ESP
ffe17236 81ec24150000 SUB ESP,0x1524
ffe1723c 53 PUSH EBX
ffe1723d 56 PUSH ESI
ffe1723e 33f6 XOR ESI,ESI
ffe17240 57 PUSH EDI
ffe17241 8bf8 MOV EDI,EAX
ffe17243 8d45b4 LEA EAX,[EBP + -0x4c]
ffe17246 50 PUSH EAX
ffe17247 685002e2ff PUSH 0xffe20250
ffe1724c 8975e4 MOV dword ptr [EBP + -0x1c],ESI
ffe1724f 8975d0 MOV dword ptr [EBP + -0x30],ESI
ffe17252 8975dc MOV dword ptr [EBP + -0x24],ESI
ffe17255 8975e0 MOV dword ptr [EBP + -0x20],ESI
ffe17258 8975a8 MOV dword ptr [EBP + -0x58],ESI
ffe1725b 8975ac MOV dword ptr [EBP + -0x54],ESI
ffe1725e c645fd00 MOV byte ptr [EBP + -0x3],0x0
ffe17262 c645f100 MOV byte ptr [EBP + -0xf],0x0
ffe17266 c645f801 MOV byte ptr [EBP + -0x8],0x1
ffe1726a 8975e8 MOV dword ptr [EBP + -0x18],ESI
ffe1726d 8975a0 MOV dword ptr [EBP + -0x60],ESI
ffe17270 8975bc MOV dword ptr [EBP + -0x44],ESI
ffe17273 8975a4 MOV dword ptr [EBP + -0x5c],ESI
ffe17276 c645ff00 MOV byte ptr [EBP + -0x1],0x0
ffe1727a e8e0bbffff CALL 0xffe12e5f
ffe1727f 8d459c LEA EAX,[EBP + -0x64]
ffe17282 50 PUSH EAX
ffe17283 687002e2ff PUSH 0xffe20270
ffe17288 e8d2bbffff CALL 0xffe12e5f
ffe1728d b8020000e0 MOV EAX,0xe0000002
ffe17292 668b00 MOV AX,word ptr [EAX]
ffe17295 83c410 ADD ESP,0x10
ffe17298 b9ad010000 MOV ECX,0x1ad
ffe1729d 0f32 RDMSR
ffe1729f 8bd8 MOV EBX,EAX
ffe172a1 8bca MOV ECX,EDX
ffe172a3 0faccb08 SHRD EBX,ECX,0x8
ffe172a7 c1e908 SHR ECX,0x8
ffe172aa 885def MOV byte ptr [EBP + -0x11],BL
ffe172ad 8bd8 MOV EBX,EAX
ffe172af 8bca MOV ECX,EDX
ffe172b1 0faccb10 SHRD EBX,ECX,0x10
ffe172b5 8845db MOV byte ptr [EBP + -0x25],AL
ffe172b8 c1e910 SHR ECX,0x10
ffe172bb 8bca MOV ECX,EDX
ffe172bd 0facc818 SHRD EAX,ECX,0x18
ffe172c1 8845f7 MOV byte ptr [EBP + -0x9],AL
ffe172c4 8ac2 MOV AL,DL
ffe172c6 8845f0 MOV byte ptr [EBP + -0x10],AL
ffe172c9 8bc2 MOV EAX,EDX
ffe172cb c1e808 SHR EAX,0x8
ffe172ce 8845f6 MOV byte ptr [EBP + -0xa],AL
ffe172d1 8bc2 MOV EAX,EDX
ffe172d3 8955ac MOV dword ptr [EBP + -0x54],EDX
ffe172d6 c1e810 SHR EAX,0x10
ffe172d9 c1ea18 SHR EDX,0x18
ffe172dc 885df2 MOV byte ptr [EBP + -0xe],BL
ffe172df c1e918 SHR ECX,0x18
ffe172e2 8845f5 MOV byte ptr [EBP + -0xb],AL
ffe172e5 8855f3 MOV byte ptr [EBP + -0xd],DL
ffe172e8 e8e0eaffff CALL 0xffe15dcd
ffe172ed 8b08 MOV ECX,dword ptr [EAX]
ffe172ef 8d55e8 LEA EDX,[EBP + -0x18]
ffe172f2 52 PUSH EDX
ffe172f3 50 PUSH EAX
ffe172f4 ff5130 CALL dword ptr [ECX + 0x30]
ffe172f7 8b45e8 MOV EAX,dword ptr [EBP + -0x18]
ffe172fa 59 POP ECX
ffe172fb 59 POP ECX
ffe172fc 8945c8 MOV dword ptr [EBP + -0x38],EAX
ffe172ff eb14 JMP 0xffe17315
ffe17301 8b45c8 MOV EAX,dword ptr [EBP + -0x38]
ffe17304 83c008 ADD EAX,0x8
ffe17307 b95009e2ff MOV ECX,0xffe20950
ffe1730c e839f1ffff CALL 0xffe1644a
ffe17311 85c0 TEST EAX,EAX
ffe17313 740c JZ 0xffe17321
ffe17315 8d4dc8 LEA ECX,[EBP + -0x38]
ffe17318 e8cff1ffff CALL 0xffe164ec
ffe1731d 3bc6 CMP EAX,ESI
ffe1731f 7de0 JGE 0xffe17301
ffe17321 b802800fe0 MOV EAX,0xe00f8002
ffe17326 668b00 MOV AX,word ptr [EAX]
ffe17329 0fb7c0 MOVZX EAX,AX
ffe1732c b941a10000 MOV ECX,0xa141
ffe17331 663bc1 CMP AX,CX
ffe17334 742e JZ 0xffe17364
ffe17336 83c104 ADD ECX,0x4
ffe17339 663bc1 CMP AX,CX
ffe1733c 7426 JZ 0xffe17364
ffe1733e b9c0a20000 MOV ECX,0xa2c0
ffe17343 663bc1 CMP AX,CX
ffe17346 741c JZ 0xffe17364
ffe17348 41 INC ECX
ffe17349 663bc1 CMP AX,CX
ffe1734c 7416 JZ 0xffe17364
ffe1734e b9c5a20000 MOV ECX,0xa2c5
ffe17353 663bc1 CMP AX,CX
ffe17356 740c JZ 0xffe17364
ffe17358 83c104 ADD ECX,0x4
ffe1735b 663bc1 CMP AX,CX
ffe1735e 0f9445fe SETZ byte ptr [EBP + -0x2]
ffe17362 eb04 JMP 0xffe17368
ffe17364 c645fe01 MOV byte ptr [EBP + -0x2],0x1
ffe17368 b994010000 MOV ECX,0x194
ffe1736d 0f32 RDMSR
ffe1736f 2500000e00 AND EAX,0xe0000
ffe17374 33c9 XOR ECX,ECX
ffe17376 0bc1 OR EAX,ECX
ffe17378 8955ac MOV dword ptr [EBP + -0x54],EDX
ffe1737b 7405 JZ 0xffe17382
ffe1737d 384dfe CMP byte ptr [EBP + -0x2],CL
ffe17380 7504 JNZ 0xffe17386
ffe17382 c645f800 MOV byte ptr [EBP + -0x8],0x0
ffe17386 b0c0 MOV AL,0xc0
ffe17388 e8cc1f0000 CALL 0xffe19359
ffe1738d 8845f4 MOV byte ptr [EBP + -0xc],AL
ffe17390 8d45a0 LEA EAX,[EBP + -0x60]
ffe17393 50 PUSH EAX
ffe17394 681002e2ff PUSH 0xffe20210
ffe17399 e8c1baffff CALL 0xffe12e5f
ffe1739e 8d45bc LEA EAX,[EBP + -0x44]
ffe173a1 50 PUSH EAX
ffe173a2 682002e2ff PUSH 0xffe20220
ffe173a7 e8b3baffff CALL 0xffe12e5f
ffe173ac 8d45a4 LEA EAX,[EBP + -0x5c]
ffe173af 50 PUSH EAX
ffe173b0 68e001e2ff PUSH 0xffe201e0
ffe173b5 e8a5baffff CALL 0xffe12e5f
ffe173ba 8d45cc LEA EAX,[EBP + -0x34]
ffe173bd 50 PUSH EAX
ffe173be 681003e2ff PUSH 0xffe20310
ffe173c3 e83fb9ffff CALL 0xffe12d07
ffe173c8 8d85e0eaffff LEA EAX,[EBP + 0xffffeae0]
ffe173ce 50 PUSH EAX
ffe173cf 8d45d4 LEA EAX,[EBP + -0x2c]
ffe173d2 50 PUSH EAX
ffe173d3 8b45cc MOV EAX,dword ptr [EBP + -0x34]
ffe173d6 56 PUSH ESI
ffe173d7 6820ffe1ff PUSH 0xffe1ff20
ffe173dc 68302ce2ff PUSH 0xffe22c30
ffe173e1 50 PUSH EAX
ffe173e2 c745d4b1140000 MOV dword ptr [EBP + -0x2c],0x14b1
ffe173e9 ff10 CALL dword ptr [EAX]
ffe173eb e8dde9ffff CALL 0xffe15dcd
ffe173f0 8b08 MOV ECX,dword ptr [EAX]
ffe173f2 8d55e8 LEA EDX,[EBP + -0x18]
ffe173f5 52 PUSH EDX
ffe173f6 50 PUSH EAX
ffe173f7 ff5130 CALL dword ptr [ECX + 0x30]
ffe173fa 8b45e8 MOV EAX,dword ptr [EBP + -0x18]
ffe173fd 83c440 ADD ESP,0x40
ffe17400 8d4dc0 LEA ECX,[EBP + -0x40]
ffe17403 8945c0 MOV dword ptr [EBP + -0x40],EAX
ffe17406 e8e1f0ffff CALL 0xffe164ec
ffe1740b 3bc6 CMP EAX,ESI
ffe1740d 8b5da0 MOV EBX,dword ptr [EBP + -0x60]
ffe17410 8945c4 MOV dword ptr [EBP + -0x3c],EAX
ffe17413 0f8c2d020000 JL 0xffe17646
ffe17419 8b7dc0 MOV EDI,dword ptr [EBP + -0x40]
ffe1741c 8d4708 LEA EAX,[EDI + 0x8]
ffe1741f b98009e2ff MOV ECX,0xffe20980
ffe17424 e821f0ffff CALL 0xffe1644a
ffe17429 85c0 TEST EAX,EAX
ffe1742b 7412 JZ 0xffe1743f
ffe1742d 8d4dc0 LEA ECX,[EBP + -0x40]
ffe17430 e8b7f0ffff CALL 0xffe164ec
ffe17435 3bc6 CMP EAX,ESI
ffe17437 8945c4 MOV dword ptr [EBP + -0x3c],EAX
ffe1743a 7ddd JGE 0xffe17419
ffe1743c 8b7dc0 MOV EDI,dword ptr [EBP + -0x40]
ffe1743f 3975c4 CMP dword ptr [EBP + -0x3c],ESI
ffe17442 0f8cfe010000 JL 0xffe17646
ffe17448 3bfe CMP EDI,ESI
ffe1744a 0f84f6010000 JZ 0xffe17646
ffe17450 8a4718 MOV AL,byte ptr [EDI + 0x18]
ffe17453 3c1e CMP AL,0x1e
ffe17455 7410 JZ 0xffe17467
ffe17457 3c69 CMP AL,0x69
ffe17459 0f8535010000 JNZ 0xffe17594
ffe1745f 3c1e CMP AL,0x1e
ffe17461 0f8592000000 JNZ 0xffe174f9
ffe17467 807f1a01 CMP byte ptr [EDI + 0x1a],0x1
ffe1746b 0f8580000000 JNZ 0xffe174f1
ffe17471 8a471e MOV AL,byte ptr [EDI + 0x1e]
ffe17474 888597fcffff MOV byte ptr [EBP + 0xfffffc97],AL
ffe1747a 8a4720 MOV AL,byte ptr [EDI + 0x20]
ffe1747d 888598fcffff MOV byte ptr [EBP + 0xfffffc98],AL
ffe17483 8a4722 MOV AL,byte ptr [EDI + 0x22]
ffe17486 888599fcffff MOV byte ptr [EBP + 0xfffffc99],AL
ffe1748c 8a4724 MOV AL,byte ptr [EDI + 0x24]
ffe1748f 888528f1ffff MOV byte ptr [EBP + 0xfffff128],AL
ffe17495 8a4726 MOV AL,byte ptr [EDI + 0x26]
ffe17498 888529f1ffff MOV byte ptr [EBP + 0xfffff129],AL
ffe1749e 8a4728 MOV AL,byte ptr [EDI + 0x28]
ffe174a1 88852af1ffff MOV byte ptr [EBP + 0xfffff12a],AL
ffe174a7 8a472a MOV AL,byte ptr [EDI + 0x2a]
ffe174aa 88852bf1ffff MOV byte ptr [EBP + 0xfffff12b],AL
ffe174b0 8a472c MOV AL,byte ptr [EDI + 0x2c]
ffe174b3 888531f2ffff MOV byte ptr [EBP + 0xfffff231],AL
ffe174b9 8a472e MOV AL,byte ptr [EDI + 0x2e]
ffe174bc 888532f2ffff MOV byte ptr [EBP + 0xfffff232],AL
ffe174c2 8a4730 MOV AL,byte ptr [EDI + 0x30]
ffe174c5 888533f2ffff MOV byte ptr [EBP + 0xfffff233],AL
ffe174cb 8a4732 MOV AL,byte ptr [EDI + 0x32]
ffe174ce 888534f2ffff MOV byte ptr [EBP + 0xfffff234],AL
ffe174d4 8a473c MOV AL,byte ptr [EDI + 0x3c]
ffe174d7 88854bf0ffff MOV byte ptr [EBP + 0xfffff04b],AL
ffe174dd 8a473e MOV AL,byte ptr [EDI + 0x3e]
ffe174e0 888551f0ffff MOV byte ptr [EBP + 0xfffff051],AL
ffe174e6 668b4742 MOV AX,word ptr [EDI + 0x42]
ffe174ea 668985a3fcffff MOV word ptr [EBP + 0xfffffca3],AX
ffe174f1 8a4740 MOV AL,byte ptr [EDI + 0x40]
ffe174f4 e995000000 JMP 0xffe1758e
ffe174f9 3c69 CMP AL,0x69
ffe174fb 0f8593000000 JNZ 0xffe17594
ffe17501 807f1a01 CMP byte ptr [EDI + 0x1a],0x1
ffe17505 0f8580000000 JNZ 0xffe1758b
ffe1750b 8a471f MOV AL,byte ptr [EDI + 0x1f]
ffe1750e 888597fcffff MOV byte ptr [EBP + 0xfffffc97],AL
ffe17514 8a4721 MOV AL,byte ptr [EDI + 0x21]
ffe17517 888598fcffff MOV byte ptr [EBP + 0xfffffc98],AL
ffe1751d 8a4723 MOV AL,byte ptr [EDI + 0x23]
ffe17520 888599fcffff MOV byte ptr [EBP + 0xfffffc99],AL
ffe17526 8a4725 MOV AL,byte ptr [EDI + 0x25]
ffe17529 888528f1ffff MOV byte ptr [EBP + 0xfffff128],AL
ffe1752f 8a4727 MOV AL,byte ptr [EDI + 0x27]
ffe17532 888529f1ffff MOV byte ptr [EBP + 0xfffff129],AL
ffe17538 8a4729 MOV AL,byte ptr [EDI + 0x29]
ffe1753b 88852af1ffff MOV byte ptr [EBP + 0xfffff12a],AL
ffe17541 8a472b MOV AL,byte ptr [EDI + 0x2b]
ffe17544 88852bf1ffff MOV byte ptr [EBP + 0xfffff12b],AL
ffe1754a 8a472d MOV AL,byte ptr [EDI + 0x2d]
ffe1754d 888531f2ffff MOV byte ptr [EBP + 0xfffff231],AL
ffe17553 8a472f MOV AL,byte ptr [EDI + 0x2f]
ffe17556 888532f2ffff MOV byte ptr [EBP + 0xfffff232],AL
ffe1755c 8a4731 MOV AL,byte ptr [EDI + 0x31]
ffe1755f 888533f2ffff MOV byte ptr [EBP + 0xfffff233],AL
ffe17565 8a4733 MOV AL,byte ptr [EDI + 0x33]
ffe17568 888534f2ffff MOV byte ptr [EBP + 0xfffff234],AL
ffe1756e 8a473d MOV AL,byte ptr [EDI + 0x3d]
ffe17571 88854bf0ffff MOV byte ptr [EBP + 0xfffff04b],AL
ffe17577 8a473f MOV AL,byte ptr [EDI + 0x3f]
ffe1757a 888551f0ffff MOV byte ptr [EBP + 0xfffff051],AL
ffe17580 668b4744 MOV AX,word ptr [EDI + 0x44]
ffe17584 668985a3fcffff MOV word ptr [EBP + 0xfffffca3],AX
ffe1758b 8a4741 MOV AL,byte ptr [EDI + 0x41]
ffe1758e 88854ff0ffff MOV byte ptr [EBP + 0xfffff04f],AL
ffe17594 807f184b CMP byte ptr [EDI + 0x18],0x4b
ffe17598 0f85a8000000 JNZ 0xffe17646
ffe1759e 807f1a01 CMP byte ptr [EDI + 0x1a],0x1
ffe175a2 0f8597000000 JNZ 0xffe1763f
ffe175a8 8b45c8 MOV EAX,dword ptr [EBP + -0x38]
ffe175ab c68597fcffff00 MOV byte ptr [EBP + 0xfffffc97],0x0
ffe175b2 c68598fcffff02 MOV byte ptr [EBP + 0xfffffc98],0x2
ffe175b9 c68599fcffff01 MOV byte ptr [EBP + 0xfffffc99],0x1
ffe175c0 c68528f1ffff00 MOV byte ptr [EBP + 0xfffff128],0x0
ffe175c7 c68529f1ffff00 MOV byte ptr [EBP + 0xfffff129],0x0
ffe175ce c6852af1ffff00 MOV byte ptr [EBP + 0xfffff12a],0x0
ffe175d5 c6852bf1ffff00 MOV byte ptr [EBP + 0xfffff12b],0x0
ffe175dc c68531f2ffff00 MOV byte ptr [EBP + 0xfffff231],0x0
ffe175e3 c68532f2ffff00 MOV byte ptr [EBP + 0xfffff232],0x0
ffe175ea c68533f2ffff00 MOV byte ptr [EBP + 0xfffff233],0x0
ffe175f1 c68534f2ffff00 MOV byte ptr [EBP + 0xfffff234],0x0
ffe175f8 8a4825 MOV CL,byte ptr [EAX + 0x25]
ffe175fb 884b20 MOV byte ptr [EBX + 0x20],CL
ffe175fe 8a4826 MOV CL,byte ptr [EAX + 0x26]
ffe17601 884b21 MOV byte ptr [EBX + 0x21],CL
ffe17604 8a4827 MOV CL,byte ptr [EAX + 0x27]
ffe17607 884b22 MOV byte ptr [EBX + 0x22],CL
ffe1760a 8a4828 MOV CL,byte ptr [EAX + 0x28]
ffe1760d 884b23 MOV byte ptr [EBX + 0x23],CL
ffe17610 8a4829 MOV CL,byte ptr [EAX + 0x29]
ffe17613 884b3c MOV byte ptr [EBX + 0x3c],CL
ffe17616 8a482a MOV CL,byte ptr [EAX + 0x2a]
ffe17619 884b3d MOV byte ptr [EBX + 0x3d],CL
ffe1761c 8a482b MOV CL,byte ptr [EAX + 0x2b]
ffe1761f 884b3e MOV byte ptr [EBX + 0x3e],CL
ffe17622 8a402c MOV AL,byte ptr [EAX + 0x2c]
ffe17625 88433f MOV byte ptr [EBX + 0x3f],AL
ffe17628 33c0 XOR EAX,EAX
ffe1762a c6854bf0ffff01 MOV byte ptr [EBP + 0xfffff04b],0x1
ffe17631 c68551f0ffff01 MOV byte ptr [EBP + 0xfffff051],0x1
ffe17638 668985a3fcffff MOV word ptr [EBP + 0xfffffca3],AX
ffe1763f c6854ff0ffff02 MOV byte ptr [EBP + 0xfffff04f],0x2
ffe17646 0fb6854cf1ffff MOVZX EAX,byte ptr [EBP + 0xfffff14c]
ffe1764d 8b7db4 MOV EDI,dword ptr [EBP + -0x4c]
ffe17650 c1e00a SHL EAX,0xa
ffe17653 33471c XOR EAX,dword ptr [EDI + 0x1c]
ffe17656 25000c0000 AND EAX,0xc00
ffe1765b 31471c XOR dword ptr [EDI + 0x1c],EAX
ffe1765e 0fb6854df1ffff MOVZX EAX,byte ptr [EBP + 0xfffff14d]
ffe17665 8b4f1c MOV ECX,dword ptr [EDI + 0x1c]
ffe17668 c1e010 SHL EAX,0x10
ffe1766b 33c1 XOR EAX,ECX
ffe1766d 2500000100 AND EAX,0x10000
ffe17672 33c1 XOR EAX,ECX
ffe17674 89471c MOV dword ptr [EDI + 0x1c],EAX
ffe17677 0fb68d4ff1ffff MOVZX ECX,byte ptr [EBP + 0xfffff14f]
ffe1767e c1e111 SHL ECX,0x11
ffe17681 33c8 XOR ECX,EAX
ffe17683 81e100000200 AND ECX,0x20000
ffe17689 33c8 XOR ECX,EAX
ffe1768b 894f1c MOV dword ptr [EDI + 0x1c],ECX
ffe1768e 0fb6852ff1ffff MOVZX EAX,byte ptr [EBP + 0xfffff12f]
ffe17695 c1e006 SHL EAX,0x6
ffe17698 33c1 XOR EAX,ECX
ffe1769a 83e040 AND EAX,0x40
ffe1769d 33c1 XOR EAX,ECX
ffe1769f 89471c MOV dword ptr [EDI + 0x1c],EAX
ffe176a2 0fb68d30f1ffff MOVZX ECX,byte ptr [EBP + 0xfffff130]
ffe176a9 c1e107 SHL ECX,0x7
ffe176ac 33c8 XOR ECX,EAX
ffe176ae 81e180000000 AND ECX,0x80
ffe176b4 33c8 XOR ECX,EAX
ffe176b6 894f1c MOV dword ptr [EDI + 0x1c],ECX
ffe176b9 0fb6854bf1ffff MOVZX EAX,byte ptr [EBP + 0xfffff14b]
ffe176c0 c1e008 SHL EAX,0x8
ffe176c3 33c1 XOR EAX,ECX
ffe176c5 2500030000 AND EAX,0x300
ffe176ca 33c1 XOR EAX,ECX
ffe176cc 89471c MOV dword ptr [EDI + 0x1c],EAX
ffe176cf 0fb68d4ef1ffff MOVZX ECX,byte ptr [EBP + 0xfffff14e]
ffe176d6 c1e112 SHL ECX,0x12
ffe176d9 25ffff03fc AND EAX,0xfc03ffff
ffe176de 0bc8 OR ECX,EAX
ffe176e0 894f1c MOV dword ptr [EDI + 0x1c],ECX
ffe176e3 0fb68511f1ffff MOVZX EAX,byte ptr [EBP + 0xfffff111]
ffe176ea c1e005 SHL EAX,0x5
ffe176ed 33c1 XOR EAX,ECX
ffe176ef 83e020 AND EAX,0x20
ffe176f2 33c1 XOR EAX,ECX
ffe176f4 89471c MOV dword ptr [EDI + 0x1c],EAX
ffe176f7 0fb68d12f1ffff MOVZX ECX,byte ptr [EBP + 0xfffff112]
ffe176fe c1e104 SHL ECX,0x4
ffe17701 33c8 XOR ECX,EAX
ffe17703 83e110 AND ECX,0x10
ffe17706 33c8 XOR ECX,EAX
ffe17708 894f1c MOV dword ptr [EDI + 0x1c],ECX
ffe1770b 0fb68515f1ffff MOVZX EAX,byte ptr [EBP + 0xfffff115]
ffe17712 c1e002 SHL EAX,0x2
ffe17715 33c1 XOR EAX,ECX
ffe17717 83e004 AND EAX,0x4
ffe1771a 33c1 XOR EAX,ECX
ffe1771c 89471c MOV dword ptr [EDI + 0x1c],EAX
ffe1771f 0fb68d16f1ffff MOVZX ECX,byte ptr [EBP + 0xfffff116]
ffe17726 c1e103 SHL ECX,0x3
ffe17729 33c8 XOR ECX,EAX
ffe1772b 83e108 AND ECX,0x8
ffe1772e 33c8 XOR ECX,EAX
ffe17730 894f1c MOV dword ptr [EDI + 0x1c],ECX
ffe17733 c1e908 SHR ECX,0x8
ffe17736 80e103 AND CL,0x3
ffe17739 884db4 MOV byte ptr [EBP + -0x4c],CL
ffe1773c e8a6a5ffff CALL 0xffe11ce7
ffe17741 ff75b4 PUSH dword ptr [EBP + -0x4c]
ffe17744 6800010000 PUSH 0x100
ffe17749 ff503c CALL dword ptr [EAX + 0x3c]
ffe1774c 80bd08f2ffff02 CMP byte ptr [EBP + 0xfffff208],0x2
ffe17753 59 POP ECX
ffe17754 59 POP ECX
ffe17755 751f JNZ 0xffe17776
ffe17757 e801adffff CALL 0xffe1245d
ffe1775c 3c02 CMP AL,0x2
ffe1775e 740d JZ 0xffe1776d
ffe17760 84c0 TEST AL,AL
ffe17762 7409 JZ 0xffe1776d
ffe17764 81671cfffffff7 AND dword ptr [EDI + 0x1c],0xf7ffffff
ffe1776b eb1e JMP 0xffe1778b
ffe1776d 814f1c00000008 OR dword ptr [EDI + 0x1c],0x8000000
ffe17774 eb15 JMP 0xffe1778b
ffe17776 0fb68508f2ffff MOVZX EAX,byte ptr [EBP + 0xfffff208]
ffe1777d c1e01b SHL EAX,0x1b
ffe17780 33471c XOR EAX,dword ptr [EDI + 0x1c]
ffe17783 2500000008 AND EAX,0x8000000
ffe17788 31471c XOR dword ptr [EDI + 0x1c],EAX
ffe1778b 0fb68535f2ffff MOVZX EAX,byte ptr [EBP + 0xfffff235]
ffe17792 8b759c MOV ESI,dword ptr [EBP + -0x64]
ffe17795 c1e01a SHL EAX,0x1a
ffe17798 33471c XOR EAX,dword ptr [EDI + 0x1c]
ffe1779b 2500000004 AND EAX,0x4000000
ffe177a0 31471c XOR dword ptr [EDI + 0x1c],EAX
ffe177a3 0fb68583f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff083]
ffe177aa c1e015 SHL EAX,0x15
ffe177ad 33461c XOR EAX,dword ptr [ESI + 0x1c]
ffe177b0 2500002000 AND EAX,0x200000
ffe177b5 31461c XOR dword ptr [ESI + 0x1c],EAX
ffe177b8 0fb68584f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff084]
ffe177bf 89464c MOV dword ptr [ESI + 0x4c],EAX
ffe177c2 0fb6854ff0ffff MOVZX EAX,byte ptr [EBP + 0xfffff04f]
ffe177c9 c1e00a SHL EAX,0xa
ffe177cc 33461c XOR EAX,dword ptr [ESI + 0x1c]
ffe177cf 2500040000 AND EAX,0x400
ffe177d4 31461c XOR dword ptr [ESI + 0x1c],EAX
ffe177d7 80bd4ff0ffff02 CMP byte ptr [EBP + 0xfffff04f],0x2
ffe177de 0f8511010000 JNZ 0xffe178f5
ffe177e4 b800040000 MOV EAX,0x400
ffe177e9 09461c OR dword ptr [ESI + 0x1c],EAX
ffe177ec 85461c TEST dword ptr [ESI + 0x1c],EAX
ffe177ef 0f8587000000 JNZ 0xffe1787c
ffe177f5 8d45e0 LEA EAX,[EBP + -0x20]
ffe177f8 50 PUSH EAX
ffe177f9 8d45dc LEA EAX,[EBP + -0x24]
ffe177fc 50 PUSH EAX
ffe177fd 8d45d0 LEA EAX,[EBP + -0x30]
ffe17800 50 PUSH EAX
ffe17801 8d45e4 LEA EAX,[EBP + -0x1c]
ffe17804 50 PUSH EAX
ffe17805 6a06 PUSH 0x6
ffe17807 e8dbe5ffff CALL 0xffe15de7
ffe1780c 83c414 ADD ESP,0x14
ffe1780f b9a0010000 MOV ECX,0x1a0
ffe17814 0f32 RDMSR
ffe17816 8b45e4 MOV EAX,dword ptr [EBP + -0x1c]
ffe17819 c1ea06 SHR EDX,0x6
ffe1781c d1e8 SHR EAX,0x1
ffe1781e 22d0 AND DL,AL
ffe17820 80e201 AND DL,0x1
ffe17823 7457 JZ 0xffe1787c
ffe17825 8a45db MOV AL,byte ptr [EBP + -0x25]
ffe17828 3a45ef CMP AL,byte ptr [EBP + -0x11]
ffe1782b 7406 JZ 0xffe17833
ffe1782d 807def00 CMP byte ptr [EBP + -0x11],0x0
ffe17831 7542 JNZ 0xffe17875
ffe17833 3a45f2 CMP AL,byte ptr [EBP + -0xe]
ffe17836 7406 JZ 0xffe1783e
ffe17838 807df200 CMP byte ptr [EBP + -0xe],0x0
ffe1783c 7537 JNZ 0xffe17875
ffe1783e 3a45f7 CMP AL,byte ptr [EBP + -0x9]
ffe17841 7406 JZ 0xffe17849
ffe17843 807df700 CMP byte ptr [EBP + -0x9],0x0
ffe17847 752c JNZ 0xffe17875
ffe17849 3a45f0 CMP AL,byte ptr [EBP + -0x10]
ffe1784c 7406 JZ 0xffe17854
ffe1784e 807df000 CMP byte ptr [EBP + -0x10],0x0
ffe17852 7521 JNZ 0xffe17875
ffe17854 3a45f6 CMP AL,byte ptr [EBP + -0xa]
ffe17857 7406 JZ 0xffe1785f
ffe17859 807df600 CMP byte ptr [EBP + -0xa],0x0
ffe1785d 7516 JNZ 0xffe17875
ffe1785f 3a45f5 CMP AL,byte ptr [EBP + -0xb]
ffe17862 7406 JZ 0xffe1786a
ffe17864 807df500 CMP byte ptr [EBP + -0xb],0x0
ffe17868 750b JNZ 0xffe17875
ffe1786a 3a45f3 CMP AL,byte ptr [EBP + -0xd]
ffe1786d 740d JZ 0xffe1787c
ffe1786f 807df300 CMP byte ptr [EBP + -0xd],0x0
ffe17873 7407 JZ 0xffe1787c
ffe17875 814e1c00040000 OR dword ptr [ESI + 0x1c],0x400
ffe1787c b0ca MOV AL,0xca
ffe1787e e8d61a0000 CALL 0xffe19359
ffe17883 a808 TEST AL,0x8
ffe17885 7515 JNZ 0xffe1789c
ffe17887 b8f0550000 MOV EAX,0x55f0
ffe1788c 663985b8fcffff CMP word ptr [EBP + 0xfffffcb8],AX
ffe17893 7207 JC 0xffe1789c
ffe17895 81661cfffbffff AND dword ptr [ESI + 0x1c],0xfffffbff
ffe1789c 80bddcfcffff00 CMP byte ptr [EBP + 0xfffffcdc],0x0
ffe178a3 7410 JZ 0xffe178b5
ffe178a5 80bddcfcffff02 CMP byte ptr [EBP + 0xfffffcdc],0x2
ffe178ac 7507 JNZ 0xffe178b5
ffe178ae 81661cfffbffff AND dword ptr [ESI + 0x1c],0xfffffbff
ffe178b5 80bd99fcffff01 CMP byte ptr [EBP + 0xfffffc99],0x1
ffe178bc 7537 JNZ 0xffe178f5
ffe178be 80bd97fcffff00 CMP byte ptr [EBP + 0xfffffc97],0x0
ffe178c5 7521 JNZ 0xffe178e8
ffe178c7 b0c4 MOV AL,0xc4
ffe178c9 e88b1a0000 CALL 0xffe19359
ffe178ce 84c0 TEST AL,AL
ffe178d0 780d JS 0xffe178df
ffe178d2 b0c4 MOV AL,0xc4
ffe178d4 e8801a0000 CALL 0xffe19359
ffe178d9 888597fcffff MOV byte ptr [EBP + 0xfffffc97],AL
ffe178df 80bd97fcffff00 CMP byte ptr [EBP + 0xfffffc97],0x0
ffe178e6 740d JZ 0xffe178f5
ffe178e8 807df800 CMP byte ptr [EBP + -0x8],0x0
ffe178ec 7407 JZ 0xffe178f5
ffe178ee 81661cfffbffff AND dword ptr [ESI + 0x1c],0xfffffbff
ffe178f5 0fb6854bf0ffff MOVZX EAX,byte ptr [EBP + 0xfffff04b]
ffe178fc 33461c XOR EAX,dword ptr [ESI + 0x1c]
ffe178ff 83e001 AND EAX,0x1
ffe17902 31461c XOR dword ptr [ESI + 0x1c],EAX
ffe17905 0fb68577f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff077]
ffe1790c 8b4e1c MOV ECX,dword ptr [ESI + 0x1c]
ffe1790f 03c0 ADD EAX,EAX
ffe17911 33c1 XOR EAX,ECX
ffe17913 83e002 AND EAX,0x2
ffe17916 33c1 XOR EAX,ECX
ffe17918 89461c MOV dword ptr [ESI + 0x1c],EAX
ffe1791b 0fb68d78f0ffff MOVZX ECX,byte ptr [EBP + 0xfffff078]
ffe17922 c1e113 SHL ECX,0x13
ffe17925 33c8 XOR ECX,EAX
ffe17927 81e100000800 AND ECX,0x80000
ffe1792d 33c8 XOR ECX,EAX
ffe1792f 894e1c MOV dword ptr [ESI + 0x1c],ECX
ffe17932 0fb68582f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff082]
ffe17939 c1e014 SHL EAX,0x14
ffe1793c 33c1 XOR EAX,ECX
ffe1793e 2500001000 AND EAX,0x100000
ffe17943 33c1 XOR EAX,ECX
ffe17945 89461c MOV dword ptr [ESI + 0x1c],EAX
ffe17948 0fb68d7ef0ffff MOVZX ECX,byte ptr [EBP + 0xfffff07e]
ffe1794f c1e10b SHL ECX,0xb
ffe17952 33c8 XOR ECX,EAX
ffe17954 81e100080000 AND ECX,0x800
ffe1795a 33c8 XOR ECX,EAX
ffe1795c 894e1c MOV dword ptr [ESI + 0x1c],ECX
ffe1795f 0fb685bbf0ffff MOVZX EAX,byte ptr [EBP + 0xfffff0bb]
ffe17966 c1e016 SHL EAX,0x16
ffe17969 33c1 XOR EAX,ECX
ffe1796b 2500004000 AND EAX,0x400000
ffe17970 33c1 XOR EAX,ECX
ffe17972 89461c MOV dword ptr [ESI + 0x1c],EAX
ffe17975 0fb68db8f0ffff MOVZX ECX,byte ptr [EBP + 0xfffff0b8]
ffe1797c c1e104 SHL ECX,0x4
ffe1797f 33c8 XOR ECX,EAX
ffe17981 83e110 AND ECX,0x10
ffe17984 33c8 XOR ECX,EAX
ffe17986 894e1c MOV dword ptr [ESI + 0x1c],ECX
ffe17989 0fb685b9f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff0b9]
ffe17990 c1e005 SHL EAX,0x5
ffe17993 33c1 XOR EAX,ECX
ffe17995 83e020 AND EAX,0x20
ffe17998 33c1 XOR EAX,ECX
ffe1799a 89461c MOV dword ptr [ESI + 0x1c],EAX
ffe1799d 0fb68dbaf0ffff MOVZX ECX,byte ptr [EBP + 0xfffff0ba]
ffe179a4 c1e107 SHL ECX,0x7
ffe179a7 33c8 XOR ECX,EAX
ffe179a9 81e180000000 AND ECX,0x80
ffe179af 33c8 XOR ECX,EAX
ffe179b1 894e1c MOV dword ptr [ESI + 0x1c],ECX
ffe179b4 0fb685bcf0ffff MOVZX EAX,byte ptr [EBP + 0xfffff0bc]
ffe179bb c1e006 SHL EAX,0x6
ffe179be 33c1 XOR EAX,ECX
ffe179c0 83e040 AND EAX,0x40
ffe179c3 33c1 XOR EAX,ECX
ffe179c5 89461c MOV dword ptr [ESI + 0x1c],EAX
ffe179c8 0fb68d0bf2ffff MOVZX ECX,byte ptr [EBP + 0xfffff20b]
ffe179cf c1e108 SHL ECX,0x8
ffe179d2 33c8 XOR ECX,EAX
ffe179d4 81e100010000 AND ECX,0x100
ffe179da 33c8 XOR ECX,EAX
ffe179dc 894e1c MOV dword ptr [ESI + 0x1c],ECX
ffe179df 0fb685b7f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff0b7]
ffe179e6 c1e003 SHL EAX,0x3
ffe179e9 33c1 XOR EAX,ECX
ffe179eb 83e008 AND EAX,0x8
ffe179ee 33c1 XOR EAX,ECX
ffe179f0 89461c MOV dword ptr [ESI + 0x1c],EAX
ffe179f3 0fb68d7df0ffff MOVZX ECX,byte ptr [EBP + 0xfffff07d]
ffe179fa c1e109 SHL ECX,0x9
ffe179fd 33c8 XOR ECX,EAX
ffe179ff 81e100020000 AND ECX,0x200
ffe17a05 33c8 XOR ECX,EAX
ffe17a07 894e1c MOV dword ptr [ESI + 0x1c],ECX
ffe17a0a 8a857ff0ffff MOV AL,byte ptr [EBP + 0xfffff07f]
ffe17a10 88461f MOV byte ptr [ESI + 0x1f],AL
ffe17a13 0fb6854cf0ffff MOVZX EAX,byte ptr [EBP + 0xfffff04c]
ffe17a1a c1e017 SHL EAX,0x17
ffe17a1d 33461c XOR EAX,dword ptr [ESI + 0x1c]
ffe17a20 2500008000 AND EAX,0x800000
ffe17a25 31461c XOR dword ptr [ESI + 0x1c],EAX
ffe17a28 0fb68586f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff086]
ffe17a2f 89462c MOV dword ptr [ESI + 0x2c],EAX
ffe17a32 80bde6f1ffff02 CMP byte ptr [EBP + 0xfffff1e6],0x2
ffe17a39 7313 JNC 0xffe17a4e
ffe17a3b 0fb685e6f1ffff MOVZX EAX,byte ptr [EBP + 0xfffff1e6]
ffe17a42 c1e002 SHL EAX,0x2
ffe17a45 33461c XOR EAX,dword ptr [ESI + 0x1c]
ffe17a48 83e004 AND EAX,0x4
ffe17a4b 31461c XOR dword ptr [ESI + 0x1c],EAX
ffe17a4e f7461c00040000 TEST dword ptr [ESI + 0x1c],0x400
ffe17a55 0f84ca010000 JZ 0xffe17c25
ffe17a5b 0fb68550f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff050]
ffe17a62 8b4e1c MOV ECX,dword ptr [ESI + 0x1c]
ffe17a65 83e001 AND EAX,0x1
ffe17a68 c1e00c SHL EAX,0xc
ffe17a6b 81e1ff4fffff AND ECX,0xffff4fff
ffe17a71 0bc1 OR EAX,ECX
ffe17a73 89461c MOV dword ptr [ESI + 0x1c],EAX
ffe17a76 0fb68579f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff079]
ffe17a7d 83e800 SUB EAX,0x0
ffe17a80 741f JZ 0xffe17aa1
ffe17a82 48 DEC EAX
ffe17a83 7415 JZ 0xffe17a9a
ffe17a85 48 DEC EAX
ffe17a86 7409 JZ 0xffe17a91
ffe17a88 814e1c00a00000 OR dword ptr [ESI + 0x1c],0xa000
ffe17a8f eb10 JMP 0xffe17aa1
ffe17a91 814e1c00800000 OR dword ptr [ESI + 0x1c],0x8000
ffe17a98 eb07 JMP 0xffe17aa1
ffe17a9a 814e1c00200000 OR dword ptr [ESI + 0x1c],0x2000
ffe17aa1 81661cffbffeff AND dword ptr [ESI + 0x1c],0xfffebfff
ffe17aa8 0fb6857af0ffff MOVZX EAX,byte ptr [EBP + 0xfffff07a]
ffe17aaf 48 DEC EAX
ffe17ab0 7418 JZ 0xffe17aca
ffe17ab2 48 DEC EAX
ffe17ab3 740c JZ 0xffe17ac1
ffe17ab5 48 DEC EAX
ffe17ab6 7519 JNZ 0xffe17ad1
ffe17ab8 814e1c00400100 OR dword ptr [ESI + 0x1c],0x14000
ffe17abf eb10 JMP 0xffe17ad1
ffe17ac1 814e1c00000100 OR dword ptr [ESI + 0x1c],0x10000
ffe17ac8 eb07 JMP 0xffe17ad1
ffe17aca 814e1c00400000 OR dword ptr [ESI + 0x1c],0x4000
ffe17ad1 e835a9ffff CALL 0xffe1240b
ffe17ad6 80bd7bf0ffff02 CMP byte ptr [EBP + 0xfffff07b],0x2
ffe17add b9e0060400 MOV ECX,0x406e0
ffe17ae2 7418 JZ 0xffe17afc
ffe17ae4 0fb6957bf0ffff MOVZX EDX,byte ptr [EBP + 0xfffff07b]
ffe17aeb c1e211 SHL EDX,0x11
ffe17aee 33561c XOR EDX,dword ptr [ESI + 0x1c]
ffe17af1 81e200000200 AND EDX,0x20000
ffe17af7 31561c XOR dword ptr [ESI + 0x1c],EDX
ffe17afa eb29 JMP 0xffe17b25
ffe17afc 3bc1 CMP EAX,ECX
ffe17afe 741e JZ 0xffe17b1e
ffe17b00 3de0060500 CMP EAX,0x506e0
ffe17b05 7417 JZ 0xffe17b1e
ffe17b07 3de0060800 CMP EAX,0x806e0
ffe17b0c 7407 JZ 0xffe17b15
ffe17b0e 3de0060900 CMP EAX,0x906e0
ffe17b13 7510 JNZ 0xffe17b25
ffe17b15 81661cfffffdff AND dword ptr [ESI + 0x1c],0xfffdffff
ffe17b1c eb07 JMP 0xffe17b25
ffe17b1e 814e1c00000200 OR dword ptr [ESI + 0x1c],0x20000
ffe17b25 80bd7cf0ffff02 CMP byte ptr [EBP + 0xfffff07c],0x2
ffe17b2c 7417 JZ 0xffe17b45
ffe17b2e 0fb6857cf0ffff MOVZX EAX,byte ptr [EBP + 0xfffff07c]
ffe17b35 c1e012 SHL EAX,0x12
ffe17b38 33461c XOR EAX,dword ptr [ESI + 0x1c]
ffe17b3b 2500000400 AND EAX,0x40000
ffe17b40 31461c XOR dword ptr [ESI + 0x1c],EAX
ffe17b43 eb29 JMP 0xffe17b6e
ffe17b45 3bc1 CMP EAX,ECX
ffe17b47 741e JZ 0xffe17b67
ffe17b49 3de0060500 CMP EAX,0x506e0
ffe17b4e 7417 JZ 0xffe17b67
ffe17b50 3de0060800 CMP EAX,0x806e0
ffe17b55 7407 JZ 0xffe17b5e
ffe17b57 3de0060900 CMP EAX,0x906e0
ffe17b5c 7510 JNZ 0xffe17b6e
ffe17b5e 81661cfffffbff AND dword ptr [ESI + 0x1c],0xfffbffff
ffe17b65 eb07 JMP 0xffe17b6e
ffe17b67 814e1c00000400 OR dword ptr [ESI + 0x1c],0x40000
ffe17b6e 80bd86f0ffffff CMP byte ptr [EBP + 0xfffff086],0xff
ffe17b75 7504 JNZ 0xffe17b7b
ffe17b77 83662c00 AND dword ptr [ESI + 0x2c],0x0
ffe17b7b 83661cfd AND dword ptr [ESI + 0x1c],0xfffffffd
ffe17b7f 80bd4ff0ffff01 CMP byte ptr [EBP + 0xfffff04f],0x1
ffe17b86 7409 JZ 0xffe17b91
ffe17b88 80bd4ff0ffff02 CMP byte ptr [EBP + 0xfffff04f],0x2
ffe17b8f 7516 JNZ 0xffe17ba7
ffe17b91 80bd86f0ffffff CMP byte ptr [EBP + 0xfffff086],0xff
ffe17b98 740d JZ 0xffe17ba7
ffe17b9a 80bd86f0ffff02 CMP byte ptr [EBP + 0xfffff086],0x2
ffe17ba1 7604 JBE 0xffe17ba7
ffe17ba3 834e1c02 OR dword ptr [ESI + 0x1c],0x2
ffe17ba7 0fb68587f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff087]
ffe17bae 894630 MOV dword ptr [ESI + 0x30],EAX
ffe17bb1 0fb68588f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff088]
ffe17bb8 894634 MOV dword ptr [ESI + 0x34],EAX
ffe17bbb 0fb68589f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff089]
ffe17bc2 894638 MOV dword ptr [ESI + 0x38],EAX
ffe17bc5 668b858df0ffff MOV AX,word ptr [EBP + 0xfffff08d]
ffe17bcc 66894620 MOV word ptr [ESI + 0x20],AX
ffe17bd0 668b858ff0ffff MOV AX,word ptr [EBP + 0xfffff08f]
ffe17bd7 66894622 MOV word ptr [ESI + 0x22],AX
ffe17bdb 668b8591f0ffff MOV AX,word ptr [EBP + 0xfffff091]
ffe17be2 66894624 MOV word ptr [ESI + 0x24],AX
ffe17be6 0fb6858af0ffff MOVZX EAX,byte ptr [EBP + 0xfffff08a]
ffe17bed 89463c MOV dword ptr [ESI + 0x3c],EAX
ffe17bf0 0fb6858bf0ffff MOVZX EAX,byte ptr [EBP + 0xfffff08b]
ffe17bf7 894640 MOV dword ptr [ESI + 0x40],EAX
ffe17bfa 0fb6858cf0ffff MOVZX EAX,byte ptr [EBP + 0xfffff08c]
ffe17c01 894644 MOV dword ptr [ESI + 0x44],EAX
ffe17c04 668b8593f0ffff MOV AX,word ptr [EBP + 0xfffff093]
ffe17c0b 66894626 MOV word ptr [ESI + 0x26],AX
ffe17c0f 668b8595f0ffff MOV AX,word ptr [EBP + 0xfffff095]
ffe17c16 66894628 MOV word ptr [ESI + 0x28],AX
ffe17c1a 668b8597f0ffff MOV AX,word ptr [EBP + 0xfffff097]
ffe17c21 6689462a MOV word ptr [ESI + 0x2a],AX
ffe17c25 0fb6854bf0ffff MOVZX EAX,byte ptr [EBP + 0xfffff04b]
ffe17c2c 33461c XOR EAX,dword ptr [ESI + 0x1c]
ffe17c2f 83e001 AND EAX,0x1
ffe17c32 31461c XOR dword ptr [ESI + 0x1c],EAX
ffe17c35 0fb68551f0ffff MOVZX EAX,byte ptr [EBP + 0xfffff051]
ffe17c3c c1e015 SHL EAX,0x15
ffe17c3f 33431c XOR EAX,dword ptr [EBX + 0x1c]
ffe17c42 2500002000 AND EAX,0x200000
ffe17c47 31431c XOR dword ptr [EBX + 0x1c],EAX
ffe17c4a 6683bd5cf1ffff00 CMP word ptr [EBP + 0xfffff15c],0x0
ffe17c52 8b45bc MOV EAX,dword ptr [EBP + -0x44]
ffe17c55 7537 JNZ 0xffe17c8e
ffe17c57 6a64 PUSH 0x64
ffe17c59 59 POP ECX
ffe17c5a 6689482e MOV word ptr [EAX + 0x2e],CX
ffe17c5e 8b4dc8 MOV ECX,dword ptr [EBP + -0x38]
ffe17c61 0fb78987000000 MOVZX ECX,word ptr [ECX + 0x87]
ffe17c68 bace000000 MOV EDX,0xce
ffe17c6d 663bca CMP CX,DX
ffe17c70 740a JZ 0xffe17c7c
ffe17c72 bace800000 MOV EDX,0x80ce
ffe17c77 663bca CMP CX,DX
ffe17c7a 7512 JNZ 0xffe17c8e
ffe17c7c 8b4dc8 MOV ECX,dword ptr [EBP + -0x38]
ffe17c7f 80797804 CMP byte ptr [ECX + 0x78],0x4
ffe17c83 7509 JNZ 0xffe17c8e
ffe17c85 b9d2000000 MOV ECX,0xd2
ffe17c8a 6689482e MOV word ptr [EAX + 0x2e],CX
ffe17c8e 6683bd64f1ffff00 CMP word ptr [EBP + 0xfffff164],0x0
ffe17c96 7537 JNZ 0xffe17ccf
ffe17c98 6a64 PUSH 0x64
ffe17c9a 59 POP ECX
ffe17c9b 66894836 MOV word ptr [EAX + 0x36],CX
ffe17c9f 8b4dc8 MOV ECX,dword ptr [EBP + -0x38]
ffe17ca2 0fb78987000000 MOVZX ECX,word ptr [ECX + 0x87]
ffe17ca9 bace000000 MOV EDX,0xce
ffe17cae 663bca CMP CX,DX
ffe17cb1 740a JZ 0xffe17cbd
ffe17cb3 bace800000 MOV EDX,0x80ce
ffe17cb8 663bca CMP CX,DX
ffe17cbb 7512 JNZ 0xffe17ccf
ffe17cbd 8b4dc8 MOV ECX,dword ptr [EBP + -0x38]
ffe17cc0 80797804 CMP byte ptr [ECX + 0x78],0x4
ffe17cc4 7509 JNZ 0xffe17ccf
ffe17cc6 b9d2000000 MOV ECX,0xd2
ffe17ccb 66894836 MOV word ptr [EAX + 0x36],CX
ffe17ccf 6683bd5ef1ffff00 CMP word ptr [EBP + 0xfffff15e],0x0
ffe17cd7 b936010000 MOV ECX,0x136
ffe17cdc 7506 JNZ 0xffe17ce4
ffe17cde 8bd1 MOV EDX,ECX
ffe17ce0 66895030 MOV word ptr [EAX + 0x30],DX
ffe17ce4 6683bd66f1ffff00 CMP word ptr [EBP + 0xfffff166],0x0
ffe17cec 7506 JNZ 0xffe17cf4
ffe17cee 8bd1 MOV EDX,ECX
ffe17cf0 66895038 MOV word ptr [EAX + 0x38],DX
ffe17cf4 6683bd60f1ffff00 CMP word ptr [EBP + 0xfffff160],0x0
ffe17cfc 7506 JNZ 0xffe17d04
ffe17cfe 8bd1 MOV EDX,ECX
ffe17d00 66895032 MOV word ptr [EAX + 0x32],DX
ffe17d04 6683bd68f1ffff00 CMP word ptr [EBP + 0xfffff168],0x0
ffe17d0c 7504 JNZ 0xffe17d12
ffe17d0e 6689483a MOV word ptr [EAX + 0x3a],CX
ffe17d12 0fb7482e MOVZX ECX,word ptr [EAX + 0x2e]
ffe17d16 663b4836 CMP CX,word ptr [EAX + 0x36]
ffe17d1a 750a JNZ 0xffe17d26
ffe17d1c 8b55c8 MOV EDX,dword ptr [EBP + -0x38]
ffe17d1f 66898ac7000000 MOV word ptr [EDX + 0xc7],CX
ffe17d26 6683bda4f1ffff00 CMP word ptr [EBP + 0xfffff1a4],0x0
ffe17d2e b9b80b0000 MOV ECX,0xbb8
ffe17d33 7506 JNZ 0xffe17d3b
ffe17d35 8bd1 MOV EDX,ECX
ffe17d37 66895072 MOV word ptr [EAX + 0x72],DX
ffe17d3b 6683bda6f1ffff00 CMP word ptr [EBP + 0xfffff1a6],0x0
ffe17d43 7506 JNZ 0xffe17d4b
ffe17d45 8bd1 MOV EDX,ECX
ffe17d47 66895074 MOV word ptr [EAX + 0x74],DX
ffe17d4b 33d2 XOR EDX,EDX
ffe17d4d 663995a8f1ffff CMP word ptr [EBP + 0xfffff1a8],DX
ffe17d54 7504 JNZ 0xffe17d5a
ffe17d56 66894876 MOV word ptr [EAX + 0x76],CX
ffe17d5a 33c9 XOR ECX,ECX
ffe17d5c 6689486a MOV word ptr [EAX + 0x6a],CX
ffe17d60 663995acf1ffff CMP word ptr [EBP + 0xfffff1ac],DX
ffe17d67 7409 JZ 0xffe17d72
ffe17d69 8b8dacf1ffff MOV ECX,dword ptr [EBP + 0xfffff1ac]
ffe17d6f c1e103 SHL ECX,0x3
ffe17d72 66894826 MOV word ptr [EAX + 0x26],CX
ffe17d76 663995aef1ffff CMP word ptr [EBP + 0xfffff1ae],DX
ffe17d7d 740d JZ 0xffe17d8c
ffe17d7f 8b8daef1ffff MOV ECX,dword ptr [EBP + 0xfffff1ae]
ffe17d85 c1e103 SHL ECX,0x3
ffe17d88 66894828 MOV word ptr [EAX + 0x28],CX
ffe17d8c 663995b0f1ffff CMP word ptr [EBP + 0xfffff1b0],DX
ffe17d93 740d JZ 0xffe17da2
ffe17d95 8b8db0f1ffff MOV ECX,dword ptr [EBP + 0xfffff1b0]
ffe17d9b c1e103 SHL ECX,0x3
ffe17d9e 6689482a MOV word ptr [EAX + 0x2a],CX
ffe17da2 807df41e CMP byte ptr [EBP + -0xc],0x1e
ffe17da6 0f84d4050000 JZ 0xffe18380
ffe17dac 807df43c CMP byte ptr [EBP + -0xc],0x3c
ffe17db0 0f84ca050000 JZ 0xffe18380
ffe17db6 807df4e1 CMP byte ptr [EBP + -0xc],0xe1
ffe17dba 0f84c0050000 JZ 0xffe18380
ffe17dc0 80bddcfcffff00 CMP byte ptr [EBP + 0xfffffcdc],0x0
ffe17dc7 0f8488000000 JZ 0xffe17e55
ffe17dcd 80bddcfcffff02 CMP byte ptr [EBP + 0xfffffcdc],0x2
ffe17dd4 757f JNZ 0xffe17e55
ffe17dd6 80bd97fcffff00 CMP byte ptr [EBP + 0xfffffc97],0x0
ffe17ddd 7576 JNZ 0xffe17e55
ffe17ddf b0c4 MOV AL,0xc4
ffe17de1 e873150000 CALL 0xffe19359
ffe17de6 84c0 TEST AL,AL
ffe17de8 796b JNS 0xffe17e55
ffe17dea 80bd28f1ffff00 CMP byte ptr [EBP + 0xfffff128],0x0
ffe17df1 7562 JNZ 0xffe17e55
ffe17df3 80bd29f1ffff00 CMP byte ptr [EBP + 0xfffff129],0x0
ffe17dfa 7559 JNZ 0xffe17e55
ffe17dfc 80bd2af1ffff00 CMP byte ptr [EBP + 0xfffff12a],0x0
ffe17e03 7550 JNZ 0xffe17e55
ffe17e05 80bd2bf1ffff00 CMP byte ptr [EBP + 0xfffff12b],0x0
ffe17e0c 7547 JNZ 0xffe17e55
ffe17e0e 80bd31f2ffff00 CMP byte ptr [EBP + 0xfffff231],0x0
ffe17e15 753e JNZ 0xffe17e55
ffe17e17 80bd32f2ffff00 CMP byte ptr [EBP + 0xfffff232],0x0
ffe17e1e 7535 JNZ 0xffe17e55
ffe17e20 80bd33f2ffff00 CMP byte ptr [EBP + 0xfffff233],0x0
ffe17e27 752c JNZ 0xffe17e55
ffe17e29 80bd34f2ffff00 CMP byte ptr [EBP + 0xfffff234],0x0
ffe17e30 7523 JNZ 0xffe17e55
ffe17e32 b0ca MOV AL,0xca
ffe17e34 e820150000 CALL 0xffe19359
ffe17e39 0c04 OR AL,0x4
ffe17e3b 8845f8 MOV byte ptr [EBP + -0x8],AL
ffe17e3e 6a76 PUSH 0x76
ffe17e40 5a POP EDX
ffe17e41 b0ca MOV AL,0xca
ffe17e43 ee OUT DX,AL
ffe17e44 e8fc140000 CALL 0xffe19345
ffe17e49 8a45f8 MOV AL,byte ptr [EBP + -0x8]
ffe17e4c 6a77 PUSH 0x77
ffe17e4e 5a POP EDX
ffe17e4f ee OUT DX,AL
ffe17e50 e8f0140000 CALL 0xffe19345
ffe17e55 f6461c01 TEST byte ptr [ESI + 0x1c],0x1
ffe17e59 7504 JNZ 0xffe17e5f
ffe17e5b 83631ce7 AND dword ptr [EBX + 0x1c],0xffffffe7
ffe17e5f b0ca MOV AL,0xca
ffe17e61 e8f3140000 CALL 0xffe19359
ffe17e66 a804 TEST AL,0x4
ffe17e68 7404 JZ 0xffe17e6e
ffe17e6a 83631ce7 AND dword ptr [EBX + 0x1c],0xffffffe7
ffe17e6e 8a45db MOV AL,byte ptr [EBP + -0x25]
ffe17e71 384320 CMP byte ptr [EBX + 0x20],AL
ffe17e74 7403 JZ 0xffe17e79
ffe17e76 884320 MOV byte ptr [EBX + 0x20],AL
ffe17e79 8a45ef MOV AL,byte ptr [EBP + -0x11]
ffe17e7c 384321 CMP byte ptr [EBX + 0x21],AL
ffe17e7f 7403 JZ 0xffe17e84
ffe17e81 884321 MOV byte ptr [EBX + 0x21],AL
ffe17e84 8a45f2 MOV AL,byte ptr [EBP + -0xe]
ffe17e87 384322 CMP byte ptr [EBX + 0x22],AL
ffe17e8a 7403 JZ 0xffe17e8f
ffe17e8c 884322 MOV byte ptr [EBX + 0x22],AL
ffe17e8f 8a45f7 MOV AL,byte ptr [EBP + -0x9]
ffe17e92 384323 CMP byte ptr [EBX + 0x23],AL
ffe17e95 7403 JZ 0xffe17e9a
ffe17e97 884323 MOV byte ptr [EBX + 0x23],AL
ffe17e9a 8a45f0 MOV AL,byte ptr [EBP + -0x10]
ffe17e9d 38433c CMP byte ptr [EBX + 0x3c],AL
ffe17ea0 7403 JZ 0xffe17ea5
ffe17ea2 88433c MOV byte ptr [EBX + 0x3c],AL
ffe17ea5 8a45f6 MOV AL,byte ptr [EBP + -0xa]
ffe17ea8 38433d CMP byte ptr [EBX + 0x3d],AL
ffe17eab 7403 JZ 0xffe17eb0
ffe17ead 88433d MOV byte ptr [EBX + 0x3d],AL
ffe17eb0 8a45f5 MOV AL,byte ptr [EBP + -0xb]
ffe17eb3 38433e CMP byte ptr [EBX + 0x3e],AL
ffe17eb6 7403 JZ 0xffe17ebb
ffe17eb8 88433e MOV byte ptr [EBX + 0x3e],AL
ffe17ebb 8a45f3 MOV AL,byte ptr [EBP + -0xd]
ffe17ebe 38433f CMP byte ptr [EBX + 0x3f],AL
ffe17ec1 7403 JZ 0xffe17ec6
ffe17ec3 88433f MOV byte ptr [EBX + 0x3f],AL
ffe17ec6 80bd99fcffff01 CMP byte ptr [EBP + 0xfffffc99],0x1
ffe17ecd 0f856c010000 JNZ 0xffe1803f
ffe17ed3 80bd97fcffff00 CMP byte ptr [EBP + 0xfffffc97],0x0
ffe17eda 7525 JNZ 0xffe17f01
ffe17edc b0c4 MOV AL,0xc4
ffe17ede e876140000 CALL 0xffe19359
ffe17ee3 84c0 TEST AL,AL
ffe17ee5 780d JS 0xffe17ef4
ffe17ee7 b0c4 MOV AL,0xc4
ffe17ee9 e86b140000 CALL 0xffe19359
ffe17eee 888597fcffff MOV byte ptr [EBP + 0xfffffc97],AL
ffe17ef4 80bd97fcffff00 CMP byte ptr [EBP + 0xfffffc97],0x0
ffe17efb 0f84a2000000 JZ 0xffe17fa3
ffe17f01 8a8597fcffff MOV AL,byte ptr [EBP + 0xfffffc97]
ffe17f07 884320 MOV byte ptr [EBX + 0x20],AL
ffe17f0a 8a8597fcffff MOV AL,byte ptr [EBP + 0xfffffc97]
ffe17f10 884321 MOV byte ptr [EBX + 0x21],AL
ffe17f13 8a8597fcffff MOV AL,byte ptr [EBP + 0xfffffc97]
ffe17f19 884322 MOV byte ptr [EBX + 0x22],AL
ffe17f1c 8a8597fcffff MOV AL,byte ptr [EBP + 0xfffffc97]
ffe17f22 884323 MOV byte ptr [EBX + 0x23],AL
ffe17f25 8a8597fcffff MOV AL,byte ptr [EBP + 0xfffffc97]
ffe17f2b 88433c MOV byte ptr [EBX + 0x3c],AL
ffe17f2e 8a8597fcffff MOV AL,byte ptr [EBP + 0xfffffc97]
ffe17f34 88433d MOV byte ptr [EBX + 0x3d],AL
ffe17f37 8a8597fcffff MOV AL,byte ptr [EBP + 0xfffffc97]
ffe17f3d 88433e MOV byte ptr [EBX + 0x3e],AL
ffe17f40 8a8597fcffff MOV AL,byte ptr [EBP + 0xfffffc97]
ffe17f46 88433f MOV byte ptr [EBX + 0x3f],AL
ffe17f49 b0c5 MOV AL,0xc5
ffe17f4b e809140000 CALL 0xffe19359
ffe17f50 388597fcffff CMP byte ptr [EBP + 0xfffffc97],AL
ffe17f56 760f JBE 0xffe17f67
ffe17f58 83671cfd AND dword ptr [EDI + 0x1c],0xfffffffd
ffe17f5c 814b1c00002000 OR dword ptr [EBX + 0x1c],0x200000
ffe17f63 834e1c01 OR dword ptr [ESI + 0x1c],0x1
ffe17f67 8b431c MOV EAX,dword ptr [EBX + 0x1c]
ffe17f6a 83e0fe AND EAX,0xfffffffe
ffe17f6d 83c802 OR EAX,0x2
ffe17f70 89431c MOV dword ptr [EBX + 0x1c],EAX
ffe17f73 80bd98fcffff02 CMP byte ptr [EBP + 0xfffffc98],0x2
ffe17f7a 750b JNZ 0xffe17f87
ffe17f7c 83e0fe AND EAX,0xfffffffe
ffe17f7f 83c802 OR EAX,0x2
ffe17f82 89431c MOV dword ptr [EBX + 0x1c],EAX
ffe17f85 eb16 JMP 0xffe17f9d
ffe17f87 80bd98fcffff01 CMP byte ptr [EBP + 0xfffffc98],0x1
ffe17f8e 750d JNZ 0xffe17f9d
ffe17f90 83e0fd AND EAX,0xfffffffd
ffe17f93 83c801 OR EAX,0x1
ffe17f96 89431c MOV dword ptr [EBX + 0x1c],EAX
ffe17f99 83661cfe AND dword ptr [ESI + 0x1c],0xfffffffe
ffe17f9d c645fd01 MOV byte ptr [EBP + -0x3],0x1
ffe17fa1 eb0c JMP 0xffe17faf
ffe17fa3 8b431c MOV EAX,dword ptr [EBX + 0x1c]
ffe17fa6 83e0fd AND EAX,0xfffffffd
ffe17fa9 83c801 OR EAX,0x1
ffe17fac 89431c MOV dword ptr [EBX + 0x1c],EAX
ffe17faf 80bdb1fcffff02 CMP byte ptr [EBP + 0xfffffcb1],0x2
ffe17fb6 0f85fa000000 JNZ 0xffe180b6
ffe17fbc 80bd97fcffff00 CMP byte ptr [EBP + 0xfffffc97],0x0
ffe17fc3 0f85ed000000 JNZ 0xffe180b6
ffe17fc9 807dfe00 CMP byte ptr [EBP + -0x2],0x0
ffe17fcd 0f84e3000000 JZ 0xffe180b6
ffe17fd3 b9ad010000 MOV ECX,0x1ad
ffe17fd8 0f32 RDMSR
ffe17fda 80bd28f1ffff00 CMP byte ptr [EBP + 0xfffff128],0x0
ffe17fe1 8955ac MOV dword ptr [EBP + -0x54],EDX
ffe17fe4 7503 JNZ 0xffe17fe9
ffe17fe6 884320 MOV byte ptr [EBX + 0x20],AL
ffe17fe9 80bd29f1ffff00 CMP byte ptr [EBP + 0xfffff129],0x0
ffe17ff0 7503 JNZ 0xffe17ff5
ffe17ff2 884321 MOV byte ptr [EBX + 0x21],AL
ffe17ff5 80bd2af1ffff00 CMP byte ptr [EBP + 0xfffff12a],0x0
ffe17ffc 7503 JNZ 0xffe18001
ffe17ffe 884322 MOV byte ptr [EBX + 0x22],AL
ffe18001 80bd2bf1ffff00 CMP byte ptr [EBP + 0xfffff12b],0x0
ffe18008 7503 JNZ 0xffe1800d
ffe1800a 884323 MOV byte ptr [EBX + 0x23],AL
ffe1800d 80bd31f2ffff00 CMP byte ptr [EBP + 0xfffff231],0x0
ffe18014 7503 JNZ 0xffe18019
ffe18016 88433c MOV byte ptr [EBX + 0x3c],AL
ffe18019 80bd32f2ffff00 CMP byte ptr [EBP + 0xfffff232],0x0
ffe18020 7503 JNZ 0xffe18025
ffe18022 88433d MOV byte ptr [EBX + 0x3d],AL
ffe18025 80bd33f2ffff00 CMP byte ptr [EBP + 0xfffff233],0x0
ffe1802c 7503 JNZ 0xffe18031
ffe1802e 88433e MOV byte ptr [EBX + 0x3e],AL
ffe18031 80bd34f2ffff00 CMP byte ptr [EBP + 0xfffff234],0x0
ffe18038 757c JNZ 0xffe180b6
ffe1803a 88433f MOV byte ptr [EBX + 0x3f],AL
ffe1803d eb77 JMP 0xffe180b6
ffe1803f 80bd99fcffff02 CMP byte ptr [EBP + 0xfffffc99],0x2
ffe18046 756e JNZ 0xffe180b6
ffe18048 8a8528f1ffff MOV AL,byte ptr [EBP + 0xfffff128]
ffe1804e 84c0 TEST AL,AL
ffe18050 0f8551010000 JNZ 0xffe181a7
ffe18056 388529f1ffff CMP byte ptr [EBP + 0xfffff129],AL
ffe1805c 0f8551010000 JNZ 0xffe181b3
ffe18062 38852af1ffff CMP byte ptr [EBP + 0xfffff12a],AL
ffe18068 0f8557010000 JNZ 0xffe181c5
ffe1806e 38852bf1ffff CMP byte ptr [EBP + 0xfffff12b],AL
ffe18074 0f855d010000 JNZ 0xffe181d7
ffe1807a 388531f2ffff CMP byte ptr [EBP + 0xfffff231],AL
ffe18080 0f8563010000 JNZ 0xffe181e9
ffe18086 388532f2ffff CMP byte ptr [EBP + 0xfffff232],AL
ffe1808c 0f8569010000 JNZ 0xffe181fb
ffe18092 388533f2ffff CMP byte ptr [EBP + 0xfffff233],AL
ffe18098 0f856f010000 JNZ 0xffe1820d
ffe1809e 388534f2ffff CMP byte ptr [EBP + 0xfffff234],AL
ffe180a4 0f8575010000 JNZ 0xffe1821f
ffe180aa 8b431c MOV EAX,dword ptr [EBX + 0x1c]
ffe180ad 83e0fd AND EAX,0xfffffffd
ffe180b0 83c801 OR EAX,0x1
ffe180b3 89431c MOV dword ptr [EBX + 0x1c],EAX
ffe180b6 80bd99fcffff03 CMP byte ptr [EBP + 0xfffffc99],0x3
ffe180bd 0f8594000000 JNZ 0xffe18157
ffe180c3 b0af MOV AL,0xaf
ffe180c5 e88f120000 CALL 0xffe19359
ffe180ca 8dbd9afcffff LEA EDI,[EBP + 0xfffffc9a]
ffe180d0 c745c408000000 MOV dword ptr [EBP + -0x3c],0x8
ffe180d7 8a0f MOV CL,byte ptr [EDI]
ffe180d9 84c9 TEST CL,CL
ffe180db 7408 JZ 0xffe180e5
ffe180dd 3a4dff CMP CL,byte ptr [EBP + -0x1]
ffe180e0 7603 JBE 0xffe180e5
ffe180e2 884dff MOV byte ptr [EBP + -0x1],CL
ffe180e5 47 INC EDI
ffe180e6 ff4dc4 DEC dword ptr [EBP + -0x3c]
ffe180e9 75ec JNZ 0xffe180d7
ffe180eb 80bd99fcffff03 CMP byte ptr [EBP + 0xfffffc99],0x3
ffe180f2 750c JNZ 0xffe18100
ffe180f4 84c0 TEST AL,AL
ffe180f6 7408 JZ 0xffe18100
ffe180f8 3a45ff CMP AL,byte ptr [EBP + -0x1]
ffe180fb 7603 JBE 0xffe18100
ffe180fd 8845ff MOV byte ptr [EBP + -0x1],AL
ffe18100 807dff00 CMP byte ptr [EBP + -0x1],0x0
ffe18104 7451 JZ 0xffe18157
ffe18106 b9ad010000 MOV ECX,0x1ad
ffe1810b 0f32 RDMSR
ffe1810d 8955ac MOV dword ptr [EBP + -0x54],EDX
ffe18110 3845ff CMP byte ptr [EBP + -0x1],AL
ffe18113 761b JBE 0xffe18130
ffe18115 8a45ff MOV AL,byte ptr [EBP + -0x1]
ffe18118 884320 MOV byte ptr [EBX + 0x20],AL
ffe1811b 884321 MOV byte ptr [EBX + 0x21],AL
ffe1811e 884322 MOV byte ptr [EBX + 0x22],AL
ffe18121 884323 MOV byte ptr [EBX + 0x23],AL
ffe18124 88433c MOV byte ptr [EBX + 0x3c],AL
ffe18127 88433d MOV byte ptr [EBX + 0x3d],AL
ffe1812a 88433e MOV byte ptr [EBX + 0x3e],AL
ffe1812d 88433f MOV byte ptr [EBX + 0x3f],AL
ffe18130 80bd98fcffff01 CMP byte ptr [EBP + 0xfffffc98],0x1
ffe18137 751e JNZ 0xffe18157
ffe18139 80bd4ff0ffff02 CMP byte ptr [EBP + 0xfffff04f],0x2
ffe18140 7507 JNZ 0xffe18149
ffe18142 c6854ff0ffff00 MOV byte ptr [EBP + 0xfffff04f],0x0
ffe18149 c6854bf0ffff01 MOV byte ptr [EBP + 0xfffff04b],0x1
ffe18150 c68551f0ffff01 MOV byte ptr [EBP + 0xfffff051],0x1
ffe18157 80bda2fcffff03 CMP byte ptr [EBP + 0xfffffca2],0x3
ffe1815e 0f8433010000 JZ 0xffe18297
ffe18164 b0c2 MOV AL,0xc2
ffe18166 e8ee110000 CALL 0xffe19359
ffe1816b a808 TEST AL,0x8
ffe1816d 7404 JZ 0xffe18173
ffe1816f c645fd01 MOV byte ptr [EBP + -0x3],0x1
ffe18173 b0c2 MOV AL,0xc2
ffe18175 e8df110000 CALL 0xffe19359
ffe1817a a810 TEST AL,0x10
ffe1817c 7404 JZ 0xffe18182
ffe1817e c645f101 MOV byte ptr [EBP + -0xf],0x1
ffe18182 33ff XOR EDI,EDI
ffe18184 6639bda3fcffff CMP word ptr [EBP + 0xfffffca3],DI
ffe1818b 7404 JZ 0xffe18191
ffe1818d c645fd01 MOV byte ptr [EBP + -0x3],0x1
ffe18191 6639bdaafcffff CMP word ptr [EBP + 0xfffffcaa],DI
ffe18198 0f84fb000000 JZ 0xffe18299
ffe1819e c645f101 MOV byte ptr [EBP + -0xf],0x1
ffe181a2 e9f2000000 JMP 0xffe18299
ffe181a7 884320 MOV byte ptr [EBX + 0x20],AL
ffe181aa 80bd29f1ffff00 CMP byte ptr [EBP + 0xfffff129],0x0
ffe181b1 7409 JZ 0xffe181bc
ffe181b3 8a8529f1ffff MOV AL,byte ptr [EBP + 0xfffff129]
ffe181b9 884321 MOV byte ptr [EBX + 0x21],AL
ffe181bc 80bd2af1ffff00 CMP byte ptr [EBP + 0xfffff12a],0x0
ffe181c3 7409 JZ 0xffe181ce
ffe181c5 8a852af1ffff MOV AL,byte ptr [EBP + 0xfffff12a]
ffe181cb 884322 MOV byte ptr [EBX + 0x22],AL
ffe181ce 80bd2bf1ffff00 CMP byte ptr [EBP + 0xfffff12b],0x0
ffe181d5 7409 JZ 0xffe181e0
ffe181d7 8a852bf1ffff MOV AL,byte ptr [EBP + 0xfffff12b]
ffe181dd 884323 MOV byte ptr [EBX + 0x23],AL
ffe181e0 80bd31f2ffff00 CMP byte ptr [EBP + 0xfffff231],0x0
ffe181e7 7409 JZ 0xffe181f2
ffe181e9 8a8531f2ffff MOV AL,byte ptr [EBP + 0xfffff231]
ffe181ef 88433c MOV byte ptr [EBX + 0x3c],AL
ffe181f2 80bd32f2ffff00 CMP byte ptr [EBP + 0xfffff232],0x0
ffe181f9 7409 JZ 0xffe18204
ffe181fb 8a8532f2ffff MOV AL,byte ptr [EBP + 0xfffff232]
ffe18201 88433d MOV byte ptr [EBX + 0x3d],AL
ffe18204 80bd33f2ffff00 CMP byte ptr [EBP + 0xfffff233],0x0
ffe1820b 7409 JZ 0xffe18216
ffe1820d 8a8533f2ffff MOV AL,byte ptr [EBP + 0xfffff233]
ffe18213 88433e MOV byte ptr [EBX + 0x3e],AL
ffe18216 80bd34f2ffff00 CMP byte ptr [EBP + 0xfffff234],0x0
ffe1821d 7409 JZ 0xffe18228
ffe1821f 8a8534f2ffff MOV AL,byte ptr [EBP + 0xfffff234]
ffe18225 88433f MOV byte ptr [EBX + 0x3f],AL
ffe18228 8a433f MOV AL,byte ptr [EBX + 0x3f]
ffe1822b 38433e CMP byte ptr [EBX + 0x3e],AL
ffe1822e 7303 JNC 0xffe18233
ffe18230 88433e MOV byte ptr [EBX + 0x3e],AL
ffe18233 8a433e MOV AL,byte ptr [EBX + 0x3e]
ffe18236 38433d CMP byte ptr [EBX + 0x3d],AL
ffe18239 7303 JNC 0xffe1823e
ffe1823b 88433d MOV byte ptr [EBX + 0x3d],AL
ffe1823e 8a433d MOV AL,byte ptr [EBX + 0x3d]
ffe18241 38433c CMP byte ptr [EBX + 0x3c],AL
ffe18244 7303 JNC 0xffe18249
ffe18246 88433c MOV byte ptr [EBX + 0x3c],AL
ffe18249 8a433c MOV AL,byte ptr [EBX + 0x3c]
ffe1824c 384323 CMP byte ptr [EBX + 0x23],AL
ffe1824f 7303 JNC 0xffe18254
ffe18251 884323 MOV byte ptr [EBX + 0x23],AL
ffe18254 8a4323 MOV AL,byte ptr [EBX + 0x23]
ffe18257 384322 CMP byte ptr [EBX + 0x22],AL
ffe1825a 7303 JNC 0xffe1825f
ffe1825c 884322 MOV byte ptr [EBX + 0x22],AL
ffe1825f 8a4322 MOV AL,byte ptr [EBX + 0x22]
ffe18262 384321 CMP byte ptr [EBX + 0x21],AL
ffe18265 7303 JNC 0xffe1826a
ffe18267 884321 MOV byte ptr [EBX + 0x21],AL
ffe1826a 8a4321 MOV AL,byte ptr [EBX + 0x21]
ffe1826d 384320 CMP byte ptr [EBX + 0x20],AL
ffe18270 7303 JNC 0xffe18275
ffe18272 884320 MOV byte ptr [EBX + 0x20],AL
ffe18275 814b1c00002000 OR dword ptr [EBX + 0x1c],0x200000
ffe1827c 80bd98fcffff02 CMP byte ptr [EBP + 0xfffffc98],0x2
ffe18283 0f8521feffff JNZ 0xffe180aa
ffe18289 8b431c MOV EAX,dword ptr [EBX + 0x1c]
ffe1828c 83e0fe AND EAX,0xfffffffe
ffe1828f 83c802 OR EAX,0x2
ffe18292 e91cfeffff JMP 0xffe180b3
ffe18297 33ff XOR EDI,EDI
ffe18299 b0ca MOV AL,0xca
ffe1829b e8b9100000 CALL 0xffe19359
ffe182a0 a804 TEST AL,0x4
ffe182a2 741b JZ 0xffe182bf
ffe182a4 b800002000 MOV EAX,0x200000
ffe182a9 85431c TEST dword ptr [EBX + 0x1c],EAX
ffe182ac 7503 JNZ 0xffe182b1
ffe182ae 09431c OR dword ptr [EBX + 0x1c],EAX
ffe182b1 f6461c01 TEST byte ptr [ESI + 0x1c],0x1
ffe182b5 7508 JNZ 0xffe182bf
ffe182b7 33c9 XOR ECX,ECX
ffe182b9 41 INC ECX
ffe182ba 094e1c OR dword ptr [ESI + 0x1c],ECX
ffe182bd eb03 JMP 0xffe182c2
ffe182bf 33c9 XOR ECX,ECX
ffe182c1 41 INC ECX
ffe182c2 807dfd00 CMP byte ptr [EBP + -0x3],0x0
ffe182c6 8b45bc MOV EAX,dword ptr [EBP + -0x44]
ffe182c9 7422 JZ 0xffe182ed
ffe182cb c6407901 MOV byte ptr [EAX + 0x79],0x1
ffe182cf 6639bd5cf1ffff CMP word ptr [EBP + 0xfffff15c],DI
ffe182d6 7506 JNZ 0xffe182de
ffe182d8 8bd1 MOV EDX,ECX
ffe182da 6689502e MOV word ptr [EAX + 0x2e],DX
ffe182de 6639bd64f1ffff CMP word ptr [EBP + 0xfffff164],DI
ffe182e5 7506 JNZ 0xffe182ed
ffe182e7 8bd1 MOV EDX,ECX
ffe182e9 66895036 MOV word ptr [EAX + 0x36],DX
ffe182ed 807df100 CMP byte ptr [EBP + -0xf],0x0
ffe182f1 7442 JZ 0xffe18335
ffe182f3 c6407a01 MOV byte ptr [EAX + 0x7a],0x1
ffe182f7 6639bd5ef1ffff CMP word ptr [EBP + 0xfffff15e],DI
ffe182fe 7506 JNZ 0xffe18306
ffe18300 8bd1 MOV EDX,ECX
ffe18302 66895030 MOV word ptr [EAX + 0x30],DX
ffe18306 6639bd66f1ffff CMP word ptr [EBP + 0xfffff166],DI
ffe1830d 7506 JNZ 0xffe18315
ffe1830f 8bd1 MOV EDX,ECX
ffe18311 66895038 MOV word ptr [EAX + 0x38],DX
ffe18315 c6407b01 MOV byte ptr [EAX + 0x7b],0x1
ffe18319 6639bd60f1ffff CMP word ptr [EBP + 0xfffff160],DI
ffe18320 7506 JNZ 0xffe18328
ffe18322 8bd1 MOV EDX,ECX
ffe18324 66895032 MOV word ptr [EAX + 0x32],DX
ffe18328 6639bd68f1ffff CMP word ptr [EBP + 0xfffff168],DI
ffe1832f 7504 JNZ 0xffe18335
ffe18331 6689483a MOV word ptr [EAX + 0x3a],CX
ffe18335 80bde1fcffff00 CMP byte ptr [EBP + 0xfffffce1],0x0
ffe1833c 742e JZ 0xffe1836c
ffe1833e c6407901 MOV byte ptr [EAX + 0x79],0x1
ffe18342 6639bd5cf1ffff CMP word ptr [EBP + 0xfffff15c],DI
ffe18349 750c JNZ 0xffe18357
ffe1834b 660fb68de1fcffff MOVZX CX,byte ptr [EBP + 0xfffffce1]
ffe18353 6689482e MOV word ptr [EAX + 0x2e],CX
ffe18357 6639bd64f1ffff CMP word ptr [EBP + 0xfffff164],DI
ffe1835e 750c JNZ 0xffe1836c
ffe18360 660fb68de1fcffff MOVZX CX,byte ptr [EBP + 0xfffffce1]
ffe18368 66894836 MOV word ptr [EAX + 0x36],CX
ffe1836c 0fb7482e MOVZX ECX,word ptr [EAX + 0x2e]
ffe18370 663b4836 CMP CX,word ptr [EAX + 0x36]
ffe18374 750a JNZ 0xffe18380
ffe18376 8b45c8 MOV EAX,dword ptr [EBP + -0x38]
ffe18379 668988c7000000 MOV word ptr [EAX + 0xc7],CX
ffe18380 80bdcffcffff02 CMP byte ptr [EBP + 0xfffffccf],0x2
ffe18387 7219 JC 0xffe183a2
ffe18389 b0c2 MOV AL,0xc2
ffe1838b c685cffcffff01 MOV byte ptr [EBP + 0xfffffccf],0x1
ffe18392 e8c20f0000 CALL 0xffe19359
ffe18397 a804 TEST AL,0x4
ffe18399 7407 JZ 0xffe183a2
ffe1839b c685cffcffff00 MOV byte ptr [EBP + 0xfffffccf],0x0
ffe183a2 0fb68dcffcffff MOVZX ECX,byte ptr [EBP + 0xfffffccf]
ffe183a9 8b45a4 MOV EAX,dword ptr [EBP + -0x5c]
ffe183ac c1e103 SHL ECX,0x3
ffe183af 33481c XOR ECX,dword ptr [EAX + 0x1c]
ffe183b2 5f POP EDI
ffe183b3 83e108 AND ECX,0x8
ffe183b6 31481c XOR dword ptr [EAX + 0x1c],ECX
ffe183b9 5e POP ESI
ffe183ba 33c0 XOR EAX,EAX
ffe183bc 5b POP EBX
ffe183bd c9 LEAVE
ffe183be c3 RET
