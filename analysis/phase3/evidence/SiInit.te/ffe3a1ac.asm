ffe3a1ac 57 PUSH EDI
ffe3a1ad ba80000000 MOV EDX,0x80
ffe3a1b2 b8430c0000 MOV EAX,0xc43
ffe3a1b7 ef OUT DX,EAX
ffe3a1b8 e8ae1d0000 CALL 0xffe3bf6b
ffe3a1bd 8bf8 MOV EDI,EAX
ffe3a1bf 85ff TEST EDI,EDI
ffe3a1c1 7507 JNZ 0xffe3a1ca
ffe3a1c3 b809000080 MOV EAX,0x80000009
ffe3a1c8 5f POP EDI
ffe3a1c9 c3 RET
ffe3a1ca 8b0d1cc2e4ff MOV ECX,dword ptr [0xffe4c21c]
ffe3a1d0 8b491c MOV ECX,dword ptr [ECX + 0x1c]
ffe3a1d3 c1e906 SHR ECX,0x6
ffe3a1d6 56 PUSH ESI
ffe3a1d7 8b3514c2e4ff MOV ESI,dword ptr [0xffe4c214]
ffe3a1dd 8d4660 LEA EAX,[ESI + 0x60]
ffe3a1e0 884804 MOV byte ptr [EAX + 0x4],CL
ffe3a1e3 8b0d18c2e4ff MOV ECX,dword ptr [0xffe4c218]
ffe3a1e9 8b491c MOV ECX,dword ptr [ECX + 0x1c]
ffe3a1ec c1e90a SHR ECX,0xa
ffe3a1ef 3308 XOR ECX,dword ptr [EAX]
ffe3a1f1 6a30 PUSH 0x30
ffe3a1f3 83e103 AND ECX,0x3
ffe3a1f6 3108 XOR dword ptr [EAX],ECX
ffe3a1f8 8b10 MOV EDX,dword ptr [EAX]
ffe3a1fa 8b0d18c2e4ff MOV ECX,dword ptr [0xffe4c218]
ffe3a200 8b491c MOV ECX,dword ptr [ECX + 0x1c]
ffe3a203 c1e906 SHR ECX,0x6
ffe3a206 33ca XOR ECX,EDX
ffe3a208 83e10c AND ECX,0xc
ffe3a20b 33ca XOR ECX,EDX
ffe3a20d 8908 MOV dword ptr [EAX],ECX
ffe3a20f 8b151cc2e4ff MOV EDX,dword ptr [0xffe4c21c]
ffe3a215 8b521c MOV EDX,dword ptr [EDX + 0x1c]
ffe3a218 33d1 XOR EDX,ECX
ffe3a21a 83e230 AND EDX,0x30
ffe3a21d 33d1 XOR EDX,ECX
ffe3a21f 8910 MOV dword ptr [EAX],EDX
ffe3a221 8b0d20c2e4ff MOV ECX,dword ptr [0xffe4c220]
ffe3a227 8b491c MOV ECX,dword ptr [ECX + 0x1c]
ffe3a22a 03c9 ADD ECX,ECX
ffe3a22c 33ca XOR ECX,EDX
ffe3a22e 81e1c0000000 AND ECX,0xc0
ffe3a234 33ca XOR ECX,EDX
ffe3a236 8908 MOV dword ptr [EAX],ECX
ffe3a238 8b1520c2e4ff MOV EDX,dword ptr [0xffe4c220]
ffe3a23e 8b521c MOV EDX,dword ptr [EDX + 0x1c]
ffe3a241 c1e205 SHL EDX,0x5
ffe3a244 33d1 XOR EDX,ECX
ffe3a246 81e200030000 AND EDX,0x300
ffe3a24c 33d1 XOR EDX,ECX
ffe3a24e 8910 MOV dword ptr [EAX],EDX
ffe3a250 8b0d24c2e4ff MOV ECX,dword ptr [0xffe4c224]
ffe3a256 8b898c000000 MOV ECX,dword ptr [ECX + 0x8c]
ffe3a25c c1e109 SHL ECX,0x9
ffe3a25f 33ca XOR ECX,EDX
ffe3a261 81e100040000 AND ECX,0x400
ffe3a267 33ca XOR ECX,EDX
ffe3a269 8908 MOV dword ptr [EAX],ECX
ffe3a26b 83670c00 AND dword ptr [EDI + 0xc],0x0
ffe3a26f 83671c00 AND dword ptr [EDI + 0x1c],0x0
ffe3a273 83672400 AND dword ptr [EDI + 0x24],0x0
ffe3a277 894708 MOV dword ptr [EDI + 0x8],EAX
ffe3a27a 8d4618 LEA EAX,[ESI + 0x18]
ffe3a27d 894718 MOV dword ptr [EDI + 0x18],EAX
ffe3a280 8d4668 LEA EAX,[ESI + 0x68]
ffe3a283 894720 MOV dword ptr [EDI + 0x20],EAX
ffe3a286 0fb64608 MOVZX EAX,byte ptr [ESI + 0x8]
ffe3a28a 83e001 AND EAX,0x1
ffe3a28d 094728 OR dword ptr [EDI + 0x28],EAX
ffe3a290 58 POP EAX
ffe3a291 be285be4ff MOV ESI,0xffe45b28
ffe3a296 e84b10ffff CALL 0xffe2b2e6
ffe3a29b 5e POP ESI
ffe3a29c 85c0 TEST EAX,EAX
ffe3a29e 740a JZ 0xffe3a2aa
ffe3a2a0 6a30 PUSH 0x30
ffe3a2a2 57 PUSH EDI
ffe3a2a3 e8f410ffff CALL 0xffe2b39c
ffe3a2a8 59 POP ECX
ffe3a2a9 59 POP ECX
ffe3a2aa ba80000000 MOV EDX,0x80
ffe3a2af b8440c0000 MOV EAX,0xc44
ffe3a2b4 ef OUT DX,EAX
ffe3a2b5 33c0 XOR EAX,EAX
ffe3a2b7 5f POP EDI
ffe3a2b8 c3 RET
