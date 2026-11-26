fff3e86d 55 PUSH EBP
fff3e86e 8bec MOV EBP,ESP
fff3e870 83ec0c SUB ESP,0xc
fff3e873 8d45fc LEA EAX,[EBP + -0x4]
fff3e876 50 PUSH EAX
fff3e877 6a00 PUSH 0x0
fff3e879 6a00 PUSH 0x0
fff3e87b 68acfef7ff PUSH 0xfff7feac
fff3e880 e81133ffff CALL 0xfff31b96
fff3e885 83c410 ADD ESP,0x10
fff3e888 85c0 TEST EAX,EAX
fff3e88a 7c6a JL 0xfff3e8f6
fff3e88c 8d45f8 LEA EAX,[EBP + -0x8]
fff3e88f 50 PUSH EAX
fff3e890 685cfdf7ff PUSH 0xfff7fd5c
fff3e895 ff75fc PUSH dword ptr [EBP + -0x4]
fff3e898 e86973ffff CALL 0xfff35c06
fff3e89d 8b4614 MOV EAX,dword ptr [ESI + 0x14]
fff3e8a0 0fb788a0000000 MOVZX ECX,word ptr [EAX + 0xa0]
fff3e8a7 83c40c ADD ESP,0xc
fff3e8aa 83c104 ADD ECX,0x4
fff3e8ad 668bd1 MOV DX,CX
fff3e8b0 ed IN EAX,DX
fff3e8b1 25ffe3ffff AND EAX,0xffffe3ff
fff3e8b6 ef OUT DX,EAX
fff3e8b7 8b4604 MOV EAX,dword ptr [ESI + 0x4]
fff3e8ba 83259402d3fe00 AND dword ptr [0xfed30294],0x0
fff3e8c1 a37c02d3fe MOV [0xfed3027c],EAX
fff3e8c6 8b460c MOV EAX,dword ptr [ESI + 0xc]
fff3e8c9 a39002d3fe MOV [0xfed30290],EAX
fff3e8ce 8b45f8 MOV EAX,dword ptr [EBP + -0x8]
fff3e8d1 f6402420 TEST byte ptr [EAX + 0x24],0x20
fff3e8d5 7505 JNZ 0xfff3e8dc
fff3e8d7 e8f799ffff CALL 0xfff382d3
fff3e8dc 807d0800 CMP byte ptr [EBP + 0x8],0x0
fff3e8e0 7507 JNZ 0xfff3e8e9
fff3e8e2 e885060400 CALL 0xfff7ef6c
fff3e8e7 eb0b JMP 0xfff3e8f4
fff3e8e9 807d0807 CMP byte ptr [EBP + 0x8],0x7
fff3e8ed 7505 JNZ 0xfff3e8f4
fff3e8ef e810070400 CALL 0xfff7f004
fff3e8f4 33c0 XOR EAX,EAX
fff3e8f6 c9 LEAVE
fff3e8f7 c3 RET
