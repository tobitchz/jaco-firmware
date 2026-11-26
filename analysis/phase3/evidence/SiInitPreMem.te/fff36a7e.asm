fff36a7e 55 PUSH EBP
fff36a7f 8bec MOV EBP,ESP
fff36a81 51 PUSH ECX
fff36a82 53 PUSH EBX
fff36a83 6a76 PUSH 0x76
fff36a85 5a POP EDX
fff36a86 b0c2 MOV AL,0xc2
fff36a88 ee OUT DX,AL
fff36a89 b30f MOV BL,0xf
fff36a8b 8d4a75 LEA ECX,[EDX + 0x75]
fff36a8e 8bd1 MOV EDX,ECX
fff36a90 0cff OR AL,0xff
fff36a92 ee OUT DX,AL
fff36a93 0cff OR AL,0xff
fff36a95 ee OUT DX,AL
fff36a96 fecb DEC BL
fff36a98 75f4 JNZ 0xfff36a8e
fff36a9a 6a77 PUSH 0x77
fff36a9c 5a POP EDX
fff36a9d ec IN AL,DX
fff36a9e 8845ff MOV byte ptr [EBP + -0x1],AL
fff36aa1 80c30f ADD BL,0xf
fff36aa4 8bd1 MOV EDX,ECX
fff36aa6 0cff OR AL,0xff
fff36aa8 ee OUT DX,AL
fff36aa9 0cff OR AL,0xff
fff36aab ee OUT DX,AL
fff36aac fecb DEC BL
fff36aae 75f4 JNZ 0xfff36aa4
fff36ab0 8a45ff MOV AL,byte ptr [EBP + -0x1]
fff36ab3 5b POP EBX
fff36ab4 c9 LEAVE
fff36ab5 c3 RET
