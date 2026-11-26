ffe304ba 53 PUSH EBX
ffe304bb b30f MOV BL,0xf
ffe304bd b9eb000000 MOV ECX,0xeb
ffe304c2 b0ff MOV AL,0xff
ffe304c4 8bd1 MOV EDX,ECX
ffe304c6 ee OUT DX,AL
ffe304c7 ee OUT DX,AL
ffe304c8 fecb DEC BL
ffe304ca 75f8 JNZ 0xffe304c4
ffe304cc 5b POP EBX
ffe304cd c3 RET
