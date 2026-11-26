ffe3a3cc 55 PUSH EBP
ffe3a3cd 8bec MOV EBP,ESP
ffe3a3cf 83ec1c SUB ESP,0x1c
ffe3a3d2 53 PUSH EBX
ffe3a3d3 56 PUSH ESI
ffe3a3d4 57 PUSH EDI
ffe3a3d5 bb80000000 MOV EBX,0x80
ffe3a3da 8bd3 MOV EDX,EBX
ffe3a3dc b8150c0000 MOV EAX,0xc15
ffe3a3e1 ef OUT DX,EAX
ffe3a3e2 6a01 PUSH 0x1
ffe3a3e4 6a04 PUSH 0x4
ffe3a3e6 e8721a0000 CALL 0xffe3be5d
ffe3a3eb 33f6 XOR ESI,ESI
ffe3a3ed 59 POP ECX
ffe3a3ee 59 POP ECX
ffe3a3ef a314c2e4ff MOV [0xffe4c214],EAX
ffe3a3f4 3bc6 CMP EAX,ESI
ffe3a3f6 750a JNZ 0xffe3a402
ffe3a3f8 b809000080 MOV EAX,0x80000009
ffe3a3fd e974020000 JMP 0xffe3a676
ffe3a402 56 PUSH ESI
ffe3a403 6848080000 PUSH 0x848
ffe3a408 50 PUSH EAX
ffe3a409 e89ab10000 CALL 0xffe455a8
ffe3a40e 83c40c ADD ESP,0xc
ffe3a411 8d45fc LEA EAX,[EBP + -0x4]
ffe3a414 50 PUSH EAX
ffe3a415 56 PUSH ESI
ffe3a416 68585ce4ff PUSH 0xffe45c58
ffe3a41b e8dc10ffff CALL 0xffe2b4fc
ffe3a420 8b7d0c MOV EDI,dword ptr [EBP + 0xc]
ffe3a423 83c40c ADD ESP,0xc
ffe3a426 681cc2e4ff PUSH 0xffe4c21c
ffe3a42b 68f85ae4ff PUSH 0xffe45af8
ffe3a430 e87311ffff CALL 0xffe2b5a8
ffe3a435 6818c2e4ff PUSH 0xffe4c218
ffe3a43a 68e85ae4ff PUSH 0xffe45ae8
ffe3a43f e86411ffff CALL 0xffe2b5a8
ffe3a444 6820c2e4ff PUSH 0xffe4c220
ffe3a449 68085be4ff PUSH 0xffe45b08
ffe3a44e e85511ffff CALL 0xffe2b5a8
ffe3a453 6824c2e4ff PUSH 0xffe4c224
ffe3a458 68385be4ff PUSH 0xffe45b38
ffe3a45d e84611ffff CALL 0xffe2b5a8
ffe3a462 8d45e8 LEA EAX,[EBP + -0x18]
ffe3a465 50 PUSH EAX
ffe3a466 68685be4ff PUSH 0xffe45b68
ffe3a46b e83811ffff CALL 0xffe2b5a8
ffe3a470 8b7dfc MOV EDI,dword ptr [EBP + -0x4]
ffe3a473 6828c2e4ff PUSH 0xffe4c228
ffe3a478 68185be4ff PUSH 0xffe45b18
ffe3a47d e82611ffff CALL 0xffe2b5a8
ffe3a482 8b7dfc MOV EDI,dword ptr [EBP + -0x4]
ffe3a485 8d45ec LEA EAX,[EBP + -0x14]
ffe3a488 50 PUSH EAX
ffe3a489 68a85ae4ff PUSH 0xffe45aa8
ffe3a48e e81511ffff CALL 0xffe2b5a8
ffe3a493 a11cc2e4ff MOV EAX,[0xffe4c21c]
ffe3a498 83c438 ADD ESP,0x38
ffe3a49b f6401e01 TEST byte ptr [EAX + 0x1e],0x1
ffe3a49f 7513 JNZ 0xffe3a4b4
ffe3a4a1 6810c2e4ff PUSH 0xffe4c210
ffe3a4a6 56 PUSH ESI
ffe3a4a7 68585de4ff PUSH 0xffe45d58
ffe3a4ac e84b10ffff CALL 0xffe2b4fc
ffe3a4b1 83c40c ADD ESP,0xc
ffe3a4b4 a11cc2e4ff MOV EAX,[0xffe4c21c]
ffe3a4b9 f6401e01 TEST byte ptr [EAX + 0x1e],0x1
ffe3a4bd 0f85e9000000 JNZ 0xffe3a5ac
ffe3a4c3 8d45f8 LEA EAX,[EBP + -0x8]
ffe3a4c6 50 PUSH EAX
ffe3a4c7 8d45f0 LEA EAX,[EBP + -0x10]
ffe3a4ca 50 PUSH EAX
ffe3a4cb a110c2e4ff MOV EAX,[0xffe4c210]
ffe3a4d0 50 PUSH EAX
ffe3a4d1 ff7508 PUSH dword ptr [EBP + 0x8]
ffe3a4d4 ff10 CALL dword ptr [EAX]
ffe3a4d6 8b75f8 MOV ESI,dword ptr [EBP + -0x8]
ffe3a4d9 83c410 ADD ESP,0x10
ffe3a4dc e83afeffff CALL 0xffe3a31b
ffe3a4e1 b9ce000000 MOV ECX,0xce
ffe3a4e6 0f32 RDMSR
ffe3a4e8 83e208 AND EDX,0x8
ffe3a4eb 33c0 XOR EAX,EAX
ffe3a4ed 33f6 XOR ESI,ESI
ffe3a4ef 0bc2 OR EAX,EDX
ffe3a4f1 7426 JZ 0xffe3a519
ffe3a4f3 8b45ec MOV EAX,dword ptr [EBP + -0x14]
ffe3a4f6 f6402401 TEST byte ptr [EAX + 0x24],0x1
ffe3a4fa 741d JZ 0xffe3a519
ffe3a4fc 8b45e8 MOV EAX,dword ptr [EBP + -0x18]
ffe3a4ff 8b4040 MOV EAX,dword ptr [EAX + 0x40]
ffe3a502 0fb7808e000000 MOVZX EAX,word ptr [EAX + 0x8e]
ffe3a509 c1e80f SHR EAX,0xf
ffe3a50c a801 TEST AL,0x1
ffe3a50e 7409 JZ 0xffe3a519
ffe3a510 a118c2e4ff MOV EAX,[0xffe4c218]
ffe3a515 83481c40 OR dword ptr [EAX + 0x1c],0x40
ffe3a519 e814f9ffff CALL 0xffe39e32
ffe3a51e 8bd3 MOV EDX,EBX
ffe3a520 b8160c0000 MOV EAX,0xc16
ffe3a525 ef OUT DX,EAX
ffe3a526 ff750c PUSH dword ptr [EBP + 0xc]
ffe3a529 ff75fc PUSH dword ptr [EBP + -0x4]
ffe3a52c e8f49b0000 CALL 0xffe44125
ffe3a531 59 POP ECX
ffe3a532 59 POP ECX
ffe3a533 8bd3 MOV EDX,EBX
ffe3a535 b8170c0000 MOV EAX,0xc17
ffe3a53a ef OUT DX,EAX
ffe3a53b e885f9ffff CALL 0xffe39ec5
ffe3a540 8bd3 MOV EDX,EBX
ffe3a542 b8180c0000 MOV EAX,0xc18
ffe3a547 ef OUT DX,EAX
ffe3a548 e860390000 CALL 0xffe3dead
ffe3a54d e885390000 CALL 0xffe3ded7
ffe3a552 e85c4d0000 CALL 0xffe3f2b3
ffe3a557 84c0 TEST AL,AL
ffe3a559 7507 JNZ 0xffe3a562
ffe3a55b c605bfc1e4ff01 MOV byte ptr [0xffe4c1bf],0x1
ffe3a562 ff75fc PUSH dword ptr [EBP + -0x4]
ffe3a565 e8bdfaffff CALL 0xffe3a027
ffe3a56a a110c2e4ff MOV EAX,[0xffe4c210]
ffe3a56f 59 POP ECX
ffe3a570 ff75fc PUSH dword ptr [EBP + -0x4]
ffe3a573 56 PUSH ESI
ffe3a574 56 PUSH ESI
ffe3a575 6827a0e3ff PUSH 0xffe3a027
ffe3a57a 50 PUSH EAX
ffe3a57b ff7508 PUSH dword ptr [EBP + 0x8]
ffe3a57e ff5008 CALL dword ptr [EAX + 0x8]
ffe3a581 8bd3 MOV EDX,EBX
ffe3a583 b8190c0000 MOV EAX,0xc19
ffe3a588 ef OUT DX,EAX
ffe3a589 6a01 PUSH 0x1
ffe3a58b e8da9b0000 CALL 0xffe4416a
ffe3a590 a110c2e4ff MOV EAX,[0xffe4c210]
ffe3a595 83c41c ADD ESP,0x1c
ffe3a598 56 PUSH ESI
ffe3a599 56 PUSH ESI
ffe3a59a 56 PUSH ESI
ffe3a59b 686a41e4ff PUSH 0xffe4416a
ffe3a5a0 50 PUSH EAX
ffe3a5a1 ff7508 PUSH dword ptr [EBP + 0x8]
ffe3a5a4 ff5008 CALL dword ptr [EAX + 0x8]
ffe3a5a7 83c418 ADD ESP,0x18
ffe3a5aa 33f6 XOR ESI,ESI
ffe3a5ac ff7508 PUSH dword ptr [EBP + 0x8]
ffe3a5af 8b450c MOV EAX,dword ptr [EBP + 0xc]
ffe3a5b2 e850100000 CALL 0xffe3b607
ffe3a5b7 a11cc2e4ff MOV EAX,[0xffe4c21c]
ffe3a5bc f6401e01 TEST byte ptr [EAX + 0x1e],0x1
ffe3a5c0 59 POP ECX
ffe3a5c1 0f85a5000000 JNZ 0xffe3a66c
ffe3a5c7 b9e7020000 MOV ECX,0x2e7
ffe3a5cc 0f32 RDMSR
ffe3a5ce 83c801 OR EAX,0x1
ffe3a5d1 8945e4 MOV dword ptr [EBP + -0x1c],EAX
ffe3a5d4 8955e8 MOV dword ptr [EBP + -0x18],EDX
ffe3a5d7 8b55e8 MOV EDX,dword ptr [EBP + -0x18]
ffe3a5da 8b45e4 MOV EAX,dword ptr [EBP + -0x1c]
ffe3a5dd b9e7020000 MOV ECX,0x2e7
ffe3a5e2 0f30 WRMSR
ffe3a5e4 8bd3 MOV EDX,EBX
ffe3a5e6 b8400c0000 MOV EAX,0xc40
ffe3a5eb ef OUT DX,EAX
ffe3a5ec e8c8fcffff CALL 0xffe3a2b9
ffe3a5f1 a110c2e4ff MOV EAX,[0xffe4c210]
ffe3a5f6 56 PUSH ESI
ffe3a5f7 56 PUSH ESI
ffe3a5f8 56 PUSH ESI
ffe3a5f9 68b9a2e3ff PUSH 0xffe3a2b9
ffe3a5fe 50 PUSH EAX
ffe3a5ff ff7508 PUSH dword ptr [EBP + 0x8]
ffe3a602 ff5008 CALL dword ptr [EAX + 0x8]
ffe3a605 8bd3 MOV EDX,EBX
ffe3a607 b8410c0000 MOV EAX,0xc41
ffe3a60c ef OUT DX,EAX
ffe3a60d 40 INC EAX
ffe3a60e ef OUT DX,EAX
ffe3a60f e85cfdffff CALL 0xffe3a370
ffe3a614 a110c2e4ff MOV EAX,[0xffe4c210]
ffe3a619 56 PUSH ESI
ffe3a61a 56 PUSH ESI
ffe3a61b 56 PUSH ESI
ffe3a61c 6870a3e3ff PUSH 0xffe3a370
ffe3a621 50 PUSH EAX
ffe3a622 ff7508 PUSH dword ptr [EBP + 0x8]
ffe3a625 ff5008 CALL dword ptr [EAX + 0x8]
ffe3a628 e87ffbffff CALL 0xffe3a1ac
ffe3a62d 8d45f4 LEA EAX,[EBP + -0xc]
ffe3a630 50 PUSH EAX
ffe3a631 e8f50effff CALL 0xffe2b52b
ffe3a636 83c434 ADD ESP,0x34
ffe3a639 837df411 CMP dword ptr [EBP + -0xc],0x11
ffe3a63d 742d JZ 0xffe3a66c
ffe3a63f a114c2e4ff MOV EAX,[0xffe4c214]
ffe3a644 0540040000 ADD EAX,0x440
ffe3a649 8945e8 MOV dword ptr [EBP + -0x18],EAX
ffe3a64c bf08020000 MOV EDI,0x208
ffe3a651 8bc7 MOV EAX,EDI
ffe3a653 bed85be4ff MOV ESI,0xffe45bd8
ffe3a658 e8890cffff CALL 0xffe2b2e6
ffe3a65d 85c0 TEST EAX,EAX
ffe3a65f 740b JZ 0xffe3a66c
ffe3a661 57 PUSH EDI
ffe3a662 ff75e8 PUSH dword ptr [EBP + -0x18]
ffe3a665 e8320dffff CALL 0xffe2b39c
ffe3a66a 59 POP ECX
ffe3a66b 59 POP ECX
ffe3a66c 8bd3 MOV EDX,EBX
ffe3a66e b84f0c0000 MOV EAX,0xc4f
ffe3a673 ef OUT DX,EAX
ffe3a674 33c0 XOR EAX,EAX
ffe3a676 5f POP EDI
ffe3a677 5e POP ESI
ffe3a678 5b POP EBX
ffe3a679 c9 LEAVE
ffe3a67a c3 RET
