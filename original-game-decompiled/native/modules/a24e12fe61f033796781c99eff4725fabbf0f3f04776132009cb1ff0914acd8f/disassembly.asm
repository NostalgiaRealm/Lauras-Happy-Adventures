; Ghidra listing for fixroseeuro2.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 16 bytes at 004000a0
004000b0  IMAGE_NT_HEADERS32 
004001a8  IMAGE_SECTION_HEADER 
004001d0  IMAGE_SECTION_HEADER 
004001f8  IMAGE_SECTION_HEADER 
; undefined 480 bytes at 00400220

; ==== FUNCTION FUN_00401000 entry=00401000 sig=undefined __stdcall FUN_00401000(void)
00401000  83ec08               SUB ESP,0x8
00401003  56                   PUSH ESI
00401004  6800714000           PUSH 0x407100
00401009  68f4704000           PUSH 0x4070f4
0040100e  e89d040000           CALL 0x004014b0
00401013  8bf0                 MOV ESI,EAX
00401015  83c408               ADD ESP,0x8
00401018  85f6                 TEST ESI,ESI
0040101a  0f8497000000         JZ 0x004010b7
00401020  6a00                 PUSH 0x0
00401022  6822da0800           PUSH 0x8da22
00401027  56                   PUSH ESI
00401028  e8b3030000           CALL 0x004013e0
0040102d  83c40c               ADD ESP,0xc
00401030  8d442404             LEA EAX,[ESP + 0x4]
00401034  56                   PUSH ESI
00401035  6a01                 PUSH 0x1
00401037  6a08                 PUSH 0x8
00401039  50                   PUSH EAX
0040103a  e861020000           CALL 0x004012a0
0040103f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401043  83c410               ADD ESP,0x10
00401046  3d81f90078           CMP EAX,0x7800f981
0040104b  7551                 JNZ 0x0040109e
0040104d  6a00                 PUSH 0x0
0040104f  b890909090           MOV EAX,0x90909090
00401054  6822da0800           PUSH 0x8da22
00401059  56                   PUSH ESI
0040105a  89442414             MOV dword ptr [ESP + 0x14],EAX
0040105e  89442410             MOV dword ptr [ESP + 0x10],EAX
00401062  e879030000           CALL 0x004013e0
00401067  83c40c               ADD ESP,0xc
0040106a  8d4c2404             LEA ECX,[ESP + 0x4]
0040106e  56                   PUSH ESI
0040106f  6a01                 PUSH 0x1
00401071  6a08                 PUSH 0x8
00401073  51                   PUSH ECX
00401074  e8d7000000           CALL 0x00401150
00401079  83c410               ADD ESP,0x10
0040107c  56                   PUSH ESI
0040107d  e84e000000           CALL 0x004010d0
00401082  83c404               ADD ESP,0x4
00401085  6a30                 PUSH 0x30
00401087  68ec704000           PUSH 0x4070ec
0040108c  68c0704000           PUSH 0x4070c0
00401091  6a00                 PUSH 0x0
00401093  ff15ac604000         CALL dword ptr [0x004060ac]
00401099  5e                   POP ESI
0040109a  83c408               ADD ESP,0x8
0040109d  c3                   RET
0040109e  6a30                 PUSH 0x30
004010a0  68ec704000           PUSH 0x4070ec
004010a5  6888704000           PUSH 0x407088
004010aa  6a00                 PUSH 0x0
004010ac  ff15ac604000         CALL dword ptr [0x004060ac]
004010b2  5e                   POP ESI
004010b3  83c408               ADD ESP,0x8
004010b6  c3                   RET
004010b7  6a10                 PUSH 0x10
004010b9  6880704000           PUSH 0x407080
004010be  6830704000           PUSH 0x407030
004010c3  6a00                 PUSH 0x0
004010c5  ff15ac604000         CALL dword ptr [0x004060ac]
004010cb  5e                   POP ESI
004010cc  83c408               ADD ESP,0x8
004010cf  c3                   RET

; ==== FUNCTION FUN_004010d0 entry=004010d0 sig=undefined4 __cdecl FUN_004010d0(int * param_1)
004010d0  56                   PUSH ESI
004010d1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004010d5  57                   PUSH EDI
004010d6  83cfff               OR EDI,0xffffffff
004010d9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004010dc  a840                 TEST AL,0x40
004010de  740d                 JZ 0x004010ed
004010e0  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
004010e7  83c8ff               OR EAX,0xffffffff
004010ea  5f                   POP EDI
004010eb  5e                   POP ESI
004010ec  c3                   RET
004010ed  a883                 TEST AL,0x83
004010ef  744a                 JZ 0x0040113b
004010f1  56                   PUSH ESI
004010f2  e819070000           CALL 0x00401810
004010f7  83c404               ADD ESP,0x4
004010fa  8bf8                 MOV EDI,EAX
004010fc  56                   PUSH ESI
004010fd  e87e060000           CALL 0x00401780
00401102  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00401105  83c404               ADD ESP,0x4
00401108  50                   PUSH EAX
00401109  e892050000           CALL 0x004016a0
0040110e  83c404               ADD ESP,0x4
00401111  85c0                 TEST EAX,EAX
00401113  7d0f                 JGE 0x00401124
00401115  83cfff               OR EDI,0xffffffff
00401118  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
0040111f  8bc7                 MOV EAX,EDI
00401121  5f                   POP EDI
00401122  5e                   POP ESI
00401123  c3                   RET
00401124  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00401127  85c0                 TEST EAX,EAX
00401129  7410                 JZ 0x0040113b
0040112b  50                   PUSH EAX
0040112c  e81f050000           CALL 0x00401650
00401131  83c404               ADD ESP,0x4
00401134  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
0040113b  8bc7                 MOV EAX,EDI
0040113d  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
00401144  5f                   POP EDI
00401145  5e                   POP ESI
00401146  c3                   RET
; undefined 9 bytes at 00401147

; ==== FUNCTION FUN_00401150 entry=00401150 sig=uint __cdecl FUN_00401150(char * param_1, uint param_2, uint param_3, int * param_4)
00401150  51                   PUSH ECX
00401151  53                   PUSH EBX
00401152  55                   PUSH EBP
00401153  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
00401157  56                   PUSH ESI
00401158  0faf6c2418           IMUL EBP,dword ptr [ESP + 0x18]
0040115d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401161  57                   PUSH EDI
00401162  85ed                 TEST EBP,EBP
00401164  89742418             MOV dword ptr [ESP + 0x18],ESI
00401168  896c2410             MOV dword ptr [ESP + 0x10],EBP
0040116c  7508                 JNZ 0x00401176
0040116e  33c0                 XOR EAX,EAX
00401170  5f                   POP EDI
00401171  5e                   POP ESI
00401172  5d                   POP EBP
00401173  5b                   POP EBX
00401174  59                   POP ECX
00401175  c3                   RET
00401176  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
0040117a  f7430c0c010000       TEST dword ptr [EBX + 0xc],0x10c
00401181  7409                 JZ 0x0040118c
00401183  8b7b18               MOV EDI,dword ptr [EBX + 0x18]
00401186  897c2424             MOV dword ptr [ESP + 0x24],EDI
0040118a  eb0c                 JMP 0x00401198
0040118c  c744242400100000     MOV dword ptr [ESP + 0x24],0x1000
00401194  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
00401198  8b4b0c               MOV ECX,dword ptr [EBX + 0xc]
0040119b  81e108010000         AND ECX,0x108
004011a1  743d                 JZ 0x004011e0
004011a3  8b4304               MOV EAX,dword ptr [EBX + 0x4]
004011a6  85c0                 TEST EAX,EAX
004011a8  7436                 JZ 0x004011e0
004011aa  3be8                 CMP EBP,EAX
004011ac  7302                 JNC 0x004011b0
004011ae  8bc5                 MOV EAX,EBP
004011b0  8b3b                 MOV EDI,dword ptr [EBX]
004011b2  8bc8                 MOV ECX,EAX
004011b4  8bd1                 MOV EDX,ECX
004011b6  2be8                 SUB EBP,EAX
004011b8  c1e902               SHR ECX,0x2
004011bb  f3a5                 MOVSD.REP ES:EDI,ESI
004011bd  8bca                 MOV ECX,EDX
004011bf  83e103               AND ECX,0x3
004011c2  f3a4                 MOVSB.REP ES:EDI,ESI
004011c4  8b7304               MOV ESI,dword ptr [EBX + 0x4]
004011c7  8b13                 MOV EDX,dword ptr [EBX]
004011c9  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
004011cd  2bf0                 SUB ESI,EAX
004011cf  03d0                 ADD EDX,EAX
004011d1  03c8                 ADD ECX,EAX
004011d3  897304               MOV dword ptr [EBX + 0x4],ESI
004011d6  8913                 MOV dword ptr [EBX],EDX
004011d8  894c2418             MOV dword ptr [ESP + 0x18],ECX
004011dc  8bf1                 MOV ESI,ECX
004011de  eb77                 JMP 0x00401257
004011e0  3bef                 CMP EBP,EDI
004011e2  7248                 JC 0x0040122c
004011e4  85c9                 TEST ECX,ECX
004011e6  7411                 JZ 0x004011f9
004011e8  53                   PUSH EBX
004011e9  e822060000           CALL 0x00401810
004011ee  83c404               ADD ESP,0x4
004011f1  85c0                 TEST EAX,EAX
004011f3  0f858b000000         JNZ 0x00401284
004011f9  85ff                 TEST EDI,EDI
004011fb  740c                 JZ 0x00401209
004011fd  8bc5                 MOV EAX,EBP
004011ff  33d2                 XOR EDX,EDX
00401201  f7f7                 DIV EDI
00401203  8bfd                 MOV EDI,EBP
00401205  2bfa                 SUB EDI,EDX
00401207  eb02                 JMP 0x0040120b
00401209  8bfd                 MOV EDI,EBP
0040120b  8b4310               MOV EAX,dword ptr [EBX + 0x10]
0040120e  57                   PUSH EDI
0040120f  56                   PUSH ESI
00401210  50                   PUSH EAX
00401211  e82a080000           CALL 0x00401a40
00401216  83c40c               ADD ESP,0xc
00401219  83f8ff               CMP EAX,-0x1
0040121c  744b                 JZ 0x00401269
0040121e  2be8                 SUB EBP,EAX
00401220  03f0                 ADD ESI,EAX
00401222  3bc7                 CMP EAX,EDI
00401224  89742418             MOV dword ptr [ESP + 0x18],ESI
00401228  723f                 JC 0x00401269
0040122a  eb2b                 JMP 0x00401257
0040122c  0fbe0e               MOVSX ECX,byte ptr [ESI]
0040122f  53                   PUSH EBX
00401230  51                   PUSH ECX
00401231  e8da060000           CALL 0x00401910
00401236  83c408               ADD ESP,0x8
00401239  83f8ff               CMP EAX,-0x1
0040123c  7446                 JZ 0x00401284
0040123e  8b4318               MOV EAX,dword ptr [EBX + 0x18]
00401241  46                   INC ESI
00401242  4d                   DEC EBP
00401243  89742418             MOV dword ptr [ESP + 0x18],ESI
00401247  85c0                 TEST EAX,EAX
00401249  89442424             MOV dword ptr [ESP + 0x24],EAX
0040124d  7f08                 JG 0x00401257
0040124f  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
00401257  85ed                 TEST EBP,EBP
00401259  0f8535ffffff         JNZ 0x00401194
0040125f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00401263  5f                   POP EDI
00401264  5e                   POP ESI
00401265  5d                   POP EBP
00401266  5b                   POP EBX
00401267  59                   POP ECX
00401268  c3                   RET
00401269  8b530c               MOV EDX,dword ptr [EBX + 0xc]
0040126c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401270  83ca20               OR EDX,0x20
00401273  2bc5                 SUB EAX,EBP
00401275  89530c               MOV dword ptr [EBX + 0xc],EDX
00401278  33d2                 XOR EDX,EDX
0040127a  f774241c             DIV dword ptr [ESP + 0x1c]
0040127e  5f                   POP EDI
0040127f  5e                   POP ESI
00401280  5d                   POP EBP
00401281  5b                   POP EBX
00401282  59                   POP ECX
00401283  c3                   RET
00401284  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401288  33d2                 XOR EDX,EDX
0040128a  2bc5                 SUB EAX,EBP
0040128c  f774241c             DIV dword ptr [ESP + 0x1c]
00401290  5f                   POP EDI
00401291  5e                   POP ESI
00401292  5d                   POP EBP
00401293  5b                   POP EBX
00401294  59                   POP ECX
00401295  c3                   RET
; undefined 10 bytes at 00401296

; ==== FUNCTION FUN_004012a0 entry=004012a0 sig=uint __cdecl FUN_004012a0(char * param_1, uint param_2, uint param_3, int * param_4)
004012a0  51                   PUSH ECX
004012a1  53                   PUSH EBX
004012a2  55                   PUSH EBP
004012a3  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
004012a7  56                   PUSH ESI
004012a8  0faf6c2418           IMUL EBP,dword ptr [ESP + 0x18]
004012ad  57                   PUSH EDI
004012ae  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
004012b2  85ed                 TEST EBP,EBP
004012b4  897c2418             MOV dword ptr [ESP + 0x18],EDI
004012b8  896c2410             MOV dword ptr [ESP + 0x10],EBP
004012bc  7508                 JNZ 0x004012c6
004012be  33c0                 XOR EAX,EAX
004012c0  5f                   POP EDI
004012c1  5e                   POP ESI
004012c2  5d                   POP EBP
004012c3  5b                   POP EBX
004012c4  59                   POP ECX
004012c5  c3                   RET
004012c6  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
004012ca  f7430c0c010000       TEST dword ptr [EBX + 0xc],0x10c
004012d1  7409                 JZ 0x004012dc
004012d3  8b7318               MOV ESI,dword ptr [EBX + 0x18]
004012d6  89742424             MOV dword ptr [ESP + 0x24],ESI
004012da  eb0c                 JMP 0x004012e8
004012dc  c744242400100000     MOV dword ptr [ESP + 0x24],0x1000
004012e4  8b742424             MOV ESI,dword ptr [ESP + 0x24]
004012e8  f7430c0c010000       TEST dword ptr [EBX + 0xc],0x10c
004012ef  743d                 JZ 0x0040132e
004012f1  8b4304               MOV EAX,dword ptr [EBX + 0x4]
004012f4  85c0                 TEST EAX,EAX
004012f6  7436                 JZ 0x0040132e
004012f8  3be8                 CMP EBP,EAX
004012fa  7302                 JNC 0x004012fe
004012fc  8bc5                 MOV EAX,EBP
004012fe  8b33                 MOV ESI,dword ptr [EBX]
00401300  8bc8                 MOV ECX,EAX
00401302  8bd1                 MOV EDX,ECX
00401304  2be8                 SUB EBP,EAX
00401306  c1e902               SHR ECX,0x2
00401309  f3a5                 MOVSD.REP ES:EDI,ESI
0040130b  8bca                 MOV ECX,EDX
0040130d  83e103               AND ECX,0x3
00401310  f3a4                 MOVSB.REP ES:EDI,ESI
00401312  8b7304               MOV ESI,dword ptr [EBX + 0x4]
00401315  8b13                 MOV EDX,dword ptr [EBX]
00401317  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040131b  2bf0                 SUB ESI,EAX
0040131d  03d0                 ADD EDX,EAX
0040131f  03c8                 ADD ECX,EAX
00401321  897304               MOV dword ptr [EBX + 0x4],ESI
00401324  8913                 MOV dword ptr [EBX],EDX
00401326  894c2418             MOV dword ptr [ESP + 0x18],ECX
0040132a  8bf9                 MOV EDI,ECX
0040132c  eb50                 JMP 0x0040137e
0040132e  3bee                 CMP EBP,ESI
00401330  722f                 JC 0x00401361
00401332  85f6                 TEST ESI,ESI
00401334  8bc5                 MOV EAX,EBP
00401336  7408                 JZ 0x00401340
00401338  33d2                 XOR EDX,EDX
0040133a  f7f6                 DIV ESI
0040133c  8bc5                 MOV EAX,EBP
0040133e  2bc2                 SUB EAX,EDX
00401340  50                   PUSH EAX
00401341  8b4310               MOV EAX,dword ptr [EBX + 0x10]
00401344  57                   PUSH EDI
00401345  50                   PUSH EAX
00401346  e8050a0000           CALL 0x00401d50
0040134b  83c40c               ADD ESP,0xc
0040134e  85c0                 TEST EAX,EAX
00401350  7442                 JZ 0x00401394
00401352  83f8ff               CMP EAX,-0x1
00401355  7458                 JZ 0x004013af
00401357  2be8                 SUB EBP,EAX
00401359  03f8                 ADD EDI,EAX
0040135b  897c2418             MOV dword ptr [ESP + 0x18],EDI
0040135f  eb21                 JMP 0x00401382
00401361  53                   PUSH EBX
00401362  e8f9080000           CALL 0x00401c60
00401367  83c404               ADD ESP,0x4
0040136a  83f8ff               CMP EAX,-0x1
0040136d  745b                 JZ 0x004013ca
0040136f  8807                 MOV byte ptr [EDI],AL
00401371  8b4b18               MOV ECX,dword ptr [EBX + 0x18]
00401374  47                   INC EDI
00401375  4d                   DEC EBP
00401376  897c2418             MOV dword ptr [ESP + 0x18],EDI
0040137a  894c2424             MOV dword ptr [ESP + 0x24],ECX
0040137e  8b742424             MOV ESI,dword ptr [ESP + 0x24]
00401382  85ed                 TEST EBP,EBP
00401384  0f855effffff         JNZ 0x004012e8
0040138a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040138e  5f                   POP EDI
0040138f  5e                   POP ESI
00401390  5d                   POP EBP
00401391  5b                   POP EBX
00401392  59                   POP ECX
00401393  c3                   RET
00401394  8b530c               MOV EDX,dword ptr [EBX + 0xc]
00401397  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040139b  83ca10               OR EDX,0x10
0040139e  2bc5                 SUB EAX,EBP
004013a0  89530c               MOV dword ptr [EBX + 0xc],EDX
004013a3  33d2                 XOR EDX,EDX
004013a5  f774241c             DIV dword ptr [ESP + 0x1c]
004013a9  5f                   POP EDI
004013aa  5e                   POP ESI
004013ab  5d                   POP EBP
004013ac  5b                   POP EBX
004013ad  59                   POP ECX
004013ae  c3                   RET
004013af  8b530c               MOV EDX,dword ptr [EBX + 0xc]
004013b2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004013b6  83ca20               OR EDX,0x20
004013b9  2bc5                 SUB EAX,EBP
004013bb  89530c               MOV dword ptr [EBX + 0xc],EDX
004013be  33d2                 XOR EDX,EDX
004013c0  f774241c             DIV dword ptr [ESP + 0x1c]
004013c4  5f                   POP EDI
004013c5  5e                   POP ESI
004013c6  5d                   POP EBP
004013c7  5b                   POP EBX
004013c8  59                   POP ECX
004013c9  c3                   RET
004013ca  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004013ce  33d2                 XOR EDX,EDX
004013d0  2bc5                 SUB EAX,EBP
004013d2  f774241c             DIV dword ptr [ESP + 0x1c]
004013d6  5f                   POP EDI
004013d7  5e                   POP ESI
004013d8  5d                   POP EBP
004013d9  5b                   POP EBX
004013da  59                   POP ECX
004013db  c3                   RET
; undefined 4 bytes at 004013dc

; ==== FUNCTION FUN_004013e0 entry=004013e0 sig=int __cdecl FUN_004013e0(int * param_1, int param_2, DWORD param_3)
004013e0  56                   PUSH ESI
004013e1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004013e5  57                   PUSH EDI
004013e6  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004013e9  a883                 TEST AL,0x83
004013eb  7479                 JZ 0x00401466
004013ed  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
004013f1  85ff                 TEST EDI,EDI
004013f3  740a                 JZ 0x004013ff
004013f5  83ff01               CMP EDI,0x1
004013f8  7405                 JZ 0x004013ff
004013fa  83ff02               CMP EDI,0x2
004013fd  7567                 JNZ 0x00401466
004013ff  24ef                 AND AL,0xef
00401401  83ff01               CMP EDI,0x1
00401404  89460c               MOV dword ptr [ESI + 0xc],EAX
00401407  7515                 JNZ 0x0040141e
00401409  56                   PUSH ESI
0040140a  e8a10d0000           CALL 0x004021b0
0040140f  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00401413  83c404               ADD ESP,0x4
00401416  03c8                 ADD ECX,EAX
00401418  33ff                 XOR EDI,EDI
0040141a  894c2410             MOV dword ptr [ESP + 0x10],ECX
0040141e  56                   PUSH ESI
0040141f  e8ec030000           CALL 0x00401810
00401424  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00401427  83c404               ADD ESP,0x4
0040142a  a880                 TEST AL,0x80
0040142c  7407                 JZ 0x00401435
0040142e  24fc                 AND AL,0xfc
00401430  89460c               MOV dword ptr [ESI + 0xc],EAX
00401433  eb14                 JMP 0x00401449
00401435  a801                 TEST AL,0x1
00401437  7410                 JZ 0x00401449
00401439  a808                 TEST AL,0x8
0040143b  740c                 JZ 0x00401449
0040143d  f6c404               TEST AH,0x4
00401440  7507                 JNZ 0x00401449
00401442  c7461800020000       MOV dword ptr [ESI + 0x18],0x200
00401449  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040144d  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00401450  57                   PUSH EDI
00401451  50                   PUSH EAX
00401452  51                   PUSH ECX
00401453  e8980c0000           CALL 0x004020f0
00401458  83c40c               ADD ESP,0xc
0040145b  40                   INC EAX
0040145c  f7d8                 NEG EAX
0040145e  1bc0                 SBB EAX,EAX
00401460  f7d8                 NEG EAX
00401462  48                   DEC EAX
00401463  5f                   POP EDI
00401464  5e                   POP ESI
00401465  c3                   RET
00401466  5f                   POP EDI
00401467  c7055c97400016000000 MOV dword ptr [0x0040975c],0x16
00401471  83c8ff               OR EAX,0xffffffff
00401474  5e                   POP ESI
00401475  c3                   RET
; undefined 10 bytes at 00401476

; ==== FUNCTION FUN_00401480 entry=00401480 sig=undefined __cdecl FUN_00401480(LPCSTR param_1, char * param_2, uint param_3)
00401480  e8ab100000           CALL 0x00402530
00401485  85c0                 TEST EAX,EAX
00401487  7501                 JNZ 0x0040148a
00401489  c3                   RET
0040148a  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040148e  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00401492  50                   PUSH EAX
00401493  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401497  50                   PUSH EAX
00401498  51                   PUSH ECX
00401499  52                   PUSH EDX
0040149a  e8c10e0000           CALL 0x00402360
0040149f  83c410               ADD ESP,0x10
004014a2  c3                   RET
; undefined 13 bytes at 004014a3

; ==== FUNCTION FUN_004014b0 entry=004014b0 sig=undefined __cdecl FUN_004014b0(LPCSTR param_1, char * param_2)
004014b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004014b4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004014b8  6a40                 PUSH 0x40
004014ba  50                   PUSH EAX
004014bb  51                   PUSH ECX
004014bc  e8bfffffff           CALL 0x00401480
004014c1  83c40c               ADD ESP,0xc
004014c4  c3                   RET
; undefined 11 bytes at 004014c5

; ==== FUNCTION entry entry=004014d0 sig=undefined __stdcall entry(void)
004014d0  55                   PUSH EBP
004014d1  8bec                 MOV EBP,ESP
004014d3  6aff                 PUSH -0x1
004014d5  68b8604000           PUSH 0x4060b8
004014da  6878344000           PUSH 0x403478
004014df  64a100000000         MOV EAX,FS:[0x0]
004014e5  50                   PUSH EAX
004014e6  64892500000000       MOV dword ptr FS:[0x0],ESP
004014ed  83c4f0               ADD ESP,-0x10
004014f0  53                   PUSH EBX
004014f1  56                   PUSH ESI
004014f2  57                   PUSH EDI
004014f3  8965e8               MOV dword ptr [EBP + -0x18],ESP
004014f6  ff150c604000         CALL dword ptr [0x0040600c]
004014fc  33d2                 XOR EDX,EDX
004014fe  8ad4                 MOV DL,AH
00401500  891574974000         MOV dword ptr [0x00409774],EDX
00401506  8bc8                 MOV ECX,EAX
00401508  81e1ff000000         AND ECX,0xff
0040150e  890d70974000         MOV dword ptr [0x00409770],ECX
00401514  c1e108               SHL ECX,0x8
00401517  03ca                 ADD ECX,EDX
00401519  890d6c974000         MOV dword ptr [0x0040976c],ECX
0040151f  c1e810               SHR EAX,0x10
00401522  a368974000           MOV [0x00409768],EAX
00401527  e8141e0000           CALL 0x00403340
0040152c  85c0                 TEST EAX,EAX
0040152e  750a                 JNZ 0x0040153a
00401530  6a1c                 PUSH 0x1c
00401532  e8e9000000           CALL 0x00401620
00401537  83c404               ADD ESP,0x4
0040153a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00401541  e8fa1b0000           CALL 0x00403140
00401546  e8e51b0000           CALL 0x00403130
0040154b  ff1508604000         CALL dword ptr [0x00406008]
00401551  a374ac4000           MOV [0x0040ac74],EAX
00401556  e895150000           CALL 0x00402af0
0040155b  a350974000           MOV [0x00409750],EAX
00401560  85c0                 TEST EAX,EAX
00401562  7409                 JZ 0x0040156d
00401564  a174ac4000           MOV EAX,[0x0040ac74]
00401569  85c0                 TEST EAX,EAX
0040156b  750a                 JNZ 0x00401577
0040156d  6aff                 PUSH -0x1
0040156f  e86c0a0000           CALL 0x00401fe0
00401574  83c404               ADD ESP,0x4
00401577  e8c4120000           CALL 0x00402840
0040157c  e8cf110000           CALL 0x00402750
00401581  e82a0a0000           CALL 0x00401fb0
00401586  a184974000           MOV EAX,[0x00409784]
0040158b  a388974000           MOV [0x00409788],EAX
00401590  50                   PUSH EAX
00401591  a17c974000           MOV EAX,[0x0040977c]
00401596  50                   PUSH EAX
00401597  8b0d78974000         MOV ECX,dword ptr [0x00409778]
0040159d  51                   PUSH ECX
0040159e  e85dfaffff           CALL 0x00401000
004015a3  83c40c               ADD ESP,0xc
004015a6  8945e4               MOV dword ptr [EBP + -0x1c],EAX
004015a9  50                   PUSH EAX
004015aa  e8310a0000           CALL 0x00401fe0
004015af  eb21                 JMP 0x004015d2

; ==== FUNCTION FUN_004015b1 entry=004015b1 sig=undefined FUN_004015b1(void)
004015b1  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004015b4  8b10                 MOV EDX,dword ptr [EAX]
004015b6  8b0a                 MOV ECX,dword ptr [EDX]
004015b8  894de0               MOV dword ptr [EBP + -0x20],ECX
004015bb  50                   PUSH EAX
004015bc  51                   PUSH ECX
004015bd  e8fe0f0000           CALL 0x004025c0
004015c2  83c408               ADD ESP,0x8
004015c5  c3                   RET
; undefined 12 bytes at 004015c6
004015d2  83c404               ADD ESP,0x4
004015d5  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
004015dc  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004015df  64890d00000000       MOV dword ptr FS:[0x0],ECX
004015e6  5f                   POP EDI
004015e7  5e                   POP ESI
004015e8  5b                   POP EBX
004015e9  8be5                 MOV ESP,EBP
004015eb  5d                   POP EBP
004015ec  c3                   RET
; undefined 3 bytes at 004015ed

; ==== FUNCTION __amsg_exit entry=004015f0 sig=void __cdecl __amsg_exit(int param_1)
004015f0  833d5897400002       CMP dword ptr [0x00409758],0x2
004015f7  7405                 JZ 0x004015fe
004015f9  e8521f0000           CALL 0x00403550
004015fe  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401602  50                   PUSH EAX
00401603  e8881f0000           CALL 0x00403590
00401608  83c404               ADD ESP,0x4
0040160b  68ff000000           PUSH 0xff
00401610  ff1504714000         CALL dword ptr [0x00407104]
00401616  83c404               ADD ESP,0x4
00401619  c3                   RET
; undefined 6 bytes at 0040161a

; ==== FUNCTION FUN_00401620 entry=00401620 sig=undefined __cdecl FUN_00401620(undefined * param_1)
00401620  833d5897400002       CMP dword ptr [0x00409758],0x2
00401627  7405                 JZ 0x0040162e
00401629  e8221f0000           CALL 0x00403550
0040162e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401632  50                   PUSH EAX
00401633  e8581f0000           CALL 0x00403590
00401638  83c404               ADD ESP,0x4
0040163b  68ff000000           PUSH 0xff
00401640  ff1510604000         CALL dword ptr [0x00406010]
00401646  c3                   RET
; undefined 9 bytes at 00401647

; ==== FUNCTION FUN_00401650 entry=00401650 sig=undefined __cdecl FUN_00401650(undefined * param_1)
00401650  51                   PUSH ECX
00401651  56                   PUSH ESI
00401652  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00401656  85f6                 TEST ESI,ESI
00401658  743d                 JZ 0x00401697
0040165a  8d44240c             LEA EAX,[ESP + 0xc]
0040165e  8d4c2404             LEA ECX,[ESP + 0x4]
00401662  50                   PUSH EAX
00401663  51                   PUSH ECX
00401664  56                   PUSH ESI
00401665  e8a6230000           CALL 0x00403a10
0040166a  83c40c               ADD ESP,0xc
0040166d  85c0                 TEST EAX,EAX
0040166f  7416                 JZ 0x00401687
00401671  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00401675  50                   PUSH EAX
00401676  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040167a  52                   PUSH EDX
0040167b  50                   PUSH EAX
0040167c  e8ef230000           CALL 0x00403a70
00401681  83c40c               ADD ESP,0xc
00401684  5e                   POP ESI
00401685  59                   POP ECX
00401686  c3                   RET
00401687  8b0d44ab4000         MOV ECX,dword ptr [0x0040ab44]
0040168d  56                   PUSH ESI
0040168e  6a00                 PUSH 0x0
00401690  51                   PUSH ECX
00401691  ff1514604000         CALL dword ptr [0x00406014]
00401697  5e                   POP ESI
00401698  59                   POP ECX
00401699  c3                   RET
; undefined 6 bytes at 0040169a

; ==== FUNCTION FUN_004016a0 entry=004016a0 sig=undefined4 __cdecl FUN_004016a0(uint param_1)
004016a0  a160ac4000           MOV EAX,[0x0040ac60]
004016a5  53                   PUSH EBX
004016a6  55                   PUSH EBP
004016a7  56                   PUSH ESI
004016a8  8b742410             MOV ESI,dword ptr [ESP + 0x10]
004016ac  57                   PUSH EDI
004016ad  3bf0                 CMP ESI,EAX
004016af  0f83a1000000         JNC 0x00401756
004016b5  8bc6                 MOV EAX,ESI
004016b7  8bfe                 MOV EDI,ESI
004016b9  c1f805               SAR EAX,0x5
004016bc  83e71f               AND EDI,0x1f
004016bf  8b0c8560ab4000       MOV ECX,dword ptr [EAX*0x4 + 0x40ab60]
004016c6  8d2c8560ab4000       LEA EBP,[EAX*0x4 + 0x40ab60]
004016cd  c1e703               SHL EDI,0x3
004016d0  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
004016d5  747f                 JZ 0x00401756
004016d7  56                   PUSH ESI
004016d8  e8332a0000           CALL 0x00404110
004016dd  83c404               ADD ESP,0x4
004016e0  83f8ff               CMP EAX,-0x1
004016e3  7442                 JZ 0x00401727
004016e5  83fe01               CMP ESI,0x1
004016e8  7405                 JZ 0x004016ef
004016ea  83fe02               CMP ESI,0x2
004016ed  751a                 JNZ 0x00401709
004016ef  6a02                 PUSH 0x2
004016f1  e81a2a0000           CALL 0x00404110
004016f6  83c404               ADD ESP,0x4
004016f9  8bd8                 MOV EBX,EAX
004016fb  6a01                 PUSH 0x1
004016fd  e80e2a0000           CALL 0x00404110
00401702  83c404               ADD ESP,0x4
00401705  3bc3                 CMP EAX,EBX
00401707  741e                 JZ 0x00401727
00401709  56                   PUSH ESI
0040170a  e8012a0000           CALL 0x00404110
0040170f  83c404               ADD ESP,0x4
00401712  50                   PUSH EAX
00401713  ff151c604000         CALL dword ptr [0x0040601c]
00401719  85c0                 TEST EAX,EAX
0040171b  750a                 JNZ 0x00401727
0040171d  ff1518604000         CALL dword ptr [0x00406018]
00401723  8bd8                 MOV EBX,EAX
00401725  eb02                 JMP 0x00401729
00401727  33db                 XOR EBX,EBX
00401729  56                   PUSH ESI
0040172a  e841290000           CALL 0x00404070
0040172f  8b5500               MOV EDX,dword ptr [EBP]
00401732  83c404               ADD ESP,0x4
00401735  85db                 TEST EBX,EBX
00401737  c6443a0400           MOV byte ptr [EDX + EDI*0x1 + 0x4],0x0
0040173c  7411                 JZ 0x0040174f
0040173e  53                   PUSH EBX
0040173f  e84c270000           CALL 0x00403e90
00401744  83c404               ADD ESP,0x4
00401747  83c8ff               OR EAX,0xffffffff
0040174a  5f                   POP EDI
0040174b  5e                   POP ESI
0040174c  5d                   POP EBP
0040174d  5b                   POP EBX
0040174e  c3                   RET
0040174f  33c0                 XOR EAX,EAX
00401751  5f                   POP EDI
00401752  5e                   POP ESI
00401753  5d                   POP EBP
00401754  5b                   POP EBX
00401755  c3                   RET
00401756  5f                   POP EDI
00401757  5e                   POP ESI
00401758  5d                   POP EBP
00401759  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
00401763  c7056097400000000000 MOV dword ptr [0x00409760],0x0
0040176d  83c8ff               OR EAX,0xffffffff
00401770  5b                   POP EBX
00401771  c3                   RET
; undefined 14 bytes at 00401772

; ==== FUNCTION FUN_00401780 entry=00401780 sig=undefined __cdecl FUN_00401780(undefined4 * param_1)
00401780  56                   PUSH ESI
00401781  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401785  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00401788  a883                 TEST AL,0x83
0040178a  7425                 JZ 0x004017b1
0040178c  a808                 TEST AL,0x8
0040178e  7421                 JZ 0x004017b1
00401790  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00401793  50                   PUSH EAX
00401794  e8b7feffff           CALL 0x00401650
00401799  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040179c  83c404               ADD ESP,0x4
0040179f  25f7fbffff           AND EAX,0xfffffbf7
004017a4  89460c               MOV dword ptr [ESI + 0xc],EAX
004017a7  33c0                 XOR EAX,EAX
004017a9  8906                 MOV dword ptr [ESI],EAX
004017ab  894608               MOV dword ptr [ESI + 0x8],EAX
004017ae  894604               MOV dword ptr [ESI + 0x4],EAX
004017b1  5e                   POP ESI
004017b2  c3                   RET
; undefined 93 bytes at 004017b3

; ==== FUNCTION FUN_00401810 entry=00401810 sig=undefined4 __cdecl FUN_00401810(int * param_1)
00401810  53                   PUSH EBX
00401811  56                   PUSH ESI
00401812  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00401816  33db                 XOR EBX,EBX
00401818  57                   PUSH EDI
00401819  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040181c  8bc8                 MOV ECX,EAX
0040181e  83e103               AND ECX,0x3
00401821  80f902               CMP CL,0x2
00401824  7546                 JNZ 0x0040186c
00401826  a908010000           TEST EAX,0x108
0040182b  743f                 JZ 0x0040186c
0040182d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00401830  8b3e                 MOV EDI,dword ptr [ESI]
00401832  2bf8                 SUB EDI,EAX
00401834  85ff                 TEST EDI,EDI
00401836  7e34                 JLE 0x0040186c
00401838  8b5610               MOV EDX,dword ptr [ESI + 0x10]
0040183b  57                   PUSH EDI
0040183c  50                   PUSH EAX
0040183d  52                   PUSH EDX
0040183e  e8fd010000           CALL 0x00401a40
00401843  83c40c               ADD ESP,0xc
00401846  3bc7                 CMP EAX,EDI
00401848  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040184b  7517                 JNZ 0x00401864
0040184d  a880                 TEST AL,0x80
0040184f  741b                 JZ 0x0040186c
00401851  24fd                 AND AL,0xfd
00401853  895e04               MOV dword ptr [ESI + 0x4],EBX
00401856  89460c               MOV dword ptr [ESI + 0xc],EAX
00401859  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040185c  8906                 MOV dword ptr [ESI],EAX
0040185e  8bc3                 MOV EAX,EBX
00401860  5f                   POP EDI
00401861  5e                   POP ESI
00401862  5b                   POP EBX
00401863  c3                   RET
00401864  0c20                 OR AL,0x20
00401866  83cbff               OR EBX,0xffffffff
00401869  89460c               MOV dword ptr [ESI + 0xc],EAX
0040186c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040186f  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
00401876  8906                 MOV dword ptr [ESI],EAX
00401878  5f                   POP EDI
00401879  8bc3                 MOV EAX,EBX
0040187b  5e                   POP ESI
0040187c  5b                   POP EBX
0040187d  c3                   RET
; undefined 146 bytes at 0040187e

; ==== FUNCTION FUN_00401910 entry=00401910 sig=uint __cdecl FUN_00401910(uint param_1, int * param_2)
00401910  53                   PUSH EBX
00401911  55                   PUSH EBP
00401912  56                   PUSH ESI
00401913  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401917  57                   PUSH EDI
00401918  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040191b  8b6e10               MOV EBP,dword ptr [ESI + 0x10]
0040191e  a882                 TEST AL,0x82
00401920  0f840a010000         JZ 0x00401a30
00401926  a840                 TEST AL,0x40
00401928  0f8502010000         JNZ 0x00401a30
0040192e  33db                 XOR EBX,EBX
00401930  a801                 TEST AL,0x1
00401932  7415                 JZ 0x00401949
00401934  a810                 TEST AL,0x10
00401936  895e04               MOV dword ptr [ESI + 0x4],EBX
00401939  0f84f1000000         JZ 0x00401a30
0040193f  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00401942  24fe                 AND AL,0xfe
00401944  890e                 MOV dword ptr [ESI],ECX
00401946  89460c               MOV dword ptr [ESI + 0xc],EAX
00401949  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040194c  895e04               MOV dword ptr [ESI + 0x4],EBX
0040194f  24ef                 AND AL,0xef
00401951  0c02                 OR AL,0x2
00401953  a90c010000           TEST EAX,0x10c
00401958  89460c               MOV dword ptr [ESI + 0xc],EAX
0040195b  7526                 JNZ 0x00401983
0040195d  81fef0944000         CMP ESI,0x4094f0
00401963  7408                 JZ 0x0040196d
00401965  81fe10954000         CMP ESI,0x409510
0040196b  750d                 JNZ 0x0040197a
0040196d  55                   PUSH EBP
0040196e  e88d290000           CALL 0x00404300
00401973  83c404               ADD ESP,0x4
00401976  85c0                 TEST EAX,EAX
00401978  7509                 JNZ 0x00401983
0040197a  56                   PUSH ESI
0040197b  e820290000           CALL 0x004042a0
00401980  83c404               ADD ESP,0x4
00401983  f7460c08010000       TEST dword ptr [ESI + 0xc],0x108
0040198a  746c                 JZ 0x004019f8
0040198c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040198f  8b3e                 MOV EDI,dword ptr [ESI]
00401991  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
00401994  2bf8                 SUB EDI,EAX
00401996  8d5001               LEA EDX,[EAX + 0x1]
00401999  49                   DEC ECX
0040199a  3bfb                 CMP EDI,EBX
0040199c  8916                 MOV dword ptr [ESI],EDX
0040199e  894e04               MOV dword ptr [ESI + 0x4],ECX
004019a1  7e18                 JLE 0x004019bb
004019a3  57                   PUSH EDI
004019a4  50                   PUSH EAX
004019a5  55                   PUSH EBP
004019a6  e895000000           CALL 0x00401a40
004019ab  8b5608               MOV EDX,dword ptr [ESI + 0x8]
004019ae  8bd8                 MOV EBX,EAX
004019b0  8a442420             MOV AL,byte ptr [ESP + 0x20]
004019b4  83c40c               ADD ESP,0xc
004019b7  8802                 MOV byte ptr [EDX],AL
004019b9  eb53                 JMP 0x00401a0e
004019bb  83fdff               CMP EBP,-0x1
004019be  7416                 JZ 0x004019d6
004019c0  8bd5                 MOV EDX,EBP
004019c2  8bc5                 MOV EAX,EBP
004019c4  c1fa05               SAR EDX,0x5
004019c7  83e01f               AND EAX,0x1f
004019ca  8b0c9560ab4000       MOV ECX,dword ptr [EDX*0x4 + 0x40ab60]
004019d1  8d04c1               LEA EAX,[ECX + EAX*0x8]
004019d4  eb05                 JMP 0x004019db
004019d6  b890724000           MOV EAX,0x407290
004019db  f6400420             TEST byte ptr [EAX + 0x4],0x20
004019df  740c                 JZ 0x004019ed
004019e1  6a02                 PUSH 0x2
004019e3  53                   PUSH EBX
004019e4  55                   PUSH EBP
004019e5  e806070000           CALL 0x004020f0
004019ea  83c40c               ADD ESP,0xc
004019ed  8b5608               MOV EDX,dword ptr [ESI + 0x8]
004019f0  8a442414             MOV AL,byte ptr [ESP + 0x14]
004019f4  8802                 MOV byte ptr [EDX],AL
004019f6  eb16                 JMP 0x00401a0e
004019f8  bf01000000           MOV EDI,0x1
004019fd  8d4c2414             LEA ECX,[ESP + 0x14]
00401a01  57                   PUSH EDI
00401a02  51                   PUSH ECX
00401a03  55                   PUSH EBP
00401a04  e837000000           CALL 0x00401a40
00401a09  83c40c               ADD ESP,0xc
00401a0c  8bd8                 MOV EBX,EAX
00401a0e  3bdf                 CMP EBX,EDI
00401a10  7410                 JZ 0x00401a22
00401a12  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00401a15  0c20                 OR AL,0x20
00401a17  89460c               MOV dword ptr [ESI + 0xc],EAX
00401a1a  83c8ff               OR EAX,0xffffffff
00401a1d  5f                   POP EDI
00401a1e  5e                   POP ESI
00401a1f  5d                   POP EBP
00401a20  5b                   POP EBX
00401a21  c3                   RET
00401a22  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401a26  25ff000000           AND EAX,0xff
00401a2b  5f                   POP EDI
00401a2c  5e                   POP ESI
00401a2d  5d                   POP EBP
00401a2e  5b                   POP EBX
00401a2f  c3                   RET
00401a30  0c20                 OR AL,0x20
00401a32  5f                   POP EDI
00401a33  89460c               MOV dword ptr [ESI + 0xc],EAX
00401a36  5e                   POP ESI
00401a37  5d                   POP EBP
00401a38  83c8ff               OR EAX,0xffffffff
00401a3b  5b                   POP EBX
00401a3c  c3                   RET
; undefined 3 bytes at 00401a3d

; ==== FUNCTION FUN_00401a40 entry=00401a40 sig=int __cdecl FUN_00401a40(uint param_1, char * param_2, uint param_3)
00401a40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401a44  8b0d60ac4000         MOV ECX,dword ptr [0x0040ac60]
00401a4a  81ec1c040000         SUB ESP,0x41c
00401a50  3bc1                 CMP EAX,ECX
00401a52  53                   PUSH EBX
00401a53  55                   PUSH EBP
00401a54  56                   PUSH ESI
00401a55  57                   PUSH EDI
00401a56  0f8391010000         JNC 0x00401bed
00401a5c  8bc8                 MOV ECX,EAX
00401a5e  8bf0                 MOV ESI,EAX
00401a60  c1f905               SAR ECX,0x5
00401a63  83e61f               AND ESI,0x1f
00401a66  8b148d60ab4000       MOV EDX,dword ptr [ECX*0x4 + 0x40ab60]
00401a6d  8d3c8d60ab4000       LEA EDI,[ECX*0x4 + 0x40ab60]
00401a74  c1e603               SHL ESI,0x3
00401a77  897c2424             MOV dword ptr [ESP + 0x24],EDI
00401a7b  89742414             MOV dword ptr [ESP + 0x14],ESI
00401a7f  8a4c1604             MOV CL,byte ptr [ESI + EDX*0x1 + 0x4]
00401a83  f6c101               TEST CL,0x1
00401a86  0f8461010000         JZ 0x00401bed
00401a8c  8b9c2438040000       MOV EBX,dword ptr [ESP + 0x438]
00401a93  33ed                 XOR EBP,EBP
00401a95  3bdd                 CMP EBX,EBP
00401a97  896c2410             MOV dword ptr [ESP + 0x10],EBP
00401a9b  896c2420             MOV dword ptr [ESP + 0x20],EBP
00401a9f  750d                 JNZ 0x00401aae
00401aa1  33c0                 XOR EAX,EAX
00401aa3  5f                   POP EDI
00401aa4  5e                   POP ESI
00401aa5  5d                   POP EBP
00401aa6  5b                   POP EBX
00401aa7  81c41c040000         ADD ESP,0x41c
00401aad  c3                   RET
00401aae  f6c120               TEST CL,0x20
00401ab1  740c                 JZ 0x00401abf
00401ab3  6a02                 PUSH 0x2
00401ab5  55                   PUSH EBP
00401ab6  50                   PUSH EAX
00401ab7  e834060000           CALL 0x004020f0
00401abc  83c40c               ADD ESP,0xc
00401abf  8b07                 MOV EAX,dword ptr [EDI]
00401ac1  03c6                 ADD EAX,ESI
00401ac3  f6400480             TEST byte ptr [EAX + 0x4],0x80
00401ac7  0f8451010000         JZ 0x00401c1e
00401acd  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
00401ad4  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
00401adc  85db                 TEST EBX,EBX
00401ade  8bfd                 MOV EDI,EBP
00401ae0  0f8683000000         JBE 0x00401b69
00401ae6  8d442428             LEA EAX,[ESP + 0x28]
00401aea  8bcf                 MOV ECX,EDI
00401aec  2bcd                 SUB ECX,EBP
00401aee  3bcb                 CMP ECX,EBX
00401af0  7328                 JNC 0x00401b1a
00401af2  8a0f                 MOV CL,byte ptr [EDI]
00401af4  47                   INC EDI
00401af5  80f90a               CMP CL,0xa
00401af8  750d                 JNZ 0x00401b07
00401afa  8b742420             MOV ESI,dword ptr [ESP + 0x20]
00401afe  c6000d               MOV byte ptr [EAX],0xd
00401b01  46                   INC ESI
00401b02  40                   INC EAX
00401b03  89742420             MOV dword ptr [ESP + 0x20],ESI
00401b07  8808                 MOV byte ptr [EAX],CL
00401b09  40                   INC EAX
00401b0a  8bd0                 MOV EDX,EAX
00401b0c  8d4c2428             LEA ECX,[ESP + 0x28]
00401b10  2bd1                 SUB EDX,ECX
00401b12  81fa00040000         CMP EDX,0x400
00401b18  7cd0                 JL 0x00401aea
00401b1a  8bf0                 MOV ESI,EAX
00401b1c  8d542428             LEA EDX,[ESP + 0x28]
00401b20  8d44241c             LEA EAX,[ESP + 0x1c]
00401b24  2bf2                 SUB ESI,EDX
00401b26  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00401b2a  6a00                 PUSH 0x0
00401b2c  50                   PUSH EAX
00401b2d  8d4c2430             LEA ECX,[ESP + 0x30]
00401b31  8b02                 MOV EAX,dword ptr [EDX]
00401b33  56                   PUSH ESI
00401b34  51                   PUSH ECX
00401b35  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00401b39  8b1401               MOV EDX,dword ptr [ECX + EAX*0x1]
00401b3c  52                   PUSH EDX
00401b3d  ff1520604000         CALL dword ptr [0x00406020]
00401b43  85c0                 TEST EAX,EAX
00401b45  0f84c4000000         JZ 0x00401c0f
00401b4b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00401b4f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00401b53  03d0                 ADD EDX,EAX
00401b55  3bc6                 CMP EAX,ESI
00401b57  89542410             MOV dword ptr [ESP + 0x10],EDX
00401b5b  7c08                 JL 0x00401b65
00401b5d  8bc7                 MOV EAX,EDI
00401b5f  2bc5                 SUB EAX,EBP
00401b61  3bc3                 CMP EAX,EBX
00401b63  7281                 JC 0x00401ae6
00401b65  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401b69  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401b6d  85c0                 TEST EAX,EAX
00401b6f  756d                 JNZ 0x00401bde
00401b71  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401b75  85c0                 TEST EAX,EAX
00401b77  7439                 JZ 0x00401bb2
00401b79  83f805               CMP EAX,0x5
00401b7c  751d                 JNZ 0x00401b9b
00401b7e  a360974000           MOV [0x00409760],EAX
00401b83  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
00401b8d  83c8ff               OR EAX,0xffffffff
00401b90  5f                   POP EDI
00401b91  5e                   POP ESI
00401b92  5d                   POP EBP
00401b93  5b                   POP EBX
00401b94  81c41c040000         ADD ESP,0x41c
00401b9a  c3                   RET
00401b9b  50                   PUSH EAX
00401b9c  e8ef220000           CALL 0x00403e90
00401ba1  83c404               ADD ESP,0x4
00401ba4  83c8ff               OR EAX,0xffffffff
00401ba7  5f                   POP EDI
00401ba8  5e                   POP ESI
00401ba9  5d                   POP EBP
00401baa  5b                   POP EBX
00401bab  81c41c040000         ADD ESP,0x41c
00401bb1  c3                   RET
00401bb2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00401bb6  8b11                 MOV EDX,dword ptr [ECX]
00401bb8  f644160440           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x40
00401bbd  7413                 JZ 0x00401bd2
00401bbf  807d001a             CMP byte ptr [EBP],0x1a
00401bc3  750d                 JNZ 0x00401bd2
00401bc5  33c0                 XOR EAX,EAX
00401bc7  5f                   POP EDI
00401bc8  5e                   POP ESI
00401bc9  5d                   POP EBP
00401bca  5b                   POP EBX
00401bcb  81c41c040000         ADD ESP,0x41c
00401bd1  c3                   RET
00401bd2  c7055c9740001c000000 MOV dword ptr [0x0040975c],0x1c
00401bdc  eb19                 JMP 0x00401bf7
00401bde  2b442420             SUB EAX,dword ptr [ESP + 0x20]
00401be2  5f                   POP EDI
00401be3  5e                   POP ESI
00401be4  5d                   POP EBP
00401be5  5b                   POP EBX
00401be6  81c41c040000         ADD ESP,0x41c
00401bec  c3                   RET
00401bed  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
00401bf7  5f                   POP EDI
00401bf8  5e                   POP ESI
00401bf9  5d                   POP EBP
00401bfa  c7056097400000000000 MOV dword ptr [0x00409760],0x0
00401c04  83c8ff               OR EAX,0xffffffff
00401c07  5b                   POP EBX
00401c08  81c41c040000         ADD ESP,0x41c
00401c0e  c3                   RET
00401c0f  ff1518604000         CALL dword ptr [0x00406018]
00401c15  89442418             MOV dword ptr [ESP + 0x18],EAX
00401c19  e947ffffff           JMP 0x00401b65
00401c1e  8b10                 MOV EDX,dword ptr [EAX]
00401c20  8d4c241c             LEA ECX,[ESP + 0x1c]
00401c24  55                   PUSH EBP
00401c25  8bac2438040000       MOV EBP,dword ptr [ESP + 0x438]
00401c2c  51                   PUSH ECX
00401c2d  53                   PUSH EBX
00401c2e  55                   PUSH EBP
00401c2f  52                   PUSH EDX
00401c30  ff1520604000         CALL dword ptr [0x00406020]
00401c36  85c0                 TEST EAX,EAX
00401c38  7415                 JZ 0x00401c4f
00401c3a  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00401c3e  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
00401c46  89442410             MOV dword ptr [ESP + 0x10],EAX
00401c4a  e91affffff           JMP 0x00401b69
00401c4f  ff1518604000         CALL dword ptr [0x00406018]
00401c55  89442418             MOV dword ptr [ESP + 0x18],EAX
00401c59  e90bffffff           JMP 0x00401b69
; undefined 2 bytes at 00401c5e

; ==== FUNCTION FUN_00401c60 entry=00401c60 sig=uint __cdecl FUN_00401c60(int * param_1)
00401c60  56                   PUSH ESI
00401c61  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401c65  57                   PUSH EDI
00401c66  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00401c69  a883                 TEST AL,0x83
00401c6b  0f84d5000000         JZ 0x00401d46
00401c71  a840                 TEST AL,0x40
00401c73  0f85cd000000         JNZ 0x00401d46
00401c79  a802                 TEST AL,0x2
00401c7b  740b                 JZ 0x00401c88
00401c7d  0c20                 OR AL,0x20
00401c7f  89460c               MOV dword ptr [ESI + 0xc],EAX
00401c82  83c8ff               OR EAX,0xffffffff
00401c85  5f                   POP EDI
00401c86  5e                   POP ESI
00401c87  c3                   RET
00401c88  0c01                 OR AL,0x1
00401c8a  a90c010000           TEST EAX,0x10c
00401c8f  89460c               MOV dword ptr [ESI + 0xc],EAX
00401c92  750b                 JNZ 0x00401c9f
00401c94  56                   PUSH ESI
00401c95  e806260000           CALL 0x004042a0
00401c9a  83c404               ADD ESP,0x4
00401c9d  eb05                 JMP 0x00401ca4
00401c9f  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00401ca2  8906                 MOV dword ptr [ESI],EAX
00401ca4  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
00401ca7  8b5608               MOV EDX,dword ptr [ESI + 0x8]
00401caa  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00401cad  51                   PUSH ECX
00401cae  52                   PUSH EDX
00401caf  50                   PUSH EAX
00401cb0  e89b000000           CALL 0x00401d50
00401cb5  83c40c               ADD ESP,0xc
00401cb8  894604               MOV dword ptr [ESI + 0x4],EAX
00401cbb  85c0                 TEST EAX,EAX
00401cbd  746e                 JZ 0x00401d2d
00401cbf  83f8ff               CMP EAX,-0x1
00401cc2  7469                 JZ 0x00401d2d
00401cc4  8b560c               MOV EDX,dword ptr [ESI + 0xc]
00401cc7  f6c282               TEST DL,0x82
00401cca  7532                 JNZ 0x00401cfe
00401ccc  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00401ccf  83f9ff               CMP ECX,-0x1
00401cd2  7414                 JZ 0x00401ce8
00401cd4  8bf9                 MOV EDI,ECX
00401cd6  c1ff05               SAR EDI,0x5
00401cd9  83e11f               AND ECX,0x1f
00401cdc  8b3cbd60ab4000       MOV EDI,dword ptr [EDI*0x4 + 0x40ab60]
00401ce3  8d3ccf               LEA EDI,[EDI + ECX*0x8]
00401ce6  eb05                 JMP 0x00401ced
00401ce8  bf90724000           MOV EDI,0x407290
00401ced  8a4f04               MOV CL,byte ptr [EDI + 0x4]
00401cf0  80e182               AND CL,0x82
00401cf3  80f982               CMP CL,0x82
00401cf6  7506                 JNZ 0x00401cfe
00401cf8  80ce20               OR DH,0x20
00401cfb  89560c               MOV dword ptr [ESI + 0xc],EDX
00401cfe  817e1800020000       CMP dword ptr [ESI + 0x18],0x200
00401d05  7514                 JNZ 0x00401d1b
00401d07  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
00401d0a  f6c108               TEST CL,0x8
00401d0d  740c                 JZ 0x00401d1b
00401d0f  f6c504               TEST CH,0x4
00401d12  7507                 JNZ 0x00401d1b
00401d14  c7461800100000       MOV dword ptr [ESI + 0x18],0x1000
00401d1b  48                   DEC EAX
00401d1c  33d2                 XOR EDX,EDX
00401d1e  894604               MOV dword ptr [ESI + 0x4],EAX
00401d21  8b06                 MOV EAX,dword ptr [ESI]
00401d23  8a10                 MOV DL,byte ptr [EAX]
00401d25  40                   INC EAX
00401d26  8906                 MOV dword ptr [ESI],EAX
00401d28  8bc2                 MOV EAX,EDX
00401d2a  5f                   POP EDI
00401d2b  5e                   POP ESI
00401d2c  c3                   RET
00401d2d  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
00401d30  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
00401d37  f7d8                 NEG EAX
00401d39  1bc0                 SBB EAX,EAX
00401d3b  83e010               AND EAX,0x10
00401d3e  83c010               ADD EAX,0x10
00401d41  0bc8                 OR ECX,EAX
00401d43  894e0c               MOV dword ptr [ESI + 0xc],ECX
00401d46  5f                   POP EDI
00401d47  83c8ff               OR EAX,0xffffffff
00401d4a  5e                   POP ESI
00401d4b  c3                   RET
; undefined 4 bytes at 00401d4c

; ==== FUNCTION FUN_00401d50 entry=00401d50 sig=int __cdecl FUN_00401d50(uint param_1, char * param_2, DWORD param_3)
00401d50  a160ac4000           MOV EAX,[0x0040ac60]
00401d55  83ec0c               SUB ESP,0xc
00401d58  53                   PUSH EBX
00401d59  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00401d5d  55                   PUSH EBP
00401d5e  56                   PUSH ESI
00401d5f  3bd8                 CMP EBX,EAX
00401d61  57                   PUSH EDI
00401d62  0f831d020000         JNC 0x00401f85
00401d68  8bc3                 MOV EAX,EBX
00401d6a  83e31f               AND EBX,0x1f
00401d6d  c1f805               SAR EAX,0x5
00401d70  c1e303               SHL EBX,0x3
00401d73  8b0c8560ab4000       MOV ECX,dword ptr [EAX*0x4 + 0x40ab60]
00401d7a  8d348560ab4000       LEA ESI,[EAX*0x4 + 0x40ab60]
00401d81  89742414             MOV dword ptr [ESP + 0x14],ESI
00401d85  8d040b               LEA EAX,[EBX + ECX*0x1]
00401d88  89442410             MOV dword ptr [ESP + 0x10],EAX
00401d8c  8a5004               MOV DL,byte ptr [EAX + 0x4]
00401d8f  f6c201               TEST DL,0x1
00401d92  0f84ed010000         JZ 0x00401f85
00401d98  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
00401d9c  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
00401da0  33ed                 XOR EBP,EBP
00401da2  8bc7                 MOV EAX,EDI
00401da4  85c9                 TEST ECX,ECX
00401da6  0f84cf010000         JZ 0x00401f7b
00401dac  f6c202               TEST DL,0x2
00401daf  0f85c6010000         JNZ 0x00401f7b
00401db5  f6c248               TEST DL,0x48
00401db8  741e                 JZ 0x00401dd8
00401dba  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00401dbe  8a5205               MOV DL,byte ptr [EDX + 0x5]
00401dc1  80fa0a               CMP DL,0xa
00401dc4  7412                 JZ 0x00401dd8
00401dc6  8817                 MOV byte ptr [EDI],DL
00401dc8  8b16                 MOV EDX,dword ptr [ESI]
00401dca  8d4701               LEA EAX,[EDI + 0x1]
00401dcd  bd01000000           MOV EBP,0x1
00401dd2  49                   DEC ECX
00401dd3  c64413050a           MOV byte ptr [EBX + EDX*0x1 + 0x5],0xa
00401dd8  8d542410             LEA EDX,[ESP + 0x10]
00401ddc  6a00                 PUSH 0x0
00401dde  52                   PUSH EDX
00401ddf  51                   PUSH ECX
00401de0  50                   PUSH EAX
00401de1  8b06                 MOV EAX,dword ptr [ESI]
00401de3  8b0c03               MOV ECX,dword ptr [EBX + EAX*0x1]
00401de6  51                   PUSH ECX
00401de7  ff1524604000         CALL dword ptr [0x00406024]
00401ded  85c0                 TEST EAX,EAX
00401def  7548                 JNZ 0x00401e39
00401df1  ff1518604000         CALL dword ptr [0x00406018]
00401df7  83f805               CMP EAX,0x5
00401dfa  751a                 JNZ 0x00401e16
00401dfc  a360974000           MOV [0x00409760],EAX
00401e01  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
00401e0b  83c8ff               OR EAX,0xffffffff
00401e0e  5f                   POP EDI
00401e0f  5e                   POP ESI
00401e10  5d                   POP EBP
00401e11  5b                   POP EBX
00401e12  83c40c               ADD ESP,0xc
00401e15  c3                   RET
00401e16  83f86d               CMP EAX,0x6d
00401e19  750a                 JNZ 0x00401e25
00401e1b  33c0                 XOR EAX,EAX
00401e1d  5f                   POP EDI
00401e1e  5e                   POP ESI
00401e1f  5d                   POP EBP
00401e20  5b                   POP EBX
00401e21  83c40c               ADD ESP,0xc
00401e24  c3                   RET
00401e25  50                   PUSH EAX
00401e26  e865200000           CALL 0x00403e90
00401e2b  83c404               ADD ESP,0x4
00401e2e  83c8ff               OR EAX,0xffffffff
00401e31  5f                   POP EDI
00401e32  5e                   POP ESI
00401e33  5d                   POP EBP
00401e34  5b                   POP EBX
00401e35  83c40c               ADD ESP,0xc
00401e38  c3                   RET
00401e39  8b06                 MOV EAX,dword ptr [ESI]
00401e3b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00401e3f  03ea                 ADD EBP,EDX
00401e41  8d4c0304             LEA ECX,[EBX + EAX*0x1 + 0x4]
00401e45  8a440304             MOV AL,byte ptr [EBX + EAX*0x1 + 0x4]
00401e49  a880                 TEST AL,0x80
00401e4b  0f8420010000         JZ 0x00401f71
00401e51  85d2                 TEST EDX,EDX
00401e53  7409                 JZ 0x00401e5e
00401e55  803f0a               CMP byte ptr [EDI],0xa
00401e58  7504                 JNZ 0x00401e5e
00401e5a  0c04                 OR AL,0x4
00401e5c  eb02                 JMP 0x00401e60
00401e5e  24fb                 AND AL,0xfb
00401e60  8801                 MOV byte ptr [ECX],AL
00401e62  8b442424             MOV EAX,dword ptr [ESP + 0x24]
00401e66  03e8                 ADD EBP,EAX
00401e68  8bf7                 MOV ESI,EDI
00401e6a  3bc5                 CMP EAX,EBP
00401e6c  896c2418             MOV dword ptr [ESP + 0x18],EBP
00401e70  0f83f5000000         JNC 0x00401f6b
00401e76  8a07                 MOV AL,byte ptr [EDI]
00401e78  3c1a                 CMP AL,0x1a
00401e7a  0f84d5000000         JZ 0x00401f55
00401e80  3c0d                 CMP AL,0xd
00401e82  7409                 JZ 0x00401e8d
00401e84  8806                 MOV byte ptr [ESI],AL
00401e86  46                   INC ESI
00401e87  47                   INC EDI
00401e88  e9ac000000           JMP 0x00401f39
00401e8d  4d                   DEC EBP
00401e8e  3bfd                 CMP EDI,EBP
00401e90  731b                 JNC 0x00401ead
00401e92  807f010a             CMP byte ptr [EDI + 0x1],0xa
00401e96  750b                 JNZ 0x00401ea3
00401e98  83c702               ADD EDI,0x2
00401e9b  c6060a               MOV byte ptr [ESI],0xa
00401e9e  e995000000           JMP 0x00401f38
00401ea3  c6060d               MOV byte ptr [ESI],0xd
00401ea6  46                   INC ESI
00401ea7  47                   INC EDI
00401ea8  e98c000000           JMP 0x00401f39
00401ead  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401eb1  33ed                 XOR EBP,EBP
00401eb3  8d4c2410             LEA ECX,[ESP + 0x10]
00401eb7  55                   PUSH EBP
00401eb8  51                   PUSH ECX
00401eb9  8b08                 MOV ECX,dword ptr [EAX]
00401ebb  8d542430             LEA EDX,[ESP + 0x30]
00401ebf  6a01                 PUSH 0x1
00401ec1  52                   PUSH EDX
00401ec2  8b140b               MOV EDX,dword ptr [EBX + ECX*0x1]
00401ec5  52                   PUSH EDX
00401ec6  47                   INC EDI
00401ec7  ff1524604000         CALL dword ptr [0x00406024]
00401ecd  85c0                 TEST EAX,EAX
00401ecf  7508                 JNZ 0x00401ed9
00401ed1  ff1518604000         CALL dword ptr [0x00406018]
00401ed7  8be8                 MOV EBP,EAX
00401ed9  85ed                 TEST EBP,EBP
00401edb  7558                 JNZ 0x00401f35
00401edd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401ee1  85c0                 TEST EAX,EAX
00401ee3  7450                 JZ 0x00401f35
00401ee5  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00401ee9  8b01                 MOV EAX,dword ptr [ECX]
00401eeb  f644030448           TEST byte ptr [EBX + EAX*0x1 + 0x4],0x48
00401ef0  7418                 JZ 0x00401f0a
00401ef2  8a442428             MOV AL,byte ptr [ESP + 0x28]
00401ef6  3c0a                 CMP AL,0xa
00401ef8  7504                 JNZ 0x00401efe
00401efa  8806                 MOV byte ptr [ESI],AL
00401efc  eb3a                 JMP 0x00401f38
00401efe  c6060d               MOV byte ptr [ESI],0xd
00401f01  8b09                 MOV ECX,dword ptr [ECX]
00401f03  46                   INC ESI
00401f04  88440b05             MOV byte ptr [EBX + ECX*0x1 + 0x5],AL
00401f08  eb2f                 JMP 0x00401f39
00401f0a  3b742424             CMP ESI,dword ptr [ESP + 0x24]
00401f0e  750c                 JNZ 0x00401f1c
00401f10  807c24280a           CMP byte ptr [ESP + 0x28],0xa
00401f15  7505                 JNZ 0x00401f1c
00401f17  c6060a               MOV byte ptr [ESI],0xa
00401f1a  eb1c                 JMP 0x00401f38
00401f1c  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00401f20  6a01                 PUSH 0x1
00401f22  6aff                 PUSH -0x1
00401f24  52                   PUSH EDX
00401f25  e8c6010000           CALL 0x004020f0
00401f2a  8a442434             MOV AL,byte ptr [ESP + 0x34]
00401f2e  83c40c               ADD ESP,0xc
00401f31  3c0a                 CMP AL,0xa
00401f33  7404                 JZ 0x00401f39
00401f35  c6060d               MOV byte ptr [ESI],0xd
00401f38  46                   INC ESI
00401f39  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
00401f3d  3bfd                 CMP EDI,EBP
00401f3f  0f8231ffffff         JC 0x00401e76
00401f45  2b742424             SUB ESI,dword ptr [ESP + 0x24]
00401f49  8bee                 MOV EBP,ESI
00401f4b  8bc5                 MOV EAX,EBP
00401f4d  5f                   POP EDI
00401f4e  5e                   POP ESI
00401f4f  5d                   POP EBP
00401f50  5b                   POP EBX
00401f51  83c40c               ADD ESP,0xc
00401f54  c3                   RET
00401f55  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401f59  8b08                 MOV ECX,dword ptr [EAX]
00401f5b  8a440b04             MOV AL,byte ptr [EBX + ECX*0x1 + 0x4]
00401f5f  a840                 TEST AL,0x40
00401f61  8d5c0b04             LEA EBX,[EBX + ECX*0x1 + 0x4]
00401f65  7504                 JNZ 0x00401f6b
00401f67  0c02                 OR AL,0x2
00401f69  8803                 MOV byte ptr [EBX],AL
00401f6b  2b742424             SUB ESI,dword ptr [ESP + 0x24]
00401f6f  8bee                 MOV EBP,ESI
00401f71  8bc5                 MOV EAX,EBP
00401f73  5f                   POP EDI
00401f74  5e                   POP ESI
00401f75  5d                   POP EBP
00401f76  5b                   POP EBX
00401f77  83c40c               ADD ESP,0xc
00401f7a  c3                   RET
00401f7b  33c0                 XOR EAX,EAX
00401f7d  5f                   POP EDI
00401f7e  5e                   POP ESI
00401f7f  5d                   POP EBP
00401f80  5b                   POP EBX
00401f81  83c40c               ADD ESP,0xc
00401f84  c3                   RET
00401f85  5f                   POP EDI
00401f86  5e                   POP ESI
00401f87  5d                   POP EBP
00401f88  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
00401f92  c7056097400000000000 MOV dword ptr [0x00409760],0x0
00401f9c  83c8ff               OR EAX,0xffffffff
00401f9f  5b                   POP EBX
00401fa0  83c40c               ADD ESP,0xc
00401fa3  c3                   RET
; undefined 12 bytes at 00401fa4

; ==== FUNCTION FUN_00401fb0 entry=00401fb0 sig=undefined __stdcall FUN_00401fb0(void)
00401fb0  a170ac4000           MOV EAX,[0x0040ac70]
00401fb5  85c0                 TEST EAX,EAX
00401fb7  7402                 JZ 0x00401fbb
00401fb9  ffd0                 CALL EAX
00401fbb  6810704000           PUSH 0x407010
00401fc0  6808704000           PUSH 0x407008
00401fc5  e806010000           CALL 0x004020d0
00401fca  83c408               ADD ESP,0x8
00401fcd  6804704000           PUSH 0x407004
00401fd2  6800704000           PUSH 0x407000
00401fd7  e8f4000000           CALL 0x004020d0
00401fdc  83c408               ADD ESP,0x8
00401fdf  c3                   RET

; ==== FUNCTION FUN_00401fe0 entry=00401fe0 sig=undefined __cdecl FUN_00401fe0(UINT param_1)
00401fe0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401fe4  6a00                 PUSH 0x0
00401fe6  6a00                 PUSH 0x0
00401fe8  50                   PUSH EAX
00401fe9  e832000000           CALL 0x00402020
00401fee  83c40c               ADD ESP,0xc
00401ff1  c3                   RET
; undefined 14 bytes at 00401ff2

; ==== FUNCTION __exit entry=00402000 sig=noreturn void __cdecl __exit(int _Code)
00402000  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402004  6a00                 PUSH 0x0
00402006  6a01                 PUSH 0x1
00402008  50                   PUSH EAX
00402009  e812000000           CALL 0x00402020
0040200e  83c40c               ADD ESP,0xc
00402011  c3                   RET
; undefined 14 bytes at 00402012

; ==== FUNCTION FUN_00402020 entry=00402020 sig=undefined __cdecl FUN_00402020(UINT param_1, int param_2, int param_3)
00402020  a1a4974000           MOV EAX,[0x004097a4]
00402025  53                   PUSH EBX
00402026  55                   PUSH EBP
00402027  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
0040202b  83f801               CMP EAX,0x1
0040202e  56                   PUSH ESI
0040202f  750e                 JNZ 0x0040203f
00402031  55                   PUSH EBP
00402032  ff152c604000         CALL dword ptr [0x0040602c]
00402038  50                   PUSH EAX
00402039  ff1528604000         CALL dword ptr [0x00406028]
0040203f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402043  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00402047  85c0                 TEST EAX,EAX
00402049  c705a097400001000000 MOV dword ptr [0x004097a0],0x1
00402053  881d9c974000         MOV byte ptr [0x0040979c],BL
00402059  753e                 JNZ 0x00402099
0040205b  8b0d6cac4000         MOV ECX,dword ptr [0x0040ac6c]
00402061  85c9                 TEST ECX,ECX
00402063  7422                 JZ 0x00402087
00402065  8b3568ac4000         MOV ESI,dword ptr [0x0040ac68]
0040206b  83ee04               SUB ESI,0x4
0040206e  3bf1                 CMP ESI,ECX
00402070  7215                 JC 0x00402087
00402072  8b06                 MOV EAX,dword ptr [ESI]
00402074  85c0                 TEST EAX,EAX
00402076  7408                 JZ 0x00402080
00402078  ffd0                 CALL EAX
0040207a  8b0d6cac4000         MOV ECX,dword ptr [0x0040ac6c]
00402080  83ee04               SUB ESI,0x4
00402083  3bf1                 CMP ESI,ECX
00402085  73eb                 JNC 0x00402072
00402087  681c704000           PUSH 0x40701c
0040208c  6814704000           PUSH 0x407014
00402091  e83a000000           CALL 0x004020d0
00402096  83c408               ADD ESP,0x8
00402099  6824704000           PUSH 0x407024
0040209e  6820704000           PUSH 0x407020
004020a3  e828000000           CALL 0x004020d0
004020a8  83c408               ADD ESP,0x8
004020ab  85db                 TEST EBX,EBX
004020ad  7511                 JNZ 0x004020c0
004020af  55                   PUSH EBP
004020b0  c705a497400001000000 MOV dword ptr [0x004097a4],0x1
004020ba  ff1510604000         CALL dword ptr [0x00406010]
004020c0  5e                   POP ESI
004020c1  5d                   POP EBP
004020c2  5b                   POP EBX
004020c3  c3                   RET
; undefined 12 bytes at 004020c4

; ==== FUNCTION FUN_004020d0 entry=004020d0 sig=undefined __cdecl FUN_004020d0(undefined4 * param_1, undefined4 * param_2)
004020d0  56                   PUSH ESI
004020d1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004020d5  57                   PUSH EDI
004020d6  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
004020da  3bf7                 CMP ESI,EDI
004020dc  730f                 JNC 0x004020ed
004020de  8b06                 MOV EAX,dword ptr [ESI]
004020e0  85c0                 TEST EAX,EAX
004020e2  7402                 JZ 0x004020e6
004020e4  ffd0                 CALL EAX
004020e6  83c604               ADD ESI,0x4
004020e9  3bf7                 CMP ESI,EDI
004020eb  72f1                 JC 0x004020de
004020ed  5f                   POP EDI
004020ee  5e                   POP ESI
004020ef  c3                   RET

; ==== FUNCTION FUN_004020f0 entry=004020f0 sig=DWORD __cdecl FUN_004020f0(uint param_1, LONG param_2, DWORD param_3)
004020f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004020f4  8b0d60ac4000         MOV ECX,dword ptr [0x0040ac60]
004020fa  53                   PUSH EBX
004020fb  56                   PUSH ESI
004020fc  3bc1                 CMP EAX,ECX
004020fe  57                   PUSH EDI
004020ff  0f838d000000         JNC 0x00402192
00402105  8bc8                 MOV ECX,EAX
00402107  8bf0                 MOV ESI,EAX
00402109  c1f905               SAR ECX,0x5
0040210c  83e61f               AND ESI,0x1f
0040210f  8b148d60ab4000       MOV EDX,dword ptr [ECX*0x4 + 0x40ab60]
00402116  8d1c8d60ab4000       LEA EBX,[ECX*0x4 + 0x40ab60]
0040211d  c1e603               SHL ESI,0x3
00402120  f644320401           TEST byte ptr [EDX + ESI*0x1 + 0x4],0x1
00402125  746b                 JZ 0x00402192
00402127  50                   PUSH EAX
00402128  e8e31f0000           CALL 0x00404110
0040212d  83c404               ADD ESP,0x4
00402130  83f8ff               CMP EAX,-0x1
00402133  7510                 JNZ 0x00402145
00402135  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
0040213f  0bc0                 OR EAX,EAX
00402141  5f                   POP EDI
00402142  5e                   POP ESI
00402143  5b                   POP EBX
00402144  c3                   RET
00402145  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00402149  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040214d  51                   PUSH ECX
0040214e  6a00                 PUSH 0x0
00402150  52                   PUSH EDX
00402151  50                   PUSH EAX
00402152  ff1530604000         CALL dword ptr [0x00406030]
00402158  8bf8                 MOV EDI,EAX
0040215a  83ffff               CMP EDI,-0x1
0040215d  7508                 JNZ 0x00402167
0040215f  ff1518604000         CALL dword ptr [0x00406018]
00402165  eb02                 JMP 0x00402169
00402167  33c0                 XOR EAX,EAX
00402169  85c0                 TEST EAX,EAX
0040216b  7410                 JZ 0x0040217d
0040216d  50                   PUSH EAX
0040216e  e81d1d0000           CALL 0x00403e90
00402173  83c404               ADD ESP,0x4
00402176  83c8ff               OR EAX,0xffffffff
00402179  5f                   POP EDI
0040217a  5e                   POP ESI
0040217b  5b                   POP EBX
0040217c  c3                   RET
0040217d  8b03                 MOV EAX,dword ptr [EBX]
0040217f  8a4c3004             MOV CL,byte ptr [EAX + ESI*0x1 + 0x4]
00402183  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
00402187  80e1fd               AND CL,0xfd
0040218a  8808                 MOV byte ptr [EAX],CL
0040218c  8bc7                 MOV EAX,EDI
0040218e  5f                   POP EDI
0040218f  5e                   POP ESI
00402190  5b                   POP EBX
00402191  c3                   RET
00402192  5f                   POP EDI
00402193  5e                   POP ESI
00402194  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
0040219e  c7056097400000000000 MOV dword ptr [0x00409760],0x0
004021a8  83c8ff               OR EAX,0xffffffff
004021ab  5b                   POP EBX
004021ac  c3                   RET
; undefined 3 bytes at 004021ad

; ==== FUNCTION FUN_004021b0 entry=004021b0 sig=DWORD __cdecl FUN_004021b0(undefined4 * param_1)
004021b0  83ec08               SUB ESP,0x8
004021b3  53                   PUSH EBX
004021b4  55                   PUSH EBP
004021b5  56                   PUSH ESI
004021b6  8b742418             MOV ESI,dword ptr [ESP + 0x18]
004021ba  57                   PUSH EDI
004021bb  8b4604               MOV EAX,dword ptr [ESI + 0x4]
004021be  8b5e10               MOV EBX,dword ptr [ESI + 0x10]
004021c1  85c0                 TEST EAX,EAX
004021c3  7d07                 JGE 0x004021cc
004021c5  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
004021cc  6a01                 PUSH 0x1
004021ce  6a00                 PUSH 0x0
004021d0  53                   PUSH EBX
004021d1  e81affffff           CALL 0x004020f0
004021d6  8bc8                 MOV ECX,EAX
004021d8  83c40c               ADD ESP,0xc
004021db  85c9                 TEST ECX,ECX
004021dd  894c2414             MOV dword ptr [ESP + 0x14],ECX
004021e1  7d0b                 JGE 0x004021ee
004021e3  83c8ff               OR EAX,0xffffffff
004021e6  5f                   POP EDI
004021e7  5e                   POP ESI
004021e8  5d                   POP EBP
004021e9  5b                   POP EBX
004021ea  83c408               ADD ESP,0x8
004021ed  c3                   RET
004021ee  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004021f1  a908010000           TEST EAX,0x108
004021f6  750f                 JNZ 0x00402207
004021f8  8bc1                 MOV EAX,ECX
004021fa  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
004021fd  2bc1                 SUB EAX,ECX
004021ff  5f                   POP EDI
00402200  5e                   POP ESI
00402201  5d                   POP EBP
00402202  5b                   POP EBX
00402203  83c408               ADD ESP,0x8
00402206  c3                   RET
00402207  8b0e                 MOV ECX,dword ptr [ESI]
00402209  8b6e08               MOV EBP,dword ptr [ESI + 0x8]
0040220c  8bd1                 MOV EDX,ECX
0040220e  2bd5                 SUB EDX,EBP
00402210  a803                 TEST AL,0x3
00402212  89542410             MOV dword ptr [ESP + 0x10],EDX
00402216  0f8418010000         JZ 0x00402334
0040221c  8bc3                 MOV EAX,EBX
0040221e  8bfb                 MOV EDI,EBX
00402220  c1f805               SAR EAX,0x5
00402223  83e71f               AND EDI,0x1f
00402226  8b048560ab4000       MOV EAX,dword ptr [EAX*0x4 + 0x40ab60]
0040222d  f644f80480           TEST byte ptr [EAX + EDI*0x8 + 0x4],0x80
00402232  7415                 JZ 0x00402249
00402234  8bc5                 MOV EAX,EBP
00402236  3bc1                 CMP EAX,ECX
00402238  730f                 JNC 0x00402249
0040223a  80380a               CMP byte ptr [EAX],0xa
0040223d  7501                 JNZ 0x00402240
0040223f  42                   INC EDX
00402240  40                   INC EAX
00402241  3bc1                 CMP EAX,ECX
00402243  72f5                 JC 0x0040223a
00402245  89542410             MOV dword ptr [ESP + 0x10],EDX
00402249  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040224d  85c0                 TEST EAX,EAX
0040224f  750a                 JNZ 0x0040225b
00402251  8bc2                 MOV EAX,EDX
00402253  5f                   POP EDI
00402254  5e                   POP ESI
00402255  5d                   POP EBP
00402256  5b                   POP EBX
00402257  83c408               ADD ESP,0x8
0040225a  c3                   RET
0040225b  f6460c01             TEST byte ptr [ESI + 0xc],0x1
0040225f  0f84c0000000         JZ 0x00402325
00402265  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00402268  85c0                 TEST EAX,EAX
0040226a  7515                 JNZ 0x00402281
0040226c  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00402270  8bd0                 MOV EDX,EAX
00402272  89442410             MOV dword ptr [ESP + 0x10],EAX
00402276  8d0411               LEA EAX,[ECX + EDX*0x1]
00402279  5f                   POP EDI
0040227a  5e                   POP ESI
0040227b  5d                   POP EBP
0040227c  5b                   POP EBX
0040227d  83c408               ADD ESP,0x8
00402280  c3                   RET
00402281  8d3c01               LEA EDI,[ECX + EAX*0x1]
00402284  8bcb                 MOV ECX,EBX
00402286  c1f905               SAR ECX,0x5
00402289  2bfd                 SUB EDI,EBP
0040228b  8bf3                 MOV ESI,EBX
0040228d  8b048d60ab4000       MOV EAX,dword ptr [ECX*0x4 + 0x40ab60]
00402294  8d2c8d60ab4000       LEA EBP,[ECX*0x4 + 0x40ab60]
0040229b  83e61f               AND ESI,0x1f
0040229e  c1e603               SHL ESI,0x3
004022a1  f644060480           TEST byte ptr [ESI + EAX*0x1 + 0x4],0x80
004022a6  7479                 JZ 0x00402321
004022a8  6a02                 PUSH 0x2
004022aa  6a00                 PUSH 0x0
004022ac  53                   PUSH EBX
004022ad  e83efeffff           CALL 0x004020f0
004022b2  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004022b6  83c40c               ADD ESP,0xc
004022b9  3bc1                 CMP EAX,ECX
004022bb  7523                 JNZ 0x004022e0
004022bd  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
004022c1  8b4208               MOV EAX,dword ptr [EDX + 0x8]
004022c4  8d0c07               LEA ECX,[EDI + EAX*0x1]
004022c7  3bc1                 CMP EAX,ECX
004022c9  730b                 JNC 0x004022d6
004022cb  80380a               CMP byte ptr [EAX],0xa
004022ce  7501                 JNZ 0x004022d1
004022d0  47                   INC EDI
004022d1  40                   INC EAX
004022d2  3bc1                 CMP EAX,ECX
004022d4  72f5                 JC 0x004022cb
004022d6  8b420c               MOV EAX,dword ptr [EDX + 0xc]
004022d9  f6c420               TEST AH,0x20
004022dc  743f                 JZ 0x0040231d
004022de  eb3c                 JMP 0x0040231c
004022e0  6a00                 PUSH 0x0
004022e2  51                   PUSH ECX
004022e3  53                   PUSH EBX
004022e4  e807feffff           CALL 0x004020f0
004022e9  83c40c               ADD ESP,0xc
004022ec  81ff00020000         CMP EDI,0x200
004022f2  7717                 JA 0x0040230b
004022f4  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
004022f8  8b410c               MOV EAX,dword ptr [ECX + 0xc]
004022fb  a808                 TEST AL,0x8
004022fd  740c                 JZ 0x0040230b
004022ff  f6c404               TEST AH,0x4
00402302  7507                 JNZ 0x0040230b
00402304  bf00020000           MOV EDI,0x200
00402309  eb07                 JMP 0x00402312
0040230b  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040230f  8b7a18               MOV EDI,dword ptr [EDX + 0x18]
00402312  8b4500               MOV EAX,dword ptr [EBP]
00402315  f644060404           TEST byte ptr [ESI + EAX*0x1 + 0x4],0x4
0040231a  7401                 JZ 0x0040231d
0040231c  47                   INC EDI
0040231d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402321  297c2414             SUB dword ptr [ESP + 0x14],EDI
00402325  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00402329  8d0411               LEA EAX,[ECX + EDX*0x1]
0040232c  5f                   POP EDI
0040232d  5e                   POP ESI
0040232e  5d                   POP EBP
0040232f  5b                   POP EBX
00402330  83c408               ADD ESP,0x8
00402333  c3                   RET
00402334  a880                 TEST AL,0x80
00402336  0f850dffffff         JNZ 0x00402249
0040233c  5f                   POP EDI
0040233d  5e                   POP ESI
0040233e  5d                   POP EBP
0040233f  c7055c97400016000000 MOV dword ptr [0x0040975c],0x16
00402349  83c8ff               OR EAX,0xffffffff
0040234c  5b                   POP EBX
0040234d  83c408               ADD ESP,0x8
00402350  c3                   RET
; undefined 15 bytes at 00402351

; ==== FUNCTION FUN_00402360 entry=00402360 sig=undefined4 * __cdecl FUN_00402360(LPCSTR param_1, char * param_2, uint param_3, undefined4 * param_4)
00402360  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402364  53                   PUSH EBX
00402365  55                   PUSH EBP
00402366  56                   PUSH ESI
00402367  8a01                 MOV AL,byte ptr [ECX]
00402369  33d2                 XOR EDX,EDX
0040236b  33ed                 XOR EBP,EBP
0040236d  57                   PUSH EDI
0040236e  8b3dec9a4000         MOV EDI,dword ptr [0x00409aec]
00402374  3c61                 CMP AL,0x61
00402376  741d                 JZ 0x00402395
00402378  3c72                 CMP AL,0x72
0040237a  7412                 JZ 0x0040238e
0040237c  3c77                 CMP AL,0x77
0040237e  7407                 JZ 0x00402387
00402380  33c0                 XOR EAX,EAX
00402382  5f                   POP EDI
00402383  5e                   POP ESI
00402384  5d                   POP EBP
00402385  5b                   POP EBX
00402386  c3                   RET
00402387  b801030000           MOV EAX,0x301
0040238c  eb0c                 JMP 0x0040239a
0040238e  33c0                 XOR EAX,EAX
00402390  83cf01               OR EDI,0x1
00402393  eb08                 JMP 0x0040239d
00402395  b809010000           MOV EAX,0x109
0040239a  83cf02               OR EDI,0x2
0040239d  41                   INC ECX
0040239e  be01000000           MOV ESI,0x1
004023a3  894c2418             MOV dword ptr [ESP + 0x18],ECX
004023a7  8a09                 MOV CL,byte ptr [ECX]
004023a9  84c9                 TEST CL,CL
004023ab  0f84b0000000         JZ 0x00402461
004023b1  85f6                 TEST ESI,ESI
004023b3  0f84a8000000         JZ 0x00402461
004023b9  0fbec9               MOVSX ECX,CL
004023bc  83c1d5               ADD ECX,-0x2b
004023bf  83f949               CMP ECX,0x49
004023c2  0f8784000000         JA 0x0040244c
004023c8  33db                 XOR EBX,EBX
004023ca  8a99e4244000         MOV BL,byte ptr [ECX + 0x4024e4]
switchD_004023d0::switchD:
004023d0  ff249dbc244000       JMP dword ptr [EBX*0x4 + 0x4024bc]
switchD_004023d0::caseD_2b:
004023d7  a802                 TEST AL,0x2
004023d9  7571                 JNZ 0x0040244c
004023db  24fe                 AND AL,0xfe
004023dd  83e7fc               AND EDI,0xfffffffc
004023e0  0c02                 OR AL,0x2
004023e2  81cf80000000         OR EDI,0x80
004023e8  eb64                 JMP 0x0040244e
switchD_004023d0::caseD_62:
004023ea  f6c4c0               TEST AH,0xc0
004023ed  755d                 JNZ 0x0040244c
004023ef  80cc80               OR AH,0x80
004023f2  eb5a                 JMP 0x0040244e
switchD_004023d0::caseD_74:
004023f4  f6c4c0               TEST AH,0xc0
004023f7  7553                 JNZ 0x0040244c
004023f9  80cc40               OR AH,0x40
004023fc  eb50                 JMP 0x0040244e
switchD_004023d0::caseD_63:
004023fe  85d2                 TEST EDX,EDX
00402400  754a                 JNZ 0x0040244c
00402402  ba01000000           MOV EDX,0x1
00402407  81cf00400000         OR EDI,0x4000
0040240d  eb3f                 JMP 0x0040244e
switchD_004023d0::caseD_6e:
0040240f  85d2                 TEST EDX,EDX
00402411  7539                 JNZ 0x0040244c
00402413  ba01000000           MOV EDX,0x1
00402418  81e7ffbfffff         AND EDI,0xffffbfff
0040241e  eb2e                 JMP 0x0040244e
switchD_004023d0::caseD_53:
00402420  85ed                 TEST EBP,EBP
00402422  7528                 JNZ 0x0040244c
00402424  bd01000000           MOV EBP,0x1
00402429  0c20                 OR AL,0x20
0040242b  eb21                 JMP 0x0040244e
switchD_004023d0::caseD_52:
0040242d  85ed                 TEST EBP,EBP
0040242f  751b                 JNZ 0x0040244c
00402431  bd01000000           MOV EBP,0x1
00402436  0c10                 OR AL,0x10
00402438  eb14                 JMP 0x0040244e
switchD_004023d0::caseD_54:
0040243a  f6c410               TEST AH,0x10
0040243d  750d                 JNZ 0x0040244c
0040243f  80cc10               OR AH,0x10
00402442  eb0a                 JMP 0x0040244e
switchD_004023d0::caseD_44:
00402444  a840                 TEST AL,0x40
00402446  7504                 JNZ 0x0040244c
00402448  0c40                 OR AL,0x40
0040244a  eb02                 JMP 0x0040244e
switchD_004023d0::caseD_2c:
0040244c  33f6                 XOR ESI,ESI
0040244e  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00402452  41                   INC ECX
00402453  894c2418             MOV dword ptr [ESP + 0x18],ECX
00402457  8a09                 MOV CL,byte ptr [ECX]
00402459  84c9                 TEST CL,CL
0040245b  0f8550ffffff         JNZ 0x004023b1
00402461  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00402465  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00402469  68a4010000           PUSH 0x1a4
0040246e  51                   PUSH ECX
0040246f  50                   PUSH EAX
00402470  52                   PUSH EDX
00402471  e8ba1e0000           CALL 0x00404330
00402476  8bc8                 MOV ECX,EAX
00402478  83c410               ADD ESP,0x10
0040247b  85c9                 TEST ECX,ECX
0040247d  7d07                 JGE 0x00402486
0040247f  33c0                 XOR EAX,EAX
00402481  5f                   POP EDI
00402482  5e                   POP ESI
00402483  5d                   POP EBP
00402484  5b                   POP EBX
00402485  c3                   RET
00402486  a1e89a4000           MOV EAX,[0x00409ae8]
0040248b  40                   INC EAX
0040248c  a3e89a4000           MOV [0x00409ae8],EAX
00402491  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00402495  89780c               MOV dword ptr [EAX + 0xc],EDI
00402498  5f                   POP EDI
00402499  5e                   POP ESI
0040249a  5d                   POP EBP
0040249b  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
004024a2  c70000000000         MOV dword ptr [EAX],0x0
004024a8  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
004024af  c7401c00000000       MOV dword ptr [EAX + 0x1c],0x0
004024b6  894810               MOV dword ptr [EAX + 0x10],ECX
004024b9  5b                   POP EBX
004024ba  c3                   RET
; undefined 1 bytes at 004024bb
switchD_004023d0::switchdataD_004024bc:
004024bc  addr 004023d7
004024c0  addr 00402444
004024c4  addr 0040242d
004024c8  addr 00402420
004024cc  addr 0040243a
004024d0  addr 004023ea
004024d4  addr 004023fe
004024d8  addr 0040240f
004024dc  addr 004023f4
004024e0  addr 0040244c
switchD_004023d0::switchdataD_004024e4:
004024e4  db 0h
004024e5  db 9h
004024e6  db 9h
004024e7  db 9h
004024e8  db 9h
004024e9  db 9h
004024ea  db 9h
004024eb  db 9h
004024ec  db 9h
004024ed  db 9h
004024ee  db 9h
004024ef  db 9h
004024f0  db 9h
004024f1  db 9h
004024f2  db 9h
004024f3  db 9h
004024f4  db 9h
004024f5  db 9h
004024f6  db 9h
004024f7  db 9h
004024f8  db 9h
004024f9  db 9h
004024fa  db 9h
004024fb  db 9h
004024fc  db 9h
004024fd  db 1h
004024fe  db 9h
004024ff  db 9h
00402500  db 9h
00402501  db 9h
00402502  db 9h
00402503  db 9h
00402504  db 9h
00402505  db 9h
00402506  db 9h
00402507  db 9h
00402508  db 9h
00402509  db 9h
0040250a  db 9h
0040250b  db 2h
0040250c  db 3h
0040250d  db 4h
0040250e  db 9h
0040250f  db 9h
00402510  db 9h
00402511  db 9h
00402512  db 9h
00402513  db 9h
00402514  db 9h
00402515  db 9h
00402516  db 9h
00402517  db 9h
00402518  db 9h
00402519  db 9h
0040251a  db 9h
0040251b  db 5h
0040251c  db 6h
0040251d  db 9h
0040251e  db 9h
0040251f  db 9h
00402520  db 9h
00402521  db 9h
00402522  db 9h
00402523  db 9h
00402524  db 9h
00402525  db 9h
00402526  db 9h
00402527  db 7h
00402528  db 9h
00402529  db 9h
0040252a  db 9h
0040252b  db 9h
0040252c  db 9h
0040252d  db 8h
; undefined 2 bytes at 0040252e

; ==== FUNCTION FUN_00402530 entry=00402530 sig=undefined4 * __stdcall FUN_00402530(void)
00402530  53                   PUSH EBX
00402531  55                   PUSH EBP
00402532  56                   PUSH ESI
00402533  8b3540ab4000         MOV ESI,dword ptr [0x0040ab40]
00402539  57                   PUSH EDI
0040253a  33ed                 XOR EBP,EBP
0040253c  33ff                 XOR EDI,EDI
0040253e  33c9                 XOR ECX,ECX
00402540  3bf5                 CMP ESI,EBP
00402542  7e50                 JLE 0x00402594
00402544  8b15349b4000         MOV EDX,dword ptr [0x00409b34]
0040254a  b383                 MOV BL,0x83
0040254c  8b02                 MOV EAX,dword ptr [EDX]
0040254e  3bc5                 CMP EAX,EBP
00402550  7419                 JZ 0x0040256b
00402552  84580c               TEST byte ptr [EAX + 0xc],BL
00402555  740a                 JZ 0x00402561
00402557  41                   INC ECX
00402558  83c204               ADD EDX,0x4
0040255b  3bce                 CMP ECX,ESI
0040255d  7ced                 JL 0x0040254c
0040255f  eb33                 JMP 0x00402594
00402561  a1349b4000           MOV EAX,[0x00409b34]
00402566  8b3c88               MOV EDI,dword ptr [EAX + ECX*0x4]
00402569  eb29                 JMP 0x00402594
0040256b  6a20                 PUSH 0x20
0040256d  8d348d00000000       LEA ESI,[ECX*0x4 + 0x0]
00402574  e877210000           CALL 0x004046f0
00402579  8b0d349b4000         MOV ECX,dword ptr [0x00409b34]
0040257f  83c404               ADD ESP,0x4
00402582  890431               MOV dword ptr [ECX + ESI*0x1],EAX
00402585  8b15349b4000         MOV EDX,dword ptr [0x00409b34]
0040258b  8b3432               MOV ESI,dword ptr [EDX + ESI*0x1]
0040258e  3bf5                 CMP ESI,EBP
00402590  7402                 JZ 0x00402594
00402592  8bfe                 MOV EDI,ESI
00402594  3bfd                 CMP EDI,EBP
00402596  7415                 JZ 0x004025ad
00402598  896f04               MOV dword ptr [EDI + 0x4],EBP
0040259b  896f0c               MOV dword ptr [EDI + 0xc],EBP
0040259e  896f08               MOV dword ptr [EDI + 0x8],EBP
004025a1  892f                 MOV dword ptr [EDI],EBP
004025a3  896f1c               MOV dword ptr [EDI + 0x1c],EBP
004025a6  c74710ffffffff       MOV dword ptr [EDI + 0x10],0xffffffff
004025ad  8bc7                 MOV EAX,EDI
004025af  5f                   POP EDI
004025b0  5e                   POP ESI
004025b1  5d                   POP EBP
004025b2  5b                   POP EBX
004025b3  c3                   RET
; undefined 12 bytes at 004025b4

; ==== FUNCTION FUN_004025c0 entry=004025c0 sig=LONG __cdecl FUN_004025c0(int param_1, _EXCEPTION_POINTERS * param_2)
004025c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004025c4  53                   PUSH EBX
004025c5  55                   PUSH EBP
004025c6  56                   PUSH ESI
004025c7  50                   PUSH EAX
004025c8  e833010000           CALL 0x00402700
004025cd  83c404               ADD ESP,0x4
004025d0  85c0                 TEST EAX,EAX
004025d2  0f8417010000         JZ 0x004026ef
004025d8  8b5808               MOV EBX,dword ptr [EAX + 0x8]
004025db  85db                 TEST EBX,EBX
004025dd  0f840c010000         JZ 0x004026ef
004025e3  83fb05               CMP EBX,0x5
004025e6  7510                 JNZ 0x004025f8
004025e8  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
004025ef  b801000000           MOV EAX,0x1
004025f4  5e                   POP ESI
004025f5  5d                   POP EBP
004025f6  5b                   POP EBX
004025f7  c3                   RET
004025f8  83fb01               CMP EBX,0x1
004025fb  7507                 JNZ 0x00402604
004025fd  83c8ff               OR EAX,0xffffffff
00402600  5e                   POP ESI
00402601  5d                   POP EBP
00402602  5b                   POP EBX
00402603  c3                   RET
00402604  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00402608  8b2da8974000         MOV EBP,dword ptr [0x004097a8]
0040260e  890da8974000         MOV dword ptr [0x004097a8],ECX
00402614  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00402617  83f908               CMP ECX,0x8
0040261a  0f85b5000000         JNZ 0x004026d5
00402620  8b3588714000         MOV ESI,dword ptr [0x00407188]
00402626  8b158c714000         MOV EDX,dword ptr [0x0040718c]
0040262c  03d6                 ADD EDX,ESI
0040262e  3bf2                 CMP ESI,EDX
00402630  7d18                 JGE 0x0040264a
00402632  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402635  2bd6                 SUB EDX,ESI
00402637  8d0c8d18714000       LEA ECX,[ECX*0x4 + 0x407118]
0040263e  c70100000000         MOV dword ptr [ECX],0x0
00402644  83c10c               ADD ECX,0xc
00402647  4a                   DEC EDX
00402648  75f4                 JNZ 0x0040263e
0040264a  8b00                 MOV EAX,dword ptr [EAX]
0040264c  8b0d94714000         MOV ECX,dword ptr [0x00407194]
00402652  3d8e0000c0           CMP EAX,0xc000008e
00402657  8bf1                 MOV ESI,ECX
00402659  7507                 JNZ 0x00402662
0040265b  b983000000           MOV ECX,0x83
00402660  eb52                 JMP 0x004026b4
00402662  3d900000c0           CMP EAX,0xc0000090
00402667  7507                 JNZ 0x00402670
00402669  b981000000           MOV ECX,0x81
0040266e  eb44                 JMP 0x004026b4
00402670  3d910000c0           CMP EAX,0xc0000091
00402675  7507                 JNZ 0x0040267e
00402677  b984000000           MOV ECX,0x84
0040267c  eb36                 JMP 0x004026b4
0040267e  3d930000c0           CMP EAX,0xc0000093
00402683  7507                 JNZ 0x0040268c
00402685  b985000000           MOV ECX,0x85
0040268a  eb28                 JMP 0x004026b4
0040268c  3d8d0000c0           CMP EAX,0xc000008d
00402691  7507                 JNZ 0x0040269a
00402693  b982000000           MOV ECX,0x82
00402698  eb1a                 JMP 0x004026b4
0040269a  3d8f0000c0           CMP EAX,0xc000008f
0040269f  7507                 JNZ 0x004026a8
004026a1  b986000000           MOV ECX,0x86
004026a6  eb0c                 JMP 0x004026b4
004026a8  3d920000c0           CMP EAX,0xc0000092
004026ad  750b                 JNZ 0x004026ba
004026af  b98a000000           MOV ECX,0x8a
004026b4  890d94714000         MOV dword ptr [0x00407194],ECX
004026ba  51                   PUSH ECX
004026bb  6a08                 PUSH 0x8
004026bd  ffd3                 CALL EBX
004026bf  83c408               ADD ESP,0x8
004026c2  893594714000         MOV dword ptr [0x00407194],ESI
004026c8  892da8974000         MOV dword ptr [0x004097a8],EBP
004026ce  83c8ff               OR EAX,0xffffffff
004026d1  5e                   POP ESI
004026d2  5d                   POP EBP
004026d3  5b                   POP EBX
004026d4  c3                   RET
004026d5  51                   PUSH ECX
004026d6  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
004026dd  ffd3                 CALL EBX
004026df  83c404               ADD ESP,0x4
004026e2  892da8974000         MOV dword ptr [0x004097a8],EBP
004026e8  83c8ff               OR EAX,0xffffffff
004026eb  5e                   POP ESI
004026ec  5d                   POP EBP
004026ed  5b                   POP EBX
004026ee  c3                   RET
004026ef  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004026f3  52                   PUSH EDX
004026f4  ff1534604000         CALL dword ptr [0x00406034]
004026fa  5e                   POP ESI
004026fb  5d                   POP EBP
004026fc  5b                   POP EBX
004026fd  c3                   RET
; undefined 2 bytes at 004026fe

; ==== FUNCTION FUN_00402700 entry=00402700 sig=int * __cdecl FUN_00402700(int param_1)
00402700  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00402704  8b0d10714000         MOV ECX,dword ptr [0x00407110]
0040270a  56                   PUSH ESI
0040270b  8b3590714000         MOV ESI,dword ptr [0x00407190]
00402711  3bca                 CMP ECX,EDX
00402713  b810714000           MOV EAX,0x407110
00402718  7415                 JZ 0x0040272f
0040271a  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040271d  8d0c8d10714000       LEA ECX,[ECX*0x4 + 0x407110]
00402724  83c00c               ADD EAX,0xc
00402727  3bc1                 CMP EAX,ECX
00402729  7304                 JNC 0x0040272f
0040272b  3910                 CMP dword ptr [EAX],EDX
0040272d  75f5                 JNZ 0x00402724
0040272f  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402732  8d0c8d10714000       LEA ECX,[ECX*0x4 + 0x407110]
00402739  3bc1                 CMP EAX,ECX
0040273b  7304                 JNC 0x00402741
0040273d  3910                 CMP dword ptr [EAX],EDX
0040273f  7402                 JZ 0x00402743
00402741  33c0                 XOR EAX,EAX
00402743  5e                   POP ESI
00402744  c3                   RET
; undefined 11 bytes at 00402745

; ==== FUNCTION FUN_00402750 entry=00402750 sig=undefined __stdcall FUN_00402750(void)
00402750  51                   PUSH ECX
00402751  8b1550974000         MOV EDX,dword ptr [0x00409750]
00402757  53                   PUSH EBX
00402758  55                   PUSH EBP
00402759  56                   PUSH ESI
0040275a  8a02                 MOV AL,byte ptr [EDX]
0040275c  33f6                 XOR ESI,ESI
0040275e  84c0                 TEST AL,AL
00402760  57                   PUSH EDI
00402761  741d                 JZ 0x00402780
00402763  3c3d                 CMP AL,0x3d
00402765  7401                 JZ 0x00402768
00402767  46                   INC ESI
00402768  8bfa                 MOV EDI,EDX
0040276a  83c9ff               OR ECX,0xffffffff
0040276d  33c0                 XOR EAX,EAX
0040276f  f2ae                 SCASB.REPNE ES:EDI
00402771  f7d1                 NOT ECX
00402773  49                   DEC ECX
00402774  8a440a01             MOV AL,byte ptr [EDX + ECX*0x1 + 0x1]
00402778  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
0040277c  84c0                 TEST AL,AL
0040277e  75e3                 JNZ 0x00402763
00402780  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
00402787  50                   PUSH EAX
00402788  e8631f0000           CALL 0x004046f0
0040278d  8bf0                 MOV ESI,EAX
0040278f  83c404               ADD ESP,0x4
00402792  85f6                 TEST ESI,ESI
00402794  89742410             MOV dword ptr [ESP + 0x10],ESI
00402798  893584974000         MOV dword ptr [0x00409784],ESI
0040279e  750a                 JNZ 0x004027aa
004027a0  6a09                 PUSH 0x9
004027a2  e849eeffff           CALL 0x004015f0
004027a7  83c404               ADD ESP,0x4
004027aa  8b2d50974000         MOV EBP,dword ptr [0x00409750]
004027b0  8a5500               MOV DL,byte ptr [EBP]
004027b3  84d2                 TEST DL,DL
004027b5  7463                 JZ 0x0040281a
004027b7  8bfd                 MOV EDI,EBP
004027b9  83c9ff               OR ECX,0xffffffff
004027bc  33c0                 XOR EAX,EAX
004027be  f2ae                 SCASB.REPNE ES:EDI
004027c0  f7d1                 NOT ECX
004027c2  49                   DEC ECX
004027c3  8bd9                 MOV EBX,ECX
004027c5  43                   INC EBX
004027c6  80fa3d               CMP DL,0x3d
004027c9  7445                 JZ 0x00402810
004027cb  53                   PUSH EBX
004027cc  e81f1f0000           CALL 0x004046f0
004027d1  83c404               ADD ESP,0x4
004027d4  8906                 MOV dword ptr [ESI],EAX
004027d6  85c0                 TEST EAX,EAX
004027d8  750a                 JNZ 0x004027e4
004027da  6a09                 PUSH 0x9
004027dc  e80feeffff           CALL 0x004015f0
004027e1  83c404               ADD ESP,0x4
004027e4  8bfd                 MOV EDI,EBP
004027e6  83c9ff               OR ECX,0xffffffff
004027e9  33c0                 XOR EAX,EAX
004027eb  f2ae                 SCASB.REPNE ES:EDI
004027ed  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004027f1  f7d1                 NOT ECX
004027f3  2bf9                 SUB EDI,ECX
004027f5  8bd1                 MOV EDX,ECX
004027f7  8bf7                 MOV ESI,EDI
004027f9  8b38                 MOV EDI,dword ptr [EAX]
004027fb  c1e902               SHR ECX,0x2
004027fe  f3a5                 MOVSD.REP ES:EDI,ESI
00402800  8bca                 MOV ECX,EDX
00402802  83e103               AND ECX,0x3
00402805  83c004               ADD EAX,0x4
00402808  f3a4                 MOVSB.REP ES:EDI,ESI
0040280a  89442410             MOV dword ptr [ESP + 0x10],EAX
0040280e  8bf0                 MOV ESI,EAX
00402810  8a541d00             MOV DL,byte ptr [EBP + EBX*0x1]
00402814  03eb                 ADD EBP,EBX
00402816  84d2                 TEST DL,DL
00402818  759d                 JNZ 0x004027b7
0040281a  a150974000           MOV EAX,[0x00409750]
0040281f  50                   PUSH EAX
00402820  e82beeffff           CALL 0x00401650
00402825  83c404               ADD ESP,0x4
00402828  c7055097400000000000 MOV dword ptr [0x00409750],0x0
00402832  c70600000000         MOV dword ptr [ESI],0x0
00402838  5f                   POP EDI
00402839  5e                   POP ESI
0040283a  5d                   POP EBP
0040283b  5b                   POP EBX
0040283c  59                   POP ECX
0040283d  c3                   RET
; undefined 2 bytes at 0040283e

; ==== FUNCTION FUN_00402840 entry=00402840 sig=undefined __stdcall FUN_00402840(void)
00402840  83ec08               SUB ESP,0x8
00402843  56                   PUSH ESI
00402844  57                   PUSH EDI
00402845  6804010000           PUSH 0x104
0040284a  68b0974000           PUSH 0x4097b0
0040284f  6a00                 PUSH 0x0
00402851  ff1538604000         CALL dword ptr [0x00406038]
00402857  8b3d74ac4000         MOV EDI,dword ptr [0x0040ac74]
0040285d  c70594974000b0974000 MOV dword ptr [0x00409794],0x4097b0
00402867  803f00               CMP byte ptr [EDI],0x0
0040286a  7505                 JNZ 0x00402871
0040286c  bfb0974000           MOV EDI,0x4097b0
00402871  8d44240c             LEA EAX,[ESP + 0xc]
00402875  8d4c2408             LEA ECX,[ESP + 0x8]
00402879  50                   PUSH EAX
0040287a  51                   PUSH ECX
0040287b  6a00                 PUSH 0x0
0040287d  6a00                 PUSH 0x0
0040287f  57                   PUSH EDI
00402880  e85b000000           CALL 0x004028e0
00402885  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00402889  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040288d  83c414               ADD ESP,0x14
00402890  8d0c82               LEA ECX,[EDX + EAX*0x4]
00402893  51                   PUSH ECX
00402894  e8571e0000           CALL 0x004046f0
00402899  8bf0                 MOV ESI,EAX
0040289b  83c404               ADD ESP,0x4
0040289e  85f6                 TEST ESI,ESI
004028a0  750a                 JNZ 0x004028ac
004028a2  6a08                 PUSH 0x8
004028a4  e847edffff           CALL 0x004015f0
004028a9  83c404               ADD ESP,0x4
004028ac  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004028b0  8d54240c             LEA EDX,[ESP + 0xc]
004028b4  52                   PUSH EDX
004028b5  8d44240c             LEA EAX,[ESP + 0xc]
004028b9  8d148e               LEA EDX,[ESI + ECX*0x4]
004028bc  50                   PUSH EAX
004028bd  52                   PUSH EDX
004028be  56                   PUSH ESI
004028bf  57                   PUSH EDI
004028c0  e81b000000           CALL 0x004028e0
004028c5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004028c9  83c414               ADD ESP,0x14
004028cc  48                   DEC EAX
004028cd  89357c974000         MOV dword ptr [0x0040977c],ESI
004028d3  5f                   POP EDI
004028d4  a378974000           MOV [0x00409778],EAX
004028d9  5e                   POP ESI
004028da  83c408               ADD ESP,0x8
004028dd  c3                   RET
; undefined 2 bytes at 004028de

; ==== FUNCTION FUN_004028e0 entry=004028e0 sig=undefined __cdecl FUN_004028e0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
004028e0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004028e4  53                   PUSH EBX
004028e5  55                   PUSH EBP
004028e6  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
004028ea  56                   PUSH ESI
004028eb  8b742418             MOV ESI,dword ptr [ESP + 0x18]
004028ef  57                   PUSH EDI
004028f0  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
004028f4  85ed                 TEST EBP,EBP
004028f6  c70700000000         MOV dword ptr [EDI],0x0
004028fc  c70001000000         MOV dword ptr [EAX],0x1
00402902  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402906  bb04000000           MOV EBX,0x4
0040290b  7409                 JZ 0x00402916
0040290d  897500               MOV dword ptr [EBP],ESI
00402910  03eb                 ADD EBP,EBX
00402912  896c2418             MOV dword ptr [ESP + 0x18],EBP
00402916  803822               CMP byte ptr [EAX],0x22
00402919  7556                 JNZ 0x00402971
0040291b  8a4801               MOV CL,byte ptr [EAX + 0x1]
0040291e  40                   INC EAX
0040291f  80f922               CMP CL,0x22
00402922  7438                 JZ 0x0040295c
00402924  84c9                 TEST CL,CL
00402926  7434                 JZ 0x0040295c
00402928  81e1ff000000         AND ECX,0xff
0040292e  8499c1984000         TEST byte ptr [ECX + 0x4098c1],BL
00402934  740f                 JZ 0x00402945
00402936  8b17                 MOV EDX,dword ptr [EDI]
00402938  42                   INC EDX
00402939  85f6                 TEST ESI,ESI
0040293b  8917                 MOV dword ptr [EDI],EDX
0040293d  7406                 JZ 0x00402945
0040293f  8a08                 MOV CL,byte ptr [EAX]
00402941  880e                 MOV byte ptr [ESI],CL
00402943  46                   INC ESI
00402944  40                   INC EAX
00402945  8b17                 MOV EDX,dword ptr [EDI]
00402947  42                   INC EDX
00402948  85f6                 TEST ESI,ESI
0040294a  8917                 MOV dword ptr [EDI],EDX
0040294c  7405                 JZ 0x00402953
0040294e  8a10                 MOV DL,byte ptr [EAX]
00402950  8816                 MOV byte ptr [ESI],DL
00402952  46                   INC ESI
00402953  8a4801               MOV CL,byte ptr [EAX + 0x1]
00402956  40                   INC EAX
00402957  80f922               CMP CL,0x22
0040295a  75c8                 JNZ 0x00402924
0040295c  8b17                 MOV EDX,dword ptr [EDI]
0040295e  42                   INC EDX
0040295f  85f6                 TEST ESI,ESI
00402961  8917                 MOV dword ptr [EDI],EDX
00402963  7404                 JZ 0x00402969
00402965  c60600               MOV byte ptr [ESI],0x0
00402968  46                   INC ESI
00402969  803822               CMP byte ptr [EAX],0x22
0040296c  7556                 JNZ 0x004029c4
0040296e  40                   INC EAX
0040296f  eb53                 JMP 0x004029c4
00402971  8b17                 MOV EDX,dword ptr [EDI]
00402973  42                   INC EDX
00402974  85f6                 TEST ESI,ESI
00402976  8917                 MOV dword ptr [EDI],EDX
00402978  7405                 JZ 0x0040297f
0040297a  8a08                 MOV CL,byte ptr [EAX]
0040297c  880e                 MOV byte ptr [ESI],CL
0040297e  46                   INC ESI
0040297f  8a08                 MOV CL,byte ptr [EAX]
00402981  40                   INC EAX
00402982  884c2424             MOV byte ptr [ESP + 0x24],CL
00402986  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040298a  81e2ff000000         AND EDX,0xff
00402990  849ac1984000         TEST byte ptr [EDX + 0x4098c1],BL
00402996  740f                 JZ 0x004029a7
00402998  8b17                 MOV EDX,dword ptr [EDI]
0040299a  42                   INC EDX
0040299b  85f6                 TEST ESI,ESI
0040299d  8917                 MOV dword ptr [EDI],EDX
0040299f  7405                 JZ 0x004029a6
004029a1  8a10                 MOV DL,byte ptr [EAX]
004029a3  8816                 MOV byte ptr [ESI],DL
004029a5  46                   INC ESI
004029a6  40                   INC EAX
004029a7  80f920               CMP CL,0x20
004029aa  7409                 JZ 0x004029b5
004029ac  84c9                 TEST CL,CL
004029ae  7409                 JZ 0x004029b9
004029b0  80f909               CMP CL,0x9
004029b3  75bc                 JNZ 0x00402971
004029b5  84c9                 TEST CL,CL
004029b7  7503                 JNZ 0x004029bc
004029b9  48                   DEC EAX
004029ba  eb08                 JMP 0x004029c4
004029bc  85f6                 TEST ESI,ESI
004029be  7404                 JZ 0x004029c4
004029c0  c646ff00             MOV byte ptr [ESI + -0x1],0x0
004029c4  33d2                 XOR EDX,EDX
004029c6  89542424             MOV dword ptr [ESP + 0x24],EDX
004029ca  803800               CMP byte ptr [EAX],0x0
004029cd  0f8403010000         JZ 0x00402ad6
004029d3  8a08                 MOV CL,byte ptr [EAX]
004029d5  80f920               CMP CL,0x20
004029d8  7405                 JZ 0x004029df
004029da  80f909               CMP CL,0x9
004029dd  7503                 JNZ 0x004029e2
004029df  40                   INC EAX
004029e0  ebf1                 JMP 0x004029d3
004029e2  803800               CMP byte ptr [EAX],0x0
004029e5  0f84eb000000         JZ 0x00402ad6
004029eb  85ed                 TEST EBP,EBP
004029ed  7409                 JZ 0x004029f8
004029ef  897500               MOV dword ptr [EBP],ESI
004029f2  03eb                 ADD EBP,EBX
004029f4  896c2418             MOV dword ptr [ESP + 0x18],EBP
004029f8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004029fc  ff01                 INC dword ptr [ECX]
004029fe  8a18                 MOV BL,byte ptr [EAX]
00402a00  33c9                 XOR ECX,ECX
00402a02  80fb5c               CMP BL,0x5c
00402a05  bd01000000           MOV EBP,0x1
00402a0a  750a                 JNZ 0x00402a16
00402a0c  8a5801               MOV BL,byte ptr [EAX + 0x1]
00402a0f  40                   INC EAX
00402a10  41                   INC ECX
00402a11  80fb5c               CMP BL,0x5c
00402a14  74f6                 JZ 0x00402a0c
00402a16  803822               CMP byte ptr [EAX],0x22
00402a19  7525                 JNZ 0x00402a40
00402a1b  f6c101               TEST CL,0x1
00402a1e  751e                 JNZ 0x00402a3e
00402a20  85d2                 TEST EDX,EDX
00402a22  7409                 JZ 0x00402a2d
00402a24  80780122             CMP byte ptr [EAX + 0x1],0x22
00402a28  7503                 JNZ 0x00402a2d
00402a2a  40                   INC EAX
00402a2b  eb02                 JMP 0x00402a2f
00402a2d  33ed                 XOR EBP,EBP
00402a2f  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
00402a33  33d2                 XOR EDX,EDX
00402a35  85db                 TEST EBX,EBX
00402a37  0f94c2               SETZ DL
00402a3a  89542424             MOV dword ptr [ESP + 0x24],EDX
00402a3e  d1e9                 SHR ECX,0x1
00402a40  8bd9                 MOV EBX,ECX
00402a42  49                   DEC ECX
00402a43  85db                 TEST EBX,EBX
00402a45  7411                 JZ 0x00402a58
00402a47  41                   INC ECX
00402a48  85f6                 TEST ESI,ESI
00402a4a  7404                 JZ 0x00402a50
00402a4c  c6065c               MOV byte ptr [ESI],0x5c
00402a4f  46                   INC ESI
00402a50  8b1f                 MOV EBX,dword ptr [EDI]
00402a52  43                   INC EBX
00402a53  49                   DEC ECX
00402a54  891f                 MOV dword ptr [EDI],EBX
00402a56  75f0                 JNZ 0x00402a48
00402a58  8a08                 MOV CL,byte ptr [EAX]
00402a5a  84c9                 TEST CL,CL
00402a5c  745d                 JZ 0x00402abb
00402a5e  85d2                 TEST EDX,EDX
00402a60  750a                 JNZ 0x00402a6c
00402a62  80f920               CMP CL,0x20
00402a65  7454                 JZ 0x00402abb
00402a67  80f909               CMP CL,0x9
00402a6a  744f                 JZ 0x00402abb
00402a6c  85ed                 TEST EBP,EBP
00402a6e  7445                 JZ 0x00402ab5
00402a70  85f6                 TEST ESI,ESI
00402a72  742a                 JZ 0x00402a9e
00402a74  8bd9                 MOV EBX,ECX
00402a76  81e3ff000000         AND EBX,0xff
00402a7c  f683c198400004       TEST byte ptr [EBX + 0x4098c1],0x4
00402a83  7409                 JZ 0x00402a8e
00402a85  880e                 MOV byte ptr [ESI],CL
00402a87  8b0f                 MOV ECX,dword ptr [EDI]
00402a89  46                   INC ESI
00402a8a  40                   INC EAX
00402a8b  41                   INC ECX
00402a8c  890f                 MOV dword ptr [EDI],ECX
00402a8e  8a08                 MOV CL,byte ptr [EAX]
00402a90  880e                 MOV byte ptr [ESI],CL
00402a92  8b0f                 MOV ECX,dword ptr [EDI]
00402a94  46                   INC ESI
00402a95  41                   INC ECX
00402a96  890f                 MOV dword ptr [EDI],ECX
00402a98  40                   INC EAX
00402a99  e960ffffff           JMP 0x004029fe
00402a9e  81e1ff000000         AND ECX,0xff
00402aa4  f681c198400004       TEST byte ptr [ECX + 0x4098c1],0x4
00402aab  7406                 JZ 0x00402ab3
00402aad  8b0f                 MOV ECX,dword ptr [EDI]
00402aaf  40                   INC EAX
00402ab0  41                   INC ECX
00402ab1  890f                 MOV dword ptr [EDI],ECX
00402ab3  ff07                 INC dword ptr [EDI]
00402ab5  40                   INC EAX
00402ab6  e943ffffff           JMP 0x004029fe
00402abb  85f6                 TEST ESI,ESI
00402abd  7404                 JZ 0x00402ac3
00402abf  c60600               MOV byte ptr [ESI],0x0
00402ac2  46                   INC ESI
00402ac3  8b0f                 MOV ECX,dword ptr [EDI]
00402ac5  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
00402ac9  41                   INC ECX
00402aca  bb04000000           MOV EBX,0x4
00402acf  890f                 MOV dword ptr [EDI],ECX
00402ad1  e9f4feffff           JMP 0x004029ca
00402ad6  85ed                 TEST EBP,EBP
00402ad8  7407                 JZ 0x00402ae1
00402ada  c7450000000000       MOV dword ptr [EBP],0x0
00402ae1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00402ae5  5f                   POP EDI
00402ae6  5e                   POP ESI
00402ae7  5d                   POP EBP
00402ae8  8b08                 MOV ECX,dword ptr [EAX]
00402aea  5b                   POP EBX
00402aeb  41                   INC ECX
00402aec  8908                 MOV dword ptr [EAX],ECX
00402aee  c3                   RET
; undefined 1 bytes at 00402aef

; ==== FUNCTION FUN_00402af0 entry=00402af0 sig=LPSTR __stdcall FUN_00402af0(void)
00402af0  a1b8984000           MOV EAX,[0x004098b8]
00402af5  53                   PUSH EBX
00402af6  55                   PUSH EBP
00402af7  8b2d48604000         MOV EBP,dword ptr [0x00406048]
00402afd  56                   PUSH ESI
00402afe  33f6                 XOR ESI,ESI
00402b00  33db                 XOR EBX,EBX
00402b02  57                   PUSH EDI
00402b03  8b3d4c604000         MOV EDI,dword ptr [0x0040604c]
00402b09  85c0                 TEST EAX,EAX
00402b0b  7525                 JNZ 0x00402b32
00402b0d  ffd7                 CALL EDI
00402b0f  8bf0                 MOV ESI,EAX
00402b11  85f6                 TEST ESI,ESI
00402b13  7407                 JZ 0x00402b1c
00402b15  b801000000           MOV EAX,0x1
00402b1a  eb11                 JMP 0x00402b2d
00402b1c  ffd5                 CALL EBP
00402b1e  8bd8                 MOV EBX,EAX
00402b20  85db                 TEST EBX,EBX
00402b22  0f8417010000         JZ 0x00402c3f
00402b28  b802000000           MOV EAX,0x2
00402b2d  a3b8984000           MOV [0x004098b8],EAX
00402b32  83f801               CMP EAX,0x1
00402b35  0f8597000000         JNZ 0x00402bd2
00402b3b  85f6                 TEST ESI,ESI
00402b3d  750c                 JNZ 0x00402b4b
00402b3f  ffd7                 CALL EDI
00402b41  8bf0                 MOV ESI,EAX
00402b43  85f6                 TEST ESI,ESI
00402b45  0f84f4000000         JZ 0x00402c3f
00402b4b  66833e00             CMP word ptr [ESI],0x0
00402b4f  8bc6                 MOV EAX,ESI
00402b51  7412                 JZ 0x00402b65
00402b53  83c002               ADD EAX,0x2
00402b56  66833800             CMP word ptr [EAX],0x0
00402b5a  75f7                 JNZ 0x00402b53
00402b5c  83c002               ADD EAX,0x2
00402b5f  66833800             CMP word ptr [EAX],0x0
00402b63  75ee                 JNZ 0x00402b53
00402b65  2bc6                 SUB EAX,ESI
00402b67  6a00                 PUSH 0x0
00402b69  d1f8                 SAR EAX,0x1
00402b6b  40                   INC EAX
00402b6c  6a00                 PUSH 0x0
00402b6e  8be8                 MOV EBP,EAX
00402b70  6a00                 PUSH 0x0
00402b72  6a00                 PUSH 0x0
00402b74  55                   PUSH EBP
00402b75  56                   PUSH ESI
00402b76  6a00                 PUSH 0x0
00402b78  6a00                 PUSH 0x0
00402b7a  ff1550604000         CALL dword ptr [0x00406050]
00402b80  8bf8                 MOV EDI,EAX
00402b82  85ff                 TEST EDI,EDI
00402b84  743e                 JZ 0x00402bc4
00402b86  57                   PUSH EDI
00402b87  e8641b0000           CALL 0x004046f0
00402b8c  8bd8                 MOV EBX,EAX
00402b8e  83c404               ADD ESP,0x4
00402b91  85db                 TEST EBX,EBX
00402b93  742f                 JZ 0x00402bc4
00402b95  6a00                 PUSH 0x0
00402b97  6a00                 PUSH 0x0
00402b99  57                   PUSH EDI
00402b9a  53                   PUSH EBX
00402b9b  55                   PUSH EBP
00402b9c  56                   PUSH ESI
00402b9d  6a00                 PUSH 0x0
00402b9f  6a00                 PUSH 0x0
00402ba1  ff1550604000         CALL dword ptr [0x00406050]
00402ba7  85c0                 TEST EAX,EAX
00402ba9  750b                 JNZ 0x00402bb6
00402bab  53                   PUSH EBX
00402bac  e89feaffff           CALL 0x00401650
00402bb1  83c404               ADD ESP,0x4
00402bb4  33db                 XOR EBX,EBX
00402bb6  56                   PUSH ESI
00402bb7  ff1544604000         CALL dword ptr [0x00406044]
00402bbd  8bc3                 MOV EAX,EBX
00402bbf  5f                   POP EDI
00402bc0  5e                   POP ESI
00402bc1  5d                   POP EBP
00402bc2  5b                   POP EBX
00402bc3  c3                   RET
00402bc4  56                   PUSH ESI
00402bc5  ff1544604000         CALL dword ptr [0x00406044]
00402bcb  33c0                 XOR EAX,EAX
00402bcd  5f                   POP EDI
00402bce  5e                   POP ESI
00402bcf  5d                   POP EBP
00402bd0  5b                   POP EBX
00402bd1  c3                   RET
00402bd2  83f802               CMP EAX,0x2
00402bd5  7568                 JNZ 0x00402c3f
00402bd7  85db                 TEST EBX,EBX
00402bd9  7508                 JNZ 0x00402be3
00402bdb  ffd5                 CALL EBP
00402bdd  8bd8                 MOV EBX,EAX
00402bdf  85db                 TEST EBX,EBX
00402be1  745c                 JZ 0x00402c3f
00402be3  8a0b                 MOV CL,byte ptr [EBX]
00402be5  8bc3                 MOV EAX,EBX
00402be7  84c9                 TEST CL,CL
00402be9  7410                 JZ 0x00402bfb
00402beb  8a4801               MOV CL,byte ptr [EAX + 0x1]
00402bee  40                   INC EAX
00402bef  84c9                 TEST CL,CL
00402bf1  75f8                 JNZ 0x00402beb
00402bf3  8a4801               MOV CL,byte ptr [EAX + 0x1]
00402bf6  40                   INC EAX
00402bf7  84c9                 TEST CL,CL
00402bf9  75f0                 JNZ 0x00402beb
00402bfb  2bc3                 SUB EAX,EBX
00402bfd  40                   INC EAX
00402bfe  8bf0                 MOV ESI,EAX
00402c00  56                   PUSH ESI
00402c01  e8ea1a0000           CALL 0x004046f0
00402c06  8be8                 MOV EBP,EAX
00402c08  83c404               ADD ESP,0x4
00402c0b  85ed                 TEST EBP,EBP
00402c0d  750e                 JNZ 0x00402c1d
00402c0f  53                   PUSH EBX
00402c10  ff153c604000         CALL dword ptr [0x0040603c]
00402c16  33c0                 XOR EAX,EAX
00402c18  5f                   POP EDI
00402c19  5e                   POP ESI
00402c1a  5d                   POP EBP
00402c1b  5b                   POP EBX
00402c1c  c3                   RET
00402c1d  8bce                 MOV ECX,ESI
00402c1f  8bf3                 MOV ESI,EBX
00402c21  8bc1                 MOV EAX,ECX
00402c23  8bfd                 MOV EDI,EBP
00402c25  c1e902               SHR ECX,0x2
00402c28  f3a5                 MOVSD.REP ES:EDI,ESI
00402c2a  8bc8                 MOV ECX,EAX
00402c2c  53                   PUSH EBX
00402c2d  83e103               AND ECX,0x3
00402c30  f3a4                 MOVSB.REP ES:EDI,ESI
00402c32  ff153c604000         CALL dword ptr [0x0040603c]
00402c38  8bc5                 MOV EAX,EBP
00402c3a  5f                   POP EDI
00402c3b  5e                   POP ESI
00402c3c  5d                   POP EBP
00402c3d  5b                   POP EBX
00402c3e  c3                   RET
00402c3f  5f                   POP EDI
00402c40  5e                   POP ESI
00402c41  5d                   POP EBP
00402c42  33c0                 XOR EAX,EAX
00402c44  5b                   POP EBX
00402c45  c3                   RET
; undefined 10 bytes at 00402c46

; ==== FUNCTION FUN_00402c50 entry=00402c50 sig=undefined4 __cdecl FUN_00402c50(int param_1)
00402c50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402c54  83ec14               SUB ESP,0x14
00402c57  53                   PUSH EBX
00402c58  55                   PUSH EBP
00402c59  56                   PUSH ESI
00402c5a  57                   PUSH EDI
00402c5b  50                   PUSH EAX
00402c5c  e8ff010000           CALL 0x00402e60
00402c61  8bc8                 MOV ECX,EAX
00402c63  a1c89a4000           MOV EAX,[0x00409ac8]
00402c68  83c404               ADD ESP,0x4
00402c6b  3bc8                 CMP ECX,EAX
00402c6d  894c2428             MOV dword ptr [ESP + 0x28],ECX
00402c71  750a                 JNZ 0x00402c7d
00402c73  33c0                 XOR EAX,EAX
00402c75  5f                   POP EDI
00402c76  5e                   POP ESI
00402c77  5d                   POP EBP
00402c78  5b                   POP EBX
00402c79  83c414               ADD ESP,0x14
00402c7c  c3                   RET
00402c7d  85c9                 TEST ECX,ECX
00402c7f  7514                 JNZ 0x00402c95
00402c81  e88a020000           CALL 0x00402f10
00402c86  e8c5020000           CALL 0x00402f50
00402c8b  33c0                 XOR EAX,EAX
00402c8d  5f                   POP EDI
00402c8e  5e                   POP ESI
00402c8f  5d                   POP EBP
00402c90  5b                   POP EBX
00402c91  83c414               ADD ESP,0x14
00402c94  c3                   RET
00402c95  33d2                 XOR EDX,EDX
00402c97  b8a0714000           MOV EAX,0x4071a0
00402c9c  3908                 CMP dword ptr [EAX],ECX
00402c9e  0f8407010000         JZ 0x00402dab
00402ca4  83c030               ADD EAX,0x30
00402ca7  42                   INC EDX
00402ca8  3d90724000           CMP EAX,0x407290
00402cad  72ed                 JC 0x00402c9c
00402caf  8d542410             LEA EDX,[ESP + 0x10]
00402cb3  52                   PUSH EDX
00402cb4  51                   PUSH ECX
00402cb5  ff1554604000         CALL dword ptr [0x00406054]
00402cbb  be01000000           MOV ESI,0x1
00402cc0  3bc6                 CMP EAX,ESI
00402cc2  0f85bb000000         JNZ 0x00402d83
00402cc8  b940000000           MOV ECX,0x40
00402ccd  33c0                 XOR EAX,EAX
00402ccf  bfc0984000           MOV EDI,0x4098c0
00402cd4  f3ab                 STOSD.REP ES:EDI
00402cd6  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00402cda  aa                   STOSB ES:EDI
00402cdb  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
00402cdf  33c0                 XOR EAX,EAX
00402ce1  3bce                 CMP ECX,ESI
00402ce3  893dc89a4000         MOV dword ptr [0x00409ac8],EDI
00402ce9  a3cc9a4000           MOV [0x00409acc],EAX
00402cee  766e                 JBE 0x00402d5e
00402cf0  8a442416             MOV AL,byte ptr [ESP + 0x16]
00402cf4  84c0                 TEST AL,AL
00402cf6  7437                 JZ 0x00402d2f
00402cf8  8d542417             LEA EDX,[ESP + 0x17]
00402cfc  8a0a                 MOV CL,byte ptr [EDX]
00402cfe  84c9                 TEST CL,CL
00402d00  742d                 JZ 0x00402d2f
00402d02  33c0                 XOR EAX,EAX
00402d04  81e1ff000000         AND ECX,0xff
00402d0a  8a42ff               MOV AL,byte ptr [EDX + -0x1]
00402d0d  3bc1                 CMP EAX,ECX
00402d0f  7714                 JA 0x00402d25
00402d11  8a98c1984000         MOV BL,byte ptr [EAX + 0x4098c1]
00402d17  80cb04               OR BL,0x4
00402d1a  8898c1984000         MOV byte ptr [EAX + 0x4098c1],BL
00402d20  40                   INC EAX
00402d21  3bc1                 CMP EAX,ECX
00402d23  76ec                 JBE 0x00402d11
00402d25  8a4201               MOV AL,byte ptr [EDX + 0x1]
00402d28  83c202               ADD EDX,0x2
00402d2b  84c0                 TEST AL,AL
00402d2d  75cd                 JNZ 0x00402cfc
00402d2f  8bc6                 MOV EAX,ESI
00402d31  8a98c1984000         MOV BL,byte ptr [EAX + 0x4098c1]
00402d37  80cb08               OR BL,0x8
00402d3a  8898c1984000         MOV byte ptr [EAX + 0x4098c1],BL
00402d40  40                   INC EAX
00402d41  3dff000000           CMP EAX,0xff
00402d46  72e9                 JC 0x00402d31
00402d48  57                   PUSH EDI
00402d49  e862010000           CALL 0x00402eb0
00402d4e  83c404               ADD ESP,0x4
00402d51  a3cc9a4000           MOV [0x00409acc],EAX
00402d56  893564ac4000         MOV dword ptr [0x0040ac64],ESI
00402d5c  eb05                 JMP 0x00402d63
00402d5e  a364ac4000           MOV [0x0040ac64],EAX
00402d63  33c0                 XOR EAX,EAX
00402d65  a3d09a4000           MOV [0x00409ad0],EAX
00402d6a  a3d49a4000           MOV [0x00409ad4],EAX
00402d6f  a3d89a4000           MOV [0x00409ad8],EAX
00402d74  e8d7010000           CALL 0x00402f50
00402d79  33c0                 XOR EAX,EAX
00402d7b  5f                   POP EDI
00402d7c  5e                   POP ESI
00402d7d  5d                   POP EBP
00402d7e  5b                   POP EBX
00402d7f  83c414               ADD ESP,0x14
00402d82  c3                   RET
00402d83  a1dc9a4000           MOV EAX,[0x00409adc]
00402d88  85c0                 TEST EAX,EAX
00402d8a  7414                 JZ 0x00402da0
00402d8c  e87f010000           CALL 0x00402f10
00402d91  e8ba010000           CALL 0x00402f50
00402d96  33c0                 XOR EAX,EAX
00402d98  5f                   POP EDI
00402d99  5e                   POP ESI
00402d9a  5d                   POP EBP
00402d9b  5b                   POP EBX
00402d9c  83c414               ADD ESP,0x14
00402d9f  c3                   RET
00402da0  83c8ff               OR EAX,0xffffffff
00402da3  5f                   POP EDI
00402da4  5e                   POP ESI
00402da5  5d                   POP EBP
00402da6  5b                   POP EBX
00402da7  83c414               ADD ESP,0x14
00402daa  c3                   RET
00402dab  b940000000           MOV ECX,0x40
00402db0  33c0                 XOR EAX,EAX
00402db2  bfc0984000           MOV EDI,0x4098c0
00402db7  8d1c52               LEA EBX,[EDX + EDX*0x2]
00402dba  f3ab                 STOSD.REP ES:EDI
00402dbc  aa                   STOSB ES:EDI
00402dbd  33ff                 XOR EDI,EDI
00402dbf  c1e304               SHL EBX,0x4
00402dc2  8dabb0714000         LEA EBP,[EBX + 0x4071b0]
00402dc8  8a4500               MOV AL,byte ptr [EBP]
00402dcb  8bf5                 MOV ESI,EBP
00402dcd  84c0                 TEST AL,AL
00402dcf  7430                 JZ 0x00402e01
00402dd1  8a4e01               MOV CL,byte ptr [ESI + 0x1]
00402dd4  84c9                 TEST CL,CL
00402dd6  7429                 JZ 0x00402e01
00402dd8  33c0                 XOR EAX,EAX
00402dda  81e1ff000000         AND ECX,0xff
00402de0  8a06                 MOV AL,byte ptr [ESI]
00402de2  3bc1                 CMP EAX,ECX
00402de4  7711                 JA 0x00402df7
00402de6  8a9798714000         MOV DL,byte ptr [EDI + 0x407198]
00402dec  0890c1984000         OR byte ptr [EAX + 0x4098c1],DL
00402df2  40                   INC EAX
00402df3  3bc1                 CMP EAX,ECX
00402df5  76f5                 JBE 0x00402dec
00402df7  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402dfa  83c602               ADD ESI,0x2
00402dfd  84c0                 TEST AL,AL
00402dff  75d0                 JNZ 0x00402dd1
00402e01  47                   INC EDI
00402e02  83c508               ADD EBP,0x8
00402e05  83ff04               CMP EDI,0x4
00402e08  72be                 JC 0x00402dc8
00402e0a  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00402e0e  c70564ac400001000000 MOV dword ptr [0x0040ac64],0x1
00402e18  50                   PUSH EAX
00402e19  a3c89a4000           MOV [0x00409ac8],EAX
00402e1e  e88d000000           CALL 0x00402eb0
00402e23  8b8ba4714000         MOV ECX,dword ptr [EBX + 0x4071a4]
00402e29  8b93a8714000         MOV EDX,dword ptr [EBX + 0x4071a8]
00402e2f  a3cc9a4000           MOV [0x00409acc],EAX
00402e34  8d83a4714000         LEA EAX,[EBX + 0x4071a4]
00402e3a  83c404               ADD ESP,0x4
00402e3d  890dd09a4000         MOV dword ptr [0x00409ad0],ECX
00402e43  8b4008               MOV EAX,dword ptr [EAX + 0x8]
00402e46  8915d49a4000         MOV dword ptr [0x00409ad4],EDX
00402e4c  a3d89a4000           MOV [0x00409ad8],EAX
00402e51  e8fa000000           CALL 0x00402f50
00402e56  5f                   POP EDI
00402e57  5e                   POP ESI
00402e58  5d                   POP EBP
00402e59  33c0                 XOR EAX,EAX
00402e5b  5b                   POP EBX
00402e5c  83c414               ADD ESP,0x14
00402e5f  c3                   RET

; ==== FUNCTION FUN_00402e60 entry=00402e60 sig=int __cdecl FUN_00402e60(int param_1)
00402e60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402e64  c705dc9a400000000000 MOV dword ptr [0x00409adc],0x0
00402e6e  83f8fe               CMP EAX,-0x2
00402e71  7510                 JNZ 0x00402e83
00402e73  c705dc9a400001000000 MOV dword ptr [0x00409adc],0x1
00402e7d  ff2504604000         JMP dword ptr [0x00406004]
00402e83  83f8fd               CMP EAX,-0x3
00402e86  7510                 JNZ 0x00402e98
00402e88  c705dc9a400001000000 MOV dword ptr [0x00409adc],0x1
00402e92  ff2500604000         JMP dword ptr [0x00406000]
00402e98  83f8fc               CMP EAX,-0x4
00402e9b  750f                 JNZ 0x00402eac
00402e9d  a1089b4000           MOV EAX,[0x00409b08]
00402ea2  c705dc9a400001000000 MOV dword ptr [0x00409adc],0x1
00402eac  c3                   RET
; undefined 3 bytes at 00402ead

; ==== FUNCTION FUN_00402eb0 entry=00402eb0 sig=undefined4 __cdecl FUN_00402eb0(undefined4 param_1)
00402eb0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402eb4  055cfcffff           ADD EAX,0xfffffc5c
00402eb9  83f812               CMP EAX,0x12
00402ebc  7727                 JA 0x00402ee5
00402ebe  33c9                 XOR ECX,ECX
00402ec0  8a88fc2e4000         MOV CL,byte ptr [EAX + 0x402efc]
switchD_00402ec6::switchD:
00402ec6  ff248de82e4000       JMP dword ptr [ECX*0x4 + 0x402ee8]
switchD_00402ec6::caseD_3a4:
00402ecd  b811040000           MOV EAX,0x411
00402ed2  c3                   RET
switchD_00402ec6::caseD_3a8:
00402ed3  b804080000           MOV EAX,0x804
00402ed8  c3                   RET
switchD_00402ec6::caseD_3b5:
00402ed9  b812040000           MOV EAX,0x412
00402ede  c3                   RET
switchD_00402ec6::caseD_3b6:
00402edf  b804040000           MOV EAX,0x404
00402ee4  c3                   RET
switchD_00402ec6::caseD_3a5:
00402ee5  33c0                 XOR EAX,EAX
00402ee7  c3                   RET
switchD_00402ec6::switchdataD_00402ee8:
00402ee8  addr 00402ecd
00402eec  addr 00402ed3
00402ef0  addr 00402ed9
00402ef4  addr 00402edf
00402ef8  addr 00402ee5
switchD_00402ec6::switchdataD_00402efc:
00402efc  db 0h
00402efd  db 4h
00402efe  db 4h
00402eff  db 4h
00402f00  db 1h
00402f01  db 4h
00402f02  db 4h
00402f03  db 4h
00402f04  db 4h
00402f05  db 4h
00402f06  db 4h
00402f07  db 4h
00402f08  db 4h
00402f09  db 4h
00402f0a  db 4h
00402f0b  db 4h
00402f0c  db 4h
00402f0d  db 2h
00402f0e  db 3h
; undefined 1 bytes at 00402f0f

; ==== FUNCTION FUN_00402f10 entry=00402f10 sig=undefined __stdcall FUN_00402f10(void)
00402f10  57                   PUSH EDI
00402f11  b940000000           MOV ECX,0x40
00402f16  33c0                 XOR EAX,EAX
00402f18  bfc0984000           MOV EDI,0x4098c0
00402f1d  f3ab                 STOSD.REP ES:EDI
00402f1f  aa                   STOSB ES:EDI
00402f20  33c0                 XOR EAX,EAX
00402f22  5f                   POP EDI
00402f23  a3c89a4000           MOV [0x00409ac8],EAX
00402f28  a364ac4000           MOV [0x0040ac64],EAX
00402f2d  a3cc9a4000           MOV [0x00409acc],EAX
00402f32  a3d09a4000           MOV [0x00409ad0],EAX
00402f37  a3d49a4000           MOV [0x00409ad4],EAX
00402f3c  a3d89a4000           MOV [0x00409ad8],EAX
00402f41  c3                   RET
; undefined 14 bytes at 00402f42

; ==== FUNCTION FUN_00402f50 entry=00402f50 sig=undefined __stdcall FUN_00402f50(void)
00402f50  8b0dc89a4000         MOV ECX,dword ptr [0x00409ac8]
00402f56  81ec14050000         SUB ESP,0x514
00402f5c  8d442400             LEA EAX,[ESP]
00402f60  53                   PUSH EBX
00402f61  50                   PUSH EAX
00402f62  51                   PUSH ECX
00402f63  ff1554604000         CALL dword ptr [0x00406054]
00402f69  83f801               CMP EAX,0x1
00402f6c  0f8552010000         JNZ 0x004030c4
00402f72  57                   PUSH EDI
00402f73  56                   PUSH ESI
00402f74  33c0                 XOR EAX,EAX
00402f76  88440420             MOV byte ptr [ESP + EAX*0x1 + 0x20],AL
00402f7a  40                   INC EAX
00402f7b  3d00010000           CMP EAX,0x100
00402f80  72f4                 JC 0x00402f76
00402f82  8a442412             MOV AL,byte ptr [ESP + 0x12]
00402f86  c644242020           MOV byte ptr [ESP + 0x20],0x20
00402f8b  84c0                 TEST AL,AL
00402f8d  7435                 JZ 0x00402fc4
00402f8f  8d542413             LEA EDX,[ESP + 0x13]
00402f93  33c9                 XOR ECX,ECX
00402f95  25ff000000           AND EAX,0xff
00402f9a  8a0a                 MOV CL,byte ptr [EDX]
00402f9c  3bc1                 CMP EAX,ECX
00402f9e  771a                 JA 0x00402fba
00402fa0  2bc8                 SUB ECX,EAX
00402fa2  8d7c0420             LEA EDI,[ESP + EAX*0x1 + 0x20]
00402fa6  41                   INC ECX
00402fa7  b820202020           MOV EAX,0x20202020
00402fac  8bf1                 MOV ESI,ECX
00402fae  c1e902               SHR ECX,0x2
00402fb1  f3ab                 STOSD.REP ES:EDI
00402fb3  8bce                 MOV ECX,ESI
00402fb5  83e103               AND ECX,0x3
00402fb8  f3aa                 STOSB.REP ES:EDI
00402fba  8a4201               MOV AL,byte ptr [EDX + 0x1]
00402fbd  83c202               ADD EDX,0x2
00402fc0  84c0                 TEST AL,AL
00402fc2  75cf                 JNZ 0x00402f93
00402fc4  8b15cc9a4000         MOV EDX,dword ptr [0x00409acc]
00402fca  a1c89a4000           MOV EAX,[0x00409ac8]
00402fcf  6a00                 PUSH 0x0
00402fd1  52                   PUSH EDX
00402fd2  8d8c2428030000       LEA ECX,[ESP + 0x328]
00402fd9  50                   PUSH EAX
00402fda  51                   PUSH ECX
00402fdb  8d542430             LEA EDX,[ESP + 0x30]
00402fdf  6800010000           PUSH 0x100
00402fe4  52                   PUSH EDX
00402fe5  6a01                 PUSH 0x1
00402fe7  e8141a0000           CALL 0x00404a00
00402fec  a1c89a4000           MOV EAX,[0x00409ac8]
00402ff1  83c41c               ADD ESP,0x1c
00402ff4  8d8c2420010000       LEA ECX,[ESP + 0x120]
00402ffb  8d542420             LEA EDX,[ESP + 0x20]
00402fff  6a00                 PUSH 0x0
00403001  50                   PUSH EAX
00403002  a1cc9a4000           MOV EAX,[0x00409acc]
00403007  6800010000           PUSH 0x100
0040300c  51                   PUSH ECX
0040300d  6800010000           PUSH 0x100
00403012  52                   PUSH EDX
00403013  6800010000           PUSH 0x100
00403018  50                   PUSH EAX
00403019  e882170000           CALL 0x004047a0
0040301e  8b0dc89a4000         MOV ECX,dword ptr [0x00409ac8]
00403024  83c420               ADD ESP,0x20
00403027  8d942420020000       LEA EDX,[ESP + 0x220]
0040302e  8d442420             LEA EAX,[ESP + 0x20]
00403032  6a00                 PUSH 0x0
00403034  51                   PUSH ECX
00403035  8b0dcc9a4000         MOV ECX,dword ptr [0x00409acc]
0040303b  6800010000           PUSH 0x100
00403040  52                   PUSH EDX
00403041  6800010000           PUSH 0x100
00403046  50                   PUSH EAX
00403047  6800020000           PUSH 0x200
0040304c  51                   PUSH ECX
0040304d  e84e170000           CALL 0x004047a0
00403052  83c420               ADD ESP,0x20
00403055  33c0                 XOR EAX,EAX
00403057  8d942420030000       LEA EDX,[ESP + 0x320]
0040305e  b310                 MOV BL,0x10
00403060  668b0a               MOV CX,word ptr [EDX]
00403063  f6c101               TEST CL,0x1
00403066  741d                 JZ 0x00403085
00403068  8a88c1984000         MOV CL,byte ptr [EAX + 0x4098c1]
0040306e  0acb                 OR CL,BL
00403070  8888c1984000         MOV byte ptr [EAX + 0x4098c1],CL
00403076  8a8c0420010000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x120]
0040307d  8888c8994000         MOV byte ptr [EAX + 0x4099c8],CL
00403083  eb2a                 JMP 0x004030af
00403085  f6c102               TEST CL,0x2
00403088  741e                 JZ 0x004030a8
0040308a  8a88c1984000         MOV CL,byte ptr [EAX + 0x4098c1]
00403090  80c920               OR CL,0x20
00403093  8888c1984000         MOV byte ptr [EAX + 0x4098c1],CL
00403099  8a8c0420020000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x220]
004030a0  8888c8994000         MOV byte ptr [EAX + 0x4099c8],CL
004030a6  eb07                 JMP 0x004030af
004030a8  c680c899400000       MOV byte ptr [EAX + 0x4099c8],0x0
004030af  40                   INC EAX
004030b0  83c202               ADD EDX,0x2
004030b3  3d00010000           CMP EAX,0x100
004030b8  72a6                 JC 0x00403060
004030ba  5e                   POP ESI
004030bb  5f                   POP EDI
004030bc  5b                   POP EBX
004030bd  81c414050000         ADD ESP,0x514
004030c3  c3                   RET
004030c4  33c0                 XOR EAX,EAX
004030c6  b310                 MOV BL,0x10
004030c8  83f841               CMP EAX,0x41
004030cb  7220                 JC 0x004030ed
004030cd  83f85a               CMP EAX,0x5a
004030d0  771b                 JA 0x004030ed
004030d2  8a90c1984000         MOV DL,byte ptr [EAX + 0x4098c1]
004030d8  0ad3                 OR DL,BL
004030da  8890c1984000         MOV byte ptr [EAX + 0x4098c1],DL
004030e0  8ad0                 MOV DL,AL
004030e2  80c220               ADD DL,0x20
004030e5  8890c8994000         MOV byte ptr [EAX + 0x4099c8],DL
004030eb  eb2d                 JMP 0x0040311a
004030ed  83f861               CMP EAX,0x61
004030f0  7221                 JC 0x00403113
004030f2  83f87a               CMP EAX,0x7a
004030f5  771c                 JA 0x00403113
004030f7  8a88c1984000         MOV CL,byte ptr [EAX + 0x4098c1]
004030fd  80c920               OR CL,0x20
00403100  8888c1984000         MOV byte ptr [EAX + 0x4098c1],CL
00403106  8ac8                 MOV CL,AL
00403108  80e920               SUB CL,0x20
0040310b  8888c8994000         MOV byte ptr [EAX + 0x4099c8],CL
00403111  eb07                 JMP 0x0040311a
00403113  c680c899400000       MOV byte ptr [EAX + 0x4099c8],0x0
0040311a  40                   INC EAX
0040311b  3d00010000           CMP EAX,0x100
00403120  72a6                 JC 0x004030c8
00403122  5b                   POP EBX
00403123  81c414050000         ADD ESP,0x514
00403129  c3                   RET
; undefined 6 bytes at 0040312a

; ==== FUNCTION FUN_00403130 entry=00403130 sig=undefined __stdcall FUN_00403130(void)
00403130  6afd                 PUSH -0x3
00403132  e819fbffff           CALL 0x00402c50
00403137  83c404               ADD ESP,0x4
0040313a  c3                   RET
; undefined 5 bytes at 0040313b

; ==== FUNCTION FUN_00403140 entry=00403140 sig=undefined __stdcall FUN_00403140(void)
00403140  83ec48               SUB ESP,0x48
00403143  53                   PUSH EBX
00403144  55                   PUSH EBP
00403145  56                   PUSH ESI
00403146  57                   PUSH EDI
00403147  6800010000           PUSH 0x100
0040314c  e89f150000           CALL 0x004046f0
00403151  8bf0                 MOV ESI,EAX
00403153  83c404               ADD ESP,0x4
00403156  85f6                 TEST ESI,ESI
00403158  750a                 JNZ 0x00403164
0040315a  6a1b                 PUSH 0x1b
0040315c  e88fe4ffff           CALL 0x004015f0
00403161  83c404               ADD ESP,0x4
00403164  8d8600010000         LEA EAX,[ESI + 0x100]
0040316a  893560ab4000         MOV dword ptr [0x0040ab60],ESI
00403170  3bf0                 CMP ESI,EAX
00403172  c70560ac400020000000 MOV dword ptr [0x0040ac60],0x20
0040317c  b30a                 MOV BL,0xa
0040317e  7320                 JNC 0x004031a0
00403180  c6460400             MOV byte ptr [ESI + 0x4],0x0
00403184  c706ffffffff         MOV dword ptr [ESI],0xffffffff
0040318a  885e05               MOV byte ptr [ESI + 0x5],BL
0040318d  8b0d60ab4000         MOV ECX,dword ptr [0x0040ab60]
00403193  83c608               ADD ESI,0x8
00403196  81c100010000         ADD ECX,0x100
0040319c  3bf1                 CMP ESI,ECX
0040319e  72e0                 JC 0x00403180
004031a0  8d542414             LEA EDX,[ESP + 0x14]
004031a4  52                   PUSH EDX
004031a5  ff156c604000         CALL dword ptr [0x0040606c]
004031ab  66837c244600         CMP word ptr [ESP + 0x46],0x0
004031b1  0f84f2000000         JZ 0x004032a9
004031b7  8b442448             MOV EAX,dword ptr [ESP + 0x48]
004031bb  85c0                 TEST EAX,EAX
004031bd  0f84e6000000         JZ 0x004032a9
004031c3  8b08                 MOV ECX,dword ptr [EAX]
004031c5  8d7804               LEA EDI,[EAX + 0x4]
004031c8  81f900080000         CMP ECX,0x800
004031ce  894c2410             MOV dword ptr [ESP + 0x10],ECX
004031d2  8d2c0f               LEA EBP,[EDI + ECX*0x1]
004031d5  7c08                 JL 0x004031df
004031d7  c744241000080000     MOV dword ptr [ESP + 0x10],0x800
004031df  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004031e3  8b0d60ac4000         MOV ECX,dword ptr [0x0040ac60]
004031e9  3bc8                 CMP ECX,EAX
004031eb  7d69                 JGE 0x00403256
004031ed  be64ab4000           MOV ESI,0x40ab64
004031f2  6800010000           PUSH 0x100
004031f7  e8f4140000           CALL 0x004046f0
004031fc  83c404               ADD ESP,0x4
004031ff  85c0                 TEST EAX,EAX
00403201  7449                 JZ 0x0040324c
00403203  8b0d60ac4000         MOV ECX,dword ptr [0x0040ac60]
00403209  8906                 MOV dword ptr [ESI],EAX
0040320b  83c120               ADD ECX,0x20
0040320e  890d60ac4000         MOV dword ptr [0x0040ac60],ECX
00403214  8d8800010000         LEA ECX,[EAX + 0x100]
0040321a  3bc1                 CMP EAX,ECX
0040321c  731c                 JNC 0x0040323a
0040321e  c6400400             MOV byte ptr [EAX + 0x4],0x0
00403222  c700ffffffff         MOV dword ptr [EAX],0xffffffff
00403228  885805               MOV byte ptr [EAX + 0x5],BL
0040322b  8b16                 MOV EDX,dword ptr [ESI]
0040322d  83c008               ADD EAX,0x8
00403230  81c200010000         ADD EDX,0x100
00403236  3bc2                 CMP EAX,EDX
00403238  72e4                 JC 0x0040321e
0040323a  a160ac4000           MOV EAX,[0x0040ac60]
0040323f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403243  83c604               ADD ESI,0x4
00403246  3bc1                 CMP EAX,ECX
00403248  7ca8                 JL 0x004031f2
0040324a  eb0a                 JMP 0x00403256
0040324c  8b0d60ac4000         MOV ECX,dword ptr [0x0040ac60]
00403252  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403256  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040325a  33f6                 XOR ESI,ESI
0040325c  85c0                 TEST EAX,EAX
0040325e  7e49                 JLE 0x004032a9
00403260  8b4d00               MOV ECX,dword ptr [EBP]
00403263  83f9ff               CMP ECX,-0x1
00403266  7434                 JZ 0x0040329c
00403268  8a07                 MOV AL,byte ptr [EDI]
0040326a  a801                 TEST AL,0x1
0040326c  742e                 JZ 0x0040329c
0040326e  a808                 TEST AL,0x8
00403270  750b                 JNZ 0x0040327d
00403272  51                   PUSH ECX
00403273  ff1568604000         CALL dword ptr [0x00406068]
00403279  85c0                 TEST EAX,EAX
0040327b  741f                 JZ 0x0040329c
0040327d  8bd6                 MOV EDX,ESI
0040327f  8bc6                 MOV EAX,ESI
00403281  c1fa05               SAR EDX,0x5
00403284  83e01f               AND EAX,0x1f
00403287  8b0c9560ab4000       MOV ECX,dword ptr [EDX*0x4 + 0x40ab60]
0040328e  8b5500               MOV EDX,dword ptr [EBP]
00403291  8914c1               MOV dword ptr [ECX + EAX*0x8],EDX
00403294  8d04c1               LEA EAX,[ECX + EAX*0x8]
00403297  8a0f                 MOV CL,byte ptr [EDI]
00403299  884804               MOV byte ptr [EAX + 0x4],CL
0040329c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004032a0  46                   INC ESI
004032a1  47                   INC EDI
004032a2  83c504               ADD EBP,0x4
004032a5  3bf0                 CMP ESI,EAX
004032a7  7cb7                 JL 0x00403260
004032a9  8b2d64604000         MOV EBP,dword ptr [0x00406064]
004032af  33db                 XOR EBX,EBX
004032b1  8b1560ab4000         MOV EDX,dword ptr [0x0040ab60]
004032b7  8b04da               MOV EAX,dword ptr [EDX + EBX*0x8]
004032ba  8d34da               LEA ESI,[EDX + EBX*0x8]
004032bd  83f8ff               CMP EAX,-0x1
004032c0  7554                 JNZ 0x00403316
004032c2  85db                 TEST EBX,EBX
004032c4  c6460481             MOV byte ptr [ESI + 0x4],0x81
004032c8  7507                 JNZ 0x004032d1
004032ca  b8f6ffffff           MOV EAX,0xfffffff6
004032cf  eb0a                 JMP 0x004032db
004032d1  8bc3                 MOV EAX,EBX
004032d3  48                   DEC EAX
004032d4  f7d8                 NEG EAX
004032d6  1bc0                 SBB EAX,EAX
004032d8  83c0f5               ADD EAX,-0xb
004032db  50                   PUSH EAX
004032dc  ffd5                 CALL EBP
004032de  8bf8                 MOV EDI,EAX
004032e0  83ffff               CMP EDI,-0x1
004032e3  742a                 JZ 0x0040330f
004032e5  57                   PUSH EDI
004032e6  ff1568604000         CALL dword ptr [0x00406068]
004032ec  85c0                 TEST EAX,EAX
004032ee  741f                 JZ 0x0040330f
004032f0  25ff000000           AND EAX,0xff
004032f5  893e                 MOV dword ptr [ESI],EDI
004032f7  83f802               CMP EAX,0x2
004032fa  7507                 JNZ 0x00403303
004032fc  8a4604               MOV AL,byte ptr [ESI + 0x4]
004032ff  0c40                 OR AL,0x40
00403301  eb18                 JMP 0x0040331b
00403303  83f803               CMP EAX,0x3
00403306  7516                 JNZ 0x0040331e
00403308  8a4604               MOV AL,byte ptr [ESI + 0x4]
0040330b  0c08                 OR AL,0x8
0040330d  eb0c                 JMP 0x0040331b
0040330f  8a4604               MOV AL,byte ptr [ESI + 0x4]
00403312  0c40                 OR AL,0x40
00403314  eb05                 JMP 0x0040331b
00403316  8a4604               MOV AL,byte ptr [ESI + 0x4]
00403319  0c80                 OR AL,0x80
0040331b  884604               MOV byte ptr [ESI + 0x4],AL
0040331e  43                   INC EBX
0040331f  83fb03               CMP EBX,0x3
00403322  7c8d                 JL 0x004032b1
00403324  a160ac4000           MOV EAX,[0x0040ac60]
00403329  50                   PUSH EAX
0040332a  ff1560604000         CALL dword ptr [0x00406060]
00403330  5f                   POP EDI
00403331  5e                   POP ESI
00403332  5d                   POP EBP
00403333  5b                   POP EBX
00403334  83c448               ADD ESP,0x48
00403337  c3                   RET
; undefined 8 bytes at 00403338

; ==== FUNCTION FUN_00403340 entry=00403340 sig=undefined4 __stdcall FUN_00403340(void)
00403340  6a00                 PUSH 0x0
00403342  6800100000           PUSH 0x1000
00403347  6a01                 PUSH 0x1
00403349  ff1574604000         CALL dword ptr [0x00406074]
0040334f  85c0                 TEST EAX,EAX
00403351  a344ab4000           MOV [0x0040ab44],EAX
00403356  7501                 JNZ 0x00403359
00403358  c3                   RET
00403359  e812040000           CALL 0x00403770
0040335e  85c0                 TEST EAX,EAX
00403360  750f                 JNZ 0x00403371
00403362  a144ab4000           MOV EAX,[0x0040ab44]
00403367  50                   PUSH EAX
00403368  ff1570604000         CALL dword ptr [0x00406070]
0040336e  33c0                 XOR EAX,EAX
00403370  c3                   RET
00403371  b801000000           MOV EAX,0x1
00403376  c3                   RET
; undefined 9 bytes at 00403377

; ==== FUNCTION __global_unwind2 entry=00403380 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00403380  55                   PUSH EBP
00403381  8bec                 MOV EBP,ESP
00403383  53                   PUSH EBX
00403384  56                   PUSH ESI
00403385  57                   PUSH EDI
00403386  55                   PUSH EBP
00403387  6a00                 PUSH 0x0
00403389  6a00                 PUSH 0x0
0040338b  6898334000           PUSH 0x403398
00403390  ff7508               PUSH dword ptr [EBP + 0x8]
00403393  e8d81f0000           CALL 0x00405370
00403398  5d                   POP EBP
00403399  5f                   POP EDI
0040339a  5e                   POP ESI
0040339b  5b                   POP EBX
0040339c  8be5                 MOV ESP,EBP
0040339e  5d                   POP EBP
0040339f  c3                   RET

; ==== FUNCTION FUN_004033a0 entry=004033a0 sig=undefined FUN_004033a0(void)
004033a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004033a4  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
004033ab  b801000000           MOV EAX,0x1
004033b0  740f                 JZ 0x004033c1
004033b2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004033b6  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004033ba  8902                 MOV dword ptr [EDX],EAX
004033bc  b803000000           MOV EAX,0x3
004033c1  c3                   RET

; ==== FUNCTION __local_unwind2 entry=004033c2 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
004033c2  53                   PUSH EBX
004033c3  56                   PUSH ESI
004033c4  57                   PUSH EDI
004033c5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004033c9  50                   PUSH EAX
004033ca  6afe                 PUSH -0x2
004033cc  68a0334000           PUSH 0x4033a0
004033d1  64ff3500000000       PUSH dword ptr FS:[0x0]
004033d8  64892500000000       MOV dword ptr FS:[0x0],ESP
004033df  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004033e3  8b5808               MOV EBX,dword ptr [EAX + 0x8]
004033e6  8b700c               MOV ESI,dword ptr [EAX + 0xc]
004033e9  83feff               CMP ESI,-0x1
004033ec  742e                 JZ 0x0040341c
004033ee  3b742424             CMP ESI,dword ptr [ESP + 0x24]
004033f2  7428                 JZ 0x0040341c
004033f4  8d3476               LEA ESI,[ESI + ESI*0x2]
004033f7  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
004033fa  894c2408             MOV dword ptr [ESP + 0x8],ECX
004033fe  89480c               MOV dword ptr [EAX + 0xc],ECX
00403401  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
00403406  7512                 JNZ 0x0040341a
00403408  6801010000           PUSH 0x101
0040340d  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00403411  e840000000           CALL 0x00403456
00403416  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
0040341a  ebc3                 JMP 0x004033df
0040341c  648f0500000000       POP dword ptr FS:[0x0]
00403423  83c40c               ADD ESP,0xc
00403426  5f                   POP EDI
00403427  5e                   POP ESI
00403428  5b                   POP EBX
00403429  c3                   RET
; undefined 44 bytes at 0040342a

; ==== FUNCTION FUN_00403456 entry=00403456 sig=undefined __stdcall FUN_00403456(void)
00403456  53                   PUSH EBX
00403457  51                   PUSH ECX
00403458  bb9c724000           MOV EBX,0x40729c
0040345d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00403460  894b08               MOV dword ptr [EBX + 0x8],ECX
00403463  894304               MOV dword ptr [EBX + 0x4],EAX
00403466  896b0c               MOV dword ptr [EBX + 0xc],EBP
00403469  59                   POP ECX
0040346a  5b                   POP EBX
0040346b  c20400               RET 0x4
; undefined 10 bytes at 0040346e

; ==== FUNCTION FUN_00403478 entry=00403478 sig=undefined FUN_00403478(void)
00403478  55                   PUSH EBP
00403479  8bec                 MOV EBP,ESP
0040347b  83ec08               SUB ESP,0x8
0040347e  53                   PUSH EBX
0040347f  56                   PUSH ESI
00403480  57                   PUSH EDI
00403481  55                   PUSH EBP
00403482  fc                   CLD
00403483  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00403486  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403489  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00403490  0f8582000000         JNZ 0x00403518
00403496  8945f8               MOV dword ptr [EBP + -0x8],EAX
00403499  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040349c  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040349f  8d45f8               LEA EAX,[EBP + -0x8]
004034a2  8943fc               MOV dword ptr [EBX + -0x4],EAX
004034a5  8b730c               MOV ESI,dword ptr [EBX + 0xc]
004034a8  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004034ab  83feff               CMP ESI,-0x1
004034ae  7461                 JZ 0x00403511
004034b0  8d0c76               LEA ECX,[ESI + ESI*0x2]
004034b3  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
004034b8  7445                 JZ 0x004034ff
004034ba  56                   PUSH ESI
004034bb  55                   PUSH EBP
004034bc  8d6b10               LEA EBP,[EBX + 0x10]
004034bf  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
004034c3  5d                   POP EBP
004034c4  5e                   POP ESI
004034c5  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
004034c8  0bc0                 OR EAX,EAX
004034ca  7433                 JZ 0x004034ff
004034cc  783c                 JS 0x0040350a
004034ce  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004034d1  53                   PUSH EBX
004034d2  e8a9feffff           CALL 0x00403380
004034d7  83c404               ADD ESP,0x4
004034da  8d6b10               LEA EBP,[EBX + 0x10]
004034dd  56                   PUSH ESI
004034de  53                   PUSH EBX
004034df  e8defeffff           CALL 0x004033c2
004034e4  83c408               ADD ESP,0x8
004034e7  8d0c76               LEA ECX,[ESI + ESI*0x2]
004034ea  6a01                 PUSH 0x1
004034ec  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
004034f0  e861ffffff           CALL 0x00403456
004034f5  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
004034f8  89430c               MOV dword ptr [EBX + 0xc],EAX
004034fb  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
004034ff  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00403502  8d0c76               LEA ECX,[ESI + ESI*0x2]
00403505  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
00403508  eba1                 JMP 0x004034ab
0040350a  b800000000           MOV EAX,0x0
0040350f  eb1c                 JMP 0x0040352d
00403511  b801000000           MOV EAX,0x1
00403516  eb15                 JMP 0x0040352d
00403518  55                   PUSH EBP
00403519  8d6b10               LEA EBP,[EBX + 0x10]
0040351c  6aff                 PUSH -0x1
0040351e  53                   PUSH EBX
0040351f  e89efeffff           CALL 0x004033c2
00403524  83c408               ADD ESP,0x8
00403527  5d                   POP EBP
00403528  b801000000           MOV EAX,0x1
0040352d  5d                   POP EBP
0040352e  5f                   POP EDI
0040352f  5e                   POP ESI
00403530  5b                   POP EBX
00403531  8be5                 MOV ESP,EBP
00403533  5d                   POP EBP
00403534  c3                   RET

; ==== FUNCTION FUN_00403535 entry=00403535 sig=undefined __stdcall FUN_00403535(int param_1)
00403535  55                   PUSH EBP
00403536  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040353a  8b29                 MOV EBP,dword ptr [ECX]
0040353c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
0040353f  50                   PUSH EAX
00403540  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00403543  50                   PUSH EAX
00403544  e879feffff           CALL 0x004033c2
00403549  83c408               ADD ESP,0x8
0040354c  5d                   POP EBP
0040354d  c20400               RET 0x4

; ==== FUNCTION FUN_00403550 entry=00403550 sig=undefined __stdcall FUN_00403550(void)
00403550  a158974000           MOV EAX,[0x00409758]
00403555  83f801               CMP EAX,0x1
00403558  740d                 JZ 0x00403567
0040355a  85c0                 TEST EAX,EAX
0040355c  752e                 JNZ 0x0040358c
0040355e  833d0871400001       CMP dword ptr [0x00407108],0x1
00403565  7525                 JNZ 0x0040358c
00403567  68fc000000           PUSH 0xfc
0040356c  e81f000000           CALL 0x00403590
00403571  a1e09a4000           MOV EAX,[0x00409ae0]
00403576  83c404               ADD ESP,0x4
00403579  85c0                 TEST EAX,EAX
0040357b  7402                 JZ 0x0040357f
0040357d  ffd0                 CALL EAX
0040357f  68ff000000           PUSH 0xff
00403584  e807000000           CALL 0x00403590
00403589  83c404               ADD ESP,0x4
0040358c  c3                   RET
; undefined 3 bytes at 0040358d

; ==== FUNCTION FUN_00403590 entry=00403590 sig=undefined __cdecl FUN_00403590(undefined * param_1)
00403590  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403594  81eca8010000         SUB ESP,0x1a8
0040359a  b8b0724000           MOV EAX,0x4072b0
0040359f  53                   PUSH EBX
004035a0  55                   PUSH EBP
004035a1  56                   PUSH ESI
004035a2  57                   PUSH EDI
004035a3  33ed                 XOR EBP,EBP
004035a5  3b08                 CMP ECX,dword ptr [EAX]
004035a7  740b                 JZ 0x004035b4
004035a9  83c008               ADD EAX,0x8
004035ac  45                   INC EBP
004035ad  3d40734000           CMP EAX,0x407340
004035b2  72f1                 JC 0x004035a5
004035b4  3b0cedb0724000       CMP ECX,dword ptr [EBP*0x8 + 0x4072b0]
004035bb  0f859a010000         JNZ 0x0040375b
004035c1  a158974000           MOV EAX,[0x00409758]
004035c6  83f801               CMP EAX,0x1
004035c9  0f844e010000         JZ 0x0040371d
004035cf  85c0                 TEST EAX,EAX
004035d1  750d                 JNZ 0x004035e0
004035d3  833d0871400001       CMP dword ptr [0x00407108],0x1
004035da  0f843d010000         JZ 0x0040371d
004035e0  81f9fc000000         CMP ECX,0xfc
004035e6  0f846f010000         JZ 0x0040375b
004035ec  8d8424b4000000       LEA EAX,[ESP + 0xb4]
004035f3  6804010000           PUSH 0x104
004035f8  50                   PUSH EAX
004035f9  6a00                 PUSH 0x0
004035fb  ff1538604000         CALL dword ptr [0x00406038]
00403601  85c0                 TEST EAX,EAX
00403603  7516                 JNZ 0x0040361b
00403605  b905000000           MOV ECX,0x5
0040360a  be9c634000           MOV ESI,0x40639c
0040360f  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00403616  f3a5                 MOVSD.REP ES:EDI,ESI
00403618  66a5                 MOVSW ES:EDI,ESI
0040361a  a4                   MOVSB ES:EDI,ESI
0040361b  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00403622  83c9ff               OR ECX,0xffffffff
00403625  33c0                 XOR EAX,EAX
00403627  8d9c24b4000000       LEA EBX,[ESP + 0xb4]
0040362e  f2ae                 SCASB.REPNE ES:EDI
00403630  f7d1                 NOT ECX
00403632  83f93c               CMP ECX,0x3c
00403635  762d                 JBE 0x00403664
00403637  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
0040363e  83c9ff               OR ECX,0xffffffff
00403641  f2ae                 SCASB.REPNE ES:EDI
00403643  f7d1                 NOT ECX
00403645  49                   DEC ECX
00403646  6a03                 PUSH 0x3
00403648  8bd9                 MOV EBX,ECX
0040364a  8d8c24b8000000       LEA ECX,[ESP + 0xb8]
00403651  83e93b               SUB ECX,0x3b
00403654  6898634000           PUSH 0x406398
00403659  03d9                 ADD EBX,ECX
0040365b  53                   PUSH EBX
0040365c  e86f150000           CALL 0x00404bd0
00403661  83c40c               ADD ESP,0xc
00403664  b906000000           MOV ECX,0x6
00403669  be7c634000           MOV ESI,0x40637c
0040366e  8d7c2414             LEA EDI,[ESP + 0x14]
00403672  33c0                 XOR EAX,EAX
00403674  f3a5                 MOVSD.REP ES:EDI,ESI
00403676  66a5                 MOVSW ES:EDI,ESI
00403678  83c9ff               OR ECX,0xffffffff
0040367b  8bfb                 MOV EDI,EBX
0040367d  f2ae                 SCASB.REPNE ES:EDI
0040367f  f7d1                 NOT ECX
00403681  2bf9                 SUB EDI,ECX
00403683  8d542414             LEA EDX,[ESP + 0x14]
00403687  8bd9                 MOV EBX,ECX
00403689  8bf7                 MOV ESI,EDI
0040368b  83c9ff               OR ECX,0xffffffff
0040368e  8bfa                 MOV EDI,EDX
00403690  f2ae                 SCASB.REPNE ES:EDI
00403692  8bcb                 MOV ECX,EBX
00403694  4f                   DEC EDI
00403695  c1e902               SHR ECX,0x2
00403698  f3a5                 MOVSD.REP ES:EDI,ESI
0040369a  8bcb                 MOV ECX,EBX
0040369c  8d542414             LEA EDX,[ESP + 0x14]
004036a0  83e103               AND ECX,0x3
004036a3  6810200100           PUSH 0x12010
004036a8  f3a4                 MOVSB.REP ES:EDI,ESI
004036aa  bf78634000           MOV EDI,0x406378
004036af  83c9ff               OR ECX,0xffffffff
004036b2  f2ae                 SCASB.REPNE ES:EDI
004036b4  f7d1                 NOT ECX
004036b6  2bf9                 SUB EDI,ECX
004036b8  6850634000           PUSH 0x406350
004036bd  8bf7                 MOV ESI,EDI
004036bf  8bd9                 MOV EBX,ECX
004036c1  8bfa                 MOV EDI,EDX
004036c3  83c9ff               OR ECX,0xffffffff
004036c6  f2ae                 SCASB.REPNE ES:EDI
004036c8  8bcb                 MOV ECX,EBX
004036ca  4f                   DEC EDI
004036cb  c1e902               SHR ECX,0x2
004036ce  f3a5                 MOVSD.REP ES:EDI,ESI
004036d0  8bcb                 MOV ECX,EBX
004036d2  8d54241c             LEA EDX,[ESP + 0x1c]
004036d6  83e103               AND ECX,0x3
004036d9  f3a4                 MOVSB.REP ES:EDI,ESI
004036db  8b3cedb4724000       MOV EDI,dword ptr [EBP*0x8 + 0x4072b4]
004036e2  83c9ff               OR ECX,0xffffffff
004036e5  f2ae                 SCASB.REPNE ES:EDI
004036e7  f7d1                 NOT ECX
004036e9  2bf9                 SUB EDI,ECX
004036eb  8bf7                 MOV ESI,EDI
004036ed  8bd9                 MOV EBX,ECX
004036ef  8bfa                 MOV EDI,EDX
004036f1  83c9ff               OR ECX,0xffffffff
004036f4  f2ae                 SCASB.REPNE ES:EDI
004036f6  8bcb                 MOV ECX,EBX
004036f8  4f                   DEC EDI
004036f9  c1e902               SHR ECX,0x2
004036fc  f3a5                 MOVSD.REP ES:EDI,ESI
004036fe  8bcb                 MOV ECX,EBX
00403700  8d44241c             LEA EAX,[ESP + 0x1c]
00403704  83e103               AND ECX,0x3
00403707  50                   PUSH EAX
00403708  f3a4                 MOVSB.REP ES:EDI,ESI
0040370a  e831140000           CALL 0x00404b40
0040370f  83c40c               ADD ESP,0xc
00403712  5f                   POP EDI
00403713  5e                   POP ESI
00403714  5d                   POP EBP
00403715  5b                   POP EBX
00403716  81c4a8010000         ADD ESP,0x1a8
0040371c  c3                   RET
0040371d  a160ab4000           MOV EAX,[0x0040ab60]
00403722  85c0                 TEST EAX,EAX
00403724  7408                 JZ 0x0040372e
00403726  8b7010               MOV ESI,dword ptr [EAX + 0x10]
00403729  83feff               CMP ESI,-0x1
0040372c  750a                 JNZ 0x00403738
0040372e  6af4                 PUSH -0xc
00403730  ff1564604000         CALL dword ptr [0x00406064]
00403736  8bf0                 MOV ESI,EAX
00403738  8b14edb4724000       MOV EDX,dword ptr [EBP*0x8 + 0x4072b4]
0040373f  8d4c2410             LEA ECX,[ESP + 0x10]
00403743  6a00                 PUSH 0x0
00403745  51                   PUSH ECX
00403746  8bfa                 MOV EDI,EDX
00403748  83c9ff               OR ECX,0xffffffff
0040374b  33c0                 XOR EAX,EAX
0040374d  f2ae                 SCASB.REPNE ES:EDI
0040374f  f7d1                 NOT ECX
00403751  49                   DEC ECX
00403752  51                   PUSH ECX
00403753  52                   PUSH EDX
00403754  56                   PUSH ESI
00403755  ff1520604000         CALL dword ptr [0x00406020]
0040375b  5f                   POP EDI
0040375c  5e                   POP ESI
0040375d  5d                   POP EBP
0040375e  5b                   POP EBX
0040375f  81c4a8010000         ADD ESP,0x1a8
00403765  c3                   RET
; undefined 10 bytes at 00403766

; ==== FUNCTION FUN_00403770 entry=00403770 sig=undefined * * __stdcall FUN_00403770(void)
00403770  a150734000           MOV EAX,[0x00407350]
00403775  55                   PUSH EBP
00403776  56                   PUSH ESI
00403777  83f8ff               CMP EAX,-0x1
0040377a  57                   PUSH EDI
0040377b  7507                 JNZ 0x00403784
0040377d  bd40734000           MOV EBP,0x407340
00403782  eb1d                 JMP 0x004037a1
00403784  a144ab4000           MOV EAX,[0x0040ab44]
00403789  6820200000           PUSH 0x2020
0040378e  6a00                 PUSH 0x0
00403790  50                   PUSH EAX
00403791  ff1558604000         CALL dword ptr [0x00406058]
00403797  8be8                 MOV EBP,EAX
00403799  85ed                 TEST EBP,EBP
0040379b  0f842b010000         JZ 0x004038cc
004037a1  8b3d80604000         MOV EDI,dword ptr [0x00406080]
004037a7  6a04                 PUSH 0x4
004037a9  6800200000           PUSH 0x2000
004037ae  6800004000           PUSH 0x400000
004037b3  6a00                 PUSH 0x0
004037b5  ffd7                 CALL EDI
004037b7  8bf0                 MOV ESI,EAX
004037b9  85f6                 TEST ESI,ESI
004037bb  0f84f4000000         JZ 0x004038b5
004037c1  6a04                 PUSH 0x4
004037c3  6800100000           PUSH 0x1000
004037c8  6800000100           PUSH 0x10000
004037cd  56                   PUSH ESI
004037ce  ffd7                 CALL EDI
004037d0  85c0                 TEST EAX,EAX
004037d2  0f84cf000000         JZ 0x004038a7
004037d8  81fd40734000         CMP EBP,0x407340
004037de  7528                 JNZ 0x00403808
004037e0  a140734000           MOV EAX,[0x00407340]
004037e5  85c0                 TEST EAX,EAX
004037e7  750a                 JNZ 0x004037f3
004037e9  c7054073400040734000 MOV dword ptr [0x00407340],0x407340
004037f3  a144734000           MOV EAX,[0x00407344]
004037f8  85c0                 TEST EAX,EAX
004037fa  7527                 JNZ 0x00403823
004037fc  c7054473400040734000 MOV dword ptr [0x00407344],0x407340
00403806  eb1b                 JMP 0x00403823
00403808  c7450040734000       MOV dword ptr [EBP],0x407340
0040380f  8b0d44734000         MOV ECX,dword ptr [0x00407344]
00403815  894d04               MOV dword ptr [EBP + 0x4],ECX
00403818  892d44734000         MOV dword ptr [0x00407344],EBP
0040381e  8b5504               MOV EDX,dword ptr [EBP + 0x4]
00403821  892a                 MOV dword ptr [EDX],EBP
00403823  8d8600004000         LEA EAX,[ESI + 0x400000]
00403829  8d4d18               LEA ECX,[EBP + 0x18]
0040382c  8d9598000000         LEA EDX,[EBP + 0x98]
00403832  894514               MOV dword ptr [EBP + 0x14],EAX
00403835  897510               MOV dword ptr [EBP + 0x10],ESI
00403838  894d08               MOV dword ptr [EBP + 0x8],ECX
0040383b  89550c               MOV dword ptr [EBP + 0xc],EDX
0040383e  33c0                 XOR EAX,EAX
00403840  bff1000000           MOV EDI,0xf1
00403845  33d2                 XOR EDX,EDX
00403847  83f810               CMP EAX,0x10
0040384a  0f9dc2               SETGE DL
0040384d  4a                   DEC EDX
0040384e  83c108               ADD ECX,0x8
00403851  23d7                 AND EDX,EDI
00403853  4a                   DEC EDX
00403854  40                   INC EAX
00403855  8951f8               MOV dword ptr [ECX + -0x8],EDX
00403858  8979fc               MOV dword ptr [ECX + -0x4],EDI
0040385b  3d00040000           CMP EAX,0x400
00403860  7ce3                 JL 0x00403845
00403862  b900400000           MOV ECX,0x4000
00403867  33c0                 XOR EAX,EAX
00403869  8bfe                 MOV EDI,ESI
0040386b  f3ab                 STOSD.REP ES:EDI
0040386d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00403870  0500000100           ADD EAX,0x10000
00403875  3bf0                 CMP ESI,EAX
00403877  7328                 JNC 0x004038a1
00403879  b9f0000000           MOV ECX,0xf0
0040387e  b0ff                 MOV AL,0xff
00403880  8d5608               LEA EDX,[ESI + 0x8]
00403883  894e04               MOV dword ptr [ESI + 0x4],ECX
00403886  8916                 MOV dword ptr [ESI],EDX
00403888  8886f8000000         MOV byte ptr [ESI + 0xf8],AL
0040388e  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00403891  81c600100000         ADD ESI,0x1000
00403897  81c200000100         ADD EDX,0x10000
0040389d  3bf2                 CMP ESI,EDX
0040389f  72df                 JC 0x00403880
004038a1  8bc5                 MOV EAX,EBP
004038a3  5f                   POP EDI
004038a4  5e                   POP ESI
004038a5  5d                   POP EBP
004038a6  c3                   RET
004038a7  6800800000           PUSH 0x8000
004038ac  6a00                 PUSH 0x0
004038ae  56                   PUSH ESI
004038af  ff1578604000         CALL dword ptr [0x00406078]
004038b5  81fd40734000         CMP EBP,0x407340
004038bb  740f                 JZ 0x004038cc
004038bd  a144ab4000           MOV EAX,[0x0040ab44]
004038c2  55                   PUSH EBP
004038c3  6a00                 PUSH 0x0
004038c5  50                   PUSH EAX
004038c6  ff1514604000         CALL dword ptr [0x00406014]
004038cc  5f                   POP EDI
004038cd  5e                   POP ESI
004038ce  33c0                 XOR EAX,EAX
004038d0  5d                   POP EBP
004038d1  c3                   RET
; undefined 14 bytes at 004038d2

; ==== FUNCTION FUN_004038e0 entry=004038e0 sig=undefined __cdecl FUN_004038e0(undefined * * param_1)
004038e0  56                   PUSH ESI
004038e1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004038e5  6800800000           PUSH 0x8000
004038ea  6a00                 PUSH 0x0
004038ec  8b4610               MOV EAX,dword ptr [ESI + 0x10]
004038ef  50                   PUSH EAX
004038f0  ff1578604000         CALL dword ptr [0x00406078]
004038f6  393560934000         CMP dword ptr [0x00409360],ESI
004038fc  7509                 JNZ 0x00403907
004038fe  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00403901  890d60934000         MOV dword ptr [0x00409360],ECX
00403907  81fe40734000         CMP ESI,0x407340
0040390d  7420                 JZ 0x0040392f
0040390f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00403912  8b06                 MOV EAX,dword ptr [ESI]
00403914  56                   PUSH ESI
00403915  6a00                 PUSH 0x0
00403917  8902                 MOV dword ptr [EDX],EAX
00403919  8b0e                 MOV ECX,dword ptr [ESI]
0040391b  8b5604               MOV EDX,dword ptr [ESI + 0x4]
0040391e  895104               MOV dword ptr [ECX + 0x4],EDX
00403921  a144ab4000           MOV EAX,[0x0040ab44]
00403926  50                   PUSH EAX
00403927  ff1514604000         CALL dword ptr [0x00406014]
0040392d  5e                   POP ESI
0040392e  c3                   RET
0040392f  c70550734000ffffffff MOV dword ptr [0x00407350],0xffffffff
00403939  5e                   POP ESI
0040393a  c3                   RET
; undefined 5 bytes at 0040393b

; ==== FUNCTION FUN_00403940 entry=00403940 sig=undefined __cdecl FUN_00403940(int param_1)
00403940  53                   PUSH EBX
00403941  55                   PUSH EBP
00403942  56                   PUSH ESI
00403943  57                   PUSH EDI
00403944  8b3d44734000         MOV EDI,dword ptr [0x00407344]
0040394a  837f10ff             CMP dword ptr [EDI + 0x10],-0x1
0040394e  0f84a0000000         JZ 0x004039f4
00403954  33ed                 XOR EBP,EBP
00403956  8db710200000         LEA ESI,[EDI + 0x2010]
0040395c  bb00f03f00           MOV EBX,0x3ff000
00403961  813ef0000000         CMP dword ptr [ESI],0xf0
00403967  7547                 JNZ 0x004039b0
00403969  8b4710               MOV EAX,dword ptr [EDI + 0x10]
0040396c  6800400000           PUSH 0x4000
00403971  03c3                 ADD EAX,EBX
00403973  6800100000           PUSH 0x1000
00403978  50                   PUSH EAX
00403979  ff1578604000         CALL dword ptr [0x00406078]
0040397f  85c0                 TEST EAX,EAX
00403981  742d                 JZ 0x004039b0
00403983  c706ffffffff         MOV dword ptr [ESI],0xffffffff
00403989  8b15e49a4000         MOV EDX,dword ptr [0x00409ae4]
0040398f  4a                   DEC EDX
00403990  8915e49a4000         MOV dword ptr [0x00409ae4],EDX
00403996  8b470c               MOV EAX,dword ptr [EDI + 0xc]
00403999  85c0                 TEST EAX,EAX
0040399b  7404                 JZ 0x004039a1
0040399d  3bc6                 CMP EAX,ESI
0040399f  7603                 JBE 0x004039a4
004039a1  89770c               MOV dword ptr [EDI + 0xc],ESI
004039a4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004039a8  45                   INC EBP
004039a9  48                   DEC EAX
004039aa  89442414             MOV dword ptr [ESP + 0x14],EAX
004039ae  740d                 JZ 0x004039bd
004039b0  81eb00100000         SUB EBX,0x1000
004039b6  83ee08               SUB ESI,0x8
004039b9  85db                 TEST EBX,EBX
004039bb  7da4                 JGE 0x00403961
004039bd  8bd7                 MOV EDX,EDI
004039bf  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
004039c2  85ed                 TEST EBP,EBP
004039c4  742e                 JZ 0x004039f4
004039c6  837a18ff             CMP dword ptr [EDX + 0x18],-0x1
004039ca  7528                 JNZ 0x004039f4
004039cc  b801000000           MOV EAX,0x1
004039d1  8d4a20               LEA ECX,[EDX + 0x20]
004039d4  8339ff               CMP dword ptr [ECX],-0x1
004039d7  750b                 JNZ 0x004039e4
004039d9  40                   INC EAX
004039da  83c108               ADD ECX,0x8
004039dd  3d00040000           CMP EAX,0x400
004039e2  7cf0                 JL 0x004039d4
004039e4  3d00040000           CMP EAX,0x400
004039e9  7509                 JNZ 0x004039f4
004039eb  52                   PUSH EDX
004039ec  e8effeffff           CALL 0x004038e0
004039f1  83c404               ADD ESP,0x4
004039f4  3b3d44734000         CMP EDI,dword ptr [0x00407344]
004039fa  740c                 JZ 0x00403a08
004039fc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403a00  85c0                 TEST EAX,EAX
00403a02  0f8f42ffffff         JG 0x0040394a
00403a08  5f                   POP EDI
00403a09  5e                   POP ESI
00403a0a  5d                   POP EBP
00403a0b  5b                   POP EBX
00403a0c  c3                   RET
; undefined 3 bytes at 00403a0d

; ==== FUNCTION FUN_00403a10 entry=00403a10 sig=int __cdecl FUN_00403a10(undefined * param_1, undefined4 * param_2, uint * param_3)
00403a10  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403a14  b840734000           MOV EAX,0x407340
00403a19  3b4810               CMP ECX,dword ptr [EAX + 0x10]
00403a1c  7605                 JBE 0x00403a23
00403a1e  3b4814               CMP ECX,dword ptr [EAX + 0x14]
00403a21  720b                 JC 0x00403a2e
00403a23  8b00                 MOV EAX,dword ptr [EAX]
00403a25  3d40734000           CMP EAX,0x407340
00403a2a  743a                 JZ 0x00403a66
00403a2c  ebeb                 JMP 0x00403a19
00403a2e  f6c10f               TEST CL,0xf
00403a31  7533                 JNZ 0x00403a66
00403a33  8bd1                 MOV EDX,ECX
00403a35  81e2ff0f0000         AND EDX,0xfff
00403a3b  81fa00010000         CMP EDX,0x100
00403a41  7223                 JC 0x00403a66
00403a43  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00403a47  8902                 MOV dword ptr [EDX],EAX
00403a49  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403a4d  8bc1                 MOV EAX,ECX
00403a4f  2500f0ffff           AND EAX,0xfffff000
00403a54  2bc8                 SUB ECX,EAX
00403a56  8902                 MOV dword ptr [EDX],EAX
00403a58  81e900010000         SUB ECX,0x100
00403a5e  c1f904               SAR ECX,0x4
00403a61  8d440108             LEA EAX,[ECX + EAX*0x1 + 0x8]
00403a65  c3                   RET
00403a66  33c0                 XOR EAX,EAX
00403a68  c3                   RET
; undefined 7 bytes at 00403a69

; ==== FUNCTION FUN_00403a70 entry=00403a70 sig=undefined __cdecl FUN_00403a70(int param_1, int param_2, byte * param_3)
00403a70  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403a74  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00403a78  56                   PUSH ESI
00403a79  33d2                 XOR EDX,EDX
00403a7b  2b4810               SUB ECX,dword ptr [EAX + 0x10]
00403a7e  c1f90c               SAR ECX,0xc
00403a81  8b74c818             MOV ESI,dword ptr [EAX + ECX*0x8 + 0x18]
00403a85  8d44c818             LEA EAX,[EAX + ECX*0x8 + 0x18]
00403a89  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403a8d  8a11                 MOV DL,byte ptr [ECX]
00403a8f  03f2                 ADD ESI,EDX
00403a91  8930                 MOV dword ptr [EAX],ESI
00403a93  c60100               MOV byte ptr [ECX],0x0
00403a96  8b08                 MOV ECX,dword ptr [EAX]
00403a98  c74004f1000000       MOV dword ptr [EAX + 0x4],0xf1
00403a9f  81f9f0000000         CMP ECX,0xf0
00403aa5  751a                 JNZ 0x00403ac1
00403aa7  a1e49a4000           MOV EAX,[0x00409ae4]
00403aac  40                   INC EAX
00403aad  83f820               CMP EAX,0x20
00403ab0  a3e49a4000           MOV [0x00409ae4],EAX
00403ab5  750a                 JNZ 0x00403ac1
00403ab7  6a10                 PUSH 0x10
00403ab9  e882feffff           CALL 0x00403940
00403abe  83c404               ADD ESP,0x4
00403ac1  5e                   POP ESI
00403ac2  c3                   RET
; undefined 13 bytes at 00403ac3

; ==== FUNCTION FUN_00403ad0 entry=00403ad0 sig=int * __cdecl FUN_00403ad0(uint param_1)
00403ad0  51                   PUSH ECX
00403ad1  8b0d60934000         MOV ECX,dword ptr [0x00409360]
00403ad7  53                   PUSH EBX
00403ad8  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
00403adc  55                   PUSH EBP
00403add  56                   PUSH ESI
00403ade  57                   PUSH EDI
00403adf  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403ae3  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00403ae6  83f8ff               CMP EAX,-0x1
00403ae9  0f8485000000         JZ 0x00403b74
00403aef  8b7908               MOV EDI,dword ptr [ECX + 0x8]
00403af2  8da918200000         LEA EBP,[ECX + 0x2018]
00403af8  8bf7                 MOV ESI,EDI
00403afa  2bf1                 SUB ESI,ECX
00403afc  83ee18               SUB ESI,0x18
00403aff  c1fe03               SAR ESI,0x3
00403b02  c1e60c               SHL ESI,0xc
00403b05  03f0                 ADD ESI,EAX
00403b07  3bfd                 CMP EDI,EBP
00403b09  732e                 JNC 0x00403b39
00403b0b  8b07                 MOV EAX,dword ptr [EDI]
00403b0d  3bc3                 CMP EAX,EBX
00403b0f  7c1b                 JL 0x00403b2c
00403b11  395f04               CMP dword ptr [EDI + 0x4],EBX
00403b14  7616                 JBE 0x00403b2c
00403b16  53                   PUSH EBX
00403b17  50                   PUSH EAX
00403b18  56                   PUSH ESI
00403b19  e8f2010000           CALL 0x00403d10
00403b1e  83c40c               ADD ESP,0xc
00403b21  85c0                 TEST EAX,EAX
00403b23  7563                 JNZ 0x00403b88
00403b25  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403b29  895f04               MOV dword ptr [EDI + 0x4],EBX
00403b2c  83c708               ADD EDI,0x8
00403b2f  81c600100000         ADD ESI,0x1000
00403b35  3bfd                 CMP EDI,EBP
00403b37  72d2                 JC 0x00403b0b
00403b39  8b6908               MOV EBP,dword ptr [ECX + 0x8]
00403b3c  8b7910               MOV EDI,dword ptr [ECX + 0x10]
00403b3f  8d7118               LEA ESI,[ECX + 0x18]
00403b42  3bf5                 CMP ESI,EBP
00403b44  732e                 JNC 0x00403b74
00403b46  8b06                 MOV EAX,dword ptr [ESI]
00403b48  3bc3                 CMP EAX,EBX
00403b4a  7c1b                 JL 0x00403b67
00403b4c  395e04               CMP dword ptr [ESI + 0x4],EBX
00403b4f  7616                 JBE 0x00403b67
00403b51  53                   PUSH EBX
00403b52  50                   PUSH EAX
00403b53  57                   PUSH EDI
00403b54  e8b7010000           CALL 0x00403d10
00403b59  83c40c               ADD ESP,0xc
00403b5c  85c0                 TEST EAX,EAX
00403b5e  7541                 JNZ 0x00403ba1
00403b60  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403b64  895e04               MOV dword ptr [ESI + 0x4],EBX
00403b67  83c608               ADD ESI,0x8
00403b6a  81c700100000         ADD EDI,0x1000
00403b70  3bf5                 CMP ESI,EBP
00403b72  72d2                 JC 0x00403b46
00403b74  8b09                 MOV ECX,dword ptr [ECX]
00403b76  a160934000           MOV EAX,[0x00409360]
00403b7b  3bc8                 CMP ECX,EAX
00403b7d  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403b81  7437                 JZ 0x00403bba
00403b83  e95bffffff           JMP 0x00403ae3
00403b88  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403b8c  890d60934000         MOV dword ptr [0x00409360],ECX
00403b92  8b17                 MOV EDX,dword ptr [EDI]
00403b94  2bd3                 SUB EDX,EBX
00403b96  8917                 MOV dword ptr [EDI],EDX
00403b98  897908               MOV dword ptr [ECX + 0x8],EDI
00403b9b  5f                   POP EDI
00403b9c  5e                   POP ESI
00403b9d  5d                   POP EBP
00403b9e  5b                   POP EBX
00403b9f  59                   POP ECX
00403ba0  c3                   RET
00403ba1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403ba5  890d60934000         MOV dword ptr [0x00409360],ECX
00403bab  8b16                 MOV EDX,dword ptr [ESI]
00403bad  2bd3                 SUB EDX,EBX
00403baf  8916                 MOV dword ptr [ESI],EDX
00403bb1  897108               MOV dword ptr [ECX + 0x8],ESI
00403bb4  5f                   POP EDI
00403bb5  5e                   POP ESI
00403bb6  5d                   POP EBP
00403bb7  5b                   POP EBX
00403bb8  59                   POP ECX
00403bb9  c3                   RET
00403bba  bd40734000           MOV EBP,0x407340
00403bbf  83c9ff               OR ECX,0xffffffff
00403bc2  394d10               CMP dword ptr [EBP + 0x10],ECX
00403bc5  7407                 JZ 0x00403bce
00403bc7  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00403bca  85c0                 TEST EAX,EAX
00403bcc  7511                 JNZ 0x00403bdf
00403bce  8b6d00               MOV EBP,dword ptr [EBP]
00403bd1  81fd40734000         CMP EBP,0x407340
00403bd7  0f84e0000000         JZ 0x00403cbd
00403bdd  ebe3                 JMP 0x00403bc2
00403bdf  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00403be2  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00403be5  8bf8                 MOV EDI,EAX
00403be7  89442418             MOV dword ptr [ESP + 0x18],EAX
00403beb  2bfd                 SUB EDI,EBP
00403bed  8b10                 MOV EDX,dword ptr [EAX]
00403bef  83ef18               SUB EDI,0x18
00403bf2  c1ff03               SAR EDI,0x3
00403bf5  c1e70c               SHL EDI,0xc
00403bf8  03fe                 ADD EDI,ESI
00403bfa  33f6                 XOR ESI,ESI
00403bfc  3bd1                 CMP EDX,ECX
00403bfe  7510                 JNZ 0x00403c10
00403c00  83fe10               CMP ESI,0x10
00403c03  7d0b                 JGE 0x00403c10
00403c05  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00403c08  83c008               ADD EAX,0x8
00403c0b  46                   INC ESI
00403c0c  3bd1                 CMP EDX,ECX
00403c0e  74f0                 JZ 0x00403c00
00403c10  8bc6                 MOV EAX,ESI
00403c12  6a04                 PUSH 0x4
00403c14  c1e00c               SHL EAX,0xc
00403c17  6800100000           PUSH 0x1000
00403c1c  50                   PUSH EAX
00403c1d  57                   PUSH EDI
00403c1e  89442420             MOV dword ptr [ESP + 0x20],EAX
00403c22  ff1580604000         CALL dword ptr [0x00406080]
00403c28  3bc7                 CMP EAX,EDI
00403c2a  0f85cb000000         JNZ 0x00403cfb
00403c30  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403c34  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403c38  33c9                 XOR ECX,ECX
00403c3a  85f6                 TEST ESI,ESI
00403c3c  8bca                 MOV ECX,EDX
00403c3e  7e32                 JLE 0x00403c72
00403c40  8d4704               LEA EAX,[EDI + 0x4]
00403c43  8d5004               LEA EDX,[EAX + 0x4]
00403c46  c700f0000000         MOV dword ptr [EAX],0xf0
00403c4c  8950fc               MOV dword ptr [EAX + -0x4],EDX
00403c4f  c680f4000000ff       MOV byte ptr [EAX + 0xf4],0xff
00403c56  c701f0000000         MOV dword ptr [ECX],0xf0
00403c5c  c74104f1000000       MOV dword ptr [ECX + 0x4],0xf1
00403c63  0500100000           ADD EAX,0x1000
00403c68  83c108               ADD ECX,0x8
00403c6b  4e                   DEC ESI
00403c6c  75d5                 JNZ 0x00403c43
00403c6e  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403c72  8d8518200000         LEA EAX,[EBP + 0x2018]
00403c78  892d60934000         MOV dword ptr [0x00409360],EBP
00403c7e  3bc8                 CMP ECX,EAX
00403c80  730e                 JNC 0x00403c90
00403c82  8339ff               CMP dword ptr [ECX],-0x1
00403c85  7407                 JZ 0x00403c8e
00403c87  83c108               ADD ECX,0x8
00403c8a  3bc8                 CMP ECX,EAX
00403c8c  72f4                 JC 0x00403c82
00403c8e  3bc8                 CMP ECX,EAX
00403c90  1bc0                 SBB EAX,EAX
00403c92  23c1                 AND EAX,ECX
00403c94  89450c               MOV dword ptr [EBP + 0xc],EAX
00403c97  885f08               MOV byte ptr [EDI + 0x8],BL
00403c9a  895508               MOV dword ptr [EBP + 0x8],EDX
00403c9d  8b0a                 MOV ECX,dword ptr [EDX]
00403c9f  2bcb                 SUB ECX,EBX
00403ca1  890a                 MOV dword ptr [EDX],ECX
00403ca3  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403ca6  2bc3                 SUB EAX,EBX
00403ca8  8d4c1f08             LEA ECX,[EDI + EBX*0x1 + 0x8]
00403cac  894704               MOV dword ptr [EDI + 0x4],EAX
00403caf  890f                 MOV dword ptr [EDI],ECX
00403cb1  8d8700010000         LEA EAX,[EDI + 0x100]
00403cb7  5f                   POP EDI
00403cb8  5e                   POP ESI
00403cb9  5d                   POP EBP
00403cba  5b                   POP EBX
00403cbb  59                   POP ECX
00403cbc  c3                   RET
00403cbd  e8aefaffff           CALL 0x00403770
00403cc2  85c0                 TEST EAX,EAX
00403cc4  7435                 JZ 0x00403cfb
00403cc6  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00403cc9  885908               MOV byte ptr [ECX + 0x8],BL
00403ccc  8d541908             LEA EDX,[ECX + EBX*0x1 + 0x8]
00403cd0  a360934000           MOV [0x00409360],EAX
00403cd5  8911                 MOV dword ptr [ECX],EDX
00403cd7  baf0000000           MOV EDX,0xf0
00403cdc  2bd3                 SUB EDX,EBX
00403cde  81e3ff000000         AND EBX,0xff
00403ce4  895104               MOV dword ptr [ECX + 0x4],EDX
00403ce7  8b5018               MOV EDX,dword ptr [EAX + 0x18]
00403cea  2bd3                 SUB EDX,EBX
00403cec  895018               MOV dword ptr [EAX + 0x18],EDX
00403cef  8d8100010000         LEA EAX,[ECX + 0x100]
00403cf5  5f                   POP EDI
00403cf6  5e                   POP ESI
00403cf7  5d                   POP EBP
00403cf8  5b                   POP EBX
00403cf9  59                   POP ECX
00403cfa  c3                   RET
00403cfb  5f                   POP EDI
00403cfc  5e                   POP ESI
00403cfd  5d                   POP EBP
00403cfe  33c0                 XOR EAX,EAX
00403d00  5b                   POP EBX
00403d01  59                   POP ECX
00403d02  c3                   RET
; undefined 13 bytes at 00403d03

; ==== FUNCTION FUN_00403d10 entry=00403d10 sig=int __cdecl FUN_00403d10(int * param_1, uint param_2, uint param_3)
00403d10  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403d14  53                   PUSH EBX
00403d15  55                   PUSH EBP
00403d16  56                   PUSH ESI
00403d17  57                   PUSH EDI
00403d18  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00403d1c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403d1f  8b0f                 MOV ECX,dword ptr [EDI]
00403d21  3bc2                 CMP EAX,EDX
00403d23  894c2414             MOV dword ptr [ESP + 0x14],ECX
00403d27  8bf1                 MOV ESI,ECX
00403d29  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00403d2f  723a                 JC 0x00403d6b
00403d31  8d0411               LEA EAX,[ECX + EDX*0x1]
00403d34  8811                 MOV byte ptr [ECX],DL
00403d36  3bc3                 CMP EAX,EBX
00403d38  7310                 JNC 0x00403d4a
00403d3a  8b37                 MOV ESI,dword ptr [EDI]
00403d3c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403d3f  03f2                 ADD ESI,EDX
00403d41  2bc2                 SUB EAX,EDX
00403d43  8937                 MOV dword ptr [EDI],ESI
00403d45  894704               MOV dword ptr [EDI + 0x4],EAX
00403d48  eb0c                 JMP 0x00403d56
00403d4a  8d5708               LEA EDX,[EDI + 0x8]
00403d4d  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
00403d54  8917                 MOV dword ptr [EDI],EDX
00403d56  8d047f               LEA EAX,[EDI + EDI*0x2]
00403d59  8d0480               LEA EAX,[EAX + EAX*0x4]
00403d5c  8bd0                 MOV EDX,EAX
00403d5e  8d4108               LEA EAX,[ECX + 0x8]
00403d61  c1e004               SHL EAX,0x4
00403d64  2bc2                 SUB EAX,EDX
00403d66  5f                   POP EDI
00403d67  5e                   POP ESI
00403d68  5d                   POP EBP
00403d69  5b                   POP EBX
00403d6a  c3                   RET
00403d6b  03c1                 ADD EAX,ECX
00403d6d  803800               CMP byte ptr [EAX],0x0
00403d70  7402                 JZ 0x00403d74
00403d72  8bf0                 MOV ESI,EAX
00403d74  8d0416               LEA EAX,[ESI + EDX*0x1]
00403d77  3bc3                 CMP EAX,EBX
00403d79  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00403d7d  7375                 JNC 0x00403df4
00403d7f  8a06                 MOV AL,byte ptr [ESI]
00403d81  84c0                 TEST AL,AL
00403d83  753c                 JNZ 0x00403dc1
00403d85  807e0100             CMP byte ptr [ESI + 0x1],0x0
00403d89  8d4601               LEA EAX,[ESI + 0x1]
00403d8c  b901000000           MOV ECX,0x1
00403d91  7507                 JNZ 0x00403d9a
00403d93  40                   INC EAX
00403d94  41                   INC ECX
00403d95  803800               CMP byte ptr [EAX],0x0
00403d98  74f9                 JZ 0x00403d93
00403d9a  3bca                 CMP ECX,EDX
00403d9c  7339                 JNC 0x00403dd7
00403d9e  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
00403da2  3bf5                 CMP ESI,EBP
00403da4  7509                 JNZ 0x00403daf
00403da6  894f04               MOV dword ptr [EDI + 0x4],ECX
00403da9  8bf0                 MOV ESI,EAX
00403dab  8bcd                 MOV ECX,EBP
00403dad  eb19                 JMP 0x00403dc8
00403daf  2bd9                 SUB EBX,ECX
00403db1  3bda                 CMP EBX,EDX
00403db3  0f82c2000000         JC 0x00403e7b
00403db9  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403dbd  8bf0                 MOV ESI,EAX
00403dbf  eb07                 JMP 0x00403dc8
00403dc1  25ff000000           AND EAX,0xff
00403dc6  03f0                 ADD ESI,EAX
00403dc8  8d2c16               LEA EBP,[ESI + EDX*0x1]
00403dcb  8d87f8000000         LEA EAX,[EDI + 0xf8]
00403dd1  3be8                 CMP EBP,EAX
00403dd3  72aa                 JC 0x00403d7f
00403dd5  eb1d                 JMP 0x00403df4
00403dd7  8d0416               LEA EAX,[ESI + EDX*0x1]
00403dda  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00403de0  3bc3                 CMP EAX,EBX
00403de2  7309                 JNC 0x00403ded
00403de4  2bca                 SUB ECX,EDX
00403de6  8907                 MOV dword ptr [EDI],EAX
00403de8  894f04               MOV dword ptr [EDI + 0x4],ECX
00403deb  eb79                 JMP 0x00403e66
00403ded  8d4f08               LEA ECX,[EDI + 0x8]
00403df0  890f                 MOV dword ptr [EDI],ECX
00403df2  eb6b                 JMP 0x00403e5f
00403df4  8d6f08               LEA EBP,[EDI + 0x8]
00403df7  8bf5                 MOV ESI,EBP
00403df9  3bf1                 CMP ESI,ECX
00403dfb  737e                 JNC 0x00403e7b
00403dfd  8d0c16               LEA ECX,[ESI + EDX*0x1]
00403e00  8d87f8000000         LEA EAX,[EDI + 0xf8]
00403e06  3bc8                 CMP ECX,EAX
00403e08  7371                 JNC 0x00403e7b
00403e0a  8a06                 MOV AL,byte ptr [ESI]
00403e0c  84c0                 TEST AL,AL
00403e0e  7523                 JNZ 0x00403e33
00403e10  807e0100             CMP byte ptr [ESI + 0x1],0x0
00403e14  8d4601               LEA EAX,[ESI + 0x1]
00403e17  b901000000           MOV ECX,0x1
00403e1c  7507                 JNZ 0x00403e25
00403e1e  40                   INC EAX
00403e1f  41                   INC ECX
00403e20  803800               CMP byte ptr [EAX],0x0
00403e23  74f9                 JZ 0x00403e1e
00403e25  3bca                 CMP ECX,EDX
00403e27  731e                 JNC 0x00403e47
00403e29  2bd9                 SUB EBX,ECX
00403e2b  3bda                 CMP EBX,EDX
00403e2d  724c                 JC 0x00403e7b
00403e2f  8bf0                 MOV ESI,EAX
00403e31  eb07                 JMP 0x00403e3a
00403e33  25ff000000           AND EAX,0xff
00403e38  03f0                 ADD ESI,EAX
00403e3a  3b742414             CMP ESI,dword ptr [ESP + 0x14]
00403e3e  72bd                 JC 0x00403dfd
00403e40  33c0                 XOR EAX,EAX
00403e42  5f                   POP EDI
00403e43  5e                   POP ESI
00403e44  5d                   POP EBP
00403e45  5b                   POP EBX
00403e46  c3                   RET
00403e47  8d0416               LEA EAX,[ESI + EDX*0x1]
00403e4a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00403e50  3bc3                 CMP EAX,EBX
00403e52  7309                 JNC 0x00403e5d
00403e54  2bca                 SUB ECX,EDX
00403e56  8907                 MOV dword ptr [EDI],EAX
00403e58  894f04               MOV dword ptr [EDI + 0x4],ECX
00403e5b  eb09                 JMP 0x00403e66
00403e5d  892f                 MOV dword ptr [EDI],EBP
00403e5f  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
00403e66  8d047f               LEA EAX,[EDI + EDI*0x2]
00403e69  8816                 MOV byte ptr [ESI],DL
00403e6b  8d1480               LEA EDX,[EAX + EAX*0x4]
00403e6e  8d4608               LEA EAX,[ESI + 0x8]
00403e71  c1e004               SHL EAX,0x4
00403e74  2bc2                 SUB EAX,EDX
00403e76  5f                   POP EDI
00403e77  5e                   POP ESI
00403e78  5d                   POP EBP
00403e79  5b                   POP EBX
00403e7a  c3                   RET
00403e7b  5f                   POP EDI
00403e7c  5e                   POP ESI
00403e7d  5d                   POP EBP
00403e7e  33c0                 XOR EAX,EAX
00403e80  5b                   POP EBX
00403e81  c3                   RET
; undefined 14 bytes at 00403e82

; ==== FUNCTION FUN_00403e90 entry=00403e90 sig=undefined __cdecl FUN_00403e90(undefined * param_1)
00403e90  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00403e94  891560974000         MOV dword ptr [0x00409760],EDX
00403e9a  33c9                 XOR ECX,ECX
00403e9c  b868934000           MOV EAX,0x409368
00403ea1  3b10                 CMP EDX,dword ptr [EAX]
00403ea3  7445                 JZ 0x00403eea
00403ea5  83c008               ADD EAX,0x8
00403ea8  41                   INC ECX
00403ea9  3dd0944000           CMP EAX,0x4094d0
00403eae  72f1                 JC 0x00403ea1
00403eb0  83fa13               CMP EDX,0x13
00403eb3  7210                 JC 0x00403ec5
00403eb5  83fa24               CMP EDX,0x24
00403eb8  770b                 JA 0x00403ec5
00403eba  c7055c9740000d000000 MOV dword ptr [0x0040975c],0xd
00403ec4  c3                   RET
00403ec5  81fabc000000         CMP EDX,0xbc
00403ecb  7212                 JC 0x00403edf
00403ecd  81faca000000         CMP EDX,0xca
00403ed3  c7055c97400008000000 MOV dword ptr [0x0040975c],0x8
00403edd  760a                 JBE 0x00403ee9
00403edf  c7055c97400016000000 MOV dword ptr [0x0040975c],0x16
00403ee9  c3                   RET
00403eea  8b04cd6c934000       MOV EAX,dword ptr [ECX*0x8 + 0x40936c]
00403ef1  a35c974000           MOV [0x0040975c],EAX
00403ef6  c3                   RET
; undefined 9 bytes at 00403ef7

; ==== FUNCTION FUN_00403f00 entry=00403f00 sig=int __stdcall FUN_00403f00(void)
00403f00  53                   PUSH EBX
00403f01  55                   PUSH EBP
00403f02  56                   PUSH ESI
00403f03  57                   PUSH EDI
00403f04  83cdff               OR EBP,0xffffffff
00403f07  33f6                 XOR ESI,ESI
00403f09  33ff                 XOR EDI,EDI
00403f0b  b960ab4000           MOV ECX,0x40ab60
00403f10  b301                 MOV BL,0x1
00403f12  8b01                 MOV EAX,dword ptr [ECX]
00403f14  85c0                 TEST EAX,EAX
00403f16  7444                 JZ 0x00403f5c
00403f18  8d9000010000         LEA EDX,[EAX + 0x100]
00403f1e  3bc2                 CMP EAX,EDX
00403f20  731f                 JNC 0x00403f41
00403f22  845804               TEST byte ptr [EAX + 0x4],BL
00403f25  7409                 JZ 0x00403f30
00403f27  83c008               ADD EAX,0x8
00403f2a  3bc2                 CMP EAX,EDX
00403f2c  72f4                 JC 0x00403f22
00403f2e  eb11                 JMP 0x00403f41
00403f30  c700ffffffff         MOV dword ptr [EAX],0xffffffff
00403f36  8b11                 MOV EDX,dword ptr [ECX]
00403f38  2bc2                 SUB EAX,EDX
00403f3a  c1f803               SAR EAX,0x3
00403f3d  03c7                 ADD EAX,EDI
00403f3f  8be8                 MOV EBP,EAX
00403f41  83fdff               CMP EBP,-0x1
00403f44  756f                 JNZ 0x00403fb5
00403f46  83c104               ADD ECX,0x4
00403f49  46                   INC ESI
00403f4a  83c720               ADD EDI,0x20
00403f4d  81f960ac4000         CMP ECX,0x40ac60
00403f53  7cbd                 JL 0x00403f12
00403f55  8bc5                 MOV EAX,EBP
00403f57  5f                   POP EDI
00403f58  5e                   POP ESI
00403f59  5d                   POP EBP
00403f5a  5b                   POP EBX
00403f5b  c3                   RET
00403f5c  6800010000           PUSH 0x100
00403f61  e88a070000           CALL 0x004046f0
00403f66  83c404               ADD ESP,0x4
00403f69  85c0                 TEST EAX,EAX
00403f6b  7448                 JZ 0x00403fb5
00403f6d  8b3d60ac4000         MOV EDI,dword ptr [0x0040ac60]
00403f73  8d8800010000         LEA ECX,[EAX + 0x100]
00403f79  83c720               ADD EDI,0x20
00403f7c  3bc1                 CMP EAX,ECX
00403f7e  8904b560ab4000       MOV dword ptr [ESI*0x4 + 0x40ab60],EAX
00403f85  893d60ac4000         MOV dword ptr [0x0040ac60],EDI
00403f8b  7323                 JNC 0x00403fb0
00403f8d  b10a                 MOV CL,0xa
00403f8f  c6400400             MOV byte ptr [EAX + 0x4],0x0
00403f93  c700ffffffff         MOV dword ptr [EAX],0xffffffff
00403f99  884805               MOV byte ptr [EAX + 0x5],CL
00403f9c  8b14b560ab4000       MOV EDX,dword ptr [ESI*0x4 + 0x40ab60]
00403fa3  83c008               ADD EAX,0x8
00403fa6  81c200010000         ADD EDX,0x100
00403fac  3bc2                 CMP EAX,EDX
00403fae  72df                 JC 0x00403f8f
00403fb0  c1e605               SHL ESI,0x5
00403fb3  8bee                 MOV EBP,ESI
00403fb5  5f                   POP EDI
00403fb6  8bc5                 MOV EAX,EBP
00403fb8  5e                   POP ESI
00403fb9  5d                   POP EBP
00403fba  5b                   POP EBX
00403fbb  c3                   RET
; undefined 4 bytes at 00403fbc

; ==== FUNCTION FUN_00403fc0 entry=00403fc0 sig=undefined4 __cdecl FUN_00403fc0(uint param_1, HANDLE param_2)
00403fc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403fc4  8b0d60ac4000         MOV ECX,dword ptr [0x0040ac60]
00403fca  53                   PUSH EBX
00403fcb  56                   PUSH ESI
00403fcc  3bc1                 CMP EAX,ECX
00403fce  57                   PUSH EDI
00403fcf  7377                 JNC 0x00404048
00403fd1  8bc8                 MOV ECX,EAX
00403fd3  8bf0                 MOV ESI,EAX
00403fd5  c1f905               SAR ECX,0x5
00403fd8  83e61f               AND ESI,0x1f
00403fdb  8b148d60ab4000       MOV EDX,dword ptr [ECX*0x4 + 0x40ab60]
00403fe2  8d3c8d60ab4000       LEA EDI,[ECX*0x4 + 0x40ab60]
00403fe9  c1e603               SHL ESI,0x3
00403fec  833c32ff             CMP dword ptr [EDX + ESI*0x1],-0x1
00403ff0  7556                 JNZ 0x00404048
00403ff2  8b0d08714000         MOV ECX,dword ptr [0x00407108]
00403ff8  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00403ffc  83f901               CMP ECX,0x1
00403fff  753c                 JNZ 0x0040403d
00404001  83e800               SUB EAX,0x0
00404004  742e                 JZ 0x00404034
00404006  48                   DEC EAX
00404007  7417                 JZ 0x00404020
00404009  48                   DEC EAX
0040400a  7531                 JNZ 0x0040403d
0040400c  53                   PUSH EBX
0040400d  6af4                 PUSH -0xc
0040400f  ff155c604000         CALL dword ptr [0x0040605c]
00404015  8b07                 MOV EAX,dword ptr [EDI]
00404017  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
0040401a  33c0                 XOR EAX,EAX
0040401c  5f                   POP EDI
0040401d  5e                   POP ESI
0040401e  5b                   POP EBX
0040401f  c3                   RET
00404020  53                   PUSH EBX
00404021  6af5                 PUSH -0xb
00404023  ff155c604000         CALL dword ptr [0x0040605c]
00404029  8b07                 MOV EAX,dword ptr [EDI]
0040402b  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
0040402e  33c0                 XOR EAX,EAX
00404030  5f                   POP EDI
00404031  5e                   POP ESI
00404032  5b                   POP EBX
00404033  c3                   RET
00404034  53                   PUSH EBX
00404035  6af6                 PUSH -0xa
00404037  ff155c604000         CALL dword ptr [0x0040605c]
0040403d  8b07                 MOV EAX,dword ptr [EDI]
0040403f  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
00404042  33c0                 XOR EAX,EAX
00404044  5f                   POP EDI
00404045  5e                   POP ESI
00404046  5b                   POP EBX
00404047  c3                   RET
00404048  5f                   POP EDI
00404049  5e                   POP ESI
0040404a  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
00404054  c7056097400000000000 MOV dword ptr [0x00409760],0x0
0040405e  83c8ff               OR EAX,0xffffffff
00404061  5b                   POP EBX
00404062  c3                   RET
; undefined 13 bytes at 00404063

; ==== FUNCTION FUN_00404070 entry=00404070 sig=undefined4 __cdecl FUN_00404070(uint param_1)
00404070  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404074  8b0d60ac4000         MOV ECX,dword ptr [0x0040ac60]
0040407a  53                   PUSH EBX
0040407b  56                   PUSH ESI
0040407c  3bc1                 CMP EAX,ECX
0040407e  57                   PUSH EDI
0040407f  7368                 JNC 0x004040e9
00404081  8bc8                 MOV ECX,EAX
00404083  8bf0                 MOV ESI,EAX
00404085  c1f905               SAR ECX,0x5
00404088  83e61f               AND ESI,0x1f
0040408b  8b148d60ab4000       MOV EDX,dword ptr [ECX*0x4 + 0x40ab60]
00404092  8d3c8d60ab4000       LEA EDI,[ECX*0x4 + 0x40ab60]
00404099  c1e603               SHL ESI,0x3
0040409c  8a5c3204             MOV BL,byte ptr [EDX + ESI*0x1 + 0x4]
004040a0  8d0c32               LEA ECX,[EDX + ESI*0x1]
004040a3  ba01000000           MOV EDX,0x1
004040a8  84da                 TEST DL,BL
004040aa  743d                 JZ 0x004040e9
004040ac  8339ff               CMP dword ptr [ECX],-0x1
004040af  7438                 JZ 0x004040e9
004040b1  391508714000         CMP dword ptr [0x00407108],EDX
004040b7  7521                 JNZ 0x004040da
004040b9  83e800               SUB EAX,0x0
004040bc  7412                 JZ 0x004040d0
004040be  48                   DEC EAX
004040bf  7409                 JZ 0x004040ca
004040c1  48                   DEC EAX
004040c2  7516                 JNZ 0x004040da
004040c4  6a00                 PUSH 0x0
004040c6  6af4                 PUSH -0xc
004040c8  eb0a                 JMP 0x004040d4
004040ca  6a00                 PUSH 0x0
004040cc  6af5                 PUSH -0xb
004040ce  eb04                 JMP 0x004040d4
004040d0  6a00                 PUSH 0x0
004040d2  6af6                 PUSH -0xa
004040d4  ff155c604000         CALL dword ptr [0x0040605c]
004040da  8b07                 MOV EAX,dword ptr [EDI]
004040dc  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
004040e3  33c0                 XOR EAX,EAX
004040e5  5f                   POP EDI
004040e6  5e                   POP ESI
004040e7  5b                   POP EBX
004040e8  c3                   RET
004040e9  5f                   POP EDI
004040ea  5e                   POP ESI
004040eb  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
004040f5  c7056097400000000000 MOV dword ptr [0x00409760],0x0
004040ff  83c8ff               OR EAX,0xffffffff
00404102  5b                   POP EBX
00404103  c3                   RET
; undefined 12 bytes at 00404104

; ==== FUNCTION FUN_00404110 entry=00404110 sig=undefined4 __cdecl FUN_00404110(uint param_1)
00404110  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404114  8b0d60ac4000         MOV ECX,dword ptr [0x0040ac60]
0040411a  3bc1                 CMP EAX,ECX
0040411c  731e                 JNC 0x0040413c
0040411e  8bc8                 MOV ECX,EAX
00404120  83e01f               AND EAX,0x1f
00404123  c1f905               SAR ECX,0x5
00404126  8b148d60ab4000       MOV EDX,dword ptr [ECX*0x4 + 0x40ab60]
0040412d  8a4cc204             MOV CL,byte ptr [EDX + EAX*0x8 + 0x4]
00404131  f6c101               TEST CL,0x1
00404134  8d04c2               LEA EAX,[EDX + EAX*0x8]
00404137  7403                 JZ 0x0040413c
00404139  8b00                 MOV EAX,dword ptr [EAX]
0040413b  c3                   RET
0040413c  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
00404146  c7056097400000000000 MOV dword ptr [0x00409760],0x0
00404150  83c8ff               OR EAX,0xffffffff
00404153  c3                   RET
; undefined 12 bytes at 00404154

; ==== FUNCTION FUN_00404160 entry=00404160 sig=undefined FUN_00404160(void)
00404160  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404164  8b0d60ac4000         MOV ECX,dword ptr [0x0040ac60]
0040416a  3bc1                 CMP EAX,ECX
0040416c  733f                 JNC 0x004041ad
0040416e  8bc8                 MOV ECX,EAX
00404170  8bd0                 MOV EDX,EAX
00404172  c1f905               SAR ECX,0x5
00404175  83e21f               AND EDX,0x1f
00404178  8b0c8d60ab4000       MOV ECX,dword ptr [ECX*0x4 + 0x40ab60]
0040417f  f644d10401           TEST byte ptr [ECX + EDX*0x8 + 0x4],0x1
00404184  7427                 JZ 0x004041ad
00404186  50                   PUSH EAX
00404187  e884ffffff           CALL 0x00404110
0040418c  83c404               ADD ESP,0x4
0040418f  50                   PUSH EAX
00404190  ff158c604000         CALL dword ptr [0x0040608c]
00404196  85c0                 TEST EAX,EAX
00404198  7508                 JNZ 0x004041a2
0040419a  ff1518604000         CALL dword ptr [0x00406018]
004041a0  eb02                 JMP 0x004041a4
004041a2  33c0                 XOR EAX,EAX
004041a4  85c0                 TEST EAX,EAX
004041a6  7412                 JZ 0x004041ba
004041a8  a360974000           MOV [0x00409760],EAX
004041ad  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
004041b7  83c8ff               OR EAX,0xffffffff
004041ba  c3                   RET
; undefined 229 bytes at 004041bb

; ==== FUNCTION FUN_004042a0 entry=004042a0 sig=undefined __cdecl FUN_004042a0(int * param_1)
004042a0  a1e89a4000           MOV EAX,[0x00409ae8]
004042a5  6800100000           PUSH 0x1000
004042aa  40                   INC EAX
004042ab  a3e89a4000           MOV [0x00409ae8],EAX
004042b0  e83b040000           CALL 0x004046f0
004042b5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004042b9  83c404               ADD ESP,0x4
004042bc  85c0                 TEST EAX,EAX
004042be  894108               MOV dword ptr [ECX + 0x8],EAX
004042c1  8b410c               MOV EAX,dword ptr [ECX + 0xc]
004042c4  7419                 JZ 0x004042df
004042c6  8b5108               MOV EDX,dword ptr [ECX + 0x8]
004042c9  0c08                 OR AL,0x8
004042cb  89410c               MOV dword ptr [ECX + 0xc],EAX
004042ce  c7411800100000       MOV dword ptr [ECX + 0x18],0x1000
004042d5  8911                 MOV dword ptr [ECX],EDX
004042d7  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
004042de  c3                   RET
004042df  0c04                 OR AL,0x4
004042e1  c7411802000000       MOV dword ptr [ECX + 0x18],0x2
004042e8  89410c               MOV dword ptr [ECX + 0xc],EAX
004042eb  8d4114               LEA EAX,[ECX + 0x14]
004042ee  8bd0                 MOV EDX,EAX
004042f0  894108               MOV dword ptr [ECX + 0x8],EAX
004042f3  8911                 MOV dword ptr [ECX],EDX
004042f5  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
004042fc  c3                   RET
; undefined 3 bytes at 004042fd

; ==== FUNCTION FUN_00404300 entry=00404300 sig=byte __cdecl FUN_00404300(uint param_1)
00404300  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404304  8b0d60ac4000         MOV ECX,dword ptr [0x0040ac60]
0040430a  3bc1                 CMP EAX,ECX
0040430c  7203                 JC 0x00404311
0040430e  33c0                 XOR EAX,EAX
00404310  c3                   RET
00404311  8bc8                 MOV ECX,EAX
00404313  83e01f               AND EAX,0x1f
00404316  c1f905               SAR ECX,0x5
00404319  8b148d60ab4000       MOV EDX,dword ptr [ECX*0x4 + 0x40ab60]
00404320  8a44c204             MOV AL,byte ptr [EDX + EAX*0x8 + 0x4]
00404324  83e040               AND EAX,0x40
00404327  c3                   RET
; undefined 8 bytes at 00404328

; ==== FUNCTION FUN_00404330 entry=00404330 sig=uint __cdecl FUN_00404330(LPCSTR param_1, uint param_2, uint param_3, undefined4 param_4)
00404330  83ec14               SUB ESP,0x14
00404333  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00404337  53                   PUSH EBX
00404338  55                   PUSH EBP
00404339  56                   PUSH ESI
0040433a  b280                 MOV DL,0x80
0040433c  33f6                 XOR ESI,ESI
0040433e  84ca                 TEST DL,CL
00404340  57                   PUSH EDI
00404341  c74424180c000000     MOV dword ptr [ESP + 0x18],0xc
00404349  8974241c             MOV dword ptr [ESP + 0x1c],ESI
0040434d  740b                 JZ 0x0040435a
0040434f  89742420             MOV dword ptr [ESP + 0x20],ESI
00404353  c644241310           MOV byte ptr [ESP + 0x13],0x10
00404358  eb0d                 JMP 0x00404367
0040435a  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
00404362  c644241300           MOV byte ptr [ESP + 0x13],0x0
00404367  f6c580               TEST CH,0x80
0040436a  7515                 JNZ 0x00404381
0040436c  f6c540               TEST CH,0x40
0040436f  750c                 JNZ 0x0040437d
00404371  813d289b400000800000 CMP dword ptr [0x00409b28],0x8000
0040437b  7404                 JZ 0x00404381
0040437d  08542413             OR byte ptr [ESP + 0x13],DL
00404381  8bc1                 MOV EAX,ECX
00404383  83e003               AND EAX,0x3
00404386  2bc6                 SUB EAX,ESI
00404388  741e                 JZ 0x004043a8
0040438a  48                   DEC EAX
0040438b  7411                 JZ 0x0040439e
0040438d  48                   DEC EAX
0040438e  0f85ed020000         JNZ 0x00404681
00404394  c7442414000000c0     MOV dword ptr [ESP + 0x14],0xc0000000
0040439c  eb12                 JMP 0x004043b0
0040439e  c744241400000040     MOV dword ptr [ESP + 0x14],0x40000000
004043a6  eb08                 JMP 0x004043b0
004043a8  c744241400000080     MOV dword ptr [ESP + 0x14],0x80000000
004043b0  8b442430             MOV EAX,dword ptr [ESP + 0x30]
004043b4  83c0f0               ADD EAX,-0x10
004043b7  83f830               CMP EAX,0x30
004043ba  0f87c1020000         JA 0x00404681
004043c0  33db                 XOR EBX,EBX
004043c2  8a98b0464000         MOV BL,byte ptr [EAX + 0x4046b0]
switchD_004043c8::switchD:
004043c8  ff249d9c464000       JMP dword ptr [EBX*0x4 + 0x40469c]
switchD_004043c8::caseD_10:
004043cf  33db                 XOR EBX,EBX
004043d1  eb13                 JMP 0x004043e6
switchD_004043c8::caseD_20:
004043d3  bb01000000           MOV EBX,0x1
004043d8  eb0c                 JMP 0x004043e6
switchD_004043c8::caseD_30:
004043da  bb02000000           MOV EBX,0x2
004043df  eb05                 JMP 0x004043e6
switchD_004043c8::caseD_40:
004043e1  bb03000000           MOV EBX,0x3
004043e6  8bc1                 MOV EAX,ECX
004043e8  2500070000           AND EAX,0x700
004043ed  3d00010000           CMP EAX,0x100
004043f2  7f12                 JG 0x00404406
004043f4  7409                 JZ 0x004043ff
004043f6  3bc6                 CMP EAX,ESI
004043f8  743c                 JZ 0x00404436
004043fa  e982020000           JMP 0x00404681
004043ff  bd04000000           MOV EBP,0x4
00404404  eb55                 JMP 0x0040445b
00404406  3d00030000           CMP EAX,0x300
0040440b  7f15                 JG 0x00404422
0040440d  740c                 JZ 0x0040441b
0040440f  3d00020000           CMP EAX,0x200
00404414  7440                 JZ 0x00404456
00404416  e966020000           JMP 0x00404681
0040441b  bd02000000           MOV EBP,0x2
00404420  eb39                 JMP 0x0040445b
00404422  3d00050000           CMP EAX,0x500
00404427  7f14                 JG 0x0040443d
00404429  7424                 JZ 0x0040444f
0040442b  3d00040000           CMP EAX,0x400
00404430  0f854b020000         JNZ 0x00404681
00404436  bd03000000           MOV EBP,0x3
0040443b  eb1e                 JMP 0x0040445b
0040443d  3d00060000           CMP EAX,0x600
00404442  7412                 JZ 0x00404456
00404444  3d00070000           CMP EAX,0x700
00404449  0f8532020000         JNZ 0x00404681
0040444f  bd01000000           MOV EBP,0x1
00404454  eb05                 JMP 0x0040445b
00404456  bd05000000           MOV EBP,0x5
0040445b  f6c501               TEST CH,0x1
0040445e  bf80000000           MOV EDI,0x80
00404463  7417                 JZ 0x0040447c
00404465  8b3564974000         MOV ESI,dword ptr [0x00409764]
0040446b  8b442434             MOV EAX,dword ptr [ESP + 0x34]
0040446f  f7d6                 NOT ESI
00404471  23c6                 AND EAX,ESI
00404473  84c2                 TEST DL,AL
00404475  7505                 JNZ 0x0040447c
00404477  bf01000000           MOV EDI,0x1
0040447c  f6c140               TEST CL,0x40
0040447f  7413                 JZ 0x00404494
00404481  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404485  81cf00000004         OR EDI,0x4000000
0040448b  0d00000100           OR EAX,0x10000
00404490  89442414             MOV dword ptr [ESP + 0x14],EAX
00404494  f6c510               TEST CH,0x10
00404497  7406                 JZ 0x0040449f
00404499  81cf00010000         OR EDI,0x100
0040449f  f6c120               TEST CL,0x20
004044a2  7408                 JZ 0x004044ac
004044a4  81cf00000008         OR EDI,0x8000000
004044aa  eb0b                 JMP 0x004044b7
004044ac  f6c110               TEST CL,0x10
004044af  7406                 JZ 0x004044b7
004044b1  81cf00000010         OR EDI,0x10000000
004044b7  e844faffff           CALL 0x00403f00
004044bc  8bf0                 MOV ESI,EAX
004044be  83feff               CMP ESI,-0x1
004044c1  751e                 JNZ 0x004044e1
004044c3  c7055c97400018000000 MOV dword ptr [0x0040975c],0x18
004044cd  c7056097400000000000 MOV dword ptr [0x00409760],0x0
004044d7  0bc0                 OR EAX,EAX
004044d9  5f                   POP EDI
004044da  5e                   POP ESI
004044db  5d                   POP EBP
004044dc  5b                   POP EBX
004044dd  83c414               ADD ESP,0x14
004044e0  c3                   RET
004044e1  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004044e5  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004044e9  6a00                 PUSH 0x0
004044eb  57                   PUSH EDI
004044ec  8d4c2420             LEA ECX,[ESP + 0x20]
004044f0  55                   PUSH EBP
004044f1  51                   PUSH ECX
004044f2  53                   PUSH EBX
004044f3  52                   PUSH EDX
004044f4  50                   PUSH EAX
004044f5  ff1590604000         CALL dword ptr [0x00406090]
004044fb  8bf8                 MOV EDI,EAX
004044fd  83ffff               CMP EDI,-0x1
00404500  7519                 JNZ 0x0040451b
00404502  ff1518604000         CALL dword ptr [0x00406018]
00404508  50                   PUSH EAX
00404509  e882f9ffff           CALL 0x00403e90
0040450e  83c404               ADD ESP,0x4
00404511  0bc7                 OR EAX,EDI
00404513  5f                   POP EDI
00404514  5e                   POP ESI
00404515  5d                   POP EBP
00404516  5b                   POP EBX
00404517  83c414               ADD ESP,0x14
0040451a  c3                   RET
0040451b  57                   PUSH EDI
0040451c  ff1568604000         CALL dword ptr [0x00406068]
00404522  85c0                 TEST EAX,EAX
00404524  7521                 JNZ 0x00404547
00404526  57                   PUSH EDI
00404527  ff151c604000         CALL dword ptr [0x0040601c]
0040452d  ff1518604000         CALL dword ptr [0x00406018]
00404533  50                   PUSH EAX
00404534  e857f9ffff           CALL 0x00403e90
00404539  83c404               ADD ESP,0x4
0040453c  83c8ff               OR EAX,0xffffffff
0040453f  5f                   POP EDI
00404540  5e                   POP ESI
00404541  5d                   POP EBP
00404542  5b                   POP EBX
00404543  83c414               ADD ESP,0x14
00404546  c3                   RET
00404547  83f802               CMP EAX,0x2
0040454a  7508                 JNZ 0x00404554
0040454c  8a442413             MOV AL,byte ptr [ESP + 0x13]
00404550  0c40                 OR AL,0x40
00404552  eb0b                 JMP 0x0040455f
00404554  83f803               CMP EAX,0x3
00404557  750a                 JNZ 0x00404563
00404559  8a442413             MOV AL,byte ptr [ESP + 0x13]
0040455d  0c08                 OR AL,0x8
0040455f  88442413             MOV byte ptr [ESP + 0x13],AL
00404563  57                   PUSH EDI
00404564  56                   PUSH ESI
00404565  e856faffff           CALL 0x00403fc0
0040456a  8a5c241b             MOV BL,byte ptr [ESP + 0x1b]
0040456e  8bce                 MOV ECX,ESI
00404570  80cb01               OR BL,0x1
00404573  8bfe                 MOV EDI,ESI
00404575  c1f905               SAR ECX,0x5
00404578  885c241b             MOV byte ptr [ESP + 0x1b],BL
0040457c  83e71f               AND EDI,0x1f
0040457f  8a44241b             MOV AL,byte ptr [ESP + 0x1b]
00404583  8b148d60ab4000       MOV EDX,dword ptr [ECX*0x4 + 0x40ab60]
0040458a  8d1c8d60ab4000       LEA EBX,[ECX*0x4 + 0x40ab60]
00404591  8ac8                 MOV CL,AL
00404593  83c408               ADD ESP,0x8
00404596  c1e703               SHL EDI,0x3
00404599  80e148               AND CL,0x48
0040459c  88441704             MOV byte ptr [EDI + EDX*0x1 + 0x4],AL
004045a0  884c2428             MOV byte ptr [ESP + 0x28],CL
004045a4  0f85af000000         JNZ 0x00404659
004045aa  a880                 TEST AL,0x80
004045ac  0f84a7000000         JZ 0x00404659
004045b2  f644242c02           TEST byte ptr [ESP + 0x2c],0x2
004045b7  0f849c000000         JZ 0x00404659
004045bd  6a02                 PUSH 0x2
004045bf  6aff                 PUSH -0x1
004045c1  56                   PUSH ESI
004045c2  e829dbffff           CALL 0x004020f0
004045c7  8be8                 MOV EBP,EAX
004045c9  83c40c               ADD ESP,0xc
004045cc  83fdff               CMP EBP,-0x1
004045cf  751f                 JNZ 0x004045f0
004045d1  813d6097400083000000 CMP dword ptr [0x00409760],0x83
004045db  747c                 JZ 0x00404659
004045dd  56                   PUSH ESI
004045de  e8bdd0ffff           CALL 0x004016a0
004045e3  83c404               ADD ESP,0x4
004045e6  0bc5                 OR EAX,EBP
004045e8  5f                   POP EDI
004045e9  5e                   POP ESI
004045ea  5d                   POP EBP
004045eb  5b                   POP EBX
004045ec  83c414               ADD ESP,0x14
004045ef  c3                   RET
004045f0  8d442430             LEA EAX,[ESP + 0x30]
004045f4  6a01                 PUSH 0x1
004045f6  50                   PUSH EAX
004045f7  56                   PUSH ESI
004045f8  c644243c00           MOV byte ptr [ESP + 0x3c],0x0
004045fd  e84ed7ffff           CALL 0x00401d50
00404602  83c40c               ADD ESP,0xc
00404605  85c0                 TEST EAX,EAX
00404607  752a                 JNZ 0x00404633
00404609  807c24301a           CMP byte ptr [ESP + 0x30],0x1a
0040460e  7523                 JNZ 0x00404633
00404610  55                   PUSH EBP
00404611  56                   PUSH ESI
00404612  e8c9070000           CALL 0x00404de0
00404617  83c408               ADD ESP,0x8
0040461a  83f8ff               CMP EAX,-0x1
0040461d  7514                 JNZ 0x00404633
0040461f  56                   PUSH ESI
00404620  e87bd0ffff           CALL 0x004016a0
00404625  83c404               ADD ESP,0x4
00404628  83c8ff               OR EAX,0xffffffff
0040462b  5f                   POP EDI
0040462c  5e                   POP ESI
0040462d  5d                   POP EBP
0040462e  5b                   POP EBX
0040462f  83c414               ADD ESP,0x14
00404632  c3                   RET
00404633  6a00                 PUSH 0x0
00404635  6a00                 PUSH 0x0
00404637  56                   PUSH ESI
00404638  e8b3daffff           CALL 0x004020f0
0040463d  83c40c               ADD ESP,0xc
00404640  83f8ff               CMP EAX,-0x1
00404643  7514                 JNZ 0x00404659
00404645  56                   PUSH ESI
00404646  e855d0ffff           CALL 0x004016a0
0040464b  83c404               ADD ESP,0x4
0040464e  83c8ff               OR EAX,0xffffffff
00404651  5f                   POP EDI
00404652  5e                   POP ESI
00404653  5d                   POP EBP
00404654  5b                   POP EBX
00404655  83c414               ADD ESP,0x14
00404658  c3                   RET
00404659  8a442428             MOV AL,byte ptr [ESP + 0x28]
0040465d  84c0                 TEST AL,AL
0040465f  7516                 JNZ 0x00404677
00404661  f644242c08           TEST byte ptr [ESP + 0x2c],0x8
00404666  740f                 JZ 0x00404677
00404668  8b0b                 MOV ECX,dword ptr [EBX]
0040466a  8d440f04             LEA EAX,[EDI + ECX*0x1 + 0x4]
0040466e  8a4c0f04             MOV CL,byte ptr [EDI + ECX*0x1 + 0x4]
00404672  80c920               OR CL,0x20
00404675  8808                 MOV byte ptr [EAX],CL
00404677  8bc6                 MOV EAX,ESI
00404679  5f                   POP EDI
0040467a  5e                   POP ESI
0040467b  5d                   POP EBP
0040467c  5b                   POP EBX
0040467d  83c414               ADD ESP,0x14
00404680  c3                   RET
switchD_004043c8::caseD_11:
00404681  893560974000         MOV dword ptr [0x00409760],ESI
00404687  5f                   POP EDI
00404688  5e                   POP ESI
00404689  5d                   POP EBP
0040468a  c7055c97400016000000 MOV dword ptr [0x0040975c],0x16
00404694  83c8ff               OR EAX,0xffffffff
00404697  5b                   POP EBX
00404698  83c414               ADD ESP,0x14
0040469b  c3                   RET
switchD_004043c8::switchdataD_0040469c:
0040469c  addr 004043cf
004046a0  addr 004043d3
004046a4  addr 004043da
004046a8  addr 004043e1
004046ac  addr 00404681
switchD_004043c8::switchdataD_004046b0:
004046b0  db 0h
004046b1  db 4h
004046b2  db 4h
004046b3  db 4h
004046b4  db 4h
004046b5  db 4h
004046b6  db 4h
004046b7  db 4h
004046b8  db 4h
004046b9  db 4h
004046ba  db 4h
004046bb  db 4h
004046bc  db 4h
004046bd  db 4h
004046be  db 4h
004046bf  db 4h
004046c0  db 1h
004046c1  db 4h
004046c2  db 4h
004046c3  db 4h
004046c4  db 4h
004046c5  db 4h
004046c6  db 4h
004046c7  db 4h
004046c8  db 4h
004046c9  db 4h
004046ca  db 4h
004046cb  db 4h
004046cc  db 4h
004046cd  db 4h
004046ce  db 4h
004046cf  db 4h
004046d0  db 2h
004046d1  db 4h
004046d2  db 4h
004046d3  db 4h
004046d4  db 4h
004046d5  db 4h
004046d6  db 4h
004046d7  db 4h
004046d8  db 4h
004046d9  db 4h
004046da  db 4h
004046db  db 4h
004046dc  db 4h
004046dd  db 4h
004046de  db 4h
004046df  db 4h
004046e0  db 3h
; undefined 15 bytes at 004046e1

; ==== FUNCTION FUN_004046f0 entry=004046f0 sig=undefined __cdecl FUN_004046f0(uint param_1)
004046f0  a12c9b4000           MOV EAX,[0x00409b2c]
004046f5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004046f9  50                   PUSH EAX
004046fa  51                   PUSH ECX
004046fb  e810000000           CALL 0x00404710
00404700  83c408               ADD ESP,0x8
00404703  c3                   RET
; undefined 12 bytes at 00404704

; ==== FUNCTION FUN_00404710 entry=00404710 sig=int __cdecl FUN_00404710(uint param_1, int param_2)
00404710  56                   PUSH ESI
00404711  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00404715  83fee0               CMP ESI,-0x20
00404718  57                   PUSH EDI
00404719  7734                 JA 0x0040474f
0040471b  85f6                 TEST ESI,ESI
0040471d  7505                 JNZ 0x00404724
0040471f  be01000000           MOV ESI,0x1
00404724  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00404728  83fee0               CMP ESI,-0x20
0040472b  770b                 JA 0x00404738
0040472d  56                   PUSH ESI
0040472e  e82d000000           CALL 0x00404760
00404733  83c404               ADD ESP,0x4
00404736  eb02                 JMP 0x0040473a
00404738  33c0                 XOR EAX,EAX
0040473a  85c0                 TEST EAX,EAX
0040473c  7513                 JNZ 0x00404751
0040473e  85ff                 TEST EDI,EDI
00404740  740f                 JZ 0x00404751
00404742  56                   PUSH ESI
00404743  e818080000           CALL 0x00404f60
00404748  83c404               ADD ESP,0x4
0040474b  85c0                 TEST EAX,EAX
0040474d  75d9                 JNZ 0x00404728
0040474f  33c0                 XOR EAX,EAX
00404751  5f                   POP EDI
00404752  5e                   POP ESI
00404753  c3                   RET
; undefined 12 bytes at 00404754

; ==== FUNCTION FUN_00404760 entry=00404760 sig=undefined __cdecl FUN_00404760(int param_1)
00404760  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404764  56                   PUSH ESI
00404765  8d700f               LEA ESI,[EAX + 0xf]
00404768  a164934000           MOV EAX,[0x00409364]
0040476d  83e6f0               AND ESI,0xfffffff0
00404770  3bf0                 CMP ESI,EAX
00404772  7712                 JA 0x00404786
00404774  8bce                 MOV ECX,ESI
00404776  c1e904               SHR ECX,0x4
00404779  51                   PUSH ECX
0040477a  e851f3ffff           CALL 0x00403ad0
0040477f  83c404               ADD ESP,0x4
00404782  85c0                 TEST EAX,EAX
00404784  7510                 JNZ 0x00404796
00404786  8b1544ab4000         MOV EDX,dword ptr [0x0040ab44]
0040478c  56                   PUSH ESI
0040478d  6a00                 PUSH 0x0
0040478f  52                   PUSH EDX
00404790  ff1558604000         CALL dword ptr [0x00406058]
00404796  5e                   POP ESI
00404797  c3                   RET
; undefined 8 bytes at 00404798

; ==== FUNCTION FUN_004047a0 entry=004047a0 sig=int __cdecl FUN_004047a0(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
004047a0  a1109b4000           MOV EAX,[0x00409b10]
004047a5  53                   PUSH EBX
004047a6  8b1d94604000         MOV EBX,dword ptr [0x00406094]
004047ac  55                   PUSH EBP
004047ad  56                   PUSH ESI
004047ae  57                   PUSH EDI
004047af  85c0                 TEST EAX,EAX
004047b1  7549                 JNZ 0x004047fc
004047b3  6a00                 PUSH 0x0
004047b5  6a00                 PUSH 0x0
004047b7  6a01                 PUSH 0x1
004047b9  68b8634000           PUSH 0x4063b8
004047be  6800010000           PUSH 0x100
004047c3  6a00                 PUSH 0x0
004047c5  ff1588604000         CALL dword ptr [0x00406088]
004047cb  85c0                 TEST EAX,EAX
004047cd  7407                 JZ 0x004047d6
004047cf  b801000000           MOV EAX,0x1
004047d4  eb21                 JMP 0x004047f7
004047d6  6a00                 PUSH 0x0
004047d8  6a00                 PUSH 0x0
004047da  6a01                 PUSH 0x1
004047dc  68b4634000           PUSH 0x4063b4
004047e1  6800010000           PUSH 0x100
004047e6  6a00                 PUSH 0x0
004047e8  ffd3                 CALL EBX
004047ea  85c0                 TEST EAX,EAX
004047ec  0f84cc010000         JZ 0x004049be
004047f2  b802000000           MOV EAX,0x2
004047f7  a3109b4000           MOV [0x00409b10],EAX
004047fc  8b742420             MOV ESI,dword ptr [ESP + 0x20]
00404800  85f6                 TEST ESI,ESI
00404802  7e17                 JLE 0x0040481b
00404804  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00404808  56                   PUSH ESI
00404809  57                   PUSH EDI
0040480a  e8c1010000           CALL 0x004049d0
0040480f  8bf0                 MOV ESI,EAX
00404811  a1109b4000           MOV EAX,[0x00409b10]
00404816  83c408               ADD ESP,0x8
00404819  eb04                 JMP 0x0040481f
0040481b  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
0040481f  83f802               CMP EAX,0x2
00404822  751d                 JNZ 0x00404841
00404824  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00404828  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040482c  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00404830  50                   PUSH EAX
00404831  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404835  51                   PUSH ECX
00404836  56                   PUSH ESI
00404837  57                   PUSH EDI
00404838  52                   PUSH EDX
00404839  50                   PUSH EAX
0040483a  ffd3                 CALL EBX
0040483c  5f                   POP EDI
0040483d  5e                   POP ESI
0040483e  5d                   POP EBP
0040483f  5b                   POP EBX
00404840  c3                   RET
00404841  83f801               CMP EAX,0x1
00404844  0f85dd000000         JNZ 0x00404927
0040484a  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
0040484e  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
00404856  85ed                 TEST EBP,EBP
00404858  750c                 JNZ 0x00404866
0040485a  8b0d089b4000         MOV ECX,dword ptr [0x00409b08]
00404860  894c242c             MOV dword ptr [ESP + 0x2c],ECX
00404864  8be9                 MOV EBP,ECX
00404866  8b542430             MOV EDX,dword ptr [ESP + 0x30]
0040486a  6a00                 PUSH 0x0
0040486c  f7da                 NEG EDX
0040486e  1bd2                 SBB EDX,EDX
00404870  6a00                 PUSH 0x0
00404872  83e208               AND EDX,0x8
00404875  56                   PUSH ESI
00404876  42                   INC EDX
00404877  57                   PUSH EDI
00404878  52                   PUSH EDX
00404879  55                   PUSH EBP
0040487a  ff1540604000         CALL dword ptr [0x00406040]
00404880  8bf8                 MOV EDI,EAX
00404882  85ff                 TEST EDI,EDI
00404884  7505                 JNZ 0x0040488b
00404886  5f                   POP EDI
00404887  5e                   POP ESI
00404888  5d                   POP EBP
00404889  5b                   POP EBX
0040488a  c3                   RET
0040488b  8d043f               LEA EAX,[EDI + EDI*0x1]
0040488e  50                   PUSH EAX
0040488f  e85cfeffff           CALL 0x004046f0
00404894  8bd8                 MOV EBX,EAX
00404896  83c404               ADD ESP,0x4
00404899  85db                 TEST EBX,EBX
0040489b  7505                 JNZ 0x004048a2
0040489d  5f                   POP EDI
0040489e  5e                   POP ESI
0040489f  5d                   POP EBP
004048a0  5b                   POP EBX
004048a1  c3                   RET
004048a2  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
004048a6  57                   PUSH EDI
004048a7  53                   PUSH EBX
004048a8  56                   PUSH ESI
004048a9  51                   PUSH ECX
004048aa  6a01                 PUSH 0x1
004048ac  55                   PUSH EBP
004048ad  ff1540604000         CALL dword ptr [0x00406040]
004048b3  85c0                 TEST EAX,EAX
004048b5  0f84ed000000         JZ 0x004049a8
004048bb  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
004048bf  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004048c3  6a00                 PUSH 0x0
004048c5  6a00                 PUSH 0x0
004048c7  57                   PUSH EDI
004048c8  53                   PUSH EBX
004048c9  55                   PUSH EBP
004048ca  52                   PUSH EDX
004048cb  ff1588604000         CALL dword ptr [0x00406088]
004048d1  8bf0                 MOV ESI,EAX
004048d3  85f6                 TEST ESI,ESI
004048d5  0f84cd000000         JZ 0x004049a8
004048db  f7c500040000         TEST EBP,0x400
004048e1  7449                 JZ 0x0040492c
004048e3  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004048e7  85c0                 TEST EAX,EAX
004048e9  7424                 JZ 0x0040490f
004048eb  3bf0                 CMP ESI,EAX
004048ed  0f8fb5000000         JG 0x004049a8
004048f3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004048f7  50                   PUSH EAX
004048f8  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004048fc  50                   PUSH EAX
004048fd  57                   PUSH EDI
004048fe  53                   PUSH EBX
004048ff  55                   PUSH EBP
00404900  51                   PUSH ECX
00404901  ff1588604000         CALL dword ptr [0x00406088]
00404907  85c0                 TEST EAX,EAX
00404909  0f8499000000         JZ 0x004049a8
0040490f  53                   PUSH EBX
00404910  e83bcdffff           CALL 0x00401650
00404915  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00404919  83c404               ADD ESP,0x4
0040491c  52                   PUSH EDX
0040491d  e82ecdffff           CALL 0x00401650
00404922  83c404               ADD ESP,0x4
00404925  8bc6                 MOV EAX,ESI
00404927  5f                   POP EDI
00404928  5e                   POP ESI
00404929  5d                   POP EBP
0040492a  5b                   POP EBX
0040492b  c3                   RET
0040492c  8d1436               LEA EDX,[ESI + ESI*0x1]
0040492f  52                   PUSH EDX
00404930  e8bbfdffff           CALL 0x004046f0
00404935  83c404               ADD ESP,0x4
00404938  89442420             MOV dword ptr [ESP + 0x20],EAX
0040493c  85c0                 TEST EAX,EAX
0040493e  7468                 JZ 0x004049a8
00404940  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00404944  56                   PUSH ESI
00404945  50                   PUSH EAX
00404946  57                   PUSH EDI
00404947  53                   PUSH EBX
00404948  55                   PUSH EBP
00404949  51                   PUSH ECX
0040494a  ff1588604000         CALL dword ptr [0x00406088]
00404950  85c0                 TEST EAX,EAX
00404952  7454                 JZ 0x004049a8
00404954  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00404958  6a00                 PUSH 0x0
0040495a  85c0                 TEST EAX,EAX
0040495c  6a00                 PUSH 0x0
0040495e  7522                 JNZ 0x00404982
00404960  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00404964  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00404968  6a00                 PUSH 0x0
0040496a  6a00                 PUSH 0x0
0040496c  56                   PUSH ESI
0040496d  52                   PUSH EDX
0040496e  6820020000           PUSH 0x220
00404973  50                   PUSH EAX
00404974  ff1550604000         CALL dword ptr [0x00406050]
0040497a  8bf0                 MOV ESI,EAX
0040497c  85f6                 TEST ESI,ESI
0040497e  7428                 JZ 0x004049a8
00404980  eb8d                 JMP 0x0040490f
00404982  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
00404986  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040498a  50                   PUSH EAX
0040498b  8b442438             MOV EAX,dword ptr [ESP + 0x38]
0040498f  51                   PUSH ECX
00404990  56                   PUSH ESI
00404991  52                   PUSH EDX
00404992  6820020000           PUSH 0x220
00404997  50                   PUSH EAX
00404998  ff1550604000         CALL dword ptr [0x00406050]
0040499e  8bf0                 MOV ESI,EAX
004049a0  85f6                 TEST ESI,ESI
004049a2  0f8567ffffff         JNZ 0x0040490f
004049a8  53                   PUSH EBX
004049a9  e8a2ccffff           CALL 0x00401650
004049ae  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
004049b2  83c404               ADD ESP,0x4
004049b5  51                   PUSH ECX
004049b6  e895ccffff           CALL 0x00401650
004049bb  83c404               ADD ESP,0x4
004049be  5f                   POP EDI
004049bf  5e                   POP ESI
004049c0  5d                   POP EBP
004049c1  33c0                 XOR EAX,EAX
004049c3  5b                   POP EBX
004049c4  c3                   RET
; undefined 11 bytes at 004049c5

; ==== FUNCTION FUN_004049d0 entry=004049d0 sig=int __cdecl FUN_004049d0(char * param_1, int param_2)
004049d0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004049d4  56                   PUSH ESI
004049d5  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004049d9  85d2                 TEST EDX,EDX
004049db  57                   PUSH EDI
004049dc  8bc6                 MOV EAX,ESI
004049de  8d4aff               LEA ECX,[EDX + -0x1]
004049e1  740d                 JZ 0x004049f0
004049e3  803800               CMP byte ptr [EAX],0x0
004049e6  7408                 JZ 0x004049f0
004049e8  40                   INC EAX
004049e9  8bf9                 MOV EDI,ECX
004049eb  49                   DEC ECX
004049ec  85ff                 TEST EDI,EDI
004049ee  75f3                 JNZ 0x004049e3
004049f0  803800               CMP byte ptr [EAX],0x0
004049f3  7505                 JNZ 0x004049fa
004049f5  2bc6                 SUB EAX,ESI
004049f7  5f                   POP EDI
004049f8  5e                   POP ESI
004049f9  c3                   RET
004049fa  5f                   POP EDI
004049fb  5e                   POP ESI
004049fc  8bc2                 MOV EAX,EDX
004049fe  c3                   RET
; undefined 1 bytes at 004049ff

; ==== FUNCTION FUN_00404a00 entry=00404a00 sig=BOOL __cdecl FUN_00404a00(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
00404a00  51                   PUSH ECX
00404a01  a1189b4000           MOV EAX,[0x00409b18]
00404a06  53                   PUSH EBX
00404a07  55                   PUSH EBP
00404a08  56                   PUSH ESI
00404a09  8b3584604000         MOV ESI,dword ptr [0x00406084]
00404a0f  57                   PUSH EDI
00404a10  33ff                 XOR EDI,EDI
00404a12  3bc7                 CMP EAX,EDI
00404a14  7526                 JNZ 0x00404a3c
00404a16  8d442412             LEA EAX,[ESP + 0x12]
00404a1a  50                   PUSH EAX
00404a1b  6a01                 PUSH 0x1
00404a1d  68b8634000           PUSH 0x4063b8
00404a22  6a01                 PUSH 0x1
00404a24  ff159c604000         CALL dword ptr [0x0040609c]
00404a2a  85c0                 TEST EAX,EAX
00404a2c  0f84da000000         JZ 0x00404b0c
00404a32  b801000000           MOV EAX,0x1
00404a37  a3189b4000           MOV [0x00409b18],EAX
00404a3c  83f802               CMP EAX,0x2
00404a3f  752a                 JNZ 0x00404a6b
00404a41  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
00404a45  3bc7                 CMP EAX,EDI
00404a47  7505                 JNZ 0x00404a4e
00404a49  a1f89a4000           MOV EAX,[0x00409af8]
00404a4e  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00404a52  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00404a56  52                   PUSH EDX
00404a57  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00404a5b  51                   PUSH ECX
00404a5c  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00404a60  52                   PUSH EDX
00404a61  51                   PUSH ECX
00404a62  50                   PUSH EAX
00404a63  ffd6                 CALL ESI
00404a65  5f                   POP EDI
00404a66  5e                   POP ESI
00404a67  5d                   POP EBP
00404a68  5b                   POP EBX
00404a69  59                   POP ECX
00404a6a  c3                   RET
00404a6b  83f801               CMP EAX,0x1
00404a6e  0f8592000000         JNZ 0x00404b06
00404a74  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
00404a78  897c242c             MOV dword ptr [ESP + 0x2c],EDI
00404a7c  3bdf                 CMP EBX,EDI
00404a7e  7506                 JNZ 0x00404a86
00404a80  8b1d089b4000         MOV EBX,dword ptr [0x00409b08]
00404a86  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00404a8a  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
00404a8e  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00404a92  57                   PUSH EDI
00404a93  f7d8                 NEG EAX
00404a95  1bc0                 SBB EAX,EAX
00404a97  57                   PUSH EDI
00404a98  83e008               AND EAX,0x8
00404a9b  55                   PUSH EBP
00404a9c  40                   INC EAX
00404a9d  52                   PUSH EDX
00404a9e  50                   PUSH EAX
00404a9f  53                   PUSH EBX
00404aa0  ff1540604000         CALL dword ptr [0x00406040]
00404aa6  8bf0                 MOV ESI,EAX
00404aa8  85f6                 TEST ESI,ESI
00404aaa  744b                 JZ 0x00404af7
00404aac  56                   PUSH ESI
00404aad  6a02                 PUSH 0x2
00404aaf  e81c020000           CALL 0x00404cd0
00404ab4  8bf8                 MOV EDI,EAX
00404ab6  83c408               ADD ESP,0x8
00404ab9  85ff                 TEST EDI,EDI
00404abb  743a                 JZ 0x00404af7
00404abd  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00404ac1  56                   PUSH ESI
00404ac2  57                   PUSH EDI
00404ac3  55                   PUSH EBP
00404ac4  51                   PUSH ECX
00404ac5  6a01                 PUSH 0x1
00404ac7  53                   PUSH EBX
00404ac8  ff1540604000         CALL dword ptr [0x00406040]
00404ace  85c0                 TEST EAX,EAX
00404ad0  7425                 JZ 0x00404af7
00404ad2  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00404ad6  52                   PUSH EDX
00404ad7  50                   PUSH EAX
00404ad8  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00404adc  57                   PUSH EDI
00404add  50                   PUSH EAX
00404ade  ff159c604000         CALL dword ptr [0x0040609c]
00404ae4  57                   PUSH EDI
00404ae5  8bf0                 MOV ESI,EAX
00404ae7  e864cbffff           CALL 0x00401650
00404aec  83c404               ADD ESP,0x4
00404aef  8bc6                 MOV EAX,ESI
00404af1  5f                   POP EDI
00404af2  5e                   POP ESI
00404af3  5d                   POP EBP
00404af4  5b                   POP EBX
00404af5  59                   POP ECX
00404af6  c3                   RET
00404af7  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
00404afb  57                   PUSH EDI
00404afc  e84fcbffff           CALL 0x00401650
00404b01  83c404               ADD ESP,0x4
00404b04  8bc6                 MOV EAX,ESI
00404b06  5f                   POP EDI
00404b07  5e                   POP ESI
00404b08  5d                   POP EBP
00404b09  5b                   POP EBX
00404b0a  59                   POP ECX
00404b0b  c3                   RET
00404b0c  8d4c2412             LEA ECX,[ESP + 0x12]
00404b10  51                   PUSH ECX
00404b11  6a01                 PUSH 0x1
00404b13  68b4634000           PUSH 0x4063b4
00404b18  6a01                 PUSH 0x1
00404b1a  57                   PUSH EDI
00404b1b  ffd6                 CALL ESI
00404b1d  85c0                 TEST EAX,EAX
00404b1f  740f                 JZ 0x00404b30
00404b21  b802000000           MOV EAX,0x2
00404b26  a3189b4000           MOV [0x00409b18],EAX
00404b2b  e90cffffff           JMP 0x00404a3c
00404b30  5f                   POP EDI
00404b31  5e                   POP ESI
00404b32  5d                   POP EBP
00404b33  33c0                 XOR EAX,EAX
00404b35  5b                   POP EBX
00404b36  59                   POP ECX
00404b37  c3                   RET
; undefined 8 bytes at 00404b38

; ==== FUNCTION FUN_00404b40 entry=00404b40 sig=int __cdecl FUN_00404b40(undefined4 param_1, undefined4 param_2, undefined4 param_3)
00404b40  a11c9b4000           MOV EAX,[0x00409b1c]
00404b45  53                   PUSH EBX
00404b46  33db                 XOR EBX,EBX
00404b48  56                   PUSH ESI
00404b49  85c0                 TEST EAX,EAX
00404b4b  57                   PUSH EDI
00404b4c  7542                 JNZ 0x00404b90
00404b4e  68ec634000           PUSH 0x4063ec
00404b53  ff15a4604000         CALL dword ptr [0x004060a4]
00404b59  8bf0                 MOV ESI,EAX
00404b5b  85f6                 TEST ESI,ESI
00404b5d  746a                 JZ 0x00404bc9
00404b5f  8b3da0604000         MOV EDI,dword ptr [0x004060a0]
00404b65  68e0634000           PUSH 0x4063e0
00404b6a  56                   PUSH ESI
00404b6b  ffd7                 CALL EDI
00404b6d  85c0                 TEST EAX,EAX
00404b6f  a31c9b4000           MOV [0x00409b1c],EAX
00404b74  7453                 JZ 0x00404bc9
00404b76  68d0634000           PUSH 0x4063d0
00404b7b  56                   PUSH ESI
00404b7c  ffd7                 CALL EDI
00404b7e  68bc634000           PUSH 0x4063bc
00404b83  56                   PUSH ESI
00404b84  a3209b4000           MOV [0x00409b20],EAX
00404b89  ffd7                 CALL EDI
00404b8b  a3249b4000           MOV [0x00409b24],EAX
00404b90  a1209b4000           MOV EAX,[0x00409b20]
00404b95  85c0                 TEST EAX,EAX
00404b97  7404                 JZ 0x00404b9d
00404b99  ffd0                 CALL EAX
00404b9b  8bd8                 MOV EBX,EAX
00404b9d  85db                 TEST EBX,EBX
00404b9f  740e                 JZ 0x00404baf
00404ba1  a1249b4000           MOV EAX,[0x00409b24]
00404ba6  85c0                 TEST EAX,EAX
00404ba8  7405                 JZ 0x00404baf
00404baa  53                   PUSH EBX
00404bab  ffd0                 CALL EAX
00404bad  8bd8                 MOV EBX,EAX
00404baf  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404bb3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00404bb7  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00404bbb  50                   PUSH EAX
00404bbc  51                   PUSH ECX
00404bbd  52                   PUSH EDX
00404bbe  53                   PUSH EBX
00404bbf  ff151c9b4000         CALL dword ptr [0x00409b1c]
00404bc5  5f                   POP EDI
00404bc6  5e                   POP ESI
00404bc7  5b                   POP EBX
00404bc8  c3                   RET
00404bc9  5f                   POP EDI
00404bca  5e                   POP ESI
00404bcb  33c0                 XOR EAX,EAX
00404bcd  5b                   POP EBX
00404bce  c3                   RET
; undefined 1 bytes at 00404bcf

; ==== FUNCTION _strncpy entry=00404bd0 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00404bd0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00404bd4  57                   PUSH EDI
00404bd5  85c9                 TEST ECX,ECX
00404bd7  747a                 JZ 0x00404c53
00404bd9  56                   PUSH ESI
00404bda  53                   PUSH EBX
00404bdb  8bd9                 MOV EBX,ECX
00404bdd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00404be1  f7c603000000         TEST ESI,0x3
00404be7  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00404beb  7507                 JNZ 0x00404bf4
00404bed  c1e902               SHR ECX,0x2
00404bf0  756f                 JNZ 0x00404c61
00404bf2  eb21                 JMP 0x00404c15
00404bf4  8a06                 MOV AL,byte ptr [ESI]
00404bf6  46                   INC ESI
00404bf7  8807                 MOV byte ptr [EDI],AL
00404bf9  47                   INC EDI
00404bfa  49                   DEC ECX
00404bfb  7425                 JZ 0x00404c22
00404bfd  84c0                 TEST AL,AL
00404bff  7429                 JZ 0x00404c2a
00404c01  f7c603000000         TEST ESI,0x3
00404c07  75eb                 JNZ 0x00404bf4
00404c09  8bd9                 MOV EBX,ECX
00404c0b  c1e902               SHR ECX,0x2
00404c0e  7551                 JNZ 0x00404c61
00404c10  83e303               AND EBX,0x3
00404c13  740d                 JZ 0x00404c22
00404c15  8a06                 MOV AL,byte ptr [ESI]
00404c17  46                   INC ESI
00404c18  8807                 MOV byte ptr [EDI],AL
00404c1a  47                   INC EDI
00404c1b  84c0                 TEST AL,AL
00404c1d  742f                 JZ 0x00404c4e
00404c1f  4b                   DEC EBX
00404c20  75f3                 JNZ 0x00404c15
00404c22  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404c26  5b                   POP EBX
00404c27  5e                   POP ESI
00404c28  5f                   POP EDI
00404c29  c3                   RET
00404c2a  f7c703000000         TEST EDI,0x3
00404c30  7412                 JZ 0x00404c44
00404c32  8807                 MOV byte ptr [EDI],AL
00404c34  47                   INC EDI
00404c35  49                   DEC ECX
00404c36  0f848a000000         JZ 0x00404cc6
00404c3c  f7c703000000         TEST EDI,0x3
00404c42  75ee                 JNZ 0x00404c32
00404c44  8bd9                 MOV EBX,ECX
00404c46  c1e902               SHR ECX,0x2
00404c49  756c                 JNZ 0x00404cb7
00404c4b  8807                 MOV byte ptr [EDI],AL
00404c4d  47                   INC EDI
00404c4e  4b                   DEC EBX
00404c4f  75fa                 JNZ 0x00404c4b
00404c51  5b                   POP EBX
00404c52  5e                   POP ESI
00404c53  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404c57  5f                   POP EDI
00404c58  c3                   RET
00404c59  8917                 MOV dword ptr [EDI],EDX
00404c5b  83c704               ADD EDI,0x4
00404c5e  49                   DEC ECX
00404c5f  74af                 JZ 0x00404c10
00404c61  bafffefe7e           MOV EDX,0x7efefeff
00404c66  8b06                 MOV EAX,dword ptr [ESI]
00404c68  03d0                 ADD EDX,EAX
00404c6a  83f0ff               XOR EAX,0xffffffff
00404c6d  33c2                 XOR EAX,EDX
00404c6f  8b16                 MOV EDX,dword ptr [ESI]
00404c71  83c604               ADD ESI,0x4
00404c74  a900010181           TEST EAX,0x81010100
00404c79  74de                 JZ 0x00404c59
00404c7b  84d2                 TEST DL,DL
00404c7d  742c                 JZ 0x00404cab
00404c7f  84f6                 TEST DH,DH
00404c81  741e                 JZ 0x00404ca1
00404c83  f7c20000ff00         TEST EDX,0xff0000
00404c89  740c                 JZ 0x00404c97
00404c8b  f7c2000000ff         TEST EDX,0xff000000
00404c91  75c6                 JNZ 0x00404c59
00404c93  8917                 MOV dword ptr [EDI],EDX
00404c95  eb18                 JMP 0x00404caf
00404c97  81e2ffff0000         AND EDX,0xffff
00404c9d  8917                 MOV dword ptr [EDI],EDX
00404c9f  eb0e                 JMP 0x00404caf
00404ca1  81e2ff000000         AND EDX,0xff
00404ca7  8917                 MOV dword ptr [EDI],EDX
00404ca9  eb04                 JMP 0x00404caf
00404cab  33d2                 XOR EDX,EDX
00404cad  8917                 MOV dword ptr [EDI],EDX
00404caf  83c704               ADD EDI,0x4
00404cb2  33c0                 XOR EAX,EAX
00404cb4  49                   DEC ECX
00404cb5  740a                 JZ 0x00404cc1
00404cb7  33c0                 XOR EAX,EAX
00404cb9  8907                 MOV dword ptr [EDI],EAX
00404cbb  83c704               ADD EDI,0x4
00404cbe  49                   DEC ECX
00404cbf  75f8                 JNZ 0x00404cb9
00404cc1  83e303               AND EBX,0x3
00404cc4  7585                 JNZ 0x00404c4b
00404cc6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404cca  5b                   POP EBX
00404ccb  5e                   POP ESI
00404ccc  5f                   POP EDI
00404ccd  c3                   RET
; undefined 2 bytes at 00404cce

; ==== FUNCTION FUN_00404cd0 entry=00404cd0 sig=int * __cdecl FUN_00404cd0(int param_1, int param_2)
00404cd0  53                   PUSH EBX
00404cd1  55                   PUSH EBP
00404cd2  56                   PUSH ESI
00404cd3  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00404cd7  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
00404cdc  83fee0               CMP ESI,-0x20
00404cdf  57                   PUSH EDI
00404ce0  7711                 JA 0x00404cf3
00404ce2  85f6                 TEST ESI,ESI
00404ce4  7608                 JBE 0x00404cee
00404ce6  83c60f               ADD ESI,0xf
00404ce9  83e6f0               AND ESI,0xfffffff0
00404cec  eb05                 JMP 0x00404cf3
00404cee  be10000000           MOV ESI,0x10
00404cf3  8b1d58604000         MOV EBX,dword ptr [0x00406058]
00404cf9  33d2                 XOR EDX,EDX
00404cfb  83fee0               CMP ESI,-0x20
00404cfe  7742                 JA 0x00404d42
00404d00  3b3564934000         CMP ESI,dword ptr [0x00409364]
00404d06  7728                 JA 0x00404d30
00404d08  8bc6                 MOV EAX,ESI
00404d0a  c1e804               SHR EAX,0x4
00404d0d  50                   PUSH EAX
00404d0e  e8bdedffff           CALL 0x00403ad0
00404d13  8bd0                 MOV EDX,EAX
00404d15  83c404               ADD ESP,0x4
00404d18  85d2                 TEST EDX,EDX
00404d1a  7418                 JZ 0x00404d34
00404d1c  8bce                 MOV ECX,ESI
00404d1e  33c0                 XOR EAX,EAX
00404d20  8be9                 MOV EBP,ECX
00404d22  8bfa                 MOV EDI,EDX
00404d24  c1e902               SHR ECX,0x2
00404d27  f3ab                 STOSD.REP ES:EDI
00404d29  8bcd                 MOV ECX,EBP
00404d2b  83e103               AND ECX,0x3
00404d2e  f3aa                 STOSB.REP ES:EDI
00404d30  85d2                 TEST EDX,EDX
00404d32  752d                 JNZ 0x00404d61
00404d34  8b0d44ab4000         MOV ECX,dword ptr [0x0040ab44]
00404d3a  56                   PUSH ESI
00404d3b  6a08                 PUSH 0x8
00404d3d  51                   PUSH ECX
00404d3e  ffd3                 CALL EBX
00404d40  8bd0                 MOV EDX,EAX
00404d42  85d2                 TEST EDX,EDX
00404d44  751b                 JNZ 0x00404d61
00404d46  a12c9b4000           MOV EAX,[0x00409b2c]
00404d4b  85c0                 TEST EAX,EAX
00404d4d  7412                 JZ 0x00404d61
00404d4f  56                   PUSH ESI
00404d50  e80b020000           CALL 0x00404f60
00404d55  83c404               ADD ESP,0x4
00404d58  85c0                 TEST EAX,EAX
00404d5a  759d                 JNZ 0x00404cf9
00404d5c  5f                   POP EDI
00404d5d  5e                   POP ESI
00404d5e  5d                   POP EBP
00404d5f  5b                   POP EBX
00404d60  c3                   RET
00404d61  5f                   POP EDI
00404d62  5e                   POP ESI
00404d63  5d                   POP EBP
00404d64  8bc2                 MOV EAX,EDX
00404d66  5b                   POP EBX
00404d67  c3                   RET
; undefined 120 bytes at 00404d68

; ==== FUNCTION FUN_00404de0 entry=00404de0 sig=int __stdcall FUN_00404de0(void)
00404de0  b804100000           MOV EAX,0x1004
00404de5  e856050000           CALL 0x00405340
00404dea  a160ac4000           MOV EAX,[0x0040ac60]
00404def  53                   PUSH EBX
00404df0  8b9c240c100000       MOV EBX,dword ptr [ESP + 0x100c]
00404df7  55                   PUSH EBP
00404df8  33ed                 XOR EBP,EBP
00404dfa  56                   PUSH ESI
00404dfb  3bd8                 CMP EBX,EAX
00404dfd  57                   PUSH EDI
00404dfe  0f833e010000         JNC 0x00404f42
00404e04  8bc3                 MOV EAX,EBX
00404e06  8bcb                 MOV ECX,EBX
00404e08  c1f805               SAR EAX,0x5
00404e0b  83e11f               AND ECX,0x1f
00404e0e  8b148560ab4000       MOV EDX,dword ptr [EAX*0x4 + 0x40ab60]
00404e15  f644ca0401           TEST byte ptr [EDX + ECX*0x8 + 0x4],0x1
00404e1a  0f8422010000         JZ 0x00404f42
00404e20  6a01                 PUSH 0x1
00404e22  55                   PUSH EBP
00404e23  53                   PUSH EBX
00404e24  e8c7d2ffff           CALL 0x004020f0
00404e29  8bf8                 MOV EDI,EAX
00404e2b  83c40c               ADD ESP,0xc
00404e2e  83ffff               CMP EDI,-0x1
00404e31  897c2410             MOV dword ptr [ESP + 0x10],EDI
00404e35  0f8411010000         JZ 0x00404f4c
00404e3b  6a02                 PUSH 0x2
00404e3d  55                   PUSH EBP
00404e3e  53                   PUSH EBX
00404e3f  e8acd2ffff           CALL 0x004020f0
00404e44  83c40c               ADD ESP,0xc
00404e47  83f8ff               CMP EAX,-0x1
00404e4a  0f84fc000000         JZ 0x00404f4c
00404e50  8b8c241c100000       MOV ECX,dword ptr [ESP + 0x101c]
00404e57  8bf1                 MOV ESI,ECX
00404e59  2bf0                 SUB ESI,EAX
00404e5b  85f6                 TEST ESI,ESI
00404e5d  0f8e85000000         JLE 0x00404ee8
00404e63  b900040000           MOV ECX,0x400
00404e68  33c0                 XOR EAX,EAX
00404e6a  8d7c2414             LEA EDI,[ESP + 0x14]
00404e6e  6800800000           PUSH 0x8000
00404e73  f3ab                 STOSD.REP ES:EDI
00404e75  53                   PUSH EBX
00404e76  e845040000           CALL 0x004052c0
00404e7b  83c408               ADD ESP,0x8
00404e7e  8bf8                 MOV EDI,EAX
00404e80  81fe00100000         CMP ESI,0x1000
00404e86  b800100000           MOV EAX,0x1000
00404e8b  7d02                 JGE 0x00404e8f
00404e8d  8bc6                 MOV EAX,ESI
00404e8f  50                   PUSH EAX
00404e90  8d442418             LEA EAX,[ESP + 0x18]
00404e94  50                   PUSH EAX
00404e95  53                   PUSH EBX
00404e96  e8a5cbffff           CALL 0x00401a40
00404e9b  83c40c               ADD ESP,0xc
00404e9e  83f8ff               CMP EAX,-0x1
00404ea1  7408                 JZ 0x00404eab
00404ea3  2bf0                 SUB ESI,EAX
00404ea5  85f6                 TEST ESI,ESI
00404ea7  7e18                 JLE 0x00404ec1
00404ea9  ebd5                 JMP 0x00404e80
00404eab  833d6097400005       CMP dword ptr [0x00409760],0x5
00404eb2  750a                 JNZ 0x00404ebe
00404eb4  c7055c9740000d000000 MOV dword ptr [0x0040975c],0xd
00404ebe  83cdff               OR EBP,0xffffffff
00404ec1  57                   PUSH EDI
00404ec2  53                   PUSH EBX
00404ec3  e8f8030000           CALL 0x004052c0
00404ec8  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00404ecc  83c408               ADD ESP,0x8
00404ecf  6a00                 PUSH 0x0
00404ed1  57                   PUSH EDI
00404ed2  53                   PUSH EBX
00404ed3  e818d2ffff           CALL 0x004020f0
00404ed8  83c40c               ADD ESP,0xc
00404edb  8bc5                 MOV EAX,EBP
00404edd  5f                   POP EDI
00404ede  5e                   POP ESI
00404edf  5d                   POP EBP
00404ee0  5b                   POP EBX
00404ee1  81c404100000         ADD ESP,0x1004
00404ee7  c3                   RET
00404ee8  7d3f                 JGE 0x00404f29
00404eea  6a00                 PUSH 0x0
00404eec  51                   PUSH ECX
00404eed  53                   PUSH EBX
00404eee  e8fdd1ffff           CALL 0x004020f0
00404ef3  83c40c               ADD ESP,0xc
00404ef6  53                   PUSH EBX
00404ef7  e814f2ffff           CALL 0x00404110
00404efc  83c404               ADD ESP,0x4
00404eff  50                   PUSH EAX
00404f00  ff1598604000         CALL dword ptr [0x00406098]
00404f06  8be8                 MOV EBP,EAX
00404f08  f7dd                 NEG EBP
00404f0a  1bed                 SBB EBP,EBP
00404f0c  f7dd                 NEG EBP
00404f0e  4d                   DEC EBP
00404f0f  83fdff               CMP EBP,-0x1
00404f12  7515                 JNZ 0x00404f29
00404f14  c7055c9740000d000000 MOV dword ptr [0x0040975c],0xd
00404f1e  ff1518604000         CALL dword ptr [0x00406018]
00404f24  a360974000           MOV [0x00409760],EAX
00404f29  6a00                 PUSH 0x0
00404f2b  57                   PUSH EDI
00404f2c  53                   PUSH EBX
00404f2d  e8bed1ffff           CALL 0x004020f0
00404f32  83c40c               ADD ESP,0xc
00404f35  8bc5                 MOV EAX,EBP
00404f37  5f                   POP EDI
00404f38  5e                   POP ESI
00404f39  5d                   POP EBP
00404f3a  5b                   POP EBX
00404f3b  81c404100000         ADD ESP,0x1004
00404f41  c3                   RET
00404f42  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
00404f4c  5f                   POP EDI
00404f4d  5e                   POP ESI
00404f4e  5d                   POP EBP
00404f4f  83c8ff               OR EAX,0xffffffff
00404f52  5b                   POP EBX
00404f53  81c404100000         ADD ESP,0x1004
00404f59  c3                   RET
; undefined 6 bytes at 00404f5a

; ==== FUNCTION FUN_00404f60 entry=00404f60 sig=undefined4 __cdecl FUN_00404f60(undefined4 param_1)
00404f60  a1309b4000           MOV EAX,[0x00409b30]
00404f65  85c0                 TEST EAX,EAX
00404f67  7414                 JZ 0x00404f7d
00404f69  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404f6d  51                   PUSH ECX
00404f6e  ffd0                 CALL EAX
00404f70  83c404               ADD ESP,0x4
00404f73  85c0                 TEST EAX,EAX
00404f75  7406                 JZ 0x00404f7d
00404f77  b801000000           MOV EAX,0x1
00404f7c  c3                   RET
00404f7d  33c0                 XOR EAX,EAX
00404f7f  c3                   RET

; ==== FUNCTION FUN_00404f80 entry=00404f80 sig=undefined4 * __cdecl FUN_00404f80(undefined4 * param_1, undefined4 * param_2, uint param_3)
00404f80  55                   PUSH EBP
00404f81  8bec                 MOV EBP,ESP
00404f83  57                   PUSH EDI
00404f84  56                   PUSH ESI
00404f85  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00404f88  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00404f8b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00404f8e  8bc1                 MOV EAX,ECX
00404f90  8bd1                 MOV EDX,ECX
00404f92  03c6                 ADD EAX,ESI
00404f94  3bfe                 CMP EDI,ESI
00404f96  7608                 JBE 0x00404fa0
00404f98  3bf8                 CMP EDI,EAX
00404f9a  0f8278010000         JC 0x00405118
00404fa0  f7c703000000         TEST EDI,0x3
00404fa6  7514                 JNZ 0x00404fbc
00404fa8  c1e902               SHR ECX,0x2
00404fab  83e203               AND EDX,0x3
00404fae  83f908               CMP ECX,0x8
00404fb1  7229                 JC 0x00404fdc
00404fb3  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00404fb5::switchD:
00404fb5  ff2495c8504000       JMP dword ptr [EDX*0x4 + 0x4050c8]
00404fbc  8bc7                 MOV EAX,EDI
00404fbe  ba03000000           MOV EDX,0x3
00404fc3  83e904               SUB ECX,0x4
00404fc6  720c                 JC 0x00404fd4
switchD_00404fd4::default:
00404fc8  83e003               AND EAX,0x3
00404fcb  03c8                 ADD ECX,EAX
switchD_00404fcd::switchD:
00404fcd  ff2485e04f4000       JMP dword ptr [EAX*0x4 + 0x404fe0]
switchD_00404fd4::switchD:
00404fd4  ff248dd8504000       JMP dword ptr [ECX*0x4 + 0x4050d8]
; undefined 1 bytes at 00404fdb
switchD_00404fdc::switchD:
00404fdc  ff248d5c504000       JMP dword ptr [ECX*0x4 + 0x40505c]
; undefined 1 bytes at 00404fe3
switchD_00404fcd::switchdataD_00404fe4:
00404fe4  addr 00404ff0
00404fe8  addr 0040501c
00404fec  addr 00405040
switchD_00404fcd::caseD_1:
00404ff0  23d1                 AND EDX,ECX
00404ff2  8a06                 MOV AL,byte ptr [ESI]
00404ff4  8807                 MOV byte ptr [EDI],AL
00404ff6  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404ff9  884701               MOV byte ptr [EDI + 0x1],AL
00404ffc  8a4602               MOV AL,byte ptr [ESI + 0x2]
00404fff  c1e902               SHR ECX,0x2
00405002  884702               MOV byte ptr [EDI + 0x2],AL
00405005  83c603               ADD ESI,0x3
00405008  83c703               ADD EDI,0x3
0040500b  83f908               CMP ECX,0x8
0040500e  72cc                 JC 0x00404fdc
00405010  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405012::switchD:
00405012  ff2495c8504000       JMP dword ptr [EDX*0x4 + 0x4050c8]
; undefined 3 bytes at 00405019
switchD_00404fcd::caseD_2:
0040501c  23d1                 AND EDX,ECX
0040501e  8a06                 MOV AL,byte ptr [ESI]
00405020  8807                 MOV byte ptr [EDI],AL
00405022  8a4601               MOV AL,byte ptr [ESI + 0x1]
00405025  c1e902               SHR ECX,0x2
00405028  884701               MOV byte ptr [EDI + 0x1],AL
0040502b  83c602               ADD ESI,0x2
0040502e  83c702               ADD EDI,0x2
00405031  83f908               CMP ECX,0x8
00405034  72a6                 JC 0x00404fdc
00405036  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405038::switchD:
00405038  ff2495c8504000       JMP dword ptr [EDX*0x4 + 0x4050c8]
; undefined 1 bytes at 0040503f
switchD_00404fcd::caseD_3:
00405040  23d1                 AND EDX,ECX
00405042  8a06                 MOV AL,byte ptr [ESI]
00405044  8807                 MOV byte ptr [EDI],AL
00405046  46                   INC ESI
00405047  c1e902               SHR ECX,0x2
0040504a  47                   INC EDI
0040504b  83f908               CMP ECX,0x8
0040504e  728c                 JC 0x00404fdc
00405050  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405052::switchD:
00405052  ff2495c8504000       JMP dword ptr [EDX*0x4 + 0x4050c8]
; undefined 3 bytes at 00405059
switchD_00404fdc::switchdataD_0040505c:
0040505c  addr 004050bf
00405060  addr 004050ac
00405064  addr 004050a4
00405068  addr 0040509c
0040506c  addr 00405094
00405070  addr 0040508c
00405074  addr 00405084
00405078  addr 0040507c
switchD_00404fdc::caseD_7:
0040507c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00405080  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_00404fdc::caseD_6:
00405084  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00405088  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_00404fdc::caseD_5:
0040508c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
00405090  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_00404fdc::caseD_4:
00405094  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
00405098  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_00404fdc::caseD_3:
0040509c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
004050a0  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_00404fdc::caseD_2:
004050a4  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
004050a8  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_00404fdc::caseD_1:
004050ac  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
004050b0  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
004050b4  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004050bb  03f0                 ADD ESI,EAX
004050bd  03f8                 ADD EDI,EAX
switchD_00404fdc::caseD_0:
004050bf  ff2495c8504000       JMP dword ptr [EDX*0x4 + 0x4050c8]
; undefined 2 bytes at 004050c6
switchD_00404fb5::switchdataD_004050c8:
004050c8  addr 004050d8
004050cc  addr 004050e0
004050d0  addr 004050ec
004050d4  addr 00405100
switchD_00404fb5::caseD_0:
004050d8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004050db  5e                   POP ESI
004050dc  5f                   POP EDI
004050dd  c9                   LEAVE
004050de  c3                   RET
; undefined 1 bytes at 004050df
switchD_00404fb5::caseD_1:
004050e0  8a06                 MOV AL,byte ptr [ESI]
004050e2  8807                 MOV byte ptr [EDI],AL
004050e4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004050e7  5e                   POP ESI
004050e8  5f                   POP EDI
004050e9  c9                   LEAVE
004050ea  c3                   RET
; undefined 1 bytes at 004050eb
switchD_00404fb5::caseD_2:
004050ec  8a06                 MOV AL,byte ptr [ESI]
004050ee  8807                 MOV byte ptr [EDI],AL
004050f0  8a4601               MOV AL,byte ptr [ESI + 0x1]
004050f3  884701               MOV byte ptr [EDI + 0x1],AL
004050f6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004050f9  5e                   POP ESI
004050fa  5f                   POP EDI
004050fb  c9                   LEAVE
004050fc  c3                   RET
; undefined 3 bytes at 004050fd
switchD_00404fb5::caseD_3:
00405100  8a06                 MOV AL,byte ptr [ESI]
00405102  8807                 MOV byte ptr [EDI],AL
00405104  8a4601               MOV AL,byte ptr [ESI + 0x1]
00405107  884701               MOV byte ptr [EDI + 0x1],AL
0040510a  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040510d  884702               MOV byte ptr [EDI + 0x2],AL
00405110  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405113  5e                   POP ESI
00405114  5f                   POP EDI
00405115  c9                   LEAVE
00405116  c3                   RET
; undefined 1 bytes at 00405117
00405118  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040511c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00405120  f7c703000000         TEST EDI,0x3
00405126  7524                 JNZ 0x0040514c
00405128  c1e902               SHR ECX,0x2
0040512b  83e203               AND EDX,0x3
0040512e  83f908               CMP ECX,0x8
00405131  720d                 JC 0x00405140
00405133  fd                   STD
00405134  f3a5                 MOVSD.REP ES:EDI,ESI
00405136  fc                   CLD
switchD_00405137::switchD:
00405137  ff249560524000       JMP dword ptr [EDX*0x4 + 0x405260]
; undefined 2 bytes at 0040513e
00405140  f7d9                 NEG ECX
switchD_00405142::switchD:
00405142  ff248d10524000       JMP dword ptr [ECX*0x4 + 0x405210]
; undefined 3 bytes at 00405149
0040514c  8bc7                 MOV EAX,EDI
0040514e  ba03000000           MOV EDX,0x3
00405153  83f904               CMP ECX,0x4
00405156  720c                 JC 0x00405164
switchD_00405164::default:
00405158  83e003               AND EAX,0x3
0040515b  2bc8                 SUB ECX,EAX
switchD_0040515d::switchD:
0040515d  ff248568514000       JMP dword ptr [EAX*0x4 + 0x405168]
switchD_00405164::switchD:
00405164  ff248d60524000       JMP dword ptr [ECX*0x4 + 0x405260]
; undefined 1 bytes at 0040516b
switchD_0040515d::switchdataD_0040516c:
0040516c  addr 00405178
00405170  addr 00405198
00405174  addr 004051c0
switchD_0040515d::caseD_1:
00405178  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040517b  23d1                 AND EDX,ECX
0040517d  884703               MOV byte ptr [EDI + 0x3],AL
00405180  4e                   DEC ESI
00405181  c1e902               SHR ECX,0x2
00405184  4f                   DEC EDI
00405185  83f908               CMP ECX,0x8
00405188  72b6                 JC 0x00405140
0040518a  fd                   STD
0040518b  f3a5                 MOVSD.REP ES:EDI,ESI
0040518d  fc                   CLD
switchD_0040518e::switchD:
0040518e  ff249560524000       JMP dword ptr [EDX*0x4 + 0x405260]
; undefined 3 bytes at 00405195
switchD_0040515d::caseD_2:
00405198  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040519b  23d1                 AND EDX,ECX
0040519d  884703               MOV byte ptr [EDI + 0x3],AL
004051a0  8a4602               MOV AL,byte ptr [ESI + 0x2]
004051a3  c1e902               SHR ECX,0x2
004051a6  884702               MOV byte ptr [EDI + 0x2],AL
004051a9  83ee02               SUB ESI,0x2
004051ac  83ef02               SUB EDI,0x2
004051af  83f908               CMP ECX,0x8
004051b2  728c                 JC 0x00405140
004051b4  fd                   STD
004051b5  f3a5                 MOVSD.REP ES:EDI,ESI
004051b7  fc                   CLD
switchD_004051b8::switchD:
004051b8  ff249560524000       JMP dword ptr [EDX*0x4 + 0x405260]
; undefined 1 bytes at 004051bf
switchD_0040515d::caseD_3:
004051c0  8a4603               MOV AL,byte ptr [ESI + 0x3]
004051c3  23d1                 AND EDX,ECX
004051c5  884703               MOV byte ptr [EDI + 0x3],AL
004051c8  8a4602               MOV AL,byte ptr [ESI + 0x2]
004051cb  884702               MOV byte ptr [EDI + 0x2],AL
004051ce  8a4601               MOV AL,byte ptr [ESI + 0x1]
004051d1  c1e902               SHR ECX,0x2
004051d4  884701               MOV byte ptr [EDI + 0x1],AL
004051d7  83ee03               SUB ESI,0x3
004051da  83ef03               SUB EDI,0x3
004051dd  83f908               CMP ECX,0x8
004051e0  0f825affffff         JC 0x00405140
004051e6  fd                   STD
004051e7  f3a5                 MOVSD.REP ES:EDI,ESI
004051e9  fc                   CLD
switchD_004051ea::switchD:
004051ea  ff249560524000       JMP dword ptr [EDX*0x4 + 0x405260]
; undefined 3 bytes at 004051f1
switchD_00405142::switchdataD_004051f4:
004051f4  addr 00405214
004051f8  addr 0040521c
004051fc  addr 00405224
00405200  addr 0040522c
00405204  addr 00405234
00405208  addr 0040523c
0040520c  addr 00405244
00405210  addr 00405257
switchD_00405142::caseD_7:
00405214  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
00405218  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00405142::caseD_6:
0040521c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00405220  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00405142::caseD_5:
00405224  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00405228  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00405142::caseD_4:
0040522c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00405230  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00405142::caseD_3:
00405234  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00405238  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00405142::caseD_2:
0040523c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00405240  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00405142::caseD_1:
00405244  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00405248  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040524c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00405253  03f0                 ADD ESI,EAX
00405255  03f8                 ADD EDI,EAX
switchD_00405142::caseD_0:
00405257  ff249560524000       JMP dword ptr [EDX*0x4 + 0x405260]
; undefined 2 bytes at 0040525e
switchD_00405137::switchdataD_00405260:
00405260  addr 00405270
00405264  addr 00405278
00405268  addr 00405288
0040526c  addr 0040529c
switchD_00405137::caseD_0:
00405270  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405273  5e                   POP ESI
00405274  5f                   POP EDI
00405275  c9                   LEAVE
00405276  c3                   RET
; undefined 1 bytes at 00405277
switchD_00405137::caseD_1:
00405278  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040527b  884703               MOV byte ptr [EDI + 0x3],AL
0040527e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405281  5e                   POP ESI
00405282  5f                   POP EDI
00405283  c9                   LEAVE
00405284  c3                   RET
; undefined 3 bytes at 00405285
switchD_00405137::caseD_2:
00405288  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040528b  884703               MOV byte ptr [EDI + 0x3],AL
0040528e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405291  884702               MOV byte ptr [EDI + 0x2],AL
00405294  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405297  5e                   POP ESI
00405298  5f                   POP EDI
00405299  c9                   LEAVE
0040529a  c3                   RET
; undefined 1 bytes at 0040529b
switchD_00405137::caseD_3:
0040529c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040529f  884703               MOV byte ptr [EDI + 0x3],AL
004052a2  8a4602               MOV AL,byte ptr [ESI + 0x2]
004052a5  884702               MOV byte ptr [EDI + 0x2],AL
004052a8  8a4601               MOV AL,byte ptr [ESI + 0x1]
004052ab  884701               MOV byte ptr [EDI + 0x1],AL
004052ae  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004052b1  5e                   POP ESI
004052b2  5f                   POP EDI
004052b3  c9                   LEAVE
004052b4  c3                   RET
; undefined 11 bytes at 004052b5

; ==== FUNCTION FUN_004052c0 entry=004052c0 sig=int __cdecl FUN_004052c0(uint param_1, int param_2)
004052c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004052c4  8b0d60ac4000         MOV ECX,dword ptr [0x0040ac60]
004052ca  3bc1                 CMP EAX,ECX
004052cc  56                   PUSH ESI
004052cd  7360                 JNC 0x0040532f
004052cf  8bc8                 MOV ECX,EAX
004052d1  83e01f               AND EAX,0x1f
004052d4  c1f905               SAR ECX,0x5
004052d7  8b148d60ab4000       MOV EDX,dword ptr [ECX*0x4 + 0x40ab60]
004052de  8a4cc204             MOV CL,byte ptr [EDX + EAX*0x8 + 0x4]
004052e2  f6c101               TEST CL,0x1
004052e5  8d54c204             LEA EDX,[EDX + EAX*0x8 + 0x4]
004052e9  7444                 JZ 0x0040532f
004052eb  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004052ef  8ac1                 MOV AL,CL
004052f1  2580000000           AND EAX,0x80
004052f6  81fe00800000         CMP ESI,0x8000
004052fc  7505                 JNZ 0x00405303
004052fe  80e17f               AND CL,0x7f
00405301  eb0b                 JMP 0x0040530e
00405303  81fe00400000         CMP ESI,0x4000
00405309  7515                 JNZ 0x00405320
0040530b  80c980               OR CL,0x80
0040530e  f7d8                 NEG EAX
00405310  1bc0                 SBB EAX,EAX
00405312  880a                 MOV byte ptr [EDX],CL
00405314  2500c0ffff           AND EAX,0xffffc000
00405319  0500800000           ADD EAX,0x8000
0040531e  5e                   POP ESI
0040531f  c3                   RET
00405320  c7055c97400016000000 MOV dword ptr [0x0040975c],0x16
0040532a  83c8ff               OR EAX,0xffffffff
0040532d  5e                   POP ESI
0040532e  c3                   RET
0040532f  c7055c97400009000000 MOV dword ptr [0x0040975c],0x9
00405339  83c8ff               OR EAX,0xffffffff
0040533c  5e                   POP ESI
0040533d  c3                   RET
; undefined 2 bytes at 0040533e

; ==== FUNCTION FUN_00405340 entry=00405340 sig=undefined __stdcall FUN_00405340(void)
00405340  51                   PUSH ECX
00405341  3d00100000           CMP EAX,0x1000
00405346  8d4c2408             LEA ECX,[ESP + 0x8]
0040534a  7214                 JC 0x00405360
0040534c  81e900100000         SUB ECX,0x1000
00405352  2d00100000           SUB EAX,0x1000
00405357  8501                 TEST dword ptr [ECX],EAX
00405359  3d00100000           CMP EAX,0x1000
0040535e  73ec                 JNC 0x0040534c
00405360  2bc8                 SUB ECX,EAX
00405362  8bc4                 MOV EAX,ESP
00405364  8501                 TEST dword ptr [ECX],EAX
00405366  8be1                 MOV ESP,ECX
00405368  8b08                 MOV ECX,dword ptr [EAX]
0040536a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040536d  50                   PUSH EAX
0040536e  c3                   RET
; undefined 1 bytes at 0040536f

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=00405370 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
00405370  ff257c604000         JMP dword ptr [0x0040607c]
; undefined 138 bytes at 00405376
00406000  addr 0000667c
00406004  addr 00006686
00406008  addr 00006502
0040600c  addr 00006514
00406010  addr 00006522
00406014  addr 00006530
00406018  addr 0000653c
0040601c  addr 0000654c
00406020  addr 0000655a
00406024  addr 00006566
00406028  addr 00006572
0040602c  addr 00006586
00406030  addr 0000659a
00406034  addr 000065ac
00406038  addr 000065c8
0040603c  addr 000065de
00406040  addr 000065f8
00406044  addr 0000660e
00406048  addr 00006628
0040604c  addr 00006640
00406050  addr 0000665a
00406054  addr 00006670
00406058  addr 0000671a
0040605c  addr 00006726
00406060  addr 00006692
00406064  addr 000066a4
00406068  addr 000066b4
0040606c  addr 000066c2
00406070  addr 000066d4
00406074  addr 000066e2
00406078  addr 000066f0
0040607c  addr 000066fe
00406080  addr 0000670a
00406084  addr 00006778
00406088  addr 00006768
0040608c  addr 00006736
00406090  addr 0000674a
00406094  addr 00006758
00406098  addr 000067be
0040609c  addr 0000678a
004060a0  addr 0000679c
004060a4  addr 000067ae
; undefined 4 bytes at 004060a8
004060ac  addr 000064e8
; undefined 12 bytes at 004060b0
004060bc  addr 004015b1
004060c0  addr 004015c6
004060c4  ds "runtime error "
; undefined 4 bytes at 004060d4
004060d8  ds "TLOSS error\r\n"
004060e8  ds "SING error\r\n"
004060f8  ds "DOMAIN error\r\n"
00406108  ds "R6028\r\n- unable to initialize heap\r\n"
00406130  ds "R6027\r\n- not enough space for lowio initialization\r\n"
00406168  ds "R6026\r\n- not enough space for stdio initialization\r\n"
004061a0  ds "R6025\r\n- pure virtual function call\r\n"
004061c8  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
00406200  ds "R6019\r\n- unable to open console device\r\n"
0040622c  ds "R6018\r\n- unexpected heap error\r\n"
00406250  ds "R6017\r\n- unexpected multithread lock error\r\n"
00406280  ds "R6016\r\n- not enough space for thread data\r\n"
004062ac  ds "\r\nabnormal program termination\r\n"
004062d0  ds "R6009\r\n- not enough space for environment\r\n"
004062fc  ds "R6008\r\n- not enough space for arguments\r\n"
00406328  ds "R6002\r\n- floating point not loaded\r\n"
00406350  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 00406375
00406378  undefined4 00000A0Ah
0040637c  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 00406398
0040639c  ds "<program name unknown>"
; undefined 8 bytes at 004063b4
004063bc  ds "GetLastActivePopup"
; undefined 1 bytes at 004063cf
004063d0  ds "GetActiveWindow"
004063e0  ds "MessageBoxA"
004063ec  ds "user32.dll"
; undefined 1 bytes at 004063f7
004063f8  ddw 64E0h
004063fc  ddw 0h
00406400  ddw 0h
00406404  ddw 64F6h
00406408  ddw 60ACh
0040640c  ddw 6434h
00406410  ddw 0h
00406414  ddw 0h
00406418  ddw 67CEh
0040641c  ddw 6000h
; undefined 20 bytes at 00406420
00406434  ddw 667Ch
00406438  ddw 6686h
0040643c  ddw 6502h
00406440  ddw 6514h
00406444  ddw 6522h
00406448  ddw 6530h
0040644c  ddw 653Ch
00406450  ddw 654Ch
00406454  ddw 655Ah
00406458  ddw 6566h
0040645c  ddw 6572h
00406460  ddw 6586h
00406464  ddw 659Ah
00406468  ddw 65ACh
0040646c  ddw 65C8h
00406470  ddw 65DEh
00406474  ddw 65F8h
00406478  ddw 660Eh
0040647c  ddw 6628h
00406480  ddw 6640h
00406484  ddw 665Ah
00406488  ddw 6670h
0040648c  ddw 671Ah
00406490  ddw 6726h
00406494  ddw 6692h
00406498  ddw 66A4h
0040649c  ddw 66B4h
004064a0  ddw 66C2h
004064a4  ddw 66D4h
004064a8  ddw 66E2h
004064ac  ddw 66F0h
004064b0  ddw 66FEh
004064b4  ddw 670Ah
004064b8  ddw 6778h
004064bc  ddw 6768h
004064c0  ddw 6736h
004064c4  ddw 674Ah
004064c8  ddw 6758h
004064cc  ddw 67BEh
004064d0  ddw 678Ah
004064d4  ddw 679Ch
004064d8  ddw 67AEh
; undefined 4 bytes at 004064dc
004064e0  ddw 64E8h
; undefined 4 bytes at 004064e4
004064e8  dw 195h
004064ea  ds "MessageBoxA"
004064f6  ds "USER32.dll"
; undefined 1 bytes at 00406501
00406502  dw AAh
00406504  ds "GetCommandLineA"
00406514  dw 14Ch
00406516  ds "GetVersion"
; undefined 1 bytes at 00406521
00406522  dw 6Bh
00406524  ds "ExitProcess"
00406530  dw 16Eh
00406532  ds "HeapFree"
; undefined 1 bytes at 0040653b
0040653c  dw F4h
0040653e  ds "GetLastError"
; undefined 1 bytes at 0040654b
0040654c  dw 18h
0040654e  ds "CloseHandle"
0040655a  dw 27Bh
0040655c  ds "WriteFile"
00406566  dw 1D6h
00406568  ds "ReadFile"
; undefined 1 bytes at 00406571
00406572  dw 246h
00406574  ds "TerminateProcess"
; undefined 1 bytes at 00406585
00406586  dw D3h
00406588  ds "GetCurrentProcess"
0040659a  dw 219h
0040659c  ds "SetFilePointer"
; undefined 1 bytes at 004065ab
004065ac  dw 250h
004065ae  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 004065c7
004065c8  dw FCh
004065ca  ds "GetModuleFileNameA"
; undefined 1 bytes at 004065dd
004065de  dw 96h
004065e0  ds "FreeEnvironmentStringsA"
004065f8  dw 1ABh
004065fa  ds "MultiByteToWideChar"
0040660e  dw 97h
00406610  ds "FreeEnvironmentStringsW"
00406628  dw E1h
0040662a  ds "GetEnvironmentStrings"
00406640  dw E3h
00406642  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 00406659
0040665a  dw 26Eh
0040665c  ds "WideCharToMultiByte"
00406670  dw A3h
00406672  ds "GetCPInfo"
0040667c  dw 9Dh
0040667e  ds "GetACP"
; undefined 1 bytes at 00406685
00406686  dw 109h
00406688  ds "GetOEMCP"
; undefined 1 bytes at 00406691
00406692  dw 21Bh
00406694  ds "SetHandleCount"
; undefined 1 bytes at 004066a3
004066a4  dw 12Ah
004066a6  ds "GetStdHandle"
; undefined 1 bytes at 004066b3
004066b4  dw EFh
004066b6  ds "GetFileType"
004066c2  dw 128h
004066c4  ds "GetStartupInfoA"
004066d4  dw 16Ch
004066d6  ds "HeapDestroy"
004066e2  dw 16Ah
004066e4  ds "HeapCreate"
; undefined 1 bytes at 004066ef
004066f0  dw 25Eh
004066f2  ds "VirtualFree"
004066fe  dw 1E5h
00406700  ds "RtlUnwind"
0040670a  dw 25Bh
0040670c  ds "VirtualAlloc"
; undefined 1 bytes at 00406719
0040671a  dw 168h
0040671c  ds "HeapAlloc"
00406726  dw 229h
00406728  ds "SetStdHandle"
; undefined 1 bytes at 00406735
00406736  dw 8Eh
00406738  ds "FlushFileBuffers"
; undefined 1 bytes at 00406749
0040674a  dw 31h
0040674c  ds "CreateFileA"
00406758  dw 18Dh
0040675a  ds "LCMapStringA"
; undefined 1 bytes at 00406767
00406768  dw 18Eh
0040676a  ds "LCMapStringW"
; undefined 1 bytes at 00406777
00406778  dw 12Bh
0040677a  ds "GetStringTypeA"
; undefined 1 bytes at 00406789
0040678a  dw 12Eh
0040678c  ds "GetStringTypeW"
; undefined 1 bytes at 0040679b
0040679c  dw 116h
0040679e  ds "GetProcAddress"
; undefined 1 bytes at 004067ad
004067ae  dw 190h
004067b0  ds "LoadLibraryA"
; undefined 1 bytes at 004067bd
004067be  dw 210h
004067c0  ds "SetEndOfFile"
; undefined 1 bytes at 004067cd
004067ce  ds "KERNEL32.dll"
; undefined 85 bytes at 004067db
00407030  ds "Executable not found. Place this program in the same directory than Laura.exe."
; undefined 1 bytes at 0040707f
00407080  ds "Error"
; undefined 2 bytes at 00407086
00407088  ds "This version of Laura.exe does not need to be fixed."
; undefined 3 bytes at 004070bd
004070c0  ds "Laura.exe has been modified successfully."
; undefined 2 bytes at 004070ea
004070ec  ds "Success"
004070f4  ds "Laura.exe"
; undefined 6 bytes at 004070fe
00407104  addr 00402000
00407108  undefined4 00000001h
; undefined 4 bytes at 0040710c
00407110  undefined4 C0000005h
; undefined 8 bytes at 00407114
0040711c  undefined4 C000001Dh
; undefined 8 bytes at 00407120
00407128  undefined4 C0000096h
; undefined 16 bytes at 0040712c
0040713c  undefined4 00000000h
; undefined 8 bytes at 00407140
00407148  undefined4 00000000h
; undefined 60 bytes at 0040714c
00407188  undefined4 00000003h
0040718c  undefined4 00000007h
00407190  undefined4 0000000Ah
00407194  undefined4 0000008Ch
00407198  undefined1 01h
00407199  undefined1 02h
; undefined 6 bytes at 0040719a
004071a0  undefined4 000003A4h
; undefined 44 bytes at 004071a4
004071d0  undefined4 000003A8h
004071d4  undefined4 A3DAA3C1h
004071d8  undefined4 00000020h
004071dc  undefined4 00000000h
004071e0  undefined1 00h
004071e1  undefined1 00h
004071e2  undefined1 00h
; undefined 5 bytes at 004071e3
004071e8  undefined1 00h
004071e9  undefined1 00h
004071ea  undefined1 00h
004071eb  undefined1 00h
; undefined 168 bytes at 004071ec
00407294  undefined1 00h
; undefined 11 bytes at 00407295
004072a0  undefined4 00000000h
004072a4  undefined4 00000000h
004072a8  undefined4 00000000h
; undefined 4 bytes at 004072ac
004072b0  undefined4 00000002h
; undefined 4 bytes at 004072b4
004072b8  undefined4 00000008h
; undefined 4 bytes at 004072bc
004072c0  undefined4 00000009h
004072c4  addr 004062d0
; undefined 120 bytes at 004072c8
00407340  addr 00407340
00407344  addr 00407340
00407348  addr 00407358
0040734c  addr 00407358
00407350  undefined4 FFFFFFFFh
00407354  undefined4 FFFFFFFFh
00407358  undefined4 000000F0h
0040735c  undefined4 000000F1h
00407360  undefined4 00000000h
00407364  undefined4 00000000h
00407368  undefined4 00000000h
; undefined 8156 bytes at 0040736c
00409348  undefined4 00000000h
; undefined 4 bytes at 0040934c
00409350  undefined4 00000000h
; undefined 12 bytes at 00409354
00409360  addr 00407340
00409364  undefined4 000001E0h
00409368  undefined4 00000001h
; undefined 4 bytes at 0040936c
00409370  undefined4 00000002h
00409374  undefined4 00000002h
; undefined 344 bytes at 00409378
004094d0  addr 00409b40
; undefined 636 bytes at 004094d4
00409750  undefined4 00000000h
; undefined 4 bytes at 00409754
00409758  undefined4 00000000h
; undefined 4 bytes at 0040975c
00409760  undefined4 00000000h
00409764  undefined4 00000000h
; undefined 16 bytes at 00409768
00409778  undefined4 00000000h
0040977c  undefined4 00000000h
; undefined 4 bytes at 00409780
00409784  undefined4 00000000h
; undefined 28 bytes at 00409788
004097a4  undefined4 00000000h
004097a8  undefined4 00000000h
; undefined 268 bytes at 004097ac
004098b8  undefined4 00000000h
; undefined 4 bytes at 004098bc
004098c0  undefined4 00000000h
004098c4  undefined1 00h
; undefined 259 bytes at 004098c5
004099c8  undefined1 00h
004099c9  undefined1 00h
; undefined 254 bytes at 004099ca
00409ac8  undefined4 00000000h
00409acc  undefined4 00000000h
; undefined 12 bytes at 00409ad0
00409adc  undefined4 00000000h
00409ae0  undefined4 00000000h
00409ae4  undefined4 00000000h
00409ae8  undefined4 00000000h
00409aec  undefined4 00000000h
; undefined 8 bytes at 00409af0
00409af8  undefined4 00000000h
; undefined 12 bytes at 00409afc
00409b08  undefined4 00000000h
; undefined 4 bytes at 00409b0c
00409b10  undefined4 00000000h
; undefined 4 bytes at 00409b14
00409b18  undefined4 00000000h
00409b1c  undefined4 00000000h
00409b20  undefined4 00000000h
00409b24  undefined4 00000000h
00409b28  undefined4 00000000h
00409b2c  undefined4 00000000h
00409b30  undefined4 00000000h
00409b34  undefined4 00000000h
; undefined 4104 bytes at 00409b38
0040ab40  undefined4 00000000h
0040ab44  undefined4 00000000h
; undefined 24 bytes at 0040ab48
0040ab60  undefined4 00000000h
0040ab64  undefined4 00000000h
; undefined 248 bytes at 0040ab68
0040ac60  undefined4 00000000h
; undefined 4 bytes at 0040ac64
0040ac68  undefined4 00000000h
0040ac6c  undefined4 00000000h
0040ac70  undefined4 00000000h
0040ac74  undefined4 00000000h
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
