ffe304ce 53 PUSH EBX
ffe304cf 6a76 PUSH 0x76
ffe304d1 5a POP EDX
ffe304d2 ee OUT DX,AL
ffe304d3 e8e2ffffff CALL 0xffe304ba
ffe304d8 6a77 PUSH 0x77
ffe304da 5a POP EDX
ffe304db ec IN AL,DX
ffe304dc 8ad8 MOV BL,AL
ffe304de e8d7ffffff CALL 0xffe304ba
ffe304e3 8ac3 MOV AL,BL
ffe304e5 5b POP EBX
ffe304e6 c3 RET
