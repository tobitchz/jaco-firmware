
analysis/work/fv_00490000/61422D26/StatusCodeDxe.efi:     file format pei-x86-64


Disassembly of section .text:

0000000000001000 <.text>:
    1000:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
    1005:	57                   	push   rdi
    1006:	48 83 ec 30          	sub    rsp,0x30
    100a:	48 8b 42 58          	mov    rax,QWORD PTR [rdx+0x58]
    100e:	4c 8b 52 60          	mov    r10,QWORD PTR [rdx+0x60]
    1012:	45 33 c9             	xor    r9d,r9d
    1015:	48 89 05 b4 3f 00 00 	mov    QWORD PTR [rip+0x3fb4],rax        # 0x4fd0
    101c:	48 8b da             	mov    rbx,rdx
    101f:	48 89 15 8a 3f 00 00 	mov    QWORD PTR [rip+0x3f8a],rdx        # 0x4fb0
    1026:	48 8d 05 ab 3f 00 00 	lea    rax,[rip+0x3fab]        # 0x4fd8
    102d:	48 8b f9             	mov    rdi,rcx
    1030:	48 89 0d 71 3f 00 00 	mov    QWORD PTR [rip+0x3f71],rcx        # 0x4fa8
    1037:	4c 8d 05 92 11 00 00 	lea    r8,[rip+0x1192]        # 0x21d0
    103e:	41 8d 51 08          	lea    edx,[r9+0x8]
    1042:	b9 01 02 00 00       	mov    ecx,0x201
    1047:	48 89 44 24 20       	mov    QWORD PTR [rsp+0x20],rax
    104c:	4c 89 15 65 3f 00 00 	mov    QWORD PTR [rip+0x3f65],r10        # 0x4fb8
    1053:	4c 89 15 6e 3f 00 00 	mov    QWORD PTR [rip+0x3f6e],r10        # 0x4fc8
    105a:	41 ff 52 50          	call   QWORD PTR [r10+0x50]
    105e:	48 8b 05 63 3f 00 00 	mov    rax,QWORD PTR [rip+0x3f63]        # 0x4fc8
    1065:	45 33 c9             	xor    r9d,r9d
    1068:	4c 8d 1d 71 3f 00 00 	lea    r11,[rip+0x3f71]        # 0x4fe0
    106f:	41 8d 51 08          	lea    edx,[r9+0x8]
    1073:	4c 8d 05 62 11 00 00 	lea    r8,[rip+0x1162]        # 0x21dc
    107a:	b9 02 02 00 60       	mov    ecx,0x60000202
    107f:	4c 89 5c 24 20       	mov    QWORD PTR [rsp+0x20],r11
    1084:	ff 50 50             	call   QWORD PTR [rax+0x50]
    1087:	48 8b d3             	mov    rdx,rbx
    108a:	48 8b cf             	mov    rcx,rdi
    108d:	e8 4e 0a 00 00       	call   0x1ae0
    1092:	48 8b d8             	mov    rbx,rax
    1095:	48 85 c0             	test   rax,rax
    1098:	79 22                	jns    0x10bc
    109a:	48 8b 15 27 3f 00 00 	mov    rdx,QWORD PTR [rip+0x3f27]        # 0x4fc8
    10a1:	48 8b 0d 30 3f 00 00 	mov    rcx,QWORD PTR [rip+0x3f30]        # 0x4fd8
    10a8:	ff 52 70             	call   QWORD PTR [rdx+0x70]
    10ab:	48 8b 15 16 3f 00 00 	mov    rdx,QWORD PTR [rip+0x3f16]        # 0x4fc8
    10b2:	48 8b 0d 27 3f 00 00 	mov    rcx,QWORD PTR [rip+0x3f27]        # 0x4fe0
    10b9:	ff 52 70             	call   QWORD PTR [rdx+0x70]
    10bc:	48 8b c3             	mov    rax,rbx
    10bf:	48 8b 5c 24 40       	mov    rbx,QWORD PTR [rsp+0x40]
    10c4:	48 83 c4 30          	add    rsp,0x30
    10c8:	5f                   	pop    rdi
    10c9:	c3                   	ret
    10ca:	cc                   	int3
    10cb:	cc                   	int3
    10cc:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
    10d1:	57                   	push   rdi
    10d2:	48 83 ec 30          	sub    rsp,0x30
    10d6:	48 8b 7a 18          	mov    rdi,QWORD PTR [rdx+0x18]
    10da:	48 8b da             	mov    rbx,rdx
    10dd:	c6 05 2d 3e 00 00 01 	mov    BYTE PTR [rip+0x3e2d],0x1        # 0x4f11
    10e4:	48 3b 7a 28          	cmp    rdi,QWORD PTR [rdx+0x28]
    10e8:	73 28                	jae    0x1112
    10ea:	44 8b 47 08          	mov    r8d,DWORD PTR [rdi+0x8]
    10ee:	8b 57 04             	mov    edx,DWORD PTR [rdi+0x4]
    10f1:	8b 0f                	mov    ecx,DWORD PTR [rdi]
    10f3:	48 8d 47 20          	lea    rax,[rdi+0x20]
    10f7:	4c 8d 4f 10          	lea    r9,[rdi+0x10]
    10fb:	48 89 44 24 20       	mov    QWORD PTR [rsp+0x20],rax
    1100:	ff 13                	call   QWORD PTR [rbx]
    1102:	44 0f b7 5f 22       	movzx  r11d,WORD PTR [rdi+0x22]
    1107:	4a 8d 7c 1f 34       	lea    rdi,[rdi+r11*1+0x34]
    110c:	48 3b 7b 28          	cmp    rdi,QWORD PTR [rbx+0x28]
    1110:	72 d8                	jb     0x10ea
    1112:	48 8b 43 18          	mov    rax,QWORD PTR [rbx+0x18]
    1116:	c6 05 f4 3d 00 00 00 	mov    BYTE PTR [rip+0x3df4],0x0        # 0x4f11
    111d:	48 89 43 28          	mov    QWORD PTR [rbx+0x28],rax
    1121:	48 8b 5c 24 40       	mov    rbx,QWORD PTR [rsp+0x40]
    1126:	48 83 c4 30          	add    rsp,0x30
    112a:	5f                   	pop    rdi
    112b:	c3                   	ret
    112c:	48 89 5c 24 10       	mov    QWORD PTR [rsp+0x10],rbx
    1131:	57                   	push   rdi
    1132:	48 83 ec 30          	sub    rsp,0x30
    1136:	33 db                	xor    ebx,ebx
    1138:	48 8b fa             	mov    rdi,rdx
    113b:	4c 8b c1             	mov    r8,rcx
    113e:	48 85 c9             	test   rcx,rcx
    1141:	75 0f                	jne    0x1152
    1143:	48 b8 02 00 00 00 00 	movabs rax,0x8000000000000002
    114a:	00 00 80 
    114d:	e9 c5 00 00 00       	jmp    0x1217
    1152:	48 8b 0d 07 47 00 00 	mov    rcx,QWORD PTR [rip+0x4707]        # 0x5860
    1159:	48 85 c9             	test   rcx,rcx
    115c:	75 0f                	jne    0x116d
    115e:	48 b8 09 00 00 00 00 	movabs rax,0x8000000000000009
    1165:	00 00 80 
    1168:	e9 aa 00 00 00       	jmp    0x1217
    116d:	8b 11                	mov    edx,DWORD PTR [rcx]
    116f:	45 33 c9             	xor    r9d,r9d
    1172:	48 8d 41 08          	lea    rax,[rcx+0x8]
    1176:	85 d2                	test   edx,edx
    1178:	74 25                	je     0x119f
    117a:	48 83 38 00          	cmp    QWORD PTR [rax],0x0
    117e:	75 05                	jne    0x1185
    1180:	48 8b d8             	mov    rbx,rax
    1183:	eb 09                	jmp    0x118e
    1185:	4c 39 00             	cmp    QWORD PTR [rax],r8
    1188:	0f 84 94 00 00 00    	je     0x1222
    118e:	41 ff c1             	inc    r9d
    1191:	48 83 c0 30          	add    rax,0x30
    1195:	44 3b ca             	cmp    r9d,edx
    1198:	75 e0                	jne    0x117a
    119a:	48 85 db             	test   rbx,rbx
    119d:	75 0d                	jne    0x11ac
    119f:	3b 51 04             	cmp    edx,DWORD PTR [rcx+0x4]
    11a2:	74 ba                	je     0x115e
    11a4:	48 8b d8             	mov    rbx,rax
    11a7:	8d 42 01             	lea    eax,[rdx+0x1]
    11aa:	89 01                	mov    DWORD PTR [rcx],eax
    11ac:	4c 89 03             	mov    QWORD PTR [rbx],r8
    11af:	48 89 7b 08          	mov    QWORD PTR [rbx+0x8],rdi
    11b3:	48 83 ff 1f          	cmp    rdi,0x1f
    11b7:	74 5c                	je     0x1215
    11b9:	80 3d 52 3d 00 00 00 	cmp    BYTE PTR [rip+0x3d52],0x0        # 0x4f12
    11c0:	75 53                	jne    0x1215
    11c2:	48 8b 05 67 3e 00 00 	mov    rax,QWORD PTR [rip+0x3e67]        # 0x5030
    11c9:	4c 8d 44 24 40       	lea    r8,[rsp+0x40]
    11ce:	ba 00 10 00 00       	mov    edx,0x1000
    11d3:	b9 06 00 00 00       	mov    ecx,0x6
    11d8:	ff 50 40             	call   QWORD PTR [rax+0x40]
    11db:	4c 8b 5c 24 40       	mov    r11,QWORD PTR [rsp+0x40]
    11e0:	48 8d 43 10          	lea    rax,[rbx+0x10]
    11e4:	48 89 44 24 20       	mov    QWORD PTR [rsp+0x20],rax
    11e9:	48 8b 05 40 3e 00 00 	mov    rax,QWORD PTR [rip+0x3e40]        # 0x5030
    11f0:	4c 8d 05 d5 fe ff ff 	lea    r8,[rip+0xfffffffffffffed5]        # 0x10cc
    11f7:	4c 8b cb             	mov    r9,rbx
    11fa:	48 8b d7             	mov    rdx,rdi
    11fd:	b9 00 02 00 00       	mov    ecx,0x200
    1202:	4c 89 5b 18          	mov    QWORD PTR [rbx+0x18],r11
    1206:	48 c7 43 20 00 10 00 	mov    QWORD PTR [rbx+0x20],0x1000
    120d:	00 
    120e:	4c 89 5b 28          	mov    QWORD PTR [rbx+0x28],r11
    1212:	ff 50 50             	call   QWORD PTR [rax+0x50]
    1215:	33 c0                	xor    eax,eax
    1217:	48 8b 5c 24 48       	mov    rbx,QWORD PTR [rsp+0x48]
    121c:	48 83 c4 30          	add    rsp,0x30
    1220:	5f                   	pop    rdi
    1221:	c3                   	ret
    1222:	48 b8 14 00 00 00 00 	movabs rax,0x8000000000000014
    1229:	00 00 80 
    122c:	eb e9                	jmp    0x1217
    122e:	cc                   	int3
    122f:	cc                   	int3
    1230:	40 53                	rex push rbx
    1232:	48 83 ec 20          	sub    rsp,0x20
    1236:	48 85 c9             	test   rcx,rcx
    1239:	75 0c                	jne    0x1247
    123b:	48 b8 02 00 00 00 00 	movabs rax,0x8000000000000002
    1242:	00 00 80 
    1245:	eb 34                	jmp    0x127b
    1247:	48 8b 05 12 46 00 00 	mov    rax,QWORD PTR [rip+0x4612]        # 0x5860
    124e:	48 85 c0             	test   rax,rax
    1251:	74 1e                	je     0x1271
    1253:	44 8b 00             	mov    r8d,DWORD PTR [rax]
    1256:	33 d2                	xor    edx,edx
    1258:	48 8d 58 08          	lea    rbx,[rax+0x8]
    125c:	45 85 c0             	test   r8d,r8d
    125f:	74 10                	je     0x1271
    1261:	48 39 0b             	cmp    QWORD PTR [rbx],rcx
    1264:	74 1b                	je     0x1281
    1266:	ff c2                	inc    edx
    1268:	48 83 c3 30          	add    rbx,0x30
    126c:	41 3b d0             	cmp    edx,r8d
    126f:	75 f0                	jne    0x1261
    1271:	48 b8 0e 00 00 00 00 	movabs rax,0x800000000000000e
    1278:	00 00 80 
    127b:	48 83 c4 20          	add    rsp,0x20
    127f:	5b                   	pop    rbx
    1280:	c3                   	ret
    1281:	48 83 7b 08 1f       	cmp    QWORD PTR [rbx+0x8],0x1f
    1286:	74 21                	je     0x12a9
    1288:	48 8b 4b 18          	mov    rcx,QWORD PTR [rbx+0x18]
    128c:	48 85 c9             	test   rcx,rcx
    128f:	74 18                	je     0x12a9
    1291:	48 8b 05 98 3d 00 00 	mov    rax,QWORD PTR [rip+0x3d98]        # 0x5030
    1298:	ff 50 48             	call   QWORD PTR [rax+0x48]
    129b:	48 8b 05 8e 3d 00 00 	mov    rax,QWORD PTR [rip+0x3d8e]        # 0x5030
    12a2:	48 8b 4b 10          	mov    rcx,QWORD PTR [rbx+0x10]
    12a6:	ff 50 70             	call   QWORD PTR [rax+0x70]
    12a9:	48 8b 05 80 3d 00 00 	mov    rax,QWORD PTR [rip+0x3d80]        # 0x5030
    12b0:	45 33 c0             	xor    r8d,r8d
    12b3:	48 8b cb             	mov    rcx,rbx
    12b6:	41 8d 50 30          	lea    edx,[r8+0x30]
    12ba:	ff 90 68 01 00 00    	call   QWORD PTR [rax+0x168]
    12c0:	33 c0                	xor    eax,eax
    12c2:	eb b7                	jmp    0x127b
    12c4:	48 8b c4             	mov    rax,rsp
    12c7:	48 89 58 10          	mov    QWORD PTR [rax+0x10],rbx
    12cb:	48 89 68 18          	mov    QWORD PTR [rax+0x18],rbp
    12cf:	48 89 70 20          	mov    QWORD PTR [rax+0x20],rsi
    12d3:	89 48 08             	mov    DWORD PTR [rax+0x8],ecx
    12d6:	57                   	push   rdi
    12d7:	41 54                	push   r12
    12d9:	41 55                	push   r13
    12db:	41 56                	push   r14
    12dd:	41 57                	push   r15
    12df:	48 83 ec 40          	sub    rsp,0x40
    12e3:	44 8b fa             	mov    r15d,edx
    12e6:	33 d2                	xor    edx,edx
    12e8:	4d 8b e9             	mov    r13,r9
    12eb:	48 89 50 c8          	mov    QWORD PTR [rax-0x38],rdx
    12ef:	48 8b 05 6a 45 00 00 	mov    rax,QWORD PTR [rip+0x456a]        # 0x5860
    12f6:	45 8b f0             	mov    r14d,r8d
    12f9:	44 8d 62 1f          	lea    r12d,[rdx+0x1f]
    12fd:	48 3b c2             	cmp    rax,rdx
    1300:	0f 84 17 02 00 00    	je     0x151d
    1306:	44 8a 15 03 3c 00 00 	mov    r10b,BYTE PTR [rip+0x3c03]        # 0x4f10
    130d:	44 3a d2             	cmp    r10b,dl
    1310:	75 0c                	jne    0x131e
    1312:	41 b2 01             	mov    r10b,0x1
    1315:	44 88 15 f4 3b 00 00 	mov    BYTE PTR [rip+0x3bf4],r10b        # 0x4f10
    131c:	eb 0a                	jmp    0x1328
    131e:	41 80 fa 01          	cmp    r10b,0x1
    1322:	0f 84 f5 01 00 00    	je     0x151d
    1328:	8b ea                	mov    ebp,edx
    132a:	39 10                	cmp    DWORD PTR [rax],edx
    132c:	0f 84 d6 01 00 00    	je     0x1508
    1332:	48 8b b4 24 90 00 00 	mov    rsi,QWORD PTR [rsp+0x90]
    1339:	00 
    133a:	48 8b 5c 24 30       	mov    rbx,QWORD PTR [rsp+0x30]
    133f:	3b ea                	cmp    ebp,edx
    1341:	75 06                	jne    0x1349
    1343:	48 8d 58 08          	lea    rbx,[rax+0x8]
    1347:	eb 04                	jmp    0x134d
    1349:	48 83 c3 30          	add    rbx,0x30
    134d:	48 39 13             	cmp    QWORD PTR [rbx],rdx
    1350:	0f 84 a1 01 00 00    	je     0x14f7
    1356:	38 15 b6 3b 00 00    	cmp    BYTE PTR [rip+0x3bb6],dl        # 0x4f12
    135c:	75 25                	jne    0x1383
    135e:	48 8b 05 cb 3c 00 00 	mov    rax,QWORD PTR [rip+0x3ccb]        # 0x5030
    1365:	b9 1f 00 00 00       	mov    ecx,0x1f
    136a:	ff 50 18             	call   QWORD PTR [rax+0x18]
    136d:	48 8b 15 bc 3c 00 00 	mov    rdx,QWORD PTR [rip+0x3cbc]        # 0x5030
    1374:	48 8b c8             	mov    rcx,rax
    1377:	4c 8b e0             	mov    r12,rax
    137a:	ff 52 20             	call   QWORD PTR [rdx+0x20]
    137d:	8b 4c 24 70          	mov    ecx,DWORD PTR [rsp+0x70]
    1381:	33 d2                	xor    edx,edx
    1383:	4c 39 63 08          	cmp    QWORD PTR [rbx+0x8],r12
    1387:	0f 83 4d 01 00 00    	jae    0x14da
    138d:	38 15 7f 3b 00 00    	cmp    BYTE PTR [rip+0x3b7f],dl        # 0x4f12
    1393:	0f 85 41 01 00 00    	jne    0x14da
    1399:	48 8b 7b 28          	mov    rdi,QWORD PTR [rbx+0x28]
    139d:	48 8d 4f 34          	lea    rcx,[rdi+0x34]
    13a1:	48 89 4b 28          	mov    QWORD PTR [rbx+0x28],rcx
    13a5:	48 3b f2             	cmp    rsi,rdx
    13a8:	74 0b                	je     0x13b5
    13aa:	0f b7 46 02          	movzx  eax,WORD PTR [rsi+0x2]
    13ae:	48 03 c1             	add    rax,rcx
    13b1:	48 89 43 28          	mov    QWORD PTR [rbx+0x28],rax
    13b5:	48 8b 53 20          	mov    rdx,QWORD PTR [rbx+0x20]
    13b9:	48 8b c2             	mov    rax,rdx
    13bc:	48 c1 e8 03          	shr    rax,0x3
    13c0:	48 6b c0 07          	imul   rax,rax,0x7
    13c4:	48 03 43 18          	add    rax,QWORD PTR [rbx+0x18]
    13c8:	48 39 43 28          	cmp    QWORD PTR [rbx+0x28],rax
    13cc:	0f 86 a4 00 00 00    	jbe    0x1476
    13d2:	49 83 fc 1f          	cmp    r12,0x1f
    13d6:	0f 83 9a 00 00 00    	jae    0x1476
    13dc:	80 3d 2e 3b 00 00 00 	cmp    BYTE PTR [rip+0x3b2e],0x0        # 0x4f11
    13e3:	0f 85 8d 00 00 00    	jne    0x1476
    13e9:	48 8b 05 40 3c 00 00 	mov    rax,QWORD PTR [rip+0x3c40]        # 0x5030
    13f0:	4c 8d 44 24 30       	lea    r8,[rsp+0x30]
    13f5:	48 03 d2             	add    rdx,rdx
    13f8:	b9 06 00 00 00       	mov    ecx,0x6
    13fd:	ff 50 40             	call   QWORD PTR [rax+0x40]
    1400:	4c 8b 5c 24 30       	mov    r11,QWORD PTR [rsp+0x30]
    1405:	33 d2                	xor    edx,edx
    1407:	4c 3b da             	cmp    r11,rdx
    140a:	74 6c                	je     0x1478
    140c:	48 39 53 18          	cmp    QWORD PTR [rbx+0x18],rdx
    1410:	74 41                	je     0x1453
    1412:	48 8b 53 20          	mov    rdx,QWORD PTR [rbx+0x20]
    1416:	48 8b 05 13 3c 00 00 	mov    rax,QWORD PTR [rip+0x3c13]        # 0x5030
    141d:	45 33 c0             	xor    r8d,r8d
    1420:	48 03 d2             	add    rdx,rdx
    1423:	49 8b cb             	mov    rcx,r11
    1426:	ff 90 68 01 00 00    	call   QWORD PTR [rax+0x168]
    142c:	4c 8b 43 20          	mov    r8,QWORD PTR [rbx+0x20]
    1430:	48 8b 53 18          	mov    rdx,QWORD PTR [rbx+0x18]
    1434:	48 8b 4c 24 30       	mov    rcx,QWORD PTR [rsp+0x30]
    1439:	e8 c2 27 00 00       	call   0x3c00
    143e:	48 8b 05 eb 3b 00 00 	mov    rax,QWORD PTR [rip+0x3beb]        # 0x5030
    1445:	48 8b 4b 18          	mov    rcx,QWORD PTR [rbx+0x18]
    1449:	ff 50 48             	call   QWORD PTR [rax+0x48]
    144c:	4c 8b 5c 24 30       	mov    r11,QWORD PTR [rsp+0x30]
    1451:	33 d2                	xor    edx,edx
    1453:	4c 3b da             	cmp    r11,rdx
    1456:	74 20                	je     0x1478
    1458:	4c 2b 5b 18          	sub    r11,QWORD PTR [rbx+0x18]
    145c:	4c 01 5b 28          	add    QWORD PTR [rbx+0x28],r11
    1460:	48 8b 44 24 30       	mov    rax,QWORD PTR [rsp+0x30]
    1465:	48 89 43 18          	mov    QWORD PTR [rbx+0x18],rax
    1469:	48 8b 43 20          	mov    rax,QWORD PTR [rbx+0x20]
    146d:	48 03 c0             	add    rax,rax
    1470:	48 89 43 20          	mov    QWORD PTR [rbx+0x20],rax
    1474:	eb 02                	jmp    0x1478
    1476:	33 d2                	xor    edx,edx
    1478:	48 8b 43 18          	mov    rax,QWORD PTR [rbx+0x18]
    147c:	48 03 43 20          	add    rax,QWORD PTR [rbx+0x20]
    1480:	48 39 43 28          	cmp    QWORD PTR [rbx+0x28],rax
    1484:	77 66                	ja     0x14ec
    1486:	8b 44 24 70          	mov    eax,DWORD PTR [rsp+0x70]
    148a:	44 89 7f 04          	mov    DWORD PTR [rdi+0x4],r15d
    148e:	44 89 77 08          	mov    DWORD PTR [rdi+0x8],r14d
    1492:	89 07                	mov    DWORD PTR [rdi],eax
    1494:	4c 3b ea             	cmp    r13,rdx
    1497:	74 14                	je     0x14ad
    1499:	48 8d 4f 10          	lea    rcx,[rdi+0x10]
    149d:	41 b8 10 00 00 00    	mov    r8d,0x10
    14a3:	49 8b d5             	mov    rdx,r13
    14a6:	e8 55 27 00 00       	call   0x3c00
    14ab:	33 d2                	xor    edx,edx
    14ad:	48 3b f2             	cmp    rsi,rdx
    14b0:	74 18                	je     0x14ca
    14b2:	0f b7 4e 02          	movzx  ecx,WORD PTR [rsi+0x2]
    14b6:	0f b7 06             	movzx  eax,WORD PTR [rsi]
    14b9:	48 8b d6             	mov    rdx,rsi
    14bc:	03 c8                	add    ecx,eax
    14be:	4c 63 c1             	movsxd r8,ecx
    14c1:	48 8d 4f 20          	lea    rcx,[rdi+0x20]
    14c5:	e8 36 27 00 00       	call   0x3c00
    14ca:	48 8b 05 5f 3b 00 00 	mov    rax,QWORD PTR [rip+0x3b5f]        # 0x5030
    14d1:	48 8b 4b 10          	mov    rcx,QWORD PTR [rbx+0x10]
    14d5:	ff 50 68             	call   QWORD PTR [rax+0x68]
    14d8:	eb 10                	jmp    0x14ea
    14da:	4d 8b cd             	mov    r9,r13
    14dd:	45 8b c6             	mov    r8d,r14d
    14e0:	41 8b d7             	mov    edx,r15d
    14e3:	48 89 74 24 20       	mov    QWORD PTR [rsp+0x20],rsi
    14e8:	ff 13                	call   QWORD PTR [rbx]
    14ea:	33 d2                	xor    edx,edx
    14ec:	48 8b 05 6d 43 00 00 	mov    rax,QWORD PTR [rip+0x436d]        # 0x5860
    14f3:	8b 4c 24 70          	mov    ecx,DWORD PTR [rsp+0x70]
    14f7:	ff c5                	inc    ebp
    14f9:	3b 28                	cmp    ebp,DWORD PTR [rax]
    14fb:	0f 85 3e fe ff ff    	jne    0x133f
    1501:	44 8a 15 08 3a 00 00 	mov    r10b,BYTE PTR [rip+0x3a08]        # 0x4f10
    1508:	41 0f b6 c2          	movzx  eax,r10b
    150c:	41 80 fa 01          	cmp    r10b,0x1
    1510:	0f 44 c2             	cmove  eax,edx
    1513:	88 05 f7 39 00 00    	mov    BYTE PTR [rip+0x39f7],al        # 0x4f10
    1519:	33 c0                	xor    eax,eax
    151b:	eb 0a                	jmp    0x1527
    151d:	48 b8 0f 00 00 00 00 	movabs rax,0x800000000000000f
    1524:	00 00 80 
    1527:	4c 8d 5c 24 40       	lea    r11,[rsp+0x40]
    152c:	49 8b 5b 38          	mov    rbx,QWORD PTR [r11+0x38]
    1530:	49 8b 6b 40          	mov    rbp,QWORD PTR [r11+0x40]
    1534:	49 8b 73 48          	mov    rsi,QWORD PTR [r11+0x48]
    1538:	49 8b e3             	mov    rsp,r11
    153b:	41 5f                	pop    r15
    153d:	41 5e                	pop    r14
    153f:	41 5d                	pop    r13
    1541:	41 5c                	pop    r12
    1543:	5f                   	pop    rdi
    1544:	c3                   	ret
    1545:	cc                   	int3
    1546:	cc                   	int3
    1547:	cc                   	int3
    1548:	48 8b c4             	mov    rax,rsp
    154b:	48 89 58 08          	mov    QWORD PTR [rax+0x8],rbx
    154f:	48 89 68 10          	mov    QWORD PTR [rax+0x10],rbp
    1553:	48 89 70 18          	mov    QWORD PTR [rax+0x18],rsi
    1557:	48 89 78 20          	mov    QWORD PTR [rax+0x20],rdi
    155b:	41 54                	push   r12
    155d:	41 55                	push   r13
    155f:	41 57                	push   r15
    1561:	48 83 ec 30          	sub    rsp,0x30
    1565:	48 8b 6c 24 70       	mov    rbp,QWORD PTR [rsp+0x70]
    156a:	4d 8b e1             	mov    r12,r9
    156d:	45 8b e8             	mov    r13d,r8d
    1570:	8b da                	mov    ebx,edx
    1572:	8b f9                	mov    edi,ecx
    1574:	48 89 68 d8          	mov    QWORD PTR [rax-0x28],rbp
    1578:	e8 47 fd ff ff       	call   0x12c4
    157d:	48 8b 05 9c 33 00 00 	mov    rax,QWORD PTR [rip+0x339c]        # 0x4920
    1584:	33 f6                	xor    esi,esi
    1586:	4c 8d 3d 73 ea ff ff 	lea    r15,[rip+0xffffffffffffea73]        # 0x0
    158d:	eb 14                	jmp    0x15a3
    158f:	44 8b c3             	mov    r8d,ebx
    1592:	8b d7                	mov    edx,edi
    1594:	33 c9                	xor    ecx,ecx
    1596:	ff d0                	call   rax
    1598:	49 8b 84 f7 28 49 00 	mov    rax,QWORD PTR [r15+rsi*8+0x4928]
    159f:	00 
    15a0:	48 ff c6             	inc    rsi
    15a3:	48 85 c0             	test   rax,rax
    15a6:	75 e7                	jne    0x158f
    15a8:	4c 8d 0d b1 3a 00 00 	lea    r9,[rip+0x3ab1]        # 0x5060
    15af:	4c 8b c5             	mov    r8,rbp
    15b2:	8b d3                	mov    edx,ebx
    15b4:	8b cf                	mov    ecx,edi
    15b6:	88 05 a4 3a 00 00    	mov    BYTE PTR [rip+0x3aa4],al        # 0x5060
    15bc:	e8 7f 09 00 00       	call   0x1f40
    15c1:	80 3d 98 3a 00 00 00 	cmp    BYTE PTR [rip+0x3a98],0x0        # 0x5060
    15c8:	74 0e                	je     0x15d8
    15ca:	48 8d 15 8f 3a 00 00 	lea    rdx,[rip+0x3a8f]        # 0x5060
    15d1:	33 c9                	xor    ecx,ecx
    15d3:	e8 2c 0b 00 00       	call   0x2104
    15d8:	48 8b 05 19 32 00 00 	mov    rax,QWORD PTR [rip+0x3219]        # 0x47f8
    15df:	33 f6                	xor    esi,esi
    15e1:	eb 21                	jmp    0x1604
    15e3:	45 8b cd             	mov    r9d,r13d
    15e6:	44 8b c3             	mov    r8d,ebx
    15e9:	8b d7                	mov    edx,edi
    15eb:	33 c9                	xor    ecx,ecx
    15ed:	48 89 6c 24 28       	mov    QWORD PTR [rsp+0x28],rbp
    15f2:	4c 89 64 24 20       	mov    QWORD PTR [rsp+0x20],r12
    15f7:	ff d0                	call   rax
    15f9:	49 8b 84 f7 00 48 00 	mov    rax,QWORD PTR [r15+rsi*8+0x4800]
    1600:	00 
    1601:	48 ff c6             	inc    rsi
    1604:	48 85 c0             	test   rax,rax
    1607:	75 da                	jne    0x15e3
    1609:	40 80 ff 02          	cmp    dil,0x2
    160d:	75 37                	jne    0x1646
    160f:	80 3d fc 38 00 00 00 	cmp    BYTE PTR [rip+0x38fc],0x0        # 0x4f12
    1616:	48 8d 0d 4b 39 00 00 	lea    rcx,[rip+0x394b]        # 0x4f68
    161d:	48 8d 05 6c 39 00 00 	lea    rax,[rip+0x396c]        # 0x4f90
    1624:	48 0f 44 c1          	cmove  rax,rcx
    1628:	8b 08                	mov    ecx,DWORD PTR [rax]
    162a:	85 c9                	test   ecx,ecx
    162c:	74 18                	je     0x1646
    162e:	3b cb                	cmp    ecx,ebx
    1630:	75 07                	jne    0x1639
    1632:	48 83 78 08 00       	cmp    QWORD PTR [rax+0x8],0x0
    1637:	75 06                	jne    0x163f
    1639:	48 83 c0 10          	add    rax,0x10
    163d:	eb e9                	jmp    0x1628
    163f:	8b d3                	mov    edx,ebx
    1641:	33 c9                	xor    ecx,ecx
    1643:	ff 50 08             	call   QWORD PTR [rax+0x8]
    1646:	48 8b 5c 24 50       	mov    rbx,QWORD PTR [rsp+0x50]
    164b:	48 8b 6c 24 58       	mov    rbp,QWORD PTR [rsp+0x58]
    1650:	48 8b 74 24 60       	mov    rsi,QWORD PTR [rsp+0x60]
    1655:	48 8b 7c 24 68       	mov    rdi,QWORD PTR [rsp+0x68]
    165a:	33 c0                	xor    eax,eax
    165c:	48 83 c4 30          	add    rsp,0x30
    1660:	41 5f                	pop    r15
    1662:	41 5d                	pop    r13
    1664:	41 5c                	pop    r12
    1666:	c3                   	ret
    1667:	cc                   	int3
    1668:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
    166d:	48 89 74 24 10       	mov    QWORD PTR [rsp+0x10],rsi
    1672:	57                   	push   rdi
    1673:	48 83 ec 20          	sub    rsp,0x20
    1677:	33 f6                	xor    esi,esi
    1679:	48 8b de             	mov    rbx,rsi
    167c:	48 39 35 9d 32 00 00 	cmp    QWORD PTR [rip+0x329d],rsi        # 0x4920
    1683:	74 25                	je     0x16aa
    1685:	48 8d 3d 94 32 00 00 	lea    rdi,[rip+0x3294]        # 0x4920
    168c:	48 8b c7             	mov    rax,rdi
    168f:	48 8b d0             	mov    rdx,rax
    1692:	48 8b 05 9f 39 00 00 	mov    rax,QWORD PTR [rip+0x399f]        # 0x5038
    1699:	33 c9                	xor    ecx,ecx
    169b:	ff 50 40             	call   QWORD PTR [rax+0x40]
    169e:	48 ff c3             	inc    rbx
    16a1:	48 8d 04 df          	lea    rax,[rdi+rbx*8]
    16a5:	48 39 30             	cmp    QWORD PTR [rax],rsi
    16a8:	75 e5                	jne    0x168f
    16aa:	48 8b de             	mov    rbx,rsi
    16ad:	48 39 35 84 38 00 00 	cmp    QWORD PTR [rip+0x3884],rsi        # 0x4f38
    16b4:	74 25                	je     0x16db
    16b6:	48 8d 3d 7b 38 00 00 	lea    rdi,[rip+0x387b]        # 0x4f38
    16bd:	48 8b c7             	mov    rax,rdi
    16c0:	48 8b d0             	mov    rdx,rax
    16c3:	48 8b 05 6e 39 00 00 	mov    rax,QWORD PTR [rip+0x396e]        # 0x5038
    16ca:	33 c9                	xor    ecx,ecx
    16cc:	ff 50 40             	call   QWORD PTR [rax+0x40]
    16cf:	48 ff c3             	inc    rbx
    16d2:	48 8d 04 df          	lea    rax,[rdi+rbx*8]
    16d6:	48 39 30             	cmp    QWORD PTR [rax],rsi
    16d9:	75 e5                	jne    0x16c0
    16db:	48 8b de             	mov    rbx,rsi
    16de:	48 39 35 13 31 00 00 	cmp    QWORD PTR [rip+0x3113],rsi        # 0x47f8
    16e5:	74 25                	je     0x170c
    16e7:	48 8d 3d 0a 31 00 00 	lea    rdi,[rip+0x310a]        # 0x47f8
    16ee:	48 8b c7             	mov    rax,rdi
    16f1:	48 8b d0             	mov    rdx,rax
    16f4:	48 8b 05 3d 39 00 00 	mov    rax,QWORD PTR [rip+0x393d]        # 0x5038
    16fb:	33 c9                	xor    ecx,ecx
    16fd:	ff 50 40             	call   QWORD PTR [rax+0x40]
    1700:	48 ff c3             	inc    rbx
    1703:	48 8d 04 df          	lea    rax,[rdi+rbx*8]
    1707:	48 39 30             	cmp    QWORD PTR [rax],rsi
    170a:	75 e5                	jne    0x16f1
    170c:	48 8b de             	mov    rbx,rsi
    170f:	48 39 35 2a 32 00 00 	cmp    QWORD PTR [rip+0x322a],rsi        # 0x4940
    1716:	74 25                	je     0x173d
    1718:	48 8d 3d 21 32 00 00 	lea    rdi,[rip+0x3221]        # 0x4940
    171f:	48 8b c7             	mov    rax,rdi
    1722:	48 8b d0             	mov    rdx,rax
    1725:	48 8b 05 0c 39 00 00 	mov    rax,QWORD PTR [rip+0x390c]        # 0x5038
    172c:	33 c9                	xor    ecx,ecx
    172e:	ff 50 40             	call   QWORD PTR [rax+0x40]
    1731:	48 ff c3             	inc    rbx
    1734:	48 8d 04 df          	lea    rax,[rdi+rbx*8]
    1738:	48 39 30             	cmp    QWORD PTR [rax],rsi
    173b:	75 e5                	jne    0x1722
    173d:	48 8b de             	mov    rbx,rsi
    1740:	48 39 35 01 38 00 00 	cmp    QWORD PTR [rip+0x3801],rsi        # 0x4f48
    1747:	74 25                	je     0x176e
    1749:	48 8d 3d f8 37 00 00 	lea    rdi,[rip+0x37f8]        # 0x4f48
    1750:	48 8b c7             	mov    rax,rdi
    1753:	48 8b d0             	mov    rdx,rax
    1756:	48 8b 05 db 38 00 00 	mov    rax,QWORD PTR [rip+0x38db]        # 0x5038
    175d:	33 c9                	xor    ecx,ecx
    175f:	ff 50 40             	call   QWORD PTR [rax+0x40]
    1762:	48 ff c3             	inc    rbx
    1765:	48 8d 04 df          	lea    rax,[rdi+rbx*8]
    1769:	48 39 30             	cmp    QWORD PTR [rax],rsi
    176c:	75 e5                	jne    0x1753
    176e:	48 8b de             	mov    rbx,rsi
    1771:	48 39 35 e0 37 00 00 	cmp    QWORD PTR [rip+0x37e0],rsi        # 0x4f58
    1778:	74 25                	je     0x179f
    177a:	48 8d 3d d7 37 00 00 	lea    rdi,[rip+0x37d7]        # 0x4f58
    1781:	48 8b c7             	mov    rax,rdi
    1784:	48 8b d0             	mov    rdx,rax
    1787:	48 8b 05 aa 38 00 00 	mov    rax,QWORD PTR [rip+0x38aa]        # 0x5038
    178e:	33 c9                	xor    ecx,ecx
    1790:	ff 50 40             	call   QWORD PTR [rax+0x40]
    1793:	48 ff c3             	inc    rbx
    1796:	48 8d 04 df          	lea    rax,[rdi+rbx*8]
    179a:	48 39 30             	cmp    QWORD PTR [rax],rsi
    179d:	75 e5                	jne    0x1784
    179f:	48 8b 0d ba 40 00 00 	mov    rcx,QWORD PTR [rip+0x40ba]        # 0x5860
    17a6:	48 3b ce             	cmp    rcx,rsi
    17a9:	74 53                	je     0x17fe
    17ab:	48 8b fe             	mov    rdi,rsi
    17ae:	39 31                	cmp    DWORD PTR [rcx],esi
    17b0:	74 39                	je     0x17eb
    17b2:	48 8b 5c 24 40       	mov    rbx,QWORD PTR [rsp+0x40]
    17b7:	48 3b fe             	cmp    rdi,rsi
    17ba:	75 06                	jne    0x17c2
    17bc:	48 8d 59 08          	lea    rbx,[rcx+0x8]
    17c0:	eb 04                	jmp    0x17c6
    17c2:	48 83 c3 30          	add    rbx,0x30
    17c6:	48 39 33             	cmp    QWORD PTR [rbx],rsi
    17c9:	74 16                	je     0x17e1
    17cb:	48 8b 05 66 38 00 00 	mov    rax,QWORD PTR [rip+0x3866]        # 0x5038
    17d2:	48 8b d3             	mov    rdx,rbx
    17d5:	33 c9                	xor    ecx,ecx
    17d7:	ff 50 40             	call   QWORD PTR [rax+0x40]
    17da:	48 8b 0d 7f 40 00 00 	mov    rcx,QWORD PTR [rip+0x407f]        # 0x5860
    17e1:	8b 01                	mov    eax,DWORD PTR [rcx]
    17e3:	48 ff c7             	inc    rdi
    17e6:	48 3b f8             	cmp    rdi,rax
    17e9:	75 cc                	jne    0x17b7
    17eb:	48 8b 05 46 38 00 00 	mov    rax,QWORD PTR [rip+0x3846]        # 0x5038
    17f2:	48 8d 15 67 40 00 00 	lea    rdx,[rip+0x4067]        # 0x5860
    17f9:	33 c9                	xor    ecx,ecx
    17fb:	ff 50 40             	call   QWORD PTR [rax+0x40]
    17fe:	48 8b 5c 24 30       	mov    rbx,QWORD PTR [rsp+0x30]
    1803:	48 8b 74 24 38       	mov    rsi,QWORD PTR [rsp+0x38]
    1808:	48 83 c4 20          	add    rsp,0x20
    180c:	5f                   	pop    rdi
    180d:	c3                   	ret
    180e:	cc                   	int3
    180f:	cc                   	int3
    1810:	48 8b 05 01 37 00 00 	mov    rax,QWORD PTR [rip+0x3701]        # 0x4f18
    1817:	45 33 c0             	xor    r8d,r8d
    181a:	c6 05 f1 36 00 00 01 	mov    BYTE PTR [rip+0x36f1],0x1        # 0x4f12
    1821:	49 8b c8             	mov    rcx,r8
    1824:	4c 8d 0d d5 e7 ff ff 	lea    r9,[rip+0xffffffffffffe7d5]        # 0x0
    182b:	49 3b c0             	cmp    rax,r8
    182e:	74 22                	je     0x1852
    1830:	49 8b d0             	mov    rdx,r8
    1833:	4a 89 84 0a 38 4f 00 	mov    QWORD PTR [rdx+r9*1+0x4f38],rax
    183a:	00 
    183b:	48 ff c1             	inc    rcx
    183e:	48 8b d1             	mov    rdx,rcx
    1841:	48 c1 e2 03          	shl    rdx,0x3
    1845:	4a 8b 84 0a 18 4f 00 	mov    rax,QWORD PTR [rdx+r9*1+0x4f18]
    184c:	00 
    184d:	49 3b c0             	cmp    rax,r8
    1850:	75 e1                	jne    0x1833
    1852:	4d 89 84 c9 38 4f 00 	mov    QWORD PTR [r9+rcx*8+0x4f38],r8
    1859:	00 
    185a:	48 8b 0d 9f 30 00 00 	mov    rcx,QWORD PTR [rip+0x309f]        # 0x4900
    1861:	49 8b c0             	mov    rax,r8
    1864:	49 3b c8             	cmp    rcx,r8
    1867:	74 22                	je     0x188b
    1869:	49 8b d0             	mov    rdx,r8
    186c:	4a 89 8c 0a 20 49 00 	mov    QWORD PTR [rdx+r9*1+0x4920],rcx
    1873:	00 
    1874:	48 ff c0             	inc    rax
    1877:	48 8b d0             	mov    rdx,rax
    187a:	48 c1 e2 03          	shl    rdx,0x3
    187e:	4a 8b 8c 0a 00 49 00 	mov    rcx,QWORD PTR [rdx+r9*1+0x4900]
    1885:	00 
    1886:	49 3b c8             	cmp    rcx,r8
    1889:	75 e1                	jne    0x186c
    188b:	4d 89 84 c1 20 49 00 	mov    QWORD PTR [r9+rax*8+0x4920],r8
    1892:	00 
    1893:	48 8b 05 86 36 00 00 	mov    rax,QWORD PTR [rip+0x3686]        # 0x4f20
    189a:	49 8b c8             	mov    rcx,r8
    189d:	49 3b c0             	cmp    rax,r8
    18a0:	74 22                	je     0x18c4
    18a2:	49 8b d0             	mov    rdx,r8
    18a5:	4a 89 84 0a f8 47 00 	mov    QWORD PTR [rdx+r9*1+0x47f8],rax
    18ac:	00 
    18ad:	48 ff c1             	inc    rcx
    18b0:	48 8b d1             	mov    rdx,rcx
    18b3:	48 c1 e2 03          	shl    rdx,0x3
    18b7:	4a 8b 84 0a 20 4f 00 	mov    rax,QWORD PTR [rdx+r9*1+0x4f20]
    18be:	00 
    18bf:	49 3b c0             	cmp    rax,r8
    18c2:	75 e1                	jne    0x18a5
    18c4:	4d 89 84 c9 f8 47 00 	mov    QWORD PTR [r9+rcx*8+0x47f8],r8
    18cb:	00 
    18cc:	48 8b 0d 3d 30 00 00 	mov    rcx,QWORD PTR [rip+0x303d]        # 0x4910
    18d3:	49 8b c0             	mov    rax,r8
    18d6:	49 3b c8             	cmp    rcx,r8
    18d9:	74 22                	je     0x18fd
    18db:	49 8b d0             	mov    rdx,r8
    18de:	4a 89 8c 0a 40 49 00 	mov    QWORD PTR [rdx+r9*1+0x4940],rcx
    18e5:	00 
    18e6:	48 ff c0             	inc    rax
    18e9:	48 8b d0             	mov    rdx,rax
    18ec:	48 c1 e2 03          	shl    rdx,0x3
    18f0:	4a 8b 8c 0a 10 49 00 	mov    rcx,QWORD PTR [rdx+r9*1+0x4910]
    18f7:	00 
    18f8:	49 3b c8             	cmp    rcx,r8
    18fb:	75 e1                	jne    0x18de
    18fd:	4d 89 84 c1 40 49 00 	mov    QWORD PTR [r9+rax*8+0x4940],r8
    1904:	00 
    1905:	48 8b 05 1c 36 00 00 	mov    rax,QWORD PTR [rip+0x361c]        # 0x4f28
    190c:	49 8b c8             	mov    rcx,r8
    190f:	49 3b c0             	cmp    rax,r8
    1912:	74 22                	je     0x1936
    1914:	49 8b d0             	mov    rdx,r8
    1917:	4a 89 84 0a 48 4f 00 	mov    QWORD PTR [rdx+r9*1+0x4f48],rax
    191e:	00 
    191f:	48 ff c1             	inc    rcx
    1922:	48 8b d1             	mov    rdx,rcx
    1925:	48 c1 e2 03          	shl    rdx,0x3
    1929:	4a 8b 84 0a 28 4f 00 	mov    rax,QWORD PTR [rdx+r9*1+0x4f28]
    1930:	00 
    1931:	49 3b c0             	cmp    rax,r8
    1934:	75 e1                	jne    0x1917
    1936:	48 8b 05 f3 35 00 00 	mov    rax,QWORD PTR [rip+0x35f3]        # 0x4f30
    193d:	4d 89 84 c9 48 4f 00 	mov    QWORD PTR [r9+rcx*8+0x4f48],r8
    1944:	00 
    1945:	49 8b c8             	mov    rcx,r8
    1948:	49 3b c0             	cmp    rax,r8
    194b:	74 22                	je     0x196f
    194d:	49 8b d0             	mov    rdx,r8
    1950:	4a 89 84 0a 58 4f 00 	mov    QWORD PTR [rdx+r9*1+0x4f58],rax
    1957:	00 
    1958:	48 ff c1             	inc    rcx
    195b:	48 8b d1             	mov    rdx,rcx
    195e:	48 c1 e2 03          	shl    rdx,0x3
    1962:	4a 8b 84 0a 30 4f 00 	mov    rax,QWORD PTR [rdx+r9*1+0x4f30]
    1969:	00 
    196a:	49 3b c0             	cmp    rax,r8
    196d:	75 e1                	jne    0x1950
    196f:	4d 89 84 c9 58 4f 00 	mov    QWORD PTR [r9+rcx*8+0x4f58],r8
    1976:	00 
    1977:	c3                   	ret
    1978:	48 85 d2             	test   rdx,rdx
    197b:	0f 84 85 00 00 00    	je     0x1a06
    1981:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
    1986:	57                   	push   rdi
    1987:	48 83 ec 30          	sub    rsp,0x30
    198b:	48 83 64 24 28 00    	and    QWORD PTR [rsp+0x28],0x0
    1991:	48 8b f9             	mov    rdi,rcx
    1994:	4c 8b ca             	mov    r9,rdx
    1997:	4c 89 44 24 20       	mov    QWORD PTR [rsp+0x20],r8
    199c:	48 8d 0d bd 36 00 00 	lea    rcx,[rip+0x36bd]        # 0x5060
    19a3:	ba 00 08 00 00       	mov    edx,0x800
    19a8:	45 33 c0             	xor    r8d,r8d
    19ab:	e8 d4 11 00 00       	call   0x2b84
    19b0:	48 8d 0d a9 36 00 00 	lea    rcx,[rip+0x36a9]        # 0x5060
    19b7:	48 8b d7             	mov    rdx,rdi
    19ba:	ff 15 a0 2f 00 00    	call   QWORD PTR [rip+0x2fa0]        # 0x4960
    19c0:	84 c0                	test   al,al
    19c2:	74 38                	je     0x19fc
    19c4:	48 8b 05 7d 35 00 00 	mov    rax,QWORD PTR [rip+0x357d]        # 0x4f48
    19cb:	33 db                	xor    ebx,ebx
    19cd:	eb 1a                	jmp    0x19e9
    19cf:	48 8d 0d 8a 36 00 00 	lea    rcx,[rip+0x368a]        # 0x5060
    19d6:	48 8b d7             	mov    rdx,rdi
    19d9:	ff d0                	call   rax
    19db:	48 8d 05 66 35 00 00 	lea    rax,[rip+0x3566]        # 0x4f48
    19e2:	48 ff c3             	inc    rbx
    19e5:	48 8b 04 d8          	mov    rax,QWORD PTR [rax+rbx*8]
    19e9:	48 85 c0             	test   rax,rax
    19ec:	75 e1                	jne    0x19cf
    19ee:	48 8d 15 6b 36 00 00 	lea    rdx,[rip+0x366b]        # 0x5060
    19f5:	33 c9                	xor    ecx,ecx
    19f7:	e8 08 07 00 00       	call   0x2104
    19fc:	48 8b 5c 24 40       	mov    rbx,QWORD PTR [rsp+0x40]
    1a01:	48 83 c4 30          	add    rsp,0x30
    1a05:	5f                   	pop    rdi
    1a06:	c3                   	ret
    1a07:	cc                   	int3
    1a08:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
    1a0d:	48 89 6c 24 10       	mov    QWORD PTR [rsp+0x10],rbp
    1a12:	48 89 74 24 18       	mov    QWORD PTR [rsp+0x18],rsi
    1a17:	57                   	push   rdi
    1a18:	48 83 ec 30          	sub    rsp,0x30
    1a1c:	33 c0                	xor    eax,eax
    1a1e:	49 8b f8             	mov    rdi,r8
    1a21:	48 8b f2             	mov    rsi,rdx
    1a24:	48 8b e9             	mov    rbp,rcx
    1a27:	32 db                	xor    bl,bl
    1a29:	88 44 24 59          	mov    BYTE PTR [rsp+0x59],al
    1a2d:	ff 15 35 2f 00 00    	call   QWORD PTR [rip+0x2f35]        # 0x4968
    1a33:	84 c0                	test   al,al
    1a35:	0f 84 90 00 00 00    	je     0x1acb
    1a3b:	4c 8d 05 d6 2f 00 00 	lea    r8,[rip+0x2fd6]        # 0x4a18
    1a42:	48 8d 0d 17 36 00 00 	lea    rcx,[rip+0x3617]        # 0x5060
    1a49:	4c 8b cd             	mov    r9,rbp
    1a4c:	ba 00 08 00 00       	mov    edx,0x800
    1a51:	48 89 7c 24 28       	mov    QWORD PTR [rsp+0x28],rdi
    1a56:	48 89 74 24 20       	mov    QWORD PTR [rsp+0x20],rsi
    1a5b:	e8 c4 10 00 00       	call   0x2b24
    1a60:	48 8b 05 f1 34 00 00 	mov    rax,QWORD PTR [rip+0x34f1]        # 0x4f58
    1a67:	33 ff                	xor    edi,edi
    1a69:	eb 1d                	jmp    0x1a88
    1a6b:	48 8d 0d ee 35 00 00 	lea    rcx,[rip+0x35ee]        # 0x5060
    1a72:	4c 8b c6             	mov    r8,rsi
    1a75:	48 8b d5             	mov    rdx,rbp
    1a78:	ff d0                	call   rax
    1a7a:	48 8d 05 d7 34 00 00 	lea    rax,[rip+0x34d7]        # 0x4f58
    1a81:	48 ff c7             	inc    rdi
    1a84:	48 8b 04 f8          	mov    rax,QWORD PTR [rax+rdi*8]
    1a88:	48 85 c0             	test   rax,rax
    1a8b:	75 de                	jne    0x1a6b
    1a8d:	48 8d 15 cc 35 00 00 	lea    rdx,[rip+0x35cc]        # 0x5060
    1a94:	33 c9                	xor    ecx,ecx
    1a96:	e8 69 06 00 00       	call   0x2104
    1a9b:	41 bb fd 03 00 00    	mov    r11d,0x3fd
    1aa1:	48 8d 44 24 58       	lea    rax,[rsp+0x58]
    1aa6:	48 85 c0             	test   rax,rax
    1aa9:	74 1c                	je     0x1ac7
    1aab:	ba fc 03 00 00       	mov    edx,0x3fc
    1ab0:	ec                   	in     al,dx
    1ab1:	41 8b d3             	mov    edx,r11d
    1ab4:	ec                   	in     al,dx
    1ab5:	eb 04                	jmp    0x1abb
    1ab7:	41 8b d3             	mov    edx,r11d
    1aba:	ec                   	in     al,dx
    1abb:	a8 01                	test   al,0x1
    1abd:	74 f8                	je     0x1ab7
    1abf:	ba f8 03 00 00       	mov    edx,0x3f8
    1ac4:	ec                   	in     al,dx
    1ac5:	8a d8                	mov    bl,al
    1ac7:	84 db                	test   bl,bl
    1ac9:	74 d6                	je     0x1aa1
    1acb:	48 8b 5c 24 40       	mov    rbx,QWORD PTR [rsp+0x40]
    1ad0:	48 8b 6c 24 48       	mov    rbp,QWORD PTR [rsp+0x48]
    1ad5:	48 8b 74 24 50       	mov    rsi,QWORD PTR [rsp+0x50]
    1ada:	48 83 c4 30          	add    rsp,0x30
    1ade:	5f                   	pop    rdi
    1adf:	c3                   	ret
    1ae0:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
    1ae5:	48 89 74 24 10       	mov    QWORD PTR [rsp+0x10],rsi
    1aea:	57                   	push   rdi
    1aeb:	48 83 ec 40          	sub    rsp,0x40
    1aef:	48 83 64 24 30 00    	and    QWORD PTR [rsp+0x30],0x0
    1af5:	48 83 3d 2b 35 00 00 	cmp    QWORD PTR [rip+0x352b],0x0        # 0x5028
    1afc:	00 
    1afd:	48 8b da             	mov    rbx,rdx
    1b00:	48 8b f9             	mov    rdi,rcx
    1b03:	75 24                	jne    0x1b29
    1b05:	48 89 15 1c 35 00 00 	mov    QWORD PTR [rip+0x351c],rdx        # 0x5028
    1b0c:	48 8b 42 60          	mov    rax,QWORD PTR [rdx+0x60]
    1b10:	48 89 0d 31 35 00 00 	mov    QWORD PTR [rip+0x3531],rcx        # 0x5048
    1b17:	48 89 05 12 35 00 00 	mov    QWORD PTR [rip+0x3512],rax        # 0x5030
    1b1e:	48 8b 42 58          	mov    rax,QWORD PTR [rdx+0x58]
    1b22:	48 89 05 0f 35 00 00 	mov    QWORD PTR [rip+0x350f],rax        # 0x5038
    1b29:	e8 d6 06 00 00       	call   0x2204
    1b2e:	e8 55 07 00 00       	call   0x2288
    1b33:	ff 05 db 34 00 00    	inc    DWORD PTR [rip+0x34db]        # 0x5014
    1b39:	ff 05 d1 34 00 00    	inc    DWORD PTR [rip+0x34d1]        # 0x5010
    1b3f:	48 8d 44 24 60       	lea    rax,[rsp+0x60]
    1b44:	be 08 00 00 00       	mov    esi,0x8
    1b49:	48 89 44 24 20       	mov    QWORD PTR [rsp+0x20],rax
    1b4e:	48 8b 05 db 34 00 00 	mov    rax,QWORD PTR [rip+0x34db]        # 0x5030
    1b55:	4c 8d 0d b4 fc ff ff 	lea    r9,[rip+0xfffffffffffffcb4]        # 0x1810
    1b5c:	4c 8d 05 5d 08 00 00 	lea    r8,[rip+0x85d]        # 0x23c0
    1b63:	48 8b d6             	mov    rdx,rsi
    1b66:	b9 01 02 00 00       	mov    ecx,0x201
    1b6b:	ff 50 50             	call   QWORD PTR [rax+0x50]
    1b6e:	48 8b 05 bb 34 00 00 	mov    rax,QWORD PTR [rip+0x34bb]        # 0x5030
    1b75:	4c 8d 5c 24 60       	lea    r11,[rsp+0x60]
    1b7a:	4c 8d 0d e7 fa ff ff 	lea    r9,[rip+0xfffffffffffffae7]        # 0x1668
    1b81:	4c 8d 05 74 08 00 00 	lea    r8,[rip+0x874]        # 0x23fc
    1b88:	48 8b d6             	mov    rdx,rsi
    1b8b:	b9 02 02 00 60       	mov    ecx,0x60000202
    1b90:	4c 89 5c 24 20       	mov    QWORD PTR [rsp+0x20],r11
    1b95:	ff 50 50             	call   QWORD PTR [rax+0x50]
    1b98:	48 8b 05 51 2d 00 00 	mov    rax,QWORD PTR [rip+0x2d51]        # 0x48f0
    1b9f:	33 f6                	xor    esi,esi
    1ba1:	eb 16                	jmp    0x1bb9
    1ba3:	48 8b d3             	mov    rdx,rbx
    1ba6:	48 8b cf             	mov    rcx,rdi
    1ba9:	ff d0                	call   rax
    1bab:	48 8d 05 3e 2d 00 00 	lea    rax,[rip+0x2d3e]        # 0x48f0
    1bb2:	48 ff c6             	inc    rsi
    1bb5:	48 8b 04 f0          	mov    rax,QWORD PTR [rax+rsi*8]
    1bb9:	48 85 c0             	test   rax,rax
    1bbc:	75 e5                	jne    0x1ba3
    1bbe:	48 21 44 24 68       	and    QWORD PTR [rsp+0x68],rax
    1bc3:	48 8d 05 ae fd ff ff 	lea    rax,[rip+0xfffffffffffffdae]        # 0x1978
    1bca:	4c 8d 0d 2f 33 00 00 	lea    r9,[rip+0x332f]        # 0x4f00
    1bd1:	48 89 05 28 33 00 00 	mov    QWORD PTR [rip+0x3328],rax        # 0x4f00
    1bd8:	48 8d 05 29 fe ff ff 	lea    rax,[rip+0xfffffffffffffe29]        # 0x1a08
    1bdf:	48 8d 15 7a 24 00 00 	lea    rdx,[rip+0x247a]        # 0x4060
    1be6:	48 89 05 1b 33 00 00 	mov    QWORD PTR [rip+0x331b],rax        # 0x4f08
    1bed:	48 8b 05 3c 34 00 00 	mov    rax,QWORD PTR [rip+0x343c]        # 0x5030
    1bf4:	48 8d 4c 24 68       	lea    rcx,[rsp+0x68]
    1bf9:	45 33 c0             	xor    r8d,r8d
    1bfc:	ff 90 80 00 00 00    	call   QWORD PTR [rax+0x80]
    1c02:	48 8b 05 27 34 00 00 	mov    rax,QWORD PTR [rip+0x3427]        # 0x5030
    1c09:	bb d8 02 00 00       	mov    ebx,0x2d8
    1c0e:	4c 8d 05 4b 3c 00 00 	lea    r8,[rip+0x3c4b]        # 0x5860
    1c15:	48 8b d3             	mov    rdx,rbx
    1c18:	b9 06 00 00 00       	mov    ecx,0x6
    1c1d:	ff 50 40             	call   QWORD PTR [rax+0x40]
    1c20:	48 85 c0             	test   rax,rax
    1c23:	78 64                	js     0x1c89
    1c25:	48 8b 05 04 34 00 00 	mov    rax,QWORD PTR [rip+0x3404]        # 0x5030
    1c2c:	48 8b 0d 2d 3c 00 00 	mov    rcx,QWORD PTR [rip+0x3c2d]        # 0x5860
    1c33:	45 33 c0             	xor    r8d,r8d
    1c36:	48 8b d3             	mov    rdx,rbx
    1c39:	ff 90 68 01 00 00    	call   QWORD PTR [rax+0x168]
    1c3f:	4c 8b 1d 1a 3c 00 00 	mov    r11,QWORD PTR [rip+0x3c1a]        # 0x5860
    1c46:	48 83 64 24 28 00    	and    QWORD PTR [rsp+0x28],0x0
    1c4c:	48 8d 05 3d 2d 00 00 	lea    rax,[rip+0x2d3d]        # 0x4990
    1c53:	4c 8d 0d d6 23 00 00 	lea    r9,[rip+0x23d6]        # 0x4030
    1c5a:	4c 8d 05 1f 2d 00 00 	lea    r8,[rip+0x2d1f]        # 0x4980
    1c61:	48 89 44 24 20       	mov    QWORD PTR [rsp+0x20],rax
    1c66:	48 8b 05 c3 33 00 00 	mov    rax,QWORD PTR [rip+0x33c3]        # 0x5030
    1c6d:	48 8d 15 cc 23 00 00 	lea    rdx,[rip+0x23cc]        # 0x4040
    1c74:	48 8d 4c 24 30       	lea    rcx,[rsp+0x30]
    1c79:	41 c7 43 04 0f 00 00 	mov    DWORD PTR [r11+0x4],0xf
    1c80:	00 
    1c81:	ff 90 48 01 00 00    	call   QWORD PTR [rax+0x148]
    1c87:	33 c0                	xor    eax,eax
    1c89:	48 8b 5c 24 50       	mov    rbx,QWORD PTR [rsp+0x50]
    1c8e:	48 8b 74 24 58       	mov    rsi,QWORD PTR [rsp+0x58]
    1c93:	48 83 c4 40          	add    rsp,0x40
    1c97:	5f                   	pop    rdi
    1c98:	c3                   	ret
    1c99:	cc                   	int3
    1c9a:	cc                   	int3
    1c9b:	cc                   	int3
    1c9c:	48 8b c4             	mov    rax,rsp
    1c9f:	48 89 58 08          	mov    QWORD PTR [rax+0x8],rbx
    1ca3:	48 89 68 10          	mov    QWORD PTR [rax+0x10],rbp
    1ca7:	48 89 70 18          	mov    QWORD PTR [rax+0x18],rsi
    1cab:	48 89 78 20          	mov    QWORD PTR [rax+0x20],rdi
    1caf:	41 54                	push   r12
    1cb1:	48 83 ec 40          	sub    rsp,0x40
    1cb5:	48 83 3d bb 32 00 00 	cmp    QWORD PTR [rip+0x32bb],0x0        # 0x4f78
    1cbc:	00 
    1cbd:	41 8b e9             	mov    ebp,r9d
    1cc0:	45 8b e0             	mov    r12d,r8d
    1cc3:	8b fa                	mov    edi,edx
    1cc5:	75 0f                	jne    0x1cd6
    1cc7:	48 b8 02 00 00 00 00 	movabs rax,0xa000000000000002
    1cce:	00 00 a0 
    1cd1:	e9 21 01 00 00       	jmp    0x1df7
    1cd6:	40 80 ff 03          	cmp    dil,0x3
    1cda:	75 07                	jne    0x1ce3
    1cdc:	33 c0                	xor    eax,eax
    1cde:	e9 14 01 00 00       	jmp    0x1df7
    1ce3:	76 0f                	jbe    0x1cf4
    1ce5:	48 b8 02 00 00 00 00 	movabs rax,0x8000000000000002
    1cec:	00 00 80 
    1cef:	e9 03 01 00 00       	jmp    0x1df7
    1cf4:	48 8b 5c 24 78       	mov    rbx,QWORD PTR [rsp+0x78]
    1cf9:	48 85 db             	test   rbx,rbx
    1cfc:	74 0d                	je     0x1d0b
    1cfe:	0f b7 4b 02          	movzx  ecx,WORD PTR [rbx+0x2]
    1d02:	0f b7 03             	movzx  eax,WORD PTR [rbx]
    1d05:	8d 74 01 1c          	lea    esi,[rcx+rax*1+0x1c]
    1d09:	eb 05                	jmp    0x1d10
    1d0b:	be 30 00 00 00       	mov    esi,0x30
    1d10:	48 8b 05 19 33 00 00 	mov    rax,QWORD PTR [rip+0x3319]        # 0x5030
    1d17:	4c 8d 44 24 30       	lea    r8,[rsp+0x30]
    1d1c:	8b d6                	mov    edx,esi
    1d1e:	b9 04 00 00 00       	mov    ecx,0x4
    1d23:	ff 50 40             	call   QWORD PTR [rax+0x40]
    1d26:	4c 8b 5c 24 30       	mov    r11,QWORD PTR [rsp+0x30]
    1d2b:	41 89 3b             	mov    DWORD PTR [r11],edi
    1d2e:	48 8b 44 24 30       	mov    rax,QWORD PTR [rsp+0x30]
    1d33:	44 89 60 04          	mov    DWORD PTR [rax+0x4],r12d
    1d37:	48 8b 44 24 30       	mov    rax,QWORD PTR [rsp+0x30]
    1d3c:	89 68 08             	mov    DWORD PTR [rax+0x8],ebp
    1d3f:	48 8b 44 24 70       	mov    rax,QWORD PTR [rsp+0x70]
    1d44:	48 85 c0             	test   rax,rax
    1d47:	75 0a                	jne    0x1d53
    1d49:	f3 0f 6f 05 47 2c 00 	movdqu xmm0,XMMWORD PTR [rip+0x2c47]        # 0x4998
    1d50:	00 
    1d51:	eb 04                	jmp    0x1d57
    1d53:	f3 0f 6f 00          	movdqu xmm0,XMMWORD PTR [rax]
    1d57:	48 8b 44 24 30       	mov    rax,QWORD PTR [rsp+0x30]
    1d5c:	f3 0f 7f 40 0c       	movdqu XMMWORD PTR [rax+0xc],xmm0
    1d61:	48 85 db             	test   rbx,rbx
    1d64:	75 1e                	jne    0x1d84
    1d66:	48 8b 4c 24 30       	mov    rcx,QWORD PTR [rsp+0x30]
    1d6b:	48 8b 05 be 32 00 00 	mov    rax,QWORD PTR [rip+0x32be]        # 0x5030
    1d72:	8d 53 14             	lea    edx,[rbx+0x14]
    1d75:	48 83 c1 1c          	add    rcx,0x1c
    1d79:	45 33 c0             	xor    r8d,r8d
    1d7c:	ff 90 68 01 00 00    	call   QWORD PTR [rax+0x168]
    1d82:	eb 25                	jmp    0x1da9
    1d84:	0f b7 4b 02          	movzx  ecx,WORD PTR [rbx+0x2]
    1d88:	0f b7 03             	movzx  eax,WORD PTR [rbx]
    1d8b:	48 8b d3             	mov    rdx,rbx
    1d8e:	03 c8                	add    ecx,eax
    1d90:	48 8b 05 99 32 00 00 	mov    rax,QWORD PTR [rip+0x3299]        # 0x5030
    1d97:	4c 63 c1             	movsxd r8,ecx
    1d9a:	48 8b 4c 24 30       	mov    rcx,QWORD PTR [rsp+0x30]
    1d9f:	48 83 c1 1c          	add    rcx,0x1c
    1da3:	ff 90 60 01 00 00    	call   QWORD PTR [rax+0x160]
    1da9:	48 8d 0d 04 28 00 00 	lea    rcx,[rip+0x2804]        # 0x45b4
    1db0:	40 0f b6 c7          	movzx  eax,dil
    1db4:	89 74 24 28          	mov    DWORD PTR [rsp+0x28],esi
    1db8:	44 0f b6 4c 08 ff    	movzx  r9d,BYTE PTR [rax+rcx*1-0x1]
    1dbe:	48 8b 44 24 30       	mov    rax,QWORD PTR [rsp+0x30]
    1dc3:	4c 8d 05 66 22 00 00 	lea    r8,[rip+0x2266]        # 0x4030
    1dca:	48 89 44 24 20       	mov    QWORD PTR [rsp+0x20],rax
    1dcf:	48 8b 05 a2 31 00 00 	mov    rax,QWORD PTR [rip+0x31a2]        # 0x4f78
    1dd6:	48 8d 15 cb 2b 00 00 	lea    rdx,[rip+0x2bcb]        # 0x49a8
    1ddd:	48 8b c8             	mov    rcx,rax
    1de0:	ff 10                	call   QWORD PTR [rax]
    1de2:	48 8b 15 47 32 00 00 	mov    rdx,QWORD PTR [rip+0x3247]        # 0x5030
    1de9:	48 8b 4c 24 30       	mov    rcx,QWORD PTR [rsp+0x30]
    1dee:	48 8b d8             	mov    rbx,rax
    1df1:	ff 52 48             	call   QWORD PTR [rdx+0x48]
    1df4:	48 8b c3             	mov    rax,rbx
    1df7:	48 8b 5c 24 50       	mov    rbx,QWORD PTR [rsp+0x50]
    1dfc:	48 8b 6c 24 58       	mov    rbp,QWORD PTR [rsp+0x58]
    1e01:	48 8b 74 24 60       	mov    rsi,QWORD PTR [rsp+0x60]
    1e06:	48 8b 7c 24 68       	mov    rdi,QWORD PTR [rsp+0x68]
    1e0b:	48 83 c4 40          	add    rsp,0x40
    1e0f:	41 5c                	pop    r12
    1e11:	c3                   	ret
    1e12:	cc                   	int3
    1e13:	cc                   	int3
    1e14:	40 53                	rex push rbx
    1e16:	48 83 ec 20          	sub    rsp,0x20
    1e1a:	48 83 3d 56 31 00 00 	cmp    QWORD PTR [rip+0x3156],0x0        # 0x4f78
    1e21:	00 
    1e22:	48 8b d9             	mov    rbx,rcx
    1e25:	75 39                	jne    0x1e60
    1e27:	48 8b 05 02 32 00 00 	mov    rax,QWORD PTR [rip+0x3202]        # 0x5030
    1e2e:	4c 8d 05 43 31 00 00 	lea    r8,[rip+0x3143]        # 0x4f78
    1e35:	48 8d 0d 14 22 00 00 	lea    rcx,[rip+0x2214]        # 0x4050
    1e3c:	33 d2                	xor    edx,edx
    1e3e:	ff 90 40 01 00 00    	call   QWORD PTR [rax+0x140]
    1e44:	48 85 c0             	test   rax,rax
    1e47:	79 0a                	jns    0x1e53
    1e49:	48 83 25 27 31 00 00 	and    QWORD PTR [rip+0x3127],0x0        # 0x4f78
    1e50:	00 
    1e51:	eb 0d                	jmp    0x1e60
    1e53:	48 8b 05 d6 31 00 00 	mov    rax,QWORD PTR [rip+0x31d6]        # 0x5030
    1e5a:	48 8b cb             	mov    rcx,rbx
    1e5d:	ff 50 70             	call   QWORD PTR [rax+0x70]
    1e60:	48 83 c4 20          	add    rsp,0x20
    1e64:	5b                   	pop    rbx
    1e65:	c3                   	ret
    1e66:	cc                   	int3
    1e67:	cc                   	int3
    1e68:	40 53                	rex push rbx
    1e6a:	48 83 ec 30          	sub    rsp,0x30
    1e6e:	48 8d 44 24 58       	lea    rax,[rsp+0x58]
    1e73:	4c 8d 4c 24 50       	lea    r9,[rsp+0x50]
    1e78:	48 8d 15 95 ff ff ff 	lea    rdx,[rip+0xffffffffffffff95]        # 0x1e14
    1e7f:	48 8d 0d ca 21 00 00 	lea    rcx,[rip+0x21ca]        # 0x4050
    1e86:	45 33 c0             	xor    r8d,r8d
    1e89:	48 89 44 24 20       	mov    QWORD PTR [rsp+0x20],rax
    1e8e:	e8 d9 04 00 00       	call   0x236c
    1e93:	48 8b d8             	mov    rbx,rax
    1e96:	48 85 c0             	test   rax,rax
    1e99:	78 12                	js     0x1ead
    1e9b:	48 8b 05 8e 31 00 00 	mov    rax,QWORD PTR [rip+0x318e]        # 0x5030
    1ea2:	48 8b 4c 24 50       	mov    rcx,QWORD PTR [rsp+0x50]
    1ea7:	ff 50 68             	call   QWORD PTR [rax+0x68]
    1eaa:	48 8b c3             	mov    rax,rbx
    1ead:	48 83 c4 30          	add    rsp,0x30
    1eb1:	5b                   	pop    rbx
    1eb2:	c3                   	ret
    1eb3:	cc                   	int3
    1eb4:	48 83 ec 38          	sub    rsp,0x38
    1eb8:	8b 51 28             	mov    edx,DWORD PTR [rcx+0x28]
    1ebb:	4c 8d 49 3c          	lea    r9,[rcx+0x3c]
    1ebf:	33 c0                	xor    eax,eax
    1ec1:	41 38 01             	cmp    BYTE PTR [r9],al
    1ec4:	74 0a                	je     0x1ed0
    1ec6:	48 ff c0             	inc    rax
    1ec9:	42 80 3c 08 00       	cmp    BYTE PTR [rax+r9*1],0x0
    1ece:	75 f6                	jne    0x1ec6
    1ed0:	4a 8d 44 08 01       	lea    rax,[rax+r9*1+0x1]
    1ed5:	4c 8d 05 ec 2a 00 00 	lea    r8,[rip+0x2aec]        # 0x49c8
    1edc:	48 8d 0d 7d 31 00 00 	lea    rcx,[rip+0x317d]        # 0x5060
    1ee3:	48 89 44 24 28       	mov    QWORD PTR [rsp+0x28],rax
    1ee8:	89 54 24 20          	mov    DWORD PTR [rsp+0x20],edx
    1eec:	ba 00 08 00 00       	mov    edx,0x800
    1ef1:	e8 0e 0c 00 00       	call   0x2b04
    1ef6:	33 c0                	xor    eax,eax
    1ef8:	48 83 c4 38          	add    rsp,0x38
    1efc:	c3                   	ret
    1efd:	cc                   	int3
    1efe:	cc                   	int3
    1eff:	cc                   	int3
    1f00:	48 83 ec 38          	sub    rsp,0x38
    1f04:	8b d1                	mov    edx,ecx
    1f06:	0f b7 c1             	movzx  eax,cx
    1f09:	81 e1 00 00 00 ff    	and    ecx,0xff000000
    1f0f:	81 e2 00 00 ff 00    	and    edx,0xff0000
    1f15:	44 8b c9             	mov    r9d,ecx
    1f18:	89 44 24 28          	mov    DWORD PTR [rsp+0x28],eax
    1f1c:	89 54 24 20          	mov    DWORD PTR [rsp+0x20],edx
    1f20:	48 8d 0d 39 31 00 00 	lea    rcx,[rip+0x3139]        # 0x5060
    1f27:	4c 8d 05 b2 2a 00 00 	lea    r8,[rip+0x2ab2]        # 0x49e0
    1f2e:	ba 00 08 00 00       	mov    edx,0x800
    1f33:	e8 cc 0b 00 00       	call   0x2b04
    1f38:	33 c0                	xor    eax,eax
    1f3a:	48 83 c4 38          	add    rsp,0x38
    1f3e:	c3                   	ret
    1f3f:	cc                   	int3
    1f40:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
    1f45:	48 89 6c 24 10       	mov    QWORD PTR [rsp+0x10],rbp
    1f4a:	48 89 74 24 18       	mov    QWORD PTR [rsp+0x18],rsi
    1f4f:	57                   	push   rdi
    1f50:	41 54                	push   r12
    1f52:	41 55                	push   r13
    1f54:	48 83 ec 30          	sub    rsp,0x30
    1f58:	45 33 e4             	xor    r12d,r12d
    1f5b:	49 8b f8             	mov    rdi,r8
    1f5e:	8b da                	mov    ebx,edx
    1f60:	44 8b d9             	mov    r11d,ecx
    1f63:	41 0f b7 f4          	movzx  esi,r12w
    1f67:	4d 3b c4             	cmp    r8,r12
    1f6a:	0f 84 67 01 00 00    	je     0x20d7
    1f70:	45 8d 6c 24 10       	lea    r13d,[r12+0x10]
    1f75:	48 8d 15 94 20 00 00 	lea    rdx,[rip+0x2094]        # 0x4010
    1f7c:	48 8d 4f 04          	lea    rcx,[rdi+0x4]
    1f80:	4d 8b c5             	mov    r8,r13
    1f83:	e8 fc 04 00 00       	call   0x2484
    1f88:	49 3b c4             	cmp    rax,r12
    1f8b:	0f 85 84 00 00 00    	jne    0x2015
    1f91:	4c 8b 47 18          	mov    r8,QWORD PTR [rdi+0x18]
    1f95:	45 8d 5c 24 01       	lea    r11d,[r12+0x1]
    1f9a:	4c 8d 15 bf 30 00 00 	lea    r10,[rip+0x30bf]        # 0x5060
    1fa1:	4d 8b c8             	mov    r9,r8
    1fa4:	41 8d 54 24 02       	lea    edx,[r12+0x2]
    1fa9:	8b 47 14             	mov    eax,DWORD PTR [rdi+0x14]
    1fac:	41 3b c4             	cmp    eax,r12d
    1faf:	75 05                	jne    0x1fb6
    1fb1:	45 38 20             	cmp    BYTE PTR [r8],r12b
    1fb4:	75 0b                	jne    0x1fc1
    1fb6:	41 3b c3             	cmp    eax,r11d
    1fb9:	75 4e                	jne    0x2009
    1fbb:	66 45 39 21          	cmp    WORD PTR [r9],r12w
    1fbf:	74 48                	je     0x2009
    1fc1:	b9 ff 07 00 00       	mov    ecx,0x7ff
    1fc6:	66 3b f1             	cmp    si,cx
    1fc9:	73 3e                	jae    0x2009
    1fcb:	41 3b c4             	cmp    eax,r12d
    1fce:	75 13                	jne    0x1fe3
    1fd0:	41 8a 00             	mov    al,BYTE PTR [r8]
    1fd3:	0f b7 ce             	movzx  ecx,si
    1fd6:	66 41 03 f3          	add    si,r11w
    1fda:	42 88 04 11          	mov    BYTE PTR [rcx+r10*1],al
    1fde:	4d 03 c3             	add    r8,r11
    1fe1:	eb c6                	jmp    0x1fa9
    1fe3:	41 3b c3             	cmp    eax,r11d
    1fe6:	75 12                	jne    0x1ffa
    1fe8:	41 8a 01             	mov    al,BYTE PTR [r9]
    1feb:	0f b7 ce             	movzx  ecx,si
    1fee:	4c 03 ca             	add    r9,rdx
    1ff1:	42 88 04 11          	mov    BYTE PTR [rcx+r10*1],al
    1ff5:	66 03 f2             	add    si,dx
    1ff8:	eb af                	jmp    0x1fa9
    1ffa:	48 b8 03 00 00 00 00 	movabs rax,0x8000000000000003
    2001:	00 00 80 
    2004:	e9 e0 00 00 00       	jmp    0x20e9
    2009:	0f b7 c6             	movzx  eax,si
    200c:	46 88 24 10          	mov    BYTE PTR [rax+r10*1],r12b
    2010:	e9 d2 00 00 00       	jmp    0x20e7
    2015:	48 8d 15 04 20 00 00 	lea    rdx,[rip+0x2004]        # 0x4020
    201c:	48 8d 4f 04          	lea    rcx,[rdi+0x4]
    2020:	4d 8b c5             	mov    r8,r13
    2023:	e8 5c 04 00 00       	call   0x2484
    2028:	49 3b c4             	cmp    rax,r12
    202b:	75 32                	jne    0x205f
    202d:	48 8d 47 18          	lea    rax,[rdi+0x18]
    2031:	48 8d 0d 28 30 00 00 	lea    rcx,[rip+0x3028]        # 0x5060
    2038:	45 33 c0             	xor    r8d,r8d
    203b:	48 89 44 24 28       	mov    QWORD PTR [rsp+0x28],rax
    2040:	4c 8d 48 60          	lea    r9,[rax+0x60]
    2044:	48 8b 05 05 30 00 00 	mov    rax,QWORD PTR [rip+0x3005]        # 0x5050
    204b:	ba 00 08 00 00       	mov    edx,0x800
    2050:	48 89 44 24 20       	mov    QWORD PTR [rsp+0x20],rax
    2055:	e8 2a 0b 00 00       	call   0x2b84
    205a:	e9 88 00 00 00       	jmp    0x20e7
    205f:	48 8d 15 9a 1f 00 00 	lea    rdx,[rip+0x1f9a]        # 0x4000
    2066:	48 8d 4f 04          	lea    rcx,[rdi+0x4]
    206a:	4d 8b c5             	mov    r8,r13
    206d:	e8 12 04 00 00       	call   0x2484
    2072:	49 3b c4             	cmp    rax,r12
    2075:	75 2c                	jne    0x20a3
    2077:	41 0f b6 cb          	movzx  ecx,r11b
    207b:	ba 02 00 00 00       	mov    edx,0x2
    2080:	3b ca                	cmp    ecx,edx
    2082:	75 63                	jne    0x20e7
    2084:	41 81 e3 00 00 00 ff 	and    r11d,0xff000000
    208b:	41 81 fb 00 00 00 90 	cmp    r11d,0x90000000
    2092:	75 0b                	jne    0x209f
    2094:	66 83 fb 07          	cmp    bx,0x7
    2098:	75 05                	jne    0x209f
    209a:	48 8b cf             	mov    rcx,rdi
    209d:	eb 20                	jmp    0x20bf
    209f:	3b ca                	cmp    ecx,edx
    20a1:	eb 3b                	jmp    0x20de
    20a3:	48 8d 15 16 28 00 00 	lea    rdx,[rip+0x2816]        # 0x48c0
    20aa:	48 8d 4f 04          	lea    rcx,[rdi+0x4]
    20ae:	4d 8b c5             	mov    r8,r13
    20b1:	e8 ce 03 00 00       	call   0x2484
    20b6:	49 3b c4             	cmp    rax,r12
    20b9:	75 12                	jne    0x20cd
    20bb:	48 8d 4f 14          	lea    rcx,[rdi+0x14]
    20bf:	48 8d 15 9a 2f 00 00 	lea    rdx,[rip+0x2f9a]        # 0x5060
    20c6:	e8 e9 fd ff ff       	call   0x1eb4
    20cb:	eb 1a                	jmp    0x20e7
    20cd:	ba 02 00 00 00       	mov    edx,0x2
    20d2:	44 3a da             	cmp    r11b,dl
    20d5:	eb 07                	jmp    0x20de
    20d7:	ba 02 00 00 00       	mov    edx,0x2
    20dc:	3a ca                	cmp    cl,dl
    20de:	75 07                	jne    0x20e7
    20e0:	8b cb                	mov    ecx,ebx
    20e2:	e8 19 fe ff ff       	call   0x1f00
    20e7:	33 c0                	xor    eax,eax
    20e9:	48 8b 5c 24 50       	mov    rbx,QWORD PTR [rsp+0x50]
    20ee:	48 8b 6c 24 58       	mov    rbp,QWORD PTR [rsp+0x58]
    20f3:	48 8b 74 24 60       	mov    rsi,QWORD PTR [rsp+0x60]
    20f8:	48 83 c4 30          	add    rsp,0x30
    20fc:	41 5d                	pop    r13
    20fe:	41 5c                	pop    r12
    2100:	5f                   	pop    rdi
    2101:	c3                   	ret
    2102:	cc                   	int3
    2103:	cc                   	int3
    2104:	40 53                	rex push rbx
    2106:	48 83 ec 20          	sub    rsp,0x20
    210a:	48 8b 05 27 2e 00 00 	mov    rax,QWORD PTR [rip+0x2e27]        # 0x4f38
    2111:	33 db                	xor    ebx,ebx
    2113:	eb 19                	jmp    0x212e
    2115:	48 8d 15 44 2f 00 00 	lea    rdx,[rip+0x2f44]        # 0x5060
    211c:	33 c9                	xor    ecx,ecx
    211e:	ff d0                	call   rax
    2120:	48 8d 05 11 2e 00 00 	lea    rax,[rip+0x2e11]        # 0x4f38
    2127:	48 ff c3             	inc    rbx
    212a:	48 8b 04 d8          	mov    rax,QWORD PTR [rax+rbx*8]
    212e:	48 85 c0             	test   rax,rax
    2131:	75 e2                	jne    0x2115
    2133:	48 83 c4 20          	add    rsp,0x20
    2137:	5b                   	pop    rbx
    2138:	c3                   	ret
    2139:	cc                   	int3
    213a:	cc                   	int3
    213b:	cc                   	int3
    213c:	b0 01                	mov    al,0x1
    213e:	c3                   	ret
    213f:	cc                   	int3
    2140:	8a ca                	mov    cl,dl
    2142:	e9 f9 19 00 00       	jmp    0x3b40
    2147:	cc                   	int3
    2148:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
    214d:	48 89 6c 24 10       	mov    QWORD PTR [rsp+0x10],rbp
    2152:	48 89 74 24 18       	mov    QWORD PTR [rsp+0x18],rsi
    2157:	57                   	push   rdi
    2158:	48 83 ec 20          	sub    rsp,0x20
    215c:	0f b6 c2             	movzx  eax,dl
    215f:	48 8b f1             	mov    rsi,rcx
    2162:	ff c8                	dec    eax
    2164:	83 f8 02             	cmp    eax,0x2
    2167:	73 4d                	jae    0x21b6
    2169:	48 8d 2d 90 de ff ff 	lea    rbp,[rip+0xffffffffffffde90]        # 0x0
    2170:	48 8b 8c c5 d0 48 00 	mov    rcx,QWORD PTR [rbp+rax*8+0x48d0]
    2177:	00 
    2178:	eb 09                	jmp    0x2183
    217a:	41 3b c0             	cmp    eax,r8d
    217d:	74 1b                	je     0x219a
    217f:	48 83 c1 08          	add    rcx,0x8
    2183:	8b 01                	mov    eax,DWORD PTR [rcx]
    2185:	85 c0                	test   eax,eax
    2187:	75 f1                	jne    0x217a
    2189:	32 db                	xor    bl,bl
    218b:	84 db                	test   bl,bl
    218d:	74 27                	je     0x21b6
    218f:	48 8b 05 aa 27 00 00 	mov    rax,QWORD PTR [rip+0x27aa]        # 0x4940
    2196:	33 ff                	xor    edi,edi
    2198:	eb 17                	jmp    0x21b1
    219a:	8a 59 04             	mov    bl,BYTE PTR [rcx+0x4]
    219d:	eb ec                	jmp    0x218b
    219f:	8a d3                	mov    dl,bl
    21a1:	48 8b ce             	mov    rcx,rsi
    21a4:	ff d0                	call   rax
    21a6:	48 8b 84 fd 48 49 00 	mov    rax,QWORD PTR [rbp+rdi*8+0x4948]
    21ad:	00 
    21ae:	48 ff c7             	inc    rdi
    21b1:	48 85 c0             	test   rax,rax
    21b4:	75 e9                	jne    0x219f
    21b6:	48 8b 5c 24 30       	mov    rbx,QWORD PTR [rsp+0x30]
    21bb:	48 8b 6c 24 38       	mov    rbp,QWORD PTR [rsp+0x38]
    21c0:	48 8b 74 24 40       	mov    rsi,QWORD PTR [rsp+0x40]
    21c5:	33 c0                	xor    eax,eax
    21c7:	48 83 c4 20          	add    rsp,0x20
    21cb:	5f                   	pop    rdi
    21cc:	c3                   	ret
    21cd:	cc                   	int3
    21ce:	cc                   	int3
    21cf:	cc                   	int3
    21d0:	48 83 25 f0 2d 00 00 	and    QWORD PTR [rip+0x2df0],0x0        # 0x4fc8
    21d7:	00 
    21d8:	c3                   	ret
    21d9:	cc                   	int3
    21da:	cc                   	int3
    21db:	cc                   	int3
    21dc:	48 83 ec 28          	sub    rsp,0x28
    21e0:	48 83 3d d8 2d 00 00 	cmp    QWORD PTR [rip+0x2dd8],0x0        # 0x4fc0
    21e7:	00 
    21e8:	74 13                	je     0x21fd
    21ea:	48 8b 05 df 2d 00 00 	mov    rax,QWORD PTR [rip+0x2ddf]        # 0x4fd0
    21f1:	48 8d 15 c8 2d 00 00 	lea    rdx,[rip+0x2dc8]        # 0x4fc0
    21f8:	33 c9                	xor    ecx,ecx
    21fa:	ff 50 40             	call   QWORD PTR [rax+0x40]
    21fd:	48 83 c4 28          	add    rsp,0x28
    2201:	c3                   	ret
    2202:	cc                   	int3
    2203:	cc                   	int3
    2204:	48 83 ec 28          	sub    rsp,0x28
    2208:	33 c0                	xor    eax,eax
    220a:	38 05 05 2d 00 00    	cmp    BYTE PTR [rip+0x2d05],al        # 0x4f15
    2210:	74 42                	je     0x2254
    2212:	48 39 05 df 2d 00 00 	cmp    QWORD PTR [rip+0x2ddf],rax        # 0x4ff8
    2219:	75 67                	jne    0x2282
    221b:	38 05 f2 2c 00 00    	cmp    BYTE PTR [rip+0x2cf2],al        # 0x4f13
    2221:	75 25                	jne    0x2248
    2223:	4c 8b 0d 16 2e 00 00 	mov    r9,QWORD PTR [rip+0x2e16]        # 0x5040
    222a:	4c 3b c8             	cmp    r9,rax
    222d:	74 19                	je     0x2248
    222f:	4c 8d 05 c2 2d 00 00 	lea    r8,[rip+0x2dc2]        # 0x4ff8
    2236:	48 8d 0d bb 23 00 00 	lea    rcx,[rip+0x23bb]        # 0x45f8
    223d:	33 d2                	xor    edx,edx
    223f:	41 ff 91 d0 00 00 00 	call   QWORD PTR [r9+0xd0]
    2246:	eb 3a                	jmp    0x2282
    2248:	48 b8 03 00 00 00 00 	movabs rax,0x8000000000000003
    224f:	00 00 80 
    2252:	eb 2e                	jmp    0x2282
    2254:	48 39 05 8d 2d 00 00 	cmp    QWORD PTR [rip+0x2d8d],rax        # 0x4fe8
    225b:	75 25                	jne    0x2282
    225d:	38 05 b0 2c 00 00    	cmp    BYTE PTR [rip+0x2cb0],al        # 0x4f13
    2263:	75 e3                	jne    0x2248
    2265:	48 8b 05 c4 2d 00 00 	mov    rax,QWORD PTR [rip+0x2dc4]        # 0x5030
    226c:	4c 8d 05 75 2d 00 00 	lea    r8,[rip+0x2d75]        # 0x4fe8
    2273:	48 8d 0d 9e 23 00 00 	lea    rcx,[rip+0x239e]        # 0x4618
    227a:	33 d2                	xor    edx,edx
    227c:	ff 90 40 01 00 00    	call   QWORD PTR [rax+0x140]
    2282:	48 83 c4 28          	add    rsp,0x28
    2286:	c3                   	ret
    2287:	cc                   	int3
    2288:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
    228d:	57                   	push   rdi
    228e:	48 83 ec 20          	sub    rsp,0x20
    2292:	33 ff                	xor    edi,edi
    2294:	40 38 3d 7a 2c 00 00 	cmp    BYTE PTR [rip+0x2c7a],dil        # 0x4f15
    229b:	74 52                	je     0x22ef
    229d:	48 39 3d 5c 2d 00 00 	cmp    QWORD PTR [rip+0x2d5c],rdi        # 0x5000
    22a4:	74 07                	je     0x22ad
    22a6:	33 c0                	xor    eax,eax
    22a8:	e9 b1 00 00 00       	jmp    0x235e
    22ad:	48 8b 05 8c 2d 00 00 	mov    rax,QWORD PTR [rip+0x2d8c]        # 0x5040
    22b4:	48 3b c7             	cmp    rax,rdi
    22b7:	75 0f                	jne    0x22c8
    22b9:	48 b8 03 00 00 00 00 	movabs rax,0x8000000000000003
    22c0:	00 00 80 
    22c3:	e9 96 00 00 00       	jmp    0x235e
    22c8:	4c 8d 05 31 2d 00 00 	lea    r8,[rip+0x2d31]        # 0x5000
    22cf:	48 8d 0d 9a 1d 00 00 	lea    rcx,[rip+0x1d9a]        # 0x4070
    22d6:	33 d2                	xor    edx,edx
    22d8:	ff 90 d0 00 00 00    	call   QWORD PTR [rax+0xd0]
    22de:	48 3b c7             	cmp    rax,rdi
    22e1:	4c 8b d8             	mov    r11,rax
    22e4:	7d 75                	jge    0x235b
    22e6:	48 89 3d 13 2d 00 00 	mov    QWORD PTR [rip+0x2d13],rdi        # 0x5000
    22ed:	eb 6c                	jmp    0x235b
    22ef:	48 39 3d fa 2c 00 00 	cmp    QWORD PTR [rip+0x2cfa],rdi        # 0x4ff0
    22f6:	75 ae                	jne    0x22a6
    22f8:	80 3d 14 2c 00 00 01 	cmp    BYTE PTR [rip+0x2c14],0x1        # 0x4f13
    22ff:	74 b8                	je     0x22b9
    2301:	48 8b 05 28 2d 00 00 	mov    rax,QWORD PTR [rip+0x2d28]        # 0x5030
    2308:	b9 1f 00 00 00       	mov    ecx,0x1f
    230d:	ff 50 18             	call   QWORD PTR [rax+0x18]
    2310:	48 8b 15 19 2d 00 00 	mov    rdx,QWORD PTR [rip+0x2d19]        # 0x5030
    2317:	48 8b c8             	mov    rcx,rax
    231a:	48 8b d8             	mov    rbx,rax
    231d:	ff 52 20             	call   QWORD PTR [rdx+0x20]
    2320:	48 83 fb 10          	cmp    rbx,0x10
    2324:	77 93                	ja     0x22b9
    2326:	48 8b 05 03 2d 00 00 	mov    rax,QWORD PTR [rip+0x2d03]        # 0x5030
    232d:	4c 8d 05 bc 2c 00 00 	lea    r8,[rip+0x2cbc]        # 0x4ff0
    2334:	48 8d 0d 25 1d 00 00 	lea    rcx,[rip+0x1d25]        # 0x4060
    233b:	33 d2                	xor    edx,edx
    233d:	ff 90 40 01 00 00    	call   QWORD PTR [rax+0x140]
    2343:	4c 8b d8             	mov    r11,rax
    2346:	48 8b 05 a3 2c 00 00 	mov    rax,QWORD PTR [rip+0x2ca3]        # 0x4ff0
    234d:	4c 3b df             	cmp    r11,rdi
    2350:	48 0f 4c c7          	cmovl  rax,rdi
    2354:	48 89 05 95 2c 00 00 	mov    QWORD PTR [rip+0x2c95],rax        # 0x4ff0
    235b:	49 8b c3             	mov    rax,r11
    235e:	48 8b 5c 24 30       	mov    rbx,QWORD PTR [rsp+0x30]
    2363:	48 83 c4 20          	add    rsp,0x20
    2367:	5f                   	pop    rdi
    2368:	c3                   	ret
    2369:	cc                   	int3
    236a:	cc                   	int3
    236b:	cc                   	int3
    236c:	40 53                	rex push rbx
    236e:	48 83 ec 30          	sub    rsp,0x30
    2372:	48 8b 05 b7 2c 00 00 	mov    rax,QWORD PTR [rip+0x2cb7]        # 0x5030
    2379:	49 8b d9             	mov    rbx,r9
    237c:	45 33 c9             	xor    r9d,r9d
    237f:	4c 8d 05 8e fa ff ff 	lea    r8,[rip+0xfffffffffffffa8e]        # 0x1e14
    2386:	41 8d 51 08          	lea    edx,[r9+0x8]
    238a:	b9 00 02 00 00       	mov    ecx,0x200
    238f:	48 89 5c 24 20       	mov    QWORD PTR [rsp+0x20],rbx
    2394:	ff 50 50             	call   QWORD PTR [rax+0x50]
    2397:	48 85 c0             	test   rax,rax
    239a:	78 1c                	js     0x23b8
    239c:	48 8b 05 8d 2c 00 00 	mov    rax,QWORD PTR [rip+0x2c8d]        # 0x5030
    23a3:	4c 8b 44 24 60       	mov    r8,QWORD PTR [rsp+0x60]
    23a8:	48 8b 13             	mov    rdx,QWORD PTR [rbx]
    23ab:	48 8d 0d 9e 1c 00 00 	lea    rcx,[rip+0x1c9e]        # 0x4050
    23b2:	ff 90 a8 00 00 00    	call   QWORD PTR [rax+0xa8]
    23b8:	48 83 c4 30          	add    rsp,0x30
    23bc:	5b                   	pop    rbx
    23bd:	c3                   	ret
    23be:	cc                   	int3
    23bf:	cc                   	int3
    23c0:	48 83 ec 28          	sub    rsp,0x28
    23c4:	48 8b c2             	mov    rax,rdx
    23c7:	c6 05 45 2b 00 00 01 	mov    BYTE PTR [rip+0x2b45],0x1        # 0x4f13
    23ce:	48 85 d2             	test   rdx,rdx
    23d1:	74 04                	je     0x23d7
    23d3:	33 d2                	xor    edx,edx
    23d5:	ff d0                	call   rax
    23d7:	83 2d 36 2c 00 00 01 	sub    DWORD PTR [rip+0x2c36],0x1        # 0x5014
    23de:	75 16                	jne    0x23f6
    23e0:	48 8b 05 51 2c 00 00 	mov    rax,QWORD PTR [rip+0x2c51]        # 0x5038
    23e7:	48 83 25 41 2c 00 00 	and    QWORD PTR [rip+0x2c41],0x0        # 0x5030
    23ee:	00 
    23ef:	48 89 05 22 2c 00 00 	mov    QWORD PTR [rip+0x2c22],rax        # 0x5018
    23f6:	48 83 c4 28          	add    rsp,0x28
    23fa:	c3                   	ret
    23fb:	cc                   	int3
    23fc:	48 83 ec 28          	sub    rsp,0x28
    2400:	48 8b c2             	mov    rax,rdx
    2403:	c6 05 0a 2b 00 00 01 	mov    BYTE PTR [rip+0x2b0a],0x1        # 0x4f14
    240a:	48 85 d2             	test   rdx,rdx
    240d:	74 04                	je     0x2413
    240f:	33 d2                	xor    edx,edx
    2411:	ff d0                	call   rax
    2413:	83 2d f6 2b 00 00 01 	sub    DWORD PTR [rip+0x2bf6],0x1        # 0x5010
    241a:	75 60                	jne    0x247c
    241c:	48 8b 05 f5 2b 00 00 	mov    rax,QWORD PTR [rip+0x2bf5]        # 0x5018
    2423:	48 8d 15 fe 2b 00 00 	lea    rdx,[rip+0x2bfe]        # 0x5028
    242a:	33 c9                	xor    ecx,ecx
    242c:	ff 50 40             	call   QWORD PTR [rax+0x40]
    242f:	48 8b 05 e2 2b 00 00 	mov    rax,QWORD PTR [rip+0x2be2]        # 0x5018
    2436:	48 8d 15 fb 2b 00 00 	lea    rdx,[rip+0x2bfb]        # 0x5038
    243d:	33 c9                	xor    ecx,ecx
    243f:	ff 50 40             	call   QWORD PTR [rax+0x40]
    2442:	48 83 3d 9e 2b 00 00 	cmp    QWORD PTR [rip+0x2b9e],0x0        # 0x4fe8
    2449:	00 
    244a:	74 13                	je     0x245f
    244c:	48 8b 05 c5 2b 00 00 	mov    rax,QWORD PTR [rip+0x2bc5]        # 0x5018
    2453:	48 8d 15 8e 2b 00 00 	lea    rdx,[rip+0x2b8e]        # 0x4fe8
    245a:	33 c9                	xor    ecx,ecx
    245c:	ff 50 40             	call   QWORD PTR [rax+0x40]
    245f:	48 83 3d 89 2b 00 00 	cmp    QWORD PTR [rip+0x2b89],0x0        # 0x4ff0
    2466:	00 
    2467:	74 13                	je     0x247c
    2469:	48 8b 05 a8 2b 00 00 	mov    rax,QWORD PTR [rip+0x2ba8]        # 0x5018
    2470:	48 8d 15 79 2b 00 00 	lea    rdx,[rip+0x2b79]        # 0x4ff0
    2477:	33 c9                	xor    ecx,ecx
    2479:	ff 50 40             	call   QWORD PTR [rax+0x40]
    247c:	48 83 c4 28          	add    rsp,0x28
    2480:	c3                   	ret
    2481:	cc                   	int3
    2482:	cc                   	int3
    2483:	cc                   	int3
    2484:	4c 8b d1             	mov    r10,rcx
    2487:	4c 8d 49 10          	lea    r9,[rcx+0x10]
    248b:	41 83 e2 07          	and    r10d,0x7
    248f:	74 28                	je     0x24b9
    2491:	48 8b c2             	mov    rax,rdx
    2494:	83 e0 07             	and    eax,0x7
    2497:	4c 3b d0             	cmp    r10,rax
    249a:	75 1d                	jne    0x24b9
    249c:	41 b8 08 00 00 00    	mov    r8d,0x8
    24a2:	4d 2b c2             	sub    r8,r10
    24a5:	74 12                	je     0x24b9
    24a7:	8a 02                	mov    al,BYTE PTR [rdx]
    24a9:	38 01                	cmp    BYTE PTR [rcx],al
    24ab:	75 0c                	jne    0x24b9
    24ad:	48 ff c1             	inc    rcx
    24b0:	48 ff c2             	inc    rdx
    24b3:	49 83 e8 01          	sub    r8,0x1
    24b7:	75 ee                	jne    0x24a7
    24b9:	4d 8d 41 f8          	lea    r8,[r9-0x8]
    24bd:	eb 10                	jmp    0x24cf
    24bf:	48 8b 02             	mov    rax,QWORD PTR [rdx]
    24c2:	48 39 01             	cmp    QWORD PTR [rcx],rax
    24c5:	75 1b                	jne    0x24e2
    24c7:	48 83 c1 08          	add    rcx,0x8
    24cb:	48 83 c2 08          	add    rdx,0x8
    24cf:	49 3b c8             	cmp    rcx,r8
    24d2:	76 eb                	jbe    0x24bf
    24d4:	eb 0c                	jmp    0x24e2
    24d6:	8a 02                	mov    al,BYTE PTR [rdx]
    24d8:	38 01                	cmp    BYTE PTR [rcx],al
    24da:	75 0e                	jne    0x24ea
    24dc:	48 ff c1             	inc    rcx
    24df:	48 ff c2             	inc    rdx
    24e2:	49 3b c9             	cmp    rcx,r9
    24e5:	72 ef                	jb     0x24d6
    24e7:	33 c0                	xor    eax,eax
    24e9:	c3                   	ret
    24ea:	0f be 02             	movsx  eax,BYTE PTR [rdx]
    24ed:	0f be 09             	movsx  ecx,BYTE PTR [rcx]
    24f0:	2b c8                	sub    ecx,eax
    24f2:	48 63 c1             	movsxd rax,ecx
    24f5:	c3                   	ret
    24f6:	cc                   	int3
    24f7:	cc                   	int3
    24f8:	48 8b c1             	mov    rax,rcx
    24fb:	44 8b d9             	mov    r11d,ecx
    24fe:	4c 8b d2             	mov    r10,rdx
    2501:	48 f7 d8             	neg    rax
    2504:	45 84 c9             	test   r9b,r9b
    2507:	4c 0f 45 d9          	cmovne r11,rcx
    250b:	41 83 f8 0a          	cmp    r8d,0xa
    250f:	4c 0f 44 d8          	cmove  r11,rax
    2513:	48 85 c9             	test   rcx,rcx
    2516:	4c 0f 49 d9          	cmovns r11,rcx
    251a:	4d 85 db             	test   r11,r11
    251d:	74 29                	je     0x2548
    251f:	4d 63 c8             	movsxd r9,r8d
    2522:	33 d2                	xor    edx,edx
    2524:	49 8b c3             	mov    rax,r11
    2527:	49 f7 f1             	div    r9
    252a:	4c 8b d8             	mov    r11,rax
    252d:	48 83 fa 0a          	cmp    rdx,0xa
    2531:	73 05                	jae    0x2538
    2533:	80 c2 30             	add    dl,0x30
    2536:	eb 03                	jmp    0x253b
    2538:	80 c2 57             	add    dl,0x57
    253b:	41 88 12             	mov    BYTE PTR [r10],dl
    253e:	49 ff c2             	inc    r10
    2541:	48 85 c0             	test   rax,rax
    2544:	75 dc                	jne    0x2522
    2546:	eb 06                	jmp    0x254e
    2548:	c6 02 30             	mov    BYTE PTR [rdx],0x30
    254b:	49 ff c2             	inc    r10
    254e:	41 83 f8 0a          	cmp    r8d,0xa
    2552:	75 0c                	jne    0x2560
    2554:	48 85 c9             	test   rcx,rcx
    2557:	79 07                	jns    0x2560
    2559:	41 c6 02 2d          	mov    BYTE PTR [r10],0x2d
    255d:	49 ff c2             	inc    r10
    2560:	41 c6 02 00          	mov    BYTE PTR [r10],0x0
    2564:	49 8d 42 ff          	lea    rax,[r10-0x1]
    2568:	c3                   	ret
    2569:	cc                   	int3
    256a:	cc                   	int3
    256b:	cc                   	int3
    256c:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
    2571:	bb 01 00 00 00       	mov    ebx,0x1
    2576:	45 32 d2             	xor    r10b,r10b
    2579:	4c 8b da             	mov    r11,rdx
    257c:	44 8a cb             	mov    r9b,bl
    257f:	45 33 c0             	xor    r8d,r8d
    2582:	80 39 20             	cmp    BYTE PTR [rcx],0x20
    2585:	74 05                	je     0x258c
    2587:	80 39 09             	cmp    BYTE PTR [rcx],0x9
    258a:	75 05                	jne    0x2591
    258c:	48 03 cb             	add    rcx,rbx
    258f:	eb f1                	jmp    0x2582
    2591:	8a 01                	mov    al,BYTE PTR [rcx]
    2593:	84 c0                	test   al,al
    2595:	75 0a                	jne    0x25a1
    2597:	48 89 0a             	mov    QWORD PTR [rdx],rcx
    259a:	33 c0                	xor    eax,eax
    259c:	e9 8a 00 00 00       	jmp    0x262b
    25a1:	3c 2d                	cmp    al,0x2d
    25a3:	75 06                	jne    0x25ab
    25a5:	41 b1 ff             	mov    r9b,0xff
    25a8:	48 03 cb             	add    rcx,rbx
    25ab:	80 39 2b             	cmp    BYTE PTR [rcx],0x2b
    25ae:	75 03                	jne    0x25b3
    25b0:	48 03 cb             	add    rcx,rbx
    25b3:	8a 01                	mov    al,BYTE PTR [rcx]
    25b5:	3c 30                	cmp    al,0x30
    25b7:	7c 08                	jl     0x25c1
    25b9:	3c 39                	cmp    al,0x39
    25bb:	7f 04                	jg     0x25c1
    25bd:	2c 30                	sub    al,0x30
    25bf:	eb 13                	jmp    0x25d4
    25c1:	8a d0                	mov    dl,al
    25c3:	80 e2 df             	and    dl,0xdf
    25c6:	80 fa 41             	cmp    dl,0x41
    25c9:	72 3d                	jb     0x2608
    25cb:	80 fa 5a             	cmp    dl,0x5a
    25ce:	77 38                	ja     0x2608
    25d0:	24 df                	and    al,0xdf
    25d2:	2c 37                	sub    al,0x37
    25d4:	0f be d0             	movsx  edx,al
    25d7:	83 fa 0a             	cmp    edx,0xa
    25da:	7d 2c                	jge    0x2608
    25dc:	43 8d 04 80          	lea    eax,[r8+r8*4]
    25e0:	44 8d 04 42          	lea    r8d,[rdx+rax*2]
    25e4:	44 3a cb             	cmp    r9b,bl
    25e7:	75 0e                	jne    0x25f7
    25e9:	41 81 f8 00 00 00 80 	cmp    r8d,0x80000000
    25f0:	72 be                	jb     0x25b0
    25f2:	44 8a d3             	mov    r10b,bl
    25f5:	eb b9                	jmp    0x25b0
    25f7:	45 0f b6 d2          	movzx  r10d,r10b
    25fb:	41 81 f8 00 00 00 80 	cmp    r8d,0x80000000
    2602:	44 0f 47 d3          	cmova  r10d,ebx
    2606:	eb a8                	jmp    0x25b0
    2608:	49 89 0b             	mov    QWORD PTR [r11],rcx
    260b:	45 84 d2             	test   r10b,r10b
    260e:	74 13                	je     0x2623
    2610:	b8 00 00 00 80       	mov    eax,0x80000000
    2615:	41 b8 ff ff ff 7f    	mov    r8d,0x7fffffff
    261b:	41 80 f9 ff          	cmp    r9b,0xff
    261f:	44 0f 44 c0          	cmove  r8d,eax
    2623:	41 0f be c1          	movsx  eax,r9b
    2627:	41 0f af c0          	imul   eax,r8d
    262b:	48 8b 5c 24 08       	mov    rbx,QWORD PTR [rsp+0x8]
    2630:	c3                   	ret
    2631:	cc                   	int3
    2632:	cc                   	int3
    2633:	cc                   	int3
    2634:	48 85 c9             	test   rcx,rcx
    2637:	75 08                	jne    0x2641
    2639:	48 8d 05 08 24 00 00 	lea    rax,[rip+0x2408]        # 0x4a48
    2640:	c3                   	ret
    2641:	48 b8 00 00 00 00 00 	movabs rax,0x8000000000000000
    2648:	00 00 80 
    264b:	48 85 c8             	test   rax,rcx
    264e:	75 47                	jne    0x2697
    2650:	48 ba 00 00 00 00 00 	movabs rdx,0x2000000000000000
    2657:	00 00 20 
    265a:	48 8b c1             	mov    rax,rcx
    265d:	48 23 c2             	and    rax,rdx
    2660:	48 3b c2             	cmp    rax,rdx
    2663:	75 18                	jne    0x267d
    2665:	48 83 f9 02          	cmp    rcx,0x2
    2669:	72 03                	jb     0x266e
    266b:	33 c0                	xor    eax,eax
    266d:	c3                   	ret
    266e:	48 6b c9 23          	imul   rcx,rcx,0x23
    2672:	48 8d 05 e7 1e 00 00 	lea    rax,[rip+0x1ee7]        # 0x4560
    2679:	48 03 c1             	add    rax,rcx
    267c:	c3                   	ret
    267d:	48 83 f9 04          	cmp    rcx,0x4
    2681:	77 e8                	ja     0x266b
    2683:	48 6b c9 1a          	imul   rcx,rcx,0x1a
    2687:	48 8d 05 72 d9 ff ff 	lea    rax,[rip+0xffffffffffffd972]        # 0x0
    268e:	48 8d 84 01 d6 44 00 	lea    rax,[rcx+rax*1+0x44d6]
    2695:	00 
    2696:	c3                   	ret
    2697:	48 b8 ff ff ff ff ff 	movabs rax,0x1fffffffffffffff
    269e:	ff ff 1f 
    26a1:	49 b8 00 00 00 00 00 	movabs r8,0xa000000000000000
    26a8:	00 00 a0 
    26ab:	48 8b d1             	mov    rdx,rcx
    26ae:	48 23 d0             	and    rdx,rax
    26b1:	48 8b c1             	mov    rax,rcx
    26b4:	49 23 c0             	and    rax,r8
    26b7:	49 3b c0             	cmp    rax,r8
    26ba:	75 15                	jne    0x26d1
    26bc:	48 83 fa 03          	cmp    rdx,0x3
    26c0:	73 a9                	jae    0x266b
    26c2:	48 6b d2 19          	imul   rdx,rdx,0x19
    26c6:	48 8d 05 93 1d 00 00 	lea    rax,[rip+0x1d93]        # 0x4460
    26cd:	48 03 c2             	add    rax,rdx
    26d0:	c3                   	ret
    26d1:	48 b8 00 00 00 00 00 	movabs rax,0xc000000000000000
    26d8:	00 00 c0 
    26db:	48 23 c8             	and    rcx,rax
    26de:	48 3b c8             	cmp    rcx,rax
    26e1:	75 1a                	jne    0x26fd
    26e3:	48 83 fa 02          	cmp    rdx,0x2
    26e7:	77 82                	ja     0x266b
    26e9:	48 6b d2 19          	imul   rdx,rdx,0x19
    26ed:	48 8d 05 0c d9 ff ff 	lea    rax,[rip+0xffffffffffffd90c]        # 0x0
    26f4:	48 8d 84 02 97 44 00 	lea    rax,[rdx+rax*1+0x4497]
    26fb:	00 
    26fc:	c3                   	ret
    26fd:	48 83 fa 1e          	cmp    rdx,0x1e
    2701:	0f 87 64 ff ff ff    	ja     0x266b
    2707:	48 6b d2 19          	imul   rdx,rdx,0x19
    270b:	48 8d 05 ee d8 ff ff 	lea    rax,[rip+0xffffffffffffd8ee]        # 0x0
    2712:	48 8d 84 02 07 41 00 	lea    rax,[rdx+rax*1+0x4107]
    2719:	00 
    271a:	c3                   	ret
    271b:	cc                   	int3
    271c:	48 89 5c 24 10       	mov    QWORD PTR [rsp+0x10],rbx
    2721:	48 89 4c 24 08       	mov    QWORD PTR [rsp+0x8],rcx
    2726:	55                   	push   rbp
    2727:	56                   	push   rsi
    2728:	57                   	push   rdi
    2729:	41 54                	push   r12
    272b:	41 55                	push   r13
    272d:	41 56                	push   r14
    272f:	41 57                	push   r15
    2731:	48 81 ec a0 00 00 00 	sub    rsp,0xa0
    2738:	33 db                	xor    ebx,ebx
    273a:	4d 8b e8             	mov    r13,r8
    273d:	4c 8b f2             	mov    r14,rdx
    2740:	48 8b f9             	mov    rdi,rcx
    2743:	4c 8b e1             	mov    r12,rcx
    2746:	48 3b cb             	cmp    rcx,rbx
    2749:	0f 84 93 03 00 00    	je     0x2ae2
    274f:	4c 3b c3             	cmp    r8,rbx
    2752:	0f 84 8a 03 00 00    	je     0x2ae2
    2758:	8d 6b 01             	lea    ebp,[rbx+0x1]
    275b:	48 3b d5             	cmp    rdx,rbp
    275e:	0f 84 64 03 00 00    	je     0x2ac8
    2764:	4d 8d 79 f8          	lea    r15,[r9-0x8]
    2768:	41 8a 45 00          	mov    al,BYTE PTR [r13+0x0]
    276c:	3a c3                	cmp    al,bl
    276e:	0f 84 4c 03 00 00    	je     0x2ac0
    2774:	4c 03 ed             	add    r13,rbp
    2777:	3c 25                	cmp    al,0x25
    2779:	74 0f                	je     0x278a
    277b:	41 88 04 24          	mov    BYTE PTR [r12],al
    277f:	4c 03 e5             	add    r12,rbp
    2782:	4c 2b f5             	sub    r14,rbp
    2785:	e9 2d 03 00 00       	jmp    0x2ab7
    278a:	41 80 7d 00 25       	cmp    BYTE PTR [r13+0x0],0x25
    278f:	75 0a                	jne    0x279b
    2791:	4c 03 ed             	add    r13,rbp
    2794:	41 c6 04 24 25       	mov    BYTE PTR [r12],0x25
    2799:	eb e4                	jmp    0x277f
    279b:	41 80 7d 00 30       	cmp    BYTE PTR [r13+0x0],0x30
    27a0:	40 b6 20             	mov    sil,0x20
    27a3:	75 06                	jne    0x27ab
    27a5:	40 b6 30             	mov    sil,0x30
    27a8:	4c 03 ed             	add    r13,rbp
    27ab:	41 80 7d 00 2a       	cmp    BYTE PTR [r13+0x0],0x2a
    27b0:	75 0c                	jne    0x27be
    27b2:	4c 03 ed             	add    r13,rbp
    27b5:	49 83 c7 08          	add    r15,0x8
    27b9:	41 8b 3f             	mov    edi,DWORD PTR [r15]
    27bc:	eb 23                	jmp    0x27e1
    27be:	48 8d 94 24 f0 00 00 	lea    rdx,[rsp+0xf0]
    27c5:	00 
    27c6:	44 8b cd             	mov    r9d,ebp
    27c9:	41 b8 0a 00 00 00    	mov    r8d,0xa
    27cf:	49 8b cd             	mov    rcx,r13
    27d2:	e8 95 fd ff ff       	call   0x256c
    27d7:	4c 8b ac 24 f0 00 00 	mov    r13,QWORD PTR [rsp+0xf0]
    27de:	00 
    27df:	8b f8                	mov    edi,eax
    27e1:	41 80 7d 00 73       	cmp    BYTE PTR [r13+0x0],0x73
    27e6:	0f 84 aa 02 00 00    	je     0x2a96
    27ec:	41 80 7d 00 61       	cmp    BYTE PTR [r13+0x0],0x61
    27f1:	0f 84 9f 02 00 00    	je     0x2a96
    27f7:	41 80 7d 00 53       	cmp    BYTE PTR [r13+0x0],0x53
    27fc:	75 29                	jne    0x2827
    27fe:	49 83 c7 08          	add    r15,0x8
    2802:	49 8b 0f             	mov    rcx,QWORD PTR [r15]
    2805:	eb 16                	jmp    0x281d
    2807:	4c 2b f5             	sub    r14,rbp
    280a:	0f 84 c1 02 00 00    	je     0x2ad1
    2810:	8a 01                	mov    al,BYTE PTR [rcx]
    2812:	41 88 04 24          	mov    BYTE PTR [r12],al
    2816:	4c 03 e5             	add    r12,rbp
    2819:	48 83 c1 02          	add    rcx,0x2
    281d:	66 39 19             	cmp    WORD PTR [rcx],bx
    2820:	75 e5                	jne    0x2807
    2822:	e9 8d 02 00 00       	jmp    0x2ab4
    2827:	41 80 7d 00 63       	cmp    BYTE PTR [r13+0x0],0x63
    282c:	75 13                	jne    0x2841
    282e:	49 83 c7 08          	add    r15,0x8
    2832:	41 8a 07             	mov    al,BYTE PTR [r15]
    2835:	41 88 04 24          	mov    BYTE PTR [r12],al
    2839:	4c 03 e5             	add    r12,rbp
    283c:	e9 73 02 00 00       	jmp    0x2ab4
    2841:	41 8a 45 00          	mov    al,BYTE PTR [r13+0x0]
    2845:	24 df                	and    al,0xdf
    2847:	3c 47                	cmp    al,0x47
    2849:	0f 85 b4 00 00 00    	jne    0x2903
    284f:	49 83 c7 08          	add    r15,0x8
    2853:	4c 89 64 24 70       	mov    QWORD PTR [rsp+0x70],r12
    2858:	49 8b 37             	mov    rsi,QWORD PTR [r15]
    285b:	0f b6 4e 0e          	movzx  ecx,BYTE PTR [rsi+0xe]
    285f:	0f b6 56 0d          	movzx  edx,BYTE PTR [rsi+0xd]
    2863:	44 0f b6 46 0c       	movzx  r8d,BYTE PTR [rsi+0xc]
    2868:	44 0f b6 4e 09       	movzx  r9d,BYTE PTR [rsi+0x9]
    286d:	0f b6 46 0f          	movzx  eax,BYTE PTR [rsi+0xf]
    2871:	44 0f b6 56 0b       	movzx  r10d,BYTE PTR [rsi+0xb]
    2876:	44 0f b6 5e 0a       	movzx  r11d,BYTE PTR [rsi+0xa]
    287b:	8b 2e                	mov    ebp,DWORD PTR [rsi]
    287d:	0f b6 5e 08          	movzx  ebx,BYTE PTR [rsi+0x8]
    2881:	0f b7 7e 06          	movzx  edi,WORD PTR [rsi+0x6]
    2885:	0f b7 76 04          	movzx  esi,WORD PTR [rsi+0x4]
    2889:	89 44 24 68          	mov    DWORD PTR [rsp+0x68],eax
    288d:	89 4c 24 60          	mov    DWORD PTR [rsp+0x60],ecx
    2891:	89 54 24 58          	mov    DWORD PTR [rsp+0x58],edx
    2895:	44 89 44 24 50       	mov    DWORD PTR [rsp+0x50],r8d
    289a:	44 89 54 24 48       	mov    DWORD PTR [rsp+0x48],r10d
    289f:	44 89 5c 24 40       	mov    DWORD PTR [rsp+0x40],r11d
    28a4:	44 89 4c 24 38       	mov    DWORD PTR [rsp+0x38],r9d
    28a9:	89 5c 24 30          	mov    DWORD PTR [rsp+0x30],ebx
    28ad:	4c 8d 05 a4 21 00 00 	lea    r8,[rip+0x21a4]        # 0x4a58
    28b4:	44 8b cd             	mov    r9d,ebp
    28b7:	49 8b d6             	mov    rdx,r14
    28ba:	49 8b cc             	mov    rcx,r12
    28bd:	89 7c 24 28          	mov    DWORD PTR [rsp+0x28],edi
    28c1:	89 74 24 20          	mov    DWORD PTR [rsp+0x20],esi
    28c5:	e8 3a 02 00 00       	call   0x2b04
    28ca:	33 db                	xor    ebx,ebx
    28cc:	4c 03 e0             	add    r12,rax
    28cf:	41 80 7d 00 47       	cmp    BYTE PTR [r13+0x0],0x47
    28d4:	4c 8b d8             	mov    r11,rax
    28d7:	8d 6b 01             	lea    ebp,[rbx+0x1]
    28da:	75 1f                	jne    0x28fb
    28dc:	48 8b 44 24 70       	mov    rax,QWORD PTR [rsp+0x70]
    28e1:	38 18                	cmp    BYTE PTR [rax],bl
    28e3:	74 16                	je     0x28fb
    28e5:	8a 08                	mov    cl,BYTE PTR [rax]
    28e7:	80 f9 61             	cmp    cl,0x61
    28ea:	7c 0a                	jl     0x28f6
    28ec:	80 f9 7a             	cmp    cl,0x7a
    28ef:	7f 05                	jg     0x28f6
    28f1:	80 e9 20             	sub    cl,0x20
    28f4:	88 08                	mov    BYTE PTR [rax],cl
    28f6:	48 03 c5             	add    rax,rbp
    28f9:	eb e6                	jmp    0x28e1
    28fb:	4d 2b f3             	sub    r14,r11
    28fe:	e9 b1 01 00 00       	jmp    0x2ab4
    2903:	41 80 7d 00 72       	cmp    BYTE PTR [r13+0x0],0x72
    2908:	75 4e                	jne    0x2958
    290a:	49 83 c7 08          	add    r15,0x8
    290e:	4d 8b 0f             	mov    r9,QWORD PTR [r15]
    2911:	49 8b c9             	mov    rcx,r9
    2914:	e8 1b fd ff ff       	call   0x2634
    2919:	49 8b d6             	mov    rdx,r14
    291c:	49 8b cc             	mov    rcx,r12
    291f:	48 3b c3             	cmp    rax,rbx
    2922:	75 1a                	jne    0x293e
    2924:	4c 89 4c 24 20       	mov    QWORD PTR [rsp+0x20],r9
    2929:	4c 8d 05 5c 21 00 00 	lea    r8,[rip+0x215c]        # 0x4a8c
    2930:	4c 8d 0d 71 1c 00 00 	lea    r9,[rip+0x1c71]        # 0x45a8
    2937:	e8 c8 01 00 00       	call   0x2b04
    293c:	eb 0f                	jmp    0x294d
    293e:	4c 8d 05 4f 21 00 00 	lea    r8,[rip+0x214f]        # 0x4a94
    2945:	4c 8b c8             	mov    r9,rax
    2948:	e8 b7 01 00 00       	call   0x2b04
    294d:	4c 03 e0             	add    r12,rax
    2950:	4c 2b f0             	sub    r14,rax
    2953:	e9 5c 01 00 00       	jmp    0x2ab4
    2958:	41 80 7d 00 6c       	cmp    BYTE PTR [r13+0x0],0x6c
    295d:	75 08                	jne    0x2967
    295f:	4c 03 ed             	add    r13,rbp
    2962:	40 8a c5             	mov    al,bpl
    2965:	eb 02                	jmp    0x2969
    2967:	8a c3                	mov    al,bl
    2969:	41 80 7d 00 70       	cmp    BYTE PTR [r13+0x0],0x70
    296e:	0f b6 c8             	movzx  ecx,al
    2971:	0f 44 cd             	cmove  ecx,ebp
    2974:	41 80 7d 00 64       	cmp    BYTE PTR [r13+0x0],0x64
    2979:	74 24                	je     0x299f
    297b:	41 80 7d 00 69       	cmp    BYTE PTR [r13+0x0],0x69
    2980:	74 1d                	je     0x299f
    2982:	41 8a 45 00          	mov    al,BYTE PTR [r13+0x0]
    2986:	24 df                	and    al,0xdf
    2988:	3c 58                	cmp    al,0x58
    298a:	74 0b                	je     0x2997
    298c:	41 80 7d 00 70       	cmp    BYTE PTR [r13+0x0],0x70
    2991:	0f 85 20 01 00 00    	jne    0x2ab7
    2997:	41 b8 10 00 00 00    	mov    r8d,0x10
    299d:	eb 06                	jmp    0x29a5
    299f:	41 b8 0a 00 00 00    	mov    r8d,0xa
    29a5:	49 83 c7 08          	add    r15,0x8
    29a9:	3a cb                	cmp    cl,bl
    29ab:	48 8d 54 24 78       	lea    rdx,[rsp+0x78]
    29b0:	48 8d 5c 24 78       	lea    rbx,[rsp+0x78]
    29b5:	74 2f                	je     0x29e6
    29b7:	49 8b 0f             	mov    rcx,QWORD PTR [r15]
    29ba:	44 8a cd             	mov    r9b,bpl
    29bd:	e8 36 fb ff ff       	call   0x24f8
    29c2:	4c 8b c0             	mov    r8,rax
    29c5:	48 8d 44 24 78       	lea    rax,[rsp+0x78]
    29ca:	49 3b c0             	cmp    rax,r8
    29cd:	73 44                	jae    0x2a13
    29cf:	41 8a 00             	mov    al,BYTE PTR [r8]
    29d2:	8a 0b                	mov    cl,BYTE PTR [rbx]
    29d4:	88 03                	mov    BYTE PTR [rbx],al
    29d6:	41 88 08             	mov    BYTE PTR [r8],cl
    29d9:	4c 2b c5             	sub    r8,rbp
    29dc:	48 03 dd             	add    rbx,rbp
    29df:	49 3b d8             	cmp    rbx,r8
    29e2:	72 eb                	jb     0x29cf
    29e4:	eb 2d                	jmp    0x2a13
    29e6:	49 63 0f             	movsxd rcx,DWORD PTR [r15]
    29e9:	45 33 c9             	xor    r9d,r9d
    29ec:	e8 07 fb ff ff       	call   0x24f8
    29f1:	4c 8b c0             	mov    r8,rax
    29f4:	48 8d 44 24 78       	lea    rax,[rsp+0x78]
    29f9:	49 3b c0             	cmp    rax,r8
    29fc:	73 15                	jae    0x2a13
    29fe:	41 8a 00             	mov    al,BYTE PTR [r8]
    2a01:	8a 0b                	mov    cl,BYTE PTR [rbx]
    2a03:	88 03                	mov    BYTE PTR [rbx],al
    2a05:	41 88 08             	mov    BYTE PTR [r8],cl
    2a08:	4c 2b c5             	sub    r8,rbp
    2a0b:	48 03 dd             	add    rbx,rbp
    2a0e:	49 3b d8             	cmp    rbx,r8
    2a11:	72 eb                	jb     0x29fe
    2a13:	41 80 7d 00 58       	cmp    BYTE PTR [r13+0x0],0x58
    2a18:	74 07                	je     0x2a21
    2a1a:	41 80 7d 00 70       	cmp    BYTE PTR [r13+0x0],0x70
    2a1f:	75 27                	jne    0x2a48
    2a21:	33 db                	xor    ebx,ebx
    2a23:	48 8d 44 24 78       	lea    rax,[rsp+0x78]
    2a28:	38 5c 24 78          	cmp    BYTE PTR [rsp+0x78],bl
    2a2c:	74 1c                	je     0x2a4a
    2a2e:	8a 08                	mov    cl,BYTE PTR [rax]
    2a30:	80 f9 61             	cmp    cl,0x61
    2a33:	7c 0a                	jl     0x2a3f
    2a35:	80 f9 7a             	cmp    cl,0x7a
    2a38:	7f 05                	jg     0x2a3f
    2a3a:	80 e9 20             	sub    cl,0x20
    2a3d:	88 08                	mov    BYTE PTR [rax],cl
    2a3f:	48 03 c5             	add    rax,rbp
    2a42:	38 18                	cmp    BYTE PTR [rax],bl
    2a44:	75 e8                	jne    0x2a2e
    2a46:	eb 02                	jmp    0x2a4a
    2a48:	33 db                	xor    ebx,ebx
    2a4a:	48 8b c3             	mov    rax,rbx
    2a4d:	38 5c 24 78          	cmp    BYTE PTR [rsp+0x78],bl
    2a51:	74 09                	je     0x2a5c
    2a53:	48 03 c5             	add    rax,rbp
    2a56:	38 5c 04 78          	cmp    BYTE PTR [rsp+rax*1+0x78],bl
    2a5a:	75 f7                	jne    0x2a53
    2a5c:	8b cf                	mov    ecx,edi
    2a5e:	eb 0f                	jmp    0x2a6f
    2a60:	48 03 c5             	add    rax,rbp
    2a63:	4c 2b f5             	sub    r14,rbp
    2a66:	74 69                	je     0x2ad1
    2a68:	41 88 34 24          	mov    BYTE PTR [r12],sil
    2a6c:	4c 03 e5             	add    r12,rbp
    2a6f:	48 3b c1             	cmp    rax,rcx
    2a72:	72 ec                	jb     0x2a60
    2a74:	48 8d 4c 24 78       	lea    rcx,[rsp+0x78]
    2a79:	38 5c 24 78          	cmp    BYTE PTR [rsp+0x78],bl
    2a7d:	74 35                	je     0x2ab4
    2a7f:	4c 2b f5             	sub    r14,rbp
    2a82:	74 4d                	je     0x2ad1
    2a84:	8a 01                	mov    al,BYTE PTR [rcx]
    2a86:	48 03 cd             	add    rcx,rbp
    2a89:	41 88 04 24          	mov    BYTE PTR [r12],al
    2a8d:	4c 03 e5             	add    r12,rbp
    2a90:	38 19                	cmp    BYTE PTR [rcx],bl
    2a92:	75 eb                	jne    0x2a7f
    2a94:	eb 1e                	jmp    0x2ab4
    2a96:	49 83 c7 08          	add    r15,0x8
    2a9a:	49 8b 07             	mov    rax,QWORD PTR [r15]
    2a9d:	eb 0f                	jmp    0x2aae
    2a9f:	4c 2b f5             	sub    r14,rbp
    2aa2:	74 2d                	je     0x2ad1
    2aa4:	41 88 0c 24          	mov    BYTE PTR [r12],cl
    2aa8:	4c 03 e5             	add    r12,rbp
    2aab:	48 03 c5             	add    rax,rbp
    2aae:	8a 08                	mov    cl,BYTE PTR [rax]
    2ab0:	3a cb                	cmp    cl,bl
    2ab2:	75 eb                	jne    0x2a9f
    2ab4:	4c 03 ed             	add    r13,rbp
    2ab7:	4c 3b f5             	cmp    r14,rbp
    2aba:	0f 85 a8 fc ff ff    	jne    0x2768
    2ac0:	48 8b bc 24 e0 00 00 	mov    rdi,QWORD PTR [rsp+0xe0]
    2ac7:	00 
    2ac8:	41 88 1c 24          	mov    BYTE PTR [r12],bl
    2acc:	4c 2b e7             	sub    r12,rdi
    2acf:	eb 0c                	jmp    0x2add
    2ad1:	41 88 1c 24          	mov    BYTE PTR [r12],bl
    2ad5:	4c 2b a4 24 e0 00 00 	sub    r12,QWORD PTR [rsp+0xe0]
    2adc:	00 
    2add:	49 8b c4             	mov    rax,r12
    2ae0:	eb 04                	jmp    0x2ae6
    2ae2:	48 83 c8 ff          	or     rax,0xffffffffffffffff
    2ae6:	48 8b 9c 24 e8 00 00 	mov    rbx,QWORD PTR [rsp+0xe8]
    2aed:	00 
    2aee:	48 81 c4 a0 00 00 00 	add    rsp,0xa0
    2af5:	41 5f                	pop    r15
    2af7:	41 5e                	pop    r14
    2af9:	41 5d                	pop    r13
    2afb:	41 5c                	pop    r12
    2afd:	5f                   	pop    rdi
    2afe:	5e                   	pop    rsi
    2aff:	5d                   	pop    rbp
    2b00:	c3                   	ret
    2b01:	cc                   	int3
    2b02:	cc                   	int3
    2b03:	cc                   	int3
    2b04:	4c 89 44 24 18       	mov    QWORD PTR [rsp+0x18],r8
    2b09:	4c 89 4c 24 20       	mov    QWORD PTR [rsp+0x20],r9
    2b0e:	48 83 ec 28          	sub    rsp,0x28
    2b12:	4c 8d 4c 24 48       	lea    r9,[rsp+0x48]
    2b17:	e8 00 fc ff ff       	call   0x271c
    2b1c:	48 83 c4 28          	add    rsp,0x28
    2b20:	c3                   	ret
    2b21:	cc                   	int3
    2b22:	cc                   	int3
    2b23:	cc                   	int3
    2b24:	4c 8b dc             	mov    r11,rsp
    2b27:	4d 89 43 18          	mov    QWORD PTR [r11+0x18],r8
    2b2b:	4d 89 4b 20          	mov    QWORD PTR [r11+0x20],r9
    2b2f:	48 83 ec 38          	sub    rsp,0x38
    2b33:	49 83 63 f0 00       	and    QWORD PTR [r11-0x10],0x0
    2b38:	49 8d 43 20          	lea    rax,[r11+0x20]
    2b3c:	4d 8b c8             	mov    r9,r8
    2b3f:	45 33 c0             	xor    r8d,r8d
    2b42:	49 89 43 e8          	mov    QWORD PTR [r11-0x18],rax
    2b46:	e8 39 00 00 00       	call   0x2b84
    2b4b:	48 83 c4 38          	add    rsp,0x38
    2b4f:	c3                   	ret
    2b50:	45 33 d2             	xor    r10d,r10d
    2b53:	4d 3b c2             	cmp    r8,r10
    2b56:	7e 27                	jle    0x2b7f
    2b58:	48 3b ca             	cmp    rcx,rdx
    2b5b:	73 22                	jae    0x2b7f
    2b5d:	48 83 7c 24 28 01    	cmp    QWORD PTR [rsp+0x28],0x1
    2b63:	44 88 09             	mov    BYTE PTR [rcx],r9b
    2b66:	74 0a                	je     0x2b72
    2b68:	49 8b c1             	mov    rax,r9
    2b6b:	48 c1 e8 08          	shr    rax,0x8
    2b6f:	88 41 01             	mov    BYTE PTR [rcx+0x1],al
    2b72:	48 03 4c 24 28       	add    rcx,QWORD PTR [rsp+0x28]
    2b77:	49 ff c2             	inc    r10
    2b7a:	4d 3b d0             	cmp    r10,r8
    2b7d:	7c d9                	jl     0x2b58
    2b7f:	48 8b c1             	mov    rax,rcx
    2b82:	c3                   	ret
    2b83:	cc                   	int3
    2b84:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
    2b89:	4c 89 4c 24 20       	mov    QWORD PTR [rsp+0x20],r9
    2b8e:	55                   	push   rbp
    2b8f:	56                   	push   rsi
    2b90:	57                   	push   rdi
    2b91:	41 54                	push   r12
    2b93:	41 55                	push   r13
    2b95:	41 56                	push   r14
    2b97:	41 57                	push   r15
    2b99:	48 81 ec 10 01 00 00 	sub    rsp,0x110
    2ba0:	4d 8b f1             	mov    r14,r9
    2ba3:	49 8b e8             	mov    rbp,r8
    2ba6:	4c 8b d2             	mov    r10,rdx
    2ba9:	4c 8b e9             	mov    r13,rcx
    2bac:	48 85 d2             	test   rdx,rdx
    2baf:	74 15                	je     0x2bc6
    2bb1:	41 81 e0 00 20 00 00 	and    r8d,0x2000
    2bb8:	75 15                	jne    0x2bcf
    2bba:	48 85 c9             	test   rcx,rcx
    2bbd:	75 10                	jne    0x2bcf
    2bbf:	33 c0                	xor    eax,eax
    2bc1:	e9 dd 0e 00 00       	jmp    0x3aa3
    2bc6:	41 81 e0 00 20 00 00 	and    r8d,0x2000
    2bcd:	74 05                	je     0x2bd4
    2bcf:	4d 85 c9             	test   r9,r9
    2bd2:	74 eb                	je     0x2bbf
    2bd4:	bb 01 00 00 00       	mov    ebx,0x1
    2bd9:	41 b9 40 42 0f 00    	mov    r9d,0xf4240
    2bdf:	8d 7b 01             	lea    edi,[rbx+0x1]
    2be2:	40 f6 c5 40          	test   bpl,0x40
    2be6:	74 0a                	je     0x2bf2
    2be8:	49 3b d1             	cmp    rdx,r9
    2beb:	77 d2                	ja     0x2bbf
    2bed:	44 8b df             	mov    r11d,edi
    2bf0:	eb 08                	jmp    0x2bfa
    2bf2:	49 3b d1             	cmp    rdx,r9
    2bf5:	77 c8                	ja     0x2bbf
    2bf7:	44 8b db             	mov    r11d,ebx
    2bfa:	48 0f ba e5 08       	bt     rbp,0x8
    2bff:	44 89 9c 24 98 00 00 	mov    DWORD PTR [rsp+0x98],r11d
    2c06:	00 
    2c07:	ba 41 42 0f 00       	mov    edx,0xf4241
    2c0c:	49 8b ce             	mov    rcx,r14
    2c0f:	73 15                	jae    0x2c26
    2c11:	e8 ce 0e 00 00       	call   0x3ae4
    2c16:	49 3b c1             	cmp    rax,r9
    2c19:	77 a4                	ja     0x2bbf
    2c1b:	48 8b d7             	mov    rdx,rdi
    2c1e:	41 bc ff ff 00 00    	mov    r12d,0xffff
    2c24:	eb 13                	jmp    0x2c39
    2c26:	e8 e9 0e 00 00       	call   0x3b14
    2c2b:	49 3b c1             	cmp    rax,r9
    2c2e:	77 8f                	ja     0x2bbf
    2c30:	48 8b d3             	mov    rdx,rbx
    2c33:	41 bc ff 00 00 00    	mov    r12d,0xff
    2c39:	4c 89 a4 24 d0 00 00 	mov    QWORD PTR [rsp+0xd0],r12
    2c40:	00 
    2c41:	48 89 94 24 c8 00 00 	mov    QWORD PTR [rsp+0xc8],rdx
    2c48:	00 
    2c49:	4d 85 c0             	test   r8,r8
    2c4c:	74 0a                	je     0x2c58
    2c4e:	4d 85 d2             	test   r10,r10
    2c51:	75 0e                	jne    0x2c61
    2c53:	45 33 ed             	xor    r13d,r13d
    2c56:	eb 09                	jmp    0x2c61
    2c58:	4d 85 d2             	test   r10,r10
    2c5b:	0f 84 5e ff ff ff    	je     0x2bbf
    2c61:	45 33 c0             	xor    r8d,r8d
    2c64:	45 33 c9             	xor    r9d,r9d
    2c67:	4c 21 84 24 d8 00 00 	and    QWORD PTR [rsp+0xd8],r8
    2c6e:	00 
    2c6f:	4c 89 8c 24 80 00 00 	mov    QWORD PTR [rsp+0x80],r9
    2c76:	00 
    2c77:	4c 89 84 24 90 00 00 	mov    QWORD PTR [rsp+0x90],r8
    2c7e:	00 
    2c7f:	4d 85 ed             	test   r13,r13
    2c82:	74 1e                	je     0x2ca2
    2c84:	4d 8d 42 ff          	lea    r8,[r10-0x1]
    2c88:	41 8b c3             	mov    eax,r11d
    2c8b:	4c 89 ac 24 d8 00 00 	mov    QWORD PTR [rsp+0xd8],r13
    2c92:	00 
    2c93:	4c 0f af c0          	imul   r8,rax
    2c97:	4d 03 c5             	add    r8,r13
    2c9a:	4c 89 84 24 90 00 00 	mov    QWORD PTR [rsp+0x90],r8
    2ca1:	00 
    2ca2:	48 3b d3             	cmp    rdx,rbx
    2ca5:	75 04                	jne    0x2cab
    2ca7:	33 c0                	xor    eax,eax
    2ca9:	eb 08                	jmp    0x2cb3
    2cab:	41 0f be 46 01       	movsx  eax,BYTE PTR [r14+0x1]
    2cb0:	c1 e0 08             	shl    eax,0x8
    2cb3:	41 0f b6 0e          	movzx  ecx,BYTE PTR [r14]
    2cb7:	48 98                	cdqe
    2cb9:	e9 87 0d 00 00       	jmp    0x3a45
    2cbe:	4d 85 ed             	test   r13,r13
    2cc1:	74 09                	je     0x2ccc
    2cc3:	4d 3b e8             	cmp    r13,r8
    2cc6:	0f 83 8d 0d 00 00    	jae    0x3a59
    2ccc:	45 33 d2             	xor    r10d,r10d
    2ccf:	45 33 ff             	xor    r15d,r15d
    2cd2:	40 32 f6             	xor    sil,sil
    2cd5:	4c 21 94 24 c0 00 00 	and    QWORD PTR [rsp+0xc0],r10
    2cdc:	00 
    2cdd:	40 32 ff             	xor    dil,dil
    2ce0:	45 32 db             	xor    r11b,r11b
    2ce3:	81 e5 40 21 00 00    	and    ebp,0x2140
    2ce9:	4c 89 bc 24 b8 00 00 	mov    QWORD PTR [rsp+0xb8],r15
    2cf0:	00 
    2cf1:	48 89 9c 24 b0 00 00 	mov    QWORD PTR [rsp+0xb0],rbx
    2cf8:	00 
    2cf9:	89 b4 24 9c 00 00 00 	mov    DWORD PTR [rsp+0x9c],esi
    2d00:	89 bc 24 88 00 00 00 	mov    DWORD PTR [rsp+0x88],edi
    2d07:	44 88 9c 24 58 01 00 	mov    BYTE PTR [rsp+0x158],r11b
    2d0e:	00 
    2d0f:	4c 89 94 24 a0 00 00 	mov    QWORD PTR [rsp+0xa0],r10
    2d16:	00 
    2d17:	48 83 f9 0a          	cmp    rcx,0xa
    2d1b:	0f 84 e7 08 00 00    	je     0x3608
    2d21:	48 83 f9 0d          	cmp    rcx,0xd
    2d25:	0f 84 9c 08 00 00    	je     0x35c7
    2d2b:	48 83 f9 25          	cmp    rcx,0x25
    2d2f:	74 12                	je     0x2d43
    2d31:	48 8d bc 24 a8 00 00 	lea    rdi,[rsp+0xa8]
    2d38:	00 
    2d39:	48 0f ba ed 0a       	bts    rbp,0xa
    2d3e:	e9 80 02 00 00       	jmp    0x2fc3
    2d43:	4c 8b 84 24 78 01 00 	mov    r8,QWORD PTR [rsp+0x178]
    2d4a:	00 
    2d4b:	4c 8b 8c 24 70 01 00 	mov    r9,QWORD PTR [rsp+0x170]
    2d52:	00 
    2d53:	4c 03 f2             	add    r14,rdx
    2d56:	4c 89 b4 24 68 01 00 	mov    QWORD PTR [rsp+0x168],r14
    2d5d:	00 
    2d5e:	48 83 fa 01          	cmp    rdx,0x1
    2d62:	75 04                	jne    0x2d68
    2d64:	33 c0                	xor    eax,eax
    2d66:	eb 08                	jmp    0x2d70
    2d68:	41 0f be 46 01       	movsx  eax,BYTE PTR [r14+0x1]
    2d6d:	c1 e0 08             	shl    eax,0x8
    2d70:	41 0f b6 0e          	movzx  ecx,BYTE PTR [r14]
    2d74:	48 98                	cdqe
    2d76:	48 0b c8             	or     rcx,rax
    2d79:	49 23 cc             	and    rcx,r12
    2d7c:	48 89 8c 24 a8 00 00 	mov    QWORD PTR [rsp+0xa8],rcx
    2d83:	00 
    2d84:	48 83 f9 2d          	cmp    rcx,0x2d
    2d88:	0f 87 c0 00 00 00    	ja     0x2e4e
    2d8e:	0f 84 b1 00 00 00    	je     0x2e45
    2d94:	48 8b c1             	mov    rax,rcx
    2d97:	48 85 c9             	test   rcx,rcx
    2d9a:	0f 84 6e 01 00 00    	je     0x2f0e
    2da0:	48 83 e8 20          	sub    rax,0x20
    2da4:	0f 84 92 00 00 00    	je     0x2e3c
    2daa:	48 83 e8 0a          	sub    rax,0xa
    2dae:	74 1c                	je     0x2dcc
    2db0:	48 83 e8 01          	sub    rax,0x1
    2db4:	74 10                	je     0x2dc6
    2db6:	48 83 f8 01          	cmp    rax,0x1
    2dba:	0f 85 63 01 00 00    	jne    0x2f23
    2dc0:	48 83 cd 08          	or     rbp,0x8
    2dc4:	eb 8d                	jmp    0x2d53
    2dc6:	48 83 cd 02          	or     rbp,0x2
    2dca:	eb 87                	jmp    0x2d53
    2dcc:	48 0f ba e5 0b       	bt     rbp,0xb
    2dd1:	72 37                	jb     0x2e0a
    2dd3:	48 0f ba ed 09       	bts    rbp,0x9
    2dd8:	4d 85 c0             	test   r8,r8
    2ddb:	75 11                	jne    0x2dee
    2ddd:	4d 8b 39             	mov    r15,QWORD PTR [r9]
    2de0:	49 83 c1 08          	add    r9,0x8
    2de4:	4c 89 8c 24 70 01 00 	mov    QWORD PTR [rsp+0x170],r9
    2deb:	00 
    2dec:	eb 0f                	jmp    0x2dfd
    2dee:	4d 8b 38             	mov    r15,QWORD PTR [r8]
    2df1:	49 83 c0 08          	add    r8,0x8
    2df5:	4c 89 84 24 78 01 00 	mov    QWORD PTR [rsp+0x178],r8
    2dfc:	00 
    2dfd:	4c 89 bc 24 b8 00 00 	mov    QWORD PTR [rsp+0xb8],r15
    2e04:	00 
    2e05:	e9 49 ff ff ff       	jmp    0x2d53
    2e0a:	4d 85 c0             	test   r8,r8
    2e0d:	75 11                	jne    0x2e20
    2e0f:	49 8b 19             	mov    rbx,QWORD PTR [r9]
    2e12:	49 83 c1 08          	add    r9,0x8
    2e16:	4c 89 8c 24 70 01 00 	mov    QWORD PTR [rsp+0x170],r9
    2e1d:	00 
    2e1e:	eb 0f                	jmp    0x2e2f
    2e20:	49 8b 18             	mov    rbx,QWORD PTR [r8]
    2e23:	49 83 c0 08          	add    r8,0x8
    2e27:	4c 89 84 24 78 01 00 	mov    QWORD PTR [rsp+0x178],r8
    2e2e:	00 
    2e2f:	48 89 9c 24 b0 00 00 	mov    QWORD PTR [rsp+0xb0],rbx
    2e36:	00 
    2e37:	e9 17 ff ff ff       	jmp    0x2d53
    2e3c:	48 83 cd 04          	or     rbp,0x4
    2e40:	e9 0e ff ff ff       	jmp    0x2d53
    2e45:	48 83 cd 01          	or     rbp,0x1
    2e49:	e9 05 ff ff ff       	jmp    0x2d53
    2e4e:	48 83 f9 2e          	cmp    rcx,0x2e
    2e52:	0f 84 ac 00 00 00    	je     0x2f04
    2e58:	48 83 f9 30          	cmp    rcx,0x30
    2e5c:	74 25                	je     0x2e83
    2e5e:	0f 86 bf 00 00 00    	jbe    0x2f23
    2e64:	48 83 f9 39          	cmp    rcx,0x39
    2e68:	76 24                	jbe    0x2e8e
    2e6a:	48 83 f9 4c          	cmp    rcx,0x4c
    2e6e:	74 0a                	je     0x2e7a
    2e70:	48 83 f9 6c          	cmp    rcx,0x6c
    2e74:	0f 85 a9 00 00 00    	jne    0x2f23
    2e7a:	48 83 cd 10          	or     rbp,0x10
    2e7e:	e9 d0 fe ff ff       	jmp    0x2d53
    2e83:	48 0f ba e5 0b       	bt     rbp,0xb
    2e88:	72 04                	jb     0x2e8e
    2e8a:	48 83 cd 20          	or     rbp,0x20
    2e8e:	45 33 d2             	xor    r10d,r10d
    2e91:	4c 89 94 24 a0 00 00 	mov    QWORD PTR [rsp+0xa0],r10
    2e98:	00 
    2e99:	48 83 f9 30          	cmp    rcx,0x30
    2e9d:	72 3e                	jb     0x2edd
    2e9f:	48 83 f9 39          	cmp    rcx,0x39
    2ea3:	77 30                	ja     0x2ed5
    2ea5:	4b 8d 04 92          	lea    rax,[r10+r10*4]
    2ea9:	4c 03 f2             	add    r14,rdx
    2eac:	4c 8d 54 41 d0       	lea    r10,[rcx+rax*2-0x30]
    2eb1:	48 83 fa 01          	cmp    rdx,0x1
    2eb5:	75 04                	jne    0x2ebb
    2eb7:	33 c0                	xor    eax,eax
    2eb9:	eb 08                	jmp    0x2ec3
    2ebb:	41 0f be 46 01       	movsx  eax,BYTE PTR [r14+0x1]
    2ec0:	c1 e0 08             	shl    eax,0x8
    2ec3:	41 0f b6 0e          	movzx  ecx,BYTE PTR [r14]
    2ec7:	48 98                	cdqe
    2ec9:	48 0b c8             	or     rcx,rax
    2ecc:	49 23 cc             	and    rcx,r12
    2ecf:	48 83 f9 30          	cmp    rcx,0x30
    2ed3:	73 ca                	jae    0x2e9f
    2ed5:	4c 89 94 24 a0 00 00 	mov    QWORD PTR [rsp+0xa0],r10
    2edc:	00 
    2edd:	4c 2b f2             	sub    r14,rdx
    2ee0:	48 0f ba e5 0b       	bt     rbp,0xb
    2ee5:	72 15                	jb     0x2efc
    2ee7:	48 0f ba ed 09       	bts    rbp,0x9
    2eec:	4d 8b fa             	mov    r15,r10
    2eef:	4c 89 94 24 b8 00 00 	mov    QWORD PTR [rsp+0xb8],r10
    2ef6:	00 
    2ef7:	e9 57 fe ff ff       	jmp    0x2d53
    2efc:	49 8b da             	mov    rbx,r10
    2eff:	e9 2b ff ff ff       	jmp    0x2e2f
    2f04:	48 0f ba ed 0b       	bts    rbp,0xb
    2f09:	e9 45 fe ff ff       	jmp    0x2d53
    2f0e:	4c 2b f2             	sub    r14,rdx
    2f11:	33 db                	xor    ebx,ebx
    2f13:	48 89 9c 24 b0 00 00 	mov    QWORD PTR [rsp+0xb0],rbx
    2f1a:	00 
    2f1b:	4c 89 b4 24 68 01 00 	mov    QWORD PTR [rsp+0x168],r14
    2f22:	00 
    2f23:	48 83 f9 67          	cmp    rcx,0x67
    2f27:	0f 87 44 02 00 00    	ja     0x3171
    2f2d:	0f 84 58 01 00 00    	je     0x308b
    2f33:	48 83 e9 0a          	sub    rcx,0xa
    2f37:	0f 84 f9 00 00 00    	je     0x3036
    2f3d:	48 83 e9 03          	sub    rcx,0x3
    2f41:	0f 84 9d 00 00 00    	je     0x2fe4
    2f47:	48 83 e9 46          	sub    rcx,0x46
    2f4b:	0f 84 0d 03 00 00    	je     0x325e
    2f51:	48 83 e9 05          	sub    rcx,0x5
    2f55:	0f 84 1e 04 00 00    	je     0x3379
    2f5b:	48 83 e9 09          	sub    rcx,0x9
    2f5f:	0f 84 fe 02 00 00    	je     0x3263
    2f65:	48 83 e9 02          	sub    rcx,0x2
    2f69:	74 14                	je     0x2f7f
    2f6b:	41 bc 01 00 00 00    	mov    r12d,0x1
    2f71:	49 3b cc             	cmp    rcx,r12
    2f74:	0f 84 1c 04 00 00    	je     0x3396
    2f7a:	e9 2d 02 00 00       	jmp    0x31ac
    2f7f:	4d 85 c0             	test   r8,r8
    2f82:	75 12                	jne    0x2f96
    2f84:	41 0f b7 01          	movzx  eax,WORD PTR [r9]
    2f88:	49 83 c1 08          	add    r9,0x8
    2f8c:	4c 89 8c 24 70 01 00 	mov    QWORD PTR [rsp+0x170],r9
    2f93:	00 
    2f94:	eb 10                	jmp    0x2fa6
    2f96:	41 0f b7 00          	movzx  eax,WORD PTR [r8]
    2f9a:	49 83 c0 08          	add    r8,0x8
    2f9e:	4c 89 84 24 78 01 00 	mov    QWORD PTR [rsp+0x178],r8
    2fa5:	00 
    2fa6:	48 89 84 24 e0 00 00 	mov    QWORD PTR [rsp+0xe0],rax
    2fad:	00 
    2fae:	48 8d bc 24 e0 00 00 	lea    rdi,[rsp+0xe0]
    2fb5:	00 
    2fb6:	48 0f ba ed 0a       	bts    rbp,0xa
    2fbb:	4c 8b 8c 24 80 00 00 	mov    r9,QWORD PTR [rsp+0x80]
    2fc2:	00 
    2fc3:	41 b8 01 00 00 00    	mov    r8d,0x1
    2fc9:	48 0f ba e5 0a       	bt     rbp,0xa
    2fce:	0f 83 65 06 00 00    	jae    0x3639
    2fd4:	be 02 00 00 00       	mov    esi,0x2
    2fd9:	41 bf ff ff 00 00    	mov    r15d,0xffff
    2fdf:	e9 5e 06 00 00       	jmp    0x3642
    2fe4:	4c 03 f2             	add    r14,rdx
    2fe7:	41 b8 01 00 00 00    	mov    r8d,0x1
    2fed:	4c 89 b4 24 68 01 00 	mov    QWORD PTR [rsp+0x168],r14
    2ff4:	00 
    2ff5:	49 3b d0             	cmp    rdx,r8
    2ff8:	75 04                	jne    0x2ffe
    2ffa:	33 c0                	xor    eax,eax
    2ffc:	eb 08                	jmp    0x3006
    2ffe:	41 0f be 46 01       	movsx  eax,BYTE PTR [r14+0x1]
    3003:	c1 e0 08             	shl    eax,0x8
    3006:	4c 8b 8c 24 80 00 00 	mov    r9,QWORD PTR [rsp+0x80]
    300d:	00 
    300e:	48 63 c8             	movsxd rcx,eax
    3011:	41 0f b6 06          	movzx  eax,BYTE PTR [r14]
    3015:	48 0b c8             	or     rcx,rax
    3018:	49 23 cc             	and    rcx,r12
    301b:	48 89 8c 24 a8 00 00 	mov    QWORD PTR [rsp+0xa8],rcx
    3022:	00 
    3023:	48 83 f9 0a          	cmp    rcx,0xa
    3027:	0f 85 c4 05 00 00    	jne    0x35f1
    302d:	48 8d 3d dc 19 00 00 	lea    rdi,[rip+0x19dc]        # 0x4a10
    3034:	eb 93                	jmp    0x2fc9
    3036:	4c 03 f2             	add    r14,rdx
    3039:	41 b8 01 00 00 00    	mov    r8d,0x1
    303f:	48 8d 3d ca 19 00 00 	lea    rdi,[rip+0x19ca]        # 0x4a10
    3046:	4c 89 b4 24 68 01 00 	mov    QWORD PTR [rsp+0x168],r14
    304d:	00 
    304e:	49 3b d0             	cmp    rdx,r8
    3051:	75 04                	jne    0x3057
    3053:	33 c0                	xor    eax,eax
    3055:	eb 08                	jmp    0x305f
    3057:	41 0f be 46 01       	movsx  eax,BYTE PTR [r14+0x1]
    305c:	c1 e0 08             	shl    eax,0x8
    305f:	4c 8b 8c 24 80 00 00 	mov    r9,QWORD PTR [rsp+0x80]
    3066:	00 
    3067:	48 63 c8             	movsxd rcx,eax
    306a:	41 0f b6 06          	movzx  eax,BYTE PTR [r14]
    306e:	48 0b c8             	or     rcx,rax
    3071:	49 23 cc             	and    rcx,r12
    3074:	48 89 8c 24 a8 00 00 	mov    QWORD PTR [rsp+0xa8],rcx
    307b:	00 
    307c:	48 83 f9 0d          	cmp    rcx,0xd
    3080:	0f 84 43 ff ff ff    	je     0x2fc9
    3086:	e9 6d 05 00 00       	jmp    0x35f8
    308b:	4d 85 c0             	test   r8,r8
    308e:	75 11                	jne    0x30a1
    3090:	4d 8b 21             	mov    r12,QWORD PTR [r9]
    3093:	49 83 c1 08          	add    r9,0x8
    3097:	4c 89 8c 24 70 01 00 	mov    QWORD PTR [rsp+0x170],r9
    309e:	00 
    309f:	eb 0f                	jmp    0x30b0
    30a1:	4d 8b 20             	mov    r12,QWORD PTR [r8]
    30a4:	49 83 c0 08          	add    r8,0x8
    30a8:	4c 89 84 24 78 01 00 	mov    QWORD PTR [rsp+0x178],r8
    30af:	00 
    30b0:	4d 85 e4             	test   r12,r12
    30b3:	75 0c                	jne    0x30c1
    30b5:	48 8d 3d fc 1d 00 00 	lea    rdi,[rip+0x1dfc]        # 0x4eb8
    30bc:	e9 fa fe ff ff       	jmp    0x2fbb
    30c1:	41 0f b6 44 24 0f    	movzx  eax,BYTE PTR [r12+0xf]
    30c7:	41 0f b6 4c 24 0e    	movzx  ecx,BYTE PTR [r12+0xe]
    30cd:	41 0f b6 54 24 0d    	movzx  edx,BYTE PTR [r12+0xd]
    30d3:	45 0f b6 44 24 0c    	movzx  r8d,BYTE PTR [r12+0xc]
    30d9:	45 0f b6 4c 24 0b    	movzx  r9d,BYTE PTR [r12+0xb]
    30df:	45 0f b6 54 24 0a    	movzx  r10d,BYTE PTR [r12+0xa]
    30e5:	45 0f b6 5c 24 09    	movzx  r11d,BYTE PTR [r12+0x9]
    30eb:	41 0f b6 5c 24 08    	movzx  ebx,BYTE PTR [r12+0x8]
    30f1:	41 0f b7 7c 24 06    	movzx  edi,WORD PTR [r12+0x6]
    30f7:	41 0f b7 74 24 04    	movzx  esi,WORD PTR [r12+0x4]
    30fd:	89 44 24 70          	mov    DWORD PTR [rsp+0x70],eax
    3101:	41 8b 04 24          	mov    eax,DWORD PTR [r12]
    3105:	89 4c 24 68          	mov    DWORD PTR [rsp+0x68],ecx
    3109:	89 54 24 60          	mov    DWORD PTR [rsp+0x60],edx
    310d:	44 89 44 24 58       	mov    DWORD PTR [rsp+0x58],r8d
    3112:	44 89 4c 24 50       	mov    DWORD PTR [rsp+0x50],r9d
    3117:	44 89 54 24 48       	mov    DWORD PTR [rsp+0x48],r10d
    311c:	44 89 5c 24 40       	mov    DWORD PTR [rsp+0x40],r11d
    3121:	89 5c 24 38          	mov    DWORD PTR [rsp+0x38],ebx
    3125:	45 33 c0             	xor    r8d,r8d
    3128:	89 7c 24 30          	mov    DWORD PTR [rsp+0x30],edi
    312c:	4c 8d 0d 25 19 00 00 	lea    r9,[rip+0x1925]        # 0x4a58
    3133:	48 8d 8c 24 e8 00 00 	lea    rcx,[rsp+0xe8]
    313a:	00 
    313b:	41 8d 50 26          	lea    edx,[r8+0x26]
    313f:	89 74 24 28          	mov    DWORD PTR [rsp+0x28],esi
    3143:	89 44 24 20          	mov    DWORD PTR [rsp+0x20],eax
    3147:	e8 74 09 00 00       	call   0x3ac0
    314c:	4c 8b 94 24 a0 00 00 	mov    r10,QWORD PTR [rsp+0xa0]
    3153:	00 
    3154:	44 8a 9c 24 58 01 00 	mov    r11b,BYTE PTR [rsp+0x158]
    315b:	00 
    315c:	48 8b 9c 24 b0 00 00 	mov    rbx,QWORD PTR [rsp+0xb0]
    3163:	00 
    3164:	48 8d bc 24 e8 00 00 	lea    rdi,[rsp+0xe8]
    316b:	00 
    316c:	e9 4a fe ff ff       	jmp    0x2fbb
    3171:	48 83 e9 70          	sub    rcx,0x70
    3175:	0f 84 f6 01 00 00    	je     0x3371
    317b:	48 83 e9 02          	sub    rcx,0x2
    317f:	0f 84 34 01 00 00    	je     0x32b9
    3185:	41 bc 01 00 00 00    	mov    r12d,0x1
    318b:	49 2b cc             	sub    rcx,r12
    318e:	0f 84 ca 00 00 00    	je     0x325e
    3194:	49 2b cc             	sub    rcx,r12
    3197:	74 20                	je     0x31b9
    3199:	49 2b cc             	sub    rcx,r12
    319c:	0f 84 e6 01 00 00    	je     0x3388
    31a2:	48 83 f9 03          	cmp    rcx,0x3
    31a6:	0f 84 d7 01 00 00    	je     0x3383
    31ac:	48 8d bc 24 a8 00 00 	lea    rdi,[rsp+0xa8]
    31b3:	00 
    31b4:	e9 fd fd ff ff       	jmp    0x2fb6
    31b9:	4d 85 c0             	test   r8,r8
    31bc:	75 12                	jne    0x31d0
    31be:	49 83 c1 08          	add    r9,0x8
    31c2:	4c 89 8c 24 70 01 00 	mov    QWORD PTR [rsp+0x170],r9
    31c9:	00 
    31ca:	4d 8b 49 f8          	mov    r9,QWORD PTR [r9-0x8]
    31ce:	eb 0f                	jmp    0x31df
    31d0:	4d 8b 08             	mov    r9,QWORD PTR [r8]
    31d3:	49 83 c0 08          	add    r8,0x8
    31d7:	4c 89 84 24 78 01 00 	mov    QWORD PTR [rsp+0x178],r8
    31de:	00 
    31df:	4d 85 c9             	test   r9,r9
    31e2:	75 09                	jne    0x31ed
    31e4:	48 8d 3d dd 1c 00 00 	lea    rdi,[rip+0x1cdd]        # 0x4ec8
    31eb:	eb 61                	jmp    0x324e
    31ed:	41 0f b6 49 04       	movzx  ecx,BYTE PTR [r9+0x4]
    31f2:	41 0f b7 11          	movzx  edx,WORD PTR [r9]
    31f6:	45 0f b6 41 03       	movzx  r8d,BYTE PTR [r9+0x3]
    31fb:	41 0f b6 41 05       	movzx  eax,BYTE PTR [r9+0x5]
    3200:	45 0f b6 49 02       	movzx  r9d,BYTE PTR [r9+0x2]
    3205:	89 44 24 40          	mov    DWORD PTR [rsp+0x40],eax
    3209:	89 4c 24 38          	mov    DWORD PTR [rsp+0x38],ecx
    320d:	89 54 24 30          	mov    DWORD PTR [rsp+0x30],edx
    3211:	44 89 44 24 28       	mov    DWORD PTR [rsp+0x28],r8d
    3216:	45 33 c0             	xor    r8d,r8d
    3219:	44 89 4c 24 20       	mov    DWORD PTR [rsp+0x20],r9d
    321e:	4c 8d 0d b3 1c 00 00 	lea    r9,[rip+0x1cb3]        # 0x4ed8
    3225:	48 8d 8c 24 e8 00 00 	lea    rcx,[rsp+0xe8]
    322c:	00 
    322d:	41 8d 50 26          	lea    edx,[r8+0x26]
    3231:	e8 8a 08 00 00       	call   0x3ac0
    3236:	4c 8b 94 24 a0 00 00 	mov    r10,QWORD PTR [rsp+0xa0]
    323d:	00 
    323e:	44 8a 9c 24 58 01 00 	mov    r11b,BYTE PTR [rsp+0x158]
    3245:	00 
    3246:	48 8d bc 24 e8 00 00 	lea    rdi,[rsp+0xe8]
    324d:	00 
    324e:	4c 8b 8c 24 80 00 00 	mov    r9,QWORD PTR [rsp+0x80]
    3255:	00 
    3256:	4d 8b c4             	mov    r8,r12
    3259:	e9 6b fd ff ff       	jmp    0x2fc9
    325e:	48 0f ba ed 0a       	bts    rbp,0xa
    3263:	4d 85 c0             	test   r8,r8
    3266:	75 11                	jne    0x3279
    3268:	49 8b 39             	mov    rdi,QWORD PTR [r9]
    326b:	49 83 c1 08          	add    r9,0x8
    326f:	4c 89 8c 24 70 01 00 	mov    QWORD PTR [rsp+0x170],r9
    3276:	00 
    3277:	eb 0f                	jmp    0x3288
    3279:	49 8b 38             	mov    rdi,QWORD PTR [r8]
    327c:	49 83 c0 08          	add    r8,0x8
    3280:	4c 89 84 24 78 01 00 	mov    QWORD PTR [rsp+0x178],r8
    3287:	00 
    3288:	48 85 ff             	test   rdi,rdi
    328b:	75 0c                	jne    0x3299
    328d:	48 0f ba f5 0a       	btr    rbp,0xa
    3292:	48 8d 3d 0f 1c 00 00 	lea    rdi,[rip+0x1c0f]        # 0x4ea8
    3299:	48 0f ba e5 0b       	bt     rbp,0xb
    329e:	4c 8b 8c 24 80 00 00 	mov    r9,QWORD PTR [rsp+0x80]
    32a5:	00 
    32a6:	41 b8 01 00 00 00    	mov    r8d,0x1
    32ac:	0f 82 17 fd ff ff    	jb     0x2fc9
    32b2:	33 db                	xor    ebx,ebx
    32b4:	e9 10 fd ff ff       	jmp    0x2fc9
    32b9:	4d 85 c0             	test   r8,r8
    32bc:	75 11                	jne    0x32cf
    32be:	49 8b 09             	mov    rcx,QWORD PTR [r9]
    32c1:	49 83 c1 08          	add    r9,0x8
    32c5:	4c 89 8c 24 70 01 00 	mov    QWORD PTR [rsp+0x170],r9
    32cc:	00 
    32cd:	eb 0f                	jmp    0x32de
    32cf:	49 8b 08             	mov    rcx,QWORD PTR [r8]
    32d2:	49 83 c0 08          	add    r8,0x8
    32d6:	4c 89 84 24 78 01 00 	mov    QWORD PTR [rsp+0x178],r8
    32dd:	00 
    32de:	48 8d bc 24 e8 00 00 	lea    rdi,[rsp+0xe8]
    32e5:	00 
    32e6:	48 85 c9             	test   rcx,rcx
    32e9:	79 2b                	jns    0x3316
    32eb:	48 b8 ff ff ff ff ff 	movabs rax,0x7fffffffffffffff
    32f2:	ff ff 7f 
    32f5:	48 8b d1             	mov    rdx,rcx
    32f8:	48 23 d0             	and    rdx,rax
    32fb:	48 8d 42 ff          	lea    rax,[rdx-0x1]
    32ff:	48 83 f8 20          	cmp    rax,0x20
    3303:	77 37                	ja     0x333c
    3305:	48 8d 05 f4 cc ff ff 	lea    rax,[rip+0xffffffffffffccf4]        # 0x0
    330c:	48 8b bc d0 98 4d 00 	mov    rdi,QWORD PTR [rax+rdx*8+0x4d98]
    3313:	00 
    3314:	eb 15                	jmp    0x332b
    3316:	48 83 f9 05          	cmp    rcx,0x5
    331a:	77 20                	ja     0x333c
    331c:	48 8d 05 dd cc ff ff 	lea    rax,[rip+0xffffffffffffccdd]        # 0x0
    3323:	48 8b bc c8 70 4d 00 	mov    rdi,QWORD PTR [rax+rcx*8+0x4d70]
    332a:	00 
    332b:	48 8d 84 24 e8 00 00 	lea    rax,[rsp+0xe8]
    3332:	00 
    3333:	48 3b f8             	cmp    rdi,rax
    3336:	0f 85 7f fc ff ff    	jne    0x2fbb
    333c:	45 33 c0             	xor    r8d,r8d
    333f:	48 89 4c 24 20       	mov    QWORD PTR [rsp+0x20],rcx
    3344:	4c 8d 0d a9 1b 00 00 	lea    r9,[rip+0x1ba9]        # 0x4ef4
    334b:	41 8d 50 26          	lea    edx,[r8+0x26]
    334f:	48 8d 8c 24 e8 00 00 	lea    rcx,[rsp+0xe8]
    3356:	00 
    3357:	e8 64 07 00 00       	call   0x3ac0
    335c:	4c 8b 94 24 a0 00 00 	mov    r10,QWORD PTR [rsp+0xa0]
    3363:	00 
    3364:	44 8a 9c 24 58 01 00 	mov    r11b,BYTE PTR [rsp+0x158]
    336b:	00 
    336c:	e9 4a fc ff ff       	jmp    0x2fbb
    3371:	48 83 e5 d9          	and    rbp,0xffffffffffffffd9
    3375:	48 83 cd 10          	or     rbp,0x10
    3379:	48 83 cd 20          	or     rbp,0x20
    337d:	41 bc 01 00 00 00    	mov    r12d,0x1
    3383:	48 0f ba ed 07       	bts    rbp,0x7
    3388:	40 84 ed             	test   bpl,bpl
    338b:	78 09                	js     0x3396
    338d:	48 83 e5 fd          	and    rbp,0xfffffffffffffffd
    3391:	48 0f ba ed 0e       	bts    rbp,0xe
    3396:	48 8b d5             	mov    rdx,rbp
    3399:	83 e2 10             	and    edx,0x10
    339c:	75 1f                	jne    0x33bd
    339e:	4d 85 c0             	test   r8,r8
    33a1:	75 11                	jne    0x33b4
    33a3:	49 63 09             	movsxd rcx,DWORD PTR [r9]
    33a6:	49 83 c1 08          	add    r9,0x8
    33aa:	4c 89 8c 24 70 01 00 	mov    QWORD PTR [rsp+0x170],r9
    33b1:	00 
    33b2:	eb 2e                	jmp    0x33e2
    33b4:	49 63 08             	movsxd rcx,DWORD PTR [r8]
    33b7:	49 83 c0 08          	add    r8,0x8
    33bb:	eb 1d                	jmp    0x33da
    33bd:	4d 85 c0             	test   r8,r8
    33c0:	75 11                	jne    0x33d3
    33c2:	49 8b 09             	mov    rcx,QWORD PTR [r9]
    33c5:	49 83 c1 08          	add    r9,0x8
    33c9:	4c 89 8c 24 70 01 00 	mov    QWORD PTR [rsp+0x170],r9
    33d0:	00 
    33d1:	eb 0f                	jmp    0x33e2
    33d3:	49 8b 08             	mov    rcx,QWORD PTR [r8]
    33d6:	49 83 c0 08          	add    r8,0x8
    33da:	4c 89 84 24 78 01 00 	mov    QWORD PTR [rsp+0x178],r8
    33e1:	00 
    33e2:	40 f6 c5 04          	test   bpl,0x4
    33e6:	40 0f b6 c6          	movzx  eax,sil
    33ea:	41 b8 20 00 00 00    	mov    r8d,0x20
    33f0:	41 0f 45 c0          	cmovne eax,r8d
    33f4:	40 f6 c5 02          	test   bpl,0x2
    33f8:	40 0f b6 ff          	movzx  edi,dil
    33fc:	0f b6 f0             	movzx  esi,al
    33ff:	41 8d 40 0b          	lea    eax,[r8+0xb]
    3403:	0f 45 f0             	cmovne esi,eax
    3406:	40 f6 c5 08          	test   bpl,0x8
    340a:	41 0f 45 fc          	cmovne edi,r12d
    340e:	89 b4 24 9c 00 00 00 	mov    DWORD PTR [rsp+0x9c],esi
    3415:	89 bc 24 88 00 00 00 	mov    DWORD PTR [rsp+0x88],edi
    341c:	40 84 ed             	test   bpl,bpl
    341f:	0f 88 79 01 00 00    	js     0x359e
    3425:	41 8d 40 ea          	lea    eax,[r8-0x16]
    3429:	40 84 ff             	test   dil,dil
    342c:	74 07                	je     0x3435
    342e:	48 83 e5 df          	and    rbp,0xffffffffffffffdf
    3432:	49 8b dc             	mov    rbx,r12
    3435:	48 85 c9             	test   rcx,rcx
    3438:	0f 89 44 01 00 00    	jns    0x3582
    343e:	48 0f ba e5 0e       	bt     rbp,0xe
    3443:	0f 82 39 01 00 00    	jb     0x3582
    3449:	40 b6 2d             	mov    sil,0x2d
    344c:	48 83 cd 02          	or     rbp,0x2
    3450:	48 f7 d9             	neg    rcx
    3453:	89 b4 24 9c 00 00 00 	mov    DWORD PTR [rsp+0x9c],esi
    345a:	44 8b 9c 24 88 00 00 	mov    r11d,DWORD PTR [rsp+0x88]
    3461:	00 
    3462:	4c 8b c1             	mov    r8,rcx
    3465:	4c 8d 94 24 e8 00 00 	lea    r10,[rsp+0xe8]
    346c:	00 
    346d:	c6 84 24 e8 00 00 00 	mov    BYTE PTR [rsp+0xe8],0x0
    3474:	00 
    3475:	44 8b c8             	mov    r9d,eax
    3478:	48 8d 35 81 cb ff ff 	lea    rsi,[rip+0xffffffffffffcb81]        # 0x0
    347f:	33 d2                	xor    edx,edx
    3481:	49 8b c0             	mov    rax,r8
    3484:	4d 03 d4             	add    r10,r12
    3487:	49 f7 f1             	div    r9
    348a:	4c 8b c0             	mov    r8,rax
    348d:	8b c2                	mov    eax,edx
    348f:	8a 84 30 60 4d 00 00 	mov    al,BYTE PTR [rax+rsi*1+0x4d60]
    3496:	41 88 02             	mov    BYTE PTR [r10],al
    3499:	4d 85 c0             	test   r8,r8
    349c:	75 e1                	jne    0x347f
    349e:	8b b4 24 9c 00 00 00 	mov    esi,DWORD PTR [rsp+0x9c]
    34a5:	48 8d 84 24 e8 00 00 	lea    rax,[rsp+0xe8]
    34ac:	00 
    34ad:	4c 2b d0             	sub    r10,rax
    34b0:	4c 89 94 24 a0 00 00 	mov    QWORD PTR [rsp+0xa0],r10
    34b7:	00 
    34b8:	48 85 c9             	test   rcx,rcx
    34bb:	75 14                	jne    0x34d1
    34bd:	48 8b c3             	mov    rax,rbx
    34c0:	48 f7 d8             	neg    rax
    34c3:	48 1b c9             	sbb    rcx,rcx
    34c6:	4c 23 d1             	and    r10,rcx
    34c9:	4c 89 94 24 a0 00 00 	mov    QWORD PTR [rsp+0xa0],r10
    34d0:	00 
    34d1:	49 b9 ab aa aa aa aa 	movabs r9,0xaaaaaaaaaaaaaaab
    34d8:	aa aa aa 
    34db:	4d 8b c2             	mov    r8,r10
    34de:	4a 8d bc 14 e8 00 00 	lea    rdi,[rsp+r10*1+0xe8]
    34e5:	00 
    34e6:	49 8b c1             	mov    rax,r9
    34e9:	49 f7 e2             	mul    r10
    34ec:	48 d1 ea             	shr    rdx,1
    34ef:	48 8d 04 52          	lea    rax,[rdx+rdx*2]
    34f3:	4c 2b c0             	sub    r8,rax
    34f6:	4c 89 84 24 c0 00 00 	mov    QWORD PTR [rsp+0xc0],r8
    34fd:	00 
    34fe:	74 10                	je     0x3510
    3500:	b8 03 00 00 00       	mov    eax,0x3
    3505:	49 2b c0             	sub    rax,r8
    3508:	48 89 84 24 c0 00 00 	mov    QWORD PTR [rsp+0xc0],rax
    350f:	00 
    3510:	45 84 db             	test   r11b,r11b
    3513:	74 1d                	je     0x3532
    3515:	4d 85 d2             	test   r10,r10
    3518:	74 18                	je     0x3532
    351a:	49 8d 4a ff          	lea    rcx,[r10-0x1]
    351e:	49 8b c1             	mov    rax,r9
    3521:	48 f7 e1             	mul    rcx
    3524:	48 d1 ea             	shr    rdx,1
    3527:	4c 03 d2             	add    r10,rdx
    352a:	4c 89 94 24 a0 00 00 	mov    QWORD PTR [rsp+0xa0],r10
    3531:	00 
    3532:	40 84 f6             	test   sil,sil
    3535:	74 0e                	je     0x3545
    3537:	4d 03 d4             	add    r10,r12
    353a:	49 03 dc             	add    rbx,r12
    353d:	4c 89 94 24 a0 00 00 	mov    QWORD PTR [rsp+0xa0],r10
    3544:	00 
    3545:	48 0f ba ed 0c       	bts    rbp,0xc
    354a:	b8 20 00 00 00       	mov    eax,0x20
    354f:	45 8a dc             	mov    r11b,r12b
    3552:	40 84 e8             	test   al,bpl
    3555:	0f 84 60 fa ff ff    	je     0x2fbb
    355b:	41 84 ec             	test   r12b,bpl
    355e:	0f 85 57 fa ff ff    	jne    0x2fbb
    3564:	48 0f ba e5 09       	bt     rbp,0x9
    3569:	0f 83 4c fa ff ff    	jae    0x2fbb
    356f:	48 0f ba e5 0b       	bt     rbp,0xb
    3574:	0f 82 41 fa ff ff    	jb     0x2fbb
    357a:	49 8b df             	mov    rbx,r15
    357d:	e9 39 fa ff ff       	jmp    0x2fbb
    3582:	48 0f ba e5 0e       	bt     rbp,0xe
    3587:	0f 83 cd fe ff ff    	jae    0x345a
    358d:	40 f6 c5 10          	test   bpl,0x10
    3591:	0f 85 c3 fe ff ff    	jne    0x345a
    3597:	8b c9                	mov    ecx,ecx
    3599:	e9 bc fe ff ff       	jmp    0x345a
    359e:	45 32 db             	xor    r11b,r11b
    35a1:	b8 10 00 00 00       	mov    eax,0x10
    35a6:	44 89 9c 24 88 00 00 	mov    DWORD PTR [rsp+0x88],r11d
    35ad:	00 
    35ae:	48 85 d2             	test   rdx,rdx
    35b1:	0f 85 ab fe ff ff    	jne    0x3462
    35b7:	48 85 c9             	test   rcx,rcx
    35ba:	0f 89 a2 fe ff ff    	jns    0x3462
    35c0:	8b c9                	mov    ecx,ecx
    35c2:	e9 9b fe ff ff       	jmp    0x3462
    35c7:	4c 03 f2             	add    r14,rdx
    35ca:	41 b8 01 00 00 00    	mov    r8d,0x1
    35d0:	4c 89 b4 24 68 01 00 	mov    QWORD PTR [rsp+0x168],r14
    35d7:	00 
    35d8:	49 3b d0             	cmp    rdx,r8
    35db:	75 07                	jne    0x35e4
    35dd:	33 c0                	xor    eax,eax
    35df:	e9 2a fa ff ff       	jmp    0x300e
    35e4:	41 0f be 46 01       	movsx  eax,BYTE PTR [r14+0x1]
    35e9:	c1 e0 08             	shl    eax,0x8
    35ec:	e9 1d fa ff ff       	jmp    0x300e
    35f1:	48 8d 3d 04 19 00 00 	lea    rdi,[rip+0x1904]        # 0x4efc
    35f8:	4c 2b f2             	sub    r14,rdx
    35fb:	4c 89 b4 24 68 01 00 	mov    QWORD PTR [rsp+0x168],r14
    3602:	00 
    3603:	e9 c1 f9 ff ff       	jmp    0x2fc9
    3608:	4c 03 f2             	add    r14,rdx
    360b:	41 b8 01 00 00 00    	mov    r8d,0x1
    3611:	48 8d 3d f8 13 00 00 	lea    rdi,[rip+0x13f8]        # 0x4a10
    3618:	4c 89 b4 24 68 01 00 	mov    QWORD PTR [rsp+0x168],r14
    361f:	00 
    3620:	49 3b d0             	cmp    rdx,r8
    3623:	75 07                	jne    0x362c
    3625:	33 c0                	xor    eax,eax
    3627:	e9 3b fa ff ff       	jmp    0x3067
    362c:	41 0f be 46 01       	movsx  eax,BYTE PTR [r14+0x1]
    3631:	c1 e0 08             	shl    eax,0x8
    3634:	e9 2e fa ff ff       	jmp    0x3067
    3639:	41 bf ff 00 00 00    	mov    r15d,0xff
    363f:	49 8b f0             	mov    rsi,r8
    3642:	48 0f ba e5 0c       	bt     rbp,0xc
    3647:	73 05                	jae    0x364e
    3649:	48 f7 de             	neg    rsi
    364c:	eb 37                	jmp    0x3685
    364e:	45 33 d2             	xor    r10d,r10d
    3651:	48 8b d7             	mov    rdx,rdi
    3654:	4c 3b d3             	cmp    r10,rbx
    3657:	72 07                	jb     0x3660
    3659:	48 0f ba e5 0b       	bt     rbp,0xb
    365e:	72 1d                	jb     0x367d
    3660:	0f be 42 01          	movsx  eax,BYTE PTR [rdx+0x1]
    3664:	c1 e0 08             	shl    eax,0x8
    3667:	48 63 c8             	movsxd rcx,eax
    366a:	0f b6 02             	movzx  eax,BYTE PTR [rdx]
    366d:	48 0b c8             	or     rcx,rax
    3670:	49 85 cf             	test   r15,rcx
    3673:	74 08                	je     0x367d
    3675:	4d 03 d0             	add    r10,r8
    3678:	48 03 d6             	add    rdx,rsi
    367b:	eb d7                	jmp    0x3654
    367d:	4c 89 94 24 a0 00 00 	mov    QWORD PTR [rsp+0xa0],r10
    3684:	00 
    3685:	4c 8b e5             	mov    r12,rbp
    3688:	49 3b da             	cmp    rbx,r10
    368b:	49 0f 42 da          	cmovb  rbx,r10
    368f:	41 81 e4 01 02 00 00 	and    r12d,0x201
    3696:	48 89 9c 24 b0 00 00 	mov    QWORD PTR [rsp+0xb0],rbx
    369d:	00 
    369e:	4c 89 a4 24 58 01 00 	mov    QWORD PTR [rsp+0x158],r12
    36a5:	00 
    36a6:	49 81 fc 00 02 00 00 	cmp    r12,0x200
    36ad:	75 58                	jne    0x3707
    36af:	4c 8b 84 24 b8 00 00 	mov    r8,QWORD PTR [rsp+0xb8]
    36b6:	00 
    36b7:	8b 8c 24 98 00 00 00 	mov    ecx,DWORD PTR [rsp+0x98]
    36be:	4c 2b c3             	sub    r8,rbx
    36c1:	48 8b c1             	mov    rax,rcx
    36c4:	49 0f af c0          	imul   rax,r8
    36c8:	4c 03 c8             	add    r9,rax
    36cb:	48 0f ba e5 0d       	bt     rbp,0xd
    36d0:	4c 89 8c 24 80 00 00 	mov    QWORD PTR [rsp+0x80],r9
    36d7:	00 
    36d8:	72 2d                	jb     0x3707
    36da:	48 8b 94 24 90 00 00 	mov    rdx,QWORD PTR [rsp+0x90]
    36e1:	00 
    36e2:	41 b9 20 00 00 00    	mov    r9d,0x20
    36e8:	4d 85 ed             	test   r13,r13
    36eb:	74 28                	je     0x3715
    36ed:	48 89 4c 24 20       	mov    QWORD PTR [rsp+0x20],rcx
    36f2:	49 8b cd             	mov    rcx,r13
    36f5:	e8 56 f4 ff ff       	call   0x2b50
    36fa:	4c 8b 94 24 a0 00 00 	mov    r10,QWORD PTR [rsp+0xa0]
    3701:	00 
    3702:	4c 8b e8             	mov    r13,rax
    3705:	eb 0e                	jmp    0x3715
    3707:	48 8b 94 24 90 00 00 	mov    rdx,QWORD PTR [rsp+0x90]
    370e:	00 
    370f:	41 b9 20 00 00 00    	mov    r9d,0x20
    3715:	45 84 db             	test   r11b,r11b
    3718:	0f 84 d4 00 00 00    	je     0x37f2
    371e:	48 63 84 24 9c 00 00 	movsxd rax,DWORD PTR [rsp+0x9c]
    3725:	00 
    3726:	84 c0                	test   al,al
    3728:	74 5c                	je     0x3786
    372a:	48 8b 8c 24 80 00 00 	mov    rcx,QWORD PTR [rsp+0x80]
    3731:	00 
    3732:	8b 94 24 98 00 00 00 	mov    edx,DWORD PTR [rsp+0x98]
    3739:	48 03 ca             	add    rcx,rdx
    373c:	48 0f ba e5 0d       	bt     rbp,0xd
    3741:	48 89 8c 24 80 00 00 	mov    QWORD PTR [rsp+0x80],rcx
    3748:	00 
    3749:	72 3b                	jb     0x3786
    374b:	4d 85 ed             	test   r13,r13
    374e:	74 36                	je     0x3786
    3750:	4c 8b 8c 24 90 00 00 	mov    r9,QWORD PTR [rsp+0x90]
    3757:	00 
    3758:	33 c9                	xor    ecx,ecx
    375a:	4c 0f be c0          	movsx  r8,al
    375e:	44 8d 59 01          	lea    r11d,[rcx+0x1]
    3762:	4d 3b e9             	cmp    r13,r9
    3765:	73 1f                	jae    0x3786
    3767:	45 88 45 00          	mov    BYTE PTR [r13+0x0],r8b
    376b:	49 3b d3             	cmp    rdx,r11
    376e:	74 0b                	je     0x377b
    3770:	49 8b c0             	mov    rax,r8
    3773:	48 c1 e8 08          	shr    rax,0x8
    3777:	41 88 45 01          	mov    BYTE PTR [r13+0x1],al
    377b:	49 03 cb             	add    rcx,r11
    377e:	4c 03 ea             	add    r13,rdx
    3781:	49 3b cb             	cmp    rcx,r11
    3784:	7c dc                	jl     0x3762
    3786:	48 8b 94 24 80 00 00 	mov    rdx,QWORD PTR [rsp+0x80]
    378d:	00 
    378e:	44 8b 9c 24 98 00 00 	mov    r11d,DWORD PTR [rsp+0x98]
    3795:	00 
    3796:	4c 8b c3             	mov    r8,rbx
    3799:	4d 2b c2             	sub    r8,r10
    379c:	49 8b c3             	mov    rax,r11
    379f:	48 8b dd             	mov    rbx,rbp
    37a2:	49 0f af c0          	imul   rax,r8
    37a6:	48 03 d0             	add    rdx,rax
    37a9:	81 e3 00 20 00 00    	and    ebx,0x2000
    37af:	48 89 94 24 80 00 00 	mov    QWORD PTR [rsp+0x80],rdx
    37b6:	00 
    37b7:	0f 85 e5 00 00 00    	jne    0x38a2
    37bd:	4d 85 ed             	test   r13,r13
    37c0:	0f 84 dc 00 00 00    	je     0x38a2
    37c6:	48 8b 94 24 90 00 00 	mov    rdx,QWORD PTR [rsp+0x90]
    37cd:	00 
    37ce:	44 8d 4b 30          	lea    r9d,[rbx+0x30]
    37d2:	49 8b cd             	mov    rcx,r13
    37d5:	4c 89 5c 24 20       	mov    QWORD PTR [rsp+0x20],r11
    37da:	e8 71 f3 ff ff       	call   0x2b50
    37df:	4c 8b d2             	mov    r10,rdx
    37e2:	4c 8b e8             	mov    r13,rax
    37e5:	48 8b 94 24 80 00 00 	mov    rdx,QWORD PTR [rsp+0x80]
    37ec:	00 
    37ed:	e9 b8 00 00 00       	jmp    0x38aa
    37f2:	48 8b 8c 24 80 00 00 	mov    rcx,QWORD PTR [rsp+0x80]
    37f9:	00 
    37fa:	44 8b 9c 24 98 00 00 	mov    r11d,DWORD PTR [rsp+0x98]
    3801:	00 
    3802:	4c 8b c3             	mov    r8,rbx
    3805:	4d 2b c2             	sub    r8,r10
    3808:	49 8b c3             	mov    rax,r11
    380b:	48 8b dd             	mov    rbx,rbp
    380e:	49 0f af c0          	imul   rax,r8
    3812:	48 03 c8             	add    rcx,rax
    3815:	81 e3 00 20 00 00    	and    ebx,0x2000
    381b:	48 89 8c 24 80 00 00 	mov    QWORD PTR [rsp+0x80],rcx
    3822:	00 
    3823:	75 15                	jne    0x383a
    3825:	4d 85 ed             	test   r13,r13
    3828:	74 10                	je     0x383a
    382a:	49 8b cd             	mov    rcx,r13
    382d:	4c 89 5c 24 20       	mov    QWORD PTR [rsp+0x20],r11
    3832:	e8 19 f3 ff ff       	call   0x2b50
    3837:	4c 8b e8             	mov    r13,rax
    383a:	48 63 84 24 9c 00 00 	movsxd rax,DWORD PTR [rsp+0x9c]
    3841:	00 
    3842:	48 8b 94 24 80 00 00 	mov    rdx,QWORD PTR [rsp+0x80]
    3849:	00 
    384a:	84 c0                	test   al,al
    384c:	74 54                	je     0x38a2
    384e:	49 03 d3             	add    rdx,r11
    3851:	48 89 94 24 80 00 00 	mov    QWORD PTR [rsp+0x80],rdx
    3858:	00 
    3859:	48 85 db             	test   rbx,rbx
    385c:	75 44                	jne    0x38a2
    385e:	4c 8b 94 24 90 00 00 	mov    r10,QWORD PTR [rsp+0x90]
    3865:	00 
    3866:	4d 85 ed             	test   r13,r13
    3869:	74 3f                	je     0x38aa
    386b:	48 0f be d0          	movsx  rdx,al
    386f:	33 c9                	xor    ecx,ecx
    3871:	44 8d 43 01          	lea    r8d,[rbx+0x1]
    3875:	4d 3b ea             	cmp    r13,r10
    3878:	0f 83 67 ff ff ff    	jae    0x37e5
    387e:	41 88 55 00          	mov    BYTE PTR [r13+0x0],dl
    3882:	4d 3b d8             	cmp    r11,r8
    3885:	74 0b                	je     0x3892
    3887:	48 8b c2             	mov    rax,rdx
    388a:	48 c1 e8 08          	shr    rax,0x8
    388e:	41 88 45 01          	mov    BYTE PTR [r13+0x1],al
    3892:	49 03 c8             	add    rcx,r8
    3895:	4d 03 eb             	add    r13,r11
    3898:	49 3b c8             	cmp    rcx,r8
    389b:	7c d8                	jl     0x3875
    389d:	e9 43 ff ff ff       	jmp    0x37e5
    38a2:	4c 8b 94 24 90 00 00 	mov    r10,QWORD PTR [rsp+0x90]
    38a9:	00 
    38aa:	4c 8b 8c 24 a0 00 00 	mov    r9,QWORD PTR [rsp+0xa0]
    38b1:	00 
    38b2:	45 33 c0             	xor    r8d,r8d
    38b5:	44 38 84 24 9c 00 00 	cmp    BYTE PTR [rsp+0x9c],r8b
    38bc:	00 
    38bd:	41 8d 40 01          	lea    eax,[r8+0x1]
    38c1:	4c 0f 45 c0          	cmovne r8,rax
    38c5:	4d 3b c1             	cmp    r8,r9
    38c8:	0f 83 e0 00 00 00    	jae    0x39ae
    38ce:	4c 8b a4 24 c0 00 00 	mov    r12,QWORD PTR [rsp+0xc0]
    38d5:	00 
    38d6:	44 8b b4 24 88 00 00 	mov    r14d,DWORD PTR [rsp+0x88]
    38dd:	00 
    38de:	0f b6 47 01          	movzx  eax,BYTE PTR [rdi+0x1]
    38e2:	49 03 d3             	add    rdx,r11
    38e5:	c1 e0 08             	shl    eax,0x8
    38e8:	48 89 94 24 80 00 00 	mov    QWORD PTR [rsp+0x80],rdx
    38ef:	00 
    38f0:	48 63 c8             	movsxd rcx,eax
    38f3:	0f b6 07             	movzx  eax,BYTE PTR [rdi]
    38f6:	48 0b c8             	or     rcx,rax
    38f9:	49 23 cf             	and    rcx,r15
    38fc:	48 85 db             	test   rbx,rbx
    38ff:	75 3b                	jne    0x393c
    3901:	4d 85 ed             	test   r13,r13
    3904:	74 36                	je     0x393c
    3906:	33 d2                	xor    edx,edx
    3908:	8d 43 01             	lea    eax,[rbx+0x1]
    390b:	4d 3b ea             	cmp    r13,r10
    390e:	73 24                	jae    0x3934
    3910:	41 88 4d 00          	mov    BYTE PTR [r13+0x0],cl
    3914:	4c 3b d8             	cmp    r11,rax
    3917:	74 10                	je     0x3929
    3919:	48 8b c1             	mov    rax,rcx
    391c:	48 c1 e8 08          	shr    rax,0x8
    3920:	41 88 45 01          	mov    BYTE PTR [r13+0x1],al
    3924:	b8 01 00 00 00       	mov    eax,0x1
    3929:	48 03 d0             	add    rdx,rax
    392c:	4d 03 eb             	add    r13,r11
    392f:	48 3b d0             	cmp    rdx,rax
    3932:	7c d7                	jl     0x390b
    3934:	48 8b 94 24 80 00 00 	mov    rdx,QWORD PTR [rsp+0x80]
    393b:	00 
    393c:	b9 01 00 00 00       	mov    ecx,0x1
    3941:	48 03 fe             	add    rdi,rsi
    3944:	4c 03 c1             	add    r8,rcx
    3947:	45 84 f6             	test   r14b,r14b
    394a:	74 49                	je     0x3995
    394c:	4c 03 e1             	add    r12,rcx
    394f:	49 83 fc 03          	cmp    r12,0x3
    3953:	75 40                	jne    0x3995
    3955:	4c 03 c1             	add    r8,rcx
    3958:	45 33 e4             	xor    r12d,r12d
    395b:	4d 3b c1             	cmp    r8,r9
    395e:	73 3e                	jae    0x399e
    3960:	49 03 d3             	add    rdx,r11
    3963:	48 89 94 24 80 00 00 	mov    QWORD PTR [rsp+0x80],rdx
    396a:	00 
    396b:	48 85 db             	test   rbx,rbx
    396e:	75 25                	jne    0x3995
    3970:	4d 85 ed             	test   r13,r13
    3973:	74 20                	je     0x3995
    3975:	33 c0                	xor    eax,eax
    3977:	4d 3b ea             	cmp    r13,r10
    397a:	73 19                	jae    0x3995
    397c:	41 c6 45 00 2c       	mov    BYTE PTR [r13+0x0],0x2c
    3981:	4c 3b d9             	cmp    r11,rcx
    3984:	74 04                	je     0x398a
    3986:	45 88 65 01          	mov    BYTE PTR [r13+0x1],r12b
    398a:	48 03 c1             	add    rax,rcx
    398d:	4d 03 eb             	add    r13,r11
    3990:	48 3b c1             	cmp    rax,rcx
    3993:	7c e2                	jl     0x3977
    3995:	4d 3b c1             	cmp    r8,r9
    3998:	0f 82 40 ff ff ff    	jb     0x38de
    399e:	4c 8b a4 24 58 01 00 	mov    r12,QWORD PTR [rsp+0x158]
    39a5:	00 
    39a6:	4c 8b b4 24 68 01 00 	mov    r14,QWORD PTR [rsp+0x168]
    39ad:	00 
    39ae:	49 81 fc 01 02 00 00 	cmp    r12,0x201
    39b5:	75 46                	jne    0x39fd
    39b7:	48 8b 8c 24 b8 00 00 	mov    rcx,QWORD PTR [rsp+0xb8]
    39be:	00 
    39bf:	49 8b c3             	mov    rax,r11
    39c2:	48 2b 8c 24 b0 00 00 	sub    rcx,QWORD PTR [rsp+0xb0]
    39c9:	00 
    39ca:	48 0f af c1          	imul   rax,rcx
    39ce:	48 03 d0             	add    rdx,rax
    39d1:	48 89 94 24 80 00 00 	mov    QWORD PTR [rsp+0x80],rdx
    39d8:	00 
    39d9:	48 85 db             	test   rbx,rbx
    39dc:	75 1f                	jne    0x39fd
    39de:	4d 85 ed             	test   r13,r13
    39e1:	74 1a                	je     0x39fd
    39e3:	4c 8b c1             	mov    r8,rcx
    39e6:	44 8d 4b 20          	lea    r9d,[rbx+0x20]
    39ea:	49 8b d2             	mov    rdx,r10
    39ed:	49 8b cd             	mov    rcx,r13
    39f0:	4c 89 5c 24 20       	mov    QWORD PTR [rsp+0x20],r11
    39f5:	e8 56 f1 ff ff       	call   0x2b50
    39fa:	4c 8b e8             	mov    r13,rax
    39fd:	48 8b 94 24 c8 00 00 	mov    rdx,QWORD PTR [rsp+0xc8]
    3a04:	00 
    3a05:	bb 01 00 00 00       	mov    ebx,0x1
    3a0a:	4c 03 f2             	add    r14,rdx
    3a0d:	4c 89 b4 24 68 01 00 	mov    QWORD PTR [rsp+0x168],r14
    3a14:	00 
    3a15:	48 3b d3             	cmp    rdx,rbx
    3a18:	75 04                	jne    0x3a1e
    3a1a:	33 c0                	xor    eax,eax
    3a1c:	eb 08                	jmp    0x3a26
    3a1e:	41 0f be 46 01       	movsx  eax,BYTE PTR [r14+0x1]
    3a23:	c1 e0 08             	shl    eax,0x8
    3a26:	4c 8b a4 24 d0 00 00 	mov    r12,QWORD PTR [rsp+0xd0]
    3a2d:	00 
    3a2e:	4c 8b 84 24 90 00 00 	mov    r8,QWORD PTR [rsp+0x90]
    3a35:	00 
    3a36:	4c 8b 8c 24 80 00 00 	mov    r9,QWORD PTR [rsp+0x80]
    3a3d:	00 
    3a3e:	48 63 c8             	movsxd rcx,eax
    3a41:	41 0f b6 06          	movzx  eax,BYTE PTR [r14]
    3a45:	48 0b c8             	or     rcx,rax
    3a48:	49 23 cc             	and    rcx,r12
    3a4b:	48 89 8c 24 a8 00 00 	mov    QWORD PTR [rsp+0xa8],rcx
    3a52:	00 
    3a53:	0f 85 65 f2 ff ff    	jne    0x2cbe
    3a59:	8b 8c 24 98 00 00 00 	mov    ecx,DWORD PTR [rsp+0x98]
    3a60:	33 d2                	xor    edx,edx
    3a62:	48 0f ba e5 0d       	bt     rbp,0xd
    3a67:	73 08                	jae    0x3a71
    3a69:	49 8b c1             	mov    rax,r9
    3a6c:	48 f7 f1             	div    rcx
    3a6f:	eb 32                	jmp    0x3aa3
    3a71:	49 8b c5             	mov    rax,r13
    3a74:	4c 03 c1             	add    r8,rcx
    3a77:	49 3b c0             	cmp    rax,r8
    3a7a:	73 17                	jae    0x3a93
    3a7c:	c6 00 00             	mov    BYTE PTR [rax],0x0
    3a7f:	48 3b cb             	cmp    rcx,rbx
    3a82:	74 04                	je     0x3a88
    3a84:	c6 40 01 00          	mov    BYTE PTR [rax+0x1],0x0
    3a88:	48 03 d3             	add    rdx,rbx
    3a8b:	48 03 c1             	add    rax,rcx
    3a8e:	48 3b d3             	cmp    rdx,rbx
    3a91:	7c e4                	jl     0x3a77
    3a93:	4c 2b ac 24 d8 00 00 	sub    r13,QWORD PTR [rsp+0xd8]
    3a9a:	00 
    3a9b:	49 8b c5             	mov    rax,r13
    3a9e:	48 99                	cqo
    3aa0:	48 f7 f9             	idiv   rcx
    3aa3:	48 8b 9c 24 50 01 00 	mov    rbx,QWORD PTR [rsp+0x150]
    3aaa:	00 
    3aab:	48 81 c4 10 01 00 00 	add    rsp,0x110
    3ab2:	41 5f                	pop    r15
    3ab4:	41 5e                	pop    r14
    3ab6:	41 5d                	pop    r13
    3ab8:	41 5c                	pop    r12
    3aba:	5f                   	pop    rdi
    3abb:	5e                   	pop    rsi
    3abc:	5d                   	pop    rbp
    3abd:	c3                   	ret
    3abe:	cc                   	int3
    3abf:	cc                   	int3
    3ac0:	4c 8b dc             	mov    r11,rsp
    3ac3:	4d 89 4b 20          	mov    QWORD PTR [r11+0x20],r9
    3ac7:	48 83 ec 38          	sub    rsp,0x38
    3acb:	49 83 63 f0 00       	and    QWORD PTR [r11-0x10],0x0
    3ad0:	49 8d 43 28          	lea    rax,[r11+0x28]
    3ad4:	49 89 43 e8          	mov    QWORD PTR [r11-0x18],rax
    3ad8:	e8 a7 f0 ff ff       	call   0x2b84
    3add:	48 83 c4 38          	add    rsp,0x38
    3ae1:	c3                   	ret
    3ae2:	cc                   	int3
    3ae3:	cc                   	int3
    3ae4:	33 d2                	xor    edx,edx
    3ae6:	48 3b ca             	cmp    rcx,rdx
    3ae9:	74 26                	je     0x3b11
    3aeb:	48 8b c2             	mov    rax,rdx
    3aee:	66 39 11             	cmp    WORD PTR [rcx],dx
    3af1:	74 20                	je     0x3b13
    3af3:	48 3d 40 42 0f 00    	cmp    rax,0xf4240
    3af9:	73 0b                	jae    0x3b06
    3afb:	48 ff c0             	inc    rax
    3afe:	66 39 14 41          	cmp    WORD PTR [rcx+rax*2],dx
    3b02:	75 ef                	jne    0x3af3
    3b04:	f3 c3                	repz ret
    3b06:	48 b8 41 42 0f 00 00 	movabs rax,0xf4241
    3b0d:	00 00 00 
    3b10:	c3                   	ret
    3b11:	33 c0                	xor    eax,eax
    3b13:	c3                   	ret
    3b14:	33 c0                	xor    eax,eax
    3b16:	48 85 c9             	test   rcx,rcx
    3b19:	74 21                	je     0x3b3c
    3b1b:	38 01                	cmp    BYTE PTR [rcx],al
    3b1d:	74 1d                	je     0x3b3c
    3b1f:	48 3d 40 42 0f 00    	cmp    rax,0xf4240
    3b25:	73 0b                	jae    0x3b32
    3b27:	48 ff c0             	inc    rax
    3b2a:	80 3c 08 00          	cmp    BYTE PTR [rax+rcx*1],0x0
    3b2e:	75 ef                	jne    0x3b1f
    3b30:	f3 c3                	repz ret
    3b32:	48 b8 41 42 0f 00 00 	movabs rax,0xf4241
    3b39:	00 00 00 
    3b3c:	c3                   	ret
    3b3d:	cc                   	int3
    3b3e:	cc                   	int3
    3b3f:	cc                   	int3
    3b40:	8a c1                	mov    al,cl
    3b42:	e6 80                	out    0x80,al
    3b44:	c3                   	ret
    3b45:	cc                   	int3
    3b46:	cc                   	int3
    3b47:	cc                   	int3
    3b48:	cc                   	int3
    3b49:	cc                   	int3
    3b4a:	cc                   	int3
    3b4b:	cc                   	int3
    3b4c:	cc                   	int3
    3b4d:	cc                   	int3
    3b4e:	cc                   	int3
    3b4f:	cc                   	int3
    3b50:	0f 31                	rdtsc
    3b52:	48 c1 e2 20          	shl    rdx,0x20
    3b56:	48 0b c2             	or     rax,rdx
    3b59:	c3                   	ret
    3b5a:	cc                   	int3
    3b5b:	cc                   	int3
    3b5c:	cc                   	int3
    3b5d:	cc                   	int3
    3b5e:	cc                   	int3
    3b5f:	cc                   	int3
    3b60:	53                   	push   rbx
    3b61:	4c 8b 5c 24 30       	mov    r11,QWORD PTR [rsp+0x30]
    3b66:	4d 8b d1             	mov    r10,r9
    3b69:	4d 8b c8             	mov    r9,r8
    3b6c:	4c 8b c2             	mov    r8,rdx
    3b6f:	8b c1                	mov    eax,ecx
    3b71:	41 8b 0a             	mov    ecx,DWORD PTR [r10]
    3b74:	0f a2                	cpuid
    3b76:	4d 0b c0             	or     r8,r8
    3b79:	74 03                	je     0x3b7e
    3b7b:	41 89 00             	mov    DWORD PTR [r8],eax
    3b7e:	4d 0b c9             	or     r9,r9
    3b81:	74 03                	je     0x3b86
    3b83:	41 89 19             	mov    DWORD PTR [r9],ebx
    3b86:	4d 0b d2             	or     r10,r10
    3b89:	74 03                	je     0x3b8e
    3b8b:	41 89 0a             	mov    DWORD PTR [r10],ecx
    3b8e:	4d 0b db             	or     r11,r11
    3b91:	74 03                	je     0x3b96
    3b93:	41 89 13             	mov    DWORD PTR [r11],edx
    3b96:	5b                   	pop    rbx
    3b97:	c3                   	ret
    3b98:	cc                   	int3
    3b99:	cc                   	int3
    3b9a:	cc                   	int3
    3b9b:	cc                   	int3
    3b9c:	cc                   	int3
    3b9d:	cc                   	int3
    3b9e:	cc                   	int3
    3b9f:	cc                   	int3
    3ba0:	57                   	push   rdi
    3ba1:	53                   	push   rbx
    3ba2:	51                   	push   rcx
    3ba3:	48 8b f9             	mov    rdi,rcx
    3ba6:	48 8b c2             	mov    rax,rdx
    3ba9:	49 8b c8             	mov    rcx,r8
    3bac:	eb 0c                	jmp    0x3bba
    3bae:	57                   	push   rdi
    3baf:	53                   	push   rbx
    3bb0:	51                   	push   rcx
    3bb1:	48 8b f9             	mov    rdi,rcx
    3bb4:	48 8b ca             	mov    rcx,rdx
    3bb7:	49 8b c0             	mov    rax,r8
    3bba:	8a e0                	mov    ah,al
    3bbc:	66 8b d8             	mov    bx,ax
    3bbf:	48 c1 e0 10          	shl    rax,0x10
    3bc3:	66 8b c3             	mov    ax,bx
    3bc6:	48 83 f9 04          	cmp    rcx,0x4
    3bca:	72 2b                	jb     0x3bf7
    3bcc:	48 8b d7             	mov    rdx,rdi
    3bcf:	48 83 e2 03          	and    rdx,0x3
    3bd3:	74 12                	je     0x3be7
    3bd5:	48 f7 da             	neg    rdx
    3bd8:	48 83 c2 04          	add    rdx,0x4
    3bdc:	48 87 ca             	xchg   rdx,rcx
    3bdf:	48 2b d1             	sub    rdx,rcx
    3be2:	f3 aa                	rep stos BYTE PTR [rdi],al
    3be4:	48 8b ca             	mov    rcx,rdx
    3be7:	48 8b d1             	mov    rdx,rcx
    3bea:	48 c1 e9 02          	shr    rcx,0x2
    3bee:	f3 ab                	rep stos DWORD PTR [rdi],eax
    3bf0:	48 83 e2 03          	and    rdx,0x3
    3bf4:	48 8b ca             	mov    rcx,rdx
    3bf7:	f3 aa                	rep stos BYTE PTR [rdi],al
    3bf9:	58                   	pop    rax
    3bfa:	5b                   	pop    rbx
    3bfb:	5f                   	pop    rdi
    3bfc:	c3                   	ret
    3bfd:	cc                   	int3
    3bfe:	cc                   	int3
    3bff:	cc                   	int3
    3c00:	57                   	push   rdi
    3c01:	56                   	push   rsi
    3c02:	53                   	push   rbx
    3c03:	66 9c                	pushfw
    3c05:	51                   	push   rcx
    3c06:	48 8b f2             	mov    rsi,rdx
    3c09:	48 8b f9             	mov    rdi,rcx
    3c0c:	49 8b c8             	mov    rcx,r8
    3c0f:	b2 00                	mov    dl,0x0
    3c11:	48 8b c6             	mov    rax,rsi
    3c14:	48 2b c7             	sub    rax,rdi
    3c17:	73 16                	jae    0x3c2f
    3c19:	48 8d 1c 31          	lea    rbx,[rcx+rsi*1]
    3c1d:	48 f7 d8             	neg    rax
    3c20:	48 3b df             	cmp    rbx,rdi
    3c23:	72 0a                	jb     0x3c2f
    3c25:	48 8b f3             	mov    rsi,rbx
    3c28:	48 8d 3c 39          	lea    rdi,[rcx+rdi*1]
    3c2c:	b2 01                	mov    dl,0x1
    3c2e:	fd                   	std
    3c2f:	48 83 f9 08          	cmp    rcx,0x8
    3c33:	72 68                	jb     0x3c9d
    3c35:	48 83 f8 08          	cmp    rax,0x8
    3c39:	72 62                	jb     0x3c9d
    3c3b:	48 8b c6             	mov    rax,rsi
    3c3e:	48 8b df             	mov    rbx,rdi
    3c41:	48 83 e0 07          	and    rax,0x7
    3c45:	48 83 e3 07          	and    rbx,0x7
    3c49:	84 d2                	test   dl,dl
    3c4b:	74 06                	je     0x3c53
    3c4d:	48 ff ce             	dec    rsi
    3c50:	48 ff cf             	dec    rdi
    3c53:	48 3b c3             	cmp    rax,rbx
    3c56:	75 1a                	jne    0x3c72
    3c58:	48 85 c0             	test   rax,rax
    3c5b:	74 15                	je     0x3c72
    3c5d:	84 d2                	test   dl,dl
    3c5f:	75 07                	jne    0x3c68
    3c61:	48 f7 d8             	neg    rax
    3c64:	48 83 c0 08          	add    rax,0x8
    3c68:	48 91                	xchg   rcx,rax
    3c6a:	48 2b c1             	sub    rax,rcx
    3c6d:	f3 a4                	rep movs BYTE PTR [rdi],BYTE PTR [rsi]
    3c6f:	48 8b c8             	mov    rcx,rax
    3c72:	84 d2                	test   dl,dl
    3c74:	74 08                	je     0x3c7e
    3c76:	48 83 ee 07          	sub    rsi,0x7
    3c7a:	48 83 ef 07          	sub    rdi,0x7
    3c7e:	48 8b c1             	mov    rax,rcx
    3c81:	48 c1 e9 03          	shr    rcx,0x3
    3c85:	f3 48 a5             	rep movs QWORD PTR [rdi],QWORD PTR [rsi]
    3c88:	48 83 e0 07          	and    rax,0x7
    3c8c:	74 1b                	je     0x3ca9
    3c8e:	84 d2                	test   dl,dl
    3c90:	74 08                	je     0x3c9a
    3c92:	48 83 c6 08          	add    rsi,0x8
    3c96:	48 83 c7 08          	add    rdi,0x8
    3c9a:	48 8b c8             	mov    rcx,rax
    3c9d:	84 d2                	test   dl,dl
    3c9f:	74 06                	je     0x3ca7
    3ca1:	48 ff ce             	dec    rsi
    3ca4:	48 ff cf             	dec    rdi
    3ca7:	f3 a4                	rep movs BYTE PTR [rdi],BYTE PTR [rsi]
    3ca9:	58                   	pop    rax
    3caa:	66 9d                	popfw
    3cac:	5b                   	pop    rbx
    3cad:	5e                   	pop    rsi
    3cae:	5f                   	pop    rdi
    3caf:	c3                   	ret
    3cb0:	f3 90                	pause
    3cb2:	c3                   	ret
    3cb3:	cc                   	int3
    3cb4:	cc                   	int3
    3cb5:	cc                   	int3
    3cb6:	cc                   	int3
    3cb7:	cc                   	int3
    3cb8:	cc                   	int3
    3cb9:	cc                   	int3
    3cba:	cc                   	int3
    3cbb:	cc                   	int3
    3cbc:	cc                   	int3
    3cbd:	cc                   	int3
    3cbe:	cc                   	int3
    3cbf:	cc                   	int3
    3cc0:	57                   	push   rdi
    3cc1:	4c 89 c0             	mov    rax,r8
    3cc4:	48 89 cf             	mov    rdi,rcx
    3cc7:	48 87 ca             	xchg   rdx,rcx
    3cca:	f3 aa                	rep stos BYTE PTR [rdi],al
    3ccc:	48 89 d0             	mov    rax,rdx
    3ccf:	5f                   	pop    rdi
    3cd0:	c3                   	ret
    3cd1:	cc                   	int3
    3cd2:	cc                   	int3
    3cd3:	cc                   	int3
    3cd4:	cc                   	int3
    3cd5:	cc                   	int3
    3cd6:	cc                   	int3
    3cd7:	cc                   	int3
    3cd8:	cc                   	int3
    3cd9:	cc                   	int3
    3cda:	cc                   	int3
    3cdb:	cc                   	int3
    3cdc:	cc                   	int3
    3cdd:	cc                   	int3
    3cde:	cc                   	int3
    3cdf:	cc                   	int3
    3ce0:	56                   	push   rsi
    3ce1:	57                   	push   rdi
    3ce2:	48 89 d6             	mov    rsi,rdx
    3ce5:	48 89 cf             	mov    rdi,rcx
    3ce8:	4e 8d 4c 06 ff       	lea    r9,[rsi+r8*1-0x1]
    3ced:	48 39 fe             	cmp    rsi,rdi
    3cf0:	48 89 f8             	mov    rax,rdi
    3cf3:	73 05                	jae    0x3cfa
    3cf5:	49 39 f9             	cmp    r9,rdi
    3cf8:	73 10                	jae    0x3d0a
    3cfa:	4c 89 c1             	mov    rcx,r8
    3cfd:	49 83 e0 07          	and    r8,0x7
    3d01:	48 c1 e9 03          	shr    rcx,0x3
    3d05:	f3 48 a5             	rep movs QWORD PTR [rdi],QWORD PTR [rsi]
    3d08:	eb 09                	jmp    0x3d13
    3d0a:	4c 89 ce             	mov    rsi,r9
    3d0d:	4a 8d 7c 07 ff       	lea    rdi,[rdi+r8*1-0x1]
    3d12:	fd                   	std
    3d13:	4c 89 c1             	mov    rcx,r8
    3d16:	f3 a4                	rep movs BYTE PTR [rdi],BYTE PTR [rsi]
    3d18:	fc                   	cld
    3d19:	5f                   	pop    rdi
    3d1a:	5e                   	pop    rsi
    3d1b:	c3                   	ret
    3d1c:	cc                   	int3
    3d1d:	cc                   	int3
    3d1e:	cc                   	int3
    3d1f:	cc                   	int3
    3d20:	57                   	push   rdi
    3d21:	51                   	push   rcx
    3d22:	48 31 c0             	xor    rax,rax
    3d25:	48 89 cf             	mov    rdi,rcx
    3d28:	48 89 d1             	mov    rcx,rdx
    3d2b:	48 c1 e9 03          	shr    rcx,0x3
    3d2f:	48 83 e2 07          	and    rdx,0x7
    3d33:	f3 48 ab             	rep stos QWORD PTR [rdi],rax
    3d36:	89 d1                	mov    ecx,edx
    3d38:	f3 aa                	rep stos BYTE PTR [rdi],al
    3d3a:	58                   	pop    rax
    3d3b:	5f                   	pop    rdi
    3d3c:	c3                   	ret
    3d3d:	cc                   	int3
    3d3e:	cc                   	int3
    3d3f:	cc                   	int3
    3d40:	57                   	push   rdi
    3d41:	48 89 cf             	mov    rdi,rcx
    3d44:	4c 89 c0             	mov    rax,r8
    3d47:	48 87 ca             	xchg   rdx,rcx
    3d4a:	f3 ab                	rep stos DWORD PTR [rdi],eax
    3d4c:	48 89 d0             	mov    rax,rdx
    3d4f:	5f                   	pop    rdi
    3d50:	c3                   	ret
    3d51:	cc                   	int3
    3d52:	cc                   	int3
    3d53:	cc                   	int3
    3d54:	cc                   	int3
    3d55:	cc                   	int3
    3d56:	cc                   	int3
    3d57:	cc                   	int3
    3d58:	cc                   	int3
    3d59:	cc                   	int3
    3d5a:	cc                   	int3
    3d5b:	cc                   	int3
    3d5c:	cc                   	int3
    3d5d:	cc                   	int3
    3d5e:	cc                   	int3
    3d5f:	cc                   	int3
    3d60:	57                   	push   rdi
    3d61:	48 89 cf             	mov    rdi,rcx
    3d64:	4c 89 c0             	mov    rax,r8
    3d67:	48 87 ca             	xchg   rdx,rcx
    3d6a:	f3 48 ab             	rep stos QWORD PTR [rdi],rax
    3d6d:	48 89 d0             	mov    rax,rdx
    3d70:	5f                   	pop    rdi
    3d71:	c3                   	ret
