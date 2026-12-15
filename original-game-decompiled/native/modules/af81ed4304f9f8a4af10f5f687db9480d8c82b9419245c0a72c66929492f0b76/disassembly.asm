; Ghidra listing for setup.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 8 bytes at 004000a8
004000b0  IMAGE_NT_HEADERS32 
004001a8  IMAGE_SECTION_HEADER 
004001d0  IMAGE_SECTION_HEADER 
004001f8  IMAGE_SECTION_HEADER 
00400220  IMAGE_SECTION_HEADER 
; undefined 440 bytes at 00400248

; ==== FUNCTION FUN_00401000 entry=00401000 sig=bool __cdecl FUN_00401000(LPCSTR param_1, undefined4 * param_2)
00401000  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401004  50                   PUSH EAX
00401005  6a01                 PUSH 0x1
00401007  6a00                 PUSH 0x0
00401009  ff1504504000         CALL dword ptr [0x00405004]
0040100f  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401013  8901                 MOV dword ptr [ECX],EAX
00401015  ff155c504000         CALL dword ptr [0x0040505c]
0040101b  33d2                 XOR EDX,EDX
0040101d  3db7000000           CMP EAX,0xb7
00401022  0f95c2               SETNZ DL
00401025  8bc2                 MOV EAX,EDX
00401027  c3                   RET
; undefined 8 bytes at 00401028

; ==== FUNCTION FUN_00401030 entry=00401030 sig=undefined4 __cdecl FUN_00401030(undefined4 * param_1)
00401030  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401034  8b08                 MOV ECX,dword ptr [EAX]
00401036  51                   PUSH ECX
00401037  ff1508504000         CALL dword ptr [0x00405008]
0040103d  b801000000           MOV EAX,0x1
00401042  c3                   RET
; undefined 13 bytes at 00401043

; ==== FUNCTION FUN_00401050 entry=00401050 sig=undefined __cdecl FUN_00401050(char * param_1, DWORD param_2)
00401050  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401054  56                   PUSH ESI
00401055  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401059  50                   PUSH EAX
0040105a  56                   PUSH ESI
0040105b  6a00                 PUSH 0x0
0040105d  ff150c504000         CALL dword ptr [0x0040500c]
00401063  6a5c                 PUSH 0x5c
00401065  56                   PUSH ESI
00401066  e825010000           CALL 0x00401190
0040106b  83c408               ADD ESP,0x8
0040106e  85c0                 TEST EAX,EAX
00401070  7403                 JZ 0x00401075
00401072  c60000               MOV byte ptr [EAX],0x0
00401075  5e                   POP ESI
00401076  c3                   RET
; undefined 9 bytes at 00401077

; ==== FUNCTION FUN_00401080 entry=00401080 sig=undefined4 __stdcall FUN_00401080(void)
00401080  81ec24010000         SUB ESP,0x124
00401086  8d442400             LEA EAX,[ESP]
0040108a  56                   PUSH ESI
0040108b  57                   PUSH EDI
0040108c  50                   PUSH EAX
0040108d  686c604000           PUSH 0x40606c
00401092  e869ffffff           CALL 0x00401000
00401097  83c408               ADD ESP,0x8
0040109a  85c0                 TEST EAX,EAX
0040109c  750b                 JNZ 0x004010a9
0040109e  5f                   POP EDI
0040109f  5e                   POP ESI
004010a0  81c424010000         ADD ESP,0x124
004010a6  c21000               RET 0x10
004010a9  8d4c2408             LEA ECX,[ESP + 0x8]
004010ad  51                   PUSH ECX
004010ae  e87dffffff           CALL 0x00401030
004010b3  83c404               ADD ESP,0x4
004010b6  8d542428             LEA EDX,[ESP + 0x28]
004010ba  6804010000           PUSH 0x104
004010bf  52                   PUSH EDX
004010c0  e88bffffff           CALL 0x00401050
004010c5  83c408               ADD ESP,0x8
004010c8  8d442428             LEA EAX,[ESP + 0x28]
004010cc  50                   PUSH EAX
004010cd  ff1514504000         CALL dword ptr [0x00405014]
004010d3  6a00                 PUSH 0x0
004010d5  6860604000           PUSH 0x406060
004010da  e821040000           CALL 0x00401500
004010df  8bf0                 MOV ESI,EAX
004010e1  83c408               ADD ESP,0x8
004010e4  83feff               CMP ESI,-0x1
004010e7  747d                 JZ 0x00401166
004010e9  8d4c240c             LEA ECX,[ESP + 0xc]
004010ed  6a19                 PUSH 0x19
004010ef  51                   PUSH ECX
004010f0  56                   PUSH ESI
004010f1  e8aa010000           CALL 0x004012a0
004010f6  83c40c               ADD ESP,0xc
004010f9  8bf8                 MOV EDI,EAX
004010fb  56                   PUSH ESI
004010fc  e8bf000000           CALL 0x004011c0
00401101  0fbfc7               MOVSX EAX,DI
00401104  b145                 MOV CL,0x45
00401106  83c404               ADD ESP,0x4
00401109  884c040c             MOV byte ptr [ESP + EAX*0x1 + 0xc],CL
0040110d  c644040d58           MOV byte ptr [ESP + EAX*0x1 + 0xd],0x58
00401112  884c040e             MOV byte ptr [ESP + EAX*0x1 + 0xe],CL
00401116  c644040f00           MOV byte ptr [ESP + EAX*0x1 + 0xf],0x0
0040111b  8d542408             LEA EDX,[ESP + 0x8]
0040111f  8d44240c             LEA EAX,[ESP + 0xc]
00401123  52                   PUSH EDX
00401124  50                   PUSH EAX
00401125  e8d6feffff           CALL 0x00401000
0040112a  83c408               ADD ESP,0x8
0040112d  85c0                 TEST EAX,EAX
0040112f  750b                 JNZ 0x0040113c
00401131  5f                   POP EDI
00401132  5e                   POP ESI
00401133  81c424010000         ADD ESP,0x124
00401139  c21000               RET 0x10
0040113c  8d4c2408             LEA ECX,[ESP + 0x8]
00401140  51                   PUSH ECX
00401141  e8eafeffff           CALL 0x00401030
00401146  83c404               ADD ESP,0x4
00401149  6a0a                 PUSH 0xa
0040114b  6844604000           PUSH 0x406044
00401150  ff1510504000         CALL dword ptr [0x00405010]
00401156  b801000000           MOV EAX,0x1
0040115b  5f                   POP EDI
0040115c  5e                   POP ESI
0040115d  81c424010000         ADD ESP,0x124
00401163  c21000               RET 0x10
00401166  6a00                 PUSH 0x0
00401168  6838604000           PUSH 0x406038
0040116d  6820604000           PUSH 0x406020
00401172  6a00                 PUSH 0x0
00401174  ff15b8504000         CALL dword ptr [0x004050b8]
0040117a  5f                   POP EDI
0040117b  b801000000           MOV EAX,0x1
00401180  5e                   POP ESI
00401181  81c424010000         ADD ESP,0x124
00401187  c21000               RET 0x10
; undefined 6 bytes at 0040118a

; ==== FUNCTION _strrchr entry=00401190 sig=char * __cdecl _strrchr(char * _Str, int _Ch)
00401190  55                   PUSH EBP
00401191  8bec                 MOV EBP,ESP
00401193  57                   PUSH EDI
00401194  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00401197  33c0                 XOR EAX,EAX
00401199  83c9ff               OR ECX,0xffffffff
0040119c  f2ae                 SCASB.REPNE ES:EDI
0040119e  41                   INC ECX
0040119f  f7d9                 NEG ECX
004011a1  4f                   DEC EDI
004011a2  8a450c               MOV AL,byte ptr [EBP + 0xc]
004011a5  fd                   STD
004011a6  f2ae                 SCASB.REPNE ES:EDI
004011a8  47                   INC EDI
004011a9  3807                 CMP byte ptr [EDI],AL
004011ab  7404                 JZ 0x004011b1
004011ad  33c0                 XOR EAX,EAX
004011af  eb02                 JMP 0x004011b3
004011b1  8bc7                 MOV EAX,EDI
004011b3  fc                   CLD
004011b4  5f                   POP EDI
004011b5  c9                   LEAVE
004011b6  c3                   RET
; undefined 9 bytes at 004011b7

; ==== FUNCTION FUN_004011c0 entry=004011c0 sig=undefined4 __cdecl FUN_004011c0(uint param_1)
004011c0  a1608b4000           MOV EAX,[0x00408b60]
004011c5  53                   PUSH EBX
004011c6  55                   PUSH EBP
004011c7  56                   PUSH ESI
004011c8  8b742410             MOV ESI,dword ptr [ESP + 0x10]
004011cc  57                   PUSH EDI
004011cd  3bf0                 CMP ESI,EAX
004011cf  0f83a1000000         JNC 0x00401276
004011d5  8bc6                 MOV EAX,ESI
004011d7  8bfe                 MOV EDI,ESI
004011d9  c1f805               SAR EAX,0x5
004011dc  83e71f               AND EDI,0x1f
004011df  8b0c85608a4000       MOV ECX,dword ptr [EAX*0x4 + 0x408a60]
004011e6  8d2c85608a4000       LEA EBP,[EAX*0x4 + 0x408a60]
004011ed  c1e703               SHL EDI,0x3
004011f0  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
004011f5  747f                 JZ 0x00401276
004011f7  56                   PUSH ESI
004011f8  e8a30c0000           CALL 0x00401ea0
004011fd  83c404               ADD ESP,0x4
00401200  83f8ff               CMP EAX,-0x1
00401203  7442                 JZ 0x00401247
00401205  83fe01               CMP ESI,0x1
00401208  7405                 JZ 0x0040120f
0040120a  83fe02               CMP ESI,0x2
0040120d  751a                 JNZ 0x00401229
0040120f  6a02                 PUSH 0x2
00401211  e88a0c0000           CALL 0x00401ea0
00401216  83c404               ADD ESP,0x4
00401219  8bd8                 MOV EBX,EAX
0040121b  6a01                 PUSH 0x1
0040121d  e87e0c0000           CALL 0x00401ea0
00401222  83c404               ADD ESP,0x4
00401225  3bc3                 CMP EAX,EBX
00401227  741e                 JZ 0x00401247
00401229  56                   PUSH ESI
0040122a  e8710c0000           CALL 0x00401ea0
0040122f  83c404               ADD ESP,0x4
00401232  50                   PUSH EAX
00401233  ff1508504000         CALL dword ptr [0x00405008]
00401239  85c0                 TEST EAX,EAX
0040123b  750a                 JNZ 0x00401247
0040123d  ff155c504000         CALL dword ptr [0x0040505c]
00401243  8bd8                 MOV EBX,EAX
00401245  eb02                 JMP 0x00401249
00401247  33db                 XOR EBX,EBX
00401249  56                   PUSH ESI
0040124a  e8b10b0000           CALL 0x00401e00
0040124f  8b5500               MOV EDX,dword ptr [EBP]
00401252  83c404               ADD ESP,0x4
00401255  85db                 TEST EBX,EBX
00401257  c6443a0400           MOV byte ptr [EDX + EDI*0x1 + 0x4],0x0
0040125c  7411                 JZ 0x0040126f
0040125e  53                   PUSH EBX
0040125f  e8bc090000           CALL 0x00401c20
00401264  83c404               ADD ESP,0x4
00401267  83c8ff               OR EAX,0xffffffff
0040126a  5f                   POP EDI
0040126b  5e                   POP ESI
0040126c  5d                   POP EBP
0040126d  5b                   POP EBX
0040126e  c3                   RET
0040126f  33c0                 XOR EAX,EAX
00401271  5f                   POP EDI
00401272  5e                   POP ESI
00401273  5d                   POP EBP
00401274  5b                   POP EBX
00401275  c3                   RET
00401276  5f                   POP EDI
00401277  5e                   POP ESI
00401278  5d                   POP EBP
00401279  c7056c86400009000000 MOV dword ptr [0x0040866c],0x9
00401283  c7057086400000000000 MOV dword ptr [0x00408670],0x0
0040128d  83c8ff               OR EAX,0xffffffff
00401290  5b                   POP EBX
00401291  c3                   RET
; undefined 14 bytes at 00401292

; ==== FUNCTION FUN_004012a0 entry=004012a0 sig=int __cdecl FUN_004012a0(uint param_1, char * param_2, DWORD param_3)
004012a0  a1608b4000           MOV EAX,[0x00408b60]
004012a5  83ec0c               SUB ESP,0xc
004012a8  53                   PUSH EBX
004012a9  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
004012ad  55                   PUSH EBP
004012ae  56                   PUSH ESI
004012af  3bd8                 CMP EBX,EAX
004012b1  57                   PUSH EDI
004012b2  0f831d020000         JNC 0x004014d5
004012b8  8bc3                 MOV EAX,EBX
004012ba  83e31f               AND EBX,0x1f
004012bd  c1f805               SAR EAX,0x5
004012c0  c1e303               SHL EBX,0x3
004012c3  8b0c85608a4000       MOV ECX,dword ptr [EAX*0x4 + 0x408a60]
004012ca  8d3485608a4000       LEA ESI,[EAX*0x4 + 0x408a60]
004012d1  89742414             MOV dword ptr [ESP + 0x14],ESI
004012d5  8d040b               LEA EAX,[EBX + ECX*0x1]
004012d8  89442410             MOV dword ptr [ESP + 0x10],EAX
004012dc  8a5004               MOV DL,byte ptr [EAX + 0x4]
004012df  f6c201               TEST DL,0x1
004012e2  0f84ed010000         JZ 0x004014d5
004012e8  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
004012ec  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
004012f0  33ed                 XOR EBP,EBP
004012f2  8bc7                 MOV EAX,EDI
004012f4  85c9                 TEST ECX,ECX
004012f6  0f84cf010000         JZ 0x004014cb
004012fc  f6c202               TEST DL,0x2
004012ff  0f85c6010000         JNZ 0x004014cb
00401305  f6c248               TEST DL,0x48
00401308  741e                 JZ 0x00401328
0040130a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040130e  8a5205               MOV DL,byte ptr [EDX + 0x5]
00401311  80fa0a               CMP DL,0xa
00401314  7412                 JZ 0x00401328
00401316  8817                 MOV byte ptr [EDI],DL
00401318  8b16                 MOV EDX,dword ptr [ESI]
0040131a  8d4701               LEA EAX,[EDI + 0x1]
0040131d  bd01000000           MOV EBP,0x1
00401322  49                   DEC ECX
00401323  c64413050a           MOV byte ptr [EBX + EDX*0x1 + 0x5],0xa
00401328  8d542410             LEA EDX,[ESP + 0x10]
0040132c  6a00                 PUSH 0x0
0040132e  52                   PUSH EDX
0040132f  51                   PUSH ECX
00401330  50                   PUSH EAX
00401331  8b06                 MOV EAX,dword ptr [ESI]
00401333  8b0c03               MOV ECX,dword ptr [EBX + EAX*0x1]
00401336  51                   PUSH ECX
00401337  ff1520504000         CALL dword ptr [0x00405020]
0040133d  85c0                 TEST EAX,EAX
0040133f  7548                 JNZ 0x00401389
00401341  ff155c504000         CALL dword ptr [0x0040505c]
00401347  83f805               CMP EAX,0x5
0040134a  751a                 JNZ 0x00401366
0040134c  a370864000           MOV [0x00408670],EAX
00401351  c7056c86400009000000 MOV dword ptr [0x0040866c],0x9
0040135b  83c8ff               OR EAX,0xffffffff
0040135e  5f                   POP EDI
0040135f  5e                   POP ESI
00401360  5d                   POP EBP
00401361  5b                   POP EBX
00401362  83c40c               ADD ESP,0xc
00401365  c3                   RET
00401366  83f86d               CMP EAX,0x6d
00401369  750a                 JNZ 0x00401375
0040136b  33c0                 XOR EAX,EAX
0040136d  5f                   POP EDI
0040136e  5e                   POP ESI
0040136f  5d                   POP EBP
00401370  5b                   POP EBX
00401371  83c40c               ADD ESP,0xc
00401374  c3                   RET
00401375  50                   PUSH EAX
00401376  e8a5080000           CALL 0x00401c20
0040137b  83c404               ADD ESP,0x4
0040137e  83c8ff               OR EAX,0xffffffff
00401381  5f                   POP EDI
00401382  5e                   POP ESI
00401383  5d                   POP EBP
00401384  5b                   POP EBX
00401385  83c40c               ADD ESP,0xc
00401388  c3                   RET
00401389  8b06                 MOV EAX,dword ptr [ESI]
0040138b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040138f  03ea                 ADD EBP,EDX
00401391  8d4c0304             LEA ECX,[EBX + EAX*0x1 + 0x4]
00401395  8a440304             MOV AL,byte ptr [EBX + EAX*0x1 + 0x4]
00401399  a880                 TEST AL,0x80
0040139b  0f8420010000         JZ 0x004014c1
004013a1  85d2                 TEST EDX,EDX
004013a3  7409                 JZ 0x004013ae
004013a5  803f0a               CMP byte ptr [EDI],0xa
004013a8  7504                 JNZ 0x004013ae
004013aa  0c04                 OR AL,0x4
004013ac  eb02                 JMP 0x004013b0
004013ae  24fb                 AND AL,0xfb
004013b0  8801                 MOV byte ptr [ECX],AL
004013b2  8b442424             MOV EAX,dword ptr [ESP + 0x24]
004013b6  03e8                 ADD EBP,EAX
004013b8  8bf7                 MOV ESI,EDI
004013ba  3bc5                 CMP EAX,EBP
004013bc  896c2418             MOV dword ptr [ESP + 0x18],EBP
004013c0  0f83f5000000         JNC 0x004014bb
004013c6  8a07                 MOV AL,byte ptr [EDI]
004013c8  3c1a                 CMP AL,0x1a
004013ca  0f84d5000000         JZ 0x004014a5
004013d0  3c0d                 CMP AL,0xd
004013d2  7409                 JZ 0x004013dd
004013d4  8806                 MOV byte ptr [ESI],AL
004013d6  46                   INC ESI
004013d7  47                   INC EDI
004013d8  e9ac000000           JMP 0x00401489
004013dd  4d                   DEC EBP
004013de  3bfd                 CMP EDI,EBP
004013e0  731b                 JNC 0x004013fd
004013e2  807f010a             CMP byte ptr [EDI + 0x1],0xa
004013e6  750b                 JNZ 0x004013f3
004013e8  83c702               ADD EDI,0x2
004013eb  c6060a               MOV byte ptr [ESI],0xa
004013ee  e995000000           JMP 0x00401488
004013f3  c6060d               MOV byte ptr [ESI],0xd
004013f6  46                   INC ESI
004013f7  47                   INC EDI
004013f8  e98c000000           JMP 0x00401489
004013fd  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401401  33ed                 XOR EBP,EBP
00401403  8d4c2410             LEA ECX,[ESP + 0x10]
00401407  55                   PUSH EBP
00401408  51                   PUSH ECX
00401409  8b08                 MOV ECX,dword ptr [EAX]
0040140b  8d542430             LEA EDX,[ESP + 0x30]
0040140f  6a01                 PUSH 0x1
00401411  52                   PUSH EDX
00401412  8b140b               MOV EDX,dword ptr [EBX + ECX*0x1]
00401415  52                   PUSH EDX
00401416  47                   INC EDI
00401417  ff1520504000         CALL dword ptr [0x00405020]
0040141d  85c0                 TEST EAX,EAX
0040141f  7508                 JNZ 0x00401429
00401421  ff155c504000         CALL dword ptr [0x0040505c]
00401427  8be8                 MOV EBP,EAX
00401429  85ed                 TEST EBP,EBP
0040142b  7558                 JNZ 0x00401485
0040142d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401431  85c0                 TEST EAX,EAX
00401433  7450                 JZ 0x00401485
00401435  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00401439  8b01                 MOV EAX,dword ptr [ECX]
0040143b  f644030448           TEST byte ptr [EBX + EAX*0x1 + 0x4],0x48
00401440  7418                 JZ 0x0040145a
00401442  8a442428             MOV AL,byte ptr [ESP + 0x28]
00401446  3c0a                 CMP AL,0xa
00401448  7504                 JNZ 0x0040144e
0040144a  8806                 MOV byte ptr [ESI],AL
0040144c  eb3a                 JMP 0x00401488
0040144e  c6060d               MOV byte ptr [ESI],0xd
00401451  8b09                 MOV ECX,dword ptr [ECX]
00401453  46                   INC ESI
00401454  88440b05             MOV byte ptr [EBX + ECX*0x1 + 0x5],AL
00401458  eb2f                 JMP 0x00401489
0040145a  3b742424             CMP ESI,dword ptr [ESP + 0x24]
0040145e  750c                 JNZ 0x0040146c
00401460  807c24280a           CMP byte ptr [ESP + 0x28],0xa
00401465  7505                 JNZ 0x0040146c
00401467  c6060a               MOV byte ptr [ESI],0xa
0040146a  eb1c                 JMP 0x00401488
0040146c  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00401470  6a01                 PUSH 0x1
00401472  6aff                 PUSH -0x1
00401474  52                   PUSH EDX
00401475  e8760c0000           CALL 0x004020f0
0040147a  8a442434             MOV AL,byte ptr [ESP + 0x34]
0040147e  83c40c               ADD ESP,0xc
00401481  3c0a                 CMP AL,0xa
00401483  7404                 JZ 0x00401489
00401485  c6060d               MOV byte ptr [ESI],0xd
00401488  46                   INC ESI
00401489  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
0040148d  3bfd                 CMP EDI,EBP
0040148f  0f8231ffffff         JC 0x004013c6
00401495  2b742424             SUB ESI,dword ptr [ESP + 0x24]
00401499  8bee                 MOV EBP,ESI
0040149b  8bc5                 MOV EAX,EBP
0040149d  5f                   POP EDI
0040149e  5e                   POP ESI
0040149f  5d                   POP EBP
004014a0  5b                   POP EBX
004014a1  83c40c               ADD ESP,0xc
004014a4  c3                   RET
004014a5  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004014a9  8b08                 MOV ECX,dword ptr [EAX]
004014ab  8a440b04             MOV AL,byte ptr [EBX + ECX*0x1 + 0x4]
004014af  a840                 TEST AL,0x40
004014b1  8d5c0b04             LEA EBX,[EBX + ECX*0x1 + 0x4]
004014b5  7504                 JNZ 0x004014bb
004014b7  0c02                 OR AL,0x2
004014b9  8803                 MOV byte ptr [EBX],AL
004014bb  2b742424             SUB ESI,dword ptr [ESP + 0x24]
004014bf  8bee                 MOV EBP,ESI
004014c1  8bc5                 MOV EAX,EBP
004014c3  5f                   POP EDI
004014c4  5e                   POP ESI
004014c5  5d                   POP EBP
004014c6  5b                   POP EBX
004014c7  83c40c               ADD ESP,0xc
004014ca  c3                   RET
004014cb  33c0                 XOR EAX,EAX
004014cd  5f                   POP EDI
004014ce  5e                   POP ESI
004014cf  5d                   POP EBP
004014d0  5b                   POP EBX
004014d1  83c40c               ADD ESP,0xc
004014d4  c3                   RET
004014d5  5f                   POP EDI
004014d6  5e                   POP ESI
004014d7  5d                   POP EBP
004014d8  c7056c86400009000000 MOV dword ptr [0x0040866c],0x9
004014e2  c7057086400000000000 MOV dword ptr [0x00408670],0x0
004014ec  83c8ff               OR EAX,0xffffffff
004014ef  5b                   POP EBX
004014f0  83c40c               ADD ESP,0xc
004014f3  c3                   RET
; undefined 12 bytes at 004014f4

; ==== FUNCTION FUN_00401500 entry=00401500 sig=undefined __cdecl FUN_00401500(LPCSTR param_1, uint param_2, undefined4 param_3)
00401500  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401504  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401508  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040150c  50                   PUSH EAX
0040150d  6a40                 PUSH 0x40
0040150f  51                   PUSH ECX
00401510  52                   PUSH EDX
00401511  e80a000000           CALL 0x00401520
00401516  83c410               ADD ESP,0x10
00401519  c3                   RET
; undefined 6 bytes at 0040151a

; ==== FUNCTION FUN_00401520 entry=00401520 sig=uint __cdecl FUN_00401520(LPCSTR param_1, uint param_2, uint param_3, undefined4 param_4)
00401520  83ec14               SUB ESP,0x14
00401523  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00401527  53                   PUSH EBX
00401528  55                   PUSH EBP
00401529  56                   PUSH ESI
0040152a  b280                 MOV DL,0x80
0040152c  33f6                 XOR ESI,ESI
0040152e  84ca                 TEST DL,CL
00401530  57                   PUSH EDI
00401531  c74424180c000000     MOV dword ptr [ESP + 0x18],0xc
00401539  8974241c             MOV dword ptr [ESP + 0x1c],ESI
0040153d  740b                 JZ 0x0040154a
0040153f  89742420             MOV dword ptr [ESP + 0x20],ESI
00401543  c644241310           MOV byte ptr [ESP + 0x13],0x10
00401548  eb0d                 JMP 0x00401557
0040154a  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
00401552  c644241300           MOV byte ptr [ESP + 0x13],0x0
00401557  f6c580               TEST CH,0x80
0040155a  7515                 JNZ 0x00401571
0040155c  f6c540               TEST CH,0x40
0040155f  750c                 JNZ 0x0040156d
00401561  813db886400000800000 CMP dword ptr [0x004086b8],0x8000
0040156b  7404                 JZ 0x00401571
0040156d  08542413             OR byte ptr [ESP + 0x13],DL
00401571  8bc1                 MOV EAX,ECX
00401573  83e003               AND EAX,0x3
00401576  2bc6                 SUB EAX,ESI
00401578  741e                 JZ 0x00401598
0040157a  48                   DEC EAX
0040157b  7411                 JZ 0x0040158e
0040157d  48                   DEC EAX
0040157e  0f85ed020000         JNZ 0x00401871
00401584  c7442414000000c0     MOV dword ptr [ESP + 0x14],0xc0000000
0040158c  eb12                 JMP 0x004015a0
0040158e  c744241400000040     MOV dword ptr [ESP + 0x14],0x40000000
00401596  eb08                 JMP 0x004015a0
00401598  c744241400000080     MOV dword ptr [ESP + 0x14],0x80000000
004015a0  8b442430             MOV EAX,dword ptr [ESP + 0x30]
004015a4  83c0f0               ADD EAX,-0x10
004015a7  83f830               CMP EAX,0x30
004015aa  0f87c1020000         JA 0x00401871
004015b0  33db                 XOR EBX,EBX
004015b2  8a98a0184000         MOV BL,byte ptr [EAX + 0x4018a0]
switchD_004015b8::switchD:
004015b8  ff249d8c184000       JMP dword ptr [EBX*0x4 + 0x40188c]
switchD_004015b8::caseD_10:
004015bf  33db                 XOR EBX,EBX
004015c1  eb13                 JMP 0x004015d6
switchD_004015b8::caseD_20:
004015c3  bb01000000           MOV EBX,0x1
004015c8  eb0c                 JMP 0x004015d6
switchD_004015b8::caseD_30:
004015ca  bb02000000           MOV EBX,0x2
004015cf  eb05                 JMP 0x004015d6
switchD_004015b8::caseD_40:
004015d1  bb03000000           MOV EBX,0x3
004015d6  8bc1                 MOV EAX,ECX
004015d8  2500070000           AND EAX,0x700
004015dd  3d00010000           CMP EAX,0x100
004015e2  7f12                 JG 0x004015f6
004015e4  7409                 JZ 0x004015ef
004015e6  3bc6                 CMP EAX,ESI
004015e8  743c                 JZ 0x00401626
004015ea  e982020000           JMP 0x00401871
004015ef  bd04000000           MOV EBP,0x4
004015f4  eb55                 JMP 0x0040164b
004015f6  3d00030000           CMP EAX,0x300
004015fb  7f15                 JG 0x00401612
004015fd  740c                 JZ 0x0040160b
004015ff  3d00020000           CMP EAX,0x200
00401604  7440                 JZ 0x00401646
00401606  e966020000           JMP 0x00401871
0040160b  bd02000000           MOV EBP,0x2
00401610  eb39                 JMP 0x0040164b
00401612  3d00050000           CMP EAX,0x500
00401617  7f14                 JG 0x0040162d
00401619  7424                 JZ 0x0040163f
0040161b  3d00040000           CMP EAX,0x400
00401620  0f854b020000         JNZ 0x00401871
00401626  bd03000000           MOV EBP,0x3
0040162b  eb1e                 JMP 0x0040164b
0040162d  3d00060000           CMP EAX,0x600
00401632  7412                 JZ 0x00401646
00401634  3d00070000           CMP EAX,0x700
00401639  0f8532020000         JNZ 0x00401871
0040163f  bd01000000           MOV EBP,0x1
00401644  eb05                 JMP 0x0040164b
00401646  bd05000000           MOV EBP,0x5
0040164b  f6c501               TEST CH,0x1
0040164e  bf80000000           MOV EDI,0x80
00401653  7417                 JZ 0x0040166c
00401655  8b3574864000         MOV ESI,dword ptr [0x00408674]
0040165b  8b442434             MOV EAX,dword ptr [ESP + 0x34]
0040165f  f7d6                 NOT ESI
00401661  23c6                 AND EAX,ESI
00401663  84c2                 TEST DL,AL
00401665  7505                 JNZ 0x0040166c
00401667  bf01000000           MOV EDI,0x1
0040166c  f6c140               TEST CL,0x40
0040166f  7413                 JZ 0x00401684
00401671  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401675  81cf00000004         OR EDI,0x4000000
0040167b  0d00000100           OR EAX,0x10000
00401680  89442414             MOV dword ptr [ESP + 0x14],EAX
00401684  f6c510               TEST CH,0x10
00401687  7406                 JZ 0x0040168f
00401689  81cf00010000         OR EDI,0x100
0040168f  f6c120               TEST CL,0x20
00401692  7408                 JZ 0x0040169c
00401694  81cf00000008         OR EDI,0x8000000
0040169a  eb0b                 JMP 0x004016a7
0040169c  f6c110               TEST CL,0x10
0040169f  7406                 JZ 0x004016a7
004016a1  81cf00000010         OR EDI,0x10000000
004016a7  e8e4050000           CALL 0x00401c90
004016ac  8bf0                 MOV ESI,EAX
004016ae  83feff               CMP ESI,-0x1
004016b1  751e                 JNZ 0x004016d1
004016b3  c7056c86400018000000 MOV dword ptr [0x0040866c],0x18
004016bd  c7057086400000000000 MOV dword ptr [0x00408670],0x0
004016c7  0bc0                 OR EAX,EAX
004016c9  5f                   POP EDI
004016ca  5e                   POP ESI
004016cb  5d                   POP EBP
004016cc  5b                   POP EBX
004016cd  83c414               ADD ESP,0x14
004016d0  c3                   RET
004016d1  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004016d5  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004016d9  6a00                 PUSH 0x0
004016db  57                   PUSH EDI
004016dc  8d4c2420             LEA ECX,[ESP + 0x20]
004016e0  55                   PUSH EBP
004016e1  51                   PUSH ECX
004016e2  53                   PUSH EBX
004016e3  52                   PUSH EDX
004016e4  50                   PUSH EAX
004016e5  ff1528504000         CALL dword ptr [0x00405028]
004016eb  8bf8                 MOV EDI,EAX
004016ed  83ffff               CMP EDI,-0x1
004016f0  7519                 JNZ 0x0040170b
004016f2  ff155c504000         CALL dword ptr [0x0040505c]
004016f8  50                   PUSH EAX
004016f9  e822050000           CALL 0x00401c20
004016fe  83c404               ADD ESP,0x4
00401701  0bc7                 OR EAX,EDI
00401703  5f                   POP EDI
00401704  5e                   POP ESI
00401705  5d                   POP EBP
00401706  5b                   POP EBX
00401707  83c414               ADD ESP,0x14
0040170a  c3                   RET
0040170b  57                   PUSH EDI
0040170c  ff1524504000         CALL dword ptr [0x00405024]
00401712  85c0                 TEST EAX,EAX
00401714  7521                 JNZ 0x00401737
00401716  57                   PUSH EDI
00401717  ff1508504000         CALL dword ptr [0x00405008]
0040171d  ff155c504000         CALL dword ptr [0x0040505c]
00401723  50                   PUSH EAX
00401724  e8f7040000           CALL 0x00401c20
00401729  83c404               ADD ESP,0x4
0040172c  83c8ff               OR EAX,0xffffffff
0040172f  5f                   POP EDI
00401730  5e                   POP ESI
00401731  5d                   POP EBP
00401732  5b                   POP EBX
00401733  83c414               ADD ESP,0x14
00401736  c3                   RET
00401737  83f802               CMP EAX,0x2
0040173a  7508                 JNZ 0x00401744
0040173c  8a442413             MOV AL,byte ptr [ESP + 0x13]
00401740  0c40                 OR AL,0x40
00401742  eb0b                 JMP 0x0040174f
00401744  83f803               CMP EAX,0x3
00401747  750a                 JNZ 0x00401753
00401749  8a442413             MOV AL,byte ptr [ESP + 0x13]
0040174d  0c08                 OR AL,0x8
0040174f  88442413             MOV byte ptr [ESP + 0x13],AL
00401753  57                   PUSH EDI
00401754  56                   PUSH ESI
00401755  e8f6050000           CALL 0x00401d50
0040175a  8a5c241b             MOV BL,byte ptr [ESP + 0x1b]
0040175e  8bce                 MOV ECX,ESI
00401760  80cb01               OR BL,0x1
00401763  8bfe                 MOV EDI,ESI
00401765  c1f905               SAR ECX,0x5
00401768  885c241b             MOV byte ptr [ESP + 0x1b],BL
0040176c  83e71f               AND EDI,0x1f
0040176f  8a44241b             MOV AL,byte ptr [ESP + 0x1b]
00401773  8b148d608a4000       MOV EDX,dword ptr [ECX*0x4 + 0x408a60]
0040177a  8d1c8d608a4000       LEA EBX,[ECX*0x4 + 0x408a60]
00401781  8ac8                 MOV CL,AL
00401783  83c408               ADD ESP,0x8
00401786  c1e703               SHL EDI,0x3
00401789  80e148               AND CL,0x48
0040178c  88441704             MOV byte ptr [EDI + EDX*0x1 + 0x4],AL
00401790  884c2428             MOV byte ptr [ESP + 0x28],CL
00401794  0f85af000000         JNZ 0x00401849
0040179a  a880                 TEST AL,0x80
0040179c  0f84a7000000         JZ 0x00401849
004017a2  f644242c02           TEST byte ptr [ESP + 0x2c],0x2
004017a7  0f849c000000         JZ 0x00401849
004017ad  6a02                 PUSH 0x2
004017af  6aff                 PUSH -0x1
004017b1  56                   PUSH ESI
004017b2  e839090000           CALL 0x004020f0
004017b7  8be8                 MOV EBP,EAX
004017b9  83c40c               ADD ESP,0xc
004017bc  83fdff               CMP EBP,-0x1
004017bf  751f                 JNZ 0x004017e0
004017c1  813d7086400083000000 CMP dword ptr [0x00408670],0x83
004017cb  747c                 JZ 0x00401849
004017cd  56                   PUSH ESI
004017ce  e8edf9ffff           CALL 0x004011c0
004017d3  83c404               ADD ESP,0x4
004017d6  0bc5                 OR EAX,EBP
004017d8  5f                   POP EDI
004017d9  5e                   POP ESI
004017da  5d                   POP EBP
004017db  5b                   POP EBX
004017dc  83c414               ADD ESP,0x14
004017df  c3                   RET
004017e0  8d442430             LEA EAX,[ESP + 0x30]
004017e4  6a01                 PUSH 0x1
004017e6  50                   PUSH EAX
004017e7  56                   PUSH ESI
004017e8  c644243c00           MOV byte ptr [ESP + 0x3c],0x0
004017ed  e8aefaffff           CALL 0x004012a0
004017f2  83c40c               ADD ESP,0xc
004017f5  85c0                 TEST EAX,EAX
004017f7  752a                 JNZ 0x00401823
004017f9  807c24301a           CMP byte ptr [ESP + 0x30],0x1a
004017fe  7523                 JNZ 0x00401823
00401800  55                   PUSH EBP
00401801  56                   PUSH ESI
00401802  e8a9090000           CALL 0x004021b0
00401807  83c408               ADD ESP,0x8
0040180a  83f8ff               CMP EAX,-0x1
0040180d  7514                 JNZ 0x00401823
0040180f  56                   PUSH ESI
00401810  e8abf9ffff           CALL 0x004011c0
00401815  83c404               ADD ESP,0x4
00401818  83c8ff               OR EAX,0xffffffff
0040181b  5f                   POP EDI
0040181c  5e                   POP ESI
0040181d  5d                   POP EBP
0040181e  5b                   POP EBX
0040181f  83c414               ADD ESP,0x14
00401822  c3                   RET
00401823  6a00                 PUSH 0x0
00401825  6a00                 PUSH 0x0
00401827  56                   PUSH ESI
00401828  e8c3080000           CALL 0x004020f0
0040182d  83c40c               ADD ESP,0xc
00401830  83f8ff               CMP EAX,-0x1
00401833  7514                 JNZ 0x00401849
00401835  56                   PUSH ESI
00401836  e885f9ffff           CALL 0x004011c0
0040183b  83c404               ADD ESP,0x4
0040183e  83c8ff               OR EAX,0xffffffff
00401841  5f                   POP EDI
00401842  5e                   POP ESI
00401843  5d                   POP EBP
00401844  5b                   POP EBX
00401845  83c414               ADD ESP,0x14
00401848  c3                   RET
00401849  8a442428             MOV AL,byte ptr [ESP + 0x28]
0040184d  84c0                 TEST AL,AL
0040184f  7516                 JNZ 0x00401867
00401851  f644242c08           TEST byte ptr [ESP + 0x2c],0x8
00401856  740f                 JZ 0x00401867
00401858  8b0b                 MOV ECX,dword ptr [EBX]
0040185a  8d440f04             LEA EAX,[EDI + ECX*0x1 + 0x4]
0040185e  8a4c0f04             MOV CL,byte ptr [EDI + ECX*0x1 + 0x4]
00401862  80c920               OR CL,0x20
00401865  8808                 MOV byte ptr [EAX],CL
00401867  8bc6                 MOV EAX,ESI
00401869  5f                   POP EDI
0040186a  5e                   POP ESI
0040186b  5d                   POP EBP
0040186c  5b                   POP EBX
0040186d  83c414               ADD ESP,0x14
00401870  c3                   RET
switchD_004015b8::caseD_11:
00401871  893570864000         MOV dword ptr [0x00408670],ESI
00401877  5f                   POP EDI
00401878  5e                   POP ESI
00401879  5d                   POP EBP
0040187a  c7056c86400016000000 MOV dword ptr [0x0040866c],0x16
00401884  83c8ff               OR EAX,0xffffffff
00401887  5b                   POP EBX
00401888  83c414               ADD ESP,0x14
0040188b  c3                   RET
switchD_004015b8::switchdataD_0040188c:
0040188c  addr 004015bf
00401890  addr 004015c3
00401894  addr 004015ca
00401898  addr 004015d1
0040189c  addr 00401871
switchD_004015b8::switchdataD_004018a0:
004018a0  db 0h
004018a1  db 4h
004018a2  db 4h
004018a3  db 4h
004018a4  db 4h
004018a5  db 4h
004018a6  db 4h
004018a7  db 4h
004018a8  db 4h
004018a9  db 4h
004018aa  db 4h
004018ab  db 4h
004018ac  db 4h
004018ad  db 4h
004018ae  db 4h
004018af  db 4h
004018b0  db 1h
004018b1  db 4h
004018b2  db 4h
004018b3  db 4h
004018b4  db 4h
004018b5  db 4h
004018b6  db 4h
004018b7  db 4h
004018b8  db 4h
004018b9  db 4h
004018ba  db 4h
004018bb  db 4h
004018bc  db 4h
004018bd  db 4h
004018be  db 4h
004018bf  db 4h
004018c0  db 2h
004018c1  db 4h
004018c2  db 4h
004018c3  db 4h
004018c4  db 4h
004018c5  db 4h
004018c6  db 4h
004018c7  db 4h
004018c8  db 4h
004018c9  db 4h
004018ca  db 4h
004018cb  db 4h
004018cc  db 4h
004018cd  db 4h
004018ce  db 4h
004018cf  db 4h
004018d0  db 3h
; undefined 15 bytes at 004018d1

; ==== FUNCTION entry entry=004018e0 sig=undefined __stdcall entry(void)
004018e0  55                   PUSH EBP
004018e1  8bec                 MOV EBP,ESP
004018e3  6aff                 PUSH -0x1
004018e5  68c0504000           PUSH 0x4050c0
004018ea  6848304000           PUSH 0x403048
004018ef  64a100000000         MOV EAX,FS:[0x0]
004018f5  50                   PUSH EAX
004018f6  64892500000000       MOV dword ptr FS:[0x0],ESP
004018fd  83c4a8               ADD ESP,-0x58
00401900  53                   PUSH EBX
00401901  56                   PUSH ESI
00401902  57                   PUSH EDI
00401903  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401906  ff1538504000         CALL dword ptr [0x00405038]
0040190c  33d2                 XOR EDX,EDX
0040190e  8ad4                 MOV DL,AH
00401910  891584864000         MOV dword ptr [0x00408684],EDX
00401916  8bc8                 MOV ECX,EAX
00401918  81e1ff000000         AND ECX,0xff
0040191e  890d80864000         MOV dword ptr [0x00408680],ECX
00401924  c1e108               SHL ECX,0x8
00401927  03ca                 ADD ECX,EDX
00401929  890d7c864000         MOV dword ptr [0x0040867c],ECX
0040192f  c1e810               SHR EAX,0x10
00401932  a378864000           MOV [0x00408678],EAX
00401937  e8d4150000           CALL 0x00402f10
0040193c  85c0                 TEST EAX,EAX
0040193e  750a                 JNZ 0x0040194a
00401940  6a1c                 PUSH 0x1c
00401942  e869010000           CALL 0x00401ab0
00401947  83c404               ADD ESP,0x4
0040194a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00401951  e89a050000           CALL 0x00401ef0
00401956  e8a5150000           CALL 0x00402f00
0040195b  ff1534504000         CALL dword ptr [0x00405034]
00401961  a3708b4000           MOV [0x00408b70],EAX
00401966  e8550f0000           CALL 0x004028c0
0040196b  a360864000           MOV [0x00408660],EAX
00401970  85c0                 TEST EAX,EAX
00401972  7409                 JZ 0x0040197d
00401974  a1708b4000           MOV EAX,[0x00408b70]
00401979  85c0                 TEST EAX,EAX
0040197b  750a                 JNZ 0x00401987
0040197d  6aff                 PUSH -0x1
0040197f  e88c010000           CALL 0x00401b10
00401984  83c404               ADD ESP,0x4
00401987  e8840c0000           CALL 0x00402610
0040198c  e88f0b0000           CALL 0x00402520
00401991  e84a010000           CALL 0x00401ae0
00401996  8b35708b4000         MOV ESI,dword ptr [0x00408b70]
0040199c  89759c               MOV dword ptr [EBP + -0x64],ESI
0040199f  803e22               CMP byte ptr [ESI],0x22
004019a2  0f85be000000         JNZ 0x00401a66
004019a8  46                   INC ESI
004019a9  89759c               MOV dword ptr [EBP + -0x64],ESI
004019ac  8a06                 MOV AL,byte ptr [ESI]
004019ae  3c22                 CMP AL,0x22
004019b0  741c                 JZ 0x004019ce
004019b2  84c0                 TEST AL,AL
004019b4  7418                 JZ 0x004019ce
004019b6  25ff000000           AND EAX,0xff
004019bb  50                   PUSH EAX
004019bc  e8ff0a0000           CALL 0x004024c0
004019c1  83c404               ADD ESP,0x4
004019c4  85c0                 TEST EAX,EAX
004019c6  74e0                 JZ 0x004019a8
004019c8  46                   INC ESI
004019c9  89759c               MOV dword ptr [EBP + -0x64],ESI
004019cc  ebda                 JMP 0x004019a8
004019ce  803e22               CMP byte ptr [ESI],0x22
004019d1  7504                 JNZ 0x004019d7
004019d3  46                   INC ESI
004019d4  89759c               MOV dword ptr [EBP + -0x64],ESI
004019d7  8a06                 MOV AL,byte ptr [ESI]
004019d9  84c0                 TEST AL,AL
004019db  740a                 JZ 0x004019e7
004019dd  3c20                 CMP AL,0x20
004019df  7706                 JA 0x004019e7
004019e1  46                   INC ESI
004019e2  89759c               MOV dword ptr [EBP + -0x64],ESI
004019e5  ebf0                 JMP 0x004019d7
004019e7  c745d000000000       MOV dword ptr [EBP + -0x30],0x0
004019ee  8d45a4               LEA EAX,[EBP + -0x5c]
004019f1  50                   PUSH EAX
004019f2  ff1530504000         CALL dword ptr [0x00405030]
004019f8  f645d001             TEST byte ptr [EBP + -0x30],0x1
004019fc  740a                 JZ 0x00401a08
004019fe  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00401a01  25ffff0000           AND EAX,0xffff
00401a06  eb05                 JMP 0x00401a0d
00401a08  b80a000000           MOV EAX,0xa
00401a0d  50                   PUSH EAX
00401a0e  56                   PUSH ESI
00401a0f  6a00                 PUSH 0x0
00401a11  6a00                 PUSH 0x0
00401a13  ff152c504000         CALL dword ptr [0x0040502c]
00401a19  50                   PUSH EAX
00401a1a  e861f6ffff           CALL 0x00401080
00401a1f  8945a0               MOV dword ptr [EBP + -0x60],EAX
00401a22  50                   PUSH EAX
00401a23  e8e8000000           CALL 0x00401b10
00401a28  eb21                 JMP 0x00401a4b

; ==== FUNCTION FUN_00401a2a entry=00401a2a sig=undefined FUN_00401a2a(void)
00401a2a  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401a2d  8b08                 MOV ECX,dword ptr [EAX]
00401a2f  8b09                 MOV ECX,dword ptr [ECX]
00401a31  894d98               MOV dword ptr [EBP + -0x68],ECX
00401a34  50                   PUSH EAX
00401a35  51                   PUSH ECX
00401a36  e8f5080000           CALL 0x00402330
00401a3b  83c408               ADD ESP,0x8
00401a3e  c3                   RET
; undefined 12 bytes at 00401a3f
00401a4b  83c404               ADD ESP,0x4
00401a4e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
00401a55  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00401a58  64890d00000000       MOV dword ptr FS:[0x0],ECX
00401a5f  5f                   POP EDI
00401a60  5e                   POP ESI
00401a61  5b                   POP EBX
00401a62  8be5                 MOV ESP,EBP
00401a64  5d                   POP EBP
00401a65  c3                   RET
00401a66  803e20               CMP byte ptr [ESI],0x20
00401a69  0f8668ffffff         JBE 0x004019d7
00401a6f  46                   INC ESI
00401a70  89759c               MOV dword ptr [EBP + -0x64],ESI
00401a73  ebf1                 JMP 0x00401a66
; undefined 11 bytes at 00401a75

; ==== FUNCTION __amsg_exit entry=00401a80 sig=void __cdecl __amsg_exit(int param_1)
00401a80  833d6886400001       CMP dword ptr [0x00408668],0x1
00401a87  7505                 JNZ 0x00401a8e
00401a89  e892160000           CALL 0x00403120
00401a8e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401a92  50                   PUSH EAX
00401a93  e8c8160000           CALL 0x00403160
00401a98  83c404               ADD ESP,0x4
00401a9b  68ff000000           PUSH 0xff
00401aa0  ff1580604000         CALL dword ptr [0x00406080]
00401aa6  83c404               ADD ESP,0x4
00401aa9  c3                   RET
; undefined 6 bytes at 00401aaa

; ==== FUNCTION FUN_00401ab0 entry=00401ab0 sig=undefined __cdecl FUN_00401ab0(undefined * param_1)
00401ab0  833d6886400001       CMP dword ptr [0x00408668],0x1
00401ab7  7505                 JNZ 0x00401abe
00401ab9  e862160000           CALL 0x00403120
00401abe  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401ac2  50                   PUSH EAX
00401ac3  e898160000           CALL 0x00403160
00401ac8  83c404               ADD ESP,0x4
00401acb  68ff000000           PUSH 0xff
00401ad0  ff153c504000         CALL dword ptr [0x0040503c]
00401ad6  c3                   RET
; undefined 9 bytes at 00401ad7

; ==== FUNCTION FUN_00401ae0 entry=00401ae0 sig=undefined __stdcall FUN_00401ae0(void)
00401ae0  a16c8b4000           MOV EAX,[0x00408b6c]
00401ae5  85c0                 TEST EAX,EAX
00401ae7  7402                 JZ 0x00401aeb
00401ae9  ffd0                 CALL EAX
00401aeb  680c604000           PUSH 0x40600c
00401af0  6808604000           PUSH 0x406008
00401af5  e806010000           CALL 0x00401c00
00401afa  83c408               ADD ESP,0x8
00401afd  6804604000           PUSH 0x406004
00401b02  6800604000           PUSH 0x406000
00401b07  e8f4000000           CALL 0x00401c00
00401b0c  83c408               ADD ESP,0x8
00401b0f  c3                   RET

; ==== FUNCTION FUN_00401b10 entry=00401b10 sig=undefined __cdecl FUN_00401b10(UINT param_1)
00401b10  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401b14  6a00                 PUSH 0x0
00401b16  6a00                 PUSH 0x0
00401b18  50                   PUSH EAX
00401b19  e832000000           CALL 0x00401b50
00401b1e  83c40c               ADD ESP,0xc
00401b21  c3                   RET
; undefined 14 bytes at 00401b22

; ==== FUNCTION __exit entry=00401b30 sig=noreturn void __cdecl __exit(int _Code)
00401b30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401b34  6a00                 PUSH 0x0
00401b36  6a01                 PUSH 0x1
00401b38  50                   PUSH EAX
00401b39  e812000000           CALL 0x00401b50
00401b3e  83c40c               ADD ESP,0xc
00401b41  c3                   RET
; undefined 14 bytes at 00401b42

; ==== FUNCTION FUN_00401b50 entry=00401b50 sig=undefined __cdecl FUN_00401b50(UINT param_1, int param_2, int param_3)
00401b50  a1b4864000           MOV EAX,[0x004086b4]
00401b55  53                   PUSH EBX
00401b56  55                   PUSH EBP
00401b57  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
00401b5b  83f801               CMP EAX,0x1
00401b5e  56                   PUSH ESI
00401b5f  750e                 JNZ 0x00401b6f
00401b61  55                   PUSH EBP
00401b62  ff1544504000         CALL dword ptr [0x00405044]
00401b68  50                   PUSH EAX
00401b69  ff1540504000         CALL dword ptr [0x00405040]
00401b6f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401b73  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00401b77  85c0                 TEST EAX,EAX
00401b79  c705b086400001000000 MOV dword ptr [0x004086b0],0x1
00401b83  881dac864000         MOV byte ptr [0x004086ac],BL
00401b89  753e                 JNZ 0x00401bc9
00401b8b  8b0d688b4000         MOV ECX,dword ptr [0x00408b68]
00401b91  85c9                 TEST ECX,ECX
00401b93  7422                 JZ 0x00401bb7
00401b95  8b35648b4000         MOV ESI,dword ptr [0x00408b64]
00401b9b  83ee04               SUB ESI,0x4
00401b9e  3bf1                 CMP ESI,ECX
00401ba0  7215                 JC 0x00401bb7
00401ba2  8b06                 MOV EAX,dword ptr [ESI]
00401ba4  85c0                 TEST EAX,EAX
00401ba6  7408                 JZ 0x00401bb0
00401ba8  ffd0                 CALL EAX
00401baa  8b0d688b4000         MOV ECX,dword ptr [0x00408b68]
00401bb0  83ee04               SUB ESI,0x4
00401bb3  3bf1                 CMP ESI,ECX
00401bb5  73eb                 JNC 0x00401ba2
00401bb7  6814604000           PUSH 0x406014
00401bbc  6810604000           PUSH 0x406010
00401bc1  e83a000000           CALL 0x00401c00
00401bc6  83c408               ADD ESP,0x8
00401bc9  681c604000           PUSH 0x40601c
00401bce  6818604000           PUSH 0x406018
00401bd3  e828000000           CALL 0x00401c00
00401bd8  83c408               ADD ESP,0x8
00401bdb  85db                 TEST EBX,EBX
00401bdd  7511                 JNZ 0x00401bf0
00401bdf  55                   PUSH EBP
00401be0  c705b486400001000000 MOV dword ptr [0x004086b4],0x1
00401bea  ff153c504000         CALL dword ptr [0x0040503c]
00401bf0  5e                   POP ESI
00401bf1  5d                   POP EBP
00401bf2  5b                   POP EBX
00401bf3  c3                   RET
; undefined 12 bytes at 00401bf4

; ==== FUNCTION FUN_00401c00 entry=00401c00 sig=undefined __cdecl FUN_00401c00(undefined4 * param_1, undefined4 * param_2)
00401c00  56                   PUSH ESI
00401c01  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401c05  57                   PUSH EDI
00401c06  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00401c0a  3bf7                 CMP ESI,EDI
00401c0c  730f                 JNC 0x00401c1d
00401c0e  8b06                 MOV EAX,dword ptr [ESI]
00401c10  85c0                 TEST EAX,EAX
00401c12  7402                 JZ 0x00401c16
00401c14  ffd0                 CALL EAX
00401c16  83c604               ADD ESI,0x4
00401c19  3bf7                 CMP ESI,EDI
00401c1b  72f1                 JC 0x00401c0e
00401c1d  5f                   POP EDI
00401c1e  5e                   POP ESI
00401c1f  c3                   RET

; ==== FUNCTION FUN_00401c20 entry=00401c20 sig=undefined __cdecl FUN_00401c20(uint param_1)
00401c20  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00401c24  891570864000         MOV dword ptr [0x00408670],EDX
00401c2a  33c9                 XOR ECX,ECX
00401c2c  b888604000           MOV EAX,0x406088
00401c31  3b10                 CMP EDX,dword ptr [EAX]
00401c33  7445                 JZ 0x00401c7a
00401c35  83c008               ADD EAX,0x8
00401c38  41                   INC ECX
00401c39  3df0614000           CMP EAX,0x4061f0
00401c3e  72f1                 JC 0x00401c31
00401c40  83fa13               CMP EDX,0x13
00401c43  7210                 JC 0x00401c55
00401c45  83fa24               CMP EDX,0x24
00401c48  770b                 JA 0x00401c55
00401c4a  c7056c8640000d000000 MOV dword ptr [0x0040866c],0xd
00401c54  c3                   RET
00401c55  81fabc000000         CMP EDX,0xbc
00401c5b  7212                 JC 0x00401c6f
00401c5d  81faca000000         CMP EDX,0xca
00401c63  c7056c86400008000000 MOV dword ptr [0x0040866c],0x8
00401c6d  760a                 JBE 0x00401c79
00401c6f  c7056c86400016000000 MOV dword ptr [0x0040866c],0x16
00401c79  c3                   RET
00401c7a  8b04cd8c604000       MOV EAX,dword ptr [ECX*0x8 + 0x40608c]
00401c81  a36c864000           MOV [0x0040866c],EAX
00401c86  c3                   RET
; undefined 9 bytes at 00401c87

; ==== FUNCTION FUN_00401c90 entry=00401c90 sig=int __stdcall FUN_00401c90(void)
00401c90  53                   PUSH EBX
00401c91  55                   PUSH EBP
00401c92  56                   PUSH ESI
00401c93  57                   PUSH EDI
00401c94  83cdff               OR EBP,0xffffffff
00401c97  33f6                 XOR ESI,ESI
00401c99  33ff                 XOR EDI,EDI
00401c9b  b9608a4000           MOV ECX,0x408a60
00401ca0  b301                 MOV BL,0x1
00401ca2  8b01                 MOV EAX,dword ptr [ECX]
00401ca4  85c0                 TEST EAX,EAX
00401ca6  7444                 JZ 0x00401cec
00401ca8  8d9000010000         LEA EDX,[EAX + 0x100]
00401cae  3bc2                 CMP EAX,EDX
00401cb0  731f                 JNC 0x00401cd1
00401cb2  845804               TEST byte ptr [EAX + 0x4],BL
00401cb5  7409                 JZ 0x00401cc0
00401cb7  83c008               ADD EAX,0x8
00401cba  3bc2                 CMP EAX,EDX
00401cbc  72f4                 JC 0x00401cb2
00401cbe  eb11                 JMP 0x00401cd1
00401cc0  c700ffffffff         MOV dword ptr [EAX],0xffffffff
00401cc6  8b11                 MOV EDX,dword ptr [ECX]
00401cc8  2bc2                 SUB EAX,EDX
00401cca  c1f803               SAR EAX,0x3
00401ccd  03c7                 ADD EAX,EDI
00401ccf  8be8                 MOV EBP,EAX
00401cd1  83fdff               CMP EBP,-0x1
00401cd4  756f                 JNZ 0x00401d45
00401cd6  83c104               ADD ECX,0x4
00401cd9  46                   INC ESI
00401cda  83c720               ADD EDI,0x20
00401cdd  81f9608b4000         CMP ECX,0x408b60
00401ce3  7cbd                 JL 0x00401ca2
00401ce5  8bc5                 MOV EAX,EBP
00401ce7  5f                   POP EDI
00401ce8  5e                   POP ESI
00401ce9  5d                   POP EBP
00401cea  5b                   POP EBX
00401ceb  c3                   RET
00401cec  6800010000           PUSH 0x100
00401cf1  e84a160000           CALL 0x00403340
00401cf6  83c404               ADD ESP,0x4
00401cf9  85c0                 TEST EAX,EAX
00401cfb  7448                 JZ 0x00401d45
00401cfd  8b3d608b4000         MOV EDI,dword ptr [0x00408b60]
00401d03  8d8800010000         LEA ECX,[EAX + 0x100]
00401d09  83c720               ADD EDI,0x20
00401d0c  3bc1                 CMP EAX,ECX
00401d0e  8904b5608a4000       MOV dword ptr [ESI*0x4 + 0x408a60],EAX
00401d15  893d608b4000         MOV dword ptr [0x00408b60],EDI
00401d1b  7323                 JNC 0x00401d40
00401d1d  b10a                 MOV CL,0xa
00401d1f  c6400400             MOV byte ptr [EAX + 0x4],0x0
00401d23  c700ffffffff         MOV dword ptr [EAX],0xffffffff
00401d29  884805               MOV byte ptr [EAX + 0x5],CL
00401d2c  8b14b5608a4000       MOV EDX,dword ptr [ESI*0x4 + 0x408a60]
00401d33  83c008               ADD EAX,0x8
00401d36  81c200010000         ADD EDX,0x100
00401d3c  3bc2                 CMP EAX,EDX
00401d3e  72df                 JC 0x00401d1f
00401d40  c1e605               SHL ESI,0x5
00401d43  8bee                 MOV EBP,ESI
00401d45  5f                   POP EDI
00401d46  8bc5                 MOV EAX,EBP
00401d48  5e                   POP ESI
00401d49  5d                   POP EBP
00401d4a  5b                   POP EBX
00401d4b  c3                   RET
; undefined 4 bytes at 00401d4c

; ==== FUNCTION FUN_00401d50 entry=00401d50 sig=undefined4 __cdecl FUN_00401d50(uint param_1, HANDLE param_2)
00401d50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401d54  8b0d608b4000         MOV ECX,dword ptr [0x00408b60]
00401d5a  53                   PUSH EBX
00401d5b  56                   PUSH ESI
00401d5c  3bc1                 CMP EAX,ECX
00401d5e  57                   PUSH EDI
00401d5f  7377                 JNC 0x00401dd8
00401d61  8bc8                 MOV ECX,EAX
00401d63  8bf0                 MOV ESI,EAX
00401d65  c1f905               SAR ECX,0x5
00401d68  83e61f               AND ESI,0x1f
00401d6b  8b148d608a4000       MOV EDX,dword ptr [ECX*0x4 + 0x408a60]
00401d72  8d3c8d608a4000       LEA EDI,[ECX*0x4 + 0x408a60]
00401d79  c1e603               SHL ESI,0x3
00401d7c  833c32ff             CMP dword ptr [EDX + ESI*0x1],-0x1
00401d80  7556                 JNZ 0x00401dd8
00401d82  8b0d84604000         MOV ECX,dword ptr [0x00406084]
00401d88  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00401d8c  83f901               CMP ECX,0x1
00401d8f  753c                 JNZ 0x00401dcd
00401d91  83e800               SUB EAX,0x0
00401d94  742e                 JZ 0x00401dc4
00401d96  48                   DEC EAX
00401d97  7417                 JZ 0x00401db0
00401d99  48                   DEC EAX
00401d9a  7531                 JNZ 0x00401dcd
00401d9c  53                   PUSH EBX
00401d9d  6af4                 PUSH -0xc
00401d9f  ff1548504000         CALL dword ptr [0x00405048]
00401da5  8b07                 MOV EAX,dword ptr [EDI]
00401da7  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
00401daa  33c0                 XOR EAX,EAX
00401dac  5f                   POP EDI
00401dad  5e                   POP ESI
00401dae  5b                   POP EBX
00401daf  c3                   RET
00401db0  53                   PUSH EBX
00401db1  6af5                 PUSH -0xb
00401db3  ff1548504000         CALL dword ptr [0x00405048]
00401db9  8b07                 MOV EAX,dword ptr [EDI]
00401dbb  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
00401dbe  33c0                 XOR EAX,EAX
00401dc0  5f                   POP EDI
00401dc1  5e                   POP ESI
00401dc2  5b                   POP EBX
00401dc3  c3                   RET
00401dc4  53                   PUSH EBX
00401dc5  6af6                 PUSH -0xa
00401dc7  ff1548504000         CALL dword ptr [0x00405048]
00401dcd  8b07                 MOV EAX,dword ptr [EDI]
00401dcf  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
00401dd2  33c0                 XOR EAX,EAX
00401dd4  5f                   POP EDI
00401dd5  5e                   POP ESI
00401dd6  5b                   POP EBX
00401dd7  c3                   RET
00401dd8  5f                   POP EDI
00401dd9  5e                   POP ESI
00401dda  c7056c86400009000000 MOV dword ptr [0x0040866c],0x9
00401de4  c7057086400000000000 MOV dword ptr [0x00408670],0x0
00401dee  83c8ff               OR EAX,0xffffffff
00401df1  5b                   POP EBX
00401df2  c3                   RET
; undefined 13 bytes at 00401df3

; ==== FUNCTION FUN_00401e00 entry=00401e00 sig=undefined4 __cdecl FUN_00401e00(uint param_1)
00401e00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401e04  8b0d608b4000         MOV ECX,dword ptr [0x00408b60]
00401e0a  53                   PUSH EBX
00401e0b  56                   PUSH ESI
00401e0c  3bc1                 CMP EAX,ECX
00401e0e  57                   PUSH EDI
00401e0f  7368                 JNC 0x00401e79
00401e11  8bc8                 MOV ECX,EAX
00401e13  8bf0                 MOV ESI,EAX
00401e15  c1f905               SAR ECX,0x5
00401e18  83e61f               AND ESI,0x1f
00401e1b  8b148d608a4000       MOV EDX,dword ptr [ECX*0x4 + 0x408a60]
00401e22  8d3c8d608a4000       LEA EDI,[ECX*0x4 + 0x408a60]
00401e29  c1e603               SHL ESI,0x3
00401e2c  8a5c3204             MOV BL,byte ptr [EDX + ESI*0x1 + 0x4]
00401e30  8d0c32               LEA ECX,[EDX + ESI*0x1]
00401e33  ba01000000           MOV EDX,0x1
00401e38  84da                 TEST DL,BL
00401e3a  743d                 JZ 0x00401e79
00401e3c  8339ff               CMP dword ptr [ECX],-0x1
00401e3f  7438                 JZ 0x00401e79
00401e41  391584604000         CMP dword ptr [0x00406084],EDX
00401e47  7521                 JNZ 0x00401e6a
00401e49  83e800               SUB EAX,0x0
00401e4c  7412                 JZ 0x00401e60
00401e4e  48                   DEC EAX
00401e4f  7409                 JZ 0x00401e5a
00401e51  48                   DEC EAX
00401e52  7516                 JNZ 0x00401e6a
00401e54  6a00                 PUSH 0x0
00401e56  6af4                 PUSH -0xc
00401e58  eb0a                 JMP 0x00401e64
00401e5a  6a00                 PUSH 0x0
00401e5c  6af5                 PUSH -0xb
00401e5e  eb04                 JMP 0x00401e64
00401e60  6a00                 PUSH 0x0
00401e62  6af6                 PUSH -0xa
00401e64  ff1548504000         CALL dword ptr [0x00405048]
00401e6a  8b07                 MOV EAX,dword ptr [EDI]
00401e6c  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
00401e73  33c0                 XOR EAX,EAX
00401e75  5f                   POP EDI
00401e76  5e                   POP ESI
00401e77  5b                   POP EBX
00401e78  c3                   RET
00401e79  5f                   POP EDI
00401e7a  5e                   POP ESI
00401e7b  c7056c86400009000000 MOV dword ptr [0x0040866c],0x9
00401e85  c7057086400000000000 MOV dword ptr [0x00408670],0x0
00401e8f  83c8ff               OR EAX,0xffffffff
00401e92  5b                   POP EBX
00401e93  c3                   RET
; undefined 12 bytes at 00401e94

; ==== FUNCTION FUN_00401ea0 entry=00401ea0 sig=undefined4 __cdecl FUN_00401ea0(uint param_1)
00401ea0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401ea4  8b0d608b4000         MOV ECX,dword ptr [0x00408b60]
00401eaa  3bc1                 CMP EAX,ECX
00401eac  731e                 JNC 0x00401ecc
00401eae  8bc8                 MOV ECX,EAX
00401eb0  83e01f               AND EAX,0x1f
00401eb3  c1f905               SAR ECX,0x5
00401eb6  8b148d608a4000       MOV EDX,dword ptr [ECX*0x4 + 0x408a60]
00401ebd  8a4cc204             MOV CL,byte ptr [EDX + EAX*0x8 + 0x4]
00401ec1  f6c101               TEST CL,0x1
00401ec4  8d04c2               LEA EAX,[EDX + EAX*0x8]
00401ec7  7403                 JZ 0x00401ecc
00401ec9  8b00                 MOV EAX,dword ptr [EAX]
00401ecb  c3                   RET
00401ecc  c7056c86400009000000 MOV dword ptr [0x0040866c],0x9
00401ed6  c7057086400000000000 MOV dword ptr [0x00408670],0x0
00401ee0  83c8ff               OR EAX,0xffffffff
00401ee3  c3                   RET
; undefined 12 bytes at 00401ee4

; ==== FUNCTION FUN_00401ef0 entry=00401ef0 sig=undefined __stdcall FUN_00401ef0(void)
00401ef0  83ec48               SUB ESP,0x48
00401ef3  53                   PUSH EBX
00401ef4  55                   PUSH EBP
00401ef5  56                   PUSH ESI
00401ef6  57                   PUSH EDI
00401ef7  6800010000           PUSH 0x100
00401efc  e83f140000           CALL 0x00403340
00401f01  8bf0                 MOV ESI,EAX
00401f03  83c404               ADD ESP,0x4
00401f06  85f6                 TEST ESI,ESI
00401f08  750a                 JNZ 0x00401f14
00401f0a  6a1b                 PUSH 0x1b
00401f0c  e86ffbffff           CALL 0x00401a80
00401f11  83c404               ADD ESP,0x4
00401f14  8d8600010000         LEA EAX,[ESI + 0x100]
00401f1a  8935608a4000         MOV dword ptr [0x00408a60],ESI
00401f20  3bf0                 CMP ESI,EAX
00401f22  c705608b400020000000 MOV dword ptr [0x00408b60],0x20
00401f2c  b30a                 MOV BL,0xa
00401f2e  7320                 JNC 0x00401f50
00401f30  c6460400             MOV byte ptr [ESI + 0x4],0x0
00401f34  c706ffffffff         MOV dword ptr [ESI],0xffffffff
00401f3a  885e05               MOV byte ptr [ESI + 0x5],BL
00401f3d  8b0d608a4000         MOV ECX,dword ptr [0x00408a60]
00401f43  83c608               ADD ESI,0x8
00401f46  81c100010000         ADD ECX,0x100
00401f4c  3bf1                 CMP ESI,ECX
00401f4e  72e0                 JC 0x00401f30
00401f50  8d542414             LEA EDX,[ESP + 0x14]
00401f54  52                   PUSH EDX
00401f55  ff1530504000         CALL dword ptr [0x00405030]
00401f5b  66837c244600         CMP word ptr [ESP + 0x46],0x0
00401f61  0f84f2000000         JZ 0x00402059
00401f67  8b442448             MOV EAX,dword ptr [ESP + 0x48]
00401f6b  85c0                 TEST EAX,EAX
00401f6d  0f84e6000000         JZ 0x00402059
00401f73  8b08                 MOV ECX,dword ptr [EAX]
00401f75  8d7804               LEA EDI,[EAX + 0x4]
00401f78  81f900080000         CMP ECX,0x800
00401f7e  894c2410             MOV dword ptr [ESP + 0x10],ECX
00401f82  8d2c0f               LEA EBP,[EDI + ECX*0x1]
00401f85  7c08                 JL 0x00401f8f
00401f87  c744241000080000     MOV dword ptr [ESP + 0x10],0x800
00401f8f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401f93  8b0d608b4000         MOV ECX,dword ptr [0x00408b60]
00401f99  3bc8                 CMP ECX,EAX
00401f9b  7d69                 JGE 0x00402006
00401f9d  be648a4000           MOV ESI,0x408a64
00401fa2  6800010000           PUSH 0x100
00401fa7  e894130000           CALL 0x00403340
00401fac  83c404               ADD ESP,0x4
00401faf  85c0                 TEST EAX,EAX
00401fb1  7449                 JZ 0x00401ffc
00401fb3  8b0d608b4000         MOV ECX,dword ptr [0x00408b60]
00401fb9  8906                 MOV dword ptr [ESI],EAX
00401fbb  83c120               ADD ECX,0x20
00401fbe  890d608b4000         MOV dword ptr [0x00408b60],ECX
00401fc4  8d8800010000         LEA ECX,[EAX + 0x100]
00401fca  3bc1                 CMP EAX,ECX
00401fcc  731c                 JNC 0x00401fea
00401fce  c6400400             MOV byte ptr [EAX + 0x4],0x0
00401fd2  c700ffffffff         MOV dword ptr [EAX],0xffffffff
00401fd8  885805               MOV byte ptr [EAX + 0x5],BL
00401fdb  8b16                 MOV EDX,dword ptr [ESI]
00401fdd  83c008               ADD EAX,0x8
00401fe0  81c200010000         ADD EDX,0x100
00401fe6  3bc2                 CMP EAX,EDX
00401fe8  72e4                 JC 0x00401fce
00401fea  a1608b4000           MOV EAX,[0x00408b60]
00401fef  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00401ff3  83c604               ADD ESI,0x4
00401ff6  3bc1                 CMP EAX,ECX
00401ff8  7ca8                 JL 0x00401fa2
00401ffa  eb0a                 JMP 0x00402006
00401ffc  8b0d608b4000         MOV ECX,dword ptr [0x00408b60]
00402002  894c2410             MOV dword ptr [ESP + 0x10],ECX
00402006  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040200a  33f6                 XOR ESI,ESI
0040200c  85c0                 TEST EAX,EAX
0040200e  7e49                 JLE 0x00402059
00402010  8b4d00               MOV ECX,dword ptr [EBP]
00402013  83f9ff               CMP ECX,-0x1
00402016  7434                 JZ 0x0040204c
00402018  8a07                 MOV AL,byte ptr [EDI]
0040201a  a801                 TEST AL,0x1
0040201c  742e                 JZ 0x0040204c
0040201e  a808                 TEST AL,0x8
00402020  750b                 JNZ 0x0040202d
00402022  51                   PUSH ECX
00402023  ff1524504000         CALL dword ptr [0x00405024]
00402029  85c0                 TEST EAX,EAX
0040202b  741f                 JZ 0x0040204c
0040202d  8bd6                 MOV EDX,ESI
0040202f  8bc6                 MOV EAX,ESI
00402031  c1fa05               SAR EDX,0x5
00402034  83e01f               AND EAX,0x1f
00402037  8b0c95608a4000       MOV ECX,dword ptr [EDX*0x4 + 0x408a60]
0040203e  8b5500               MOV EDX,dword ptr [EBP]
00402041  8914c1               MOV dword ptr [ECX + EAX*0x8],EDX
00402044  8d04c1               LEA EAX,[ECX + EAX*0x8]
00402047  8a0f                 MOV CL,byte ptr [EDI]
00402049  884804               MOV byte ptr [EAX + 0x4],CL
0040204c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402050  46                   INC ESI
00402051  47                   INC EDI
00402052  83c504               ADD EBP,0x4
00402055  3bf0                 CMP ESI,EAX
00402057  7cb7                 JL 0x00402010
00402059  8b2d50504000         MOV EBP,dword ptr [0x00405050]
0040205f  33db                 XOR EBX,EBX
00402061  8b15608a4000         MOV EDX,dword ptr [0x00408a60]
00402067  8b04da               MOV EAX,dword ptr [EDX + EBX*0x8]
0040206a  8d34da               LEA ESI,[EDX + EBX*0x8]
0040206d  83f8ff               CMP EAX,-0x1
00402070  7554                 JNZ 0x004020c6
00402072  85db                 TEST EBX,EBX
00402074  c6460481             MOV byte ptr [ESI + 0x4],0x81
00402078  7507                 JNZ 0x00402081
0040207a  b8f6ffffff           MOV EAX,0xfffffff6
0040207f  eb0a                 JMP 0x0040208b
00402081  8bc3                 MOV EAX,EBX
00402083  48                   DEC EAX
00402084  f7d8                 NEG EAX
00402086  1bc0                 SBB EAX,EAX
00402088  83c0f5               ADD EAX,-0xb
0040208b  50                   PUSH EAX
0040208c  ffd5                 CALL EBP
0040208e  8bf8                 MOV EDI,EAX
00402090  83ffff               CMP EDI,-0x1
00402093  742a                 JZ 0x004020bf
00402095  57                   PUSH EDI
00402096  ff1524504000         CALL dword ptr [0x00405024]
0040209c  85c0                 TEST EAX,EAX
0040209e  741f                 JZ 0x004020bf
004020a0  25ff000000           AND EAX,0xff
004020a5  893e                 MOV dword ptr [ESI],EDI
004020a7  83f802               CMP EAX,0x2
004020aa  7507                 JNZ 0x004020b3
004020ac  8a4604               MOV AL,byte ptr [ESI + 0x4]
004020af  0c40                 OR AL,0x40
004020b1  eb18                 JMP 0x004020cb
004020b3  83f803               CMP EAX,0x3
004020b6  7516                 JNZ 0x004020ce
004020b8  8a4604               MOV AL,byte ptr [ESI + 0x4]
004020bb  0c08                 OR AL,0x8
004020bd  eb0c                 JMP 0x004020cb
004020bf  8a4604               MOV AL,byte ptr [ESI + 0x4]
004020c2  0c40                 OR AL,0x40
004020c4  eb05                 JMP 0x004020cb
004020c6  8a4604               MOV AL,byte ptr [ESI + 0x4]
004020c9  0c80                 OR AL,0x80
004020cb  884604               MOV byte ptr [ESI + 0x4],AL
004020ce  43                   INC EBX
004020cf  83fb03               CMP EBX,0x3
004020d2  7c8d                 JL 0x00402061
004020d4  a1608b4000           MOV EAX,[0x00408b60]
004020d9  50                   PUSH EAX
004020da  ff154c504000         CALL dword ptr [0x0040504c]
004020e0  5f                   POP EDI
004020e1  5e                   POP ESI
004020e2  5d                   POP EBP
004020e3  5b                   POP EBX
004020e4  83c448               ADD ESP,0x48
004020e7  c3                   RET
; undefined 8 bytes at 004020e8

; ==== FUNCTION FUN_004020f0 entry=004020f0 sig=DWORD __cdecl FUN_004020f0(uint param_1, LONG param_2, DWORD param_3)
004020f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004020f4  8b0d608b4000         MOV ECX,dword ptr [0x00408b60]
004020fa  53                   PUSH EBX
004020fb  56                   PUSH ESI
004020fc  3bc1                 CMP EAX,ECX
004020fe  57                   PUSH EDI
004020ff  0f838d000000         JNC 0x00402192
00402105  8bc8                 MOV ECX,EAX
00402107  8bf0                 MOV ESI,EAX
00402109  c1f905               SAR ECX,0x5
0040210c  83e61f               AND ESI,0x1f
0040210f  8b148d608a4000       MOV EDX,dword ptr [ECX*0x4 + 0x408a60]
00402116  8d1c8d608a4000       LEA EBX,[ECX*0x4 + 0x408a60]
0040211d  c1e603               SHL ESI,0x3
00402120  f644320401           TEST byte ptr [EDX + ESI*0x1 + 0x4],0x1
00402125  746b                 JZ 0x00402192
00402127  50                   PUSH EAX
00402128  e873fdffff           CALL 0x00401ea0
0040212d  83c404               ADD ESP,0x4
00402130  83f8ff               CMP EAX,-0x1
00402133  7510                 JNZ 0x00402145
00402135  c7056c86400009000000 MOV dword ptr [0x0040866c],0x9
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
00402152  ff1554504000         CALL dword ptr [0x00405054]
00402158  8bf8                 MOV EDI,EAX
0040215a  83ffff               CMP EDI,-0x1
0040215d  7508                 JNZ 0x00402167
0040215f  ff155c504000         CALL dword ptr [0x0040505c]
00402165  eb02                 JMP 0x00402169
00402167  33c0                 XOR EAX,EAX
00402169  85c0                 TEST EAX,EAX
0040216b  7410                 JZ 0x0040217d
0040216d  50                   PUSH EAX
0040216e  e8adfaffff           CALL 0x00401c20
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
00402194  c7056c86400009000000 MOV dword ptr [0x0040866c],0x9
0040219e  c7057086400000000000 MOV dword ptr [0x00408670],0x0
004021a8  83c8ff               OR EAX,0xffffffff
004021ab  5b                   POP EBX
004021ac  c3                   RET
; undefined 3 bytes at 004021ad

; ==== FUNCTION FUN_004021b0 entry=004021b0 sig=int __stdcall FUN_004021b0(void)
004021b0  b804100000           MOV EAX,0x1004
004021b5  e826150000           CALL 0x004036e0
004021ba  a1608b4000           MOV EAX,[0x00408b60]
004021bf  53                   PUSH EBX
004021c0  8b9c240c100000       MOV EBX,dword ptr [ESP + 0x100c]
004021c7  55                   PUSH EBP
004021c8  33ed                 XOR EBP,EBP
004021ca  56                   PUSH ESI
004021cb  3bd8                 CMP EBX,EAX
004021cd  57                   PUSH EDI
004021ce  0f833e010000         JNC 0x00402312
004021d4  8bc3                 MOV EAX,EBX
004021d6  8bcb                 MOV ECX,EBX
004021d8  c1f805               SAR EAX,0x5
004021db  83e11f               AND ECX,0x1f
004021de  8b1485608a4000       MOV EDX,dword ptr [EAX*0x4 + 0x408a60]
004021e5  f644ca0401           TEST byte ptr [EDX + ECX*0x8 + 0x4],0x1
004021ea  0f8422010000         JZ 0x00402312
004021f0  6a01                 PUSH 0x1
004021f2  55                   PUSH EBP
004021f3  53                   PUSH EBX
004021f4  e8f7feffff           CALL 0x004020f0
004021f9  8bf8                 MOV EDI,EAX
004021fb  83c40c               ADD ESP,0xc
004021fe  83ffff               CMP EDI,-0x1
00402201  897c2410             MOV dword ptr [ESP + 0x10],EDI
00402205  0f8411010000         JZ 0x0040231c
0040220b  6a02                 PUSH 0x2
0040220d  55                   PUSH EBP
0040220e  53                   PUSH EBX
0040220f  e8dcfeffff           CALL 0x004020f0
00402214  83c40c               ADD ESP,0xc
00402217  83f8ff               CMP EAX,-0x1
0040221a  0f84fc000000         JZ 0x0040231c
00402220  8b8c241c100000       MOV ECX,dword ptr [ESP + 0x101c]
00402227  8bf1                 MOV ESI,ECX
00402229  2bf0                 SUB ESI,EAX
0040222b  85f6                 TEST ESI,ESI
0040222d  0f8e85000000         JLE 0x004022b8
00402233  b900040000           MOV ECX,0x400
00402238  33c0                 XOR EAX,EAX
0040223a  8d7c2414             LEA EDI,[ESP + 0x14]
0040223e  6800800000           PUSH 0x8000
00402243  f3ab                 STOSD.REP ES:EDI
00402245  53                   PUSH EBX
00402246  e815140000           CALL 0x00403660
0040224b  83c408               ADD ESP,0x8
0040224e  8bf8                 MOV EDI,EAX
00402250  81fe00100000         CMP ESI,0x1000
00402256  b800100000           MOV EAX,0x1000
0040225b  7d02                 JGE 0x0040225f
0040225d  8bc6                 MOV EAX,ESI
0040225f  50                   PUSH EAX
00402260  8d442418             LEA EAX,[ESP + 0x18]
00402264  50                   PUSH EAX
00402265  53                   PUSH EBX
00402266  e8d5110000           CALL 0x00403440
0040226b  83c40c               ADD ESP,0xc
0040226e  83f8ff               CMP EAX,-0x1
00402271  7408                 JZ 0x0040227b
00402273  2bf0                 SUB ESI,EAX
00402275  85f6                 TEST ESI,ESI
00402277  7e18                 JLE 0x00402291
00402279  ebd5                 JMP 0x00402250
0040227b  833d7086400005       CMP dword ptr [0x00408670],0x5
00402282  750a                 JNZ 0x0040228e
00402284  c7056c8640000d000000 MOV dword ptr [0x0040866c],0xd
0040228e  83cdff               OR EBP,0xffffffff
00402291  57                   PUSH EDI
00402292  53                   PUSH EBX
00402293  e8c8130000           CALL 0x00403660
00402298  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
0040229c  83c408               ADD ESP,0x8
0040229f  6a00                 PUSH 0x0
004022a1  57                   PUSH EDI
004022a2  53                   PUSH EBX
004022a3  e848feffff           CALL 0x004020f0
004022a8  83c40c               ADD ESP,0xc
004022ab  8bc5                 MOV EAX,EBP
004022ad  5f                   POP EDI
004022ae  5e                   POP ESI
004022af  5d                   POP EBP
004022b0  5b                   POP EBX
004022b1  81c404100000         ADD ESP,0x1004
004022b7  c3                   RET
004022b8  7d3f                 JGE 0x004022f9
004022ba  6a00                 PUSH 0x0
004022bc  51                   PUSH ECX
004022bd  53                   PUSH EBX
004022be  e82dfeffff           CALL 0x004020f0
004022c3  83c40c               ADD ESP,0xc
004022c6  53                   PUSH EBX
004022c7  e8d4fbffff           CALL 0x00401ea0
004022cc  83c404               ADD ESP,0x4
004022cf  50                   PUSH EAX
004022d0  ff1558504000         CALL dword ptr [0x00405058]
004022d6  8be8                 MOV EBP,EAX
004022d8  f7dd                 NEG EBP
004022da  1bed                 SBB EBP,EBP
004022dc  f7dd                 NEG EBP
004022de  4d                   DEC EBP
004022df  83fdff               CMP EBP,-0x1
004022e2  7515                 JNZ 0x004022f9
004022e4  c7056c8640000d000000 MOV dword ptr [0x0040866c],0xd
004022ee  ff155c504000         CALL dword ptr [0x0040505c]
004022f4  a370864000           MOV [0x00408670],EAX
004022f9  6a00                 PUSH 0x0
004022fb  57                   PUSH EDI
004022fc  53                   PUSH EBX
004022fd  e8eefdffff           CALL 0x004020f0
00402302  83c40c               ADD ESP,0xc
00402305  8bc5                 MOV EAX,EBP
00402307  5f                   POP EDI
00402308  5e                   POP ESI
00402309  5d                   POP EBP
0040230a  5b                   POP EBX
0040230b  81c404100000         ADD ESP,0x1004
00402311  c3                   RET
00402312  c7056c86400009000000 MOV dword ptr [0x0040866c],0x9
0040231c  5f                   POP EDI
0040231d  5e                   POP ESI
0040231e  5d                   POP EBP
0040231f  83c8ff               OR EAX,0xffffffff
00402322  5b                   POP EBX
00402323  81c404100000         ADD ESP,0x1004
00402329  c3                   RET
; undefined 6 bytes at 0040232a

; ==== FUNCTION FUN_00402330 entry=00402330 sig=LONG __cdecl FUN_00402330(int param_1, _EXCEPTION_POINTERS * param_2)
00402330  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402334  53                   PUSH EBX
00402335  55                   PUSH EBP
00402336  56                   PUSH ESI
00402337  50                   PUSH EAX
00402338  e833010000           CALL 0x00402470
0040233d  83c404               ADD ESP,0x4
00402340  85c0                 TEST EAX,EAX
00402342  0f8417010000         JZ 0x0040245f
00402348  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040234b  85db                 TEST EBX,EBX
0040234d  0f840c010000         JZ 0x0040245f
00402353  83fb05               CMP EBX,0x5
00402356  7510                 JNZ 0x00402368
00402358  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040235f  b801000000           MOV EAX,0x1
00402364  5e                   POP ESI
00402365  5d                   POP EBP
00402366  5b                   POP EBX
00402367  c3                   RET
00402368  83fb01               CMP EBX,0x1
0040236b  7507                 JNZ 0x00402374
0040236d  83c8ff               OR EAX,0xffffffff
00402370  5e                   POP ESI
00402371  5d                   POP EBP
00402372  5b                   POP EBX
00402373  c3                   RET
00402374  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00402378  8b2dbc864000         MOV EBP,dword ptr [0x004086bc]
0040237e  890dbc864000         MOV dword ptr [0x004086bc],ECX
00402384  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00402387  83f908               CMP ECX,0x8
0040238a  0f85b5000000         JNZ 0x00402445
00402390  8b3570624000         MOV ESI,dword ptr [0x00406270]
00402396  8b1574624000         MOV EDX,dword ptr [0x00406274]
0040239c  03d6                 ADD EDX,ESI
0040239e  3bf2                 CMP ESI,EDX
004023a0  7d18                 JGE 0x004023ba
004023a2  8d0c76               LEA ECX,[ESI + ESI*0x2]
004023a5  2bd6                 SUB EDX,ESI
004023a7  8d0c8d00624000       LEA ECX,[ECX*0x4 + 0x406200]
004023ae  c70100000000         MOV dword ptr [ECX],0x0
004023b4  83c10c               ADD ECX,0xc
004023b7  4a                   DEC EDX
004023b8  75f4                 JNZ 0x004023ae
004023ba  8b00                 MOV EAX,dword ptr [EAX]
004023bc  8b0d7c624000         MOV ECX,dword ptr [0x0040627c]
004023c2  3d8e0000c0           CMP EAX,0xc000008e
004023c7  8bf1                 MOV ESI,ECX
004023c9  7507                 JNZ 0x004023d2
004023cb  b983000000           MOV ECX,0x83
004023d0  eb52                 JMP 0x00402424
004023d2  3d900000c0           CMP EAX,0xc0000090
004023d7  7507                 JNZ 0x004023e0
004023d9  b981000000           MOV ECX,0x81
004023de  eb44                 JMP 0x00402424
004023e0  3d910000c0           CMP EAX,0xc0000091
004023e5  7507                 JNZ 0x004023ee
004023e7  b984000000           MOV ECX,0x84
004023ec  eb36                 JMP 0x00402424
004023ee  3d930000c0           CMP EAX,0xc0000093
004023f3  7507                 JNZ 0x004023fc
004023f5  b985000000           MOV ECX,0x85
004023fa  eb28                 JMP 0x00402424
004023fc  3d8d0000c0           CMP EAX,0xc000008d
00402401  7507                 JNZ 0x0040240a
00402403  b982000000           MOV ECX,0x82
00402408  eb1a                 JMP 0x00402424
0040240a  3d8f0000c0           CMP EAX,0xc000008f
0040240f  7507                 JNZ 0x00402418
00402411  b986000000           MOV ECX,0x86
00402416  eb0c                 JMP 0x00402424
00402418  3d920000c0           CMP EAX,0xc0000092
0040241d  750b                 JNZ 0x0040242a
0040241f  b98a000000           MOV ECX,0x8a
00402424  890d7c624000         MOV dword ptr [0x0040627c],ECX
0040242a  51                   PUSH ECX
0040242b  6a08                 PUSH 0x8
0040242d  ffd3                 CALL EBX
0040242f  83c408               ADD ESP,0x8
00402432  89357c624000         MOV dword ptr [0x0040627c],ESI
00402438  892dbc864000         MOV dword ptr [0x004086bc],EBP
0040243e  83c8ff               OR EAX,0xffffffff
00402441  5e                   POP ESI
00402442  5d                   POP EBP
00402443  5b                   POP EBX
00402444  c3                   RET
00402445  51                   PUSH ECX
00402446  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040244d  ffd3                 CALL EBX
0040244f  83c404               ADD ESP,0x4
00402452  892dbc864000         MOV dword ptr [0x004086bc],EBP
00402458  83c8ff               OR EAX,0xffffffff
0040245b  5e                   POP ESI
0040245c  5d                   POP EBP
0040245d  5b                   POP EBX
0040245e  c3                   RET
0040245f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00402463  52                   PUSH EDX
00402464  ff1500504000         CALL dword ptr [0x00405000]
0040246a  5e                   POP ESI
0040246b  5d                   POP EBP
0040246c  5b                   POP EBX
0040246d  c3                   RET
; undefined 2 bytes at 0040246e

; ==== FUNCTION FUN_00402470 entry=00402470 sig=int * __cdecl FUN_00402470(int param_1)
00402470  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00402474  8b0df8614000         MOV ECX,dword ptr [0x004061f8]
0040247a  56                   PUSH ESI
0040247b  8b3578624000         MOV ESI,dword ptr [0x00406278]
00402481  3bca                 CMP ECX,EDX
00402483  b8f8614000           MOV EAX,0x4061f8
00402488  7415                 JZ 0x0040249f
0040248a  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040248d  8d0c8df8614000       LEA ECX,[ECX*0x4 + 0x4061f8]
00402494  83c00c               ADD EAX,0xc
00402497  3bc1                 CMP EAX,ECX
00402499  7304                 JNC 0x0040249f
0040249b  3910                 CMP dword ptr [EAX],EDX
0040249d  75f5                 JNZ 0x00402494
0040249f  8d0c76               LEA ECX,[ESI + ESI*0x2]
004024a2  8d0c8df8614000       LEA ECX,[ECX*0x4 + 0x4061f8]
004024a9  3bc1                 CMP EAX,ECX
004024ab  7304                 JNC 0x004024b1
004024ad  3910                 CMP dword ptr [EAX],EDX
004024af  7402                 JZ 0x004024b3
004024b1  33c0                 XOR EAX,EAX
004024b3  5e                   POP ESI
004024b4  c3                   RET
; undefined 11 bytes at 004024b5

; ==== FUNCTION FUN_004024c0 entry=004024c0 sig=undefined __cdecl FUN_004024c0(uint param_1)
004024c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004024c4  6a04                 PUSH 0x4
004024c6  6a00                 PUSH 0x0
004024c8  50                   PUSH EAX
004024c9  e812000000           CALL 0x004024e0
004024ce  83c40c               ADD ESP,0xc
004024d1  c3                   RET
; undefined 14 bytes at 004024d2

; ==== FUNCTION FUN_004024e0 entry=004024e0 sig=undefined4 __cdecl FUN_004024e0(uint param_1, uint param_2, byte param_3)
004024e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004024e4  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
004024e8  25ff000000           AND EAX,0xff
004024ed  8488d1874000         TEST byte ptr [EAX + 0x4087d1],CL
004024f3  751f                 JNZ 0x00402514
004024f5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004024f9  85c9                 TEST ECX,ECX
004024fb  7410                 JZ 0x0040250d
004024fd  33d2                 XOR EDX,EDX
004024ff  668b14452a644000     MOV DX,word ptr [EAX*0x2 + 0x40642a]
00402507  8bc2                 MOV EAX,EDX
00402509  23c1                 AND EAX,ECX
0040250b  eb02                 JMP 0x0040250f
0040250d  33c0                 XOR EAX,EAX
0040250f  85c0                 TEST EAX,EAX
00402511  7501                 JNZ 0x00402514
00402513  c3                   RET
00402514  b801000000           MOV EAX,0x1
00402519  c3                   RET
; undefined 6 bytes at 0040251a

; ==== FUNCTION FUN_00402520 entry=00402520 sig=undefined __stdcall FUN_00402520(void)
00402520  51                   PUSH ECX
00402521  8b1560864000         MOV EDX,dword ptr [0x00408660]
00402527  53                   PUSH EBX
00402528  55                   PUSH EBP
00402529  56                   PUSH ESI
0040252a  8a02                 MOV AL,byte ptr [EDX]
0040252c  33f6                 XOR ESI,ESI
0040252e  84c0                 TEST AL,AL
00402530  57                   PUSH EDI
00402531  741d                 JZ 0x00402550
00402533  3c3d                 CMP AL,0x3d
00402535  7401                 JZ 0x00402538
00402537  46                   INC ESI
00402538  8bfa                 MOV EDI,EDX
0040253a  83c9ff               OR ECX,0xffffffff
0040253d  33c0                 XOR EAX,EAX
0040253f  f2ae                 SCASB.REPNE ES:EDI
00402541  f7d1                 NOT ECX
00402543  49                   DEC ECX
00402544  8a440a01             MOV AL,byte ptr [EDX + ECX*0x1 + 0x1]
00402548  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
0040254c  84c0                 TEST AL,AL
0040254e  75e3                 JNZ 0x00402533
00402550  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
00402557  50                   PUSH EAX
00402558  e8e30d0000           CALL 0x00403340
0040255d  8bf0                 MOV ESI,EAX
0040255f  83c404               ADD ESP,0x4
00402562  85f6                 TEST ESI,ESI
00402564  89742410             MOV dword ptr [ESP + 0x10],ESI
00402568  893594864000         MOV dword ptr [0x00408694],ESI
0040256e  750a                 JNZ 0x0040257a
00402570  6a09                 PUSH 0x9
00402572  e809f5ffff           CALL 0x00401a80
00402577  83c404               ADD ESP,0x4
0040257a  8b2d60864000         MOV EBP,dword ptr [0x00408660]
00402580  8a5500               MOV DL,byte ptr [EBP]
00402583  84d2                 TEST DL,DL
00402585  7463                 JZ 0x004025ea
00402587  8bfd                 MOV EDI,EBP
00402589  83c9ff               OR ECX,0xffffffff
0040258c  33c0                 XOR EAX,EAX
0040258e  f2ae                 SCASB.REPNE ES:EDI
00402590  f7d1                 NOT ECX
00402592  49                   DEC ECX
00402593  8bd9                 MOV EBX,ECX
00402595  43                   INC EBX
00402596  80fa3d               CMP DL,0x3d
00402599  7445                 JZ 0x004025e0
0040259b  53                   PUSH EBX
0040259c  e89f0d0000           CALL 0x00403340
004025a1  83c404               ADD ESP,0x4
004025a4  8906                 MOV dword ptr [ESI],EAX
004025a6  85c0                 TEST EAX,EAX
004025a8  750a                 JNZ 0x004025b4
004025aa  6a09                 PUSH 0x9
004025ac  e8cff4ffff           CALL 0x00401a80
004025b1  83c404               ADD ESP,0x4
004025b4  8bfd                 MOV EDI,EBP
004025b6  83c9ff               OR ECX,0xffffffff
004025b9  33c0                 XOR EAX,EAX
004025bb  f2ae                 SCASB.REPNE ES:EDI
004025bd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004025c1  f7d1                 NOT ECX
004025c3  2bf9                 SUB EDI,ECX
004025c5  8bd1                 MOV EDX,ECX
004025c7  8bf7                 MOV ESI,EDI
004025c9  8b38                 MOV EDI,dword ptr [EAX]
004025cb  c1e902               SHR ECX,0x2
004025ce  f3a5                 MOVSD.REP ES:EDI,ESI
004025d0  8bca                 MOV ECX,EDX
004025d2  83e103               AND ECX,0x3
004025d5  83c004               ADD EAX,0x4
004025d8  f3a4                 MOVSB.REP ES:EDI,ESI
004025da  89442410             MOV dword ptr [ESP + 0x10],EAX
004025de  8bf0                 MOV ESI,EAX
004025e0  8a541d00             MOV DL,byte ptr [EBP + EBX*0x1]
004025e4  03eb                 ADD EBP,EBX
004025e6  84d2                 TEST DL,DL
004025e8  759d                 JNZ 0x00402587
004025ea  a160864000           MOV EAX,[0x00408660]
004025ef  50                   PUSH EAX
004025f0  e8fb0d0000           CALL 0x004033f0
004025f5  83c404               ADD ESP,0x4
004025f8  c7056086400000000000 MOV dword ptr [0x00408660],0x0
00402602  c70600000000         MOV dword ptr [ESI],0x0
00402608  5f                   POP EDI
00402609  5e                   POP ESI
0040260a  5d                   POP EBP
0040260b  5b                   POP EBX
0040260c  59                   POP ECX
0040260d  c3                   RET
; undefined 2 bytes at 0040260e

; ==== FUNCTION FUN_00402610 entry=00402610 sig=undefined __stdcall FUN_00402610(void)
00402610  83ec08               SUB ESP,0x8
00402613  56                   PUSH ESI
00402614  57                   PUSH EDI
00402615  6804010000           PUSH 0x104
0040261a  68c0864000           PUSH 0x4086c0
0040261f  6a00                 PUSH 0x0
00402621  ff150c504000         CALL dword ptr [0x0040500c]
00402627  8b3d708b4000         MOV EDI,dword ptr [0x00408b70]
0040262d  c705a4864000c0864000 MOV dword ptr [0x004086a4],0x4086c0
00402637  803f00               CMP byte ptr [EDI],0x0
0040263a  7505                 JNZ 0x00402641
0040263c  bfc0864000           MOV EDI,0x4086c0
00402641  8d44240c             LEA EAX,[ESP + 0xc]
00402645  8d4c2408             LEA ECX,[ESP + 0x8]
00402649  50                   PUSH EAX
0040264a  51                   PUSH ECX
0040264b  6a00                 PUSH 0x0
0040264d  6a00                 PUSH 0x0
0040264f  57                   PUSH EDI
00402650  e85b000000           CALL 0x004026b0
00402655  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00402659  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040265d  83c414               ADD ESP,0x14
00402660  8d0c82               LEA ECX,[EDX + EAX*0x4]
00402663  51                   PUSH ECX
00402664  e8d70c0000           CALL 0x00403340
00402669  8bf0                 MOV ESI,EAX
0040266b  83c404               ADD ESP,0x4
0040266e  85f6                 TEST ESI,ESI
00402670  750a                 JNZ 0x0040267c
00402672  6a08                 PUSH 0x8
00402674  e807f4ffff           CALL 0x00401a80
00402679  83c404               ADD ESP,0x4
0040267c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402680  8d54240c             LEA EDX,[ESP + 0xc]
00402684  52                   PUSH EDX
00402685  8d44240c             LEA EAX,[ESP + 0xc]
00402689  8d148e               LEA EDX,[ESI + ECX*0x4]
0040268c  50                   PUSH EAX
0040268d  52                   PUSH EDX
0040268e  56                   PUSH ESI
0040268f  57                   PUSH EDI
00402690  e81b000000           CALL 0x004026b0
00402695  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402699  83c414               ADD ESP,0x14
0040269c  48                   DEC EAX
0040269d  89358c864000         MOV dword ptr [0x0040868c],ESI
004026a3  5f                   POP EDI
004026a4  a388864000           MOV [0x00408688],EAX
004026a9  5e                   POP ESI
004026aa  83c408               ADD ESP,0x8
004026ad  c3                   RET
; undefined 2 bytes at 004026ae

; ==== FUNCTION FUN_004026b0 entry=004026b0 sig=undefined __cdecl FUN_004026b0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
004026b0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004026b4  53                   PUSH EBX
004026b5  55                   PUSH EBP
004026b6  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
004026ba  56                   PUSH ESI
004026bb  8b742418             MOV ESI,dword ptr [ESP + 0x18]
004026bf  57                   PUSH EDI
004026c0  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
004026c4  85ed                 TEST EBP,EBP
004026c6  c70700000000         MOV dword ptr [EDI],0x0
004026cc  c70001000000         MOV dword ptr [EAX],0x1
004026d2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004026d6  bb04000000           MOV EBX,0x4
004026db  7409                 JZ 0x004026e6
004026dd  897500               MOV dword ptr [EBP],ESI
004026e0  03eb                 ADD EBP,EBX
004026e2  896c2418             MOV dword ptr [ESP + 0x18],EBP
004026e6  803822               CMP byte ptr [EAX],0x22
004026e9  7556                 JNZ 0x00402741
004026eb  8a4801               MOV CL,byte ptr [EAX + 0x1]
004026ee  40                   INC EAX
004026ef  80f922               CMP CL,0x22
004026f2  7438                 JZ 0x0040272c
004026f4  84c9                 TEST CL,CL
004026f6  7434                 JZ 0x0040272c
004026f8  81e1ff000000         AND ECX,0xff
004026fe  8499d1874000         TEST byte ptr [ECX + 0x4087d1],BL
00402704  740f                 JZ 0x00402715
00402706  8b17                 MOV EDX,dword ptr [EDI]
00402708  42                   INC EDX
00402709  85f6                 TEST ESI,ESI
0040270b  8917                 MOV dword ptr [EDI],EDX
0040270d  7406                 JZ 0x00402715
0040270f  8a08                 MOV CL,byte ptr [EAX]
00402711  880e                 MOV byte ptr [ESI],CL
00402713  46                   INC ESI
00402714  40                   INC EAX
00402715  8b17                 MOV EDX,dword ptr [EDI]
00402717  42                   INC EDX
00402718  85f6                 TEST ESI,ESI
0040271a  8917                 MOV dword ptr [EDI],EDX
0040271c  7405                 JZ 0x00402723
0040271e  8a10                 MOV DL,byte ptr [EAX]
00402720  8816                 MOV byte ptr [ESI],DL
00402722  46                   INC ESI
00402723  8a4801               MOV CL,byte ptr [EAX + 0x1]
00402726  40                   INC EAX
00402727  80f922               CMP CL,0x22
0040272a  75c8                 JNZ 0x004026f4
0040272c  8b17                 MOV EDX,dword ptr [EDI]
0040272e  42                   INC EDX
0040272f  85f6                 TEST ESI,ESI
00402731  8917                 MOV dword ptr [EDI],EDX
00402733  7404                 JZ 0x00402739
00402735  c60600               MOV byte ptr [ESI],0x0
00402738  46                   INC ESI
00402739  803822               CMP byte ptr [EAX],0x22
0040273c  7556                 JNZ 0x00402794
0040273e  40                   INC EAX
0040273f  eb53                 JMP 0x00402794
00402741  8b17                 MOV EDX,dword ptr [EDI]
00402743  42                   INC EDX
00402744  85f6                 TEST ESI,ESI
00402746  8917                 MOV dword ptr [EDI],EDX
00402748  7405                 JZ 0x0040274f
0040274a  8a08                 MOV CL,byte ptr [EAX]
0040274c  880e                 MOV byte ptr [ESI],CL
0040274e  46                   INC ESI
0040274f  8a08                 MOV CL,byte ptr [EAX]
00402751  40                   INC EAX
00402752  884c2424             MOV byte ptr [ESP + 0x24],CL
00402756  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040275a  81e2ff000000         AND EDX,0xff
00402760  849ad1874000         TEST byte ptr [EDX + 0x4087d1],BL
00402766  740f                 JZ 0x00402777
00402768  8b17                 MOV EDX,dword ptr [EDI]
0040276a  42                   INC EDX
0040276b  85f6                 TEST ESI,ESI
0040276d  8917                 MOV dword ptr [EDI],EDX
0040276f  7405                 JZ 0x00402776
00402771  8a10                 MOV DL,byte ptr [EAX]
00402773  8816                 MOV byte ptr [ESI],DL
00402775  46                   INC ESI
00402776  40                   INC EAX
00402777  80f920               CMP CL,0x20
0040277a  7409                 JZ 0x00402785
0040277c  84c9                 TEST CL,CL
0040277e  7409                 JZ 0x00402789
00402780  80f909               CMP CL,0x9
00402783  75bc                 JNZ 0x00402741
00402785  84c9                 TEST CL,CL
00402787  7503                 JNZ 0x0040278c
00402789  48                   DEC EAX
0040278a  eb08                 JMP 0x00402794
0040278c  85f6                 TEST ESI,ESI
0040278e  7404                 JZ 0x00402794
00402790  c646ff00             MOV byte ptr [ESI + -0x1],0x0
00402794  33d2                 XOR EDX,EDX
00402796  89542424             MOV dword ptr [ESP + 0x24],EDX
0040279a  803800               CMP byte ptr [EAX],0x0
0040279d  0f8403010000         JZ 0x004028a6
004027a3  8a08                 MOV CL,byte ptr [EAX]
004027a5  80f920               CMP CL,0x20
004027a8  7405                 JZ 0x004027af
004027aa  80f909               CMP CL,0x9
004027ad  7503                 JNZ 0x004027b2
004027af  40                   INC EAX
004027b0  ebf1                 JMP 0x004027a3
004027b2  803800               CMP byte ptr [EAX],0x0
004027b5  0f84eb000000         JZ 0x004028a6
004027bb  85ed                 TEST EBP,EBP
004027bd  7409                 JZ 0x004027c8
004027bf  897500               MOV dword ptr [EBP],ESI
004027c2  03eb                 ADD EBP,EBX
004027c4  896c2418             MOV dword ptr [ESP + 0x18],EBP
004027c8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004027cc  ff01                 INC dword ptr [ECX]
004027ce  8a18                 MOV BL,byte ptr [EAX]
004027d0  33c9                 XOR ECX,ECX
004027d2  80fb5c               CMP BL,0x5c
004027d5  bd01000000           MOV EBP,0x1
004027da  750a                 JNZ 0x004027e6
004027dc  8a5801               MOV BL,byte ptr [EAX + 0x1]
004027df  40                   INC EAX
004027e0  41                   INC ECX
004027e1  80fb5c               CMP BL,0x5c
004027e4  74f6                 JZ 0x004027dc
004027e6  803822               CMP byte ptr [EAX],0x22
004027e9  7525                 JNZ 0x00402810
004027eb  f6c101               TEST CL,0x1
004027ee  751e                 JNZ 0x0040280e
004027f0  85d2                 TEST EDX,EDX
004027f2  7409                 JZ 0x004027fd
004027f4  80780122             CMP byte ptr [EAX + 0x1],0x22
004027f8  7503                 JNZ 0x004027fd
004027fa  40                   INC EAX
004027fb  eb02                 JMP 0x004027ff
004027fd  33ed                 XOR EBP,EBP
004027ff  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
00402803  33d2                 XOR EDX,EDX
00402805  85db                 TEST EBX,EBX
00402807  0f94c2               SETZ DL
0040280a  89542424             MOV dword ptr [ESP + 0x24],EDX
0040280e  d1e9                 SHR ECX,0x1
00402810  8bd9                 MOV EBX,ECX
00402812  49                   DEC ECX
00402813  85db                 TEST EBX,EBX
00402815  7411                 JZ 0x00402828
00402817  41                   INC ECX
00402818  85f6                 TEST ESI,ESI
0040281a  7404                 JZ 0x00402820
0040281c  c6065c               MOV byte ptr [ESI],0x5c
0040281f  46                   INC ESI
00402820  8b1f                 MOV EBX,dword ptr [EDI]
00402822  43                   INC EBX
00402823  49                   DEC ECX
00402824  891f                 MOV dword ptr [EDI],EBX
00402826  75f0                 JNZ 0x00402818
00402828  8a08                 MOV CL,byte ptr [EAX]
0040282a  84c9                 TEST CL,CL
0040282c  745d                 JZ 0x0040288b
0040282e  85d2                 TEST EDX,EDX
00402830  750a                 JNZ 0x0040283c
00402832  80f920               CMP CL,0x20
00402835  7454                 JZ 0x0040288b
00402837  80f909               CMP CL,0x9
0040283a  744f                 JZ 0x0040288b
0040283c  85ed                 TEST EBP,EBP
0040283e  7445                 JZ 0x00402885
00402840  85f6                 TEST ESI,ESI
00402842  742a                 JZ 0x0040286e
00402844  8bd9                 MOV EBX,ECX
00402846  81e3ff000000         AND EBX,0xff
0040284c  f683d187400004       TEST byte ptr [EBX + 0x4087d1],0x4
00402853  7409                 JZ 0x0040285e
00402855  880e                 MOV byte ptr [ESI],CL
00402857  8b0f                 MOV ECX,dword ptr [EDI]
00402859  46                   INC ESI
0040285a  40                   INC EAX
0040285b  41                   INC ECX
0040285c  890f                 MOV dword ptr [EDI],ECX
0040285e  8a08                 MOV CL,byte ptr [EAX]
00402860  880e                 MOV byte ptr [ESI],CL
00402862  8b0f                 MOV ECX,dword ptr [EDI]
00402864  46                   INC ESI
00402865  41                   INC ECX
00402866  890f                 MOV dword ptr [EDI],ECX
00402868  40                   INC EAX
00402869  e960ffffff           JMP 0x004027ce
0040286e  81e1ff000000         AND ECX,0xff
00402874  f681d187400004       TEST byte ptr [ECX + 0x4087d1],0x4
0040287b  7406                 JZ 0x00402883
0040287d  8b0f                 MOV ECX,dword ptr [EDI]
0040287f  40                   INC EAX
00402880  41                   INC ECX
00402881  890f                 MOV dword ptr [EDI],ECX
00402883  ff07                 INC dword ptr [EDI]
00402885  40                   INC EAX
00402886  e943ffffff           JMP 0x004027ce
0040288b  85f6                 TEST ESI,ESI
0040288d  7404                 JZ 0x00402893
0040288f  c60600               MOV byte ptr [ESI],0x0
00402892  46                   INC ESI
00402893  8b0f                 MOV ECX,dword ptr [EDI]
00402895  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
00402899  41                   INC ECX
0040289a  bb04000000           MOV EBX,0x4
0040289f  890f                 MOV dword ptr [EDI],ECX
004028a1  e9f4feffff           JMP 0x0040279a
004028a6  85ed                 TEST EBP,EBP
004028a8  7407                 JZ 0x004028b1
004028aa  c7450000000000       MOV dword ptr [EBP],0x0
004028b1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004028b5  5f                   POP EDI
004028b6  5e                   POP ESI
004028b7  5d                   POP EBP
004028b8  8b08                 MOV ECX,dword ptr [EAX]
004028ba  5b                   POP EBX
004028bb  41                   INC ECX
004028bc  8908                 MOV dword ptr [EAX],ECX
004028be  c3                   RET
; undefined 1 bytes at 004028bf

; ==== FUNCTION FUN_004028c0 entry=004028c0 sig=LPSTR __stdcall FUN_004028c0(void)
004028c0  a1c8874000           MOV EAX,[0x004087c8]
004028c5  53                   PUSH EBX
004028c6  55                   PUSH EBP
004028c7  8b2d1c504000         MOV EBP,dword ptr [0x0040501c]
004028cd  56                   PUSH ESI
004028ce  33f6                 XOR ESI,ESI
004028d0  33db                 XOR EBX,EBX
004028d2  57                   PUSH EDI
004028d3  8b3d70504000         MOV EDI,dword ptr [0x00405070]
004028d9  85c0                 TEST EAX,EAX
004028db  7525                 JNZ 0x00402902
004028dd  ffd7                 CALL EDI
004028df  8bf0                 MOV ESI,EAX
004028e1  85f6                 TEST ESI,ESI
004028e3  7407                 JZ 0x004028ec
004028e5  b801000000           MOV EAX,0x1
004028ea  eb11                 JMP 0x004028fd
004028ec  ffd5                 CALL EBP
004028ee  8bd8                 MOV EBX,EAX
004028f0  85db                 TEST EBX,EBX
004028f2  0f8417010000         JZ 0x00402a0f
004028f8  b802000000           MOV EAX,0x2
004028fd  a3c8874000           MOV [0x004087c8],EAX
00402902  83f801               CMP EAX,0x1
00402905  0f8597000000         JNZ 0x004029a2
0040290b  85f6                 TEST ESI,ESI
0040290d  750c                 JNZ 0x0040291b
0040290f  ffd7                 CALL EDI
00402911  8bf0                 MOV ESI,EAX
00402913  85f6                 TEST ESI,ESI
00402915  0f84f4000000         JZ 0x00402a0f
0040291b  66833e00             CMP word ptr [ESI],0x0
0040291f  8bc6                 MOV EAX,ESI
00402921  7412                 JZ 0x00402935
00402923  83c002               ADD EAX,0x2
00402926  66833800             CMP word ptr [EAX],0x0
0040292a  75f7                 JNZ 0x00402923
0040292c  83c002               ADD EAX,0x2
0040292f  66833800             CMP word ptr [EAX],0x0
00402933  75ee                 JNZ 0x00402923
00402935  2bc6                 SUB EAX,ESI
00402937  6a00                 PUSH 0x0
00402939  d1f8                 SAR EAX,0x1
0040293b  40                   INC EAX
0040293c  6a00                 PUSH 0x0
0040293e  8be8                 MOV EBP,EAX
00402940  6a00                 PUSH 0x0
00402942  6a00                 PUSH 0x0
00402944  55                   PUSH EBP
00402945  56                   PUSH ESI
00402946  6a00                 PUSH 0x0
00402948  6a00                 PUSH 0x0
0040294a  ff1574504000         CALL dword ptr [0x00405074]
00402950  8bf8                 MOV EDI,EAX
00402952  85ff                 TEST EDI,EDI
00402954  743e                 JZ 0x00402994
00402956  57                   PUSH EDI
00402957  e8e4090000           CALL 0x00403340
0040295c  8bd8                 MOV EBX,EAX
0040295e  83c404               ADD ESP,0x4
00402961  85db                 TEST EBX,EBX
00402963  742f                 JZ 0x00402994
00402965  6a00                 PUSH 0x0
00402967  6a00                 PUSH 0x0
00402969  57                   PUSH EDI
0040296a  53                   PUSH EBX
0040296b  55                   PUSH EBP
0040296c  56                   PUSH ESI
0040296d  6a00                 PUSH 0x0
0040296f  6a00                 PUSH 0x0
00402971  ff1574504000         CALL dword ptr [0x00405074]
00402977  85c0                 TEST EAX,EAX
00402979  750b                 JNZ 0x00402986
0040297b  53                   PUSH EBX
0040297c  e86f0a0000           CALL 0x004033f0
00402981  83c404               ADD ESP,0x4
00402984  33db                 XOR EBX,EBX
00402986  56                   PUSH ESI
00402987  ff1518504000         CALL dword ptr [0x00405018]
0040298d  8bc3                 MOV EAX,EBX
0040298f  5f                   POP EDI
00402990  5e                   POP ESI
00402991  5d                   POP EBP
00402992  5b                   POP EBX
00402993  c3                   RET
00402994  56                   PUSH ESI
00402995  ff1518504000         CALL dword ptr [0x00405018]
0040299b  33c0                 XOR EAX,EAX
0040299d  5f                   POP EDI
0040299e  5e                   POP ESI
0040299f  5d                   POP EBP
004029a0  5b                   POP EBX
004029a1  c3                   RET
004029a2  83f802               CMP EAX,0x2
004029a5  7568                 JNZ 0x00402a0f
004029a7  85db                 TEST EBX,EBX
004029a9  7508                 JNZ 0x004029b3
004029ab  ffd5                 CALL EBP
004029ad  8bd8                 MOV EBX,EAX
004029af  85db                 TEST EBX,EBX
004029b1  745c                 JZ 0x00402a0f
004029b3  8a0b                 MOV CL,byte ptr [EBX]
004029b5  8bc3                 MOV EAX,EBX
004029b7  84c9                 TEST CL,CL
004029b9  7410                 JZ 0x004029cb
004029bb  8a4801               MOV CL,byte ptr [EAX + 0x1]
004029be  40                   INC EAX
004029bf  84c9                 TEST CL,CL
004029c1  75f8                 JNZ 0x004029bb
004029c3  8a4801               MOV CL,byte ptr [EAX + 0x1]
004029c6  40                   INC EAX
004029c7  84c9                 TEST CL,CL
004029c9  75f0                 JNZ 0x004029bb
004029cb  2bc3                 SUB EAX,EBX
004029cd  40                   INC EAX
004029ce  8bf0                 MOV ESI,EAX
004029d0  56                   PUSH ESI
004029d1  e86a090000           CALL 0x00403340
004029d6  8be8                 MOV EBP,EAX
004029d8  83c404               ADD ESP,0x4
004029db  85ed                 TEST EBP,EBP
004029dd  750e                 JNZ 0x004029ed
004029df  53                   PUSH EBX
004029e0  ff1560504000         CALL dword ptr [0x00405060]
004029e6  33c0                 XOR EAX,EAX
004029e8  5f                   POP EDI
004029e9  5e                   POP ESI
004029ea  5d                   POP EBP
004029eb  5b                   POP EBX
004029ec  c3                   RET
004029ed  8bce                 MOV ECX,ESI
004029ef  8bf3                 MOV ESI,EBX
004029f1  8bc1                 MOV EAX,ECX
004029f3  8bfd                 MOV EDI,EBP
004029f5  c1e902               SHR ECX,0x2
004029f8  f3a5                 MOVSD.REP ES:EDI,ESI
004029fa  8bc8                 MOV ECX,EAX
004029fc  53                   PUSH EBX
004029fd  83e103               AND ECX,0x3
00402a00  f3a4                 MOVSB.REP ES:EDI,ESI
00402a02  ff1560504000         CALL dword ptr [0x00405060]
00402a08  8bc5                 MOV EAX,EBP
00402a0a  5f                   POP EDI
00402a0b  5e                   POP ESI
00402a0c  5d                   POP EBP
00402a0d  5b                   POP EBX
00402a0e  c3                   RET
00402a0f  5f                   POP EDI
00402a10  5e                   POP ESI
00402a11  5d                   POP EBP
00402a12  33c0                 XOR EAX,EAX
00402a14  5b                   POP EBX
00402a15  c3                   RET
; undefined 10 bytes at 00402a16

; ==== FUNCTION FUN_00402a20 entry=00402a20 sig=undefined4 __cdecl FUN_00402a20(int param_1)
00402a20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402a24  83ec14               SUB ESP,0x14
00402a27  53                   PUSH EBX
00402a28  55                   PUSH EBP
00402a29  56                   PUSH ESI
00402a2a  57                   PUSH EDI
00402a2b  50                   PUSH EAX
00402a2c  e8ff010000           CALL 0x00402c30
00402a31  8bc8                 MOV ECX,EAX
00402a33  a1d8894000           MOV EAX,[0x004089d8]
00402a38  83c404               ADD ESP,0x4
00402a3b  3bc8                 CMP ECX,EAX
00402a3d  894c2428             MOV dword ptr [ESP + 0x28],ECX
00402a41  750a                 JNZ 0x00402a4d
00402a43  33c0                 XOR EAX,EAX
00402a45  5f                   POP EDI
00402a46  5e                   POP ESI
00402a47  5d                   POP EBP
00402a48  5b                   POP EBX
00402a49  83c414               ADD ESP,0x14
00402a4c  c3                   RET
00402a4d  85c9                 TEST ECX,ECX
00402a4f  7514                 JNZ 0x00402a65
00402a51  e88a020000           CALL 0x00402ce0
00402a56  e8c5020000           CALL 0x00402d20
00402a5b  33c0                 XOR EAX,EAX
00402a5d  5f                   POP EDI
00402a5e  5e                   POP ESI
00402a5f  5d                   POP EBP
00402a60  5b                   POP EBX
00402a61  83c414               ADD ESP,0x14
00402a64  c3                   RET
00402a65  33d2                 XOR EDX,EDX
00402a67  b888624000           MOV EAX,0x406288
00402a6c  3908                 CMP dword ptr [EAX],ECX
00402a6e  0f8407010000         JZ 0x00402b7b
00402a74  83c030               ADD EAX,0x30
00402a77  42                   INC EDX
00402a78  3d78634000           CMP EAX,0x406378
00402a7d  72ed                 JC 0x00402a6c
00402a7f  8d542410             LEA EDX,[ESP + 0x10]
00402a83  52                   PUSH EDX
00402a84  51                   PUSH ECX
00402a85  ff1578504000         CALL dword ptr [0x00405078]
00402a8b  be01000000           MOV ESI,0x1
00402a90  3bc6                 CMP EAX,ESI
00402a92  0f85bb000000         JNZ 0x00402b53
00402a98  b940000000           MOV ECX,0x40
00402a9d  33c0                 XOR EAX,EAX
00402a9f  bfd0874000           MOV EDI,0x4087d0
00402aa4  f3ab                 STOSD.REP ES:EDI
00402aa6  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00402aaa  aa                   STOSB ES:EDI
00402aab  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
00402aaf  33c0                 XOR EAX,EAX
00402ab1  3bce                 CMP ECX,ESI
00402ab3  893dd8894000         MOV dword ptr [0x004089d8],EDI
00402ab9  a3dc894000           MOV [0x004089dc],EAX
00402abe  766e                 JBE 0x00402b2e
00402ac0  8a442416             MOV AL,byte ptr [ESP + 0x16]
00402ac4  84c0                 TEST AL,AL
00402ac6  7437                 JZ 0x00402aff
00402ac8  8d542417             LEA EDX,[ESP + 0x17]
00402acc  8a0a                 MOV CL,byte ptr [EDX]
00402ace  84c9                 TEST CL,CL
00402ad0  742d                 JZ 0x00402aff
00402ad2  33c0                 XOR EAX,EAX
00402ad4  81e1ff000000         AND ECX,0xff
00402ada  8a42ff               MOV AL,byte ptr [EDX + -0x1]
00402add  3bc1                 CMP EAX,ECX
00402adf  7714                 JA 0x00402af5
00402ae1  8a98d1874000         MOV BL,byte ptr [EAX + 0x4087d1]
00402ae7  80cb04               OR BL,0x4
00402aea  8898d1874000         MOV byte ptr [EAX + 0x4087d1],BL
00402af0  40                   INC EAX
00402af1  3bc1                 CMP EAX,ECX
00402af3  76ec                 JBE 0x00402ae1
00402af5  8a4201               MOV AL,byte ptr [EDX + 0x1]
00402af8  83c202               ADD EDX,0x2
00402afb  84c0                 TEST AL,AL
00402afd  75cd                 JNZ 0x00402acc
00402aff  8bc6                 MOV EAX,ESI
00402b01  8a98d1874000         MOV BL,byte ptr [EAX + 0x4087d1]
00402b07  80cb08               OR BL,0x8
00402b0a  8898d1874000         MOV byte ptr [EAX + 0x4087d1],BL
00402b10  40                   INC EAX
00402b11  3dff000000           CMP EAX,0xff
00402b16  72e9                 JC 0x00402b01
00402b18  57                   PUSH EDI
00402b19  e862010000           CALL 0x00402c80
00402b1e  83c404               ADD ESP,0x4
00402b21  a3dc894000           MOV [0x004089dc],EAX
00402b26  8935408a4000         MOV dword ptr [0x00408a40],ESI
00402b2c  eb05                 JMP 0x00402b33
00402b2e  a3408a4000           MOV [0x00408a40],EAX
00402b33  33c0                 XOR EAX,EAX
00402b35  a3e0894000           MOV [0x004089e0],EAX
00402b3a  a3e4894000           MOV [0x004089e4],EAX
00402b3f  a3e8894000           MOV [0x004089e8],EAX
00402b44  e8d7010000           CALL 0x00402d20
00402b49  33c0                 XOR EAX,EAX
00402b4b  5f                   POP EDI
00402b4c  5e                   POP ESI
00402b4d  5d                   POP EBP
00402b4e  5b                   POP EBX
00402b4f  83c414               ADD ESP,0x14
00402b52  c3                   RET
00402b53  a1ec894000           MOV EAX,[0x004089ec]
00402b58  85c0                 TEST EAX,EAX
00402b5a  7414                 JZ 0x00402b70
00402b5c  e87f010000           CALL 0x00402ce0
00402b61  e8ba010000           CALL 0x00402d20
00402b66  33c0                 XOR EAX,EAX
00402b68  5f                   POP EDI
00402b69  5e                   POP ESI
00402b6a  5d                   POP EBP
00402b6b  5b                   POP EBX
00402b6c  83c414               ADD ESP,0x14
00402b6f  c3                   RET
00402b70  83c8ff               OR EAX,0xffffffff
00402b73  5f                   POP EDI
00402b74  5e                   POP ESI
00402b75  5d                   POP EBP
00402b76  5b                   POP EBX
00402b77  83c414               ADD ESP,0x14
00402b7a  c3                   RET
00402b7b  b940000000           MOV ECX,0x40
00402b80  33c0                 XOR EAX,EAX
00402b82  bfd0874000           MOV EDI,0x4087d0
00402b87  8d1c52               LEA EBX,[EDX + EDX*0x2]
00402b8a  f3ab                 STOSD.REP ES:EDI
00402b8c  aa                   STOSB ES:EDI
00402b8d  33ff                 XOR EDI,EDI
00402b8f  c1e304               SHL EBX,0x4
00402b92  8dab98624000         LEA EBP,[EBX + 0x406298]
00402b98  8a4500               MOV AL,byte ptr [EBP]
00402b9b  8bf5                 MOV ESI,EBP
00402b9d  84c0                 TEST AL,AL
00402b9f  7430                 JZ 0x00402bd1
00402ba1  8a4e01               MOV CL,byte ptr [ESI + 0x1]
00402ba4  84c9                 TEST CL,CL
00402ba6  7429                 JZ 0x00402bd1
00402ba8  33c0                 XOR EAX,EAX
00402baa  81e1ff000000         AND ECX,0xff
00402bb0  8a06                 MOV AL,byte ptr [ESI]
00402bb2  3bc1                 CMP EAX,ECX
00402bb4  7711                 JA 0x00402bc7
00402bb6  8a9780624000         MOV DL,byte ptr [EDI + 0x406280]
00402bbc  0890d1874000         OR byte ptr [EAX + 0x4087d1],DL
00402bc2  40                   INC EAX
00402bc3  3bc1                 CMP EAX,ECX
00402bc5  76f5                 JBE 0x00402bbc
00402bc7  8a4602               MOV AL,byte ptr [ESI + 0x2]
00402bca  83c602               ADD ESI,0x2
00402bcd  84c0                 TEST AL,AL
00402bcf  75d0                 JNZ 0x00402ba1
00402bd1  47                   INC EDI
00402bd2  83c508               ADD EBP,0x8
00402bd5  83ff04               CMP EDI,0x4
00402bd8  72be                 JC 0x00402b98
00402bda  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00402bde  c705408a400001000000 MOV dword ptr [0x00408a40],0x1
00402be8  50                   PUSH EAX
00402be9  a3d8894000           MOV [0x004089d8],EAX
00402bee  e88d000000           CALL 0x00402c80
00402bf3  8b8b8c624000         MOV ECX,dword ptr [EBX + 0x40628c]
00402bf9  8b9390624000         MOV EDX,dword ptr [EBX + 0x406290]
00402bff  a3dc894000           MOV [0x004089dc],EAX
00402c04  8d838c624000         LEA EAX,[EBX + 0x40628c]
00402c0a  83c404               ADD ESP,0x4
00402c0d  890de0894000         MOV dword ptr [0x004089e0],ECX
00402c13  8b4008               MOV EAX,dword ptr [EAX + 0x8]
00402c16  8915e4894000         MOV dword ptr [0x004089e4],EDX
00402c1c  a3e8894000           MOV [0x004089e8],EAX
00402c21  e8fa000000           CALL 0x00402d20
00402c26  5f                   POP EDI
00402c27  5e                   POP ESI
00402c28  5d                   POP EBP
00402c29  33c0                 XOR EAX,EAX
00402c2b  5b                   POP EBX
00402c2c  83c414               ADD ESP,0x14
00402c2f  c3                   RET

; ==== FUNCTION FUN_00402c30 entry=00402c30 sig=int __cdecl FUN_00402c30(int param_1)
00402c30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402c34  c705ec89400000000000 MOV dword ptr [0x004089ec],0x0
00402c3e  83f8fe               CMP EAX,-0x2
00402c41  7510                 JNZ 0x00402c53
00402c43  c705ec89400001000000 MOV dword ptr [0x004089ec],0x1
00402c4d  ff2580504000         JMP dword ptr [0x00405080]
00402c53  83f8fd               CMP EAX,-0x3
00402c56  7510                 JNZ 0x00402c68
00402c58  c705ec89400001000000 MOV dword ptr [0x004089ec],0x1
00402c62  ff257c504000         JMP dword ptr [0x0040507c]
00402c68  83f8fc               CMP EAX,-0x4
00402c6b  750f                 JNZ 0x00402c7c
00402c6d  a1108a4000           MOV EAX,[0x00408a10]
00402c72  c705ec89400001000000 MOV dword ptr [0x004089ec],0x1
00402c7c  c3                   RET
; undefined 3 bytes at 00402c7d

; ==== FUNCTION FUN_00402c80 entry=00402c80 sig=undefined4 __cdecl FUN_00402c80(undefined4 param_1)
00402c80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402c84  055cfcffff           ADD EAX,0xfffffc5c
00402c89  83f812               CMP EAX,0x12
00402c8c  7727                 JA 0x00402cb5
00402c8e  33c9                 XOR ECX,ECX
00402c90  8a88cc2c4000         MOV CL,byte ptr [EAX + 0x402ccc]
switchD_00402c96::switchD:
00402c96  ff248db82c4000       JMP dword ptr [ECX*0x4 + 0x402cb8]
switchD_00402c96::caseD_3a4:
00402c9d  b811040000           MOV EAX,0x411
00402ca2  c3                   RET
switchD_00402c96::caseD_3a8:
00402ca3  b804080000           MOV EAX,0x804
00402ca8  c3                   RET
switchD_00402c96::caseD_3b5:
00402ca9  b812040000           MOV EAX,0x412
00402cae  c3                   RET
switchD_00402c96::caseD_3b6:
00402caf  b804040000           MOV EAX,0x404
00402cb4  c3                   RET
switchD_00402c96::caseD_3a5:
00402cb5  33c0                 XOR EAX,EAX
00402cb7  c3                   RET
switchD_00402c96::switchdataD_00402cb8:
00402cb8  addr 00402c9d
00402cbc  addr 00402ca3
00402cc0  addr 00402ca9
00402cc4  addr 00402caf
00402cc8  addr 00402cb5
switchD_00402c96::switchdataD_00402ccc:
00402ccc  db 0h
00402ccd  db 4h
00402cce  db 4h
00402ccf  db 4h
00402cd0  db 1h
00402cd1  db 4h
00402cd2  db 4h
00402cd3  db 4h
00402cd4  db 4h
00402cd5  db 4h
00402cd6  db 4h
00402cd7  db 4h
00402cd8  db 4h
00402cd9  db 4h
00402cda  db 4h
00402cdb  db 4h
00402cdc  db 4h
00402cdd  db 2h
00402cde  db 3h
; undefined 1 bytes at 00402cdf

; ==== FUNCTION FUN_00402ce0 entry=00402ce0 sig=undefined __stdcall FUN_00402ce0(void)
00402ce0  57                   PUSH EDI
00402ce1  b940000000           MOV ECX,0x40
00402ce6  33c0                 XOR EAX,EAX
00402ce8  bfd0874000           MOV EDI,0x4087d0
00402ced  f3ab                 STOSD.REP ES:EDI
00402cef  aa                   STOSB ES:EDI
00402cf0  33c0                 XOR EAX,EAX
00402cf2  5f                   POP EDI
00402cf3  a3d8894000           MOV [0x004089d8],EAX
00402cf8  a3408a4000           MOV [0x00408a40],EAX
00402cfd  a3dc894000           MOV [0x004089dc],EAX
00402d02  a3e0894000           MOV [0x004089e0],EAX
00402d07  a3e4894000           MOV [0x004089e4],EAX
00402d0c  a3e8894000           MOV [0x004089e8],EAX
00402d11  c3                   RET
; undefined 14 bytes at 00402d12

; ==== FUNCTION FUN_00402d20 entry=00402d20 sig=undefined __stdcall FUN_00402d20(void)
00402d20  8b0dd8894000         MOV ECX,dword ptr [0x004089d8]
00402d26  81ec14050000         SUB ESP,0x514
00402d2c  8d442400             LEA EAX,[ESP]
00402d30  53                   PUSH EBX
00402d31  50                   PUSH EAX
00402d32  51                   PUSH ECX
00402d33  ff1578504000         CALL dword ptr [0x00405078]
00402d39  83f801               CMP EAX,0x1
00402d3c  0f8552010000         JNZ 0x00402e94
00402d42  57                   PUSH EDI
00402d43  56                   PUSH ESI
00402d44  33c0                 XOR EAX,EAX
00402d46  88440420             MOV byte ptr [ESP + EAX*0x1 + 0x20],AL
00402d4a  40                   INC EAX
00402d4b  3d00010000           CMP EAX,0x100
00402d50  72f4                 JC 0x00402d46
00402d52  8a442412             MOV AL,byte ptr [ESP + 0x12]
00402d56  c644242020           MOV byte ptr [ESP + 0x20],0x20
00402d5b  84c0                 TEST AL,AL
00402d5d  7435                 JZ 0x00402d94
00402d5f  8d542413             LEA EDX,[ESP + 0x13]
00402d63  33c9                 XOR ECX,ECX
00402d65  25ff000000           AND EAX,0xff
00402d6a  8a0a                 MOV CL,byte ptr [EDX]
00402d6c  3bc1                 CMP EAX,ECX
00402d6e  771a                 JA 0x00402d8a
00402d70  2bc8                 SUB ECX,EAX
00402d72  8d7c0420             LEA EDI,[ESP + EAX*0x1 + 0x20]
00402d76  41                   INC ECX
00402d77  b820202020           MOV EAX,0x20202020
00402d7c  8bf1                 MOV ESI,ECX
00402d7e  c1e902               SHR ECX,0x2
00402d81  f3ab                 STOSD.REP ES:EDI
00402d83  8bce                 MOV ECX,ESI
00402d85  83e103               AND ECX,0x3
00402d88  f3aa                 STOSB.REP ES:EDI
00402d8a  8a4201               MOV AL,byte ptr [EDX + 0x1]
00402d8d  83c202               ADD EDX,0x2
00402d90  84c0                 TEST AL,AL
00402d92  75cf                 JNZ 0x00402d63
00402d94  8b15dc894000         MOV EDX,dword ptr [0x004089dc]
00402d9a  a1d8894000           MOV EAX,[0x004089d8]
00402d9f  6a00                 PUSH 0x0
00402da1  52                   PUSH EDX
00402da2  8d8c2428030000       LEA ECX,[ESP + 0x328]
00402da9  50                   PUSH EAX
00402daa  51                   PUSH ECX
00402dab  8d542430             LEA EDX,[ESP + 0x30]
00402daf  6800010000           PUSH 0x100
00402db4  52                   PUSH EDX
00402db5  6a01                 PUSH 0x1
00402db7  e8b40b0000           CALL 0x00403970
00402dbc  a1d8894000           MOV EAX,[0x004089d8]
00402dc1  83c41c               ADD ESP,0x1c
00402dc4  8d8c2420010000       LEA ECX,[ESP + 0x120]
00402dcb  8d542420             LEA EDX,[ESP + 0x20]
00402dcf  6a00                 PUSH 0x0
00402dd1  50                   PUSH EAX
00402dd2  a1dc894000           MOV EAX,[0x004089dc]
00402dd7  6800010000           PUSH 0x100
00402ddc  51                   PUSH ECX
00402ddd  6800010000           PUSH 0x100
00402de2  52                   PUSH EDX
00402de3  6800010000           PUSH 0x100
00402de8  50                   PUSH EAX
00402de9  e822090000           CALL 0x00403710
00402dee  8b0dd8894000         MOV ECX,dword ptr [0x004089d8]
00402df4  83c420               ADD ESP,0x20
00402df7  8d942420020000       LEA EDX,[ESP + 0x220]
00402dfe  8d442420             LEA EAX,[ESP + 0x20]
00402e02  6a00                 PUSH 0x0
00402e04  51                   PUSH ECX
00402e05  8b0ddc894000         MOV ECX,dword ptr [0x004089dc]
00402e0b  6800010000           PUSH 0x100
00402e10  52                   PUSH EDX
00402e11  6800010000           PUSH 0x100
00402e16  50                   PUSH EAX
00402e17  6800020000           PUSH 0x200
00402e1c  51                   PUSH ECX
00402e1d  e8ee080000           CALL 0x00403710
00402e22  83c420               ADD ESP,0x20
00402e25  33c0                 XOR EAX,EAX
00402e27  8d942420030000       LEA EDX,[ESP + 0x320]
00402e2e  b310                 MOV BL,0x10
00402e30  668b0a               MOV CX,word ptr [EDX]
00402e33  f6c101               TEST CL,0x1
00402e36  741d                 JZ 0x00402e55
00402e38  8a88d1874000         MOV CL,byte ptr [EAX + 0x4087d1]
00402e3e  0acb                 OR CL,BL
00402e40  8888d1874000         MOV byte ptr [EAX + 0x4087d1],CL
00402e46  8a8c0420010000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x120]
00402e4d  8888d8884000         MOV byte ptr [EAX + 0x4088d8],CL
00402e53  eb2a                 JMP 0x00402e7f
00402e55  f6c102               TEST CL,0x2
00402e58  741e                 JZ 0x00402e78
00402e5a  8a88d1874000         MOV CL,byte ptr [EAX + 0x4087d1]
00402e60  80c920               OR CL,0x20
00402e63  8888d1874000         MOV byte ptr [EAX + 0x4087d1],CL
00402e69  8a8c0420020000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x220]
00402e70  8888d8884000         MOV byte ptr [EAX + 0x4088d8],CL
00402e76  eb07                 JMP 0x00402e7f
00402e78  c680d888400000       MOV byte ptr [EAX + 0x4088d8],0x0
00402e7f  40                   INC EAX
00402e80  83c202               ADD EDX,0x2
00402e83  3d00010000           CMP EAX,0x100
00402e88  72a6                 JC 0x00402e30
00402e8a  5e                   POP ESI
00402e8b  5f                   POP EDI
00402e8c  5b                   POP EBX
00402e8d  81c414050000         ADD ESP,0x514
00402e93  c3                   RET
00402e94  33c0                 XOR EAX,EAX
00402e96  b310                 MOV BL,0x10
00402e98  83f841               CMP EAX,0x41
00402e9b  7220                 JC 0x00402ebd
00402e9d  83f85a               CMP EAX,0x5a
00402ea0  771b                 JA 0x00402ebd
00402ea2  8a90d1874000         MOV DL,byte ptr [EAX + 0x4087d1]
00402ea8  0ad3                 OR DL,BL
00402eaa  8890d1874000         MOV byte ptr [EAX + 0x4087d1],DL
00402eb0  8ad0                 MOV DL,AL
00402eb2  80c220               ADD DL,0x20
00402eb5  8890d8884000         MOV byte ptr [EAX + 0x4088d8],DL
00402ebb  eb2d                 JMP 0x00402eea
00402ebd  83f861               CMP EAX,0x61
00402ec0  7221                 JC 0x00402ee3
00402ec2  83f87a               CMP EAX,0x7a
00402ec5  771c                 JA 0x00402ee3
00402ec7  8a88d1874000         MOV CL,byte ptr [EAX + 0x4087d1]
00402ecd  80c920               OR CL,0x20
00402ed0  8888d1874000         MOV byte ptr [EAX + 0x4087d1],CL
00402ed6  8ac8                 MOV CL,AL
00402ed8  80e920               SUB CL,0x20
00402edb  8888d8884000         MOV byte ptr [EAX + 0x4088d8],CL
00402ee1  eb07                 JMP 0x00402eea
00402ee3  c680d888400000       MOV byte ptr [EAX + 0x4088d8],0x0
00402eea  40                   INC EAX
00402eeb  3d00010000           CMP EAX,0x100
00402ef0  72a6                 JC 0x00402e98
00402ef2  5b                   POP EBX
00402ef3  81c414050000         ADD ESP,0x514
00402ef9  c3                   RET
; undefined 6 bytes at 00402efa

; ==== FUNCTION FUN_00402f00 entry=00402f00 sig=undefined __stdcall FUN_00402f00(void)
00402f00  6afd                 PUSH -0x3
00402f02  e819fbffff           CALL 0x00402a20
00402f07  83c404               ADD ESP,0x4
00402f0a  c3                   RET
; undefined 5 bytes at 00402f0b

; ==== FUNCTION FUN_00402f10 entry=00402f10 sig=undefined4 __stdcall FUN_00402f10(void)
00402f10  6a00                 PUSH 0x0
00402f12  6800100000           PUSH 0x1000
00402f17  6a01                 PUSH 0x1
00402f19  ff1588504000         CALL dword ptr [0x00405088]
00402f1f  85c0                 TEST EAX,EAX
00402f21  a33c8a4000           MOV [0x00408a3c],EAX
00402f26  7501                 JNZ 0x00402f29
00402f28  c3                   RET
00402f29  e8820b0000           CALL 0x00403ab0
00402f2e  85c0                 TEST EAX,EAX
00402f30  750f                 JNZ 0x00402f41
00402f32  a13c8a4000           MOV EAX,[0x00408a3c]
00402f37  50                   PUSH EAX
00402f38  ff1584504000         CALL dword ptr [0x00405084]
00402f3e  33c0                 XOR EAX,EAX
00402f40  c3                   RET
00402f41  b801000000           MOV EAX,0x1
00402f46  c3                   RET
; undefined 9 bytes at 00402f47

; ==== FUNCTION __global_unwind2 entry=00402f50 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00402f50  55                   PUSH EBP
00402f51  8bec                 MOV EBP,ESP
00402f53  53                   PUSH EBX
00402f54  56                   PUSH ESI
00402f55  57                   PUSH EDI
00402f56  55                   PUSH EBP
00402f57  6a00                 PUSH 0x0
00402f59  6a00                 PUSH 0x0
00402f5b  68682f4000           PUSH 0x402f68
00402f60  ff7508               PUSH dword ptr [EBP + 0x8]
00402f63  e8f8170000           CALL 0x00404760
00402f68  5d                   POP EBP
00402f69  5f                   POP EDI
00402f6a  5e                   POP ESI
00402f6b  5b                   POP EBX
00402f6c  8be5                 MOV ESP,EBP
00402f6e  5d                   POP EBP
00402f6f  c3                   RET

; ==== FUNCTION FUN_00402f70 entry=00402f70 sig=undefined FUN_00402f70(void)
00402f70  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402f74  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
00402f7b  b801000000           MOV EAX,0x1
00402f80  740f                 JZ 0x00402f91
00402f82  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402f86  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402f8a  8902                 MOV dword ptr [EDX],EAX
00402f8c  b803000000           MOV EAX,0x3
00402f91  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00402f92 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00402f92  53                   PUSH EBX
00402f93  56                   PUSH ESI
00402f94  57                   PUSH EDI
00402f95  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402f99  50                   PUSH EAX
00402f9a  6afe                 PUSH -0x2
00402f9c  68702f4000           PUSH 0x402f70
00402fa1  64ff3500000000       PUSH dword ptr FS:[0x0]
00402fa8  64892500000000       MOV dword ptr FS:[0x0],ESP
00402faf  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00402fb3  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00402fb6  8b700c               MOV ESI,dword ptr [EAX + 0xc]
00402fb9  83feff               CMP ESI,-0x1
00402fbc  742e                 JZ 0x00402fec
00402fbe  3b742424             CMP ESI,dword ptr [ESP + 0x24]
00402fc2  7428                 JZ 0x00402fec
00402fc4  8d3476               LEA ESI,[ESI + ESI*0x2]
00402fc7  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
00402fca  894c2408             MOV dword ptr [ESP + 0x8],ECX
00402fce  89480c               MOV dword ptr [EAX + 0xc],ECX
00402fd1  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
00402fd6  7512                 JNZ 0x00402fea
00402fd8  6801010000           PUSH 0x101
00402fdd  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00402fe1  e840000000           CALL 0x00403026
00402fe6  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
00402fea  ebc3                 JMP 0x00402faf
00402fec  648f0500000000       POP dword ptr FS:[0x0]
00402ff3  83c40c               ADD ESP,0xc
00402ff6  5f                   POP EDI
00402ff7  5e                   POP ESI
00402ff8  5b                   POP EBX
00402ff9  c3                   RET
; undefined 44 bytes at 00402ffa

; ==== FUNCTION FUN_00403026 entry=00403026 sig=undefined __stdcall FUN_00403026(void)
00403026  53                   PUSH EBX
00403027  51                   PUSH ECX
00403028  bb7c634000           MOV EBX,0x40637c
0040302d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00403030  894b08               MOV dword ptr [EBX + 0x8],ECX
00403033  894304               MOV dword ptr [EBX + 0x4],EAX
00403036  896b0c               MOV dword ptr [EBX + 0xc],EBP
00403039  59                   POP ECX
0040303a  5b                   POP EBX
0040303b  c20400               RET 0x4
; undefined 10 bytes at 0040303e

; ==== FUNCTION FUN_00403048 entry=00403048 sig=undefined FUN_00403048(void)
00403048  55                   PUSH EBP
00403049  8bec                 MOV EBP,ESP
0040304b  83ec08               SUB ESP,0x8
0040304e  53                   PUSH EBX
0040304f  56                   PUSH ESI
00403050  57                   PUSH EDI
00403051  55                   PUSH EBP
00403052  fc                   CLD
00403053  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00403056  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403059  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00403060  0f8582000000         JNZ 0x004030e8
00403066  8945f8               MOV dword ptr [EBP + -0x8],EAX
00403069  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040306c  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040306f  8d45f8               LEA EAX,[EBP + -0x8]
00403072  8943fc               MOV dword ptr [EBX + -0x4],EAX
00403075  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00403078  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040307b  83feff               CMP ESI,-0x1
0040307e  7461                 JZ 0x004030e1
00403080  8d0c76               LEA ECX,[ESI + ESI*0x2]
00403083  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
00403088  7445                 JZ 0x004030cf
0040308a  56                   PUSH ESI
0040308b  55                   PUSH EBP
0040308c  8d6b10               LEA EBP,[EBX + 0x10]
0040308f  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
00403093  5d                   POP EBP
00403094  5e                   POP ESI
00403095  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00403098  0bc0                 OR EAX,EAX
0040309a  7433                 JZ 0x004030cf
0040309c  783c                 JS 0x004030da
0040309e  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004030a1  53                   PUSH EBX
004030a2  e8a9feffff           CALL 0x00402f50
004030a7  83c404               ADD ESP,0x4
004030aa  8d6b10               LEA EBP,[EBX + 0x10]
004030ad  56                   PUSH ESI
004030ae  53                   PUSH EBX
004030af  e8defeffff           CALL 0x00402f92
004030b4  83c408               ADD ESP,0x8
004030b7  8d0c76               LEA ECX,[ESI + ESI*0x2]
004030ba  6a01                 PUSH 0x1
004030bc  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
004030c0  e861ffffff           CALL 0x00403026
004030c5  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
004030c8  89430c               MOV dword ptr [EBX + 0xc],EAX
004030cb  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
004030cf  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004030d2  8d0c76               LEA ECX,[ESI + ESI*0x2]
004030d5  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
004030d8  eba1                 JMP 0x0040307b
004030da  b800000000           MOV EAX,0x0
004030df  eb1c                 JMP 0x004030fd
004030e1  b801000000           MOV EAX,0x1
004030e6  eb15                 JMP 0x004030fd
004030e8  55                   PUSH EBP
004030e9  8d6b10               LEA EBP,[EBX + 0x10]
004030ec  6aff                 PUSH -0x1
004030ee  53                   PUSH EBX
004030ef  e89efeffff           CALL 0x00402f92
004030f4  83c408               ADD ESP,0x8
004030f7  5d                   POP EBP
004030f8  b801000000           MOV EAX,0x1
004030fd  5d                   POP EBP
004030fe  5f                   POP EDI
004030ff  5e                   POP ESI
00403100  5b                   POP EBX
00403101  8be5                 MOV ESP,EBP
00403103  5d                   POP EBP
00403104  c3                   RET

; ==== FUNCTION FUN_00403105 entry=00403105 sig=undefined __stdcall FUN_00403105(int param_1)
00403105  55                   PUSH EBP
00403106  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040310a  8b29                 MOV EBP,dword ptr [ECX]
0040310c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
0040310f  50                   PUSH EAX
00403110  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00403113  50                   PUSH EAX
00403114  e879feffff           CALL 0x00402f92
00403119  83c408               ADD ESP,0x8
0040311c  5d                   POP EBP
0040311d  c20400               RET 0x4

; ==== FUNCTION FUN_00403120 entry=00403120 sig=undefined __stdcall FUN_00403120(void)
00403120  a168864000           MOV EAX,[0x00408668]
00403125  83f801               CMP EAX,0x1
00403128  740d                 JZ 0x00403137
0040312a  85c0                 TEST EAX,EAX
0040312c  752e                 JNZ 0x0040315c
0040312e  833d8460400001       CMP dword ptr [0x00406084],0x1
00403135  7525                 JNZ 0x0040315c
00403137  68fc000000           PUSH 0xfc
0040313c  e81f000000           CALL 0x00403160
00403141  a1f0894000           MOV EAX,[0x004089f0]
00403146  83c404               ADD ESP,0x4
00403149  85c0                 TEST EAX,EAX
0040314b  7402                 JZ 0x0040314f
0040314d  ffd0                 CALL EAX
0040314f  68ff000000           PUSH 0xff
00403154  e807000000           CALL 0x00403160
00403159  83c404               ADD ESP,0x4
0040315c  c3                   RET
; undefined 3 bytes at 0040315d

; ==== FUNCTION FUN_00403160 entry=00403160 sig=undefined __cdecl FUN_00403160(undefined * param_1)
00403160  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403164  81eca8010000         SUB ESP,0x1a8
0040316a  b890634000           MOV EAX,0x406390
0040316f  53                   PUSH EBX
00403170  55                   PUSH EBP
00403171  56                   PUSH ESI
00403172  57                   PUSH EDI
00403173  33ed                 XOR EBP,EBP
00403175  3b08                 CMP ECX,dword ptr [EAX]
00403177  740b                 JZ 0x00403184
00403179  83c008               ADD EAX,0x8
0040317c  45                   INC EBP
0040317d  3d20644000           CMP EAX,0x406420
00403182  72f1                 JC 0x00403175
00403184  3b0ced90634000       CMP ECX,dword ptr [EBP*0x8 + 0x406390]
0040318b  0f859a010000         JNZ 0x0040332b
00403191  a168864000           MOV EAX,[0x00408668]
00403196  83f801               CMP EAX,0x1
00403199  0f844e010000         JZ 0x004032ed
0040319f  85c0                 TEST EAX,EAX
004031a1  750d                 JNZ 0x004031b0
004031a3  833d8460400001       CMP dword ptr [0x00406084],0x1
004031aa  0f843d010000         JZ 0x004032ed
004031b0  81f9fc000000         CMP ECX,0xfc
004031b6  0f846f010000         JZ 0x0040332b
004031bc  8d8424b4000000       LEA EAX,[ESP + 0xb4]
004031c3  6804010000           PUSH 0x104
004031c8  50                   PUSH EAX
004031c9  6a00                 PUSH 0x0
004031cb  ff150c504000         CALL dword ptr [0x0040500c]
004031d1  85c0                 TEST EAX,EAX
004031d3  7516                 JNZ 0x004031eb
004031d5  b905000000           MOV ECX,0x5
004031da  bea4534000           MOV ESI,0x4053a4
004031df  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
004031e6  f3a5                 MOVSD.REP ES:EDI,ESI
004031e8  66a5                 MOVSW ES:EDI,ESI
004031ea  a4                   MOVSB ES:EDI,ESI
004031eb  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
004031f2  83c9ff               OR ECX,0xffffffff
004031f5  33c0                 XOR EAX,EAX
004031f7  8d9c24b4000000       LEA EBX,[ESP + 0xb4]
004031fe  f2ae                 SCASB.REPNE ES:EDI
00403200  f7d1                 NOT ECX
00403202  83f93c               CMP ECX,0x3c
00403205  762d                 JBE 0x00403234
00403207  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
0040320e  83c9ff               OR ECX,0xffffffff
00403211  f2ae                 SCASB.REPNE ES:EDI
00403213  f7d1                 NOT ECX
00403215  49                   DEC ECX
00403216  6a03                 PUSH 0x3
00403218  8bd9                 MOV EBX,ECX
0040321a  8d8c24b8000000       LEA ECX,[ESP + 0xb8]
00403221  83e93b               SUB ECX,0x3b
00403224  68a0534000           PUSH 0x4053a0
00403229  03d9                 ADD EBX,ECX
0040322b  53                   PUSH EBX
0040322c  e82f100000           CALL 0x00404260
00403231  83c40c               ADD ESP,0xc
00403234  b906000000           MOV ECX,0x6
00403239  be84534000           MOV ESI,0x405384
0040323e  8d7c2414             LEA EDI,[ESP + 0x14]
00403242  33c0                 XOR EAX,EAX
00403244  f3a5                 MOVSD.REP ES:EDI,ESI
00403246  66a5                 MOVSW ES:EDI,ESI
00403248  83c9ff               OR ECX,0xffffffff
0040324b  8bfb                 MOV EDI,EBX
0040324d  f2ae                 SCASB.REPNE ES:EDI
0040324f  f7d1                 NOT ECX
00403251  2bf9                 SUB EDI,ECX
00403253  8d542414             LEA EDX,[ESP + 0x14]
00403257  8bd9                 MOV EBX,ECX
00403259  8bf7                 MOV ESI,EDI
0040325b  83c9ff               OR ECX,0xffffffff
0040325e  8bfa                 MOV EDI,EDX
00403260  f2ae                 SCASB.REPNE ES:EDI
00403262  8bcb                 MOV ECX,EBX
00403264  4f                   DEC EDI
00403265  c1e902               SHR ECX,0x2
00403268  f3a5                 MOVSD.REP ES:EDI,ESI
0040326a  8bcb                 MOV ECX,EBX
0040326c  8d542414             LEA EDX,[ESP + 0x14]
00403270  83e103               AND ECX,0x3
00403273  6810200100           PUSH 0x12010
00403278  f3a4                 MOVSB.REP ES:EDI,ESI
0040327a  bf80534000           MOV EDI,0x405380
0040327f  83c9ff               OR ECX,0xffffffff
00403282  f2ae                 SCASB.REPNE ES:EDI
00403284  f7d1                 NOT ECX
00403286  2bf9                 SUB EDI,ECX
00403288  6858534000           PUSH 0x405358
0040328d  8bf7                 MOV ESI,EDI
0040328f  8bd9                 MOV EBX,ECX
00403291  8bfa                 MOV EDI,EDX
00403293  83c9ff               OR ECX,0xffffffff
00403296  f2ae                 SCASB.REPNE ES:EDI
00403298  8bcb                 MOV ECX,EBX
0040329a  4f                   DEC EDI
0040329b  c1e902               SHR ECX,0x2
0040329e  f3a5                 MOVSD.REP ES:EDI,ESI
004032a0  8bcb                 MOV ECX,EBX
004032a2  8d54241c             LEA EDX,[ESP + 0x1c]
004032a6  83e103               AND ECX,0x3
004032a9  f3a4                 MOVSB.REP ES:EDI,ESI
004032ab  8b3ced94634000       MOV EDI,dword ptr [EBP*0x8 + 0x406394]
004032b2  83c9ff               OR ECX,0xffffffff
004032b5  f2ae                 SCASB.REPNE ES:EDI
004032b7  f7d1                 NOT ECX
004032b9  2bf9                 SUB EDI,ECX
004032bb  8bf7                 MOV ESI,EDI
004032bd  8bd9                 MOV EBX,ECX
004032bf  8bfa                 MOV EDI,EDX
004032c1  83c9ff               OR ECX,0xffffffff
004032c4  f2ae                 SCASB.REPNE ES:EDI
004032c6  8bcb                 MOV ECX,EBX
004032c8  4f                   DEC EDI
004032c9  c1e902               SHR ECX,0x2
004032cc  f3a5                 MOVSD.REP ES:EDI,ESI
004032ce  8bcb                 MOV ECX,EBX
004032d0  8d44241c             LEA EAX,[ESP + 0x1c]
004032d4  83e103               AND ECX,0x3
004032d7  50                   PUSH EAX
004032d8  f3a4                 MOVSB.REP ES:EDI,ESI
004032da  e8f10e0000           CALL 0x004041d0
004032df  83c40c               ADD ESP,0xc
004032e2  5f                   POP EDI
004032e3  5e                   POP ESI
004032e4  5d                   POP EBP
004032e5  5b                   POP EBX
004032e6  81c4a8010000         ADD ESP,0x1a8
004032ec  c3                   RET
004032ed  a1608a4000           MOV EAX,[0x00408a60]
004032f2  85c0                 TEST EAX,EAX
004032f4  7408                 JZ 0x004032fe
004032f6  8b7010               MOV ESI,dword ptr [EAX + 0x10]
004032f9  83feff               CMP ESI,-0x1
004032fc  750a                 JNZ 0x00403308
004032fe  6af4                 PUSH -0xc
00403300  ff1550504000         CALL dword ptr [0x00405050]
00403306  8bf0                 MOV ESI,EAX
00403308  8b14ed94634000       MOV EDX,dword ptr [EBP*0x8 + 0x406394]
0040330f  8d4c2410             LEA ECX,[ESP + 0x10]
00403313  6a00                 PUSH 0x0
00403315  51                   PUSH ECX
00403316  8bfa                 MOV EDI,EDX
00403318  83c9ff               OR ECX,0xffffffff
0040331b  33c0                 XOR EAX,EAX
0040331d  f2ae                 SCASB.REPNE ES:EDI
0040331f  f7d1                 NOT ECX
00403321  49                   DEC ECX
00403322  51                   PUSH ECX
00403323  52                   PUSH EDX
00403324  56                   PUSH ESI
00403325  ff156c504000         CALL dword ptr [0x0040506c]
0040332b  5f                   POP EDI
0040332c  5e                   POP ESI
0040332d  5d                   POP EBP
0040332e  5b                   POP EBX
0040332f  81c4a8010000         ADD ESP,0x1a8
00403335  c3                   RET
; undefined 10 bytes at 00403336

; ==== FUNCTION FUN_00403340 entry=00403340 sig=undefined __cdecl FUN_00403340(uint param_1)
00403340  a1348a4000           MOV EAX,[0x00408a34]
00403345  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403349  50                   PUSH EAX
0040334a  51                   PUSH ECX
0040334b  e810000000           CALL 0x00403360
00403350  83c408               ADD ESP,0x8
00403353  c3                   RET
; undefined 12 bytes at 00403354

; ==== FUNCTION FUN_00403360 entry=00403360 sig=int __cdecl FUN_00403360(uint param_1, int param_2)
00403360  56                   PUSH ESI
00403361  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00403365  83fee0               CMP ESI,-0x20
00403368  57                   PUSH EDI
00403369  7734                 JA 0x0040339f
0040336b  85f6                 TEST ESI,ESI
0040336d  7505                 JNZ 0x00403374
0040336f  be01000000           MOV ESI,0x1
00403374  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00403378  83fee0               CMP ESI,-0x20
0040337b  770b                 JA 0x00403388
0040337d  56                   PUSH ESI
0040337e  e82d000000           CALL 0x004033b0
00403383  83c404               ADD ESP,0x4
00403386  eb02                 JMP 0x0040338a
00403388  33c0                 XOR EAX,EAX
0040338a  85c0                 TEST EAX,EAX
0040338c  7513                 JNZ 0x004033a1
0040338e  85ff                 TEST EDI,EDI
00403390  740f                 JZ 0x004033a1
00403392  56                   PUSH ESI
00403393  e8c80f0000           CALL 0x00404360
00403398  83c404               ADD ESP,0x4
0040339b  85c0                 TEST EAX,EAX
0040339d  75d9                 JNZ 0x00403378
0040339f  33c0                 XOR EAX,EAX
004033a1  5f                   POP EDI
004033a2  5e                   POP ESI
004033a3  c3                   RET
; undefined 12 bytes at 004033a4

; ==== FUNCTION FUN_004033b0 entry=004033b0 sig=undefined __cdecl FUN_004033b0(int param_1)
004033b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004033b4  56                   PUSH ESI
004033b5  8d700f               LEA ESI,[EAX + 0xf]
004033b8  a154864000           MOV EAX,[0x00408654]
004033bd  83e6f0               AND ESI,0xfffffff0
004033c0  3bf0                 CMP ESI,EAX
004033c2  7712                 JA 0x004033d6
004033c4  8bce                 MOV ECX,ESI
004033c6  c1e904               SHR ECX,0x4
004033c9  51                   PUSH ECX
004033ca  e8410a0000           CALL 0x00403e10
004033cf  83c404               ADD ESP,0x4
004033d2  85c0                 TEST EAX,EAX
004033d4  7510                 JNZ 0x004033e6
004033d6  8b153c8a4000         MOV EDX,dword ptr [0x00408a3c]
004033dc  56                   PUSH ESI
004033dd  6a00                 PUSH 0x0
004033df  52                   PUSH EDX
004033e0  ff1598504000         CALL dword ptr [0x00405098]
004033e6  5e                   POP ESI
004033e7  c3                   RET
; undefined 8 bytes at 004033e8

; ==== FUNCTION FUN_004033f0 entry=004033f0 sig=undefined __cdecl FUN_004033f0(undefined * param_1)
004033f0  51                   PUSH ECX
004033f1  56                   PUSH ESI
004033f2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004033f6  85f6                 TEST ESI,ESI
004033f8  743d                 JZ 0x00403437
004033fa  8d44240c             LEA EAX,[ESP + 0xc]
004033fe  8d4c2404             LEA ECX,[ESP + 0x4]
00403402  50                   PUSH EAX
00403403  51                   PUSH ECX
00403404  56                   PUSH ESI
00403405  e846090000           CALL 0x00403d50
0040340a  83c40c               ADD ESP,0xc
0040340d  85c0                 TEST EAX,EAX
0040340f  7416                 JZ 0x00403427
00403411  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403415  50                   PUSH EAX
00403416  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040341a  52                   PUSH EDX
0040341b  50                   PUSH EAX
0040341c  e88f090000           CALL 0x00403db0
00403421  83c40c               ADD ESP,0xc
00403424  5e                   POP ESI
00403425  59                   POP ECX
00403426  c3                   RET
00403427  8b0d3c8a4000         MOV ECX,dword ptr [0x00408a3c]
0040342d  56                   PUSH ESI
0040342e  6a00                 PUSH 0x0
00403430  51                   PUSH ECX
00403431  ff159c504000         CALL dword ptr [0x0040509c]
00403437  5e                   POP ESI
00403438  59                   POP ECX
00403439  c3                   RET
; undefined 6 bytes at 0040343a

; ==== FUNCTION FUN_00403440 entry=00403440 sig=int __cdecl FUN_00403440(uint param_1, char * param_2, uint param_3)
00403440  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403444  8b0d608b4000         MOV ECX,dword ptr [0x00408b60]
0040344a  81ec1c040000         SUB ESP,0x41c
00403450  3bc1                 CMP EAX,ECX
00403452  53                   PUSH EBX
00403453  55                   PUSH EBP
00403454  56                   PUSH ESI
00403455  57                   PUSH EDI
00403456  0f8391010000         JNC 0x004035ed
0040345c  8bc8                 MOV ECX,EAX
0040345e  8bf0                 MOV ESI,EAX
00403460  c1f905               SAR ECX,0x5
00403463  83e61f               AND ESI,0x1f
00403466  8b148d608a4000       MOV EDX,dword ptr [ECX*0x4 + 0x408a60]
0040346d  8d3c8d608a4000       LEA EDI,[ECX*0x4 + 0x408a60]
00403474  c1e603               SHL ESI,0x3
00403477  897c2424             MOV dword ptr [ESP + 0x24],EDI
0040347b  89742414             MOV dword ptr [ESP + 0x14],ESI
0040347f  8a4c1604             MOV CL,byte ptr [ESI + EDX*0x1 + 0x4]
00403483  f6c101               TEST CL,0x1
00403486  0f8461010000         JZ 0x004035ed
0040348c  8b9c2438040000       MOV EBX,dword ptr [ESP + 0x438]
00403493  33ed                 XOR EBP,EBP
00403495  3bdd                 CMP EBX,EBP
00403497  896c2410             MOV dword ptr [ESP + 0x10],EBP
0040349b  896c2420             MOV dword ptr [ESP + 0x20],EBP
0040349f  750d                 JNZ 0x004034ae
004034a1  33c0                 XOR EAX,EAX
004034a3  5f                   POP EDI
004034a4  5e                   POP ESI
004034a5  5d                   POP EBP
004034a6  5b                   POP EBX
004034a7  81c41c040000         ADD ESP,0x41c
004034ad  c3                   RET
004034ae  f6c120               TEST CL,0x20
004034b1  740c                 JZ 0x004034bf
004034b3  6a02                 PUSH 0x2
004034b5  55                   PUSH EBP
004034b6  50                   PUSH EAX
004034b7  e834ecffff           CALL 0x004020f0
004034bc  83c40c               ADD ESP,0xc
004034bf  8b07                 MOV EAX,dword ptr [EDI]
004034c1  03c6                 ADD EAX,ESI
004034c3  f6400480             TEST byte ptr [EAX + 0x4],0x80
004034c7  0f8451010000         JZ 0x0040361e
004034cd  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
004034d4  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
004034dc  85db                 TEST EBX,EBX
004034de  8bfd                 MOV EDI,EBP
004034e0  0f8683000000         JBE 0x00403569
004034e6  8d442428             LEA EAX,[ESP + 0x28]
004034ea  8bcf                 MOV ECX,EDI
004034ec  2bcd                 SUB ECX,EBP
004034ee  3bcb                 CMP ECX,EBX
004034f0  7328                 JNC 0x0040351a
004034f2  8a0f                 MOV CL,byte ptr [EDI]
004034f4  47                   INC EDI
004034f5  80f90a               CMP CL,0xa
004034f8  750d                 JNZ 0x00403507
004034fa  8b742420             MOV ESI,dword ptr [ESP + 0x20]
004034fe  c6000d               MOV byte ptr [EAX],0xd
00403501  46                   INC ESI
00403502  40                   INC EAX
00403503  89742420             MOV dword ptr [ESP + 0x20],ESI
00403507  8808                 MOV byte ptr [EAX],CL
00403509  40                   INC EAX
0040350a  8bd0                 MOV EDX,EAX
0040350c  8d4c2428             LEA ECX,[ESP + 0x28]
00403510  2bd1                 SUB EDX,ECX
00403512  81fa00040000         CMP EDX,0x400
00403518  7cd0                 JL 0x004034ea
0040351a  8bf0                 MOV ESI,EAX
0040351c  8d542428             LEA EDX,[ESP + 0x28]
00403520  8d44241c             LEA EAX,[ESP + 0x1c]
00403524  2bf2                 SUB ESI,EDX
00403526  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040352a  6a00                 PUSH 0x0
0040352c  50                   PUSH EAX
0040352d  8d4c2430             LEA ECX,[ESP + 0x30]
00403531  8b02                 MOV EAX,dword ptr [EDX]
00403533  56                   PUSH ESI
00403534  51                   PUSH ECX
00403535  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00403539  8b1401               MOV EDX,dword ptr [ECX + EAX*0x1]
0040353c  52                   PUSH EDX
0040353d  ff156c504000         CALL dword ptr [0x0040506c]
00403543  85c0                 TEST EAX,EAX
00403545  0f84c4000000         JZ 0x0040360f
0040354b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040354f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403553  03d0                 ADD EDX,EAX
00403555  3bc6                 CMP EAX,ESI
00403557  89542410             MOV dword ptr [ESP + 0x10],EDX
0040355b  7c08                 JL 0x00403565
0040355d  8bc7                 MOV EAX,EDI
0040355f  2bc5                 SUB EAX,EBP
00403561  3bc3                 CMP EAX,EBX
00403563  7281                 JC 0x004034e6
00403565  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00403569  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040356d  85c0                 TEST EAX,EAX
0040356f  756d                 JNZ 0x004035de
00403571  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403575  85c0                 TEST EAX,EAX
00403577  7439                 JZ 0x004035b2
00403579  83f805               CMP EAX,0x5
0040357c  751d                 JNZ 0x0040359b
0040357e  a370864000           MOV [0x00408670],EAX
00403583  c7056c86400009000000 MOV dword ptr [0x0040866c],0x9
0040358d  83c8ff               OR EAX,0xffffffff
00403590  5f                   POP EDI
00403591  5e                   POP ESI
00403592  5d                   POP EBP
00403593  5b                   POP EBX
00403594  81c41c040000         ADD ESP,0x41c
0040359a  c3                   RET
0040359b  50                   PUSH EAX
0040359c  e87fe6ffff           CALL 0x00401c20
004035a1  83c404               ADD ESP,0x4
004035a4  83c8ff               OR EAX,0xffffffff
004035a7  5f                   POP EDI
004035a8  5e                   POP ESI
004035a9  5d                   POP EBP
004035aa  5b                   POP EBX
004035ab  81c41c040000         ADD ESP,0x41c
004035b1  c3                   RET
004035b2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
004035b6  8b11                 MOV EDX,dword ptr [ECX]
004035b8  f644160440           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x40
004035bd  7413                 JZ 0x004035d2
004035bf  807d001a             CMP byte ptr [EBP],0x1a
004035c3  750d                 JNZ 0x004035d2
004035c5  33c0                 XOR EAX,EAX
004035c7  5f                   POP EDI
004035c8  5e                   POP ESI
004035c9  5d                   POP EBP
004035ca  5b                   POP EBX
004035cb  81c41c040000         ADD ESP,0x41c
004035d1  c3                   RET
004035d2  c7056c8640001c000000 MOV dword ptr [0x0040866c],0x1c
004035dc  eb19                 JMP 0x004035f7
004035de  2b442420             SUB EAX,dword ptr [ESP + 0x20]
004035e2  5f                   POP EDI
004035e3  5e                   POP ESI
004035e4  5d                   POP EBP
004035e5  5b                   POP EBX
004035e6  81c41c040000         ADD ESP,0x41c
004035ec  c3                   RET
004035ed  c7056c86400009000000 MOV dword ptr [0x0040866c],0x9
004035f7  5f                   POP EDI
004035f8  5e                   POP ESI
004035f9  5d                   POP EBP
004035fa  c7057086400000000000 MOV dword ptr [0x00408670],0x0
00403604  83c8ff               OR EAX,0xffffffff
00403607  5b                   POP EBX
00403608  81c41c040000         ADD ESP,0x41c
0040360e  c3                   RET
0040360f  ff155c504000         CALL dword ptr [0x0040505c]
00403615  89442418             MOV dword ptr [ESP + 0x18],EAX
00403619  e947ffffff           JMP 0x00403565
0040361e  8b10                 MOV EDX,dword ptr [EAX]
00403620  8d4c241c             LEA ECX,[ESP + 0x1c]
00403624  55                   PUSH EBP
00403625  8bac2438040000       MOV EBP,dword ptr [ESP + 0x438]
0040362c  51                   PUSH ECX
0040362d  53                   PUSH EBX
0040362e  55                   PUSH EBP
0040362f  52                   PUSH EDX
00403630  ff156c504000         CALL dword ptr [0x0040506c]
00403636  85c0                 TEST EAX,EAX
00403638  7415                 JZ 0x0040364f
0040363a  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040363e  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
00403646  89442410             MOV dword ptr [ESP + 0x10],EAX
0040364a  e91affffff           JMP 0x00403569
0040364f  ff155c504000         CALL dword ptr [0x0040505c]
00403655  89442418             MOV dword ptr [ESP + 0x18],EAX
00403659  e90bffffff           JMP 0x00403569
; undefined 2 bytes at 0040365e

; ==== FUNCTION FUN_00403660 entry=00403660 sig=int __cdecl FUN_00403660(uint param_1, int param_2)
00403660  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403664  8b0d608b4000         MOV ECX,dword ptr [0x00408b60]
0040366a  3bc1                 CMP EAX,ECX
0040366c  56                   PUSH ESI
0040366d  7360                 JNC 0x004036cf
0040366f  8bc8                 MOV ECX,EAX
00403671  83e01f               AND EAX,0x1f
00403674  c1f905               SAR ECX,0x5
00403677  8b148d608a4000       MOV EDX,dword ptr [ECX*0x4 + 0x408a60]
0040367e  8a4cc204             MOV CL,byte ptr [EDX + EAX*0x8 + 0x4]
00403682  f6c101               TEST CL,0x1
00403685  8d54c204             LEA EDX,[EDX + EAX*0x8 + 0x4]
00403689  7444                 JZ 0x004036cf
0040368b  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040368f  8ac1                 MOV AL,CL
00403691  2580000000           AND EAX,0x80
00403696  81fe00800000         CMP ESI,0x8000
0040369c  7505                 JNZ 0x004036a3
0040369e  80e17f               AND CL,0x7f
004036a1  eb0b                 JMP 0x004036ae
004036a3  81fe00400000         CMP ESI,0x4000
004036a9  7515                 JNZ 0x004036c0
004036ab  80c980               OR CL,0x80
004036ae  f7d8                 NEG EAX
004036b0  1bc0                 SBB EAX,EAX
004036b2  880a                 MOV byte ptr [EDX],CL
004036b4  2500c0ffff           AND EAX,0xffffc000
004036b9  0500800000           ADD EAX,0x8000
004036be  5e                   POP ESI
004036bf  c3                   RET
004036c0  c7056c86400016000000 MOV dword ptr [0x0040866c],0x16
004036ca  83c8ff               OR EAX,0xffffffff
004036cd  5e                   POP ESI
004036ce  c3                   RET
004036cf  c7056c86400009000000 MOV dword ptr [0x0040866c],0x9
004036d9  83c8ff               OR EAX,0xffffffff
004036dc  5e                   POP ESI
004036dd  c3                   RET
; undefined 2 bytes at 004036de

; ==== FUNCTION FUN_004036e0 entry=004036e0 sig=undefined __stdcall FUN_004036e0(void)
004036e0  51                   PUSH ECX
004036e1  3d00100000           CMP EAX,0x1000
004036e6  8d4c2408             LEA ECX,[ESP + 0x8]
004036ea  7214                 JC 0x00403700
004036ec  81e900100000         SUB ECX,0x1000
004036f2  2d00100000           SUB EAX,0x1000
004036f7  8501                 TEST dword ptr [ECX],EAX
004036f9  3d00100000           CMP EAX,0x1000
004036fe  73ec                 JNC 0x004036ec
00403700  2bc8                 SUB ECX,EAX
00403702  8bc4                 MOV EAX,ESP
00403704  8501                 TEST dword ptr [ECX],EAX
00403706  8be1                 MOV ESP,ECX
00403708  8b08                 MOV ECX,dword ptr [EAX]
0040370a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040370d  50                   PUSH EAX
0040370e  c3                   RET
; undefined 1 bytes at 0040370f

; ==== FUNCTION FUN_00403710 entry=00403710 sig=int __cdecl FUN_00403710(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
00403710  a1188a4000           MOV EAX,[0x00408a18]
00403715  53                   PUSH EBX
00403716  8b1da0504000         MOV EBX,dword ptr [0x004050a0]
0040371c  55                   PUSH EBP
0040371d  56                   PUSH ESI
0040371e  57                   PUSH EDI
0040371f  85c0                 TEST EAX,EAX
00403721  7549                 JNZ 0x0040376c
00403723  6a00                 PUSH 0x0
00403725  6a00                 PUSH 0x0
00403727  6a01                 PUSH 0x1
00403729  68c0534000           PUSH 0x4053c0
0040372e  6800010000           PUSH 0x100
00403733  6a00                 PUSH 0x0
00403735  ff1590504000         CALL dword ptr [0x00405090]
0040373b  85c0                 TEST EAX,EAX
0040373d  7407                 JZ 0x00403746
0040373f  b801000000           MOV EAX,0x1
00403744  eb21                 JMP 0x00403767
00403746  6a00                 PUSH 0x0
00403748  6a00                 PUSH 0x0
0040374a  6a01                 PUSH 0x1
0040374c  68bc534000           PUSH 0x4053bc
00403751  6800010000           PUSH 0x100
00403756  6a00                 PUSH 0x0
00403758  ffd3                 CALL EBX
0040375a  85c0                 TEST EAX,EAX
0040375c  0f84cc010000         JZ 0x0040392e
00403762  b802000000           MOV EAX,0x2
00403767  a3188a4000           MOV [0x00408a18],EAX
0040376c  8b742420             MOV ESI,dword ptr [ESP + 0x20]
00403770  85f6                 TEST ESI,ESI
00403772  7e17                 JLE 0x0040378b
00403774  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00403778  56                   PUSH ESI
00403779  57                   PUSH EDI
0040377a  e8c1010000           CALL 0x00403940
0040377f  8bf0                 MOV ESI,EAX
00403781  a1188a4000           MOV EAX,[0x00408a18]
00403786  83c408               ADD ESP,0x8
00403789  eb04                 JMP 0x0040378f
0040378b  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
0040378f  83f802               CMP EAX,0x2
00403792  751d                 JNZ 0x004037b1
00403794  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00403798  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040379c  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004037a0  50                   PUSH EAX
004037a1  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004037a5  51                   PUSH ECX
004037a6  56                   PUSH ESI
004037a7  57                   PUSH EDI
004037a8  52                   PUSH EDX
004037a9  50                   PUSH EAX
004037aa  ffd3                 CALL EBX
004037ac  5f                   POP EDI
004037ad  5e                   POP ESI
004037ae  5d                   POP EBP
004037af  5b                   POP EBX
004037b0  c3                   RET
004037b1  83f801               CMP EAX,0x1
004037b4  0f85dd000000         JNZ 0x00403897
004037ba  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
004037be  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
004037c6  85ed                 TEST EBP,EBP
004037c8  750c                 JNZ 0x004037d6
004037ca  8b0d108a4000         MOV ECX,dword ptr [0x00408a10]
004037d0  894c242c             MOV dword ptr [ESP + 0x2c],ECX
004037d4  8be9                 MOV EBP,ECX
004037d6  8b542430             MOV EDX,dword ptr [ESP + 0x30]
004037da  6a00                 PUSH 0x0
004037dc  f7da                 NEG EDX
004037de  1bd2                 SBB EDX,EDX
004037e0  6a00                 PUSH 0x0
004037e2  83e208               AND EDX,0x8
004037e5  56                   PUSH ESI
004037e6  42                   INC EDX
004037e7  57                   PUSH EDI
004037e8  52                   PUSH EDX
004037e9  55                   PUSH EBP
004037ea  ff1564504000         CALL dword ptr [0x00405064]
004037f0  8bf8                 MOV EDI,EAX
004037f2  85ff                 TEST EDI,EDI
004037f4  7505                 JNZ 0x004037fb
004037f6  5f                   POP EDI
004037f7  5e                   POP ESI
004037f8  5d                   POP EBP
004037f9  5b                   POP EBX
004037fa  c3                   RET
004037fb  8d043f               LEA EAX,[EDI + EDI*0x1]
004037fe  50                   PUSH EAX
004037ff  e83cfbffff           CALL 0x00403340
00403804  8bd8                 MOV EBX,EAX
00403806  83c404               ADD ESP,0x4
00403809  85db                 TEST EBX,EBX
0040380b  7505                 JNZ 0x00403812
0040380d  5f                   POP EDI
0040380e  5e                   POP ESI
0040380f  5d                   POP EBP
00403810  5b                   POP EBX
00403811  c3                   RET
00403812  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00403816  57                   PUSH EDI
00403817  53                   PUSH EBX
00403818  56                   PUSH ESI
00403819  51                   PUSH ECX
0040381a  6a01                 PUSH 0x1
0040381c  55                   PUSH EBP
0040381d  ff1564504000         CALL dword ptr [0x00405064]
00403823  85c0                 TEST EAX,EAX
00403825  0f84ed000000         JZ 0x00403918
0040382b  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
0040382f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00403833  6a00                 PUSH 0x0
00403835  6a00                 PUSH 0x0
00403837  57                   PUSH EDI
00403838  53                   PUSH EBX
00403839  55                   PUSH EBP
0040383a  52                   PUSH EDX
0040383b  ff1590504000         CALL dword ptr [0x00405090]
00403841  8bf0                 MOV ESI,EAX
00403843  85f6                 TEST ESI,ESI
00403845  0f84cd000000         JZ 0x00403918
0040384b  f7c500040000         TEST EBP,0x400
00403851  7449                 JZ 0x0040389c
00403853  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00403857  85c0                 TEST EAX,EAX
00403859  7424                 JZ 0x0040387f
0040385b  3bf0                 CMP ESI,EAX
0040385d  0f8fb5000000         JG 0x00403918
00403863  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403867  50                   PUSH EAX
00403868  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040386c  50                   PUSH EAX
0040386d  57                   PUSH EDI
0040386e  53                   PUSH EBX
0040386f  55                   PUSH EBP
00403870  51                   PUSH ECX
00403871  ff1590504000         CALL dword ptr [0x00405090]
00403877  85c0                 TEST EAX,EAX
00403879  0f8499000000         JZ 0x00403918
0040387f  53                   PUSH EBX
00403880  e86bfbffff           CALL 0x004033f0
00403885  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00403889  83c404               ADD ESP,0x4
0040388c  52                   PUSH EDX
0040388d  e85efbffff           CALL 0x004033f0
00403892  83c404               ADD ESP,0x4
00403895  8bc6                 MOV EAX,ESI
00403897  5f                   POP EDI
00403898  5e                   POP ESI
00403899  5d                   POP EBP
0040389a  5b                   POP EBX
0040389b  c3                   RET
0040389c  8d1436               LEA EDX,[ESI + ESI*0x1]
0040389f  52                   PUSH EDX
004038a0  e89bfaffff           CALL 0x00403340
004038a5  83c404               ADD ESP,0x4
004038a8  89442420             MOV dword ptr [ESP + 0x20],EAX
004038ac  85c0                 TEST EAX,EAX
004038ae  7468                 JZ 0x00403918
004038b0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004038b4  56                   PUSH ESI
004038b5  50                   PUSH EAX
004038b6  57                   PUSH EDI
004038b7  53                   PUSH EBX
004038b8  55                   PUSH EBP
004038b9  51                   PUSH ECX
004038ba  ff1590504000         CALL dword ptr [0x00405090]
004038c0  85c0                 TEST EAX,EAX
004038c2  7454                 JZ 0x00403918
004038c4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004038c8  6a00                 PUSH 0x0
004038ca  85c0                 TEST EAX,EAX
004038cc  6a00                 PUSH 0x0
004038ce  7522                 JNZ 0x004038f2
004038d0  8b542428             MOV EDX,dword ptr [ESP + 0x28]
004038d4  8b442434             MOV EAX,dword ptr [ESP + 0x34]
004038d8  6a00                 PUSH 0x0
004038da  6a00                 PUSH 0x0
004038dc  56                   PUSH ESI
004038dd  52                   PUSH EDX
004038de  6820020000           PUSH 0x220
004038e3  50                   PUSH EAX
004038e4  ff1574504000         CALL dword ptr [0x00405074]
004038ea  8bf0                 MOV ESI,EAX
004038ec  85f6                 TEST ESI,ESI
004038ee  7428                 JZ 0x00403918
004038f0  eb8d                 JMP 0x0040387f
004038f2  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
004038f6  8b542428             MOV EDX,dword ptr [ESP + 0x28]
004038fa  50                   PUSH EAX
004038fb  8b442438             MOV EAX,dword ptr [ESP + 0x38]
004038ff  51                   PUSH ECX
00403900  56                   PUSH ESI
00403901  52                   PUSH EDX
00403902  6820020000           PUSH 0x220
00403907  50                   PUSH EAX
00403908  ff1574504000         CALL dword ptr [0x00405074]
0040390e  8bf0                 MOV ESI,EAX
00403910  85f6                 TEST ESI,ESI
00403912  0f8567ffffff         JNZ 0x0040387f
00403918  53                   PUSH EBX
00403919  e8d2faffff           CALL 0x004033f0
0040391e  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00403922  83c404               ADD ESP,0x4
00403925  51                   PUSH ECX
00403926  e8c5faffff           CALL 0x004033f0
0040392b  83c404               ADD ESP,0x4
0040392e  5f                   POP EDI
0040392f  5e                   POP ESI
00403930  5d                   POP EBP
00403931  33c0                 XOR EAX,EAX
00403933  5b                   POP EBX
00403934  c3                   RET
; undefined 11 bytes at 00403935

; ==== FUNCTION FUN_00403940 entry=00403940 sig=int __cdecl FUN_00403940(char * param_1, int param_2)
00403940  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00403944  56                   PUSH ESI
00403945  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00403949  85d2                 TEST EDX,EDX
0040394b  57                   PUSH EDI
0040394c  8bc6                 MOV EAX,ESI
0040394e  8d4aff               LEA ECX,[EDX + -0x1]
00403951  740d                 JZ 0x00403960
00403953  803800               CMP byte ptr [EAX],0x0
00403956  7408                 JZ 0x00403960
00403958  40                   INC EAX
00403959  8bf9                 MOV EDI,ECX
0040395b  49                   DEC ECX
0040395c  85ff                 TEST EDI,EDI
0040395e  75f3                 JNZ 0x00403953
00403960  803800               CMP byte ptr [EAX],0x0
00403963  7505                 JNZ 0x0040396a
00403965  2bc6                 SUB EAX,ESI
00403967  5f                   POP EDI
00403968  5e                   POP ESI
00403969  c3                   RET
0040396a  5f                   POP EDI
0040396b  5e                   POP ESI
0040396c  8bc2                 MOV EAX,EDX
0040396e  c3                   RET
; undefined 1 bytes at 0040396f

; ==== FUNCTION FUN_00403970 entry=00403970 sig=BOOL __cdecl FUN_00403970(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
00403970  51                   PUSH ECX
00403971  a1208a4000           MOV EAX,[0x00408a20]
00403976  53                   PUSH EBX
00403977  55                   PUSH EBP
00403978  56                   PUSH ESI
00403979  8b3594504000         MOV ESI,dword ptr [0x00405094]
0040397f  57                   PUSH EDI
00403980  33ff                 XOR EDI,EDI
00403982  3bc7                 CMP EAX,EDI
00403984  7526                 JNZ 0x004039ac
00403986  8d442412             LEA EAX,[ESP + 0x12]
0040398a  50                   PUSH EAX
0040398b  6a01                 PUSH 0x1
0040398d  68c0534000           PUSH 0x4053c0
00403992  6a01                 PUSH 0x1
00403994  ff15a8504000         CALL dword ptr [0x004050a8]
0040399a  85c0                 TEST EAX,EAX
0040399c  0f84da000000         JZ 0x00403a7c
004039a2  b801000000           MOV EAX,0x1
004039a7  a3208a4000           MOV [0x00408a20],EAX
004039ac  83f802               CMP EAX,0x2
004039af  752a                 JNZ 0x004039db
004039b1  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
004039b5  3bc7                 CMP EAX,EDI
004039b7  7505                 JNZ 0x004039be
004039b9  a1008a4000           MOV EAX,[0x00408a00]
004039be  8b542424             MOV EDX,dword ptr [ESP + 0x24]
004039c2  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004039c6  52                   PUSH EDX
004039c7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
004039cb  51                   PUSH ECX
004039cc  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004039d0  52                   PUSH EDX
004039d1  51                   PUSH ECX
004039d2  50                   PUSH EAX
004039d3  ffd6                 CALL ESI
004039d5  5f                   POP EDI
004039d6  5e                   POP ESI
004039d7  5d                   POP EBP
004039d8  5b                   POP EBX
004039d9  59                   POP ECX
004039da  c3                   RET
004039db  83f801               CMP EAX,0x1
004039de  0f8592000000         JNZ 0x00403a76
004039e4  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
004039e8  897c242c             MOV dword ptr [ESP + 0x2c],EDI
004039ec  3bdf                 CMP EBX,EDI
004039ee  7506                 JNZ 0x004039f6
004039f0  8b1d108a4000         MOV EBX,dword ptr [0x00408a10]
004039f6  8b442430             MOV EAX,dword ptr [ESP + 0x30]
004039fa  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
004039fe  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00403a02  57                   PUSH EDI
00403a03  f7d8                 NEG EAX
00403a05  1bc0                 SBB EAX,EAX
00403a07  57                   PUSH EDI
00403a08  83e008               AND EAX,0x8
00403a0b  55                   PUSH EBP
00403a0c  40                   INC EAX
00403a0d  52                   PUSH EDX
00403a0e  50                   PUSH EAX
00403a0f  53                   PUSH EBX
00403a10  ff1564504000         CALL dword ptr [0x00405064]
00403a16  8bf0                 MOV ESI,EAX
00403a18  85f6                 TEST ESI,ESI
00403a1a  744b                 JZ 0x00403a67
00403a1c  56                   PUSH ESI
00403a1d  6a02                 PUSH 0x2
00403a1f  e89c0c0000           CALL 0x004046c0
00403a24  8bf8                 MOV EDI,EAX
00403a26  83c408               ADD ESP,0x8
00403a29  85ff                 TEST EDI,EDI
00403a2b  743a                 JZ 0x00403a67
00403a2d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00403a31  56                   PUSH ESI
00403a32  57                   PUSH EDI
00403a33  55                   PUSH EBP
00403a34  51                   PUSH ECX
00403a35  6a01                 PUSH 0x1
00403a37  53                   PUSH EBX
00403a38  ff1564504000         CALL dword ptr [0x00405064]
00403a3e  85c0                 TEST EAX,EAX
00403a40  7425                 JZ 0x00403a67
00403a42  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00403a46  52                   PUSH EDX
00403a47  50                   PUSH EAX
00403a48  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00403a4c  57                   PUSH EDI
00403a4d  50                   PUSH EAX
00403a4e  ff15a8504000         CALL dword ptr [0x004050a8]
00403a54  57                   PUSH EDI
00403a55  8bf0                 MOV ESI,EAX
00403a57  e894f9ffff           CALL 0x004033f0
00403a5c  83c404               ADD ESP,0x4
00403a5f  8bc6                 MOV EAX,ESI
00403a61  5f                   POP EDI
00403a62  5e                   POP ESI
00403a63  5d                   POP EBP
00403a64  5b                   POP EBX
00403a65  59                   POP ECX
00403a66  c3                   RET
00403a67  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
00403a6b  57                   PUSH EDI
00403a6c  e87ff9ffff           CALL 0x004033f0
00403a71  83c404               ADD ESP,0x4
00403a74  8bc6                 MOV EAX,ESI
00403a76  5f                   POP EDI
00403a77  5e                   POP ESI
00403a78  5d                   POP EBP
00403a79  5b                   POP EBX
00403a7a  59                   POP ECX
00403a7b  c3                   RET
00403a7c  8d4c2412             LEA ECX,[ESP + 0x12]
00403a80  51                   PUSH ECX
00403a81  6a01                 PUSH 0x1
00403a83  68bc534000           PUSH 0x4053bc
00403a88  6a01                 PUSH 0x1
00403a8a  57                   PUSH EDI
00403a8b  ffd6                 CALL ESI
00403a8d  85c0                 TEST EAX,EAX
00403a8f  740f                 JZ 0x00403aa0
00403a91  b802000000           MOV EAX,0x2
00403a96  a3208a4000           MOV [0x00408a20],EAX
00403a9b  e90cffffff           JMP 0x004039ac
00403aa0  5f                   POP EDI
00403aa1  5e                   POP ESI
00403aa2  5d                   POP EBP
00403aa3  33c0                 XOR EAX,EAX
00403aa5  5b                   POP EBX
00403aa6  59                   POP ECX
00403aa7  c3                   RET
; undefined 8 bytes at 00403aa8

; ==== FUNCTION FUN_00403ab0 entry=00403ab0 sig=undefined * * __stdcall FUN_00403ab0(void)
00403ab0  a140664000           MOV EAX,[0x00406640]
00403ab5  55                   PUSH EBP
00403ab6  56                   PUSH ESI
00403ab7  83f8ff               CMP EAX,-0x1
00403aba  57                   PUSH EDI
00403abb  7507                 JNZ 0x00403ac4
00403abd  bd30664000           MOV EBP,0x406630
00403ac2  eb1d                 JMP 0x00403ae1
00403ac4  a13c8a4000           MOV EAX,[0x00408a3c]
00403ac9  6820200000           PUSH 0x2020
00403ace  6a00                 PUSH 0x0
00403ad0  50                   PUSH EAX
00403ad1  ff1598504000         CALL dword ptr [0x00405098]
00403ad7  8be8                 MOV EBP,EAX
00403ad9  85ed                 TEST EBP,EBP
00403adb  0f842b010000         JZ 0x00403c0c
00403ae1  8b3dac504000         MOV EDI,dword ptr [0x004050ac]
00403ae7  6a04                 PUSH 0x4
00403ae9  6800200000           PUSH 0x2000
00403aee  6800004000           PUSH 0x400000
00403af3  6a00                 PUSH 0x0
00403af5  ffd7                 CALL EDI
00403af7  8bf0                 MOV ESI,EAX
00403af9  85f6                 TEST ESI,ESI
00403afb  0f84f4000000         JZ 0x00403bf5
00403b01  6a04                 PUSH 0x4
00403b03  6800100000           PUSH 0x1000
00403b08  6800000100           PUSH 0x10000
00403b0d  56                   PUSH ESI
00403b0e  ffd7                 CALL EDI
00403b10  85c0                 TEST EAX,EAX
00403b12  0f84cf000000         JZ 0x00403be7
00403b18  81fd30664000         CMP EBP,0x406630
00403b1e  7528                 JNZ 0x00403b48
00403b20  a130664000           MOV EAX,[0x00406630]
00403b25  85c0                 TEST EAX,EAX
00403b27  750a                 JNZ 0x00403b33
00403b29  c7053066400030664000 MOV dword ptr [0x00406630],0x406630
00403b33  a134664000           MOV EAX,[0x00406634]
00403b38  85c0                 TEST EAX,EAX
00403b3a  7527                 JNZ 0x00403b63
00403b3c  c7053466400030664000 MOV dword ptr [0x00406634],0x406630
00403b46  eb1b                 JMP 0x00403b63
00403b48  c7450030664000       MOV dword ptr [EBP],0x406630
00403b4f  8b0d34664000         MOV ECX,dword ptr [0x00406634]
00403b55  894d04               MOV dword ptr [EBP + 0x4],ECX
00403b58  892d34664000         MOV dword ptr [0x00406634],EBP
00403b5e  8b5504               MOV EDX,dword ptr [EBP + 0x4]
00403b61  892a                 MOV dword ptr [EDX],EBP
00403b63  8d8600004000         LEA EAX,[ESI + 0x400000]
00403b69  8d4d18               LEA ECX,[EBP + 0x18]
00403b6c  8d9598000000         LEA EDX,[EBP + 0x98]
00403b72  894514               MOV dword ptr [EBP + 0x14],EAX
00403b75  897510               MOV dword ptr [EBP + 0x10],ESI
00403b78  894d08               MOV dword ptr [EBP + 0x8],ECX
00403b7b  89550c               MOV dword ptr [EBP + 0xc],EDX
00403b7e  33c0                 XOR EAX,EAX
00403b80  bff1000000           MOV EDI,0xf1
00403b85  33d2                 XOR EDX,EDX
00403b87  83f810               CMP EAX,0x10
00403b8a  0f9dc2               SETGE DL
00403b8d  4a                   DEC EDX
00403b8e  83c108               ADD ECX,0x8
00403b91  23d7                 AND EDX,EDI
00403b93  4a                   DEC EDX
00403b94  40                   INC EAX
00403b95  8951f8               MOV dword ptr [ECX + -0x8],EDX
00403b98  8979fc               MOV dword ptr [ECX + -0x4],EDI
00403b9b  3d00040000           CMP EAX,0x400
00403ba0  7ce3                 JL 0x00403b85
00403ba2  b900400000           MOV ECX,0x4000
00403ba7  33c0                 XOR EAX,EAX
00403ba9  8bfe                 MOV EDI,ESI
00403bab  f3ab                 STOSD.REP ES:EDI
00403bad  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00403bb0  0500000100           ADD EAX,0x10000
00403bb5  3bf0                 CMP ESI,EAX
00403bb7  7328                 JNC 0x00403be1
00403bb9  b9f0000000           MOV ECX,0xf0
00403bbe  b0ff                 MOV AL,0xff
00403bc0  8d5608               LEA EDX,[ESI + 0x8]
00403bc3  894e04               MOV dword ptr [ESI + 0x4],ECX
00403bc6  8916                 MOV dword ptr [ESI],EDX
00403bc8  8886f8000000         MOV byte ptr [ESI + 0xf8],AL
00403bce  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00403bd1  81c600100000         ADD ESI,0x1000
00403bd7  81c200000100         ADD EDX,0x10000
00403bdd  3bf2                 CMP ESI,EDX
00403bdf  72df                 JC 0x00403bc0
00403be1  8bc5                 MOV EAX,EBP
00403be3  5f                   POP EDI
00403be4  5e                   POP ESI
00403be5  5d                   POP EBP
00403be6  c3                   RET
00403be7  6800800000           PUSH 0x8000
00403bec  6a00                 PUSH 0x0
00403bee  56                   PUSH ESI
00403bef  ff158c504000         CALL dword ptr [0x0040508c]
00403bf5  81fd30664000         CMP EBP,0x406630
00403bfb  740f                 JZ 0x00403c0c
00403bfd  a13c8a4000           MOV EAX,[0x00408a3c]
00403c02  55                   PUSH EBP
00403c03  6a00                 PUSH 0x0
00403c05  50                   PUSH EAX
00403c06  ff159c504000         CALL dword ptr [0x0040509c]
00403c0c  5f                   POP EDI
00403c0d  5e                   POP ESI
00403c0e  33c0                 XOR EAX,EAX
00403c10  5d                   POP EBP
00403c11  c3                   RET
; undefined 14 bytes at 00403c12

; ==== FUNCTION FUN_00403c20 entry=00403c20 sig=undefined __cdecl FUN_00403c20(undefined * * param_1)
00403c20  56                   PUSH ESI
00403c21  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00403c25  6800800000           PUSH 0x8000
00403c2a  6a00                 PUSH 0x0
00403c2c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00403c2f  50                   PUSH EAX
00403c30  ff158c504000         CALL dword ptr [0x0040508c]
00403c36  393550864000         CMP dword ptr [0x00408650],ESI
00403c3c  7509                 JNZ 0x00403c47
00403c3e  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00403c41  890d50864000         MOV dword ptr [0x00408650],ECX
00403c47  81fe30664000         CMP ESI,0x406630
00403c4d  7420                 JZ 0x00403c6f
00403c4f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00403c52  8b06                 MOV EAX,dword ptr [ESI]
00403c54  56                   PUSH ESI
00403c55  6a00                 PUSH 0x0
00403c57  8902                 MOV dword ptr [EDX],EAX
00403c59  8b0e                 MOV ECX,dword ptr [ESI]
00403c5b  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00403c5e  895104               MOV dword ptr [ECX + 0x4],EDX
00403c61  a13c8a4000           MOV EAX,[0x00408a3c]
00403c66  50                   PUSH EAX
00403c67  ff159c504000         CALL dword ptr [0x0040509c]
00403c6d  5e                   POP ESI
00403c6e  c3                   RET
00403c6f  c70540664000ffffffff MOV dword ptr [0x00406640],0xffffffff
00403c79  5e                   POP ESI
00403c7a  c3                   RET
; undefined 5 bytes at 00403c7b

; ==== FUNCTION FUN_00403c80 entry=00403c80 sig=undefined __cdecl FUN_00403c80(int param_1)
00403c80  53                   PUSH EBX
00403c81  55                   PUSH EBP
00403c82  56                   PUSH ESI
00403c83  57                   PUSH EDI
00403c84  8b3d34664000         MOV EDI,dword ptr [0x00406634]
00403c8a  837f10ff             CMP dword ptr [EDI + 0x10],-0x1
00403c8e  0f84a0000000         JZ 0x00403d34
00403c94  33ed                 XOR EBP,EBP
00403c96  8db710200000         LEA ESI,[EDI + 0x2010]
00403c9c  bb00f03f00           MOV EBX,0x3ff000
00403ca1  813ef0000000         CMP dword ptr [ESI],0xf0
00403ca7  7547                 JNZ 0x00403cf0
00403ca9  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00403cac  6800400000           PUSH 0x4000
00403cb1  03c3                 ADD EAX,EBX
00403cb3  6800100000           PUSH 0x1000
00403cb8  50                   PUSH EAX
00403cb9  ff158c504000         CALL dword ptr [0x0040508c]
00403cbf  85c0                 TEST EAX,EAX
00403cc1  742d                 JZ 0x00403cf0
00403cc3  c706ffffffff         MOV dword ptr [ESI],0xffffffff
00403cc9  8b15248a4000         MOV EDX,dword ptr [0x00408a24]
00403ccf  4a                   DEC EDX
00403cd0  8915248a4000         MOV dword ptr [0x00408a24],EDX
00403cd6  8b470c               MOV EAX,dword ptr [EDI + 0xc]
00403cd9  85c0                 TEST EAX,EAX
00403cdb  7404                 JZ 0x00403ce1
00403cdd  3bc6                 CMP EAX,ESI
00403cdf  7603                 JBE 0x00403ce4
00403ce1  89770c               MOV dword ptr [EDI + 0xc],ESI
00403ce4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403ce8  45                   INC EBP
00403ce9  48                   DEC EAX
00403cea  89442414             MOV dword ptr [ESP + 0x14],EAX
00403cee  740d                 JZ 0x00403cfd
00403cf0  81eb00100000         SUB EBX,0x1000
00403cf6  83ee08               SUB ESI,0x8
00403cf9  85db                 TEST EBX,EBX
00403cfb  7da4                 JGE 0x00403ca1
00403cfd  8bd7                 MOV EDX,EDI
00403cff  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
00403d02  85ed                 TEST EBP,EBP
00403d04  742e                 JZ 0x00403d34
00403d06  837a18ff             CMP dword ptr [EDX + 0x18],-0x1
00403d0a  7528                 JNZ 0x00403d34
00403d0c  b801000000           MOV EAX,0x1
00403d11  8d4a20               LEA ECX,[EDX + 0x20]
00403d14  8339ff               CMP dword ptr [ECX],-0x1
00403d17  750b                 JNZ 0x00403d24
00403d19  40                   INC EAX
00403d1a  83c108               ADD ECX,0x8
00403d1d  3d00040000           CMP EAX,0x400
00403d22  7cf0                 JL 0x00403d14
00403d24  3d00040000           CMP EAX,0x400
00403d29  7509                 JNZ 0x00403d34
00403d2b  52                   PUSH EDX
00403d2c  e8effeffff           CALL 0x00403c20
00403d31  83c404               ADD ESP,0x4
00403d34  3b3d34664000         CMP EDI,dword ptr [0x00406634]
00403d3a  740c                 JZ 0x00403d48
00403d3c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403d40  85c0                 TEST EAX,EAX
00403d42  0f8f42ffffff         JG 0x00403c8a
00403d48  5f                   POP EDI
00403d49  5e                   POP ESI
00403d4a  5d                   POP EBP
00403d4b  5b                   POP EBX
00403d4c  c3                   RET
; undefined 3 bytes at 00403d4d

; ==== FUNCTION FUN_00403d50 entry=00403d50 sig=int __cdecl FUN_00403d50(undefined * param_1, undefined4 * param_2, uint * param_3)
00403d50  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403d54  b830664000           MOV EAX,0x406630
00403d59  3b4810               CMP ECX,dword ptr [EAX + 0x10]
00403d5c  7605                 JBE 0x00403d63
00403d5e  3b4814               CMP ECX,dword ptr [EAX + 0x14]
00403d61  720b                 JC 0x00403d6e
00403d63  8b00                 MOV EAX,dword ptr [EAX]
00403d65  3d30664000           CMP EAX,0x406630
00403d6a  743a                 JZ 0x00403da6
00403d6c  ebeb                 JMP 0x00403d59
00403d6e  f6c10f               TEST CL,0xf
00403d71  7533                 JNZ 0x00403da6
00403d73  8bd1                 MOV EDX,ECX
00403d75  81e2ff0f0000         AND EDX,0xfff
00403d7b  81fa00010000         CMP EDX,0x100
00403d81  7223                 JC 0x00403da6
00403d83  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00403d87  8902                 MOV dword ptr [EDX],EAX
00403d89  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403d8d  8bc1                 MOV EAX,ECX
00403d8f  2500f0ffff           AND EAX,0xfffff000
00403d94  2bc8                 SUB ECX,EAX
00403d96  8902                 MOV dword ptr [EDX],EAX
00403d98  81e900010000         SUB ECX,0x100
00403d9e  c1f904               SAR ECX,0x4
00403da1  8d440108             LEA EAX,[ECX + EAX*0x1 + 0x8]
00403da5  c3                   RET
00403da6  33c0                 XOR EAX,EAX
00403da8  c3                   RET
; undefined 7 bytes at 00403da9

; ==== FUNCTION FUN_00403db0 entry=00403db0 sig=undefined __cdecl FUN_00403db0(int param_1, int param_2, byte * param_3)
00403db0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403db4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00403db8  56                   PUSH ESI
00403db9  33d2                 XOR EDX,EDX
00403dbb  2b4810               SUB ECX,dword ptr [EAX + 0x10]
00403dbe  c1f90c               SAR ECX,0xc
00403dc1  8b74c818             MOV ESI,dword ptr [EAX + ECX*0x8 + 0x18]
00403dc5  8d44c818             LEA EAX,[EAX + ECX*0x8 + 0x18]
00403dc9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403dcd  8a11                 MOV DL,byte ptr [ECX]
00403dcf  03f2                 ADD ESI,EDX
00403dd1  8930                 MOV dword ptr [EAX],ESI
00403dd3  c60100               MOV byte ptr [ECX],0x0
00403dd6  8b08                 MOV ECX,dword ptr [EAX]
00403dd8  c74004f1000000       MOV dword ptr [EAX + 0x4],0xf1
00403ddf  81f9f0000000         CMP ECX,0xf0
00403de5  751a                 JNZ 0x00403e01
00403de7  a1248a4000           MOV EAX,[0x00408a24]
00403dec  40                   INC EAX
00403ded  83f820               CMP EAX,0x20
00403df0  a3248a4000           MOV [0x00408a24],EAX
00403df5  750a                 JNZ 0x00403e01
00403df7  6a10                 PUSH 0x10
00403df9  e882feffff           CALL 0x00403c80
00403dfe  83c404               ADD ESP,0x4
00403e01  5e                   POP ESI
00403e02  c3                   RET
; undefined 13 bytes at 00403e03

; ==== FUNCTION FUN_00403e10 entry=00403e10 sig=int * __cdecl FUN_00403e10(uint param_1)
00403e10  51                   PUSH ECX
00403e11  8b0d50864000         MOV ECX,dword ptr [0x00408650]
00403e17  53                   PUSH EBX
00403e18  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
00403e1c  55                   PUSH EBP
00403e1d  56                   PUSH ESI
00403e1e  57                   PUSH EDI
00403e1f  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403e23  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00403e26  83f8ff               CMP EAX,-0x1
00403e29  0f8485000000         JZ 0x00403eb4
00403e2f  8b7908               MOV EDI,dword ptr [ECX + 0x8]
00403e32  8da918200000         LEA EBP,[ECX + 0x2018]
00403e38  8bf7                 MOV ESI,EDI
00403e3a  2bf1                 SUB ESI,ECX
00403e3c  83ee18               SUB ESI,0x18
00403e3f  c1fe03               SAR ESI,0x3
00403e42  c1e60c               SHL ESI,0xc
00403e45  03f0                 ADD ESI,EAX
00403e47  3bfd                 CMP EDI,EBP
00403e49  732e                 JNC 0x00403e79
00403e4b  8b07                 MOV EAX,dword ptr [EDI]
00403e4d  3bc3                 CMP EAX,EBX
00403e4f  7c1b                 JL 0x00403e6c
00403e51  395f04               CMP dword ptr [EDI + 0x4],EBX
00403e54  7616                 JBE 0x00403e6c
00403e56  53                   PUSH EBX
00403e57  50                   PUSH EAX
00403e58  56                   PUSH ESI
00403e59  e8f2010000           CALL 0x00404050
00403e5e  83c40c               ADD ESP,0xc
00403e61  85c0                 TEST EAX,EAX
00403e63  7563                 JNZ 0x00403ec8
00403e65  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403e69  895f04               MOV dword ptr [EDI + 0x4],EBX
00403e6c  83c708               ADD EDI,0x8
00403e6f  81c600100000         ADD ESI,0x1000
00403e75  3bfd                 CMP EDI,EBP
00403e77  72d2                 JC 0x00403e4b
00403e79  8b6908               MOV EBP,dword ptr [ECX + 0x8]
00403e7c  8b7910               MOV EDI,dword ptr [ECX + 0x10]
00403e7f  8d7118               LEA ESI,[ECX + 0x18]
00403e82  3bf5                 CMP ESI,EBP
00403e84  732e                 JNC 0x00403eb4
00403e86  8b06                 MOV EAX,dword ptr [ESI]
00403e88  3bc3                 CMP EAX,EBX
00403e8a  7c1b                 JL 0x00403ea7
00403e8c  395e04               CMP dword ptr [ESI + 0x4],EBX
00403e8f  7616                 JBE 0x00403ea7
00403e91  53                   PUSH EBX
00403e92  50                   PUSH EAX
00403e93  57                   PUSH EDI
00403e94  e8b7010000           CALL 0x00404050
00403e99  83c40c               ADD ESP,0xc
00403e9c  85c0                 TEST EAX,EAX
00403e9e  7541                 JNZ 0x00403ee1
00403ea0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403ea4  895e04               MOV dword ptr [ESI + 0x4],EBX
00403ea7  83c608               ADD ESI,0x8
00403eaa  81c700100000         ADD EDI,0x1000
00403eb0  3bf5                 CMP ESI,EBP
00403eb2  72d2                 JC 0x00403e86
00403eb4  8b09                 MOV ECX,dword ptr [ECX]
00403eb6  a150864000           MOV EAX,[0x00408650]
00403ebb  3bc8                 CMP ECX,EAX
00403ebd  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403ec1  7437                 JZ 0x00403efa
00403ec3  e95bffffff           JMP 0x00403e23
00403ec8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403ecc  890d50864000         MOV dword ptr [0x00408650],ECX
00403ed2  8b17                 MOV EDX,dword ptr [EDI]
00403ed4  2bd3                 SUB EDX,EBX
00403ed6  8917                 MOV dword ptr [EDI],EDX
00403ed8  897908               MOV dword ptr [ECX + 0x8],EDI
00403edb  5f                   POP EDI
00403edc  5e                   POP ESI
00403edd  5d                   POP EBP
00403ede  5b                   POP EBX
00403edf  59                   POP ECX
00403ee0  c3                   RET
00403ee1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403ee5  890d50864000         MOV dword ptr [0x00408650],ECX
00403eeb  8b16                 MOV EDX,dword ptr [ESI]
00403eed  2bd3                 SUB EDX,EBX
00403eef  8916                 MOV dword ptr [ESI],EDX
00403ef1  897108               MOV dword ptr [ECX + 0x8],ESI
00403ef4  5f                   POP EDI
00403ef5  5e                   POP ESI
00403ef6  5d                   POP EBP
00403ef7  5b                   POP EBX
00403ef8  59                   POP ECX
00403ef9  c3                   RET
00403efa  bd30664000           MOV EBP,0x406630
00403eff  83c9ff               OR ECX,0xffffffff
00403f02  394d10               CMP dword ptr [EBP + 0x10],ECX
00403f05  7407                 JZ 0x00403f0e
00403f07  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00403f0a  85c0                 TEST EAX,EAX
00403f0c  7511                 JNZ 0x00403f1f
00403f0e  8b6d00               MOV EBP,dword ptr [EBP]
00403f11  81fd30664000         CMP EBP,0x406630
00403f17  0f84e0000000         JZ 0x00403ffd
00403f1d  ebe3                 JMP 0x00403f02
00403f1f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00403f22  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00403f25  8bf8                 MOV EDI,EAX
00403f27  89442418             MOV dword ptr [ESP + 0x18],EAX
00403f2b  2bfd                 SUB EDI,EBP
00403f2d  8b10                 MOV EDX,dword ptr [EAX]
00403f2f  83ef18               SUB EDI,0x18
00403f32  c1ff03               SAR EDI,0x3
00403f35  c1e70c               SHL EDI,0xc
00403f38  03fe                 ADD EDI,ESI
00403f3a  33f6                 XOR ESI,ESI
00403f3c  3bd1                 CMP EDX,ECX
00403f3e  7510                 JNZ 0x00403f50
00403f40  83fe10               CMP ESI,0x10
00403f43  7d0b                 JGE 0x00403f50
00403f45  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00403f48  83c008               ADD EAX,0x8
00403f4b  46                   INC ESI
00403f4c  3bd1                 CMP EDX,ECX
00403f4e  74f0                 JZ 0x00403f40
00403f50  8bc6                 MOV EAX,ESI
00403f52  6a04                 PUSH 0x4
00403f54  c1e00c               SHL EAX,0xc
00403f57  6800100000           PUSH 0x1000
00403f5c  50                   PUSH EAX
00403f5d  57                   PUSH EDI
00403f5e  89442420             MOV dword ptr [ESP + 0x20],EAX
00403f62  ff15ac504000         CALL dword ptr [0x004050ac]
00403f68  3bc7                 CMP EAX,EDI
00403f6a  0f85cb000000         JNZ 0x0040403b
00403f70  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403f74  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403f78  33c9                 XOR ECX,ECX
00403f7a  85f6                 TEST ESI,ESI
00403f7c  8bca                 MOV ECX,EDX
00403f7e  7e32                 JLE 0x00403fb2
00403f80  8d4704               LEA EAX,[EDI + 0x4]
00403f83  8d5004               LEA EDX,[EAX + 0x4]
00403f86  c700f0000000         MOV dword ptr [EAX],0xf0
00403f8c  8950fc               MOV dword ptr [EAX + -0x4],EDX
00403f8f  c680f4000000ff       MOV byte ptr [EAX + 0xf4],0xff
00403f96  c701f0000000         MOV dword ptr [ECX],0xf0
00403f9c  c74104f1000000       MOV dword ptr [ECX + 0x4],0xf1
00403fa3  0500100000           ADD EAX,0x1000
00403fa8  83c108               ADD ECX,0x8
00403fab  4e                   DEC ESI
00403fac  75d5                 JNZ 0x00403f83
00403fae  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403fb2  8d8518200000         LEA EAX,[EBP + 0x2018]
00403fb8  892d50864000         MOV dword ptr [0x00408650],EBP
00403fbe  3bc8                 CMP ECX,EAX
00403fc0  730e                 JNC 0x00403fd0
00403fc2  8339ff               CMP dword ptr [ECX],-0x1
00403fc5  7407                 JZ 0x00403fce
00403fc7  83c108               ADD ECX,0x8
00403fca  3bc8                 CMP ECX,EAX
00403fcc  72f4                 JC 0x00403fc2
00403fce  3bc8                 CMP ECX,EAX
00403fd0  1bc0                 SBB EAX,EAX
00403fd2  23c1                 AND EAX,ECX
00403fd4  89450c               MOV dword ptr [EBP + 0xc],EAX
00403fd7  885f08               MOV byte ptr [EDI + 0x8],BL
00403fda  895508               MOV dword ptr [EBP + 0x8],EDX
00403fdd  8b0a                 MOV ECX,dword ptr [EDX]
00403fdf  2bcb                 SUB ECX,EBX
00403fe1  890a                 MOV dword ptr [EDX],ECX
00403fe3  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403fe6  2bc3                 SUB EAX,EBX
00403fe8  8d4c1f08             LEA ECX,[EDI + EBX*0x1 + 0x8]
00403fec  894704               MOV dword ptr [EDI + 0x4],EAX
00403fef  890f                 MOV dword ptr [EDI],ECX
00403ff1  8d8700010000         LEA EAX,[EDI + 0x100]
00403ff7  5f                   POP EDI
00403ff8  5e                   POP ESI
00403ff9  5d                   POP EBP
00403ffa  5b                   POP EBX
00403ffb  59                   POP ECX
00403ffc  c3                   RET
00403ffd  e8aefaffff           CALL 0x00403ab0
00404002  85c0                 TEST EAX,EAX
00404004  7435                 JZ 0x0040403b
00404006  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00404009  885908               MOV byte ptr [ECX + 0x8],BL
0040400c  8d541908             LEA EDX,[ECX + EBX*0x1 + 0x8]
00404010  a350864000           MOV [0x00408650],EAX
00404015  8911                 MOV dword ptr [ECX],EDX
00404017  baf0000000           MOV EDX,0xf0
0040401c  2bd3                 SUB EDX,EBX
0040401e  81e3ff000000         AND EBX,0xff
00404024  895104               MOV dword ptr [ECX + 0x4],EDX
00404027  8b5018               MOV EDX,dword ptr [EAX + 0x18]
0040402a  2bd3                 SUB EDX,EBX
0040402c  895018               MOV dword ptr [EAX + 0x18],EDX
0040402f  8d8100010000         LEA EAX,[ECX + 0x100]
00404035  5f                   POP EDI
00404036  5e                   POP ESI
00404037  5d                   POP EBP
00404038  5b                   POP EBX
00404039  59                   POP ECX
0040403a  c3                   RET
0040403b  5f                   POP EDI
0040403c  5e                   POP ESI
0040403d  5d                   POP EBP
0040403e  33c0                 XOR EAX,EAX
00404040  5b                   POP EBX
00404041  59                   POP ECX
00404042  c3                   RET
; undefined 13 bytes at 00404043

; ==== FUNCTION FUN_00404050 entry=00404050 sig=int __cdecl FUN_00404050(int * param_1, uint param_2, uint param_3)
00404050  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404054  53                   PUSH EBX
00404055  55                   PUSH EBP
00404056  56                   PUSH ESI
00404057  57                   PUSH EDI
00404058  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
0040405c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040405f  8b0f                 MOV ECX,dword ptr [EDI]
00404061  3bc2                 CMP EAX,EDX
00404063  894c2414             MOV dword ptr [ESP + 0x14],ECX
00404067  8bf1                 MOV ESI,ECX
00404069  8d9ff8000000         LEA EBX,[EDI + 0xf8]
0040406f  723a                 JC 0x004040ab
00404071  8d0411               LEA EAX,[ECX + EDX*0x1]
00404074  8811                 MOV byte ptr [ECX],DL
00404076  3bc3                 CMP EAX,EBX
00404078  7310                 JNC 0x0040408a
0040407a  8b37                 MOV ESI,dword ptr [EDI]
0040407c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040407f  03f2                 ADD ESI,EDX
00404081  2bc2                 SUB EAX,EDX
00404083  8937                 MOV dword ptr [EDI],ESI
00404085  894704               MOV dword ptr [EDI + 0x4],EAX
00404088  eb0c                 JMP 0x00404096
0040408a  8d5708               LEA EDX,[EDI + 0x8]
0040408d  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
00404094  8917                 MOV dword ptr [EDI],EDX
00404096  8d047f               LEA EAX,[EDI + EDI*0x2]
00404099  8d0480               LEA EAX,[EAX + EAX*0x4]
0040409c  8bd0                 MOV EDX,EAX
0040409e  8d4108               LEA EAX,[ECX + 0x8]
004040a1  c1e004               SHL EAX,0x4
004040a4  2bc2                 SUB EAX,EDX
004040a6  5f                   POP EDI
004040a7  5e                   POP ESI
004040a8  5d                   POP EBP
004040a9  5b                   POP EBX
004040aa  c3                   RET
004040ab  03c1                 ADD EAX,ECX
004040ad  803800               CMP byte ptr [EAX],0x0
004040b0  7402                 JZ 0x004040b4
004040b2  8bf0                 MOV ESI,EAX
004040b4  8d0416               LEA EAX,[ESI + EDX*0x1]
004040b7  3bc3                 CMP EAX,EBX
004040b9  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
004040bd  7375                 JNC 0x00404134
004040bf  8a06                 MOV AL,byte ptr [ESI]
004040c1  84c0                 TEST AL,AL
004040c3  753c                 JNZ 0x00404101
004040c5  807e0100             CMP byte ptr [ESI + 0x1],0x0
004040c9  8d4601               LEA EAX,[ESI + 0x1]
004040cc  b901000000           MOV ECX,0x1
004040d1  7507                 JNZ 0x004040da
004040d3  40                   INC EAX
004040d4  41                   INC ECX
004040d5  803800               CMP byte ptr [EAX],0x0
004040d8  74f9                 JZ 0x004040d3
004040da  3bca                 CMP ECX,EDX
004040dc  7339                 JNC 0x00404117
004040de  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
004040e2  3bf5                 CMP ESI,EBP
004040e4  7509                 JNZ 0x004040ef
004040e6  894f04               MOV dword ptr [EDI + 0x4],ECX
004040e9  8bf0                 MOV ESI,EAX
004040eb  8bcd                 MOV ECX,EBP
004040ed  eb19                 JMP 0x00404108
004040ef  2bd9                 SUB EBX,ECX
004040f1  3bda                 CMP EBX,EDX
004040f3  0f82c2000000         JC 0x004041bb
004040f9  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004040fd  8bf0                 MOV ESI,EAX
004040ff  eb07                 JMP 0x00404108
00404101  25ff000000           AND EAX,0xff
00404106  03f0                 ADD ESI,EAX
00404108  8d2c16               LEA EBP,[ESI + EDX*0x1]
0040410b  8d87f8000000         LEA EAX,[EDI + 0xf8]
00404111  3be8                 CMP EBP,EAX
00404113  72aa                 JC 0x004040bf
00404115  eb1d                 JMP 0x00404134
00404117  8d0416               LEA EAX,[ESI + EDX*0x1]
0040411a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00404120  3bc3                 CMP EAX,EBX
00404122  7309                 JNC 0x0040412d
00404124  2bca                 SUB ECX,EDX
00404126  8907                 MOV dword ptr [EDI],EAX
00404128  894f04               MOV dword ptr [EDI + 0x4],ECX
0040412b  eb79                 JMP 0x004041a6
0040412d  8d4f08               LEA ECX,[EDI + 0x8]
00404130  890f                 MOV dword ptr [EDI],ECX
00404132  eb6b                 JMP 0x0040419f
00404134  8d6f08               LEA EBP,[EDI + 0x8]
00404137  8bf5                 MOV ESI,EBP
00404139  3bf1                 CMP ESI,ECX
0040413b  737e                 JNC 0x004041bb
0040413d  8d0c16               LEA ECX,[ESI + EDX*0x1]
00404140  8d87f8000000         LEA EAX,[EDI + 0xf8]
00404146  3bc8                 CMP ECX,EAX
00404148  7371                 JNC 0x004041bb
0040414a  8a06                 MOV AL,byte ptr [ESI]
0040414c  84c0                 TEST AL,AL
0040414e  7523                 JNZ 0x00404173
00404150  807e0100             CMP byte ptr [ESI + 0x1],0x0
00404154  8d4601               LEA EAX,[ESI + 0x1]
00404157  b901000000           MOV ECX,0x1
0040415c  7507                 JNZ 0x00404165
0040415e  40                   INC EAX
0040415f  41                   INC ECX
00404160  803800               CMP byte ptr [EAX],0x0
00404163  74f9                 JZ 0x0040415e
00404165  3bca                 CMP ECX,EDX
00404167  731e                 JNC 0x00404187
00404169  2bd9                 SUB EBX,ECX
0040416b  3bda                 CMP EBX,EDX
0040416d  724c                 JC 0x004041bb
0040416f  8bf0                 MOV ESI,EAX
00404171  eb07                 JMP 0x0040417a
00404173  25ff000000           AND EAX,0xff
00404178  03f0                 ADD ESI,EAX
0040417a  3b742414             CMP ESI,dword ptr [ESP + 0x14]
0040417e  72bd                 JC 0x0040413d
00404180  33c0                 XOR EAX,EAX
00404182  5f                   POP EDI
00404183  5e                   POP ESI
00404184  5d                   POP EBP
00404185  5b                   POP EBX
00404186  c3                   RET
00404187  8d0416               LEA EAX,[ESI + EDX*0x1]
0040418a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00404190  3bc3                 CMP EAX,EBX
00404192  7309                 JNC 0x0040419d
00404194  2bca                 SUB ECX,EDX
00404196  8907                 MOV dword ptr [EDI],EAX
00404198  894f04               MOV dword ptr [EDI + 0x4],ECX
0040419b  eb09                 JMP 0x004041a6
0040419d  892f                 MOV dword ptr [EDI],EBP
0040419f  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
004041a6  8d047f               LEA EAX,[EDI + EDI*0x2]
004041a9  8816                 MOV byte ptr [ESI],DL
004041ab  8d1480               LEA EDX,[EAX + EAX*0x4]
004041ae  8d4608               LEA EAX,[ESI + 0x8]
004041b1  c1e004               SHL EAX,0x4
004041b4  2bc2                 SUB EAX,EDX
004041b6  5f                   POP EDI
004041b7  5e                   POP ESI
004041b8  5d                   POP EBP
004041b9  5b                   POP EBX
004041ba  c3                   RET
004041bb  5f                   POP EDI
004041bc  5e                   POP ESI
004041bd  5d                   POP EBP
004041be  33c0                 XOR EAX,EAX
004041c0  5b                   POP EBX
004041c1  c3                   RET
; undefined 14 bytes at 004041c2

; ==== FUNCTION FUN_004041d0 entry=004041d0 sig=int __cdecl FUN_004041d0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
004041d0  a1288a4000           MOV EAX,[0x00408a28]
004041d5  53                   PUSH EBX
004041d6  33db                 XOR EBX,EBX
004041d8  56                   PUSH ESI
004041d9  85c0                 TEST EAX,EAX
004041db  57                   PUSH EDI
004041dc  7542                 JNZ 0x00404220
004041de  68f4534000           PUSH 0x4053f4
004041e3  ff15b0504000         CALL dword ptr [0x004050b0]
004041e9  8bf0                 MOV ESI,EAX
004041eb  85f6                 TEST ESI,ESI
004041ed  746a                 JZ 0x00404259
004041ef  8b3da4504000         MOV EDI,dword ptr [0x004050a4]
004041f5  68e8534000           PUSH 0x4053e8
004041fa  56                   PUSH ESI
004041fb  ffd7                 CALL EDI
004041fd  85c0                 TEST EAX,EAX
004041ff  a3288a4000           MOV [0x00408a28],EAX
00404204  7453                 JZ 0x00404259
00404206  68d8534000           PUSH 0x4053d8
0040420b  56                   PUSH ESI
0040420c  ffd7                 CALL EDI
0040420e  68c4534000           PUSH 0x4053c4
00404213  56                   PUSH ESI
00404214  a32c8a4000           MOV [0x00408a2c],EAX
00404219  ffd7                 CALL EDI
0040421b  a3308a4000           MOV [0x00408a30],EAX
00404220  a12c8a4000           MOV EAX,[0x00408a2c]
00404225  85c0                 TEST EAX,EAX
00404227  7404                 JZ 0x0040422d
00404229  ffd0                 CALL EAX
0040422b  8bd8                 MOV EBX,EAX
0040422d  85db                 TEST EBX,EBX
0040422f  740e                 JZ 0x0040423f
00404231  a1308a4000           MOV EAX,[0x00408a30]
00404236  85c0                 TEST EAX,EAX
00404238  7405                 JZ 0x0040423f
0040423a  53                   PUSH EBX
0040423b  ffd0                 CALL EAX
0040423d  8bd8                 MOV EBX,EAX
0040423f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404243  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00404247  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040424b  50                   PUSH EAX
0040424c  51                   PUSH ECX
0040424d  52                   PUSH EDX
0040424e  53                   PUSH EBX
0040424f  ff15288a4000         CALL dword ptr [0x00408a28]
00404255  5f                   POP EDI
00404256  5e                   POP ESI
00404257  5b                   POP EBX
00404258  c3                   RET
00404259  5f                   POP EDI
0040425a  5e                   POP ESI
0040425b  33c0                 XOR EAX,EAX
0040425d  5b                   POP EBX
0040425e  c3                   RET
; undefined 1 bytes at 0040425f

; ==== FUNCTION _strncpy entry=00404260 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00404260  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00404264  57                   PUSH EDI
00404265  85c9                 TEST ECX,ECX
00404267  747a                 JZ 0x004042e3
00404269  56                   PUSH ESI
0040426a  53                   PUSH EBX
0040426b  8bd9                 MOV EBX,ECX
0040426d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00404271  f7c603000000         TEST ESI,0x3
00404277  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040427b  7507                 JNZ 0x00404284
0040427d  c1e902               SHR ECX,0x2
00404280  756f                 JNZ 0x004042f1
00404282  eb21                 JMP 0x004042a5
00404284  8a06                 MOV AL,byte ptr [ESI]
00404286  46                   INC ESI
00404287  8807                 MOV byte ptr [EDI],AL
00404289  47                   INC EDI
0040428a  49                   DEC ECX
0040428b  7425                 JZ 0x004042b2
0040428d  84c0                 TEST AL,AL
0040428f  7429                 JZ 0x004042ba
00404291  f7c603000000         TEST ESI,0x3
00404297  75eb                 JNZ 0x00404284
00404299  8bd9                 MOV EBX,ECX
0040429b  c1e902               SHR ECX,0x2
0040429e  7551                 JNZ 0x004042f1
004042a0  83e303               AND EBX,0x3
004042a3  740d                 JZ 0x004042b2
004042a5  8a06                 MOV AL,byte ptr [ESI]
004042a7  46                   INC ESI
004042a8  8807                 MOV byte ptr [EDI],AL
004042aa  47                   INC EDI
004042ab  84c0                 TEST AL,AL
004042ad  742f                 JZ 0x004042de
004042af  4b                   DEC EBX
004042b0  75f3                 JNZ 0x004042a5
004042b2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004042b6  5b                   POP EBX
004042b7  5e                   POP ESI
004042b8  5f                   POP EDI
004042b9  c3                   RET
004042ba  f7c703000000         TEST EDI,0x3
004042c0  7412                 JZ 0x004042d4
004042c2  8807                 MOV byte ptr [EDI],AL
004042c4  47                   INC EDI
004042c5  49                   DEC ECX
004042c6  0f848a000000         JZ 0x00404356
004042cc  f7c703000000         TEST EDI,0x3
004042d2  75ee                 JNZ 0x004042c2
004042d4  8bd9                 MOV EBX,ECX
004042d6  c1e902               SHR ECX,0x2
004042d9  756c                 JNZ 0x00404347
004042db  8807                 MOV byte ptr [EDI],AL
004042dd  47                   INC EDI
004042de  4b                   DEC EBX
004042df  75fa                 JNZ 0x004042db
004042e1  5b                   POP EBX
004042e2  5e                   POP ESI
004042e3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004042e7  5f                   POP EDI
004042e8  c3                   RET
004042e9  8917                 MOV dword ptr [EDI],EDX
004042eb  83c704               ADD EDI,0x4
004042ee  49                   DEC ECX
004042ef  74af                 JZ 0x004042a0
004042f1  bafffefe7e           MOV EDX,0x7efefeff
004042f6  8b06                 MOV EAX,dword ptr [ESI]
004042f8  03d0                 ADD EDX,EAX
004042fa  83f0ff               XOR EAX,0xffffffff
004042fd  33c2                 XOR EAX,EDX
004042ff  8b16                 MOV EDX,dword ptr [ESI]
00404301  83c604               ADD ESI,0x4
00404304  a900010181           TEST EAX,0x81010100
00404309  74de                 JZ 0x004042e9
0040430b  84d2                 TEST DL,DL
0040430d  742c                 JZ 0x0040433b
0040430f  84f6                 TEST DH,DH
00404311  741e                 JZ 0x00404331
00404313  f7c20000ff00         TEST EDX,0xff0000
00404319  740c                 JZ 0x00404327
0040431b  f7c2000000ff         TEST EDX,0xff000000
00404321  75c6                 JNZ 0x004042e9
00404323  8917                 MOV dword ptr [EDI],EDX
00404325  eb18                 JMP 0x0040433f
00404327  81e2ffff0000         AND EDX,0xffff
0040432d  8917                 MOV dword ptr [EDI],EDX
0040432f  eb0e                 JMP 0x0040433f
00404331  81e2ff000000         AND EDX,0xff
00404337  8917                 MOV dword ptr [EDI],EDX
00404339  eb04                 JMP 0x0040433f
0040433b  33d2                 XOR EDX,EDX
0040433d  8917                 MOV dword ptr [EDI],EDX
0040433f  83c704               ADD EDI,0x4
00404342  33c0                 XOR EAX,EAX
00404344  49                   DEC ECX
00404345  740a                 JZ 0x00404351
00404347  33c0                 XOR EAX,EAX
00404349  8907                 MOV dword ptr [EDI],EAX
0040434b  83c704               ADD EDI,0x4
0040434e  49                   DEC ECX
0040434f  75f8                 JNZ 0x00404349
00404351  83e303               AND EBX,0x3
00404354  7585                 JNZ 0x004042db
00404356  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040435a  5b                   POP EBX
0040435b  5e                   POP ESI
0040435c  5f                   POP EDI
0040435d  c3                   RET
; undefined 2 bytes at 0040435e

; ==== FUNCTION FUN_00404360 entry=00404360 sig=undefined4 __cdecl FUN_00404360(undefined4 param_1)
00404360  a1388a4000           MOV EAX,[0x00408a38]
00404365  85c0                 TEST EAX,EAX
00404367  7414                 JZ 0x0040437d
00404369  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040436d  51                   PUSH ECX
0040436e  ffd0                 CALL EAX
00404370  83c404               ADD ESP,0x4
00404373  85c0                 TEST EAX,EAX
00404375  7406                 JZ 0x0040437d
00404377  b801000000           MOV EAX,0x1
0040437c  c3                   RET
0040437d  33c0                 XOR EAX,EAX
0040437f  c3                   RET

; ==== FUNCTION FUN_00404380 entry=00404380 sig=undefined4 * __cdecl FUN_00404380(undefined4 * param_1, undefined4 * param_2, uint param_3)
00404380  55                   PUSH EBP
00404381  8bec                 MOV EBP,ESP
00404383  57                   PUSH EDI
00404384  56                   PUSH ESI
00404385  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00404388  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040438b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040438e  8bc1                 MOV EAX,ECX
00404390  8bd1                 MOV EDX,ECX
00404392  03c6                 ADD EAX,ESI
00404394  3bfe                 CMP EDI,ESI
00404396  7608                 JBE 0x004043a0
00404398  3bf8                 CMP EDI,EAX
0040439a  0f8278010000         JC 0x00404518
004043a0  f7c703000000         TEST EDI,0x3
004043a6  7514                 JNZ 0x004043bc
004043a8  c1e902               SHR ECX,0x2
004043ab  83e203               AND EDX,0x3
004043ae  83f908               CMP ECX,0x8
004043b1  7229                 JC 0x004043dc
004043b3  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004043b5::switchD:
004043b5  ff2495c8444000       JMP dword ptr [EDX*0x4 + 0x4044c8]
004043bc  8bc7                 MOV EAX,EDI
004043be  ba03000000           MOV EDX,0x3
004043c3  83e904               SUB ECX,0x4
004043c6  720c                 JC 0x004043d4
switchD_004043d4::default:
004043c8  83e003               AND EAX,0x3
004043cb  03c8                 ADD ECX,EAX
switchD_004043cd::switchD:
004043cd  ff2485e0434000       JMP dword ptr [EAX*0x4 + 0x4043e0]
switchD_004043d4::switchD:
004043d4  ff248dd8444000       JMP dword ptr [ECX*0x4 + 0x4044d8]
; undefined 1 bytes at 004043db
switchD_004043dc::switchD:
004043dc  ff248d5c444000       JMP dword ptr [ECX*0x4 + 0x40445c]
; undefined 1 bytes at 004043e3
switchD_004043cd::switchdataD_004043e4:
004043e4  addr 004043f0
004043e8  addr 0040441c
004043ec  addr 00404440
switchD_004043cd::caseD_1:
004043f0  23d1                 AND EDX,ECX
004043f2  8a06                 MOV AL,byte ptr [ESI]
004043f4  8807                 MOV byte ptr [EDI],AL
004043f6  8a4601               MOV AL,byte ptr [ESI + 0x1]
004043f9  884701               MOV byte ptr [EDI + 0x1],AL
004043fc  8a4602               MOV AL,byte ptr [ESI + 0x2]
004043ff  c1e902               SHR ECX,0x2
00404402  884702               MOV byte ptr [EDI + 0x2],AL
00404405  83c603               ADD ESI,0x3
00404408  83c703               ADD EDI,0x3
0040440b  83f908               CMP ECX,0x8
0040440e  72cc                 JC 0x004043dc
00404410  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00404412::switchD:
00404412  ff2495c8444000       JMP dword ptr [EDX*0x4 + 0x4044c8]
; undefined 3 bytes at 00404419
switchD_004043cd::caseD_2:
0040441c  23d1                 AND EDX,ECX
0040441e  8a06                 MOV AL,byte ptr [ESI]
00404420  8807                 MOV byte ptr [EDI],AL
00404422  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404425  c1e902               SHR ECX,0x2
00404428  884701               MOV byte ptr [EDI + 0x1],AL
0040442b  83c602               ADD ESI,0x2
0040442e  83c702               ADD EDI,0x2
00404431  83f908               CMP ECX,0x8
00404434  72a6                 JC 0x004043dc
00404436  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00404438::switchD:
00404438  ff2495c8444000       JMP dword ptr [EDX*0x4 + 0x4044c8]
; undefined 1 bytes at 0040443f
switchD_004043cd::caseD_3:
00404440  23d1                 AND EDX,ECX
00404442  8a06                 MOV AL,byte ptr [ESI]
00404444  8807                 MOV byte ptr [EDI],AL
00404446  46                   INC ESI
00404447  c1e902               SHR ECX,0x2
0040444a  47                   INC EDI
0040444b  83f908               CMP ECX,0x8
0040444e  728c                 JC 0x004043dc
00404450  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00404452::switchD:
00404452  ff2495c8444000       JMP dword ptr [EDX*0x4 + 0x4044c8]
; undefined 3 bytes at 00404459
switchD_004043dc::switchdataD_0040445c:
0040445c  addr 004044bf
00404460  addr 004044ac
00404464  addr 004044a4
00404468  addr 0040449c
0040446c  addr 00404494
00404470  addr 0040448c
00404474  addr 00404484
00404478  addr 0040447c
switchD_004043dc::caseD_7:
0040447c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00404480  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_004043dc::caseD_6:
00404484  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00404488  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_004043dc::caseD_5:
0040448c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
00404490  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_004043dc::caseD_4:
00404494  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
00404498  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_004043dc::caseD_3:
0040449c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
004044a0  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_004043dc::caseD_2:
004044a4  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
004044a8  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_004043dc::caseD_1:
004044ac  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
004044b0  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
004044b4  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004044bb  03f0                 ADD ESI,EAX
004044bd  03f8                 ADD EDI,EAX
switchD_004043dc::caseD_0:
004044bf  ff2495c8444000       JMP dword ptr [EDX*0x4 + 0x4044c8]
; undefined 2 bytes at 004044c6
switchD_004043b5::switchdataD_004044c8:
004044c8  addr 004044d8
004044cc  addr 004044e0
004044d0  addr 004044ec
004044d4  addr 00404500
switchD_004043b5::caseD_0:
004044d8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004044db  5e                   POP ESI
004044dc  5f                   POP EDI
004044dd  c9                   LEAVE
004044de  c3                   RET
; undefined 1 bytes at 004044df
switchD_004043b5::caseD_1:
004044e0  8a06                 MOV AL,byte ptr [ESI]
004044e2  8807                 MOV byte ptr [EDI],AL
004044e4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004044e7  5e                   POP ESI
004044e8  5f                   POP EDI
004044e9  c9                   LEAVE
004044ea  c3                   RET
; undefined 1 bytes at 004044eb
switchD_004043b5::caseD_2:
004044ec  8a06                 MOV AL,byte ptr [ESI]
004044ee  8807                 MOV byte ptr [EDI],AL
004044f0  8a4601               MOV AL,byte ptr [ESI + 0x1]
004044f3  884701               MOV byte ptr [EDI + 0x1],AL
004044f6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004044f9  5e                   POP ESI
004044fa  5f                   POP EDI
004044fb  c9                   LEAVE
004044fc  c3                   RET
; undefined 3 bytes at 004044fd
switchD_004043b5::caseD_3:
00404500  8a06                 MOV AL,byte ptr [ESI]
00404502  8807                 MOV byte ptr [EDI],AL
00404504  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404507  884701               MOV byte ptr [EDI + 0x1],AL
0040450a  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040450d  884702               MOV byte ptr [EDI + 0x2],AL
00404510  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404513  5e                   POP ESI
00404514  5f                   POP EDI
00404515  c9                   LEAVE
00404516  c3                   RET
; undefined 1 bytes at 00404517
00404518  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040451c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00404520  f7c703000000         TEST EDI,0x3
00404526  7524                 JNZ 0x0040454c
00404528  c1e902               SHR ECX,0x2
0040452b  83e203               AND EDX,0x3
0040452e  83f908               CMP ECX,0x8
00404531  720d                 JC 0x00404540
00404533  fd                   STD
00404534  f3a5                 MOVSD.REP ES:EDI,ESI
00404536  fc                   CLD
switchD_00404537::switchD:
00404537  ff249560464000       JMP dword ptr [EDX*0x4 + 0x404660]
; undefined 2 bytes at 0040453e
00404540  f7d9                 NEG ECX
switchD_00404542::switchD:
00404542  ff248d10464000       JMP dword ptr [ECX*0x4 + 0x404610]
; undefined 3 bytes at 00404549
0040454c  8bc7                 MOV EAX,EDI
0040454e  ba03000000           MOV EDX,0x3
00404553  83f904               CMP ECX,0x4
00404556  720c                 JC 0x00404564
switchD_00404564::default:
00404558  83e003               AND EAX,0x3
0040455b  2bc8                 SUB ECX,EAX
switchD_0040455d::switchD:
0040455d  ff248568454000       JMP dword ptr [EAX*0x4 + 0x404568]
switchD_00404564::switchD:
00404564  ff248d60464000       JMP dword ptr [ECX*0x4 + 0x404660]
; undefined 1 bytes at 0040456b
switchD_0040455d::switchdataD_0040456c:
0040456c  addr 00404578
00404570  addr 00404598
00404574  addr 004045c0
switchD_0040455d::caseD_1:
00404578  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040457b  23d1                 AND EDX,ECX
0040457d  884703               MOV byte ptr [EDI + 0x3],AL
00404580  4e                   DEC ESI
00404581  c1e902               SHR ECX,0x2
00404584  4f                   DEC EDI
00404585  83f908               CMP ECX,0x8
00404588  72b6                 JC 0x00404540
0040458a  fd                   STD
0040458b  f3a5                 MOVSD.REP ES:EDI,ESI
0040458d  fc                   CLD
switchD_0040458e::switchD:
0040458e  ff249560464000       JMP dword ptr [EDX*0x4 + 0x404660]
; undefined 3 bytes at 00404595
switchD_0040455d::caseD_2:
00404598  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040459b  23d1                 AND EDX,ECX
0040459d  884703               MOV byte ptr [EDI + 0x3],AL
004045a0  8a4602               MOV AL,byte ptr [ESI + 0x2]
004045a3  c1e902               SHR ECX,0x2
004045a6  884702               MOV byte ptr [EDI + 0x2],AL
004045a9  83ee02               SUB ESI,0x2
004045ac  83ef02               SUB EDI,0x2
004045af  83f908               CMP ECX,0x8
004045b2  728c                 JC 0x00404540
004045b4  fd                   STD
004045b5  f3a5                 MOVSD.REP ES:EDI,ESI
004045b7  fc                   CLD
switchD_004045b8::switchD:
004045b8  ff249560464000       JMP dword ptr [EDX*0x4 + 0x404660]
; undefined 1 bytes at 004045bf
switchD_0040455d::caseD_3:
004045c0  8a4603               MOV AL,byte ptr [ESI + 0x3]
004045c3  23d1                 AND EDX,ECX
004045c5  884703               MOV byte ptr [EDI + 0x3],AL
004045c8  8a4602               MOV AL,byte ptr [ESI + 0x2]
004045cb  884702               MOV byte ptr [EDI + 0x2],AL
004045ce  8a4601               MOV AL,byte ptr [ESI + 0x1]
004045d1  c1e902               SHR ECX,0x2
004045d4  884701               MOV byte ptr [EDI + 0x1],AL
004045d7  83ee03               SUB ESI,0x3
004045da  83ef03               SUB EDI,0x3
004045dd  83f908               CMP ECX,0x8
004045e0  0f825affffff         JC 0x00404540
004045e6  fd                   STD
004045e7  f3a5                 MOVSD.REP ES:EDI,ESI
004045e9  fc                   CLD
switchD_004045ea::switchD:
004045ea  ff249560464000       JMP dword ptr [EDX*0x4 + 0x404660]
; undefined 3 bytes at 004045f1
switchD_00404542::switchdataD_004045f4:
004045f4  addr 00404614
004045f8  addr 0040461c
004045fc  addr 00404624
00404600  addr 0040462c
00404604  addr 00404634
00404608  addr 0040463c
0040460c  addr 00404644
00404610  addr 00404657
switchD_00404542::caseD_7:
00404614  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
00404618  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00404542::caseD_6:
0040461c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00404620  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00404542::caseD_5:
00404624  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00404628  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00404542::caseD_4:
0040462c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00404630  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00404542::caseD_3:
00404634  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00404638  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00404542::caseD_2:
0040463c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00404640  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00404542::caseD_1:
00404644  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00404648  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040464c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00404653  03f0                 ADD ESI,EAX
00404655  03f8                 ADD EDI,EAX
switchD_00404542::caseD_0:
00404657  ff249560464000       JMP dword ptr [EDX*0x4 + 0x404660]
; undefined 2 bytes at 0040465e
switchD_00404537::switchdataD_00404660:
00404660  addr 00404670
00404664  addr 00404678
00404668  addr 00404688
0040466c  addr 0040469c
switchD_00404537::caseD_0:
00404670  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404673  5e                   POP ESI
00404674  5f                   POP EDI
00404675  c9                   LEAVE
00404676  c3                   RET
; undefined 1 bytes at 00404677
switchD_00404537::caseD_1:
00404678  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040467b  884703               MOV byte ptr [EDI + 0x3],AL
0040467e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404681  5e                   POP ESI
00404682  5f                   POP EDI
00404683  c9                   LEAVE
00404684  c3                   RET
; undefined 3 bytes at 00404685
switchD_00404537::caseD_2:
00404688  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040468b  884703               MOV byte ptr [EDI + 0x3],AL
0040468e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00404691  884702               MOV byte ptr [EDI + 0x2],AL
00404694  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404697  5e                   POP ESI
00404698  5f                   POP EDI
00404699  c9                   LEAVE
0040469a  c3                   RET
; undefined 1 bytes at 0040469b
switchD_00404537::caseD_3:
0040469c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040469f  884703               MOV byte ptr [EDI + 0x3],AL
004046a2  8a4602               MOV AL,byte ptr [ESI + 0x2]
004046a5  884702               MOV byte ptr [EDI + 0x2],AL
004046a8  8a4601               MOV AL,byte ptr [ESI + 0x1]
004046ab  884701               MOV byte ptr [EDI + 0x1],AL
004046ae  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004046b1  5e                   POP ESI
004046b2  5f                   POP EDI
004046b3  c9                   LEAVE
004046b4  c3                   RET
; undefined 11 bytes at 004046b5

; ==== FUNCTION FUN_004046c0 entry=004046c0 sig=int * __cdecl FUN_004046c0(int param_1, int param_2)
004046c0  53                   PUSH EBX
004046c1  55                   PUSH EBP
004046c2  56                   PUSH ESI
004046c3  8b742414             MOV ESI,dword ptr [ESP + 0x14]
004046c7  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
004046cc  83fee0               CMP ESI,-0x20
004046cf  57                   PUSH EDI
004046d0  7711                 JA 0x004046e3
004046d2  85f6                 TEST ESI,ESI
004046d4  7608                 JBE 0x004046de
004046d6  83c60f               ADD ESI,0xf
004046d9  83e6f0               AND ESI,0xfffffff0
004046dc  eb05                 JMP 0x004046e3
004046de  be10000000           MOV ESI,0x10
004046e3  8b1d98504000         MOV EBX,dword ptr [0x00405098]
004046e9  33d2                 XOR EDX,EDX
004046eb  83fee0               CMP ESI,-0x20
004046ee  7742                 JA 0x00404732
004046f0  3b3554864000         CMP ESI,dword ptr [0x00408654]
004046f6  7728                 JA 0x00404720
004046f8  8bc6                 MOV EAX,ESI
004046fa  c1e804               SHR EAX,0x4
004046fd  50                   PUSH EAX
004046fe  e80df7ffff           CALL 0x00403e10
00404703  8bd0                 MOV EDX,EAX
00404705  83c404               ADD ESP,0x4
00404708  85d2                 TEST EDX,EDX
0040470a  7418                 JZ 0x00404724
0040470c  8bce                 MOV ECX,ESI
0040470e  33c0                 XOR EAX,EAX
00404710  8be9                 MOV EBP,ECX
00404712  8bfa                 MOV EDI,EDX
00404714  c1e902               SHR ECX,0x2
00404717  f3ab                 STOSD.REP ES:EDI
00404719  8bcd                 MOV ECX,EBP
0040471b  83e103               AND ECX,0x3
0040471e  f3aa                 STOSB.REP ES:EDI
00404720  85d2                 TEST EDX,EDX
00404722  752d                 JNZ 0x00404751
00404724  8b0d3c8a4000         MOV ECX,dword ptr [0x00408a3c]
0040472a  56                   PUSH ESI
0040472b  6a08                 PUSH 0x8
0040472d  51                   PUSH ECX
0040472e  ffd3                 CALL EBX
00404730  8bd0                 MOV EDX,EAX
00404732  85d2                 TEST EDX,EDX
00404734  751b                 JNZ 0x00404751
00404736  a1348a4000           MOV EAX,[0x00408a34]
0040473b  85c0                 TEST EAX,EAX
0040473d  7412                 JZ 0x00404751
0040473f  56                   PUSH ESI
00404740  e81bfcffff           CALL 0x00404360
00404745  83c404               ADD ESP,0x4
00404748  85c0                 TEST EAX,EAX
0040474a  759d                 JNZ 0x004046e9
0040474c  5f                   POP EDI
0040474d  5e                   POP ESI
0040474e  5d                   POP EBP
0040474f  5b                   POP EBX
00404750  c3                   RET
00404751  5f                   POP EDI
00404752  5e                   POP ESI
00404753  5d                   POP EBP
00404754  8bc2                 MOV EAX,EDX
00404756  5b                   POP EBX
00404757  c3                   RET
; undefined 8 bytes at 00404758

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=00404760 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
00404760  ff2568504000         JMP dword ptr [0x00405068]
; undefined 154 bytes at 00404766
00405000  addr 00005682
00405004  addr 0000550c
00405008  addr 0000551c
0040500c  addr 0000552a
00405010  addr 00005540
00405014  addr 0000554a
00405018  addr 000056ce
0040501c  addr 000056e8
00405020  addr 0000558a
00405024  addr 00005596
00405028  addr 000055a4
0040502c  addr 000055b2
00405030  addr 000055c6
00405034  addr 000055d8
00405038  addr 000055ea
0040503c  addr 000055f8
00405040  addr 00005606
00405044  addr 0000561a
00405048  addr 0000562e
0040504c  addr 0000563e
00405050  addr 00005650
00405054  addr 00005660
00405058  addr 00005672
0040505c  addr 000054fc
00405060  addr 0000569e
00405064  addr 000056b8
00405068  addr 0000577c
0040506c  addr 00005788
00405070  addr 00005700
00405074  addr 0000571a
00405078  addr 00005730
0040507c  addr 0000573c
00405080  addr 00005746
00405084  addr 00005752
00405088  addr 00005760
0040508c  addr 0000576e
00405090  addr 000057bc
00405094  addr 000057cc
00405098  addr 00005794
0040509c  addr 000057a0
004050a0  addr 000057ac
004050a4  addr 00005800
004050a8  addr 000057de
004050ac  addr 000057f0
004050b0  addr 00005812
; undefined 4 bytes at 004050b4
004050b8  addr 00005570
; undefined 8 bytes at 004050bc
004050c4  addr 00401a2a
004050c8  addr 00401a3f
004050cc  ds "runtime error "
; undefined 4 bytes at 004050dc
004050e0  ds "TLOSS error\r\n"
004050f0  ds "SING error\r\n"
00405100  ds "DOMAIN error\r\n"
00405110  ds "R6028\r\n- unable to initialize heap\r\n"
00405138  ds "R6027\r\n- not enough space for lowio initialization\r\n"
00405170  ds "R6026\r\n- not enough space for stdio initialization\r\n"
004051a8  ds "R6025\r\n- pure virtual function call\r\n"
004051d0  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
00405208  ds "R6019\r\n- unable to open console device\r\n"
00405234  ds "R6018\r\n- unexpected heap error\r\n"
00405258  ds "R6017\r\n- unexpected multithread lock error\r\n"
00405288  ds "R6016\r\n- not enough space for thread data\r\n"
004052b4  ds "\r\nabnormal program termination\r\n"
004052d8  ds "R6009\r\n- not enough space for environment\r\n"
00405304  ds "R6008\r\n- not enough space for arguments\r\n"
00405330  ds "R6002\r\n- floating point not loaded\r\n"
00405358  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 0040537d
00405380  undefined4 00000A0Ah
00405384  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 004053a0
004053a4  ds "<program name unknown>"
; undefined 8 bytes at 004053bc
004053c4  ds "GetLastActivePopup"
; undefined 1 bytes at 004053d7
004053d8  ds "GetActiveWindow"
004053e8  ds "MessageBoxA"
004053f4  ds "user32.dll"
; undefined 1 bytes at 004053ff
00405400  ddw 543Ch
00405404  ddw 0h
00405408  ddw 0h
0040540c  ddw 5562h
00405410  ddw 5000h
00405414  ddw 54F4h
00405418  ddw 0h
0040541c  ddw 0h
00405420  ddw 557Eh
00405424  ddw 50B8h
; undefined 20 bytes at 00405428
0040543c  ddw 5682h
00405440  ddw 550Ch
00405444  ddw 551Ch
00405448  ddw 552Ah
0040544c  ddw 5540h
00405450  ddw 554Ah
00405454  ddw 56CEh
00405458  ddw 56E8h
0040545c  ddw 558Ah
00405460  ddw 5596h
00405464  ddw 55A4h
00405468  ddw 55B2h
0040546c  ddw 55C6h
00405470  ddw 55D8h
00405474  ddw 55EAh
00405478  ddw 55F8h
0040547c  ddw 5606h
00405480  ddw 561Ah
00405484  ddw 562Eh
00405488  ddw 563Eh
0040548c  ddw 5650h
00405490  ddw 5660h
00405494  ddw 5672h
00405498  ddw 54FCh
0040549c  ddw 569Eh
004054a0  ddw 56B8h
004054a4  ddw 577Ch
004054a8  ddw 5788h
004054ac  ddw 5700h
004054b0  ddw 571Ah
004054b4  ddw 5730h
004054b8  ddw 573Ch
004054bc  ddw 5746h
004054c0  ddw 5752h
004054c4  ddw 5760h
004054c8  ddw 576Eh
004054cc  ddw 57BCh
004054d0  ddw 57CCh
004054d4  ddw 5794h
004054d8  ddw 57A0h
004054dc  ddw 57ACh
004054e0  ddw 5800h
004054e4  ddw 57DEh
004054e8  ddw 57F0h
004054ec  ddw 5812h
; undefined 4 bytes at 004054f0
004054f4  ddw 5570h
; undefined 4 bytes at 004054f8
004054fc  dw F4h
004054fe  ds "GetLastError"
; undefined 1 bytes at 0040550b
0040550c  dw 38h
0040550e  ds "CreateMutexA"
; undefined 1 bytes at 0040551b
0040551c  dw 18h
0040551e  ds "CloseHandle"
0040552a  dw FCh
0040552c  ds "GetModuleFileNameA"
; undefined 1 bytes at 0040553f
00405540  dw 26Fh
00405542  ds "WinExec"
0040554a  dw 20Ch
0040554c  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 00405561
00405562  ds "KERNEL32.dll"
; undefined 1 bytes at 0040556f
00405570  dw 195h
00405572  ds "MessageBoxA"
0040557e  ds "USER32.dll"
; undefined 1 bytes at 00405589
0040558a  dw 1D6h
0040558c  ds "ReadFile"
; undefined 1 bytes at 00405595
00405596  dw EFh
00405598  ds "GetFileType"
004055a4  dw 31h
004055a6  ds "CreateFileA"
004055b2  dw FEh
004055b4  ds "GetModuleHandleA"
; undefined 1 bytes at 004055c5
004055c6  dw 128h
004055c8  ds "GetStartupInfoA"
004055d8  dw AAh
004055da  ds "GetCommandLineA"
004055ea  dw 14Ch
004055ec  ds "GetVersion"
; undefined 1 bytes at 004055f7
004055f8  dw 6Bh
004055fa  ds "ExitProcess"
00405606  dw 246h
00405608  ds "TerminateProcess"
; undefined 1 bytes at 00405619
0040561a  dw D3h
0040561c  ds "GetCurrentProcess"
0040562e  dw 229h
00405630  ds "SetStdHandle"
; undefined 1 bytes at 0040563d
0040563e  dw 21Bh
00405640  ds "SetHandleCount"
; undefined 1 bytes at 0040564f
00405650  dw 12Ah
00405652  ds "GetStdHandle"
; undefined 1 bytes at 0040565f
00405660  dw 219h
00405662  ds "SetFilePointer"
; undefined 1 bytes at 00405671
00405672  dw 210h
00405674  ds "SetEndOfFile"
; undefined 1 bytes at 00405681
00405682  dw 250h
00405684  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 0040569d
0040569e  dw 96h
004056a0  ds "FreeEnvironmentStringsA"
004056b8  dw 1ABh
004056ba  ds "MultiByteToWideChar"
004056ce  dw 97h
004056d0  ds "FreeEnvironmentStringsW"
004056e8  dw E1h
004056ea  ds "GetEnvironmentStrings"
00405700  dw E3h
00405702  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 00405719
0040571a  dw 26Eh
0040571c  ds "WideCharToMultiByte"
00405730  dw A3h
00405732  ds "GetCPInfo"
0040573c  dw 9Dh
0040573e  ds "GetACP"
; undefined 1 bytes at 00405745
00405746  dw 109h
00405748  ds "GetOEMCP"
; undefined 1 bytes at 00405751
00405752  dw 16Ch
00405754  ds "HeapDestroy"
00405760  dw 16Ah
00405762  ds "HeapCreate"
; undefined 1 bytes at 0040576d
0040576e  dw 25Eh
00405770  ds "VirtualFree"
0040577c  dw 1E5h
0040577e  ds "RtlUnwind"
00405788  dw 27Bh
0040578a  ds "WriteFile"
00405794  dw 168h
00405796  ds "HeapAlloc"
004057a0  dw 16Eh
004057a2  ds "HeapFree"
; undefined 1 bytes at 004057ab
004057ac  dw 18Dh
004057ae  ds "LCMapStringA"
; undefined 1 bytes at 004057bb
004057bc  dw 18Eh
004057be  ds "LCMapStringW"
; undefined 1 bytes at 004057cb
004057cc  dw 12Bh
004057ce  ds "GetStringTypeA"
; undefined 1 bytes at 004057dd
004057de  dw 12Eh
004057e0  ds "GetStringTypeW"
; undefined 1 bytes at 004057ef
004057f0  dw 25Bh
004057f2  ds "VirtualAlloc"
; undefined 1 bytes at 004057ff
00405800  dw 116h
00405802  ds "GetProcAddress"
; undefined 1 bytes at 00405811
00405812  dw 190h
00405814  ds "LoadLibraryA"
; undefined 511 bytes at 00405821
00406020  ds "Can't open loader.ini !"
00406038  ds "Setup error"
00406044  ds "SetupUbi.exe -UBI_SAFETY"
; undefined 3 bytes at 0040605d
00406060  ds "loader.ini"
; undefined 1 bytes at 0040606b
0040606c  ds "SetupUbi.exe"
; undefined 7 bytes at 00406079
00406080  addr 00401b30
00406084  undefined4 00000002h
00406088  undefined4 00000001h
; undefined 4 bytes at 0040608c
00406090  undefined4 00000002h
00406094  undefined4 00000002h
; undefined 352 bytes at 00406098
004061f8  undefined4 C0000005h
; undefined 8 bytes at 004061fc
00406204  undefined4 C000001Dh
; undefined 8 bytes at 00406208
00406210  undefined4 C0000096h
; undefined 16 bytes at 00406214
00406224  undefined4 00000000h
; undefined 8 bytes at 00406228
00406230  undefined4 00000000h
; undefined 60 bytes at 00406234
00406270  undefined4 00000003h
00406274  undefined4 00000007h
00406278  undefined4 0000000Ah
0040627c  undefined4 0000008Ch
00406280  undefined1 01h
00406281  undefined1 02h
; undefined 6 bytes at 00406282
00406288  undefined4 000003A4h
; undefined 44 bytes at 0040628c
004062b8  undefined4 000003A8h
004062bc  undefined4 A3DAA3C1h
004062c0  undefined4 00000020h
004062c4  undefined4 00000000h
004062c8  undefined1 00h
004062c9  undefined1 00h
004062ca  undefined1 00h
; undefined 5 bytes at 004062cb
004062d0  undefined1 00h
004062d1  undefined1 00h
004062d2  undefined1 00h
004062d3  undefined1 00h
; undefined 172 bytes at 004062d4
00406380  undefined4 00000000h
00406384  undefined4 00000000h
00406388  undefined4 00000000h
; undefined 4 bytes at 0040638c
00406390  undefined4 00000002h
; undefined 4 bytes at 00406394
00406398  undefined4 00000008h
; undefined 4 bytes at 0040639c
004063a0  undefined4 00000009h
004063a4  addr 004052d8
; undefined 120 bytes at 004063a8
00406420  addr 0040642a
00406424  addr 0040642a
; undefined 520 bytes at 00406428
00406630  addr 00406630
00406634  addr 00406630
00406638  addr 00406648
0040663c  addr 00406648
00406640  undefined4 FFFFFFFFh
00406644  undefined4 FFFFFFFFh
00406648  undefined4 000000F0h
0040664c  undefined4 000000F1h
00406650  undefined4 00000000h
00406654  undefined4 00000000h
00406658  undefined4 00000000h
; undefined 8156 bytes at 0040665c
00408638  undefined4 00000000h
; undefined 4 bytes at 0040863c
00408640  undefined4 00000000h
; undefined 12 bytes at 00408644
00408650  addr 00406630
00408654  undefined4 000001E0h
; undefined 8 bytes at 00408658
00408660  undefined4 00000000h
; undefined 4 bytes at 00408664
00408668  undefined4 00000000h
; undefined 4 bytes at 0040866c
00408670  undefined4 00000000h
00408674  undefined4 00000000h
; undefined 60 bytes at 00408678
004086b4  undefined4 00000000h
004086b8  undefined4 00000000h
004086bc  undefined4 00000000h
; undefined 264 bytes at 004086c0
004087c8  undefined4 00000000h
; undefined 4 bytes at 004087cc
004087d0  undefined4 00000000h
004087d4  undefined1 00h
; undefined 259 bytes at 004087d5
004088d8  undefined1 00h
004088d9  undefined1 00h
; undefined 254 bytes at 004088da
004089d8  undefined4 00000000h
004089dc  undefined4 00000000h
; undefined 12 bytes at 004089e0
004089ec  undefined4 00000000h
004089f0  undefined4 00000000h
; undefined 12 bytes at 004089f4
00408a00  undefined4 00000000h
; undefined 12 bytes at 00408a04
00408a10  undefined4 00000000h
; undefined 4 bytes at 00408a14
00408a18  undefined4 00000000h
; undefined 4 bytes at 00408a1c
00408a20  undefined4 00000000h
00408a24  undefined4 00000000h
00408a28  undefined4 00000000h
00408a2c  undefined4 00000000h
00408a30  undefined4 00000000h
00408a34  undefined4 00000000h
00408a38  undefined4 00000000h
00408a3c  undefined4 00000000h
; undefined 32 bytes at 00408a40
00408a60  undefined4 00000000h
00408a64  undefined4 00000000h
; undefined 248 bytes at 00408a68
00408b60  undefined4 00000000h
00408b64  undefined4 00000000h
00408b68  undefined4 00000000h
00408b6c  undefined4 00000000h
00408b70  undefined4 00000000h
00409000  IMAGE_RESOURCE_DIRECTORY 
00409010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409020  IMAGE_RESOURCE_DIRECTORY 
00409030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409040  IMAGE_RESOURCE_DIRECTORY 
00409050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409058  IMAGE_RESOURCE_DIRECTORY 
00409068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409070  IMAGE_RESOURCE_DIRECTORY 
00409080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409088  IMAGE_RESOURCE_DIRECTORY 
00409098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004090a0  IMAGE_RESOURCE_DATA_ENTRY 
004090b0  IMAGE_RESOURCE_DATA_ENTRY 
004090c0  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Icon_1_40c:
004090d0  IconRes <Icon-Image>
Rsrc_Icon_2_40c:
004093b8  IconRes <Icon-Image>
Rsrc_GroupIcon_65_40c:
004094e0  GroupIconRes <GroupIcon-Resource>
; undefined 254 bytes at 00409502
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
