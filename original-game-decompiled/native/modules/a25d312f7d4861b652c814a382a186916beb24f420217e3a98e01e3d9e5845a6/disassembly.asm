; Ghidra listing for APMmxBVR.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_RICH_HEADER 
; undefined 24 bytes at 100000b0
100000c8  IMAGE_NT_HEADERS32 
100001c0  IMAGE_SECTION_HEADER 
100001e8  IMAGE_SECTION_HEADER 
10000210  IMAGE_SECTION_HEADER 
10000238  IMAGE_SECTION_HEADER 
10000260  IMAGE_SECTION_HEADER 
; undefined 376 bytes at 10000288

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined __cdecl FUN_10001000(LPCRITICAL_SECTION param_1)
10001000  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001004  50                   PUSH EAX
10001005  ff1584f00010         CALL dword ptr [0x1000f084]
1000100b  c3                   RET
; undefined 4 bytes at 1000100c

; ==== FUNCTION FUN_10001010 entry=10001010 sig=undefined __cdecl FUN_10001010(LPCRITICAL_SECTION param_1)
10001010  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001014  50                   PUSH EAX
10001015  ff1504f00010         CALL dword ptr [0x1000f004]
1000101b  c3                   RET
; undefined 4 bytes at 1000101c

; ==== FUNCTION FUN_10001020 entry=10001020 sig=undefined __cdecl FUN_10001020(LPCRITICAL_SECTION param_1)
10001020  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001024  50                   PUSH EAX
10001025  ff1508f00010         CALL dword ptr [0x1000f008]
1000102b  c3                   RET
; undefined 4 bytes at 1000102c

; ==== FUNCTION FUN_10001030 entry=10001030 sig=undefined __cdecl FUN_10001030(LPCRITICAL_SECTION param_1)
10001030  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001034  50                   PUSH EAX
10001035  ff150cf00010         CALL dword ptr [0x1000f00c]
1000103b  c3                   RET
; undefined 4 bytes at 1000103c

; ==== FUNCTION FUN_10001040 entry=10001040 sig=int __cdecl FUN_10001040(undefined4 param_1, int param_2, undefined4 * param_3)
10001040  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001044  81ec00010000         SUB ESP,0x100
1000104a  8d442400             LEA EAX,[ESP]
1000104e  53                   PUSH EBX
1000104f  56                   PUSH ESI
10001050  57                   PUSH EDI
10001051  50                   PUSH EAX
10001052  51                   PUSH ECX
10001053  e858260000           CALL 0x100036b0
10001058  8d54240c             LEA EDX,[ESP + 0xc]
1000105c  52                   PUSH EDX
1000105d  e8de260000           CALL 0x10003740
10001062  8b9c2414010000       MOV EBX,dword ptr [ESP + 0x114]
10001069  83f8ff               CMP EAX,-0x1
1000106c  89436c               MOV dword ptr [EBX + 0x6c],EAX
1000106f  751b                 JNZ 0x1000108c
10001071  8d44240c             LEA EAX,[ESP + 0xc]
10001075  50                   PUSH EAX
10001076  6a0a                 PUSH 0xa
10001078  e843250000           CALL 0x100035c0
1000107d  b80d000000           MOV EAX,0xd
10001082  5f                   POP EDI
10001083  5e                   POP ESI
10001084  5b                   POP EBX
10001085  81c400010000         ADD ESP,0x100
1000108b  c3                   RET
1000108c  8b8bd0000000         MOV ECX,dword ptr [EBX + 0xd0]
10001092  85c9                 TEST ECX,ECX
10001094  7405                 JZ 0x1000109b
10001096  8b4940               MOV ECX,dword ptr [ECX + 0x40]
10001099  eb02                 JMP 0x1000109d
1000109b  33c9                 XOR ECX,ECX
1000109d  6a00                 PUSH 0x0
1000109f  51                   PUSH ECX
100010a0  50                   PUSH EAX
100010a1  e86a260000           CALL 0x10003710
100010a6  8b4b6c               MOV ECX,dword ptr [EBX + 0x6c]
100010a9  68f0640e10           PUSH 0x100e64f0
100010ae  6a64                 PUSH 0x64
100010b0  51                   PUSH ECX
100010b1  e82a260000           CALL 0x100036e0
100010b6  8dbba8000000         LEA EDI,[EBX + 0xa8]
100010bc  b907000000           MOV ECX,0x7
100010c1  be34650e10           MOV ESI,0x100e6534
100010c6  f3a5                 MOVSD.REP ES:EDI,ESI
100010c8  8b1504650e10         MOV EDX,dword ptr [0x100e6504]
100010ce  52                   PUSH EDX
100010cf  e8bc0a0000           CALL 0x10001b90
100010d4  83c404               ADD ESP,0x4
100010d7  85c0                 TEST EAX,EAX
100010d9  7533                 JNZ 0x1000110e
100010db  8b436c               MOV EAX,dword ptr [EBX + 0x6c]
100010de  be58620110           MOV ESI,0x10016258
100010e3  56                   PUSH ESI
100010e4  6a08                 PUSH 0x8
100010e6  50                   PUSH EAX
100010e7  e8f4250000           CALL 0x100036e0
100010ec  8b4b6c               MOV ECX,dword ptr [EBX + 0x6c]
100010ef  6a01                 PUSH 0x1
100010f1  6af8                 PUSH -0x8
100010f3  51                   PUSH ECX
100010f4  e817260000           CALL 0x10003710
100010f9  8b942418010000       MOV EDX,dword ptr [ESP + 0x118]
10001100  897360               MOV dword ptr [EBX + 0x60],ESI
10001103  897364               MOV dword ptr [EBX + 0x64],ESI
10001106  33c0                 XOR EAX,EAX
10001108  c702f0640e10         MOV dword ptr [EDX],0x100e64f0
1000110e  5f                   POP EDI
1000110f  5e                   POP ESI
10001110  5b                   POP EBX
10001111  81c400010000         ADD ESP,0x100
10001117  c3                   RET
; undefined 8 bytes at 10001118

; ==== FUNCTION FUN_10001120 entry=10001120 sig=undefined4 __cdecl FUN_10001120(int param_1)
10001120  56                   PUSH ESI
10001121  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001125  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
10001128  83f8ff               CMP EAX,-0x1
1000112b  7411                 JZ 0x1000113e
1000112d  50                   PUSH EAX
1000112e  e82d260000           CALL 0x10003760
10001133  c7466cffffffff       MOV dword ptr [ESI + 0x6c],0xffffffff
1000113a  33c0                 XOR EAX,EAX
1000113c  5e                   POP ESI
1000113d  c3                   RET
1000113e  b801000000           MOV EAX,0x1
10001143  5e                   POP ESI
10001144  c3                   RET
; undefined 11 bytes at 10001145

; ==== FUNCTION FUN_10001150 entry=10001150 sig=undefined4 __cdecl FUN_10001150(uint param_1, short * param_2)
10001150  53                   PUSH EBX
10001151  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
10001155  56                   PUSH ESI
10001156  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000115a  57                   PUSH EDI
1000115b  f6465c01             TEST byte ptr [ESI + 0x5c],0x1
1000115f  7401                 JZ 0x10001162
10001161  4b                   DEC EBX
10001162  66833e01             CMP word ptr [ESI],0x1
10001166  8bfb                 MOV EDI,EBX
10001168  7517                 JNZ 0x10001181
1000116a  8b4e54               MOV ECX,dword ptr [ESI + 0x54]
1000116d  8bc3                 MOV EAX,EBX
1000116f  83e701               AND EDI,0x1
10001172  d1e8                 SHR EAX,0x1
10001174  03f8                 ADD EDI,EAX
10001176  8bc1                 MOV EAX,ECX
10001178  83e001               AND EAX,0x1
1000117b  d1e9                 SHR ECX,0x1
1000117d  03c1                 ADD EAX,ECX
1000117f  eb08                 JMP 0x10001189
10001181  8b4654               MOV EAX,dword ptr [ESI + 0x54]
10001184  83e701               AND EDI,0x1
10001187  03fb                 ADD EDI,EBX
10001189  8b8ed0000000         MOV ECX,dword ptr [ESI + 0xd0]
1000118f  85c9                 TEST ECX,ECX
10001191  7403                 JZ 0x10001196
10001193  034140               ADD EAX,dword ptr [ECX + 0x40]
10001196  8b4e64               MOV ECX,dword ptr [ESI + 0x64]
10001199  8b5660               MOV EDX,dword ptr [ESI + 0x60]
1000119c  2bca                 SUB ECX,EDX
1000119e  3bc8                 CMP ECX,EAX
100011a0  753d                 JNZ 0x100011df
100011a2  8b566c               MOV EDX,dword ptr [ESI + 0x6c]
100011a5  83c064               ADD EAX,0x64
100011a8  6a00                 PUSH 0x0
100011aa  50                   PUSH EAX
100011ab  52                   PUSH EDX
100011ac  e85f250000           CALL 0x10003710
100011b1  8b5664               MOV EDX,dword ptr [ESI + 0x64]
100011b4  8b4e60               MOV ECX,dword ptr [ESI + 0x60]
100011b7  b858620110           MOV EAX,0x10016258
100011bc  c7466458620110       MOV dword ptr [ESI + 0x64],0x10016258
100011c3  2bc2                 SUB EAX,EDX
100011c5  668b16               MOV DX,word ptr [ESI]
100011c8  03c8                 ADD ECX,EAX
100011ca  8b464c               MOV EAX,dword ptr [ESI + 0x4c]
100011cd  894e60               MOV dword ptr [ESI + 0x60],ECX
100011d0  b902000000           MOV ECX,0x2
100011d5  2bca                 SUB ECX,EDX
100011d7  d3e8                 SHR EAX,CL
100011d9  034660               ADD EAX,dword ptr [ESI + 0x60]
100011dc  894668               MOV dword ptr [ESI + 0x68],EAX
100011df  85db                 TEST EBX,EBX
100011e1  7437                 JZ 0x1000121a
100011e3  8b4e6c               MOV ECX,dword ptr [ESI + 0x6c]
100011e6  6858620110           PUSH 0x10016258
100011eb  57                   PUSH EDI
100011ec  51                   PUSH ECX
100011ed  e8ee240000           CALL 0x100036e0
100011f2  8b4664               MOV EAX,dword ptr [ESI + 0x64]
100011f5  8b7e60               MOV EDI,dword ptr [ESI + 0x60]
100011f8  ba58620110           MOV EDX,0x10016258
100011fd  b958620110           MOV ECX,0x10016258
10001202  2bd0                 SUB EDX,EAX
10001204  2bc8                 SUB ECX,EAX
10001206  8b4668               MOV EAX,dword ptr [ESI + 0x68]
10001209  03fa                 ADD EDI,EDX
1000120b  03c1                 ADD EAX,ECX
1000120d  897e60               MOV dword ptr [ESI + 0x60],EDI
10001210  894668               MOV dword ptr [ESI + 0x68],EAX
10001213  c7466458620110       MOV dword ptr [ESI + 0x64],0x10016258
1000121a  5f                   POP EDI
1000121b  5e                   POP ESI
1000121c  33c0                 XOR EAX,EAX
1000121e  5b                   POP EBX
1000121f  c3                   RET

; ==== FUNCTION FUN_10001220 entry=10001220 sig=undefined __cdecl FUN_10001220(int param_1, int param_2, int param_3)
10001220  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001224  56                   PUSH ESI
10001225  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001229  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000122d  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10001230  897038               MOV dword ptr [EAX + 0x38],ESI
10001233  0fafce               IMUL ECX,ESI
10001236  8bf2                 MOV ESI,EDX
10001238  89503c               MOV dword ptr [EAX + 0x3c],EDX
1000123b  0faff1               IMUL ESI,ECX
1000123e  c1fe07               SAR ESI,0x7
10001241  897048               MOV dword ptr [EAX + 0x48],ESI
10001244  be7f000000           MOV ESI,0x7f
10001249  2bf2                 SUB ESI,EDX
1000124b  0faff1               IMUL ESI,ECX
1000124e  c1fe07               SAR ESI,0x7
10001251  897044               MOV dword ptr [EAX + 0x44],ESI
10001254  5e                   POP ESI
10001255  c3                   RET
; undefined 10 bytes at 10001256

; ==== FUNCTION FUN_10001260 entry=10001260 sig=undefined4 __stdcall FUN_10001260(void)
10001260  a10c810e10           MOV EAX,[0x100e810c]
10001265  c3                   RET
; undefined 10 bytes at 10001266

; ==== FUNCTION FUN_10001270 entry=10001270 sig=undefined __cdecl FUN_10001270(int param_1)
10001270  a10c810e10           MOV EAX,[0x100e810c]
10001275  53                   PUSH EBX
10001276  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
1000127a  56                   PUSH ESI
1000127b  85db                 TEST EBX,EBX
1000127d  57                   PUSH EDI
1000127e  7404                 JZ 0x10001284
10001280  85c0                 TEST EAX,EAX
10001282  7408                 JZ 0x1000128c
10001284  85db                 TEST EBX,EBX
10001286  755e                 JNZ 0x100012e6
10001288  85c0                 TEST EAX,EAX
1000128a  745a                 JZ 0x100012e6
1000128c  be78660e10           MOV ESI,0x100e6678
10001291  bf1e000000           MOV EDI,0x1e
10001296  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10001299  8b0e                 MOV ECX,dword ptr [ESI]
1000129b  b87f000000           MOV EAX,0x7f
100012a0  2bc2                 SUB EAX,EDX
100012a2  8d56c8               LEA EDX,[ESI + -0x38]
100012a5  50                   PUSH EAX
100012a6  51                   PUSH ECX
100012a7  52                   PUSH EDX
100012a8  e873ffffff           CALL 0x10001220
100012ad  83c40c               ADD ESP,0xc
100012b0  81c6e4000000         ADD ESI,0xe4
100012b6  4f                   DEC EDI
100012b7  75dd                 JNZ 0x10001296
100012b9  be90650e10           MOV ESI,0x100e6590
100012be  bf01000000           MOV EDI,0x1
100012c3  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100012c6  8b0e                 MOV ECX,dword ptr [ESI]
100012c8  b87f000000           MOV EAX,0x7f
100012cd  2bc2                 SUB EAX,EDX
100012cf  8d56c8               LEA EDX,[ESI + -0x38]
100012d2  50                   PUSH EAX
100012d3  51                   PUSH ECX
100012d4  52                   PUSH EDX
100012d5  e846ffffff           CALL 0x10001220
100012da  83c40c               ADD ESP,0xc
100012dd  81c6e4000000         ADD ESI,0xe4
100012e3  4f                   DEC EDI
100012e4  75dd                 JNZ 0x100012c3
100012e6  5f                   POP EDI
100012e7  891d0c810e10         MOV dword ptr [0x100e810c],EBX
100012ed  5e                   POP ESI
100012ee  5b                   POP EBX
100012ef  c3                   RET

; ==== FUNCTION FUN_100012f0 entry=100012f0 sig=undefined __cdecl FUN_100012f0(int param_1, int param_2)
100012f0  83ec08               SUB ESP,0x8
100012f3  db442410             FILD dword ptr [ESP + 0x10]
100012f7  56                   PUSH ESI
100012f8  83ec08               SUB ESP,0x8
100012fb  dc0de0f00010         FMUL double ptr [0x1000f0e0]
10001301  dc0de8f00010         FMUL double ptr [0x1000f0e8]
10001307  dd54240c             FST double ptr [ESP + 0xc]
1000130b  dc25f0f00010         FSUB double ptr [0x1000f0f0]
10001311  dd1c24               FSTP double ptr [ESP]
10001314  e877490000           CALL 0x10005c90
10001319  83c408               ADD ESP,0x8
1000131c  e8cf4a0000           CALL 0x10005df0
10001321  dd05f8f00010         FLD double ptr [0x1000f0f8]
10001327  dc742404             FDIV double ptr [ESP + 0x4]
1000132b  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000132f  83ec08               SUB ESP,0x8
10001332  8986c8000000         MOV dword ptr [ESI + 0xc8],EAX
10001338  dd1c24               FSTP double ptr [ESP]
1000133b  e850490000           CALL 0x10005c90
10001340  83c408               ADD ESP,0x8
10001343  e8a84a0000           CALL 0x10005df0
10001348  8986cc000000         MOV dword ptr [ESI + 0xcc],EAX
1000134e  5e                   POP ESI
1000134f  83c408               ADD ESP,0x8
10001352  c3                   RET
; undefined 13 bytes at 10001353

; ==== FUNCTION FUN_10001360 entry=10001360 sig=undefined __stdcall FUN_10001360(void)
10001360  57                   PUSH EDI
10001361  b9ae060000           MOV ECX,0x6ae
10001366  33c0                 XOR EAX,EAX
10001368  bf40660e10           MOV EDI,0x100e6640
1000136d  f3ab                 STOSD.REP ES:EDI
1000136f  b939000000           MOV ECX,0x39
10001374  bf58650e10           MOV EDI,0x100e6558
10001379  f3ab                 STOSD.REP ES:EDI
1000137b  b91e000000           MOV ECX,0x1e
10001380  bfb84c0210           MOV EDI,0x10024cb8
10001385  f3ab                 STOSD.REP ES:EDI
10001387  a3344d0210           MOV [0x10024d34],EAX
1000138c  a3304d0210           MOV [0x10024d30],EAX
10001391  5f                   POP EDI
10001392  c3                   RET
; undefined 13 bytes at 10001393

; ==== FUNCTION FUN_100013a0 entry=100013a0 sig=int __cdecl FUN_100013a0(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 * param_6, undefined4 param_7)
100013a0  a1344d0210           MOV EAX,[0x10024d34]
100013a5  83ec0c               SUB ESP,0xc
100013a8  83f81e               CMP EAX,0x1e
100013ab  53                   PUSH EBX
100013ac  55                   PUSH EBP
100013ad  56                   PUSH ESI
100013ae  57                   PUSH EDI
100013af  750d                 JNZ 0x100013be
100013b1  b803000000           MOV EAX,0x3
100013b6  5f                   POP EDI
100013b7  5e                   POP ESI
100013b8  5d                   POP EBP
100013b9  5b                   POP EBX
100013ba  83c40c               ADD ESP,0xc
100013bd  c3                   RET
100013be  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
100013c2  85db                 TEST EBX,EBX
100013c4  750d                 JNZ 0x100013d3
100013c6  b801000000           MOV EAX,0x1
100013cb  5f                   POP EDI
100013cc  5e                   POP ESI
100013cd  5d                   POP EBP
100013ce  5b                   POP EBX
100013cf  83c40c               ADD ESP,0xc
100013d2  c3                   RET
100013d3  8b7c2430             MOV EDI,dword ptr [ESP + 0x30]
100013d7  bd01000000           MOV EBP,0x1
100013dc  85ff                 TEST EDI,EDI
100013de  7415                 JZ 0x100013f5
100013e0  392d304d0210         CMP dword ptr [0x10024d30],EBP
100013e6  750d                 JNZ 0x100013f5
100013e8  b809000000           MOV EAX,0x9
100013ed  5f                   POP EDI
100013ee  5e                   POP ESI
100013ef  5d                   POP EBP
100013f0  5b                   POP EBX
100013f1  83c40c               ADD ESP,0xc
100013f4  c3                   RET
100013f5  396b04               CMP dword ptr [EBX + 0x4],EBP
100013f8  0f85b9010000         JNZ 0x100015b7
100013fe  66837b5410           CMP word ptr [EBX + 0x54],0x10
10001403  0f85ae010000         JNZ 0x100015b7
10001409  8b4b58               MOV ECX,dword ptr [EBX + 0x58]
1000140c  83f904               CMP ECX,0x4
1000140f  7409                 JZ 0x1000141a
10001411  83f905               CMP ECX,0x5
10001414  0f859d010000         JNZ 0x100015b7
1000141a  8b4b28               MOV ECX,dword ptr [EBX + 0x28]
1000141d  85c9                 TEST ECX,ECX
1000141f  7520                 JNZ 0x10001441
10001421  8b4330               MOV EAX,dword ptr [EBX + 0x30]
10001424  89442418             MOV dword ptr [ESP + 0x18],EAX
10001428  8b4014               MOV EAX,dword ptr [EAX + 0x14]
1000142b  50                   PUSH EAX
1000142c  e85f070000           CALL 0x10001b90
10001431  83c404               ADD ESP,0x4
10001434  85c0                 TEST EAX,EAX
10001436  0f8580010000         JNZ 0x100015bc
1000143c  a1344d0210           MOV EAX,[0x10024d34]
10001441  8d14c0               LEA EDX,[EAX + EAX*0x8]
10001444  33c9                 XOR ECX,ECX
10001446  be40660e10           MOV ESI,0x100e6640
1000144b  894c2420             MOV dword ptr [ESP + 0x20],ECX
1000144f  8d0450               LEA EAX,[EAX + EDX*0x2]
10001452  8d0440               LEA EAX,[EAX + EAX*0x2]
10001455  8d048540660e10       LEA EAX,[EAX*0x4 + 0x100e6640]
1000145c  3bf0                 CMP ESI,EAX
1000145e  733d                 JNC 0x1000149d
10001460  8b5628               MOV EDX,dword ptr [ESI + 0x28]
10001463  85d2                 TEST EDX,EDX
10001465  7528                 JNZ 0x1000148f
10001467  85ff                 TEST EDI,EDI
10001469  7414                 JZ 0x1000147f
1000146b  8b96d8000000         MOV EDX,dword ptr [ESI + 0xd8]
10001471  85d2                 TEST EDX,EDX
10001473  7406                 JZ 0x1000147b
10001475  896c2420             MOV dword ptr [ESP + 0x20],EBP
10001479  8bcd                 MOV ECX,EBP
1000147b  85ff                 TEST EDI,EDI
1000147d  7510                 JNZ 0x1000148f
1000147f  8b96d8000000         MOV EDX,dword ptr [ESI + 0xd8]
10001485  85d2                 TEST EDX,EDX
10001487  7506                 JNZ 0x1000148f
10001489  896c2420             MOV dword ptr [ESP + 0x20],EBP
1000148d  8bcd                 MOV ECX,EBP
1000148f  85c9                 TEST ECX,ECX
10001491  752b                 JNZ 0x100014be
10001493  81c6e4000000         ADD ESI,0xe4
10001499  85c9                 TEST ECX,ECX
1000149b  74bf                 JZ 0x1000145c
1000149d  85c9                 TEST ECX,ECX
1000149f  751d                 JNZ 0x100014be
100014a1  8b0db84c0210         MOV ECX,dword ptr [0x10024cb8]
100014a7  bdb84c0210           MOV EBP,0x10024cb8
100014ac  85c9                 TEST ECX,ECX
100014ae  740a                 JZ 0x100014ba
100014b0  8b4d04               MOV ECX,dword ptr [EBP + 0x4]
100014b3  83c504               ADD EBP,0x4
100014b6  85c9                 TEST ECX,ECX
100014b8  75f6                 JNZ 0x100014b0
100014ba  8bf0                 MOV ESI,EAX
100014bc  eb06                 JMP 0x100014c4
100014be  8baed4000000         MOV EBP,dword ptr [ESI + 0xd4]
100014c4  897500               MOV dword ptr [EBP],ESI
100014c7  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
100014cf  b939000000           MOV ECX,0x39
100014d4  33c0                 XOR EAX,EAX
100014d6  8bfe                 MOV EDI,ESI
100014d8  f3ab                 STOSD.REP ES:EDI
100014da  8b7c2430             MOV EDI,dword ptr [ESP + 0x30]
100014de  85ff                 TEST EDI,EDI
100014e0  740a                 JZ 0x100014ec
100014e2  c786d800000001000000 MOV dword ptr [ESI + 0xd8],0x1
100014ec  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100014f0  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
100014f4  50                   PUSH EAX
100014f5  51                   PUSH ECX
100014f6  53                   PUSH EBX
100014f7  55                   PUSH EBP
100014f8  56                   PUSH ESI
100014f9  e8a20a0000           CALL 0x10001fa0
100014fe  83c414               ADD ESP,0x14
10001501  85c0                 TEST EAX,EAX
10001503  0f8581000000         JNZ 0x1000158a
10001509  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000150d  85c0                 TEST EAX,EAX
1000150f  7528                 JNZ 0x10001539
10001511  8d542418             LEA EDX,[ESP + 0x18]
10001515  52                   PUSH EDX
10001516  53                   PUSH EBX
10001517  56                   PUSH ESI
10001518  e873070000           CALL 0x10001c90
1000151d  83c40c               ADD ESP,0xc
10001520  85c0                 TEST EAX,EAX
10001522  7566                 JNZ 0x1000158a
10001524  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10001528  8b442438             MOV EAX,dword ptr [ESP + 0x38]
1000152c  51                   PUSH ECX
1000152d  56                   PUSH ESI
1000152e  894650               MOV dword ptr [ESI + 0x50],EAX
10001531  e86a080000           CALL 0x10001da0
10001536  83c408               ADD ESP,0x8
10001539  8b542438             MOV EDX,dword ptr [ESP + 0x38]
1000153d  85ff                 TEST EDI,EDI
1000153f  895650               MOV dword ptr [ESI + 0x50],EDX
10001542  7455                 JZ 0x10001599
10001544  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001548  40                   INC EAX
10001549  83f802               CMP EAX,0x2
1000154c  89442410             MOV dword ptr [ESP + 0x10],EAX
10001550  7328                 JNC 0x1000157a
10001552  8d442414             LEA EAX,[ESP + 0x14]
10001556  50                   PUSH EAX
10001557  e8c40a0000           CALL 0x10002020
1000155c  83c404               ADD ESP,0x4
1000155f  85c0                 TEST EAX,EAX
10001561  7527                 JNZ 0x1000158a
10001563  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001567  8bdf                 MOV EBX,EDI
10001569  898ec4000000         MOV dword ptr [ESI + 0xc4],ECX
1000156f  8b5730               MOV EDX,dword ptr [EDI + 0x30]
10001572  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10001576  89542418             MOV dword ptr [ESP + 0x18],EDX
1000157a  85ff                 TEST EDI,EDI
1000157c  741b                 JZ 0x10001599
1000157e  837c241002           CMP dword ptr [ESP + 0x10],0x2
10001583  7314                 JNC 0x10001599
10001585  e945ffffff           JMP 0x100014cf
1000158a  c7450000000000       MOV dword ptr [EBP],0x0
10001591  5f                   POP EDI
10001592  5e                   POP ESI
10001593  5d                   POP EBP
10001594  5b                   POP EBX
10001595  83c40c               ADD ESP,0xc
10001598  c3                   RET
10001599  8b442434             MOV EAX,dword ptr [ESP + 0x34]
1000159d  8928                 MOV dword ptr [EAX],EBP
1000159f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100015a3  85c0                 TEST EAX,EAX
100015a5  7506                 JNZ 0x100015ad
100015a7  ff05344d0210         INC dword ptr [0x10024d34]
100015ad  33c0                 XOR EAX,EAX
100015af  5f                   POP EDI
100015b0  5e                   POP ESI
100015b1  5d                   POP EBP
100015b2  5b                   POP EBX
100015b3  83c40c               ADD ESP,0xc
100015b6  c3                   RET
100015b7  b810000000           MOV EAX,0x10
100015bc  5f                   POP EDI
100015bd  5e                   POP ESI
100015be  5d                   POP EBP
100015bf  5b                   POP EBX
100015c0  83c40c               ADD ESP,0xc
100015c3  c3                   RET
; undefined 12 bytes at 100015c4

; ==== FUNCTION FUN_100015d0 entry=100015d0 sig=undefined4 __cdecl FUN_100015d0(undefined4 * param_1)
100015d0  a1344d0210           MOV EAX,[0x10024d34]
100015d5  56                   PUSH ESI
100015d6  85c0                 TEST EAX,EAX
100015d8  57                   PUSH EDI
100015d9  7508                 JNZ 0x100015e3
100015db  b801000000           MOV EAX,0x1
100015e0  5f                   POP EDI
100015e1  5e                   POP ESI
100015e2  c3                   RET
100015e3  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100015e7  56                   PUSH ESI
100015e8  8b3e                 MOV EDI,dword ptr [ESI]
100015ea  57                   PUSH EDI
100015eb  e8500e0000           CALL 0x10002440
100015f0  83c408               ADD ESP,0x8
100015f3  85c0                 TEST EAX,EAX
100015f5  7508                 JNZ 0x100015ff
100015f7  b80e000000           MOV EAX,0xe
100015fc  5f                   POP EDI
100015fd  5e                   POP ESI
100015fe  c3                   RET
100015ff  a130100110           MOV EAX,[0x10011030]
10001604  8d8840660e10         LEA ECX,[EAX + 0x100e6640]
1000160a  3bf9                 CMP EDI,ECX
1000160c  7610                 JBE 0x1000161e
1000160e  81ff40660e10         CMP EDI,0x100e6640
10001614  7308                 JNC 0x1000161e
10001616  b801000000           MOV EAX,0x1
1000161b  5f                   POP EDI
1000161c  5e                   POP ESI
1000161d  c3                   RET
1000161e  8b4720               MOV EAX,dword ptr [EDI + 0x20]
10001621  85c0                 TEST EAX,EAX
10001623  741c                 JZ 0x10001641
10001625  57                   PUSH EDI
10001626  e8f5faffff           CALL 0x10001120
1000162b  8b87c4000000         MOV EAX,dword ptr [EDI + 0xc4]
10001631  83c404               ADD ESP,0x4
10001634  85c0                 TEST EAX,EAX
10001636  7409                 JZ 0x10001641
10001638  50                   PUSH EAX
10001639  e8e2faffff           CALL 0x10001120
1000163e  83c404               ADD ESP,0x4
10001641  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10001644  85c0                 TEST EAX,EAX
10001646  740d                 JZ 0x10001655
10001648  8b4f34               MOV ECX,dword ptr [EDI + 0x34]
1000164b  85c9                 TEST ECX,ECX
1000164d  7506                 JNZ 0x10001655
1000164f  8b5708               MOV EDX,dword ptr [EDI + 0x8]
10001652  52                   PUSH EDX
10001653  ffd0                 CALL EAX
10001655  c70600000000         MOV dword ptr [ESI],0x0
1000165b  b8b84c0210           MOV EAX,0x10024cb8
10001660  8b08                 MOV ECX,dword ptr [EAX]
10001662  3bcf                 CMP ECX,EDI
10001664  7208                 JC 0x1000166e
10001666  81c11cffffff         ADD ECX,0xffffff1c
1000166c  8908                 MOV dword ptr [EAX],ECX
1000166e  83c004               ADD EAX,0x4
10001671  3d304d0210           CMP EAX,0x10024d30
10001676  72e8                 JC 0x10001660
10001678  a1344d0210           MOV EAX,[0x10024d34]
1000167d  8d0cc0               LEA ECX,[EAX + EAX*0x8]
10001680  8d0448               LEA EAX,[EAX + ECX*0x2]
10001683  8d0440               LEA EAX,[EAX + EAX*0x2]
10001686  8d048540660e10       LEA EAX,[EAX*0x4 + 0x100e6640]
1000168d  8d901cffffff         LEA EDX,[EAX + 0xffffff1c]
10001693  3bfa                 CMP EDI,EDX
10001695  7519                 JNZ 0x100016b0
10001697  b939000000           MOV ECX,0x39
1000169c  33c0                 XOR EAX,EAX
1000169e  f3ab                 STOSD.REP ES:EDI
100016a0  8b15344d0210         MOV EDX,dword ptr [0x10024d34]
100016a6  4a                   DEC EDX
100016a7  8915344d0210         MOV dword ptr [0x10024d34],EDX
100016ad  5f                   POP EDI
100016ae  5e                   POP ESI
100016af  c3                   RET
100016b0  2bc7                 SUB EAX,EDI
100016b2  2de4000000           SUB EAX,0xe4
100016b7  50                   PUSH EAX
100016b8  8d87e4000000         LEA EAX,[EDI + 0xe4]
100016be  50                   PUSH EAX
100016bf  57                   PUSH EDI
100016c0  e85b470000           CALL 0x10005e20
100016c5  8b15344d0210         MOV EDX,dword ptr [0x10024d34]
100016cb  b939000000           MOV ECX,0x39
100016d0  33c0                 XOR EAX,EAX
100016d2  83c40c               ADD ESP,0xc
100016d5  8d34d2               LEA ESI,[EDX + EDX*0x8]
100016d8  8d3472               LEA ESI,[EDX + ESI*0x2]
100016db  4a                   DEC EDX
100016dc  8915344d0210         MOV dword ptr [0x10024d34],EDX
100016e2  8d3476               LEA ESI,[ESI + ESI*0x2]
100016e5  8d3cb55c650e10       LEA EDI,[ESI*0x4 + 0x100e655c]
100016ec  f3ab                 STOSD.REP ES:EDI
100016ee  5f                   POP EDI
100016ef  5e                   POP ESI
100016f0  c3                   RET
; undefined 15 bytes at 100016f1

; ==== FUNCTION FUN_10001700 entry=10001700 sig=undefined __cdecl FUN_10001700(uint * param_1)
10001700  56                   PUSH ESI
10001701  57                   PUSH EDI
10001702  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10001706  85ff                 TEST EDI,EDI
10001708  742a                 JZ 0x10001734
1000170a  8b37                 MOV ESI,dword ptr [EDI]
1000170c  57                   PUSH EDI
1000170d  56                   PUSH ESI
1000170e  e82d0d0000           CALL 0x10002440
10001713  83c408               ADD ESP,0x8
10001716  85c0                 TEST EAX,EAX
10001718  741a                 JZ 0x10001734
1000171a  8b86c4000000         MOV EAX,dword ptr [ESI + 0xc4]
10001720  85c0                 TEST EAX,EAX
10001722  7407                 JZ 0x1000172b
10001724  c7406000000000       MOV dword ptr [EAX + 0x60],0x0
1000172b  57                   PUSH EDI
1000172c  e89ffeffff           CALL 0x100015d0
10001731  83c404               ADD ESP,0x4
10001734  5f                   POP EDI
10001735  5e                   POP ESI
10001736  c3                   RET
; undefined 9 bytes at 10001737

; ==== FUNCTION FUN_10001740 entry=10001740 sig=undefined4 __cdecl FUN_10001740(short * param_1, undefined4 param_2)
10001740  51                   PUSH ECX
10001741  53                   PUSH EBX
10001742  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001746  33d2                 XOR EDX,EDX
10001748  55                   PUSH EBP
10001749  8b4b24               MOV ECX,dword ptr [EBX + 0x24]
1000174c  b801000000           MOV EAX,0x1
10001751  56                   PUSH ESI
10001752  3bca                 CMP ECX,EDX
10001754  8b8bd8000000         MOV ECX,dword ptr [EBX + 0xd8]
1000175a  57                   PUSH EDI
1000175b  89442410             MOV dword ptr [ESP + 0x10],EAX
1000175f  7444                 JZ 0x100017a5
10001761  3bca                 CMP ECX,EDX
10001763  7567                 JNZ 0x100017cc
10001765  663903               CMP word ptr [EBX],AX
10001768  8b4354               MOV EAX,dword ptr [EBX + 0x54]
1000176b  750e                 JNZ 0x1000177b
1000176d  8b7360               MOV ESI,dword ptr [EBX + 0x60]
10001770  8bc8                 MOV ECX,EAX
10001772  d1e9                 SHR ECX,0x1
10001774  03f1                 ADD ESI,ECX
10001776  897364               MOV dword ptr [EBX + 0x64],ESI
10001779  eb08                 JMP 0x10001783
1000177b  8b4b60               MOV ECX,dword ptr [EBX + 0x60]
1000177e  03c8                 ADD ECX,EAX
10001780  894b64               MOV dword ptr [EBX + 0x64],ECX
10001783  8db3a8000000         LEA ESI,[EBX + 0xa8]
10001789  8dbb8c000000         LEA EDI,[EBX + 0x8c]
1000178f  b907000000           MOV ECX,0x7
10001794  89435c               MOV dword ptr [EBX + 0x5c],EAX
10001797  f3a5                 MOVSD.REP ES:EDI,ESI
10001799  89542410             MOV dword ptr [ESP + 0x10],EDX
1000179d  8bc2                 MOV EAX,EDX
1000179f  5f                   POP EDI
100017a0  5e                   POP ESI
100017a1  5d                   POP EBP
100017a2  5b                   POP EBX
100017a3  59                   POP ECX
100017a4  c3                   RET
100017a5  3bca                 CMP ECX,EDX
100017a7  7523                 JNZ 0x100017cc
100017a9  8983dc000000         MOV dword ptr [EBX + 0xdc],EAX
100017af  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100017b3  8983e0000000         MOV dword ptr [EBX + 0xe0],EAX
100017b9  8b4320               MOV EAX,dword ptr [EBX + 0x20]
100017bc  3bc2                 CMP EAX,EDX
100017be  0f85b2000000         JNZ 0x10001876
100017c4  895328               MOV dword ptr [EBX + 0x28],EDX
100017c7  e9aa000000           JMP 0x10001876
100017cc  8babc4000000         MOV EBP,dword ptr [EBX + 0xc4]
100017d2  3bea                 CMP EBP,EDX
100017d4  0f849c000000         JZ 0x10001876
100017da  39532c               CMP dword ptr [EBX + 0x2c],EDX
100017dd  7434                 JZ 0x10001813
100017df  81fd08640e10         CMP EBP,0x100e6408
100017e5  742c                 JZ 0x10001813
100017e7  395330               CMP dword ptr [EBX + 0x30],EDX
100017ea  7403                 JZ 0x100017ef
100017ec  895560               MOV dword ptr [EBP + 0x60],EDX
100017ef  8b4b2c               MOV ECX,dword ptr [EBX + 0x2c]
100017f2  894d2c               MOV dword ptr [EBP + 0x2c],ECX
100017f5  8b4330               MOV EAX,dword ptr [EBX + 0x30]
100017f8  894530               MOV dword ptr [EBP + 0x30],EAX
100017fb  8b8bc8000000         MOV ECX,dword ptr [EBX + 0xc8]
10001801  898dc8000000         MOV dword ptr [EBP + 0xc8],ECX
10001807  8b83cc000000         MOV EAX,dword ptr [EBX + 0xcc]
1000180d  8985cc000000         MOV dword ptr [EBP + 0xcc],EAX
10001813  395320               CMP dword ptr [EBX + 0x20],EDX
10001816  7409                 JZ 0x10001821
10001818  53                   PUSH EBX
10001819  e802f9ffff           CALL 0x10001120
1000181e  83c404               ADD ESP,0x4
10001821  8b8dd0000000         MOV ECX,dword ptr [EBP + 0xd0]
10001827  8d442418             LEA EAX,[ESP + 0x18]
1000182b  50                   PUSH EAX
1000182c  8b5130               MOV EDX,dword ptr [ECX + 0x30]
1000182f  8954241c             MOV dword ptr [ESP + 0x1c],EDX
10001833  8b8dd0000000         MOV ECX,dword ptr [EBP + 0xd0]
10001839  51                   PUSH ECX
1000183a  55                   PUSH EBP
1000183b  e850040000           CALL 0x10001c90
10001840  83c40c               ADD ESP,0xc
10001843  8bf0                 MOV ESI,EAX
10001845  55                   PUSH EBP
10001846  53                   PUSH EBX
10001847  e824080000           CALL 0x10002070
1000184c  83c408               ADD ESP,0x8
1000184f  85f6                 TEST ESI,ESI
10001851  7523                 JNZ 0x10001876
10001853  55                   PUSH EBP
10001854  89742414             MOV dword ptr [ESP + 0x14],ESI
10001858  e8330c0000           CALL 0x10002490
1000185d  83c404               ADD ESP,0x4
10001860  b939000000           MOV ECX,0x39
10001865  8bf5                 MOV ESI,EBP
10001867  8bfb                 MOV EDI,EBX
10001869  85ed                 TEST EBP,EBP
1000186b  f3a5                 MOVSD.REP ES:EDI,ESI
1000186d  7407                 JZ 0x10001876
1000186f  c7456000000000       MOV dword ptr [EBP + 0x60],0x0
10001876  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001879  85c0                 TEST EAX,EAX
1000187b  741b                 JZ 0x10001898
1000187d  8b4b2c               MOV ECX,dword ptr [EBX + 0x2c]
10001880  85c9                 TEST ECX,ECX
10001882  7407                 JZ 0x1000188b
10001884  8b4b30               MOV ECX,dword ptr [EBX + 0x30]
10001887  85c9                 TEST ECX,ECX
10001889  740d                 JZ 0x10001898
1000188b  8b5308               MOV EDX,dword ptr [EBX + 0x8]
1000188e  c7433401000000       MOV dword ptr [EBX + 0x34],0x1
10001895  52                   PUSH EDX
10001896  ffd0                 CALL EAX
10001898  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000189c  5f                   POP EDI
1000189d  5e                   POP ESI
1000189e  5d                   POP EBP
1000189f  5b                   POP EBX
100018a0  59                   POP ECX
100018a1  c3                   RET
; undefined 14 bytes at 100018a2

; ==== FUNCTION FUN_100018b0 entry=100018b0 sig=ulonglong __fastcall FUN_100018b0(undefined4 param_1, uint param_2, int param_3, uint param_4, uint param_5, undefined4 param_6)
100018b0  a1344d0210           MOV EAX,[0x10024d34]
100018b5  83ec20               SUB ESP,0x20
100018b8  85c0                 TEST EAX,EAX
100018ba  53                   PUSH EBX
100018bb  55                   PUSH EBP
100018bc  56                   PUSH ESI
100018bd  57                   PUSH EDI
100018be  750d                 JNZ 0x100018cd
100018c0  b803000000           MOV EAX,0x3
100018c5  5f                   POP EDI
100018c6  5e                   POP ESI
100018c7  5d                   POP EBP
100018c8  5b                   POP EBX
100018c9  83c420               ADD ESP,0x20
100018cc  c3                   RET
100018cd  8b5c2438             MOV EBX,dword ptr [ESP + 0x38]
100018d1  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
100018d5  85db                 TEST EBX,EBX
100018d7  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
100018df  8944242c             MOV dword ptr [ESP + 0x2c],EAX
100018e3  0f8693020000         JBE 0x10001b7c
100018e9  81fbb80b0000         CMP EBX,0xbb8
100018ef  7308                 JNC 0x100018f9
100018f1  8bd3                 MOV EDX,EBX
100018f3  89542414             MOV dword ptr [ESP + 0x14],EDX
100018f7  eb0c                 JMP 0x10001905
100018f9  c7442414b80b0000     MOV dword ptr [ESP + 0x14],0xbb8
10001901  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001905  8d0cd500000000       LEA ECX,[EDX*0x8 + 0x0]
1000190c  33c0                 XOR EAX,EAX
1000190e  8bf1                 MOV ESI,ECX
10001910  bf484d0210           MOV EDI,0x10024d48
10001915  c1e902               SHR ECX,0x2
10001918  f3ab                 STOSD.REP ES:EDI
1000191a  8bce                 MOV ECX,ESI
1000191c  2bda                 SUB EBX,EDX
1000191e  83e103               AND ECX,0x3
10001921  895c2428             MOV dword ptr [ESP + 0x28],EBX
10001925  f3aa                 STOSB.REP ES:EDI
10001927  a1344d0210           MOV EAX,[0x10024d34]
1000192c  8d0cd5484d0210       LEA ECX,[EDX*0x8 + 0x10024d48]
10001933  85c0                 TEST EAX,EAX
10001935  894c2424             MOV dword ptr [ESP + 0x24],ECX
10001939  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
10001941  0f86f7010000         JBE 0x10001b3e
10001947  be6c660e10           MOV ESI,0x100e666c
1000194c  8b46f0               MOV EAX,dword ptr [ESI + -0x10]
1000194f  85c0                 TEST EAX,EAX
10001951  0f85ca010000         JNZ 0x10001b21
10001957  8b86b0000000         MOV EAX,dword ptr [ESI + 0xb0]
1000195d  85c0                 TEST EAX,EAX
1000195f  0f85bc010000         JNZ 0x10001b21
10001965  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10001969  8b4ef4               MOV ECX,dword ptr [ESI + -0xc]
1000196c  3bc8                 CMP ECX,EAX
1000196e  0f85ad010000         JNZ 0x10001b21
10001974  8bc2                 MOV EAX,EDX
10001976  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000197a  0faf4614             IMUL EAX,dword ptr [ESI + 0x14]
1000197e  47                   INC EDI
1000197f  c744241c08ac0210     MOV dword ptr [ESP + 0x1c],0x1002ac08
10001987  a9ff010000           TEST EAX,0x1ff
1000198c  897c2418             MOV dword ptr [ESP + 0x18],EDI
10001990  7414                 JZ 0x100019a6
10001992  c1e809               SHR EAX,0x9
10001995  40                   INC EAX
10001996  8d4e20               LEA ECX,[ESI + 0x20]
10001999  89442438             MOV dword ptr [ESP + 0x38],EAX
1000199d  8d6e30               LEA EBP,[ESI + 0x30]
100019a0  894c2410             MOV dword ptr [ESP + 0x10],ECX
100019a4  eb17                 JMP 0x100019bd
100019a6  c1e809               SHR EAX,0x9
100019a9  8d4e20               LEA ECX,[ESI + 0x20]
100019ac  89442438             MOV dword ptr [ESP + 0x38],EAX
100019b0  8d6e30               LEA EBP,[ESI + 0x30]
100019b3  894c2410             MOV dword ptr [ESP + 0x10],ECX
100019b7  eb04                 JMP 0x100019bd
100019b9  8b442438             MOV EAX,dword ptr [ESP + 0x38]
100019bd  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100019c1  8b5d00               MOV EBX,dword ptr [EBP]
100019c4  8bc8                 MOV ECX,EAX
100019c6  8b3a                 MOV EDI,dword ptr [EDX]
100019c8  03cb                 ADD ECX,EBX
100019ca  3bcf                 CMP ECX,EDI
100019cc  761d                 JBE 0x100019eb
100019ce  8b7e20               MOV EDI,dword ptr [ESI + 0x20]
100019d1  8d4620               LEA EAX,[ESI + 0x20]
100019d4  8d6e30               LEA EBP,[ESI + 0x30]
100019d7  89442410             MOV dword ptr [ESP + 0x10],EAX
100019db  bb01000000           MOV EBX,0x1
100019e0  8b4500               MOV EAX,dword ptr [EBP]
100019e3  895c243c             MOV dword ptr [ESP + 0x3c],EBX
100019e7  2bf8                 SUB EDI,EAX
100019e9  eb0f                 JMP 0x100019fa
100019eb  8bf8                 MOV EDI,EAX
100019ed  c744243c00000000     MOV dword ptr [ESP + 0x3c],0x0
100019f5  bb01000000           MOV EBX,0x1
100019fa  833e00               CMP dword ptr [ESI],0x0
100019fd  743e                 JZ 0x10001a3d
100019ff  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001a02  85c0                 TEST EAX,EAX
10001a04  7408                 JZ 0x10001a0e
10001a06  c70600000000         MOV dword ptr [ESI],0x0
10001a0c  eb2f                 JMP 0x10001a3d
10001a0e  8bc7                 MOV EAX,EDI
10001a10  33d2                 XOR EDX,EDX
10001a12  c1e009               SHL EAX,0x9
10001a15  f77614               DIV dword ptr [ESI + 0x14]
10001a18  8b8e9c000000         MOV ECX,dword ptr [ESI + 0x9c]
10001a1e  3bc8                 CMP ECX,EAX
10001a20  760a                 JBE 0x10001a2c
10001a22  2bc8                 SUB ECX,EAX
10001a24  898e9c000000         MOV dword ptr [ESI + 0x9c],ECX
10001a2a  eb11                 JMP 0x10001a3d
10001a2c  c7869c00000000000000 MOV dword ptr [ESI + 0x9c],0x0
10001a36  895e04               MOV dword ptr [ESI + 0x4],EBX
10001a39  895c243c             MOV dword ptr [ESP + 0x3c],EBX
10001a3d  8b46f4               MOV EAX,dword ptr [ESI + -0xc]
10001a40  85c0                 TEST EAX,EAX
10001a42  740d                 JZ 0x10001a51
10001a44  8d46d4               LEA EAX,[ESI + -0x2c]
10001a47  50                   PUSH EAX
10001a48  57                   PUSH EDI
10001a49  e802f7ffff           CALL 0x10001150
10001a4e  83c408               ADD ESP,0x8
10001a51  8b5d00               MOV EBX,dword ptr [EBP]
10001a54  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001a58  03df                 ADD EBX,EDI
10001a5a  8b11                 MOV EDX,dword ptr [ECX]
10001a5c  8bc3                 MOV EAX,EBX
10001a5e  3bc2                 CMP EAX,EDX
10001a60  895d00               MOV dword ptr [EBP],EBX
10001a63  7617                 JBE 0x10001a7c
10001a65  8b46f8               MOV EAX,dword ptr [ESI + -0x8]
10001a68  85c0                 TEST EAX,EAX
10001a6a  7410                 JZ 0x10001a7c
10001a6c  8b5620               MOV EDX,dword ptr [ESI + 0x20]
10001a6f  8d4620               LEA EAX,[ESI + 0x20]
10001a72  8d6e30               LEA EBP,[ESI + 0x30]
10001a75  89442410             MOV dword ptr [ESP + 0x10],EAX
10001a79  295500               SUB dword ptr [EBP],EDX
10001a7c  66837ed401           CMP word ptr [ESI + -0x2c],0x1
10001a81  8d4660               LEA EAX,[ESI + 0x60]
10001a84  8d5ed4               LEA EBX,[ESI + -0x2c]
10001a87  8d4c241c             LEA ECX,[ESP + 0x1c]
10001a8b  50                   PUSH EAX
10001a8c  8d5638               LEA EDX,[ESI + 0x38]
10001a8f  51                   PUSH ECX
10001a90  52                   PUSH EDX
10001a91  57                   PUSH EDI
10001a92  7507                 JNZ 0x10001a9b
10001a94  e8973d0000           CALL 0x10005830
10001a99  eb05                 JMP 0x10001aa0
10001a9b  e8583f0000           CALL 0x100059f8
10001aa0  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
10001aa4  83c410               ADD ESP,0x10
10001aa7  85c0                 TEST EAX,EAX
10001aa9  7412                 JZ 0x10001abd
10001aab  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10001aaf  50                   PUSH EAX
10001ab0  53                   PUSH EBX
10001ab1  e88afcffff           CALL 0x10001740
10001ab6  83c408               ADD ESP,0x8
10001ab9  8944243c             MOV dword ptr [ESP + 0x3c],EAX
10001abd  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10001ac1  2bc7                 SUB EAX,EDI
10001ac3  89442438             MOV dword ptr [ESP + 0x38],EAX
10001ac7  7416                 JZ 0x10001adf
10001ac9  8b86b0000000         MOV EAX,dword ptr [ESI + 0xb0]
10001acf  85c0                 TEST EAX,EAX
10001ad1  750c                 JNZ 0x10001adf
10001ad3  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10001ad7  85c0                 TEST EAX,EAX
10001ad9  0f84dafeffff         JZ 0x100019b9
10001adf  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10001ae3  33d2                 XOR EDX,EDX
10001ae5  c1e009               SHL EAX,0x9
10001ae8  f77614               DIV dword ptr [ESI + 0x14]
10001aeb  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001aef  2bc8                 SUB ECX,EAX
10001af1  8d04cd484d0210       LEA EAX,[ECX*0x8 + 0x10024d48]
10001af8  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10001afc  3bc1                 CMP EAX,ECX
10001afe  7602                 JBE 0x10001b02
10001b00  8bc1                 MOV EAX,ECX
10001b02  8d56d4               LEA EDX,[ESI + -0x2c]
10001b05  52                   PUSH EDX
10001b06  6808ac0210           PUSH 0x1002ac08
10001b0b  50                   PUSH EAX
10001b0c  68484d0210           PUSH 0x10024d48
10001b11  e80a3c0000           CALL 0x10005720
10001b16  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10001b1a  8b5c2438             MOV EBX,dword ptr [ESP + 0x38]
10001b1e  83c410               ADD ESP,0x10
10001b21  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10001b25  8b0d344d0210         MOV ECX,dword ptr [0x10024d34]
10001b2b  81c6e4000000         ADD ESI,0xe4
10001b31  40                   INC EAX
10001b32  3bc1                 CMP EAX,ECX
10001b34  89442420             MOV dword ptr [ESP + 0x20],EAX
10001b38  0f820efeffff         JC 0x1000194c
10001b3e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001b42  85c0                 TEST EAX,EAX
10001b44  7429                 JZ 0x10001b6f
10001b46  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10001b4a  8d44242c             LEA EAX,[ESP + 0x2c]
10001b4e  50                   PUSH EAX
10001b4f  51                   PUSH ECX
10001b50  68484d0210           PUSH 0x10024d48
10001b55  e826380000           CALL 0x10005380
10001b5a  83c40c               ADD ESP,0xc
10001b5d  85db                 TEST EBX,EBX
10001b5f  0f8784fdffff         JA 0x100018e9
10001b65  33c0                 XOR EAX,EAX
10001b67  5f                   POP EDI
10001b68  5e                   POP ESI
10001b69  5d                   POP EBP
10001b6a  5b                   POP EBX
10001b6b  83c420               ADD ESP,0x20
10001b6e  c3                   RET
10001b6f  b812000000           MOV EAX,0x12
10001b74  5f                   POP EDI
10001b75  5e                   POP ESI
10001b76  5d                   POP EBP
10001b77  5b                   POP EBX
10001b78  83c420               ADD ESP,0x20
10001b7b  c3                   RET
10001b7c  5f                   POP EDI
10001b7d  5e                   POP ESI
10001b7e  5d                   POP EBP
10001b7f  33c0                 XOR EAX,EAX
10001b81  5b                   POP EBX
10001b82  83c420               ADD ESP,0x20
10001b85  c3                   RET
; undefined 10 bytes at 10001b86

; ==== FUNCTION FUN_10001b90 entry=10001b90 sig=undefined4 __cdecl FUN_10001b90(uint param_1)
10001b90  83ec08               SUB ESP,0x8
10001b93  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001b97  8bd0                 MOV EDX,EAX
10001b99  8bc8                 MOV ECX,EAX
10001b9b  c1ea10               SHR EDX,0x10
10001b9e  88542402             MOV byte ptr [ESP + 0x2],DL
10001ba2  8bd0                 MOV EDX,EAX
10001ba4  c1e908               SHR ECX,0x8
10001ba7  c1ea18               SHR EDX,0x18
10001baa  3c41                 CMP AL,0x41
10001bac  88542403             MOV byte ptr [ESP + 0x3],DL
10001bb0  7c06                 JL 0x10001bb8
10001bb2  3c5a                 CMP AL,0x5a
10001bb4  7f02                 JG 0x10001bb8
10001bb6  0420                 ADD AL,0x20
10001bb8  80f941               CMP CL,0x41
10001bbb  7c08                 JL 0x10001bc5
10001bbd  80f95a               CMP CL,0x5a
10001bc0  7f03                 JG 0x10001bc5
10001bc2  80c120               ADD CL,0x20
10001bc5  3c76                 CMP AL,0x76
10001bc7  753b                 JNZ 0x10001c04
10001bc9  80f973               CMP CL,0x73
10001bcc  7536                 JNZ 0x10001c04
10001bce  8b442403             MOV EAX,dword ptr [ESP + 0x3]
10001bd2  8b4c2402             MOV ECX,dword ptr [ESP + 0x2]
10001bd6  25ff000000           AND EAX,0xff
10001bdb  81e1ff000000         AND ECX,0xff
10001be1  c1e008               SHL EAX,0x8
10001be4  0bc1                 OR EAX,ECX
10001be6  c1e010               SHL EAX,0x10
10001be9  0d76730000           OR EAX,0x7376
10001bee  3d76733132           CMP EAX,0x32317376
10001bf3  7506                 JNZ 0x10001bfb
10001bf5  33c0                 XOR EAX,EAX
10001bf7  83c408               ADD ESP,0x8
10001bfa  c3                   RET
10001bfb  c1e010               SHL EAX,0x10
10001bfe  0c06                 OR AL,0x6
10001c00  83c408               ADD ESP,0x8
10001c03  c3                   RET
10001c04  b80600ffff           MOV EAX,0xffff0006
10001c09  83c408               ADD ESP,0x8
10001c0c  c3                   RET
; undefined 3 bytes at 10001c0d

; ==== FUNCTION FUN_10001c10 entry=10001c10 sig=undefined4 __cdecl FUN_10001c10(uint * param_1, int param_2)
10001c10  53                   PUSH EBX
10001c11  56                   PUSH ESI
10001c12  57                   PUSH EDI
10001c13  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10001c17  85ff                 TEST EDI,EDI
10001c19  7463                 JZ 0x10001c7e
10001c1b  8b37                 MOV ESI,dword ptr [EDI]
10001c1d  57                   PUSH EDI
10001c1e  56                   PUSH ESI
10001c1f  e81c080000           CALL 0x10002440
10001c24  83c408               ADD ESP,0x8
10001c27  85c0                 TEST EAX,EAX
10001c29  7509                 JNZ 0x10001c34
10001c2b  b80e000000           MOV EAX,0xe
10001c30  5f                   POP EDI
10001c31  5e                   POP ESI
10001c32  5b                   POP EBX
10001c33  c3                   RET
10001c34  8b4628               MOV EAX,dword ptr [ESI + 0x28]
10001c37  85c0                 TEST EAX,EAX
10001c39  7431                 JZ 0x10001c6c
10001c3b  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10001c3f  33ff                 XOR EDI,EDI
10001c41  53                   PUSH EBX
10001c42  56                   PUSH ESI
10001c43  e858010000           CALL 0x10001da0
10001c48  8b86c4000000         MOV EAX,dword ptr [ESI + 0xc4]
10001c4e  83c408               ADD ESP,0x8
10001c51  47                   INC EDI
10001c52  85c0                 TEST EAX,EAX
10001c54  7407                 JZ 0x10001c5d
10001c56  83ff02               CMP EDI,0x2
10001c59  7302                 JNC 0x10001c5d
10001c5b  8bf0                 MOV ESI,EAX
10001c5d  85f6                 TEST ESI,ESI
10001c5f  7405                 JZ 0x10001c66
10001c61  83ff02               CMP EDI,0x2
10001c64  72db                 JC 0x10001c41
10001c66  33c0                 XOR EAX,EAX
10001c68  5f                   POP EDI
10001c69  5e                   POP ESI
10001c6a  5b                   POP EBX
10001c6b  c3                   RET
10001c6c  57                   PUSH EDI
10001c6d  e85ef9ffff           CALL 0x100015d0
10001c72  83c404               ADD ESP,0x4
10001c75  b808000000           MOV EAX,0x8
10001c7a  5f                   POP EDI
10001c7b  5e                   POP ESI
10001c7c  5b                   POP EBX
10001c7d  c3                   RET
10001c7e  5f                   POP EDI
10001c7f  5e                   POP ESI
10001c80  b80b000000           MOV EAX,0xb
10001c85  5b                   POP EBX
10001c86  c3                   RET
; undefined 9 bytes at 10001c87

; ==== FUNCTION FUN_10001c90 entry=10001c90 sig=int __cdecl FUN_10001c90(short * param_1, int param_2, int * param_3)
10001c90  53                   PUSH EBX
10001c91  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
10001c95  55                   PUSH EBP
10001c96  56                   PUSH ESI
10001c97  8b4320               MOV EAX,dword ptr [EBX + 0x20]
10001c9a  57                   PUSH EDI
10001c9b  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10001c9f  85c0                 TEST EAX,EAX
10001ca1  7511                 JNZ 0x10001cb4
10001ca3  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001ca7  8b28                 MOV EBP,dword ptr [EAX]
10001ca9  8d4564               LEA EAX,[EBP + 0x64]
10001cac  894360               MOV dword ptr [EBX + 0x60],EAX
10001caf  894364               MOV dword ptr [EBX + 0x64],EAX
10001cb2  eb1c                 JMP 0x10001cd0
10001cb4  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10001cb8  8d4f30               LEA ECX,[EDI + 0x30]
10001cbb  56                   PUSH ESI
10001cbc  53                   PUSH EBX
10001cbd  51                   PUSH ECX
10001cbe  e87df3ffff           CALL 0x10001040
10001cc3  8b2e                 MOV EBP,dword ptr [ESI]
10001cc5  83c40c               ADD ESP,0xc
10001cc8  85c0                 TEST EAX,EAX
10001cca  0f85c9000000         JNZ 0x10001d99
10001cd0  668b4502             MOV AX,word ptr [EBP + 0x2]
10001cd4  66394756             CMP word ptr [EDI + 0x56],AX
10001cd8  740a                 JZ 0x10001ce4
10001cda  b80c000000           MOV EAX,0xc
10001cdf  5f                   POP EDI
10001ce0  5e                   POP ESI
10001ce1  5d                   POP EBP
10001ce2  5b                   POP EBX
10001ce3  c3                   RET
10001ce4  668903               MOV word ptr [EBX],AX
10001ce7  8b4d20               MOV ECX,dword ptr [EBP + 0x20]
10001cea  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10001ced  83f9ff               CMP ECX,-0x1
10001cf0  740f                 JZ 0x10001d01
10001cf2  c7432401000000       MOV dword ptr [EBX + 0x24],0x1
10001cf9  8b4524               MOV EAX,dword ptr [EBP + 0x24]
10001cfc  034520               ADD EAX,dword ptr [EBP + 0x20]
10001cff  eb07                 JMP 0x10001d08
10001d01  c7432400000000       MOV dword ptr [EBX + 0x24],0x0
10001d08  66833b01             CMP word ptr [EBX],0x1
10001d0c  89434c               MOV dword ptr [EBX + 0x4c],EAX
10001d0f  668b5504             MOV DX,word ptr [EBP + 0x4]
10001d13  8d7544               LEA ESI,[EBP + 0x44]
10001d16  8dbba8000000         LEA EDI,[EBX + 0xa8]
10001d1c  b907000000           MOV ECX,0x7
10001d21  66895302             MOV word ptr [EBX + 0x2],DX
10001d25  f3a5                 MOVSD.REP ES:EDI,ESI
10001d27  753e                 JNZ 0x10001d67
10001d29  8b4b60               MOV ECX,dword ptr [EBX + 0x60]
10001d2c  d1e8                 SHR EAX,0x1
10001d2e  03c1                 ADD EAX,ECX
10001d30  894368               MOV dword ptr [EBX + 0x68],EAX
10001d33  8b4324               MOV EAX,dword ptr [EBX + 0x24]
10001d36  85c0                 TEST EAX,EAX
10001d38  7408                 JZ 0x10001d42
10001d3a  8b4520               MOV EAX,dword ptr [EBP + 0x20]
10001d3d  894354               MOV dword ptr [EBX + 0x54],EAX
10001d40  eb07                 JMP 0x10001d49
10001d42  c7435400000000       MOV dword ptr [EBX + 0x54],0x0
10001d49  8b4d24               MOV ECX,dword ptr [EBP + 0x24]
10001d4c  8d7528               LEA ESI,[EBP + 0x28]
10001d4f  894b58               MOV dword ptr [EBX + 0x58],ECX
10001d52  8d7b70               LEA EDI,[EBX + 0x70]
10001d55  b907000000           MOV ECX,0x7
10001d5a  f3a5                 MOVSD.REP ES:EDI,ESI
10001d5c  8b5530               MOV EDX,dword ptr [EBP + 0x30]
10001d5f  899394000000         MOV dword ptr [EBX + 0x94],EDX
10001d65  eb21                 JMP 0x10001d88
10001d67  8b4b60               MOV ECX,dword ptr [EBX + 0x60]
10001d6a  8d7528               LEA ESI,[EBP + 0x28]
10001d6d  03c8                 ADD ECX,EAX
10001d6f  8d7b70               LEA EDI,[EBX + 0x70]
10001d72  894b68               MOV dword ptr [EBX + 0x68],ECX
10001d75  8b5520               MOV EDX,dword ptr [EBP + 0x20]
10001d78  895354               MOV dword ptr [EBX + 0x54],EDX
10001d7b  8b4524               MOV EAX,dword ptr [EBP + 0x24]
10001d7e  b907000000           MOV ECX,0x7
10001d83  894358               MOV dword ptr [EBX + 0x58],EAX
10001d86  f3a5                 MOVSD.REP ES:EDI,ESI
10001d88  53                   PUSH EBX
10001d89  e802070000           CALL 0x10002490
10001d8e  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10001d92  83c404               ADD ESP,0x4
10001d95  33c0                 XOR EAX,EAX
10001d97  8929                 MOV dword ptr [ECX],EBP
10001d99  5f                   POP EDI
10001d9a  5e                   POP ESI
10001d9b  5d                   POP EBP
10001d9c  5b                   POP EBX
10001d9d  c3                   RET
; undefined 2 bytes at 10001d9e

; ==== FUNCTION FUN_10001da0 entry=10001da0 sig=undefined4 __cdecl FUN_10001da0(short * param_1, int param_2)
10001da0  83ec08               SUB ESP,0x8
10001da3  56                   PUSH ESI
10001da4  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001da8  57                   PUSH EDI
10001da9  668b4602             MOV AX,word ptr [ESI + 0x2]
10001dad  663d2256             CMP AX,0x5622
10001db1  7422                 JZ 0x10001dd5
10001db3  25ffff0000           AND EAX,0xffff
10001db8  89442414             MOV dword ptr [ESP + 0x14],EAX
10001dbc  db442414             FILD dword ptr [ESP + 0x14]
10001dc0  d80d00f10010         FMUL float ptr [0x1000f100]
10001dc6  d81504f10010         FCOM float ptr [0x1000f104]
10001dcc  dfe0                 FNSTSW AX
10001dce  f6c440               TEST AH,0x40
10001dd1  7408                 JZ 0x10001ddb
10001dd3  ddd8                 FSTP ST0
10001dd5  d90508f10010         FLD float ptr [0x1000f108]
10001ddb  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10001dde  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10001de2  85c0                 TEST EAX,EAX
10001de4  7420                 JZ 0x10001e06
10001de6  8b07                 MOV EAX,dword ptr [EDI]
10001de8  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
10001df0  c1f807               SAR EAX,0x7
10001df3  89442408             MOV dword ptr [ESP + 0x8],EAX
10001df7  df6c2408             FILD qword ptr [ESP + 0x8]
10001dfb  d8c9                 FMUL ST1
10001dfd  e8ee3f0000           CALL 0x10005df0
10001e02  ddd8                 FSTP ST0
10001e04  eb0b                 JMP 0x10001e11
10001e06  d80d0cf10010         FMUL float ptr [0x1000f10c]
10001e0c  e8df3f0000           CALL 0x10005df0
10001e11  3d00400000           CMP EAX,0x4000
10001e16  894640               MOV dword ptr [ESI + 0x40],EAX
10001e19  7609                 JBE 0x10001e24
10001e1b  c7464000400000       MOV dword ptr [ESI + 0x40],0x4000
10001e22  eb0e                 JMP 0x10001e32
10001e24  3d80000000           CMP EAX,0x80
10001e29  7307                 JNC 0x10001e32
10001e2b  c7464080000000       MOV dword ptr [ESI + 0x40],0x80
10001e32  668b0e               MOV CX,word ptr [ESI]
10001e35  6683f902             CMP CX,0x2
10001e39  7516                 JNZ 0x10001e51
10001e3b  8b5640               MOV EDX,dword ptr [ESI + 0x40]
10001e3e  b800200000           MOV EAX,0x2000
10001e43  3bd0                 CMP EDX,EAX
10001e45  c7461000000000       MOV dword ptr [ESI + 0x10],0x0
10001e4c  7603                 JBE 0x10001e51
10001e4e  894640               MOV dword ptr [ESI + 0x40],EAX
10001e51  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10001e54  85c0                 TEST EAX,EAX
10001e56  740a                 JZ 0x10001e62
10001e58  33d2                 XOR EDX,EDX
10001e5a  8a5704               MOV DL,byte ptr [EDI + 0x4]
10001e5d  895638               MOV dword ptr [ESI + 0x38],EDX
10001e60  eb07                 JMP 0x10001e69
10001e62  c746387f000000       MOV dword ptr [ESI + 0x38],0x7f
10001e69  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10001e6c  85c0                 TEST EAX,EAX
10001e6e  7407                 JZ 0x10001e77
10001e70  33c0                 XOR EAX,EAX
10001e72  8a4705               MOV AL,byte ptr [EDI + 0x5]
10001e75  eb05                 JMP 0x10001e7c
10001e77  b840000000           MOV EAX,0x40
10001e7c  8b150c810e10         MOV EDX,dword ptr [0x100e810c]
10001e82  85d2                 TEST EDX,EDX
10001e84  740f                 JZ 0x10001e95
10001e86  6683f901             CMP CX,0x1
10001e8a  7509                 JNZ 0x10001e95
10001e8c  b97f000000           MOV ECX,0x7f
10001e91  2bc8                 SUB ECX,EAX
10001e93  8bc1                 MOV EAX,ECX
10001e95  8b5638               MOV EDX,dword ptr [ESI + 0x38]
10001e98  50                   PUSH EAX
10001e99  52                   PUSH EDX
10001e9a  56                   PUSH ESI
10001e9b  e880f3ffff           CALL 0x10001220
10001ea0  83c40c               ADD ESP,0xc
10001ea3  33c0                 XOR EAX,EAX
10001ea5  5f                   POP EDI
10001ea6  5e                   POP ESI
10001ea7  83c408               ADD ESP,0x8
10001eaa  c3                   RET
; undefined 5 bytes at 10001eab

; ==== FUNCTION FUN_10001eb0 entry=10001eb0 sig=undefined4 __cdecl FUN_10001eb0(uint * param_1)
10001eb0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001eb4  56                   PUSH ESI
10001eb5  85c0                 TEST EAX,EAX
10001eb7  7422                 JZ 0x10001edb
10001eb9  8b30                 MOV ESI,dword ptr [EAX]
10001ebb  50                   PUSH EAX
10001ebc  56                   PUSH ESI
10001ebd  e87e050000           CALL 0x10002440
10001ec2  83c408               ADD ESP,0x8
10001ec5  85c0                 TEST EAX,EAX
10001ec7  7507                 JNZ 0x10001ed0
10001ec9  b80e000000           MOV EAX,0xe
10001ece  5e                   POP ESI
10001ecf  c3                   RET
10001ed0  c7461c01000000       MOV dword ptr [ESI + 0x1c],0x1
10001ed7  33c0                 XOR EAX,EAX
10001ed9  5e                   POP ESI
10001eda  c3                   RET
10001edb  b80b000000           MOV EAX,0xb
10001ee0  5e                   POP ESI
10001ee1  c3                   RET
; undefined 14 bytes at 10001ee2

; ==== FUNCTION FUN_10001ef0 entry=10001ef0 sig=undefined4 __cdecl FUN_10001ef0(uint * param_1)
10001ef0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001ef4  56                   PUSH ESI
10001ef5  85c0                 TEST EAX,EAX
10001ef7  7422                 JZ 0x10001f1b
10001ef9  8b30                 MOV ESI,dword ptr [EAX]
10001efb  50                   PUSH EAX
10001efc  56                   PUSH ESI
10001efd  e83e050000           CALL 0x10002440
10001f02  83c408               ADD ESP,0x8
10001f05  85c0                 TEST EAX,EAX
10001f07  7507                 JNZ 0x10001f10
10001f09  b80e000000           MOV EAX,0xe
10001f0e  5e                   POP ESI
10001f0f  c3                   RET
10001f10  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
10001f17  33c0                 XOR EAX,EAX
10001f19  5e                   POP ESI
10001f1a  c3                   RET
10001f1b  b80b000000           MOV EAX,0xb
10001f20  5e                   POP ESI
10001f21  c3                   RET
; undefined 14 bytes at 10001f22

; ==== FUNCTION FUN_10001f30 entry=10001f30 sig=undefined4 __cdecl FUN_10001f30(int * param_1)
10001f30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001f34  85c0                 TEST EAX,EAX
10001f36  7418                 JZ 0x10001f50
10001f38  8b08                 MOV ECX,dword ptr [EAX]
10001f3a  8b5128               MOV EDX,dword ptr [ECX + 0x28]
10001f3d  85d2                 TEST EDX,EDX
10001f3f  7406                 JZ 0x10001f47
10001f41  b801000000           MOV EAX,0x1
10001f46  c3                   RET
10001f47  50                   PUSH EAX
10001f48  e883f6ffff           CALL 0x100015d0
10001f4d  83c404               ADD ESP,0x4
10001f50  33c0                 XOR EAX,EAX
10001f52  c3                   RET
; undefined 13 bytes at 10001f53

; ==== FUNCTION FUN_10001f60 entry=10001f60 sig=undefined4 __cdecl FUN_10001f60(uint * param_1)
10001f60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001f64  56                   PUSH ESI
10001f65  85c0                 TEST EAX,EAX
10001f67  7429                 JZ 0x10001f92
10001f69  8b30                 MOV ESI,dword ptr [EAX]
10001f6b  50                   PUSH EAX
10001f6c  56                   PUSH ESI
10001f6d  e8ce040000           CALL 0x10002440
10001f72  83c408               ADD ESP,0x8
10001f75  85c0                 TEST EAX,EAX
10001f77  7507                 JNZ 0x10001f80
10001f79  b80e000000           MOV EAX,0xe
10001f7e  5e                   POP ESI
10001f7f  c3                   RET
10001f80  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10001f87  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10001f8e  33c0                 XOR EAX,EAX
10001f90  5e                   POP ESI
10001f91  c3                   RET
10001f92  b80b000000           MOV EAX,0xb
10001f97  5e                   POP ESI
10001f98  c3                   RET
; undefined 7 bytes at 10001f99

; ==== FUNCTION FUN_10001fa0 entry=10001fa0 sig=undefined4 __cdecl FUN_10001fa0(undefined2 * param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
10001fa0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001fa4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001fa8  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001fac  56                   PUSH ESI
10001fad  894804               MOV dword ptr [EAX + 0x4],ECX
10001fb0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001fb4  895008               MOV dword ptr [EAX + 0x8],EDX
10001fb7  33d2                 XOR EDX,EDX
10001fb9  895034               MOV dword ptr [EAX + 0x34],EDX
10001fbc  89501c               MOV dword ptr [EAX + 0x1c],EDX
10001fbf  8b7128               MOV ESI,dword ptr [ECX + 0x28]
10001fc2  897020               MOV dword ptr [EAX + 0x20],ESI
10001fc5  8b712c               MOV ESI,dword ptr [ECX + 0x2c]
10001fc8  897024               MOV dword ptr [EAX + 0x24],ESI
10001fcb  8b7114               MOV ESI,dword ptr [ECX + 0x14]
10001fce  897014               MOV dword ptr [EAX + 0x14],ESI
10001fd1  8b711c               MOV ESI,dword ptr [ECX + 0x1c]
10001fd4  897010               MOV dword ptr [EAX + 0x10],ESI
10001fd7  8b7118               MOV ESI,dword ptr [ECX + 0x18]
10001fda  8990dc000000         MOV dword ptr [EAX + 0xdc],EDX
10001fe0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001fe4  89700c               MOV dword ptr [EAX + 0xc],ESI
10001fe7  c7402801000000       MOV dword ptr [EAX + 0x28],0x1
10001fee  8990d4000000         MOV dword ptr [EAX + 0xd4],EDX
10001ff4  c7406cffffffff       MOV dword ptr [EAX + 0x6c],0xffffffff
10001ffb  668b5156             MOV DX,word ptr [ECX + 0x56]
10001fff  8988d0000000         MOV dword ptr [EAX + 0xd0],ECX
10002005  668910               MOV word ptr [EAX],DX
10002008  33d2                 XOR EDX,EDX
1000200a  8a510c               MOV DL,byte ptr [ECX + 0xc]
1000200d  5e                   POP ESI
1000200e  895018               MOV dword ptr [EAX + 0x18],EDX
10002011  33c0                 XOR EAX,EAX
10002013  c3                   RET
; undefined 12 bytes at 10002014

; ==== FUNCTION FUN_10002020 entry=10002020 sig=undefined4 __cdecl FUN_10002020(undefined4 * param_1)
10002020  a1304d0210           MOV EAX,[0x10024d30]
10002025  ba01000000           MOV EDX,0x1
1000202a  3bc2                 CMP EAX,EDX
1000202c  56                   PUSH ESI
1000202d  7336                 JNC 0x10002065
1000202f  33c9                 XOR ECX,ECX
10002031  b858650e10           MOV EAX,0x100e6558
10002036  891530660e10         MOV dword ptr [0x100e6630],EDX
1000203c  3d3c660e10           CMP EAX,0x100e663c
10002041  7314                 JNC 0x10002057
10002043  8b7060               MOV ESI,dword ptr [EAX + 0x60]
10002046  85f6                 TEST ESI,ESI
10002048  7504                 JNZ 0x1000204e
1000204a  8bca                 MOV ECX,EDX
1000204c  eb05                 JMP 0x10002053
1000204e  05e4000000           ADD EAX,0xe4
10002053  85c9                 TEST ECX,ECX
10002055  74e5                 JZ 0x1000203c
10002057  85c9                 TEST ECX,ECX
10002059  740a                 JZ 0x10002065
1000205b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000205f  8901                 MOV dword ptr [ECX],EAX
10002061  33c0                 XOR EAX,EAX
10002063  5e                   POP ESI
10002064  c3                   RET
10002065  b809000000           MOV EAX,0x9
1000206a  5e                   POP ESI
1000206b  c3                   RET
; undefined 4 bytes at 1000206c

; ==== FUNCTION FUN_10002070 entry=10002070 sig=undefined4 __cdecl FUN_10002070(int param_1, int param_2)
10002070  83ec08               SUB ESP,0x8
10002073  53                   PUSH EBX
10002074  55                   PUSH EBP
10002075  56                   PUSH ESI
10002076  57                   PUSH EDI
10002077  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000207b  85ff                 TEST EDI,EDI
1000207d  0f84cc000000         JZ 0x1000214f
10002083  8b742420             MOV ESI,dword ptr [ESP + 0x20]
10002087  85f6                 TEST ESI,ESI
10002089  0f84c0000000         JZ 0x1000214f
1000208f  8b4750               MOV EAX,dword ptr [EDI + 0x50]
10002092  668b6e02             MOV BP,word ptr [ESI + 0x2]
10002096  894650               MOV dword ptr [ESI + 0x50],EAX
10002099  8b4f38               MOV ECX,dword ptr [EDI + 0x38]
1000209c  894e38               MOV dword ptr [ESI + 0x38],ECX
1000209f  8b573c               MOV EDX,dword ptr [EDI + 0x3c]
100020a2  89563c               MOV dword ptr [ESI + 0x3c],EDX
100020a5  8b87d4000000         MOV EAX,dword ptr [EDI + 0xd4]
100020ab  8986d4000000         MOV dword ptr [ESI + 0xd4],EAX
100020b1  c786d800000001000000 MOV dword ptr [ESI + 0xd8],0x1
100020bb  668b5f02             MOV BX,word ptr [EDI + 0x2]
100020bf  8b4f40               MOV ECX,dword ptr [EDI + 0x40]
100020c2  663bdd               CMP BX,BP
100020c5  7505                 JNZ 0x100020cc
100020c7  894e40               MOV dword ptr [ESI + 0x40],ECX
100020ca  eb4b                 JMP 0x10002117
100020cc  8d0449               LEA EAX,[ECX + ECX*0x2]
100020cf  81e3ffff0000         AND EBX,0xffff
100020d5  c1e004               SHL EAX,0x4
100020d8  03c1                 ADD EAX,ECX
100020da  33d2                 XOR EDX,EDX
100020dc  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
100020e4  81e5ffff0000         AND EBP,0xffff
100020ea  8d0480               LEA EAX,[EAX + EAX*0x4]
100020ed  896c241c             MOV dword ptr [ESP + 0x1c],EBP
100020f1  8d0480               LEA EAX,[EAX + EAX*0x4]
100020f4  8d04c0               LEA EAX,[EAX + EAX*0x8]
100020f7  d1e0                 SHL EAX,0x1
100020f9  f7f3                 DIV EBX
100020fb  89442410             MOV dword ptr [ESP + 0x10],EAX
100020ff  df6c2410             FILD qword ptr [ESP + 0x10]
10002103  db44241c             FILD dword ptr [ESP + 0x1c]
10002107  d80d00f10010         FMUL float ptr [0x1000f100]
1000210d  dec9                 FMULP
1000210f  e8dc3c0000           CALL 0x10005df0
10002114  894640               MOV dword ptr [ESI + 0x40],EAX
10002117  8b472c               MOV EAX,dword ptr [EDI + 0x2c]
1000211a  85c0                 TEST EAX,EAX
1000211c  7416                 JZ 0x10002134
1000211e  8b5748               MOV EDX,dword ptr [EDI + 0x48]
10002121  895648               MOV dword ptr [ESI + 0x48],EDX
10002124  8b4744               MOV EAX,dword ptr [EDI + 0x44]
10002127  894644               MOV dword ptr [ESI + 0x44],EAX
1000212a  33c0                 XOR EAX,EAX
1000212c  5f                   POP EDI
1000212d  5e                   POP ESI
1000212e  5d                   POP EBP
1000212f  5b                   POP EBX
10002130  83c408               ADD ESP,0x8
10002133  c3                   RET
10002134  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
10002137  8b5638               MOV EDX,dword ptr [ESI + 0x38]
1000213a  51                   PUSH ECX
1000213b  52                   PUSH EDX
1000213c  56                   PUSH ESI
1000213d  e8def0ffff           CALL 0x10001220
10002142  83c40c               ADD ESP,0xc
10002145  33c0                 XOR EAX,EAX
10002147  5f                   POP EDI
10002148  5e                   POP ESI
10002149  5d                   POP EBP
1000214a  5b                   POP EBX
1000214b  83c408               ADD ESP,0x8
1000214e  c3                   RET
1000214f  5f                   POP EDI
10002150  5e                   POP ESI
10002151  5d                   POP EBP
10002152  b801000000           MOV EAX,0x1
10002157  5b                   POP EBX
10002158  83c408               ADD ESP,0x8
1000215b  c3                   RET
; undefined 4 bytes at 1000215c

; ==== FUNCTION FUN_10002160 entry=10002160 sig=int __cdecl FUN_10002160(uint * param_1, int param_2)
10002160  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002164  56                   PUSH ESI
10002165  85c0                 TEST EAX,EAX
10002167  57                   PUSH EDI
10002168  7476                 JZ 0x100021e0
1000216a  8b30                 MOV ESI,dword ptr [EAX]
1000216c  50                   PUSH EAX
1000216d  56                   PUSH ESI
1000216e  e8cd020000           CALL 0x10002440
10002173  83c408               ADD ESP,0x8
10002176  85c0                 TEST EAX,EAX
10002178  7508                 JNZ 0x10002182
1000217a  b80e000000           MOV EAX,0xe
1000217f  5f                   POP EDI
10002180  5e                   POP ESI
10002181  c3                   RET
10002182  8b86c4000000         MOV EAX,dword ptr [ESI + 0xc4]
10002188  85c0                 TEST EAX,EAX
1000218a  7406                 JZ 0x10002192
1000218c  8944240c             MOV dword ptr [ESP + 0xc],EAX
10002190  eb1b                 JMP 0x100021ad
10002192  8d44240c             LEA EAX,[ESP + 0xc]
10002196  50                   PUSH EAX
10002197  e884feffff           CALL 0x10002020
1000219c  83c404               ADD ESP,0x4
1000219f  85c0                 TEST EAX,EAX
100021a1  7542                 JNZ 0x100021e5
100021a3  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100021a7  898ec4000000         MOV dword ptr [ESI + 0xc4],ECX
100021ad  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
100021b1  b939000000           MOV ECX,0x39
100021b6  33c0                 XOR EAX,EAX
100021b8  f3ab                 STOSD.REP ES:EDI
100021ba  8b5608               MOV EDX,dword ptr [ESI + 0x8]
100021bd  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100021c0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100021c4  52                   PUSH EDX
100021c5  8b96d4000000         MOV EDX,dword ptr [ESI + 0xd4]
100021cb  50                   PUSH EAX
100021cc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100021d0  51                   PUSH ECX
100021d1  52                   PUSH EDX
100021d2  50                   PUSH EAX
100021d3  e8c8fdffff           CALL 0x10001fa0
100021d8  83c414               ADD ESP,0x14
100021db  33c0                 XOR EAX,EAX
100021dd  5f                   POP EDI
100021de  5e                   POP ESI
100021df  c3                   RET
100021e0  b80b000000           MOV EAX,0xb
100021e5  5f                   POP EDI
100021e6  5e                   POP ESI
100021e7  c3                   RET
; undefined 8 bytes at 100021e8

; ==== FUNCTION FUN_100021f0 entry=100021f0 sig=undefined4 __cdecl FUN_100021f0(uint * param_1, int param_2, int param_3)
100021f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100021f4  56                   PUSH ESI
100021f5  85c0                 TEST EAX,EAX
100021f7  57                   PUSH EDI
100021f8  0f8495000000         JZ 0x10002293
100021fe  8b30                 MOV ESI,dword ptr [EAX]
10002200  50                   PUSH EAX
10002201  56                   PUSH ESI
10002202  e839020000           CALL 0x10002440
10002207  83c408               ADD ESP,0x8
1000220a  85c0                 TEST EAX,EAX
1000220c  7508                 JNZ 0x10002216
1000220e  b80e000000           MOV EAX,0xe
10002213  5f                   POP EDI
10002214  5e                   POP ESI
10002215  c3                   RET
10002216  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000221a  c7462c01000000       MOV dword ptr [ESI + 0x2c],0x1
10002221  50                   PUSH EAX
10002222  56                   PUSH ESI
10002223  e8c8f0ffff           CALL 0x100012f0
10002228  8b86c4000000         MOV EAX,dword ptr [ESI + 0xc4]
1000222e  83c408               ADD ESP,0x8
10002231  85c0                 TEST EAX,EAX
10002233  c7463000000000       MOV dword ptr [ESI + 0x30],0x0
1000223a  740c                 JZ 0x10002248
1000223c  c780c400000008640e10 MOV dword ptr [EAX + 0xc4],0x100e6408
10002246  eb0a                 JMP 0x10002252
10002248  c786c400000008640e10 MOV dword ptr [ESI + 0xc4],0x100e6408
10002252  b939000000           MOV ECX,0x39
10002257  33c0                 XOR EAX,EAX
10002259  bf08640e10           MOV EDI,0x100e6408
1000225e  f3ab                 STOSD.REP ES:EDI
10002260  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002264  c705e0640e1001000000 MOV dword ptr [0x100e64e0],0x1
1000226e  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
10002271  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002274  51                   PUSH ECX
10002275  8b8ed4000000         MOV ECX,dword ptr [ESI + 0xd4]
1000227b  52                   PUSH EDX
1000227c  50                   PUSH EAX
1000227d  51                   PUSH ECX
1000227e  6808640e10           PUSH 0x100e6408
10002283  e818fdffff           CALL 0x10001fa0
10002288  83c414               ADD ESP,0x14
1000228b  b801000000           MOV EAX,0x1
10002290  5f                   POP EDI
10002291  5e                   POP ESI
10002292  c3                   RET
10002293  5f                   POP EDI
10002294  33c0                 XOR EAX,EAX
10002296  5e                   POP ESI
10002297  c3                   RET
; undefined 8 bytes at 10002298

; ==== FUNCTION FUN_100022a0 entry=100022a0 sig=undefined4 __cdecl FUN_100022a0(uint * param_1, int * param_2)
100022a0  56                   PUSH ESI
100022a1  57                   PUSH EDI
100022a2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100022a6  85ff                 TEST EDI,EDI
100022a8  7508                 JNZ 0x100022b2
100022aa  b801000000           MOV EAX,0x1
100022af  5f                   POP EDI
100022b0  5e                   POP ESI
100022b1  c3                   RET
100022b2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100022b6  85c0                 TEST EAX,EAX
100022b8  7438                 JZ 0x100022f2
100022ba  8b30                 MOV ESI,dword ptr [EAX]
100022bc  50                   PUSH EAX
100022bd  56                   PUSH ESI
100022be  e87d010000           CALL 0x10002440
100022c3  83c408               ADD ESP,0x8
100022c6  85c0                 TEST EAX,EAX
100022c8  7508                 JNZ 0x100022d2
100022ca  b80e000000           MOV EAX,0xe
100022cf  5f                   POP EDI
100022d0  5e                   POP ESI
100022d1  c3                   RET
100022d2  8b4624               MOV EAX,dword ptr [ESI + 0x24]
100022d5  85c0                 TEST EAX,EAX
100022d7  750a                 JNZ 0x100022e3
100022d9  8b464c               MOV EAX,dword ptr [ESI + 0x4c]
100022dc  8907                 MOV dword ptr [EDI],EAX
100022de  33c0                 XOR EAX,EAX
100022e0  5f                   POP EDI
100022e1  5e                   POP ESI
100022e2  c3                   RET
100022e3  8b4e54               MOV ECX,dword ptr [ESI + 0x54]
100022e6  8b4658               MOV EAX,dword ptr [ESI + 0x58]
100022e9  03c8                 ADD ECX,EAX
100022eb  33c0                 XOR EAX,EAX
100022ed  890f                 MOV dword ptr [EDI],ECX
100022ef  5f                   POP EDI
100022f0  5e                   POP ESI
100022f1  c3                   RET
100022f2  5f                   POP EDI
100022f3  b80b000000           MOV EAX,0xb
100022f8  5e                   POP ESI
100022f9  c3                   RET
; undefined 6 bytes at 100022fa

; ==== FUNCTION FUN_10002300 entry=10002300 sig=undefined4 __cdecl FUN_10002300(uint * param_1, double * param_2, int param_3)
10002300  83ec08               SUB ESP,0x8
10002303  53                   PUSH EBX
10002304  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10002308  55                   PUSH EBP
10002309  33ed                 XOR EBP,EBP
1000230b  56                   PUSH ESI
1000230c  57                   PUSH EDI
1000230d  3bdd                 CMP EBX,EBP
1000230f  bf0b000000           MOV EDI,0xb
10002314  750f                 JNZ 0x10002325
10002316  bf01000000           MOV EDI,0x1
1000231b  8bc7                 MOV EAX,EDI
1000231d  5f                   POP EDI
1000231e  5e                   POP ESI
1000231f  5d                   POP EBP
10002320  5b                   POP EBX
10002321  83c408               ADD ESP,0x8
10002324  c3                   RET
10002325  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002329  3bc5                 CMP EAX,EBP
1000232b  0f84fe000000         JZ 0x1000242f
10002331  8b30                 MOV ESI,dword ptr [EAX]
10002333  50                   PUSH EAX
10002334  56                   PUSH ESI
10002335  e806010000           CALL 0x10002440
1000233a  83c408               ADD ESP,0x8
1000233d  85c0                 TEST EAX,EAX
1000233f  0f84ea000000         JZ 0x1000242f
10002345  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
10002348  8b465c               MOV EAX,dword ptr [ESI + 0x5c]
1000234b  3bcd                 CMP ECX,EBP
1000234d  7419                 JZ 0x10002368
1000234f  8b4e54               MOV ECX,dword ptr [ESI + 0x54]
10002352  8b7e58               MOV EDI,dword ptr [ESI + 0x58]
10002355  8d140f               LEA EDX,[EDI + ECX*0x1]
10002358  3bc2                 CMP EAX,EDX
1000235a  7615                 JBE 0x10002371
1000235c  2bc1                 SUB EAX,ECX
1000235e  33d2                 XOR EDX,EDX
10002360  f7f7                 DIV EDI
10002362  03d1                 ADD EDX,ECX
10002364  8bc2                 MOV EAX,EDX
10002366  eb09                 JMP 0x10002371
10002368  8b4e4c               MOV ECX,dword ptr [ESI + 0x4c]
1000236b  3bc1                 CMP EAX,ECX
1000236d  7602                 JBE 0x10002371
1000236f  8bc1                 MOV EAX,ECX
10002371  396e20               CMP dword ptr [ESI + 0x20],EBP
10002374  7526                 JNZ 0x1000239c
10002376  33c9                 XOR ECX,ECX
10002378  89442410             MOV dword ptr [ESP + 0x10],EAX
1000237c  668b4e02             MOV CX,word ptr [ESI + 0x2]
10002380  896c2414             MOV dword ptr [ESP + 0x14],EBP
10002384  df6c2410             FILD qword ptr [ESP + 0x10]
10002388  894c2420             MOV dword ptr [ESP + 0x20],ECX
1000238c  db442420             FILD dword ptr [ESP + 0x20]
10002390  def9                 FDIVP
10002392  dc2510f10010         FSUB double ptr [0x1000f110]
10002398  dd1b                 FSTP double ptr [EBX]
1000239a  eb78                 JMP 0x10002414
1000239c  396e28               CMP dword ptr [ESI + 0x28],EBP
1000239f  7434                 JZ 0x100023d5
100023a1  33c9                 XOR ECX,ECX
100023a3  668b4e02             MOV CX,word ptr [ESI + 0x2]
100023a7  894c2420             MOV dword ptr [ESP + 0x20],ECX
100023ab  8d1409               LEA EDX,[ECX + ECX*0x1]
100023ae  3bc2                 CMP EAX,EDX
100023b0  761e                 JBE 0x100023d0
100023b2  db442420             FILD dword ptr [ESP + 0x20]
100023b6  89442410             MOV dword ptr [ESP + 0x10],EAX
100023ba  896c2414             MOV dword ptr [ESP + 0x14],EBP
100023be  df6c2410             FILD qword ptr [ESP + 0x10]
100023c2  dc2518f10010         FSUB double ptr [0x1000f118]
100023c8  d9c9                 FXCH
100023ca  def9                 FDIVP
100023cc  dd1b                 FSTP double ptr [EBX]
100023ce  eb05                 JMP 0x100023d5
100023d0  892b                 MOV dword ptr [EBX],EBP
100023d2  896b04               MOV dword ptr [EBX + 0x4],EBP
100023d5  39aedc000000         CMP dword ptr [ESI + 0xdc],EBP
100023db  7437                 JZ 0x10002414
100023dd  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100023e1  8bbee0000000         MOV EDI,dword ptr [ESI + 0xe0]
100023e7  2bcf                 SUB ECX,EDI
100023e9  33d2                 XOR EDX,EDX
100023eb  668b5602             MOV DX,word ptr [ESI + 0x2]
100023ef  894c2410             MOV dword ptr [ESP + 0x10],ECX
100023f3  896c2414             MOV dword ptr [ESP + 0x14],EBP
100023f7  89542420             MOV dword ptr [ESP + 0x20],EDX
100023fb  df6c2410             FILD qword ptr [ESP + 0x10]
100023ff  db442420             FILD dword ptr [ESP + 0x20]
10002403  81f9e8440000         CMP ECX,0x44e8
10002409  def9                 FDIVP
1000240b  dc03                 FADD double ptr [EBX]
1000240d  dd1b                 FSTP double ptr [EBX]
1000240f  7203                 JC 0x10002414
10002411  896e28               MOV dword ptr [ESI + 0x28],EBP
10002414  3b464c               CMP EAX,dword ptr [ESI + 0x4c]
10002417  7514                 JNZ 0x1000242d
10002419  396e28               CMP dword ptr [ESI + 0x28],EBP
1000241c  750f                 JNZ 0x1000242d
1000241e  bf0f000000           MOV EDI,0xf
10002423  8bc7                 MOV EAX,EDI
10002425  5f                   POP EDI
10002426  5e                   POP ESI
10002427  5d                   POP EBP
10002428  5b                   POP EBX
10002429  83c408               ADD ESP,0x8
1000242c  c3                   RET
1000242d  33ff                 XOR EDI,EDI
1000242f  8bc7                 MOV EAX,EDI
10002431  5f                   POP EDI
10002432  5e                   POP ESI
10002433  5d                   POP EBP
10002434  5b                   POP EBX
10002435  83c408               ADD ESP,0x8
10002438  c3                   RET
; undefined 7 bytes at 10002439

; ==== FUNCTION FUN_10002440 entry=10002440 sig=int __cdecl FUN_10002440(uint param_1, int param_2)
10002440  56                   PUSH ESI
10002441  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002445  33c9                 XOR ECX,ECX
10002447  81fe40660e10         CMP ESI,0x100e6640
1000244d  57                   PUSH EDI
1000244e  7221                 JC 0x10002471
10002450  81fef8800e10         CMP ESI,0x100e80f8
10002456  7719                 JA 0x10002471
10002458  8bc6                 MOV EAX,ESI
1000245a  33d2                 XOR EDX,EDX
1000245c  2d40660e10           SUB EAX,0x100e6640
10002461  bfe4000000           MOV EDI,0xe4
10002466  f7f7                 DIV EDI
10002468  85d2                 TEST EDX,EDX
1000246a  7505                 JNZ 0x10002471
1000246c  b901000000           MOV ECX,0x1
10002471  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002475  85c0                 TEST EAX,EAX
10002477  740e                 JZ 0x10002487
10002479  85c9                 TEST ECX,ECX
1000247b  740a                 JZ 0x10002487
1000247d  3b86d4000000         CMP EAX,dword ptr [ESI + 0xd4]
10002483  7402                 JZ 0x10002487
10002485  33c9                 XOR ECX,ECX
10002487  5f                   POP EDI
10002488  8bc1                 MOV EAX,ECX
1000248a  5e                   POP ESI
1000248b  c3                   RET
; undefined 4 bytes at 1000248c

; ==== FUNCTION FUN_10002490 entry=10002490 sig=undefined __cdecl FUN_10002490(int param_1)
10002490  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002494  56                   PUSH ESI
10002495  57                   PUSH EDI
10002496  b907000000           MOV ECX,0x7
1000249b  66833801             CMP word ptr [EAX],0x1
1000249f  8d7070               LEA ESI,[EAX + 0x70]
100024a2  8db88c000000         LEA EDI,[EAX + 0x8c]
100024a8  f3a5                 MOVSD.REP ES:EDI,ESI
100024aa  5f                   POP EDI
100024ab  5e                   POP ESI
100024ac  c3                   RET
; undefined 3 bytes at 100024ad

; ==== FUNCTION FUN_100024b0 entry=100024b0 sig=int __cdecl FUN_100024b0(int param_1, int param_2)
100024b0  56                   PUSH ESI
100024b1  57                   PUSH EDI
100024b2  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
100024b6  85ff                 TEST EDI,EDI
100024b8  0f8481000000         JZ 0x1000253f
100024be  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100024c2  85f6                 TEST ESI,ESI
100024c4  7479                 JZ 0x1000253f
100024c6  8b4614               MOV EAX,dword ptr [ESI + 0x14]
100024c9  50                   PUSH EAX
100024ca  e8c1f6ffff           CALL 0x10001b90
100024cf  83c404               ADD ESP,0x4
100024d2  85c0                 TEST EAX,EAX
100024d4  756e                 JNZ 0x10002544
100024d6  668b4e02             MOV CX,word ptr [ESI + 0x2]
100024da  b801000000           MOV EAX,0x1
100024df  66894f42             MOV word ptr [EDI + 0x42],CX
100024e3  66394602             CMP word ptr [ESI + 0x2],AX
100024e7  750a                 JNZ 0x100024f3
100024e9  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
100024ec  d1e2                 SHL EDX,0x1
100024ee  89570c               MOV dword ptr [EDI + 0xc],EDX
100024f1  eb09                 JMP 0x100024fc
100024f3  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
100024f6  c1e102               SHL ECX,0x2
100024f9  894f0c               MOV dword ptr [EDI + 0xc],ECX
100024fc  837e20ff             CMP dword ptr [ESI + 0x20],-0x1
10002500  742a                 JZ 0x1000252c
10002502  33d2                 XOR EDX,EDX
10002504  894730               MOV dword ptr [EDI + 0x30],EAX
10002507  668b5602             MOV DX,word ptr [ESI + 0x2]
1000250b  8b4620               MOV EAX,dword ptr [ESI + 0x20]
1000250e  0fafc2               IMUL EAX,EDX
10002511  d1e0                 SHL EAX,0x1
10002513  33c9                 XOR ECX,ECX
10002515  894734               MOV dword ptr [EDI + 0x34],EAX
10002518  668b4e02             MOV CX,word ptr [ESI + 0x2]
1000251c  8b5624               MOV EDX,dword ptr [ESI + 0x24]
1000251f  0fafd1               IMUL EDX,ECX
10002522  d1e2                 SHL EDX,0x1
10002524  895738               MOV dword ptr [EDI + 0x38],EDX
10002527  33c0                 XOR EAX,EAX
10002529  5f                   POP EDI
1000252a  5e                   POP ESI
1000252b  c3                   RET
1000252c  c7473000000000       MOV dword ptr [EDI + 0x30],0x0
10002533  c7473400000000       MOV dword ptr [EDI + 0x34],0x0
1000253a  33c0                 XOR EAX,EAX
1000253c  5f                   POP EDI
1000253d  5e                   POP ESI
1000253e  c3                   RET
1000253f  b801000000           MOV EAX,0x1
10002544  5f                   POP EDI
10002545  5e                   POP ESI
10002546  c3                   RET
; undefined 9 bytes at 10002547

; ==== FUNCTION FUN_10002550 entry=10002550 sig=int __cdecl FUN_10002550(undefined8 * param_1)
10002550  83ec20               SUB ESP,0x20
10002553  53                   PUSH EBX
10002554  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
10002558  55                   PUSH EBP
10002559  56                   PUSH ESI
1000255a  8b4314               MOV EAX,dword ptr [EBX + 0x14]
1000255d  57                   PUSH EDI
1000255e  50                   PUSH EAX
1000255f  e82cf6ffff           CALL 0x10001b90
10002564  8be8                 MOV EBP,EAX
10002566  83c404               ADD ESP,0x4
10002569  85ed                 TEST EBP,EBP
1000256b  0f85b2000000         JNZ 0x10002623
10002571  66837b0201           CMP word ptr [EBX + 0x2],0x1
10002576  8d7328               LEA ESI,[EBX + 0x28]
10002579  b907000000           MOV ECX,0x7
1000257e  8d7c2414             LEA EDI,[ESP + 0x14]
10002582  f3a5                 MOVSD.REP ES:EDI,ESI
10002584  753d                 JNZ 0x100025c3
10002586  8b4b1c               MOV ECX,dword ptr [EBX + 0x1c]
10002589  c1e102               SHL ECX,0x2
1000258c  51                   PUSH ECX
1000258d  e87e100000           CALL 0x10003610
10002592  8bf0                 MOV ESI,EAX
10002594  85f6                 TEST ESI,ESI
10002596  89742434             MOV dword ptr [ESP + 0x34],ESI
1000259a  7464                 JZ 0x10002600
1000259c  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
1000259f  8d542414             LEA EDX,[ESP + 0x14]
100025a3  52                   PUSH EDX
100025a4  8d4c2438             LEA ECX,[ESP + 0x38]
100025a8  8d542414             LEA EDX,[ESP + 0x14]
100025ac  51                   PUSH ECX
100025ad  83c364               ADD EBX,0x64
100025b0  52                   PUSH EDX
100025b1  50                   PUSH EAX
100025b2  8d3c86               LEA EDI,[ESI + EAX*0x4]
100025b5  895c2420             MOV dword ptr [ESP + 0x20],EBX
100025b9  e872320000           CALL 0x10005830
100025be  83c410               ADD ESP,0x10
100025c1  eb46                 JMP 0x10002609
100025c3  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
100025c6  c1e003               SHL EAX,0x3
100025c9  50                   PUSH EAX
100025ca  e841100000           CALL 0x10003610
100025cf  8bf0                 MOV ESI,EAX
100025d1  85f6                 TEST ESI,ESI
100025d3  89742434             MOV dword ptr [ESP + 0x34],ESI
100025d7  7427                 JZ 0x10002600
100025d9  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
100025dc  8d4c2414             LEA ECX,[ESP + 0x14]
100025e0  51                   PUSH ECX
100025e1  8d542438             LEA EDX,[ESP + 0x38]
100025e5  8d4c2414             LEA ECX,[ESP + 0x14]
100025e9  52                   PUSH EDX
100025ea  83c364               ADD EBX,0x64
100025ed  51                   PUSH ECX
100025ee  50                   PUSH EAX
100025ef  8d3cc6               LEA EDI,[ESI + EAX*0x8]
100025f2  895c2420             MOV dword ptr [ESP + 0x20],EBX
100025f6  e8fd330000           CALL 0x100059f8
100025fb  83c410               ADD ESP,0x10
100025fe  eb09                 JMP 0x10002609
10002600  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10002604  bd11000000           MOV EBP,0x11
10002609  83fd11               CMP EBP,0x11
1000260c  7415                 JZ 0x10002623
1000260e  8d542438             LEA EDX,[ESP + 0x38]
10002612  52                   PUSH EDX
10002613  57                   PUSH EDI
10002614  56                   PUSH ESI
10002615  e8662d0000           CALL 0x10005380
1000261a  83c40c               ADD ESP,0xc
1000261d  56                   PUSH ESI
1000261e  e80d100000           CALL 0x10003630
10002623  5f                   POP EDI
10002624  8bc5                 MOV EAX,EBP
10002626  5e                   POP ESI
10002627  5d                   POP EBP
10002628  5b                   POP EBX
10002629  83c420               ADD ESP,0x20
1000262c  c3                   RET
; undefined 3 bytes at 1000262d

; ==== FUNCTION FUN_10002630 entry=10002630 sig=undefined __cdecl FUN_10002630(undefined4 * param_1, undefined4 * param_2, undefined4 param_3)
10002630  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10002634  53                   PUSH EBX
10002635  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002639  55                   PUSH EBP
1000263a  8b02                 MOV EAX,dword ptr [EDX]
1000263c  56                   PUSH ESI
1000263d  8903                 MOV dword ptr [EBX],EAX
1000263f  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002642  894b04               MOV dword ptr [EBX + 0x4],ECX
10002645  8b4208               MOV EAX,dword ptr [EDX + 0x8]
10002648  894308               MOV dword ptr [EBX + 0x8],EAX
1000264b  8a4a14               MOV CL,byte ptr [EDX + 0x14]
1000264e  884b0c               MOV byte ptr [EBX + 0xc],CL
10002651  c7431001000000       MOV dword ptr [EBX + 0x10],0x1
10002658  c7435804000000       MOV dword ptr [EBX + 0x58],0x4
1000265f  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002662  894314               MOV dword ptr [EBX + 0x14],EAX
10002665  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
10002668  894b18               MOV dword ptr [EBX + 0x18],ECX
1000266b  8b4220               MOV EAX,dword ptr [EDX + 0x20]
1000266e  89431c               MOV dword ptr [EBX + 0x1c],EAX
10002671  8b4a24               MOV ECX,dword ptr [EDX + 0x24]
10002674  894b20               MOV dword ptr [EBX + 0x20],ECX
10002677  8b4228               MOV EAX,dword ptr [EDX + 0x28]
1000267a  894324               MOV dword ptr [EBX + 0x24],EAX
1000267d  8b4a2c               MOV ECX,dword ptr [EDX + 0x2c]
10002680  894b28               MOV dword ptr [EBX + 0x28],ECX
10002683  8b4230               MOV EAX,dword ptr [EDX + 0x30]
10002686  89432c               MOV dword ptr [EBX + 0x2c],EAX
10002689  8b4a3c               MOV ECX,dword ptr [EDX + 0x3c]
1000268c  894b50               MOV dword ptr [EBX + 0x50],ECX
1000268f  668b4240             MOV AX,word ptr [EDX + 0x40]
10002693  66894354             MOV word ptr [EBX + 0x54],AX
10002697  668b4a42             MOV CX,word ptr [EDX + 0x42]
1000269b  66894b56             MOV word ptr [EBX + 0x56],CX
1000269f  8b422c               MOV EAX,dword ptr [EDX + 0x2c]
100026a2  85c0                 TEST EAX,EAX
100026a4  57                   PUSH EDI
100026a5  7465                 JZ 0x1000270c
100026a7  8d7a48               LEA EDI,[EDX + 0x48]
100026aa  83c9ff               OR ECX,0xffffffff
100026ad  33c0                 XOR EAX,EAX
100026af  8d6b30               LEA EBP,[EBX + 0x30]
100026b2  f2ae                 SCASB.REPNE ES:EDI
100026b4  f7d1                 NOT ECX
100026b6  2bf9                 SUB EDI,ECX
100026b8  8bc1                 MOV EAX,ECX
100026ba  8bf7                 MOV ESI,EDI
100026bc  8bfd                 MOV EDI,EBP
100026be  c1e902               SHR ECX,0x2
100026c1  f3a5                 MOVSD.REP ES:EDI,ESI
100026c3  8bc8                 MOV ECX,EAX
100026c5  83e103               AND ECX,0x3
100026c8  f3a4                 MOVSB.REP ES:EDI,ESI
100026ca  8b4a10               MOV ECX,dword ptr [EDX + 0x10]
100026cd  894b40               MOV dword ptr [EBX + 0x40],ECX
100026d0  8b4230               MOV EAX,dword ptr [EDX + 0x30]
100026d3  85c0                 TEST EAX,EAX
100026d5  7515                 JNZ 0x100026ec
100026d7  c7434400000000       MOV dword ptr [EBX + 0x44],0x0
100026de  8b420c               MOV EAX,dword ptr [EDX + 0xc]
100026e1  034210               ADD EAX,dword ptr [EDX + 0x10]
100026e4  894348               MOV dword ptr [EBX + 0x48],EAX
100026e7  5f                   POP EDI
100026e8  5e                   POP ESI
100026e9  5d                   POP EBP
100026ea  5b                   POP EBX
100026eb  c3                   RET
100026ec  8b4a34               MOV ECX,dword ptr [EDX + 0x34]
100026ef  8b7a10               MOV EDI,dword ptr [EDX + 0x10]
100026f2  03cf                 ADD ECX,EDI
100026f4  894b44               MOV dword ptr [EBX + 0x44],ECX
100026f7  8b4238               MOV EAX,dword ptr [EDX + 0x38]
100026fa  8b7234               MOV ESI,dword ptr [EDX + 0x34]
100026fd  8b4a10               MOV ECX,dword ptr [EDX + 0x10]
10002700  03c6                 ADD EAX,ESI
10002702  03c1                 ADD EAX,ECX
10002704  894348               MOV dword ptr [EBX + 0x48],EAX
10002707  5f                   POP EDI
10002708  5e                   POP ESI
10002709  5d                   POP EBP
1000270a  5b                   POP EBX
1000270b  c3                   RET
1000270c  8b4a34               MOV ECX,dword ptr [EDX + 0x34]
1000270f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002713  894b34               MOV dword ptr [EBX + 0x34],ECX
10002716  8b5238               MOV EDX,dword ptr [EDX + 0x38]
10002719  5f                   POP EDI
1000271a  5e                   POP ESI
1000271b  895338               MOV dword ptr [EBX + 0x38],EDX
1000271e  894330               MOV dword ptr [EBX + 0x30],EAX
10002721  5d                   POP EBP
10002722  5b                   POP EBX
10002723  c3                   RET
; undefined 12 bytes at 10002724

; ==== FUNCTION FUN_10002730 entry=10002730 sig=int __thiscall FUN_10002730(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, char * param_5)
10002730  51                   PUSH ECX
10002731  a110810e10           MOV EAX,[0x100e8110]
10002736  56                   PUSH ESI
10002737  85c0                 TEST EAX,EAX
10002739  57                   PUSH EDI
1000273a  0f84a5000000         JZ 0x100027e5
10002740  6840620110           PUSH 0x10016240
10002745  e8d6e8ffff           CALL 0x10001020
1000274a  a108810e10           MOV EAX,[0x100e8108]
1000274f  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10002753  83c404               ADD ESP,0x4
10002756  8d4c2408             LEA ECX,[ESP + 0x8]
1000275a  50                   PUSH EAX
1000275b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000275f  51                   PUSH ECX
10002760  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10002764  6a00                 PUSH 0x0
10002766  52                   PUSH EDX
10002767  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000276b  50                   PUSH EAX
1000276c  51                   PUSH ECX
1000276d  52                   PUSH EDX
1000276e  e82decffff           CALL 0x100013a0
10002773  83c41c               ADD ESP,0x1c
10002776  83cfff               OR EDI,0xffffffff
10002779  83f810               CMP EAX,0x10
1000277c  773b                 JA 0x100027b9
1000277e  33c9                 XOR ECX,ECX
10002780  8a8808280010         MOV CL,byte ptr [EAX + 0x10002808]
switchD_10002786::switchD:
10002786  ff248df0270010       JMP dword ptr [ECX*0x4 + 0x100027f0]
switchD_10002786::caseD_3:
1000278d  be48100110           MOV ESI,0x10011048
10002792  897c2408             MOV dword ptr [ESP + 0x8],EDI
10002796  eb30                 JMP 0x100027c8
switchD_10002786::caseD_1:
10002798  be60100110           MOV ESI,0x10011060
1000279d  897c2408             MOV dword ptr [ESP + 0x8],EDI
100027a1  eb25                 JMP 0x100027c8
switchD_10002786::caseD_9:
100027a3  be78100110           MOV ESI,0x10011078
100027a8  897c2408             MOV dword ptr [ESP + 0x8],EDI
100027ac  eb1a                 JMP 0x100027c8
switchD_10002786::caseD_10:
100027ae  be98100110           MOV ESI,0x10011098
100027b3  897c2408             MOV dword ptr [ESP + 0x8],EDI
100027b7  eb0f                 JMP 0x100027c8
switchD_10002786::caseD_2:
100027b9  beb0100110           MOV ESI,0x100110b0
100027be  897c2408             MOV dword ptr [ESP + 0x8],EDI
100027c2  eb04                 JMP 0x100027c8
switchD_10002786::caseD_0:
100027c4  8b742420             MOV ESI,dword ptr [ESP + 0x20]
100027c8  6840620110           PUSH 0x10016240
100027cd  e85ee8ffff           CALL 0x10001030
100027d2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100027d6  83c404               ADD ESP,0x4
100027d9  3bc7                 CMP EAX,EDI
100027db  7508                 JNZ 0x100027e5
100027dd  56                   PUSH ESI
100027de  6a1d                 PUSH 0x1d
100027e0  e8db0d0000           CALL 0x100035c0
100027e5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100027e9  5f                   POP EDI
100027ea  5e                   POP ESI
100027eb  59                   POP ECX
100027ec  c3                   RET
; undefined 3 bytes at 100027ed
switchD_10002786::switchdataD_100027f0:
100027f0  addr 100027c4
100027f4  addr 10002798
100027f8  addr 1000278d
100027fc  addr 100027a3
10002800  addr 100027ae
10002804  addr 100027b9
switchD_10002786::switchdataD_10002808:
10002808  db 0h
10002809  db 1h
1000280a  db 5h
1000280b  db 2h
1000280c  db 5h
1000280d  db 5h
1000280e  db 5h
1000280f  db 5h
10002810  db 5h
10002811  db 3h
10002812  db 5h
10002813  db 5h
10002814  db 5h
10002815  db 5h
10002816  db 5h
10002817  db 5h
10002818  db 4h
; undefined 7 bytes at 10002819

; ==== FUNCTION FUN_10002820 entry=10002820 sig=undefined __cdecl FUN_10002820(uint * param_1)
10002820  a110810e10           MOV EAX,[0x100e8110]
10002825  85c0                 TEST EAX,EAX
10002827  7427                 JZ 0x10002850
10002829  6840620110           PUSH 0x10016240
1000282e  e8ede7ffff           CALL 0x10001020
10002833  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002837  83c404               ADD ESP,0x4
1000283a  50                   PUSH EAX
1000283b  e820f7ffff           CALL 0x10001f60
10002840  83c404               ADD ESP,0x4
10002843  6840620110           PUSH 0x10016240
10002848  e8e3e7ffff           CALL 0x10001030
1000284d  83c404               ADD ESP,0x4
10002850  c3                   RET
; undefined 15 bytes at 10002851

; ==== FUNCTION FUN_10002860 entry=10002860 sig=bool __cdecl FUN_10002860(uint * param_1, int param_2)
10002860  a110810e10           MOV EAX,[0x100e8110]
10002865  56                   PUSH ESI
10002866  33f6                 XOR ESI,ESI
10002868  85c0                 TEST EAX,EAX
1000286a  7435                 JZ 0x100028a1
1000286c  6840620110           PUSH 0x10016240
10002871  e8aae7ffff           CALL 0x10001020
10002876  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000287a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000287e  83c404               ADD ESP,0x4
10002881  50                   PUSH EAX
10002882  51                   PUSH ECX
10002883  e888f3ffff           CALL 0x10001c10
10002888  83c408               ADD ESP,0x8
1000288b  85c0                 TEST EAX,EAX
1000288d  7505                 JNZ 0x10002894
1000288f  be01000000           MOV ESI,0x1
10002894  6840620110           PUSH 0x10016240
10002899  e892e7ffff           CALL 0x10001030
1000289e  83c404               ADD ESP,0x4
100028a1  8bc6                 MOV EAX,ESI
100028a3  5e                   POP ESI
100028a4  c3                   RET
; undefined 11 bytes at 100028a5

; ==== FUNCTION FUN_100028b0 entry=100028b0 sig=undefined4 __cdecl FUN_100028b0(int * param_1)
100028b0  a110810e10           MOV EAX,[0x100e8110]
100028b5  85c0                 TEST EAX,EAX
100028b7  7417                 JZ 0x100028d0
100028b9  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100028bd  50                   PUSH EAX
100028be  e86df6ffff           CALL 0x10001f30
100028c3  83c404               ADD ESP,0x4
100028c6  85c0                 TEST EAX,EAX
100028c8  7406                 JZ 0x100028d0
100028ca  b801000000           MOV EAX,0x1
100028cf  c3                   RET
100028d0  33c0                 XOR EAX,EAX
100028d2  c3                   RET
; undefined 13 bytes at 100028d3

; ==== FUNCTION FUN_100028e0 entry=100028e0 sig=undefined __cdecl FUN_100028e0(undefined4 * param_1)
100028e0  a110810e10           MOV EAX,[0x100e8110]
100028e5  56                   PUSH ESI
100028e6  85c0                 TEST EAX,EAX
100028e8  742b                 JZ 0x10002915
100028ea  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100028ee  85f6                 TEST ESI,ESI
100028f0  7423                 JZ 0x10002915
100028f2  6840620110           PUSH 0x10016240
100028f7  e824e7ffff           CALL 0x10001020
100028fc  83c404               ADD ESP,0x4
100028ff  56                   PUSH ESI
10002900  e8cbecffff           CALL 0x100015d0
10002905  83c404               ADD ESP,0x4
10002908  6840620110           PUSH 0x10016240
1000290d  e81ee7ffff           CALL 0x10001030
10002912  83c404               ADD ESP,0x4
10002915  5e                   POP ESI
10002916  c3                   RET
; undefined 9 bytes at 10002917

; ==== FUNCTION FUN_10002920 entry=10002920 sig=undefined __cdecl FUN_10002920(uint * param_1)
10002920  a110810e10           MOV EAX,[0x100e8110]
10002925  85c0                 TEST EAX,EAX
10002927  7427                 JZ 0x10002950
10002929  6840620110           PUSH 0x10016240
1000292e  e8ede6ffff           CALL 0x10001020
10002933  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002937  83c404               ADD ESP,0x4
1000293a  50                   PUSH EAX
1000293b  e870f5ffff           CALL 0x10001eb0
10002940  83c404               ADD ESP,0x4
10002943  6840620110           PUSH 0x10016240
10002948  e8e3e6ffff           CALL 0x10001030
1000294d  83c404               ADD ESP,0x4
10002950  c3                   RET
; undefined 15 bytes at 10002951

; ==== FUNCTION FUN_10002960 entry=10002960 sig=undefined __cdecl FUN_10002960(uint * param_1)
10002960  a110810e10           MOV EAX,[0x100e8110]
10002965  85c0                 TEST EAX,EAX
10002967  7427                 JZ 0x10002990
10002969  6840620110           PUSH 0x10016240
1000296e  e8ade6ffff           CALL 0x10001020
10002973  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002977  83c404               ADD ESP,0x4
1000297a  50                   PUSH EAX
1000297b  e870f5ffff           CALL 0x10001ef0
10002980  83c404               ADD ESP,0x4
10002983  6840620110           PUSH 0x10016240
10002988  e8a3e6ffff           CALL 0x10001030
1000298d  83c404               ADD ESP,0x4
10002990  c3                   RET
; undefined 15 bytes at 10002991

; ==== FUNCTION FUN_100029a0 entry=100029a0 sig=undefined4 __cdecl FUN_100029a0(int param_1)
100029a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100029a4  8b402c               MOV EAX,dword ptr [EAX + 0x2c]
100029a7  c3                   RET
; undefined 8 bytes at 100029a8

; ==== FUNCTION FUN_100029b0 entry=100029b0 sig=longlong __fastcall FUN_100029b0(undefined4 param_1, undefined4 param_2, uint * param_3)
100029b0  a110810e10           MOV EAX,[0x100e8110]
100029b5  83ec08               SUB ESP,0x8
100029b8  85c0                 TEST EAX,EAX
100029ba  743d                 JZ 0x100029f9
100029bc  a1404d0210           MOV EAX,[0x10024d40]
100029c1  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100029c5  8d4c2400             LEA ECX,[ESP]
100029c9  50                   PUSH EAX
100029ca  51                   PUSH ECX
100029cb  52                   PUSH EDX
100029cc  e82ff9ffff           CALL 0x10002300
100029d1  83c40c               ADD ESP,0xc
100029d4  85c0                 TEST EAX,EAX
100029d6  7513                 JNZ 0x100029eb
100029d8  dd442400             FLD double ptr [ESP]
100029dc  dc0d20f10010         FMUL double ptr [0x1000f120]
100029e2  e809340000           CALL 0x10005df0
100029e7  83c408               ADD ESP,0x8
100029ea  c3                   RET
100029eb  83f80f               CMP EAX,0xf
100029ee  7509                 JNZ 0x100029f9
100029f0  b8feffffff           MOV EAX,0xfffffffe
100029f5  83c408               ADD ESP,0x8
100029f8  c3                   RET
100029f9  83c8ff               OR EAX,0xffffffff
100029fc  83c408               ADD ESP,0x8
100029ff  c3                   RET

; ==== FUNCTION FUN_10002a00 entry=10002a00 sig=longlong __fastcall FUN_10002a00(undefined4 param_1, undefined4 param_2, uint * param_3)
10002a00  a110810e10           MOV EAX,[0x100e8110]
10002a05  83ec08               SUB ESP,0x8
10002a08  85c0                 TEST EAX,EAX
10002a0a  743b                 JZ 0x10002a47
10002a0c  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002a10  8d44240c             LEA EAX,[ESP + 0xc]
10002a14  50                   PUSH EAX
10002a15  51                   PUSH ECX
10002a16  e885f8ffff           CALL 0x100022a0
10002a1b  83c408               ADD ESP,0x8
10002a1e  85c0                 TEST EAX,EAX
10002a20  7525                 JNZ 0x10002a47
10002a22  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002a26  89442404             MOV dword ptr [ESP + 0x4],EAX
10002a2a  89542400             MOV dword ptr [ESP],EDX
10002a2e  df6c2400             FILD qword ptr [ESP]
10002a32  dc0d28f10010         FMUL double ptr [0x1000f128]
10002a38  dc0d20f10010         FMUL double ptr [0x1000f120]
10002a3e  e8ad330000           CALL 0x10005df0
10002a43  83c408               ADD ESP,0x8
10002a46  c3                   RET
10002a47  83c8ff               OR EAX,0xffffffff
10002a4a  83c408               ADD ESP,0x8
10002a4d  c3                   RET
; undefined 2 bytes at 10002a4e

; ==== FUNCTION FUN_10002a50 entry=10002a50 sig=undefined1 __stdcall FUN_10002a50(void)
10002a50  32c0                 XOR AL,AL
10002a52  c3                   RET
; undefined 13 bytes at 10002a53

; ==== FUNCTION FUN_10002a60 entry=10002a60 sig=undefined __cdecl FUN_10002a60(int param_1)
10002a60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002a64  50                   PUSH EAX
10002a65  e806e8ffff           CALL 0x10001270
10002a6a  83c404               ADD ESP,0x4
10002a6d  c3                   RET
; undefined 2 bytes at 10002a6e

; ==== FUNCTION thunk_FUN_10001260 entry=10002a70 sig=undefined4 __stdcall thunk_FUN_10001260(void)
10002a70  e9ebe7ffff           JMP 0x10001260
; undefined 11 bytes at 10002a75

; ==== FUNCTION FUN_10002a80 entry=10002a80 sig=undefined4 __stdcall FUN_10002a80(void)
10002a80  83ec1c               SUB ESP,0x1c
10002a83  e8d8e8ffff           CALL 0x10001360
10002a88  85c0                 TEST EAX,EAX
10002a8a  0f85c6000000         JNZ 0x10002b56
10002a90  89442410             MOV dword ptr [ESP + 0x10],EAX
10002a94  89442400             MOV dword ptr [ESP],EAX
10002a98  89442404             MOV dword ptr [ESP + 0x4],EAX
10002a9c  8d4c2400             LEA ECX,[ESP]
10002aa0  50                   PUSH EAX
10002aa1  50                   PUSH EAX
10002aa2  8d542414             LEA EDX,[ESP + 0x14]
10002aa6  51                   PUSH ECX
10002aa7  52                   PUSH EDX
10002aa8  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
10002ab0  66c74424241000       MOV word ptr [ESP + 0x24],0x10
10002ab7  66c74424260200       MOV word ptr [ESP + 0x26],0x2
10002abe  c744242822560000     MOV dword ptr [ESP + 0x28],0x5622
10002ac6  89442418             MOV dword ptr [ESP + 0x18],EAX
10002aca  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
10002ad2  c744241490320010     MOV dword ptr [ESP + 0x14],0x10003290
10002ada  e8710d0000           CALL 0x10003850
10002adf  a300810e10           MOV [0x100e8100],EAX
10002ae4  33c0                 XOR EAX,EAX
10002ae6  89442400             MOV dword ptr [ESP],EAX
10002aea  8d4c2400             LEA ECX,[ESP]
10002aee  89442404             MOV dword ptr [ESP + 0x4],EAX
10002af2  8d54240c             LEA EDX,[ESP + 0xc]
10002af6  50                   PUSH EAX
10002af7  50                   PUSH EAX
10002af8  51                   PUSH ECX
10002af9  52                   PUSH EDX
10002afa  c7442420e8440000     MOV dword ptr [ESP + 0x20],0x44e8
10002b02  89442418             MOV dword ptr [ESP + 0x18],EAX
10002b06  89442410             MOV dword ptr [ESP + 0x10],EAX
10002b0a  c744241440330010     MOV dword ptr [ESP + 0x14],0x10003340
10002b12  e8390d0000           CALL 0x10003850
10002b17  8b0d00810e10         MOV ECX,dword ptr [0x100e8100]
10002b1d  a3384d0210           MOV [0x10024d38],EAX
10002b22  83f9ff               CMP ECX,-0x1
10002b25  c705f8800e1000000000 MOV dword ptr [0x100e80f8],0x0
10002b2f  7425                 JZ 0x10002b56
10002b31  83f8ff               CMP EAX,-0x1
10002b34  7420                 JZ 0x10002b56
10002b36  6840620110           PUSH 0x10016240
10002b3b  c70510810e1001000000 MOV dword ptr [0x100e8110],0x1
10002b45  e8b6e4ffff           CALL 0x10001000
10002b4a  83c404               ADD ESP,0x4
10002b4d  b803000000           MOV EAX,0x3
10002b52  83c41c               ADD ESP,0x1c
10002b55  c3                   RET
10002b56  b802000000           MOV EAX,0x2
10002b5b  83c41c               ADD ESP,0x1c
10002b5e  c3                   RET
; undefined 1 bytes at 10002b5f

; ==== FUNCTION _SND_fn_bIsLibActiveSxdADPCM@0 entry=10002b60 sig=undefined4 __stdcall _SND_fn_bIsLibActiveSxdADPCM@0(void)
10002b60  b801000000           MOV EAX,0x1
10002b65  c3                   RET
; undefined 10 bytes at 10002b66

; ==== FUNCTION FUN_10002b70 entry=10002b70 sig=undefined __stdcall FUN_10002b70(void)
10002b70  a110810e10           MOV EAX,[0x100e8110]
10002b75  85c0                 TEST EAX,EAX
10002b77  7424                 JZ 0x10002b9d
10002b79  a100810e10           MOV EAX,[0x100e8100]
10002b7e  50                   PUSH EAX
10002b7f  e86c0c0000           CALL 0x100037f0
10002b84  8b0d384d0210         MOV ECX,dword ptr [0x10024d38]
10002b8a  51                   PUSH ECX
10002b8b  e8600c0000           CALL 0x100037f0
10002b90  6840620110           PUSH 0x10016240
10002b95  e876e4ffff           CALL 0x10001010
10002b9a  83c404               ADD ESP,0x4
10002b9d  c3                   RET
; undefined 2 bytes at 10002b9e

; ==== FUNCTION FUN_10002ba0 entry=10002ba0 sig=undefined4 __stdcall FUN_10002ba0(void)
10002ba0  83c8ff               OR EAX,0xffffffff
10002ba3  c3                   RET
; undefined 12 bytes at 10002ba4

; ==== FUNCTION FUN_10002bb0 entry=10002bb0 sig=undefined __stdcall FUN_10002bb0(void)
10002bb0  c3                   RET
; undefined 15 bytes at 10002bb1

; ==== FUNCTION FUN_10002bc0 entry=10002bc0 sig=undefined __stdcall FUN_10002bc0(void)
10002bc0  a110810e10           MOV EAX,[0x100e8110]
10002bc5  85c0                 TEST EAX,EAX
10002bc7  742a                 JZ 0x10002bf3
10002bc9  a1f8800e10           MOV EAX,[0x100e80f8]
10002bce  85c0                 TEST EAX,EAX
10002bd0  7521                 JNZ 0x10002bf3
10002bd2  a100810e10           MOV EAX,[0x100e8100]
10002bd7  50                   PUSH EAX
10002bd8  e8330c0000           CALL 0x10003810
10002bdd  8b0d384d0210         MOV ECX,dword ptr [0x10024d38]
10002be3  51                   PUSH ECX
10002be4  e8270c0000           CALL 0x10003810
10002be9  c705f8800e1001000000 MOV dword ptr [0x100e80f8],0x1
10002bf3  c3                   RET
; undefined 12 bytes at 10002bf4

; ==== FUNCTION FUN_10002c00 entry=10002c00 sig=undefined __stdcall FUN_10002c00(void)
10002c00  a110810e10           MOV EAX,[0x100e8110]
10002c05  85c0                 TEST EAX,EAX
10002c07  742a                 JZ 0x10002c33
10002c09  a1f8800e10           MOV EAX,[0x100e80f8]
10002c0e  85c0                 TEST EAX,EAX
10002c10  7421                 JZ 0x10002c33
10002c12  a100810e10           MOV EAX,[0x100e8100]
10002c17  50                   PUSH EAX
10002c18  e8130c0000           CALL 0x10003830
10002c1d  8b0d384d0210         MOV ECX,dword ptr [0x10024d38]
10002c23  51                   PUSH ECX
10002c24  e8070c0000           CALL 0x10003830
10002c29  c705f8800e1000000000 MOV dword ptr [0x100e80f8],0x0
10002c33  c3                   RET
; undefined 12 bytes at 10002c34

; ==== FUNCTION FUN_10002c40 entry=10002c40 sig=undefined4 __stdcall FUN_10002c40(void)
10002c40  33c0                 XOR EAX,EAX
10002c42  c3                   RET
; undefined 13 bytes at 10002c43

; ==== FUNCTION FUN_10002c50 entry=10002c50 sig=undefined4 __cdecl FUN_10002c50(undefined4 * param_1, undefined4 * param_2)
10002c50  a110810e10           MOV EAX,[0x100e8110]
10002c55  81ec00010000         SUB ESP,0x100
10002c5b  85c0                 TEST EAX,EAX
10002c5d  56                   PUSH ESI
10002c5e  57                   PUSH EDI
10002c5f  750b                 JNZ 0x10002c6c
10002c61  33c0                 XOR EAX,EAX
10002c63  5f                   POP EDI
10002c64  5e                   POP ESI
10002c65  81c400010000         ADD ESP,0x100
10002c6b  c3                   RET
10002c6c  8bbc240c010000       MOV EDI,dword ptr [ESP + 0x10c]
10002c73  8b472c               MOV EAX,dword ptr [EDI + 0x2c]
10002c76  85c0                 TEST EAX,EAX
10002c78  754e                 JNZ 0x10002cc8
10002c7a  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002c7d  50                   PUSH EAX
10002c7e  e88d090000           CALL 0x10003610
10002c83  8bf0                 MOV ESI,EAX
10002c85  85f6                 TEST ESI,ESI
10002c87  7509                 JNZ 0x10002c92
10002c89  5f                   POP EDI
10002c8a  5e                   POP ESI
10002c8b  81c400010000         ADD ESP,0x100
10002c91  c3                   RET
10002c92  8d4c2408             LEA ECX,[ESP + 0x8]
10002c96  8d5748               LEA EDX,[EDI + 0x48]
10002c99  51                   PUSH ECX
10002c9a  52                   PUSH EDX
10002c9b  e8100a0000           CALL 0x100036b0
10002ca0  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10002ca3  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10002ca6  8d4c2408             LEA ECX,[ESP + 0x8]
10002caa  50                   PUSH EAX
10002cab  51                   PUSH ECX
10002cac  52                   PUSH EDX
10002cad  56                   PUSH ESI
10002cae  e8ad090000           CALL 0x10003660
10002cb3  85c0                 TEST EAX,EAX
10002cb5  7513                 JNZ 0x10002cca
10002cb7  56                   PUSH ESI
10002cb8  e873090000           CALL 0x10003630
10002cbd  33c0                 XOR EAX,EAX
10002cbf  5f                   POP EDI
10002cc0  5e                   POP ESI
10002cc1  81c400010000         ADD ESP,0x100
10002cc7  c3                   RET
10002cc8  33f6                 XOR ESI,ESI
10002cca  56                   PUSH ESI
10002ccb  8bb42414010000       MOV ESI,dword ptr [ESP + 0x114]
10002cd2  56                   PUSH ESI
10002cd3  57                   PUSH EDI
10002cd4  e857f9ffff           CALL 0x10002630
10002cd9  83c40c               ADD ESP,0xc
10002cdc  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10002ce3  b801000000           MOV EAX,0x1
10002ce8  5f                   POP EDI
10002ce9  5e                   POP ESI
10002cea  81c400010000         ADD ESP,0x100
10002cf0  c3                   RET
; undefined 15 bytes at 10002cf1

; ==== FUNCTION FUN_10002d00 entry=10002d00 sig=undefined4 __cdecl FUN_10002d00(undefined4 * param_1, undefined4 * param_2, int param_3)
10002d00  a110810e10           MOV EAX,[0x100e8110]
10002d05  81ec00010000         SUB ESP,0x100
10002d0b  85c0                 TEST EAX,EAX
10002d0d  7509                 JNZ 0x10002d18
10002d0f  33c0                 XOR EAX,EAX
10002d11  81c400010000         ADD ESP,0x100
10002d17  c3                   RET
10002d18  57                   PUSH EDI
10002d19  8bbc2408010000       MOV EDI,dword ptr [ESP + 0x108]
10002d20  56                   PUSH ESI
10002d21  8b472c               MOV EAX,dword ptr [EDI + 0x2c]
10002d24  85c0                 TEST EAX,EAX
10002d26  754b                 JNZ 0x10002d73
10002d28  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10002d2b  85c0                 TEST EAX,EAX
10002d2d  740e                 JZ 0x10002d3d
10002d2f  8b7710               MOV ESI,dword ptr [EDI + 0x10]
10002d32  8b842414010000       MOV EAX,dword ptr [ESP + 0x114]
10002d39  03f0                 ADD ESI,EAX
10002d3b  eb38                 JMP 0x10002d75
10002d3d  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002d40  50                   PUSH EAX
10002d41  e8ca080000           CALL 0x10003610
10002d46  8d4c2408             LEA ECX,[ESP + 0x8]
10002d4a  8d5748               LEA EDX,[EDI + 0x48]
10002d4d  51                   PUSH ECX
10002d4e  52                   PUSH EDX
10002d4f  8bf0                 MOV ESI,EAX
10002d51  e85a090000           CALL 0x100036b0
10002d56  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10002d59  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10002d5c  8d4c2408             LEA ECX,[ESP + 0x8]
10002d60  50                   PUSH EAX
10002d61  51                   PUSH ECX
10002d62  52                   PUSH EDX
10002d63  56                   PUSH ESI
10002d64  e8f7080000           CALL 0x10003660
10002d69  85c0                 TEST EAX,EAX
10002d6b  7508                 JNZ 0x10002d75
10002d6d  56                   PUSH ESI
10002d6e  e8bd080000           CALL 0x10003630
10002d73  33f6                 XOR ESI,ESI
10002d75  8b842410010000       MOV EAX,dword ptr [ESP + 0x110]
10002d7c  56                   PUSH ESI
10002d7d  50                   PUSH EAX
10002d7e  57                   PUSH EDI
10002d7f  e8acf8ffff           CALL 0x10002630
10002d84  83c40c               ADD ESP,0xc
10002d87  b801000000           MOV EAX,0x1
10002d8c  5e                   POP ESI
10002d8d  5f                   POP EDI
10002d8e  81c400010000         ADD ESP,0x100
10002d94  c3                   RET
; undefined 11 bytes at 10002d95

; ==== FUNCTION FUN_10002da0 entry=10002da0 sig=undefined4 __cdecl FUN_10002da0(undefined4 * param_1, undefined4 * param_2)
10002da0  a110810e10           MOV EAX,[0x100e8110]
10002da5  81ec58010000         SUB ESP,0x158
10002dab  85c0                 TEST EAX,EAX
10002dad  53                   PUSH EBX
10002dae  55                   PUSH EBP
10002daf  56                   PUSH ESI
10002db0  57                   PUSH EDI
10002db1  750d                 JNZ 0x10002dc0
10002db3  33c0                 XOR EAX,EAX
10002db5  5f                   POP EDI
10002db6  5e                   POP ESI
10002db7  5d                   POP EBP
10002db8  5b                   POP EBX
10002db9  81c458010000         ADD ESP,0x158
10002dbf  c3                   RET
10002dc0  8b9c246c010000       MOV EBX,dword ptr [ESP + 0x16c]
10002dc7  8b432c               MOV EAX,dword ptr [EBX + 0x2c]
10002dca  85c0                 TEST EAX,EAX
10002dcc  0f85f0000000         JNZ 0x10002ec2
10002dd2  8b430c               MOV EAX,dword ptr [EBX + 0xc]
10002dd5  50                   PUSH EAX
10002dd6  e835080000           CALL 0x10003610
10002ddb  8be8                 MOV EBP,EAX
10002ddd  85ed                 TEST EBP,EBP
10002ddf  750b                 JNZ 0x10002dec
10002de1  5f                   POP EDI
10002de2  5e                   POP ESI
10002de3  5d                   POP EBP
10002de4  5b                   POP EBX
10002de5  81c458010000         ADD ESP,0x158
10002deb  c3                   RET
10002dec  8d4c2468             LEA ECX,[ESP + 0x68]
10002df0  8d5348               LEA EDX,[EBX + 0x48]
10002df3  51                   PUSH ECX
10002df4  52                   PUSH EDX
10002df5  e8b6080000           CALL 0x100036b0
10002dfa  8b4310               MOV EAX,dword ptr [EBX + 0x10]
10002dfd  8b530c               MOV EDX,dword ptr [EBX + 0xc]
10002e00  8d4c2468             LEA ECX,[ESP + 0x68]
10002e04  50                   PUSH EAX
10002e05  51                   PUSH ECX
10002e06  52                   PUSH EDX
10002e07  55                   PUSH EBP
10002e08  e853080000           CALL 0x10003660
10002e0d  85c0                 TEST EAX,EAX
10002e0f  7513                 JNZ 0x10002e24
10002e11  55                   PUSH EBP
10002e12  e819080000           CALL 0x10003630
10002e17  33c0                 XOR EAX,EAX
10002e19  5f                   POP EDI
10002e1a  5e                   POP ESI
10002e1b  5d                   POP EBP
10002e1c  5b                   POP EBX
10002e1d  81c458010000         ADD ESP,0x158
10002e23  c3                   RET
10002e24  8d442410             LEA EAX,[ESP + 0x10]
10002e28  b916000000           MOV ECX,0x16
10002e2d  8bf3                 MOV ESI,EBX
10002e2f  8d7c2410             LEA EDI,[ESP + 0x10]
10002e33  50                   PUSH EAX
10002e34  55                   PUSH EBP
10002e35  f3a5                 MOVSD.REP ES:EDI,ESI
10002e37  53                   PUSH EBX
10002e38  e843060000           CALL 0x10003480
10002e3d  83c40c               ADD ESP,0xc
10002e40  85c0                 TEST EAX,EAX
10002e42  7513                 JNZ 0x10002e57
10002e44  55                   PUSH EBP
10002e45  e8e6070000           CALL 0x10003630
10002e4a  33c0                 XOR EAX,EAX
10002e4c  5f                   POP EDI
10002e4d  5e                   POP ESI
10002e4e  5d                   POP EBP
10002e4f  5b                   POP EBX
10002e50  81c458010000         ADD ESP,0x158
10002e56  c3                   RET
10002e57  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10002e5b  51                   PUSH ECX
10002e5c  e8af070000           CALL 0x10003610
10002e61  8bf0                 MOV ESI,EAX
10002e63  56                   PUSH ESI
10002e64  55                   PUSH EBP
10002e65  53                   PUSH EBX
10002e66  e875060000           CALL 0x100034e0
10002e6b  83c40c               ADD ESP,0xc
10002e6e  85c0                 TEST EAX,EAX
10002e70  7519                 JNZ 0x10002e8b
10002e72  55                   PUSH EBP
10002e73  e8b8070000           CALL 0x10003630
10002e78  56                   PUSH ESI
10002e79  e8b2070000           CALL 0x10003630
10002e7e  33c0                 XOR EAX,EAX
10002e80  5f                   POP EDI
10002e81  5e                   POP ESI
10002e82  5d                   POP EBP
10002e83  5b                   POP EBX
10002e84  81c458010000         ADD ESP,0x158
10002e8a  c3                   RET
10002e8b  8b4308               MOV EAX,dword ptr [EBX + 0x8]
10002e8e  85c0                 TEST EAX,EAX
10002e90  7506                 JNZ 0x10002e98
10002e92  55                   PUSH EBP
10002e93  e898070000           CALL 0x10003630
10002e98  56                   PUSH ESI
10002e99  8bb42474010000       MOV ESI,dword ptr [ESP + 0x174]
10002ea0  8d542414             LEA EDX,[ESP + 0x14]
10002ea4  56                   PUSH ESI
10002ea5  52                   PUSH EDX
10002ea6  e8e5090000           CALL 0x10003890
10002eab  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10002eb2  b801000000           MOV EAX,0x1
10002eb7  5f                   POP EDI
10002eb8  5e                   POP ESI
10002eb9  5d                   POP EBP
10002eba  5b                   POP EBX
10002ebb  81c458010000         ADD ESP,0x158
10002ec1  c3                   RET
10002ec2  8b842470010000       MOV EAX,dword ptr [ESP + 0x170]
10002ec9  50                   PUSH EAX
10002eca  53                   PUSH EBX
10002ecb  e880fdffff           CALL 0x10002c50
10002ed0  83c408               ADD ESP,0x8
10002ed3  5f                   POP EDI
10002ed4  5e                   POP ESI
10002ed5  5d                   POP EBP
10002ed6  5b                   POP EBX
10002ed7  81c458010000         ADD ESP,0x158
10002edd  c3                   RET
; undefined 2 bytes at 10002ede

; ==== FUNCTION FUN_10002ee0 entry=10002ee0 sig=undefined4 __cdecl FUN_10002ee0(undefined4 * param_1, undefined4 * param_2, int param_3)
10002ee0  a110810e10           MOV EAX,[0x100e8110]
10002ee5  81ec58010000         SUB ESP,0x158
10002eeb  85c0                 TEST EAX,EAX
10002eed  53                   PUSH EBX
10002eee  55                   PUSH EBP
10002eef  56                   PUSH ESI
10002ef0  57                   PUSH EDI
10002ef1  750d                 JNZ 0x10002f00
10002ef3  33c0                 XOR EAX,EAX
10002ef5  5f                   POP EDI
10002ef6  5e                   POP ESI
10002ef7  5d                   POP EBP
10002ef8  5b                   POP EBX
10002ef9  81c458010000         ADD ESP,0x158
10002eff  c3                   RET
10002f00  8b9c246c010000       MOV EBX,dword ptr [ESP + 0x16c]
10002f07  8b432c               MOV EAX,dword ptr [EBX + 0x2c]
10002f0a  85c0                 TEST EAX,EAX
10002f0c  0f85c1000000         JNZ 0x10002fd3
10002f12  8b4308               MOV EAX,dword ptr [EBX + 0x8]
10002f15  85c0                 TEST EAX,EAX
10002f17  0f84da000000         JZ 0x10002ff7
10002f1d  8b6b10               MOV EBP,dword ptr [EBX + 0x10]
10002f20  8b842474010000       MOV EAX,dword ptr [ESP + 0x174]
10002f27  03e8                 ADD EBP,EAX
10002f29  8d442410             LEA EAX,[ESP + 0x10]
10002f2d  b916000000           MOV ECX,0x16
10002f32  8bf3                 MOV ESI,EBX
10002f34  8d7c2410             LEA EDI,[ESP + 0x10]
10002f38  50                   PUSH EAX
10002f39  55                   PUSH EBP
10002f3a  f3a5                 MOVSD.REP ES:EDI,ESI
10002f3c  53                   PUSH EBX
10002f3d  e83e050000           CALL 0x10003480
10002f42  83c40c               ADD ESP,0xc
10002f45  85c0                 TEST EAX,EAX
10002f47  7513                 JNZ 0x10002f5c
10002f49  55                   PUSH EBP
10002f4a  e8e1060000           CALL 0x10003630
10002f4f  33c0                 XOR EAX,EAX
10002f51  5f                   POP EDI
10002f52  5e                   POP ESI
10002f53  5d                   POP EBP
10002f54  5b                   POP EBX
10002f55  81c458010000         ADD ESP,0x158
10002f5b  c3                   RET
10002f5c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10002f60  51                   PUSH ECX
10002f61  e8aa060000           CALL 0x10003610
10002f66  8bf0                 MOV ESI,EAX
10002f68  56                   PUSH ESI
10002f69  55                   PUSH EBP
10002f6a  53                   PUSH EBX
10002f6b  e870050000           CALL 0x100034e0
10002f70  83c40c               ADD ESP,0xc
10002f73  85c0                 TEST EAX,EAX
10002f75  7525                 JNZ 0x10002f9c
10002f77  68bc100110           PUSH 0x100110bc
10002f7c  6a15                 PUSH 0x15
10002f7e  e83d060000           CALL 0x100035c0
10002f83  55                   PUSH EBP
10002f84  e8a7060000           CALL 0x10003630
10002f89  56                   PUSH ESI
10002f8a  e8a1060000           CALL 0x10003630
10002f8f  33c0                 XOR EAX,EAX
10002f91  5f                   POP EDI
10002f92  5e                   POP ESI
10002f93  5d                   POP EBP
10002f94  5b                   POP EBX
10002f95  81c458010000         ADD ESP,0x158
10002f9b  c3                   RET
10002f9c  8b4308               MOV EAX,dword ptr [EBX + 0x8]
10002f9f  85c0                 TEST EAX,EAX
10002fa1  7506                 JNZ 0x10002fa9
10002fa3  55                   PUSH EBP
10002fa4  e887060000           CALL 0x10003630
10002fa9  56                   PUSH ESI
10002faa  8bb42474010000       MOV ESI,dword ptr [ESP + 0x174]
10002fb1  8d542414             LEA EDX,[ESP + 0x14]
10002fb5  56                   PUSH ESI
10002fb6  52                   PUSH EDX
10002fb7  e8d4080000           CALL 0x10003890
10002fbc  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10002fc3  b801000000           MOV EAX,0x1
10002fc8  5f                   POP EDI
10002fc9  5e                   POP ESI
10002fca  5d                   POP EBP
10002fcb  5b                   POP EBX
10002fcc  81c458010000         ADD ESP,0x158
10002fd2  c3                   RET
10002fd3  8b842474010000       MOV EAX,dword ptr [ESP + 0x174]
10002fda  8b8c2470010000       MOV ECX,dword ptr [ESP + 0x170]
10002fe1  50                   PUSH EAX
10002fe2  51                   PUSH ECX
10002fe3  53                   PUSH EBX
10002fe4  e817fdffff           CALL 0x10002d00
10002fe9  83c40c               ADD ESP,0xc
10002fec  5f                   POP EDI
10002fed  5e                   POP ESI
10002fee  5d                   POP EBP
10002fef  5b                   POP EBX
10002ff0  81c458010000         ADD ESP,0x158
10002ff6  c3                   RET
10002ff7  8b430c               MOV EAX,dword ptr [EBX + 0xc]
10002ffa  50                   PUSH EAX
10002ffb  e810060000           CALL 0x10003610
10003000  8d4c2468             LEA ECX,[ESP + 0x68]
10003004  8d5348               LEA EDX,[EBX + 0x48]
10003007  51                   PUSH ECX
10003008  52                   PUSH EDX
10003009  8be8                 MOV EBP,EAX
1000300b  e8a0060000           CALL 0x100036b0
10003010  8b4310               MOV EAX,dword ptr [EBX + 0x10]
10003013  8b530c               MOV EDX,dword ptr [EBX + 0xc]
10003016  8d4c2468             LEA ECX,[ESP + 0x68]
1000301a  50                   PUSH EAX
1000301b  51                   PUSH ECX
1000301c  52                   PUSH EDX
1000301d  55                   PUSH EBP
1000301e  e83d060000           CALL 0x10003660
10003023  85c0                 TEST EAX,EAX
10003025  0f85fefeffff         JNZ 0x10002f29
1000302b  55                   PUSH EBP
1000302c  e8ff050000           CALL 0x10003630
10003031  5f                   POP EDI
10003032  5e                   POP ESI
10003033  5d                   POP EBP
10003034  33c0                 XOR EAX,EAX
10003036  5b                   POP EBX
10003037  81c458010000         ADD ESP,0x158
1000303d  c3                   RET
; undefined 2 bytes at 1000303e

; ==== FUNCTION FUN_10003040 entry=10003040 sig=undefined __cdecl FUN_10003040(int param_1)
10003040  56                   PUSH ESI
10003041  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003045  8b4628               MOV EAX,dword ptr [ESI + 0x28]
10003048  85c0                 TEST EAX,EAX
1000304a  7514                 JNZ 0x10003060
1000304c  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000304f  85c0                 TEST EAX,EAX
10003051  740d                 JZ 0x10003060
10003053  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
10003056  85c9                 TEST ECX,ECX
10003058  7506                 JNZ 0x10003060
1000305a  50                   PUSH EAX
1000305b  e8d0050000           CALL 0x10003630
10003060  c7463000000000       MOV dword ptr [ESI + 0x30],0x0
10003067  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000306e  5e                   POP ESI
1000306f  c3                   RET

; ==== FUNCTION FUN_10003070 entry=10003070 sig=undefined4 __cdecl FUN_10003070(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
10003070  51                   PUSH ECX
10003071  a110810e10           MOV EAX,[0x100e8110]
10003076  c7442400ffffffff     MOV dword ptr [ESP],0xffffffff
1000307e  85c0                 TEST EAX,EAX
10003080  7452                 JZ 0x100030d4
10003082  6840620110           PUSH 0x10016240
10003087  e894dfffff           CALL 0x10001020
1000308c  a108810e10           MOV EAX,[0x100e8108]
10003091  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003095  83c404               ADD ESP,0x4
10003098  8d4c2400             LEA ECX,[ESP]
1000309c  50                   PUSH EAX
1000309d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100030a1  51                   PUSH ECX
100030a2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100030a6  52                   PUSH EDX
100030a7  8b542424             MOV EDX,dword ptr [ESP + 0x24]
100030ab  50                   PUSH EAX
100030ac  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100030b0  51                   PUSH ECX
100030b1  52                   PUSH EDX
100030b2  50                   PUSH EAX
100030b3  e8e8e2ffff           CALL 0x100013a0
100030b8  83c41c               ADD ESP,0x1c
100030bb  85c0                 TEST EAX,EAX
100030bd  7408                 JZ 0x100030c7
100030bf  c7442400ffffffff     MOV dword ptr [ESP],0xffffffff
100030c7  6840620110           PUSH 0x10016240
100030cc  e85fdfffff           CALL 0x10001030
100030d1  83c404               ADD ESP,0x4
100030d4  8b442400             MOV EAX,dword ptr [ESP]
100030d8  59                   POP ECX
100030d9  c3                   RET
; undefined 6 bytes at 100030da

; ==== FUNCTION FUN_100030e0 entry=100030e0 sig=bool __cdecl FUN_100030e0(uint * param_1, int param_2)
100030e0  a110810e10           MOV EAX,[0x100e8110]
100030e5  56                   PUSH ESI
100030e6  33f6                 XOR ESI,ESI
100030e8  57                   PUSH EDI
100030e9  85c0                 TEST EAX,EAX
100030eb  7437                 JZ 0x10003124
100030ed  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
100030f1  85ff                 TEST EDI,EDI
100030f3  742f                 JZ 0x10003124
100030f5  6840620110           PUSH 0x10016240
100030fa  e821dfffff           CALL 0x10001020
100030ff  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003103  83c404               ADD ESP,0x4
10003106  50                   PUSH EAX
10003107  57                   PUSH EDI
10003108  e803ebffff           CALL 0x10001c10
1000310d  8bf0                 MOV ESI,EAX
1000310f  83c408               ADD ESP,0x8
10003112  f7de                 NEG ESI
10003114  1bf6                 SBB ESI,ESI
10003116  6840620110           PUSH 0x10016240
1000311b  46                   INC ESI
1000311c  e80fdfffff           CALL 0x10001030
10003121  83c404               ADD ESP,0x4
10003124  8bc6                 MOV EAX,ESI
10003126  5f                   POP EDI
10003127  5e                   POP ESI
10003128  c3                   RET
; undefined 7 bytes at 10003129

; ==== FUNCTION FUN_10003130 entry=10003130 sig=bool __cdecl FUN_10003130(uint * param_1, int param_2)
10003130  a110810e10           MOV EAX,[0x100e8110]
10003135  56                   PUSH ESI
10003136  33f6                 XOR ESI,ESI
10003138  85c0                 TEST EAX,EAX
1000313a  7435                 JZ 0x10003171
1000313c  6840620110           PUSH 0x10016240
10003141  e8dadeffff           CALL 0x10001020
10003146  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000314a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000314e  83c404               ADD ESP,0x4
10003151  50                   PUSH EAX
10003152  51                   PUSH ECX
10003153  e808f0ffff           CALL 0x10002160
10003158  83c408               ADD ESP,0x8
1000315b  85c0                 TEST EAX,EAX
1000315d  7505                 JNZ 0x10003164
1000315f  be01000000           MOV ESI,0x1
10003164  6840620110           PUSH 0x10016240
10003169  e8c2deffff           CALL 0x10001030
1000316e  83c404               ADD ESP,0x4
10003171  8bc6                 MOV EAX,ESI
10003173  5e                   POP ESI
10003174  c3                   RET
; undefined 11 bytes at 10003175

; ==== FUNCTION FUN_10003180 entry=10003180 sig=undefined4 __cdecl FUN_10003180(uint * param_1, int param_2, int param_3)
10003180  a110810e10           MOV EAX,[0x100e8110]
10003185  56                   PUSH ESI
10003186  33f6                 XOR ESI,ESI
10003188  85c0                 TEST EAX,EAX
1000318a  7433                 JZ 0x100031bf
1000318c  6840620110           PUSH 0x10016240
10003191  e88adeffff           CALL 0x10001020
10003196  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000319a  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000319e  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100031a2  83c404               ADD ESP,0x4
100031a5  50                   PUSH EAX
100031a6  51                   PUSH ECX
100031a7  52                   PUSH EDX
100031a8  e843f0ffff           CALL 0x100021f0
100031ad  83c40c               ADD ESP,0xc
100031b0  8bf0                 MOV ESI,EAX
100031b2  6840620110           PUSH 0x10016240
100031b7  e874deffff           CALL 0x10001030
100031bc  83c404               ADD ESP,0x4
100031bf  8bc6                 MOV EAX,ESI
100031c1  5e                   POP ESI
100031c2  c3                   RET
; undefined 13 bytes at 100031c3

; ==== FUNCTION FUN_100031d0 entry=100031d0 sig=undefined __cdecl FUN_100031d0(uint * param_1)
100031d0  a110810e10           MOV EAX,[0x100e8110]
100031d5  85c0                 TEST EAX,EAX
100031d7  7427                 JZ 0x10003200
100031d9  6840620110           PUSH 0x10016240
100031de  e83ddeffff           CALL 0x10001020
100031e3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100031e7  83c404               ADD ESP,0x4
100031ea  50                   PUSH EAX
100031eb  e810e5ffff           CALL 0x10001700
100031f0  83c404               ADD ESP,0x4
100031f3  6840620110           PUSH 0x10016240
100031f8  e833deffff           CALL 0x10001030
100031fd  83c404               ADD ESP,0x4
10003200  c3                   RET
; undefined 15 bytes at 10003201

; ==== FUNCTION FUN_10003210 entry=10003210 sig=undefined __cdecl FUN_10003210(uint * param_1)
10003210  a110810e10           MOV EAX,[0x100e8110]
10003215  85c0                 TEST EAX,EAX
10003217  7427                 JZ 0x10003240
10003219  6840620110           PUSH 0x10016240
1000321e  e8fdddffff           CALL 0x10001020
10003223  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003227  83c404               ADD ESP,0x4
1000322a  50                   PUSH EAX
1000322b  e880ecffff           CALL 0x10001eb0
10003230  83c404               ADD ESP,0x4
10003233  6840620110           PUSH 0x10016240
10003238  e8f3ddffff           CALL 0x10001030
1000323d  83c404               ADD ESP,0x4
10003240  c3                   RET
; undefined 15 bytes at 10003241

; ==== FUNCTION FUN_10003250 entry=10003250 sig=undefined __cdecl FUN_10003250(uint * param_1)
10003250  a110810e10           MOV EAX,[0x100e8110]
10003255  85c0                 TEST EAX,EAX
10003257  7427                 JZ 0x10003280
10003259  6840620110           PUSH 0x10016240
1000325e  e8bdddffff           CALL 0x10001020
10003263  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003267  83c404               ADD ESP,0x4
1000326a  50                   PUSH EAX
1000326b  e880ecffff           CALL 0x10001ef0
10003270  83c404               ADD ESP,0x4
10003273  6840620110           PUSH 0x10016240
10003278  e8b3ddffff           CALL 0x10001030
1000327d  83c404               ADD ESP,0x4
10003280  c3                   RET
; undefined 15 bytes at 10003281

; ==== FUNCTION FUN_10003290 entry=10003290 sig=undefined FUN_10003290(void)
10003290  a110810e10           MOV EAX,[0x100e8110]
10003295  85c0                 TEST EAX,EAX
10003297  0f849f000000         JZ 0x1000333c
1000329d  a114810e10           MOV EAX,[0x100e8114]
100032a2  85c0                 TEST EAX,EAX
100032a4  0f8592000000         JNZ 0x1000333c
100032aa  57                   PUSH EDI
100032ab  56                   PUSH ESI
100032ac  be01000000           MOV ESI,0x1
100032b1  6840620110           PUSH 0x10016240
100032b6  893514810e10         MOV dword ptr [0x100e8114],ESI
100032bc  e85fddffff           CALL 0x10001020
100032c1  a108810e10           MOV EAX,[0x100e8108]
100032c6  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100032ca  83c404               ADD ESP,0x4
100032cd  893554650e10         MOV dword ptr [0x100e6554],ESI
100032d3  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100032d7  50                   PUSH EAX
100032d8  57                   PUSH EDI
100032d9  56                   PUSH ESI
100032da  6a00                 PUSH 0x0
100032dc  e8cfe5ffff           CALL 0x100018b0
100032e1  8b1508810e10         MOV EDX,dword ptr [0x100e8108]
100032e7  83c410               ADD ESP,0x10
100032ea  03d6                 ADD EDX,ESI
100032ec  83f803               CMP EAX,0x3
100032ef  893504810e10         MOV dword ptr [0x100e8104],ESI
100032f5  891508810e10         MOV dword ptr [0x100e8108],EDX
100032fb  7405                 JZ 0x10003302
100032fd  83f812               CMP EAX,0x12
10003300  7517                 JNZ 0x10003319
10003302  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
10003309  33c0                 XOR EAX,EAX
1000330b  8bd1                 MOV EDX,ECX
1000330d  c1e902               SHR ECX,0x2
10003310  f3ab                 STOSD.REP ES:EDI
10003312  8bca                 MOV ECX,EDX
10003314  83e103               AND ECX,0x3
10003317  f3aa                 STOSB.REP ES:EDI
10003319  6840620110           PUSH 0x10016240
1000331e  c70554650e1000000000 MOV dword ptr [0x100e6554],0x0
10003328  e803ddffff           CALL 0x10001030
1000332d  83c404               ADD ESP,0x4
10003330  c70514810e1000000000 MOV dword ptr [0x100e8114],0x0
1000333a  5e                   POP ESI
1000333b  5f                   POP EDI
1000333c  c21000               RET 0x10
; undefined 1 bytes at 1000333f

; ==== FUNCTION FUN_10003340 entry=10003340 sig=undefined FUN_10003340(void)
10003340  a110810e10           MOV EAX,[0x100e8110]
10003345  85c0                 TEST EAX,EAX
10003347  0f84a2000000         JZ 0x100033ef
1000334d  a118810e10           MOV EAX,[0x100e8118]
10003352  85c0                 TEST EAX,EAX
10003354  0f8595000000         JNZ 0x100033ef
1000335a  57                   PUSH EDI
1000335b  56                   PUSH ESI
1000335c  6840620110           PUSH 0x10016240
10003361  c70518810e1001000000 MOV dword ptr [0x100e8118],0x1
1000336b  e8b0dcffff           CALL 0x10001020
10003370  a1404d0210           MOV EAX,[0x10024d40]
10003375  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10003379  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000337d  83c404               ADD ESP,0x4
10003380  c70554650e1001000000 MOV dword ptr [0x100e6554],0x1
1000338a  50                   PUSH EAX
1000338b  57                   PUSH EDI
1000338c  56                   PUSH ESI
1000338d  6a01                 PUSH 0x1
1000338f  e81ce5ffff           CALL 0x100018b0
10003394  8b15404d0210         MOV EDX,dword ptr [0x10024d40]
1000339a  83c410               ADD ESP,0x10
1000339d  03d6                 ADD EDX,ESI
1000339f  83f803               CMP EAX,0x3
100033a2  89353c4d0210         MOV dword ptr [0x10024d3c],ESI
100033a8  8915404d0210         MOV dword ptr [0x10024d40],EDX
100033ae  7405                 JZ 0x100033b5
100033b0  83f812               CMP EAX,0x12
100033b3  7517                 JNZ 0x100033cc
100033b5  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
100033bc  33c0                 XOR EAX,EAX
100033be  8bd1                 MOV EDX,ECX
100033c0  c1e902               SHR ECX,0x2
100033c3  f3ab                 STOSD.REP ES:EDI
100033c5  8bca                 MOV ECX,EDX
100033c7  83e103               AND ECX,0x3
100033ca  f3aa                 STOSB.REP ES:EDI
100033cc  6840620110           PUSH 0x10016240
100033d1  c70554650e1000000000 MOV dword ptr [0x100e6554],0x0
100033db  e850dcffff           CALL 0x10001030
100033e0  83c404               ADD ESP,0x4
100033e3  c70518810e1000000000 MOV dword ptr [0x100e8118],0x0
100033ed  5e                   POP ESI
100033ee  5f                   POP EDI
100033ef  c21000               RET 0x10
; undefined 14 bytes at 100033f2

; ==== FUNCTION FUN_10003400 entry=10003400 sig=undefined4 __cdecl FUN_10003400(int param_1)
10003400  81ec00010000         SUB ESP,0x100
10003406  53                   PUSH EBX
10003407  56                   PUSH ESI
10003408  8bb4240c010000       MOV ESI,dword ptr [ESP + 0x10c]
1000340f  57                   PUSH EDI
10003410  33db                 XOR EBX,EBX
10003412  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003415  50                   PUSH EAX
10003416  e8f5010000           CALL 0x10003610
1000341b  8d4c240c             LEA ECX,[ESP + 0xc]
1000341f  8d5648               LEA EDX,[ESI + 0x48]
10003422  51                   PUSH ECX
10003423  52                   PUSH EDX
10003424  8bf8                 MOV EDI,EAX
10003426  e885020000           CALL 0x100036b0
1000342b  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000342e  8b560c               MOV EDX,dword ptr [ESI + 0xc]
10003431  8d4c240c             LEA ECX,[ESP + 0xc]
10003435  50                   PUSH EAX
10003436  51                   PUSH ECX
10003437  52                   PUSH EDX
10003438  57                   PUSH EDI
10003439  e822020000           CALL 0x10003660
1000343e  85c0                 TEST EAX,EAX
10003440  7415                 JZ 0x10003457
10003442  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10003445  50                   PUSH EAX
10003446  e845e7ffff           CALL 0x10001b90
1000344b  83c404               ADD ESP,0x4
1000344e  85c0                 TEST EAX,EAX
10003450  7505                 JNZ 0x10003457
10003452  bb01000000           MOV EBX,0x1
10003457  57                   PUSH EDI
10003458  e8d3010000           CALL 0x10003630
1000345d  5f                   POP EDI
1000345e  8bc3                 MOV EAX,EBX
10003460  5e                   POP ESI
10003461  5b                   POP EBX
10003462  81c400010000         ADD ESP,0x100
10003468  c3                   RET
; undefined 7 bytes at 10003469

; ==== FUNCTION FUN_10003470 entry=10003470 sig=undefined4 __stdcall FUN_10003470(void)
10003470  b810000000           MOV EAX,0x10
10003475  c3                   RET
; undefined 10 bytes at 10003476

; ==== FUNCTION FUN_10003480 entry=10003480 sig=undefined4 __cdecl FUN_10003480(undefined4 * param_1, int param_2, undefined4 * param_3)
10003480  53                   PUSH EBX
10003481  56                   PUSH ESI
10003482  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003486  33d2                 XOR EDX,EDX
10003488  3bf2                 CMP ESI,EDX
1000348a  57                   PUSH EDI
1000348b  7444                 JZ 0x100034d1
1000348d  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10003491  3bda                 CMP EBX,EDX
10003493  743c                 JZ 0x100034d1
10003495  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003499  3bc2                 CMP EAX,EDX
1000349b  7434                 JZ 0x100034d1
1000349d  b916000000           MOV ECX,0x16
100034a2  8bf8                 MOV EDI,EAX
100034a4  f3a5                 MOVSD.REP ES:EDI,ESI
100034a6  be01000000           MOV ESI,0x1
100034ab  53                   PUSH EBX
100034ac  50                   PUSH EAX
100034ad  897004               MOV dword ptr [EAX + 0x4],ESI
100034b0  895008               MOV dword ptr [EAX + 0x8],EDX
100034b3  895010               MOV dword ptr [EAX + 0x10],EDX
100034b6  897044               MOV dword ptr [EAX + 0x44],ESI
100034b9  885048               MOV byte ptr [EAX + 0x48],DL
100034bc  89502c               MOV dword ptr [EAX + 0x2c],EDX
100034bf  e8ecefffff           CALL 0x100024b0
100034c4  83c408               ADD ESP,0x8
100034c7  85c0                 TEST EAX,EAX
100034c9  7506                 JNZ 0x100034d1
100034cb  8bc6                 MOV EAX,ESI
100034cd  5f                   POP EDI
100034ce  5e                   POP ESI
100034cf  5b                   POP EBX
100034d0  c3                   RET
100034d1  5f                   POP EDI
100034d2  5e                   POP ESI
100034d3  33c0                 XOR EAX,EAX
100034d5  5b                   POP EBX
100034d6  c3                   RET
; undefined 9 bytes at 100034d7

; ==== FUNCTION FUN_100034e0 entry=100034e0 sig=bool __cdecl FUN_100034e0(undefined4 param_1, undefined8 * param_2)
100034e0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100034e4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100034e8  50                   PUSH EAX
100034e9  51                   PUSH ECX
100034ea  e861f0ffff           CALL 0x10002550
100034ef  83c408               ADD ESP,0x8
100034f2  f7d8                 NEG EAX
100034f4  1bc0                 SBB EAX,EAX
100034f6  40                   INC EAX
100034f7  c3                   RET
; undefined 8 bytes at 100034f8

; ==== FUNCTION FUN_10003500 entry=10003500 sig=undefined __stdcall FUN_10003500(void)
10003500  a120810e10           MOV EAX,[0x100e8120]
10003505  85c0                 TEST EAX,EAX
10003507  7506                 JNZ 0x1000350f
10003509  ff1510f00010         CALL dword ptr [0x1000f010]
1000350f  ff2520810e10         JMP dword ptr [0x100e8120]
; undefined 11 bytes at 10003515

; ==== FUNCTION FUN_10003520 entry=10003520 sig=undefined __stdcall FUN_10003520(void)
10003520  a124810e10           MOV EAX,[0x100e8124]
10003525  85c0                 TEST EAX,EAX
10003527  7506                 JNZ 0x1000352f
10003529  ff1510f00010         CALL dword ptr [0x1000f010]
1000352f  ff2524810e10         JMP dword ptr [0x100e8124]
; undefined 11 bytes at 10003535

; ==== FUNCTION FUN_10003540 entry=10003540 sig=undefined __stdcall FUN_10003540(void)
10003540  a128810e10           MOV EAX,[0x100e8128]
10003545  85c0                 TEST EAX,EAX
10003547  7506                 JNZ 0x1000354f
10003549  ff1510f00010         CALL dword ptr [0x1000f010]
1000354f  ff2528810e10         JMP dword ptr [0x100e8128]
; undefined 11 bytes at 10003555

; ==== FUNCTION FUN_10003560 entry=10003560 sig=undefined __stdcall FUN_10003560(void)
10003560  a12c810e10           MOV EAX,[0x100e812c]
10003565  85c0                 TEST EAX,EAX
10003567  7506                 JNZ 0x1000356f
10003569  ff1510f00010         CALL dword ptr [0x1000f010]
1000356f  ff252c810e10         JMP dword ptr [0x100e812c]
; undefined 11 bytes at 10003575

; ==== FUNCTION FUN_10003580 entry=10003580 sig=undefined __stdcall FUN_10003580(void)
10003580  a130810e10           MOV EAX,[0x100e8130]
10003585  85c0                 TEST EAX,EAX
10003587  7506                 JNZ 0x1000358f
10003589  ff1510f00010         CALL dword ptr [0x1000f010]
1000358f  ff2530810e10         JMP dword ptr [0x100e8130]
; undefined 11 bytes at 10003595

; ==== FUNCTION FUN_100035a0 entry=100035a0 sig=undefined __stdcall FUN_100035a0(void)
100035a0  a134810e10           MOV EAX,[0x100e8134]
100035a5  85c0                 TEST EAX,EAX
100035a7  7506                 JNZ 0x100035af
100035a9  ff1510f00010         CALL dword ptr [0x1000f010]
100035af  ff2534810e10         JMP dword ptr [0x100e8134]
; undefined 11 bytes at 100035b5

; ==== FUNCTION FUN_100035c0 entry=100035c0 sig=undefined __stdcall FUN_100035c0(undefined4 param_1, undefined4 param_2)
100035c0  a138810e10           MOV EAX,[0x100e8138]
100035c5  85c0                 TEST EAX,EAX
100035c7  7506                 JNZ 0x100035cf
100035c9  ff1510f00010         CALL dword ptr [0x1000f010]
100035cf  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100035d3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100035d7  50                   PUSH EAX
100035d8  51                   PUSH ECX
100035d9  ff1538810e10         CALL dword ptr [0x100e8138]
100035df  c20800               RET 0x8
; undefined 14 bytes at 100035e2

; ==== FUNCTION _SND_fn_vCreateMicroSxdADPCM@8 entry=100035f0 sig=undefined __stdcall _SND_fn_vCreateMicroSxdADPCM@8(void)
100035f0  c20800               RET 0x8
; undefined 13 bytes at 100035f3

; ==== FUNCTION FUN_10003600 entry=10003600 sig=undefined FUN_10003600(void)
10003600  33c0                 XOR EAX,EAX
10003602  c20400               RET 0x4
; undefined 11 bytes at 10003605

; ==== FUNCTION FUN_10003610 entry=10003610 sig=undefined __stdcall FUN_10003610(undefined4 param_1)
10003610  a154810e10           MOV EAX,[0x100e8154]
10003615  85c0                 TEST EAX,EAX
10003617  7506                 JNZ 0x1000361f
10003619  ff1510f00010         CALL dword ptr [0x1000f010]
1000361f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003623  50                   PUSH EAX
10003624  ff1554810e10         CALL dword ptr [0x100e8154]
1000362a  c20400               RET 0x4
; undefined 3 bytes at 1000362d

; ==== FUNCTION FUN_10003630 entry=10003630 sig=undefined __stdcall FUN_10003630(undefined4 param_1)
10003630  a15c810e10           MOV EAX,[0x100e815c]
10003635  85c0                 TEST EAX,EAX
10003637  7506                 JNZ 0x1000363f
10003639  ff1510f00010         CALL dword ptr [0x1000f010]
1000363f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003643  50                   PUSH EAX
10003644  ff155c810e10         CALL dword ptr [0x100e815c]
1000364a  c20400               RET 0x4
; undefined 3 bytes at 1000364d

; ==== FUNCTION FUN_10003650 entry=10003650 sig=undefined FUN_10003650(void)
10003650  33c0                 XOR EAX,EAX
10003652  c20c00               RET 0xc
; undefined 11 bytes at 10003655

; ==== FUNCTION FUN_10003660 entry=10003660 sig=undefined __stdcall FUN_10003660(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10003660  a170810e10           MOV EAX,[0x100e8170]
10003665  85c0                 TEST EAX,EAX
10003667  7506                 JNZ 0x1000366f
10003669  ff1510f00010         CALL dword ptr [0x1000f010]
1000366f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003673  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003677  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000367b  50                   PUSH EAX
1000367c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003680  51                   PUSH ECX
10003681  52                   PUSH EDX
10003682  50                   PUSH EAX
10003683  ff1570810e10         CALL dword ptr [0x100e8170]
10003689  c21000               RET 0x10
; undefined 4 bytes at 1000368c

; ==== FUNCTION FUN_10003690 entry=10003690 sig=undefined FUN_10003690(void)
10003690  33c0                 XOR EAX,EAX
10003692  c21000               RET 0x10
; undefined 11 bytes at 10003695

; ==== FUNCTION FUN_100036a0 entry=100036a0 sig=undefined FUN_100036a0(void)
100036a0  33c0                 XOR EAX,EAX
100036a2  c21400               RET 0x14
; undefined 11 bytes at 100036a5

; ==== FUNCTION FUN_100036b0 entry=100036b0 sig=undefined __stdcall FUN_100036b0(undefined4 param_1, undefined4 param_2)
100036b0  a1a0810e10           MOV EAX,[0x100e81a0]
100036b5  85c0                 TEST EAX,EAX
100036b7  7506                 JNZ 0x100036bf
100036b9  ff1510f00010         CALL dword ptr [0x1000f010]
100036bf  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100036c3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100036c7  50                   PUSH EAX
100036c8  51                   PUSH ECX
100036c9  ff15a0810e10         CALL dword ptr [0x100e81a0]
100036cf  c20800               RET 0x8
; undefined 14 bytes at 100036d2

; ==== FUNCTION FUN_100036e0 entry=100036e0 sig=undefined __stdcall FUN_100036e0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
100036e0  a1ac810e10           MOV EAX,[0x100e81ac]
100036e5  85c0                 TEST EAX,EAX
100036e7  7506                 JNZ 0x100036ef
100036e9  ff1510f00010         CALL dword ptr [0x1000f010]
100036ef  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100036f3  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100036f7  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100036fb  50                   PUSH EAX
100036fc  51                   PUSH ECX
100036fd  52                   PUSH EDX
100036fe  ff15ac810e10         CALL dword ptr [0x100e81ac]
10003704  c20c00               RET 0xc
; undefined 9 bytes at 10003707

; ==== FUNCTION FUN_10003710 entry=10003710 sig=undefined __stdcall FUN_10003710(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10003710  a1b0810e10           MOV EAX,[0x100e81b0]
10003715  85c0                 TEST EAX,EAX
10003717  7506                 JNZ 0x1000371f
10003719  ff1510f00010         CALL dword ptr [0x1000f010]
1000371f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003723  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003727  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000372b  50                   PUSH EAX
1000372c  51                   PUSH ECX
1000372d  52                   PUSH EDX
1000372e  ff15b0810e10         CALL dword ptr [0x100e81b0]
10003734  c20c00               RET 0xc
; undefined 9 bytes at 10003737

; ==== FUNCTION FUN_10003740 entry=10003740 sig=undefined __stdcall FUN_10003740(undefined4 param_1)
10003740  a1b4810e10           MOV EAX,[0x100e81b4]
10003745  85c0                 TEST EAX,EAX
10003747  7506                 JNZ 0x1000374f
10003749  ff1510f00010         CALL dword ptr [0x1000f010]
1000374f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003753  50                   PUSH EAX
10003754  ff15b4810e10         CALL dword ptr [0x100e81b4]
1000375a  c20400               RET 0x4
; undefined 3 bytes at 1000375d

; ==== FUNCTION FUN_10003760 entry=10003760 sig=undefined __stdcall FUN_10003760(undefined4 param_1)
10003760  a1b8810e10           MOV EAX,[0x100e81b8]
10003765  85c0                 TEST EAX,EAX
10003767  7506                 JNZ 0x1000376f
10003769  ff1510f00010         CALL dword ptr [0x1000f010]
1000376f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003773  50                   PUSH EAX
10003774  ff15b8810e10         CALL dword ptr [0x100e81b8]
1000377a  c20400               RET 0x4
; undefined 3 bytes at 1000377d

; ==== FUNCTION FUN_10003780 entry=10003780 sig=undefined FUN_10003780(void)
10003780  32c0                 XOR AL,AL
10003782  c20400               RET 0x4
; undefined 11 bytes at 10003785

; ==== FUNCTION FUN_10003790 entry=10003790 sig=undefined FUN_10003790(void)
10003790  32c0                 XOR AL,AL
10003792  c20800               RET 0x8
; undefined 11 bytes at 10003795

; ==== FUNCTION FUN_100037a0 entry=100037a0 sig=undefined FUN_100037a0(void)
100037a0  32c0                 XOR AL,AL
100037a2  c21000               RET 0x10
; undefined 11 bytes at 100037a5

; ==== FUNCTION FUN_100037b0 entry=100037b0 sig=undefined FUN_100037b0(void)
100037b0  32c0                 XOR AL,AL
100037b2  c20c00               RET 0xc
; undefined 11 bytes at 100037b5

; ==== FUNCTION FUN_100037c0 entry=100037c0 sig=undefined FUN_100037c0(void)
100037c0  33c0                 XOR EAX,EAX
100037c2  c20800               RET 0x8
; undefined 27 bytes at 100037c5

; ==== FUNCTION FUN_100037e0 entry=100037e0 sig=undefined FUN_100037e0(void)
100037e0  83c8ff               OR EAX,0xffffffff
100037e3  c21c00               RET 0x1c
; undefined 10 bytes at 100037e6

; ==== FUNCTION FUN_100037f0 entry=100037f0 sig=undefined __stdcall FUN_100037f0(undefined4 param_1)
100037f0  a1e4820e10           MOV EAX,[0x100e82e4]
100037f5  85c0                 TEST EAX,EAX
100037f7  7506                 JNZ 0x100037ff
100037f9  ff1510f00010         CALL dword ptr [0x1000f010]
100037ff  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003803  50                   PUSH EAX
10003804  ff15e4820e10         CALL dword ptr [0x100e82e4]
1000380a  c20400               RET 0x4
; undefined 3 bytes at 1000380d

; ==== FUNCTION FUN_10003810 entry=10003810 sig=undefined __stdcall FUN_10003810(undefined4 param_1)
10003810  a1e8820e10           MOV EAX,[0x100e82e8]
10003815  85c0                 TEST EAX,EAX
10003817  7506                 JNZ 0x1000381f
10003819  ff1510f00010         CALL dword ptr [0x1000f010]
1000381f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003823  50                   PUSH EAX
10003824  ff15e8820e10         CALL dword ptr [0x100e82e8]
1000382a  c20400               RET 0x4
; undefined 3 bytes at 1000382d

; ==== FUNCTION FUN_10003830 entry=10003830 sig=undefined __stdcall FUN_10003830(undefined4 param_1)
10003830  a1ec820e10           MOV EAX,[0x100e82ec]
10003835  85c0                 TEST EAX,EAX
10003837  7506                 JNZ 0x1000383f
10003839  ff1510f00010         CALL dword ptr [0x1000f010]
1000383f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003843  50                   PUSH EAX
10003844  ff15ec820e10         CALL dword ptr [0x100e82ec]
1000384a  c20400               RET 0x4
; undefined 3 bytes at 1000384d

; ==== FUNCTION FUN_10003850 entry=10003850 sig=undefined __stdcall FUN_10003850(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10003850  a1f8820e10           MOV EAX,[0x100e82f8]
10003855  85c0                 TEST EAX,EAX
10003857  7506                 JNZ 0x1000385f
10003859  ff1510f00010         CALL dword ptr [0x1000f010]
1000385f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003863  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003867  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000386b  50                   PUSH EAX
1000386c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003870  51                   PUSH ECX
10003871  52                   PUSH EDX
10003872  50                   PUSH EAX
10003873  ff15f8820e10         CALL dword ptr [0x100e82f8]
10003879  c21000               RET 0x10
; undefined 4 bytes at 1000387c

; ==== FUNCTION FUN_10003880 entry=10003880 sig=undefined FUN_10003880(void)
10003880  83c8ff               OR EAX,0xffffffff
10003883  c21000               RET 0x10
; undefined 10 bytes at 10003886

; ==== FUNCTION FUN_10003890 entry=10003890 sig=undefined __stdcall FUN_10003890(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10003890  a104830e10           MOV EAX,[0x100e8304]
10003895  85c0                 TEST EAX,EAX
10003897  7506                 JNZ 0x1000389f
10003899  ff1510f00010         CALL dword ptr [0x1000f010]
1000389f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100038a3  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100038a7  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100038ab  50                   PUSH EAX
100038ac  51                   PUSH ECX
100038ad  52                   PUSH EDX
100038ae  ff1504830e10         CALL dword ptr [0x100e8304]
100038b4  c20c00               RET 0xc
; undefined 9 bytes at 100038b7

; ==== FUNCTION FUN_100038c0 entry=100038c0 sig=undefined FUN_100038c0(void)
100038c0  83c8ff               OR EAX,0xffffffff
100038c3  c21400               RET 0x14
; undefined 10 bytes at 100038c6

; ==== FUNCTION FUN_100038d0 entry=100038d0 sig=undefined __stdcall FUN_100038d0(undefined4 param_1, undefined4 param_2)
100038d0  a160830e10           MOV EAX,[0x100e8360]
100038d5  85c0                 TEST EAX,EAX
100038d7  7506                 JNZ 0x100038df
100038d9  ff1510f00010         CALL dword ptr [0x1000f010]
100038df  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100038e3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100038e7  50                   PUSH EAX
100038e8  51                   PUSH ECX
100038e9  ff1560830e10         CALL dword ptr [0x100e8360]
100038ef  c20800               RET 0x8
; undefined 14 bytes at 100038f2

; ==== FUNCTION FUN_10003900 entry=10003900 sig=undefined FUN_10003900(void)
10003900  b801000000           MOV EAX,0x1
10003905  c20400               RET 0x4
; undefined 8 bytes at 10003908

; ==== FUNCTION FUN_10003910 entry=10003910 sig=FARPROC __cdecl FUN_10003910(HMODULE param_1, LPCSTR param_2)
10003910  81ec00020000         SUB ESP,0x200
10003916  53                   PUSH EBX
10003917  8b9c2408020000       MOV EBX,dword ptr [ESP + 0x208]
1000391e  56                   PUSH ESI
1000391f  57                   PUSH EDI
10003920  8bbc2414020000       MOV EDI,dword ptr [ESP + 0x214]
10003927  57                   PUSH EDI
10003928  53                   PUSH EBX
10003929  ff1518f00010         CALL dword ptr [0x1000f018]
1000392f  8bf0                 MOV ESI,EAX
10003931  85f6                 TEST ESI,ESI
10003933  753b                 JNZ 0x10003970
10003935  8d44240c             LEA EAX,[ESP + 0xc]
10003939  6800010000           PUSH 0x100
1000393e  50                   PUSH EAX
1000393f  53                   PUSH EBX
10003940  ff1514f00010         CALL dword ptr [0x1000f014]
10003946  8d4c240c             LEA ECX,[ESP + 0xc]
1000394a  8d94240c010000       LEA EDX,[ESP + 0x10c]
10003951  51                   PUSH ECX
10003952  57                   PUSH EDI
10003953  68a0270110           PUSH 0x100127a0
10003958  52                   PUSH EDX
10003959  e802280000           CALL 0x10006160
1000395e  83c410               ADD ESP,0x10
10003961  8d84240c010000       LEA EAX,[ESP + 0x10c]
10003968  50                   PUSH EAX
10003969  6a1d                 PUSH 0x1d
1000396b  e850fcffff           CALL 0x100035c0
10003970  8bc6                 MOV EAX,ESI
10003972  5f                   POP EDI
10003973  5e                   POP ESI
10003974  5b                   POP EBX
10003975  81c400020000         ADD ESP,0x200
1000397b  c3                   RET
; undefined 4 bytes at 1000397c

; ==== FUNCTION FUN_10003980 entry=10003980 sig=undefined __cdecl FUN_10003980(HMODULE param_1)
10003980  a118840e10           MOV EAX,[0x100e8418]
10003985  85c0                 TEST EAX,EAX
10003987  0f85010c0000         JNZ 0x1000458e
1000398d  56                   PUSH ESI
1000398e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003992  85f6                 TEST ESI,ESI
10003994  7417                 JZ 0x100039ad
10003996  6898110110           PUSH 0x10011198
1000399b  56                   PUSH ESI
1000399c  e86fffffff           CALL 0x10003910
100039a1  83c408               ADD ESP,0x8
100039a4  a338810e10           MOV [0x100e8138],EAX
100039a9  85c0                 TEST EAX,EAX
100039ab  750a                 JNZ 0x100039b7
100039ad  c70538810e10f0350010 MOV dword ptr [0x100e8138],0x100035f0
100039b7  85f6                 TEST ESI,ESI
100039b9  7417                 JZ 0x100039d2
100039bb  68b0110110           PUSH 0x100111b0
100039c0  56                   PUSH ESI
100039c1  e84affffff           CALL 0x10003910
100039c6  83c408               ADD ESP,0x8
100039c9  a33c810e10           MOV [0x100e813c],EAX
100039ce  85c0                 TEST EAX,EAX
100039d0  750a                 JNZ 0x100039dc
100039d2  c7053c810e10d0370010 MOV dword ptr [0x100e813c],0x100037d0
100039dc  85f6                 TEST ESI,ESI
100039de  7417                 JZ 0x100039f7
100039e0  68d0110110           PUSH 0x100111d0
100039e5  56                   PUSH ESI
100039e6  e825ffffff           CALL 0x10003910
100039eb  83c408               ADD ESP,0x8
100039ee  a340810e10           MOV [0x100e8140],EAX
100039f3  85c0                 TEST EAX,EAX
100039f5  750a                 JNZ 0x10003a01
100039f7  c70540810e1000360010 MOV dword ptr [0x100e8140],0x10003600
10003a01  85f6                 TEST ESI,ESI
10003a03  7417                 JZ 0x10003a1c
10003a05  68e8110110           PUSH 0x100111e8
10003a0a  56                   PUSH ESI
10003a0b  e800ffffff           CALL 0x10003910
10003a10  83c408               ADD ESP,0x8
10003a13  a344810e10           MOV [0x100e8144],EAX
10003a18  85c0                 TEST EAX,EAX
10003a1a  750a                 JNZ 0x10003a26
10003a1c  c70544810e10d0370010 MOV dword ptr [0x100e8144],0x100037d0
10003a26  85f6                 TEST ESI,ESI
10003a28  7417                 JZ 0x10003a41
10003a2a  68f8110110           PUSH 0x100111f8
10003a2f  56                   PUSH ESI
10003a30  e8dbfeffff           CALL 0x10003910
10003a35  83c408               ADD ESP,0x8
10003a38  a348810e10           MOV [0x100e8148],EAX
10003a3d  85c0                 TEST EAX,EAX
10003a3f  750a                 JNZ 0x10003a4b
10003a41  c70548810e1000360010 MOV dword ptr [0x100e8148],0x10003600
10003a4b  85f6                 TEST ESI,ESI
10003a4d  7417                 JZ 0x10003a66
10003a4f  68e0100110           PUSH 0x100110e0
10003a54  56                   PUSH ESI
10003a55  e8b6feffff           CALL 0x10003910
10003a5a  83c408               ADD ESP,0x8
10003a5d  a320810e10           MOV [0x100e8120],EAX
10003a62  85c0                 TEST EAX,EAX
10003a64  750a                 JNZ 0x10003a70
10003a66  c70520810e10402c0010 MOV dword ptr [0x100e8120],0x10002c40
10003a70  e88bfaffff           CALL 0x10003500
10003a75  85f6                 TEST ESI,ESI
10003a77  a308840e10           MOV [0x100e8408],EAX
10003a7c  7417                 JZ 0x10003a95
10003a7e  6800110110           PUSH 0x10011100
10003a83  56                   PUSH ESI
10003a84  e887feffff           CALL 0x10003910
10003a89  83c408               ADD ESP,0x8
10003a8c  a324810e10           MOV [0x100e8124],EAX
10003a91  85c0                 TEST EAX,EAX
10003a93  750a                 JNZ 0x10003a9f
10003a95  c70524810e10402c0010 MOV dword ptr [0x100e8124],0x10002c40
10003a9f  e87cfaffff           CALL 0x10003520
10003aa4  85f6                 TEST ESI,ESI
10003aa6  a300840e10           MOV [0x100e8400],EAX
10003aab  7417                 JZ 0x10003ac4
10003aad  6820110110           PUSH 0x10011120
10003ab2  56                   PUSH ESI
10003ab3  e858feffff           CALL 0x10003910
10003ab8  83c408               ADD ESP,0x8
10003abb  a328810e10           MOV [0x100e8128],EAX
10003ac0  85c0                 TEST EAX,EAX
10003ac2  750a                 JNZ 0x10003ace
10003ac4  c70528810e10402c0010 MOV dword ptr [0x100e8128],0x10002c40
10003ace  e86dfaffff           CALL 0x10003540
10003ad3  85f6                 TEST ESI,ESI
10003ad5  a304840e10           MOV [0x100e8404],EAX
10003ada  7417                 JZ 0x10003af3
10003adc  6858110110           PUSH 0x10011158
10003ae1  56                   PUSH ESI
10003ae2  e829feffff           CALL 0x10003910
10003ae7  83c408               ADD ESP,0x8
10003aea  a330810e10           MOV [0x100e8130],EAX
10003aef  85c0                 TEST EAX,EAX
10003af1  750a                 JNZ 0x10003afd
10003af3  c70530810e10402c0010 MOV dword ptr [0x100e8130],0x10002c40
10003afd  e87efaffff           CALL 0x10003580
10003b02  85f6                 TEST ESI,ESI
10003b04  a310840e10           MOV [0x100e8410],EAX
10003b09  7417                 JZ 0x10003b22
10003b0b  6878110110           PUSH 0x10011178
10003b10  56                   PUSH ESI
10003b11  e8fafdffff           CALL 0x10003910
10003b16  83c408               ADD ESP,0x8
10003b19  a334810e10           MOV [0x100e8134],EAX
10003b1e  85c0                 TEST EAX,EAX
10003b20  750a                 JNZ 0x10003b2c
10003b22  c70534810e10402c0010 MOV dword ptr [0x100e8134],0x10002c40
10003b2c  e86ffaffff           CALL 0x100035a0
10003b31  85f6                 TEST ESI,ESI
10003b33  a314840e10           MOV [0x100e8414],EAX
10003b38  7417                 JZ 0x10003b51
10003b3a  6810120110           PUSH 0x10011210
10003b3f  56                   PUSH ESI
10003b40  e8cbfdffff           CALL 0x10003910
10003b45  83c408               ADD ESP,0x8
10003b48  a34c810e10           MOV [0x100e814c],EAX
10003b4d  85c0                 TEST EAX,EAX
10003b4f  750a                 JNZ 0x10003b5b
10003b51  c7054c810e10b02b0010 MOV dword ptr [0x100e814c],0x10002bb0
10003b5b  85f6                 TEST ESI,ESI
10003b5d  7417                 JZ 0x10003b76
10003b5f  6830120110           PUSH 0x10011230
10003b64  56                   PUSH ESI
10003b65  e8a6fdffff           CALL 0x10003910
10003b6a  83c408               ADD ESP,0x8
10003b6d  a350810e10           MOV [0x100e8150],EAX
10003b72  85c0                 TEST EAX,EAX
10003b74  750a                 JNZ 0x10003b80
10003b76  c70550810e10b02b0010 MOV dword ptr [0x100e8150],0x10002bb0
10003b80  85f6                 TEST ESI,ESI
10003b82  7417                 JZ 0x10003b9b
10003b84  6850120110           PUSH 0x10011250
10003b89  56                   PUSH ESI
10003b8a  e881fdffff           CALL 0x10003910
10003b8f  83c408               ADD ESP,0x8
10003b92  a354810e10           MOV [0x100e8154],EAX
10003b97  85c0                 TEST EAX,EAX
10003b99  750a                 JNZ 0x10003ba5
10003b9b  c70554810e1000360010 MOV dword ptr [0x100e8154],0x10003600
10003ba5  85f6                 TEST ESI,ESI
10003ba7  7417                 JZ 0x10003bc0
10003ba9  6868120110           PUSH 0x10011268
10003bae  56                   PUSH ESI
10003baf  e85cfdffff           CALL 0x10003910
10003bb4  83c408               ADD ESP,0x8
10003bb7  a358810e10           MOV [0x100e8158],EAX
10003bbc  85c0                 TEST EAX,EAX
10003bbe  750a                 JNZ 0x10003bca
10003bc0  c70558810e10c0370010 MOV dword ptr [0x100e8158],0x100037c0
10003bca  85f6                 TEST ESI,ESI
10003bcc  7417                 JZ 0x10003be5
10003bce  6880120110           PUSH 0x10011280
10003bd3  56                   PUSH ESI
10003bd4  e837fdffff           CALL 0x10003910
10003bd9  83c408               ADD ESP,0x8
10003bdc  a35c810e10           MOV [0x100e815c],EAX
10003be1  85c0                 TEST EAX,EAX
10003be3  750a                 JNZ 0x10003bef
10003be5  c7055c810e1050500010 MOV dword ptr [0x100e815c],0x10005050
10003bef  85f6                 TEST ESI,ESI
10003bf1  7417                 JZ 0x10003c0a
10003bf3  6898120110           PUSH 0x10011298
10003bf8  56                   PUSH ESI
10003bf9  e812fdffff           CALL 0x10003910
10003bfe  83c408               ADD ESP,0x8
10003c01  a360810e10           MOV [0x100e8160],EAX
10003c06  85c0                 TEST EAX,EAX
10003c08  750a                 JNZ 0x10003c14
10003c0a  c70560810e10c0370010 MOV dword ptr [0x100e8160],0x100037c0
10003c14  85f6                 TEST ESI,ESI
10003c16  7417                 JZ 0x10003c2f
10003c18  68b0120110           PUSH 0x100112b0
10003c1d  56                   PUSH ESI
10003c1e  e8edfcffff           CALL 0x10003910
10003c23  83c408               ADD ESP,0x8
10003c26  a364810e10           MOV [0x100e8164],EAX
10003c2b  85c0                 TEST EAX,EAX
10003c2d  750a                 JNZ 0x10003c39
10003c2f  c70564810e1050360010 MOV dword ptr [0x100e8164],0x10003650
10003c39  85f6                 TEST ESI,ESI
10003c3b  7417                 JZ 0x10003c54
10003c3d  68d0120110           PUSH 0x100112d0
10003c42  56                   PUSH ESI
10003c43  e8c8fcffff           CALL 0x10003910
10003c48  83c408               ADD ESP,0x8
10003c4b  a368810e10           MOV [0x100e8168],EAX
10003c50  85c0                 TEST EAX,EAX
10003c52  750a                 JNZ 0x10003c5e
10003c54  c70568810e10f0350010 MOV dword ptr [0x100e8168],0x100035f0
10003c5e  85f6                 TEST ESI,ESI
10003c60  7417                 JZ 0x10003c79
10003c62  68e8120110           PUSH 0x100112e8
10003c67  56                   PUSH ESI
10003c68  e8a3fcffff           CALL 0x10003910
10003c6d  83c408               ADD ESP,0x8
10003c70  a36c810e10           MOV [0x100e816c],EAX
10003c75  85c0                 TEST EAX,EAX
10003c77  750a                 JNZ 0x10003c83
10003c79  c7056c810e10f0350010 MOV dword ptr [0x100e816c],0x100035f0
10003c83  85f6                 TEST ESI,ESI
10003c85  7417                 JZ 0x10003c9e
10003c87  6808130110           PUSH 0x10011308
10003c8c  56                   PUSH ESI
10003c8d  e87efcffff           CALL 0x10003910
10003c92  83c408               ADD ESP,0x8
10003c95  a370810e10           MOV [0x100e8170],EAX
10003c9a  85c0                 TEST EAX,EAX
10003c9c  750a                 JNZ 0x10003ca8
10003c9e  c70570810e1090360010 MOV dword ptr [0x100e8170],0x10003690
10003ca8  85f6                 TEST ESI,ESI
10003caa  7417                 JZ 0x10003cc3
10003cac  6828130110           PUSH 0x10011328
10003cb1  56                   PUSH ESI
10003cb2  e859fcffff           CALL 0x10003910
10003cb7  83c408               ADD ESP,0x8
10003cba  a374810e10           MOV [0x100e8174],EAX
10003cbf  85c0                 TEST EAX,EAX
10003cc1  750a                 JNZ 0x10003ccd
10003cc3  c70574810e10a0360010 MOV dword ptr [0x100e8174],0x100036a0
10003ccd  85f6                 TEST ESI,ESI
10003ccf  7417                 JZ 0x10003ce8
10003cd1  6850130110           PUSH 0x10011350
10003cd6  56                   PUSH ESI
10003cd7  e834fcffff           CALL 0x10003910
10003cdc  83c408               ADD ESP,0x8
10003cdf  a378810e10           MOV [0x100e8178],EAX
10003ce4  85c0                 TEST EAX,EAX
10003ce6  750a                 JNZ 0x10003cf2
10003ce8  c70578810e1000360010 MOV dword ptr [0x100e8178],0x10003600
10003cf2  85f6                 TEST ESI,ESI
10003cf4  7417                 JZ 0x10003d0d
10003cf6  6870130110           PUSH 0x10011370
10003cfb  56                   PUSH ESI
10003cfc  e80ffcffff           CALL 0x10003910
10003d01  83c408               ADD ESP,0x8
10003d04  a37c810e10           MOV [0x100e817c],EAX
10003d09  85c0                 TEST EAX,EAX
10003d0b  750a                 JNZ 0x10003d17
10003d0d  c7057c810e1000360010 MOV dword ptr [0x100e817c],0x10003600
10003d17  85f6                 TEST ESI,ESI
10003d19  7417                 JZ 0x10003d32
10003d1b  6890130110           PUSH 0x10011390
10003d20  56                   PUSH ESI
10003d21  e8eafbffff           CALL 0x10003910
10003d26  83c408               ADD ESP,0x8
10003d29  a380810e10           MOV [0x100e8180],EAX
10003d2e  85c0                 TEST EAX,EAX
10003d30  750a                 JNZ 0x10003d3c
10003d32  c70580810e1050360010 MOV dword ptr [0x100e8180],0x10003650
10003d3c  85f6                 TEST ESI,ESI
10003d3e  7417                 JZ 0x10003d57
10003d40  68b0130110           PUSH 0x100113b0
10003d45  56                   PUSH ESI
10003d46  e8c5fbffff           CALL 0x10003910
10003d4b  83c408               ADD ESP,0x8
10003d4e  a384810e10           MOV [0x100e8184],EAX
10003d53  85c0                 TEST EAX,EAX
10003d55  750a                 JNZ 0x10003d61
10003d57  c70584810e1050500010 MOV dword ptr [0x100e8184],0x10005050
10003d61  85f6                 TEST ESI,ESI
10003d63  7417                 JZ 0x10003d7c
10003d65  68d0130110           PUSH 0x100113d0
10003d6a  56                   PUSH ESI
10003d6b  e8a0fbffff           CALL 0x10003910
10003d70  83c408               ADD ESP,0x8
10003d73  a388810e10           MOV [0x100e8188],EAX
10003d78  85c0                 TEST EAX,EAX
10003d7a  750a                 JNZ 0x10003d86
10003d7c  c70588810e1050500010 MOV dword ptr [0x100e8188],0x10005050
10003d86  85f6                 TEST ESI,ESI
10003d88  7417                 JZ 0x10003da1
10003d8a  68f0130110           PUSH 0x100113f0
10003d8f  56                   PUSH ESI
10003d90  e87bfbffff           CALL 0x10003910
10003d95  83c408               ADD ESP,0x8
10003d98  a38c810e10           MOV [0x100e818c],EAX
10003d9d  85c0                 TEST EAX,EAX
10003d9f  750a                 JNZ 0x10003dab
10003da1  c7058c810e10b02b0010 MOV dword ptr [0x100e818c],0x10002bb0
10003dab  85f6                 TEST ESI,ESI
10003dad  7417                 JZ 0x10003dc6
10003daf  6810140110           PUSH 0x10011410
10003db4  56                   PUSH ESI
10003db5  e856fbffff           CALL 0x10003910
10003dba  83c408               ADD ESP,0x8
10003dbd  a390810e10           MOV [0x100e8190],EAX
10003dc2  85c0                 TEST EAX,EAX
10003dc4  750a                 JNZ 0x10003dd0
10003dc6  c70590810e1050360010 MOV dword ptr [0x100e8190],0x10003650
10003dd0  85f6                 TEST ESI,ESI
10003dd2  7417                 JZ 0x10003deb
10003dd4  6830140110           PUSH 0x10011430
10003dd9  56                   PUSH ESI
10003dda  e831fbffff           CALL 0x10003910
10003ddf  83c408               ADD ESP,0x8
10003de2  a394810e10           MOV [0x100e8194],EAX
10003de7  85c0                 TEST EAX,EAX
10003de9  750a                 JNZ 0x10003df5
10003deb  c70594810e10402c0010 MOV dword ptr [0x100e8194],0x10002c40
10003df5  85f6                 TEST ESI,ESI
10003df7  7417                 JZ 0x10003e10
10003df9  6858140110           PUSH 0x10011458
10003dfe  56                   PUSH ESI
10003dff  e80cfbffff           CALL 0x10003910
10003e04  83c408               ADD ESP,0x8
10003e07  a398810e10           MOV [0x100e8198],EAX
10003e0c  85c0                 TEST EAX,EAX
10003e0e  750a                 JNZ 0x10003e1a
10003e10  c70598810e1000360010 MOV dword ptr [0x100e8198],0x10003600
10003e1a  85f6                 TEST ESI,ESI
10003e1c  7417                 JZ 0x10003e35
10003e1e  6878140110           PUSH 0x10011478
10003e23  56                   PUSH ESI
10003e24  e8e7faffff           CALL 0x10003910
10003e29  83c408               ADD ESP,0x8
10003e2c  a39c810e10           MOV [0x100e819c],EAX
10003e31  85c0                 TEST EAX,EAX
10003e33  750a                 JNZ 0x10003e3f
10003e35  c7059c810e1000360010 MOV dword ptr [0x100e819c],0x10003600
10003e3f  85f6                 TEST ESI,ESI
10003e41  7417                 JZ 0x10003e5a
10003e43  6898140110           PUSH 0x10011498
10003e48  56                   PUSH ESI
10003e49  e8c2faffff           CALL 0x10003910
10003e4e  83c408               ADD ESP,0x8
10003e51  a3a0810e10           MOV [0x100e81a0],EAX
10003e56  85c0                 TEST EAX,EAX
10003e58  750a                 JNZ 0x10003e64
10003e5a  c705a0810e10f0350010 MOV dword ptr [0x100e81a0],0x100035f0
10003e64  85f6                 TEST ESI,ESI
10003e66  7417                 JZ 0x10003e7f
10003e68  68f8140110           PUSH 0x100114f8
10003e6d  56                   PUSH ESI
10003e6e  e89dfaffff           CALL 0x10003910
10003e73  83c408               ADD ESP,0x8
10003e76  a3ac810e10           MOV [0x100e81ac],EAX
10003e7b  85c0                 TEST EAX,EAX
10003e7d  750a                 JNZ 0x10003e89
10003e7f  c705ac810e1050360010 MOV dword ptr [0x100e81ac],0x10003650
10003e89  85f6                 TEST ESI,ESI
10003e8b  7417                 JZ 0x10003ea4
10003e8d  6818150110           PUSH 0x10011518
10003e92  56                   PUSH ESI
10003e93  e878faffff           CALL 0x10003910
10003e98  83c408               ADD ESP,0x8
10003e9b  a3b0810e10           MOV [0x100e81b0],EAX
10003ea0  85c0                 TEST EAX,EAX
10003ea2  750a                 JNZ 0x10003eae
10003ea4  c705b0810e1050360010 MOV dword ptr [0x100e81b0],0x10003650
10003eae  85f6                 TEST ESI,ESI
10003eb0  7417                 JZ 0x10003ec9
10003eb2  6838150110           PUSH 0x10011538
10003eb7  56                   PUSH ESI
10003eb8  e853faffff           CALL 0x10003910
10003ebd  83c408               ADD ESP,0x8
10003ec0  a3b4810e10           MOV [0x100e81b4],EAX
10003ec5  85c0                 TEST EAX,EAX
10003ec7  750a                 JNZ 0x10003ed3
10003ec9  c705b4810e1000360010 MOV dword ptr [0x100e81b4],0x10003600
10003ed3  85f6                 TEST ESI,ESI
10003ed5  7417                 JZ 0x10003eee
10003ed7  6858150110           PUSH 0x10011558
10003edc  56                   PUSH ESI
10003edd  e82efaffff           CALL 0x10003910
10003ee2  83c408               ADD ESP,0x8
10003ee5  a3b8810e10           MOV [0x100e81b8],EAX
10003eea  85c0                 TEST EAX,EAX
10003eec  750a                 JNZ 0x10003ef8
10003eee  c705b8810e1050500010 MOV dword ptr [0x100e81b8],0x10005050
10003ef8  85f6                 TEST ESI,ESI
10003efa  7417                 JZ 0x10003f13
10003efc  68b8140110           PUSH 0x100114b8
10003f01  56                   PUSH ESI
10003f02  e809faffff           CALL 0x10003910
10003f07  83c408               ADD ESP,0x8
10003f0a  a3a4810e10           MOV [0x100e81a4],EAX
10003f0f  85c0                 TEST EAX,EAX
10003f11  750a                 JNZ 0x10003f1d
10003f13  c705a4810e1050500010 MOV dword ptr [0x100e81a4],0x10005050
10003f1d  85f6                 TEST ESI,ESI
10003f1f  7417                 JZ 0x10003f38
10003f21  68d8140110           PUSH 0x100114d8
10003f26  56                   PUSH ESI
10003f27  e8e4f9ffff           CALL 0x10003910
10003f2c  83c408               ADD ESP,0x8
10003f2f  a3a8810e10           MOV [0x100e81a8],EAX
10003f34  85c0                 TEST EAX,EAX
10003f36  750a                 JNZ 0x10003f42
10003f38  c705a8810e10402c0010 MOV dword ptr [0x100e81a8],0x10002c40
10003f42  85f6                 TEST ESI,ESI
10003f44  7417                 JZ 0x10003f5d
10003f46  6870150110           PUSH 0x10011570
10003f4b  56                   PUSH ESI
10003f4c  e8bff9ffff           CALL 0x10003910
10003f51  83c408               ADD ESP,0x8
10003f54  a3bc810e10           MOV [0x100e81bc],EAX
10003f59  85c0                 TEST EAX,EAX
10003f5b  750a                 JNZ 0x10003f67
10003f5d  c705bc810e10402c0010 MOV dword ptr [0x100e81bc],0x10002c40
10003f67  85f6                 TEST ESI,ESI
10003f69  7417                 JZ 0x10003f82
10003f6b  6890150110           PUSH 0x10011590
10003f70  56                   PUSH ESI
10003f71  e89af9ffff           CALL 0x10003910
10003f76  83c408               ADD ESP,0x8
10003f79  a3c0810e10           MOV [0x100e81c0],EAX
10003f7e  85c0                 TEST EAX,EAX
10003f80  750a                 JNZ 0x10003f8c
10003f82  c705c0810e1090360010 MOV dword ptr [0x100e81c0],0x10003690
10003f8c  85f6                 TEST ESI,ESI
10003f8e  7417                 JZ 0x10003fa7
10003f90  68a8150110           PUSH 0x100115a8
10003f95  56                   PUSH ESI
10003f96  e875f9ffff           CALL 0x10003910
10003f9b  83c408               ADD ESP,0x8
10003f9e  a3c4810e10           MOV [0x100e81c4],EAX
10003fa3  85c0                 TEST EAX,EAX
10003fa5  750a                 JNZ 0x10003fb1
10003fa7  c705c4810e10d0370010 MOV dword ptr [0x100e81c4],0x100037d0
10003fb1  85f6                 TEST ESI,ESI
10003fb3  7417                 JZ 0x10003fcc
10003fb5  68c0150110           PUSH 0x100115c0
10003fba  56                   PUSH ESI
10003fbb  e850f9ffff           CALL 0x10003910
10003fc0  83c408               ADD ESP,0x8
10003fc3  a3c8810e10           MOV [0x100e81c8],EAX
10003fc8  85c0                 TEST EAX,EAX
10003fca  750a                 JNZ 0x10003fd6
10003fcc  c705c8810e10402c0010 MOV dword ptr [0x100e81c8],0x10002c40
10003fd6  85f6                 TEST ESI,ESI
10003fd8  7417                 JZ 0x10003ff1
10003fda  68e0150110           PUSH 0x100115e0
10003fdf  56                   PUSH ESI
10003fe0  e82bf9ffff           CALL 0x10003910
10003fe5  83c408               ADD ESP,0x8
10003fe8  a3cc810e10           MOV [0x100e81cc],EAX
10003fed  85c0                 TEST EAX,EAX
10003fef  750a                 JNZ 0x10003ffb
10003ff1  c705cc810e1000360010 MOV dword ptr [0x100e81cc],0x10003600
10003ffb  85f6                 TEST ESI,ESI
10003ffd  7417                 JZ 0x10004016
10003fff  6808160110           PUSH 0x10011608
10004004  56                   PUSH ESI
10004005  e806f9ffff           CALL 0x10003910
1000400a  83c408               ADD ESP,0x8
1000400d  a3d0810e10           MOV [0x100e81d0],EAX
10004012  85c0                 TEST EAX,EAX
10004014  750a                 JNZ 0x10004020
10004016  c705d0810e10402c0010 MOV dword ptr [0x100e81d0],0x10002c40
10004020  85f6                 TEST ESI,ESI
10004022  7417                 JZ 0x1000403b
10004024  6828160110           PUSH 0x10011628
10004029  56                   PUSH ESI
1000402a  e8e1f8ffff           CALL 0x10003910
1000402f  83c408               ADD ESP,0x8
10004032  a3d4810e10           MOV [0x100e81d4],EAX
10004037  85c0                 TEST EAX,EAX
10004039  750a                 JNZ 0x10004045
1000403b  c705d4810e1000360010 MOV dword ptr [0x100e81d4],0x10003600
10004045  85f6                 TEST ESI,ESI
10004047  7417                 JZ 0x10004060
10004049  6848160110           PUSH 0x10011648
1000404e  56                   PUSH ESI
1000404f  e8bcf8ffff           CALL 0x10003910
10004054  83c408               ADD ESP,0x8
10004057  a3d8810e10           MOV [0x100e81d8],EAX
1000405c  85c0                 TEST EAX,EAX
1000405e  750a                 JNZ 0x1000406a
10004060  c705d8810e1000360010 MOV dword ptr [0x100e81d8],0x10003600
1000406a  85f6                 TEST ESI,ESI
1000406c  7417                 JZ 0x10004085
1000406e  6860160110           PUSH 0x10011660
10004073  56                   PUSH ESI
10004074  e897f8ffff           CALL 0x10003910
10004079  83c408               ADD ESP,0x8
1000407c  a3dc810e10           MOV [0x100e81dc],EAX
10004081  85c0                 TEST EAX,EAX
10004083  750a                 JNZ 0x1000408f
10004085  c705dc810e10c0370010 MOV dword ptr [0x100e81dc],0x100037c0
1000408f  85f6                 TEST ESI,ESI
10004091  7417                 JZ 0x100040aa
10004093  6878160110           PUSH 0x10011678
10004098  56                   PUSH ESI
10004099  e872f8ffff           CALL 0x10003910
1000409e  83c408               ADD ESP,0x8
100040a1  a3e0810e10           MOV [0x100e81e0],EAX
100040a6  85c0                 TEST EAX,EAX
100040a8  750a                 JNZ 0x100040b4
100040aa  c705e0810e10402c0010 MOV dword ptr [0x100e81e0],0x10002c40
100040b4  85f6                 TEST ESI,ESI
100040b6  7417                 JZ 0x100040cf
100040b8  6890160110           PUSH 0x10011690
100040bd  56                   PUSH ESI
100040be  e84df8ffff           CALL 0x10003910
100040c3  83c408               ADD ESP,0x8
100040c6  a3e4810e10           MOV [0x100e81e4],EAX
100040cb  85c0                 TEST EAX,EAX
100040cd  750a                 JNZ 0x100040d9
100040cf  c705e4810e1000360010 MOV dword ptr [0x100e81e4],0x10003600
100040d9  85f6                 TEST ESI,ESI
100040db  7417                 JZ 0x100040f4
100040dd  68a8160110           PUSH 0x100116a8
100040e2  56                   PUSH ESI
100040e3  e828f8ffff           CALL 0x10003910
100040e8  83c408               ADD ESP,0x8
100040eb  a3e8810e10           MOV [0x100e81e8],EAX
100040f0  85c0                 TEST EAX,EAX
100040f2  750a                 JNZ 0x100040fe
100040f4  c705e8810e1000360010 MOV dword ptr [0x100e81e8],0x10003600
100040fe  85f6                 TEST ESI,ESI
10004100  7417                 JZ 0x10004119
10004102  68c0160110           PUSH 0x100116c0
10004107  56                   PUSH ESI
10004108  e803f8ffff           CALL 0x10003910
1000410d  83c408               ADD ESP,0x8
10004110  a3ec810e10           MOV [0x100e81ec],EAX
10004115  85c0                 TEST EAX,EAX
10004117  750a                 JNZ 0x10004123
10004119  c705ec810e1000360010 MOV dword ptr [0x100e81ec],0x10003600
10004123  85f6                 TEST ESI,ESI
10004125  7417                 JZ 0x1000413e
10004127  68e0160110           PUSH 0x100116e0
1000412c  56                   PUSH ESI
1000412d  e8def7ffff           CALL 0x10003910
10004132  83c408               ADD ESP,0x8
10004135  a3f0810e10           MOV [0x100e81f0],EAX
1000413a  85c0                 TEST EAX,EAX
1000413c  750a                 JNZ 0x10004148
1000413e  c705f0810e1000360010 MOV dword ptr [0x100e81f0],0x10003600
10004148  85f6                 TEST ESI,ESI
1000414a  7417                 JZ 0x10004163
1000414c  6800170110           PUSH 0x10011700
10004151  56                   PUSH ESI
10004152  e8b9f7ffff           CALL 0x10003910
10004157  83c408               ADD ESP,0x8
1000415a  a3f4810e10           MOV [0x100e81f4],EAX
1000415f  85c0                 TEST EAX,EAX
10004161  750a                 JNZ 0x1000416d
10004163  c705f4810e1050500010 MOV dword ptr [0x100e81f4],0x10005050
1000416d  85f6                 TEST ESI,ESI
1000416f  7417                 JZ 0x10004188
10004171  6818170110           PUSH 0x10011718
10004176  56                   PUSH ESI
10004177  e894f7ffff           CALL 0x10003910
1000417c  83c408               ADD ESP,0x8
1000417f  a3f8810e10           MOV [0x100e81f8],EAX
10004184  85c0                 TEST EAX,EAX
10004186  750a                 JNZ 0x10004192
10004188  c705f8810e10b02b0010 MOV dword ptr [0x100e81f8],0x10002bb0
10004192  85f6                 TEST ESI,ESI
10004194  7417                 JZ 0x100041ad
10004196  68d8170110           PUSH 0x100117d8
1000419b  56                   PUSH ESI
1000419c  e86ff7ffff           CALL 0x10003910
100041a1  83c408               ADD ESP,0x8
100041a4  a310820e10           MOV [0x100e8210],EAX
100041a9  85c0                 TEST EAX,EAX
100041ab  750a                 JNZ 0x100041b7
100041ad  c70510820e10b0370010 MOV dword ptr [0x100e8210],0x100037b0
100041b7  85f6                 TEST ESI,ESI
100041b9  7417                 JZ 0x100041d2
100041bb  6838170110           PUSH 0x10011738
100041c0  56                   PUSH ESI
100041c1  e84af7ffff           CALL 0x10003910
100041c6  83c408               ADD ESP,0x8
100041c9  a3fc810e10           MOV [0x100e81fc],EAX
100041ce  85c0                 TEST EAX,EAX
100041d0  750a                 JNZ 0x100041dc
100041d2  c705fc810e1080370010 MOV dword ptr [0x100e81fc],0x10003780
100041dc  85f6                 TEST ESI,ESI
100041de  7417                 JZ 0x100041f7
100041e0  6858170110           PUSH 0x10011758
100041e5  56                   PUSH ESI
100041e6  e825f7ffff           CALL 0x10003910
100041eb  83c408               ADD ESP,0x8
100041ee  a300820e10           MOV [0x100e8200],EAX
100041f3  85c0                 TEST EAX,EAX
100041f5  750a                 JNZ 0x10004201
100041f7  c70500820e1090370010 MOV dword ptr [0x100e8200],0x10003790
10004201  85f6                 TEST ESI,ESI
10004203  7417                 JZ 0x1000421c
10004205  6878170110           PUSH 0x10011778
1000420a  56                   PUSH ESI
1000420b  e800f7ffff           CALL 0x10003910
10004210  83c408               ADD ESP,0x8
10004213  a304820e10           MOV [0x100e8204],EAX
10004218  85c0                 TEST EAX,EAX
1000421a  750a                 JNZ 0x10004226
1000421c  c70504820e1090360010 MOV dword ptr [0x100e8204],0x10003690
10004226  85f6                 TEST ESI,ESI
10004228  7417                 JZ 0x10004241
1000422a  68b8170110           PUSH 0x100117b8
1000422f  56                   PUSH ESI
10004230  e8dbf6ffff           CALL 0x10003910
10004235  83c408               ADD ESP,0x8
10004238  a30c820e10           MOV [0x100e820c],EAX
1000423d  85c0                 TEST EAX,EAX
1000423f  750a                 JNZ 0x1000424b
10004241  c7050c820e10a0370010 MOV dword ptr [0x100e820c],0x100037a0
1000424b  85f6                 TEST ESI,ESI
1000424d  7417                 JZ 0x10004266
1000424f  68f8170110           PUSH 0x100117f8
10004254  56                   PUSH ESI
10004255  e8b6f6ffff           CALL 0x10003910
1000425a  83c408               ADD ESP,0x8
1000425d  a314820e10           MOV [0x100e8214],EAX
10004262  85c0                 TEST EAX,EAX
10004264  750a                 JNZ 0x10004270
10004266  c70514820e1050500010 MOV dword ptr [0x100e8214],0x10005050
10004270  85f6                 TEST ESI,ESI
10004272  7417                 JZ 0x1000428b
10004274  6818180110           PUSH 0x10011818
10004279  56                   PUSH ESI
1000427a  e891f6ffff           CALL 0x10003910
1000427f  83c408               ADD ESP,0x8
10004282  a318820e10           MOV [0x100e8218],EAX
10004287  85c0                 TEST EAX,EAX
10004289  750a                 JNZ 0x10004295
1000428b  c70518820e1050500010 MOV dword ptr [0x100e8218],0x10005050
10004295  85f6                 TEST ESI,ESI
10004297  7417                 JZ 0x100042b0
10004299  6838180110           PUSH 0x10011838
1000429e  56                   PUSH ESI
1000429f  e86cf6ffff           CALL 0x10003910
100042a4  83c408               ADD ESP,0x8
100042a7  a31c820e10           MOV [0x100e821c],EAX
100042ac  85c0                 TEST EAX,EAX
100042ae  750a                 JNZ 0x100042ba
100042b0  c7051c820e10c0370010 MOV dword ptr [0x100e821c],0x100037c0
100042ba  85f6                 TEST ESI,ESI
100042bc  7417                 JZ 0x100042d5
100042be  6858180110           PUSH 0x10011858
100042c3  56                   PUSH ESI
100042c4  e847f6ffff           CALL 0x10003910
100042c9  83c408               ADD ESP,0x8
100042cc  a320820e10           MOV [0x100e8220],EAX
100042d1  85c0                 TEST EAX,EAX
100042d3  750a                 JNZ 0x100042df
100042d5  c70520820e10c0370010 MOV dword ptr [0x100e8220],0x100037c0
100042df  85f6                 TEST ESI,ESI
100042e1  7417                 JZ 0x100042fa
100042e3  6878180110           PUSH 0x10011878
100042e8  56                   PUSH ESI
100042e9  e822f6ffff           CALL 0x10003910
100042ee  83c408               ADD ESP,0x8
100042f1  a324820e10           MOV [0x100e8224],EAX
100042f6  85c0                 TEST EAX,EAX
100042f8  750a                 JNZ 0x10004304
100042fa  c70524820e10c0370010 MOV dword ptr [0x100e8224],0x100037c0
10004304  85f6                 TEST ESI,ESI
10004306  7417                 JZ 0x1000431f
10004308  6898180110           PUSH 0x10011898
1000430d  56                   PUSH ESI
1000430e  e8fdf5ffff           CALL 0x10003910
10004313  83c408               ADD ESP,0x8
10004316  a328820e10           MOV [0x100e8228],EAX
1000431b  85c0                 TEST EAX,EAX
1000431d  750a                 JNZ 0x10004329
1000431f  c70528820e1000360010 MOV dword ptr [0x100e8228],0x10003600
10004329  85f6                 TEST ESI,ESI
1000432b  7417                 JZ 0x10004344
1000432d  68b0180110           PUSH 0x100118b0
10004332  56                   PUSH ESI
10004333  e8d8f5ffff           CALL 0x10003910
10004338  83c408               ADD ESP,0x8
1000433b  a32c820e10           MOV [0x100e822c],EAX
10004340  85c0                 TEST EAX,EAX
10004342  750a                 JNZ 0x1000434e
10004344  c7052c820e1000360010 MOV dword ptr [0x100e822c],0x10003600
1000434e  85f6                 TEST ESI,ESI
10004350  7417                 JZ 0x10004369
10004352  68d0180110           PUSH 0x100118d0
10004357  56                   PUSH ESI
10004358  e8b3f5ffff           CALL 0x10003910
1000435d  83c408               ADD ESP,0x8
10004360  a330820e10           MOV [0x100e8230],EAX
10004365  85c0                 TEST EAX,EAX
10004367  750a                 JNZ 0x10004373
10004369  c70530820e1000360010 MOV dword ptr [0x100e8230],0x10003600
10004373  85f6                 TEST ESI,ESI
10004375  7417                 JZ 0x1000438e
10004377  68f0180110           PUSH 0x100118f0
1000437c  56                   PUSH ESI
1000437d  e88ef5ffff           CALL 0x10003910
10004382  83c408               ADD ESP,0x8
10004385  a334820e10           MOV [0x100e8234],EAX
1000438a  85c0                 TEST EAX,EAX
1000438c  750a                 JNZ 0x10004398
1000438e  c70534820e10c0370010 MOV dword ptr [0x100e8234],0x100037c0
10004398  85f6                 TEST ESI,ESI
1000439a  7417                 JZ 0x100043b3
1000439c  6810190110           PUSH 0x10011910
100043a1  56                   PUSH ESI
100043a2  e869f5ffff           CALL 0x10003910
100043a7  83c408               ADD ESP,0x8
100043aa  a338820e10           MOV [0x100e8238],EAX
100043af  85c0                 TEST EAX,EAX
100043b1  750a                 JNZ 0x100043bd
100043b3  c70538820e10c0370010 MOV dword ptr [0x100e8238],0x100037c0
100043bd  85f6                 TEST ESI,ESI
100043bf  7417                 JZ 0x100043d8
100043c1  6838190110           PUSH 0x10011938
100043c6  56                   PUSH ESI
100043c7  e844f5ffff           CALL 0x10003910
100043cc  83c408               ADD ESP,0x8
100043cf  a33c820e10           MOV [0x100e823c],EAX
100043d4  85c0                 TEST EAX,EAX
100043d6  750a                 JNZ 0x100043e2
100043d8  c7053c820e10d0370010 MOV dword ptr [0x100e823c],0x100037d0
100043e2  85f6                 TEST ESI,ESI
100043e4  7417                 JZ 0x100043fd
100043e6  6858190110           PUSH 0x10011958
100043eb  56                   PUSH ESI
100043ec  e81ff5ffff           CALL 0x10003910
100043f1  83c408               ADD ESP,0x8
100043f4  a340820e10           MOV [0x100e8240],EAX
100043f9  85c0                 TEST EAX,EAX
100043fb  750a                 JNZ 0x10004407
100043fd  c70540820e10b02b0010 MOV dword ptr [0x100e8240],0x10002bb0
10004407  85f6                 TEST ESI,ESI
10004409  7417                 JZ 0x10004422
1000440b  6878190110           PUSH 0x10011978
10004410  56                   PUSH ESI
10004411  e8faf4ffff           CALL 0x10003910
10004416  83c408               ADD ESP,0x8
10004419  a344820e10           MOV [0x100e8244],EAX
1000441e  85c0                 TEST EAX,EAX
10004420  750a                 JNZ 0x1000442c
10004422  c70544820e10b02b0010 MOV dword ptr [0x100e8244],0x10002bb0
1000442c  85f6                 TEST ESI,ESI
1000442e  7417                 JZ 0x10004447
10004430  6898190110           PUSH 0x10011998
10004435  56                   PUSH ESI
10004436  e8d5f4ffff           CALL 0x10003910
1000443b  83c408               ADD ESP,0x8
1000443e  a348820e10           MOV [0x100e8248],EAX
10004443  85c0                 TEST EAX,EAX
10004445  750a                 JNZ 0x10004451
10004447  c70548820e10b02b0010 MOV dword ptr [0x100e8248],0x10002bb0
10004451  85f6                 TEST ESI,ESI
10004453  7417                 JZ 0x1000446c
10004455  68c8190110           PUSH 0x100119c8
1000445a  56                   PUSH ESI
1000445b  e8b0f4ffff           CALL 0x10003910
10004460  83c408               ADD ESP,0x8
10004463  a34c820e10           MOV [0x100e824c],EAX
10004468  85c0                 TEST EAX,EAX
1000446a  750a                 JNZ 0x10004476
1000446c  c7054c820e10b02b0010 MOV dword ptr [0x100e824c],0x10002bb0
10004476  85f6                 TEST ESI,ESI
10004478  7417                 JZ 0x10004491
1000447a  68f0190110           PUSH 0x100119f0
1000447f  56                   PUSH ESI
10004480  e88bf4ffff           CALL 0x10003910
10004485  83c408               ADD ESP,0x8
10004488  a350820e10           MOV [0x100e8250],EAX
1000448d  85c0                 TEST EAX,EAX
1000448f  750a                 JNZ 0x1000449b
10004491  c70550820e10f0350010 MOV dword ptr [0x100e8250],0x100035f0
1000449b  85f6                 TEST ESI,ESI
1000449d  7417                 JZ 0x100044b6
1000449f  68101a0110           PUSH 0x10011a10
100044a4  56                   PUSH ESI
100044a5  e866f4ffff           CALL 0x10003910
100044aa  83c408               ADD ESP,0x8
100044ad  a354820e10           MOV [0x100e8254],EAX
100044b2  85c0                 TEST EAX,EAX
100044b4  750a                 JNZ 0x100044c0
100044b6  c70554820e10f0350010 MOV dword ptr [0x100e8254],0x100035f0
100044c0  85f6                 TEST ESI,ESI
100044c2  7417                 JZ 0x100044db
100044c4  68381a0110           PUSH 0x10011a38
100044c9  56                   PUSH ESI
100044ca  e841f4ffff           CALL 0x10003910
100044cf  83c408               ADD ESP,0x8
100044d2  a358820e10           MOV [0x100e8258],EAX
100044d7  85c0                 TEST EAX,EAX
100044d9  750a                 JNZ 0x100044e5
100044db  c70558820e10402c0010 MOV dword ptr [0x100e8258],0x10002c40
100044e5  85f6                 TEST ESI,ESI
100044e7  7417                 JZ 0x10004500
100044e9  68581a0110           PUSH 0x10011a58
100044ee  56                   PUSH ESI
100044ef  e81cf4ffff           CALL 0x10003910
100044f4  83c408               ADD ESP,0x8
100044f7  a35c820e10           MOV [0x100e825c],EAX
100044fc  85c0                 TEST EAX,EAX
100044fe  750a                 JNZ 0x1000450a
10004500  c7055c820e10402c0010 MOV dword ptr [0x100e825c],0x10002c40
1000450a  85f6                 TEST ESI,ESI
1000450c  7417                 JZ 0x10004525
1000450e  68701a0110           PUSH 0x10011a70
10004513  56                   PUSH ESI
10004514  e8f7f3ffff           CALL 0x10003910
10004519  83c408               ADD ESP,0x8
1000451c  a360820e10           MOV [0x100e8260],EAX
10004521  85c0                 TEST EAX,EAX
10004523  750a                 JNZ 0x1000452f
10004525  c70560820e1000360010 MOV dword ptr [0x100e8260],0x10003600
1000452f  85f6                 TEST ESI,ESI
10004531  7417                 JZ 0x1000454a
10004533  68b01a0110           PUSH 0x10011ab0
10004538  56                   PUSH ESI
10004539  e8d2f3ffff           CALL 0x10003910
1000453e  83c408               ADD ESP,0x8
10004541  a368820e10           MOV [0x100e8268],EAX
10004546  85c0                 TEST EAX,EAX
10004548  750a                 JNZ 0x10004554
1000454a  c70568820e10402c0010 MOV dword ptr [0x100e8268],0x10002c40
10004554  85f6                 TEST ESI,ESI
10004556  7417                 JZ 0x1000456f
10004558  6838110110           PUSH 0x10011138
1000455d  56                   PUSH ESI
1000455e  e8adf3ffff           CALL 0x10003910
10004563  83c408               ADD ESP,0x8
10004566  a32c810e10           MOV [0x100e812c],EAX
1000456b  85c0                 TEST EAX,EAX
1000456d  750a                 JNZ 0x10004579
1000456f  c7052c810e10402c0010 MOV dword ptr [0x100e812c],0x10002c40
10004579  e8e2efffff           CALL 0x10003560
1000457e  a30c840e10           MOV [0x100e840c],EAX
10004583  c70518840e1001000000 MOV dword ptr [0x100e8418],0x1
1000458d  5e                   POP ESI
1000458e  c3                   RET
; undefined 1 bytes at 1000458f

; ==== FUNCTION FUN_10004590 entry=10004590 sig=undefined __cdecl FUN_10004590(HMODULE param_1)
10004590  a120840e10           MOV EAX,[0x100e8420]
10004595  85c0                 TEST EAX,EAX
10004597  0f8506090000         JNZ 0x10004ea3
1000459d  56                   PUSH ESI
1000459e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100045a2  85f6                 TEST ESI,ESI
100045a4  7417                 JZ 0x100045bd
100045a6  68a01b0110           PUSH 0x10011ba0
100045ab  56                   PUSH ESI
100045ac  e85ff3ffff           CALL 0x10003910
100045b1  83c408               ADD ESP,0x8
100045b4  a384820e10           MOV [0x100e8284],EAX
100045b9  85c0                 TEST EAX,EAX
100045bb  750a                 JNZ 0x100045c7
100045bd  c70584820e10c0380010 MOV dword ptr [0x100e8284],0x100038c0
100045c7  85f6                 TEST ESI,ESI
100045c9  7417                 JZ 0x100045e2
100045cb  68b81b0110           PUSH 0x10011bb8
100045d0  56                   PUSH ESI
100045d1  e83af3ffff           CALL 0x10003910
100045d6  83c408               ADD ESP,0x8
100045d9  a388820e10           MOV [0x100e8288],EAX
100045de  85c0                 TEST EAX,EAX
100045e0  750a                 JNZ 0x100045ec
100045e2  c70588820e1050500010 MOV dword ptr [0x100e8288],0x10005050
100045ec  85f6                 TEST ESI,ESI
100045ee  7417                 JZ 0x10004607
100045f0  68d81b0110           PUSH 0x10011bd8
100045f5  56                   PUSH ESI
100045f6  e815f3ffff           CALL 0x10003910
100045fb  83c408               ADD ESP,0x8
100045fe  a38c820e10           MOV [0x100e828c],EAX
10004603  85c0                 TEST EAX,EAX
10004605  750a                 JNZ 0x10004611
10004607  c7058c820e10c0370010 MOV dword ptr [0x100e828c],0x100037c0
10004611  85f6                 TEST ESI,ESI
10004613  7417                 JZ 0x1000462c
10004615  68f01b0110           PUSH 0x10011bf0
1000461a  56                   PUSH ESI
1000461b  e8f0f2ffff           CALL 0x10003910
10004620  83c408               ADD ESP,0x8
10004623  a390820e10           MOV [0x100e8290],EAX
10004628  85c0                 TEST EAX,EAX
1000462a  750a                 JNZ 0x10004636
1000462c  c70590820e1000360010 MOV dword ptr [0x100e8290],0x10003600
10004636  85f6                 TEST ESI,ESI
10004638  7417                 JZ 0x10004651
1000463a  68101c0110           PUSH 0x10011c10
1000463f  56                   PUSH ESI
10004640  e8cbf2ffff           CALL 0x10003910
10004645  83c408               ADD ESP,0x8
10004648  a394820e10           MOV [0x100e8294],EAX
1000464d  85c0                 TEST EAX,EAX
1000464f  750a                 JNZ 0x1000465b
10004651  c70594820e1050500010 MOV dword ptr [0x100e8294],0x10005050
1000465b  85f6                 TEST ESI,ESI
1000465d  7417                 JZ 0x10004676
1000465f  68281c0110           PUSH 0x10011c28
10004664  56                   PUSH ESI
10004665  e8a6f2ffff           CALL 0x10003910
1000466a  83c408               ADD ESP,0x8
1000466d  a398820e10           MOV [0x100e8298],EAX
10004672  85c0                 TEST EAX,EAX
10004674  750a                 JNZ 0x10004680
10004676  c70598820e1050500010 MOV dword ptr [0x100e8298],0x10005050
10004680  85f6                 TEST ESI,ESI
10004682  7417                 JZ 0x1000469b
10004684  68401c0110           PUSH 0x10011c40
10004689  56                   PUSH ESI
1000468a  e881f2ffff           CALL 0x10003910
1000468f  83c408               ADD ESP,0x8
10004692  a39c820e10           MOV [0x100e829c],EAX
10004697  85c0                 TEST EAX,EAX
10004699  750a                 JNZ 0x100046a5
1000469b  c7059c820e1050500010 MOV dword ptr [0x100e829c],0x10005050
100046a5  85f6                 TEST ESI,ESI
100046a7  7417                 JZ 0x100046c0
100046a9  68581c0110           PUSH 0x10011c58
100046ae  56                   PUSH ESI
100046af  e85cf2ffff           CALL 0x10003910
100046b4  83c408               ADD ESP,0x8
100046b7  a3a0820e10           MOV [0x100e82a0],EAX
100046bc  85c0                 TEST EAX,EAX
100046be  750a                 JNZ 0x100046ca
100046c0  c705a0820e1050500010 MOV dword ptr [0x100e82a0],0x10005050
100046ca  85f6                 TEST ESI,ESI
100046cc  7417                 JZ 0x100046e5
100046ce  68781c0110           PUSH 0x10011c78
100046d3  56                   PUSH ESI
100046d4  e837f2ffff           CALL 0x10003910
100046d9  83c408               ADD ESP,0x8
100046dc  a3a4820e10           MOV [0x100e82a4],EAX
100046e1  85c0                 TEST EAX,EAX
100046e3  750a                 JNZ 0x100046ef
100046e5  c705a4820e10502a0010 MOV dword ptr [0x100e82a4],0x10002a50
100046ef  85f6                 TEST ESI,ESI
100046f1  7417                 JZ 0x1000470a
100046f3  68981c0110           PUSH 0x10011c98
100046f8  56                   PUSH ESI
100046f9  e812f2ffff           CALL 0x10003910
100046fe  83c408               ADD ESP,0x8
10004701  a3a8820e10           MOV [0x100e82a8],EAX
10004706  85c0                 TEST EAX,EAX
10004708  750a                 JNZ 0x10004714
1000470a  c705a8820e1050500010 MOV dword ptr [0x100e82a8],0x10005050
10004714  85f6                 TEST ESI,ESI
10004716  7417                 JZ 0x1000472f
10004718  68b01c0110           PUSH 0x10011cb0
1000471d  56                   PUSH ESI
1000471e  e8edf1ffff           CALL 0x10003910
10004723  83c408               ADD ESP,0x8
10004726  a3ac820e10           MOV [0x100e82ac],EAX
1000472b  85c0                 TEST EAX,EAX
1000472d  750a                 JNZ 0x10004739
1000472f  c705ac820e10402c0010 MOV dword ptr [0x100e82ac],0x10002c40
10004739  85f6                 TEST ESI,ESI
1000473b  7417                 JZ 0x10004754
1000473d  68c81c0110           PUSH 0x10011cc8
10004742  56                   PUSH ESI
10004743  e8c8f1ffff           CALL 0x10003910
10004748  83c408               ADD ESP,0x8
1000474b  a3b0820e10           MOV [0x100e82b0],EAX
10004750  85c0                 TEST EAX,EAX
10004752  750a                 JNZ 0x1000475e
10004754  c705b0820e1050500010 MOV dword ptr [0x100e82b0],0x10005050
1000475e  85f6                 TEST ESI,ESI
10004760  7417                 JZ 0x10004779
10004762  68e81c0110           PUSH 0x10011ce8
10004767  56                   PUSH ESI
10004768  e8a3f1ffff           CALL 0x10003910
1000476d  83c408               ADD ESP,0x8
10004770  a3b4820e10           MOV [0x100e82b4],EAX
10004775  85c0                 TEST EAX,EAX
10004777  750a                 JNZ 0x10004783
10004779  c705b4820e10402c0010 MOV dword ptr [0x100e82b4],0x10002c40
10004783  85f6                 TEST ESI,ESI
10004785  7417                 JZ 0x1000479e
10004787  68081d0110           PUSH 0x10011d08
1000478c  56                   PUSH ESI
1000478d  e87ef1ffff           CALL 0x10003910
10004792  83c408               ADD ESP,0x8
10004795  a3b8820e10           MOV [0x100e82b8],EAX
1000479a  85c0                 TEST EAX,EAX
1000479c  750a                 JNZ 0x100047a8
1000479e  c705b8820e1000360010 MOV dword ptr [0x100e82b8],0x10003600
100047a8  85f6                 TEST ESI,ESI
100047aa  7417                 JZ 0x100047c3
100047ac  68201d0110           PUSH 0x10011d20
100047b1  56                   PUSH ESI
100047b2  e859f1ffff           CALL 0x10003910
100047b7  83c408               ADD ESP,0x8
100047ba  a3bc820e10           MOV [0x100e82bc],EAX
100047bf  85c0                 TEST EAX,EAX
100047c1  750a                 JNZ 0x100047cd
100047c3  c705bc820e10402c0010 MOV dword ptr [0x100e82bc],0x10002c40
100047cd  85f6                 TEST ESI,ESI
100047cf  7417                 JZ 0x100047e8
100047d1  68381d0110           PUSH 0x10011d38
100047d6  56                   PUSH ESI
100047d7  e834f1ffff           CALL 0x10003910
100047dc  83c408               ADD ESP,0x8
100047df  a3c0820e10           MOV [0x100e82c0],EAX
100047e4  85c0                 TEST EAX,EAX
100047e6  750a                 JNZ 0x100047f2
100047e8  c705c0820e10b02b0010 MOV dword ptr [0x100e82c0],0x10002bb0
100047f2  85f6                 TEST ESI,ESI
100047f4  7417                 JZ 0x1000480d
100047f6  68681d0110           PUSH 0x10011d68
100047fb  56                   PUSH ESI
100047fc  e80ff1ffff           CALL 0x10003910
10004801  83c408               ADD ESP,0x8
10004804  a3c8820e10           MOV [0x100e82c8],EAX
10004809  85c0                 TEST EAX,EAX
1000480b  750a                 JNZ 0x10004817
1000480d  c705c8820e1050500010 MOV dword ptr [0x100e82c8],0x10005050
10004817  85f6                 TEST ESI,ESI
10004819  7417                 JZ 0x10004832
1000481b  68501d0110           PUSH 0x10011d50
10004820  56                   PUSH ESI
10004821  e8eaf0ffff           CALL 0x10003910
10004826  83c408               ADD ESP,0x8
10004829  a3c4820e10           MOV [0x100e82c4],EAX
1000482e  85c0                 TEST EAX,EAX
10004830  750a                 JNZ 0x1000483c
10004832  c705c4820e1050500010 MOV dword ptr [0x100e82c4],0x10005050
1000483c  85f6                 TEST ESI,ESI
1000483e  7417                 JZ 0x10004857
10004840  68881d0110           PUSH 0x10011d88
10004845  56                   PUSH ESI
10004846  e8c5f0ffff           CALL 0x10003910
1000484b  83c408               ADD ESP,0x8
1000484e  a3cc820e10           MOV [0x100e82cc],EAX
10004853  85c0                 TEST EAX,EAX
10004855  750a                 JNZ 0x10004861
10004857  c705cc820e1000360010 MOV dword ptr [0x100e82cc],0x10003600
10004861  85f6                 TEST ESI,ESI
10004863  7417                 JZ 0x1000487c
10004865  68a81d0110           PUSH 0x10011da8
1000486a  56                   PUSH ESI
1000486b  e8a0f0ffff           CALL 0x10003910
10004870  83c408               ADD ESP,0x8
10004873  a3d0820e10           MOV [0x100e82d0],EAX
10004878  85c0                 TEST EAX,EAX
1000487a  750a                 JNZ 0x10004886
1000487c  c705d0820e10f0350010 MOV dword ptr [0x100e82d0],0x100035f0
10004886  85f6                 TEST ESI,ESI
10004888  7417                 JZ 0x100048a1
1000488a  68c81d0110           PUSH 0x10011dc8
1000488f  56                   PUSH ESI
10004890  e87bf0ffff           CALL 0x10003910
10004895  83c408               ADD ESP,0x8
10004898  a3d4820e10           MOV [0x100e82d4],EAX
1000489d  85c0                 TEST EAX,EAX
1000489f  750a                 JNZ 0x100048ab
100048a1  c705d4820e1050500010 MOV dword ptr [0x100e82d4],0x10005050
100048ab  85f6                 TEST ESI,ESI
100048ad  7417                 JZ 0x100048c6
100048af  68001e0110           PUSH 0x10011e00
100048b4  56                   PUSH ESI
100048b5  e856f0ffff           CALL 0x10003910
100048ba  83c408               ADD ESP,0x8
100048bd  a3dc820e10           MOV [0x100e82dc],EAX
100048c2  85c0                 TEST EAX,EAX
100048c4  750a                 JNZ 0x100048d0
100048c6  c705dc820e10e0370010 MOV dword ptr [0x100e82dc],0x100037e0
100048d0  85f6                 TEST ESI,ESI
100048d2  7417                 JZ 0x100048eb
100048d4  68201e0110           PUSH 0x10011e20
100048d9  56                   PUSH ESI
100048da  e831f0ffff           CALL 0x10003910
100048df  83c408               ADD ESP,0x8
100048e2  a3e0820e10           MOV [0x100e82e0],EAX
100048e7  85c0                 TEST EAX,EAX
100048e9  750a                 JNZ 0x100048f5
100048eb  c705e0820e10f0350010 MOV dword ptr [0x100e82e0],0x100035f0
100048f5  85f6                 TEST ESI,ESI
100048f7  7417                 JZ 0x10004910
100048f9  68401e0110           PUSH 0x10011e40
100048fe  56                   PUSH ESI
100048ff  e80cf0ffff           CALL 0x10003910
10004904  83c408               ADD ESP,0x8
10004907  a3e4820e10           MOV [0x100e82e4],EAX
1000490c  85c0                 TEST EAX,EAX
1000490e  750a                 JNZ 0x1000491a
10004910  c705e4820e1050500010 MOV dword ptr [0x100e82e4],0x10005050
1000491a  85f6                 TEST ESI,ESI
1000491c  7417                 JZ 0x10004935
1000491e  68601e0110           PUSH 0x10011e60
10004923  56                   PUSH ESI
10004924  e8e7efffff           CALL 0x10003910
10004929  83c408               ADD ESP,0x8
1000492c  a3e8820e10           MOV [0x100e82e8],EAX
10004931  85c0                 TEST EAX,EAX
10004933  750a                 JNZ 0x1000493f
10004935  c705e8820e1050500010 MOV dword ptr [0x100e82e8],0x10005050
1000493f  85f6                 TEST ESI,ESI
10004941  7417                 JZ 0x1000495a
10004943  68801e0110           PUSH 0x10011e80
10004948  56                   PUSH ESI
10004949  e8c2efffff           CALL 0x10003910
1000494e  83c408               ADD ESP,0x8
10004951  a3ec820e10           MOV [0x100e82ec],EAX
10004956  85c0                 TEST EAX,EAX
10004958  750a                 JNZ 0x10004964
1000495a  c705ec820e1050500010 MOV dword ptr [0x100e82ec],0x10005050
10004964  85f6                 TEST ESI,ESI
10004966  7417                 JZ 0x1000497f
10004968  68a01e0110           PUSH 0x10011ea0
1000496d  56                   PUSH ESI
1000496e  e89defffff           CALL 0x10003910
10004973  83c408               ADD ESP,0x8
10004976  a3f0820e10           MOV [0x100e82f0],EAX
1000497b  85c0                 TEST EAX,EAX
1000497d  750a                 JNZ 0x10004989
1000497f  c705f0820e1000360010 MOV dword ptr [0x100e82f0],0x10003600
10004989  85f6                 TEST ESI,ESI
1000498b  7417                 JZ 0x100049a4
1000498d  68e01e0110           PUSH 0x10011ee0
10004992  56                   PUSH ESI
10004993  e878efffff           CALL 0x10003910
10004998  83c408               ADD ESP,0x8
1000499b  a3f8820e10           MOV [0x100e82f8],EAX
100049a0  85c0                 TEST EAX,EAX
100049a2  750a                 JNZ 0x100049ae
100049a4  c705f8820e1080380010 MOV dword ptr [0x100e82f8],0x10003880
100049ae  85f6                 TEST ESI,ESI
100049b0  7417                 JZ 0x100049c9
100049b2  68081f0110           PUSH 0x10011f08
100049b7  56                   PUSH ESI
100049b8  e853efffff           CALL 0x10003910
100049bd  83c408               ADD ESP,0x8
100049c0  a3fc820e10           MOV [0x100e82fc],EAX
100049c5  85c0                 TEST EAX,EAX
100049c7  750a                 JNZ 0x100049d3
100049c9  c705fc820e1000360010 MOV dword ptr [0x100e82fc],0x10003600
100049d3  85f6                 TEST ESI,ESI
100049d5  7417                 JZ 0x100049ee
100049d7  68281f0110           PUSH 0x10011f28
100049dc  56                   PUSH ESI
100049dd  e82eefffff           CALL 0x10003910
100049e2  83c408               ADD ESP,0x8
100049e5  a300830e10           MOV [0x100e8300],EAX
100049ea  85c0                 TEST EAX,EAX
100049ec  750a                 JNZ 0x100049f8
100049ee  c70500830e10c0370010 MOV dword ptr [0x100e8300],0x100037c0
100049f8  85f6                 TEST ESI,ESI
100049fa  7417                 JZ 0x10004a13
100049fc  68481f0110           PUSH 0x10011f48
10004a01  56                   PUSH ESI
10004a02  e809efffff           CALL 0x10003910
10004a07  83c408               ADD ESP,0x8
10004a0a  a304830e10           MOV [0x100e8304],EAX
10004a0f  85c0                 TEST EAX,EAX
10004a11  750a                 JNZ 0x10004a1d
10004a13  c70504830e10d0370010 MOV dword ptr [0x100e8304],0x100037d0
10004a1d  85f6                 TEST ESI,ESI
10004a1f  7417                 JZ 0x10004a38
10004a21  68701f0110           PUSH 0x10011f70
10004a26  56                   PUSH ESI
10004a27  e8e4eeffff           CALL 0x10003910
10004a2c  83c408               ADD ESP,0x8
10004a2f  a308830e10           MOV [0x100e8308],EAX
10004a34  85c0                 TEST EAX,EAX
10004a36  750a                 JNZ 0x10004a42
10004a38  c70508830e10c0370010 MOV dword ptr [0x100e8308],0x100037c0
10004a42  85f6                 TEST ESI,ESI
10004a44  7417                 JZ 0x10004a5d
10004a46  68901f0110           PUSH 0x10011f90
10004a4b  56                   PUSH ESI
10004a4c  e8bfeeffff           CALL 0x10003910
10004a51  83c408               ADD ESP,0x8
10004a54  a30c830e10           MOV [0x100e830c],EAX
10004a59  85c0                 TEST EAX,EAX
10004a5b  750a                 JNZ 0x10004a67
10004a5d  c7050c830e1050360010 MOV dword ptr [0x100e830c],0x10003650
10004a67  85f6                 TEST ESI,ESI
10004a69  7417                 JZ 0x10004a82
10004a6b  68b01f0110           PUSH 0x10011fb0
10004a70  56                   PUSH ESI
10004a71  e89aeeffff           CALL 0x10003910
10004a76  83c408               ADD ESP,0x8
10004a79  a310830e10           MOV [0x100e8310],EAX
10004a7e  85c0                 TEST EAX,EAX
10004a80  750a                 JNZ 0x10004a8c
10004a82  c70510830e1050500010 MOV dword ptr [0x100e8310],0x10005050
10004a8c  85f6                 TEST ESI,ESI
10004a8e  7417                 JZ 0x10004aa7
10004a90  68c81f0110           PUSH 0x10011fc8
10004a95  56                   PUSH ESI
10004a96  e875eeffff           CALL 0x10003910
10004a9b  83c408               ADD ESP,0x8
10004a9e  a314830e10           MOV [0x100e8314],EAX
10004aa3  85c0                 TEST EAX,EAX
10004aa5  750a                 JNZ 0x10004ab1
10004aa7  c70514830e1000360010 MOV dword ptr [0x100e8314],0x10003600
10004ab1  85f6                 TEST ESI,ESI
10004ab3  7417                 JZ 0x10004acc
10004ab5  6838200110           PUSH 0x10012038
10004aba  56                   PUSH ESI
10004abb  e850eeffff           CALL 0x10003910
10004ac0  83c408               ADD ESP,0x8
10004ac3  a324830e10           MOV [0x100e8324],EAX
10004ac8  85c0                 TEST EAX,EAX
10004aca  750a                 JNZ 0x10004ad6
10004acc  c70524830e10c0380010 MOV dword ptr [0x100e8324],0x100038c0
10004ad6  85f6                 TEST ESI,ESI
10004ad8  7417                 JZ 0x10004af1
10004ada  6858200110           PUSH 0x10012058
10004adf  56                   PUSH ESI
10004ae0  e82beeffff           CALL 0x10003910
10004ae5  83c408               ADD ESP,0x8
10004ae8  a328830e10           MOV [0x100e8328],EAX
10004aed  85c0                 TEST EAX,EAX
10004aef  750a                 JNZ 0x10004afb
10004af1  c70528830e10c0370010 MOV dword ptr [0x100e8328],0x100037c0
10004afb  85f6                 TEST ESI,ESI
10004afd  7417                 JZ 0x10004b16
10004aff  6880200110           PUSH 0x10012080
10004b04  56                   PUSH ESI
10004b05  e806eeffff           CALL 0x10003910
10004b0a  83c408               ADD ESP,0x8
10004b0d  a32c830e10           MOV [0x100e832c],EAX
10004b12  85c0                 TEST EAX,EAX
10004b14  750a                 JNZ 0x10004b20
10004b16  c7052c830e10c0370010 MOV dword ptr [0x100e832c],0x100037c0
10004b20  85f6                 TEST ESI,ESI
10004b22  7417                 JZ 0x10004b3b
10004b24  68a0200110           PUSH 0x100120a0
10004b29  56                   PUSH ESI
10004b2a  e8e1edffff           CALL 0x10003910
10004b2f  83c408               ADD ESP,0x8
10004b32  a330830e10           MOV [0x100e8330],EAX
10004b37  85c0                 TEST EAX,EAX
10004b39  750a                 JNZ 0x10004b45
10004b3b  c70530830e10c0370010 MOV dword ptr [0x100e8330],0x100037c0
10004b45  85f6                 TEST ESI,ESI
10004b47  7417                 JZ 0x10004b60
10004b49  68c8200110           PUSH 0x100120c8
10004b4e  56                   PUSH ESI
10004b4f  e8bcedffff           CALL 0x10003910
10004b54  83c408               ADD ESP,0x8
10004b57  a334830e10           MOV [0x100e8334],EAX
10004b5c  85c0                 TEST EAX,EAX
10004b5e  750a                 JNZ 0x10004b6a
10004b60  c70534830e1050360010 MOV dword ptr [0x100e8334],0x10003650
10004b6a  85f6                 TEST ESI,ESI
10004b6c  7417                 JZ 0x10004b85
10004b6e  68f0200110           PUSH 0x100120f0
10004b73  56                   PUSH ESI
10004b74  e897edffff           CALL 0x10003910
10004b79  83c408               ADD ESP,0x8
10004b7c  a338830e10           MOV [0x100e8338],EAX
10004b81  85c0                 TEST EAX,EAX
10004b83  750a                 JNZ 0x10004b8f
10004b85  c70538830e1050500010 MOV dword ptr [0x100e8338],0x10005050
10004b8f  85f6                 TEST ESI,ESI
10004b91  7417                 JZ 0x10004baa
10004b93  6810210110           PUSH 0x10012110
10004b98  56                   PUSH ESI
10004b99  e872edffff           CALL 0x10003910
10004b9e  83c408               ADD ESP,0x8
10004ba1  a33c830e10           MOV [0x100e833c],EAX
10004ba6  85c0                 TEST EAX,EAX
10004ba8  750a                 JNZ 0x10004bb4
10004baa  c7053c830e1050500010 MOV dword ptr [0x100e833c],0x10005050
10004bb4  85f6                 TEST ESI,ESI
10004bb6  7417                 JZ 0x10004bcf
10004bb8  6830210110           PUSH 0x10012130
10004bbd  56                   PUSH ESI
10004bbe  e84dedffff           CALL 0x10003910
10004bc3  83c408               ADD ESP,0x8
10004bc6  a340830e10           MOV [0x100e8340],EAX
10004bcb  85c0                 TEST EAX,EAX
10004bcd  750a                 JNZ 0x10004bd9
10004bcf  c70540830e1050500010 MOV dword ptr [0x100e8340],0x10005050
10004bd9  85f6                 TEST ESI,ESI
10004bdb  7417                 JZ 0x10004bf4
10004bdd  6858220110           PUSH 0x10012258
10004be2  56                   PUSH ESI
10004be3  e828edffff           CALL 0x10003910
10004be8  83c408               ADD ESP,0x8
10004beb  a364830e10           MOV [0x100e8364],EAX
10004bf0  85c0                 TEST EAX,EAX
10004bf2  750a                 JNZ 0x10004bfe
10004bf4  c70564830e10402c0010 MOV dword ptr [0x100e8364],0x10002c40
10004bfe  85f6                 TEST ESI,ESI
10004c00  7417                 JZ 0x10004c19
10004c02  6850210110           PUSH 0x10012150
10004c07  56                   PUSH ESI
10004c08  e803edffff           CALL 0x10003910
10004c0d  83c408               ADD ESP,0x8
10004c10  a344830e10           MOV [0x100e8344],EAX
10004c15  85c0                 TEST EAX,EAX
10004c17  750a                 JNZ 0x10004c23
10004c19  c70544830e10b02b0010 MOV dword ptr [0x100e8344],0x10002bb0
10004c23  85f6                 TEST ESI,ESI
10004c25  7417                 JZ 0x10004c3e
10004c27  6870210110           PUSH 0x10012170
10004c2c  56                   PUSH ESI
10004c2d  e8deecffff           CALL 0x10003910
10004c32  83c408               ADD ESP,0x8
10004c35  a348830e10           MOV [0x100e8348],EAX
10004c3a  85c0                 TEST EAX,EAX
10004c3c  750a                 JNZ 0x10004c48
10004c3e  c70548830e10b02b0010 MOV dword ptr [0x100e8348],0x10002bb0
10004c48  85f6                 TEST ESI,ESI
10004c4a  7417                 JZ 0x10004c63
10004c4c  6890210110           PUSH 0x10012190
10004c51  56                   PUSH ESI
10004c52  e8b9ecffff           CALL 0x10003910
10004c57  83c408               ADD ESP,0x8
10004c5a  a34c830e10           MOV [0x100e834c],EAX
10004c5f  85c0                 TEST EAX,EAX
10004c61  750a                 JNZ 0x10004c6d
10004c63  c7054c830e10b02b0010 MOV dword ptr [0x100e834c],0x10002bb0
10004c6d  85f6                 TEST ESI,ESI
10004c6f  7417                 JZ 0x10004c88
10004c71  68b8210110           PUSH 0x100121b8
10004c76  56                   PUSH ESI
10004c77  e894ecffff           CALL 0x10003910
10004c7c  83c408               ADD ESP,0x8
10004c7f  a350830e10           MOV [0x100e8350],EAX
10004c84  85c0                 TEST EAX,EAX
10004c86  750a                 JNZ 0x10004c92
10004c88  c70550830e10b02b0010 MOV dword ptr [0x100e8350],0x10002bb0
10004c92  85f6                 TEST ESI,ESI
10004c94  7417                 JZ 0x10004cad
10004c96  6808200110           PUSH 0x10012008
10004c9b  56                   PUSH ESI
10004c9c  e86fecffff           CALL 0x10003910
10004ca1  83c408               ADD ESP,0x8
10004ca4  a31c830e10           MOV [0x100e831c],EAX
10004ca9  85c0                 TEST EAX,EAX
10004cab  750a                 JNZ 0x10004cb7
10004cad  c7051c830e1000360010 MOV dword ptr [0x100e831c],0x10003600
10004cb7  85f6                 TEST ESI,ESI
10004cb9  7417                 JZ 0x10004cd2
10004cbb  6820200110           PUSH 0x10012020
10004cc0  56                   PUSH ESI
10004cc1  e84aecffff           CALL 0x10003910
10004cc6  83c408               ADD ESP,0x8
10004cc9  a320830e10           MOV [0x100e8320],EAX
10004cce  85c0                 TEST EAX,EAX
10004cd0  750a                 JNZ 0x10004cdc
10004cd2  c70520830e1000360010 MOV dword ptr [0x100e8320],0x10003600
10004cdc  85f6                 TEST ESI,ESI
10004cde  7417                 JZ 0x10004cf7
10004ce0  68c01e0110           PUSH 0x10011ec0
10004ce5  56                   PUSH ESI
10004ce6  e825ecffff           CALL 0x10003910
10004ceb  83c408               ADD ESP,0x8
10004cee  a3f4820e10           MOV [0x100e82f4],EAX
10004cf3  85c0                 TEST EAX,EAX
10004cf5  750a                 JNZ 0x10004d01
10004cf7  c705f4820e1000360010 MOV dword ptr [0x100e82f4],0x10003600
10004d01  85f6                 TEST ESI,ESI
10004d03  7417                 JZ 0x10004d1c
10004d05  68e0210110           PUSH 0x100121e0
10004d0a  56                   PUSH ESI
10004d0b  e800ecffff           CALL 0x10003910
10004d10  83c408               ADD ESP,0x8
10004d13  a354830e10           MOV [0x100e8354],EAX
10004d18  85c0                 TEST EAX,EAX
10004d1a  750a                 JNZ 0x10004d26
10004d1c  c70554830e10f0350010 MOV dword ptr [0x100e8354],0x100035f0
10004d26  85f6                 TEST ESI,ESI
10004d28  7417                 JZ 0x10004d41
10004d2a  6800220110           PUSH 0x10012200
10004d2f  56                   PUSH ESI
10004d30  e8dbebffff           CALL 0x10003910
10004d35  83c408               ADD ESP,0x8
10004d38  a358830e10           MOV [0x100e8358],EAX
10004d3d  85c0                 TEST EAX,EAX
10004d3f  750a                 JNZ 0x10004d4b
10004d41  c70558830e10b02b0010 MOV dword ptr [0x100e8358],0x10002bb0
10004d4b  85f6                 TEST ESI,ESI
10004d4d  7417                 JZ 0x10004d66
10004d4f  6820220110           PUSH 0x10012220
10004d54  56                   PUSH ESI
10004d55  e8b6ebffff           CALL 0x10003910
10004d5a  83c408               ADD ESP,0x8
10004d5d  a35c830e10           MOV [0x100e835c],EAX
10004d62  85c0                 TEST EAX,EAX
10004d64  750a                 JNZ 0x10004d70
10004d66  c7055c830e10402c0010 MOV dword ptr [0x100e835c],0x10002c40
10004d70  85f6                 TEST ESI,ESI
10004d72  7417                 JZ 0x10004d8b
10004d74  68e81d0110           PUSH 0x10011de8
10004d79  56                   PUSH ESI
10004d7a  e891ebffff           CALL 0x10003910
10004d7f  83c408               ADD ESP,0x8
10004d82  a3d8820e10           MOV [0x100e82d8],EAX
10004d87  85c0                 TEST EAX,EAX
10004d89  750a                 JNZ 0x10004d95
10004d8b  c705d8820e10b02b0010 MOV dword ptr [0x100e82d8],0x10002bb0
10004d95  85f6                 TEST ESI,ESI
10004d97  7417                 JZ 0x10004db0
10004d99  6840220110           PUSH 0x10012240
10004d9e  56                   PUSH ESI
10004d9f  e86cebffff           CALL 0x10003910
10004da4  83c408               ADD ESP,0x8
10004da7  a360830e10           MOV [0x100e8360],EAX
10004dac  85c0                 TEST EAX,EAX
10004dae  750a                 JNZ 0x10004dba
10004db0  c70560830e10f0350010 MOV dword ptr [0x100e8360],0x100035f0
10004dba  85f6                 TEST ESI,ESI
10004dbc  7417                 JZ 0x10004dd5
10004dbe  6878220110           PUSH 0x10012278
10004dc3  56                   PUSH ESI
10004dc4  e847ebffff           CALL 0x10003910
10004dc9  83c408               ADD ESP,0x8
10004dcc  a368830e10           MOV [0x100e8368],EAX
10004dd1  85c0                 TEST EAX,EAX
10004dd3  750a                 JNZ 0x10004ddf
10004dd5  c70568830e1050500010 MOV dword ptr [0x100e8368],0x10005050
10004ddf  85f6                 TEST ESI,ESI
10004de1  7417                 JZ 0x10004dfa
10004de3  6830230110           PUSH 0x10012330
10004de8  56                   PUSH ESI
10004de9  e822ebffff           CALL 0x10003910
10004dee  83c408               ADD ESP,0x8
10004df1  a380830e10           MOV [0x100e8380],EAX
10004df6  85c0                 TEST EAX,EAX
10004df8  750a                 JNZ 0x10004e04
10004dfa  c70580830e1000390010 MOV dword ptr [0x100e8380],0x10003900
10004e04  85f6                 TEST ESI,ESI
10004e06  7417                 JZ 0x10004e1f
10004e08  6858230110           PUSH 0x10012358
10004e0d  56                   PUSH ESI
10004e0e  e8fdeaffff           CALL 0x10003910
10004e13  83c408               ADD ESP,0x8
10004e16  a384830e10           MOV [0x100e8384],EAX
10004e1b  85c0                 TEST EAX,EAX
10004e1d  750a                 JNZ 0x10004e29
10004e1f  c70584830e10f0350010 MOV dword ptr [0x100e8384],0x100035f0
10004e29  85f6                 TEST ESI,ESI
10004e2b  7417                 JZ 0x10004e44
10004e2d  6898230110           PUSH 0x10012398
10004e32  56                   PUSH ESI
10004e33  e8d8eaffff           CALL 0x10003910
10004e38  83c408               ADD ESP,0x8
10004e3b  a38c830e10           MOV [0x100e838c],EAX
10004e40  85c0                 TEST EAX,EAX
10004e42  750a                 JNZ 0x10004e4e
10004e44  c7058c830e10402c0010 MOV dword ptr [0x100e838c],0x10002c40
10004e4e  85f6                 TEST ESI,ESI
10004e50  7417                 JZ 0x10004e69
10004e52  6878230110           PUSH 0x10012378
10004e57  56                   PUSH ESI
10004e58  e8b3eaffff           CALL 0x10003910
10004e5d  83c408               ADD ESP,0x8
10004e60  a388830e10           MOV [0x100e8388],EAX
10004e65  85c0                 TEST EAX,EAX
10004e67  750a                 JNZ 0x10004e73
10004e69  c70588830e10402c0010 MOV dword ptr [0x100e8388],0x10002c40
10004e73  85f6                 TEST ESI,ESI
10004e75  7417                 JZ 0x10004e8e
10004e77  68b8230110           PUSH 0x100123b8
10004e7c  56                   PUSH ESI
10004e7d  e88eeaffff           CALL 0x10003910
10004e82  83c408               ADD ESP,0x8
10004e85  a390830e10           MOV [0x100e8390],EAX
10004e8a  85c0                 TEST EAX,EAX
10004e8c  750a                 JNZ 0x10004e98
10004e8e  c70590830e10402c0010 MOV dword ptr [0x100e8390],0x10002c40
10004e98  c70520840e1001000000 MOV dword ptr [0x100e8420],0x1
10004ea2  5e                   POP ESI
10004ea3  c3                   RET
; undefined 12 bytes at 10004ea4

; ==== FUNCTION _SND_fn_lPlaySxdADPCM@20 entry=10004eb0 sig=int __stdcall _SND_fn_lPlaySxdADPCM@20(int param_1, undefined4 param_2, void * param_3, undefined4 param_4, char * param_5)
10004eb0  a134840e10           MOV EAX,[0x100e8434]
10004eb5  83ec08               SUB ESP,0x8
10004eb8  85c0                 TEST EAX,EAX
10004eba  7509                 JNZ 0x10004ec5
10004ebc  83c8ff               OR EAX,0xffffffff
10004ebf  83c408               ADD ESP,0x8
10004ec2  c21400               RET 0x14
10004ec5  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004ec9  8d442400             LEA EAX,[ESP]
10004ecd  50                   PUSH EAX
10004ece  51                   PUSH ECX
10004ecf  e8fce9ffff           CALL 0x100038d0
10004ed4  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10004ed8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004edc  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004ee0  52                   PUSH EDX
10004ee1  50                   PUSH EAX
10004ee2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004ee6  8d542408             LEA EDX,[ESP + 0x8]
10004eea  51                   PUSH ECX
10004eeb  52                   PUSH EDX
10004eec  50                   PUSH EAX
10004eed  e83ed8ffff           CALL 0x10002730
10004ef2  83c414               ADD ESP,0x14
10004ef5  83c408               ADD ESP,0x8
10004ef8  c21400               RET 0x14
; undefined 5 bytes at 10004efb

; ==== FUNCTION _SND_fn_vRemoveCallbackSxdADPCM@4 entry=10004f00 sig=undefined __stdcall _SND_fn_vRemoveCallbackSxdADPCM@4(uint * param_1)
10004f00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f04  50                   PUSH EAX
10004f05  e816d9ffff           CALL 0x10002820
10004f0a  83c404               ADD ESP,0x4
10004f0d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_bSetParamSxdADPCM@8 entry=10004f10 sig=undefined __stdcall _SND_fn_bSetParamSxdADPCM@8(uint * param_1, undefined4 param_2)
10004f10  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004f14  83ec08               SUB ESP,0x8
10004f17  8d442400             LEA EAX,[ESP]
10004f1b  50                   PUSH EAX
10004f1c  51                   PUSH ECX
10004f1d  e8aee9ffff           CALL 0x100038d0
10004f22  8d542400             LEA EDX,[ESP]
10004f26  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004f2a  52                   PUSH EDX
10004f2b  50                   PUSH EAX
10004f2c  e82fd9ffff           CALL 0x10002860
10004f31  83c408               ADD ESP,0x8
10004f34  83c408               ADD ESP,0x8
10004f37  c20800               RET 0x8
; undefined 6 bytes at 10004f3a

; ==== FUNCTION _SND_fn_bTestIsPlayingSxdADPCM@4 entry=10004f40 sig=undefined __stdcall _SND_fn_bTestIsPlayingSxdADPCM@4(int * param_1)
10004f40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f44  50                   PUSH EAX
10004f45  e866d9ffff           CALL 0x100028b0
10004f4a  83c404               ADD ESP,0x4
10004f4d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vStopSxdADPCM@4 entry=10004f50 sig=undefined __stdcall _SND_fn_vStopSxdADPCM@4(undefined4 * param_1)
10004f50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f54  50                   PUSH EAX
10004f55  e886d9ffff           CALL 0x100028e0
10004f5a  83c404               ADD ESP,0x4
10004f5d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vPauseSxdADPCM@4 entry=10004f60 sig=undefined __stdcall _SND_fn_vPauseSxdADPCM@4(uint * param_1)
10004f60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f64  50                   PUSH EAX
10004f65  e8b6d9ffff           CALL 0x10002920
10004f6a  83c404               ADD ESP,0x4
10004f6d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vResumeSxdADPCM@4 entry=10004f70 sig=undefined __stdcall _SND_fn_vResumeSxdADPCM@4(uint * param_1)
10004f70  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f74  50                   PUSH EAX
10004f75  e8e6d9ffff           CALL 0x10002960
10004f7a  83c404               ADD ESP,0x4
10004f7d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_bIsResourceLoopingSxdADPCM@4 entry=10004f80 sig=undefined __stdcall _SND_fn_bIsResourceLoopingSxdADPCM@4(int param_1)
10004f80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f84  50                   PUSH EAX
10004f85  e816daffff           CALL 0x100029a0
10004f8a  83c404               ADD ESP,0x4
10004f8d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_rGetPosSxdADPCM@4 entry=10004f90 sig=longlong __fastcall _SND_fn_rGetPosSxdADPCM@4(undefined4 param_1, undefined4 param_2, uint * param_3)
10004f90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f94  50                   PUSH EAX
10004f95  e816daffff           CALL 0x100029b0
10004f9a  83c404               ADD ESP,0x4
10004f9d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_rGetLengthSxdADPCM@4 entry=10004fa0 sig=longlong __fastcall _SND_fn_rGetLengthSxdADPCM@4(undefined4 param_1, undefined4 param_2, uint * param_3)
10004fa0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004fa4  50                   PUSH EAX
10004fa5  e856daffff           CALL 0x10002a00
10004faa  83c404               ADD ESP,0x4
10004fad  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vDeleteBufferSxdADPCM@4 entry=10004fb0 sig=undefined __stdcall _SND_fn_vDeleteBufferSxdADPCM@4(void)
10004fb0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004fb4  50                   PUSH EAX
10004fb5  e8f6dbffff           CALL 0x10002bb0
10004fba  83c404               ADD ESP,0x4
10004fbd  c20400               RET 0x4

; ==== FUNCTION _SND_fn_ucGetSoundVolumeSxdADPCM@0 entry=10004fc0 sig=undefined1 __stdcall _SND_fn_ucGetSoundVolumeSxdADPCM@0(void)
10004fc0  e98bdaffff           JMP 0x10002a50
; undefined 11 bytes at 10004fc5

; ==== FUNCTION _SND_fn_bGetStereoSxdADPCM@0 entry=10004fd0 sig=undefined4 __stdcall _SND_fn_bGetStereoSxdADPCM@0(void)
10004fd0  e98bdbffff           JMP 0x10002b60
; undefined 11 bytes at 10004fd5

; ==== FUNCTION _SND_fn_vSetReverseStereoSxdADPCM@4 entry=10004fe0 sig=undefined __stdcall _SND_fn_vSetReverseStereoSxdADPCM@4(int param_1)
10004fe0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004fe4  50                   PUSH EAX
10004fe5  e876daffff           CALL 0x10002a60
10004fea  83c404               ADD ESP,0x4
10004fed  c20400               RET 0x4

; ==== FUNCTION _SND_fn_bGetReverseStereoSxdADPCM@0 entry=10004ff0 sig=undefined4 __stdcall _SND_fn_bGetReverseStereoSxdADPCM@0(void)
10004ff0  e97bdaffff           JMP 0x10002a70
; undefined 11 bytes at 10004ff5

; ==== FUNCTION _SND_fn_iInitSxdADPCM@4 entry=10005000 sig=undefined __stdcall _SND_fn_iInitSxdADPCM@4(undefined4 * param_1)
10005000  56                   PUSH ESI
10005001  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005005  c70534840e1001000000 MOV dword ptr [0x100e8434],0x1
1000500f  8b06                 MOV EAX,dword ptr [ESI]
10005011  50                   PUSH EAX
10005012  e869e9ffff           CALL 0x10003980
10005017  8b0d00840e10         MOV ECX,dword ptr [0x100e8400]
1000501d  83c404               ADD ESP,0x4
10005020  51                   PUSH ECX
10005021  e86af5ffff           CALL 0x10004590
10005026  83c404               ADD ESP,0x4
10005029  56                   PUSH ESI
1000502a  e851daffff           CALL 0x10002a80
1000502f  83c404               ADD ESP,0x4
10005032  5e                   POP ESI
10005033  c20400               RET 0x4
; undefined 10 bytes at 10005036

; ==== FUNCTION _SND_fn_vDesInitSxdADPCM@0 entry=10005040 sig=undefined __stdcall _SND_fn_vDesInitSxdADPCM@0(void)
10005040  e92bdbffff           JMP 0x10002b70
; undefined 11 bytes at 10005045

; ==== FUNCTION _SND_fn_vDestroyMicroSxdADPCM@4 entry=10005050 sig=undefined __stdcall _SND_fn_vDestroyMicroSxdADPCM@4(void)
10005050  c20400               RET 0x4
; undefined 13 bytes at 10005053

; ==== FUNCTION _SND_fn_lCreateNewBufferSxdADPCM@28 entry=10005060 sig=undefined4 __stdcall _SND_fn_lCreateNewBufferSxdADPCM@28(void)
10005060  a134840e10           MOV EAX,[0x100e8434]
10005065  83ec08               SUB ESP,0x8
10005068  85c0                 TEST EAX,EAX
1000506a  7509                 JNZ 0x10005075
1000506c  83c8ff               OR EAX,0xffffffff
1000506f  83c408               ADD ESP,0x8
10005072  c21c00               RET 0x1c
10005075  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10005079  8d442400             LEA EAX,[ESP]
1000507d  50                   PUSH EAX
1000507e  51                   PUSH ECX
1000507f  e84ce8ffff           CALL 0x100038d0
10005084  8d4c2400             LEA ECX,[ESP]
10005088  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000508c  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10005090  52                   PUSH EDX
10005091  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10005095  50                   PUSH EAX
10005096  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000509a  51                   PUSH ECX
1000509b  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000509f  52                   PUSH EDX
100050a0  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100050a4  50                   PUSH EAX
100050a5  51                   PUSH ECX
100050a6  52                   PUSH EDX
100050a7  e8f4daffff           CALL 0x10002ba0
100050ac  83c41c               ADD ESP,0x1c
100050af  83c408               ADD ESP,0x8
100050b2  c21c00               RET 0x1c
; undefined 11 bytes at 100050b5

; ==== FUNCTION _SND_fn_vSetParamBufferSxdADPCM@8 entry=100050c0 sig=undefined __stdcall _SND_fn_vSetParamBufferSxdADPCM@8(undefined4 param_1, undefined4 param_2)
100050c0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100050c4  83ec08               SUB ESP,0x8
100050c7  8d442400             LEA EAX,[ESP]
100050cb  50                   PUSH EAX
100050cc  51                   PUSH ECX
100050cd  e8fee7ffff           CALL 0x100038d0
100050d2  8d542400             LEA EDX,[ESP]
100050d6  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100050da  52                   PUSH EDX
100050db  50                   PUSH EAX
100050dc  e8cfdaffff           CALL 0x10002bb0
100050e1  83c408               ADD ESP,0x8
100050e4  83c408               ADD ESP,0x8
100050e7  c20800               RET 0x8
; undefined 6 bytes at 100050ea

; ==== FUNCTION _SND_fn_vPauseBufferSxdADPCM@4 entry=100050f0 sig=undefined __stdcall _SND_fn_vPauseBufferSxdADPCM@4(void)
100050f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100050f4  50                   PUSH EAX
100050f5  e8c6daffff           CALL 0x10002bc0
100050fa  83c404               ADD ESP,0x4
100050fd  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vResumeBufferSxdADPCM@4 entry=10005100 sig=undefined __stdcall _SND_fn_vResumeBufferSxdADPCM@4(void)
10005100  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005104  50                   PUSH EAX
10005105  e8f6daffff           CALL 0x10002c00
1000510a  83c404               ADD ESP,0x4
1000510d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_bLoadResScriptSxdADPCM@8 entry=10005110 sig=undefined __stdcall _SND_fn_bLoadResScriptSxdADPCM@8(undefined4 * param_1, undefined4 * param_2)
10005110  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005114  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005118  50                   PUSH EAX
10005119  51                   PUSH ECX
1000511a  e831dbffff           CALL 0x10002c50
1000511f  83c408               ADD ESP,0x8
10005122  c20800               RET 0x8
; undefined 11 bytes at 10005125

; ==== FUNCTION _SND_fn_bLoadResBinarySxdADPCM@12 entry=10005130 sig=undefined __stdcall _SND_fn_bLoadResBinarySxdADPCM@12(undefined4 * param_1, undefined4 * param_2, int param_3)
10005130  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005134  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005138  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000513c  50                   PUSH EAX
1000513d  51                   PUSH ECX
1000513e  52                   PUSH EDX
1000513f  e8bcdbffff           CALL 0x10002d00
10005144  83c40c               ADD ESP,0xc
10005147  c20c00               RET 0xc
; undefined 6 bytes at 1000514a

; ==== FUNCTION _SND_fn_bLoadResScriptAndConvertToWAVSxdADPCM@8 entry=10005150 sig=undefined __stdcall _SND_fn_bLoadResScriptAndConvertToWAVSxdADPCM@8(undefined4 * param_1, undefined4 * param_2)
10005150  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005154  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005158  50                   PUSH EAX
10005159  51                   PUSH ECX
1000515a  e841dcffff           CALL 0x10002da0
1000515f  83c408               ADD ESP,0x8
10005162  c20800               RET 0x8
; undefined 11 bytes at 10005165

; ==== FUNCTION _SND_fn_bLoadResBinaryAndConvertToWAVSxdADPCM@12 entry=10005170 sig=undefined __stdcall _SND_fn_bLoadResBinaryAndConvertToWAVSxdADPCM@12(undefined4 * param_1, undefined4 * param_2, int param_3)
10005170  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005174  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005178  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000517c  50                   PUSH EAX
1000517d  51                   PUSH ECX
1000517e  52                   PUSH EDX
1000517f  e85cddffff           CALL 0x10002ee0
10005184  83c40c               ADD ESP,0xc
10005187  c20c00               RET 0xc
; undefined 6 bytes at 1000518a

; ==== FUNCTION _SND_fn_vUnLoadResSxdADPCM@4 entry=10005190 sig=undefined __stdcall _SND_fn_vUnLoadResSxdADPCM@4(int param_1)
10005190  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005194  50                   PUSH EAX
10005195  e8a6deffff           CALL 0x10003040
1000519a  83c404               ADD ESP,0x4
1000519d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_bIsResLoadedSxdADPCM@4 entry=100051a0 sig=undefined __stdcall _SND_fn_bIsResLoadedSxdADPCM@4(void)
100051a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100051a4  50                   PUSH EAX
100051a5  e896daffff           CALL 0x10002c40
100051aa  83c404               ADD ESP,0x4
100051ad  c20400               RET 0x4

; ==== FUNCTION _SND_fn_lPlayTransitionSxdADPCM@20 entry=100051b0 sig=undefined4 __stdcall _SND_fn_lPlayTransitionSxdADPCM@20(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
100051b0  a134840e10           MOV EAX,[0x100e8434]
100051b5  83ec08               SUB ESP,0x8
100051b8  85c0                 TEST EAX,EAX
100051ba  7509                 JNZ 0x100051c5
100051bc  83c8ff               OR EAX,0xffffffff
100051bf  83c408               ADD ESP,0x8
100051c2  c21400               RET 0x14
100051c5  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100051c9  8d442400             LEA EAX,[ESP]
100051cd  50                   PUSH EAX
100051ce  51                   PUSH ECX
100051cf  e8fce6ffff           CALL 0x100038d0
100051d4  8d542400             LEA EDX,[ESP]
100051d8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100051dc  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100051e0  52                   PUSH EDX
100051e1  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100051e5  50                   PUSH EAX
100051e6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100051ea  51                   PUSH ECX
100051eb  52                   PUSH EDX
100051ec  50                   PUSH EAX
100051ed  e87edeffff           CALL 0x10003070
100051f2  83c414               ADD ESP,0x14
100051f5  83c408               ADD ESP,0x8
100051f8  c21400               RET 0x14
; undefined 5 bytes at 100051fb

; ==== FUNCTION _SND_fn_bSetParamTransitionSxdADPCM@8 entry=10005200 sig=undefined __stdcall _SND_fn_bSetParamTransitionSxdADPCM@8(uint * param_1, undefined4 param_2)
10005200  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005204  83ec08               SUB ESP,0x8
10005207  8d442400             LEA EAX,[ESP]
1000520b  50                   PUSH EAX
1000520c  51                   PUSH ECX
1000520d  e8bee6ffff           CALL 0x100038d0
10005212  8d542400             LEA EDX,[ESP]
10005216  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000521a  52                   PUSH EDX
1000521b  50                   PUSH EAX
1000521c  e8bfdeffff           CALL 0x100030e0
10005221  83c408               ADD ESP,0x8
10005224  83c408               ADD ESP,0x8
10005227  c20800               RET 0x8
; undefined 6 bytes at 1000522a

; ==== FUNCTION _SND_fn_bSetNextTransitionSxdADPCM@8 entry=10005230 sig=undefined __stdcall _SND_fn_bSetNextTransitionSxdADPCM@8(uint * param_1, int param_2)
10005230  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005234  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005238  50                   PUSH EAX
10005239  51                   PUSH ECX
1000523a  e8f1deffff           CALL 0x10003130
1000523f  83c408               ADD ESP,0x8
10005242  c20800               RET 0x8
; undefined 11 bytes at 10005245

; ==== FUNCTION _SND_fn_bDoTransitionWithFadeSxdADPCM@8 entry=10005250 sig=undefined __stdcall _SND_fn_bDoTransitionWithFadeSxdADPCM@8(uint * param_1, int param_2)
10005250  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005254  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005258  6800000400           PUSH 0x40000
1000525d  50                   PUSH EAX
1000525e  51                   PUSH ECX
1000525f  e81cdfffff           CALL 0x10003180
10005264  83c40c               ADD ESP,0xc
10005267  c20800               RET 0x8
; undefined 6 bytes at 1000526a

; ==== FUNCTION _SND_fn_bDoTransitionWithFadeSxdADPCM2@12 entry=10005270 sig=undefined __stdcall _SND_fn_bDoTransitionWithFadeSxdADPCM2@12(uint * param_1, int param_2, int param_3)
10005270  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005274  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005278  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000527c  50                   PUSH EAX
1000527d  51                   PUSH ECX
1000527e  52                   PUSH EDX
1000527f  e8fcdeffff           CALL 0x10003180
10005284  83c40c               ADD ESP,0xc
10005287  c20c00               RET 0xc
; undefined 6 bytes at 1000528a

; ==== FUNCTION _SND_fn_vStopTransitionSxdADPCM@4 entry=10005290 sig=undefined __stdcall _SND_fn_vStopTransitionSxdADPCM@4(uint * param_1)
10005290  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005294  50                   PUSH EAX
10005295  e836dfffff           CALL 0x100031d0
1000529a  83c404               ADD ESP,0x4
1000529d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vPauseTransitionSxdADPCM@4 entry=100052a0 sig=undefined __stdcall _SND_fn_vPauseTransitionSxdADPCM@4(uint * param_1)
100052a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100052a4  50                   PUSH EAX
100052a5  e866dfffff           CALL 0x10003210
100052aa  83c404               ADD ESP,0x4
100052ad  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vResumeTransitionSxdADPCM@4 entry=100052b0 sig=undefined __stdcall _SND_fn_vResumeTransitionSxdADPCM@4(uint * param_1)
100052b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100052b4  50                   PUSH EAX
100052b5  e896dfffff           CALL 0x10003250
100052ba  83c404               ADD ESP,0x4
100052bd  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vGetTargetLabelSxdADPCM@8 entry=100052c0 sig=undefined __stdcall _SND_fn_vGetTargetLabelSxdADPCM@8(void)
100052c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100052c4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100052c8  50                   PUSH EAX
100052c9  51                   PUSH ECX
100052ca  e8e1d8ffff           CALL 0x10002bb0
100052cf  83c408               ADD ESP,0x8
100052d2  c20800               RET 0x8
; undefined 11 bytes at 100052d5

; ==== FUNCTION _SND_fn_bCanFreeDataADPCM@0 entry=100052e0 sig=undefined4 __stdcall _SND_fn_bCanFreeDataADPCM@0(void)
100052e0  e95bd9ffff           JMP 0x10002c40
; undefined 11 bytes at 100052e5

; ==== FUNCTION _SND_fn_vReleaseDriverSxdADPCM@0 entry=100052f0 sig=undefined __stdcall _SND_fn_vReleaseDriverSxdADPCM@0(void)
100052f0  e9bbd8ffff           JMP 0x10002bb0
; undefined 11 bytes at 100052f5

; ==== FUNCTION _SND_fn_lCreateNewBufferExSxdADPCM@16 entry=10005300 sig=undefined4 __stdcall _SND_fn_lCreateNewBufferExSxdADPCM@16(void)
10005300  a134840e10           MOV EAX,[0x100e8434]
10005305  85c0                 TEST EAX,EAX
10005307  7506                 JNZ 0x1000530f
10005309  83c8ff               OR EAX,0xffffffff
1000530c  c21000               RET 0x10
1000530f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005313  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005317  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000531b  50                   PUSH EAX
1000531c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005320  51                   PUSH ECX
10005321  52                   PUSH EDX
10005322  50                   PUSH EAX
10005323  e878d8ffff           CALL 0x10002ba0
10005328  83c410               ADD ESP,0x10
1000532b  c21000               RET 0x10
; undefined 2 bytes at 1000532e

; ==== FUNCTION _SND_fn_lGetPosBufferExSxdADPCM@4 entry=10005330 sig=undefined __stdcall _SND_fn_lGetPosBufferExSxdADPCM@4(void)
10005330  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005334  50                   PUSH EAX
10005335  e866d8ffff           CALL 0x10002ba0
1000533a  83c404               ADD ESP,0x4
1000533d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_lPushBufferExSxdADPCM@8 entry=10005340 sig=undefined __stdcall _SND_fn_lPushBufferExSxdADPCM@8(void)
10005340  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005344  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005348  50                   PUSH EAX
10005349  51                   PUSH ECX
1000534a  e851d8ffff           CALL 0x10002ba0
1000534f  83c408               ADD ESP,0x8
10005352  c20800               RET 0x8
; undefined 11 bytes at 10005355

; ==== FUNCTION _SND_fn_bCheckVersionResourceSxdADPCM@4 entry=10005360 sig=undefined __stdcall _SND_fn_bCheckVersionResourceSxdADPCM@4(int param_1)
10005360  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005364  50                   PUSH EAX
10005365  e896e0ffff           CALL 0x10003400
1000536a  83c404               ADD ESP,0x4
1000536d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_lGetNbVoiceWishedSxdADPCM@0 entry=10005370 sig=undefined4 __stdcall _SND_fn_lGetNbVoiceWishedSxdADPCM@0(void)
10005370  e9fbe0ffff           JMP 0x10003470
; undefined 11 bytes at 10005375

; ==== FUNCTION FUN_10005380 entry=10005380 sig=undefined8 __fastcall FUN_10005380(undefined4 param_1, undefined4 param_2, undefined8 * param_3, undefined8 * param_4, undefined4 * param_5)
10005380  55                   PUSH EBP
10005381  8bec                 MOV EBP,ESP
10005383  83ed1f               SUB EBP,0x1f
10005386  83e5e0               AND EBP,0xffffffe0
10005389  87e5                 XCHG EBP,ESP
1000538b  60                   PUSHAD
1000538c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
1000538f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005392  83ec20               SUB ESP,0x20
10005395  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005398  2bc3                 SUB EAX,EBX
1000539a  7667                 JBE 0x10005403
1000539c  83e0c0               AND EAX,0xffffffc0
1000539f  8b11                 MOV EDX,dword ptr [ECX]
100053a1  03c3                 ADD EAX,EBX
100053a3  891424               MOV dword ptr [ESP],EDX
100053a6  3bd8                 CMP EBX,EAX
100053a8  743e                 JZ 0x100053e8
100053aa  83c220               ADD EDX,0x20
100053ad  0f6f03               MOVQ MM0,qword ptr [EBX]
100053b0  0f6f4b10             MOVQ MM1,qword ptr [EBX + 0x10]
100053b4  0f6f5320             MOVQ MM2,qword ptr [EBX + 0x20]
100053b8  0f6f5b30             MOVQ MM3,qword ptr [EBX + 0x30]
100053bc  0f6b4308             PACKSSDW MM0,qword ptr [EBX + 0x8]
100053c0  0f6b4b18             PACKSSDW MM1,qword ptr [EBX + 0x18]
100053c4  0f6b5328             PACKSSDW MM2,qword ptr [EBX + 0x28]
100053c8  0f6b5b38             PACKSSDW MM3,qword ptr [EBX + 0x38]
100053cc  83c340               ADD EBX,0x40
100053cf  0f7f42e0             MOVQ qword ptr [EDX + -0x20],MM0
100053d3  0f7f4ae8             MOVQ qword ptr [EDX + -0x18],MM1
100053d7  0f7f52f0             MOVQ qword ptr [EDX + -0x10],MM2
100053db  0f7f5af8             MOVQ qword ptr [EDX + -0x8],MM3
100053df  3bd8                 CMP EBX,EAX
100053e1  72c7                 JC 0x100053aa
100053e3  3b5d0c               CMP EBX,dword ptr [EBP + 0xc]
100053e6  7417                 JZ 0x100053ff
100053e8  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100053eb  83c204               ADD EDX,0x4
100053ee  0f6f03               MOVQ MM0,qword ptr [EBX]
100053f1  0f6bc0               PACKSSDW MM0,MM0
100053f4  83c308               ADD EBX,0x8
100053f7  0f7e42fc             MOVD dword ptr [EDX + -0x4],MM0
100053fb  3bd8                 CMP EBX,EAX
100053fd  72ec                 JC 0x100053eb
100053ff  0f77                 EMMS
10005401  8911                 MOV dword ptr [ECX],EDX
10005403  83c420               ADD ESP,0x20
10005406  61                   POPAD
10005407  87e5                 XCHG EBP,ESP
10005409  5d                   POP EBP
1000540a  c3                   RET
; undefined 5 bytes at 1000540b

; ==== FUNCTION FUN_10005410 entry=10005410 sig=undefined __stdcall FUN_10005410(void)
10005410  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10005413  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005416  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10005419  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000541d  0f6f1a               MOVQ MM3,qword ptr [EDX]
10005420  0f6f20               MOVQ MM4,qword ptr [EAX]
10005423  0f6bdb               PACKSSDW MM3,MM3
10005426  0f6f6a08             MOVQ MM5,qword ptr [EDX + 0x8]
1000542a  0f61db               PUNPCKLWD MM3,MM3
1000542d  0f6b6008             PACKSSDW MM4,qword ptr [EAX + 0x8]
10005431  0fe5d8               PMULHW MM3,MM0
10005434  0f6f7010             MOVQ MM6,qword ptr [EAX + 0x10]
10005438  0f6bed               PACKSSDW MM5,MM5
1000543b  0f6b7018             PACKSSDW MM6,qword ptr [EAX + 0x18]
1000543f  0fefc9               PXOR MM1,MM1
10005442  0f61ed               PUNPCKLWD MM5,MM5
10005445  83c210               ADD EDX,0x10
10005448  0f71f301             PSLLW MM3,0x1
1000544c  0fe5e8               PMULHW MM5,MM0
1000544f  0fede3               PADDSW MM4,MM3
10005452  0fefd2               PXOR MM2,MM2
10005455  0f65cc               PCMPGTW MM1,MM4
10005458  83c020               ADD EAX,0x20
1000545b  0f71f501             PSLLW MM5,0x1
1000545f  0f6ffc               MOVQ MM7,MM4
10005462  0fedf5               PADDSW MM6,MM5
10005465  0f61e1               PUNPCKLWD MM4,MM1
10005468  0f65d6               PCMPGTW MM2,MM6
1000546b  0f69f9               PUNPCKHWD MM7,MM1
1000546e  0f7f60e0             MOVQ qword ptr [EAX + -0x20],MM4
10005472  0f6fee               MOVQ MM5,MM6
10005475  0f7f78e8             MOVQ qword ptr [EAX + -0x18],MM7
10005479  0f61f2               PUNPCKLWD MM6,MM2
1000547c  0f6f1a               MOVQ MM3,qword ptr [EDX]
1000547f  0f69ea               PUNPCKHWD MM5,MM2
10005482  0f7f70f0             MOVQ qword ptr [EAX + -0x10],MM6
10005486  0f7f68f8             MOVQ qword ptr [EAX + -0x8],MM5
1000548a  3bc3                 CMP EAX,EBX
1000548c  7292                 JC 0x10005420
1000548e  894508               MOV dword ptr [EBP + 0x8],EAX
10005491  895510               MOV dword ptr [EBP + 0x10],EDX
10005494  0f77                 EMMS
10005496  c3                   RET
; undefined 1 bytes at 10005497

; ==== FUNCTION FUN_10005498 entry=10005498 sig=undefined __stdcall FUN_10005498(void)
10005498  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000549b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000549e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100054a2  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
100054a6  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
100054aa  8b742430             MOV ESI,dword ptr [ESP + 0x30]
100054ae  03fb                 ADD EDI,EBX
100054b0  0f6f0cb2             MOVQ MM1,qword ptr [EDX + ESI*0x4]
100054b4  8bf7                 MOV ESI,EDI
100054b6  0f6f10               MOVQ MM2,qword ptr [EAX]
100054b9  c1ee09               SHR ESI,0x9
100054bc  0f6b5008             PACKSSDW MM2,qword ptr [EAX + 0x8]
100054c0  0f61c9               PUNPCKLWD MM1,MM1
100054c3  0f6f1cb2             MOVQ MM3,qword ptr [EDX + ESI*0x4]
100054c7  03fb                 ADD EDI,EBX
100054c9  0f61db               PUNPCKLWD MM3,MM3
100054cc  8bf7                 MOV ESI,EDI
100054ce  c1ee09               SHR ESI,0x9
100054d1  0f62cb               PUNPCKLDQ MM1,MM3
100054d4  03fb                 ADD EDI,EBX
100054d6  0fe5c8               PMULHW MM1,MM0
100054d9  0f6f1cb2             MOVQ MM3,qword ptr [EDX + ESI*0x4]
100054dd  8bf7                 MOV ESI,EDI
100054df  0f61db               PUNPCKLWD MM3,MM3
100054e2  c1ee09               SHR ESI,0x9
100054e5  0f71f101             PSLLW MM1,0x1
100054e9  0f6f6010             MOVQ MM4,qword ptr [EAX + 0x10]
100054ed  0fedca               PADDSW MM1,MM2
100054f0  0f6f2cb2             MOVQ MM5,qword ptr [EDX + ESI*0x4]
100054f4  03fb                 ADD EDI,EBX
100054f6  0f6b6018             PACKSSDW MM4,qword ptr [EAX + 0x18]
100054fa  0fefd2               PXOR MM2,MM2
100054fd  0f61ed               PUNPCKLWD MM5,MM5
10005500  8bf7                 MOV ESI,EDI
10005502  0f62dd               PUNPCKLDQ MM3,MM5
10005505  0f65d1               PCMPGTW MM2,MM1
10005508  c1ee09               SHR ESI,0x9
1000550b  0fe5d8               PMULHW MM3,MM0
1000550e  0f6ff1               MOVQ MM6,MM1
10005511  83c020               ADD EAX,0x20
10005514  0f61ca               PUNPCKLWD MM1,MM2
10005517  0fefff               PXOR MM7,MM7
1000551a  0f71f301             PSLLW MM3,0x1
1000551e  0f69f2               PUNPCKHWD MM6,MM2
10005521  0feddc               PADDSW MM3,MM4
10005524  0f7f48e0             MOVQ qword ptr [EAX + -0x20],MM1
10005528  0f6fe3               MOVQ MM4,MM3
1000552b  0f7f70e8             MOVQ qword ptr [EAX + -0x18],MM6
1000552f  0f65fb               PCMPGTW MM7,MM3
10005532  3bc1                 CMP EAX,ECX
10005534  0f69e7               PUNPCKHWD MM4,MM7
10005537  0f61df               PUNPCKLWD MM3,MM7
1000553a  0f7f60f8             MOVQ qword ptr [EAX + -0x8],MM4
1000553e  0f7f58f0             MOVQ qword ptr [EAX + -0x10],MM3
10005542  0f8266ffffff         JC 0x100054ae
10005548  894508               MOV dword ptr [EBP + 0x8],EAX
1000554b  897c242c             MOV dword ptr [ESP + 0x2c],EDI
1000554f  89742430             MOV dword ptr [ESP + 0x30],ESI
10005553  0f77                 EMMS
10005555  c3                   RET
; undefined 2 bytes at 10005556

; ==== FUNCTION FUN_10005558 entry=10005558 sig=undefined __stdcall FUN_10005558(void)
10005558  8b742430             MOV ESI,dword ptr [ESP + 0x30]
1000555c  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000555f  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005562  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10005566  8b04b2               MOV EAX,dword ptr [EDX + ESI*0x4]
10005569  037c2428             ADD EDI,dword ptr [ESP + 0x28]
1000556d  8bc8                 MOV ECX,EAX
1000556f  0faf442420           IMUL EAX,dword ptr [ESP + 0x20]
10005574  83c308               ADD EBX,0x8
10005577  8bf7                 MOV ESI,EDI
10005579  0faf4c2424           IMUL ECX,dword ptr [ESP + 0x24]
1000557e  c1f80e               SAR EAX,0xe
10005581  8b53f8               MOV EDX,dword ptr [EBX + -0x8]
10005584  c1f90e               SAR ECX,0xe
10005587  03c2                 ADD EAX,EDX
10005589  c1ee09               SHR ESI,0x9
1000558c  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000558f  014bfc               ADD dword ptr [EBX + -0x4],ECX
10005592  8943f8               MOV dword ptr [EBX + -0x8],EAX
10005595  8b04b2               MOV EAX,dword ptr [EDX + ESI*0x4]
10005598  3b5d0c               CMP EBX,dword ptr [EBP + 0xc]
1000559b  72cc                 JC 0x10005569
1000559d  c3                   RET
; undefined 2 bytes at 1000559e

; ==== FUNCTION FUN_100055a0 entry=100055a0 sig=undefined __stdcall FUN_100055a0(void)
100055a0  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100055a3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100055a6  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
100055a9  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100055ad  0f6f1a               MOVQ MM3,qword ptr [EDX]
100055b0  0f6f6a10             MOVQ MM5,qword ptr [EDX + 0x10]
100055b4  0f6b5a08             PACKSSDW MM3,qword ptr [EDX + 0x8]
100055b8  0f6f08               MOVQ MM1,qword ptr [EAX]
100055bb  0fe5d8               PMULHW MM3,MM0
100055be  0f6b4808             PACKSSDW MM1,qword ptr [EAX + 0x8]
100055c2  0f6f5010             MOVQ MM2,qword ptr [EAX + 0x10]
100055c6  0f6b6a18             PACKSSDW MM5,qword ptr [EDX + 0x18]
100055ca  0f71f301             PSLLW MM3,0x1
100055ce  0f6b5018             PACKSSDW MM2,qword ptr [EAX + 0x18]
100055d2  0fe5e8               PMULHW MM5,MM0
100055d5  0fedd9               PADDSW MM3,MM1
100055d8  0fefe4               PXOR MM4,MM4
100055db  83c220               ADD EDX,0x20
100055de  0feff6               PXOR MM6,MM6
100055e1  83c020               ADD EAX,0x20
100055e4  0f71f501             PSLLW MM5,0x1
100055e8  0f65e3               PCMPGTW MM4,MM3
100055eb  0fedd5               PADDSW MM2,MM5
100055ee  0f6ffb               MOVQ MM7,MM3
100055f1  0f65f2               PCMPGTW MM6,MM2
100055f4  3bc3                 CMP EAX,EBX
100055f6  0f61dc               PUNPCKLWD MM3,MM4
100055f9  0f6fea               MOVQ MM5,MM2
100055fc  0f69fc               PUNPCKHWD MM7,MM4
100055ff  0f7f58e0             MOVQ qword ptr [EAX + -0x20],MM3
10005603  0f61ee               PUNPCKLWD MM5,MM6
10005606  0f7f78e8             MOVQ qword ptr [EAX + -0x18],MM7
1000560a  0f69d6               PUNPCKHWD MM2,MM6
1000560d  0f7f68f0             MOVQ qword ptr [EAX + -0x10],MM5
10005611  0f6f1a               MOVQ MM3,qword ptr [EDX]
10005614  0f7f50f8             MOVQ qword ptr [EAX + -0x8],MM2
10005618  7296                 JC 0x100055b0
1000561a  894508               MOV dword ptr [EBP + 0x8],EAX
1000561d  895510               MOV dword ptr [EBP + 0x10],EDX
10005620  0f77                 EMMS
10005622  c3                   RET
; undefined 5 bytes at 10005623

; ==== FUNCTION FUN_10005628 entry=10005628 sig=undefined __stdcall FUN_10005628(void)
10005628  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000562b  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
1000562f  8b742430             MOV ESI,dword ptr [ESP + 0x30]
10005633  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005636  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000563a  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
1000563e  03fb                 ADD EDI,EBX
10005640  0f6f0cf2             MOVQ MM1,qword ptr [EDX + ESI*0x8]
10005644  8bf7                 MOV ESI,EDI
10005646  0f6f28               MOVQ MM5,qword ptr [EAX]
10005649  c1ee09               SHR ESI,0x9
1000564c  0f6b6808             PACKSSDW MM5,qword ptr [EAX + 0x8]
10005650  03fb                 ADD EDI,EBX
10005652  0f6b0cf2             PACKSSDW MM1,qword ptr [EDX + ESI*0x8]
10005656  8bf7                 MOV ESI,EDI
10005658  0fe5c8               PMULHW MM1,MM0
1000565b  c1ee09               SHR ESI,0x9
1000565e  03fb                 ADD EDI,EBX
10005660  0f6f6010             MOVQ MM4,qword ptr [EAX + 0x10]
10005664  0f6f1cf2             MOVQ MM3,qword ptr [EDX + ESI*0x8]
10005668  0f71f101             PSLLW MM1,0x1
1000566c  8bf7                 MOV ESI,EDI
1000566e  0fefd2               PXOR MM2,MM2
10005671  c1ee09               SHR ESI,0x9
10005674  0fede9               PADDSW MM5,MM1
10005677  0f6b6018             PACKSSDW MM4,qword ptr [EAX + 0x18]
1000567b  0f65d5               PCMPGTW MM2,MM5
1000567e  0f6b1cf2             PACKSSDW MM3,qword ptr [EDX + ESI*0x8]
10005682  0f6ff5               MOVQ MM6,MM5
10005685  03fb                 ADD EDI,EBX
10005687  0fe5d8               PMULHW MM3,MM0
1000568a  83c020               ADD EAX,0x20
1000568d  0f61ea               PUNPCKLWD MM5,MM2
10005690  8bf7                 MOV ESI,EDI
10005692  0f69f2               PUNPCKHWD MM6,MM2
10005695  c1ee09               SHR ESI,0x9
10005698  0fefff               PXOR MM7,MM7
1000569b  0f7f68e0             MOVQ qword ptr [EAX + -0x20],MM5
1000569f  0f71f301             PSLLW MM3,0x1
100056a3  0f7f70e8             MOVQ qword ptr [EAX + -0x18],MM6
100056a7  0fede3               PADDSW MM4,MM3
100056aa  3bc1                 CMP EAX,ECX
100056ac  0f65fc               PCMPGTW MM7,MM4
100056af  0f6fcc               MOVQ MM1,MM4
100056b2  0f61e7               PUNPCKLWD MM4,MM7
100056b5  0f69cf               PUNPCKHWD MM1,MM7
100056b8  0f7f60f0             MOVQ qword ptr [EAX + -0x10],MM4
100056bc  0f7f48f8             MOVQ qword ptr [EAX + -0x8],MM1
100056c0  0f8278ffffff         JC 0x1000563e
100056c6  894508               MOV dword ptr [EBP + 0x8],EAX
100056c9  897c242c             MOV dword ptr [ESP + 0x2c],EDI
100056cd  89742430             MOV dword ptr [ESP + 0x30],ESI
100056d1  0f77                 EMMS
100056d3  c3                   RET
; undefined 4 bytes at 100056d4

; ==== FUNCTION FUN_100056d8 entry=100056d8 sig=undefined __stdcall FUN_100056d8(void)
100056d8  8b742430             MOV ESI,dword ptr [ESP + 0x30]
100056dc  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100056df  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
100056e2  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
100056e6  8b04f2               MOV EAX,dword ptr [EDX + ESI*0x8]
100056e9  037c2428             ADD EDI,dword ptr [ESP + 0x28]
100056ed  8b4cf204             MOV ECX,dword ptr [EDX + ESI*0x8 + 0x4]
100056f1  0faf442420           IMUL EAX,dword ptr [ESP + 0x20]
100056f6  83c308               ADD EBX,0x8
100056f9  8bf7                 MOV ESI,EDI
100056fb  0faf4c2424           IMUL ECX,dword ptr [ESP + 0x24]
10005700  c1f80e               SAR EAX,0xe
10005703  8b53f8               MOV EDX,dword ptr [EBX + -0x8]
10005706  c1f90e               SAR ECX,0xe
10005709  03c2                 ADD EAX,EDX
1000570b  c1ee09               SHR ESI,0x9
1000570e  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10005711  014bfc               ADD dword ptr [EBX + -0x4],ECX
10005714  8943f8               MOV dword ptr [EBX + -0x8],EAX
10005717  8b04f2               MOV EAX,dword ptr [EDX + ESI*0x8]
1000571a  3b5d0c               CMP EBX,dword ptr [EBP + 0xc]
1000571d  72ca                 JC 0x100056e9
1000571f  c3                   RET

; ==== FUNCTION FUN_10005720 entry=10005720 sig=undefined8 __fastcall FUN_10005720(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, undefined4 param_5, uint * param_6)
10005720  55                   PUSH EBP
10005721  8bec                 MOV EBP,ESP
10005723  83ed1f               SUB EBP,0x1f
10005726  83e5e0               AND EBP,0xffffffe0
10005729  87e5                 XCHG EBP,ESP
1000572b  60                   PUSHAD
1000572c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000572f  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005732  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10005735  83ec40               SUB ESP,0x40
10005738  3bc3                 CMP EAX,EBX
1000573a  0f8499000000         JZ 0x100057d9
10005740  8b512c               MOV EDX,dword ptr [ECX + 0x2c]
10005743  8b7944               MOV EDI,dword ptr [ECX + 0x44]
10005746  8b7148               MOV ESI,dword ptr [ECX + 0x48]
10005749  85d2                 TEST EDX,EDX
1000574b  0f85bd000000         JNZ 0x1000580e
10005751  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005754  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005757  897c241c             MOV dword ptr [ESP + 0x1c],EDI
1000575b  89742420             MOV dword ptr [ESP + 0x20],ESI
1000575f  2bd8                 SUB EBX,EAX
10005761  33f6                 XOR ESI,ESI
10005763  8b7940               MOV EDI,dword ptr [ECX + 0x40]
10005766  0f6f44241c           MOVQ MM0,qword ptr [ESP + 0x1c]
1000576b  0f75c9               PCMPEQW MM1,MM1
1000576e  0fefd2               PXOR MM2,MM2
10005771  0f71f001             PSLLW MM0,0x1
10005775  0f7f0c24             MOVQ qword ptr [ESP],MM1
10005779  0f6bc0               PACKSSDW MM0,MM0
1000577c  0f7f542408           MOVQ qword ptr [ESP + 0x8],MM2
10005781  0f7f442410           MOVQ qword ptr [ESP + 0x10],MM0
10005786  8974242c             MOV dword ptr [ESP + 0x2c],ESI
1000578a  89742428             MOV dword ptr [ESP + 0x28],ESI
1000578e  897c2424             MOV dword ptr [ESP + 0x24],EDI
10005792  83e3e0               AND EBX,0xffffffe0
10005795  03d8                 ADD EBX,EAX
10005797  8b31                 MOV ESI,dword ptr [ECX]
10005799  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000579c  83e603               AND ESI,0x3
1000579f  895c2418             MOV dword ptr [ESP + 0x18],EBX
100057a3  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100057a6  81ff00020000         CMP EDI,0x200
100057ac  7533                 JNZ 0x100057e1
100057ae  33ff                 XOR EDI,EDI
100057b0  83fe02               CMP ESI,0x2
100057b3  7413                 JZ 0x100057c8
100057b5  33f6                 XOR ESI,ESI
100057b7  e854fcffff           CALL 0x10005410
100057bc  3b450c               CMP EAX,dword ptr [EBP + 0xc]
100057bf  7318                 JNC 0x100057d9
100057c1  e892fdffff           CALL 0x10005558
100057c6  eb11                 JMP 0x100057d9
100057c8  33f6                 XOR ESI,ESI
100057ca  e8d1fdffff           CALL 0x100055a0
100057cf  3b450c               CMP EAX,dword ptr [EBP + 0xc]
100057d2  7305                 JNC 0x100057d9
100057d4  e8fffeffff           CALL 0x100056d8
100057d9  83c440               ADD ESP,0x40
100057dc  61                   POPAD
100057dd  87e5                 XCHG EBP,ESP
100057df  5d                   POP EBP
100057e0  c3                   RET
100057e1  33ff                 XOR EDI,EDI
100057e3  83fe02               CMP ESI,0x2
100057e6  7413                 JZ 0x100057fb
100057e8  33f6                 XOR ESI,ESI
100057ea  e8a9fcffff           CALL 0x10005498
100057ef  3b450c               CMP EAX,dword ptr [EBP + 0xc]
100057f2  73e5                 JNC 0x100057d9
100057f4  e85ffdffff           CALL 0x10005558
100057f9  ebde                 JMP 0x100057d9
100057fb  33f6                 XOR ESI,ESI
100057fd  e826feffff           CALL 0x10005628
10005802  3b450c               CMP EAX,dword ptr [EBP + 0xc]
10005805  73d2                 JNC 0x100057d9
10005807  e8ccfeffff           CALL 0x100056d8
1000580c  ebcb                 JMP 0x100057d9
1000580e  8b81cc000000         MOV EAX,dword ptr [ECX + 0xcc]
10005814  f7a1c8000000         MUL dword ptr [ECX + 0xc8]
1000581a  8bd8                 MOV EBX,EAX
1000581c  f7e7                 MUL EDI
1000581e  8bfa                 MOV EDI,EDX
10005820  8bc3                 MOV EAX,EBX
10005822  f7e6                 MUL ESI
10005824  8bf2                 MOV ESI,EDX
10005826  e926ffffff           JMP 0x10005751
; undefined 5 bytes at 1000582b

; ==== FUNCTION FUN_10005830 entry=10005830 sig=undefined8 __fastcall FUN_10005830(undefined4 param_1, undefined4 param_2, int param_3, undefined4 * param_4, undefined4 * param_5, int * param_6)
10005830  55                   PUSH EBP
10005831  8bec                 MOV EBP,ESP
10005833  83ed1f               SUB EBP,0x1f
10005836  83e5e0               AND EBP,0xffffffe0
10005839  87e5                 XCHG EBP,ESP
1000583b  60                   PUSHAD
1000583c  837d0800             CMP dword ptr [EBP + 0x8],0x0
10005840  0f849d010000         JZ 0x100059e3
10005846  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
10005849  0f75c0               PCMPEQW MM0,MM0
1000584c  0f6f0d84290110       MOVQ MM1,qword ptr [0x10012984]
10005853  83ec60               SUB ESP,0x60
10005856  8b0b                 MOV ECX,dword ptr [EBX]
10005858  0f6fd8               MOVQ MM3,MM0
1000585b  894c2458             MOV dword ptr [ESP + 0x58],ECX
1000585f  0f73d03f             PSRLQ MM0,0x3f
10005863  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005866  0f6feb               MOVQ MM5,MM3
10005869  0f6f1594290110       MOVQ MM2,qword ptr [0x10012994]
10005870  0f72d31d             PSRLD MM3,0x1d
10005874  8b5514               MOV EDX,dword ptr [EBP + 0x14]
10005877  0fefe4               PXOR MM4,MM4
1000587a  8b0b                 MOV ECX,dword ptr [EBX]
1000587c  0f72d51c             PSRLD MM5,0x1c
10005880  0f6f359c290110       MOVQ MM6,qword ptr [0x1001299c]
10005887  8b5a08               MOV EBX,dword ptr [EDX + 0x8]
1000588a  0f6f3da4290110       MOVQ MM7,qword ptr [0x100129a4]
10005891  0f7f442420           MOVQ qword ptr [ESP + 0x20],MM0
10005896  0f7f4c2428           MOVQ qword ptr [ESP + 0x28],MM1
1000589b  0f7f542410           MOVQ qword ptr [ESP + 0x10],MM2
100058a0  0f7f5c2408           MOVQ qword ptr [ESP + 0x8],MM3
100058a5  0f7f642418           MOVQ qword ptr [ESP + 0x18],MM4
100058aa  0f6f2dac290110       MOVQ MM5,qword ptr [0x100129ac]
100058b1  0f7f2c24             MOVQ qword ptr [ESP],MM5
100058b5  0f7f742438           MOVQ qword ptr [ESP + 0x38],MM6
100058ba  0f7f7c2430           MOVQ qword ptr [ESP + 0x30],MM7
100058bf  0f6e5a0c             MOVD MM3,dword ptr [EDX + 0xc]
100058c3  0f6e0c9d20280110     MOVD MM1,dword ptr [EBX*0x4 + 0x10012820]
100058cb  0f6e6204             MOVD MM4,dword ptr [EDX + 0x4]
100058cf  0f62db               PUNPCKLDQ MM3,MM3
100058d2  0f6ed3               MOVD MM2,EBX
100058d5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100058d8  8b1a                 MOV EBX,dword ptr [EDX]
100058da  48                   DEC EAX
100058db  0f61c9               PUNPCKLWD MM1,MM1
100058de  85db                 TEST EBX,EBX
100058e0  894508               MOV dword ptr [EBP + 0x8],EAX
100058e3  0f6f7c2408           MOVQ MM7,qword ptr [ESP + 0x8]
100058e8  740e                 JZ 0x100058f8
100058ea  0f6fc3               MOVQ MM0,MM3
100058ed  4b                   DEC EBX
100058ee  0f7edf               MOVD EDI,MM3
100058f1  0f61c9               PUNPCKLWD MM1,MM1
100058f4  891a                 MOV dword ptr [EDX],EBX
100058f6  eb21                 JMP 0x10005919
100058f8  0f61c9               PUNPCKLWD MM1,MM1
100058fb  43                   INC EBX
100058fc  8bf1                 MOV ESI,ECX
100058fe  0f6fc3               MOVQ MM0,MM3
10005901  83e603               AND ESI,0x3
10005904  891a                 MOV dword ptr [EDX],EBX
10005906  0f84dc000000         JZ 0x100059e8
1000590c  0f73d008             PSRLQ MM0,0x8
10005910  0f73d308             PSRLQ MM3,0x8
10005914  0f73d004             PSRLQ MM0,0x4
10005918  41                   INC ECX
10005919  0f6f6c2438           MOVQ MM5,qword ptr [ESP + 0x38]
1000591e  0f7ec7               MOVD EDI,MM0
10005921  0f6f742430           MOVQ MM6,qword ptr [ESP + 0x30]
10005926  0fdbc7               PAND MM0,MM7
10005929  83e70f               AND EDI,0xf
1000592c  0f6f7c2410           MOVQ MM7,qword ptr [ESP + 0x10]
10005931  0f6bc0               PACKSSDW MM0,MM0
10005934  0fed14bde0270110     PADDSW MM2,qword ptr [EDI*0x4 + 0x100127e0]
1000593c  0fdbc7               PAND MM0,MM7
1000593f  0fedd5               PADDSW MM2,MM5
10005942  0f6ff9               MOVQ MM7,MM1
10005945  0fe54c2428           PMULHW MM1,qword ptr [ESP + 0x28]
1000594a  0fe9d5               PSUBSW MM2,MM5
1000594d  0fd57c2428           PMULLW MM7,qword ptr [ESP + 0x28]
10005952  0fedd6               PADDSW MM2,MM6
10005955  0f6f6c2420           MOVQ MM5,qword ptr [ESP + 0x20]
1000595a  0fe9d6               PSUBSW MM2,MM6
1000595d  83e708               AND EDI,0x8
10005960  0f71f10d             PSLLW MM1,0xd
10005964  0feff6               PXOR MM6,MM6
10005967  0f71d703             PSRLW MM7,0x3
1000596b  0f65c6               PCMPGTW MM0,MM6
1000596e  0ffdcf               PADDW MM1,MM7
10005971  8b442458             MOV EAX,dword ptr [ESP + 0x58]
10005975  0f71d00f             PSRLW MM0,0xf
10005979  0fefff               PXOR MM7,MM7
1000597c  0febc5               POR MM0,MM5
1000597f  0ff5c8               PMADDWD MM1,MM0
10005982  83c004               ADD EAX,0x4
10005985  0f7ed3               MOVD EBX,MM2
10005988  85ff                 TEST EDI,EDI
1000598a  89442458             MOV dword ptr [ESP + 0x58],EAX
1000598e  0f6fe9               MOVQ MM5,MM1
10005991  8b5508               MOV EDX,dword ptr [EBP + 0x8]
10005994  0f73d120             PSRLQ MM1,0x20
10005998  0ffee9               PADDD MM5,MM1
1000599b  7405                 JZ 0x100059a2
1000599d  0ffae5               PSUBD MM4,MM5
100059a0  eb03                 JMP 0x100059a5
100059a2  0ffee5               PADDD MM4,MM5
100059a5  0f6e0c9d20280110     MOVD MM1,dword ptr [EBX*0x4 + 0x10012820]
100059ad  0f66fc               PCMPGTD MM7,MM4
100059b0  85d2                 TEST EDX,EDX
100059b2  0f6be4               PACKSSDW MM4,MM4
100059b5  8b5514               MOV EDX,dword ptr [EBP + 0x14]
100059b8  0f61e7               PUNPCKLWD MM4,MM7
100059bb  0f7e60fc             MOVD dword ptr [EAX + -0x4],MM4
100059bf  0f8510ffffff         JNZ 0x100058d5
100059c5  0f7e6204             MOVD dword ptr [EDX + 0x4],MM4
100059c9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100059cc  0f7e5a0c             MOVD dword ptr [EDX + 0xc],MM3
100059d0  895a08               MOV dword ptr [EDX + 0x8],EBX
100059d3  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
100059d6  8b7c2458             MOV EDI,dword ptr [ESP + 0x58]
100059da  8908                 MOV dword ptr [EAX],ECX
100059dc  893b                 MOV dword ptr [EBX],EDI
100059de  0f77                 EMMS
100059e0  83c460               ADD ESP,0x60
100059e3  61                   POPAD
100059e4  87e5                 XCHG EBP,ESP
100059e6  5d                   POP EBP
100059e7  c3                   RET
100059e8  0f6e19               MOVD MM3,dword ptr [ECX]
100059eb  0f62db               PUNPCKLDQ MM3,MM3
100059ee  0f6fc3               MOVQ MM0,MM3
100059f1  e91effffff           JMP 0x10005914
; undefined 2 bytes at 100059f6

; ==== FUNCTION FUN_100059f8 entry=100059f8 sig=undefined8 __fastcall FUN_100059f8(undefined4 param_1, undefined4 param_2, int param_3, undefined4 * param_4, int * param_5, int * param_6)
100059f8  55                   PUSH EBP
100059f9  8bec                 MOV EBP,ESP
100059fb  83ed1f               SUB EBP,0x1f
100059fe  83e5e0               AND EBP,0xffffffe0
10005a01  87e5                 XCHG EBP,ESP
10005a03  60                   PUSHAD
10005a04  837d0800             CMP dword ptr [EBP + 0x8],0x0
10005a08  0f845e020000         JZ 0x10005c6c
10005a0e  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
10005a11  0f75c0               PCMPEQW MM0,MM0
10005a14  0f6f0d84290110       MOVQ MM1,qword ptr [0x10012984]
10005a1b  83ec60               SUB ESP,0x60
10005a1e  8b0b                 MOV ECX,dword ptr [EBX]
10005a20  0f6fd8               MOVQ MM3,MM0
10005a23  894c2458             MOV dword ptr [ESP + 0x58],ECX
10005a27  0f73d03f             PSRLQ MM0,0x3f
10005a2b  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005a2e  0f6feb               MOVQ MM5,MM3
10005a31  0f6f1594290110       MOVQ MM2,qword ptr [0x10012994]
10005a38  0f72d31d             PSRLD MM3,0x1d
10005a3c  8b5514               MOV EDX,dword ptr [EBP + 0x14]
10005a3f  0fefe4               PXOR MM4,MM4
10005a42  8b0b                 MOV ECX,dword ptr [EBX]
10005a44  0f72d51c             PSRLD MM5,0x1c
10005a48  8b4214               MOV EAX,dword ptr [EDX + 0x14]
10005a4b  0f6f35a4290110       MOVQ MM6,qword ptr [0x100129a4]
10005a52  0f6f3d9c290110       MOVQ MM7,qword ptr [0x1001299c]
10005a59  8b5a08               MOV EBX,dword ptr [EDX + 0x8]
10005a5c  0f7f442420           MOVQ qword ptr [ESP + 0x20],MM0
10005a61  0f7f4c2428           MOVQ qword ptr [ESP + 0x28],MM1
10005a66  0f7f542410           MOVQ qword ptr [ESP + 0x10],MM2
10005a6b  0f7f5c2408           MOVQ qword ptr [ESP + 0x8],MM3
10005a70  0f7f642418           MOVQ qword ptr [ESP + 0x18],MM4
10005a75  0f7f2c24             MOVQ qword ptr [ESP],MM5
10005a79  0f7f742430           MOVQ qword ptr [ESP + 0x30],MM6
10005a7e  0f7f7c2438           MOVQ qword ptr [ESP + 0x38],MM7
10005a83  89442440             MOV dword ptr [ESP + 0x40],EAX
10005a87  895c2444             MOV dword ptr [ESP + 0x44],EBX
10005a8b  0f6e4218             MOVD MM0,dword ptr [EDX + 0x18]
10005a8f  0f6e0c8520280110     MOVD MM1,dword ptr [EAX*0x4 + 0x10012820]
10005a97  0f6e149d20280110     MOVD MM2,dword ptr [EBX*0x4 + 0x10012820]
10005a9f  0f6e6204             MOVD MM4,dword ptr [EDX + 0x4]
10005aa3  0f62c0               PUNPCKLDQ MM0,MM0
10005aa6  0f6f7c2440           MOVQ MM7,qword ptr [ESP + 0x40]
10005aab  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005aae  0f61c9               PUNPCKLWD MM1,MM1
10005ab1  8b1a                 MOV EBX,dword ptr [EDX]
10005ab3  48                   DEC EAX
10005ab4  85db                 TEST EBX,EBX
10005ab6  0f61d2               PUNPCKLWD MM2,MM2
10005ab9  894508               MOV dword ptr [EBP + 0x8],EAX
10005abc  7418                 JZ 0x10005ad6
10005abe  c70200000000         MOV dword ptr [EDX],0x0
10005ac4  0f61c9               PUNPCKLWD MM1,MM1
10005ac7  0f6fe0               MOVQ MM4,MM0
10005aca  0f61d2               PUNPCKLWD MM2,MM2
10005acd  0f6fd8               MOVQ MM3,MM0
10005ad0  0f72d408             PSRLD MM4,0x8
10005ad4  eb37                 JMP 0x10005b0d
10005ad6  c70201000000         MOV dword ptr [EDX],0x1
10005adc  0f61c9               PUNPCKLWD MM1,MM1
10005adf  0f6fd8               MOVQ MM3,MM0
10005ae2  8bd9                 MOV EBX,ECX
10005ae4  0f6fe0               MOVQ MM4,MM0
10005ae7  0f61d2               PUNPCKLWD MM2,MM2
10005aea  0f72d408             PSRLD MM4,0x8
10005aee  83e303               AND EBX,0x3
10005af1  0f847a010000         JZ 0x10005c71
10005af7  0f73d010             PSRLQ MM0,0x10
10005afb  0f73d310             PSRLQ MM3,0x10
10005aff  0f73d410             PSRLQ MM4,0x10
10005b03  0f73d304             PSRLQ MM3,0x4
10005b07  41                   INC ECX
10005b08  0f73d404             PSRLQ MM4,0x4
10005b0c  41                   INC ECX
10005b0d  0f6f6c2408           MOVQ MM5,qword ptr [ESP + 0x8]
10005b12  0f7edf               MOVD EDI,MM3
10005b15  0fdbdd               PAND MM3,MM5
10005b18  0f7ee6               MOVD ESI,MM4
10005b1b  83e70f               AND EDI,0xf
10005b1e  0fdbe5               PAND MM4,MM5
10005b21  83e60f               AND ESI,0xf
10005b24  0f6f742410           MOVQ MM6,qword ptr [ESP + 0x10]
10005b29  0f6bdb               PACKSSDW MM3,MM3
10005b2c  8b1cb5e0270110       MOV EBX,dword ptr [ESI*0x4 + 0x100127e0]
10005b33  0f6be4               PACKSSDW MM4,MM4
10005b36  8b04bde0270110       MOV EAX,dword ptr [EDI*0x4 + 0x100127e0]
10005b3d  0fdbde               PAND MM3,MM6
10005b40  895c244c             MOV dword ptr [ESP + 0x4c],EBX
10005b44  0fdbe6               PAND MM4,MM6
10005b47  89442448             MOV dword ptr [ESP + 0x48],EAX
10005b4b  0f71d103             PSRLW MM1,0x3
10005b4f  0fed7c2448           PADDSW MM7,qword ptr [ESP + 0x48]
10005b54  0f71d203             PSRLW MM2,0x3
10005b58  0f6f6c2438           MOVQ MM5,qword ptr [ESP + 0x38]
10005b5d  0feff6               PXOR MM6,MM6
10005b60  0fd54c2428           PMULLW MM1,qword ptr [ESP + 0x28]
10005b65  0fedfd               PADDSW MM7,MM5
10005b68  0f65e6               PCMPGTW MM4,MM6
10005b6b  0fe9fd               PSUBSW MM7,MM5
10005b6e  0fd5542428           PMULLW MM2,qword ptr [ESP + 0x28]
10005b73  0f65de               PCMPGTW MM3,MM6
10005b76  0f6f6c2430           MOVQ MM5,qword ptr [ESP + 0x30]
10005b7b  0f71d30f             PSRLW MM3,0xf
10005b7f  0f6f742420           MOVQ MM6,qword ptr [ESP + 0x20]
10005b84  0f71d40f             PSRLW MM4,0xf
10005b88  0fedfd               PADDSW MM7,MM5
10005b8b  0febde               POR MM3,MM6
10005b8e  0fe9fd               PSUBSW MM7,MM5
10005b91  0febe6               POR MM4,MM6
10005b94  0ff5cb               PMADDWD MM1,MM3
10005b97  83e708               AND EDI,0x8
10005b9a  0f7f7c2440           MOVQ qword ptr [ESP + 0x40],MM7
10005b9f  0ff5d4               PMADDWD MM2,MM4
10005ba2  0f6e6a10             MOVD MM5,dword ptr [EDX + 0x10]
10005ba6  83e608               AND ESI,0x8
10005ba9  0f6e7204             MOVD MM6,dword ptr [EDX + 0x4]
10005bad  85ff                 TEST EDI,EDI
10005baf  7414                 JZ 0x10005bc5
10005bb1  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10005bb5  0ffae9               PSUBD MM5,MM1
10005bb8  8b5c2444             MOV EBX,dword ptr [ESP + 0x44]
10005bbc  0f73d120             PSRLQ MM1,0x20
10005bc0  0ffae9               PSUBD MM5,MM1
10005bc3  eb12                 JMP 0x10005bd7
10005bc5  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10005bc9  0ffee9               PADDD MM5,MM1
10005bcc  8b5c2444             MOV EBX,dword ptr [ESP + 0x44]
10005bd0  0f73d120             PSRLQ MM1,0x20
10005bd4  0ffee9               PADDD MM5,MM1
10005bd7  85f6                 TEST ESI,ESI
10005bd9  7418                 JZ 0x10005bf3
10005bdb  0f6e0c8520280110     MOVD MM1,dword ptr [EAX*0x4 + 0x10012820]
10005be3  0ffaf2               PSUBD MM6,MM2
10005be6  8b7c2458             MOV EDI,dword ptr [ESP + 0x58]
10005bea  0f73d220             PSRLQ MM2,0x20
10005bee  0ffaf2               PSUBD MM6,MM2
10005bf1  eb16                 JMP 0x10005c09
10005bf3  0f6e0c8520280110     MOVD MM1,dword ptr [EAX*0x4 + 0x10012820]
10005bfb  0ffef2               PADDD MM6,MM2
10005bfe  8b7c2458             MOV EDI,dword ptr [ESP + 0x58]
10005c02  0f73d220             PSRLQ MM2,0x20
10005c06  0ffef2               PADDD MM6,MM2
10005c09  0f6e149d20280110     MOVD MM2,dword ptr [EBX*0x4 + 0x10012820]
10005c11  0f62ee               PUNPCKLDQ MM5,MM6
10005c14  83c708               ADD EDI,0x8
10005c17  0fefe4               PXOR MM4,MM4
10005c1a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005c1d  0f6bed               PACKSSDW MM5,MM5
10005c20  897c2458             MOV dword ptr [ESP + 0x58],EDI
10005c24  0f65e5               PCMPGTW MM4,MM5
10005c27  0f61ec               PUNPCKLWD MM5,MM4
10005c2a  0f6ff5               MOVQ MM6,MM5
10005c2d  0f7f6ff8             MOVQ qword ptr [EDI + -0x8],MM5
10005c31  0f73d620             PSRLQ MM6,0x20
10005c35  0f7e6a10             MOVD dword ptr [EDX + 0x10],MM5
10005c39  0f7e7204             MOVD dword ptr [EDX + 0x4],MM6
10005c3d  85c0                 TEST EAX,EAX
10005c3f  0f8566feffff         JNZ 0x10005aab
10005c45  0f7e7a14             MOVD dword ptr [EDX + 0x14],MM7
10005c49  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005c4c  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005c4f  0f73d720             PSRLQ MM7,0x20
10005c53  8938                 MOV dword ptr [EAX],EDI
10005c55  890b                 MOV dword ptr [EBX],ECX
10005c57  0f7ec0               MOVD EAX,MM0
10005c5a  0f7e7a08             MOVD dword ptr [EDX + 0x8],MM7
10005c5e  894218               MOV dword ptr [EDX + 0x18],EAX
10005c61  c1e808               SHR EAX,0x8
10005c64  89420c               MOV dword ptr [EDX + 0xc],EAX
10005c67  0f77                 EMMS
10005c69  83c460               ADD ESP,0x60
10005c6c  61                   POPAD
10005c6d  87e5                 XCHG EBP,ESP
10005c6f  5d                   POP EBP
10005c70  c3                   RET
10005c71  0f6e01               MOVD MM0,dword ptr [ECX]
10005c74  0f62c0               PUNPCKLDQ MM0,MM0
10005c77  0f6fe0               MOVQ MM4,MM0
10005c7a  0f6fd8               MOVQ MM3,MM0
10005c7d  0f73d408             PSRLQ MM4,0x8
10005c81  e97dfeffff           JMP 0x10005b03
; undefined 10 bytes at 10005c86

; ==== FUNCTION FUN_10005c90 entry=10005c90 sig=float10 __cdecl FUN_10005c90(uint param_1, uint param_2)
10005c90  a1b4290110           MOV EAX,[0x100129b4]
10005c95  83ec08               SUB ESP,0x8
10005c98  53                   PUSH EBX
10005c99  56                   PUSH ESI
10005c9a  57                   PUSH EDI
10005c9b  68ffff0000           PUSH 0xffff
10005ca0  50                   PUSH EAX
10005ca1  e80a120000           CALL 0x10006eb0
10005ca6  8b4c2426             MOV ECX,dword ptr [ESP + 0x26]
10005caa  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10005cae  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10005cb2  83c408               ADD ESP,0x8
10005cb5  81e1f07f0000         AND ECX,0x7ff0
10005cbb  8bd8                 MOV EBX,EAX
10005cbd  81f9f07f0000         CMP ECX,0x7ff0
10005cc3  56                   PUSH ESI
10005cc4  57                   PUSH EDI
10005cc5  7569                 JNZ 0x10005d30
10005cc7  e844100000           CALL 0x10006d10
10005ccc  83c408               ADD ESP,0x8
10005ccf  85c0                 TEST EAX,EAX
10005cd1  7e37                 JLE 0x10005d0a
10005cd3  83f802               CMP EAX,0x2
10005cd6  7e19                 JLE 0x10005cf1
10005cd8  83f803               CMP EAX,0x3
10005cdb  752d                 JNZ 0x10005d0a
10005cdd  53                   PUSH EBX
10005cde  56                   PUSH ESI
10005cdf  57                   PUSH EDI
10005ce0  6a0b                 PUSH 0xb
10005ce2  e819070000           CALL 0x10006400
10005ce7  83c410               ADD ESP,0x10
10005cea  5f                   POP EDI
10005ceb  5e                   POP ESI
10005cec  5b                   POP EBX
10005ced  83c408               ADD ESP,0x8
10005cf0  c3                   RET
10005cf1  68ffff0000           PUSH 0xffff
10005cf6  53                   PUSH EBX
10005cf7  e8b4110000           CALL 0x10006eb0
10005cfc  dd442420             FLD double ptr [ESP + 0x20]
10005d00  83c408               ADD ESP,0x8
10005d03  5f                   POP EDI
10005d04  5e                   POP ESI
10005d05  5b                   POP EBX
10005d06  83c408               ADD ESP,0x8
10005d09  c3                   RET
10005d0a  dd442418             FLD double ptr [ESP + 0x18]
10005d0e  dc2530f10010         FSUB double ptr [0x1000f130]
10005d14  53                   PUSH EBX
10005d15  83ec08               SUB ESP,0x8
10005d18  dd1c24               FSTP double ptr [ESP]
10005d1b  56                   PUSH ESI
10005d1c  57                   PUSH EDI
10005d1d  6a0b                 PUSH 0xb
10005d1f  6a08                 PUSH 0x8
10005d21  e82a070000           CALL 0x10006450
10005d26  83c41c               ADD ESP,0x1c
10005d29  5f                   POP EDI
10005d2a  5e                   POP ESI
10005d2b  5b                   POP EBX
10005d2c  83c408               ADD ESP,0x8
10005d2f  c3                   RET
10005d30  e8ab060000           CALL 0x100063e0
10005d35  dd5c2414             FSTP double ptr [ESP + 0x14]
10005d39  dd442414             FLD double ptr [ESP + 0x14]
10005d3d  dc5c2420             FCOMP double ptr [ESP + 0x20]
10005d41  83c408               ADD ESP,0x8
10005d44  dfe0                 FNSTSW AX
10005d46  f6c440               TEST AH,0x40
10005d49  7505                 JNZ 0x10005d50
10005d4b  f6c320               TEST BL,0x20
10005d4e  7419                 JZ 0x10005d69
10005d50  68ffff0000           PUSH 0xffff
10005d55  53                   PUSH EBX
10005d56  e855110000           CALL 0x10006eb0
10005d5b  dd442414             FLD double ptr [ESP + 0x14]
10005d5f  83c408               ADD ESP,0x8
10005d62  5f                   POP EDI
10005d63  5e                   POP ESI
10005d64  5b                   POP EBX
10005d65  83c408               ADD ESP,0x8
10005d68  c3                   RET
10005d69  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10005d6d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005d71  53                   PUSH EBX
10005d72  52                   PUSH EDX
10005d73  50                   PUSH EAX
10005d74  56                   PUSH ESI
10005d75  57                   PUSH EDI
10005d76  6a0b                 PUSH 0xb
10005d78  6a10                 PUSH 0x10
10005d7a  e8d1060000           CALL 0x10006450
10005d7f  83c41c               ADD ESP,0x1c
10005d82  5f                   POP EDI
10005d83  5e                   POP ESI
10005d84  5b                   POP EBX
10005d85  83c408               ADD ESP,0x8
10005d88  c3                   RET
; undefined 7 bytes at 10005d89

; ==== FUNCTION __fpmath entry=10005d90 sig=void __cdecl __fpmath(int param_1)
10005d90  e81b000000           CALL 0x10005db0
10005d95  e816120000           CALL 0x10006fb0
10005d9a  a33c840e10           MOV [0x100e843c],EAX
10005d9f  e89c110000           CALL 0x10006f40
10005da4  dbe2                 FNCLEX
10005da6  c3                   RET
; undefined 9 bytes at 10005da7

; ==== FUNCTION FUN_10005db0 entry=10005db0 sig=undefined __stdcall FUN_10005db0(void)
10005db0  b8a0740010           MOV EAX,0x100074a0
10005db5  c705fc2a011040700010 MOV dword ptr [0x10012afc],0x10007040
10005dbf  a3f82a0110           MOV [0x10012af8],EAX
10005dc4  c705002b0110d0700010 MOV dword ptr [0x10012b00],0x100070d0
10005dce  c705042b0110e06f0010 MOV dword ptr [0x10012b04],0x10006fe0
10005dd8  c705082b0110b0700010 MOV dword ptr [0x10012b08],0x100070b0
10005de2  a30c2b0110           MOV [0x10012b0c],EAX
10005de7  c3                   RET
; undefined 8 bytes at 10005de8

; ==== FUNCTION __ftol entry=10005df0 sig=longlong __stdcall __ftol(void)
10005df0  55                   PUSH EBP
10005df1  8bec                 MOV EBP,ESP
10005df3  83c4f4               ADD ESP,-0xc
10005df6  9bd97dfe             FSTCW word ptr [EBP + -0x2]
10005dfa  9b                   WAIT
10005dfb  668b45fe             MOV AX,word ptr [EBP + -0x2]
10005dff  80cc0c               OR AH,0xc
10005e02  668945fc             MOV word ptr [EBP + -0x4],AX
10005e06  d96dfc               FLDCW word ptr [EBP + -0x4]
10005e09  df7df4               FISTP qword ptr [EBP + -0xc]
10005e0c  d96dfe               FLDCW word ptr [EBP + -0x2]
10005e0f  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10005e12  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
10005e15  c9                   LEAVE
10005e16  c3                   RET
; undefined 9 bytes at 10005e17

; ==== FUNCTION FUN_10005e20 entry=10005e20 sig=undefined4 * __cdecl FUN_10005e20(undefined4 * param_1, undefined4 * param_2, uint param_3)
10005e20  55                   PUSH EBP
10005e21  8bec                 MOV EBP,ESP
10005e23  57                   PUSH EDI
10005e24  56                   PUSH ESI
10005e25  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10005e28  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005e2b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10005e2e  8bc1                 MOV EAX,ECX
10005e30  8bd1                 MOV EDX,ECX
10005e32  03c6                 ADD EAX,ESI
10005e34  3bfe                 CMP EDI,ESI
10005e36  7608                 JBE 0x10005e40
10005e38  3bf8                 CMP EDI,EAX
10005e3a  0f8278010000         JC 0x10005fb8
10005e40  f7c703000000         TEST EDI,0x3
10005e46  7514                 JNZ 0x10005e5c
10005e48  c1e902               SHR ECX,0x2
10005e4b  83e203               AND EDX,0x3
10005e4e  83f908               CMP ECX,0x8
10005e51  7229                 JC 0x10005e7c
10005e53  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10005e55::switchD:
10005e55  ff2495685f0010       JMP dword ptr [EDX*0x4 + 0x10005f68]
10005e5c  8bc7                 MOV EAX,EDI
10005e5e  ba03000000           MOV EDX,0x3
10005e63  83e904               SUB ECX,0x4
10005e66  720c                 JC 0x10005e74
switchD_10005e74::default:
10005e68  83e003               AND EAX,0x3
10005e6b  03c8                 ADD ECX,EAX
switchD_10005e6d::switchD:
10005e6d  ff2485805e0010       JMP dword ptr [EAX*0x4 + 0x10005e80]
switchD_10005e74::switchD:
10005e74  ff248d785f0010       JMP dword ptr [ECX*0x4 + 0x10005f78]
; undefined 1 bytes at 10005e7b
switchD_10005e7c::switchD:
10005e7c  ff248dfc5e0010       JMP dword ptr [ECX*0x4 + 0x10005efc]
; undefined 1 bytes at 10005e83
switchD_10005e6d::switchdataD_10005e84:
10005e84  addr 10005e90
10005e88  addr 10005ebc
10005e8c  addr 10005ee0
switchD_10005e6d::caseD_1:
10005e90  23d1                 AND EDX,ECX
10005e92  8a06                 MOV AL,byte ptr [ESI]
10005e94  8807                 MOV byte ptr [EDI],AL
10005e96  8a4601               MOV AL,byte ptr [ESI + 0x1]
10005e99  884701               MOV byte ptr [EDI + 0x1],AL
10005e9c  8a4602               MOV AL,byte ptr [ESI + 0x2]
10005e9f  c1e902               SHR ECX,0x2
10005ea2  884702               MOV byte ptr [EDI + 0x2],AL
10005ea5  83c603               ADD ESI,0x3
10005ea8  83c703               ADD EDI,0x3
10005eab  83f908               CMP ECX,0x8
10005eae  72cc                 JC 0x10005e7c
10005eb0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10005eb2::switchD:
10005eb2  ff2495685f0010       JMP dword ptr [EDX*0x4 + 0x10005f68]
; undefined 3 bytes at 10005eb9
switchD_10005e6d::caseD_2:
10005ebc  23d1                 AND EDX,ECX
10005ebe  8a06                 MOV AL,byte ptr [ESI]
10005ec0  8807                 MOV byte ptr [EDI],AL
10005ec2  8a4601               MOV AL,byte ptr [ESI + 0x1]
10005ec5  c1e902               SHR ECX,0x2
10005ec8  884701               MOV byte ptr [EDI + 0x1],AL
10005ecb  83c602               ADD ESI,0x2
10005ece  83c702               ADD EDI,0x2
10005ed1  83f908               CMP ECX,0x8
10005ed4  72a6                 JC 0x10005e7c
10005ed6  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10005ed8::switchD:
10005ed8  ff2495685f0010       JMP dword ptr [EDX*0x4 + 0x10005f68]
; undefined 1 bytes at 10005edf
switchD_10005e6d::caseD_3:
10005ee0  23d1                 AND EDX,ECX
10005ee2  8a06                 MOV AL,byte ptr [ESI]
10005ee4  8807                 MOV byte ptr [EDI],AL
10005ee6  46                   INC ESI
10005ee7  c1e902               SHR ECX,0x2
10005eea  47                   INC EDI
10005eeb  83f908               CMP ECX,0x8
10005eee  728c                 JC 0x10005e7c
10005ef0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10005ef2::switchD:
10005ef2  ff2495685f0010       JMP dword ptr [EDX*0x4 + 0x10005f68]
; undefined 3 bytes at 10005ef9
switchD_10005e7c::switchdataD_10005efc:
10005efc  addr 10005f5f
10005f00  addr 10005f4c
10005f04  addr 10005f44
10005f08  addr 10005f3c
10005f0c  addr 10005f34
10005f10  addr 10005f2c
10005f14  addr 10005f24
10005f18  addr 10005f1c
switchD_10005e7c::caseD_7:
10005f1c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
10005f20  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_10005e7c::caseD_6:
10005f24  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
10005f28  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_10005e7c::caseD_5:
10005f2c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
10005f30  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_10005e7c::caseD_4:
10005f34  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
10005f38  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_10005e7c::caseD_3:
10005f3c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
10005f40  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_10005e7c::caseD_2:
10005f44  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
10005f48  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_10005e7c::caseD_1:
10005f4c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
10005f50  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
10005f54  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
10005f5b  03f0                 ADD ESI,EAX
10005f5d  03f8                 ADD EDI,EAX
switchD_10005e7c::caseD_0:
10005f5f  ff2495685f0010       JMP dword ptr [EDX*0x4 + 0x10005f68]
; undefined 2 bytes at 10005f66
switchD_10005e55::switchdataD_10005f68:
10005f68  addr 10005f78
10005f6c  addr 10005f80
10005f70  addr 10005f8c
10005f74  addr 10005fa0
switchD_10005e55::caseD_0:
10005f78  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005f7b  5e                   POP ESI
10005f7c  5f                   POP EDI
10005f7d  c9                   LEAVE
10005f7e  c3                   RET
; undefined 1 bytes at 10005f7f
switchD_10005e55::caseD_1:
10005f80  8a06                 MOV AL,byte ptr [ESI]
10005f82  8807                 MOV byte ptr [EDI],AL
10005f84  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005f87  5e                   POP ESI
10005f88  5f                   POP EDI
10005f89  c9                   LEAVE
10005f8a  c3                   RET
; undefined 1 bytes at 10005f8b
switchD_10005e55::caseD_2:
10005f8c  8a06                 MOV AL,byte ptr [ESI]
10005f8e  8807                 MOV byte ptr [EDI],AL
10005f90  8a4601               MOV AL,byte ptr [ESI + 0x1]
10005f93  884701               MOV byte ptr [EDI + 0x1],AL
10005f96  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005f99  5e                   POP ESI
10005f9a  5f                   POP EDI
10005f9b  c9                   LEAVE
10005f9c  c3                   RET
; undefined 3 bytes at 10005f9d
switchD_10005e55::caseD_3:
10005fa0  8a06                 MOV AL,byte ptr [ESI]
10005fa2  8807                 MOV byte ptr [EDI],AL
10005fa4  8a4601               MOV AL,byte ptr [ESI + 0x1]
10005fa7  884701               MOV byte ptr [EDI + 0x1],AL
10005faa  8a4602               MOV AL,byte ptr [ESI + 0x2]
10005fad  884702               MOV byte ptr [EDI + 0x2],AL
10005fb0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005fb3  5e                   POP ESI
10005fb4  5f                   POP EDI
10005fb5  c9                   LEAVE
10005fb6  c3                   RET
; undefined 1 bytes at 10005fb7
10005fb8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
10005fbc  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
10005fc0  f7c703000000         TEST EDI,0x3
10005fc6  7524                 JNZ 0x10005fec
10005fc8  c1e902               SHR ECX,0x2
10005fcb  83e203               AND EDX,0x3
10005fce  83f908               CMP ECX,0x8
10005fd1  720d                 JC 0x10005fe0
10005fd3  fd                   STD
10005fd4  f3a5                 MOVSD.REP ES:EDI,ESI
10005fd6  fc                   CLD
switchD_10005fd7::switchD:
10005fd7  ff249500610010       JMP dword ptr [EDX*0x4 + 0x10006100]
; undefined 2 bytes at 10005fde
10005fe0  f7d9                 NEG ECX
switchD_10005fe2::switchD:
10005fe2  ff248db0600010       JMP dword ptr [ECX*0x4 + 0x100060b0]
; undefined 3 bytes at 10005fe9
10005fec  8bc7                 MOV EAX,EDI
10005fee  ba03000000           MOV EDX,0x3
10005ff3  83f904               CMP ECX,0x4
10005ff6  720c                 JC 0x10006004
switchD_10006004::default:
10005ff8  83e003               AND EAX,0x3
10005ffb  2bc8                 SUB ECX,EAX
switchD_10005ffd::switchD:
10005ffd  ff248508600010       JMP dword ptr [EAX*0x4 + 0x10006008]
switchD_10006004::switchD:
10006004  ff248d00610010       JMP dword ptr [ECX*0x4 + 0x10006100]
; undefined 1 bytes at 1000600b
switchD_10005ffd::switchdataD_1000600c:
1000600c  addr 10006018
10006010  addr 10006038
10006014  addr 10006060
switchD_10005ffd::caseD_1:
10006018  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000601b  23d1                 AND EDX,ECX
1000601d  884703               MOV byte ptr [EDI + 0x3],AL
10006020  4e                   DEC ESI
10006021  c1e902               SHR ECX,0x2
10006024  4f                   DEC EDI
10006025  83f908               CMP ECX,0x8
10006028  72b6                 JC 0x10005fe0
1000602a  fd                   STD
1000602b  f3a5                 MOVSD.REP ES:EDI,ESI
1000602d  fc                   CLD
switchD_1000602e::switchD:
1000602e  ff249500610010       JMP dword ptr [EDX*0x4 + 0x10006100]
; undefined 3 bytes at 10006035
switchD_10005ffd::caseD_2:
10006038  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000603b  23d1                 AND EDX,ECX
1000603d  884703               MOV byte ptr [EDI + 0x3],AL
10006040  8a4602               MOV AL,byte ptr [ESI + 0x2]
10006043  c1e902               SHR ECX,0x2
10006046  884702               MOV byte ptr [EDI + 0x2],AL
10006049  83ee02               SUB ESI,0x2
1000604c  83ef02               SUB EDI,0x2
1000604f  83f908               CMP ECX,0x8
10006052  728c                 JC 0x10005fe0
10006054  fd                   STD
10006055  f3a5                 MOVSD.REP ES:EDI,ESI
10006057  fc                   CLD
switchD_10006058::switchD:
10006058  ff249500610010       JMP dword ptr [EDX*0x4 + 0x10006100]
; undefined 1 bytes at 1000605f
switchD_10005ffd::caseD_3:
10006060  8a4603               MOV AL,byte ptr [ESI + 0x3]
10006063  23d1                 AND EDX,ECX
10006065  884703               MOV byte ptr [EDI + 0x3],AL
10006068  8a4602               MOV AL,byte ptr [ESI + 0x2]
1000606b  884702               MOV byte ptr [EDI + 0x2],AL
1000606e  8a4601               MOV AL,byte ptr [ESI + 0x1]
10006071  c1e902               SHR ECX,0x2
10006074  884701               MOV byte ptr [EDI + 0x1],AL
10006077  83ee03               SUB ESI,0x3
1000607a  83ef03               SUB EDI,0x3
1000607d  83f908               CMP ECX,0x8
10006080  0f825affffff         JC 0x10005fe0
10006086  fd                   STD
10006087  f3a5                 MOVSD.REP ES:EDI,ESI
10006089  fc                   CLD
switchD_1000608a::switchD:
1000608a  ff249500610010       JMP dword ptr [EDX*0x4 + 0x10006100]
; undefined 3 bytes at 10006091
switchD_10005fe2::switchdataD_10006094:
10006094  addr 100060b4
10006098  addr 100060bc
1000609c  addr 100060c4
100060a0  addr 100060cc
100060a4  addr 100060d4
100060a8  addr 100060dc
100060ac  addr 100060e4
100060b0  addr 100060f7
switchD_10005fe2::caseD_7:
100060b4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
100060b8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_10005fe2::caseD_6:
100060bc  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
100060c0  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_10005fe2::caseD_5:
100060c4  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
100060c8  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_10005fe2::caseD_4:
100060cc  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
100060d0  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_10005fe2::caseD_3:
100060d4  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
100060d8  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_10005fe2::caseD_2:
100060dc  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
100060e0  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_10005fe2::caseD_1:
100060e4  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
100060e8  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
100060ec  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
100060f3  03f0                 ADD ESI,EAX
100060f5  03f8                 ADD EDI,EAX
switchD_10005fe2::caseD_0:
100060f7  ff249500610010       JMP dword ptr [EDX*0x4 + 0x10006100]
; undefined 2 bytes at 100060fe
switchD_10005fd7::switchdataD_10006100:
10006100  addr 10006110
10006104  addr 10006118
10006108  addr 10006128
1000610c  addr 1000613c
switchD_10005fd7::caseD_0:
10006110  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006113  5e                   POP ESI
10006114  5f                   POP EDI
10006115  c9                   LEAVE
10006116  c3                   RET
; undefined 1 bytes at 10006117
switchD_10005fd7::caseD_1:
10006118  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000611b  884703               MOV byte ptr [EDI + 0x3],AL
1000611e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006121  5e                   POP ESI
10006122  5f                   POP EDI
10006123  c9                   LEAVE
10006124  c3                   RET
; undefined 3 bytes at 10006125
switchD_10005fd7::caseD_2:
10006128  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000612b  884703               MOV byte ptr [EDI + 0x3],AL
1000612e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10006131  884702               MOV byte ptr [EDI + 0x2],AL
10006134  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006137  5e                   POP ESI
10006138  5f                   POP EDI
10006139  c9                   LEAVE
1000613a  c3                   RET
; undefined 1 bytes at 1000613b
switchD_10005fd7::caseD_3:
1000613c  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000613f  884703               MOV byte ptr [EDI + 0x3],AL
10006142  8a4602               MOV AL,byte ptr [ESI + 0x2]
10006145  884702               MOV byte ptr [EDI + 0x2],AL
10006148  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000614b  884701               MOV byte ptr [EDI + 0x1],AL
1000614e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006151  5e                   POP ESI
10006152  5f                   POP EDI
10006153  c9                   LEAVE
10006154  c3                   RET
; undefined 11 bytes at 10006155

; ==== FUNCTION FUN_10006160 entry=10006160 sig=int __cdecl FUN_10006160(undefined1 * param_1, char * param_2)
10006160  83ec20               SUB ESP,0x20
10006163  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10006167  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000616b  89442408             MOV dword ptr [ESP + 0x8],EAX
1000616f  89442400             MOV dword ptr [ESP],EAX
10006173  8d44242c             LEA EAX,[ESP + 0x2c]
10006177  56                   PUSH ESI
10006178  50                   PUSH EAX
10006179  8d542408             LEA EDX,[ESP + 0x8]
1000617d  51                   PUSH ECX
1000617e  52                   PUSH EDX
1000617f  c744241c42000000     MOV dword ptr [ESP + 0x1c],0x42
10006187  c7442414ffffff7f     MOV dword ptr [ESP + 0x14],0x7fffffff
1000618f  e8dc140000           CALL 0x10007670
10006194  8bf0                 MOV ESI,EAX
10006196  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000619a  83c40c               ADD ESP,0xc
1000619d  48                   DEC EAX
1000619e  89442408             MOV dword ptr [ESP + 0x8],EAX
100061a2  780e                 JS 0x100061b2
100061a4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100061a8  c60000               MOV byte ptr [EAX],0x0
100061ab  8bc6                 MOV EAX,ESI
100061ad  5e                   POP ESI
100061ae  83c420               ADD ESP,0x20
100061b1  c3                   RET
100061b2  8d4c2404             LEA ECX,[ESP + 0x4]
100061b6  51                   PUSH ECX
100061b7  6a00                 PUSH 0x0
100061b9  e882130000           CALL 0x10007540
100061be  83c408               ADD ESP,0x8
100061c1  8bc6                 MOV EAX,ESI
100061c3  5e                   POP ESI
100061c4  83c420               ADD ESP,0x20
100061c7  c3                   RET
; undefined 8 bytes at 100061c8

; ==== FUNCTION FUN_100061d0 entry=100061d0 sig=undefined4 __stdcall FUN_100061d0(undefined4 param_1, int param_2)
100061d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100061d4  83f801               CMP EAX,0x1
100061d7  0f85b7000000         JNZ 0x10006294
100061dd  ff1520f00010         CALL dword ptr [0x1000f020]
100061e3  a358840e10           MOV [0x100e8458],EAX
100061e8  e8032f0000           CALL 0x100090f0
100061ed  85c0                 TEST EAX,EAX
100061ef  7503                 JNZ 0x100061f4
100061f1  c20c00               RET 0xc
100061f4  8b0d58840e10         MOV ECX,dword ptr [0x100e8458]
100061fa  33d2                 XOR EDX,EDX
100061fc  8bc1                 MOV EAX,ECX
100061fe  8ad5                 MOV DL,CH
10006200  25ff000000           AND EAX,0xff
10006205  891564840e10         MOV dword ptr [0x100e8464],EDX
1000620b  a360840e10           MOV [0x100e8460],EAX
10006210  c1e008               SHL EAX,0x8
10006213  03c2                 ADD EAX,EDX
10006215  c1e910               SHR ECX,0x10
10006218  a35c840e10           MOV [0x100e845c],EAX
1000621d  890d58840e10         MOV dword ptr [0x100e8458],ECX
10006223  e868200000           CALL 0x10008290
10006228  85c0                 TEST EAX,EAX
1000622a  750a                 JNZ 0x10006236
1000622c  e8ff2e0000           CALL 0x10009130
10006231  33c0                 XOR EAX,EAX
10006233  c20c00               RET 0xc
10006236  ff151cf00010         CALL dword ptr [0x1000f01c]
1000623c  a32c9b0e10           MOV [0x100e9b2c],EAX
10006241  e84a2d0000           CALL 0x10008f90
10006246  8b0d2c9b0e10         MOV ECX,dword ptr [0x100e9b2c]
1000624c  a344840e10           MOV [0x100e8444],EAX
10006251  85c9                 TEST ECX,ECX
10006253  7430                 JZ 0x10006285
10006255  85c0                 TEST EAX,EAX
10006257  742c                 JZ 0x10006285
10006259  e812220000           CALL 0x10008470
1000625e  e81d2d0000           CALL 0x10008f80
10006263  e868250000           CALL 0x100087d0
10006268  e873240000           CALL 0x100086e0
1000626d  e8be1e0000           CALL 0x10008130
10006272  a140840e10           MOV EAX,[0x100e8440]
10006277  40                   INC EAX
10006278  a340840e10           MOV [0x100e8440],EAX
1000627d  b801000000           MOV EAX,0x1
10006282  c20c00               RET 0xc
10006285  e866200000           CALL 0x100082f0
1000628a  e8a12e0000           CALL 0x10009130
1000628f  33c0                 XOR EAX,EAX
10006291  c20c00               RET 0xc
10006294  85c0                 TEST EAX,EAX
10006296  753c                 JNZ 0x100062d4
10006298  a140840e10           MOV EAX,[0x100e8440]
1000629d  85c0                 TEST EAX,EAX
1000629f  7e2e                 JLE 0x100062cf
100062a1  8bc8                 MOV ECX,EAX
100062a3  a190840e10           MOV EAX,[0x100e8490]
100062a8  49                   DEC ECX
100062a9  85c0                 TEST EAX,EAX
100062ab  890d40840e10         MOV dword ptr [0x100e8440],ECX
100062b1  7505                 JNZ 0x100062b8
100062b3  e8c81e0000           CALL 0x10008180
100062b8  e8c3230000           CALL 0x10008680
100062bd  e82e200000           CALL 0x100082f0
100062c2  e8692e0000           CALL 0x10009130
100062c7  b801000000           MOV EAX,0x1
100062cc  c20c00               RET 0xc
100062cf  33c0                 XOR EAX,EAX
100062d1  c20c00               RET 0xc
100062d4  83f803               CMP EAX,0x3
100062d7  750a                 JNZ 0x100062e3
100062d9  6a00                 PUSH 0x0
100062db  e8e0200000           CALL 0x100083c0
100062e0  83c404               ADD ESP,0x4
100062e3  b801000000           MOV EAX,0x1
100062e8  c20c00               RET 0xc
; undefined 5 bytes at 100062eb

; ==== FUNCTION entry entry=100062f0 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
100062f0  53                   PUSH EBX
100062f1  55                   PUSH EBP
100062f2  56                   PUSH ESI
100062f3  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100062f7  85f6                 TEST ESI,ESI
100062f9  57                   PUSH EDI
100062fa  b801000000           MOV EAX,0x1
100062ff  7513                 JNZ 0x10006314
10006301  8b0d40840e10         MOV ECX,dword ptr [0x100e8440]
10006307  85c9                 TEST ECX,ECX
10006309  7509                 JNZ 0x10006314
1000630b  33c0                 XOR EAX,EAX
1000630d  5f                   POP EDI
1000630e  5e                   POP ESI
1000630f  5d                   POP EBP
10006310  5b                   POP EBX
10006311  c20c00               RET 0xc
10006314  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10006318  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000631c  83fe01               CMP ESI,0x1
1000631f  7405                 JZ 0x10006326
10006321  83fe02               CMP ESI,0x2
10006324  7528                 JNZ 0x1000634e
10006326  8b0d309b0e10         MOV ECX,dword ptr [0x100e9b30]
1000632c  85c9                 TEST ECX,ECX
1000632e  7405                 JZ 0x10006335
10006330  57                   PUSH EDI
10006331  56                   PUSH ESI
10006332  53                   PUSH EBX
10006333  ffd1                 CALL ECX
10006335  85c0                 TEST EAX,EAX
10006337  740c                 JZ 0x10006345
10006339  57                   PUSH EDI
1000633a  56                   PUSH ESI
1000633b  53                   PUSH EBX
1000633c  e88ffeffff           CALL 0x100061d0
10006341  85c0                 TEST EAX,EAX
10006343  7509                 JNZ 0x1000634e
10006345  33c0                 XOR EAX,EAX
10006347  5f                   POP EDI
10006348  5e                   POP ESI
10006349  5d                   POP EBP
1000634a  5b                   POP EBX
1000634b  c20c00               RET 0xc
1000634e  57                   PUSH EDI
1000634f  56                   PUSH ESI
10006350  53                   PUSH EBX
10006351  e81a2e0000           CALL 0x10009170
10006356  83fe01               CMP ESI,0x1
10006359  8be8                 MOV EBP,EAX
1000635b  750c                 JNZ 0x10006369
1000635d  85ed                 TEST EBP,EBP
1000635f  7508                 JNZ 0x10006369
10006361  57                   PUSH EDI
10006362  50                   PUSH EAX
10006363  53                   PUSH EBX
10006364  e867feffff           CALL 0x100061d0
10006369  85f6                 TEST ESI,ESI
1000636b  7405                 JZ 0x10006372
1000636d  83fe03               CMP ESI,0x3
10006370  7522                 JNZ 0x10006394
10006372  57                   PUSH EDI
10006373  56                   PUSH ESI
10006374  53                   PUSH EBX
10006375  e856feffff           CALL 0x100061d0
1000637a  85c0                 TEST EAX,EAX
1000637c  7502                 JNZ 0x10006380
1000637e  33ed                 XOR EBP,EBP
10006380  85ed                 TEST EBP,EBP
10006382  7410                 JZ 0x10006394
10006384  a1309b0e10           MOV EAX,[0x100e9b30]
10006389  85c0                 TEST EAX,EAX
1000638b  7407                 JZ 0x10006394
1000638d  57                   PUSH EDI
1000638e  56                   PUSH ESI
1000638f  53                   PUSH EBX
10006390  ffd0                 CALL EAX
10006392  8be8                 MOV EBP,EAX
10006394  5f                   POP EDI
10006395  8bc5                 MOV EAX,EBP
10006397  5e                   POP ESI
10006398  5d                   POP EBP
10006399  5b                   POP EBX
1000639a  c20c00               RET 0xc
; undefined 3 bytes at 1000639d

; ==== FUNCTION __amsg_exit entry=100063a0 sig=void __cdecl __amsg_exit(int param_1)
100063a0  a14c840e10           MOV EAX,[0x100e844c]
100063a5  83f801               CMP EAX,0x1
100063a8  740d                 JZ 0x100063b7
100063aa  85c0                 TEST EAX,EAX
100063ac  750e                 JNZ 0x100063bc
100063ae  833d50840e1001       CMP dword ptr [0x100e8450],0x1
100063b5  7505                 JNZ 0x100063bc
100063b7  e8c42d0000           CALL 0x10009180
100063bc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100063c0  50                   PUSH EAX
100063c1  e8fa2d0000           CALL 0x100091c0
100063c6  83c404               ADD ESP,0x4
100063c9  68ff000000           PUSH 0xff
100063ce  ff15d0290110         CALL dword ptr [0x100129d0]
100063d4  83c404               ADD ESP,0x4
100063d7  c3                   RET
; undefined 8 bytes at 100063d8

; ==== FUNCTION FUN_100063e0 entry=100063e0 sig=float10 __cdecl FUN_100063e0(double param_1)
100063e0  55                   PUSH EBP
100063e1  8bec                 MOV EBP,ESP
100063e3  83ec08               SUB ESP,0x8
100063e6  dd4508               FLD double ptr [EBP + 0x8]
100063e9  d9fc                 FRNDINT
100063eb  dd5df8               FSTP double ptr [EBP + -0x8]
100063ee  dd45f8               FLD double ptr [EBP + -0x8]
100063f1  8be5                 MOV ESP,EBP
100063f3  5d                   POP EBP
100063f4  c3                   RET
; undefined 11 bytes at 100063f5

; ==== FUNCTION FUN_10006400 entry=10006400 sig=float10 __cdecl FUN_10006400(int param_1, undefined4 param_2, undefined4 param_3)
10006400  a1402e0110           MOV EAX,[0x10012e40]
10006405  85c0                 TEST EAX,EAX
10006407  7525                 JNZ 0x1000642e
10006409  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000640d  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10006411  50                   PUSH EAX
10006412  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006416  50                   PUSH EAX
10006417  51                   PUSH ECX
10006418  6a00                 PUSH 0x0
1000641a  6a00                 PUSH 0x0
1000641c  50                   PUSH EAX
1000641d  51                   PUSH ECX
1000641e  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10006422  51                   PUSH ECX
10006423  6a01                 PUSH 0x1
10006425  e856070000           CALL 0x10006b80
1000642a  83c424               ADD ESP,0x24
1000642d  c3                   RET
1000642e  e8ed2f0000           CALL 0x10009420
10006433  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10006437  68ffff0000           PUSH 0xffff
1000643c  52                   PUSH EDX
1000643d  c70021000000         MOV dword ptr [EAX],0x21
10006443  e8680a0000           CALL 0x10006eb0
10006448  dd442410             FLD double ptr [ESP + 0x10]
1000644c  83c408               ADD ESP,0x8
1000644f  c3                   RET

; ==== FUNCTION FUN_10006450 entry=10006450 sig=float10 __cdecl FUN_10006450(uint param_1, uint param_2, uint param_3, undefined4 param_4, uint param_5, undefined4 param_6, uint param_7)
10006450  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006454  83ec58               SUB ESP,0x58
10006457  8d4c246c             LEA ECX,[ESP + 0x6c]
1000645b  56                   PUSH ESI
1000645c  8b742460             MOV ESI,dword ptr [ESP + 0x60]
10006460  57                   PUSH EDI
10006461  50                   PUSH EAX
10006462  51                   PUSH ECX
10006463  56                   PUSH ESI
10006464  e8e7030000           CALL 0x10006850
10006469  8b7c2474             MOV EDI,dword ptr [ESP + 0x74]
1000646d  83c40c               ADD ESP,0xc
10006470  85c0                 TEST EAX,EAX
10006472  752c                 JNZ 0x100064a0
10006474  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10006478  8d542474             LEA EDX,[ESP + 0x74]
1000647c  83e1fe               AND ECX,0xfffffffe
1000647f  8d44246c             LEA EAX,[ESP + 0x6c]
10006483  52                   PUSH EDX
10006484  894c2444             MOV dword ptr [ESP + 0x44],ECX
10006488  50                   PUSH EAX
10006489  57                   PUSH EDI
1000648a  8d8c2488000000       LEA ECX,[ESP + 0x88]
10006491  56                   PUSH ESI
10006492  8d542418             LEA EDX,[ESP + 0x18]
10006496  51                   PUSH ECX
10006497  52                   PUSH EDX
10006498  e873000000           CALL 0x10006510
1000649d  83c418               ADD ESP,0x18
100064a0  56                   PUSH ESI
100064a1  e8ea070000           CALL 0x10006c90
100064a6  8b0d402e0110         MOV ECX,dword ptr [0x10012e40]
100064ac  83c404               ADD ESP,0x4
100064af  85c9                 TEST ECX,ECX
100064b1  7531                 JNZ 0x100064e4
100064b3  85c0                 TEST EAX,EAX
100064b5  742d                 JZ 0x100064e4
100064b7  8b4c247c             MOV ECX,dword ptr [ESP + 0x7c]
100064bb  8b542478             MOV EDX,dword ptr [ESP + 0x78]
100064bf  51                   PUSH ECX
100064c0  8b4c2478             MOV ECX,dword ptr [ESP + 0x78]
100064c4  52                   PUSH EDX
100064c5  8b542478             MOV EDX,dword ptr [ESP + 0x78]
100064c9  51                   PUSH ECX
100064ca  8b4c2478             MOV ECX,dword ptr [ESP + 0x78]
100064ce  6a00                 PUSH 0x0
100064d0  6a00                 PUSH 0x0
100064d2  52                   PUSH EDX
100064d3  51                   PUSH ECX
100064d4  57                   PUSH EDI
100064d5  50                   PUSH EAX
100064d6  e8a5060000           CALL 0x10006b80
100064db  83c424               ADD ESP,0x24
100064de  5f                   POP EDI
100064df  5e                   POP ESI
100064e0  83c458               ADD ESP,0x58
100064e3  c3                   RET
100064e4  50                   PUSH EAX
100064e5  e846070000           CALL 0x10006c30
100064ea  8b942480000000       MOV EDX,dword ptr [ESP + 0x80]
100064f1  83c404               ADD ESP,0x4
100064f4  68ffff0000           PUSH 0xffff
100064f9  52                   PUSH EDX
100064fa  e8b1090000           CALL 0x10006eb0
100064ff  dd44247c             FLD double ptr [ESP + 0x7c]
10006503  83c408               ADD ESP,0x8
10006506  5f                   POP EDI
10006507  5e                   POP ESI
10006508  83c458               ADD ESP,0x58
1000650b  c3                   RET
; undefined 4 bytes at 1000650c

; ==== FUNCTION FUN_10006510 entry=10006510 sig=undefined __cdecl FUN_10006510(uint * param_1, uint * param_2, byte param_3, uint param_4, uint * param_5, uint * param_6)
10006510  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006514  53                   PUSH EBX
10006515  55                   PUSH EBP
10006516  56                   PUSH ESI
10006517  57                   PUSH EDI
10006518  33ff                 XOR EDI,EDI
1000651a  897804               MOV dword ptr [EAX + 0x4],EDI
1000651d  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006521  8a44241c             MOV AL,byte ptr [ESP + 0x1c]
10006525  bb01000000           MOV EBX,0x1
1000652a  897908               MOV dword ptr [ECX + 0x8],EDI
1000652d  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10006531  a810                 TEST AL,0x10
10006533  897a0c               MOV dword ptr [EDX + 0xc],EDI
10006536  740e                 JZ 0x10006546
10006538  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000653c  bd8f0000c0           MOV EBP,0xc000008f
10006541  095904               OR dword ptr [ECX + 0x4],EBX
10006544  eb04                 JMP 0x1000654a
10006546  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000654a  a802                 TEST AL,0x2
1000654c  740d                 JZ 0x1000655b
1000654e  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006552  bd930000c0           MOV EBP,0xc0000093
10006557  83490402             OR dword ptr [ECX + 0x4],0x2
1000655b  84c3                 TEST BL,AL
1000655d  740d                 JZ 0x1000656c
1000655f  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006563  bd910000c0           MOV EBP,0xc0000091
10006568  83490404             OR dword ptr [ECX + 0x4],0x4
1000656c  a804                 TEST AL,0x4
1000656e  740d                 JZ 0x1000657d
10006570  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006574  bd8e0000c0           MOV EBP,0xc000008e
10006579  83490408             OR dword ptr [ECX + 0x4],0x8
1000657d  a808                 TEST AL,0x8
1000657f  740d                 JZ 0x1000658e
10006581  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006585  bd900000c0           MOV EBP,0xc0000090
1000658a  83480410             OR dword ptr [EAX + 0x4],0x10
1000658e  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10006592  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006596  8b0e                 MOV ECX,dword ptr [ESI]
10006598  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000659b  f7d1                 NOT ECX
1000659d  23cb                 AND ECX,EBX
1000659f  83e2ef               AND EDX,0xffffffef
100065a2  c1e104               SHL ECX,0x4
100065a5  0bca                 OR ECX,EDX
100065a7  894808               MOV dword ptr [EAX + 0x8],ECX
100065aa  8b0e                 MOV ECX,dword ptr [ESI]
100065ac  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100065b0  f7d1                 NOT ECX
100065b2  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100065b5  83e104               AND ECX,0x4
100065b8  d1e1                 SHL ECX,0x1
100065ba  83e2f7               AND EDX,0xfffffff7
100065bd  0bca                 OR ECX,EDX
100065bf  894808               MOV dword ptr [EAX + 0x8],ECX
100065c2  8b0e                 MOV ECX,dword ptr [ESI]
100065c4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100065c8  f7d1                 NOT ECX
100065ca  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100065cd  d1e9                 SHR ECX,0x1
100065cf  83e104               AND ECX,0x4
100065d2  83e2fb               AND EDX,0xfffffffb
100065d5  0bca                 OR ECX,EDX
100065d7  894808               MOV dword ptr [EAX + 0x8],ECX
100065da  8b0e                 MOV ECX,dword ptr [ESI]
100065dc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100065e0  f7d1                 NOT ECX
100065e2  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100065e5  c1e903               SHR ECX,0x3
100065e8  83e102               AND ECX,0x2
100065eb  83e2fd               AND EDX,0xfffffffd
100065ee  0bca                 OR ECX,EDX
100065f0  894808               MOV dword ptr [EAX + 0x8],ECX
100065f3  8b0e                 MOV ECX,dword ptr [ESI]
100065f5  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100065f9  f7d1                 NOT ECX
100065fb  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100065fe  c1e905               SHR ECX,0x5
10006601  23cb                 AND ECX,EBX
10006603  83e2fe               AND EDX,0xfffffffe
10006606  0bca                 OR ECX,EDX
10006608  894808               MOV dword ptr [EAX + 0x8],ECX
1000660b  e870080000           CALL 0x10006e80
10006610  84c3                 TEST BL,AL
10006612  7408                 JZ 0x1000661c
10006614  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006618  83490c10             OR dword ptr [ECX + 0xc],0x10
1000661c  a804                 TEST AL,0x4
1000661e  7408                 JZ 0x10006628
10006620  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006624  83490c08             OR dword ptr [ECX + 0xc],0x8
10006628  a808                 TEST AL,0x8
1000662a  7408                 JZ 0x10006634
1000662c  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006630  83490c04             OR dword ptr [ECX + 0xc],0x4
10006634  a810                 TEST AL,0x10
10006636  7408                 JZ 0x10006640
10006638  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000663c  83490c02             OR dword ptr [ECX + 0xc],0x2
10006640  a820                 TEST AL,0x20
10006642  7407                 JZ 0x1000664b
10006644  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006648  09580c               OR dword ptr [EAX + 0xc],EBX
1000664b  8b06                 MOV EAX,dword ptr [ESI]
1000664d  25000c0000           AND EAX,0xc00
10006652  3d00040000           CMP EAX,0x400
10006657  771e                 JA 0x10006677
10006659  740d                 JZ 0x10006668
1000665b  3bc7                 CMP EAX,EDI
1000665d  753d                 JNZ 0x1000669c
1000665f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006663  8320fc               AND dword ptr [EAX],0xfffffffc
10006666  eb34                 JMP 0x1000669c
10006668  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000666c  8b08                 MOV ECX,dword ptr [EAX]
1000666e  83e1fd               AND ECX,0xfffffffd
10006671  0bcb                 OR ECX,EBX
10006673  8908                 MOV dword ptr [EAX],ECX
10006675  eb25                 JMP 0x1000669c
10006677  3d00080000           CMP EAX,0x800
1000667c  7410                 JZ 0x1000668e
1000667e  3d000c0000           CMP EAX,0xc00
10006683  7517                 JNZ 0x1000669c
10006685  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006689  830803               OR dword ptr [EAX],0x3
1000668c  eb0e                 JMP 0x1000669c
1000668e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006692  8b10                 MOV EDX,dword ptr [EAX]
10006694  83e2fe               AND EDX,0xfffffffe
10006697  83ca02               OR EDX,0x2
1000669a  8910                 MOV dword ptr [EAX],EDX
1000669c  8b06                 MOV EAX,dword ptr [ESI]
1000669e  2500030000           AND EAX,0x300
100066a3  7427                 JZ 0x100066cc
100066a5  3d00020000           CMP EAX,0x200
100066aa  7410                 JZ 0x100066bc
100066ac  3d00030000           CMP EAX,0x300
100066b1  7527                 JNZ 0x100066da
100066b3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100066b7  8320e3               AND dword ptr [EAX],0xffffffe3
100066ba  eb1e                 JMP 0x100066da
100066bc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100066c0  8b08                 MOV ECX,dword ptr [EAX]
100066c2  83e1e7               AND ECX,0xffffffe7
100066c5  83c904               OR ECX,0x4
100066c8  8908                 MOV dword ptr [EAX],ECX
100066ca  eb0e                 JMP 0x100066da
100066cc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100066d0  8b10                 MOV EDX,dword ptr [EAX]
100066d2  83e2eb               AND EDX,0xffffffeb
100066d5  83ca08               OR EDX,0x8
100066d8  8910                 MOV dword ptr [EAX],EDX
100066da  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100066de  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100066e2  81e2ff0f0000         AND EDX,0xfff
100066e8  8b08                 MOV ECX,dword ptr [EAX]
100066ea  81e11f00feff         AND ECX,0xfffe001f
100066f0  c1e205               SHL EDX,0x5
100066f3  0bca                 OR ECX,EDX
100066f5  8908                 MOV dword ptr [EAX],ECX
100066f7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100066fb  8b4820               MOV ECX,dword ptr [EAX + 0x20]
100066fe  0bcb                 OR ECX,EBX
10006700  894820               MOV dword ptr [EAX + 0x20],ECX
10006703  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006707  8b4820               MOV ECX,dword ptr [EAX + 0x20]
1000670a  83e1e3               AND ECX,0xffffffe3
1000670d  83c902               OR ECX,0x2
10006710  894820               MOV dword ptr [EAX + 0x20],ECX
10006713  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10006717  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000671b  8b10                 MOV EDX,dword ptr [EAX]
1000671d  895110               MOV dword ptr [ECX + 0x10],EDX
10006720  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10006723  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006727  895014               MOV dword ptr [EAX + 0x14],EDX
1000672a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000672e  8b7850               MOV EDI,dword ptr [EAX + 0x50]
10006731  0bfb                 OR EDI,EBX
10006733  897850               MOV dword ptr [EAX + 0x50],EDI
10006736  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000673a  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
1000673e  8b4850               MOV ECX,dword ptr [EAX + 0x50]
10006741  83e1e3               AND ECX,0xffffffe3
10006744  83c902               OR ECX,0x2
10006747  894850               MOV dword ptr [EAX + 0x50],ECX
1000674a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000674e  8b17                 MOV EDX,dword ptr [EDI]
10006750  895040               MOV dword ptr [EAX + 0x40],EDX
10006753  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10006757  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000675a  894a44               MOV dword ptr [EDX + 0x44],ECX
1000675d  e82e070000           CALL 0x10006e90
10006762  8d442414             LEA EAX,[ESP + 0x14]
10006766  50                   PUSH EAX
10006767  53                   PUSH EBX
10006768  6a00                 PUSH 0x0
1000676a  55                   PUSH EBP
1000676b  ff1524f00010         CALL dword ptr [0x1000f024]
10006771  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006775  f6400810             TEST byte ptr [EAX + 0x8],0x10
10006779  7403                 JZ 0x1000677e
1000677b  8326fe               AND dword ptr [ESI],0xfffffffe
1000677e  f6400808             TEST byte ptr [EAX + 0x8],0x8
10006782  7403                 JZ 0x10006787
10006784  8326fb               AND dword ptr [ESI],0xfffffffb
10006787  f6400804             TEST byte ptr [EAX + 0x8],0x4
1000678b  7403                 JZ 0x10006790
1000678d  8326f7               AND dword ptr [ESI],0xfffffff7
10006790  f6400802             TEST byte ptr [EAX + 0x8],0x2
10006794  7403                 JZ 0x10006799
10006796  8326ef               AND dword ptr [ESI],0xffffffef
10006799  845808               TEST byte ptr [EAX + 0x8],BL
1000679c  7403                 JZ 0x100067a1
1000679e  8326df               AND dword ptr [ESI],0xffffffdf
100067a1  8b08                 MOV ECX,dword ptr [EAX]
100067a3  83e103               AND ECX,0x3
100067a6  83f903               CMP ECX,0x3
100067a9  772b                 JA 0x100067d6
switchD_100067ab::switchD:
100067ab  ff248d34680010       JMP dword ptr [ECX*0x4 + 0x10006834]
switchD_100067ab::caseD_3:
100067b2  8b0e                 MOV ECX,dword ptr [ESI]
100067b4  80cd0c               OR CH,0xc
100067b7  eb1b                 JMP 0x100067d4
switchD_100067ab::caseD_2:
100067b9  8b0e                 MOV ECX,dword ptr [ESI]
100067bb  80e5fb               AND CH,0xfb
100067be  80cd08               OR CH,0x8
100067c1  eb11                 JMP 0x100067d4
switchD_100067ab::caseD_1:
100067c3  8b16                 MOV EDX,dword ptr [ESI]
100067c5  80e6f7               AND DH,0xf7
100067c8  80ce04               OR DH,0x4
100067cb  8916                 MOV dword ptr [ESI],EDX
100067cd  eb07                 JMP 0x100067d6
switchD_100067ab::caseD_0:
100067cf  8b0e                 MOV ECX,dword ptr [ESI]
100067d1  80e5f3               AND CH,0xf3
100067d4  890e                 MOV dword ptr [ESI],ECX
switchD_100067ab::default:
100067d6  8b08                 MOV ECX,dword ptr [EAX]
100067d8  c1e902               SHR ECX,0x2
100067db  83e107               AND ECX,0x7
100067de  83e900               SUB ECX,0x0
100067e1  7437                 JZ 0x1000681a
100067e3  49                   DEC ECX
100067e4  741a                 JZ 0x10006800
100067e6  49                   DEC ECX
100067e7  753b                 JNZ 0x10006824
100067e9  8b0e                 MOV ECX,dword ptr [ESI]
100067eb  80e5f3               AND CH,0xf3
100067ee  890e                 MOV dword ptr [ESI],ECX
100067f0  8b4840               MOV ECX,dword ptr [EAX + 0x40]
100067f3  890f                 MOV dword ptr [EDI],ECX
100067f5  8b5044               MOV EDX,dword ptr [EAX + 0x44]
100067f8  895704               MOV dword ptr [EDI + 0x4],EDX
100067fb  5f                   POP EDI
100067fc  5e                   POP ESI
100067fd  5d                   POP EBP
100067fe  5b                   POP EBX
100067ff  c3                   RET
10006800  8b0e                 MOV ECX,dword ptr [ESI]
10006802  80e5f3               AND CH,0xf3
10006805  80cd02               OR CH,0x2
10006808  890e                 MOV dword ptr [ESI],ECX
1000680a  8b4840               MOV ECX,dword ptr [EAX + 0x40]
1000680d  890f                 MOV dword ptr [EDI],ECX
1000680f  8b5044               MOV EDX,dword ptr [EAX + 0x44]
10006812  895704               MOV dword ptr [EDI + 0x4],EDX
10006815  5f                   POP EDI
10006816  5e                   POP ESI
10006817  5d                   POP EBP
10006818  5b                   POP EBX
10006819  c3                   RET
1000681a  8b16                 MOV EDX,dword ptr [ESI]
1000681c  80e6f3               AND DH,0xf3
1000681f  80ce03               OR DH,0x3
10006822  8916                 MOV dword ptr [ESI],EDX
10006824  8b4840               MOV ECX,dword ptr [EAX + 0x40]
10006827  890f                 MOV dword ptr [EDI],ECX
10006829  8b5044               MOV EDX,dword ptr [EAX + 0x44]
1000682c  895704               MOV dword ptr [EDI + 0x4],EDX
1000682f  5f                   POP EDI
10006830  5e                   POP ESI
10006831  5d                   POP EBP
10006832  5b                   POP EBX
10006833  c3                   RET
switchD_100067ab::switchdataD_10006834:
10006834  addr 100067cf
10006838  addr 100067c3
1000683c  addr 100067b9
10006840  addr 100067b2
; undefined 12 bytes at 10006844

; ==== FUNCTION FUN_10006850 entry=10006850 sig=bool __cdecl FUN_10006850(uint param_1, double * param_2, uint param_3)
10006850  55                   PUSH EBP
10006851  8bec                 MOV EBP,ESP
10006853  83e4f8               AND ESP,0xfffffff8
10006856  83ec14               SUB ESP,0x14
10006859  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000685c  53                   PUSH EBX
1000685d  56                   PUSH ESI
1000685e  8bf0                 MOV ESI,EAX
10006860  83e61f               AND ESI,0x1f
10006863  57                   PUSH EDI
10006864  a808                 TEST AL,0x8
10006866  89742410             MOV dword ptr [ESP + 0x10],ESI
1000686a  bb01000000           MOV EBX,0x1
1000686f  7419                 JZ 0x1000688a
10006871  845d10               TEST byte ptr [EBP + 0x10],BL
10006874  7414                 JZ 0x1000688a
10006876  53                   PUSH EBX
10006877  e864060000           CALL 0x10006ee0
1000687c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000687f  83c404               ADD ESP,0x4
10006882  83e6f7               AND ESI,0xfffffff7
10006885  e9d1020000           JMP 0x10006b5b
1000688a  8a4d10               MOV CL,byte ptr [EBP + 0x10]
1000688d  a804                 TEST AL,0x4
1000688f  741a                 JZ 0x100068ab
10006891  f6c104               TEST CL,0x4
10006894  7415                 JZ 0x100068ab
10006896  6a04                 PUSH 0x4
10006898  e843060000           CALL 0x10006ee0
1000689d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100068a0  83c404               ADD ESP,0x4
100068a3  83e6fb               AND ESI,0xfffffffb
100068a6  e9b0020000           JMP 0x10006b5b
100068ab  84c3                 TEST BL,AL
100068ad  0f8486010000         JZ 0x10006a39
100068b3  f6c108               TEST CL,0x8
100068b6  0f847d010000         JZ 0x10006a39
100068bc  6a08                 PUSH 0x8
100068be  e81d060000           CALL 0x10006ee0
100068c3  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100068c6  83c404               ADD ESP,0x4
100068c9  25000c0000           AND EAX,0xc00
100068ce  3d00040000           CMP EAX,0x400
100068d3  0f87ac000000         JA 0x10006985
100068d9  7459                 JZ 0x10006934
100068db  85c0                 TEST EAX,EAX
100068dd  0f854b010000         JNZ 0x10006a2e
100068e3  8b550c               MOV EDX,dword ptr [EBP + 0xc]
100068e6  dd02                 FLD double ptr [EDX]
100068e8  dc1df0f10010         FCOMP double ptr [0x1000f1f0]
100068ee  dfe0                 FNSTSW AX
100068f0  f6c441               TEST AH,0x41
100068f3  751b                 JNZ 0x10006910
100068f5  8b0db02a0110         MOV ECX,dword ptr [0x10012ab0]
100068fb  a1b42a0110           MOV EAX,[0x10012ab4]
10006900  890a                 MOV dword ptr [EDX],ECX
10006902  894204               MOV dword ptr [EDX + 0x4],EAX
10006905  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006908  83e6fe               AND ESI,0xfffffffe
1000690b  e94b020000           JMP 0x10006b5b
10006910  dd05b02a0110         FLD double ptr [0x10012ab0]
10006916  d9e0                 FCHS
10006918  dd5c2418             FSTP double ptr [ESP + 0x18]
1000691c  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10006920  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006924  890a                 MOV dword ptr [EDX],ECX
10006926  894204               MOV dword ptr [EDX + 0x4],EAX
10006929  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000692c  83e6fe               AND ESI,0xfffffffe
1000692f  e927020000           JMP 0x10006b5b
10006934  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10006937  dd02                 FLD double ptr [EDX]
10006939  dc1df0f10010         FCOMP double ptr [0x1000f1f0]
1000693f  dfe0                 FNSTSW AX
10006941  f6c441               TEST AH,0x41
10006944  751b                 JNZ 0x10006961
10006946  8b0dc02a0110         MOV ECX,dword ptr [0x10012ac0]
1000694c  a1c42a0110           MOV EAX,[0x10012ac4]
10006951  890a                 MOV dword ptr [EDX],ECX
10006953  894204               MOV dword ptr [EDX + 0x4],EAX
10006956  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006959  83e6fe               AND ESI,0xfffffffe
1000695c  e9fa010000           JMP 0x10006b5b
10006961  dd05b02a0110         FLD double ptr [0x10012ab0]
10006967  d9e0                 FCHS
10006969  dd5c2418             FSTP double ptr [ESP + 0x18]
1000696d  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10006971  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006975  890a                 MOV dword ptr [EDX],ECX
10006977  894204               MOV dword ptr [EDX + 0x4],EAX
1000697a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000697d  83e6fe               AND ESI,0xfffffffe
10006980  e9d6010000           JMP 0x10006b5b
10006985  3d00080000           CMP EAX,0x800
1000698a  745c                 JZ 0x100069e8
1000698c  3d000c0000           CMP EAX,0xc00
10006991  0f8597000000         JNZ 0x10006a2e
10006997  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000699a  dd02                 FLD double ptr [EDX]
1000699c  dc1df0f10010         FCOMP double ptr [0x1000f1f0]
100069a2  dfe0                 FNSTSW AX
100069a4  f6c441               TEST AH,0x41
100069a7  751b                 JNZ 0x100069c4
100069a9  8b0dc02a0110         MOV ECX,dword ptr [0x10012ac0]
100069af  a1c42a0110           MOV EAX,[0x10012ac4]
100069b4  890a                 MOV dword ptr [EDX],ECX
100069b6  894204               MOV dword ptr [EDX + 0x4],EAX
100069b9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100069bc  83e6fe               AND ESI,0xfffffffe
100069bf  e997010000           JMP 0x10006b5b
100069c4  dd05c02a0110         FLD double ptr [0x10012ac0]
100069ca  d9e0                 FCHS
100069cc  dd5c2418             FSTP double ptr [ESP + 0x18]
100069d0  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100069d4  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100069d8  890a                 MOV dword ptr [EDX],ECX
100069da  894204               MOV dword ptr [EDX + 0x4],EAX
100069dd  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100069e0  83e6fe               AND ESI,0xfffffffe
100069e3  e973010000           JMP 0x10006b5b
100069e8  8b550c               MOV EDX,dword ptr [EBP + 0xc]
100069eb  dd02                 FLD double ptr [EDX]
100069ed  dc1df0f10010         FCOMP double ptr [0x1000f1f0]
100069f3  dfe0                 FNSTSW AX
100069f5  f6c441               TEST AH,0x41
100069f8  751b                 JNZ 0x10006a15
100069fa  8b0db02a0110         MOV ECX,dword ptr [0x10012ab0]
10006a00  a1b42a0110           MOV EAX,[0x10012ab4]
10006a05  890a                 MOV dword ptr [EDX],ECX
10006a07  894204               MOV dword ptr [EDX + 0x4],EAX
10006a0a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006a0d  83e6fe               AND ESI,0xfffffffe
10006a10  e946010000           JMP 0x10006b5b
10006a15  dd05c02a0110         FLD double ptr [0x10012ac0]
10006a1b  d9e0                 FCHS
10006a1d  dd5c2418             FSTP double ptr [ESP + 0x18]
10006a21  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10006a25  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006a29  890a                 MOV dword ptr [EDX],ECX
10006a2b  894204               MOV dword ptr [EDX + 0x4],EAX
10006a2e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006a31  83e6fe               AND ESI,0xfffffffe
10006a34  e922010000           JMP 0x10006b5b
10006a39  a802                 TEST AL,0x2
10006a3b  0f841a010000         JZ 0x10006b5b
10006a41  f6c110               TEST CL,0x10
10006a44  0f8411010000         JZ 0x10006b5b
10006a4a  33f6                 XOR ESI,ESI
10006a4c  a810                 TEST AL,0x10
10006a4e  7402                 JZ 0x10006a52
10006a50  8bf3                 MOV ESI,EBX
10006a52  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10006a55  8b0f                 MOV ECX,dword ptr [EDI]
10006a57  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006a5a  894c2418             MOV dword ptr [ESP + 0x18],ECX
10006a5e  8954241c             MOV dword ptr [ESP + 0x1c],EDX
10006a62  dd442418             FLD double ptr [ESP + 0x18]
10006a66  dc1df0f10010         FCOMP double ptr [0x1000f1f0]
10006a6c  dfe0                 FNSTSW AX
10006a6e  f6c440               TEST AH,0x40
10006a71  0f85c3000000         JNZ 0x10006b3a
10006a77  8d442414             LEA EAX,[ESP + 0x14]
10006a7b  50                   PUSH EAX
10006a7c  52                   PUSH EDX
10006a7d  51                   PUSH ECX
10006a7e  e8ed020000           CALL 0x10006d70
10006a83  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10006a87  83c40c               ADD ESP,0xc
10006a8a  dd5c2418             FSTP double ptr [ESP + 0x18]
10006a8e  81c100faffff         ADD ECX,0xfffffa00
10006a94  81f9cefbffff         CMP ECX,0xfffffbce
10006a9a  7d1a                 JGE 0x10006ab6
10006a9c  33c0                 XOR EAX,EAX
10006a9e  8bf3                 MOV ESI,EBX
10006aa0  8bc8                 MOV ECX,EAX
10006aa2  8bd0                 MOV EDX,EAX
10006aa4  890f                 MOV dword ptr [EDI],ECX
10006aa6  89442418             MOV dword ptr [ESP + 0x18],EAX
10006aaa  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10006aae  895704               MOV dword ptr [EDI + 0x4],EDX
10006ab1  e986000000           JMP 0x10006b3c
10006ab6  dd442418             FLD double ptr [ESP + 0x18]
10006aba  dc1df0f10010         FCOMP double ptr [0x1000f1f0]
10006ac0  dfe0                 FNSTSW AX
10006ac2  f6c401               TEST AH,0x1
10006ac5  7404                 JZ 0x10006acb
10006ac7  8bd3                 MOV EDX,EBX
10006ac9  eb02                 JMP 0x10006acd
10006acb  33d2                 XOR EDX,EDX
10006acd  8a44241e             MOV AL,byte ptr [ESP + 0x1e]
10006ad1  83e00f               AND EAX,0xf
10006ad4  0c10                 OR AL,0x10
10006ad6  81f903fcffff         CMP ECX,0xfffffc03
10006adc  668944241e           MOV word ptr [ESP + 0x1e],AX
10006ae1  7d3a                 JGE 0x10006b1d
10006ae3  b803fcffff           MOV EAX,0xfffffc03
10006ae8  2bc1                 SUB EAX,ECX
10006aea  845c2418             TEST byte ptr [ESP + 0x18],BL
10006aee  7406                 JZ 0x10006af6
10006af0  85f6                 TEST ESI,ESI
10006af2  7502                 JNZ 0x10006af6
10006af4  8bf3                 MOV ESI,EBX
10006af6  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10006afa  d1e9                 SHR ECX,0x1
10006afc  894c2418             MOV dword ptr [ESP + 0x18],ECX
10006b00  8a4c241c             MOV CL,byte ptr [ESP + 0x1c]
10006b04  84cb                 TEST BL,CL
10006b06  7408                 JZ 0x10006b10
10006b08  814c241800000080     OR dword ptr [ESP + 0x18],0x80000000
10006b10  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10006b14  d1e9                 SHR ECX,0x1
10006b16  48                   DEC EAX
10006b17  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10006b1b  75cd                 JNZ 0x10006aea
10006b1d  85d2                 TEST EDX,EDX
10006b1f  740a                 JZ 0x10006b2b
10006b21  dd442418             FLD double ptr [ESP + 0x18]
10006b25  d9e0                 FCHS
10006b27  dd5c2418             FSTP double ptr [ESP + 0x18]
10006b2b  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10006b2f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10006b33  890f                 MOV dword ptr [EDI],ECX
10006b35  895704               MOV dword ptr [EDI + 0x4],EDX
10006b38  eb02                 JMP 0x10006b3c
10006b3a  8bf3                 MOV ESI,EBX
10006b3c  85f6                 TEST ESI,ESI
10006b3e  740a                 JZ 0x10006b4a
10006b40  6a10                 PUSH 0x10
10006b42  e899030000           CALL 0x10006ee0
10006b47  83c404               ADD ESP,0x4
10006b4a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006b4e  24fd                 AND AL,0xfd
10006b50  89442410             MOV dword ptr [ESP + 0x10],EAX
10006b54  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006b57  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10006b5b  a810                 TEST AL,0x10
10006b5d  7413                 JZ 0x10006b72
10006b5f  f6451020             TEST byte ptr [EBP + 0x10],0x20
10006b63  740d                 JZ 0x10006b72
10006b65  6a20                 PUSH 0x20
10006b67  e874030000           CALL 0x10006ee0
10006b6c  83c404               ADD ESP,0x4
10006b6f  83e6ef               AND ESI,0xffffffef
10006b72  33c0                 XOR EAX,EAX
10006b74  5f                   POP EDI
10006b75  85f6                 TEST ESI,ESI
10006b77  5e                   POP ESI
10006b78  5b                   POP EBX
10006b79  0f94c0               SETZ AL
10006b7c  8be5                 MOV ESP,EBP
10006b7e  5d                   POP EBP
10006b7f  c3                   RET

; ==== FUNCTION FUN_10006b80 entry=10006b80 sig=float10 __cdecl FUN_10006b80(int param_1, int param_2)
10006b80  83ec20               SUB ESP,0x20
10006b83  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10006b87  50                   PUSH EAX
10006b88  e8d3000000           CALL 0x10006c60
10006b8d  83c404               ADD ESP,0x4
10006b90  89442404             MOV dword ptr [ESP + 0x4],EAX
10006b94  85c0                 TEST EAX,EAX
10006b96  746e                 JZ 0x10006c06
10006b98  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10006b9c  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10006ba0  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10006ba4  894c2408             MOV dword ptr [ESP + 0x8],ECX
10006ba8  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10006bac  56                   PUSH ESI
10006bad  8b742428             MOV ESI,dword ptr [ESP + 0x28]
10006bb1  894c2418             MOV dword ptr [ESP + 0x18],ECX
10006bb5  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
10006bb9  89542410             MOV dword ptr [ESP + 0x10],EDX
10006bbd  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10006bc1  89442414             MOV dword ptr [ESP + 0x14],EAX
10006bc5  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10006bc9  68ffff0000           PUSH 0xffff
10006bce  51                   PUSH ECX
10006bcf  8974240c             MOV dword ptr [ESP + 0xc],ESI
10006bd3  89542424             MOV dword ptr [ESP + 0x24],EDX
10006bd7  89442428             MOV dword ptr [ESP + 0x28],EAX
10006bdb  e8d0020000           CALL 0x10006eb0
10006be0  83c408               ADD ESP,0x8
10006be3  8d542404             LEA EDX,[ESP + 0x4]
10006be7  52                   PUSH EDX
10006be8  e853c0ffff           CALL 0x10002c40
10006bed  83c404               ADD ESP,0x4
10006bf0  85c0                 TEST EAX,EAX
10006bf2  7509                 JNZ 0x10006bfd
10006bf4  56                   PUSH ESI
10006bf5  e836000000           CALL 0x10006c30
10006bfa  83c404               ADD ESP,0x4
10006bfd  dd44241c             FLD double ptr [ESP + 0x1c]
10006c01  5e                   POP ESI
10006c02  83c420               ADD ESP,0x20
10006c05  c3                   RET
10006c06  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10006c0a  68ffff0000           PUSH 0xffff
10006c0f  50                   PUSH EAX
10006c10  e89b020000           CALL 0x10006eb0
10006c15  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10006c19  83c408               ADD ESP,0x8
10006c1c  51                   PUSH ECX
10006c1d  e80e000000           CALL 0x10006c30
10006c22  dd442440             FLD double ptr [ESP + 0x40]
10006c26  83c404               ADD ESP,0x4
10006c29  83c420               ADD ESP,0x20
10006c2c  c3                   RET
; undefined 3 bytes at 10006c2d

; ==== FUNCTION FUN_10006c30 entry=10006c30 sig=undefined __cdecl FUN_10006c30(int param_1)
10006c30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006c34  83f801               CMP EAX,0x1
10006c37  7413                 JZ 0x10006c4c
10006c39  7e1c                 JLE 0x10006c57
10006c3b  83f803               CMP EAX,0x3
10006c3e  7f17                 JG 0x10006c57
10006c40  e8db270000           CALL 0x10009420
10006c45  c70022000000         MOV dword ptr [EAX],0x22
10006c4b  c3                   RET
10006c4c  e8cf270000           CALL 0x10009420
10006c51  c70021000000         MOV dword ptr [EAX],0x21
10006c57  c3                   RET
; undefined 8 bytes at 10006c58

; ==== FUNCTION FUN_10006c60 entry=10006c60 sig=undefined4 __cdecl FUN_10006c60(int param_1)
10006c60  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10006c64  33c9                 XOR ECX,ECX
10006c66  b8d8290110           MOV EAX,0x100129d8
10006c6b  3910                 CMP dword ptr [EAX],EDX
10006c6d  740e                 JZ 0x10006c7d
10006c6f  83c008               ADD EAX,0x8
10006c72  41                   INC ECX
10006c73  3db02a0110           CMP EAX,0x10012ab0
10006c78  7cf1                 JL 0x10006c6b
10006c7a  33c0                 XOR EAX,EAX
10006c7c  c3                   RET
10006c7d  8b04cddc290110       MOV EAX,dword ptr [ECX*0x8 + 0x100129dc]
10006c84  c3                   RET
; undefined 11 bytes at 10006c85

; ==== FUNCTION FUN_10006c90 entry=10006c90 sig=int __cdecl FUN_10006c90(uint param_1)
10006c90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006c94  a820                 TEST AL,0x20
10006c96  7406                 JZ 0x10006c9e
10006c98  b805000000           MOV EAX,0x5
10006c9d  c3                   RET
10006c9e  a808                 TEST AL,0x8
10006ca0  7406                 JZ 0x10006ca8
10006ca2  b801000000           MOV EAX,0x1
10006ca7  c3                   RET
10006ca8  a804                 TEST AL,0x4
10006caa  7406                 JZ 0x10006cb2
10006cac  b802000000           MOV EAX,0x2
10006cb1  c3                   RET
10006cb2  a801                 TEST AL,0x1
10006cb4  7406                 JZ 0x10006cbc
10006cb6  b803000000           MOV EAX,0x3
10006cbb  c3                   RET
10006cbc  25ff000000           AND EAX,0xff
10006cc1  83e002               AND EAX,0x2
10006cc4  d1e0                 SHL EAX,0x1
10006cc6  c3                   RET
; undefined 9 bytes at 10006cc7

; ==== FUNCTION FUN_10006cd0 entry=10006cd0 sig=float10 __cdecl FUN_10006cd0(undefined4 param_1, undefined4 param_2, short param_3)
10006cd0  83ec08               SUB ESP,0x8
10006cd3  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10006cd7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10006cdb  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10006cdf  89442400             MOV dword ptr [ESP],EAX
10006ce3  894c2404             MOV dword ptr [ESP + 0x4],ECX
10006ce7  8b4c2412             MOV ECX,dword ptr [ESP + 0x12]
10006ceb  8d82fe030000         LEA EAX,[EDX + 0x3fe]
10006cf1  81e10f800000         AND ECX,0x800f
10006cf7  c1e004               SHL EAX,0x4
10006cfa  0bc8                 OR ECX,EAX
10006cfc  66894c2406           MOV word ptr [ESP + 0x6],CX
10006d01  dd442400             FLD double ptr [ESP]
10006d05  83c408               ADD ESP,0x8
10006d08  c3                   RET
; undefined 7 bytes at 10006d09

; ==== FUNCTION FUN_10006d10 entry=10006d10 sig=undefined4 __cdecl FUN_10006d10(int param_1, uint param_2)
10006d10  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10006d14  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006d18  81fa0000f07f         CMP EDX,0x7ff00000
10006d1e  750a                 JNZ 0x10006d2a
10006d20  85c9                 TEST ECX,ECX
10006d22  7506                 JNZ 0x10006d2a
10006d24  b801000000           MOV EAX,0x1
10006d29  c3                   RET
10006d2a  81fa0000f0ff         CMP EDX,0xfff00000
10006d30  750a                 JNZ 0x10006d3c
10006d32  85c9                 TEST ECX,ECX
10006d34  7506                 JNZ 0x10006d3c
10006d36  b802000000           MOV EAX,0x2
10006d3b  c3                   RET
10006d3c  8b44240a             MOV EAX,dword ptr [ESP + 0xa]
10006d40  25f87f0000           AND EAX,0x7ff8
10006d45  663df87f             CMP AX,0x7ff8
10006d49  7506                 JNZ 0x10006d51
10006d4b  b803000000           MOV EAX,0x3
10006d50  c3                   RET
10006d51  663df07f             CMP AX,0x7ff0
10006d55  7512                 JNZ 0x10006d69
10006d57  f7c2ffff0700         TEST EDX,0x7ffff
10006d5d  7504                 JNZ 0x10006d63
10006d5f  85c9                 TEST ECX,ECX
10006d61  7406                 JZ 0x10006d69
10006d63  b804000000           MOV EAX,0x4
10006d68  c3                   RET
10006d69  33c0                 XOR EAX,EAX
10006d6b  c3                   RET
; undefined 4 bytes at 10006d6c

; ==== FUNCTION FUN_10006d70 entry=10006d70 sig=float10 __cdecl FUN_10006d70(uint param_1, uint param_2, int * param_3)
10006d70  dd442404             FLD double ptr [ESP + 0x4]
10006d74  dc1df8f10010         FCOMP double ptr [0x1000f1f8]
10006d7a  53                   PUSH EBX
10006d7b  56                   PUSH ESI
10006d7c  57                   PUSH EDI
10006d7d  dfe0                 FNSTSW AX
10006d7f  f6c440               TEST AH,0x40
10006d82  7420                 JZ 0x10006da4
10006d84  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10006d88  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10006d90  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10006d98  33f6                 XOR ESI,ESI
10006d9a  dd442410             FLD double ptr [ESP + 0x10]
10006d9e  8931                 MOV dword ptr [ECX],ESI
10006da0  5f                   POP EDI
10006da1  5e                   POP ESI
10006da2  5b                   POP EBX
10006da3  c3                   RET
10006da4  8b742416             MOV ESI,dword ptr [ESP + 0x16]
10006da8  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10006dac  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10006db0  f7c6f07f0000         TEST ESI,0x7ff0
10006db6  0f8587000000         JNZ 0x10006e43
10006dbc  f7c2ffff0f00         TEST EDX,0xfffff
10006dc2  7504                 JNZ 0x10006dc8
10006dc4  85c9                 TEST ECX,ECX
10006dc6  747b                 JZ 0x10006e43
10006dc8  dd442410             FLD double ptr [ESP + 0x10]
10006dcc  dc1df8f10010         FCOMP double ptr [0x1000f1f8]
10006dd2  be03fcffff           MOV ESI,0xfffffc03
10006dd7  dfe0                 FNSTSW AX
10006dd9  f6c401               TEST AH,0x1
10006ddc  7407                 JZ 0x10006de5
10006dde  bf01000000           MOV EDI,0x1
10006de3  eb02                 JMP 0x10006de7
10006de5  33ff                 XOR EDI,EDI
10006de7  8a5c2416             MOV BL,byte ptr [ESP + 0x16]
10006deb  b010                 MOV AL,0x10
10006ded  84d8                 TEST AL,BL
10006def  7520                 JNZ 0x10006e11
10006df1  d1e2                 SHL EDX,0x1
10006df3  f7c100000080         TEST ECX,0x80000000
10006df9  89542414             MOV dword ptr [ESP + 0x14],EDX
10006dfd  7407                 JZ 0x10006e06
10006dff  83ca01               OR EDX,0x1
10006e02  89542414             MOV dword ptr [ESP + 0x14],EDX
10006e06  8a5c2416             MOV BL,byte ptr [ESP + 0x16]
10006e0a  d1e1                 SHL ECX,0x1
10006e0c  4e                   DEC ESI
10006e0d  84d8                 TEST AL,BL
10006e0f  74e0                 JZ 0x10006df1
10006e11  6681642416efff       AND word ptr [ESP + 0x16],0xffef
10006e18  85ff                 TEST EDI,EDI
10006e1a  7405                 JZ 0x10006e21
10006e1c  804c241780           OR byte ptr [ESP + 0x17],0x80
10006e21  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006e25  6a00                 PUSH 0x0
10006e27  50                   PUSH EAX
10006e28  51                   PUSH ECX
10006e29  e8a2feffff           CALL 0x10006cd0
10006e2e  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10006e32  83c40c               ADD ESP,0xc
10006e35  dd5c2410             FSTP double ptr [ESP + 0x10]
10006e39  dd442410             FLD double ptr [ESP + 0x10]
10006e3d  8931                 MOV dword ptr [ECX],ESI
10006e3f  5f                   POP EDI
10006e40  5e                   POP ESI
10006e41  5b                   POP EBX
10006e42  c3                   RET
10006e43  6a00                 PUSH 0x0
10006e45  52                   PUSH EDX
10006e46  51                   PUSH ECX
10006e47  e884feffff           CALL 0x10006cd0
10006e4c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10006e50  83c40c               ADD ESP,0xc
10006e53  c1ee04               SHR ESI,0x4
10006e56  dd5c2410             FSTP double ptr [ESP + 0x10]
10006e5a  81e6ff070000         AND ESI,0x7ff
10006e60  5f                   POP EDI
10006e61  0fbff6               MOVSX ESI,SI
10006e64  dd44240c             FLD double ptr [ESP + 0xc]
10006e68  81eefe030000         SUB ESI,0x3fe
10006e6e  8931                 MOV dword ptr [ECX],ESI
10006e70  5e                   POP ESI
10006e71  5b                   POP EBX
10006e72  c3                   RET
; undefined 13 bytes at 10006e73

; ==== FUNCTION FUN_10006e80 entry=10006e80 sig=int __stdcall FUN_10006e80(void)
10006e80  55                   PUSH EBP
10006e81  8bec                 MOV EBP,ESP
10006e83  51                   PUSH ECX
10006e84  9bdd7dfe             FSTSW word ptr [EBP + -0x2]
10006e88  0fbf45fe             MOVSX EAX,word ptr [EBP + -0x2]
10006e8c  8be5                 MOV ESP,EBP
10006e8e  5d                   POP EBP
10006e8f  c3                   RET

; ==== FUNCTION FUN_10006e90 entry=10006e90 sig=int __stdcall FUN_10006e90(void)
10006e90  55                   PUSH EBP
10006e91  8bec                 MOV EBP,ESP
10006e93  51                   PUSH ECX
10006e94  dd7dfe               FNSTSW word ptr [EBP + -0x2]
10006e97  dbe2                 FNCLEX
10006e99  0fbf45fe             MOVSX EAX,word ptr [EBP + -0x2]
10006e9d  8be5                 MOV ESP,EBP
10006e9f  5d                   POP EBP
10006ea0  c3                   RET
; undefined 15 bytes at 10006ea1

; ==== FUNCTION FUN_10006eb0 entry=10006eb0 sig=int __stdcall FUN_10006eb0(void)
10006eb0  55                   PUSH EBP
10006eb1  8bec                 MOV EBP,ESP
10006eb3  51                   PUSH ECX
10006eb4  9bd97dfc             FSTCW word ptr [EBP + -0x4]
10006eb8  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006ebb  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10006ebe  8bd0                 MOV EDX,EAX
10006ec0  23d1                 AND EDX,ECX
10006ec2  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10006ec5  f7d0                 NOT EAX
10006ec7  23c1                 AND EAX,ECX
10006ec9  0bd0                 OR EDX,EAX
10006ecb  89550c               MOV dword ptr [EBP + 0xc],EDX
10006ece  d96d0c               FLDCW word ptr [EBP + 0xc]
10006ed1  0fbfc1               MOVSX EAX,CX
10006ed4  8be5                 MOV ESP,EBP
10006ed6  5d                   POP EBP
10006ed7  c3                   RET
; undefined 8 bytes at 10006ed8

; ==== FUNCTION FUN_10006ee0 entry=10006ee0 sig=undefined __stdcall FUN_10006ee0(void)
10006ee0  55                   PUSH EBP
10006ee1  8bec                 MOV EBP,ESP
10006ee3  83ec08               SUB ESP,0x8
10006ee6  8a4d08               MOV CL,byte ptr [EBP + 0x8]
10006ee9  f6c101               TEST CL,0x1
10006eec  740a                 JZ 0x10006ef8
10006eee  db2dd82a0110         FLD extended double ptr [0x10012ad8]
10006ef4  db5d08               FISTP dword ptr [EBP + 0x8]
10006ef7  9b                   WAIT
10006ef8  f6c108               TEST CL,0x8
10006efb  7410                 JZ 0x10006f0d
10006efd  9bdfe0               FSTSW AX
10006f00  db2dd82a0110         FLD extended double ptr [0x10012ad8]
10006f06  dd5df8               FSTP double ptr [EBP + -0x8]
10006f09  9b                   WAIT
10006f0a  9bdfe0               FSTSW AX
10006f0d  f6c110               TEST CL,0x10
10006f10  740a                 JZ 0x10006f1c
10006f12  db2de82a0110         FLD extended double ptr [0x10012ae8]
10006f18  dd5df8               FSTP double ptr [EBP + -0x8]
10006f1b  9b                   WAIT
10006f1c  f6c104               TEST CL,0x4
10006f1f  7409                 JZ 0x10006f2a
10006f21  d9ee                 FLDZ
10006f23  d9e8                 FLD1
10006f25  def1                 FDIVRP
10006f27  ddd8                 FSTP ST0
10006f29  9b                   WAIT
10006f2a  f6c120               TEST CL,0x20
10006f2d  7406                 JZ 0x10006f35
10006f2f  d9eb                 FLDPI
10006f31  dd5df8               FSTP double ptr [EBP + -0x8]
10006f34  9b                   WAIT
10006f35  8be5                 MOV ESP,EBP
10006f37  5d                   POP EBP
10006f38  c3                   RET
; undefined 7 bytes at 10006f39

; ==== FUNCTION __setdefaultprecision entry=10006f40 sig=undefined __stdcall __setdefaultprecision(void)
10006f40  6800000300           PUSH 0x30000
10006f45  6800000100           PUSH 0x10000
10006f4a  e831250000           CALL 0x10009480
10006f4f  83c408               ADD ESP,0x8
10006f52  c3                   RET
; undefined 13 bytes at 10006f53

; ==== FUNCTION FUN_10006f60 entry=10006f60 sig=undefined4 __stdcall FUN_10006f60(void)
10006f60  55                   PUSH EBP
10006f61  8bec                 MOV EBP,ESP
10006f63  83ec18               SUB ESP,0x18
10006f66  c745f800000080       MOV dword ptr [EBP + -0x8],0x80000000
10006f6d  c745fcffff4741       MOV dword ptr [EBP + -0x4],0x4147ffff
10006f74  c745f0000000c0       MOV dword ptr [EBP + -0x10],0xc0000000
10006f7b  c745f47e015041       MOV dword ptr [EBP + -0xc],0x4150017e
10006f82  dd45f0               FLD double ptr [EBP + -0x10]
10006f85  dc75f8               FDIV double ptr [EBP + -0x8]
10006f88  dc4df8               FMUL double ptr [EBP + -0x8]
10006f8b  dc6df0               FSUBR double ptr [EBP + -0x10]
10006f8e  dd5de8               FSTP double ptr [EBP + -0x18]
10006f91  dd45e8               FLD double ptr [EBP + -0x18]
10006f94  dc1d00f20010         FCOMP double ptr [0x1000f200]
10006f9a  dfe0                 FNSTSW AX
10006f9c  f6c441               TEST AH,0x41
10006f9f  7509                 JNZ 0x10006faa
10006fa1  b801000000           MOV EAX,0x1
10006fa6  8be5                 MOV ESP,EBP
10006fa8  5d                   POP EBP
10006fa9  c3                   RET
10006faa  33c0                 XOR EAX,EAX
10006fac  8be5                 MOV ESP,EBP
10006fae  5d                   POP EBP
10006faf  c3                   RET

; ==== FUNCTION FUN_10006fb0 entry=10006fb0 sig=undefined __stdcall FUN_10006fb0(void)
10006fb0  6824f20010           PUSH 0x1000f224
10006fb5  ff1528f00010         CALL dword ptr [0x1000f028]
10006fbb  85c0                 TEST EAX,EAX
10006fbd  7415                 JZ 0x10006fd4
10006fbf  6808f20010           PUSH 0x1000f208
10006fc4  50                   PUSH EAX
10006fc5  ff1518f00010         CALL dword ptr [0x1000f018]
10006fcb  85c0                 TEST EAX,EAX
10006fcd  7405                 JZ 0x10006fd4
10006fcf  6a00                 PUSH 0x0
10006fd1  ffd0                 CALL EAX
10006fd3  c3                   RET
10006fd4  e987ffffff           JMP 0x10006f60
; undefined 7 bytes at 10006fd9

; ==== FUNCTION FUN_10006fe0 entry=10006fe0 sig=undefined __cdecl FUN_10006fe0(char * param_1)
10006fe0  56                   PUSH ESI
10006fe1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10006fe5  0fbe06               MOVSX EAX,byte ptr [ESI]
10006fe8  50                   PUSH EAX
10006fe9  e882260000           CALL 0x10009670
10006fee  83c404               ADD ESP,0x4
10006ff1  83f865               CMP EAX,0x65
10006ff4  742d                 JZ 0x10007023
10006ff6  a1442e0110           MOV EAX,[0x10012e44]
10006ffb  46                   INC ESI
10006ffc  83f801               CMP EAX,0x1
10006fff  7e10                 JLE 0x10007011
10007001  0fbe0e               MOVSX ECX,byte ptr [ESI]
10007004  6a04                 PUSH 0x4
10007006  51                   PUSH ECX
10007007  e8c4250000           CALL 0x100095d0
1000700c  83c408               ADD ESP,0x8
1000700f  eb0e                 JMP 0x1000701f
10007011  0fbe16               MOVSX EDX,byte ptr [ESI]
10007014  a1502e0110           MOV EAX,[0x10012e50]
10007019  8a0450               MOV AL,byte ptr [EAX + EDX*0x2]
1000701c  83e004               AND EAX,0x4
1000701f  85c0                 TEST EAX,EAX
10007021  75d3                 JNZ 0x10006ff6
10007023  8a0d482e0110         MOV CL,byte ptr [0x10012e48]
10007029  8a06                 MOV AL,byte ptr [ESI]
1000702b  880e                 MOV byte ptr [ESI],CL
1000702d  46                   INC ESI
1000702e  8a0e                 MOV CL,byte ptr [ESI]
10007030  8806                 MOV byte ptr [ESI],AL
10007032  8a16                 MOV DL,byte ptr [ESI]
10007034  46                   INC ESI
10007035  84d2                 TEST DL,DL
10007037  8ac1                 MOV AL,CL
10007039  75f3                 JNZ 0x1000702e
1000703b  5e                   POP ESI
1000703c  c3                   RET
; undefined 3 bytes at 1000703d

; ==== FUNCTION FUN_10007040 entry=10007040 sig=undefined FUN_10007040(void)
10007040  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007044  53                   PUSH EBX
10007045  8a1d482e0110         MOV BL,byte ptr [0x10012e48]
1000704b  8a08                 MOV CL,byte ptr [EAX]
1000704d  84c9                 TEST CL,CL
1000704f  740c                 JZ 0x1000705d
10007051  3acb                 CMP CL,BL
10007053  7408                 JZ 0x1000705d
10007055  8a4801               MOV CL,byte ptr [EAX + 0x1]
10007058  40                   INC EAX
10007059  84c9                 TEST CL,CL
1000705b  75f4                 JNZ 0x10007051
1000705d  8a08                 MOV CL,byte ptr [EAX]
1000705f  40                   INC EAX
10007060  84c9                 TEST CL,CL
10007062  7445                 JZ 0x100070a9
10007064  8a08                 MOV CL,byte ptr [EAX]
10007066  84c9                 TEST CL,CL
10007068  7412                 JZ 0x1000707c
1000706a  80f965               CMP CL,0x65
1000706d  740d                 JZ 0x1000707c
1000706f  80f945               CMP CL,0x45
10007072  7408                 JZ 0x1000707c
10007074  8a4801               MOV CL,byte ptr [EAX + 0x1]
10007077  40                   INC EAX
10007078  84c9                 TEST CL,CL
1000707a  75ee                 JNZ 0x1000706a
1000707c  8a48ff               MOV CL,byte ptr [EAX + -0x1]
1000707f  8bd0                 MOV EDX,EAX
10007081  48                   DEC EAX
10007082  80f930               CMP CL,0x30
10007085  7509                 JNZ 0x10007090
10007087  8a48ff               MOV CL,byte ptr [EAX + -0x1]
1000708a  48                   DEC EAX
1000708b  80f930               CMP CL,0x30
1000708e  74f7                 JZ 0x10007087
10007090  3818                 CMP byte ptr [EAX],BL
10007092  7501                 JNZ 0x10007095
10007094  48                   DEC EAX
10007095  8a0a                 MOV CL,byte ptr [EDX]
10007097  40                   INC EAX
10007098  42                   INC EDX
10007099  84c9                 TEST CL,CL
1000709b  8808                 MOV byte ptr [EAX],CL
1000709d  740a                 JZ 0x100070a9
1000709f  8a0a                 MOV CL,byte ptr [EDX]
100070a1  40                   INC EAX
100070a2  42                   INC EDX
100070a3  84c9                 TEST CL,CL
100070a5  8808                 MOV byte ptr [EAX],CL
100070a7  75f6                 JNZ 0x1000709f
100070a9  5b                   POP EBX
100070aa  c3                   RET
; undefined 5 bytes at 100070ab

; ==== FUNCTION FUN_100070b0 entry=100070b0 sig=undefined FUN_100070b0(void)
100070b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100070b4  dd00                 FLD double ptr [EAX]
100070b6  dc1d30f20010         FCOMP double ptr [0x1000f230]
100070bc  dfe0                 FNSTSW AX
100070be  f6c401               TEST AH,0x1
100070c1  7506                 JNZ 0x100070c9
100070c3  b801000000           MOV EAX,0x1
100070c8  c3                   RET
100070c9  33c0                 XOR EAX,EAX
100070cb  c3                   RET
; undefined 4 bytes at 100070cc

; ==== FUNCTION FUN_100070d0 entry=100070d0 sig=undefined FUN_100070d0(void)
100070d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100070d4  83ec08               SUB ESP,0x8
100070d7  85c0                 TEST EAX,EAX
100070d9  7427                 JZ 0x10007102
100070db  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100070df  8d4c2400             LEA ECX,[ESP]
100070e3  50                   PUSH EAX
100070e4  51                   PUSH ECX
100070e5  e8b62b0000           CALL 0x10009ca0
100070ea  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100070ee  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100070f2  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100070f6  83c408               ADD ESP,0x8
100070f9  8910                 MOV dword ptr [EAX],EDX
100070fb  894804               MOV dword ptr [EAX + 0x4],ECX
100070fe  83c408               ADD ESP,0x8
10007101  c3                   RET
10007102  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10007106  8d442414             LEA EAX,[ESP + 0x14]
1000710a  52                   PUSH EDX
1000710b  50                   PUSH EAX
1000710c  e8cf2b0000           CALL 0x10009ce0
10007111  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10007115  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007119  83c408               ADD ESP,0x8
1000711c  8911                 MOV dword ptr [ECX],EDX
1000711e  83c408               ADD ESP,0x8
10007121  c3                   RET
; undefined 14 bytes at 10007122

; ==== FUNCTION FUN_10007130 entry=10007130 sig=undefined1 * __cdecl FUN_10007130(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
10007130  83ec28               SUB ESP,0x28
10007133  8d442410             LEA EAX,[ESP + 0x10]
10007137  8d4c2400             LEA ECX,[ESP]
1000713b  56                   PUSH ESI
1000713c  57                   PUSH EDI
1000713d  50                   PUSH EAX
1000713e  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10007142  51                   PUSH ECX
10007143  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10007146  8b00                 MOV EAX,dword ptr [EAX]
10007148  52                   PUSH EDX
10007149  50                   PUSH EAX
1000714a  e8712c0000           CALL 0x10009dc0
1000714f  8b74244c             MOV ESI,dword ptr [ESP + 0x4c]
10007153  8b7c2448             MOV EDI,dword ptr [ESP + 0x48]
10007157  83c410               ADD ESP,0x10
1000715a  8d4c2408             LEA ECX,[ESP + 0x8]
1000715e  8d5601               LEA EDX,[ESI + 0x1]
10007161  33c0                 XOR EAX,EAX
10007163  51                   PUSH ECX
10007164  52                   PUSH EDX
10007165  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10007169  85f6                 TEST ESI,ESI
1000716b  0f9fc0               SETG AL
1000716e  33c9                 XOR ECX,ECX
10007170  83fa2d               CMP EDX,0x2d
10007173  8bd7                 MOV EDX,EDI
10007175  0f94c1               SETZ CL
10007178  03d0                 ADD EDX,EAX
1000717a  03ca                 ADD ECX,EDX
1000717c  51                   PUSH ECX
1000717d  e89e2b0000           CALL 0x10009d20
10007182  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
10007186  83c40c               ADD ESP,0xc
10007189  8d442408             LEA EAX,[ESP + 0x8]
1000718d  6a00                 PUSH 0x0
1000718f  50                   PUSH EAX
10007190  51                   PUSH ECX
10007191  56                   PUSH ESI
10007192  57                   PUSH EDI
10007193  e818000000           CALL 0x100071b0
10007198  83c414               ADD ESP,0x14
1000719b  8bc7                 MOV EAX,EDI
1000719d  5f                   POP EDI
1000719e  5e                   POP ESI
1000719f  83c428               ADD ESP,0x28
100071a2  c3                   RET
; undefined 13 bytes at 100071a3

; ==== FUNCTION FUN_100071b0 entry=100071b0 sig=undefined1 * __cdecl FUN_100071b0(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
100071b0  53                   PUSH EBX
100071b1  8a5c2418             MOV BL,byte ptr [ESP + 0x18]
100071b5  55                   PUSH EBP
100071b6  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
100071ba  56                   PUSH ESI
100071bb  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100071bf  57                   PUSH EDI
100071c0  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
100071c4  84db                 TEST BL,BL
100071c6  741d                 JZ 0x100071e5
100071c8  8b17                 MOV EDX,dword ptr [EDI]
100071ca  33c0                 XOR EAX,EAX
100071cc  83fa2d               CMP EDX,0x2d
100071cf  0f94c0               SETZ AL
100071d2  03c5                 ADD EAX,EBP
100071d4  33c9                 XOR ECX,ECX
100071d6  85f6                 TEST ESI,ESI
100071d8  0f9fc1               SETG CL
100071db  51                   PUSH ECX
100071dc  50                   PUSH EAX
100071dd  e82e030000           CALL 0x10007510
100071e2  83c408               ADD ESP,0x8
100071e5  8b0f                 MOV ECX,dword ptr [EDI]
100071e7  8bc5                 MOV EAX,EBP
100071e9  83f92d               CMP ECX,0x2d
100071ec  7507                 JNZ 0x100071f5
100071ee  c645002d             MOV byte ptr [EBP],0x2d
100071f2  8d4501               LEA EAX,[EBP + 0x1]
100071f5  85f6                 TEST ESI,ESI
100071f7  7e0e                 JLE 0x10007207
100071f9  8a5001               MOV DL,byte ptr [EAX + 0x1]
100071fc  8810                 MOV byte ptr [EAX],DL
100071fe  8a0d482e0110         MOV CL,byte ptr [0x10012e48]
10007204  40                   INC EAX
10007205  8808                 MOV byte ptr [EAX],CL
10007207  33d2                 XOR EDX,EDX
10007209  8b0d38f20010         MOV ECX,dword ptr [0x1000f238]
1000720f  84db                 TEST BL,BL
10007211  0f94c2               SETZ DL
10007214  03d0                 ADD EDX,EAX
10007216  03f2                 ADD ESI,EDX
10007218  8bc6                 MOV EAX,ESI
1000721a  8908                 MOV dword ptr [EAX],ECX
1000721c  668b153cf20010       MOV DX,word ptr [0x1000f23c]
10007223  66895004             MOV word ptr [EAX + 0x4],DX
10007227  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000722b  85c0                 TEST EAX,EAX
1000722d  7403                 JZ 0x10007232
1000722f  c60645               MOV byte ptr [ESI],0x45
10007232  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10007235  46                   INC ESI
10007236  803830               CMP byte ptr [EAX],0x30
10007239  7460                 JZ 0x1000729b
1000723b  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000723e  49                   DEC ECX
1000723f  7905                 JNS 0x10007246
10007241  f7d9                 NEG ECX
10007243  c6062d               MOV byte ptr [ESI],0x2d
10007246  46                   INC ESI
10007247  83f964               CMP ECX,0x64
1000724a  7c23                 JL 0x1000726f
1000724c  b81f85eb51           MOV EAX,0x51eb851f
10007251  f7e9                 IMUL ECX
10007253  c1fa05               SAR EDX,0x5
10007256  8bc2                 MOV EAX,EDX
10007258  c1e81f               SHR EAX,0x1f
1000725b  03d0                 ADD EDX,EAX
1000725d  8a06                 MOV AL,byte ptr [ESI]
1000725f  02c2                 ADD AL,DL
10007261  8806                 MOV byte ptr [ESI],AL
10007263  8bc1                 MOV EAX,ECX
10007265  99                   CDQ
10007266  b964000000           MOV ECX,0x64
1000726b  f7f9                 IDIV ECX
1000726d  8bca                 MOV ECX,EDX
1000726f  46                   INC ESI
10007270  83f90a               CMP ECX,0xa
10007273  7c23                 JL 0x10007298
10007275  b867666666           MOV EAX,0x66666667
1000727a  f7e9                 IMUL ECX
1000727c  c1fa02               SAR EDX,0x2
1000727f  8bc2                 MOV EAX,EDX
10007281  c1e81f               SHR EAX,0x1f
10007284  03d0                 ADD EDX,EAX
10007286  8a06                 MOV AL,byte ptr [ESI]
10007288  02c2                 ADD AL,DL
1000728a  8806                 MOV byte ptr [ESI],AL
1000728c  8bc1                 MOV EAX,ECX
1000728e  99                   CDQ
1000728f  b90a000000           MOV ECX,0xa
10007294  f7f9                 IDIV ECX
10007296  8bca                 MOV ECX,EDX
10007298  004e01               ADD byte ptr [ESI + 0x1],CL
1000729b  5f                   POP EDI
1000729c  8bc5                 MOV EAX,EBP
1000729e  5e                   POP ESI
1000729f  5d                   POP EBP
100072a0  5b                   POP EBX
100072a1  c3                   RET
; undefined 14 bytes at 100072a2

; ==== FUNCTION FUN_100072b0 entry=100072b0 sig=char * __cdecl FUN_100072b0(undefined4 * param_1, char * param_2, uint param_3)
100072b0  83ec28               SUB ESP,0x28
100072b3  8d442410             LEA EAX,[ESP + 0x10]
100072b7  8d4c2400             LEA ECX,[ESP]
100072bb  56                   PUSH ESI
100072bc  57                   PUSH EDI
100072bd  50                   PUSH EAX
100072be  8b442438             MOV EAX,dword ptr [ESP + 0x38]
100072c2  51                   PUSH ECX
100072c3  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100072c6  8b00                 MOV EAX,dword ptr [EAX]
100072c8  52                   PUSH EDX
100072c9  50                   PUSH EAX
100072ca  e8f12a0000           CALL 0x10009dc0
100072cf  8b7c244c             MOV EDI,dword ptr [ESP + 0x4c]
100072d3  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100072d7  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100072db  83c410               ADD ESP,0x10
100072de  03d7                 ADD EDX,EDI
100072e0  33c0                 XOR EAX,EAX
100072e2  83fe2d               CMP ESI,0x2d
100072e5  8b742438             MOV ESI,dword ptr [ESP + 0x38]
100072e9  8d4c2408             LEA ECX,[ESP + 0x8]
100072ed  0f94c0               SETZ AL
100072f0  51                   PUSH ECX
100072f1  03c6                 ADD EAX,ESI
100072f3  52                   PUSH EDX
100072f4  50                   PUSH EAX
100072f5  e8262a0000           CALL 0x10009d20
100072fa  83c40c               ADD ESP,0xc
100072fd  8d4c2408             LEA ECX,[ESP + 0x8]
10007301  6a00                 PUSH 0x0
10007303  51                   PUSH ECX
10007304  57                   PUSH EDI
10007305  56                   PUSH ESI
10007306  e815000000           CALL 0x10007320
1000730b  83c410               ADD ESP,0x10
1000730e  8bc6                 MOV EAX,ESI
10007310  5f                   POP EDI
10007311  5e                   POP ESI
10007312  83c428               ADD ESP,0x28
10007315  c3                   RET
; undefined 10 bytes at 10007316

; ==== FUNCTION FUN_10007320 entry=10007320 sig=char * __cdecl FUN_10007320(char * param_1, uint param_2, int * param_3, char param_4)
10007320  8a4c2410             MOV CL,byte ptr [ESP + 0x10]
10007324  53                   PUSH EBX
10007325  55                   PUSH EBP
10007326  56                   PUSH ESI
10007327  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000732b  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000732f  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10007333  57                   PUSH EDI
10007334  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10007337  48                   DEC EAX
10007338  84c9                 TEST CL,CL
1000733a  7419                 JZ 0x10007355
1000733c  8b16                 MOV EDX,dword ptr [ESI]
1000733e  33c9                 XOR ECX,ECX
10007340  83fa2d               CMP EDX,0x2d
10007343  0f94c1               SETZ CL
10007346  03cb                 ADD ECX,EBX
10007348  3bc5                 CMP EAX,EBP
1000734a  7509                 JNZ 0x10007355
1000734c  c6040830             MOV byte ptr [EAX + ECX*0x1],0x30
10007350  c644080100           MOV byte ptr [EAX + ECX*0x1 + 0x1],0x0
10007355  8b06                 MOV EAX,dword ptr [ESI]
10007357  8bfb                 MOV EDI,EBX
10007359  83f82d               CMP EAX,0x2d
1000735c  7506                 JNZ 0x10007364
1000735e  c6032d               MOV byte ptr [EBX],0x2d
10007361  8d7b01               LEA EDI,[EBX + 0x1]
10007364  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10007367  85c0                 TEST EAX,EAX
10007369  7f11                 JG 0x1000737c
1000736b  6a01                 PUSH 0x1
1000736d  57                   PUSH EDI
1000736e  e89d010000           CALL 0x10007510
10007373  83c408               ADD ESP,0x8
10007376  c60730               MOV byte ptr [EDI],0x30
10007379  47                   INC EDI
1000737a  eb02                 JMP 0x1000737e
1000737c  03f8                 ADD EDI,EAX
1000737e  85ed                 TEST EBP,EBP
10007380  7e4d                 JLE 0x100073cf
10007382  6a01                 PUSH 0x1
10007384  57                   PUSH EDI
10007385  e886010000           CALL 0x10007510
1000738a  a0482e0110           MOV AL,[0x10012e48]
1000738f  83c408               ADD ESP,0x8
10007392  8807                 MOV byte ptr [EDI],AL
10007394  8b7604               MOV ESI,dword ptr [ESI + 0x4]
10007397  47                   INC EDI
10007398  85f6                 TEST ESI,ESI
1000739a  7d33                 JGE 0x100073cf
1000739c  8a442420             MOV AL,byte ptr [ESP + 0x20]
100073a0  84c0                 TEST AL,AL
100073a2  7404                 JZ 0x100073a8
100073a4  f7de                 NEG ESI
100073a6  eb06                 JMP 0x100073ae
100073a8  f7de                 NEG ESI
100073aa  3bee                 CMP EBP,ESI
100073ac  7c02                 JL 0x100073b0
100073ae  8bee                 MOV EBP,ESI
100073b0  55                   PUSH EBP
100073b1  57                   PUSH EDI
100073b2  e859010000           CALL 0x10007510
100073b7  8bcd                 MOV ECX,EBP
100073b9  b830303030           MOV EAX,0x30303030
100073be  8bd1                 MOV EDX,ECX
100073c0  83c408               ADD ESP,0x8
100073c3  c1e902               SHR ECX,0x2
100073c6  f3ab                 STOSD.REP ES:EDI
100073c8  8bca                 MOV ECX,EDX
100073ca  83e103               AND ECX,0x3
100073cd  f3aa                 STOSB.REP ES:EDI
100073cf  5f                   POP EDI
100073d0  5e                   POP ESI
100073d1  8bc3                 MOV EAX,EBX
100073d3  5d                   POP EBP
100073d4  5b                   POP EBX
100073d5  c3                   RET
; undefined 10 bytes at 100073d6

; ==== FUNCTION FUN_100073e0 entry=100073e0 sig=undefined __cdecl FUN_100073e0(undefined4 * param_1, char * param_2, uint param_3, int param_4)
100073e0  83ec28               SUB ESP,0x28
100073e3  8d442410             LEA EAX,[ESP + 0x10]
100073e7  8d4c2400             LEA ECX,[ESP]
100073eb  53                   PUSH EBX
100073ec  55                   PUSH EBP
100073ed  56                   PUSH ESI
100073ee  57                   PUSH EDI
100073ef  50                   PUSH EAX
100073f0  8b442440             MOV EAX,dword ptr [ESP + 0x40]
100073f4  51                   PUSH ECX
100073f5  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100073f8  8b00                 MOV EAX,dword ptr [EAX]
100073fa  52                   PUSH EDX
100073fb  50                   PUSH EAX
100073fc  e8bf290000           CALL 0x10009dc0
10007401  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10007405  8b6c2450             MOV EBP,dword ptr [ESP + 0x50]
10007409  8b5c2454             MOV EBX,dword ptr [ESP + 0x54]
1000740d  83c410               ADD ESP,0x10
10007410  8d79ff               LEA EDI,[ECX + -0x1]
10007413  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007417  33d2                 XOR EDX,EDX
10007419  83f92d               CMP ECX,0x2d
1000741c  0f94c2               SETZ DL
1000741f  03d5                 ADD EDX,EBP
10007421  8d442410             LEA EAX,[ESP + 0x10]
10007425  8bf2                 MOV ESI,EDX
10007427  50                   PUSH EAX
10007428  53                   PUSH EBX
10007429  56                   PUSH ESI
1000742a  e8f1280000           CALL 0x10009d20
1000742f  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10007433  83c40c               ADD ESP,0xc
10007436  8d41ff               LEA EAX,[ECX + -0x1]
10007439  33c9                 XOR ECX,ECX
1000743b  3bf8                 CMP EDI,EAX
1000743d  0f9cc1               SETL CL
10007440  83f8fc               CMP EAX,-0x4
10007443  7c33                 JL 0x10007478
10007445  3bc3                 CMP EAX,EBX
10007447  7d2f                 JGE 0x10007478
10007449  84c9                 TEST CL,CL
1000744b  7412                 JZ 0x1000745f
1000744d  8a16                 MOV DL,byte ptr [ESI]
1000744f  46                   INC ESI
10007450  84d2                 TEST DL,DL
10007452  7407                 JZ 0x1000745b
10007454  8a06                 MOV AL,byte ptr [ESI]
10007456  46                   INC ESI
10007457  84c0                 TEST AL,AL
10007459  75f9                 JNZ 0x10007454
1000745b  c646fe00             MOV byte ptr [ESI + -0x2],0x0
1000745f  8d4c2410             LEA ECX,[ESP + 0x10]
10007463  6a01                 PUSH 0x1
10007465  51                   PUSH ECX
10007466  53                   PUSH EBX
10007467  55                   PUSH EBP
10007468  e8b3feffff           CALL 0x10007320
1000746d  83c410               ADD ESP,0x10
10007470  5f                   POP EDI
10007471  5e                   POP ESI
10007472  5d                   POP EBP
10007473  5b                   POP EBX
10007474  83c428               ADD ESP,0x28
10007477  c3                   RET
10007478  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000747c  8d542410             LEA EDX,[ESP + 0x10]
10007480  6a01                 PUSH 0x1
10007482  52                   PUSH EDX
10007483  50                   PUSH EAX
10007484  53                   PUSH EBX
10007485  55                   PUSH EBP
10007486  e825fdffff           CALL 0x100071b0
1000748b  83c414               ADD ESP,0x14
1000748e  5f                   POP EDI
1000748f  5e                   POP ESI
10007490  5d                   POP EBP
10007491  5b                   POP EBX
10007492  83c428               ADD ESP,0x28
10007495  c3                   RET
; undefined 10 bytes at 10007496

; ==== FUNCTION FUN_100074a0 entry=100074a0 sig=undefined FUN_100074a0(void)
100074a0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100074a4  83f865               CMP EAX,0x65
100074a7  743f                 JZ 0x100074e8
100074a9  83f845               CMP EAX,0x45
100074ac  743a                 JZ 0x100074e8
100074ae  83f866               CMP EAX,0x66
100074b1  7518                 JNZ 0x100074cb
100074b3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100074b7  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100074bb  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100074bf  50                   PUSH EAX
100074c0  51                   PUSH ECX
100074c1  52                   PUSH EDX
100074c2  e8e9fdffff           CALL 0x100072b0
100074c7  83c40c               ADD ESP,0xc
100074ca  c3                   RET
100074cb  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100074cf  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100074d3  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100074d7  50                   PUSH EAX
100074d8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100074dc  51                   PUSH ECX
100074dd  52                   PUSH EDX
100074de  50                   PUSH EAX
100074df  e8fcfeffff           CALL 0x100073e0
100074e4  83c410               ADD ESP,0x10
100074e7  c3                   RET
100074e8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100074ec  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100074f0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100074f4  51                   PUSH ECX
100074f5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100074f9  52                   PUSH EDX
100074fa  50                   PUSH EAX
100074fb  51                   PUSH ECX
100074fc  e82ffcffff           CALL 0x10007130
10007501  83c410               ADD ESP,0x10
10007504  c3                   RET
; undefined 11 bytes at 10007505

; ==== FUNCTION FUN_10007510 entry=10007510 sig=undefined __cdecl FUN_10007510(char * param_1, int param_2)
10007510  56                   PUSH ESI
10007511  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10007515  85f6                 TEST ESI,ESI
10007517  741e                 JZ 0x10007537
10007519  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000751d  57                   PUSH EDI
1000751e  8bfa                 MOV EDI,EDX
10007520  83c9ff               OR ECX,0xffffffff
10007523  33c0                 XOR EAX,EAX
10007525  03f2                 ADD ESI,EDX
10007527  f2ae                 SCASB.REPNE ES:EDI
10007529  f7d1                 NOT ECX
1000752b  51                   PUSH ECX
1000752c  52                   PUSH EDX
1000752d  56                   PUSH ESI
1000752e  e8ede8ffff           CALL 0x10005e20
10007533  83c40c               ADD ESP,0xc
10007536  5f                   POP EDI
10007537  5e                   POP ESI
10007538  c3                   RET
; undefined 7 bytes at 10007539

; ==== FUNCTION FUN_10007540 entry=10007540 sig=uint __cdecl FUN_10007540(uint param_1, int * param_2)
10007540  53                   PUSH EBX
10007541  55                   PUSH EBP
10007542  56                   PUSH ESI
10007543  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10007547  57                   PUSH EDI
10007548  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000754b  8b6e10               MOV EBP,dword ptr [ESI + 0x10]
1000754e  a882                 TEST AL,0x82
10007550  0f840d010000         JZ 0x10007663
10007556  a840                 TEST AL,0x40
10007558  0f8505010000         JNZ 0x10007663
1000755e  33db                 XOR EBX,EBX
10007560  a801                 TEST AL,0x1
10007562  7415                 JZ 0x10007579
10007564  a810                 TEST AL,0x10
10007566  895e04               MOV dword ptr [ESI + 0x4],EBX
10007569  0f84f4000000         JZ 0x10007663
1000756f  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
10007572  24fe                 AND AL,0xfe
10007574  890e                 MOV dword ptr [ESI],ECX
10007576  89460c               MOV dword ptr [ESI + 0xc],EAX
10007579  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000757c  895e04               MOV dword ptr [ESI + 0x4],EBX
1000757f  24ef                 AND AL,0xef
10007581  0c02                 OR AL,0x2
10007583  a90c010000           TEST EAX,0x10c
10007588  89460c               MOV dword ptr [ESI + 0xc],EAX
1000758b  7526                 JNZ 0x100075b3
1000758d  81feb0300110         CMP ESI,0x100130b0
10007593  7408                 JZ 0x1000759d
10007595  81fed0300110         CMP ESI,0x100130d0
1000759b  750d                 JNZ 0x100075aa
1000759d  55                   PUSH EBP
1000759e  e86d2d0000           CALL 0x1000a310
100075a3  83c404               ADD ESP,0x4
100075a6  85c0                 TEST EAX,EAX
100075a8  7509                 JNZ 0x100075b3
100075aa  56                   PUSH ESI
100075ab  e8002d0000           CALL 0x1000a2b0
100075b0  83c404               ADD ESP,0x4
100075b3  f7460c08010000       TEST dword ptr [ESI + 0xc],0x108
100075ba  746f                 JZ 0x1000762b
100075bc  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100075bf  8b3e                 MOV EDI,dword ptr [ESI]
100075c1  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
100075c4  2bf8                 SUB EDI,EAX
100075c6  8d5001               LEA EDX,[EAX + 0x1]
100075c9  49                   DEC ECX
100075ca  3bfb                 CMP EDI,EBX
100075cc  8916                 MOV dword ptr [ESI],EDX
100075ce  894e04               MOV dword ptr [ESI + 0x4],ECX
100075d1  7e18                 JLE 0x100075eb
100075d3  57                   PUSH EDI
100075d4  50                   PUSH EAX
100075d5  55                   PUSH EBP
100075d6  e8452a0000           CALL 0x1000a020
100075db  8b5608               MOV EDX,dword ptr [ESI + 0x8]
100075de  8bd8                 MOV EBX,EAX
100075e0  8a442420             MOV AL,byte ptr [ESP + 0x20]
100075e4  83c40c               ADD ESP,0xc
100075e7  8802                 MOV byte ptr [EDX],AL
100075e9  eb56                 JMP 0x10007641
100075eb  83fdff               CMP EBP,-0x1
100075ee  7419                 JZ 0x10007609
100075f0  8bd5                 MOV EDX,EBP
100075f2  8bc5                 MOV EAX,EBP
100075f4  c1fa05               SAR EDX,0x5
100075f7  83e01f               AND EAX,0x1f
100075fa  8b0c95209a0e10       MOV ECX,dword ptr [EDX*0x4 + 0x100e9a20]
10007601  8d04c0               LEA EAX,[EAX + EAX*0x8]
10007604  8d0481               LEA EAX,[ECX + EAX*0x4]
10007607  eb05                 JMP 0x1000760e
10007609  b8202b0110           MOV EAX,0x10012b20
1000760e  f6400420             TEST byte ptr [EAX + 0x4],0x20
10007612  740c                 JZ 0x10007620
10007614  6a02                 PUSH 0x2
10007616  53                   PUSH EBX
10007617  55                   PUSH EBP
10007618  e803290000           CALL 0x10009f20
1000761d  83c40c               ADD ESP,0xc
10007620  8b5608               MOV EDX,dword ptr [ESI + 0x8]
10007623  8a442414             MOV AL,byte ptr [ESP + 0x14]
10007627  8802                 MOV byte ptr [EDX],AL
10007629  eb16                 JMP 0x10007641
1000762b  bf01000000           MOV EDI,0x1
10007630  8d4c2414             LEA ECX,[ESP + 0x14]
10007634  57                   PUSH EDI
10007635  51                   PUSH ECX
10007636  55                   PUSH EBP
10007637  e8e4290000           CALL 0x1000a020
1000763c  83c40c               ADD ESP,0xc
1000763f  8bd8                 MOV EBX,EAX
10007641  3bdf                 CMP EBX,EDI
10007643  7410                 JZ 0x10007655
10007645  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10007648  0c20                 OR AL,0x20
1000764a  89460c               MOV dword ptr [ESI + 0xc],EAX
1000764d  83c8ff               OR EAX,0xffffffff
10007650  5f                   POP EDI
10007651  5e                   POP ESI
10007652  5d                   POP EBP
10007653  5b                   POP EBX
10007654  c3                   RET
10007655  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007659  25ff000000           AND EAX,0xff
1000765e  5f                   POP EDI
1000765f  5e                   POP ESI
10007660  5d                   POP EBP
10007661  5b                   POP EBX
10007662  c3                   RET
10007663  0c20                 OR AL,0x20
10007665  5f                   POP EDI
10007666  89460c               MOV dword ptr [ESI + 0xc],EAX
10007669  5e                   POP ESI
1000766a  5d                   POP EBP
1000766b  83c8ff               OR EAX,0xffffffff
1000766e  5b                   POP EBX
1000766f  c3                   RET

; ==== FUNCTION FUN_10007670 entry=10007670 sig=int __cdecl FUN_10007670(int * param_1, char * param_2, undefined4 * param_3)
10007670  81ec4c020000         SUB ESP,0x24c
10007676  53                   PUSH EBX
10007677  55                   PUSH EBP
10007678  56                   PUSH ESI
10007679  57                   PUSH EDI
1000767a  8bbc2464020000       MOV EDI,dword ptr [ESP + 0x264]
10007681  33c9                 XOR ECX,ECX
10007683  33ed                 XOR EBP,EBP
10007685  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10007689  8a1f                 MOV BL,byte ptr [EDI]
1000768b  47                   INC EDI
1000768c  84db                 TEST BL,BL
1000768e  885c2440             MOV byte ptr [ESP + 0x40],BL
10007692  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
10007699  0f8428080000         JZ 0x10007ec7
1000769f  8b742428             MOV ESI,dword ptr [ESP + 0x28]
100076a3  eb08                 JMP 0x100076ad
100076a5  8b742428             MOV ESI,dword ptr [ESP + 0x28]
100076a9  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
100076ad  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100076b1  33d2                 XOR EDX,EDX
100076b3  3bc2                 CMP EAX,EDX
100076b5  0f8c0c080000         JL 0x10007ec7
100076bb  80fb20               CMP BL,0x20
100076be  7c13                 JL 0x100076d3
100076c0  80fb78               CMP BL,0x78
100076c3  7f0e                 JG 0x100076d3
100076c5  0fbec3               MOVSX EAX,BL
100076c8  8a8020f20010         MOV AL,byte ptr [EAX + 0x1000f220]
100076ce  83e00f               AND EAX,0xf
100076d1  eb02                 JMP 0x100076d5
100076d3  33c0                 XOR EAX,EAX
100076d5  0fbe84c140f20010     MOVSX EAX,byte ptr [ECX + EAX*0x8 + 0x1000f240]
100076dd  c1f804               SAR EAX,0x4
100076e0  83f807               CMP EAX,0x7
100076e3  8944243c             MOV dword ptr [ESP + 0x3c],EAX
100076e7  0f87bd070000         JA 0x10007eaa
switchD_100076ed::switchD:
100076ed  ff2485ec7e0010       JMP dword ptr [EAX*0x4 + 0x10007eec]
switchD_100076ed::caseD_1:
100076f4  89542444             MOV dword ptr [ESP + 0x44],EDX
100076f8  89542434             MOV dword ptr [ESP + 0x34],EDX
100076fc  89542428             MOV dword ptr [ESP + 0x28],EDX
10007700  89542424             MOV dword ptr [ESP + 0x24],EDX
10007704  89542410             MOV dword ptr [ESP + 0x10],EDX
10007708  c7442418ffffffff     MOV dword ptr [ESP + 0x18],0xffffffff
10007710  8954242c             MOV dword ptr [ESP + 0x2c],EDX
10007714  e991070000           JMP 0x10007eaa
switchD_100076ed::caseD_2:
10007719  0fbec3               MOVSX EAX,BL
1000771c  83c0e0               ADD EAX,-0x20
1000771f  83f810               CMP EAX,0x10
10007722  0f8782070000         JA 0x10007eaa
10007728  33c9                 XOR ECX,ECX
1000772a  8a88247f0010         MOV CL,byte ptr [EAX + 0x10007f24]
switchD_10007730::switchD:
10007730  ff248d0c7f0010       JMP dword ptr [ECX*0x4 + 0x10007f0c]
switchD_10007730::caseD_2d:
10007737  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000773b  0c04                 OR AL,0x4
1000773d  89442410             MOV dword ptr [ESP + 0x10],EAX
10007741  e964070000           JMP 0x10007eaa
switchD_10007730::caseD_2b:
10007746  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000774a  0c01                 OR AL,0x1
1000774c  89442410             MOV dword ptr [ESP + 0x10],EAX
10007750  e955070000           JMP 0x10007eaa
switchD_10007730::caseD_20:
10007755  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007759  0c02                 OR AL,0x2
1000775b  89442410             MOV dword ptr [ESP + 0x10],EAX
1000775f  e946070000           JMP 0x10007eaa
switchD_10007730::caseD_23:
10007764  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007768  0c80                 OR AL,0x80
1000776a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000776e  e937070000           JMP 0x10007eaa
switchD_10007730::caseD_30:
10007773  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007777  0c08                 OR AL,0x8
10007779  89442410             MOV dword ptr [ESP + 0x10],EAX
1000777d  e928070000           JMP 0x10007eaa
switchD_100076ed::caseD_3:
10007782  80fb2a               CMP BL,0x2a
10007785  7532                 JNZ 0x100077b9
10007787  8d942468020000       LEA EDX,[ESP + 0x268]
1000778e  52                   PUSH EDX
1000778f  e83c090000           CALL 0x100080d0
10007794  83c404               ADD ESP,0x4
10007797  89442428             MOV dword ptr [ESP + 0x28],EAX
1000779b  85c0                 TEST EAX,EAX
1000779d  0f8d07070000         JGE 0x10007eaa
100077a3  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100077a7  83ca04               OR EDX,0x4
100077aa  f7d8                 NEG EAX
100077ac  89542410             MOV dword ptr [ESP + 0x10],EDX
100077b0  89442428             MOV dword ptr [ESP + 0x28],EAX
100077b4  e9f1060000           JMP 0x10007eaa
100077b9  0fbecb               MOVSX ECX,BL
100077bc  8d04b6               LEA EAX,[ESI + ESI*0x4]
100077bf  8d5441d0             LEA EDX,[ECX + EAX*0x2 + -0x30]
100077c3  89542428             MOV dword ptr [ESP + 0x28],EDX
100077c7  e9de060000           JMP 0x10007eaa
switchD_100076ed::caseD_4:
100077cc  89542418             MOV dword ptr [ESP + 0x18],EDX
100077d0  e9d5060000           JMP 0x10007eaa
switchD_100076ed::caseD_5:
100077d5  80fb2a               CMP BL,0x2a
100077d8  7529                 JNZ 0x10007803
100077da  8d842468020000       LEA EAX,[ESP + 0x268]
100077e1  50                   PUSH EAX
100077e2  e8e9080000           CALL 0x100080d0
100077e7  83c404               ADD ESP,0x4
100077ea  89442418             MOV dword ptr [ESP + 0x18],EAX
100077ee  85c0                 TEST EAX,EAX
100077f0  0f8db4060000         JGE 0x10007eaa
100077f6  c7442418ffffffff     MOV dword ptr [ESP + 0x18],0xffffffff
100077fe  e9a7060000           JMP 0x10007eaa
10007803  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007807  0fbed3               MOVSX EDX,BL
1000780a  8d0c80               LEA ECX,[EAX + EAX*0x4]
1000780d  8d444ad0             LEA EAX,[EDX + ECX*0x2 + -0x30]
10007811  89442418             MOV dword ptr [ESP + 0x18],EAX
10007815  e990060000           JMP 0x10007eaa
switchD_100076ed::caseD_6:
1000781a  0fbec3               MOVSX EAX,BL
1000781d  83c0b7               ADD EAX,-0x49
10007820  83f82e               CMP EAX,0x2e
10007823  0f8781060000         JA 0x10007eaa
10007829  33c9                 XOR ECX,ECX
1000782b  8a884c7f0010         MOV CL,byte ptr [EAX + 0x10007f4c]
switchD_10007831::switchD:
10007831  ff248d387f0010       JMP dword ptr [ECX*0x4 + 0x10007f38]
switchD_10007831::caseD_6c:
10007838  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000783c  0c10                 OR AL,0x10
1000783e  89442410             MOV dword ptr [ESP + 0x10],EAX
10007842  e963060000           JMP 0x10007eaa
switchD_10007831::caseD_49:
10007847  803f36               CMP byte ptr [EDI],0x36
1000784a  7520                 JNZ 0x1000786c
1000784c  807f0134             CMP byte ptr [EDI + 0x1],0x34
10007850  751a                 JNZ 0x1000786c
10007852  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007856  83c702               ADD EDI,0x2
10007859  80cc80               OR AH,0x80
1000785c  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
10007863  89442410             MOV dword ptr [ESP + 0x10],EAX
10007867  e93e060000           JMP 0x10007eaa
1000786c  8954243c             MOV dword ptr [ESP + 0x3c],EDX
switchD_100076ed::caseD_0:
10007870  a1502e0110           MOV EAX,[0x10012e50]
10007875  8954242c             MOV dword ptr [ESP + 0x2c],EDX
10007879  8b542440             MOV EDX,dword ptr [ESP + 0x40]
1000787d  81e2ff000000         AND EDX,0xff
10007883  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
10007888  7423                 JZ 0x100078ad
1000788a  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
10007891  8d4c241c             LEA ECX,[ESP + 0x1c]
10007895  0fbec3               MOVSX EAX,BL
10007898  51                   PUSH ECX
10007899  52                   PUSH EDX
1000789a  50                   PUSH EAX
1000789b  e860070000           CALL 0x10008000
100078a0  8a1f                 MOV BL,byte ptr [EDI]
100078a2  83c40c               ADD ESP,0xc
100078a5  47                   INC EDI
100078a6  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
100078ad  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
100078b4  8d4c241c             LEA ECX,[ESP + 0x1c]
100078b8  0fbec3               MOVSX EAX,BL
100078bb  51                   PUSH ECX
100078bc  52                   PUSH EDX
100078bd  50                   PUSH EAX
100078be  e83d070000           CALL 0x10008000
100078c3  83c40c               ADD ESP,0xc
100078c6  e9df050000           JMP 0x10007eaa
switchD_10007831::caseD_68:
100078cb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100078cf  0c20                 OR AL,0x20
100078d1  89442410             MOV dword ptr [ESP + 0x10],EAX
100078d5  e9d0050000           JMP 0x10007eaa
switchD_10007831::caseD_77:
100078da  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100078de  80cc08               OR AH,0x8
100078e1  89442410             MOV dword ptr [ESP + 0x10],EAX
100078e5  e9c0050000           JMP 0x10007eaa
switchD_100076ed::caseD_7:
100078ea  0fbec3               MOVSX EAX,BL
100078ed  83c0bd               ADD EAX,-0x43
100078f0  83f835               CMP EAX,0x35
100078f3  0f8797040000         JA 0x10007d90
100078f9  33c9                 XOR ECX,ECX
100078fb  8a88c07f0010         MOV CL,byte ptr [EAX + 0x10007fc0]
switchD_10007901::switchD:
10007901  ff248d7c7f0010       JMP dword ptr [ECX*0x4 + 0x10007f7c]
switchD_10007901::caseD_43:
10007908  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000790c  a930080000           TEST EAX,0x830
10007911  7507                 JNZ 0x1000791a
10007913  80cc08               OR AH,0x8
10007916  89442410             MOV dword ptr [ESP + 0x10],EAX
switchD_10007901::caseD_63:
1000791a  f744241010080000     TEST dword ptr [ESP + 0x10],0x810
10007922  7439                 JZ 0x1000795d
10007924  8d942468020000       LEA EDX,[ESP + 0x268]
1000792b  52                   PUSH EDX
1000792c  e8df070000           CALL 0x10008110
10007931  83c404               ADD ESP,0x4
10007934  50                   PUSH EAX
10007935  8d442460             LEA EAX,[ESP + 0x60]
10007939  50                   PUSH EAX
1000793a  e8e12a0000           CALL 0x1000a420
1000793f  8be8                 MOV EBP,EAX
10007941  83c408               ADD ESP,0x8
10007944  85ed                 TEST EBP,EBP
10007946  7d2e                 JGE 0x10007976
10007948  8d54245c             LEA EDX,[ESP + 0x5c]
1000794c  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
10007954  89542414             MOV dword ptr [ESP + 0x14],EDX
10007958  e933040000           JMP 0x10007d90
1000795d  8d8c2468020000       LEA ECX,[ESP + 0x268]
10007964  51                   PUSH ECX
10007965  e866070000           CALL 0x100080d0
1000796a  83c404               ADD ESP,0x4
1000796d  8844245c             MOV byte ptr [ESP + 0x5c],AL
10007971  bd01000000           MOV EBP,0x1
10007976  8d54245c             LEA EDX,[ESP + 0x5c]
1000797a  89542414             MOV dword ptr [ESP + 0x14],EDX
1000797e  e90d040000           JMP 0x10007d90
switchD_10007901::caseD_5a:
10007983  8d842468020000       LEA EAX,[ESP + 0x268]
1000798a  50                   PUSH EAX
1000798b  e840070000           CALL 0x100080d0
10007990  83c404               ADD ESP,0x4
10007993  85c0                 TEST EAX,EAX
10007995  743a                 JZ 0x100079d1
10007997  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000799a  85c9                 TEST ECX,ECX
1000799c  7433                 JZ 0x100079d1
1000799e  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100079a2  f6c608               TEST DH,0x8
100079a5  7416                 JZ 0x100079bd
100079a7  0fbf28               MOVSX EBP,word ptr [EAX]
100079aa  894c2414             MOV dword ptr [ESP + 0x14],ECX
100079ae  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
100079b6  d1ed                 SHR EBP,0x1
100079b8  e9d3030000           JMP 0x10007d90
100079bd  0fbf28               MOVSX EBP,word ptr [EAX]
100079c0  c744242c00000000     MOV dword ptr [ESP + 0x2c],0x0
100079c8  894c2414             MOV dword ptr [ESP + 0x14],ECX
100079cc  e9bf030000           JMP 0x10007d90
100079d1  8b3d102b0110         MOV EDI,dword ptr [0x10012b10]
100079d7  83c9ff               OR ECX,0xffffffff
100079da  33c0                 XOR EAX,EAX
100079dc  897c2414             MOV dword ptr [ESP + 0x14],EDI
100079e0  f2ae                 SCASB.REPNE ES:EDI
100079e2  f7d1                 NOT ECX
100079e4  49                   DEC ECX
100079e5  8be9                 MOV EBP,ECX
100079e7  e9a4030000           JMP 0x10007d90
switchD_10007901::caseD_53:
100079ec  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100079f0  a930080000           TEST EAX,0x830
100079f5  7507                 JNZ 0x100079fe
100079f7  80cc08               OR AH,0x8
100079fa  89442410             MOV dword ptr [ESP + 0x10],EAX
switchD_10007901::caseD_73:
100079fe  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007a02  beffffff7f           MOV ESI,0x7fffffff
10007a07  83f8ff               CMP EAX,-0x1
10007a0a  7402                 JZ 0x10007a0e
10007a0c  8bf0                 MOV ESI,EAX
10007a0e  8d8c2468020000       LEA ECX,[ESP + 0x268]
10007a15  51                   PUSH ECX
10007a16  e8b5060000           CALL 0x100080d0
10007a1b  8bc8                 MOV ECX,EAX
10007a1d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007a21  83c404               ADD ESP,0x4
10007a24  894c2414             MOV dword ptr [ESP + 0x14],ECX
10007a28  a910080000           TEST EAX,0x810
10007a2d  743a                 JZ 0x10007a69
10007a2f  85c9                 TEST ECX,ECX
10007a31  750a                 JNZ 0x10007a3d
10007a33  8b0d142b0110         MOV ECX,dword ptr [0x10012b14]
10007a39  894c2414             MOV dword ptr [ESP + 0x14],ECX
10007a3d  8bd6                 MOV EDX,ESI
10007a3f  4e                   DEC ESI
10007a40  85d2                 TEST EDX,EDX
10007a42  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
10007a4a  8bc1                 MOV EAX,ECX
10007a4c  7410                 JZ 0x10007a5e
10007a4e  66833800             CMP word ptr [EAX],0x0
10007a52  740a                 JZ 0x10007a5e
10007a54  83c002               ADD EAX,0x2
10007a57  8bd6                 MOV EDX,ESI
10007a59  4e                   DEC ESI
10007a5a  85d2                 TEST EDX,EDX
10007a5c  75f0                 JNZ 0x10007a4e
10007a5e  2bc1                 SUB EAX,ECX
10007a60  d1f8                 SAR EAX,0x1
10007a62  8be8                 MOV EBP,EAX
10007a64  e927030000           JMP 0x10007d90
10007a69  85c9                 TEST ECX,ECX
10007a6b  750a                 JNZ 0x10007a77
10007a6d  8b0d102b0110         MOV ECX,dword ptr [0x10012b10]
10007a73  894c2414             MOV dword ptr [ESP + 0x14],ECX
10007a77  8bd6                 MOV EDX,ESI
10007a79  4e                   DEC ESI
10007a7a  85d2                 TEST EDX,EDX
10007a7c  8bc1                 MOV EAX,ECX
10007a7e  740d                 JZ 0x10007a8d
10007a80  803800               CMP byte ptr [EAX],0x0
10007a83  7408                 JZ 0x10007a8d
10007a85  40                   INC EAX
10007a86  8bd6                 MOV EDX,ESI
10007a88  4e                   DEC ESI
10007a89  85d2                 TEST EDX,EDX
10007a8b  75f3                 JNZ 0x10007a80
10007a8d  2bc1                 SUB EAX,ECX
10007a8f  8be8                 MOV EBP,EAX
10007a91  e9fa020000           JMP 0x10007d90
switchD_10007901::caseD_6e:
10007a96  8d842468020000       LEA EAX,[ESP + 0x268]
10007a9d  50                   PUSH EAX
10007a9e  e82d060000           CALL 0x100080d0
10007aa3  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
10007aa7  83c404               ADD ESP,0x4
10007aaa  f6c120               TEST CL,0x20
10007aad  7415                 JZ 0x10007ac4
10007aaf  668b4c241c           MOV CX,word ptr [ESP + 0x1c]
10007ab4  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
10007abc  668908               MOV word ptr [EAX],CX
10007abf  e9cc020000           JMP 0x10007d90
10007ac4  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007ac8  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
10007ad0  8910                 MOV dword ptr [EAX],EDX
10007ad2  e9b9020000           JMP 0x10007d90
switchD_10007901::caseD_45:
10007ad7  c744244401000000     MOV dword ptr [ESP + 0x44],0x1
10007adf  80c320               ADD BL,0x20
switchD_10007901::caseD_65:
10007ae2  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10007ae6  8d44245c             LEA EAX,[ESP + 0x5c]
10007aea  89442414             MOV dword ptr [ESP + 0x14],EAX
10007aee  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007af2  83ca40               OR EDX,0x40
10007af5  85c0                 TEST EAX,EAX
10007af7  89542410             MOV dword ptr [ESP + 0x10],EDX
10007afb  7d0a                 JGE 0x10007b07
10007afd  c744241806000000     MOV dword ptr [ESP + 0x18],0x6
10007b05  eb0f                 JMP 0x10007b16
10007b07  750d                 JNZ 0x10007b16
10007b09  80fb67               CMP BL,0x67
10007b0c  7508                 JNZ 0x10007b16
10007b0e  c744241801000000     MOV dword ptr [ESP + 0x18],0x1
10007b16  8b842468020000       MOV EAX,dword ptr [ESP + 0x268]
10007b1d  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10007b21  83c008               ADD EAX,0x8
10007b24  89842468020000       MOV dword ptr [ESP + 0x268],EAX
10007b2b  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
10007b2e  894c244c             MOV dword ptr [ESP + 0x4c],ECX
10007b32  8b50fc               MOV EDX,dword ptr [EAX + -0x4]
10007b35  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10007b39  89542450             MOV dword ptr [ESP + 0x50],EDX
10007b3d  0fbecb               MOVSX ECX,BL
10007b40  50                   PUSH EAX
10007b41  57                   PUSH EDI
10007b42  8d542464             LEA EDX,[ESP + 0x64]
10007b46  51                   PUSH ECX
10007b47  8d442458             LEA EAX,[ESP + 0x58]
10007b4b  52                   PUSH EDX
10007b4c  50                   PUSH EAX
10007b4d  ff15f82a0110         CALL dword ptr [0x10012af8]
10007b53  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10007b57  83c414               ADD ESP,0x14
10007b5a  81e680000000         AND ESI,0x80
10007b60  7412                 JZ 0x10007b74
10007b62  85ff                 TEST EDI,EDI
10007b64  750e                 JNZ 0x10007b74
10007b66  8d4c245c             LEA ECX,[ESP + 0x5c]
10007b6a  51                   PUSH ECX
10007b6b  ff15042b0110         CALL dword ptr [0x10012b04]
10007b71  83c404               ADD ESP,0x4
10007b74  80fb67               CMP BL,0x67
10007b77  7512                 JNZ 0x10007b8b
10007b79  85f6                 TEST ESI,ESI
10007b7b  750e                 JNZ 0x10007b8b
10007b7d  8d54245c             LEA EDX,[ESP + 0x5c]
10007b81  52                   PUSH EDX
10007b82  ff15fc2a0110         CALL dword ptr [0x10012afc]
10007b88  83c404               ADD ESP,0x4
10007b8b  807c245c2d           CMP byte ptr [ESP + 0x5c],0x2d
10007b90  7513                 JNZ 0x10007ba5
10007b92  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007b96  80cc01               OR AH,0x1
10007b99  89442410             MOV dword ptr [ESP + 0x10],EAX
10007b9d  8d44245d             LEA EAX,[ESP + 0x5d]
10007ba1  89442414             MOV dword ptr [ESP + 0x14],EAX
10007ba5  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10007ba9  83c9ff               OR ECX,0xffffffff
10007bac  33c0                 XOR EAX,EAX
10007bae  f2ae                 SCASB.REPNE ES:EDI
10007bb0  f7d1                 NOT ECX
10007bb2  49                   DEC ECX
10007bb3  8be9                 MOV EBP,ECX
10007bb5  e9d6010000           JMP 0x10007d90
switchD_10007901::caseD_64:
10007bba  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007bbe  c74424300a000000     MOV dword ptr [ESP + 0x30],0xa
10007bc6  0c40                 OR AL,0x40
10007bc8  89442410             MOV dword ptr [ESP + 0x10],EAX
10007bcc  eb69                 JMP 0x10007c37
switchD_10007901::caseD_75:
10007bce  c74424300a000000     MOV dword ptr [ESP + 0x30],0xa
10007bd6  eb5f                 JMP 0x10007c37
switchD_10007901::caseD_70:
10007bd8  c744241808000000     MOV dword ptr [ESP + 0x18],0x8
switchD_10007901::caseD_58:
10007be0  c744243807000000     MOV dword ptr [ESP + 0x38],0x7
10007be8  eb08                 JMP 0x10007bf2
switchD_10007901::caseD_78:
10007bea  c744243827000000     MOV dword ptr [ESP + 0x38],0x27
10007bf2  8a442410             MOV AL,byte ptr [ESP + 0x10]
10007bf6  c744243010000000     MOV dword ptr [ESP + 0x30],0x10
10007bfe  a880                 TEST AL,0x80
10007c00  7435                 JZ 0x10007c37
10007c02  8a4c2438             MOV CL,byte ptr [ESP + 0x38]
10007c06  c644242230           MOV byte ptr [ESP + 0x22],0x30
10007c0b  80c151               ADD CL,0x51
10007c0e  c744242402000000     MOV dword ptr [ESP + 0x24],0x2
10007c16  884c2423             MOV byte ptr [ESP + 0x23],CL
10007c1a  eb1b                 JMP 0x10007c37
switchD_10007901::caseD_6f:
10007c1c  8a442410             MOV AL,byte ptr [ESP + 0x10]
10007c20  c744243008000000     MOV dword ptr [ESP + 0x30],0x8
10007c28  a880                 TEST AL,0x80
10007c2a  740b                 JZ 0x10007c37
10007c2c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007c30  80cc02               OR AH,0x2
10007c33  89442410             MOV dword ptr [ESP + 0x10],EAX
10007c37  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10007c3b  f6c780               TEST BH,0x80
10007c3e  7412                 JZ 0x10007c52
10007c40  8d942468020000       LEA EDX,[ESP + 0x268]
10007c47  52                   PUSH EDX
10007c48  e8a3040000           CALL 0x100080f0
10007c4d  83c404               ADD ESP,0x4
10007c50  eb62                 JMP 0x10007cb4
10007c52  f6c320               TEST BL,0x20
10007c55  7433                 JZ 0x10007c8a
10007c57  f6c340               TEST BL,0x40
10007c5a  7416                 JZ 0x10007c72
10007c5c  8d842468020000       LEA EAX,[ESP + 0x268]
10007c63  50                   PUSH EAX
10007c64  e867040000           CALL 0x100080d0
10007c69  0fbfc0               MOVSX EAX,AX
10007c6c  83c404               ADD ESP,0x4
10007c6f  99                   CDQ
10007c70  eb42                 JMP 0x10007cb4
10007c72  8d8c2468020000       LEA ECX,[ESP + 0x268]
10007c79  51                   PUSH ECX
10007c7a  e851040000           CALL 0x100080d0
10007c7f  83c404               ADD ESP,0x4
10007c82  25ffff0000           AND EAX,0xffff
10007c87  99                   CDQ
10007c88  eb2a                 JMP 0x10007cb4
10007c8a  f6c340               TEST BL,0x40
10007c8d  7413                 JZ 0x10007ca2
10007c8f  8d942468020000       LEA EDX,[ESP + 0x268]
10007c96  52                   PUSH EDX
10007c97  e834040000           CALL 0x100080d0
10007c9c  83c404               ADD ESP,0x4
10007c9f  99                   CDQ
10007ca0  eb12                 JMP 0x10007cb4
10007ca2  8d842468020000       LEA EAX,[ESP + 0x268]
10007ca9  50                   PUSH EAX
10007caa  e821040000           CALL 0x100080d0
10007caf  83c404               ADD ESP,0x4
10007cb2  33d2                 XOR EDX,EDX
10007cb4  f6c340               TEST BL,0x40
10007cb7  741e                 JZ 0x10007cd7
10007cb9  85d2                 TEST EDX,EDX
10007cbb  7f1a                 JG 0x10007cd7
10007cbd  7c04                 JL 0x10007cc3
10007cbf  85c0                 TEST EAX,EAX
10007cc1  7314                 JNC 0x10007cd7
10007cc3  f7d8                 NEG EAX
10007cc5  83d200               ADC EDX,0x0
10007cc8  8bf0                 MOV ESI,EAX
10007cca  f7da                 NEG EDX
10007ccc  80cf01               OR BH,0x1
10007ccf  8bfa                 MOV EDI,EDX
10007cd1  895c2410             MOV dword ptr [ESP + 0x10],EBX
10007cd5  eb04                 JMP 0x10007cdb
10007cd7  8bf0                 MOV ESI,EAX
10007cd9  8bfa                 MOV EDI,EDX
10007cdb  f6c780               TEST BH,0x80
10007cde  7503                 JNZ 0x10007ce3
10007ce0  83e700               AND EDI,0x0
10007ce3  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10007ce7  85c9                 TEST ECX,ECX
10007ce9  7d07                 JGE 0x10007cf2
10007ceb  b901000000           MOV ECX,0x1
10007cf0  eb07                 JMP 0x10007cf9
10007cf2  83e3f7               AND EBX,0xfffffff7
10007cf5  895c2410             MOV dword ptr [ESP + 0x10],EBX
10007cf9  8bd6                 MOV EDX,ESI
10007cfb  0bd7                 OR EDX,EDI
10007cfd  7508                 JNZ 0x10007d07
10007cff  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
10007d07  8d84245b020000       LEA EAX,[ESP + 0x25b]
10007d0e  89442414             MOV dword ptr [ESP + 0x14],EAX
10007d12  8bd1                 MOV EDX,ECX
10007d14  49                   DEC ECX
10007d15  85d2                 TEST EDX,EDX
10007d17  894c2418             MOV dword ptr [ESP + 0x18],ECX
10007d1b  7f06                 JG 0x10007d23
10007d1d  8bce                 MOV ECX,ESI
10007d1f  0bcf                 OR ECX,EDI
10007d21  7444                 JZ 0x10007d67
10007d23  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10007d27  99                   CDQ
10007d28  8be8                 MOV EBP,EAX
10007d2a  52                   PUSH EDX
10007d2b  55                   PUSH EBP
10007d2c  57                   PUSH EDI
10007d2d  56                   PUSH ESI
10007d2e  89542468             MOV dword ptr [ESP + 0x68],EDX
10007d32  e849280000           CALL 0x1000a580
10007d37  8b542458             MOV EDX,dword ptr [ESP + 0x58]
10007d3b  8bd8                 MOV EBX,EAX
10007d3d  52                   PUSH EDX
10007d3e  55                   PUSH EBP
10007d3f  57                   PUSH EDI
10007d40  56                   PUSH ESI
10007d41  83c330               ADD EBX,0x30
10007d44  e8c7270000           CALL 0x1000a510
10007d49  83fb39               CMP EBX,0x39
10007d4c  8bf0                 MOV ESI,EAX
10007d4e  8bfa                 MOV EDI,EDX
10007d50  7e04                 JLE 0x10007d56
10007d52  035c2438             ADD EBX,dword ptr [ESP + 0x38]
10007d56  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007d5a  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10007d5e  8818                 MOV byte ptr [EAX],BL
10007d60  48                   DEC EAX
10007d61  89442414             MOV dword ptr [ESP + 0x14],EAX
10007d65  ebab                 JMP 0x10007d12
10007d67  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007d6b  8dac245b020000       LEA EBP,[ESP + 0x25b]
10007d72  2be8                 SUB EBP,EAX
10007d74  40                   INC EAX
10007d75  f6c502               TEST CH,0x2
10007d78  89442414             MOV dword ptr [ESP + 0x14],EAX
10007d7c  7412                 JZ 0x10007d90
10007d7e  803830               CMP byte ptr [EAX],0x30
10007d81  7504                 JNZ 0x10007d87
10007d83  85ed                 TEST EBP,EBP
10007d85  7509                 JNZ 0x10007d90
10007d87  48                   DEC EAX
10007d88  45                   INC EBP
10007d89  89442414             MOV dword ptr [ESP + 0x14],EAX
10007d8d  c60030               MOV byte ptr [EAX],0x30
switchD_10007901::caseD_44:
10007d90  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10007d94  85c0                 TEST EAX,EAX
10007d96  0f850e010000         JNZ 0x10007eaa
10007d9c  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10007da0  f6c340               TEST BL,0x40
10007da3  742a                 JZ 0x10007dcf
10007da5  f6c701               TEST BH,0x1
10007da8  7407                 JZ 0x10007db1
10007daa  c64424222d           MOV byte ptr [ESP + 0x22],0x2d
10007daf  eb16                 JMP 0x10007dc7
10007db1  f6c301               TEST BL,0x1
10007db4  7407                 JZ 0x10007dbd
10007db6  c64424222b           MOV byte ptr [ESP + 0x22],0x2b
10007dbb  eb0a                 JMP 0x10007dc7
10007dbd  f6c302               TEST BL,0x2
10007dc0  740d                 JZ 0x10007dcf
10007dc2  c644242220           MOV byte ptr [ESP + 0x22],0x20
10007dc7  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
10007dcf  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
10007dd3  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10007dd7  2bfd                 SUB EDI,EBP
10007dd9  2bf9                 SUB EDI,ECX
10007ddb  f6c30c               TEST BL,0xc
10007dde  751a                 JNZ 0x10007dfa
10007de0  8bb42460020000       MOV ESI,dword ptr [ESP + 0x260]
10007de7  8d44241c             LEA EAX,[ESP + 0x1c]
10007deb  50                   PUSH EAX
10007dec  56                   PUSH ESI
10007ded  57                   PUSH EDI
10007dee  6a20                 PUSH 0x20
10007df0  e85b020000           CALL 0x10008050
10007df5  83c410               ADD ESP,0x10
10007df8  eb07                 JMP 0x10007e01
10007dfa  8bb42460020000       MOV ESI,dword ptr [ESP + 0x260]
10007e01  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10007e05  8d4c241c             LEA ECX,[ESP + 0x1c]
10007e09  51                   PUSH ECX
10007e0a  56                   PUSH ESI
10007e0b  8d44242a             LEA EAX,[ESP + 0x2a]
10007e0f  52                   PUSH EDX
10007e10  50                   PUSH EAX
10007e11  e87a020000           CALL 0x10008090
10007e16  83c410               ADD ESP,0x10
10007e19  f6c308               TEST BL,0x8
10007e1c  7416                 JZ 0x10007e34
10007e1e  f6c304               TEST BL,0x4
10007e21  7511                 JNZ 0x10007e34
10007e23  8d4c241c             LEA ECX,[ESP + 0x1c]
10007e27  51                   PUSH ECX
10007e28  56                   PUSH ESI
10007e29  57                   PUSH EDI
10007e2a  6a30                 PUSH 0x30
10007e2c  e81f020000           CALL 0x10008050
10007e31  83c410               ADD ESP,0x10
10007e34  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10007e38  85c0                 TEST EAX,EAX
10007e3a  0f8496000000         JZ 0x10007ed6
10007e40  85ed                 TEST EBP,EBP
10007e42  0f8e8e000000         JLE 0x10007ed6
10007e48  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10007e4c  8d5dff               LEA EBX,[EBP + -0x1]
10007e4f  668b06               MOV AX,word ptr [ESI]
10007e52  8d542448             LEA EDX,[ESP + 0x48]
10007e56  50                   PUSH EAX
10007e57  52                   PUSH EDX
10007e58  83c602               ADD ESI,0x2
10007e5b  e8c0250000           CALL 0x1000a420
10007e60  83c408               ADD ESP,0x8
10007e63  85c0                 TEST EAX,EAX
10007e65  7e22                 JLE 0x10007e89
10007e67  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
10007e6e  8d4c241c             LEA ECX,[ESP + 0x1c]
10007e72  51                   PUSH ECX
10007e73  52                   PUSH EDX
10007e74  50                   PUSH EAX
10007e75  8d442454             LEA EAX,[ESP + 0x54]
10007e79  50                   PUSH EAX
10007e7a  e811020000           CALL 0x10008090
10007e7f  83c410               ADD ESP,0x10
10007e82  8bcb                 MOV ECX,EBX
10007e84  4b                   DEC EBX
10007e85  85c9                 TEST ECX,ECX
10007e87  75c6                 JNZ 0x10007e4f
10007e89  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10007e8d  f6c304               TEST BL,0x4
10007e90  7418                 JZ 0x10007eaa
10007e92  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
10007e99  8d4c241c             LEA ECX,[ESP + 0x1c]
10007e9d  51                   PUSH ECX
10007e9e  52                   PUSH EDX
10007e9f  57                   PUSH EDI
10007ea0  6a20                 PUSH 0x20
10007ea2  e8a9010000           CALL 0x10008050
10007ea7  83c410               ADD ESP,0x10
switchD_100076ed::default:
10007eaa  8bbc2464020000       MOV EDI,dword ptr [ESP + 0x264]
10007eb1  8a1f                 MOV BL,byte ptr [EDI]
10007eb3  47                   INC EDI
10007eb4  84db                 TEST BL,BL
10007eb6  885c2440             MOV byte ptr [ESP + 0x40],BL
10007eba  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
10007ec1  0f85def7ffff         JNZ 0x100076a5
10007ec7  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10007ecb  5f                   POP EDI
10007ecc  5e                   POP ESI
10007ecd  5d                   POP EBP
10007ece  5b                   POP EBX
10007ecf  81c44c020000         ADD ESP,0x24c
10007ed5  c3                   RET
10007ed6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007eda  8d54241c             LEA EDX,[ESP + 0x1c]
10007ede  52                   PUSH EDX
10007edf  56                   PUSH ESI
10007ee0  55                   PUSH EBP
10007ee1  50                   PUSH EAX
10007ee2  e8a9010000           CALL 0x10008090
10007ee7  83c410               ADD ESP,0x10
10007eea  eba1                 JMP 0x10007e8d
switchD_100076ed::switchdataD_10007eec:
10007eec  addr 10007870
10007ef0  addr 100076f4
10007ef4  addr 10007719
10007ef8  addr 10007782
10007efc  addr 100077cc
10007f00  addr 100077d5
10007f04  addr 1000781a
10007f08  addr 100078ea
switchD_10007730::switchdataD_10007f0c:
10007f0c  addr 10007755
10007f10  addr 10007764
10007f14  addr 10007746
10007f18  addr 10007737
10007f1c  addr 10007773
10007f20  addr 10007eaa
switchD_10007730::switchdataD_10007f24:
10007f24  db 0h
10007f25  db 5h
10007f26  db 5h
10007f27  db 1h
10007f28  db 5h
10007f29  db 5h
10007f2a  db 5h
10007f2b  db 5h
10007f2c  db 5h
10007f2d  db 5h
10007f2e  db 5h
10007f2f  db 2h
10007f30  db 5h
10007f31  db 3h
10007f32  db 5h
10007f33  db 5h
10007f34  db 4h
; undefined 3 bytes at 10007f35
switchD_10007831::switchdataD_10007f38:
10007f38  addr 10007847
10007f3c  addr 100078cb
10007f40  addr 10007838
10007f44  addr 100078da
10007f48  addr 10007eaa
switchD_10007831::switchdataD_10007f4c:
10007f4c  db 0h
10007f4d  db 4h
10007f4e  db 4h
10007f4f  db 4h
10007f50  db 4h
10007f51  db 4h
10007f52  db 4h
10007f53  db 4h
10007f54  db 4h
10007f55  db 4h
10007f56  db 4h
10007f57  db 4h
10007f58  db 4h
10007f59  db 4h
10007f5a  db 4h
10007f5b  db 4h
10007f5c  db 4h
10007f5d  db 4h
10007f5e  db 4h
10007f5f  db 4h
10007f60  db 4h
10007f61  db 4h
10007f62  db 4h
10007f63  db 4h
10007f64  db 4h
10007f65  db 4h
10007f66  db 4h
10007f67  db 4h
10007f68  db 4h
10007f69  db 4h
10007f6a  db 4h
10007f6b  db 1h
10007f6c  db 4h
10007f6d  db 4h
10007f6e  db 4h
10007f6f  db 2h
10007f70  db 4h
10007f71  db 4h
10007f72  db 4h
10007f73  db 4h
10007f74  db 4h
10007f75  db 4h
10007f76  db 4h
10007f77  db 4h
10007f78  db 4h
10007f79  db 4h
10007f7a  db 3h
; undefined 1 bytes at 10007f7b
switchD_10007901::switchdataD_10007f7c:
10007f7c  addr 10007908
10007f80  addr 10007ad7
10007f84  addr 10007ad7
10007f88  addr 100079ec
10007f8c  addr 10007be0
10007f90  addr 10007983
10007f94  addr 1000791a
10007f98  addr 10007bba
10007f9c  addr 10007ae2
10007fa0  addr 10007bba
10007fa4  addr 10007a96
10007fa8  addr 10007c1c
10007fac  addr 10007bd8
10007fb0  addr 100079fe
10007fb4  addr 10007bce
10007fb8  addr 10007bea
10007fbc  addr 10007d90
switchD_10007901::switchdataD_10007fc0:
10007fc0  db 0h
10007fc1  db 10h
10007fc2  db 1h
10007fc3  db 10h
10007fc4  db 2h
10007fc5  db 10h
10007fc6  db 10h
10007fc7  db 10h
10007fc8  db 10h
10007fc9  db 10h
10007fca  db 10h
10007fcb  db 10h
10007fcc  db 10h
10007fcd  db 10h
10007fce  db 10h
10007fcf  db 10h
10007fd0  db 3h
10007fd1  db 10h
10007fd2  db 10h
10007fd3  db 10h
10007fd4  db 10h
10007fd5  db 4h
10007fd6  db 10h
10007fd7  db 5h
10007fd8  db 10h
10007fd9  db 10h
10007fda  db 10h
10007fdb  db 10h
10007fdc  db 10h
10007fdd  db 10h
10007fde  db 10h
10007fdf  db 10h
10007fe0  db 6h
10007fe1  db 7h
10007fe2  db 8h
10007fe3  db 8h
10007fe4  db 8h
10007fe5  db 10h
10007fe6  db 9h
10007fe7  db 10h
10007fe8  db 10h
10007fe9  db 10h
10007fea  db 10h
10007feb  db Ah
10007fec  db Bh
10007fed  db Ch
10007fee  db 10h
10007fef  db 10h
10007ff0  db Dh
10007ff1  db 10h
10007ff2  db Eh
10007ff3  db 10h
10007ff4  db 10h
10007ff5  db Fh
; undefined 10 bytes at 10007ff6

; ==== FUNCTION FUN_10008000 entry=10008000 sig=undefined __cdecl FUN_10008000(uint param_1, int * param_2, int * param_3)
10008000  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10008004  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10008007  48                   DEC EAX
10008008  894104               MOV dword ptr [ECX + 0x4],EAX
1000800b  7814                 JS 0x10008021
1000800d  8b11                 MOV EDX,dword ptr [ECX]
1000800f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008013  8802                 MOV byte ptr [EDX],AL
10008015  8b11                 MOV EDX,dword ptr [ECX]
10008017  25ff000000           AND EAX,0xff
1000801c  42                   INC EDX
1000801d  8911                 MOV dword ptr [ECX],EDX
1000801f  eb0e                 JMP 0x1000802f
10008021  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008025  51                   PUSH ECX
10008026  50                   PUSH EAX
10008027  e814f5ffff           CALL 0x10007540
1000802c  83c408               ADD ESP,0x8
1000802f  83f8ff               CMP EAX,-0x1
10008032  7507                 JNZ 0x1000803b
10008034  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10008038  8901                 MOV dword ptr [ECX],EAX
1000803a  c3                   RET
1000803b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000803f  ff00                 INC dword ptr [EAX]
10008041  c3                   RET
; undefined 14 bytes at 10008042

; ==== FUNCTION FUN_10008050 entry=10008050 sig=undefined __cdecl FUN_10008050(uint param_1, int param_2, int * param_3, int * param_4)
10008050  53                   PUSH EBX
10008051  55                   PUSH EBP
10008052  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
10008056  56                   PUSH ESI
10008057  8bc5                 MOV EAX,EBP
10008059  4d                   DEC EBP
1000805a  85c0                 TEST EAX,EAX
1000805c  57                   PUSH EDI
1000805d  7e25                 JLE 0x10008084
1000805f  8b742420             MOV ESI,dword ptr [ESP + 0x20]
10008063  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10008067  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000806b  56                   PUSH ESI
1000806c  57                   PUSH EDI
1000806d  53                   PUSH EBX
1000806e  e88dffffff           CALL 0x10008000
10008073  8b06                 MOV EAX,dword ptr [ESI]
10008075  83c40c               ADD ESP,0xc
10008078  83f8ff               CMP EAX,-0x1
1000807b  7407                 JZ 0x10008084
1000807d  8bcd                 MOV ECX,EBP
1000807f  4d                   DEC EBP
10008080  85c9                 TEST ECX,ECX
10008082  7fe7                 JG 0x1000806b
10008084  5f                   POP EDI
10008085  5e                   POP ESI
10008086  5d                   POP EBP
10008087  5b                   POP EBX
10008088  c3                   RET
; undefined 7 bytes at 10008089

; ==== FUNCTION FUN_10008090 entry=10008090 sig=undefined __cdecl FUN_10008090(char * param_1, int param_2, int * param_3, int * param_4)
10008090  53                   PUSH EBX
10008091  55                   PUSH EBP
10008092  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
10008096  56                   PUSH ESI
10008097  8bc5                 MOV EAX,EBP
10008099  4d                   DEC EBP
1000809a  85c0                 TEST EAX,EAX
1000809c  57                   PUSH EDI
1000809d  7e29                 JLE 0x100080c8
1000809f  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
100080a3  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100080a7  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100080ab  0fbe06               MOVSX EAX,byte ptr [ESI]
100080ae  57                   PUSH EDI
100080af  53                   PUSH EBX
100080b0  50                   PUSH EAX
100080b1  46                   INC ESI
100080b2  e849ffffff           CALL 0x10008000
100080b7  8b07                 MOV EAX,dword ptr [EDI]
100080b9  83c40c               ADD ESP,0xc
100080bc  83f8ff               CMP EAX,-0x1
100080bf  7407                 JZ 0x100080c8
100080c1  8bcd                 MOV ECX,EBP
100080c3  4d                   DEC EBP
100080c4  85c9                 TEST ECX,ECX
100080c6  7fe3                 JG 0x100080ab
100080c8  5f                   POP EDI
100080c9  5e                   POP ESI
100080ca  5d                   POP EBP
100080cb  5b                   POP EBX
100080cc  c3                   RET
; undefined 3 bytes at 100080cd

; ==== FUNCTION FUN_100080d0 entry=100080d0 sig=undefined4 __cdecl FUN_100080d0(int * param_1)
100080d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100080d4  8b08                 MOV ECX,dword ptr [EAX]
100080d6  83c104               ADD ECX,0x4
100080d9  8908                 MOV dword ptr [EAX],ECX
100080db  8bc1                 MOV EAX,ECX
100080dd  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
100080e0  c3                   RET
; undefined 15 bytes at 100080e1

; ==== FUNCTION FUN_100080f0 entry=100080f0 sig=undefined8 __cdecl FUN_100080f0(int * param_1)
100080f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100080f4  8b08                 MOV ECX,dword ptr [EAX]
100080f6  83c108               ADD ECX,0x8
100080f9  8908                 MOV dword ptr [EAX],ECX
100080fb  8b41f8               MOV EAX,dword ptr [ECX + -0x8]
100080fe  8b51fc               MOV EDX,dword ptr [ECX + -0x4]
10008101  c3                   RET
; undefined 14 bytes at 10008102

; ==== FUNCTION FUN_10008110 entry=10008110 sig=undefined4 __cdecl FUN_10008110(undefined4 * param_1)
10008110  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008114  8b08                 MOV ECX,dword ptr [EAX]
10008116  83c104               ADD ECX,0x4
10008119  8908                 MOV dword ptr [EAX],ECX
1000811b  8bc1                 MOV EAX,ECX
1000811d  668b40fc             MOV AX,word ptr [EAX + -0x4]
10008121  c3                   RET
; undefined 14 bytes at 10008122

; ==== FUNCTION FUN_10008130 entry=10008130 sig=undefined __stdcall FUN_10008130(void)
10008130  a1c0290110           MOV EAX,[0x100129c0]
10008135  85c0                 TEST EAX,EAX
10008137  7402                 JZ 0x1000813b
10008139  ffd0                 CALL EAX
1000813b  6810100110           PUSH 0x10011010
10008140  6808100110           PUSH 0x10011008
10008145  e826010000           CALL 0x10008270
1000814a  83c408               ADD ESP,0x8
1000814d  6804100110           PUSH 0x10011004
10008152  6800100110           PUSH 0x10011000
10008157  e814010000           CALL 0x10008270
1000815c  83c408               ADD ESP,0x8
1000815f  c3                   RET

; ==== FUNCTION __exit entry=10008160 sig=noreturn void __cdecl __exit(int _Code)
10008160  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008164  6a00                 PUSH 0x0
10008166  6a01                 PUSH 0x1
10008168  50                   PUSH EAX
10008169  e822000000           CALL 0x10008190
1000816e  83c40c               ADD ESP,0xc
10008171  c3                   RET
; undefined 14 bytes at 10008172

; ==== FUNCTION FUN_10008180 entry=10008180 sig=undefined __stdcall FUN_10008180(void)
10008180  6a01                 PUSH 0x1
10008182  6a00                 PUSH 0x0
10008184  6a00                 PUSH 0x0
10008186  e805000000           CALL 0x10008190
1000818b  83c40c               ADD ESP,0xc
1000818e  c3                   RET
; undefined 1 bytes at 1000818f

; ==== FUNCTION FUN_10008190 entry=10008190 sig=undefined __cdecl FUN_10008190(UINT param_1, int param_2, int param_3)
10008190  53                   PUSH EBX
10008191  55                   PUSH EBP
10008192  56                   PUSH ESI
10008193  e8b8000000           CALL 0x10008250
10008198  a194840e10           MOV EAX,[0x100e8494]
1000819d  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
100081a1  83f801               CMP EAX,0x1
100081a4  750e                 JNZ 0x100081b4
100081a6  55                   PUSH EBP
100081a7  ff1534f00010         CALL dword ptr [0x1000f034]
100081ad  50                   PUSH EAX
100081ae  ff1530f00010         CALL dword ptr [0x1000f030]
100081b4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100081b8  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
100081bc  85c0                 TEST EAX,EAX
100081be  c70590840e1001000000 MOV dword ptr [0x100e8490],0x1
100081c8  881d8c840e10         MOV byte ptr [0x100e848c],BL
100081ce  753e                 JNZ 0x1000820e
100081d0  8b0d289b0e10         MOV ECX,dword ptr [0x100e9b28]
100081d6  85c9                 TEST ECX,ECX
100081d8  7422                 JZ 0x100081fc
100081da  8b35249b0e10         MOV ESI,dword ptr [0x100e9b24]
100081e0  83ee04               SUB ESI,0x4
100081e3  3bf1                 CMP ESI,ECX
100081e5  7215                 JC 0x100081fc
100081e7  8b06                 MOV EAX,dword ptr [ESI]
100081e9  85c0                 TEST EAX,EAX
100081eb  7408                 JZ 0x100081f5
100081ed  ffd0                 CALL EAX
100081ef  8b0d289b0e10         MOV ECX,dword ptr [0x100e9b28]
100081f5  83ee04               SUB ESI,0x4
100081f8  3bf1                 CMP ESI,ECX
100081fa  73eb                 JNC 0x100081e7
100081fc  681c100110           PUSH 0x1001101c
10008201  6814100110           PUSH 0x10011014
10008206  e865000000           CALL 0x10008270
1000820b  83c408               ADD ESP,0x8
1000820e  6824100110           PUSH 0x10011024
10008213  6820100110           PUSH 0x10011020
10008218  e853000000           CALL 0x10008270
1000821d  83c408               ADD ESP,0x8
10008220  85db                 TEST EBX,EBX
10008222  7409                 JZ 0x1000822d
10008224  e837000000           CALL 0x10008260
10008229  5e                   POP ESI
1000822a  5d                   POP EBP
1000822b  5b                   POP EBX
1000822c  c3                   RET
1000822d  55                   PUSH EBP
1000822e  c70594840e1001000000 MOV dword ptr [0x100e8494],0x1
10008238  ff152cf00010         CALL dword ptr [0x1000f02c]
1000823e  5e                   POP ESI
1000823f  5d                   POP EBP
10008240  5b                   POP EBX
10008241  c3                   RET
; undefined 14 bytes at 10008242

; ==== FUNCTION FUN_10008250 entry=10008250 sig=undefined __stdcall FUN_10008250(void)
10008250  6a0d                 PUSH 0xd
10008252  e859240000           CALL 0x1000a6b0
10008257  83c404               ADD ESP,0x4
1000825a  c3                   RET
; undefined 5 bytes at 1000825b

; ==== FUNCTION FUN_10008260 entry=10008260 sig=undefined __stdcall FUN_10008260(void)
10008260  6a0d                 PUSH 0xd
10008262  e8c9240000           CALL 0x1000a730
10008267  83c404               ADD ESP,0x4
1000826a  c3                   RET
; undefined 5 bytes at 1000826b

; ==== FUNCTION FUN_10008270 entry=10008270 sig=undefined __cdecl FUN_10008270(undefined4 * param_1, undefined4 * param_2)
10008270  56                   PUSH ESI
10008271  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10008275  57                   PUSH EDI
10008276  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000827a  3bf7                 CMP ESI,EDI
1000827c  730f                 JNC 0x1000828d
1000827e  8b06                 MOV EAX,dword ptr [ESI]
10008280  85c0                 TEST EAX,EAX
10008282  7402                 JZ 0x10008286
10008284  ffd0                 CALL EAX
10008286  83c604               ADD ESI,0x4
10008289  3bf7                 CMP ESI,EDI
1000828b  72f1                 JC 0x1000827e
1000828d  5f                   POP EDI
1000828e  5e                   POP ESI
1000828f  c3                   RET

; ==== FUNCTION FUN_10008290 entry=10008290 sig=undefined4 __stdcall FUN_10008290(void)
10008290  56                   PUSH ESI
10008291  e86a230000           CALL 0x1000a600
10008296  ff1540f00010         CALL dword ptr [0x1000f040]
1000829c  83f8ff               CMP EAX,-0x1
1000829f  a3182b0110           MOV [0x10012b18],EAX
100082a4  7442                 JZ 0x100082e8
100082a6  6a74                 PUSH 0x74
100082a8  6a01                 PUSH 0x1
100082aa  e881250000           CALL 0x1000a830
100082af  8bf0                 MOV ESI,EAX
100082b1  83c408               ADD ESP,0x8
100082b4  85f6                 TEST ESI,ESI
100082b6  7430                 JZ 0x100082e8
100082b8  a1182b0110           MOV EAX,[0x10012b18]
100082bd  56                   PUSH ESI
100082be  50                   PUSH EAX
100082bf  ff153cf00010         CALL dword ptr [0x1000f03c]
100082c5  85c0                 TEST EAX,EAX
100082c7  741f                 JZ 0x100082e8
100082c9  56                   PUSH ESI
100082ca  e851000000           CALL 0x10008320
100082cf  83c404               ADD ESP,0x4
100082d2  ff1538f00010         CALL dword ptr [0x1000f038]
100082d8  8906                 MOV dword ptr [ESI],EAX
100082da  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
100082e1  b801000000           MOV EAX,0x1
100082e6  5e                   POP ESI
100082e7  c3                   RET
100082e8  33c0                 XOR EAX,EAX
100082ea  5e                   POP ESI
100082eb  c3                   RET
; undefined 4 bytes at 100082ec

; ==== FUNCTION FUN_100082f0 entry=100082f0 sig=undefined __stdcall FUN_100082f0(void)
100082f0  e83b230000           CALL 0x1000a630
100082f5  a1182b0110           MOV EAX,[0x10012b18]
100082fa  83f8ff               CMP EAX,-0x1
100082fd  7411                 JZ 0x10008310
100082ff  50                   PUSH EAX
10008300  ff1544f00010         CALL dword ptr [0x1000f044]
10008306  c705182b0110ffffffff MOV dword ptr [0x10012b18],0xffffffff
10008310  c3                   RET
; undefined 15 bytes at 10008311

; ==== FUNCTION FUN_10008320 entry=10008320 sig=undefined __cdecl FUN_10008320(int param_1)
10008320  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008324  c74050d0330110       MOV dword ptr [EAX + 0x50],0x100133d0
1000832b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10008332  c3                   RET
; undefined 13 bytes at 10008333

; ==== FUNCTION FUN_10008340 entry=10008340 sig=DWORD * __stdcall FUN_10008340(void)
10008340  56                   PUSH ESI
10008341  57                   PUSH EDI
10008342  ff1550f00010         CALL dword ptr [0x1000f050]
10008348  8bf8                 MOV EDI,EAX
1000834a  a1182b0110           MOV EAX,[0x10012b18]
1000834f  50                   PUSH EAX
10008350  ff154cf00010         CALL dword ptr [0x1000f04c]
10008356  8bf0                 MOV ESI,EAX
10008358  85f6                 TEST ESI,ESI
1000835a  7552                 JNZ 0x100083ae
1000835c  6a74                 PUSH 0x74
1000835e  6a01                 PUSH 0x1
10008360  e8cb240000           CALL 0x1000a830
10008365  8bf0                 MOV ESI,EAX
10008367  83c408               ADD ESP,0x8
1000836a  85f6                 TEST ESI,ESI
1000836c  7436                 JZ 0x100083a4
1000836e  8b0d182b0110         MOV ECX,dword ptr [0x10012b18]
10008374  56                   PUSH ESI
10008375  51                   PUSH ECX
10008376  ff153cf00010         CALL dword ptr [0x1000f03c]
1000837c  85c0                 TEST EAX,EAX
1000837e  7424                 JZ 0x100083a4
10008380  56                   PUSH ESI
10008381  e89affffff           CALL 0x10008320
10008386  83c404               ADD ESP,0x4
10008389  ff1538f00010         CALL dword ptr [0x1000f038]
1000838f  57                   PUSH EDI
10008390  8906                 MOV dword ptr [ESI],EAX
10008392  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
10008399  ff1548f00010         CALL dword ptr [0x1000f048]
1000839f  8bc6                 MOV EAX,ESI
100083a1  5f                   POP EDI
100083a2  5e                   POP ESI
100083a3  c3                   RET
100083a4  6a10                 PUSH 0x10
100083a6  e8f5dfffff           CALL 0x100063a0
100083ab  83c404               ADD ESP,0x4
100083ae  57                   PUSH EDI
100083af  ff1548f00010         CALL dword ptr [0x1000f048]
100083b5  8bc6                 MOV EAX,ESI
100083b7  5f                   POP EDI
100083b8  5e                   POP ESI
100083b9  c3                   RET
; undefined 6 bytes at 100083ba

; ==== FUNCTION FUN_100083c0 entry=100083c0 sig=undefined __cdecl FUN_100083c0(undefined * param_1)
100083c0  a1182b0110           MOV EAX,[0x10012b18]
100083c5  83f8ff               CMP EAX,-0x1
100083c8  0f84a1000000         JZ 0x1000846f
100083ce  56                   PUSH ESI
100083cf  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100083d3  85f6                 TEST ESI,ESI
100083d5  750d                 JNZ 0x100083e4
100083d7  50                   PUSH EAX
100083d8  ff154cf00010         CALL dword ptr [0x1000f04c]
100083de  8bf0                 MOV ESI,EAX
100083e0  85f6                 TEST ESI,ESI
100083e2  747c                 JZ 0x10008460
100083e4  8b4624               MOV EAX,dword ptr [ESI + 0x24]
100083e7  85c0                 TEST EAX,EAX
100083e9  7409                 JZ 0x100083f4
100083eb  50                   PUSH EAX
100083ec  e8ef240000           CALL 0x1000a8e0
100083f1  83c404               ADD ESP,0x4
100083f4  8b4628               MOV EAX,dword ptr [ESI + 0x28]
100083f7  85c0                 TEST EAX,EAX
100083f9  7409                 JZ 0x10008404
100083fb  50                   PUSH EAX
100083fc  e8df240000           CALL 0x1000a8e0
10008401  83c404               ADD ESP,0x4
10008404  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10008407  85c0                 TEST EAX,EAX
10008409  7409                 JZ 0x10008414
1000840b  50                   PUSH EAX
1000840c  e8cf240000           CALL 0x1000a8e0
10008411  83c404               ADD ESP,0x4
10008414  8b4638               MOV EAX,dword ptr [ESI + 0x38]
10008417  85c0                 TEST EAX,EAX
10008419  7409                 JZ 0x10008424
1000841b  50                   PUSH EAX
1000841c  e8bf240000           CALL 0x1000a8e0
10008421  83c404               ADD ESP,0x4
10008424  8b4640               MOV EAX,dword ptr [ESI + 0x40]
10008427  85c0                 TEST EAX,EAX
10008429  7409                 JZ 0x10008434
1000842b  50                   PUSH EAX
1000842c  e8af240000           CALL 0x1000a8e0
10008431  83c404               ADD ESP,0x4
10008434  8b4644               MOV EAX,dword ptr [ESI + 0x44]
10008437  85c0                 TEST EAX,EAX
10008439  7409                 JZ 0x10008444
1000843b  50                   PUSH EAX
1000843c  e89f240000           CALL 0x1000a8e0
10008441  83c404               ADD ESP,0x4
10008444  8b4650               MOV EAX,dword ptr [ESI + 0x50]
10008447  3dd0330110           CMP EAX,0x100133d0
1000844c  7409                 JZ 0x10008457
1000844e  50                   PUSH EAX
1000844f  e88c240000           CALL 0x1000a8e0
10008454  83c404               ADD ESP,0x4
10008457  56                   PUSH ESI
10008458  e883240000           CALL 0x1000a8e0
1000845d  83c404               ADD ESP,0x4
10008460  a1182b0110           MOV EAX,[0x10012b18]
10008465  6a00                 PUSH 0x0
10008467  50                   PUSH EAX
10008468  ff153cf00010         CALL dword ptr [0x1000f03c]
1000846e  5e                   POP ESI
1000846f  c3                   RET

; ==== FUNCTION FUN_10008470 entry=10008470 sig=undefined __stdcall FUN_10008470(void)
10008470  83ec48               SUB ESP,0x48
10008473  53                   PUSH EBX
10008474  55                   PUSH EBP
10008475  56                   PUSH ESI
10008476  57                   PUSH EDI
10008477  6880040000           PUSH 0x480
1000847c  e8cf240000           CALL 0x1000a950
10008481  8bf0                 MOV ESI,EAX
10008483  33ff                 XOR EDI,EDI
10008485  83c404               ADD ESP,0x4
10008488  3bf7                 CMP ESI,EDI
1000848a  750a                 JNZ 0x10008496
1000848c  6a1b                 PUSH 0x1b
1000848e  e80ddfffff           CALL 0x100063a0
10008493  83c404               ADD ESP,0x4
10008496  8d8680040000         LEA EAX,[ESI + 0x480]
1000849c  8935209a0e10         MOV dword ptr [0x100e9a20],ESI
100084a2  3bf0                 CMP ESI,EAX
100084a4  c705209b0e1020000000 MOV dword ptr [0x100e9b20],0x20
100084ae  b30a                 MOV BL,0xa
100084b0  7323                 JNC 0x100084d5
100084b2  c6460400             MOV byte ptr [ESI + 0x4],0x0
100084b6  c706ffffffff         MOV dword ptr [ESI],0xffffffff
100084bc  885e05               MOV byte ptr [ESI + 0x5],BL
100084bf  897e08               MOV dword ptr [ESI + 0x8],EDI
100084c2  8b0d209a0e10         MOV ECX,dword ptr [0x100e9a20]
100084c8  83c624               ADD ESI,0x24
100084cb  81c180040000         ADD ECX,0x480
100084d1  3bf1                 CMP ESI,ECX
100084d3  72dd                 JC 0x100084b2
100084d5  8d542414             LEA EDX,[ESP + 0x14]
100084d9  52                   PUSH EDX
100084da  ff1560f00010         CALL dword ptr [0x1000f060]
100084e0  66397c2446           CMP word ptr [ESP + 0x46],DI
100084e5  0f84fd000000         JZ 0x100085e8
100084eb  8b442448             MOV EAX,dword ptr [ESP + 0x48]
100084ef  3bc7                 CMP EAX,EDI
100084f1  0f84f1000000         JZ 0x100085e8
100084f7  8b08                 MOV ECX,dword ptr [EAX]
100084f9  8d7804               LEA EDI,[EAX + 0x4]
100084fc  81f900080000         CMP ECX,0x800
10008502  894c2410             MOV dword ptr [ESP + 0x10],ECX
10008506  8d2c0f               LEA EBP,[EDI + ECX*0x1]
10008509  7c08                 JL 0x10008513
1000850b  c744241000080000     MOV dword ptr [ESP + 0x10],0x800
10008513  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008517  8b0d209b0e10         MOV ECX,dword ptr [0x100e9b20]
1000851d  3bc8                 CMP ECX,EAX
1000851f  7d70                 JGE 0x10008591
10008521  be249a0e10           MOV ESI,0x100e9a24
10008526  6880040000           PUSH 0x480
1000852b  e820240000           CALL 0x1000a950
10008530  33c9                 XOR ECX,ECX
10008532  83c404               ADD ESP,0x4
10008535  3bc1                 CMP EAX,ECX
10008537  744c                 JZ 0x10008585
10008539  8b15209b0e10         MOV EDX,dword ptr [0x100e9b20]
1000853f  8906                 MOV dword ptr [ESI],EAX
10008541  83c220               ADD EDX,0x20
10008544  8915209b0e10         MOV dword ptr [0x100e9b20],EDX
1000854a  8d9080040000         LEA EDX,[EAX + 0x480]
10008550  3bc2                 CMP EAX,EDX
10008552  731f                 JNC 0x10008573
10008554  c6400400             MOV byte ptr [EAX + 0x4],0x0
10008558  c700ffffffff         MOV dword ptr [EAX],0xffffffff
1000855e  885805               MOV byte ptr [EAX + 0x5],BL
10008561  894808               MOV dword ptr [EAX + 0x8],ECX
10008564  8b16                 MOV EDX,dword ptr [ESI]
10008566  83c024               ADD EAX,0x24
10008569  81c280040000         ADD EDX,0x480
1000856f  3bc2                 CMP EAX,EDX
10008571  72e1                 JC 0x10008554
10008573  a1209b0e10           MOV EAX,[0x100e9b20]
10008578  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000857c  83c604               ADD ESI,0x4
1000857f  3bc2                 CMP EAX,EDX
10008581  7ca3                 JL 0x10008526
10008583  eb0e                 JMP 0x10008593
10008585  8b15209b0e10         MOV EDX,dword ptr [0x100e9b20]
1000858b  89542410             MOV dword ptr [ESP + 0x10],EDX
1000858f  eb02                 JMP 0x10008593
10008591  33c9                 XOR ECX,ECX
10008593  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008597  33f6                 XOR ESI,ESI
10008599  3bc1                 CMP EAX,ECX
1000859b  7e4b                 JLE 0x100085e8
1000859d  8b4d00               MOV ECX,dword ptr [EBP]
100085a0  83f9ff               CMP ECX,-0x1
100085a3  7436                 JZ 0x100085db
100085a5  8a07                 MOV AL,byte ptr [EDI]
100085a7  a801                 TEST AL,0x1
100085a9  7430                 JZ 0x100085db
100085ab  a808                 TEST AL,0x8
100085ad  750b                 JNZ 0x100085ba
100085af  51                   PUSH ECX
100085b0  ff155cf00010         CALL dword ptr [0x1000f05c]
100085b6  85c0                 TEST EAX,EAX
100085b8  7421                 JZ 0x100085db
100085ba  8bce                 MOV ECX,ESI
100085bc  8bc6                 MOV EAX,ESI
100085be  c1f905               SAR ECX,0x5
100085c1  83e01f               AND EAX,0x1f
100085c4  8d14c0               LEA EDX,[EAX + EAX*0x8]
100085c7  8b048d209a0e10       MOV EAX,dword ptr [ECX*0x4 + 0x100e9a20]
100085ce  8b4d00               MOV ECX,dword ptr [EBP]
100085d1  8d0490               LEA EAX,[EAX + EDX*0x4]
100085d4  8908                 MOV dword ptr [EAX],ECX
100085d6  8a17                 MOV DL,byte ptr [EDI]
100085d8  885004               MOV byte ptr [EAX + 0x4],DL
100085db  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100085df  46                   INC ESI
100085e0  47                   INC EDI
100085e1  83c504               ADD EBP,0x4
100085e4  3bf0                 CMP ESI,EAX
100085e6  7cb5                 JL 0x1000859d
100085e8  8b1d58f00010         MOV EBX,dword ptr [0x1000f058]
100085ee  33ed                 XOR EBP,EBP
100085f0  8b0d209a0e10         MOV ECX,dword ptr [0x100e9a20]
100085f6  8d44ed00             LEA EAX,[EBP + EBP*0x8]
100085fa  8d3481               LEA ESI,[ECX + EAX*0x4]
100085fd  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
10008600  83f8ff               CMP EAX,-0x1
10008603  7554                 JNZ 0x10008659
10008605  85ed                 TEST EBP,EBP
10008607  c6460481             MOV byte ptr [ESI + 0x4],0x81
1000860b  7507                 JNZ 0x10008614
1000860d  b8f6ffffff           MOV EAX,0xfffffff6
10008612  eb0a                 JMP 0x1000861e
10008614  8bc5                 MOV EAX,EBP
10008616  48                   DEC EAX
10008617  f7d8                 NEG EAX
10008619  1bc0                 SBB EAX,EAX
1000861b  83c0f5               ADD EAX,-0xb
1000861e  50                   PUSH EAX
1000861f  ffd3                 CALL EBX
10008621  8bf8                 MOV EDI,EAX
10008623  83ffff               CMP EDI,-0x1
10008626  742a                 JZ 0x10008652
10008628  57                   PUSH EDI
10008629  ff155cf00010         CALL dword ptr [0x1000f05c]
1000862f  85c0                 TEST EAX,EAX
10008631  741f                 JZ 0x10008652
10008633  25ff000000           AND EAX,0xff
10008638  893e                 MOV dword ptr [ESI],EDI
1000863a  83f802               CMP EAX,0x2
1000863d  7507                 JNZ 0x10008646
1000863f  8a4604               MOV AL,byte ptr [ESI + 0x4]
10008642  0c40                 OR AL,0x40
10008644  eb18                 JMP 0x1000865e
10008646  83f803               CMP EAX,0x3
10008649  7516                 JNZ 0x10008661
1000864b  8a4604               MOV AL,byte ptr [ESI + 0x4]
1000864e  0c08                 OR AL,0x8
10008650  eb0c                 JMP 0x1000865e
10008652  8a4604               MOV AL,byte ptr [ESI + 0x4]
10008655  0c40                 OR AL,0x40
10008657  eb05                 JMP 0x1000865e
10008659  8a4604               MOV AL,byte ptr [ESI + 0x4]
1000865c  0c80                 OR AL,0x80
1000865e  884604               MOV byte ptr [ESI + 0x4],AL
10008661  45                   INC EBP
10008662  83fd03               CMP EBP,0x3
10008665  7c89                 JL 0x100085f0
10008667  8b15209b0e10         MOV EDX,dword ptr [0x100e9b20]
1000866d  52                   PUSH EDX
1000866e  ff1554f00010         CALL dword ptr [0x1000f054]
10008674  5f                   POP EDI
10008675  5e                   POP ESI
10008676  5d                   POP EBP
10008677  5b                   POP EBX
10008678  83c448               ADD ESP,0x48
1000867b  c3                   RET
; undefined 4 bytes at 1000867c

; ==== FUNCTION FUN_10008680 entry=10008680 sig=undefined __stdcall FUN_10008680(void)
10008680  53                   PUSH EBX
10008681  55                   PUSH EBP
10008682  8b2d04f00010         MOV EBP,dword ptr [0x1000f004]
10008688  56                   PUSH ESI
10008689  57                   PUSH EDI
1000868a  bb209a0e10           MOV EBX,0x100e9a20
1000868f  8b33                 MOV ESI,dword ptr [EBX]
10008691  85f6                 TEST ESI,ESI
10008693  743a                 JZ 0x100086cf
10008695  8d8680040000         LEA EAX,[ESI + 0x480]
1000869b  3bf0                 CMP ESI,EAX
1000869d  731f                 JNC 0x100086be
1000869f  8d7e0c               LEA EDI,[ESI + 0xc]
100086a2  8b47fc               MOV EAX,dword ptr [EDI + -0x4]
100086a5  85c0                 TEST EAX,EAX
100086a7  7403                 JZ 0x100086ac
100086a9  57                   PUSH EDI
100086aa  ffd5                 CALL EBP
100086ac  8b0b                 MOV ECX,dword ptr [EBX]
100086ae  83c624               ADD ESI,0x24
100086b1  81c180040000         ADD ECX,0x480
100086b7  83c724               ADD EDI,0x24
100086ba  3bf1                 CMP ESI,ECX
100086bc  72e4                 JC 0x100086a2
100086be  8b13                 MOV EDX,dword ptr [EBX]
100086c0  52                   PUSH EDX
100086c1  e81a220000           CALL 0x1000a8e0
100086c6  83c404               ADD ESP,0x4
100086c9  c70300000000         MOV dword ptr [EBX],0x0
100086cf  83c304               ADD EBX,0x4
100086d2  81fb209b0e10         CMP EBX,0x100e9b20
100086d8  7cb5                 JL 0x1000868f
100086da  5f                   POP EDI
100086db  5e                   POP ESI
100086dc  5d                   POP EBP
100086dd  5b                   POP EBX
100086de  c3                   RET
; undefined 1 bytes at 100086df

; ==== FUNCTION FUN_100086e0 entry=100086e0 sig=undefined __stdcall FUN_100086e0(void)
100086e0  51                   PUSH ECX
100086e1  8b1544840e10         MOV EDX,dword ptr [0x100e8444]
100086e7  53                   PUSH EBX
100086e8  55                   PUSH EBP
100086e9  56                   PUSH ESI
100086ea  8a02                 MOV AL,byte ptr [EDX]
100086ec  33f6                 XOR ESI,ESI
100086ee  84c0                 TEST AL,AL
100086f0  57                   PUSH EDI
100086f1  741d                 JZ 0x10008710
100086f3  3c3d                 CMP AL,0x3d
100086f5  7401                 JZ 0x100086f8
100086f7  46                   INC ESI
100086f8  8bfa                 MOV EDI,EDX
100086fa  83c9ff               OR ECX,0xffffffff
100086fd  33c0                 XOR EAX,EAX
100086ff  f2ae                 SCASB.REPNE ES:EDI
10008701  f7d1                 NOT ECX
10008703  49                   DEC ECX
10008704  8a440a01             MOV AL,byte ptr [EDX + ECX*0x1 + 0x1]
10008708  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
1000870c  84c0                 TEST AL,AL
1000870e  75e3                 JNZ 0x100086f3
10008710  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
10008717  50                   PUSH EAX
10008718  e833220000           CALL 0x1000a950
1000871d  8bf0                 MOV ESI,EAX
1000871f  83c404               ADD ESP,0x4
10008722  85f6                 TEST ESI,ESI
10008724  89742410             MOV dword ptr [ESP + 0x10],ESI
10008728  893574840e10         MOV dword ptr [0x100e8474],ESI
1000872e  750a                 JNZ 0x1000873a
10008730  6a09                 PUSH 0x9
10008732  e869dcffff           CALL 0x100063a0
10008737  83c404               ADD ESP,0x4
1000873a  8b2d44840e10         MOV EBP,dword ptr [0x100e8444]
10008740  8a5500               MOV DL,byte ptr [EBP]
10008743  84d2                 TEST DL,DL
10008745  7463                 JZ 0x100087aa
10008747  8bfd                 MOV EDI,EBP
10008749  83c9ff               OR ECX,0xffffffff
1000874c  33c0                 XOR EAX,EAX
1000874e  f2ae                 SCASB.REPNE ES:EDI
10008750  f7d1                 NOT ECX
10008752  49                   DEC ECX
10008753  8bd9                 MOV EBX,ECX
10008755  43                   INC EBX
10008756  80fa3d               CMP DL,0x3d
10008759  7445                 JZ 0x100087a0
1000875b  53                   PUSH EBX
1000875c  e8ef210000           CALL 0x1000a950
10008761  83c404               ADD ESP,0x4
10008764  8906                 MOV dword ptr [ESI],EAX
10008766  85c0                 TEST EAX,EAX
10008768  750a                 JNZ 0x10008774
1000876a  6a09                 PUSH 0x9
1000876c  e82fdcffff           CALL 0x100063a0
10008771  83c404               ADD ESP,0x4
10008774  8bfd                 MOV EDI,EBP
10008776  83c9ff               OR ECX,0xffffffff
10008779  33c0                 XOR EAX,EAX
1000877b  f2ae                 SCASB.REPNE ES:EDI
1000877d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008781  f7d1                 NOT ECX
10008783  2bf9                 SUB EDI,ECX
10008785  8bd1                 MOV EDX,ECX
10008787  8bf7                 MOV ESI,EDI
10008789  8b38                 MOV EDI,dword ptr [EAX]
1000878b  c1e902               SHR ECX,0x2
1000878e  f3a5                 MOVSD.REP ES:EDI,ESI
10008790  8bca                 MOV ECX,EDX
10008792  83e103               AND ECX,0x3
10008795  83c004               ADD EAX,0x4
10008798  f3a4                 MOVSB.REP ES:EDI,ESI
1000879a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000879e  8bf0                 MOV ESI,EAX
100087a0  8a541d00             MOV DL,byte ptr [EBP + EBX*0x1]
100087a4  03eb                 ADD EBP,EBX
100087a6  84d2                 TEST DL,DL
100087a8  759d                 JNZ 0x10008747
100087aa  a144840e10           MOV EAX,[0x100e8444]
100087af  50                   PUSH EAX
100087b0  e82b210000           CALL 0x1000a8e0
100087b5  83c404               ADD ESP,0x4
100087b8  c70544840e1000000000 MOV dword ptr [0x100e8444],0x0
100087c2  c70600000000         MOV dword ptr [ESI],0x0
100087c8  5f                   POP EDI
100087c9  5e                   POP ESI
100087ca  5d                   POP EBP
100087cb  5b                   POP EBX
100087cc  59                   POP ECX
100087cd  c3                   RET
; undefined 2 bytes at 100087ce

; ==== FUNCTION FUN_100087d0 entry=100087d0 sig=undefined __stdcall FUN_100087d0(void)
100087d0  83ec08               SUB ESP,0x8
100087d3  56                   PUSH ESI
100087d4  57                   PUSH EDI
100087d5  6804010000           PUSH 0x104
100087da  6898840e10           PUSH 0x100e8498
100087df  6a00                 PUSH 0x0
100087e1  ff1514f00010         CALL dword ptr [0x1000f014]
100087e7  8b3d2c9b0e10         MOV EDI,dword ptr [0x100e9b2c]
100087ed  c70584840e1098840e10 MOV dword ptr [0x100e8484],0x100e8498
100087f7  803f00               CMP byte ptr [EDI],0x0
100087fa  7505                 JNZ 0x10008801
100087fc  bf98840e10           MOV EDI,0x100e8498
10008801  8d44240c             LEA EAX,[ESP + 0xc]
10008805  8d4c2408             LEA ECX,[ESP + 0x8]
10008809  50                   PUSH EAX
1000880a  51                   PUSH ECX
1000880b  6a00                 PUSH 0x0
1000880d  6a00                 PUSH 0x0
1000880f  57                   PUSH EDI
10008810  e85b000000           CALL 0x10008870
10008815  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10008819  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000881d  83c414               ADD ESP,0x14
10008820  8d0c82               LEA ECX,[EDX + EAX*0x4]
10008823  51                   PUSH ECX
10008824  e827210000           CALL 0x1000a950
10008829  8bf0                 MOV ESI,EAX
1000882b  83c404               ADD ESP,0x4
1000882e  85f6                 TEST ESI,ESI
10008830  750a                 JNZ 0x1000883c
10008832  6a08                 PUSH 0x8
10008834  e867dbffff           CALL 0x100063a0
10008839  83c404               ADD ESP,0x4
1000883c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10008840  8d54240c             LEA EDX,[ESP + 0xc]
10008844  52                   PUSH EDX
10008845  8d44240c             LEA EAX,[ESP + 0xc]
10008849  8d148e               LEA EDX,[ESI + ECX*0x4]
1000884c  50                   PUSH EAX
1000884d  52                   PUSH EDX
1000884e  56                   PUSH ESI
1000884f  57                   PUSH EDI
10008850  e81b000000           CALL 0x10008870
10008855  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10008859  83c414               ADD ESP,0x14
1000885c  48                   DEC EAX
1000885d  89356c840e10         MOV dword ptr [0x100e846c],ESI
10008863  5f                   POP EDI
10008864  a368840e10           MOV [0x100e8468],EAX
10008869  5e                   POP ESI
1000886a  83c408               ADD ESP,0x8
1000886d  c3                   RET
; undefined 2 bytes at 1000886e

; ==== FUNCTION FUN_10008870 entry=10008870 sig=undefined __cdecl FUN_10008870(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10008870  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008874  53                   PUSH EBX
10008875  55                   PUSH EBP
10008876  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
1000887a  56                   PUSH ESI
1000887b  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000887f  57                   PUSH EDI
10008880  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
10008884  85ed                 TEST EBP,EBP
10008886  c70700000000         MOV dword ptr [EDI],0x0
1000888c  c70001000000         MOV dword ptr [EAX],0x1
10008892  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10008896  bb04000000           MOV EBX,0x4
1000889b  7409                 JZ 0x100088a6
1000889d  897500               MOV dword ptr [EBP],ESI
100088a0  03eb                 ADD EBP,EBX
100088a2  896c2418             MOV dword ptr [ESP + 0x18],EBP
100088a6  803822               CMP byte ptr [EAX],0x22
100088a9  7556                 JNZ 0x10008901
100088ab  8a4801               MOV CL,byte ptr [EAX + 0x1]
100088ae  40                   INC EAX
100088af  80f922               CMP CL,0x22
100088b2  7438                 JZ 0x100088ec
100088b4  84c9                 TEST CL,CL
100088b6  7434                 JZ 0x100088ec
100088b8  81e1ff000000         AND ECX,0xff
100088be  8499a1850e10         TEST byte ptr [ECX + 0x100e85a1],BL
100088c4  740f                 JZ 0x100088d5
100088c6  8b17                 MOV EDX,dword ptr [EDI]
100088c8  42                   INC EDX
100088c9  85f6                 TEST ESI,ESI
100088cb  8917                 MOV dword ptr [EDI],EDX
100088cd  7406                 JZ 0x100088d5
100088cf  8a08                 MOV CL,byte ptr [EAX]
100088d1  880e                 MOV byte ptr [ESI],CL
100088d3  46                   INC ESI
100088d4  40                   INC EAX
100088d5  8b17                 MOV EDX,dword ptr [EDI]
100088d7  42                   INC EDX
100088d8  85f6                 TEST ESI,ESI
100088da  8917                 MOV dword ptr [EDI],EDX
100088dc  7405                 JZ 0x100088e3
100088de  8a10                 MOV DL,byte ptr [EAX]
100088e0  8816                 MOV byte ptr [ESI],DL
100088e2  46                   INC ESI
100088e3  8a4801               MOV CL,byte ptr [EAX + 0x1]
100088e6  40                   INC EAX
100088e7  80f922               CMP CL,0x22
100088ea  75c8                 JNZ 0x100088b4
100088ec  8b17                 MOV EDX,dword ptr [EDI]
100088ee  42                   INC EDX
100088ef  85f6                 TEST ESI,ESI
100088f1  8917                 MOV dword ptr [EDI],EDX
100088f3  7404                 JZ 0x100088f9
100088f5  c60600               MOV byte ptr [ESI],0x0
100088f8  46                   INC ESI
100088f9  803822               CMP byte ptr [EAX],0x22
100088fc  7556                 JNZ 0x10008954
100088fe  40                   INC EAX
100088ff  eb53                 JMP 0x10008954
10008901  8b17                 MOV EDX,dword ptr [EDI]
10008903  42                   INC EDX
10008904  85f6                 TEST ESI,ESI
10008906  8917                 MOV dword ptr [EDI],EDX
10008908  7405                 JZ 0x1000890f
1000890a  8a08                 MOV CL,byte ptr [EAX]
1000890c  880e                 MOV byte ptr [ESI],CL
1000890e  46                   INC ESI
1000890f  8a08                 MOV CL,byte ptr [EAX]
10008911  40                   INC EAX
10008912  884c2424             MOV byte ptr [ESP + 0x24],CL
10008916  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000891a  81e2ff000000         AND EDX,0xff
10008920  849aa1850e10         TEST byte ptr [EDX + 0x100e85a1],BL
10008926  740f                 JZ 0x10008937
10008928  8b17                 MOV EDX,dword ptr [EDI]
1000892a  42                   INC EDX
1000892b  85f6                 TEST ESI,ESI
1000892d  8917                 MOV dword ptr [EDI],EDX
1000892f  7405                 JZ 0x10008936
10008931  8a10                 MOV DL,byte ptr [EAX]
10008933  8816                 MOV byte ptr [ESI],DL
10008935  46                   INC ESI
10008936  40                   INC EAX
10008937  80f920               CMP CL,0x20
1000893a  7409                 JZ 0x10008945
1000893c  84c9                 TEST CL,CL
1000893e  7409                 JZ 0x10008949
10008940  80f909               CMP CL,0x9
10008943  75bc                 JNZ 0x10008901
10008945  84c9                 TEST CL,CL
10008947  7503                 JNZ 0x1000894c
10008949  48                   DEC EAX
1000894a  eb08                 JMP 0x10008954
1000894c  85f6                 TEST ESI,ESI
1000894e  7404                 JZ 0x10008954
10008950  c646ff00             MOV byte ptr [ESI + -0x1],0x0
10008954  33d2                 XOR EDX,EDX
10008956  89542424             MOV dword ptr [ESP + 0x24],EDX
1000895a  803800               CMP byte ptr [EAX],0x0
1000895d  0f8403010000         JZ 0x10008a66
10008963  8a08                 MOV CL,byte ptr [EAX]
10008965  80f920               CMP CL,0x20
10008968  7405                 JZ 0x1000896f
1000896a  80f909               CMP CL,0x9
1000896d  7503                 JNZ 0x10008972
1000896f  40                   INC EAX
10008970  ebf1                 JMP 0x10008963
10008972  803800               CMP byte ptr [EAX],0x0
10008975  0f84eb000000         JZ 0x10008a66
1000897b  85ed                 TEST EBP,EBP
1000897d  7409                 JZ 0x10008988
1000897f  897500               MOV dword ptr [EBP],ESI
10008982  03eb                 ADD EBP,EBX
10008984  896c2418             MOV dword ptr [ESP + 0x18],EBP
10008988  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000898c  ff01                 INC dword ptr [ECX]
1000898e  8a18                 MOV BL,byte ptr [EAX]
10008990  33c9                 XOR ECX,ECX
10008992  80fb5c               CMP BL,0x5c
10008995  bd01000000           MOV EBP,0x1
1000899a  750a                 JNZ 0x100089a6
1000899c  8a5801               MOV BL,byte ptr [EAX + 0x1]
1000899f  40                   INC EAX
100089a0  41                   INC ECX
100089a1  80fb5c               CMP BL,0x5c
100089a4  74f6                 JZ 0x1000899c
100089a6  803822               CMP byte ptr [EAX],0x22
100089a9  7525                 JNZ 0x100089d0
100089ab  f6c101               TEST CL,0x1
100089ae  751e                 JNZ 0x100089ce
100089b0  85d2                 TEST EDX,EDX
100089b2  7409                 JZ 0x100089bd
100089b4  80780122             CMP byte ptr [EAX + 0x1],0x22
100089b8  7503                 JNZ 0x100089bd
100089ba  40                   INC EAX
100089bb  eb02                 JMP 0x100089bf
100089bd  33ed                 XOR EBP,EBP
100089bf  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
100089c3  33d2                 XOR EDX,EDX
100089c5  85db                 TEST EBX,EBX
100089c7  0f94c2               SETZ DL
100089ca  89542424             MOV dword ptr [ESP + 0x24],EDX
100089ce  d1e9                 SHR ECX,0x1
100089d0  8bd9                 MOV EBX,ECX
100089d2  49                   DEC ECX
100089d3  85db                 TEST EBX,EBX
100089d5  7411                 JZ 0x100089e8
100089d7  41                   INC ECX
100089d8  85f6                 TEST ESI,ESI
100089da  7404                 JZ 0x100089e0
100089dc  c6065c               MOV byte ptr [ESI],0x5c
100089df  46                   INC ESI
100089e0  8b1f                 MOV EBX,dword ptr [EDI]
100089e2  43                   INC EBX
100089e3  49                   DEC ECX
100089e4  891f                 MOV dword ptr [EDI],EBX
100089e6  75f0                 JNZ 0x100089d8
100089e8  8a08                 MOV CL,byte ptr [EAX]
100089ea  84c9                 TEST CL,CL
100089ec  745d                 JZ 0x10008a4b
100089ee  85d2                 TEST EDX,EDX
100089f0  750a                 JNZ 0x100089fc
100089f2  80f920               CMP CL,0x20
100089f5  7454                 JZ 0x10008a4b
100089f7  80f909               CMP CL,0x9
100089fa  744f                 JZ 0x10008a4b
100089fc  85ed                 TEST EBP,EBP
100089fe  7445                 JZ 0x10008a45
10008a00  85f6                 TEST ESI,ESI
10008a02  742a                 JZ 0x10008a2e
10008a04  8bd9                 MOV EBX,ECX
10008a06  81e3ff000000         AND EBX,0xff
10008a0c  f683a1850e1004       TEST byte ptr [EBX + 0x100e85a1],0x4
10008a13  7409                 JZ 0x10008a1e
10008a15  880e                 MOV byte ptr [ESI],CL
10008a17  8b0f                 MOV ECX,dword ptr [EDI]
10008a19  46                   INC ESI
10008a1a  40                   INC EAX
10008a1b  41                   INC ECX
10008a1c  890f                 MOV dword ptr [EDI],ECX
10008a1e  8a08                 MOV CL,byte ptr [EAX]
10008a20  880e                 MOV byte ptr [ESI],CL
10008a22  8b0f                 MOV ECX,dword ptr [EDI]
10008a24  46                   INC ESI
10008a25  41                   INC ECX
10008a26  890f                 MOV dword ptr [EDI],ECX
10008a28  40                   INC EAX
10008a29  e960ffffff           JMP 0x1000898e
10008a2e  81e1ff000000         AND ECX,0xff
10008a34  f681a1850e1004       TEST byte ptr [ECX + 0x100e85a1],0x4
10008a3b  7406                 JZ 0x10008a43
10008a3d  8b0f                 MOV ECX,dword ptr [EDI]
10008a3f  40                   INC EAX
10008a40  41                   INC ECX
10008a41  890f                 MOV dword ptr [EDI],ECX
10008a43  ff07                 INC dword ptr [EDI]
10008a45  40                   INC EAX
10008a46  e943ffffff           JMP 0x1000898e
10008a4b  85f6                 TEST ESI,ESI
10008a4d  7404                 JZ 0x10008a53
10008a4f  c60600               MOV byte ptr [ESI],0x0
10008a52  46                   INC ESI
10008a53  8b0f                 MOV ECX,dword ptr [EDI]
10008a55  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10008a59  41                   INC ECX
10008a5a  bb04000000           MOV EBX,0x4
10008a5f  890f                 MOV dword ptr [EDI],ECX
10008a61  e9f4feffff           JMP 0x1000895a
10008a66  85ed                 TEST EBP,EBP
10008a68  7407                 JZ 0x10008a71
10008a6a  c7450000000000       MOV dword ptr [EBP],0x0
10008a71  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008a75  5f                   POP EDI
10008a76  5e                   POP ESI
10008a77  5d                   POP EBP
10008a78  8b08                 MOV ECX,dword ptr [EAX]
10008a7a  5b                   POP EBX
10008a7b  41                   INC ECX
10008a7c  8908                 MOV dword ptr [EAX],ECX
10008a7e  c3                   RET
; undefined 1 bytes at 10008a7f

; ==== FUNCTION FUN_10008a80 entry=10008a80 sig=undefined4 __cdecl FUN_10008a80(int param_1)
10008a80  83ec14               SUB ESP,0x14
10008a83  53                   PUSH EBX
10008a84  55                   PUSH EBP
10008a85  56                   PUSH ESI
10008a86  57                   PUSH EDI
10008a87  6a19                 PUSH 0x19
10008a89  e8221c0000           CALL 0x1000a6b0
10008a8e  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10008a92  83c404               ADD ESP,0x4
10008a95  50                   PUSH EAX
10008a96  e815020000           CALL 0x10008cb0
10008a9b  8bc8                 MOV ECX,EAX
10008a9d  a1a8870e10           MOV EAX,[0x100e87a8]
10008aa2  83c404               ADD ESP,0x4
10008aa5  3bc8                 CMP ECX,EAX
10008aa7  894c2428             MOV dword ptr [ESP + 0x28],ECX
10008aab  7514                 JNZ 0x10008ac1
10008aad  6a19                 PUSH 0x19
10008aaf  e87c1c0000           CALL 0x1000a730
10008ab4  83c404               ADD ESP,0x4
10008ab7  33c0                 XOR EAX,EAX
10008ab9  5f                   POP EDI
10008aba  5e                   POP ESI
10008abb  5d                   POP EBP
10008abc  5b                   POP EBX
10008abd  83c414               ADD ESP,0x14
10008ac0  c3                   RET
10008ac1  85c9                 TEST ECX,ECX
10008ac3  751e                 JNZ 0x10008ae3
10008ac5  e896020000           CALL 0x10008d60
10008aca  e8d1020000           CALL 0x10008da0
10008acf  6a19                 PUSH 0x19
10008ad1  e85a1c0000           CALL 0x1000a730
10008ad6  83c404               ADD ESP,0x4
10008ad9  33c0                 XOR EAX,EAX
10008adb  5f                   POP EDI
10008adc  5e                   POP ESI
10008add  5d                   POP EBP
10008ade  5b                   POP EBX
10008adf  83c414               ADD ESP,0x14
10008ae2  c3                   RET
10008ae3  33d2                 XOR EDX,EDX
10008ae5  b8502b0110           MOV EAX,0x10012b50
10008aea  3908                 CMP dword ptr [EAX],ECX
10008aec  0f840e010000         JZ 0x10008c00
10008af2  83c030               ADD EAX,0x30
10008af5  42                   INC EDX
10008af6  3d402c0110           CMP EAX,0x10012c40
10008afb  72ed                 JC 0x10008aea
10008afd  8d542410             LEA EDX,[ESP + 0x10]
10008b01  52                   PUSH EDX
10008b02  51                   PUSH ECX
10008b03  ff1564f00010         CALL dword ptr [0x1000f064]
10008b09  be01000000           MOV ESI,0x1
10008b0e  3bc6                 CMP EAX,ESI
10008b10  0f85ae000000         JNZ 0x10008bc4
10008b16  b940000000           MOV ECX,0x40
10008b1b  33c0                 XOR EAX,EAX
10008b1d  bfa0850e10           MOV EDI,0x100e85a0
10008b22  f3ab                 STOSD.REP ES:EDI
10008b24  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10008b28  aa                   STOSB ES:EDI
10008b29  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
10008b2d  33c0                 XOR EAX,EAX
10008b2f  3bce                 CMP ECX,ESI
10008b31  893da8870e10         MOV dword ptr [0x100e87a8],EDI
10008b37  a3ac870e10           MOV [0x100e87ac],EAX
10008b3c  766e                 JBE 0x10008bac
10008b3e  8a442416             MOV AL,byte ptr [ESP + 0x16]
10008b42  84c0                 TEST AL,AL
10008b44  7437                 JZ 0x10008b7d
10008b46  8d542417             LEA EDX,[ESP + 0x17]
10008b4a  8a0a                 MOV CL,byte ptr [EDX]
10008b4c  84c9                 TEST CL,CL
10008b4e  742d                 JZ 0x10008b7d
10008b50  33c0                 XOR EAX,EAX
10008b52  81e1ff000000         AND ECX,0xff
10008b58  8a42ff               MOV AL,byte ptr [EDX + -0x1]
10008b5b  3bc1                 CMP EAX,ECX
10008b5d  7714                 JA 0x10008b73
10008b5f  8a98a1850e10         MOV BL,byte ptr [EAX + 0x100e85a1]
10008b65  80cb04               OR BL,0x4
10008b68  8898a1850e10         MOV byte ptr [EAX + 0x100e85a1],BL
10008b6e  40                   INC EAX
10008b6f  3bc1                 CMP EAX,ECX
10008b71  76ec                 JBE 0x10008b5f
10008b73  8a4201               MOV AL,byte ptr [EDX + 0x1]
10008b76  83c202               ADD EDX,0x2
10008b79  84c0                 TEST AL,AL
10008b7b  75cd                 JNZ 0x10008b4a
10008b7d  8bc6                 MOV EAX,ESI
10008b7f  8a98a1850e10         MOV BL,byte ptr [EAX + 0x100e85a1]
10008b85  80cb08               OR BL,0x8
10008b88  8898a1850e10         MOV byte ptr [EAX + 0x100e85a1],BL
10008b8e  40                   INC EAX
10008b8f  3dff000000           CMP EAX,0xff
10008b94  72e9                 JC 0x10008b7f
10008b96  57                   PUSH EDI
10008b97  e864010000           CALL 0x10008d00
10008b9c  83c404               ADD ESP,0x4
10008b9f  a3ac870e10           MOV [0x100e87ac],EAX
10008ba4  8935089a0e10         MOV dword ptr [0x100e9a08],ESI
10008baa  eb05                 JMP 0x10008bb1
10008bac  a3089a0e10           MOV [0x100e9a08],EAX
10008bb1  33c0                 XOR EAX,EAX
10008bb3  a3b0870e10           MOV [0x100e87b0],EAX
10008bb8  a3b4870e10           MOV [0x100e87b4],EAX
10008bbd  a3b8870e10           MOV [0x100e87b8],EAX
10008bc2  eb0e                 JMP 0x10008bd2
10008bc4  a1bc870e10           MOV EAX,[0x100e87bc]
10008bc9  85c0                 TEST EAX,EAX
10008bcb  741e                 JZ 0x10008beb
10008bcd  e88e010000           CALL 0x10008d60
10008bd2  e8c9010000           CALL 0x10008da0
10008bd7  6a19                 PUSH 0x19
10008bd9  e8521b0000           CALL 0x1000a730
10008bde  83c404               ADD ESP,0x4
10008be1  33c0                 XOR EAX,EAX
10008be3  5f                   POP EDI
10008be4  5e                   POP ESI
10008be5  5d                   POP EBP
10008be6  5b                   POP EBX
10008be7  83c414               ADD ESP,0x14
10008bea  c3                   RET
10008beb  6a19                 PUSH 0x19
10008bed  e83e1b0000           CALL 0x1000a730
10008bf2  83c404               ADD ESP,0x4
10008bf5  83c8ff               OR EAX,0xffffffff
10008bf8  5f                   POP EDI
10008bf9  5e                   POP ESI
10008bfa  5d                   POP EBP
10008bfb  5b                   POP EBX
10008bfc  83c414               ADD ESP,0x14
10008bff  c3                   RET
10008c00  b940000000           MOV ECX,0x40
10008c05  33c0                 XOR EAX,EAX
10008c07  bfa0850e10           MOV EDI,0x100e85a0
10008c0c  8d1c52               LEA EBX,[EDX + EDX*0x2]
10008c0f  f3ab                 STOSD.REP ES:EDI
10008c11  aa                   STOSB ES:EDI
10008c12  33ff                 XOR EDI,EDI
10008c14  c1e304               SHL EBX,0x4
10008c17  8dab602b0110         LEA EBP,[EBX + 0x10012b60]
10008c1d  8a4500               MOV AL,byte ptr [EBP]
10008c20  8bf5                 MOV ESI,EBP
10008c22  84c0                 TEST AL,AL
10008c24  7430                 JZ 0x10008c56
10008c26  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10008c29  84c9                 TEST CL,CL
10008c2b  7429                 JZ 0x10008c56
10008c2d  33c0                 XOR EAX,EAX
10008c2f  81e1ff000000         AND ECX,0xff
10008c35  8a06                 MOV AL,byte ptr [ESI]
10008c37  3bc1                 CMP EAX,ECX
10008c39  7711                 JA 0x10008c4c
10008c3b  8a97482b0110         MOV DL,byte ptr [EDI + 0x10012b48]
10008c41  0890a1850e10         OR byte ptr [EAX + 0x100e85a1],DL
10008c47  40                   INC EAX
10008c48  3bc1                 CMP EAX,ECX
10008c4a  76f5                 JBE 0x10008c41
10008c4c  8a4602               MOV AL,byte ptr [ESI + 0x2]
10008c4f  83c602               ADD ESI,0x2
10008c52  84c0                 TEST AL,AL
10008c54  75d0                 JNZ 0x10008c26
10008c56  47                   INC EDI
10008c57  83c508               ADD EBP,0x8
10008c5a  83ff04               CMP EDI,0x4
10008c5d  72be                 JC 0x10008c1d
10008c5f  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10008c63  c705089a0e1001000000 MOV dword ptr [0x100e9a08],0x1
10008c6d  50                   PUSH EAX
10008c6e  a3a8870e10           MOV [0x100e87a8],EAX
10008c73  e888000000           CALL 0x10008d00
10008c78  8b8b542b0110         MOV ECX,dword ptr [EBX + 0x10012b54]
10008c7e  8b93582b0110         MOV EDX,dword ptr [EBX + 0x10012b58]
10008c84  a3ac870e10           MOV [0x100e87ac],EAX
10008c89  8d83542b0110         LEA EAX,[EBX + 0x10012b54]
10008c8f  83c404               ADD ESP,0x4
10008c92  890db0870e10         MOV dword ptr [0x100e87b0],ECX
10008c98  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10008c9b  8915b4870e10         MOV dword ptr [0x100e87b4],EDX
10008ca1  a3b8870e10           MOV [0x100e87b8],EAX
10008ca6  e927ffffff           JMP 0x10008bd2
; undefined 5 bytes at 10008cab

; ==== FUNCTION FUN_10008cb0 entry=10008cb0 sig=int __cdecl FUN_10008cb0(int param_1)
10008cb0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008cb4  c705bc870e1000000000 MOV dword ptr [0x100e87bc],0x0
10008cbe  83f8fe               CMP EAX,-0x2
10008cc1  7510                 JNZ 0x10008cd3
10008cc3  c705bc870e1001000000 MOV dword ptr [0x100e87bc],0x1
10008ccd  ff256cf00010         JMP dword ptr [0x1000f06c]
10008cd3  83f8fd               CMP EAX,-0x3
10008cd6  7510                 JNZ 0x10008ce8
10008cd8  c705bc870e1001000000 MOV dword ptr [0x100e87bc],0x1
10008ce2  ff2568f00010         JMP dword ptr [0x1000f068]
10008ce8  83f8fc               CMP EAX,-0x4
10008ceb  750f                 JNZ 0x10008cfc
10008ced  a148880e10           MOV EAX,[0x100e8848]
10008cf2  c705bc870e1001000000 MOV dword ptr [0x100e87bc],0x1
10008cfc  c3                   RET
; undefined 3 bytes at 10008cfd

; ==== FUNCTION FUN_10008d00 entry=10008d00 sig=undefined4 __cdecl FUN_10008d00(undefined4 param_1)
10008d00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008d04  055cfcffff           ADD EAX,0xfffffc5c
10008d09  83f812               CMP EAX,0x12
10008d0c  7727                 JA 0x10008d35
10008d0e  33c9                 XOR ECX,ECX
10008d10  8a884c8d0010         MOV CL,byte ptr [EAX + 0x10008d4c]
switchD_10008d16::switchD:
10008d16  ff248d388d0010       JMP dword ptr [ECX*0x4 + 0x10008d38]
switchD_10008d16::caseD_3a4:
10008d1d  b811040000           MOV EAX,0x411
10008d22  c3                   RET
switchD_10008d16::caseD_3a8:
10008d23  b804080000           MOV EAX,0x804
10008d28  c3                   RET
switchD_10008d16::caseD_3b5:
10008d29  b812040000           MOV EAX,0x412
10008d2e  c3                   RET
switchD_10008d16::caseD_3b6:
10008d2f  b804040000           MOV EAX,0x404
10008d34  c3                   RET
switchD_10008d16::caseD_3a5:
10008d35  33c0                 XOR EAX,EAX
10008d37  c3                   RET
switchD_10008d16::switchdataD_10008d38:
10008d38  addr 10008d1d
10008d3c  addr 10008d23
10008d40  addr 10008d29
10008d44  addr 10008d2f
10008d48  addr 10008d35
switchD_10008d16::switchdataD_10008d4c:
10008d4c  db 0h
10008d4d  db 4h
10008d4e  db 4h
10008d4f  db 4h
10008d50  db 1h
10008d51  db 4h
10008d52  db 4h
10008d53  db 4h
10008d54  db 4h
10008d55  db 4h
10008d56  db 4h
10008d57  db 4h
10008d58  db 4h
10008d59  db 4h
10008d5a  db 4h
10008d5b  db 4h
10008d5c  db 4h
10008d5d  db 2h
10008d5e  db 3h
; undefined 1 bytes at 10008d5f

; ==== FUNCTION FUN_10008d60 entry=10008d60 sig=undefined __stdcall FUN_10008d60(void)
10008d60  57                   PUSH EDI
10008d61  b940000000           MOV ECX,0x40
10008d66  33c0                 XOR EAX,EAX
10008d68  bfa0850e10           MOV EDI,0x100e85a0
10008d6d  f3ab                 STOSD.REP ES:EDI
10008d6f  aa                   STOSB ES:EDI
10008d70  33c0                 XOR EAX,EAX
10008d72  5f                   POP EDI
10008d73  a3a8870e10           MOV [0x100e87a8],EAX
10008d78  a3089a0e10           MOV [0x100e9a08],EAX
10008d7d  a3ac870e10           MOV [0x100e87ac],EAX
10008d82  a3b0870e10           MOV [0x100e87b0],EAX
10008d87  a3b4870e10           MOV [0x100e87b4],EAX
10008d8c  a3b8870e10           MOV [0x100e87b8],EAX
10008d91  c3                   RET
; undefined 14 bytes at 10008d92

; ==== FUNCTION FUN_10008da0 entry=10008da0 sig=undefined __stdcall FUN_10008da0(void)
10008da0  8b0da8870e10         MOV ECX,dword ptr [0x100e87a8]
10008da6  81ec14050000         SUB ESP,0x514
10008dac  8d442400             LEA EAX,[ESP]
10008db0  53                   PUSH EBX
10008db1  50                   PUSH EAX
10008db2  51                   PUSH ECX
10008db3  ff1564f00010         CALL dword ptr [0x1000f064]
10008db9  83f801               CMP EAX,0x1
10008dbc  0f8552010000         JNZ 0x10008f14
10008dc2  57                   PUSH EDI
10008dc3  56                   PUSH ESI
10008dc4  33c0                 XOR EAX,EAX
10008dc6  88440420             MOV byte ptr [ESP + EAX*0x1 + 0x20],AL
10008dca  40                   INC EAX
10008dcb  3d00010000           CMP EAX,0x100
10008dd0  72f4                 JC 0x10008dc6
10008dd2  8a442412             MOV AL,byte ptr [ESP + 0x12]
10008dd6  c644242020           MOV byte ptr [ESP + 0x20],0x20
10008ddb  84c0                 TEST AL,AL
10008ddd  7435                 JZ 0x10008e14
10008ddf  8d542413             LEA EDX,[ESP + 0x13]
10008de3  33c9                 XOR ECX,ECX
10008de5  25ff000000           AND EAX,0xff
10008dea  8a0a                 MOV CL,byte ptr [EDX]
10008dec  3bc1                 CMP EAX,ECX
10008dee  771a                 JA 0x10008e0a
10008df0  2bc8                 SUB ECX,EAX
10008df2  8d7c0420             LEA EDI,[ESP + EAX*0x1 + 0x20]
10008df6  41                   INC ECX
10008df7  b820202020           MOV EAX,0x20202020
10008dfc  8bf1                 MOV ESI,ECX
10008dfe  c1e902               SHR ECX,0x2
10008e01  f3ab                 STOSD.REP ES:EDI
10008e03  8bce                 MOV ECX,ESI
10008e05  83e103               AND ECX,0x3
10008e08  f3aa                 STOSB.REP ES:EDI
10008e0a  8a4201               MOV AL,byte ptr [EDX + 0x1]
10008e0d  83c202               ADD EDX,0x2
10008e10  84c0                 TEST AL,AL
10008e12  75cf                 JNZ 0x10008de3
10008e14  8b15ac870e10         MOV EDX,dword ptr [0x100e87ac]
10008e1a  a1a8870e10           MOV EAX,[0x100e87a8]
10008e1f  6a00                 PUSH 0x0
10008e21  52                   PUSH EDX
10008e22  8d8c2428030000       LEA ECX,[ESP + 0x328]
10008e29  50                   PUSH EAX
10008e2a  51                   PUSH ECX
10008e2b  8d542430             LEA EDX,[ESP + 0x30]
10008e2f  6800010000           PUSH 0x100
10008e34  52                   PUSH EDX
10008e35  6a01                 PUSH 0x1
10008e37  e8d41f0000           CALL 0x1000ae10
10008e3c  a1a8870e10           MOV EAX,[0x100e87a8]
10008e41  83c41c               ADD ESP,0x1c
10008e44  8d8c2420010000       LEA ECX,[ESP + 0x120]
10008e4b  8d542420             LEA EDX,[ESP + 0x20]
10008e4f  6a00                 PUSH 0x0
10008e51  50                   PUSH EAX
10008e52  a1ac870e10           MOV EAX,[0x100e87ac]
10008e57  6800010000           PUSH 0x100
10008e5c  51                   PUSH ECX
10008e5d  6800010000           PUSH 0x100
10008e62  52                   PUSH EDX
10008e63  6800010000           PUSH 0x100
10008e68  50                   PUSH EAX
10008e69  e8b21b0000           CALL 0x1000aa20
10008e6e  8b0da8870e10         MOV ECX,dword ptr [0x100e87a8]
10008e74  83c420               ADD ESP,0x20
10008e77  8d942420020000       LEA EDX,[ESP + 0x220]
10008e7e  8d442420             LEA EAX,[ESP + 0x20]
10008e82  6a00                 PUSH 0x0
10008e84  51                   PUSH ECX
10008e85  8b0dac870e10         MOV ECX,dword ptr [0x100e87ac]
10008e8b  6800010000           PUSH 0x100
10008e90  52                   PUSH EDX
10008e91  6800010000           PUSH 0x100
10008e96  50                   PUSH EAX
10008e97  6800020000           PUSH 0x200
10008e9c  51                   PUSH ECX
10008e9d  e87e1b0000           CALL 0x1000aa20
10008ea2  83c420               ADD ESP,0x20
10008ea5  33c0                 XOR EAX,EAX
10008ea7  8d942420030000       LEA EDX,[ESP + 0x320]
10008eae  b310                 MOV BL,0x10
10008eb0  668b0a               MOV CX,word ptr [EDX]
10008eb3  f6c101               TEST CL,0x1
10008eb6  741d                 JZ 0x10008ed5
10008eb8  8a88a1850e10         MOV CL,byte ptr [EAX + 0x100e85a1]
10008ebe  0acb                 OR CL,BL
10008ec0  8888a1850e10         MOV byte ptr [EAX + 0x100e85a1],CL
10008ec6  8a8c0420010000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x120]
10008ecd  8888a8860e10         MOV byte ptr [EAX + 0x100e86a8],CL
10008ed3  eb2a                 JMP 0x10008eff
10008ed5  f6c102               TEST CL,0x2
10008ed8  741e                 JZ 0x10008ef8
10008eda  8a88a1850e10         MOV CL,byte ptr [EAX + 0x100e85a1]
10008ee0  80c920               OR CL,0x20
10008ee3  8888a1850e10         MOV byte ptr [EAX + 0x100e85a1],CL
10008ee9  8a8c0420020000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x220]
10008ef0  8888a8860e10         MOV byte ptr [EAX + 0x100e86a8],CL
10008ef6  eb07                 JMP 0x10008eff
10008ef8  c680a8860e1000       MOV byte ptr [EAX + 0x100e86a8],0x0
10008eff  40                   INC EAX
10008f00  83c202               ADD EDX,0x2
10008f03  3d00010000           CMP EAX,0x100
10008f08  72a6                 JC 0x10008eb0
10008f0a  5e                   POP ESI
10008f0b  5f                   POP EDI
10008f0c  5b                   POP EBX
10008f0d  81c414050000         ADD ESP,0x514
10008f13  c3                   RET
10008f14  33c0                 XOR EAX,EAX
10008f16  b310                 MOV BL,0x10
10008f18  83f841               CMP EAX,0x41
10008f1b  7220                 JC 0x10008f3d
10008f1d  83f85a               CMP EAX,0x5a
10008f20  771b                 JA 0x10008f3d
10008f22  8a90a1850e10         MOV DL,byte ptr [EAX + 0x100e85a1]
10008f28  0ad3                 OR DL,BL
10008f2a  8890a1850e10         MOV byte ptr [EAX + 0x100e85a1],DL
10008f30  8ad0                 MOV DL,AL
10008f32  80c220               ADD DL,0x20
10008f35  8890a8860e10         MOV byte ptr [EAX + 0x100e86a8],DL
10008f3b  eb2d                 JMP 0x10008f6a
10008f3d  83f861               CMP EAX,0x61
10008f40  7221                 JC 0x10008f63
10008f42  83f87a               CMP EAX,0x7a
10008f45  771c                 JA 0x10008f63
10008f47  8a88a1850e10         MOV CL,byte ptr [EAX + 0x100e85a1]
10008f4d  80c920               OR CL,0x20
10008f50  8888a1850e10         MOV byte ptr [EAX + 0x100e85a1],CL
10008f56  8ac8                 MOV CL,AL
10008f58  80e920               SUB CL,0x20
10008f5b  8888a8860e10         MOV byte ptr [EAX + 0x100e86a8],CL
10008f61  eb07                 JMP 0x10008f6a
10008f63  c680a8860e1000       MOV byte ptr [EAX + 0x100e86a8],0x0
10008f6a  40                   INC EAX
10008f6b  3d00010000           CMP EAX,0x100
10008f70  72a6                 JC 0x10008f18
10008f72  5b                   POP EBX
10008f73  81c414050000         ADD ESP,0x514
10008f79  c3                   RET
; undefined 6 bytes at 10008f7a

; ==== FUNCTION FUN_10008f80 entry=10008f80 sig=undefined __stdcall FUN_10008f80(void)
10008f80  6afd                 PUSH -0x3
10008f82  e8f9faffff           CALL 0x10008a80
10008f87  83c404               ADD ESP,0x4
10008f8a  c3                   RET
; undefined 5 bytes at 10008f8b

; ==== FUNCTION FUN_10008f90 entry=10008f90 sig=LPSTR __stdcall FUN_10008f90(void)
10008f90  a1c4870e10           MOV EAX,[0x100e87c4]
10008f95  53                   PUSH EBX
10008f96  55                   PUSH EBP
10008f97  8b2d7cf00010         MOV EBP,dword ptr [0x1000f07c]
10008f9d  56                   PUSH ESI
10008f9e  33f6                 XOR ESI,ESI
10008fa0  33db                 XOR EBX,EBX
10008fa2  57                   PUSH EDI
10008fa3  8b3d80f00010         MOV EDI,dword ptr [0x1000f080]
10008fa9  85c0                 TEST EAX,EAX
10008fab  7525                 JNZ 0x10008fd2
10008fad  ffd7                 CALL EDI
10008faf  8bf0                 MOV ESI,EAX
10008fb1  85f6                 TEST ESI,ESI
10008fb3  7407                 JZ 0x10008fbc
10008fb5  b801000000           MOV EAX,0x1
10008fba  eb11                 JMP 0x10008fcd
10008fbc  ffd5                 CALL EBP
10008fbe  8bd8                 MOV EBX,EAX
10008fc0  85db                 TEST EBX,EBX
10008fc2  0f8417010000         JZ 0x100090df
10008fc8  b802000000           MOV EAX,0x2
10008fcd  a3c4870e10           MOV [0x100e87c4],EAX
10008fd2  83f801               CMP EAX,0x1
10008fd5  0f8597000000         JNZ 0x10009072
10008fdb  85f6                 TEST ESI,ESI
10008fdd  750c                 JNZ 0x10008feb
10008fdf  ffd7                 CALL EDI
10008fe1  8bf0                 MOV ESI,EAX
10008fe3  85f6                 TEST ESI,ESI
10008fe5  0f84f4000000         JZ 0x100090df
10008feb  66833e00             CMP word ptr [ESI],0x0
10008fef  8bc6                 MOV EAX,ESI
10008ff1  7412                 JZ 0x10009005
10008ff3  83c002               ADD EAX,0x2
10008ff6  66833800             CMP word ptr [EAX],0x0
10008ffa  75f7                 JNZ 0x10008ff3
10008ffc  83c002               ADD EAX,0x2
10008fff  66833800             CMP word ptr [EAX],0x0
10009003  75ee                 JNZ 0x10008ff3
10009005  2bc6                 SUB EAX,ESI
10009007  6a00                 PUSH 0x0
10009009  d1f8                 SAR EAX,0x1
1000900b  40                   INC EAX
1000900c  6a00                 PUSH 0x0
1000900e  8be8                 MOV EBP,EAX
10009010  6a00                 PUSH 0x0
10009012  6a00                 PUSH 0x0
10009014  55                   PUSH EBP
10009015  56                   PUSH ESI
10009016  6a00                 PUSH 0x0
10009018  6a00                 PUSH 0x0
1000901a  ff1500f00010         CALL dword ptr [0x1000f000]
10009020  8bf8                 MOV EDI,EAX
10009022  85ff                 TEST EDI,EDI
10009024  743e                 JZ 0x10009064
10009026  57                   PUSH EDI
10009027  e824190000           CALL 0x1000a950
1000902c  8bd8                 MOV EBX,EAX
1000902e  83c404               ADD ESP,0x4
10009031  85db                 TEST EBX,EBX
10009033  742f                 JZ 0x10009064
10009035  6a00                 PUSH 0x0
10009037  6a00                 PUSH 0x0
10009039  57                   PUSH EDI
1000903a  53                   PUSH EBX
1000903b  55                   PUSH EBP
1000903c  56                   PUSH ESI
1000903d  6a00                 PUSH 0x0
1000903f  6a00                 PUSH 0x0
10009041  ff1500f00010         CALL dword ptr [0x1000f000]
10009047  85c0                 TEST EAX,EAX
10009049  750b                 JNZ 0x10009056
1000904b  53                   PUSH EBX
1000904c  e88f180000           CALL 0x1000a8e0
10009051  83c404               ADD ESP,0x4
10009054  33db                 XOR EBX,EBX
10009056  56                   PUSH ESI
10009057  ff1578f00010         CALL dword ptr [0x1000f078]
1000905d  8bc3                 MOV EAX,EBX
1000905f  5f                   POP EDI
10009060  5e                   POP ESI
10009061  5d                   POP EBP
10009062  5b                   POP EBX
10009063  c3                   RET
10009064  56                   PUSH ESI
10009065  ff1578f00010         CALL dword ptr [0x1000f078]
1000906b  33c0                 XOR EAX,EAX
1000906d  5f                   POP EDI
1000906e  5e                   POP ESI
1000906f  5d                   POP EBP
10009070  5b                   POP EBX
10009071  c3                   RET
10009072  83f802               CMP EAX,0x2
10009075  7568                 JNZ 0x100090df
10009077  85db                 TEST EBX,EBX
10009079  7508                 JNZ 0x10009083
1000907b  ffd5                 CALL EBP
1000907d  8bd8                 MOV EBX,EAX
1000907f  85db                 TEST EBX,EBX
10009081  745c                 JZ 0x100090df
10009083  8a0b                 MOV CL,byte ptr [EBX]
10009085  8bc3                 MOV EAX,EBX
10009087  84c9                 TEST CL,CL
10009089  7410                 JZ 0x1000909b
1000908b  8a4801               MOV CL,byte ptr [EAX + 0x1]
1000908e  40                   INC EAX
1000908f  84c9                 TEST CL,CL
10009091  75f8                 JNZ 0x1000908b
10009093  8a4801               MOV CL,byte ptr [EAX + 0x1]
10009096  40                   INC EAX
10009097  84c9                 TEST CL,CL
10009099  75f0                 JNZ 0x1000908b
1000909b  2bc3                 SUB EAX,EBX
1000909d  40                   INC EAX
1000909e  8bf0                 MOV ESI,EAX
100090a0  56                   PUSH ESI
100090a1  e8aa180000           CALL 0x1000a950
100090a6  8be8                 MOV EBP,EAX
100090a8  83c404               ADD ESP,0x4
100090ab  85ed                 TEST EBP,EBP
100090ad  750e                 JNZ 0x100090bd
100090af  53                   PUSH EBX
100090b0  ff1570f00010         CALL dword ptr [0x1000f070]
100090b6  33c0                 XOR EAX,EAX
100090b8  5f                   POP EDI
100090b9  5e                   POP ESI
100090ba  5d                   POP EBP
100090bb  5b                   POP EBX
100090bc  c3                   RET
100090bd  8bce                 MOV ECX,ESI
100090bf  8bf3                 MOV ESI,EBX
100090c1  8bc1                 MOV EAX,ECX
100090c3  8bfd                 MOV EDI,EBP
100090c5  c1e902               SHR ECX,0x2
100090c8  f3a5                 MOVSD.REP ES:EDI,ESI
100090ca  8bc8                 MOV ECX,EAX
100090cc  53                   PUSH EBX
100090cd  83e103               AND ECX,0x3
100090d0  f3a4                 MOVSB.REP ES:EDI,ESI
100090d2  ff1570f00010         CALL dword ptr [0x1000f070]
100090d8  8bc5                 MOV EAX,EBP
100090da  5f                   POP EDI
100090db  5e                   POP ESI
100090dc  5d                   POP EBP
100090dd  5b                   POP EBX
100090de  c3                   RET
100090df  5f                   POP EDI
100090e0  5e                   POP ESI
100090e1  5d                   POP EBP
100090e2  33c0                 XOR EAX,EAX
100090e4  5b                   POP EBX
100090e5  c3                   RET
; undefined 10 bytes at 100090e6

; ==== FUNCTION FUN_100090f0 entry=100090f0 sig=undefined4 __stdcall FUN_100090f0(void)
100090f0  6a00                 PUSH 0x0
100090f2  6800100000           PUSH 0x1000
100090f7  6a00                 PUSH 0x0
100090f9  ff158cf00010         CALL dword ptr [0x1000f08c]
100090ff  85c0                 TEST EAX,EAX
10009101  a3049a0e10           MOV [0x100e9a04],EAX
10009106  7501                 JNZ 0x10009109
10009108  c3                   RET
10009109  e8421e0000           CALL 0x1000af50
1000910e  85c0                 TEST EAX,EAX
10009110  750f                 JNZ 0x10009121
10009112  a1049a0e10           MOV EAX,[0x100e9a04]
10009117  50                   PUSH EAX
10009118  ff1588f00010         CALL dword ptr [0x1000f088]
1000911e  33c0                 XOR EAX,EAX
10009120  c3                   RET
10009121  b801000000           MOV EAX,0x1
10009126  c3                   RET
; undefined 9 bytes at 10009127

; ==== FUNCTION FUN_10009130 entry=10009130 sig=undefined __stdcall FUN_10009130(void)
10009130  56                   PUSH ESI
10009131  57                   PUSH EDI
10009132  8b3d90f00010         MOV EDI,dword ptr [0x1000f090]
10009138  be58340110           MOV ESI,0x10013458
1000913d  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10009140  85c0                 TEST EAX,EAX
10009142  740a                 JZ 0x1000914e
10009144  6800800000           PUSH 0x8000
10009149  6a00                 PUSH 0x0
1000914b  50                   PUSH EAX
1000914c  ffd7                 CALL EDI
1000914e  8b36                 MOV ESI,dword ptr [ESI]
10009150  81fe58340110         CMP ESI,0x10013458
10009156  75e5                 JNZ 0x1000913d
10009158  a1049a0e10           MOV EAX,[0x100e9a04]
1000915d  50                   PUSH EAX
1000915e  ff1588f00010         CALL dword ptr [0x1000f088]
10009164  5f                   POP EDI
10009165  5e                   POP ESI
10009166  c3                   RET
; undefined 9 bytes at 10009167

; ==== FUNCTION FUN_10009170 entry=10009170 sig=undefined4 __stdcall FUN_10009170(void)
10009170  b801000000           MOV EAX,0x1
10009175  c20c00               RET 0xc
; undefined 8 bytes at 10009178

; ==== FUNCTION FUN_10009180 entry=10009180 sig=undefined __stdcall FUN_10009180(void)
10009180  a14c840e10           MOV EAX,[0x100e844c]
10009185  83f801               CMP EAX,0x1
10009188  740d                 JZ 0x10009197
1000918a  85c0                 TEST EAX,EAX
1000918c  752e                 JNZ 0x100091bc
1000918e  833d50840e1001       CMP dword ptr [0x100e8450],0x1
10009195  7525                 JNZ 0x100091bc
10009197  68fc000000           PUSH 0xfc
1000919c  e81f000000           CALL 0x100091c0
100091a1  a1c8870e10           MOV EAX,[0x100e87c8]
100091a6  83c404               ADD ESP,0x4
100091a9  85c0                 TEST EAX,EAX
100091ab  7402                 JZ 0x100091af
100091ad  ffd0                 CALL EAX
100091af  68ff000000           PUSH 0xff
100091b4  e807000000           CALL 0x100091c0
100091b9  83c404               ADD ESP,0x4
100091bc  c3                   RET
; undefined 3 bytes at 100091bd

; ==== FUNCTION FUN_100091c0 entry=100091c0 sig=undefined __cdecl FUN_100091c0(int param_1)
100091c0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100091c4  81eca8010000         SUB ESP,0x1a8
100091ca  b8482c0110           MOV EAX,0x10012c48
100091cf  53                   PUSH EBX
100091d0  55                   PUSH EBP
100091d1  56                   PUSH ESI
100091d2  57                   PUSH EDI
100091d3  33ed                 XOR EBP,EBP
100091d5  3b08                 CMP ECX,dword ptr [EAX]
100091d7  740b                 JZ 0x100091e4
100091d9  83c008               ADD EAX,0x8
100091dc  45                   INC EBP
100091dd  3dd82c0110           CMP EAX,0x10012cd8
100091e2  72f1                 JC 0x100091d5
100091e4  3b0ced482c0110       CMP ECX,dword ptr [EBP*0x8 + 0x10012c48]
100091eb  0f859a010000         JNZ 0x1000938b
100091f1  a14c840e10           MOV EAX,[0x100e844c]
100091f6  83f801               CMP EAX,0x1
100091f9  0f844e010000         JZ 0x1000934d
100091ff  85c0                 TEST EAX,EAX
10009201  750d                 JNZ 0x10009210
10009203  833d50840e1001       CMP dword ptr [0x100e8450],0x1
1000920a  0f843d010000         JZ 0x1000934d
10009210  81f9fc000000         CMP ECX,0xfc
10009216  0f846f010000         JZ 0x1000938b
1000921c  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10009223  6804010000           PUSH 0x104
10009228  50                   PUSH EAX
10009229  6a00                 PUSH 0x0
1000922b  ff1514f00010         CALL dword ptr [0x1000f014]
10009231  85c0                 TEST EAX,EAX
10009233  7516                 JNZ 0x1000924b
10009235  b905000000           MOV ECX,0x5
1000923a  be8cf50010           MOV ESI,0x1000f58c
1000923f  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10009246  f3a5                 MOVSD.REP ES:EDI,ESI
10009248  66a5                 MOVSW ES:EDI,ESI
1000924a  a4                   MOVSB ES:EDI,ESI
1000924b  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10009252  83c9ff               OR ECX,0xffffffff
10009255  33c0                 XOR EAX,EAX
10009257  8d9c24b4000000       LEA EBX,[ESP + 0xb4]
1000925e  f2ae                 SCASB.REPNE ES:EDI
10009260  f7d1                 NOT ECX
10009262  83f93c               CMP ECX,0x3c
10009265  762d                 JBE 0x10009294
10009267  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
1000926e  83c9ff               OR ECX,0xffffffff
10009271  f2ae                 SCASB.REPNE ES:EDI
10009273  f7d1                 NOT ECX
10009275  49                   DEC ECX
10009276  6a03                 PUSH 0x3
10009278  8bd9                 MOV EBX,ECX
1000927a  8d8c24b8000000       LEA ECX,[ESP + 0xb8]
10009281  83e93b               SUB ECX,0x3b
10009284  6888f50010           PUSH 0x1000f588
10009289  03d9                 ADD EBX,ECX
1000928b  53                   PUSH EBX
1000928c  e86f240000           CALL 0x1000b700
10009291  83c40c               ADD ESP,0xc
10009294  b906000000           MOV ECX,0x6
10009299  be6cf50010           MOV ESI,0x1000f56c
1000929e  8d7c2414             LEA EDI,[ESP + 0x14]
100092a2  33c0                 XOR EAX,EAX
100092a4  f3a5                 MOVSD.REP ES:EDI,ESI
100092a6  66a5                 MOVSW ES:EDI,ESI
100092a8  83c9ff               OR ECX,0xffffffff
100092ab  8bfb                 MOV EDI,EBX
100092ad  f2ae                 SCASB.REPNE ES:EDI
100092af  f7d1                 NOT ECX
100092b1  2bf9                 SUB EDI,ECX
100092b3  8d542414             LEA EDX,[ESP + 0x14]
100092b7  8bd9                 MOV EBX,ECX
100092b9  8bf7                 MOV ESI,EDI
100092bb  83c9ff               OR ECX,0xffffffff
100092be  8bfa                 MOV EDI,EDX
100092c0  f2ae                 SCASB.REPNE ES:EDI
100092c2  8bcb                 MOV ECX,EBX
100092c4  4f                   DEC EDI
100092c5  c1e902               SHR ECX,0x2
100092c8  f3a5                 MOVSD.REP ES:EDI,ESI
100092ca  8bcb                 MOV ECX,EBX
100092cc  8d542414             LEA EDX,[ESP + 0x14]
100092d0  83e103               AND ECX,0x3
100092d3  6810200100           PUSH 0x12010
100092d8  f3a4                 MOVSB.REP ES:EDI,ESI
100092da  bf68f50010           MOV EDI,0x1000f568
100092df  83c9ff               OR ECX,0xffffffff
100092e2  f2ae                 SCASB.REPNE ES:EDI
100092e4  f7d1                 NOT ECX
100092e6  2bf9                 SUB EDI,ECX
100092e8  6840f50010           PUSH 0x1000f540
100092ed  8bf7                 MOV ESI,EDI
100092ef  8bd9                 MOV EBX,ECX
100092f1  8bfa                 MOV EDI,EDX
100092f3  83c9ff               OR ECX,0xffffffff
100092f6  f2ae                 SCASB.REPNE ES:EDI
100092f8  8bcb                 MOV ECX,EBX
100092fa  4f                   DEC EDI
100092fb  c1e902               SHR ECX,0x2
100092fe  f3a5                 MOVSD.REP ES:EDI,ESI
10009300  8bcb                 MOV ECX,EBX
10009302  8d54241c             LEA EDX,[ESP + 0x1c]
10009306  83e103               AND ECX,0x3
10009309  f3a4                 MOVSB.REP ES:EDI,ESI
1000930b  8b3ced4c2c0110       MOV EDI,dword ptr [EBP*0x8 + 0x10012c4c]
10009312  83c9ff               OR ECX,0xffffffff
10009315  f2ae                 SCASB.REPNE ES:EDI
10009317  f7d1                 NOT ECX
10009319  2bf9                 SUB EDI,ECX
1000931b  8bf7                 MOV ESI,EDI
1000931d  8bd9                 MOV EBX,ECX
1000931f  8bfa                 MOV EDI,EDX
10009321  83c9ff               OR ECX,0xffffffff
10009324  f2ae                 SCASB.REPNE ES:EDI
10009326  8bcb                 MOV ECX,EBX
10009328  4f                   DEC EDI
10009329  c1e902               SHR ECX,0x2
1000932c  f3a5                 MOVSD.REP ES:EDI,ESI
1000932e  8bcb                 MOV ECX,EBX
10009330  8d44241c             LEA EAX,[ESP + 0x1c]
10009334  83e103               AND ECX,0x3
10009337  50                   PUSH EAX
10009338  f3a4                 MOVSB.REP ES:EDI,ESI
1000933a  e831230000           CALL 0x1000b670
1000933f  83c40c               ADD ESP,0xc
10009342  5f                   POP EDI
10009343  5e                   POP ESI
10009344  5d                   POP EBP
10009345  5b                   POP EBX
10009346  81c4a8010000         ADD ESP,0x1a8
1000934c  c3                   RET
1000934d  a1209a0e10           MOV EAX,[0x100e9a20]
10009352  85c0                 TEST EAX,EAX
10009354  7408                 JZ 0x1000935e
10009356  8b7048               MOV ESI,dword ptr [EAX + 0x48]
10009359  83feff               CMP ESI,-0x1
1000935c  750a                 JNZ 0x10009368
1000935e  6af4                 PUSH -0xc
10009360  ff1558f00010         CALL dword ptr [0x1000f058]
10009366  8bf0                 MOV ESI,EAX
10009368  8b14ed4c2c0110       MOV EDX,dword ptr [EBP*0x8 + 0x10012c4c]
1000936f  8d4c2410             LEA ECX,[ESP + 0x10]
10009373  6a00                 PUSH 0x0
10009375  51                   PUSH ECX
10009376  8bfa                 MOV EDI,EDX
10009378  83c9ff               OR ECX,0xffffffff
1000937b  33c0                 XOR EAX,EAX
1000937d  f2ae                 SCASB.REPNE ES:EDI
1000937f  f7d1                 NOT ECX
10009381  49                   DEC ECX
10009382  51                   PUSH ECX
10009383  52                   PUSH EDX
10009384  56                   PUSH ESI
10009385  ff1594f00010         CALL dword ptr [0x1000f094]
1000938b  5f                   POP EDI
1000938c  5e                   POP ESI
1000938d  5d                   POP EBP
1000938e  5b                   POP EBX
1000938f  81c4a8010000         ADD ESP,0x1a8
10009395  c3                   RET
; undefined 10 bytes at 10009396

; ==== FUNCTION FUN_100093a0 entry=100093a0 sig=undefined __cdecl FUN_100093a0(uint param_1)
100093a0  56                   PUSH ESI
100093a1  e88a000000           CALL 0x10009430
100093a6  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100093aa  33f6                 XOR ESI,ESI
100093ac  8908                 MOV dword ptr [EAX],ECX
100093ae  b8d82c0110           MOV EAX,0x10012cd8
100093b3  3b08                 CMP ECX,dword ptr [EAX]
100093b5  744c                 JZ 0x10009403
100093b7  83c008               ADD EAX,0x8
100093ba  46                   INC ESI
100093bb  3d402e0110           CMP EAX,0x10012e40
100093c0  72f1                 JC 0x100093b3
100093c2  83f913               CMP ECX,0x13
100093c5  7212                 JC 0x100093d9
100093c7  83f924               CMP ECX,0x24
100093ca  770d                 JA 0x100093d9
100093cc  e84f000000           CALL 0x10009420
100093d1  c7000d000000         MOV dword ptr [EAX],0xd
100093d7  5e                   POP ESI
100093d8  c3                   RET
100093d9  81f9bc000000         CMP ECX,0xbc
100093df  7215                 JC 0x100093f6
100093e1  81f9ca000000         CMP ECX,0xca
100093e7  770d                 JA 0x100093f6
100093e9  e832000000           CALL 0x10009420
100093ee  c70008000000         MOV dword ptr [EAX],0x8
100093f4  5e                   POP ESI
100093f5  c3                   RET
100093f6  e825000000           CALL 0x10009420
100093fb  c70016000000         MOV dword ptr [EAX],0x16
10009401  5e                   POP ESI
10009402  c3                   RET
10009403  e818000000           CALL 0x10009420
10009408  8b0cf5dc2c0110       MOV ECX,dword ptr [ESI*0x8 + 0x10012cdc]
1000940f  5e                   POP ESI
10009410  8908                 MOV dword ptr [EAX],ECX
10009412  c3                   RET
; undefined 13 bytes at 10009413

; ==== FUNCTION FUN_10009420 entry=10009420 sig=DWORD * __stdcall FUN_10009420(void)
10009420  e81befffff           CALL 0x10008340
10009425  83c008               ADD EAX,0x8
10009428  c3                   RET
; undefined 7 bytes at 10009429

; ==== FUNCTION FUN_10009430 entry=10009430 sig=DWORD * __stdcall FUN_10009430(void)
10009430  e80befffff           CALL 0x10008340
10009435  83c00c               ADD EAX,0xc
10009438  c3                   RET
; undefined 7 bytes at 10009439

; ==== FUNCTION FUN_10009440 entry=10009440 sig=uint __thiscall FUN_10009440(void * this, uint param_1, uint param_2)
10009440  55                   PUSH EBP
10009441  8bec                 MOV EBP,ESP
10009443  51                   PUSH ECX
10009444  56                   PUSH ESI
10009445  9bd97dfc             FSTCW word ptr [EBP + -0x4]
10009449  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000944c  50                   PUSH EAX
1000944d  e84e000000           CALL 0x100094a0
10009452  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10009455  8b5508               MOV EDX,dword ptr [EBP + 0x8]
10009458  8bf1                 MOV ESI,ECX
1000945a  83c404               ADD ESP,0x4
1000945d  f7d1                 NOT ECX
1000945f  23f2                 AND ESI,EDX
10009461  23c8                 AND ECX,EAX
10009463  0bf1                 OR ESI,ECX
10009465  56                   PUSH ESI
10009466  e8d5000000           CALL 0x10009540
1000946b  83c404               ADD ESP,0x4
1000946e  89450c               MOV dword ptr [EBP + 0xc],EAX
10009471  d96d0c               FLDCW word ptr [EBP + 0xc]
10009474  8bc6                 MOV EAX,ESI
10009476  5e                   POP ESI
10009477  8be5                 MOV ESP,EBP
10009479  5d                   POP EBP
1000947a  c3                   RET
; undefined 5 bytes at 1000947b

; ==== FUNCTION FUN_10009480 entry=10009480 sig=undefined __cdecl FUN_10009480(void * param_1, uint param_2)
10009480  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009484  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009488  25fffff7ff           AND EAX,0xfff7ffff
1000948d  50                   PUSH EAX
1000948e  51                   PUSH ECX
1000948f  e8acffffff           CALL 0x10009440
10009494  83c408               ADD ESP,0x8
10009497  c3                   RET
; undefined 8 bytes at 10009498

; ==== FUNCTION FUN_100094a0 entry=100094a0 sig=uint __cdecl FUN_100094a0(uint param_1)
100094a0  53                   PUSH EBX
100094a1  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
100094a5  33c0                 XOR EAX,EAX
100094a7  f6c301               TEST BL,0x1
100094aa  7405                 JZ 0x100094b1
100094ac  b810000000           MOV EAX,0x10
100094b1  f6c304               TEST BL,0x4
100094b4  7402                 JZ 0x100094b8
100094b6  0c08                 OR AL,0x8
100094b8  f6c308               TEST BL,0x8
100094bb  7402                 JZ 0x100094bf
100094bd  0c04                 OR AL,0x4
100094bf  f6c310               TEST BL,0x10
100094c2  7402                 JZ 0x100094c6
100094c4  0c02                 OR AL,0x2
100094c6  f6c320               TEST BL,0x20
100094c9  7402                 JZ 0x100094cd
100094cb  0c01                 OR AL,0x1
100094cd  f6c302               TEST BL,0x2
100094d0  7405                 JZ 0x100094d7
100094d2  0d00000800           OR EAX,0x80000
100094d7  8bd3                 MOV EDX,EBX
100094d9  81e2ffff0000         AND EDX,0xffff
100094df  8bca                 MOV ECX,EDX
100094e1  81e1000c0000         AND ECX,0xc00
100094e7  81f900040000         CMP ECX,0x400
100094ed  7f07                 JG 0x100094f6
100094ef  751d                 JNZ 0x1000950e
100094f1  80cc01               OR AH,0x1
100094f4  eb18                 JMP 0x1000950e
100094f6  81f900080000         CMP ECX,0x800
100094fc  740d                 JZ 0x1000950b
100094fe  81f9000c0000         CMP ECX,0xc00
10009504  7508                 JNZ 0x1000950e
10009506  80cc03               OR AH,0x3
10009509  eb03                 JMP 0x1000950e
1000950b  80cc02               OR AH,0x2
1000950e  81e200030000         AND EDX,0x300
10009514  740f                 JZ 0x10009525
10009516  81fa00020000         CMP EDX,0x200
1000951c  750c                 JNZ 0x1000952a
1000951e  0d00000100           OR EAX,0x10000
10009523  eb05                 JMP 0x1000952a
10009525  0d00000200           OR EAX,0x20000
1000952a  f6c710               TEST BH,0x10
1000952d  7405                 JZ 0x10009534
1000952f  0d00000400           OR EAX,0x40000
10009534  5b                   POP EBX
10009535  c3                   RET
; undefined 10 bytes at 10009536

; ==== FUNCTION FUN_10009540 entry=10009540 sig=undefined __stdcall FUN_10009540(void)
10009540  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10009544  33c0                 XOR EAX,EAX
10009546  f6c210               TEST DL,0x10
10009549  7405                 JZ 0x10009550
1000954b  b801000000           MOV EAX,0x1
10009550  f6c208               TEST DL,0x8
10009553  7402                 JZ 0x10009557
10009555  0c04                 OR AL,0x4
10009557  f6c204               TEST DL,0x4
1000955a  7402                 JZ 0x1000955e
1000955c  0c08                 OR AL,0x8
1000955e  f6c202               TEST DL,0x2
10009561  7402                 JZ 0x10009565
10009563  0c10                 OR AL,0x10
10009565  f6c201               TEST DL,0x1
10009568  7402                 JZ 0x1000956c
1000956a  0c20                 OR AL,0x20
1000956c  f7c200000800         TEST EDX,0x80000
10009572  7402                 JZ 0x10009576
10009574  0c02                 OR AL,0x2
10009576  8bca                 MOV ECX,EDX
10009578  81e100030000         AND ECX,0x300
1000957e  81f900010000         CMP ECX,0x100
10009584  7707                 JA 0x1000958d
10009586  751d                 JNZ 0x100095a5
10009588  80cc04               OR AH,0x4
1000958b  eb18                 JMP 0x100095a5
1000958d  81f900020000         CMP ECX,0x200
10009593  740d                 JZ 0x100095a2
10009595  81f900030000         CMP ECX,0x300
1000959b  7508                 JNZ 0x100095a5
1000959d  80cc0c               OR AH,0xc
100095a0  eb03                 JMP 0x100095a5
100095a2  80cc08               OR AH,0x8
100095a5  8bca                 MOV ECX,EDX
100095a7  81e100000300         AND ECX,0x30000
100095ad  740d                 JZ 0x100095bc
100095af  81f900000100         CMP ECX,0x10000
100095b5  7508                 JNZ 0x100095bf
100095b7  80cc02               OR AH,0x2
100095ba  eb03                 JMP 0x100095bf
100095bc  80cc03               OR AH,0x3
100095bf  f7c200000400         TEST EDX,0x40000
100095c5  7403                 JZ 0x100095ca
100095c7  80cc10               OR AH,0x10
100095ca  c3                   RET
; undefined 5 bytes at 100095cb

; ==== FUNCTION FUN_100095d0 entry=100095d0 sig=uint __cdecl FUN_100095d0(int param_1, uint param_2)
100095d0  51                   PUSH ECX
100095d1  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100095d5  56                   PUSH ESI
100095d6  8d4101               LEA EAX,[ECX + 0x1]
100095d9  3d00010000           CMP EAX,0x100
100095de  7715                 JA 0x100095f5
100095e0  8b15502e0110         MOV EDX,dword ptr [0x10012e50]
100095e6  33c0                 XOR EAX,EAX
100095e8  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
100095ec  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100095f0  23c1                 AND EAX,ECX
100095f2  5e                   POP ESI
100095f3  59                   POP ECX
100095f4  c3                   RET
100095f5  8b35502e0110         MOV ESI,dword ptr [0x10012e50]
100095fb  8bc1                 MOV EAX,ECX
100095fd  c1f808               SAR EAX,0x8
10009600  8bd0                 MOV EDX,EAX
10009602  81e2ff000000         AND EDX,0xff
10009608  f644560180           TEST byte ptr [ESI + EDX*0x2 + 0x1],0x80
1000960d  7414                 JZ 0x10009623
1000960f  8844240c             MOV byte ptr [ESP + 0xc],AL
10009613  884c240d             MOV byte ptr [ESP + 0xd],CL
10009617  c644240e00           MOV byte ptr [ESP + 0xe],0x0
1000961c  b802000000           MOV EAX,0x2
10009621  eb0e                 JMP 0x10009631
10009623  884c240c             MOV byte ptr [ESP + 0xc],CL
10009627  c644240d00           MOV byte ptr [ESP + 0xd],0x0
1000962c  b801000000           MOV EAX,0x1
10009631  6a01                 PUSH 0x1
10009633  6a00                 PUSH 0x0
10009635  8d4c240c             LEA ECX,[ESP + 0xc]
10009639  6a00                 PUSH 0x0
1000963b  51                   PUSH ECX
1000963c  8d54241c             LEA EDX,[ESP + 0x1c]
10009640  50                   PUSH EAX
10009641  52                   PUSH EDX
10009642  6a01                 PUSH 0x1
10009644  e8c7170000           CALL 0x1000ae10
10009649  83c41c               ADD ESP,0x1c
1000964c  85c0                 TEST EAX,EAX
1000964e  7503                 JNZ 0x10009653
10009650  5e                   POP ESI
10009651  59                   POP ECX
10009652  c3                   RET
10009653  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10009657  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000965b  25ffff0000           AND EAX,0xffff
10009660  5e                   POP ESI
10009661  23c1                 AND EAX,ECX
10009663  59                   POP ECX
10009664  c3                   RET
; undefined 11 bytes at 10009665

; ==== FUNCTION FUN_10009670 entry=10009670 sig=uint __cdecl FUN_10009670(uint param_1)
10009670  a138880e10           MOV EAX,[0x100e8838]
10009675  85c0                 TEST EAX,EAX
10009677  7512                 JNZ 0x1000968b
10009679  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000967d  83f841               CMP EAX,0x41
10009680  7c6f                 JL 0x100096f1
10009682  83f85a               CMP EAX,0x5a
10009685  7f6a                 JG 0x100096f1
10009687  83c020               ADD EAX,0x20
1000968a  c3                   RET
1000968b  57                   PUSH EDI
1000968c  56                   PUSH ESI
1000968d  53                   PUSH EBX
1000968e  68e0890e10           PUSH 0x100e89e0
10009693  ff159cf00010         CALL dword ptr [0x1000f09c]
10009699  a1dc890e10           MOV EAX,[0x100e89dc]
1000969e  8b3d98f00010         MOV EDI,dword ptr [0x1000f098]
100096a4  85c0                 TEST EAX,EAX
100096a6  7418                 JZ 0x100096c0
100096a8  68e0890e10           PUSH 0x100e89e0
100096ad  ffd7                 CALL EDI
100096af  6a13                 PUSH 0x13
100096b1  e8fa0f0000           CALL 0x1000a6b0
100096b6  83c404               ADD ESP,0x4
100096b9  be01000000           MOV ESI,0x1
100096be  eb02                 JMP 0x100096c2
100096c0  33f6                 XOR ESI,ESI
100096c2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100096c6  50                   PUSH EAX
100096c7  e834000000           CALL 0x10009700
100096cc  83c404               ADD ESP,0x4
100096cf  8bd8                 MOV EBX,EAX
100096d1  85f6                 TEST ESI,ESI
100096d3  7410                 JZ 0x100096e5
100096d5  6a13                 PUSH 0x13
100096d7  e854100000           CALL 0x1000a730
100096dc  83c404               ADD ESP,0x4
100096df  8bc3                 MOV EAX,EBX
100096e1  5b                   POP EBX
100096e2  5e                   POP ESI
100096e3  5f                   POP EDI
100096e4  c3                   RET
100096e5  68e0890e10           PUSH 0x100e89e0
100096ea  ffd7                 CALL EDI
100096ec  8bc3                 MOV EAX,EBX
100096ee  5b                   POP EBX
100096ef  5e                   POP ESI
100096f0  5f                   POP EDI
100096f1  c3                   RET
; undefined 14 bytes at 100096f2

; ==== FUNCTION FUN_10009700 entry=10009700 sig=uint __cdecl FUN_10009700(uint param_1)
10009700  a138880e10           MOV EAX,[0x100e8838]
10009705  83ec08               SUB ESP,0x8
10009708  85c0                 TEST EAX,EAX
1000970a  53                   PUSH EBX
1000970b  751e                 JNZ 0x1000972b
1000970d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009711  83f841               CMP EAX,0x41
10009714  0f8cdf000000         JL 0x100097f9
1000971a  83f85a               CMP EAX,0x5a
1000971d  0f8fd6000000         JG 0x100097f9
10009723  83c020               ADD EAX,0x20
10009726  5b                   POP EBX
10009727  83c408               ADD ESP,0x8
1000972a  c3                   RET
1000972b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000972f  81fb00010000         CMP EBX,0x100
10009735  7d2c                 JGE 0x10009763
10009737  833d442e011001       CMP dword ptr [0x10012e44],0x1
1000973e  7e0d                 JLE 0x1000974d
10009740  6a01                 PUSH 0x1
10009742  53                   PUSH EBX
10009743  e888feffff           CALL 0x100095d0
10009748  83c408               ADD ESP,0x8
1000974b  eb0b                 JMP 0x10009758
1000974d  a1502e0110           MOV EAX,[0x10012e50]
10009752  8a0458               MOV AL,byte ptr [EAX + EBX*0x2]
10009755  83e001               AND EAX,0x1
10009758  85c0                 TEST EAX,EAX
1000975a  7507                 JNZ 0x10009763
1000975c  8bc3                 MOV EAX,EBX
1000975e  5b                   POP EBX
1000975f  83c408               ADD ESP,0x8
10009762  c3                   RET
10009763  8b15502e0110         MOV EDX,dword ptr [0x10012e50]
10009769  8bc3                 MOV EAX,EBX
1000976b  c1f808               SAR EAX,0x8
1000976e  8bc8                 MOV ECX,EAX
10009770  81e1ff000000         AND ECX,0xff
10009776  f6444a0180           TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80
1000977b  7414                 JZ 0x10009791
1000977d  88442410             MOV byte ptr [ESP + 0x10],AL
10009781  885c2411             MOV byte ptr [ESP + 0x11],BL
10009785  c644241200           MOV byte ptr [ESP + 0x12],0x0
1000978a  b802000000           MOV EAX,0x2
1000978f  eb0e                 JMP 0x1000979f
10009791  885c2410             MOV byte ptr [ESP + 0x10],BL
10009795  c644241100           MOV byte ptr [ESP + 0x11],0x0
1000979a  b801000000           MOV EAX,0x1
1000979f  6a01                 PUSH 0x1
100097a1  6a00                 PUSH 0x0
100097a3  8d4c240c             LEA ECX,[ESP + 0xc]
100097a7  6a03                 PUSH 0x3
100097a9  51                   PUSH ECX
100097aa  8d542420             LEA EDX,[ESP + 0x20]
100097ae  50                   PUSH EAX
100097af  a138880e10           MOV EAX,[0x100e8838]
100097b4  52                   PUSH EDX
100097b5  6800010000           PUSH 0x100
100097ba  50                   PUSH EAX
100097bb  e860120000           CALL 0x1000aa20
100097c0  83c420               ADD ESP,0x20
100097c3  85c0                 TEST EAX,EAX
100097c5  7507                 JNZ 0x100097ce
100097c7  8bc3                 MOV EAX,EBX
100097c9  5b                   POP EBX
100097ca  83c408               ADD ESP,0x8
100097cd  c3                   RET
100097ce  83f801               CMP EAX,0x1
100097d1  750e                 JNZ 0x100097e1
100097d3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100097d7  25ff000000           AND EAX,0xff
100097dc  5b                   POP EBX
100097dd  83c408               ADD ESP,0x8
100097e0  c3                   RET
100097e1  8b442405             MOV EAX,dword ptr [ESP + 0x5]
100097e5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100097e9  25ff000000           AND EAX,0xff
100097ee  81e1ff000000         AND ECX,0xff
100097f4  c1e008               SHL EAX,0x8
100097f7  0bc1                 OR EAX,ECX
100097f9  5b                   POP EBX
100097fa  83c408               ADD ESP,0x8
100097fd  c3                   RET
; undefined 2 bytes at 100097fe

; ==== FUNCTION FUN_10009800 entry=10009800 sig=undefined4 __cdecl FUN_10009800(int param_1, int param_2)
10009800  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009804  56                   PUSH ESI
10009805  8bc1                 MOV EAX,ECX
10009807  99                   CDQ
10009808  83e21f               AND EDX,0x1f
1000980b  03c2                 ADD EAX,EDX
1000980d  8bf0                 MOV ESI,EAX
1000980f  8bc1                 MOV EAX,ECX
10009811  99                   CDQ
10009812  33c2                 XOR EAX,EDX
10009814  b91f000000           MOV ECX,0x1f
10009819  2bc2                 SUB EAX,EDX
1000981b  83e01f               AND EAX,0x1f
1000981e  33c2                 XOR EAX,EDX
10009820  2bc2                 SUB EAX,EDX
10009822  83caff               OR EDX,0xffffffff
10009825  2bc8                 SUB ECX,EAX
10009827  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000982b  d3e2                 SHL EDX,CL
1000982d  c1fe05               SAR ESI,0x5
10009830  8b0cb0               MOV ECX,dword ptr [EAX + ESI*0x4]
10009833  f7d2                 NOT EDX
10009835  85d1                 TEST ECX,EDX
10009837  7404                 JZ 0x1000983d
10009839  33c0                 XOR EAX,EAX
1000983b  5e                   POP ESI
1000983c  c3                   RET
1000983d  46                   INC ESI
1000983e  83fe03               CMP ESI,0x3
10009841  7d1c                 JGE 0x1000985f
10009843  8d04b0               LEA EAX,[EAX + ESI*0x4]
10009846  833800               CMP dword ptr [EAX],0x0
10009849  7510                 JNZ 0x1000985b
1000984b  46                   INC ESI
1000984c  83c004               ADD EAX,0x4
1000984f  83fe03               CMP ESI,0x3
10009852  7cf2                 JL 0x10009846
10009854  b801000000           MOV EAX,0x1
10009859  5e                   POP ESI
1000985a  c3                   RET
1000985b  33c0                 XOR EAX,EAX
1000985d  5e                   POP ESI
1000985e  c3                   RET
1000985f  b801000000           MOV EAX,0x1
10009864  5e                   POP ESI
10009865  c3                   RET
; undefined 10 bytes at 10009866

; ==== FUNCTION FUN_10009870 entry=10009870 sig=undefined __cdecl FUN_10009870(int param_1, int param_2)
10009870  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009874  53                   PUSH EBX
10009875  8bc1                 MOV EAX,ECX
10009877  56                   PUSH ESI
10009878  99                   CDQ
10009879  83e21f               AND EDX,0x1f
1000987c  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10009880  03c2                 ADD EAX,EDX
10009882  57                   PUSH EDI
10009883  8bf0                 MOV ESI,EAX
10009885  8bc1                 MOV EAX,ECX
10009887  99                   CDQ
10009888  33c2                 XOR EAX,EDX
1000988a  b91f000000           MOV ECX,0x1f
1000988f  2bc2                 SUB EAX,EDX
10009891  83e01f               AND EAX,0x1f
10009894  33c2                 XOR EAX,EDX
10009896  2bc2                 SUB EAX,EDX
10009898  2bc8                 SUB ECX,EAX
1000989a  b801000000           MOV EAX,0x1
1000989f  c1fe05               SAR ESI,0x5
100098a2  d3e0                 SHL EAX,CL
100098a4  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
100098a7  8d3cb3               LEA EDI,[EBX + ESI*0x4]
100098aa  57                   PUSH EDI
100098ab  50                   PUSH EAX
100098ac  51                   PUSH ECX
100098ad  e84e1f0000           CALL 0x1000b800
100098b2  83c40c               ADD ESP,0xc
100098b5  4e                   DEC ESI
100098b6  781d                 JS 0x100098d5
100098b8  8d3cb3               LEA EDI,[EBX + ESI*0x4]
100098bb  85c0                 TEST EAX,EAX
100098bd  7416                 JZ 0x100098d5
100098bf  8b17                 MOV EDX,dword ptr [EDI]
100098c1  57                   PUSH EDI
100098c2  6a01                 PUSH 0x1
100098c4  52                   PUSH EDX
100098c5  e8361f0000           CALL 0x1000b800
100098ca  83c40c               ADD ESP,0xc
100098cd  4e                   DEC ESI
100098ce  83ef04               SUB EDI,0x4
100098d1  85f6                 TEST ESI,ESI
100098d3  7de6                 JGE 0x100098bb
100098d5  5f                   POP EDI
100098d6  5e                   POP ESI
100098d7  5b                   POP EBX
100098d8  c3                   RET
; undefined 7 bytes at 100098d9

; ==== FUNCTION FUN_100098e0 entry=100098e0 sig=undefined4 __cdecl FUN_100098e0(int param_1, int param_2)
100098e0  51                   PUSH ECX
100098e1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100098e5  53                   PUSH EBX
100098e6  55                   PUSH EBP
100098e7  56                   PUSH ESI
100098e8  8d68ff               LEA EBP,[EAX + -0x1]
100098eb  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100098ef  896c2418             MOV dword ptr [ESP + 0x18],EBP
100098f3  45                   INC EBP
100098f4  8bc5                 MOV EAX,EBP
100098f6  57                   PUSH EDI
100098f7  99                   CDQ
100098f8  83e21f               AND EDX,0x1f
100098fb  bf1f000000           MOV EDI,0x1f
10009900  03c2                 ADD EAX,EDX
10009902  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000990a  8bf0                 MOV ESI,EAX
1000990c  8bc5                 MOV EAX,EBP
1000990e  99                   CDQ
1000990f  33c2                 XOR EAX,EDX
10009911  2bc2                 SUB EAX,EDX
10009913  83e01f               AND EAX,0x1f
10009916  33c2                 XOR EAX,EDX
10009918  2bc2                 SUB EAX,EDX
1000991a  ba01000000           MOV EDX,0x1
1000991f  2bf8                 SUB EDI,EAX
10009921  8bcf                 MOV ECX,EDI
10009923  c1fe05               SAR ESI,0x5
10009926  d3e2                 SHL EDX,CL
10009928  8514b3               TEST dword ptr [EBX + ESI*0x4],EDX
1000992b  7421                 JZ 0x1000994e
1000992d  45                   INC EBP
1000992e  55                   PUSH EBP
1000992f  53                   PUSH EBX
10009930  e8cbfeffff           CALL 0x10009800
10009935  83c408               ADD ESP,0x8
10009938  85c0                 TEST EAX,EAX
1000993a  7512                 JNZ 0x1000994e
1000993c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009940  50                   PUSH EAX
10009941  53                   PUSH EBX
10009942  e829ffffff           CALL 0x10009870
10009947  83c408               ADD ESP,0x8
1000994a  8bd0                 MOV EDX,EAX
1000994c  eb04                 JMP 0x10009952
1000994e  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10009952  83c8ff               OR EAX,0xffffffff
10009955  8bcf                 MOV ECX,EDI
10009957  d3e0                 SHL EAX,CL
10009959  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
1000995c  23c8                 AND ECX,EAX
1000995e  890cb3               MOV dword ptr [EBX + ESI*0x4],ECX
10009961  46                   INC ESI
10009962  83fe03               CMP ESI,0x3
10009965  7d0e                 JGE 0x10009975
10009967  b903000000           MOV ECX,0x3
1000996c  8d3cb3               LEA EDI,[EBX + ESI*0x4]
1000996f  2bce                 SUB ECX,ESI
10009971  33c0                 XOR EAX,EAX
10009973  f3ab                 STOSD.REP ES:EDI
10009975  5f                   POP EDI
10009976  5e                   POP ESI
10009977  5d                   POP EBP
10009978  8bc2                 MOV EAX,EDX
1000997a  5b                   POP EBX
1000997b  59                   POP ECX
1000997c  c3                   RET
; undefined 3 bytes at 1000997d

; ==== FUNCTION FUN_10009980 entry=10009980 sig=undefined __cdecl FUN_10009980(int param_1, undefined4 * param_2)
10009980  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009984  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009988  56                   PUSH ESI
10009989  2bc8                 SUB ECX,EAX
1000998b  ba03000000           MOV EDX,0x3
10009990  8b30                 MOV ESI,dword ptr [EAX]
10009992  893408               MOV dword ptr [EAX + ECX*0x1],ESI
10009995  83c004               ADD EAX,0x4
10009998  4a                   DEC EDX
10009999  75f5                 JNZ 0x10009990
1000999b  5e                   POP ESI
1000999c  c3                   RET
; undefined 3 bytes at 1000999d

; ==== FUNCTION FUN_100099a0 entry=100099a0 sig=undefined __cdecl FUN_100099a0(undefined4 * param_1)
100099a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100099a4  33c0                 XOR EAX,EAX
100099a6  8901                 MOV dword ptr [ECX],EAX
100099a8  894104               MOV dword ptr [ECX + 0x4],EAX
100099ab  894108               MOV dword ptr [ECX + 0x8],EAX
100099ae  c3                   RET
; undefined 1 bytes at 100099af

; ==== FUNCTION FUN_100099b0 entry=100099b0 sig=undefined4 __cdecl FUN_100099b0(int * param_1)
100099b0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100099b4  33c0                 XOR EAX,EAX
100099b6  833900               CMP dword ptr [ECX],0x0
100099b9  750f                 JNZ 0x100099ca
100099bb  40                   INC EAX
100099bc  83c104               ADD ECX,0x4
100099bf  83f803               CMP EAX,0x3
100099c2  7cf2                 JL 0x100099b6
100099c4  b801000000           MOV EAX,0x1
100099c9  c3                   RET
100099ca  33c0                 XOR EAX,EAX
100099cc  c3                   RET
; undefined 3 bytes at 100099cd

; ==== FUNCTION FUN_100099d0 entry=100099d0 sig=undefined __cdecl FUN_100099d0(uint * param_1, int param_2)
100099d0  83ec08               SUB ESP,0x8
100099d3  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100099d7  53                   PUSH EBX
100099d8  8bc1                 MOV EAX,ECX
100099da  55                   PUSH EBP
100099db  99                   CDQ
100099dc  83e21f               AND EDX,0x1f
100099df  56                   PUSH ESI
100099e0  03c2                 ADD EAX,EDX
100099e2  57                   PUSH EDI
100099e3  c1f805               SAR EAX,0x5
100099e6  89442414             MOV dword ptr [ESP + 0x14],EAX
100099ea  8bc1                 MOV EAX,ECX
100099ec  99                   CDQ
100099ed  33c2                 XOR EAX,EDX
100099ef  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100099f3  2bc2                 SUB EAX,EDX
100099f5  83cfff               OR EDI,0xffffffff
100099f8  83e01f               AND EAX,0x1f
100099fb  bd20000000           MOV EBP,0x20
10009a00  33c2                 XOR EAX,EDX
10009a02  33db                 XOR EBX,EBX
10009a04  2bc2                 SUB EAX,EDX
10009a06  c744242003000000     MOV dword ptr [ESP + 0x20],0x3
10009a0e  8bc8                 MOV ECX,EAX
10009a10  d3e7                 SHL EDI,CL
10009a12  2be8                 SUB EBP,EAX
10009a14  f7d7                 NOT EDI
10009a16  8b16                 MOV EDX,dword ptr [ESI]
10009a18  8bcf                 MOV ECX,EDI
10009a1a  23ca                 AND ECX,EDX
10009a1c  83c604               ADD ESI,0x4
10009a1f  894c2410             MOV dword ptr [ESP + 0x10],ECX
10009a23  8bc8                 MOV ECX,EAX
10009a25  d3ea                 SHR EDX,CL
10009a27  8bcd                 MOV ECX,EBP
10009a29  0bd3                 OR EDX,EBX
10009a2b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10009a2f  d3e3                 SHL EBX,CL
10009a31  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10009a35  8956fc               MOV dword ptr [ESI + -0x4],EDX
10009a38  49                   DEC ECX
10009a39  894c2420             MOV dword ptr [ESP + 0x20],ECX
10009a3d  75d7                 JNZ 0x10009a16
10009a3f  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10009a43  be02000000           MOV ESI,0x2
10009a48  b908000000           MOV ECX,0x8
10009a4d  8d3c9d00000000       LEA EDI,[EBX*0x4 + 0x0]
10009a54  3bf3                 CMP ESI,EBX
10009a56  7c10                 JL 0x10009a68
10009a58  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10009a5c  8bc1                 MOV EAX,ECX
10009a5e  2bc7                 SUB EAX,EDI
10009a60  8b0402               MOV EAX,dword ptr [EDX + EAX*0x1]
10009a63  89040a               MOV dword ptr [EDX + ECX*0x1],EAX
10009a66  eb0b                 JMP 0x10009a73
10009a68  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10009a6c  c7040a00000000       MOV dword ptr [EDX + ECX*0x1],0x0
10009a73  4e                   DEC ESI
10009a74  83e904               SUB ECX,0x4
10009a77  79db                 JNS 0x10009a54
10009a79  5f                   POP EDI
10009a7a  5e                   POP ESI
10009a7b  5d                   POP EBP
10009a7c  5b                   POP EBX
10009a7d  83c408               ADD ESP,0x8
10009a80  c3                   RET
; undefined 15 bytes at 10009a81

; ==== FUNCTION FUN_10009a90 entry=10009a90 sig=undefined4 __cdecl FUN_10009a90(ushort * param_1, uint * param_2, int * param_3)
10009a90  83ec18               SUB ESP,0x18
10009a93  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10009a97  33c0                 XOR EAX,EAX
10009a99  53                   PUSH EBX
10009a9a  55                   PUSH EBP
10009a9b  668b410a             MOV AX,word ptr [ECX + 0xa]
10009a9f  8b5102               MOV EDX,dword ptr [ECX + 0x2]
10009aa2  8bd8                 MOV EBX,EAX
10009aa4  2500800000           AND EAX,0x8000
10009aa9  8be8                 MOV EBP,EAX
10009aab  8b4106               MOV EAX,dword ptr [ECX + 0x6]
10009aae  89442408             MOV dword ptr [ESP + 0x8],EAX
10009ab2  33c0                 XOR EAX,EAX
10009ab4  668b01               MOV AX,word ptr [ECX]
10009ab7  81e3ff7f0000         AND EBX,0x7fff
10009abd  81ebff3f0000         SUB EBX,0x3fff
10009ac3  56                   PUSH ESI
10009ac4  c1e010               SHL EAX,0x10
10009ac7  57                   PUSH EDI
10009ac8  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10009acc  81fb01c0ffff         CMP EBX,0xffffc001
10009ad2  89542414             MOV dword ptr [ESP + 0x14],EDX
10009ad6  89442418             MOV dword ptr [ESP + 0x18],EAX
10009ada  752e                 JNZ 0x10009b0a
10009adc  8d4c2410             LEA ECX,[ESP + 0x10]
10009ae0  33f6                 XOR ESI,ESI
10009ae2  51                   PUSH ECX
10009ae3  e8c8feffff           CALL 0x100099b0
10009ae8  83c404               ADD ESP,0x4
10009aeb  85c0                 TEST EAX,EAX
10009aed  0f851c010000         JNZ 0x10009c0f
10009af3  8d542410             LEA EDX,[ESP + 0x10]
10009af7  52                   PUSH EDX
10009af8  e8a3feffff           CALL 0x100099a0
10009afd  83c404               ADD ESP,0x4
10009b00  b802000000           MOV EAX,0x2
10009b05  e907010000           JMP 0x10009c11
10009b0a  8d442410             LEA EAX,[ESP + 0x10]
10009b0e  8d4c241c             LEA ECX,[ESP + 0x1c]
10009b12  50                   PUSH EAX
10009b13  51                   PUSH ECX
10009b14  e867feffff           CALL 0x10009980
10009b19  8b5708               MOV EDX,dword ptr [EDI + 0x8]
10009b1c  83c408               ADD ESP,0x8
10009b1f  8d442410             LEA EAX,[ESP + 0x10]
10009b23  52                   PUSH EDX
10009b24  50                   PUSH EAX
10009b25  e8b6fdffff           CALL 0x100098e0
10009b2a  83c408               ADD ESP,0x8
10009b2d  85c0                 TEST EAX,EAX
10009b2f  7401                 JZ 0x10009b32
10009b31  43                   INC EBX
10009b32  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10009b35  8b7708               MOV ESI,dword ptr [EDI + 0x8]
10009b38  8bc8                 MOV ECX,EAX
10009b3a  2bce                 SUB ECX,ESI
10009b3c  3bd9                 CMP EBX,ECX
10009b3e  7d19                 JGE 0x10009b59
10009b40  8d542410             LEA EDX,[ESP + 0x10]
10009b44  52                   PUSH EDX
10009b45  e856feffff           CALL 0x100099a0
10009b4a  83c404               ADD ESP,0x4
10009b4d  33f6                 XOR ESI,ESI
10009b4f  b802000000           MOV EAX,0x2
10009b54  e9b8000000           JMP 0x10009c11
10009b59  3bd8                 CMP EBX,EAX
10009b5b  7f50                 JG 0x10009bad
10009b5d  2bc3                 SUB EAX,EBX
10009b5f  8d4c2410             LEA ECX,[ESP + 0x10]
10009b63  8bf0                 MOV ESI,EAX
10009b65  8d44241c             LEA EAX,[ESP + 0x1c]
10009b69  50                   PUSH EAX
10009b6a  51                   PUSH ECX
10009b6b  e810feffff           CALL 0x10009980
10009b70  83c408               ADD ESP,0x8
10009b73  8d542410             LEA EDX,[ESP + 0x10]
10009b77  56                   PUSH ESI
10009b78  52                   PUSH EDX
10009b79  e852feffff           CALL 0x100099d0
10009b7e  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10009b81  83c408               ADD ESP,0x8
10009b84  8d4c2410             LEA ECX,[ESP + 0x10]
10009b88  50                   PUSH EAX
10009b89  51                   PUSH ECX
10009b8a  e851fdffff           CALL 0x100098e0
10009b8f  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10009b92  83c408               ADD ESP,0x8
10009b95  42                   INC EDX
10009b96  8d442410             LEA EAX,[ESP + 0x10]
10009b9a  52                   PUSH EDX
10009b9b  50                   PUSH EAX
10009b9c  e82ffeffff           CALL 0x100099d0
10009ba1  83c408               ADD ESP,0x8
10009ba4  33f6                 XOR ESI,ESI
10009ba6  b802000000           MOV EAX,0x2
10009bab  eb64                 JMP 0x10009c11
10009bad  3b1f                 CMP EBX,dword ptr [EDI]
10009baf  7c3a                 JL 0x10009beb
10009bb1  8d4c2410             LEA ECX,[ESP + 0x10]
10009bb5  51                   PUSH ECX
10009bb6  e8e5fdffff           CALL 0x100099a0
10009bbb  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10009bbf  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10009bc2  83c404               ADD ESP,0x4
10009bc5  8d442410             LEA EAX,[ESP + 0x10]
10009bc9  81cb00000080         OR EBX,0x80000000
10009bcf  52                   PUSH EDX
10009bd0  50                   PUSH EAX
10009bd1  895c2418             MOV dword ptr [ESP + 0x18],EBX
10009bd5  e8f6fdffff           CALL 0x100099d0
10009bda  8b7714               MOV ESI,dword ptr [EDI + 0x14]
10009bdd  8b07                 MOV EAX,dword ptr [EDI]
10009bdf  83c408               ADD ESP,0x8
10009be2  03f0                 ADD ESI,EAX
10009be4  b801000000           MOV EAX,0x1
10009be9  eb26                 JMP 0x10009c11
10009beb  8b7714               MOV ESI,dword ptr [EDI + 0x14]
10009bee  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
10009bf1  03f3                 ADD ESI,EBX
10009bf3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10009bf7  8d542410             LEA EDX,[ESP + 0x10]
10009bfb  81e3ffffff7f         AND EBX,0x7fffffff
10009c01  51                   PUSH ECX
10009c02  52                   PUSH EDX
10009c03  895c2418             MOV dword ptr [ESP + 0x18],EBX
10009c07  e8c4fdffff           CALL 0x100099d0
10009c0c  83c408               ADD ESP,0x8
10009c0f  33c0                 XOR EAX,EAX
10009c11  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10009c14  b91f000000           MOV ECX,0x1f
10009c19  2bca                 SUB ECX,EDX
10009c1b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10009c1f  d3e6                 SHL ESI,CL
10009c21  8b7f10               MOV EDI,dword ptr [EDI + 0x10]
10009c24  f7dd                 NEG EBP
10009c26  1bed                 SBB EBP,EBP
10009c28  81e500000080         AND EBP,0x80000000
10009c2e  0bf5                 OR ESI,EBP
10009c30  0bf2                 OR ESI,EDX
10009c32  83ff40               CMP EDI,0x40
10009c35  7515                 JNZ 0x10009c4c
10009c37  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10009c3b  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10009c3f  897104               MOV dword ptr [ECX + 0x4],ESI
10009c42  8911                 MOV dword ptr [ECX],EDX
10009c44  5f                   POP EDI
10009c45  5e                   POP ESI
10009c46  5d                   POP EBP
10009c47  5b                   POP EBX
10009c48  83c418               ADD ESP,0x18
10009c4b  c3                   RET
10009c4c  83ff20               CMP EDI,0x20
10009c4f  7506                 JNZ 0x10009c57
10009c51  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10009c55  8931                 MOV dword ptr [ECX],ESI
10009c57  5f                   POP EDI
10009c58  5e                   POP ESI
10009c59  5d                   POP EBP
10009c5a  5b                   POP EBX
10009c5b  83c418               ADD ESP,0x18
10009c5e  c3                   RET
; undefined 1 bytes at 10009c5f

; ==== FUNCTION FUN_10009c60 entry=10009c60 sig=undefined __cdecl FUN_10009c60(ushort * param_1, uint * param_2)
10009c60  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009c64  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009c68  6860300110           PUSH 0x10013060
10009c6d  50                   PUSH EAX
10009c6e  51                   PUSH ECX
10009c6f  e81cfeffff           CALL 0x10009a90
10009c74  83c40c               ADD ESP,0xc
10009c77  c3                   RET
; undefined 8 bytes at 10009c78

; ==== FUNCTION FUN_10009c80 entry=10009c80 sig=undefined __cdecl FUN_10009c80(ushort * param_1, uint * param_2)
10009c80  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009c84  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009c88  6878300110           PUSH 0x10013078
10009c8d  50                   PUSH EAX
10009c8e  51                   PUSH ECX
10009c8f  e8fcfdffff           CALL 0x10009a90
10009c94  83c40c               ADD ESP,0xc
10009c97  c3                   RET
; undefined 8 bytes at 10009c98

; ==== FUNCTION FUN_10009ca0 entry=10009ca0 sig=undefined __cdecl FUN_10009ca0(uint * param_1, byte * param_2)
10009ca0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009ca4  83ec0c               SUB ESP,0xc
10009ca7  8d4c2414             LEA ECX,[ESP + 0x14]
10009cab  8d542400             LEA EDX,[ESP]
10009caf  6a00                 PUSH 0x0
10009cb1  6a00                 PUSH 0x0
10009cb3  6a00                 PUSH 0x0
10009cb5  6a00                 PUSH 0x0
10009cb7  50                   PUSH EAX
10009cb8  51                   PUSH ECX
10009cb9  52                   PUSH EDX
10009cba  e8411d0000           CALL 0x1000ba00
10009cbf  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10009cc3  83c41c               ADD ESP,0x1c
10009cc6  8d4c2400             LEA ECX,[ESP]
10009cca  50                   PUSH EAX
10009ccb  51                   PUSH ECX
10009ccc  e88fffffff           CALL 0x10009c60
10009cd1  83c408               ADD ESP,0x8
10009cd4  83c40c               ADD ESP,0xc
10009cd7  c3                   RET
; undefined 8 bytes at 10009cd8

; ==== FUNCTION FUN_10009ce0 entry=10009ce0 sig=undefined __cdecl FUN_10009ce0(uint * param_1, byte * param_2)
10009ce0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009ce4  83ec0c               SUB ESP,0xc
10009ce7  8d4c2414             LEA ECX,[ESP + 0x14]
10009ceb  8d542400             LEA EDX,[ESP]
10009cef  6a00                 PUSH 0x0
10009cf1  6a00                 PUSH 0x0
10009cf3  6a00                 PUSH 0x0
10009cf5  6a00                 PUSH 0x0
10009cf7  50                   PUSH EAX
10009cf8  51                   PUSH ECX
10009cf9  52                   PUSH EDX
10009cfa  e8011d0000           CALL 0x1000ba00
10009cff  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10009d03  83c41c               ADD ESP,0x1c
10009d06  8d4c2400             LEA ECX,[ESP]
10009d0a  50                   PUSH EAX
10009d0b  51                   PUSH ECX
10009d0c  e86fffffff           CALL 0x10009c80
10009d11  83c408               ADD ESP,0x8
10009d14  83c40c               ADD ESP,0xc
10009d17  c3                   RET
; undefined 8 bytes at 10009d18

; ==== FUNCTION FUN_10009d20 entry=10009d20 sig=undefined __cdecl FUN_10009d20(char * param_1, int param_2, int param_3)
10009d20  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10009d24  53                   PUSH EBX
10009d25  55                   PUSH EBP
10009d26  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
10009d2a  8b510c               MOV EDX,dword ptr [ECX + 0xc]
10009d2d  56                   PUSH ESI
10009d2e  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10009d32  57                   PUSH EDI
10009d33  8d7d01               LEA EDI,[EBP + 0x1]
10009d36  c6450030             MOV byte ptr [EBP],0x30
10009d3a  85f6                 TEST ESI,ESI
10009d3c  8bc7                 MOV EAX,EDI
10009d3e  7e1e                 JLE 0x10009d5e
10009d40  8bde                 MOV EBX,ESI
10009d42  8a0a                 MOV CL,byte ptr [EDX]
10009d44  84c9                 TEST CL,CL
10009d46  7406                 JZ 0x10009d4e
10009d48  0fbec9               MOVSX ECX,CL
10009d4b  42                   INC EDX
10009d4c  eb05                 JMP 0x10009d53
10009d4e  b930000000           MOV ECX,0x30
10009d53  8808                 MOV byte ptr [EAX],CL
10009d55  40                   INC EAX
10009d56  4e                   DEC ESI
10009d57  4b                   DEC EBX
10009d58  75e8                 JNZ 0x10009d42
10009d5a  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10009d5e  85f6                 TEST ESI,ESI
10009d60  c60000               MOV byte ptr [EAX],0x0
10009d63  7c1c                 JL 0x10009d81
10009d65  803a35               CMP byte ptr [EDX],0x35
10009d68  7c17                 JL 0x10009d81
10009d6a  8a50ff               MOV DL,byte ptr [EAX + -0x1]
10009d6d  48                   DEC EAX
10009d6e  80fa39               CMP DL,0x39
10009d71  750c                 JNZ 0x10009d7f
10009d73  c60030               MOV byte ptr [EAX],0x30
10009d76  8a50ff               MOV DL,byte ptr [EAX + -0x1]
10009d79  48                   DEC EAX
10009d7a  80fa39               CMP DL,0x39
10009d7d  74f4                 JZ 0x10009d73
10009d7f  fe00                 INC byte ptr [EAX]
10009d81  807d0031             CMP byte ptr [EBP],0x31
10009d85  7508                 JNZ 0x10009d8f
10009d87  ff4104               INC dword ptr [ECX + 0x4]
10009d8a  5f                   POP EDI
10009d8b  5e                   POP ESI
10009d8c  5d                   POP EBP
10009d8d  5b                   POP EBX
10009d8e  c3                   RET
10009d8f  83c9ff               OR ECX,0xffffffff
10009d92  33c0                 XOR EAX,EAX
10009d94  f2ae                 SCASB.REPNE ES:EDI
10009d96  f7d1                 NOT ECX
10009d98  2bf9                 SUB EDI,ECX
10009d9a  8bc1                 MOV EAX,ECX
10009d9c  8bf7                 MOV ESI,EDI
10009d9e  8bfd                 MOV EDI,EBP
10009da0  c1e902               SHR ECX,0x2
10009da3  f3a5                 MOVSD.REP ES:EDI,ESI
10009da5  8bc8                 MOV ECX,EAX
10009da7  83e103               AND ECX,0x3
10009daa  f3a4                 MOVSB.REP ES:EDI,ESI
10009dac  5f                   POP EDI
10009dad  5e                   POP ESI
10009dae  5d                   POP EBP
10009daf  5b                   POP EBX
10009db0  c3                   RET
; undefined 15 bytes at 10009db1

; ==== FUNCTION FUN_10009dc0 entry=10009dc0 sig=int * __cdecl FUN_10009dc0(undefined4 param_1, undefined4 param_2, int * param_3, char * param_4)
10009dc0  83ec28               SUB ESP,0x28
10009dc3  8d44242c             LEA EAX,[ESP + 0x2c]
10009dc7  8d4c2400             LEA ECX,[ESP]
10009dcb  53                   PUSH EBX
10009dcc  56                   PUSH ESI
10009dcd  57                   PUSH EDI
10009dce  50                   PUSH EAX
10009dcf  51                   PUSH ECX
10009dd0  e87b000000           CALL 0x10009e50
10009dd5  83c408               ADD ESP,0x8
10009dd8  8d542418             LEA EDX,[ESP + 0x18]
10009ddc  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10009de0  52                   PUSH EDX
10009de1  6a00                 PUSH 0x0
10009de3  6a11                 PUSH 0x11
10009de5  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10009de9  83ec0c               SUB ESP,0xc
10009dec  8bc4                 MOV EAX,ESP
10009dee  8908                 MOV dword ptr [EAX],ECX
10009df0  668b4c242c           MOV CX,word ptr [ESP + 0x2c]
10009df5  895004               MOV dword ptr [EAX + 0x4],EDX
10009df8  66894808             MOV word ptr [EAX + 0x8],CX
10009dfc  e88f230000           CALL 0x1000c190
10009e01  8b542458             MOV EDX,dword ptr [ESP + 0x58]
10009e05  8d7c2434             LEA EDI,[ESP + 0x34]
10009e09  0fbf4c2430           MOVSX ECX,word ptr [ESP + 0x30]
10009e0e  894208               MOV dword ptr [EDX + 0x8],EAX
10009e11  894a04               MOV dword ptr [EDX + 0x4],ECX
10009e14  0fbe442432           MOVSX EAX,byte ptr [ESP + 0x32]
10009e19  8902                 MOV dword ptr [EDX],EAX
10009e1b  83c9ff               OR ECX,0xffffffff
10009e1e  33c0                 XOR EAX,EAX
10009e20  83c418               ADD ESP,0x18
10009e23  f2ae                 SCASB.REPNE ES:EDI
10009e25  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10009e29  f7d1                 NOT ECX
10009e2b  2bf9                 SUB EDI,ECX
10009e2d  8bd9                 MOV EBX,ECX
10009e2f  8bf7                 MOV ESI,EDI
10009e31  8bf8                 MOV EDI,EAX
10009e33  c1e902               SHR ECX,0x2
10009e36  f3a5                 MOVSD.REP ES:EDI,ESI
10009e38  8bcb                 MOV ECX,EBX
10009e3a  83e103               AND ECX,0x3
10009e3d  f3a4                 MOVSB.REP ES:EDI,ESI
10009e3f  5f                   POP EDI
10009e40  89420c               MOV dword ptr [EDX + 0xc],EAX
10009e43  5e                   POP ESI
10009e44  8bc2                 MOV EAX,EDX
10009e46  5b                   POP EBX
10009e47  83c428               ADD ESP,0x28
10009e4a  c3                   RET
; undefined 5 bytes at 10009e4b

; ==== FUNCTION FUN_10009e50 entry=10009e50 sig=undefined __cdecl FUN_10009e50(uint * param_1, uint * param_2)
10009e50  53                   PUSH EBX
10009e51  55                   PUSH EBP
10009e52  56                   PUSH ESI
10009e53  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10009e57  57                   PUSH EDI
10009e58  bb00000080           MOV EBX,0x80000000
10009e5d  668b4e06             MOV CX,word ptr [ESI + 0x6]
10009e61  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10009e64  8bc1                 MOV EAX,ECX
10009e66  8b3e                 MOV EDI,dword ptr [ESI]
10009e68  c1e804               SHR EAX,0x4
10009e6b  81e100800000         AND ECX,0x8000
10009e71  25ff070000           AND EAX,0x7ff
10009e76  8be9                 MOV EBP,ECX
10009e78  8bc8                 MOV ECX,EAX
10009e7a  81e2ffff0f00         AND EDX,0xfffff
10009e80  81e1ffff0000         AND ECX,0xffff
10009e86  7417                 JZ 0x10009e9f
10009e88  81f9ff070000         CMP ECX,0x7ff
10009e8e  7408                 JZ 0x10009e98
10009e90  8db0003c0000         LEA ESI,[EAX + 0x3c00]
10009e96  eb29                 JMP 0x10009ec1
10009e98  beff7f0000           MOV ESI,0x7fff
10009e9d  eb22                 JMP 0x10009ec1
10009e9f  33db                 XOR EBX,EBX
10009ea1  3bd3                 CMP EDX,EBX
10009ea3  7516                 JNZ 0x10009ebb
10009ea5  3bfb                 CMP EDI,EBX
10009ea7  7512                 JNZ 0x10009ebb
10009ea9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009ead  895804               MOV dword ptr [EAX + 0x4],EBX
10009eb0  8918                 MOV dword ptr [EAX],EBX
10009eb2  66895808             MOV word ptr [EAX + 0x8],BX
10009eb6  5f                   POP EDI
10009eb7  5e                   POP ESI
10009eb8  5d                   POP EBP
10009eb9  5b                   POP EBX
10009eba  c3                   RET
10009ebb  8db0013c0000         LEA ESI,[EAX + 0x3c01]
10009ec1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009ec5  8bcf                 MOV ECX,EDI
10009ec7  c1e915               SHR ECX,0x15
10009eca  c1e20b               SHL EDX,0xb
10009ecd  0bca                 OR ECX,EDX
10009ecf  0bcb                 OR ECX,EBX
10009ed1  c1e70b               SHL EDI,0xb
10009ed4  f7c100000080         TEST ECX,0x80000000
10009eda  894804               MOV dword ptr [EAX + 0x4],ECX
10009edd  8938                 MOV dword ptr [EAX],EDI
10009edf  7522                 JNZ 0x10009f03
10009ee1  8b10                 MOV EDX,dword ptr [EAX]
10009ee3  03c9                 ADD ECX,ECX
10009ee5  8bfa                 MOV EDI,EDX
10009ee7  03d2                 ADD EDX,EDX
10009ee9  c1ef1f               SHR EDI,0x1f
10009eec  0bf9                 OR EDI,ECX
10009eee  81c6ffff0000         ADD ESI,0xffff
10009ef4  8bcf                 MOV ECX,EDI
10009ef6  897804               MOV dword ptr [EAX + 0x4],EDI
10009ef9  f7c100000080         TEST ECX,0x80000000
10009eff  8910                 MOV dword ptr [EAX],EDX
10009f01  74de                 JZ 0x10009ee1
10009f03  0bf5                 OR ESI,EBP
10009f05  5f                   POP EDI
10009f06  66897008             MOV word ptr [EAX + 0x8],SI
10009f0a  5e                   POP ESI
10009f0b  5d                   POP EBP
10009f0c  5b                   POP EBX
10009f0d  c3                   RET
; undefined 2 bytes at 10009f0e

; ==== FUNCTION __fptrap entry=10009f10 sig=void __cdecl __fptrap(void)
10009f10  6a02                 PUSH 0x2
10009f12  e889c4ffff           CALL 0x100063a0
10009f17  83c404               ADD ESP,0x4
10009f1a  c3                   RET
; undefined 5 bytes at 10009f1b

; ==== FUNCTION FUN_10009f20 entry=10009f20 sig=DWORD __cdecl FUN_10009f20(uint param_1, LONG param_2, DWORD param_3)
10009f20  a1209b0e10           MOV EAX,[0x100e9b20]
10009f25  56                   PUSH ESI
10009f26  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10009f2a  57                   PUSH EDI
10009f2b  3bf0                 CMP ESI,EAX
10009f2d  7347                 JNC 0x10009f76
10009f2f  8bc6                 MOV EAX,ESI
10009f31  8bce                 MOV ECX,ESI
10009f33  83e01f               AND EAX,0x1f
10009f36  c1f905               SAR ECX,0x5
10009f39  8d14c0               LEA EDX,[EAX + EAX*0x8]
10009f3c  8b048d209a0e10       MOV EAX,dword ptr [ECX*0x4 + 0x100e9a20]
10009f43  f644900401           TEST byte ptr [EAX + EDX*0x4 + 0x4],0x1
10009f48  742c                 JZ 0x10009f76
10009f4a  56                   PUSH ESI
10009f4b  e8c0260000           CALL 0x1000c610
10009f50  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10009f54  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10009f58  83c404               ADD ESP,0x4
10009f5b  51                   PUSH ECX
10009f5c  52                   PUSH EDX
10009f5d  56                   PUSH ESI
10009f5e  e83d000000           CALL 0x10009fa0
10009f63  83c40c               ADD ESP,0xc
10009f66  8bf8                 MOV EDI,EAX
10009f68  56                   PUSH ESI
10009f69  e812270000           CALL 0x1000c680
10009f6e  83c404               ADD ESP,0x4
10009f71  8bc7                 MOV EAX,EDI
10009f73  5f                   POP EDI
10009f74  5e                   POP ESI
10009f75  c3                   RET
10009f76  e8a5f4ffff           CALL 0x10009420
10009f7b  c70009000000         MOV dword ptr [EAX],0x9
10009f81  e8aaf4ffff           CALL 0x10009430
10009f86  c70000000000         MOV dword ptr [EAX],0x0
10009f8c  5f                   POP EDI
10009f8d  83c8ff               OR EAX,0xffffffff
10009f90  5e                   POP ESI
10009f91  c3                   RET
; undefined 14 bytes at 10009f92

; ==== FUNCTION FUN_10009fa0 entry=10009fa0 sig=DWORD __cdecl FUN_10009fa0(uint param_1, LONG param_2, DWORD param_3)
10009fa0  56                   PUSH ESI
10009fa1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10009fa5  57                   PUSH EDI
10009fa6  56                   PUSH ESI
10009fa7  e814260000           CALL 0x1000c5c0
10009fac  83c404               ADD ESP,0x4
10009faf  83f8ff               CMP EAX,-0x1
10009fb2  7511                 JNZ 0x10009fc5
10009fb4  e867f4ffff           CALL 0x10009420
10009fb9  c70009000000         MOV dword ptr [EAX],0x9
10009fbf  83c8ff               OR EAX,0xffffffff
10009fc2  5f                   POP EDI
10009fc3  5e                   POP ESI
10009fc4  c3                   RET
10009fc5  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10009fc9  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10009fcd  51                   PUSH ECX
10009fce  6a00                 PUSH 0x0
10009fd0  52                   PUSH EDX
10009fd1  50                   PUSH EAX
10009fd2  ff15a0f00010         CALL dword ptr [0x1000f0a0]
10009fd8  8bf8                 MOV EDI,EAX
10009fda  83ffff               CMP EDI,-0x1
10009fdd  7508                 JNZ 0x10009fe7
10009fdf  ff1550f00010         CALL dword ptr [0x1000f050]
10009fe5  eb02                 JMP 0x10009fe9
10009fe7  33c0                 XOR EAX,EAX
10009fe9  85c0                 TEST EAX,EAX
10009feb  740f                 JZ 0x10009ffc
10009fed  50                   PUSH EAX
10009fee  e8adf3ffff           CALL 0x100093a0
10009ff3  83c404               ADD ESP,0x4
10009ff6  83c8ff               OR EAX,0xffffffff
10009ff9  5f                   POP EDI
10009ffa  5e                   POP ESI
10009ffb  c3                   RET
10009ffc  8bc6                 MOV EAX,ESI
10009ffe  83e61f               AND ESI,0x1f
1000a001  c1f805               SAR EAX,0x5
1000a004  8d0cf6               LEA ECX,[ESI + ESI*0x8]
1000a007  8b1485209a0e10       MOV EDX,dword ptr [EAX*0x4 + 0x100e9a20]
1000a00e  8d448a04             LEA EAX,[EDX + ECX*0x4 + 0x4]
1000a012  8a4c8a04             MOV CL,byte ptr [EDX + ECX*0x4 + 0x4]
1000a016  80e1fd               AND CL,0xfd
1000a019  8808                 MOV byte ptr [EAX],CL
1000a01b  8bc7                 MOV EAX,EDI
1000a01d  5f                   POP EDI
1000a01e  5e                   POP ESI
1000a01f  c3                   RET

; ==== FUNCTION FUN_1000a020 entry=1000a020 sig=int __cdecl FUN_1000a020(uint param_1, char * param_2, uint param_3)
1000a020  a1209b0e10           MOV EAX,[0x100e9b20]
1000a025  56                   PUSH ESI
1000a026  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000a02a  57                   PUSH EDI
1000a02b  3bf0                 CMP ESI,EAX
1000a02d  7347                 JNC 0x1000a076
1000a02f  8bc6                 MOV EAX,ESI
1000a031  8bce                 MOV ECX,ESI
1000a033  83e01f               AND EAX,0x1f
1000a036  c1f905               SAR ECX,0x5
1000a039  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000a03c  8b048d209a0e10       MOV EAX,dword ptr [ECX*0x4 + 0x100e9a20]
1000a043  f644900401           TEST byte ptr [EAX + EDX*0x4 + 0x4],0x1
1000a048  742c                 JZ 0x1000a076
1000a04a  56                   PUSH ESI
1000a04b  e8c0250000           CALL 0x1000c610
1000a050  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000a054  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000a058  83c404               ADD ESP,0x4
1000a05b  51                   PUSH ECX
1000a05c  52                   PUSH EDX
1000a05d  56                   PUSH ESI
1000a05e  e83d000000           CALL 0x1000a0a0
1000a063  83c40c               ADD ESP,0xc
1000a066  8bf8                 MOV EDI,EAX
1000a068  56                   PUSH ESI
1000a069  e812260000           CALL 0x1000c680
1000a06e  83c404               ADD ESP,0x4
1000a071  8bc7                 MOV EAX,EDI
1000a073  5f                   POP EDI
1000a074  5e                   POP ESI
1000a075  c3                   RET
1000a076  e8a5f3ffff           CALL 0x10009420
1000a07b  c70009000000         MOV dword ptr [EAX],0x9
1000a081  e8aaf3ffff           CALL 0x10009430
1000a086  c70000000000         MOV dword ptr [EAX],0x0
1000a08c  5f                   POP EDI
1000a08d  83c8ff               OR EAX,0xffffffff
1000a090  5e                   POP ESI
1000a091  c3                   RET
; undefined 14 bytes at 1000a092

; ==== FUNCTION FUN_1000a0a0 entry=1000a0a0 sig=int __cdecl FUN_1000a0a0(uint param_1, char * param_2, uint param_3)
1000a0a0  81ec1c040000         SUB ESP,0x41c
1000a0a6  53                   PUSH EBX
1000a0a7  8b9c242c040000       MOV EBX,dword ptr [ESP + 0x42c]
1000a0ae  55                   PUSH EBP
1000a0af  33ed                 XOR EBP,EBP
1000a0b1  56                   PUSH ESI
1000a0b2  3bdd                 CMP EBX,EBP
1000a0b4  57                   PUSH EDI
1000a0b5  896c2410             MOV dword ptr [ESP + 0x10],EBP
1000a0b9  896c2420             MOV dword ptr [ESP + 0x20],EBP
1000a0bd  750d                 JNZ 0x1000a0cc
1000a0bf  33c0                 XOR EAX,EAX
1000a0c1  5f                   POP EDI
1000a0c2  5e                   POP ESI
1000a0c3  5d                   POP EBP
1000a0c4  5b                   POP EBX
1000a0c5  81c41c040000         ADD ESP,0x41c
1000a0cb  c3                   RET
1000a0cc  8b8c2430040000       MOV ECX,dword ptr [ESP + 0x430]
1000a0d3  8bc1                 MOV EAX,ECX
1000a0d5  c1f805               SAR EAX,0x5
1000a0d8  8d3c85209a0e10       LEA EDI,[EAX*0x4 + 0x100e9a20]
1000a0df  8bc1                 MOV EAX,ECX
1000a0e1  83e01f               AND EAX,0x1f
1000a0e4  897c2424             MOV dword ptr [ESP + 0x24],EDI
1000a0e8  8b17                 MOV EDX,dword ptr [EDI]
1000a0ea  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000a0ed  c1e602               SHL ESI,0x2
1000a0f0  89742414             MOV dword ptr [ESP + 0x14],ESI
1000a0f4  f644160420           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x20
1000a0f9  740c                 JZ 0x1000a107
1000a0fb  6a02                 PUSH 0x2
1000a0fd  55                   PUSH EBP
1000a0fe  51                   PUSH ECX
1000a0ff  e89cfeffff           CALL 0x10009fa0
1000a104  83c40c               ADD ESP,0xc
1000a107  8b07                 MOV EAX,dword ptr [EDI]
1000a109  03c6                 ADD EAX,ESI
1000a10b  f6400480             TEST byte ptr [EAX + 0x4],0x80
1000a10f  0f8454010000         JZ 0x1000a269
1000a115  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
1000a11c  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000a124  85db                 TEST EBX,EBX
1000a126  8bfd                 MOV EDI,EBP
1000a128  0f8683000000         JBE 0x1000a1b1
1000a12e  8d442428             LEA EAX,[ESP + 0x28]
1000a132  8bcf                 MOV ECX,EDI
1000a134  2bcd                 SUB ECX,EBP
1000a136  3bcb                 CMP ECX,EBX
1000a138  7328                 JNC 0x1000a162
1000a13a  8a0f                 MOV CL,byte ptr [EDI]
1000a13c  47                   INC EDI
1000a13d  80f90a               CMP CL,0xa
1000a140  750d                 JNZ 0x1000a14f
1000a142  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000a146  c6000d               MOV byte ptr [EAX],0xd
1000a149  46                   INC ESI
1000a14a  40                   INC EAX
1000a14b  89742420             MOV dword ptr [ESP + 0x20],ESI
1000a14f  8808                 MOV byte ptr [EAX],CL
1000a151  40                   INC EAX
1000a152  8bd0                 MOV EDX,EAX
1000a154  8d4c2428             LEA ECX,[ESP + 0x28]
1000a158  2bd1                 SUB EDX,ECX
1000a15a  81fa00040000         CMP EDX,0x400
1000a160  7cd0                 JL 0x1000a132
1000a162  8bf0                 MOV ESI,EAX
1000a164  8d542428             LEA EDX,[ESP + 0x28]
1000a168  8d44241c             LEA EAX,[ESP + 0x1c]
1000a16c  2bf2                 SUB ESI,EDX
1000a16e  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000a172  6a00                 PUSH 0x0
1000a174  50                   PUSH EAX
1000a175  8d4c2430             LEA ECX,[ESP + 0x30]
1000a179  8b02                 MOV EAX,dword ptr [EDX]
1000a17b  56                   PUSH ESI
1000a17c  51                   PUSH ECX
1000a17d  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000a181  8b1401               MOV EDX,dword ptr [ECX + EAX*0x1]
1000a184  52                   PUSH EDX
1000a185  ff1594f00010         CALL dword ptr [0x1000f094]
1000a18b  85c0                 TEST EAX,EAX
1000a18d  0f84c7000000         JZ 0x1000a25a
1000a193  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000a197  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000a19b  03d0                 ADD EDX,EAX
1000a19d  3bc6                 CMP EAX,ESI
1000a19f  89542410             MOV dword ptr [ESP + 0x10],EDX
1000a1a3  7c08                 JL 0x1000a1ad
1000a1a5  8bc7                 MOV EAX,EDI
1000a1a7  2bc5                 SUB EAX,EBP
1000a1a9  3bc3                 CMP EAX,EBX
1000a1ab  7281                 JC 0x1000a12e
1000a1ad  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000a1b1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a1b5  85c0                 TEST EAX,EAX
1000a1b7  0f858c000000         JNZ 0x1000a249
1000a1bd  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a1c1  85c0                 TEST EAX,EAX
1000a1c3  7440                 JZ 0x1000a205
1000a1c5  83f805               CMP EAX,0x5
1000a1c8  7524                 JNZ 0x1000a1ee
1000a1ca  e851f2ffff           CALL 0x10009420
1000a1cf  c70009000000         MOV dword ptr [EAX],0x9
1000a1d5  e856f2ffff           CALL 0x10009430
1000a1da  c70005000000         MOV dword ptr [EAX],0x5
1000a1e0  83c8ff               OR EAX,0xffffffff
1000a1e3  5f                   POP EDI
1000a1e4  5e                   POP ESI
1000a1e5  5d                   POP EBP
1000a1e6  5b                   POP EBX
1000a1e7  81c41c040000         ADD ESP,0x41c
1000a1ed  c3                   RET
1000a1ee  50                   PUSH EAX
1000a1ef  e8acf1ffff           CALL 0x100093a0
1000a1f4  83c404               ADD ESP,0x4
1000a1f7  83c8ff               OR EAX,0xffffffff
1000a1fa  5f                   POP EDI
1000a1fb  5e                   POP ESI
1000a1fc  5d                   POP EBP
1000a1fd  5b                   POP EBX
1000a1fe  81c41c040000         ADD ESP,0x41c
1000a204  c3                   RET
1000a205  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000a209  8b11                 MOV EDX,dword ptr [ECX]
1000a20b  f644160440           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x40
1000a210  7413                 JZ 0x1000a225
1000a212  807d001a             CMP byte ptr [EBP],0x1a
1000a216  750d                 JNZ 0x1000a225
1000a218  33c0                 XOR EAX,EAX
1000a21a  5f                   POP EDI
1000a21b  5e                   POP ESI
1000a21c  5d                   POP EBP
1000a21d  5b                   POP EBX
1000a21e  81c41c040000         ADD ESP,0x41c
1000a224  c3                   RET
1000a225  e8f6f1ffff           CALL 0x10009420
1000a22a  c7001c000000         MOV dword ptr [EAX],0x1c
1000a230  e8fbf1ffff           CALL 0x10009430
1000a235  c70000000000         MOV dword ptr [EAX],0x0
1000a23b  83c8ff               OR EAX,0xffffffff
1000a23e  5f                   POP EDI
1000a23f  5e                   POP ESI
1000a240  5d                   POP EBP
1000a241  5b                   POP EBX
1000a242  81c41c040000         ADD ESP,0x41c
1000a248  c3                   RET
1000a249  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000a24d  5f                   POP EDI
1000a24e  5e                   POP ESI
1000a24f  5d                   POP EBP
1000a250  2bc1                 SUB EAX,ECX
1000a252  5b                   POP EBX
1000a253  81c41c040000         ADD ESP,0x41c
1000a259  c3                   RET
1000a25a  ff1550f00010         CALL dword ptr [0x1000f050]
1000a260  89442418             MOV dword ptr [ESP + 0x18],EAX
1000a264  e944ffffff           JMP 0x1000a1ad
1000a269  8b10                 MOV EDX,dword ptr [EAX]
1000a26b  8d4c241c             LEA ECX,[ESP + 0x1c]
1000a26f  55                   PUSH EBP
1000a270  8bac2438040000       MOV EBP,dword ptr [ESP + 0x438]
1000a277  51                   PUSH ECX
1000a278  53                   PUSH EBX
1000a279  55                   PUSH EBP
1000a27a  52                   PUSH EDX
1000a27b  ff1594f00010         CALL dword ptr [0x1000f094]
1000a281  85c0                 TEST EAX,EAX
1000a283  7415                 JZ 0x1000a29a
1000a285  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000a289  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000a291  89442410             MOV dword ptr [ESP + 0x10],EAX
1000a295  e917ffffff           JMP 0x1000a1b1
1000a29a  ff1550f00010         CALL dword ptr [0x1000f050]
1000a2a0  89442418             MOV dword ptr [ESP + 0x18],EAX
1000a2a4  e908ffffff           JMP 0x1000a1b1
; undefined 7 bytes at 1000a2a9

; ==== FUNCTION FUN_1000a2b0 entry=1000a2b0 sig=undefined __cdecl FUN_1000a2b0(int * param_1)
1000a2b0  a1cc870e10           MOV EAX,[0x100e87cc]
1000a2b5  6800100000           PUSH 0x1000
1000a2ba  40                   INC EAX
1000a2bb  a3cc870e10           MOV [0x100e87cc],EAX
1000a2c0  e88b060000           CALL 0x1000a950
1000a2c5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000a2c9  83c404               ADD ESP,0x4
1000a2cc  85c0                 TEST EAX,EAX
1000a2ce  894108               MOV dword ptr [ECX + 0x8],EAX
1000a2d1  8b410c               MOV EAX,dword ptr [ECX + 0xc]
1000a2d4  7419                 JZ 0x1000a2ef
1000a2d6  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000a2d9  0c08                 OR AL,0x8
1000a2db  89410c               MOV dword ptr [ECX + 0xc],EAX
1000a2de  c7411800100000       MOV dword ptr [ECX + 0x18],0x1000
1000a2e5  8911                 MOV dword ptr [ECX],EDX
1000a2e7  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
1000a2ee  c3                   RET
1000a2ef  0c04                 OR AL,0x4
1000a2f1  c7411802000000       MOV dword ptr [ECX + 0x18],0x2
1000a2f8  89410c               MOV dword ptr [ECX + 0xc],EAX
1000a2fb  8d4114               LEA EAX,[ECX + 0x14]
1000a2fe  8bd0                 MOV EDX,EAX
1000a300  894108               MOV dword ptr [ECX + 0x8],EAX
1000a303  8911                 MOV dword ptr [ECX],EDX
1000a305  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
1000a30c  c3                   RET
; undefined 3 bytes at 1000a30d

; ==== FUNCTION FUN_1000a310 entry=1000a310 sig=byte __cdecl FUN_1000a310(uint param_1)
1000a310  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000a314  8b0d209b0e10         MOV ECX,dword ptr [0x100e9b20]
1000a31a  3bc1                 CMP EAX,ECX
1000a31c  7203                 JC 0x1000a321
1000a31e  33c0                 XOR EAX,EAX
1000a320  c3                   RET
1000a321  8bc8                 MOV ECX,EAX
1000a323  83e01f               AND EAX,0x1f
1000a326  c1f905               SAR ECX,0x5
1000a329  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000a32c  8b048d209a0e10       MOV EAX,dword ptr [ECX*0x4 + 0x100e9a20]
1000a333  8a449004             MOV AL,byte ptr [EAX + EDX*0x4 + 0x4]
1000a337  83e040               AND EAX,0x40
1000a33a  c3                   RET
; undefined 229 bytes at 1000a33b

; ==== FUNCTION FUN_1000a420 entry=1000a420 sig=int __cdecl FUN_1000a420(LPSTR param_1, WCHAR param_2)
1000a420  53                   PUSH EBX
1000a421  56                   PUSH ESI
1000a422  57                   PUSH EDI
1000a423  68e0890e10           PUSH 0x100e89e0
1000a428  ff159cf00010         CALL dword ptr [0x1000f09c]
1000a42e  a1dc890e10           MOV EAX,[0x100e89dc]
1000a433  8b3d98f00010         MOV EDI,dword ptr [0x1000f098]
1000a439  85c0                 TEST EAX,EAX
1000a43b  7418                 JZ 0x1000a455
1000a43d  68e0890e10           PUSH 0x100e89e0
1000a442  ffd7                 CALL EDI
1000a444  6a13                 PUSH 0x13
1000a446  e865020000           CALL 0x1000a6b0
1000a44b  83c404               ADD ESP,0x4
1000a44e  be01000000           MOV ESI,0x1
1000a453  eb02                 JMP 0x1000a457
1000a455  33f6                 XOR ESI,ESI
1000a457  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a45b  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000a45f  50                   PUSH EAX
1000a460  51                   PUSH ECX
1000a461  e82a000000           CALL 0x1000a490
1000a466  83c408               ADD ESP,0x8
1000a469  8bd8                 MOV EBX,EAX
1000a46b  85f6                 TEST ESI,ESI
1000a46d  7410                 JZ 0x1000a47f
1000a46f  6a13                 PUSH 0x13
1000a471  e8ba020000           CALL 0x1000a730
1000a476  83c404               ADD ESP,0x4
1000a479  8bc3                 MOV EAX,EBX
1000a47b  5f                   POP EDI
1000a47c  5e                   POP ESI
1000a47d  5b                   POP EBX
1000a47e  c3                   RET
1000a47f  68e0890e10           PUSH 0x100e89e0
1000a484  ffd7                 CALL EDI
1000a486  5f                   POP EDI
1000a487  8bc3                 MOV EAX,EBX
1000a489  5e                   POP ESI
1000a48a  5b                   POP EBX
1000a48b  c3                   RET
; undefined 4 bytes at 1000a48c

; ==== FUNCTION FUN_1000a490 entry=1000a490 sig=int __cdecl FUN_1000a490(LPSTR param_1, WCHAR param_2)
1000a490  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000a494  85c0                 TEST EAX,EAX
1000a496  7501                 JNZ 0x1000a499
1000a498  c3                   RET
1000a499  8b0d38880e10         MOV ECX,dword ptr [0x100e8838]
1000a49f  85c9                 TEST ECX,ECX
1000a4a1  7514                 JNZ 0x1000a4b7
1000a4a3  668b4c2408           MOV CX,word ptr [ESP + 0x8]
1000a4a8  6681f9ff00           CMP CX,0xff
1000a4ad  7744                 JA 0x1000a4f3
1000a4af  8808                 MOV byte ptr [EAX],CL
1000a4b1  b801000000           MOV EAX,0x1
1000a4b6  c3                   RET
1000a4b7  8b15442e0110         MOV EDX,dword ptr [0x10012e44]
1000a4bd  8d4c2404             LEA ECX,[ESP + 0x4]
1000a4c1  51                   PUSH ECX
1000a4c2  8b0d48880e10         MOV ECX,dword ptr [0x100e8848]
1000a4c8  6a00                 PUSH 0x0
1000a4ca  52                   PUSH EDX
1000a4cb  50                   PUSH EAX
1000a4cc  8d442418             LEA EAX,[ESP + 0x18]
1000a4d0  6a01                 PUSH 0x1
1000a4d2  50                   PUSH EAX
1000a4d3  6820020000           PUSH 0x220
1000a4d8  51                   PUSH ECX
1000a4d9  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
1000a4e1  ff1500f00010         CALL dword ptr [0x1000f000]
1000a4e7  85c0                 TEST EAX,EAX
1000a4e9  7408                 JZ 0x1000a4f3
1000a4eb  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000a4ef  85c9                 TEST ECX,ECX
1000a4f1  740e                 JZ 0x1000a501
1000a4f3  e828efffff           CALL 0x10009420
1000a4f8  c7002a000000         MOV dword ptr [EAX],0x2a
1000a4fe  83c8ff               OR EAX,0xffffffff
1000a501  c3                   RET
; undefined 14 bytes at 1000a502

; ==== FUNCTION __aulldiv entry=1000a510 sig=undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
1000a510  53                   PUSH EBX
1000a511  56                   PUSH ESI
1000a512  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a516  0bc0                 OR EAX,EAX
1000a518  7518                 JNZ 0x1000a532
1000a51a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000a51e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a522  33d2                 XOR EDX,EDX
1000a524  f7f1                 DIV ECX
1000a526  8bd8                 MOV EBX,EAX
1000a528  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000a52c  f7f1                 DIV ECX
1000a52e  8bd3                 MOV EDX,EBX
1000a530  eb41                 JMP 0x1000a573
1000a532  8bc8                 MOV ECX,EAX
1000a534  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000a538  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000a53c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000a540  d1e9                 SHR ECX,0x1
1000a542  d1db                 RCR EBX,0x1
1000a544  d1ea                 SHR EDX,0x1
1000a546  d1d8                 RCR EAX,0x1
1000a548  0bc9                 OR ECX,ECX
1000a54a  75f4                 JNZ 0x1000a540
1000a54c  f7f3                 DIV EBX
1000a54e  8bf0                 MOV ESI,EAX
1000a550  f7642418             MUL dword ptr [ESP + 0x18]
1000a554  8bc8                 MOV ECX,EAX
1000a556  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a55a  f7e6                 MUL ESI
1000a55c  03d1                 ADD EDX,ECX
1000a55e  720e                 JC 0x1000a56e
1000a560  3b542410             CMP EDX,dword ptr [ESP + 0x10]
1000a564  7708                 JA 0x1000a56e
1000a566  7207                 JC 0x1000a56f
1000a568  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
1000a56c  7601                 JBE 0x1000a56f
1000a56e  4e                   DEC ESI
1000a56f  33d2                 XOR EDX,EDX
1000a571  8bc6                 MOV EAX,ESI
1000a573  5e                   POP ESI
1000a574  5b                   POP EBX
1000a575  c21000               RET 0x10
; undefined 8 bytes at 1000a578

; ==== FUNCTION __aullrem entry=1000a580 sig=undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
1000a580  53                   PUSH EBX
1000a581  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a585  0bc0                 OR EAX,EAX
1000a587  7518                 JNZ 0x1000a5a1
1000a589  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000a58d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000a591  33d2                 XOR EDX,EDX
1000a593  f7f1                 DIV ECX
1000a595  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a599  f7f1                 DIV ECX
1000a59b  8bc2                 MOV EAX,EDX
1000a59d  33d2                 XOR EDX,EDX
1000a59f  eb50                 JMP 0x1000a5f1
1000a5a1  8bc8                 MOV ECX,EAX
1000a5a3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000a5a7  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000a5ab  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a5af  d1e9                 SHR ECX,0x1
1000a5b1  d1db                 RCR EBX,0x1
1000a5b3  d1ea                 SHR EDX,0x1
1000a5b5  d1d8                 RCR EAX,0x1
1000a5b7  0bc9                 OR ECX,ECX
1000a5b9  75f4                 JNZ 0x1000a5af
1000a5bb  f7f3                 DIV EBX
1000a5bd  8bc8                 MOV ECX,EAX
1000a5bf  f7642414             MUL dword ptr [ESP + 0x14]
1000a5c3  91                   XCHG EAX,ECX
1000a5c4  f7642410             MUL dword ptr [ESP + 0x10]
1000a5c8  03d1                 ADD EDX,ECX
1000a5ca  720e                 JC 0x1000a5da
1000a5cc  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
1000a5d0  7708                 JA 0x1000a5da
1000a5d2  720e                 JC 0x1000a5e2
1000a5d4  3b442408             CMP EAX,dword ptr [ESP + 0x8]
1000a5d8  7608                 JBE 0x1000a5e2
1000a5da  2b442410             SUB EAX,dword ptr [ESP + 0x10]
1000a5de  1b542414             SBB EDX,dword ptr [ESP + 0x14]
1000a5e2  2b442408             SUB EAX,dword ptr [ESP + 0x8]
1000a5e6  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
1000a5ea  f7da                 NEG EDX
1000a5ec  f7d8                 NEG EAX
1000a5ee  83da00               SBB EDX,0x0
1000a5f1  5b                   POP EBX
1000a5f2  c21000               RET 0x10
; undefined 11 bytes at 1000a5f5

; ==== FUNCTION FUN_1000a600 entry=1000a600 sig=undefined __stdcall FUN_1000a600(void)
1000a600  a154330110           MOV EAX,[0x10013354]
1000a605  56                   PUSH ESI
1000a606  8b3584f00010         MOV ESI,dword ptr [0x1000f084]
1000a60c  50                   PUSH EAX
1000a60d  ffd6                 CALL ESI
1000a60f  8b0d44330110         MOV ECX,dword ptr [0x10013344]
1000a615  51                   PUSH ECX
1000a616  ffd6                 CALL ESI
1000a618  8b1534330110         MOV EDX,dword ptr [0x10013334]
1000a61e  52                   PUSH EDX
1000a61f  ffd6                 CALL ESI
1000a621  a114330110           MOV EAX,[0x10013314]
1000a626  50                   PUSH EAX
1000a627  ffd6                 CALL ESI
1000a629  5e                   POP ESI
1000a62a  c3                   RET
; undefined 5 bytes at 1000a62b

; ==== FUNCTION FUN_1000a630 entry=1000a630 sig=undefined __stdcall FUN_1000a630(void)
1000a630  56                   PUSH ESI
1000a631  57                   PUSH EDI
1000a632  8b3d04f00010         MOV EDI,dword ptr [0x1000f004]
1000a638  be10330110           MOV ESI,0x10013310
1000a63d  8b06                 MOV EAX,dword ptr [ESI]
1000a63f  85c0                 TEST EAX,EAX
1000a641  742e                 JZ 0x1000a671
1000a643  81fe54330110         CMP ESI,0x10013354
1000a649  7426                 JZ 0x1000a671
1000a64b  81fe44330110         CMP ESI,0x10013344
1000a651  741e                 JZ 0x1000a671
1000a653  81fe34330110         CMP ESI,0x10013334
1000a659  7416                 JZ 0x1000a671
1000a65b  81fe14330110         CMP ESI,0x10013314
1000a661  740e                 JZ 0x1000a671
1000a663  50                   PUSH EAX
1000a664  ffd7                 CALL EDI
1000a666  8b06                 MOV EAX,dword ptr [ESI]
1000a668  50                   PUSH EAX
1000a669  e872020000           CALL 0x1000a8e0
1000a66e  83c404               ADD ESP,0x4
1000a671  83c604               ADD ESI,0x4
1000a674  81fed0330110         CMP ESI,0x100133d0
1000a67a  7cc1                 JL 0x1000a63d
1000a67c  8b0d34330110         MOV ECX,dword ptr [0x10013334]
1000a682  51                   PUSH ECX
1000a683  ffd7                 CALL EDI
1000a685  8b1544330110         MOV EDX,dword ptr [0x10013344]
1000a68b  52                   PUSH EDX
1000a68c  ffd7                 CALL EDI
1000a68e  a154330110           MOV EAX,[0x10013354]
1000a693  50                   PUSH EAX
1000a694  ffd7                 CALL EDI
1000a696  8b0d14330110         MOV ECX,dword ptr [0x10013314]
1000a69c  51                   PUSH ECX
1000a69d  ffd7                 CALL EDI
1000a69f  5f                   POP EDI
1000a6a0  5e                   POP ESI
1000a6a1  c3                   RET
; undefined 14 bytes at 1000a6a2

; ==== FUNCTION FUN_1000a6b0 entry=1000a6b0 sig=undefined __cdecl FUN_1000a6b0(int param_1)
1000a6b0  55                   PUSH EBP
1000a6b1  8bec                 MOV EBP,ESP
1000a6b3  57                   PUSH EDI
1000a6b4  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000a6b7  8b04bd10330110       MOV EAX,dword ptr [EDI*0x4 + 0x10013310]
1000a6be  85c0                 TEST EAX,EAX
1000a6c0  7553                 JNZ 0x1000a715
1000a6c2  56                   PUSH ESI
1000a6c3  6a18                 PUSH 0x18
1000a6c5  e886020000           CALL 0x1000a950
1000a6ca  8bf0                 MOV ESI,EAX
1000a6cc  83c404               ADD ESP,0x4
1000a6cf  85f6                 TEST ESI,ESI
1000a6d1  750a                 JNZ 0x1000a6dd
1000a6d3  6a11                 PUSH 0x11
1000a6d5  e8c6bcffff           CALL 0x100063a0
1000a6da  83c404               ADD ESP,0x4
1000a6dd  6a11                 PUSH 0x11
1000a6df  e8ccffffff           CALL 0x1000a6b0
1000a6e4  8b04bd10330110       MOV EAX,dword ptr [EDI*0x4 + 0x10013310]
1000a6eb  83c404               ADD ESP,0x4
1000a6ee  85c0                 TEST EAX,EAX
1000a6f0  56                   PUSH ESI
1000a6f1  750f                 JNZ 0x1000a702
1000a6f3  ff1584f00010         CALL dword ptr [0x1000f084]
1000a6f9  8934bd10330110       MOV dword ptr [EDI*0x4 + 0x10013310],ESI
1000a700  eb08                 JMP 0x1000a70a
1000a702  e8d9010000           CALL 0x1000a8e0
1000a707  83c404               ADD ESP,0x4
1000a70a  6a11                 PUSH 0x11
1000a70c  e81f000000           CALL 0x1000a730
1000a711  83c404               ADD ESP,0x4
1000a714  5e                   POP ESI
1000a715  8b04bd10330110       MOV EAX,dword ptr [EDI*0x4 + 0x10013310]
1000a71c  50                   PUSH EAX
1000a71d  ff1508f00010         CALL dword ptr [0x1000f008]
1000a723  5f                   POP EDI
1000a724  5d                   POP EBP
1000a725  c3                   RET
; undefined 10 bytes at 1000a726

; ==== FUNCTION FUN_1000a730 entry=1000a730 sig=undefined __cdecl FUN_1000a730(int param_1)
1000a730  55                   PUSH EBP
1000a731  8bec                 MOV EBP,ESP
1000a733  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000a736  8b0c8510330110       MOV ECX,dword ptr [EAX*0x4 + 0x10013310]
1000a73d  51                   PUSH ECX
1000a73e  ff150cf00010         CALL dword ptr [0x1000f00c]
1000a744  5d                   POP EBP
1000a745  c3                   RET
; undefined 10 bytes at 1000a746

; ==== FUNCTION FUN_1000a750 entry=1000a750 sig=undefined __cdecl FUN_1000a750(uint param_1)
1000a750  55                   PUSH EBP
1000a751  8bec                 MOV EBP,ESP
1000a753  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000a756  3d90300110           CMP EAX,0x10013090
1000a75b  721d                 JC 0x1000a77a
1000a75d  3df0320110           CMP EAX,0x100132f0
1000a762  7716                 JA 0x1000a77a
1000a764  2d90300110           SUB EAX,0x10013090
1000a769  c1f805               SAR EAX,0x5
1000a76c  83c01c               ADD EAX,0x1c
1000a76f  50                   PUSH EAX
1000a770  e83bffffff           CALL 0x1000a6b0
1000a775  83c404               ADD ESP,0x4
1000a778  5d                   POP EBP
1000a779  c3                   RET
1000a77a  83c020               ADD EAX,0x20
1000a77d  50                   PUSH EAX
1000a77e  ff1508f00010         CALL dword ptr [0x1000f008]
1000a784  5d                   POP EBP
1000a785  c3                   RET
; undefined 10 bytes at 1000a786

; ==== FUNCTION FUN_1000a790 entry=1000a790 sig=undefined __cdecl FUN_1000a790(int param_1, int param_2)
1000a790  55                   PUSH EBP
1000a791  8bec                 MOV EBP,ESP
1000a793  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000a796  83f814               CMP EAX,0x14
1000a799  7d0e                 JGE 0x1000a7a9
1000a79b  83c01c               ADD EAX,0x1c
1000a79e  50                   PUSH EAX
1000a79f  e80cffffff           CALL 0x1000a6b0
1000a7a4  83c404               ADD ESP,0x4
1000a7a7  5d                   POP EBP
1000a7a8  c3                   RET
1000a7a9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000a7ac  83c020               ADD EAX,0x20
1000a7af  50                   PUSH EAX
1000a7b0  ff1508f00010         CALL dword ptr [0x1000f008]
1000a7b6  5d                   POP EBP
1000a7b7  c3                   RET
; undefined 8 bytes at 1000a7b8

; ==== FUNCTION FUN_1000a7c0 entry=1000a7c0 sig=undefined __cdecl FUN_1000a7c0(uint param_1)
1000a7c0  55                   PUSH EBP
1000a7c1  8bec                 MOV EBP,ESP
1000a7c3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000a7c6  3d90300110           CMP EAX,0x10013090
1000a7cb  721d                 JC 0x1000a7ea
1000a7cd  3df0320110           CMP EAX,0x100132f0
1000a7d2  7716                 JA 0x1000a7ea
1000a7d4  2d90300110           SUB EAX,0x10013090
1000a7d9  c1f805               SAR EAX,0x5
1000a7dc  83c01c               ADD EAX,0x1c
1000a7df  50                   PUSH EAX
1000a7e0  e84bffffff           CALL 0x1000a730
1000a7e5  83c404               ADD ESP,0x4
1000a7e8  5d                   POP EBP
1000a7e9  c3                   RET
1000a7ea  83c020               ADD EAX,0x20
1000a7ed  50                   PUSH EAX
1000a7ee  ff150cf00010         CALL dword ptr [0x1000f00c]
1000a7f4  5d                   POP EBP
1000a7f5  c3                   RET
; undefined 10 bytes at 1000a7f6

; ==== FUNCTION FUN_1000a800 entry=1000a800 sig=undefined __cdecl FUN_1000a800(int param_1, int param_2)
1000a800  55                   PUSH EBP
1000a801  8bec                 MOV EBP,ESP
1000a803  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000a806  83f814               CMP EAX,0x14
1000a809  7d0e                 JGE 0x1000a819
1000a80b  83c01c               ADD EAX,0x1c
1000a80e  50                   PUSH EAX
1000a80f  e81cffffff           CALL 0x1000a730
1000a814  83c404               ADD ESP,0x4
1000a817  5d                   POP EBP
1000a818  c3                   RET
1000a819  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000a81c  83c020               ADD EAX,0x20
1000a81f  50                   PUSH EAX
1000a820  ff150cf00010         CALL dword ptr [0x1000f00c]
1000a826  5d                   POP EBP
1000a827  c3                   RET
; undefined 8 bytes at 1000a828

; ==== FUNCTION FUN_1000a830 entry=1000a830 sig=int * __cdecl FUN_1000a830(int param_1, int param_2)
1000a830  53                   PUSH EBX
1000a831  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000a835  0faf5c2408           IMUL EBX,dword ptr [ESP + 0x8]
1000a83a  55                   PUSH EBP
1000a83b  56                   PUSH ESI
1000a83c  83fbe0               CMP EBX,-0x20
1000a83f  57                   PUSH EDI
1000a840  7711                 JA 0x1000a853
1000a842  85db                 TEST EBX,EBX
1000a844  7608                 JBE 0x1000a84e
1000a846  83c30f               ADD EBX,0xf
1000a849  83e3f0               AND EBX,0xfffffff0
1000a84c  eb05                 JMP 0x1000a853
1000a84e  bb10000000           MOV EBX,0x10
1000a853  8b2da4f00010         MOV EBP,dword ptr [0x1000f0a4]
1000a859  33f6                 XOR ESI,ESI
1000a85b  83fbe0               CMP EBX,-0x20
1000a85e  7755                 JA 0x1000a8b5
1000a860  3b1d7c540110         CMP EBX,dword ptr [0x1001547c]
1000a866  773c                 JA 0x1000a8a4
1000a868  6a09                 PUSH 0x9
1000a86a  e841feffff           CALL 0x1000a6b0
1000a86f  8bc3                 MOV EAX,EBX
1000a871  83c404               ADD ESP,0x4
1000a874  c1e804               SHR EAX,0x4
1000a877  50                   PUSH EAX
1000a878  e8330a0000           CALL 0x1000b2b0
1000a87d  83c404               ADD ESP,0x4
1000a880  8bf0                 MOV ESI,EAX
1000a882  6a09                 PUSH 0x9
1000a884  e8a7feffff           CALL 0x1000a730
1000a889  83c404               ADD ESP,0x4
1000a88c  85f6                 TEST ESI,ESI
1000a88e  7418                 JZ 0x1000a8a8
1000a890  8bcb                 MOV ECX,EBX
1000a892  33c0                 XOR EAX,EAX
1000a894  8bd1                 MOV EDX,ECX
1000a896  8bfe                 MOV EDI,ESI
1000a898  c1e902               SHR ECX,0x2
1000a89b  f3ab                 STOSD.REP ES:EDI
1000a89d  8bca                 MOV ECX,EDX
1000a89f  83e103               AND ECX,0x3
1000a8a2  f3aa                 STOSB.REP ES:EDI
1000a8a4  85f6                 TEST ESI,ESI
1000a8a6  752c                 JNZ 0x1000a8d4
1000a8a8  a1049a0e10           MOV EAX,[0x100e9a04]
1000a8ad  53                   PUSH EBX
1000a8ae  6a08                 PUSH 0x8
1000a8b0  50                   PUSH EAX
1000a8b1  ffd5                 CALL EBP
1000a8b3  8bf0                 MOV ESI,EAX
1000a8b5  85f6                 TEST ESI,ESI
1000a8b7  751b                 JNZ 0x1000a8d4
1000a8b9  a190880e10           MOV EAX,[0x100e8890]
1000a8be  85c0                 TEST EAX,EAX
1000a8c0  7412                 JZ 0x1000a8d4
1000a8c2  53                   PUSH EBX
1000a8c3  e808200000           CALL 0x1000c8d0
1000a8c8  83c404               ADD ESP,0x4
1000a8cb  85c0                 TEST EAX,EAX
1000a8cd  758a                 JNZ 0x1000a859
1000a8cf  5f                   POP EDI
1000a8d0  5e                   POP ESI
1000a8d1  5d                   POP EBP
1000a8d2  5b                   POP EBX
1000a8d3  c3                   RET
1000a8d4  8bc6                 MOV EAX,ESI
1000a8d6  5f                   POP EDI
1000a8d7  5e                   POP ESI
1000a8d8  5d                   POP EBP
1000a8d9  5b                   POP EBX
1000a8da  c3                   RET
; undefined 5 bytes at 1000a8db

; ==== FUNCTION FUN_1000a8e0 entry=1000a8e0 sig=undefined __cdecl FUN_1000a8e0(undefined * param_1)
1000a8e0  51                   PUSH ECX
1000a8e1  56                   PUSH ESI
1000a8e2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a8e6  85f6                 TEST ESI,ESI
1000a8e8  745b                 JZ 0x1000a945
1000a8ea  6a09                 PUSH 0x9
1000a8ec  e8bffdffff           CALL 0x1000a6b0
1000a8f1  83c404               ADD ESP,0x4
1000a8f4  8d44240c             LEA EAX,[ESP + 0xc]
1000a8f8  8d4c2404             LEA ECX,[ESP + 0x4]
1000a8fc  50                   PUSH EAX
1000a8fd  51                   PUSH ECX
1000a8fe  56                   PUSH ESI
1000a8ff  e8ec080000           CALL 0x1000b1f0
1000a904  83c40c               ADD ESP,0xc
1000a907  85c0                 TEST EAX,EAX
1000a909  7420                 JZ 0x1000a92b
1000a90b  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000a90f  50                   PUSH EAX
1000a910  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a914  52                   PUSH EDX
1000a915  50                   PUSH EAX
1000a916  e835090000           CALL 0x1000b250
1000a91b  83c40c               ADD ESP,0xc
1000a91e  6a09                 PUSH 0x9
1000a920  e80bfeffff           CALL 0x1000a730
1000a925  83c404               ADD ESP,0x4
1000a928  5e                   POP ESI
1000a929  59                   POP ECX
1000a92a  c3                   RET
1000a92b  6a09                 PUSH 0x9
1000a92d  e8fefdffff           CALL 0x1000a730
1000a932  8b0d049a0e10         MOV ECX,dword ptr [0x100e9a04]
1000a938  83c404               ADD ESP,0x4
1000a93b  56                   PUSH ESI
1000a93c  6a00                 PUSH 0x0
1000a93e  51                   PUSH ECX
1000a93f  ff15a8f00010         CALL dword ptr [0x1000f0a8]
1000a945  5e                   POP ESI
1000a946  59                   POP ECX
1000a947  c3                   RET
; undefined 8 bytes at 1000a948

; ==== FUNCTION FUN_1000a950 entry=1000a950 sig=undefined __cdecl FUN_1000a950(uint param_1)
1000a950  a190880e10           MOV EAX,[0x100e8890]
1000a955  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000a959  50                   PUSH EAX
1000a95a  51                   PUSH ECX
1000a95b  e810000000           CALL 0x1000a970
1000a960  83c408               ADD ESP,0x8
1000a963  c3                   RET
; undefined 12 bytes at 1000a964

; ==== FUNCTION FUN_1000a970 entry=1000a970 sig=int * __cdecl FUN_1000a970(uint param_1, int param_2)
1000a970  56                   PUSH ESI
1000a971  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000a975  83fee0               CMP ESI,-0x20
1000a978  57                   PUSH EDI
1000a979  7734                 JA 0x1000a9af
1000a97b  85f6                 TEST ESI,ESI
1000a97d  7505                 JNZ 0x1000a984
1000a97f  be01000000           MOV ESI,0x1
1000a984  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000a988  83fee0               CMP ESI,-0x20
1000a98b  770b                 JA 0x1000a998
1000a98d  56                   PUSH ESI
1000a98e  e82d000000           CALL 0x1000a9c0
1000a993  83c404               ADD ESP,0x4
1000a996  eb02                 JMP 0x1000a99a
1000a998  33c0                 XOR EAX,EAX
1000a99a  85c0                 TEST EAX,EAX
1000a99c  7513                 JNZ 0x1000a9b1
1000a99e  85ff                 TEST EDI,EDI
1000a9a0  740f                 JZ 0x1000a9b1
1000a9a2  56                   PUSH ESI
1000a9a3  e8281f0000           CALL 0x1000c8d0
1000a9a8  83c404               ADD ESP,0x4
1000a9ab  85c0                 TEST EAX,EAX
1000a9ad  75d9                 JNZ 0x1000a988
1000a9af  33c0                 XOR EAX,EAX
1000a9b1  5f                   POP EDI
1000a9b2  5e                   POP ESI
1000a9b3  c3                   RET
; undefined 12 bytes at 1000a9b4

; ==== FUNCTION FUN_1000a9c0 entry=1000a9c0 sig=int * __cdecl FUN_1000a9c0(int param_1)
1000a9c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000a9c4  56                   PUSH ESI
1000a9c5  57                   PUSH EDI
1000a9c6  8d700f               LEA ESI,[EAX + 0xf]
1000a9c9  a17c540110           MOV EAX,[0x1001547c]
1000a9ce  83e6f0               AND ESI,0xfffffff0
1000a9d1  3bf0                 CMP ESI,EAX
1000a9d3  772d                 JA 0x1000aa02
1000a9d5  6a09                 PUSH 0x9
1000a9d7  e8d4fcffff           CALL 0x1000a6b0
1000a9dc  8bce                 MOV ECX,ESI
1000a9de  83c404               ADD ESP,0x4
1000a9e1  c1e904               SHR ECX,0x4
1000a9e4  51                   PUSH ECX
1000a9e5  e8c6080000           CALL 0x1000b2b0
1000a9ea  83c404               ADD ESP,0x4
1000a9ed  8bf8                 MOV EDI,EAX
1000a9ef  6a09                 PUSH 0x9
1000a9f1  e83afdffff           CALL 0x1000a730
1000a9f6  83c404               ADD ESP,0x4
1000a9f9  85ff                 TEST EDI,EDI
1000a9fb  7405                 JZ 0x1000aa02
1000a9fd  8bc7                 MOV EAX,EDI
1000a9ff  5f                   POP EDI
1000aa00  5e                   POP ESI
1000aa01  c3                   RET
1000aa02  8b15049a0e10         MOV EDX,dword ptr [0x100e9a04]
1000aa08  56                   PUSH ESI
1000aa09  6a00                 PUSH 0x0
1000aa0b  52                   PUSH EDX
1000aa0c  ff15a4f00010         CALL dword ptr [0x1000f0a4]
1000aa12  5f                   POP EDI
1000aa13  5e                   POP ESI
1000aa14  c3                   RET
; undefined 11 bytes at 1000aa15

; ==== FUNCTION FUN_1000aa20 entry=1000aa20 sig=int __cdecl FUN_1000aa20(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
1000aa20  a150880e10           MOV EAX,[0x100e8850]
1000aa25  53                   PUSH EBX
1000aa26  8b1dacf00010         MOV EBX,dword ptr [0x1000f0ac]
1000aa2c  55                   PUSH EBP
1000aa2d  56                   PUSH ESI
1000aa2e  57                   PUSH EDI
1000aa2f  85c0                 TEST EAX,EAX
1000aa31  7549                 JNZ 0x1000aa7c
1000aa33  6a00                 PUSH 0x0
1000aa35  6a00                 PUSH 0x0
1000aa37  6a01                 PUSH 0x1
1000aa39  68a8f50010           PUSH 0x1000f5a8
1000aa3e  6800010000           PUSH 0x100
1000aa43  6a00                 PUSH 0x0
1000aa45  ff15b0f00010         CALL dword ptr [0x1000f0b0]
1000aa4b  85c0                 TEST EAX,EAX
1000aa4d  7407                 JZ 0x1000aa56
1000aa4f  b801000000           MOV EAX,0x1
1000aa54  eb21                 JMP 0x1000aa77
1000aa56  6a00                 PUSH 0x0
1000aa58  6a00                 PUSH 0x0
1000aa5a  6a01                 PUSH 0x1
1000aa5c  68a4f50010           PUSH 0x1000f5a4
1000aa61  6800010000           PUSH 0x100
1000aa66  6a00                 PUSH 0x0
1000aa68  ffd3                 CALL EBX
1000aa6a  85c0                 TEST EAX,EAX
1000aa6c  0f84cc010000         JZ 0x1000ac3e
1000aa72  b802000000           MOV EAX,0x2
1000aa77  a350880e10           MOV [0x100e8850],EAX
1000aa7c  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000aa80  85f6                 TEST ESI,ESI
1000aa82  7e17                 JLE 0x1000aa9b
1000aa84  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000aa88  56                   PUSH ESI
1000aa89  57                   PUSH EDI
1000aa8a  e8c1010000           CALL 0x1000ac50
1000aa8f  8bf0                 MOV ESI,EAX
1000aa91  a150880e10           MOV EAX,[0x100e8850]
1000aa96  83c408               ADD ESP,0x8
1000aa99  eb04                 JMP 0x1000aa9f
1000aa9b  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000aa9f  83f802               CMP EAX,0x2
1000aaa2  751d                 JNZ 0x1000aac1
1000aaa4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000aaa8  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000aaac  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000aab0  50                   PUSH EAX
1000aab1  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000aab5  51                   PUSH ECX
1000aab6  56                   PUSH ESI
1000aab7  57                   PUSH EDI
1000aab8  52                   PUSH EDX
1000aab9  50                   PUSH EAX
1000aaba  ffd3                 CALL EBX
1000aabc  5f                   POP EDI
1000aabd  5e                   POP ESI
1000aabe  5d                   POP EBP
1000aabf  5b                   POP EBX
1000aac0  c3                   RET
1000aac1  83f801               CMP EAX,0x1
1000aac4  0f85dd000000         JNZ 0x1000aba7
1000aaca  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
1000aace  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
1000aad6  85ed                 TEST EBP,EBP
1000aad8  750c                 JNZ 0x1000aae6
1000aada  8b0d48880e10         MOV ECX,dword ptr [0x100e8848]
1000aae0  894c242c             MOV dword ptr [ESP + 0x2c],ECX
1000aae4  8be9                 MOV EBP,ECX
1000aae6  8b542430             MOV EDX,dword ptr [ESP + 0x30]
1000aaea  6a00                 PUSH 0x0
1000aaec  f7da                 NEG EDX
1000aaee  1bd2                 SBB EDX,EDX
1000aaf0  6a00                 PUSH 0x0
1000aaf2  83e208               AND EDX,0x8
1000aaf5  56                   PUSH ESI
1000aaf6  42                   INC EDX
1000aaf7  57                   PUSH EDI
1000aaf8  52                   PUSH EDX
1000aaf9  55                   PUSH EBP
1000aafa  ff1574f00010         CALL dword ptr [0x1000f074]
1000ab00  8bf8                 MOV EDI,EAX
1000ab02  85ff                 TEST EDI,EDI
1000ab04  7505                 JNZ 0x1000ab0b
1000ab06  5f                   POP EDI
1000ab07  5e                   POP ESI
1000ab08  5d                   POP EBP
1000ab09  5b                   POP EBX
1000ab0a  c3                   RET
1000ab0b  8d043f               LEA EAX,[EDI + EDI*0x1]
1000ab0e  50                   PUSH EAX
1000ab0f  e83cfeffff           CALL 0x1000a950
1000ab14  8bd8                 MOV EBX,EAX
1000ab16  83c404               ADD ESP,0x4
1000ab19  85db                 TEST EBX,EBX
1000ab1b  7505                 JNZ 0x1000ab22
1000ab1d  5f                   POP EDI
1000ab1e  5e                   POP ESI
1000ab1f  5d                   POP EBP
1000ab20  5b                   POP EBX
1000ab21  c3                   RET
1000ab22  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000ab26  57                   PUSH EDI
1000ab27  53                   PUSH EBX
1000ab28  56                   PUSH ESI
1000ab29  51                   PUSH ECX
1000ab2a  6a01                 PUSH 0x1
1000ab2c  55                   PUSH EBP
1000ab2d  ff1574f00010         CALL dword ptr [0x1000f074]
1000ab33  85c0                 TEST EAX,EAX
1000ab35  0f84ed000000         JZ 0x1000ac28
1000ab3b  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
1000ab3f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000ab43  6a00                 PUSH 0x0
1000ab45  6a00                 PUSH 0x0
1000ab47  57                   PUSH EDI
1000ab48  53                   PUSH EBX
1000ab49  55                   PUSH EBP
1000ab4a  52                   PUSH EDX
1000ab4b  ff15b0f00010         CALL dword ptr [0x1000f0b0]
1000ab51  8bf0                 MOV ESI,EAX
1000ab53  85f6                 TEST ESI,ESI
1000ab55  0f84cd000000         JZ 0x1000ac28
1000ab5b  f7c500040000         TEST EBP,0x400
1000ab61  7449                 JZ 0x1000abac
1000ab63  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000ab67  85c0                 TEST EAX,EAX
1000ab69  7424                 JZ 0x1000ab8f
1000ab6b  3bf0                 CMP ESI,EAX
1000ab6d  0f8fb5000000         JG 0x1000ac28
1000ab73  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000ab77  50                   PUSH EAX
1000ab78  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000ab7c  50                   PUSH EAX
1000ab7d  57                   PUSH EDI
1000ab7e  53                   PUSH EBX
1000ab7f  55                   PUSH EBP
1000ab80  51                   PUSH ECX
1000ab81  ff15b0f00010         CALL dword ptr [0x1000f0b0]
1000ab87  85c0                 TEST EAX,EAX
1000ab89  0f8499000000         JZ 0x1000ac28
1000ab8f  53                   PUSH EBX
1000ab90  e84bfdffff           CALL 0x1000a8e0
1000ab95  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000ab99  83c404               ADD ESP,0x4
1000ab9c  52                   PUSH EDX
1000ab9d  e83efdffff           CALL 0x1000a8e0
1000aba2  83c404               ADD ESP,0x4
1000aba5  8bc6                 MOV EAX,ESI
1000aba7  5f                   POP EDI
1000aba8  5e                   POP ESI
1000aba9  5d                   POP EBP
1000abaa  5b                   POP EBX
1000abab  c3                   RET
1000abac  8d1436               LEA EDX,[ESI + ESI*0x1]
1000abaf  52                   PUSH EDX
1000abb0  e89bfdffff           CALL 0x1000a950
1000abb5  83c404               ADD ESP,0x4
1000abb8  89442420             MOV dword ptr [ESP + 0x20],EAX
1000abbc  85c0                 TEST EAX,EAX
1000abbe  7468                 JZ 0x1000ac28
1000abc0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000abc4  56                   PUSH ESI
1000abc5  50                   PUSH EAX
1000abc6  57                   PUSH EDI
1000abc7  53                   PUSH EBX
1000abc8  55                   PUSH EBP
1000abc9  51                   PUSH ECX
1000abca  ff15b0f00010         CALL dword ptr [0x1000f0b0]
1000abd0  85c0                 TEST EAX,EAX
1000abd2  7454                 JZ 0x1000ac28
1000abd4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000abd8  6a00                 PUSH 0x0
1000abda  85c0                 TEST EAX,EAX
1000abdc  6a00                 PUSH 0x0
1000abde  7522                 JNZ 0x1000ac02
1000abe0  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000abe4  8b442434             MOV EAX,dword ptr [ESP + 0x34]
1000abe8  6a00                 PUSH 0x0
1000abea  6a00                 PUSH 0x0
1000abec  56                   PUSH ESI
1000abed  52                   PUSH EDX
1000abee  6820020000           PUSH 0x220
1000abf3  50                   PUSH EAX
1000abf4  ff1500f00010         CALL dword ptr [0x1000f000]
1000abfa  8bf0                 MOV ESI,EAX
1000abfc  85f6                 TEST ESI,ESI
1000abfe  7428                 JZ 0x1000ac28
1000ac00  eb8d                 JMP 0x1000ab8f
1000ac02  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000ac06  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000ac0a  50                   PUSH EAX
1000ac0b  8b442438             MOV EAX,dword ptr [ESP + 0x38]
1000ac0f  51                   PUSH ECX
1000ac10  56                   PUSH ESI
1000ac11  52                   PUSH EDX
1000ac12  6820020000           PUSH 0x220
1000ac17  50                   PUSH EAX
1000ac18  ff1500f00010         CALL dword ptr [0x1000f000]
1000ac1e  8bf0                 MOV ESI,EAX
1000ac20  85f6                 TEST ESI,ESI
1000ac22  0f8567ffffff         JNZ 0x1000ab8f
1000ac28  53                   PUSH EBX
1000ac29  e8b2fcffff           CALL 0x1000a8e0
1000ac2e  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000ac32  83c404               ADD ESP,0x4
1000ac35  51                   PUSH ECX
1000ac36  e8a5fcffff           CALL 0x1000a8e0
1000ac3b  83c404               ADD ESP,0x4
1000ac3e  5f                   POP EDI
1000ac3f  5e                   POP ESI
1000ac40  5d                   POP EBP
1000ac41  33c0                 XOR EAX,EAX
1000ac43  5b                   POP EBX
1000ac44  c3                   RET
; undefined 11 bytes at 1000ac45

; ==== FUNCTION FUN_1000ac50 entry=1000ac50 sig=int __cdecl FUN_1000ac50(char * param_1, int param_2)
1000ac50  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000ac54  56                   PUSH ESI
1000ac55  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000ac59  85d2                 TEST EDX,EDX
1000ac5b  57                   PUSH EDI
1000ac5c  8bc6                 MOV EAX,ESI
1000ac5e  8d4aff               LEA ECX,[EDX + -0x1]
1000ac61  740d                 JZ 0x1000ac70
1000ac63  803800               CMP byte ptr [EAX],0x0
1000ac66  7408                 JZ 0x1000ac70
1000ac68  40                   INC EAX
1000ac69  8bf9                 MOV EDI,ECX
1000ac6b  49                   DEC ECX
1000ac6c  85ff                 TEST EDI,EDI
1000ac6e  75f3                 JNZ 0x1000ac63
1000ac70  803800               CMP byte ptr [EAX],0x0
1000ac73  7505                 JNZ 0x1000ac7a
1000ac75  2bc6                 SUB EAX,ESI
1000ac77  5f                   POP EDI
1000ac78  5e                   POP ESI
1000ac79  c3                   RET
1000ac7a  5f                   POP EDI
1000ac7b  5e                   POP ESI
1000ac7c  8bc2                 MOV EAX,EDX
1000ac7e  c3                   RET
; undefined 1 bytes at 1000ac7f

; ==== FUNCTION FUN_1000ac80 entry=1000ac80 sig=BOOL __cdecl FUN_1000ac80(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
1000ac80  51                   PUSH ECX
1000ac81  a154880e10           MOV EAX,[0x100e8854]
1000ac86  53                   PUSH EBX
1000ac87  33db                 XOR EBX,EBX
1000ac89  55                   PUSH EBP
1000ac8a  56                   PUSH ESI
1000ac8b  8b35b8f00010         MOV ESI,dword ptr [0x1000f0b8]
1000ac91  3bc3                 CMP EAX,EBX
1000ac93  57                   PUSH EDI
1000ac94  7542                 JNZ 0x1000acd8
1000ac96  8d442410             LEA EAX,[ESP + 0x10]
1000ac9a  50                   PUSH EAX
1000ac9b  6a01                 PUSH 0x1
1000ac9d  68a8f50010           PUSH 0x1000f5a8
1000aca2  6a01                 PUSH 0x1
1000aca4  ffd6                 CALL ESI
1000aca6  85c0                 TEST EAX,EAX
1000aca8  7407                 JZ 0x1000acb1
1000acaa  b801000000           MOV EAX,0x1
1000acaf  eb22                 JMP 0x1000acd3
1000acb1  8d4c2410             LEA ECX,[ESP + 0x10]
1000acb5  51                   PUSH ECX
1000acb6  6a01                 PUSH 0x1
1000acb8  68a4f50010           PUSH 0x1000f5a4
1000acbd  6a01                 PUSH 0x1
1000acbf  53                   PUSH EBX
1000acc0  ff15b4f00010         CALL dword ptr [0x1000f0b4]
1000acc6  85c0                 TEST EAX,EAX
1000acc8  0f8486000000         JZ 0x1000ad54
1000acce  b802000000           MOV EAX,0x2
1000acd3  a354880e10           MOV [0x100e8854],EAX
1000acd8  83f801               CMP EAX,0x1
1000acdb  751c                 JNZ 0x1000acf9
1000acdd  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000ace1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000ace5  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000ace9  52                   PUSH EDX
1000acea  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000acee  50                   PUSH EAX
1000acef  51                   PUSH ECX
1000acf0  52                   PUSH EDX
1000acf1  ffd6                 CALL ESI
1000acf3  5f                   POP EDI
1000acf4  5e                   POP ESI
1000acf5  5d                   POP EBP
1000acf6  5b                   POP EBX
1000acf7  59                   POP ECX
1000acf8  c3                   RET
1000acf9  83f802               CMP EAX,0x2
1000acfc  0f85fc000000         JNZ 0x1000adfe
1000ad02  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000ad06  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000ad0a  3bc3                 CMP EAX,EBX
1000ad0c  7509                 JNZ 0x1000ad17
1000ad0e  a148880e10           MOV EAX,[0x100e8848]
1000ad13  89442428             MOV dword ptr [ESP + 0x28],EAX
1000ad17  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000ad1b  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000ad1f  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000ad23  53                   PUSH EBX
1000ad24  53                   PUSH EBX
1000ad25  53                   PUSH EBX
1000ad26  53                   PUSH EBX
1000ad27  57                   PUSH EDI
1000ad28  51                   PUSH ECX
1000ad29  6820020000           PUSH 0x220
1000ad2e  52                   PUSH EDX
1000ad2f  ff1500f00010         CALL dword ptr [0x1000f000]
1000ad35  8bf0                 MOV ESI,EAX
1000ad37  3bf3                 CMP ESI,EBX
1000ad39  7508                 JNZ 0x1000ad43
1000ad3b  33c0                 XOR EAX,EAX
1000ad3d  5f                   POP EDI
1000ad3e  5e                   POP ESI
1000ad3f  5d                   POP EBP
1000ad40  5b                   POP EBX
1000ad41  59                   POP ECX
1000ad42  c3                   RET
1000ad43  56                   PUSH ESI
1000ad44  6a01                 PUSH 0x1
1000ad46  e8e5faffff           CALL 0x1000a830
1000ad4b  8be8                 MOV EBP,EAX
1000ad4d  83c408               ADD ESP,0x8
1000ad50  85ed                 TEST EBP,EBP
1000ad52  7508                 JNZ 0x1000ad5c
1000ad54  33c0                 XOR EAX,EAX
1000ad56  5f                   POP EDI
1000ad57  5e                   POP ESI
1000ad58  5d                   POP EBP
1000ad59  5b                   POP EBX
1000ad5a  59                   POP ECX
1000ad5b  c3                   RET
1000ad5c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000ad60  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000ad64  6a00                 PUSH 0x0
1000ad66  6a00                 PUSH 0x0
1000ad68  56                   PUSH ESI
1000ad69  55                   PUSH EBP
1000ad6a  57                   PUSH EDI
1000ad6b  50                   PUSH EAX
1000ad6c  6820020000           PUSH 0x220
1000ad71  51                   PUSH ECX
1000ad72  ff1500f00010         CALL dword ptr [0x1000f000]
1000ad78  85c0                 TEST EAX,EAX
1000ad7a  746c                 JZ 0x1000ade8
1000ad7c  8d543602             LEA EDX,[ESI + ESI*0x1 + 0x2]
1000ad80  52                   PUSH EDX
1000ad81  e8cafbffff           CALL 0x1000a950
1000ad86  8bd8                 MOV EBX,EAX
1000ad88  83c404               ADD ESP,0x4
1000ad8b  85db                 TEST EBX,EBX
1000ad8d  7459                 JZ 0x1000ade8
1000ad8f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000ad93  85c0                 TEST EAX,EAX
1000ad95  7505                 JNZ 0x1000ad9c
1000ad97  a138880e10           MOV EAX,[0x100e8838]
1000ad9c  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000ada0  53                   PUSH EBX
1000ada1  03ff                 ADD EDI,EDI
1000ada3  56                   PUSH ESI
1000ada4  55                   PUSH EBP
1000ada5  51                   PUSH ECX
1000ada6  66c7043bffff         MOV word ptr [EBX + EDI*0x1],0xffff
1000adac  50                   PUSH EAX
1000adad  66c7443bfeffff       MOV word ptr [EBX + EDI*0x1 + -0x2],0xffff
1000adb4  ff15b4f00010         CALL dword ptr [0x1000f0b4]
1000adba  66817c3bfeffff       CMP word ptr [EBX + EDI*0x1 + -0x2],0xffff
1000adc1  89442410             MOV dword ptr [ESP + 0x10],EAX
1000adc5  7419                 JZ 0x1000ade0
1000adc7  66813c3bffff         CMP word ptr [EBX + EDI*0x1],0xffff
1000adcd  7511                 JNZ 0x1000ade0
1000adcf  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000add3  57                   PUSH EDI
1000add4  53                   PUSH EBX
1000add5  52                   PUSH EDX
1000add6  e845b0ffff           CALL 0x10005e20
1000addb  83c40c               ADD ESP,0xc
1000adde  eb08                 JMP 0x1000ade8
1000ade0  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000ade8  55                   PUSH EBP
1000ade9  e8f2faffff           CALL 0x1000a8e0
1000adee  83c404               ADD ESP,0x4
1000adf1  53                   PUSH EBX
1000adf2  e8e9faffff           CALL 0x1000a8e0
1000adf7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000adfb  83c404               ADD ESP,0x4
1000adfe  5f                   POP EDI
1000adff  5e                   POP ESI
1000ae00  5d                   POP EBP
1000ae01  5b                   POP EBX
1000ae02  59                   POP ECX
1000ae03  c3                   RET
; undefined 12 bytes at 1000ae04

; ==== FUNCTION FUN_1000ae10 entry=1000ae10 sig=BOOL __cdecl FUN_1000ae10(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
1000ae10  51                   PUSH ECX
1000ae11  a158880e10           MOV EAX,[0x100e8858]
1000ae16  53                   PUSH EBX
1000ae17  55                   PUSH EBP
1000ae18  56                   PUSH ESI
1000ae19  8b35b4f00010         MOV ESI,dword ptr [0x1000f0b4]
1000ae1f  57                   PUSH EDI
1000ae20  33ff                 XOR EDI,EDI
1000ae22  3bc7                 CMP EAX,EDI
1000ae24  7526                 JNZ 0x1000ae4c
1000ae26  8d442412             LEA EAX,[ESP + 0x12]
1000ae2a  50                   PUSH EAX
1000ae2b  6a01                 PUSH 0x1
1000ae2d  68a8f50010           PUSH 0x1000f5a8
1000ae32  6a01                 PUSH 0x1
1000ae34  ff15b8f00010         CALL dword ptr [0x1000f0b8]
1000ae3a  85c0                 TEST EAX,EAX
1000ae3c  0f84da000000         JZ 0x1000af1c
1000ae42  b801000000           MOV EAX,0x1
1000ae47  a358880e10           MOV [0x100e8858],EAX
1000ae4c  83f802               CMP EAX,0x2
1000ae4f  752a                 JNZ 0x1000ae7b
1000ae51  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000ae55  3bc7                 CMP EAX,EDI
1000ae57  7505                 JNZ 0x1000ae5e
1000ae59  a138880e10           MOV EAX,[0x100e8838]
1000ae5e  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000ae62  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000ae66  52                   PUSH EDX
1000ae67  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000ae6b  51                   PUSH ECX
1000ae6c  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000ae70  52                   PUSH EDX
1000ae71  51                   PUSH ECX
1000ae72  50                   PUSH EAX
1000ae73  ffd6                 CALL ESI
1000ae75  5f                   POP EDI
1000ae76  5e                   POP ESI
1000ae77  5d                   POP EBP
1000ae78  5b                   POP EBX
1000ae79  59                   POP ECX
1000ae7a  c3                   RET
1000ae7b  83f801               CMP EAX,0x1
1000ae7e  0f8592000000         JNZ 0x1000af16
1000ae84  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
1000ae88  897c242c             MOV dword ptr [ESP + 0x2c],EDI
1000ae8c  3bdf                 CMP EBX,EDI
1000ae8e  7506                 JNZ 0x1000ae96
1000ae90  8b1d48880e10         MOV EBX,dword ptr [0x100e8848]
1000ae96  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000ae9a  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
1000ae9e  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000aea2  57                   PUSH EDI
1000aea3  f7d8                 NEG EAX
1000aea5  1bc0                 SBB EAX,EAX
1000aea7  57                   PUSH EDI
1000aea8  83e008               AND EAX,0x8
1000aeab  55                   PUSH EBP
1000aeac  40                   INC EAX
1000aead  52                   PUSH EDX
1000aeae  50                   PUSH EAX
1000aeaf  53                   PUSH EBX
1000aeb0  ff1574f00010         CALL dword ptr [0x1000f074]
1000aeb6  8bf0                 MOV ESI,EAX
1000aeb8  85f6                 TEST ESI,ESI
1000aeba  744b                 JZ 0x1000af07
1000aebc  56                   PUSH ESI
1000aebd  6a02                 PUSH 0x2
1000aebf  e86cf9ffff           CALL 0x1000a830
1000aec4  8bf8                 MOV EDI,EAX
1000aec6  83c408               ADD ESP,0x8
1000aec9  85ff                 TEST EDI,EDI
1000aecb  743a                 JZ 0x1000af07
1000aecd  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000aed1  56                   PUSH ESI
1000aed2  57                   PUSH EDI
1000aed3  55                   PUSH EBP
1000aed4  51                   PUSH ECX
1000aed5  6a01                 PUSH 0x1
1000aed7  53                   PUSH EBX
1000aed8  ff1574f00010         CALL dword ptr [0x1000f074]
1000aede  85c0                 TEST EAX,EAX
1000aee0  7425                 JZ 0x1000af07
1000aee2  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000aee6  52                   PUSH EDX
1000aee7  50                   PUSH EAX
1000aee8  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000aeec  57                   PUSH EDI
1000aeed  50                   PUSH EAX
1000aeee  ff15b8f00010         CALL dword ptr [0x1000f0b8]
1000aef4  57                   PUSH EDI
1000aef5  8bf0                 MOV ESI,EAX
1000aef7  e8e4f9ffff           CALL 0x1000a8e0
1000aefc  83c404               ADD ESP,0x4
1000aeff  8bc6                 MOV EAX,ESI
1000af01  5f                   POP EDI
1000af02  5e                   POP ESI
1000af03  5d                   POP EBP
1000af04  5b                   POP EBX
1000af05  59                   POP ECX
1000af06  c3                   RET
1000af07  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
1000af0b  57                   PUSH EDI
1000af0c  e8cff9ffff           CALL 0x1000a8e0
1000af11  83c404               ADD ESP,0x4
1000af14  8bc6                 MOV EAX,ESI
1000af16  5f                   POP EDI
1000af17  5e                   POP ESI
1000af18  5d                   POP EBP
1000af19  5b                   POP EBX
1000af1a  59                   POP ECX
1000af1b  c3                   RET
1000af1c  8d4c2412             LEA ECX,[ESP + 0x12]
1000af20  51                   PUSH ECX
1000af21  6a01                 PUSH 0x1
1000af23  68a4f50010           PUSH 0x1000f5a4
1000af28  6a01                 PUSH 0x1
1000af2a  57                   PUSH EDI
1000af2b  ffd6                 CALL ESI
1000af2d  85c0                 TEST EAX,EAX
1000af2f  740f                 JZ 0x1000af40
1000af31  b802000000           MOV EAX,0x2
1000af36  a358880e10           MOV [0x100e8858],EAX
1000af3b  e90cffffff           JMP 0x1000ae4c
1000af40  5f                   POP EDI
1000af41  5e                   POP ESI
1000af42  5d                   POP EBP
1000af43  33c0                 XOR EAX,EAX
1000af45  5b                   POP EBX
1000af46  59                   POP ECX
1000af47  c3                   RET
; undefined 8 bytes at 1000af48

; ==== FUNCTION FUN_1000af50 entry=1000af50 sig=undefined * * __stdcall FUN_1000af50(void)
1000af50  a168340110           MOV EAX,[0x10013468]
1000af55  55                   PUSH EBP
1000af56  56                   PUSH ESI
1000af57  83f8ff               CMP EAX,-0x1
1000af5a  57                   PUSH EDI
1000af5b  7507                 JNZ 0x1000af64
1000af5d  bd58340110           MOV EBP,0x10013458
1000af62  eb1d                 JMP 0x1000af81
1000af64  a1049a0e10           MOV EAX,[0x100e9a04]
1000af69  6820200000           PUSH 0x2020
1000af6e  6a00                 PUSH 0x0
1000af70  50                   PUSH EAX
1000af71  ff15a4f00010         CALL dword ptr [0x1000f0a4]
1000af77  8be8                 MOV EBP,EAX
1000af79  85ed                 TEST EBP,EBP
1000af7b  0f842b010000         JZ 0x1000b0ac
1000af81  8b3dbcf00010         MOV EDI,dword ptr [0x1000f0bc]
1000af87  6a04                 PUSH 0x4
1000af89  6800200000           PUSH 0x2000
1000af8e  6800004000           PUSH 0x400000
1000af93  6a00                 PUSH 0x0
1000af95  ffd7                 CALL EDI
1000af97  8bf0                 MOV ESI,EAX
1000af99  85f6                 TEST ESI,ESI
1000af9b  0f84f4000000         JZ 0x1000b095
1000afa1  6a04                 PUSH 0x4
1000afa3  6800100000           PUSH 0x1000
1000afa8  6800000100           PUSH 0x10000
1000afad  56                   PUSH ESI
1000afae  ffd7                 CALL EDI
1000afb0  85c0                 TEST EAX,EAX
1000afb2  0f84cf000000         JZ 0x1000b087
1000afb8  81fd58340110         CMP EBP,0x10013458
1000afbe  7528                 JNZ 0x1000afe8
1000afc0  a158340110           MOV EAX,[0x10013458]
1000afc5  85c0                 TEST EAX,EAX
1000afc7  750a                 JNZ 0x1000afd3
1000afc9  c7055834011058340110 MOV dword ptr [0x10013458],0x10013458
1000afd3  a15c340110           MOV EAX,[0x1001345c]
1000afd8  85c0                 TEST EAX,EAX
1000afda  7527                 JNZ 0x1000b003
1000afdc  c7055c34011058340110 MOV dword ptr [0x1001345c],0x10013458
1000afe6  eb1b                 JMP 0x1000b003
1000afe8  c7450058340110       MOV dword ptr [EBP],0x10013458
1000afef  8b0d5c340110         MOV ECX,dword ptr [0x1001345c]
1000aff5  894d04               MOV dword ptr [EBP + 0x4],ECX
1000aff8  892d5c340110         MOV dword ptr [0x1001345c],EBP
1000affe  8b5504               MOV EDX,dword ptr [EBP + 0x4]
1000b001  892a                 MOV dword ptr [EDX],EBP
1000b003  8d8600004000         LEA EAX,[ESI + 0x400000]
1000b009  8d4d18               LEA ECX,[EBP + 0x18]
1000b00c  8d9598000000         LEA EDX,[EBP + 0x98]
1000b012  894514               MOV dword ptr [EBP + 0x14],EAX
1000b015  897510               MOV dword ptr [EBP + 0x10],ESI
1000b018  894d08               MOV dword ptr [EBP + 0x8],ECX
1000b01b  89550c               MOV dword ptr [EBP + 0xc],EDX
1000b01e  33c0                 XOR EAX,EAX
1000b020  bff1000000           MOV EDI,0xf1
1000b025  33d2                 XOR EDX,EDX
1000b027  83f810               CMP EAX,0x10
1000b02a  0f9dc2               SETGE DL
1000b02d  4a                   DEC EDX
1000b02e  83c108               ADD ECX,0x8
1000b031  23d7                 AND EDX,EDI
1000b033  4a                   DEC EDX
1000b034  40                   INC EAX
1000b035  8951f8               MOV dword ptr [ECX + -0x8],EDX
1000b038  8979fc               MOV dword ptr [ECX + -0x4],EDI
1000b03b  3d00040000           CMP EAX,0x400
1000b040  7ce3                 JL 0x1000b025
1000b042  b900400000           MOV ECX,0x4000
1000b047  33c0                 XOR EAX,EAX
1000b049  8bfe                 MOV EDI,ESI
1000b04b  f3ab                 STOSD.REP ES:EDI
1000b04d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000b050  0500000100           ADD EAX,0x10000
1000b055  3bf0                 CMP ESI,EAX
1000b057  7328                 JNC 0x1000b081
1000b059  b9f0000000           MOV ECX,0xf0
1000b05e  b0ff                 MOV AL,0xff
1000b060  8d5608               LEA EDX,[ESI + 0x8]
1000b063  894e04               MOV dword ptr [ESI + 0x4],ECX
1000b066  8916                 MOV dword ptr [ESI],EDX
1000b068  8886f8000000         MOV byte ptr [ESI + 0xf8],AL
1000b06e  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000b071  81c600100000         ADD ESI,0x1000
1000b077  81c200000100         ADD EDX,0x10000
1000b07d  3bf2                 CMP ESI,EDX
1000b07f  72df                 JC 0x1000b060
1000b081  8bc5                 MOV EAX,EBP
1000b083  5f                   POP EDI
1000b084  5e                   POP ESI
1000b085  5d                   POP EBP
1000b086  c3                   RET
1000b087  6800800000           PUSH 0x8000
1000b08c  6a00                 PUSH 0x0
1000b08e  56                   PUSH ESI
1000b08f  ff1590f00010         CALL dword ptr [0x1000f090]
1000b095  81fd58340110         CMP EBP,0x10013458
1000b09b  740f                 JZ 0x1000b0ac
1000b09d  a1049a0e10           MOV EAX,[0x100e9a04]
1000b0a2  55                   PUSH EBP
1000b0a3  6a00                 PUSH 0x0
1000b0a5  50                   PUSH EAX
1000b0a6  ff15a8f00010         CALL dword ptr [0x1000f0a8]
1000b0ac  5f                   POP EDI
1000b0ad  5e                   POP ESI
1000b0ae  33c0                 XOR EAX,EAX
1000b0b0  5d                   POP EBP
1000b0b1  c3                   RET
; undefined 14 bytes at 1000b0b2

; ==== FUNCTION FUN_1000b0c0 entry=1000b0c0 sig=undefined __cdecl FUN_1000b0c0(undefined * * param_1)
1000b0c0  56                   PUSH ESI
1000b0c1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000b0c5  6800800000           PUSH 0x8000
1000b0ca  6a00                 PUSH 0x0
1000b0cc  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000b0cf  50                   PUSH EAX
1000b0d0  ff1590f00010         CALL dword ptr [0x1000f090]
1000b0d6  393578540110         CMP dword ptr [0x10015478],ESI
1000b0dc  7509                 JNZ 0x1000b0e7
1000b0de  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000b0e1  890d78540110         MOV dword ptr [0x10015478],ECX
1000b0e7  81fe58340110         CMP ESI,0x10013458
1000b0ed  7420                 JZ 0x1000b10f
1000b0ef  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000b0f2  8b06                 MOV EAX,dword ptr [ESI]
1000b0f4  56                   PUSH ESI
1000b0f5  6a00                 PUSH 0x0
1000b0f7  8902                 MOV dword ptr [EDX],EAX
1000b0f9  8b0e                 MOV ECX,dword ptr [ESI]
1000b0fb  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000b0fe  895104               MOV dword ptr [ECX + 0x4],EDX
1000b101  a1049a0e10           MOV EAX,[0x100e9a04]
1000b106  50                   PUSH EAX
1000b107  ff15a8f00010         CALL dword ptr [0x1000f0a8]
1000b10d  5e                   POP ESI
1000b10e  c3                   RET
1000b10f  c70568340110ffffffff MOV dword ptr [0x10013468],0xffffffff
1000b119  5e                   POP ESI
1000b11a  c3                   RET
; undefined 5 bytes at 1000b11b

; ==== FUNCTION FUN_1000b120 entry=1000b120 sig=undefined __cdecl FUN_1000b120(int param_1)
1000b120  53                   PUSH EBX
1000b121  55                   PUSH EBP
1000b122  56                   PUSH ESI
1000b123  57                   PUSH EDI
1000b124  8b3d5c340110         MOV EDI,dword ptr [0x1001345c]
1000b12a  837f10ff             CMP dword ptr [EDI + 0x10],-0x1
1000b12e  0f84a0000000         JZ 0x1000b1d4
1000b134  33ed                 XOR EBP,EBP
1000b136  8db710200000         LEA ESI,[EDI + 0x2010]
1000b13c  bb00f03f00           MOV EBX,0x3ff000
1000b141  813ef0000000         CMP dword ptr [ESI],0xf0
1000b147  7547                 JNZ 0x1000b190
1000b149  8b4710               MOV EAX,dword ptr [EDI + 0x10]
1000b14c  6800400000           PUSH 0x4000
1000b151  03c3                 ADD EAX,EBX
1000b153  6800100000           PUSH 0x1000
1000b158  50                   PUSH EAX
1000b159  ff1590f00010         CALL dword ptr [0x1000f090]
1000b15f  85c0                 TEST EAX,EAX
1000b161  742d                 JZ 0x1000b190
1000b163  c706ffffffff         MOV dword ptr [ESI],0xffffffff
1000b169  8b155c880e10         MOV EDX,dword ptr [0x100e885c]
1000b16f  4a                   DEC EDX
1000b170  89155c880e10         MOV dword ptr [0x100e885c],EDX
1000b176  8b470c               MOV EAX,dword ptr [EDI + 0xc]
1000b179  85c0                 TEST EAX,EAX
1000b17b  7404                 JZ 0x1000b181
1000b17d  3bc6                 CMP EAX,ESI
1000b17f  7603                 JBE 0x1000b184
1000b181  89770c               MOV dword ptr [EDI + 0xc],ESI
1000b184  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b188  45                   INC EBP
1000b189  48                   DEC EAX
1000b18a  89442414             MOV dword ptr [ESP + 0x14],EAX
1000b18e  740d                 JZ 0x1000b19d
1000b190  81eb00100000         SUB EBX,0x1000
1000b196  83ee08               SUB ESI,0x8
1000b199  85db                 TEST EBX,EBX
1000b19b  7da4                 JGE 0x1000b141
1000b19d  8bd7                 MOV EDX,EDI
1000b19f  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
1000b1a2  85ed                 TEST EBP,EBP
1000b1a4  742e                 JZ 0x1000b1d4
1000b1a6  837a18ff             CMP dword ptr [EDX + 0x18],-0x1
1000b1aa  7528                 JNZ 0x1000b1d4
1000b1ac  b801000000           MOV EAX,0x1
1000b1b1  8d4a20               LEA ECX,[EDX + 0x20]
1000b1b4  8339ff               CMP dword ptr [ECX],-0x1
1000b1b7  750b                 JNZ 0x1000b1c4
1000b1b9  40                   INC EAX
1000b1ba  83c108               ADD ECX,0x8
1000b1bd  3d00040000           CMP EAX,0x400
1000b1c2  7cf0                 JL 0x1000b1b4
1000b1c4  3d00040000           CMP EAX,0x400
1000b1c9  7509                 JNZ 0x1000b1d4
1000b1cb  52                   PUSH EDX
1000b1cc  e8effeffff           CALL 0x1000b0c0
1000b1d1  83c404               ADD ESP,0x4
1000b1d4  3b3d5c340110         CMP EDI,dword ptr [0x1001345c]
1000b1da  740c                 JZ 0x1000b1e8
1000b1dc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b1e0  85c0                 TEST EAX,EAX
1000b1e2  0f8f42ffffff         JG 0x1000b12a
1000b1e8  5f                   POP EDI
1000b1e9  5e                   POP ESI
1000b1ea  5d                   POP EBP
1000b1eb  5b                   POP EBX
1000b1ec  c3                   RET
; undefined 3 bytes at 1000b1ed

; ==== FUNCTION FUN_1000b1f0 entry=1000b1f0 sig=int __cdecl FUN_1000b1f0(undefined * param_1, undefined4 * param_2, uint * param_3)
1000b1f0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b1f4  b858340110           MOV EAX,0x10013458
1000b1f9  3b4810               CMP ECX,dword ptr [EAX + 0x10]
1000b1fc  7605                 JBE 0x1000b203
1000b1fe  3b4814               CMP ECX,dword ptr [EAX + 0x14]
1000b201  720b                 JC 0x1000b20e
1000b203  8b00                 MOV EAX,dword ptr [EAX]
1000b205  3d58340110           CMP EAX,0x10013458
1000b20a  743a                 JZ 0x1000b246
1000b20c  ebeb                 JMP 0x1000b1f9
1000b20e  f6c10f               TEST CL,0xf
1000b211  7533                 JNZ 0x1000b246
1000b213  8bd1                 MOV EDX,ECX
1000b215  81e2ff0f0000         AND EDX,0xfff
1000b21b  81fa00010000         CMP EDX,0x100
1000b221  7223                 JC 0x1000b246
1000b223  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000b227  8902                 MOV dword ptr [EDX],EAX
1000b229  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000b22d  8bc1                 MOV EAX,ECX
1000b22f  2500f0ffff           AND EAX,0xfffff000
1000b234  2bc8                 SUB ECX,EAX
1000b236  8902                 MOV dword ptr [EDX],EAX
1000b238  81e900010000         SUB ECX,0x100
1000b23e  c1f904               SAR ECX,0x4
1000b241  8d440108             LEA EAX,[ECX + EAX*0x1 + 0x8]
1000b245  c3                   RET
1000b246  33c0                 XOR EAX,EAX
1000b248  c3                   RET
; undefined 7 bytes at 1000b249

; ==== FUNCTION FUN_1000b250 entry=1000b250 sig=undefined __cdecl FUN_1000b250(int param_1, int param_2, byte * param_3)
1000b250  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000b254  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000b258  56                   PUSH ESI
1000b259  33d2                 XOR EDX,EDX
1000b25b  2b4810               SUB ECX,dword ptr [EAX + 0x10]
1000b25e  c1f90c               SAR ECX,0xc
1000b261  8b74c818             MOV ESI,dword ptr [EAX + ECX*0x8 + 0x18]
1000b265  8d44c818             LEA EAX,[EAX + ECX*0x8 + 0x18]
1000b269  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b26d  8a11                 MOV DL,byte ptr [ECX]
1000b26f  03f2                 ADD ESI,EDX
1000b271  8930                 MOV dword ptr [EAX],ESI
1000b273  c60100               MOV byte ptr [ECX],0x0
1000b276  8b08                 MOV ECX,dword ptr [EAX]
1000b278  c74004f1000000       MOV dword ptr [EAX + 0x4],0xf1
1000b27f  81f9f0000000         CMP ECX,0xf0
1000b285  751a                 JNZ 0x1000b2a1
1000b287  a15c880e10           MOV EAX,[0x100e885c]
1000b28c  40                   INC EAX
1000b28d  83f820               CMP EAX,0x20
1000b290  a35c880e10           MOV [0x100e885c],EAX
1000b295  750a                 JNZ 0x1000b2a1
1000b297  6a10                 PUSH 0x10
1000b299  e882feffff           CALL 0x1000b120
1000b29e  83c404               ADD ESP,0x4
1000b2a1  5e                   POP ESI
1000b2a2  c3                   RET
; undefined 13 bytes at 1000b2a3

; ==== FUNCTION FUN_1000b2b0 entry=1000b2b0 sig=int * __cdecl FUN_1000b2b0(uint param_1)
1000b2b0  51                   PUSH ECX
1000b2b1  8b0d78540110         MOV ECX,dword ptr [0x10015478]
1000b2b7  53                   PUSH EBX
1000b2b8  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000b2bc  55                   PUSH EBP
1000b2bd  56                   PUSH ESI
1000b2be  57                   PUSH EDI
1000b2bf  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000b2c3  8b4110               MOV EAX,dword ptr [ECX + 0x10]
1000b2c6  83f8ff               CMP EAX,-0x1
1000b2c9  0f8485000000         JZ 0x1000b354
1000b2cf  8b7908               MOV EDI,dword ptr [ECX + 0x8]
1000b2d2  8da918200000         LEA EBP,[ECX + 0x2018]
1000b2d8  8bf7                 MOV ESI,EDI
1000b2da  2bf1                 SUB ESI,ECX
1000b2dc  83ee18               SUB ESI,0x18
1000b2df  c1fe03               SAR ESI,0x3
1000b2e2  c1e60c               SHL ESI,0xc
1000b2e5  03f0                 ADD ESI,EAX
1000b2e7  3bfd                 CMP EDI,EBP
1000b2e9  732e                 JNC 0x1000b319
1000b2eb  8b07                 MOV EAX,dword ptr [EDI]
1000b2ed  3bc3                 CMP EAX,EBX
1000b2ef  7c1b                 JL 0x1000b30c
1000b2f1  395f04               CMP dword ptr [EDI + 0x4],EBX
1000b2f4  7616                 JBE 0x1000b30c
1000b2f6  53                   PUSH EBX
1000b2f7  50                   PUSH EAX
1000b2f8  56                   PUSH ESI
1000b2f9  e8f2010000           CALL 0x1000b4f0
1000b2fe  83c40c               ADD ESP,0xc
1000b301  85c0                 TEST EAX,EAX
1000b303  7563                 JNZ 0x1000b368
1000b305  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b309  895f04               MOV dword ptr [EDI + 0x4],EBX
1000b30c  83c708               ADD EDI,0x8
1000b30f  81c600100000         ADD ESI,0x1000
1000b315  3bfd                 CMP EDI,EBP
1000b317  72d2                 JC 0x1000b2eb
1000b319  8b6908               MOV EBP,dword ptr [ECX + 0x8]
1000b31c  8b7910               MOV EDI,dword ptr [ECX + 0x10]
1000b31f  8d7118               LEA ESI,[ECX + 0x18]
1000b322  3bf5                 CMP ESI,EBP
1000b324  732e                 JNC 0x1000b354
1000b326  8b06                 MOV EAX,dword ptr [ESI]
1000b328  3bc3                 CMP EAX,EBX
1000b32a  7c1b                 JL 0x1000b347
1000b32c  395e04               CMP dword ptr [ESI + 0x4],EBX
1000b32f  7616                 JBE 0x1000b347
1000b331  53                   PUSH EBX
1000b332  50                   PUSH EAX
1000b333  57                   PUSH EDI
1000b334  e8b7010000           CALL 0x1000b4f0
1000b339  83c40c               ADD ESP,0xc
1000b33c  85c0                 TEST EAX,EAX
1000b33e  7541                 JNZ 0x1000b381
1000b340  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b344  895e04               MOV dword ptr [ESI + 0x4],EBX
1000b347  83c608               ADD ESI,0x8
1000b34a  81c700100000         ADD EDI,0x1000
1000b350  3bf5                 CMP ESI,EBP
1000b352  72d2                 JC 0x1000b326
1000b354  8b09                 MOV ECX,dword ptr [ECX]
1000b356  a178540110           MOV EAX,[0x10015478]
1000b35b  3bc8                 CMP ECX,EAX
1000b35d  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000b361  7437                 JZ 0x1000b39a
1000b363  e95bffffff           JMP 0x1000b2c3
1000b368  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b36c  890d78540110         MOV dword ptr [0x10015478],ECX
1000b372  8b17                 MOV EDX,dword ptr [EDI]
1000b374  2bd3                 SUB EDX,EBX
1000b376  8917                 MOV dword ptr [EDI],EDX
1000b378  897908               MOV dword ptr [ECX + 0x8],EDI
1000b37b  5f                   POP EDI
1000b37c  5e                   POP ESI
1000b37d  5d                   POP EBP
1000b37e  5b                   POP EBX
1000b37f  59                   POP ECX
1000b380  c3                   RET
1000b381  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b385  890d78540110         MOV dword ptr [0x10015478],ECX
1000b38b  8b16                 MOV EDX,dword ptr [ESI]
1000b38d  2bd3                 SUB EDX,EBX
1000b38f  8916                 MOV dword ptr [ESI],EDX
1000b391  897108               MOV dword ptr [ECX + 0x8],ESI
1000b394  5f                   POP EDI
1000b395  5e                   POP ESI
1000b396  5d                   POP EBP
1000b397  5b                   POP EBX
1000b398  59                   POP ECX
1000b399  c3                   RET
1000b39a  bd58340110           MOV EBP,0x10013458
1000b39f  83c9ff               OR ECX,0xffffffff
1000b3a2  394d10               CMP dword ptr [EBP + 0x10],ECX
1000b3a5  7407                 JZ 0x1000b3ae
1000b3a7  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000b3aa  85c0                 TEST EAX,EAX
1000b3ac  7511                 JNZ 0x1000b3bf
1000b3ae  8b6d00               MOV EBP,dword ptr [EBP]
1000b3b1  81fd58340110         CMP EBP,0x10013458
1000b3b7  0f84e0000000         JZ 0x1000b49d
1000b3bd  ebe3                 JMP 0x1000b3a2
1000b3bf  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000b3c2  8b7510               MOV ESI,dword ptr [EBP + 0x10]
1000b3c5  8bf8                 MOV EDI,EAX
1000b3c7  89442418             MOV dword ptr [ESP + 0x18],EAX
1000b3cb  2bfd                 SUB EDI,EBP
1000b3cd  8b10                 MOV EDX,dword ptr [EAX]
1000b3cf  83ef18               SUB EDI,0x18
1000b3d2  c1ff03               SAR EDI,0x3
1000b3d5  c1e70c               SHL EDI,0xc
1000b3d8  03fe                 ADD EDI,ESI
1000b3da  33f6                 XOR ESI,ESI
1000b3dc  3bd1                 CMP EDX,ECX
1000b3de  7510                 JNZ 0x1000b3f0
1000b3e0  83fe10               CMP ESI,0x10
1000b3e3  7d0b                 JGE 0x1000b3f0
1000b3e5  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000b3e8  83c008               ADD EAX,0x8
1000b3eb  46                   INC ESI
1000b3ec  3bd1                 CMP EDX,ECX
1000b3ee  74f0                 JZ 0x1000b3e0
1000b3f0  8bc6                 MOV EAX,ESI
1000b3f2  6a04                 PUSH 0x4
1000b3f4  c1e00c               SHL EAX,0xc
1000b3f7  6800100000           PUSH 0x1000
1000b3fc  50                   PUSH EAX
1000b3fd  57                   PUSH EDI
1000b3fe  89442420             MOV dword ptr [ESP + 0x20],EAX
1000b402  ff15bcf00010         CALL dword ptr [0x1000f0bc]
1000b408  3bc7                 CMP EAX,EDI
1000b40a  0f85cb000000         JNZ 0x1000b4db
1000b410  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000b414  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000b418  33c9                 XOR ECX,ECX
1000b41a  85f6                 TEST ESI,ESI
1000b41c  8bca                 MOV ECX,EDX
1000b41e  7e32                 JLE 0x1000b452
1000b420  8d4704               LEA EAX,[EDI + 0x4]
1000b423  8d5004               LEA EDX,[EAX + 0x4]
1000b426  c700f0000000         MOV dword ptr [EAX],0xf0
1000b42c  8950fc               MOV dword ptr [EAX + -0x4],EDX
1000b42f  c680f4000000ff       MOV byte ptr [EAX + 0xf4],0xff
1000b436  c701f0000000         MOV dword ptr [ECX],0xf0
1000b43c  c74104f1000000       MOV dword ptr [ECX + 0x4],0xf1
1000b443  0500100000           ADD EAX,0x1000
1000b448  83c108               ADD ECX,0x8
1000b44b  4e                   DEC ESI
1000b44c  75d5                 JNZ 0x1000b423
1000b44e  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000b452  8d8518200000         LEA EAX,[EBP + 0x2018]
1000b458  892d78540110         MOV dword ptr [0x10015478],EBP
1000b45e  3bc8                 CMP ECX,EAX
1000b460  730e                 JNC 0x1000b470
1000b462  8339ff               CMP dword ptr [ECX],-0x1
1000b465  7407                 JZ 0x1000b46e
1000b467  83c108               ADD ECX,0x8
1000b46a  3bc8                 CMP ECX,EAX
1000b46c  72f4                 JC 0x1000b462
1000b46e  3bc8                 CMP ECX,EAX
1000b470  1bc0                 SBB EAX,EAX
1000b472  23c1                 AND EAX,ECX
1000b474  89450c               MOV dword ptr [EBP + 0xc],EAX
1000b477  885f08               MOV byte ptr [EDI + 0x8],BL
1000b47a  895508               MOV dword ptr [EBP + 0x8],EDX
1000b47d  8b0a                 MOV ECX,dword ptr [EDX]
1000b47f  2bcb                 SUB ECX,EBX
1000b481  890a                 MOV dword ptr [EDX],ECX
1000b483  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000b486  2bc3                 SUB EAX,EBX
1000b488  8d4c1f08             LEA ECX,[EDI + EBX*0x1 + 0x8]
1000b48c  894704               MOV dword ptr [EDI + 0x4],EAX
1000b48f  890f                 MOV dword ptr [EDI],ECX
1000b491  8d8700010000         LEA EAX,[EDI + 0x100]
1000b497  5f                   POP EDI
1000b498  5e                   POP ESI
1000b499  5d                   POP EBP
1000b49a  5b                   POP EBX
1000b49b  59                   POP ECX
1000b49c  c3                   RET
1000b49d  e8aefaffff           CALL 0x1000af50
1000b4a2  85c0                 TEST EAX,EAX
1000b4a4  7435                 JZ 0x1000b4db
1000b4a6  8b4810               MOV ECX,dword ptr [EAX + 0x10]
1000b4a9  885908               MOV byte ptr [ECX + 0x8],BL
1000b4ac  8d541908             LEA EDX,[ECX + EBX*0x1 + 0x8]
1000b4b0  a378540110           MOV [0x10015478],EAX
1000b4b5  8911                 MOV dword ptr [ECX],EDX
1000b4b7  baf0000000           MOV EDX,0xf0
1000b4bc  2bd3                 SUB EDX,EBX
1000b4be  81e3ff000000         AND EBX,0xff
1000b4c4  895104               MOV dword ptr [ECX + 0x4],EDX
1000b4c7  8b5018               MOV EDX,dword ptr [EAX + 0x18]
1000b4ca  2bd3                 SUB EDX,EBX
1000b4cc  895018               MOV dword ptr [EAX + 0x18],EDX
1000b4cf  8d8100010000         LEA EAX,[ECX + 0x100]
1000b4d5  5f                   POP EDI
1000b4d6  5e                   POP ESI
1000b4d7  5d                   POP EBP
1000b4d8  5b                   POP EBX
1000b4d9  59                   POP ECX
1000b4da  c3                   RET
1000b4db  5f                   POP EDI
1000b4dc  5e                   POP ESI
1000b4dd  5d                   POP EBP
1000b4de  33c0                 XOR EAX,EAX
1000b4e0  5b                   POP EBX
1000b4e1  59                   POP ECX
1000b4e2  c3                   RET
; undefined 13 bytes at 1000b4e3

; ==== FUNCTION FUN_1000b4f0 entry=1000b4f0 sig=int __cdecl FUN_1000b4f0(int * param_1, uint param_2, uint param_3)
1000b4f0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000b4f4  53                   PUSH EBX
1000b4f5  55                   PUSH EBP
1000b4f6  56                   PUSH ESI
1000b4f7  57                   PUSH EDI
1000b4f8  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000b4fc  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000b4ff  8b0f                 MOV ECX,dword ptr [EDI]
1000b501  3bc2                 CMP EAX,EDX
1000b503  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000b507  8bf1                 MOV ESI,ECX
1000b509  8d9ff8000000         LEA EBX,[EDI + 0xf8]
1000b50f  723a                 JC 0x1000b54b
1000b511  8d0411               LEA EAX,[ECX + EDX*0x1]
1000b514  8811                 MOV byte ptr [ECX],DL
1000b516  3bc3                 CMP EAX,EBX
1000b518  7310                 JNC 0x1000b52a
1000b51a  8b37                 MOV ESI,dword ptr [EDI]
1000b51c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000b51f  03f2                 ADD ESI,EDX
1000b521  2bc2                 SUB EAX,EDX
1000b523  8937                 MOV dword ptr [EDI],ESI
1000b525  894704               MOV dword ptr [EDI + 0x4],EAX
1000b528  eb0c                 JMP 0x1000b536
1000b52a  8d5708               LEA EDX,[EDI + 0x8]
1000b52d  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
1000b534  8917                 MOV dword ptr [EDI],EDX
1000b536  8d047f               LEA EAX,[EDI + EDI*0x2]
1000b539  8d0480               LEA EAX,[EAX + EAX*0x4]
1000b53c  8bd0                 MOV EDX,EAX
1000b53e  8d4108               LEA EAX,[ECX + 0x8]
1000b541  c1e004               SHL EAX,0x4
1000b544  2bc2                 SUB EAX,EDX
1000b546  5f                   POP EDI
1000b547  5e                   POP ESI
1000b548  5d                   POP EBP
1000b549  5b                   POP EBX
1000b54a  c3                   RET
1000b54b  03c1                 ADD EAX,ECX
1000b54d  803800               CMP byte ptr [EAX],0x0
1000b550  7402                 JZ 0x1000b554
1000b552  8bf0                 MOV ESI,EAX
1000b554  8d0416               LEA EAX,[ESI + EDX*0x1]
1000b557  3bc3                 CMP EAX,EBX
1000b559  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000b55d  7375                 JNC 0x1000b5d4
1000b55f  8a06                 MOV AL,byte ptr [ESI]
1000b561  84c0                 TEST AL,AL
1000b563  753c                 JNZ 0x1000b5a1
1000b565  807e0100             CMP byte ptr [ESI + 0x1],0x0
1000b569  8d4601               LEA EAX,[ESI + 0x1]
1000b56c  b901000000           MOV ECX,0x1
1000b571  7507                 JNZ 0x1000b57a
1000b573  40                   INC EAX
1000b574  41                   INC ECX
1000b575  803800               CMP byte ptr [EAX],0x0
1000b578  74f9                 JZ 0x1000b573
1000b57a  3bca                 CMP ECX,EDX
1000b57c  7339                 JNC 0x1000b5b7
1000b57e  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000b582  3bf5                 CMP ESI,EBP
1000b584  7509                 JNZ 0x1000b58f
1000b586  894f04               MOV dword ptr [EDI + 0x4],ECX
1000b589  8bf0                 MOV ESI,EAX
1000b58b  8bcd                 MOV ECX,EBP
1000b58d  eb19                 JMP 0x1000b5a8
1000b58f  2bd9                 SUB EBX,ECX
1000b591  3bda                 CMP EBX,EDX
1000b593  0f82c2000000         JC 0x1000b65b
1000b599  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000b59d  8bf0                 MOV ESI,EAX
1000b59f  eb07                 JMP 0x1000b5a8
1000b5a1  25ff000000           AND EAX,0xff
1000b5a6  03f0                 ADD ESI,EAX
1000b5a8  8d2c16               LEA EBP,[ESI + EDX*0x1]
1000b5ab  8d87f8000000         LEA EAX,[EDI + 0xf8]
1000b5b1  3be8                 CMP EBP,EAX
1000b5b3  72aa                 JC 0x1000b55f
1000b5b5  eb1d                 JMP 0x1000b5d4
1000b5b7  8d0416               LEA EAX,[ESI + EDX*0x1]
1000b5ba  8d9ff8000000         LEA EBX,[EDI + 0xf8]
1000b5c0  3bc3                 CMP EAX,EBX
1000b5c2  7309                 JNC 0x1000b5cd
1000b5c4  2bca                 SUB ECX,EDX
1000b5c6  8907                 MOV dword ptr [EDI],EAX
1000b5c8  894f04               MOV dword ptr [EDI + 0x4],ECX
1000b5cb  eb79                 JMP 0x1000b646
1000b5cd  8d4f08               LEA ECX,[EDI + 0x8]
1000b5d0  890f                 MOV dword ptr [EDI],ECX
1000b5d2  eb6b                 JMP 0x1000b63f
1000b5d4  8d6f08               LEA EBP,[EDI + 0x8]
1000b5d7  8bf5                 MOV ESI,EBP
1000b5d9  3bf1                 CMP ESI,ECX
1000b5db  737e                 JNC 0x1000b65b
1000b5dd  8d0c16               LEA ECX,[ESI + EDX*0x1]
1000b5e0  8d87f8000000         LEA EAX,[EDI + 0xf8]
1000b5e6  3bc8                 CMP ECX,EAX
1000b5e8  7371                 JNC 0x1000b65b
1000b5ea  8a06                 MOV AL,byte ptr [ESI]
1000b5ec  84c0                 TEST AL,AL
1000b5ee  7523                 JNZ 0x1000b613
1000b5f0  807e0100             CMP byte ptr [ESI + 0x1],0x0
1000b5f4  8d4601               LEA EAX,[ESI + 0x1]
1000b5f7  b901000000           MOV ECX,0x1
1000b5fc  7507                 JNZ 0x1000b605
1000b5fe  40                   INC EAX
1000b5ff  41                   INC ECX
1000b600  803800               CMP byte ptr [EAX],0x0
1000b603  74f9                 JZ 0x1000b5fe
1000b605  3bca                 CMP ECX,EDX
1000b607  731e                 JNC 0x1000b627
1000b609  2bd9                 SUB EBX,ECX
1000b60b  3bda                 CMP EBX,EDX
1000b60d  724c                 JC 0x1000b65b
1000b60f  8bf0                 MOV ESI,EAX
1000b611  eb07                 JMP 0x1000b61a
1000b613  25ff000000           AND EAX,0xff
1000b618  03f0                 ADD ESI,EAX
1000b61a  3b742414             CMP ESI,dword ptr [ESP + 0x14]
1000b61e  72bd                 JC 0x1000b5dd
1000b620  33c0                 XOR EAX,EAX
1000b622  5f                   POP EDI
1000b623  5e                   POP ESI
1000b624  5d                   POP EBP
1000b625  5b                   POP EBX
1000b626  c3                   RET
1000b627  8d0416               LEA EAX,[ESI + EDX*0x1]
1000b62a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
1000b630  3bc3                 CMP EAX,EBX
1000b632  7309                 JNC 0x1000b63d
1000b634  2bca                 SUB ECX,EDX
1000b636  8907                 MOV dword ptr [EDI],EAX
1000b638  894f04               MOV dword ptr [EDI + 0x4],ECX
1000b63b  eb09                 JMP 0x1000b646
1000b63d  892f                 MOV dword ptr [EDI],EBP
1000b63f  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
1000b646  8d047f               LEA EAX,[EDI + EDI*0x2]
1000b649  8816                 MOV byte ptr [ESI],DL
1000b64b  8d1480               LEA EDX,[EAX + EAX*0x4]
1000b64e  8d4608               LEA EAX,[ESI + 0x8]
1000b651  c1e004               SHL EAX,0x4
1000b654  2bc2                 SUB EAX,EDX
1000b656  5f                   POP EDI
1000b657  5e                   POP ESI
1000b658  5d                   POP EBP
1000b659  5b                   POP EBX
1000b65a  c3                   RET
1000b65b  5f                   POP EDI
1000b65c  5e                   POP ESI
1000b65d  5d                   POP EBP
1000b65e  33c0                 XOR EAX,EAX
1000b660  5b                   POP EBX
1000b661  c3                   RET
; undefined 14 bytes at 1000b662

; ==== FUNCTION FUN_1000b670 entry=1000b670 sig=int __cdecl FUN_1000b670(undefined4 param_1, undefined4 param_2, undefined4 param_3)
1000b670  a160880e10           MOV EAX,[0x100e8860]
1000b675  53                   PUSH EBX
1000b676  33db                 XOR EBX,EBX
1000b678  56                   PUSH ESI
1000b679  85c0                 TEST EAX,EAX
1000b67b  57                   PUSH EDI
1000b67c  7542                 JNZ 0x1000b6c0
1000b67e  68dcf50010           PUSH 0x1000f5dc
1000b683  ff15c0f00010         CALL dword ptr [0x1000f0c0]
1000b689  8bf0                 MOV ESI,EAX
1000b68b  85f6                 TEST ESI,ESI
1000b68d  746a                 JZ 0x1000b6f9
1000b68f  8b3d18f00010         MOV EDI,dword ptr [0x1000f018]
1000b695  68d0f50010           PUSH 0x1000f5d0
1000b69a  56                   PUSH ESI
1000b69b  ffd7                 CALL EDI
1000b69d  85c0                 TEST EAX,EAX
1000b69f  a360880e10           MOV [0x100e8860],EAX
1000b6a4  7453                 JZ 0x1000b6f9
1000b6a6  68c0f50010           PUSH 0x1000f5c0
1000b6ab  56                   PUSH ESI
1000b6ac  ffd7                 CALL EDI
1000b6ae  68acf50010           PUSH 0x1000f5ac
1000b6b3  56                   PUSH ESI
1000b6b4  a364880e10           MOV [0x100e8864],EAX
1000b6b9  ffd7                 CALL EDI
1000b6bb  a368880e10           MOV [0x100e8868],EAX
1000b6c0  a164880e10           MOV EAX,[0x100e8864]
1000b6c5  85c0                 TEST EAX,EAX
1000b6c7  7404                 JZ 0x1000b6cd
1000b6c9  ffd0                 CALL EAX
1000b6cb  8bd8                 MOV EBX,EAX
1000b6cd  85db                 TEST EBX,EBX
1000b6cf  740e                 JZ 0x1000b6df
1000b6d1  a168880e10           MOV EAX,[0x100e8868]
1000b6d6  85c0                 TEST EAX,EAX
1000b6d8  7405                 JZ 0x1000b6df
1000b6da  53                   PUSH EBX
1000b6db  ffd0                 CALL EAX
1000b6dd  8bd8                 MOV EBX,EAX
1000b6df  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000b6e3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000b6e7  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000b6eb  50                   PUSH EAX
1000b6ec  51                   PUSH ECX
1000b6ed  52                   PUSH EDX
1000b6ee  53                   PUSH EBX
1000b6ef  ff1560880e10         CALL dword ptr [0x100e8860]
1000b6f5  5f                   POP EDI
1000b6f6  5e                   POP ESI
1000b6f7  5b                   POP EBX
1000b6f8  c3                   RET
1000b6f9  5f                   POP EDI
1000b6fa  5e                   POP ESI
1000b6fb  33c0                 XOR EAX,EAX
1000b6fd  5b                   POP EBX
1000b6fe  c3                   RET
; undefined 1 bytes at 1000b6ff

; ==== FUNCTION _strncpy entry=1000b700 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
1000b700  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000b704  57                   PUSH EDI
1000b705  85c9                 TEST ECX,ECX
1000b707  747a                 JZ 0x1000b783
1000b709  56                   PUSH ESI
1000b70a  53                   PUSH EBX
1000b70b  8bd9                 MOV EBX,ECX
1000b70d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000b711  f7c603000000         TEST ESI,0x3
1000b717  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000b71b  7507                 JNZ 0x1000b724
1000b71d  c1e902               SHR ECX,0x2
1000b720  756f                 JNZ 0x1000b791
1000b722  eb21                 JMP 0x1000b745
1000b724  8a06                 MOV AL,byte ptr [ESI]
1000b726  46                   INC ESI
1000b727  8807                 MOV byte ptr [EDI],AL
1000b729  47                   INC EDI
1000b72a  49                   DEC ECX
1000b72b  7425                 JZ 0x1000b752
1000b72d  84c0                 TEST AL,AL
1000b72f  7429                 JZ 0x1000b75a
1000b731  f7c603000000         TEST ESI,0x3
1000b737  75eb                 JNZ 0x1000b724
1000b739  8bd9                 MOV EBX,ECX
1000b73b  c1e902               SHR ECX,0x2
1000b73e  7551                 JNZ 0x1000b791
1000b740  83e303               AND EBX,0x3
1000b743  740d                 JZ 0x1000b752
1000b745  8a06                 MOV AL,byte ptr [ESI]
1000b747  46                   INC ESI
1000b748  8807                 MOV byte ptr [EDI],AL
1000b74a  47                   INC EDI
1000b74b  84c0                 TEST AL,AL
1000b74d  742f                 JZ 0x1000b77e
1000b74f  4b                   DEC EBX
1000b750  75f3                 JNZ 0x1000b745
1000b752  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000b756  5b                   POP EBX
1000b757  5e                   POP ESI
1000b758  5f                   POP EDI
1000b759  c3                   RET
1000b75a  f7c703000000         TEST EDI,0x3
1000b760  7412                 JZ 0x1000b774
1000b762  8807                 MOV byte ptr [EDI],AL
1000b764  47                   INC EDI
1000b765  49                   DEC ECX
1000b766  0f848a000000         JZ 0x1000b7f6
1000b76c  f7c703000000         TEST EDI,0x3
1000b772  75ee                 JNZ 0x1000b762
1000b774  8bd9                 MOV EBX,ECX
1000b776  c1e902               SHR ECX,0x2
1000b779  756c                 JNZ 0x1000b7e7
1000b77b  8807                 MOV byte ptr [EDI],AL
1000b77d  47                   INC EDI
1000b77e  4b                   DEC EBX
1000b77f  75fa                 JNZ 0x1000b77b
1000b781  5b                   POP EBX
1000b782  5e                   POP ESI
1000b783  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000b787  5f                   POP EDI
1000b788  c3                   RET
1000b789  8917                 MOV dword ptr [EDI],EDX
1000b78b  83c704               ADD EDI,0x4
1000b78e  49                   DEC ECX
1000b78f  74af                 JZ 0x1000b740
1000b791  bafffefe7e           MOV EDX,0x7efefeff
1000b796  8b06                 MOV EAX,dword ptr [ESI]
1000b798  03d0                 ADD EDX,EAX
1000b79a  83f0ff               XOR EAX,0xffffffff
1000b79d  33c2                 XOR EAX,EDX
1000b79f  8b16                 MOV EDX,dword ptr [ESI]
1000b7a1  83c604               ADD ESI,0x4
1000b7a4  a900010181           TEST EAX,0x81010100
1000b7a9  74de                 JZ 0x1000b789
1000b7ab  84d2                 TEST DL,DL
1000b7ad  742c                 JZ 0x1000b7db
1000b7af  84f6                 TEST DH,DH
1000b7b1  741e                 JZ 0x1000b7d1
1000b7b3  f7c20000ff00         TEST EDX,0xff0000
1000b7b9  740c                 JZ 0x1000b7c7
1000b7bb  f7c2000000ff         TEST EDX,0xff000000
1000b7c1  75c6                 JNZ 0x1000b789
1000b7c3  8917                 MOV dword ptr [EDI],EDX
1000b7c5  eb18                 JMP 0x1000b7df
1000b7c7  81e2ffff0000         AND EDX,0xffff
1000b7cd  8917                 MOV dword ptr [EDI],EDX
1000b7cf  eb0e                 JMP 0x1000b7df
1000b7d1  81e2ff000000         AND EDX,0xff
1000b7d7  8917                 MOV dword ptr [EDI],EDX
1000b7d9  eb04                 JMP 0x1000b7df
1000b7db  33d2                 XOR EDX,EDX
1000b7dd  8917                 MOV dword ptr [EDI],EDX
1000b7df  83c704               ADD EDI,0x4
1000b7e2  33c0                 XOR EAX,EAX
1000b7e4  49                   DEC ECX
1000b7e5  740a                 JZ 0x1000b7f1
1000b7e7  33c0                 XOR EAX,EAX
1000b7e9  8907                 MOV dword ptr [EDI],EAX
1000b7eb  83c704               ADD EDI,0x4
1000b7ee  49                   DEC ECX
1000b7ef  75f8                 JNZ 0x1000b7e9
1000b7f1  83e303               AND EBX,0x3
1000b7f4  7585                 JNZ 0x1000b77b
1000b7f6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000b7fa  5b                   POP EBX
1000b7fb  5e                   POP ESI
1000b7fc  5f                   POP EDI
1000b7fd  c3                   RET
; undefined 2 bytes at 1000b7fe

; ==== FUNCTION FUN_1000b800 entry=1000b800 sig=undefined4 __cdecl FUN_1000b800(uint param_1, uint param_2, uint * param_3)
1000b800  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000b804  56                   PUSH ESI
1000b805  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b809  33c0                 XOR EAX,EAX
1000b80b  8d0c16               LEA ECX,[ESI + EDX*0x1]
1000b80e  3bca                 CMP ECX,EDX
1000b810  7204                 JC 0x1000b816
1000b812  3bce                 CMP ECX,ESI
1000b814  7305                 JNC 0x1000b81b
1000b816  b801000000           MOV EAX,0x1
1000b81b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000b81f  5e                   POP ESI
1000b820  890a                 MOV dword ptr [EDX],ECX
1000b822  c3                   RET
; undefined 13 bytes at 1000b823

; ==== FUNCTION FUN_1000b830 entry=1000b830 sig=undefined __cdecl FUN_1000b830(uint * param_1, uint * param_2)
1000b830  56                   PUSH ESI
1000b831  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000b835  57                   PUSH EDI
1000b836  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000b83a  8b0e                 MOV ECX,dword ptr [ESI]
1000b83c  56                   PUSH ESI
1000b83d  8b07                 MOV EAX,dword ptr [EDI]
1000b83f  50                   PUSH EAX
1000b840  51                   PUSH ECX
1000b841  e8baffffff           CALL 0x1000b800
1000b846  83c40c               ADD ESP,0xc
1000b849  85c0                 TEST EAX,EAX
1000b84b  7419                 JZ 0x1000b866
1000b84d  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000b850  8d4604               LEA EAX,[ESI + 0x4]
1000b853  50                   PUSH EAX
1000b854  6a01                 PUSH 0x1
1000b856  52                   PUSH EDX
1000b857  e8a4ffffff           CALL 0x1000b800
1000b85c  83c40c               ADD ESP,0xc
1000b85f  85c0                 TEST EAX,EAX
1000b861  7403                 JZ 0x1000b866
1000b863  ff4608               INC dword ptr [ESI + 0x8]
1000b866  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000b869  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000b86c  8d4604               LEA EAX,[ESI + 0x4]
1000b86f  50                   PUSH EAX
1000b870  51                   PUSH ECX
1000b871  52                   PUSH EDX
1000b872  e889ffffff           CALL 0x1000b800
1000b877  83c40c               ADD ESP,0xc
1000b87a  85c0                 TEST EAX,EAX
1000b87c  7403                 JZ 0x1000b881
1000b87e  ff4608               INC dword ptr [ESI + 0x8]
1000b881  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
1000b884  8b5608               MOV EDX,dword ptr [ESI + 0x8]
1000b887  8d4608               LEA EAX,[ESI + 0x8]
1000b88a  50                   PUSH EAX
1000b88b  51                   PUSH ECX
1000b88c  52                   PUSH EDX
1000b88d  e86effffff           CALL 0x1000b800
1000b892  83c40c               ADD ESP,0xc
1000b895  5f                   POP EDI
1000b896  5e                   POP ESI
1000b897  c3                   RET
; undefined 8 bytes at 1000b898

; ==== FUNCTION FUN_1000b8a0 entry=1000b8a0 sig=undefined __cdecl FUN_1000b8a0(uint * param_1)
1000b8a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000b8a4  56                   PUSH ESI
1000b8a5  57                   PUSH EDI
1000b8a6  8b30                 MOV ESI,dword ptr [EAX]
1000b8a8  8b7804               MOV EDI,dword ptr [EAX + 0x4]
1000b8ab  8bce                 MOV ECX,ESI
1000b8ad  03f6                 ADD ESI,ESI
1000b8af  8930                 MOV dword ptr [EAX],ESI
1000b8b1  8d343f               LEA ESI,[EDI + EDI*0x1]
1000b8b4  c1e91f               SHR ECX,0x1f
1000b8b7  0bf1                 OR ESI,ECX
1000b8b9  8b4808               MOV ECX,dword ptr [EAX + 0x8]
1000b8bc  8bd7                 MOV EDX,EDI
1000b8be  897004               MOV dword ptr [EAX + 0x4],ESI
1000b8c1  c1ea1f               SHR EDX,0x1f
1000b8c4  d1e1                 SHL ECX,0x1
1000b8c6  0bca                 OR ECX,EDX
1000b8c8  5f                   POP EDI
1000b8c9  894808               MOV dword ptr [EAX + 0x8],ECX
1000b8cc  5e                   POP ESI
1000b8cd  c3                   RET
; undefined 2 bytes at 1000b8ce

; ==== FUNCTION FUN_1000b8d0 entry=1000b8d0 sig=undefined __cdecl FUN_1000b8d0(uint * param_1)
1000b8d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000b8d4  56                   PUSH ESI
1000b8d5  57                   PUSH EDI
1000b8d6  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000b8d9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000b8dc  8bf2                 MOV ESI,EDX
1000b8de  8bf9                 MOV EDI,ECX
1000b8e0  c1e61f               SHL ESI,0x1f
1000b8e3  d1e9                 SHR ECX,0x1
1000b8e5  0bce                 OR ECX,ESI
1000b8e7  894804               MOV dword ptr [EAX + 0x4],ECX
1000b8ea  8b08                 MOV ECX,dword ptr [EAX]
1000b8ec  c1e71f               SHL EDI,0x1f
1000b8ef  d1e9                 SHR ECX,0x1
1000b8f1  d1ea                 SHR EDX,0x1
1000b8f3  0bcf                 OR ECX,EDI
1000b8f5  5f                   POP EDI
1000b8f6  895008               MOV dword ptr [EAX + 0x8],EDX
1000b8f9  8908                 MOV dword ptr [EAX],ECX
1000b8fb  5e                   POP ESI
1000b8fc  c3                   RET
; undefined 3 bytes at 1000b8fd

; ==== FUNCTION FUN_1000b900 entry=1000b900 sig=undefined __cdecl FUN_1000b900(char * param_1, int param_2, uint * param_3)
1000b900  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000b904  83ec0c               SUB ESP,0xc
1000b907  53                   PUSH EBX
1000b908  55                   PUSH EBP
1000b909  56                   PUSH ESI
1000b90a  8b742424             MOV ESI,dword ptr [ESP + 0x24]
1000b90e  33ed                 XOR EBP,EBP
1000b910  57                   PUSH EDI
1000b911  3bc5                 CMP EAX,EBP
1000b913  bf4e400000           MOV EDI,0x404e
1000b918  892e                 MOV dword ptr [ESI],EBP
1000b91a  896e04               MOV dword ptr [ESI + 0x4],EBP
1000b91d  896e08               MOV dword ptr [ESI + 0x8],EBP
1000b920  7670                 JBE 0x1000b992
1000b922  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
1000b926  89442428             MOV dword ptr [ESP + 0x28],EAX
1000b92a  8bc6                 MOV EAX,ESI
1000b92c  56                   PUSH ESI
1000b92d  8b08                 MOV ECX,dword ptr [EAX]
1000b92f  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000b933  8b5004               MOV EDX,dword ptr [EAX + 0x4]
1000b936  89542418             MOV dword ptr [ESP + 0x18],EDX
1000b93a  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000b93d  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000b941  e85affffff           CALL 0x1000b8a0
1000b946  83c404               ADD ESP,0x4
1000b949  56                   PUSH ESI
1000b94a  e851ffffff           CALL 0x1000b8a0
1000b94f  83c404               ADD ESP,0x4
1000b952  8d4c2410             LEA ECX,[ESP + 0x10]
1000b956  51                   PUSH ECX
1000b957  56                   PUSH ESI
1000b958  e8d3feffff           CALL 0x1000b830
1000b95d  83c408               ADD ESP,0x8
1000b960  56                   PUSH ESI
1000b961  e83affffff           CALL 0x1000b8a0
1000b966  0fbe13               MOVSX EDX,byte ptr [EBX]
1000b969  83c404               ADD ESP,0x4
1000b96c  8d442410             LEA EAX,[ESP + 0x10]
1000b970  89542410             MOV dword ptr [ESP + 0x10],EDX
1000b974  896c2414             MOV dword ptr [ESP + 0x14],EBP
1000b978  50                   PUSH EAX
1000b979  56                   PUSH ESI
1000b97a  896c2420             MOV dword ptr [ESP + 0x20],EBP
1000b97e  e8adfeffff           CALL 0x1000b830
1000b983  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000b987  83c408               ADD ESP,0x8
1000b98a  43                   INC EBX
1000b98b  48                   DEC EAX
1000b98c  89442428             MOV dword ptr [ESP + 0x28],EAX
1000b990  7598                 JNZ 0x1000b92a
1000b992  396e08               CMP dword ptr [ESI + 0x8],EBP
1000b995  752c                 JNZ 0x1000b9c3
1000b997  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000b99a  81c7f0ff0000         ADD EDI,0xfff0
1000b9a0  8bc8                 MOV ECX,EAX
1000b9a2  c1e910               SHR ECX,0x10
1000b9a5  894e08               MOV dword ptr [ESI + 0x8],ECX
1000b9a8  8b0e                 MOV ECX,dword ptr [ESI]
1000b9aa  8bd1                 MOV EDX,ECX
1000b9ac  c1ea10               SHR EDX,0x10
1000b9af  c1e010               SHL EAX,0x10
1000b9b2  0bd0                 OR EDX,EAX
1000b9b4  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000b9b7  c1e110               SHL ECX,0x10
1000b9ba  3bc5                 CMP EAX,EBP
1000b9bc  895604               MOV dword ptr [ESI + 0x4],EDX
1000b9bf  890e                 MOV dword ptr [ESI],ECX
1000b9c1  74d4                 JZ 0x1000b997
1000b9c3  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000b9c6  bb00800000           MOV EBX,0x8000
1000b9cb  85c3                 TEST EBX,EAX
1000b9cd  7516                 JNZ 0x1000b9e5
1000b9cf  56                   PUSH ESI
1000b9d0  e8cbfeffff           CALL 0x1000b8a0
1000b9d5  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000b9d8  83c404               ADD ESP,0x4
1000b9db  81c7ffff0000         ADD EDI,0xffff
1000b9e1  85c3                 TEST EBX,EAX
1000b9e3  74ea                 JZ 0x1000b9cf
1000b9e5  66897e0a             MOV word ptr [ESI + 0xa],DI
1000b9e9  5f                   POP EDI
1000b9ea  5e                   POP ESI
1000b9eb  5d                   POP EBP
1000b9ec  5b                   POP EBX
1000b9ed  83c40c               ADD ESP,0xc
1000b9f0  c3                   RET
; undefined 15 bytes at 1000b9f1

; ==== FUNCTION FUN_1000ba00 entry=1000ba00 sig=undefined4 __cdecl FUN_1000ba00(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
1000ba00  83ec60               SUB ESP,0x60
1000ba03  8b4c246c             MOV ECX,dword ptr [ESP + 0x6c]
1000ba07  53                   PUSH EBX
1000ba08  8d442448             LEA EAX,[ESP + 0x48]
1000ba0c  55                   PUSH EBP
1000ba0d  56                   PUSH ESI
1000ba0e  89442410             MOV dword ptr [ESP + 0x10],EAX
1000ba12  57                   PUSH EDI
1000ba13  33c0                 XOR EAX,EAX
1000ba15  33f6                 XOR ESI,ESI
1000ba17  33d2                 XOR EDX,EDX
1000ba19  8bf9                 MOV EDI,ECX
1000ba1b  89442434             MOV dword ptr [ESP + 0x34],EAX
1000ba1f  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
1000ba27  8974241c             MOV dword ptr [ESP + 0x1c],ESI
1000ba2b  89442418             MOV dword ptr [ESP + 0x18],EAX
1000ba2f  89442430             MOV dword ptr [ESP + 0x30],EAX
1000ba33  8944242c             MOV dword ptr [ESP + 0x2c],EAX
1000ba37  89442438             MOV dword ptr [ESP + 0x38],EAX
1000ba3b  8944243c             MOV dword ptr [ESP + 0x3c],EAX
1000ba3f  89442428             MOV dword ptr [ESP + 0x28],EAX
1000ba43  89542410             MOV dword ptr [ESP + 0x10],EDX
1000ba47  89442440             MOV dword ptr [ESP + 0x40],EAX
1000ba4b  8be9                 MOV EBP,ECX
1000ba4d  897c2420             MOV dword ptr [ESP + 0x20],EDI
1000ba51  8a4d00               MOV CL,byte ptr [EBP]
1000ba54  80f920               CMP CL,0x20
1000ba57  740f                 JZ 0x1000ba68
1000ba59  80f909               CMP CL,0x9
1000ba5c  740a                 JZ 0x1000ba68
1000ba5e  80f90a               CMP CL,0xa
1000ba61  7405                 JZ 0x1000ba68
1000ba63  80f90d               CMP CL,0xd
1000ba66  7503                 JNZ 0x1000ba6b
1000ba68  45                   INC EBP
1000ba69  ebe6                 JMP 0x1000ba51
1000ba6b  b901000000           MOV ECX,0x1
1000ba70  eb04                 JMP 0x1000ba76
1000ba72  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000ba76  8a5d00               MOV BL,byte ptr [EBP]
1000ba79  45                   INC EBP
1000ba7a  83f80b               CMP EAX,0xb
1000ba7d  885c247c             MOV byte ptr [ESP + 0x7c],BL
1000ba81  0f874c040000         JA 0x1000bed3
switchD_1000ba87::switchD:
1000ba87  ff248560c00010       JMP dword ptr [EAX*0x4 + 0x1000c060]
switchD_1000ba87::caseD_0:
1000ba8e  80fb31               CMP BL,0x31
1000ba91  7c0f                 JL 0x1000baa2
1000ba93  80fb39               CMP BL,0x39
1000ba96  7f0a                 JG 0x1000baa2
1000ba98  b803000000           MOV EAX,0x3
1000ba9d  e930040000           JMP 0x1000bed2
1000baa2  3a1d482e0110         CMP BL,byte ptr [0x10012e48]
1000baa8  750a                 JNZ 0x1000bab4
1000baaa  b805000000           MOV EAX,0x5
1000baaf  e91f040000           JMP 0x1000bed3
1000bab4  0fbec3               MOVSX EAX,BL
1000bab7  83e82b               SUB EAX,0x2b
1000baba  7427                 JZ 0x1000bae3
1000babc  83e802               SUB EAX,0x2
1000babf  7410                 JZ 0x1000bad1
1000bac1  83e803               SUB EAX,0x3
1000bac4  0f8503040000         JNZ 0x1000becd
1000baca  8bc1                 MOV EAX,ECX
1000bacc  e902040000           JMP 0x1000bed3
1000bad1  b802000000           MOV EAX,0x2
1000bad6  c744243400800000     MOV dword ptr [ESP + 0x34],0x8000
1000bade  e9f0030000           JMP 0x1000bed3
1000bae3  b802000000           MOV EAX,0x2
1000bae8  c744243400000000     MOV dword ptr [ESP + 0x34],0x0
1000baf0  e9de030000           JMP 0x1000bed3
switchD_1000ba87::caseD_1:
1000baf5  80fb31               CMP BL,0x31
1000baf8  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000bafc  7c0f                 JL 0x1000bb0d
1000bafe  80fb39               CMP BL,0x39
1000bb01  7f0a                 JG 0x1000bb0d
1000bb03  b803000000           MOV EAX,0x3
1000bb08  e9c5030000           JMP 0x1000bed2
1000bb0d  3a1d482e0110         CMP BL,byte ptr [0x10012e48]
1000bb13  750a                 JNZ 0x1000bb1f
1000bb15  b804000000           MOV EAX,0x4
1000bb1a  e9b4030000           JMP 0x1000bed3
1000bb1f  0fbec3               MOVSX EAX,BL
1000bb22  83c0d5               ADD EAX,-0x2b
1000bb25  83f83a               CMP EAX,0x3a
1000bb28  0f879f030000         JA 0x1000becd
1000bb2e  33d2                 XOR EDX,EDX
1000bb30  8a90a8c00010         MOV DL,byte ptr [EAX + 0x1000c0a8]
switchD_1000bb36::switchD:
1000bb36  ff249590c00010       JMP dword ptr [EDX*0x4 + 0x1000c090]
switchD_1000ba87::caseD_2:
1000bb3d  80fb31               CMP BL,0x31
1000bb40  7c0f                 JL 0x1000bb51
1000bb42  80fb39               CMP BL,0x39
1000bb45  7f0a                 JG 0x1000bb51
1000bb47  b803000000           MOV EAX,0x3
1000bb4c  e981030000           JMP 0x1000bed2
1000bb51  3a1d482e0110         CMP BL,byte ptr [0x10012e48]
1000bb57  750a                 JNZ 0x1000bb63
1000bb59  b805000000           MOV EAX,0x5
1000bb5e  e970030000           JMP 0x1000bed3
1000bb63  80fb30               CMP BL,0x30
1000bb66  740c                 JZ 0x1000bb74
1000bb68  b80a000000           MOV EAX,0xa
1000bb6d  8bef                 MOV EBP,EDI
1000bb6f  e95f030000           JMP 0x1000bed3
switchD_1000bb36::caseD_30:
1000bb74  8bc1                 MOV EAX,ECX
1000bb76  e958030000           JMP 0x1000bed3
switchD_1000ba87::caseD_3:
1000bb7b  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000bb7f  390d442e0110         CMP dword ptr [0x10012e44],ECX
1000bb85  7e1b                 JLE 0x1000bba2
1000bb87  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
1000bb8b  6a04                 PUSH 0x4
1000bb8d  25ff000000           AND EAX,0xff
1000bb92  50                   PUSH EAX
1000bb93  e838daffff           CALL 0x100095d0
1000bb98  83c408               ADD ESP,0x8
1000bb9b  b901000000           MOV ECX,0x1
1000bba0  eb15                 JMP 0x1000bbb7
1000bba2  8b54247c             MOV EDX,dword ptr [ESP + 0x7c]
1000bba6  a1502e0110           MOV EAX,[0x10012e50]
1000bbab  81e2ff000000         AND EDX,0xff
1000bbb1  8a0450               MOV AL,byte ptr [EAX + EDX*0x2]
1000bbb4  83e004               AND EAX,0x4
1000bbb7  85c0                 TEST EAX,EAX
1000bbb9  7431                 JZ 0x1000bbec
1000bbbb  83fe19               CMP ESI,0x19
1000bbbe  7319                 JNC 0x1000bbd9
1000bbc0  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000bbc4  80eb30               SUB BL,0x30
1000bbc7  46                   INC ESI
1000bbc8  8818                 MOV byte ptr [EAX],BL
1000bbca  8a5d00               MOV BL,byte ptr [EBP]
1000bbcd  40                   INC EAX
1000bbce  885c247c             MOV byte ptr [ESP + 0x7c],BL
1000bbd2  89442414             MOV dword ptr [ESP + 0x14],EAX
1000bbd6  45                   INC EBP
1000bbd7  eba6                 JMP 0x1000bb7f
1000bbd9  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000bbdd  8a5d00               MOV BL,byte ptr [EBP]
1000bbe0  40                   INC EAX
1000bbe1  885c247c             MOV byte ptr [ESP + 0x7c],BL
1000bbe5  89442410             MOV dword ptr [ESP + 0x10],EAX
1000bbe9  45                   INC EBP
1000bbea  eb93                 JMP 0x1000bb7f
1000bbec  a0482e0110           MOV AL,[0x10012e48]
1000bbf1  8974241c             MOV dword ptr [ESP + 0x1c],ESI
1000bbf5  3ad8                 CMP BL,AL
1000bbf7  750a                 JNZ 0x1000bc03
1000bbf9  b804000000           MOV EAX,0x4
1000bbfe  e9d0020000           JMP 0x1000bed3
1000bc03  0fbec3               MOVSX EAX,BL
1000bc06  83c0d5               ADD EAX,-0x2b
1000bc09  83f83a               CMP EAX,0x3a
1000bc0c  0f87bb020000         JA 0x1000becd
1000bc12  33d2                 XOR EDX,EDX
1000bc14  8a90f8c00010         MOV DL,byte ptr [EAX + 0x1000c0f8]
switchD_1000bc1a::switchD:
1000bc1a  ff2495e4c00010       JMP dword ptr [EDX*0x4 + 0x1000c0e4]
switchD_1000ba87::caseD_4:
1000bc21  85f6                 TEST ESI,ESI
1000bc23  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000bc27  894c2430             MOV dword ptr [ESP + 0x30],ECX
1000bc2b  7517                 JNZ 0x1000bc44
1000bc2d  80fb30               CMP BL,0x30
1000bc30  7512                 JNZ 0x1000bc44
1000bc32  8a5d00               MOV BL,byte ptr [EBP]
1000bc35  4a                   DEC EDX
1000bc36  45                   INC EBP
1000bc37  80fb30               CMP BL,0x30
1000bc3a  885c247c             MOV byte ptr [ESP + 0x7c],BL
1000bc3e  74f2                 JZ 0x1000bc32
1000bc40  89542410             MOV dword ptr [ESP + 0x10],EDX
1000bc44  390d442e0110         CMP dword ptr [0x10012e44],ECX
1000bc4a  7e1b                 JLE 0x1000bc67
1000bc4c  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
1000bc50  6a04                 PUSH 0x4
1000bc52  25ff000000           AND EAX,0xff
1000bc57  50                   PUSH EAX
1000bc58  e873d9ffff           CALL 0x100095d0
1000bc5d  83c408               ADD ESP,0x8
1000bc60  b901000000           MOV ECX,0x1
1000bc65  eb15                 JMP 0x1000bc7c
1000bc67  8b54247c             MOV EDX,dword ptr [ESP + 0x7c]
1000bc6b  a1502e0110           MOV EAX,[0x10012e50]
1000bc70  81e2ff000000         AND EDX,0xff
1000bc76  8a0450               MOV AL,byte ptr [EAX + EDX*0x2]
1000bc79  83e004               AND EAX,0x4
1000bc7c  85c0                 TEST EAX,EAX
1000bc7e  7427                 JZ 0x1000bca7
1000bc80  83fe19               CMP ESI,0x19
1000bc83  7318                 JNC 0x1000bc9d
1000bc85  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000bc89  80eb30               SUB BL,0x30
1000bc8c  46                   INC ESI
1000bc8d  8818                 MOV byte ptr [EAX],BL
1000bc8f  40                   INC EAX
1000bc90  89442414             MOV dword ptr [ESP + 0x14],EAX
1000bc94  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000bc98  48                   DEC EAX
1000bc99  89442410             MOV dword ptr [ESP + 0x10],EAX
1000bc9d  8a5d00               MOV BL,byte ptr [EBP]
1000bca0  45                   INC EBP
1000bca1  885c247c             MOV byte ptr [ESP + 0x7c],BL
1000bca5  eb9d                 JMP 0x1000bc44
1000bca7  0fbec3               MOVSX EAX,BL
1000bcaa  83c0d5               ADD EAX,-0x2b
1000bcad  8974241c             MOV dword ptr [ESP + 0x1c],ESI
1000bcb1  83f83a               CMP EAX,0x3a
1000bcb4  0f8713020000         JA 0x1000becd
1000bcba  33d2                 XOR EDX,EDX
1000bcbc  8a9048c10010         MOV DL,byte ptr [EAX + 0x1000c148]
switchD_1000bcc2::switchD:
1000bcc2  ff249534c10010       JMP dword ptr [EDX*0x4 + 0x1000c134]
switchD_1000bcc2::caseD_44:
1000bcc9  b806000000           MOV EAX,0x6
1000bcce  e900020000           JMP 0x1000bed3
switchD_1000bcc2::caseD_2b:
1000bcd3  4d                   DEC EBP
1000bcd4  b80b000000           MOV EAX,0xb
1000bcd9  e9f5010000           JMP 0x1000bed3
switchD_1000ba87::caseD_5:
1000bcde  a1442e0110           MOV EAX,[0x10012e44]
1000bce3  894c2430             MOV dword ptr [ESP + 0x30],ECX
1000bce7  3bc1                 CMP EAX,ECX
1000bce9  7e16                 JLE 0x1000bd01
1000bceb  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
1000bcef  6a04                 PUSH 0x4
1000bcf1  25ff000000           AND EAX,0xff
1000bcf6  50                   PUSH EAX
1000bcf7  e8d4d8ffff           CALL 0x100095d0
1000bcfc  83c408               ADD ESP,0x8
1000bcff  eb16                 JMP 0x1000bd17
1000bd01  8b4c247c             MOV ECX,dword ptr [ESP + 0x7c]
1000bd05  8b15502e0110         MOV EDX,dword ptr [0x10012e50]
1000bd0b  81e1ff000000         AND ECX,0xff
1000bd11  8a044a               MOV AL,byte ptr [EDX + ECX*0x2]
1000bd14  83e004               AND EAX,0x4
1000bd17  85c0                 TEST EAX,EAX
1000bd19  7410                 JZ 0x1000bd2b
1000bd1b  b804000000           MOV EAX,0x4
1000bd20  4d                   DEC EBP
1000bd21  b901000000           MOV ECX,0x1
1000bd26  e9a8010000           JMP 0x1000bed3
1000bd2b  b80a000000           MOV EAX,0xa
1000bd30  8bef                 MOV EBP,EDI
1000bd32  b901000000           MOV ECX,0x1
1000bd37  e997010000           JMP 0x1000bed3
switchD_1000ba87::caseD_6:
1000bd3c  8d7dfe               LEA EDI,[EBP + -0x2]
1000bd3f  80fb31               CMP BL,0x31
1000bd42  897c2420             MOV dword ptr [ESP + 0x20],EDI
1000bd46  7c0f                 JL 0x1000bd57
1000bd48  80fb39               CMP BL,0x39
1000bd4b  7f0a                 JG 0x1000bd57
1000bd4d  b809000000           MOV EAX,0x9
1000bd52  e97b010000           JMP 0x1000bed2
1000bd57  0fbec3               MOVSX EAX,BL
1000bd5a  83e82b               SUB EAX,0x2b
1000bd5d  0f8463010000         JZ 0x1000bec6
1000bd63  83e802               SUB EAX,0x2
1000bd66  0f844b010000         JZ 0x1000beb7
1000bd6c  83e803               SUB EAX,0x3
1000bd6f  eb45                 JMP 0x1000bdb6
switchD_1000ba87::caseD_8:
1000bd71  80fb30               CMP BL,0x30
1000bd74  894c242c             MOV dword ptr [ESP + 0x2c],ECX
1000bd78  7509                 JNZ 0x1000bd83
1000bd7a  8a5d00               MOV BL,byte ptr [EBP]
1000bd7d  45                   INC EBP
1000bd7e  80fb30               CMP BL,0x30
1000bd81  74f7                 JZ 0x1000bd7a
1000bd83  80fb31               CMP BL,0x31
1000bd86  0f8c41010000         JL 0x1000becd
1000bd8c  80fb39               CMP BL,0x39
1000bd8f  0f8f38010000         JG 0x1000becd
1000bd95  b809000000           MOV EAX,0x9
1000bd9a  e933010000           JMP 0x1000bed2
switchD_1000ba87::caseD_7:
1000bd9f  80fb31               CMP BL,0x31
1000bda2  7c0f                 JL 0x1000bdb3
1000bda4  80fb39               CMP BL,0x39
1000bda7  7f0a                 JG 0x1000bdb3
1000bda9  b809000000           MOV EAX,0x9
1000bdae  e91f010000           JMP 0x1000bed2
1000bdb3  80fb30               CMP BL,0x30
1000bdb6  740c                 JZ 0x1000bdc4
1000bdb8  b80a000000           MOV EAX,0xa
1000bdbd  8bef                 MOV EBP,EDI
1000bdbf  e90f010000           JMP 0x1000bed3
1000bdc4  b808000000           MOV EAX,0x8
1000bdc9  e905010000           JMP 0x1000bed3
switchD_1000ba87::caseD_9:
1000bdce  894c242c             MOV dword ptr [ESP + 0x2c],ECX
1000bdd2  33ff                 XOR EDI,EDI
1000bdd4  390d442e0110         CMP dword ptr [0x10012e44],ECX
1000bdda  7e18                 JLE 0x1000bdf4
1000bddc  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
1000bde0  6a04                 PUSH 0x4
1000bde2  8bc6                 MOV EAX,ESI
1000bde4  25ff000000           AND EAX,0xff
1000bde9  50                   PUSH EAX
1000bdea  e8e1d7ffff           CALL 0x100095d0
1000bdef  83c408               ADD ESP,0x8
1000bdf2  eb18                 JMP 0x1000be0c
1000bdf4  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
1000bdf8  8b15502e0110         MOV EDX,dword ptr [0x10012e50]
1000bdfe  8bce                 MOV ECX,ESI
1000be00  81e1ff000000         AND ECX,0xff
1000be06  8a044a               MOV AL,byte ptr [EDX + ECX*0x2]
1000be09  83e004               AND EAX,0x4
1000be0c  85c0                 TEST EAX,EAX
1000be0e  7426                 JZ 0x1000be36
1000be10  0fbecb               MOVSX ECX,BL
1000be13  8d04bf               LEA EAX,[EDI + EDI*0x4]
1000be16  8d7c41d0             LEA EDI,[ECX + EAX*0x2 + -0x30]
1000be1a  81ff50140000         CMP EDI,0x1450
1000be20  7f0f                 JG 0x1000be31
1000be22  8a5d00               MOV BL,byte ptr [EBP]
1000be25  45                   INC EBP
1000be26  885c247c             MOV byte ptr [ESP + 0x7c],BL
1000be2a  b901000000           MOV ECX,0x1
1000be2f  eba3                 JMP 0x1000bdd4
1000be31  bf51140000           MOV EDI,0x1451
1000be36  897c2428             MOV dword ptr [ESP + 0x28],EDI
1000be3a  833d442e011001       CMP dword ptr [0x10012e44],0x1
1000be41  7e13                 JLE 0x1000be56
1000be43  81e6ff000000         AND ESI,0xff
1000be49  6a04                 PUSH 0x4
1000be4b  56                   PUSH ESI
1000be4c  e87fd7ffff           CALL 0x100095d0
1000be51  83c408               ADD ESP,0x8
1000be54  eb12                 JMP 0x1000be68
1000be56  8b15502e0110         MOV EDX,dword ptr [0x10012e50]
1000be5c  81e6ff000000         AND ESI,0xff
1000be62  8a0472               MOV AL,byte ptr [EDX + ESI*0x2]
1000be65  83e004               AND EAX,0x4
1000be68  85c0                 TEST EAX,EAX
1000be6a  740e                 JZ 0x1000be7a
1000be6c  8a4500               MOV AL,byte ptr [EBP]
1000be6f  45                   INC EBP
1000be70  8844247c             MOV byte ptr [ESP + 0x7c],AL
1000be74  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
1000be78  ebc0                 JMP 0x1000be3a
1000be7a  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000be7e  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000be82  b80a000000           MOV EAX,0xa
1000be87  4d                   DEC EBP
1000be88  b901000000           MOV ECX,0x1
1000be8d  eb44                 JMP 0x1000bed3
switchD_1000ba87::caseD_b:
1000be8f  8b84248c000000       MOV EAX,dword ptr [ESP + 0x8c]
1000be96  85c0                 TEST EAX,EAX
1000be98  7433                 JZ 0x1000becd
1000be9a  0fbec3               MOVSX EAX,BL
1000be9d  8d7dff               LEA EDI,[EBP + -0x1]
1000bea0  83e82b               SUB EAX,0x2b
1000bea3  897c2420             MOV dword ptr [ESP + 0x20],EDI
1000bea7  741d                 JZ 0x1000bec6
1000bea9  83e802               SUB EAX,0x2
1000beac  7409                 JZ 0x1000beb7
1000beae  b80a000000           MOV EAX,0xa
1000beb3  8bef                 MOV EBP,EDI
1000beb5  eb1c                 JMP 0x1000bed3
1000beb7  b807000000           MOV EAX,0x7
1000bebc  c7442424ffffffff     MOV dword ptr [ESP + 0x24],0xffffffff
1000bec4  eb0d                 JMP 0x1000bed3
1000bec6  b807000000           MOV EAX,0x7
1000becb  eb06                 JMP 0x1000bed3
switchD_1000bcc2::caseD_2c:
1000becd  b80a000000           MOV EAX,0xa
1000bed2  4d                   DEC EBP
switchD_1000ba87::caseD_a:
1000bed3  83f80a               CMP EAX,0xa
1000bed6  0f8596fbffff         JNZ 0x1000ba72
1000bedc  8b4c2478             MOV ECX,dword ptr [ESP + 0x78]
1000bee0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000bee4  85c0                 TEST EAX,EAX
1000bee6  8929                 MOV dword ptr [ECX],EBP
1000bee8  0f84a6000000         JZ 0x1000bf94
1000beee  83fe18               CMP ESI,0x18
1000bef1  7623                 JBE 0x1000bf16
1000bef3  8a44246b             MOV AL,byte ptr [ESP + 0x6b]
1000bef7  3c05                 CMP AL,0x5
1000bef9  7c06                 JL 0x1000bf01
1000befb  fec0                 INC AL
1000befd  8844246b             MOV byte ptr [ESP + 0x6b],AL
1000bf01  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000bf05  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000bf09  48                   DEC EAX
1000bf0a  41                   INC ECX
1000bf0b  be18000000           MOV ESI,0x18
1000bf10  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000bf14  eb08                 JMP 0x1000bf1e
1000bf16  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000bf1a  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000bf1e  85f6                 TEST ESI,ESI
1000bf20  0f862d010000         JBE 0x1000c053
1000bf26  8a50ff               MOV DL,byte ptr [EAX + -0x1]
1000bf29  48                   DEC EAX
1000bf2a  84d2                 TEST DL,DL
1000bf2c  750e                 JNZ 0x1000bf3c
1000bf2e  8a50ff               MOV DL,byte ptr [EAX + -0x1]
1000bf31  4e                   DEC ESI
1000bf32  41                   INC ECX
1000bf33  48                   DEC EAX
1000bf34  84d2                 TEST DL,DL
1000bf36  74f6                 JZ 0x1000bf2e
1000bf38  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000bf3c  8d542444             LEA EDX,[ESP + 0x44]
1000bf40  8d442454             LEA EAX,[ESP + 0x54]
1000bf44  52                   PUSH EDX
1000bf45  56                   PUSH ESI
1000bf46  50                   PUSH EAX
1000bf47  e8b4f9ffff           CALL 0x1000b900
1000bf4c  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000bf50  83c40c               ADD ESP,0xc
1000bf53  85c0                 TEST EAX,EAX
1000bf55  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000bf59  7d02                 JGE 0x1000bf5d
1000bf5b  f7d8                 NEG EAX
1000bf5d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000bf61  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000bf65  03c2                 ADD EAX,EDX
1000bf67  85c9                 TEST ECX,ECX
1000bf69  7507                 JNZ 0x1000bf72
1000bf6b  03842484000000       ADD EAX,dword ptr [ESP + 0x84]
1000bf72  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000bf76  85c9                 TEST ECX,ECX
1000bf78  7507                 JNZ 0x1000bf81
1000bf7a  2b842488000000       SUB EAX,dword ptr [ESP + 0x88]
1000bf81  3d50140000           CMP EAX,0x1450
1000bf86  0f8e88000000         JLE 0x1000c014
1000bf8c  c744243801000000     MOV dword ptr [ESP + 0x38],0x1
1000bf94  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
1000bf98  8b54247c             MOV EDX,dword ptr [ESP + 0x7c]
1000bf9c  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
1000bfa0  8b4c247c             MOV ECX,dword ptr [ESP + 0x7c]
1000bfa4  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000bfa8  85ff                 TEST EDI,EDI
1000bfaa  750f                 JNZ 0x1000bfbb
1000bfac  33c9                 XOR ECX,ECX
1000bfae  33c0                 XOR EAX,EAX
1000bfb0  33d2                 XOR EDX,EDX
1000bfb2  33f6                 XOR ESI,ESI
1000bfb4  bb04000000           MOV EBX,0x4
1000bfb9  eb38                 JMP 0x1000bff3
1000bfbb  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
1000bfbf  85ff                 TEST EDI,EDI
1000bfc1  7415                 JZ 0x1000bfd8
1000bfc3  33f6                 XOR ESI,ESI
1000bfc5  b8ff7f0000           MOV EAX,0x7fff
1000bfca  ba00000080           MOV EDX,0x80000000
1000bfcf  33c9                 XOR ECX,ECX
1000bfd1  bb02000000           MOV EBX,0x2
1000bfd6  eb1b                 JMP 0x1000bff3
1000bfd8  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
1000bfdc  85ff                 TEST EDI,EDI
1000bfde  740f                 JZ 0x1000bfef
1000bfe0  33c9                 XOR ECX,ECX
1000bfe2  33c0                 XOR EAX,EAX
1000bfe4  33d2                 XOR EDX,EDX
1000bfe6  33f6                 XOR ESI,ESI
1000bfe8  bb01000000           MOV EBX,0x1
1000bfed  eb04                 JMP 0x1000bff3
1000bfef  8b5c2440             MOV EBX,dword ptr [ESP + 0x40]
1000bff3  8b7c2474             MOV EDI,dword ptr [ESP + 0x74]
1000bff7  66890f               MOV word ptr [EDI],CX
1000bffa  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
1000bffe  0bc1                 OR EAX,ECX
1000c000  897702               MOV dword ptr [EDI + 0x2],ESI
1000c003  895706               MOV dword ptr [EDI + 0x6],EDX
1000c006  6689470a             MOV word ptr [EDI + 0xa],AX
1000c00a  5f                   POP EDI
1000c00b  5e                   POP ESI
1000c00c  8bc3                 MOV EAX,EBX
1000c00e  5d                   POP EBP
1000c00f  5b                   POP EBX
1000c010  83c460               ADD ESP,0x60
1000c013  c3                   RET
1000c014  3db0ebffff           CMP EAX,0xffffebb0
1000c019  7d0d                 JGE 0x1000c028
1000c01b  c744243c01000000     MOV dword ptr [ESP + 0x3c],0x1
1000c023  e96cffffff           JMP 0x1000bf94
1000c028  8b8c2480000000       MOV ECX,dword ptr [ESP + 0x80]
1000c02f  8d542444             LEA EDX,[ESP + 0x44]
1000c033  51                   PUSH ECX
1000c034  50                   PUSH EAX
1000c035  52                   PUSH EDX
1000c036  e8551b0000           CALL 0x1000db90
1000c03b  8b4c2450             MOV ECX,dword ptr [ESP + 0x50]
1000c03f  8b742452             MOV ESI,dword ptr [ESP + 0x52]
1000c043  8b542456             MOV EDX,dword ptr [ESP + 0x56]
1000c047  8b44245a             MOV EAX,dword ptr [ESP + 0x5a]
1000c04b  83c40c               ADD ESP,0xc
1000c04e  e951ffffff           JMP 0x1000bfa4
1000c053  33c9                 XOR ECX,ECX
1000c055  33c0                 XOR EAX,EAX
1000c057  33d2                 XOR EDX,EDX
1000c059  33f6                 XOR ESI,ESI
1000c05b  e944ffffff           JMP 0x1000bfa4
switchD_1000ba87::switchdataD_1000c060:
1000c060  addr 1000ba8e
1000c064  addr 1000baf5
1000c068  addr 1000bb3d
1000c06c  addr 1000bb7b
1000c070  addr 1000bc21
1000c074  addr 1000bcde
1000c078  addr 1000bd3c
1000c07c  addr 1000bd9f
1000c080  addr 1000bd71
1000c084  addr 1000bdce
1000c088  addr 1000bed3
1000c08c  addr 1000be8f
switchD_1000bb36::switchdataD_1000c090:
1000c090  addr 1000bcd3
1000c094  addr 1000bcd3
1000c098  addr 1000bb74
1000c09c  addr 1000bcc9
1000c0a0  addr 1000bcc9
1000c0a4  addr 1000becd
switchD_1000bb36::switchdataD_1000c0a8:
1000c0a8  db 0h
1000c0a9  db 5h
1000c0aa  db 1h
1000c0ab  db 5h
1000c0ac  db 5h
1000c0ad  db 2h
1000c0ae  db 5h
1000c0af  db 5h
1000c0b0  db 5h
1000c0b1  db 5h
1000c0b2  db 5h
1000c0b3  db 5h
1000c0b4  db 5h
1000c0b5  db 5h
1000c0b6  db 5h
1000c0b7  db 5h
1000c0b8  db 5h
1000c0b9  db 5h
1000c0ba  db 5h
1000c0bb  db 5h
1000c0bc  db 5h
1000c0bd  db 5h
1000c0be  db 5h
1000c0bf  db 5h
1000c0c0  db 5h
1000c0c1  db 3h
1000c0c2  db 3h
1000c0c3  db 5h
1000c0c4  db 5h
1000c0c5  db 5h
1000c0c6  db 5h
1000c0c7  db 5h
1000c0c8  db 5h
1000c0c9  db 5h
1000c0ca  db 5h
1000c0cb  db 5h
1000c0cc  db 5h
1000c0cd  db 5h
1000c0ce  db 5h
1000c0cf  db 5h
1000c0d0  db 5h
1000c0d1  db 5h
1000c0d2  db 5h
1000c0d3  db 5h
1000c0d4  db 5h
1000c0d5  db 5h
1000c0d6  db 5h
1000c0d7  db 5h
1000c0d8  db 5h
1000c0d9  db 5h
1000c0da  db 5h
1000c0db  db 5h
1000c0dc  db 5h
1000c0dd  db 5h
1000c0de  db 5h
1000c0df  db 5h
1000c0e0  db 5h
1000c0e1  db 4h
1000c0e2  db 4h
; undefined 1 bytes at 1000c0e3
switchD_1000bc1a::switchdataD_1000c0e4:
1000c0e4  addr 1000bcd3
1000c0e8  addr 1000bcd3
1000c0ec  addr 1000bcc9
1000c0f0  addr 1000bcc9
1000c0f4  addr 1000becd
switchD_1000bc1a::switchdataD_1000c0f8:
1000c0f8  db 0h
1000c0f9  db 4h
1000c0fa  db 1h
1000c0fb  db 4h
1000c0fc  db 4h
1000c0fd  db 4h
1000c0fe  db 4h
1000c0ff  db 4h
1000c100  db 4h
1000c101  db 4h
1000c102  db 4h
1000c103  db 4h
1000c104  db 4h
1000c105  db 4h
1000c106  db 4h
1000c107  db 4h
1000c108  db 4h
1000c109  db 4h
1000c10a  db 4h
1000c10b  db 4h
1000c10c  db 4h
1000c10d  db 4h
1000c10e  db 4h
1000c10f  db 4h
1000c110  db 4h
1000c111  db 2h
1000c112  db 2h
1000c113  db 4h
1000c114  db 4h
1000c115  db 4h
1000c116  db 4h
1000c117  db 4h
1000c118  db 4h
1000c119  db 4h
1000c11a  db 4h
1000c11b  db 4h
1000c11c  db 4h
1000c11d  db 4h
1000c11e  db 4h
1000c11f  db 4h
1000c120  db 4h
1000c121  db 4h
1000c122  db 4h
1000c123  db 4h
1000c124  db 4h
1000c125  db 4h
1000c126  db 4h
1000c127  db 4h
1000c128  db 4h
1000c129  db 4h
1000c12a  db 4h
1000c12b  db 4h
1000c12c  db 4h
1000c12d  db 4h
1000c12e  db 4h
1000c12f  db 4h
1000c130  db 4h
1000c131  db 3h
1000c132  db 3h
; undefined 1 bytes at 1000c133
switchD_1000bcc2::switchdataD_1000c134:
1000c134  addr 1000bcd3
1000c138  addr 1000bcd3
1000c13c  addr 1000bcc9
1000c140  addr 1000bcc9
1000c144  addr 1000becd
switchD_1000bcc2::switchdataD_1000c148:
1000c148  db 0h
1000c149  db 4h
1000c14a  db 1h
1000c14b  db 4h
1000c14c  db 4h
1000c14d  db 4h
1000c14e  db 4h
1000c14f  db 4h
1000c150  db 4h
1000c151  db 4h
1000c152  db 4h
1000c153  db 4h
1000c154  db 4h
1000c155  db 4h
1000c156  db 4h
1000c157  db 4h
1000c158  db 4h
1000c159  db 4h
1000c15a  db 4h
1000c15b  db 4h
1000c15c  db 4h
1000c15d  db 4h
1000c15e  db 4h
1000c15f  db 4h
1000c160  db 4h
1000c161  db 2h
1000c162  db 2h
1000c163  db 4h
1000c164  db 4h
1000c165  db 4h
1000c166  db 4h
1000c167  db 4h
1000c168  db 4h
1000c169  db 4h
1000c16a  db 4h
1000c16b  db 4h
1000c16c  db 4h
1000c16d  db 4h
1000c16e  db 4h
1000c16f  db 4h
1000c170  db 4h
1000c171  db 4h
1000c172  db 4h
1000c173  db 4h
1000c174  db 4h
1000c175  db 4h
1000c176  db 4h
1000c177  db 4h
1000c178  db 4h
1000c179  db 4h
1000c17a  db 4h
1000c17b  db 4h
1000c17c  db 4h
1000c17d  db 4h
1000c17e  db 4h
1000c17f  db 4h
1000c180  db 4h
1000c181  db 3h
1000c182  db 3h
; undefined 13 bytes at 1000c183

; ==== FUNCTION FUN_1000c190 entry=1000c190 sig=undefined4 __cdecl FUN_1000c190(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6)
1000c190  83ec20               SUB ESP,0x20
1000c193  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000c197  b0cc                 MOV AL,0xcc
1000c199  88442404             MOV byte ptr [ESP + 0x4],AL
1000c19d  88442405             MOV byte ptr [ESP + 0x5],AL
1000c1a1  88442406             MOV byte ptr [ESP + 0x6],AL
1000c1a5  88442407             MOV byte ptr [ESP + 0x7],AL
1000c1a9  88442408             MOV byte ptr [ESP + 0x8],AL
1000c1ad  88442409             MOV byte ptr [ESP + 0x9],AL
1000c1b1  8844240a             MOV byte ptr [ESP + 0xa],AL
1000c1b5  8844240b             MOV byte ptr [ESP + 0xb],AL
1000c1b9  8844240c             MOV byte ptr [ESP + 0xc],AL
1000c1bd  8844240d             MOV byte ptr [ESP + 0xd],AL
1000c1c1  8bc1                 MOV EAX,ECX
1000c1c3  53                   PUSH EBX
1000c1c4  2500800000           AND EAX,0x8000
1000c1c9  55                   PUSH EBP
1000c1ca  81e1ff7f0000         AND ECX,0x7fff
1000c1d0  56                   PUSH ESI
1000c1d1  6685c0               TEST AX,AX
1000c1d4  57                   PUSH EDI
1000c1d5  c644241efb           MOV byte ptr [ESP + 0x1e],0xfb
1000c1da  c644241f3f           MOV byte ptr [ESP + 0x1f],0x3f
1000c1df  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
1000c1e7  740a                 JZ 0x1000c1f3
1000c1e9  8b7c2448             MOV EDI,dword ptr [ESP + 0x48]
1000c1ed  c647022d             MOV byte ptr [EDI + 0x2],0x2d
1000c1f1  eb0a                 JMP 0x1000c1fd
1000c1f3  8b542448             MOV EDX,dword ptr [ESP + 0x48]
1000c1f7  8bfa                 MOV EDI,EDX
1000c1f9  c6420220             MOV byte ptr [EDX + 0x2],0x20
1000c1fd  8b542438             MOV EDX,dword ptr [ESP + 0x38]
1000c201  8b5c2434             MOV EBX,dword ptr [ESP + 0x34]
1000c205  6685c9               TEST CX,CX
1000c208  7510                 JNZ 0x1000c21a
1000c20a  85d2                 TEST EDX,EDX
1000c20c  750c                 JNZ 0x1000c21a
1000c20e  85db                 TEST EBX,EBX
1000c210  7508                 JNZ 0x1000c21a
1000c212  66891f               MOV word ptr [EDI],BX
1000c215  e985010000           JMP 0x1000c39f
1000c21a  6681f9ff7f           CMP CX,0x7fff
1000c21f  0f85d8000000         JNZ 0x1000c2fd
1000c225  81fa00000080         CMP EDX,0x80000000
1000c22b  66c7070100           MOV word ptr [EDI],0x1
1000c230  7504                 JNZ 0x1000c236
1000c232  85db                 TEST EBX,EBX
1000c234  7436                 JZ 0x1000c26c
1000c236  f7c200000040         TEST EDX,0x40000000
1000c23c  752e                 JNZ 0x1000c26c
1000c23e  8b0d44f60010         MOV ECX,dword ptr [0x1000f644]
1000c244  8d4704               LEA EAX,[EDI + 0x4]
1000c247  894f04               MOV dword ptr [EDI + 0x4],ECX
1000c24a  668b1548f60010       MOV DX,word ptr [0x1000f648]
1000c251  66895004             MOV word ptr [EAX + 0x4],DX
1000c255  8a0d4af60010         MOV CL,byte ptr [0x1000f64a]
1000c25b  c6470306             MOV byte ptr [EDI + 0x3],0x6
1000c25f  884806               MOV byte ptr [EAX + 0x6],CL
1000c262  33c0                 XOR EAX,EAX
1000c264  5f                   POP EDI
1000c265  5e                   POP ESI
1000c266  5d                   POP EBP
1000c267  5b                   POP EBX
1000c268  83c420               ADD ESP,0x20
1000c26b  c3                   RET
1000c26c  6685c0               TEST AX,AX
1000c26f  7430                 JZ 0x1000c2a1
1000c271  81fa000000c0         CMP EDX,0xc0000000
1000c277  7528                 JNZ 0x1000c2a1
1000c279  85db                 TEST EBX,EBX
1000c27b  7524                 JNZ 0x1000c2a1
1000c27d  a13cf60010           MOV EAX,[0x1000f63c]
1000c282  8d5704               LEA EDX,[EDI + 0x4]
1000c285  894704               MOV dword ptr [EDI + 0x4],EAX
1000c288  668b0d40f60010       MOV CX,word ptr [0x1000f640]
1000c28f  c6470305             MOV byte ptr [EDI + 0x3],0x5
1000c293  33c0                 XOR EAX,EAX
1000c295  66894a04             MOV word ptr [EDX + 0x4],CX
1000c299  5f                   POP EDI
1000c29a  5e                   POP ESI
1000c29b  5d                   POP EBP
1000c29c  5b                   POP EBX
1000c29d  83c420               ADD ESP,0x20
1000c2a0  c3                   RET
1000c2a1  81fa00000080         CMP EDX,0x80000000
1000c2a7  7528                 JNZ 0x1000c2d1
1000c2a9  85db                 TEST EBX,EBX
1000c2ab  7524                 JNZ 0x1000c2d1
1000c2ad  a134f60010           MOV EAX,[0x1000f634]
1000c2b2  8d5704               LEA EDX,[EDI + 0x4]
1000c2b5  894704               MOV dword ptr [EDI + 0x4],EAX
1000c2b8  668b0d38f60010       MOV CX,word ptr [0x1000f638]
1000c2bf  c6470305             MOV byte ptr [EDI + 0x3],0x5
1000c2c3  33c0                 XOR EAX,EAX
1000c2c5  66894a04             MOV word ptr [EDX + 0x4],CX
1000c2c9  5f                   POP EDI
1000c2ca  5e                   POP ESI
1000c2cb  5d                   POP EBP
1000c2cc  5b                   POP EBX
1000c2cd  83c420               ADD ESP,0x20
1000c2d0  c3                   RET
1000c2d1  a12cf60010           MOV EAX,[0x1000f62c]
1000c2d6  8d5704               LEA EDX,[EDI + 0x4]
1000c2d9  894704               MOV dword ptr [EDI + 0x4],EAX
1000c2dc  668b0d30f60010       MOV CX,word ptr [0x1000f630]
1000c2e3  66894a04             MOV word ptr [EDX + 0x4],CX
1000c2e7  a032f60010           MOV AL,[0x1000f632]
1000c2ec  c6470306             MOV byte ptr [EDI + 0x3],0x6
1000c2f0  884206               MOV byte ptr [EDX + 0x6],AL
1000c2f3  33c0                 XOR EAX,EAX
1000c2f5  5f                   POP EDI
1000c2f6  5e                   POP ESI
1000c2f7  5d                   POP EBP
1000c2f8  5b                   POP EBX
1000c2f9  83c420               ADD ESP,0x20
1000c2fc  c3                   RET
1000c2fd  8bc2                 MOV EAX,EDX
1000c2ff  8bf1                 MOV ESI,ECX
1000c301  c1e818               SHR EAX,0x18
1000c304  81e6ffff0000         AND ESI,0xffff
1000c30a  25ffff0000           AND EAX,0xffff
1000c30f  c1ee08               SHR ESI,0x8
1000c312  66894c242a           MOV word ptr [ESP + 0x2a],CX
1000c317  89542426             MOV dword ptr [ESP + 0x26],EDX
1000c31b  8d0446               LEA EAX,[ESI + EAX*0x2]
1000c31e  895c2422             MOV dword ptr [ESP + 0x22],EBX
1000c322  6a01                 PUSH 0x1
1000c324  8d542424             LEA EDX,[ESP + 0x24]
1000c328  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000c32b  33db                 XOR EBX,EBX
1000c32d  66895c2424           MOV word ptr [ESP + 0x24],BX
1000c332  8d3470               LEA ESI,[EAX + ESI*0x2]
1000c335  8d34b0               LEA ESI,[EAX + ESI*0x4]
1000c338  8bc1                 MOV EAX,ECX
1000c33a  25ffff0000           AND EAX,0xffff
1000c33f  8be8                 MOV EBP,EAX
1000c341  c1e504               SHL EBP,0x4
1000c344  03e8                 ADD EBP,EAX
1000c346  8d04e8               LEA EAX,[EAX + EBP*0x8]
1000c349  8d04c0               LEA EAX,[EAX + EAX*0x8]
1000c34c  c1e004               SHL EAX,0x4
1000c34f  8db4060cedbcec       LEA ESI,[ESI + EAX*0x1 + 0xecbced0c]
1000c356  c1fe10               SAR ESI,0x10
1000c359  0fbfce               MOVSX ECX,SI
1000c35c  f7d9                 NEG ECX
1000c35e  51                   PUSH ECX
1000c35f  52                   PUSH EDX
1000c360  e82b180000           CALL 0x1000db90
1000c365  83c40c               ADD ESP,0xc
1000c368  66817c242aff3f       CMP word ptr [ESP + 0x2a],0x3fff
1000c36f  7213                 JC 0x1000c384
1000c371  8d442414             LEA EAX,[ESP + 0x14]
1000c375  8d4c2420             LEA ECX,[ESP + 0x20]
1000c379  50                   PUSH EAX
1000c37a  51                   PUSH ECX
1000c37b  46                   INC ESI
1000c37c  e84f150000           CALL 0x1000d8d0
1000c381  83c408               ADD ESP,0x8
1000c384  8a442444             MOV AL,byte ptr [ESP + 0x44]
1000c388  668937               MOV word ptr [EDI],SI
1000c38b  a801                 TEST AL,0x1
1000c38d  742d                 JZ 0x1000c3bc
1000c38f  8b6c2440             MOV EBP,dword ptr [ESP + 0x40]
1000c393  0fbfd6               MOVSX EDX,SI
1000c396  03ea                 ADD EBP,EDX
1000c398  3beb                 CMP EBP,EBX
1000c39a  7f24                 JG 0x1000c3c0
1000c39c  66891f               MOV word ptr [EDI],BX
1000c39f  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000c3a3  c6470301             MOV byte ptr [EDI + 0x3],0x1
1000c3a7  c6470430             MOV byte ptr [EDI + 0x4],0x30
1000c3ab  c6470500             MOV byte ptr [EDI + 0x5],0x0
1000c3af  b801000000           MOV EAX,0x1
1000c3b4  5f                   POP EDI
1000c3b5  5e                   POP ESI
1000c3b6  5d                   POP EBP
1000c3b7  5b                   POP EBX
1000c3b8  83c420               ADD ESP,0x20
1000c3bb  c3                   RET
1000c3bc  8b6c2440             MOV EBP,dword ptr [ESP + 0x40]
1000c3c0  83fd15               CMP EBP,0x15
1000c3c3  7e05                 JLE 0x1000c3ca
1000c3c5  bd15000000           MOV EBP,0x15
1000c3ca  8b74242a             MOV ESI,dword ptr [ESP + 0x2a]
1000c3ce  66895c242a           MOV word ptr [ESP + 0x2a],BX
1000c3d3  81e6ffff0000         AND ESI,0xffff
1000c3d9  bb08000000           MOV EBX,0x8
1000c3de  81eefe3f0000         SUB ESI,0x3ffe
1000c3e4  8d442420             LEA EAX,[ESP + 0x20]
1000c3e8  50                   PUSH EAX
1000c3e9  e8b2f4ffff           CALL 0x1000b8a0
1000c3ee  83c404               ADD ESP,0x4
1000c3f1  4b                   DEC EBX
1000c3f2  75f0                 JNZ 0x1000c3e4
1000c3f4  85f6                 TEST ESI,ESI
1000c3f6  7d1a                 JGE 0x1000c412
1000c3f8  f7de                 NEG ESI
1000c3fa  81e6ff000000         AND ESI,0xff
1000c400  7e10                 JLE 0x1000c412
1000c402  8d4c2420             LEA ECX,[ESP + 0x20]
1000c406  51                   PUSH ECX
1000c407  e8c4f4ffff           CALL 0x1000b8d0
1000c40c  83c404               ADD ESP,0x4
1000c40f  4e                   DEC ESI
1000c410  75f0                 JNZ 0x1000c402
1000c412  8d7704               LEA ESI,[EDI + 0x4]
1000c415  8d7d01               LEA EDI,[EBP + 0x1]
1000c418  85ff                 TEST EDI,EDI
1000c41a  8bde                 MOV EBX,ESI
1000c41c  7e63                 JLE 0x1000c481
1000c41e  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000c422  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000c426  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000c42a  89542434             MOV dword ptr [ESP + 0x34],EDX
1000c42e  8d542420             LEA EDX,[ESP + 0x20]
1000c432  89442438             MOV dword ptr [ESP + 0x38],EAX
1000c436  52                   PUSH EDX
1000c437  894c2440             MOV dword ptr [ESP + 0x40],ECX
1000c43b  e860f4ffff           CALL 0x1000b8a0
1000c440  83c404               ADD ESP,0x4
1000c443  8d442420             LEA EAX,[ESP + 0x20]
1000c447  50                   PUSH EAX
1000c448  e853f4ffff           CALL 0x1000b8a0
1000c44d  83c404               ADD ESP,0x4
1000c450  8d4c2434             LEA ECX,[ESP + 0x34]
1000c454  8d542420             LEA EDX,[ESP + 0x20]
1000c458  51                   PUSH ECX
1000c459  52                   PUSH EDX
1000c45a  e8d1f3ffff           CALL 0x1000b830
1000c45f  83c408               ADD ESP,0x8
1000c462  8d442420             LEA EAX,[ESP + 0x20]
1000c466  50                   PUSH EAX
1000c467  e834f4ffff           CALL 0x1000b8a0
1000c46c  8a4c242f             MOV CL,byte ptr [ESP + 0x2f]
1000c470  83c404               ADD ESP,0x4
1000c473  80c130               ADD CL,0x30
1000c476  c644242b00           MOV byte ptr [ESP + 0x2b],0x0
1000c47b  880b                 MOV byte ptr [EBX],CL
1000c47d  43                   INC EBX
1000c47e  4f                   DEC EDI
1000c47f  759d                 JNZ 0x1000c41e
1000c481  8a43ff               MOV AL,byte ptr [EBX + -0x1]
1000c484  4b                   DEC EBX
1000c485  4b                   DEC EBX
1000c486  3c35                 CMP AL,0x35
1000c488  7c31                 JL 0x1000c4bb
1000c48a  3bde                 CMP EBX,ESI
1000c48c  7211                 JC 0x1000c49f
1000c48e  803b39               CMP byte ptr [EBX],0x39
1000c491  7508                 JNZ 0x1000c49b
1000c493  c60330               MOV byte ptr [EBX],0x30
1000c496  4b                   DEC EBX
1000c497  3bde                 CMP EBX,ESI
1000c499  73f3                 JNC 0x1000c48e
1000c49b  3bde                 CMP EBX,ESI
1000c49d  7310                 JNC 0x1000c4af
1000c49f  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000c4a3  43                   INC EBX
1000c4a4  66ff00               INC word ptr [EAX]
1000c4a7  8a0b                 MOV CL,byte ptr [EBX]
1000c4a9  fec1                 INC CL
1000c4ab  880b                 MOV byte ptr [EBX],CL
1000c4ad  eb47                 JMP 0x1000c4f6
1000c4af  8a0b                 MOV CL,byte ptr [EBX]
1000c4b1  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000c4b5  fec1                 INC CL
1000c4b7  880b                 MOV byte ptr [EBX],CL
1000c4b9  eb3b                 JMP 0x1000c4f6
1000c4bb  3bde                 CMP EBX,ESI
1000c4bd  720e                 JC 0x1000c4cd
1000c4bf  803b30               CMP byte ptr [EBX],0x30
1000c4c2  7505                 JNZ 0x1000c4c9
1000c4c4  4b                   DEC EBX
1000c4c5  3bde                 CMP EBX,ESI
1000c4c7  73f6                 JNC 0x1000c4bf
1000c4c9  3bde                 CMP EBX,ESI
1000c4cb  7325                 JNC 0x1000c4f2
1000c4cd  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000c4d1  c60630               MOV byte ptr [ESI],0x30
1000c4d4  66c7000000           MOV word ptr [EAX],0x0
1000c4d9  c6400220             MOV byte ptr [EAX + 0x2],0x20
1000c4dd  c6400301             MOV byte ptr [EAX + 0x3],0x1
1000c4e1  c6400500             MOV byte ptr [EAX + 0x5],0x0
1000c4e5  b801000000           MOV EAX,0x1
1000c4ea  5f                   POP EDI
1000c4eb  5e                   POP ESI
1000c4ec  5d                   POP EBP
1000c4ed  5b                   POP EBX
1000c4ee  83c420               ADD ESP,0x20
1000c4f1  c3                   RET
1000c4f2  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000c4f6  2ad8                 SUB BL,AL
1000c4f8  5f                   POP EDI
1000c4f9  80eb03               SUB BL,0x3
1000c4fc  5e                   POP ESI
1000c4fd  0fbed3               MOVSX EDX,BL
1000c500  885803               MOV byte ptr [EAX + 0x3],BL
1000c503  5d                   POP EBP
1000c504  c644100400           MOV byte ptr [EAX + EDX*0x1 + 0x4],0x0
1000c509  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c50d  5b                   POP EBX
1000c50e  83c420               ADD ESP,0x20
1000c511  c3                   RET
; undefined 14 bytes at 1000c512

; ==== FUNCTION FUN_1000c520 entry=1000c520 sig=undefined FUN_1000c520(void)
1000c520  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c524  a1209b0e10           MOV EAX,[0x100e9b20]
1000c529  53                   PUSH EBX
1000c52a  56                   PUSH ESI
1000c52b  3bc8                 CMP ECX,EAX
1000c52d  57                   PUSH EDI
1000c52e  7366                 JNC 0x1000c596
1000c530  8bc1                 MOV EAX,ECX
1000c532  c1f805               SAR EAX,0x5
1000c535  8d3c85209a0e10       LEA EDI,[EAX*0x4 + 0x100e9a20]
1000c53c  8bc1                 MOV EAX,ECX
1000c53e  83e01f               AND EAX,0x1f
1000c541  8b17                 MOV EDX,dword ptr [EDI]
1000c543  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000c546  c1e602               SHL ESI,0x2
1000c549  8a5c3204             MOV BL,byte ptr [EDX + ESI*0x1 + 0x4]
1000c54d  8d0432               LEA EAX,[EDX + ESI*0x1]
1000c550  ba01000000           MOV EDX,0x1
1000c555  84da                 TEST DL,BL
1000c557  743d                 JZ 0x1000c596
1000c559  8338ff               CMP dword ptr [EAX],-0x1
1000c55c  7438                 JZ 0x1000c596
1000c55e  391550840e10         CMP dword ptr [0x100e8450],EDX
1000c564  7521                 JNZ 0x1000c587
1000c566  83e900               SUB ECX,0x0
1000c569  7412                 JZ 0x1000c57d
1000c56b  49                   DEC ECX
1000c56c  7409                 JZ 0x1000c577
1000c56e  49                   DEC ECX
1000c56f  7516                 JNZ 0x1000c587
1000c571  6a00                 PUSH 0x0
1000c573  6af4                 PUSH -0xc
1000c575  eb0a                 JMP 0x1000c581
1000c577  6a00                 PUSH 0x0
1000c579  6af5                 PUSH -0xb
1000c57b  eb04                 JMP 0x1000c581
1000c57d  6a00                 PUSH 0x0
1000c57f  6af6                 PUSH -0xa
1000c581  ff15c4f00010         CALL dword ptr [0x1000f0c4]
1000c587  8b07                 MOV EAX,dword ptr [EDI]
1000c589  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
1000c590  33c0                 XOR EAX,EAX
1000c592  5f                   POP EDI
1000c593  5e                   POP ESI
1000c594  5b                   POP EBX
1000c595  c3                   RET
1000c596  e885ceffff           CALL 0x10009420
1000c59b  c70009000000         MOV dword ptr [EAX],0x9
1000c5a1  e88aceffff           CALL 0x10009430
1000c5a6  5f                   POP EDI
1000c5a7  c70000000000         MOV dword ptr [EAX],0x0
1000c5ad  5e                   POP ESI
1000c5ae  83c8ff               OR EAX,0xffffffff
1000c5b1  5b                   POP EBX
1000c5b2  c3                   RET
; undefined 13 bytes at 1000c5b3

; ==== FUNCTION FUN_1000c5c0 entry=1000c5c0 sig=undefined4 __cdecl FUN_1000c5c0(uint param_1)
1000c5c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c5c4  8b0d209b0e10         MOV ECX,dword ptr [0x100e9b20]
1000c5ca  3bc1                 CMP EAX,ECX
1000c5cc  7321                 JNC 0x1000c5ef
1000c5ce  8bc8                 MOV ECX,EAX
1000c5d0  83e01f               AND EAX,0x1f
1000c5d3  c1f905               SAR ECX,0x5
1000c5d6  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000c5d9  8b048d209a0e10       MOV EAX,dword ptr [ECX*0x4 + 0x100e9a20]
1000c5e0  8a4c9004             MOV CL,byte ptr [EAX + EDX*0x4 + 0x4]
1000c5e4  8d0490               LEA EAX,[EAX + EDX*0x4]
1000c5e7  f6c101               TEST CL,0x1
1000c5ea  7403                 JZ 0x1000c5ef
1000c5ec  8b00                 MOV EAX,dword ptr [EAX]
1000c5ee  c3                   RET
1000c5ef  e82cceffff           CALL 0x10009420
1000c5f4  c70009000000         MOV dword ptr [EAX],0x9
1000c5fa  e831ceffff           CALL 0x10009430
1000c5ff  c70000000000         MOV dword ptr [EAX],0x0
1000c605  83c8ff               OR EAX,0xffffffff
1000c608  c3                   RET
; undefined 7 bytes at 1000c609

; ==== FUNCTION FUN_1000c610 entry=1000c610 sig=undefined __cdecl FUN_1000c610(uint param_1)
1000c610  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c614  53                   PUSH EBX
1000c615  8bc8                 MOV ECX,EAX
1000c617  83e01f               AND EAX,0x1f
1000c61a  c1f905               SAR ECX,0x5
1000c61d  56                   PUSH ESI
1000c61e  57                   PUSH EDI
1000c61f  8b348d209a0e10       MOV ESI,dword ptr [ECX*0x4 + 0x100e9a20]
1000c626  8d1c8d209a0e10       LEA EBX,[ECX*0x4 + 0x100e9a20]
1000c62d  8d3cc0               LEA EDI,[EAX + EAX*0x8]
1000c630  c1e702               SHL EDI,0x2
1000c633  03f7                 ADD ESI,EDI
1000c635  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000c638  85c0                 TEST EAX,EAX
1000c63a  7528                 JNZ 0x1000c664
1000c63c  6a11                 PUSH 0x11
1000c63e  e86de0ffff           CALL 0x1000a6b0
1000c643  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000c646  83c404               ADD ESP,0x4
1000c649  85c0                 TEST EAX,EAX
1000c64b  750d                 JNZ 0x1000c65a
1000c64d  8d560c               LEA EDX,[ESI + 0xc]
1000c650  52                   PUSH EDX
1000c651  ff1584f00010         CALL dword ptr [0x1000f084]
1000c657  ff4608               INC dword ptr [ESI + 0x8]
1000c65a  6a11                 PUSH 0x11
1000c65c  e8cfe0ffff           CALL 0x1000a730
1000c661  83c404               ADD ESP,0x4
1000c664  8b03                 MOV EAX,dword ptr [EBX]
1000c666  8d4c380c             LEA ECX,[EAX + EDI*0x1 + 0xc]
1000c66a  51                   PUSH ECX
1000c66b  ff1508f00010         CALL dword ptr [0x1000f008]
1000c671  5f                   POP EDI
1000c672  5e                   POP ESI
1000c673  5b                   POP EBX
1000c674  c3                   RET
; undefined 11 bytes at 1000c675

; ==== FUNCTION FUN_1000c680 entry=1000c680 sig=undefined __cdecl FUN_1000c680(uint param_1)
1000c680  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c684  8bc8                 MOV ECX,EAX
1000c686  83e01f               AND EAX,0x1f
1000c689  c1f905               SAR ECX,0x5
1000c68c  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000c68f  8b048d209a0e10       MOV EAX,dword ptr [ECX*0x4 + 0x100e9a20]
1000c696  8d4c900c             LEA ECX,[EAX + EDX*0x4 + 0xc]
1000c69a  51                   PUSH ECX
1000c69b  ff150cf00010         CALL dword ptr [0x1000f00c]
1000c6a1  c3                   RET
; undefined 558 bytes at 1000c6a2

; ==== FUNCTION FUN_1000c8d0 entry=1000c8d0 sig=undefined4 __cdecl FUN_1000c8d0(undefined4 param_1)
1000c8d0  a18c880e10           MOV EAX,[0x100e888c]
1000c8d5  85c0                 TEST EAX,EAX
1000c8d7  7414                 JZ 0x1000c8ed
1000c8d9  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c8dd  51                   PUSH ECX
1000c8de  ffd0                 CALL EAX
1000c8e0  83c404               ADD ESP,0x4
1000c8e3  85c0                 TEST EAX,EAX
1000c8e5  7406                 JZ 0x1000c8ed
1000c8e7  b801000000           MOV EAX,0x1
1000c8ec  c3                   RET
1000c8ed  33c0                 XOR EAX,EAX
1000c8ef  c3                   RET

; ==== FUNCTION FUN_1000c8f0 entry=1000c8f0 sig=undefined FUN_1000c8f0(void)
1000c8f0  a144880e10           MOV EAX,[0x100e8844]
1000c8f5  56                   PUSH ESI
1000c8f6  85c0                 TEST EAX,EAX
1000c8f8  746f                 JZ 0x1000c969
1000c8fa  68ac000000           PUSH 0xac
1000c8ff  6a01                 PUSH 0x1
1000c901  e82adfffff           CALL 0x1000a830
1000c906  8bf0                 MOV ESI,EAX
1000c908  83c408               ADD ESP,0x8
1000c90b  85f6                 TEST ESI,ESI
1000c90d  7507                 JNZ 0x1000c916
1000c90f  b801000000           MOV EAX,0x1
1000c914  5e                   POP ESI
1000c915  c3                   RET
1000c916  56                   PUSH ESI
1000c917  e884000000           CALL 0x1000c9a0
1000c91c  83c404               ADD ESP,0x4
1000c91f  85c0                 TEST EAX,EAX
1000c921  7419                 JZ 0x1000c93c
1000c923  56                   PUSH ESI
1000c924  e8f7030000           CALL 0x1000cd20
1000c929  83c404               ADD ESP,0x4
1000c92c  56                   PUSH ESI
1000c92d  e8aedfffff           CALL 0x1000a8e0
1000c932  83c404               ADD ESP,0x4
1000c935  b801000000           MOV EAX,0x1
1000c93a  5e                   POP ESI
1000c93b  c3                   RET
1000c93c  a194880e10           MOV EAX,[0x100e8894]
1000c941  89350c5e0110         MOV dword ptr [0x10015e0c],ESI
1000c947  50                   PUSH EAX
1000c948  e8d3030000           CALL 0x1000cd20
1000c94d  8b0d94880e10         MOV ECX,dword ptr [0x100e8894]
1000c953  83c404               ADD ESP,0x4
1000c956  51                   PUSH ECX
1000c957  e884dfffff           CALL 0x1000a8e0
1000c95c  83c404               ADD ESP,0x4
1000c95f  893594880e10         MOV dword ptr [0x100e8894],ESI
1000c965  33c0                 XOR EAX,EAX
1000c967  5e                   POP ESI
1000c968  c3                   RET
1000c969  8b1594880e10         MOV EDX,dword ptr [0x100e8894]
1000c96f  c7050c5e0110605d0110 MOV dword ptr [0x10015e0c],0x10015d60
1000c979  52                   PUSH EDX
1000c97a  e8a1030000           CALL 0x1000cd20
1000c97f  a194880e10           MOV EAX,[0x100e8894]
1000c984  83c404               ADD ESP,0x4
1000c987  50                   PUSH EAX
1000c988  e853dfffff           CALL 0x1000a8e0
1000c98d  83c404               ADD ESP,0x4
1000c990  c70594880e1000000000 MOV dword ptr [0x100e8894],0x0
1000c99a  33c0                 XOR EAX,EAX
1000c99c  5e                   POP ESI
1000c99d  c3                   RET
; undefined 2 bytes at 1000c99e

; ==== FUNCTION FUN_1000c9a0 entry=1000c9a0 sig=uint __cdecl FUN_1000c9a0(char * param_1)
1000c9a0  53                   PUSH EBX
1000c9a1  55                   PUSH EBP
1000c9a2  57                   PUSH EDI
1000c9a3  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000c9a7  33db                 XOR EBX,EBX
1000c9a9  33ed                 XOR EBP,EBP
1000c9ab  668b1dce880e10       MOV BX,word ptr [0x100e88ce]
1000c9b2  668b2dd0880e10       MOV BP,word ptr [0x100e88d0]
1000c9b9  85ff                 TEST EDI,EDI
1000c9bb  7507                 JNZ 0x1000c9c4
1000c9bd  83c8ff               OR EAX,0xffffffff
1000c9c0  5f                   POP EDI
1000c9c1  5d                   POP EBP
1000c9c2  5b                   POP EBX
1000c9c3  c3                   RET
1000c9c4  8d4704               LEA EAX,[EDI + 0x4]
1000c9c7  56                   PUSH ESI
1000c9c8  50                   PUSH EAX
1000c9c9  6a31                 PUSH 0x31
1000c9cb  53                   PUSH EBX
1000c9cc  6a01                 PUSH 0x1
1000c9ce  e89d130000           CALL 0x1000dd70
1000c9d3  83c410               ADD ESP,0x10
1000c9d6  8d4f08               LEA ECX,[EDI + 0x8]
1000c9d9  8bf0                 MOV ESI,EAX
1000c9db  51                   PUSH ECX
1000c9dc  6a32                 PUSH 0x32
1000c9de  53                   PUSH EBX
1000c9df  6a01                 PUSH 0x1
1000c9e1  e88a130000           CALL 0x1000dd70
1000c9e6  83c410               ADD ESP,0x10
1000c9e9  8d570c               LEA EDX,[EDI + 0xc]
1000c9ec  0bf0                 OR ESI,EAX
1000c9ee  52                   PUSH EDX
1000c9ef  6a33                 PUSH 0x33
1000c9f1  53                   PUSH EBX
1000c9f2  6a01                 PUSH 0x1
1000c9f4  e877130000           CALL 0x1000dd70
1000c9f9  83c410               ADD ESP,0x10
1000c9fc  0bf0                 OR ESI,EAX
1000c9fe  8d4710               LEA EAX,[EDI + 0x10]
1000ca01  50                   PUSH EAX
1000ca02  6a34                 PUSH 0x34
1000ca04  53                   PUSH EBX
1000ca05  6a01                 PUSH 0x1
1000ca07  e864130000           CALL 0x1000dd70
1000ca0c  83c410               ADD ESP,0x10
1000ca0f  8d4f14               LEA ECX,[EDI + 0x14]
1000ca12  0bf0                 OR ESI,EAX
1000ca14  51                   PUSH ECX
1000ca15  6a35                 PUSH 0x35
1000ca17  53                   PUSH EBX
1000ca18  6a01                 PUSH 0x1
1000ca1a  e851130000           CALL 0x1000dd70
1000ca1f  83c410               ADD ESP,0x10
1000ca22  8d5718               LEA EDX,[EDI + 0x18]
1000ca25  0bf0                 OR ESI,EAX
1000ca27  52                   PUSH EDX
1000ca28  6a36                 PUSH 0x36
1000ca2a  53                   PUSH EBX
1000ca2b  6a01                 PUSH 0x1
1000ca2d  e83e130000           CALL 0x1000dd70
1000ca32  83c410               ADD ESP,0x10
1000ca35  0bf0                 OR ESI,EAX
1000ca37  57                   PUSH EDI
1000ca38  6a37                 PUSH 0x37
1000ca3a  53                   PUSH EBX
1000ca3b  6a01                 PUSH 0x1
1000ca3d  e82e130000           CALL 0x1000dd70
1000ca42  83c410               ADD ESP,0x10
1000ca45  0bf0                 OR ESI,EAX
1000ca47  8d4720               LEA EAX,[EDI + 0x20]
1000ca4a  50                   PUSH EAX
1000ca4b  6a2a                 PUSH 0x2a
1000ca4d  53                   PUSH EBX
1000ca4e  6a01                 PUSH 0x1
1000ca50  e81b130000           CALL 0x1000dd70
1000ca55  83c410               ADD ESP,0x10
1000ca58  8d4f24               LEA ECX,[EDI + 0x24]
1000ca5b  0bf0                 OR ESI,EAX
1000ca5d  51                   PUSH ECX
1000ca5e  6a2b                 PUSH 0x2b
1000ca60  53                   PUSH EBX
1000ca61  6a01                 PUSH 0x1
1000ca63  e808130000           CALL 0x1000dd70
1000ca68  83c410               ADD ESP,0x10
1000ca6b  8d5728               LEA EDX,[EDI + 0x28]
1000ca6e  0bf0                 OR ESI,EAX
1000ca70  52                   PUSH EDX
1000ca71  6a2c                 PUSH 0x2c
1000ca73  53                   PUSH EBX
1000ca74  6a01                 PUSH 0x1
1000ca76  e8f5120000           CALL 0x1000dd70
1000ca7b  83c410               ADD ESP,0x10
1000ca7e  0bf0                 OR ESI,EAX
1000ca80  8d472c               LEA EAX,[EDI + 0x2c]
1000ca83  50                   PUSH EAX
1000ca84  6a2d                 PUSH 0x2d
1000ca86  53                   PUSH EBX
1000ca87  6a01                 PUSH 0x1
1000ca89  e8e2120000           CALL 0x1000dd70
1000ca8e  83c410               ADD ESP,0x10
1000ca91  8d4f30               LEA ECX,[EDI + 0x30]
1000ca94  0bf0                 OR ESI,EAX
1000ca96  51                   PUSH ECX
1000ca97  6a2e                 PUSH 0x2e
1000ca99  53                   PUSH EBX
1000ca9a  6a01                 PUSH 0x1
1000ca9c  e8cf120000           CALL 0x1000dd70
1000caa1  83c410               ADD ESP,0x10
1000caa4  8d5734               LEA EDX,[EDI + 0x34]
1000caa7  0bf0                 OR ESI,EAX
1000caa9  52                   PUSH EDX
1000caaa  6a2f                 PUSH 0x2f
1000caac  53                   PUSH EBX
1000caad  6a01                 PUSH 0x1
1000caaf  e8bc120000           CALL 0x1000dd70
1000cab4  83c410               ADD ESP,0x10
1000cab7  0bf0                 OR ESI,EAX
1000cab9  8d471c               LEA EAX,[EDI + 0x1c]
1000cabc  50                   PUSH EAX
1000cabd  6a30                 PUSH 0x30
1000cabf  53                   PUSH EBX
1000cac0  6a01                 PUSH 0x1
1000cac2  e8a9120000           CALL 0x1000dd70
1000cac7  83c410               ADD ESP,0x10
1000caca  8d4f38               LEA ECX,[EDI + 0x38]
1000cacd  0bf0                 OR ESI,EAX
1000cacf  51                   PUSH ECX
1000cad0  6a44                 PUSH 0x44
1000cad2  53                   PUSH EBX
1000cad3  6a01                 PUSH 0x1
1000cad5  e896120000           CALL 0x1000dd70
1000cada  83c410               ADD ESP,0x10
1000cadd  8d573c               LEA EDX,[EDI + 0x3c]
1000cae0  0bf0                 OR ESI,EAX
1000cae2  52                   PUSH EDX
1000cae3  6a45                 PUSH 0x45
1000cae5  53                   PUSH EBX
1000cae6  6a01                 PUSH 0x1
1000cae8  e883120000           CALL 0x1000dd70
1000caed  83c410               ADD ESP,0x10
1000caf0  0bf0                 OR ESI,EAX
1000caf2  8d4740               LEA EAX,[EDI + 0x40]
1000caf5  50                   PUSH EAX
1000caf6  6a46                 PUSH 0x46
1000caf8  53                   PUSH EBX
1000caf9  6a01                 PUSH 0x1
1000cafb  e870120000           CALL 0x1000dd70
1000cb00  83c410               ADD ESP,0x10
1000cb03  8d4f44               LEA ECX,[EDI + 0x44]
1000cb06  0bf0                 OR ESI,EAX
1000cb08  51                   PUSH ECX
1000cb09  6a47                 PUSH 0x47
1000cb0b  53                   PUSH EBX
1000cb0c  6a01                 PUSH 0x1
1000cb0e  e85d120000           CALL 0x1000dd70
1000cb13  83c410               ADD ESP,0x10
1000cb16  8d5748               LEA EDX,[EDI + 0x48]
1000cb19  0bf0                 OR ESI,EAX
1000cb1b  52                   PUSH EDX
1000cb1c  6a48                 PUSH 0x48
1000cb1e  53                   PUSH EBX
1000cb1f  6a01                 PUSH 0x1
1000cb21  e84a120000           CALL 0x1000dd70
1000cb26  83c410               ADD ESP,0x10
1000cb29  0bf0                 OR ESI,EAX
1000cb2b  8d474c               LEA EAX,[EDI + 0x4c]
1000cb2e  50                   PUSH EAX
1000cb2f  6a49                 PUSH 0x49
1000cb31  53                   PUSH EBX
1000cb32  6a01                 PUSH 0x1
1000cb34  e837120000           CALL 0x1000dd70
1000cb39  83c410               ADD ESP,0x10
1000cb3c  8d4f50               LEA ECX,[EDI + 0x50]
1000cb3f  0bf0                 OR ESI,EAX
1000cb41  51                   PUSH ECX
1000cb42  6a4a                 PUSH 0x4a
1000cb44  53                   PUSH EBX
1000cb45  6a01                 PUSH 0x1
1000cb47  e824120000           CALL 0x1000dd70
1000cb4c  83c410               ADD ESP,0x10
1000cb4f  8d5754               LEA EDX,[EDI + 0x54]
1000cb52  0bf0                 OR ESI,EAX
1000cb54  52                   PUSH EDX
1000cb55  6a4b                 PUSH 0x4b
1000cb57  53                   PUSH EBX
1000cb58  6a01                 PUSH 0x1
1000cb5a  e811120000           CALL 0x1000dd70
1000cb5f  83c410               ADD ESP,0x10
1000cb62  0bf0                 OR ESI,EAX
1000cb64  8d4758               LEA EAX,[EDI + 0x58]
1000cb67  50                   PUSH EAX
1000cb68  6a4c                 PUSH 0x4c
1000cb6a  53                   PUSH EBX
1000cb6b  6a01                 PUSH 0x1
1000cb6d  e8fe110000           CALL 0x1000dd70
1000cb72  83c410               ADD ESP,0x10
1000cb75  8d4f5c               LEA ECX,[EDI + 0x5c]
1000cb78  0bf0                 OR ESI,EAX
1000cb7a  51                   PUSH ECX
1000cb7b  6a4d                 PUSH 0x4d
1000cb7d  53                   PUSH EBX
1000cb7e  6a01                 PUSH 0x1
1000cb80  e8eb110000           CALL 0x1000dd70
1000cb85  83c410               ADD ESP,0x10
1000cb88  8d5760               LEA EDX,[EDI + 0x60]
1000cb8b  0bf0                 OR ESI,EAX
1000cb8d  52                   PUSH EDX
1000cb8e  6a4e                 PUSH 0x4e
1000cb90  53                   PUSH EBX
1000cb91  6a01                 PUSH 0x1
1000cb93  e8d8110000           CALL 0x1000dd70
1000cb98  83c410               ADD ESP,0x10
1000cb9b  0bf0                 OR ESI,EAX
1000cb9d  8d4764               LEA EAX,[EDI + 0x64]
1000cba0  50                   PUSH EAX
1000cba1  6a4f                 PUSH 0x4f
1000cba3  53                   PUSH EBX
1000cba4  6a01                 PUSH 0x1
1000cba6  e8c5110000           CALL 0x1000dd70
1000cbab  83c410               ADD ESP,0x10
1000cbae  8d4f68               LEA ECX,[EDI + 0x68]
1000cbb1  0bf0                 OR ESI,EAX
1000cbb3  51                   PUSH ECX
1000cbb4  6a38                 PUSH 0x38
1000cbb6  53                   PUSH EBX
1000cbb7  6a01                 PUSH 0x1
1000cbb9  e8b2110000           CALL 0x1000dd70
1000cbbe  83c410               ADD ESP,0x10
1000cbc1  8d576c               LEA EDX,[EDI + 0x6c]
1000cbc4  0bf0                 OR ESI,EAX
1000cbc6  52                   PUSH EDX
1000cbc7  6a39                 PUSH 0x39
1000cbc9  53                   PUSH EBX
1000cbca  6a01                 PUSH 0x1
1000cbcc  e89f110000           CALL 0x1000dd70
1000cbd1  83c410               ADD ESP,0x10
1000cbd4  0bf0                 OR ESI,EAX
1000cbd6  8d4770               LEA EAX,[EDI + 0x70]
1000cbd9  50                   PUSH EAX
1000cbda  6a3a                 PUSH 0x3a
1000cbdc  53                   PUSH EBX
1000cbdd  6a01                 PUSH 0x1
1000cbdf  e88c110000           CALL 0x1000dd70
1000cbe4  83c410               ADD ESP,0x10
1000cbe7  8d4f74               LEA ECX,[EDI + 0x74]
1000cbea  0bf0                 OR ESI,EAX
1000cbec  51                   PUSH ECX
1000cbed  6a3b                 PUSH 0x3b
1000cbef  53                   PUSH EBX
1000cbf0  6a01                 PUSH 0x1
1000cbf2  e879110000           CALL 0x1000dd70
1000cbf7  83c410               ADD ESP,0x10
1000cbfa  8d5778               LEA EDX,[EDI + 0x78]
1000cbfd  0bf0                 OR ESI,EAX
1000cbff  52                   PUSH EDX
1000cc00  6a3c                 PUSH 0x3c
1000cc02  53                   PUSH EBX
1000cc03  6a01                 PUSH 0x1
1000cc05  e866110000           CALL 0x1000dd70
1000cc0a  83c410               ADD ESP,0x10
1000cc0d  0bf0                 OR ESI,EAX
1000cc0f  8d477c               LEA EAX,[EDI + 0x7c]
1000cc12  50                   PUSH EAX
1000cc13  6a3d                 PUSH 0x3d
1000cc15  53                   PUSH EBX
1000cc16  6a01                 PUSH 0x1
1000cc18  e853110000           CALL 0x1000dd70
1000cc1d  83c410               ADD ESP,0x10
1000cc20  8d8f80000000         LEA ECX,[EDI + 0x80]
1000cc26  0bf0                 OR ESI,EAX
1000cc28  51                   PUSH ECX
1000cc29  6a3e                 PUSH 0x3e
1000cc2b  53                   PUSH EBX
1000cc2c  6a01                 PUSH 0x1
1000cc2e  e83d110000           CALL 0x1000dd70
1000cc33  83c410               ADD ESP,0x10
1000cc36  8d9784000000         LEA EDX,[EDI + 0x84]
1000cc3c  0bf0                 OR ESI,EAX
1000cc3e  52                   PUSH EDX
1000cc3f  6a3f                 PUSH 0x3f
1000cc41  53                   PUSH EBX
1000cc42  6a01                 PUSH 0x1
1000cc44  e827110000           CALL 0x1000dd70
1000cc49  83c410               ADD ESP,0x10
1000cc4c  0bf0                 OR ESI,EAX
1000cc4e  8d8788000000         LEA EAX,[EDI + 0x88]
1000cc54  50                   PUSH EAX
1000cc55  6a40                 PUSH 0x40
1000cc57  53                   PUSH EBX
1000cc58  6a01                 PUSH 0x1
1000cc5a  e811110000           CALL 0x1000dd70
1000cc5f  83c410               ADD ESP,0x10
1000cc62  8d8f8c000000         LEA ECX,[EDI + 0x8c]
1000cc68  0bf0                 OR ESI,EAX
1000cc6a  51                   PUSH ECX
1000cc6b  6a41                 PUSH 0x41
1000cc6d  53                   PUSH EBX
1000cc6e  6a01                 PUSH 0x1
1000cc70  e8fb100000           CALL 0x1000dd70
1000cc75  83c410               ADD ESP,0x10
1000cc78  8d9790000000         LEA EDX,[EDI + 0x90]
1000cc7e  0bf0                 OR ESI,EAX
1000cc80  52                   PUSH EDX
1000cc81  6a42                 PUSH 0x42
1000cc83  53                   PUSH EBX
1000cc84  6a01                 PUSH 0x1
1000cc86  e8e5100000           CALL 0x1000dd70
1000cc8b  83c410               ADD ESP,0x10
1000cc8e  0bf0                 OR ESI,EAX
1000cc90  8d8794000000         LEA EAX,[EDI + 0x94]
1000cc96  50                   PUSH EAX
1000cc97  6a43                 PUSH 0x43
1000cc99  53                   PUSH EBX
1000cc9a  6a01                 PUSH 0x1
1000cc9c  e8cf100000           CALL 0x1000dd70
1000cca1  83c410               ADD ESP,0x10
1000cca4  8d8f98000000         LEA ECX,[EDI + 0x98]
1000ccaa  0bf0                 OR ESI,EAX
1000ccac  51                   PUSH ECX
1000ccad  6a28                 PUSH 0x28
1000ccaf  53                   PUSH EBX
1000ccb0  6a01                 PUSH 0x1
1000ccb2  e8b9100000           CALL 0x1000dd70
1000ccb7  83c410               ADD ESP,0x10
1000ccba  8d979c000000         LEA EDX,[EDI + 0x9c]
1000ccc0  0bf0                 OR ESI,EAX
1000ccc2  52                   PUSH EDX
1000ccc3  6a29                 PUSH 0x29
1000ccc5  53                   PUSH EBX
1000ccc6  6a01                 PUSH 0x1
1000ccc8  e8a3100000           CALL 0x1000dd70
1000cccd  83c410               ADD ESP,0x10
1000ccd0  0bf0                 OR ESI,EAX
1000ccd2  8d87a0000000         LEA EAX,[EDI + 0xa0]
1000ccd8  50                   PUSH EAX
1000ccd9  6a1f                 PUSH 0x1f
1000ccdb  55                   PUSH EBP
1000ccdc  6a01                 PUSH 0x1
1000ccde  e88d100000           CALL 0x1000dd70
1000cce3  83c410               ADD ESP,0x10
1000cce6  8d8fa4000000         LEA ECX,[EDI + 0xa4]
1000ccec  0bf0                 OR ESI,EAX
1000ccee  51                   PUSH ECX
1000ccef  6a20                 PUSH 0x20
1000ccf1  55                   PUSH EBP
1000ccf2  6a01                 PUSH 0x1
1000ccf4  e877100000           CALL 0x1000dd70
1000ccf9  83c410               ADD ESP,0x10
1000ccfc  0bf0                 OR ESI,EAX
1000ccfe  57                   PUSH EDI
1000ccff  55                   PUSH EBP
1000cd00  e85b020000           CALL 0x1000cf60
1000cd05  83c408               ADD ESP,0x8
1000cd08  0bf0                 OR ESI,EAX
1000cd0a  8bc6                 MOV EAX,ESI
1000cd0c  5e                   POP ESI
1000cd0d  5f                   POP EDI
1000cd0e  5d                   POP EBP
1000cd0f  5b                   POP EBX
1000cd10  c3                   RET
; undefined 15 bytes at 1000cd11

; ==== FUNCTION FUN_1000cd20 entry=1000cd20 sig=undefined __cdecl FUN_1000cd20(undefined4 * param_1)
1000cd20  56                   PUSH ESI
1000cd21  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000cd25  85f6                 TEST ESI,ESI
1000cd27  0f8424020000         JZ 0x1000cf51
1000cd2d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000cd30  50                   PUSH EAX
1000cd31  e8aadbffff           CALL 0x1000a8e0
1000cd36  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000cd39  83c404               ADD ESP,0x4
1000cd3c  51                   PUSH ECX
1000cd3d  e89edbffff           CALL 0x1000a8e0
1000cd42  8b560c               MOV EDX,dword ptr [ESI + 0xc]
1000cd45  83c404               ADD ESP,0x4
1000cd48  52                   PUSH EDX
1000cd49  e892dbffff           CALL 0x1000a8e0
1000cd4e  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000cd51  83c404               ADD ESP,0x4
1000cd54  50                   PUSH EAX
1000cd55  e886dbffff           CALL 0x1000a8e0
1000cd5a  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
1000cd5d  83c404               ADD ESP,0x4
1000cd60  51                   PUSH ECX
1000cd61  e87adbffff           CALL 0x1000a8e0
1000cd66  8b5618               MOV EDX,dword ptr [ESI + 0x18]
1000cd69  83c404               ADD ESP,0x4
1000cd6c  52                   PUSH EDX
1000cd6d  e86edbffff           CALL 0x1000a8e0
1000cd72  8b06                 MOV EAX,dword ptr [ESI]
1000cd74  83c404               ADD ESP,0x4
1000cd77  50                   PUSH EAX
1000cd78  e863dbffff           CALL 0x1000a8e0
1000cd7d  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
1000cd80  83c404               ADD ESP,0x4
1000cd83  51                   PUSH ECX
1000cd84  e857dbffff           CALL 0x1000a8e0
1000cd89  8b5624               MOV EDX,dword ptr [ESI + 0x24]
1000cd8c  83c404               ADD ESP,0x4
1000cd8f  52                   PUSH EDX
1000cd90  e84bdbffff           CALL 0x1000a8e0
1000cd95  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000cd98  83c404               ADD ESP,0x4
1000cd9b  50                   PUSH EAX
1000cd9c  e83fdbffff           CALL 0x1000a8e0
1000cda1  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
1000cda4  83c404               ADD ESP,0x4
1000cda7  51                   PUSH ECX
1000cda8  e833dbffff           CALL 0x1000a8e0
1000cdad  8b5630               MOV EDX,dword ptr [ESI + 0x30]
1000cdb0  83c404               ADD ESP,0x4
1000cdb3  52                   PUSH EDX
1000cdb4  e827dbffff           CALL 0x1000a8e0
1000cdb9  8b4634               MOV EAX,dword ptr [ESI + 0x34]
1000cdbc  83c404               ADD ESP,0x4
1000cdbf  50                   PUSH EAX
1000cdc0  e81bdbffff           CALL 0x1000a8e0
1000cdc5  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
1000cdc8  83c404               ADD ESP,0x4
1000cdcb  51                   PUSH ECX
1000cdcc  e80fdbffff           CALL 0x1000a8e0
1000cdd1  8b5638               MOV EDX,dword ptr [ESI + 0x38]
1000cdd4  83c404               ADD ESP,0x4
1000cdd7  52                   PUSH EDX
1000cdd8  e803dbffff           CALL 0x1000a8e0
1000cddd  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
1000cde0  83c404               ADD ESP,0x4
1000cde3  50                   PUSH EAX
1000cde4  e8f7daffff           CALL 0x1000a8e0
1000cde9  8b4e40               MOV ECX,dword ptr [ESI + 0x40]
1000cdec  83c404               ADD ESP,0x4
1000cdef  51                   PUSH ECX
1000cdf0  e8ebdaffff           CALL 0x1000a8e0
1000cdf5  8b5644               MOV EDX,dword ptr [ESI + 0x44]
1000cdf8  83c404               ADD ESP,0x4
1000cdfb  52                   PUSH EDX
1000cdfc  e8dfdaffff           CALL 0x1000a8e0
1000ce01  8b4648               MOV EAX,dword ptr [ESI + 0x48]
1000ce04  83c404               ADD ESP,0x4
1000ce07  50                   PUSH EAX
1000ce08  e8d3daffff           CALL 0x1000a8e0
1000ce0d  8b4e4c               MOV ECX,dword ptr [ESI + 0x4c]
1000ce10  83c404               ADD ESP,0x4
1000ce13  51                   PUSH ECX
1000ce14  e8c7daffff           CALL 0x1000a8e0
1000ce19  8b5650               MOV EDX,dword ptr [ESI + 0x50]
1000ce1c  83c404               ADD ESP,0x4
1000ce1f  52                   PUSH EDX
1000ce20  e8bbdaffff           CALL 0x1000a8e0
1000ce25  8b4654               MOV EAX,dword ptr [ESI + 0x54]
1000ce28  83c404               ADD ESP,0x4
1000ce2b  50                   PUSH EAX
1000ce2c  e8afdaffff           CALL 0x1000a8e0
1000ce31  8b4e58               MOV ECX,dword ptr [ESI + 0x58]
1000ce34  83c404               ADD ESP,0x4
1000ce37  51                   PUSH ECX
1000ce38  e8a3daffff           CALL 0x1000a8e0
1000ce3d  8b565c               MOV EDX,dword ptr [ESI + 0x5c]
1000ce40  83c404               ADD ESP,0x4
1000ce43  52                   PUSH EDX
1000ce44  e897daffff           CALL 0x1000a8e0
1000ce49  8b4660               MOV EAX,dword ptr [ESI + 0x60]
1000ce4c  83c404               ADD ESP,0x4
1000ce4f  50                   PUSH EAX
1000ce50  e88bdaffff           CALL 0x1000a8e0
1000ce55  8b4e64               MOV ECX,dword ptr [ESI + 0x64]
1000ce58  83c404               ADD ESP,0x4
1000ce5b  51                   PUSH ECX
1000ce5c  e87fdaffff           CALL 0x1000a8e0
1000ce61  8b5668               MOV EDX,dword ptr [ESI + 0x68]
1000ce64  83c404               ADD ESP,0x4
1000ce67  52                   PUSH EDX
1000ce68  e873daffff           CALL 0x1000a8e0
1000ce6d  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
1000ce70  83c404               ADD ESP,0x4
1000ce73  50                   PUSH EAX
1000ce74  e867daffff           CALL 0x1000a8e0
1000ce79  8b4e70               MOV ECX,dword ptr [ESI + 0x70]
1000ce7c  83c404               ADD ESP,0x4
1000ce7f  51                   PUSH ECX
1000ce80  e85bdaffff           CALL 0x1000a8e0
1000ce85  8b5674               MOV EDX,dword ptr [ESI + 0x74]
1000ce88  83c404               ADD ESP,0x4
1000ce8b  52                   PUSH EDX
1000ce8c  e84fdaffff           CALL 0x1000a8e0
1000ce91  8b4678               MOV EAX,dword ptr [ESI + 0x78]
1000ce94  83c404               ADD ESP,0x4
1000ce97  50                   PUSH EAX
1000ce98  e843daffff           CALL 0x1000a8e0
1000ce9d  8b4e7c               MOV ECX,dword ptr [ESI + 0x7c]
1000cea0  83c404               ADD ESP,0x4
1000cea3  51                   PUSH ECX
1000cea4  e837daffff           CALL 0x1000a8e0
1000cea9  8b9680000000         MOV EDX,dword ptr [ESI + 0x80]
1000ceaf  83c404               ADD ESP,0x4
1000ceb2  52                   PUSH EDX
1000ceb3  e828daffff           CALL 0x1000a8e0
1000ceb8  8b8684000000         MOV EAX,dword ptr [ESI + 0x84]
1000cebe  83c404               ADD ESP,0x4
1000cec1  50                   PUSH EAX
1000cec2  e819daffff           CALL 0x1000a8e0
1000cec7  8b8e88000000         MOV ECX,dword ptr [ESI + 0x88]
1000cecd  83c404               ADD ESP,0x4
1000ced0  51                   PUSH ECX
1000ced1  e80adaffff           CALL 0x1000a8e0
1000ced6  8b968c000000         MOV EDX,dword ptr [ESI + 0x8c]
1000cedc  83c404               ADD ESP,0x4
1000cedf  52                   PUSH EDX
1000cee0  e8fbd9ffff           CALL 0x1000a8e0
1000cee5  8b8690000000         MOV EAX,dword ptr [ESI + 0x90]
1000ceeb  83c404               ADD ESP,0x4
1000ceee  50                   PUSH EAX
1000ceef  e8ecd9ffff           CALL 0x1000a8e0
1000cef4  8b8e94000000         MOV ECX,dword ptr [ESI + 0x94]
1000cefa  83c404               ADD ESP,0x4
1000cefd  51                   PUSH ECX
1000cefe  e8ddd9ffff           CALL 0x1000a8e0
1000cf03  8b9698000000         MOV EDX,dword ptr [ESI + 0x98]
1000cf09  83c404               ADD ESP,0x4
1000cf0c  52                   PUSH EDX
1000cf0d  e8ced9ffff           CALL 0x1000a8e0
1000cf12  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
1000cf18  83c404               ADD ESP,0x4
1000cf1b  50                   PUSH EAX
1000cf1c  e8bfd9ffff           CALL 0x1000a8e0
1000cf21  8b8ea0000000         MOV ECX,dword ptr [ESI + 0xa0]
1000cf27  83c404               ADD ESP,0x4
1000cf2a  51                   PUSH ECX
1000cf2b  e8b0d9ffff           CALL 0x1000a8e0
1000cf30  8b96a4000000         MOV EDX,dword ptr [ESI + 0xa4]
1000cf36  83c404               ADD ESP,0x4
1000cf39  52                   PUSH EDX
1000cf3a  e8a1d9ffff           CALL 0x1000a8e0
1000cf3f  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
1000cf45  83c404               ADD ESP,0x4
1000cf48  50                   PUSH EAX
1000cf49  e892d9ffff           CALL 0x1000a8e0
1000cf4e  83c404               ADD ESP,0x4
1000cf51  5e                   POP ESI
1000cf52  c3                   RET
; undefined 13 bytes at 1000cf53

; ==== FUNCTION FUN_1000cf60 entry=1000cf60 sig=uint __cdecl FUN_1000cf60(char * param_1, int param_2)
1000cf60  83ec08               SUB ESP,0x8
1000cf63  56                   PUSH ESI
1000cf64  8d442408             LEA EAX,[ESP + 0x8]
1000cf68  57                   PUSH EDI
1000cf69  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000cf6d  50                   PUSH EAX
1000cf6e  6a23                 PUSH 0x23
1000cf70  57                   PUSH EDI
1000cf71  6a00                 PUSH 0x0
1000cf73  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000cf7b  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000cf83  e8e80d0000           CALL 0x1000dd70
1000cf88  83c410               ADD ESP,0x10
1000cf8b  8d4c2408             LEA ECX,[ESP + 0x8]
1000cf8f  8bf0                 MOV ESI,EAX
1000cf91  51                   PUSH ECX
1000cf92  6a25                 PUSH 0x25
1000cf94  57                   PUSH EDI
1000cf95  6a00                 PUSH 0x0
1000cf97  e8d40d0000           CALL 0x1000dd70
1000cf9c  83c410               ADD ESP,0x10
1000cf9f  8d542414             LEA EDX,[ESP + 0x14]
1000cfa3  0bf0                 OR ESI,EAX
1000cfa5  52                   PUSH EDX
1000cfa6  6a1e                 PUSH 0x1e
1000cfa8  57                   PUSH EDI
1000cfa9  6a01                 PUSH 0x1
1000cfab  e8c00d0000           CALL 0x1000dd70
1000cfb0  83c410               ADD ESP,0x10
1000cfb3  0bf0                 OR ESI,EAX
1000cfb5  7408                 JZ 0x1000cfbf
1000cfb7  8bc6                 MOV EAX,ESI
1000cfb9  5f                   POP EDI
1000cfba  5e                   POP ESI
1000cfbb  83c408               ADD ESP,0x8
1000cfbe  c3                   RET
1000cfbf  6a0d                 PUSH 0xd
1000cfc1  e88ad9ffff           CALL 0x1000a950
1000cfc6  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000cfca  83c404               ADD ESP,0x4
1000cfcd  8981a8000000         MOV dword ptr [ECX + 0xa8],EAX
1000cfd3  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000cfd7  85c9                 TEST ECX,ECX
1000cfd9  7411                 JZ 0x1000cfec
1000cfdb  c60048               MOV byte ptr [EAX],0x48
1000cfde  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000cfe2  40                   INC EAX
1000cfe3  85c9                 TEST ECX,ECX
1000cfe5  7415                 JZ 0x1000cffc
1000cfe7  c60048               MOV byte ptr [EAX],0x48
1000cfea  eb0f                 JMP 0x1000cffb
1000cfec  c60068               MOV byte ptr [EAX],0x68
1000cfef  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000cff3  40                   INC EAX
1000cff4  85c9                 TEST ECX,ECX
1000cff6  7404                 JZ 0x1000cffc
1000cff8  c60068               MOV byte ptr [EAX],0x68
1000cffb  40                   INC EAX
1000cffc  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000d000  8a0a                 MOV CL,byte ptr [EDX]
1000d002  84c9                 TEST CL,CL
1000d004  740b                 JZ 0x1000d011
1000d006  8808                 MOV byte ptr [EAX],CL
1000d008  8a4a01               MOV CL,byte ptr [EDX + 0x1]
1000d00b  40                   INC EAX
1000d00c  42                   INC EDX
1000d00d  84c9                 TEST CL,CL
1000d00f  75f5                 JNZ 0x1000d006
1000d011  c6006d               MOV byte ptr [EAX],0x6d
1000d014  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000d018  40                   INC EAX
1000d019  85c9                 TEST ECX,ECX
1000d01b  7404                 JZ 0x1000d021
1000d01d  c6006d               MOV byte ptr [EAX],0x6d
1000d020  40                   INC EAX
1000d021  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000d025  8a0a                 MOV CL,byte ptr [EDX]
1000d027  84c9                 TEST CL,CL
1000d029  740b                 JZ 0x1000d036
1000d02b  8808                 MOV byte ptr [EAX],CL
1000d02d  8a4a01               MOV CL,byte ptr [EDX + 0x1]
1000d030  40                   INC EAX
1000d031  42                   INC EDX
1000d032  84c9                 TEST CL,CL
1000d034  75f5                 JNZ 0x1000d02b
1000d036  c60073               MOV byte ptr [EAX],0x73
1000d039  40                   INC EAX
1000d03a  c60073               MOV byte ptr [EAX],0x73
1000d03d  c6400100             MOV byte ptr [EAX + 0x1],0x0
1000d041  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000d045  52                   PUSH EDX
1000d046  e895d8ffff           CALL 0x1000a8e0
1000d04b  83c404               ADD ESP,0x4
1000d04e  33c0                 XOR EAX,EAX
1000d050  5f                   POP EDI
1000d051  5e                   POP ESI
1000d052  83c408               ADD ESP,0x8
1000d055  c3                   RET
; undefined 10 bytes at 1000d056

; ==== FUNCTION FUN_1000d060 entry=1000d060 sig=undefined FUN_1000d060(void)
1000d060  a140880e10           MOV EAX,[0x100e8840]
1000d065  53                   PUSH EBX
1000d066  56                   PUSH ESI
1000d067  33db                 XOR EBX,EBX
1000d069  33f6                 XOR ESI,ESI
1000d06b  3bc3                 CMP EAX,EBX
1000d06d  668b35ca880e10       MOV SI,word ptr [0x100e88ca]
1000d074  57                   PUSH EDI
1000d075  0f84fe000000         JZ 0x1000d179
1000d07b  6898880e10           PUSH 0x100e8898
1000d080  6a0e                 PUSH 0xe
1000d082  56                   PUSH ESI
1000d083  6a01                 PUSH 0x1
1000d085  e8e60c0000           CALL 0x1000dd70
1000d08a  83c410               ADD ESP,0x10
1000d08d  8bf8                 MOV EDI,EAX
1000d08f  689c880e10           PUSH 0x100e889c
1000d094  6a0f                 PUSH 0xf
1000d096  56                   PUSH ESI
1000d097  6a01                 PUSH 0x1
1000d099  e8d20c0000           CALL 0x1000dd70
1000d09e  83c410               ADD ESP,0x10
1000d0a1  0bf8                 OR EDI,EAX
1000d0a3  68a0880e10           PUSH 0x100e88a0
1000d0a8  6a10                 PUSH 0x10
1000d0aa  56                   PUSH ESI
1000d0ab  6a01                 PUSH 0x1
1000d0ad  e8be0c0000           CALL 0x1000dd70
1000d0b2  83c410               ADD ESP,0x10
1000d0b5  0bf8                 OR EDI,EAX
1000d0b7  a1a0880e10           MOV EAX,[0x100e88a0]
1000d0bc  50                   PUSH EAX
1000d0bd  e8de030000           CALL 0x1000d4a0
1000d0c2  83c404               ADD ESP,0x4
1000d0c5  3bfb                 CMP EDI,EBX
1000d0c7  7445                 JZ 0x1000d10e
1000d0c9  8b0d98880e10         MOV ECX,dword ptr [0x100e8898]
1000d0cf  51                   PUSH ECX
1000d0d0  e80bd8ffff           CALL 0x1000a8e0
1000d0d5  8b159c880e10         MOV EDX,dword ptr [0x100e889c]
1000d0db  83c404               ADD ESP,0x4
1000d0de  52                   PUSH EDX
1000d0df  e8fcd7ffff           CALL 0x1000a8e0
1000d0e4  a1a0880e10           MOV EAX,[0x100e88a0]
1000d0e9  83c404               ADD ESP,0x4
1000d0ec  50                   PUSH EAX
1000d0ed  e8eed7ffff           CALL 0x1000a8e0
1000d0f2  83c404               ADD ESP,0x4
1000d0f5  891d98880e10         MOV dword ptr [0x100e8898],EBX
1000d0fb  891d9c880e10         MOV dword ptr [0x100e889c],EBX
1000d101  891da0880e10         MOV dword ptr [0x100e88a0],EBX
1000d107  83c8ff               OR EAX,0xffffffff
1000d10a  5f                   POP EDI
1000d10b  5e                   POP ESI
1000d10c  5b                   POP EBX
1000d10d  c3                   RET
1000d10e  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d114  8b01                 MOV EAX,dword ptr [ECX]
1000d116  3d105e0110           CMP EAX,0x10015e10
1000d11b  742d                 JZ 0x1000d14a
1000d11d  50                   PUSH EAX
1000d11e  e8bdd7ffff           CALL 0x1000a8e0
1000d123  8b15485e0110         MOV EDX,dword ptr [0x10015e48]
1000d129  83c404               ADD ESP,0x4
1000d12c  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000d12f  50                   PUSH EAX
1000d130  e8abd7ffff           CALL 0x1000a8e0
1000d135  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d13b  83c404               ADD ESP,0x4
1000d13e  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000d141  52                   PUSH EDX
1000d142  e899d7ffff           CALL 0x1000a8e0
1000d147  83c404               ADD ESP,0x4
1000d14a  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d150  a198880e10           MOV EAX,[0x100e8898]
1000d155  8901                 MOV dword ptr [ECX],EAX
1000d157  8b15485e0110         MOV EDX,dword ptr [0x10015e48]
1000d15d  a19c880e10           MOV EAX,[0x100e889c]
1000d162  894204               MOV dword ptr [EDX + 0x4],EAX
1000d165  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d16b  8b15a0880e10         MOV EDX,dword ptr [0x100e88a0]
1000d171  895108               MOV dword ptr [ECX + 0x8],EDX
1000d174  e9be000000           JMP 0x1000d237
1000d179  a198880e10           MOV EAX,[0x100e8898]
1000d17e  50                   PUSH EAX
1000d17f  e85cd7ffff           CALL 0x1000a8e0
1000d184  8b0d9c880e10         MOV ECX,dword ptr [0x100e889c]
1000d18a  83c404               ADD ESP,0x4
1000d18d  51                   PUSH ECX
1000d18e  e84dd7ffff           CALL 0x1000a8e0
1000d193  8b15a0880e10         MOV EDX,dword ptr [0x100e88a0]
1000d199  83c404               ADD ESP,0x4
1000d19c  52                   PUSH EDX
1000d19d  e83ed7ffff           CALL 0x1000a8e0
1000d1a2  83c404               ADD ESP,0x4
1000d1a5  891d98880e10         MOV dword ptr [0x100e8898],EBX
1000d1ab  891d9c880e10         MOV dword ptr [0x100e889c],EBX
1000d1b1  891da0880e10         MOV dword ptr [0x100e88a0],EBX
1000d1b7  6a02                 PUSH 0x2
1000d1b9  e892d7ffff           CALL 0x1000a950
1000d1be  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d1c4  83c404               ADD ESP,0x4
1000d1c7  8901                 MOV dword ptr [ECX],EAX
1000d1c9  8b15485e0110         MOV EDX,dword ptr [0x10015e48]
1000d1cf  8b02                 MOV EAX,dword ptr [EDX]
1000d1d1  3bc3                 CMP EAX,EBX
1000d1d3  7507                 JNZ 0x1000d1dc
1000d1d5  83c8ff               OR EAX,0xffffffff
1000d1d8  5f                   POP EDI
1000d1d9  5e                   POP ESI
1000d1da  5b                   POP EBX
1000d1db  c3                   RET
1000d1dc  668b0d28f60010       MOV CX,word ptr [0x1000f628]
1000d1e3  6a02                 PUSH 0x2
1000d1e5  668908               MOV word ptr [EAX],CX
1000d1e8  e863d7ffff           CALL 0x1000a950
1000d1ed  8b15485e0110         MOV EDX,dword ptr [0x10015e48]
1000d1f3  83c404               ADD ESP,0x4
1000d1f6  894204               MOV dword ptr [EDX + 0x4],EAX
1000d1f9  a1485e0110           MOV EAX,[0x10015e48]
1000d1fe  8b4004               MOV EAX,dword ptr [EAX + 0x4]
1000d201  3bc3                 CMP EAX,EBX
1000d203  7507                 JNZ 0x1000d20c
1000d205  83c8ff               OR EAX,0xffffffff
1000d208  5f                   POP EDI
1000d209  5e                   POP ESI
1000d20a  5b                   POP EBX
1000d20b  c3                   RET
1000d20c  6a02                 PUSH 0x2
1000d20e  8818                 MOV byte ptr [EAX],BL
1000d210  e83bd7ffff           CALL 0x1000a950
1000d215  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d21b  83c404               ADD ESP,0x4
1000d21e  894108               MOV dword ptr [ECX + 0x8],EAX
1000d221  8b15485e0110         MOV EDX,dword ptr [0x10015e48]
1000d227  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000d22a  3bc3                 CMP EAX,EBX
1000d22c  7507                 JNZ 0x1000d235
1000d22e  83c8ff               OR EAX,0xffffffff
1000d231  5f                   POP EDI
1000d232  5e                   POP ESI
1000d233  5b                   POP EBX
1000d234  c3                   RET
1000d235  8818                 MOV byte ptr [EAX],BL
1000d237  a1485e0110           MOV EAX,[0x10015e48]
1000d23c  5f                   POP EDI
1000d23d  5e                   POP ESI
1000d23e  5b                   POP EBX
1000d23f  8b08                 MOV ECX,dword ptr [EAX]
1000d241  33c0                 XOR EAX,EAX
1000d243  8a11                 MOV DL,byte ptr [ECX]
1000d245  c7054c2e011001000000 MOV dword ptr [0x10012e4c],0x1
1000d24f  8815482e0110         MOV byte ptr [0x10012e48],DL
1000d255  c3                   RET
; undefined 10 bytes at 1000d256

; ==== FUNCTION FUN_1000d260 entry=1000d260 sig=undefined FUN_1000d260(void)
1000d260  a13c880e10           MOV EAX,[0x100e883c]
1000d265  56                   PUSH ESI
1000d266  85c0                 TEST EAX,EAX
1000d268  0f848d000000         JZ 0x1000d2fb
1000d26e  6a30                 PUSH 0x30
1000d270  6a01                 PUSH 0x1
1000d272  e8b9d5ffff           CALL 0x1000a830
1000d277  8bf0                 MOV ESI,EAX
1000d279  83c408               ADD ESP,0x8
1000d27c  85f6                 TEST ESI,ESI
1000d27e  7507                 JNZ 0x1000d287
1000d280  b801000000           MOV EAX,0x1
1000d285  5e                   POP ESI
1000d286  c3                   RET
1000d287  56                   PUSH ESI
1000d288  e8c3000000           CALL 0x1000d350
1000d28d  83c404               ADD ESP,0x4
1000d290  85c0                 TEST EAX,EAX
1000d292  7419                 JZ 0x1000d2ad
1000d294  56                   PUSH ESI
1000d295  e846020000           CALL 0x1000d4e0
1000d29a  83c404               ADD ESP,0x4
1000d29d  56                   PUSH ESI
1000d29e  e83dd6ffff           CALL 0x1000a8e0
1000d2a3  83c404               ADD ESP,0x4
1000d2a6  b801000000           MOV EAX,0x1
1000d2ab  5e                   POP ESI
1000d2ac  c3                   RET
1000d2ad  a1485e0110           MOV EAX,[0x10015e48]
1000d2b2  8b08                 MOV ECX,dword ptr [EAX]
1000d2b4  890e                 MOV dword ptr [ESI],ECX
1000d2b6  8b15485e0110         MOV EDX,dword ptr [0x10015e48]
1000d2bc  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000d2bf  894604               MOV dword ptr [ESI + 0x4],EAX
1000d2c2  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d2c8  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000d2cb  895608               MOV dword ptr [ESI + 0x8],EDX
1000d2ce  a1a4880e10           MOV EAX,[0x100e88a4]
1000d2d3  50                   PUSH EAX
1000d2d4  8935485e0110         MOV dword ptr [0x10015e48],ESI
1000d2da  e801020000           CALL 0x1000d4e0
1000d2df  8b0da4880e10         MOV ECX,dword ptr [0x100e88a4]
1000d2e5  83c404               ADD ESP,0x4
1000d2e8  51                   PUSH ECX
1000d2e9  e8f2d5ffff           CALL 0x1000a8e0
1000d2ee  83c404               ADD ESP,0x4
1000d2f1  8935a4880e10         MOV dword ptr [0x100e88a4],ESI
1000d2f7  33c0                 XOR EAX,EAX
1000d2f9  5e                   POP ESI
1000d2fa  c3                   RET
1000d2fb  a1485e0110           MOV EAX,[0x10015e48]
1000d300  8b10                 MOV EDX,dword ptr [EAX]
1000d302  8915185e0110         MOV dword ptr [0x10015e18],EDX
1000d308  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000d30b  890d1c5e0110         MOV dword ptr [0x10015e1c],ECX
1000d311  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000d314  a1a4880e10           MOV EAX,[0x100e88a4]
1000d319  8915205e0110         MOV dword ptr [0x10015e20],EDX
1000d31f  50                   PUSH EAX
1000d320  c705485e0110185e0110 MOV dword ptr [0x10015e48],0x10015e18
1000d32a  e8b1010000           CALL 0x1000d4e0
1000d32f  8b0da4880e10         MOV ECX,dword ptr [0x100e88a4]
1000d335  83c404               ADD ESP,0x4
1000d338  51                   PUSH ECX
1000d339  e8a2d5ffff           CALL 0x1000a8e0
1000d33e  83c404               ADD ESP,0x4
1000d341  c705a4880e1000000000 MOV dword ptr [0x100e88a4],0x0
1000d34b  33c0                 XOR EAX,EAX
1000d34d  5e                   POP ESI
1000d34e  c3                   RET
; undefined 1 bytes at 1000d34f

; ==== FUNCTION FUN_1000d350 entry=1000d350 sig=uint __cdecl FUN_1000d350(int param_1)
1000d350  53                   PUSH EBX
1000d351  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
1000d355  56                   PUSH ESI
1000d356  33f6                 XOR ESI,ESI
1000d358  668b35c4880e10       MOV SI,word ptr [0x100e88c4]
1000d35f  85db                 TEST EBX,EBX
1000d361  7506                 JNZ 0x1000d369
1000d363  83c8ff               OR EAX,0xffffffff
1000d366  5e                   POP ESI
1000d367  5b                   POP EBX
1000d368  c3                   RET
1000d369  57                   PUSH EDI
1000d36a  8d430c               LEA EAX,[EBX + 0xc]
1000d36d  55                   PUSH EBP
1000d36e  50                   PUSH EAX
1000d36f  6a15                 PUSH 0x15
1000d371  56                   PUSH ESI
1000d372  6a01                 PUSH 0x1
1000d374  e8f7090000           CALL 0x1000dd70
1000d379  83c410               ADD ESP,0x10
1000d37c  8d4b10               LEA ECX,[EBX + 0x10]
1000d37f  8bf8                 MOV EDI,EAX
1000d381  51                   PUSH ECX
1000d382  6a14                 PUSH 0x14
1000d384  56                   PUSH ESI
1000d385  6a01                 PUSH 0x1
1000d387  e8e4090000           CALL 0x1000dd70
1000d38c  83c410               ADD ESP,0x10
1000d38f  8d5314               LEA EDX,[EBX + 0x14]
1000d392  0bf8                 OR EDI,EAX
1000d394  52                   PUSH EDX
1000d395  6a16                 PUSH 0x16
1000d397  56                   PUSH ESI
1000d398  6a01                 PUSH 0x1
1000d39a  e8d1090000           CALL 0x1000dd70
1000d39f  83c410               ADD ESP,0x10
1000d3a2  0bf8                 OR EDI,EAX
1000d3a4  8d4318               LEA EAX,[EBX + 0x18]
1000d3a7  50                   PUSH EAX
1000d3a8  6a17                 PUSH 0x17
1000d3aa  56                   PUSH ESI
1000d3ab  6a01                 PUSH 0x1
1000d3ad  e8be090000           CALL 0x1000dd70
1000d3b2  83c410               ADD ESP,0x10
1000d3b5  8d6b1c               LEA EBP,[EBX + 0x1c]
1000d3b8  0bf8                 OR EDI,EAX
1000d3ba  55                   PUSH EBP
1000d3bb  6a18                 PUSH 0x18
1000d3bd  56                   PUSH ESI
1000d3be  6a01                 PUSH 0x1
1000d3c0  e8ab090000           CALL 0x1000dd70
1000d3c5  8b4d00               MOV ECX,dword ptr [EBP]
1000d3c8  83c410               ADD ESP,0x10
1000d3cb  0bf8                 OR EDI,EAX
1000d3cd  51                   PUSH ECX
1000d3ce  e8cd000000           CALL 0x1000d4a0
1000d3d3  83c404               ADD ESP,0x4
1000d3d6  8d5320               LEA EDX,[EBX + 0x20]
1000d3d9  52                   PUSH EDX
1000d3da  6a50                 PUSH 0x50
1000d3dc  56                   PUSH ESI
1000d3dd  6a01                 PUSH 0x1
1000d3df  e88c090000           CALL 0x1000dd70
1000d3e4  83c410               ADD ESP,0x10
1000d3e7  0bf8                 OR EDI,EAX
1000d3e9  8d4324               LEA EAX,[EBX + 0x24]
1000d3ec  50                   PUSH EAX
1000d3ed  6a51                 PUSH 0x51
1000d3ef  56                   PUSH ESI
1000d3f0  6a01                 PUSH 0x1
1000d3f2  e879090000           CALL 0x1000dd70
1000d3f7  83c410               ADD ESP,0x10
1000d3fa  8d4b28               LEA ECX,[EBX + 0x28]
1000d3fd  0bf8                 OR EDI,EAX
1000d3ff  51                   PUSH ECX
1000d400  6a1a                 PUSH 0x1a
1000d402  56                   PUSH ESI
1000d403  6a00                 PUSH 0x0
1000d405  e866090000           CALL 0x1000dd70
1000d40a  83c410               ADD ESP,0x10
1000d40d  8d5329               LEA EDX,[EBX + 0x29]
1000d410  0bf8                 OR EDI,EAX
1000d412  52                   PUSH EDX
1000d413  6a19                 PUSH 0x19
1000d415  56                   PUSH ESI
1000d416  6a00                 PUSH 0x0
1000d418  e853090000           CALL 0x1000dd70
1000d41d  83c410               ADD ESP,0x10
1000d420  0bf8                 OR EDI,EAX
1000d422  8d432a               LEA EAX,[EBX + 0x2a]
1000d425  50                   PUSH EAX
1000d426  6a54                 PUSH 0x54
1000d428  56                   PUSH ESI
1000d429  6a00                 PUSH 0x0
1000d42b  e840090000           CALL 0x1000dd70
1000d430  83c410               ADD ESP,0x10
1000d433  8d4b2b               LEA ECX,[EBX + 0x2b]
1000d436  0bf8                 OR EDI,EAX
1000d438  51                   PUSH ECX
1000d439  6a55                 PUSH 0x55
1000d43b  56                   PUSH ESI
1000d43c  6a00                 PUSH 0x0
1000d43e  e82d090000           CALL 0x1000dd70
1000d443  83c410               ADD ESP,0x10
1000d446  8d532c               LEA EDX,[EBX + 0x2c]
1000d449  0bf8                 OR EDI,EAX
1000d44b  52                   PUSH EDX
1000d44c  6a56                 PUSH 0x56
1000d44e  56                   PUSH ESI
1000d44f  6a00                 PUSH 0x0
1000d451  e81a090000           CALL 0x1000dd70
1000d456  83c410               ADD ESP,0x10
1000d459  0bf8                 OR EDI,EAX
1000d45b  8d432d               LEA EAX,[EBX + 0x2d]
1000d45e  50                   PUSH EAX
1000d45f  6a57                 PUSH 0x57
1000d461  56                   PUSH ESI
1000d462  6a00                 PUSH 0x0
1000d464  e807090000           CALL 0x1000dd70
1000d469  83c410               ADD ESP,0x10
1000d46c  8d4b2e               LEA ECX,[EBX + 0x2e]
1000d46f  0bf8                 OR EDI,EAX
1000d471  51                   PUSH ECX
1000d472  6a52                 PUSH 0x52
1000d474  56                   PUSH ESI
1000d475  6a00                 PUSH 0x0
1000d477  e8f4080000           CALL 0x1000dd70
1000d47c  83c410               ADD ESP,0x10
1000d47f  83c32f               ADD EBX,0x2f
1000d482  0bf8                 OR EDI,EAX
1000d484  53                   PUSH EBX
1000d485  6a53                 PUSH 0x53
1000d487  56                   PUSH ESI
1000d488  6a00                 PUSH 0x0
1000d48a  e8e1080000           CALL 0x1000dd70
1000d48f  83c410               ADD ESP,0x10
1000d492  0bf8                 OR EDI,EAX
1000d494  8bc7                 MOV EAX,EDI
1000d496  5d                   POP EBP
1000d497  5f                   POP EDI
1000d498  5e                   POP ESI
1000d499  5b                   POP EBX
1000d49a  c3                   RET
; undefined 5 bytes at 1000d49b

; ==== FUNCTION FUN_1000d4a0 entry=1000d4a0 sig=undefined __cdecl FUN_1000d4a0(char * param_1)
1000d4a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000d4a4  8a01                 MOV AL,byte ptr [ECX]
1000d4a6  84c0                 TEST AL,AL
1000d4a8  7413                 JZ 0x1000d4bd
1000d4aa  3c30                 CMP AL,0x30
1000d4ac  7c10                 JL 0x1000d4be
1000d4ae  3c39                 CMP AL,0x39
1000d4b0  7f0c                 JG 0x1000d4be
1000d4b2  2c30                 SUB AL,0x30
1000d4b4  8801                 MOV byte ptr [ECX],AL
1000d4b6  41                   INC ECX
1000d4b7  8a01                 MOV AL,byte ptr [ECX]
1000d4b9  84c0                 TEST AL,AL
1000d4bb  75ed                 JNZ 0x1000d4aa
1000d4bd  c3                   RET
1000d4be  3c3b                 CMP AL,0x3b
1000d4c0  75f4                 JNZ 0x1000d4b6
1000d4c2  8bc1                 MOV EAX,ECX
1000d4c4  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000d4c7  8810                 MOV byte ptr [EAX],DL
1000d4c9  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000d4cc  40                   INC EAX
1000d4cd  84d2                 TEST DL,DL
1000d4cf  75f3                 JNZ 0x1000d4c4
1000d4d1  ebe4                 JMP 0x1000d4b7
; undefined 13 bytes at 1000d4d3

; ==== FUNCTION FUN_1000d4e0 entry=1000d4e0 sig=undefined __cdecl FUN_1000d4e0(int param_1)
1000d4e0  56                   PUSH ESI
1000d4e1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000d4e5  85f6                 TEST ESI,ESI
1000d4e7  745b                 JZ 0x1000d544
1000d4e9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000d4ec  3d08890e10           CMP EAX,0x100e8908
1000d4f1  7451                 JZ 0x1000d544
1000d4f3  50                   PUSH EAX
1000d4f4  e8e7d3ffff           CALL 0x1000a8e0
1000d4f9  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000d4fc  83c404               ADD ESP,0x4
1000d4ff  50                   PUSH EAX
1000d500  e8dbd3ffff           CALL 0x1000a8e0
1000d505  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
1000d508  83c404               ADD ESP,0x4
1000d50b  51                   PUSH ECX
1000d50c  e8cfd3ffff           CALL 0x1000a8e0
1000d511  8b5618               MOV EDX,dword ptr [ESI + 0x18]
1000d514  83c404               ADD ESP,0x4
1000d517  52                   PUSH EDX
1000d518  e8c3d3ffff           CALL 0x1000a8e0
1000d51d  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000d520  83c404               ADD ESP,0x4
1000d523  50                   PUSH EAX
1000d524  e8b7d3ffff           CALL 0x1000a8e0
1000d529  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
1000d52c  83c404               ADD ESP,0x4
1000d52f  51                   PUSH ECX
1000d530  e8abd3ffff           CALL 0x1000a8e0
1000d535  8b5624               MOV EDX,dword ptr [ESI + 0x24]
1000d538  83c404               ADD ESP,0x4
1000d53b  52                   PUSH EDX
1000d53c  e89fd3ffff           CALL 0x1000a8e0
1000d541  83c404               ADD ESP,0x4
1000d544  5e                   POP ESI
1000d545  c3                   RET
; undefined 10 bytes at 1000d546

; ==== FUNCTION FUN_1000d550 entry=1000d550 sig=undefined FUN_1000d550(void)
1000d550  a138880e10           MOV EAX,[0x100e8838]
1000d555  83ec20               SUB ESP,0x20
1000d558  53                   PUSH EBX
1000d559  55                   PUSH EBP
1000d55a  56                   PUSH ESI
1000d55b  57                   PUSH EDI
1000d55c  33ed                 XOR EBP,EBP
1000d55e  33ff                 XOR EDI,EDI
1000d560  33db                 XOR EBX,EBX
1000d562  3bc5                 CMP EAX,EBP
1000d564  0f845f020000         JZ 0x1000d7c9
1000d56a  392d48880e10         CMP dword ptr [0x100e8848],EBP
1000d570  7521                 JNZ 0x1000d593
1000d572  33c0                 XOR EAX,EAX
1000d574  6848880e10           PUSH 0x100e8848
1000d579  66a1bc880e10         MOV AX,[0x100e88bc]
1000d57f  6a0b                 PUSH 0xb
1000d581  50                   PUSH EAX
1000d582  55                   PUSH EBP
1000d583  e8e8070000           CALL 0x1000dd70
1000d588  83c410               ADD ESP,0x10
1000d58b  85c0                 TEST EAX,EAX
1000d58d  0f85f7010000         JNZ 0x1000d78a
1000d593  6802020000           PUSH 0x202
1000d598  e8b3d3ffff           CALL 0x1000a950
1000d59d  83c404               ADD ESP,0x4
1000d5a0  8bf0                 MOV ESI,EAX
1000d5a2  89742418             MOV dword ptr [ESP + 0x18],ESI
1000d5a6  6802020000           PUSH 0x202
1000d5ab  e8a0d3ffff           CALL 0x1000a950
1000d5b0  83c404               ADD ESP,0x4
1000d5b3  8bd8                 MOV EBX,EAX
1000d5b5  895c2414             MOV dword ptr [ESP + 0x14],EBX
1000d5b9  6801010000           PUSH 0x101
1000d5be  e88dd3ffff           CALL 0x1000a950
1000d5c3  83c404               ADD ESP,0x4
1000d5c6  8bf8                 MOV EDI,EAX
1000d5c8  6802020000           PUSH 0x202
1000d5cd  e87ed3ffff           CALL 0x1000a950
1000d5d2  83c404               ADD ESP,0x4
1000d5d5  3bf5                 CMP ESI,EBP
1000d5d7  89442410             MOV dword ptr [ESP + 0x10],EAX
1000d5db  0f84af010000         JZ 0x1000d790
1000d5e1  3bdd                 CMP EBX,EBP
1000d5e3  0f84a7010000         JZ 0x1000d790
1000d5e9  3bfd                 CMP EDI,EBP
1000d5eb  0f849f010000         JZ 0x1000d790
1000d5f1  3bc5                 CMP EAX,EBP
1000d5f3  0f8497010000         JZ 0x1000d790
1000d5f9  33c0                 XOR EAX,EAX
1000d5fb  880438               MOV byte ptr [EAX + EDI*0x1],AL
1000d5fe  40                   INC EAX
1000d5ff  3d00010000           CMP EAX,0x100
1000d604  7cf5                 JL 0x1000d5fb
1000d606  8b1548880e10         MOV EDX,dword ptr [0x100e8848]
1000d60c  8d4c241c             LEA ECX,[ESP + 0x1c]
1000d610  51                   PUSH ECX
1000d611  52                   PUSH EDX
1000d612  ff1564f00010         CALL dword ptr [0x1000f064]
1000d618  85c0                 TEST EAX,EAX
1000d61a  0f8470010000         JZ 0x1000d790
1000d620  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000d624  83f802               CMP EAX,0x2
1000d627  0f8763010000         JA 0x1000d790
1000d62d  25ffff0000           AND EAX,0xffff
1000d632  83f801               CMP EAX,0x1
1000d635  a3442e0110           MOV [0x10012e44],EAX
1000d63a  7e38                 JLE 0x1000d674
1000d63c  8a442422             MOV AL,byte ptr [ESP + 0x22]
1000d640  84c0                 TEST AL,AL
1000d642  7430                 JZ 0x1000d674
1000d644  8d4c2423             LEA ECX,[ESP + 0x23]
1000d648  8a11                 MOV DL,byte ptr [ECX]
1000d64a  84d2                 TEST DL,DL
1000d64c  7426                 JZ 0x1000d674
1000d64e  33c0                 XOR EAX,EAX
1000d650  81e2ff000000         AND EDX,0xff
1000d656  8a41ff               MOV AL,byte ptr [ECX + -0x1]
1000d659  3bc2                 CMP EAX,EDX
1000d65b  7f0d                 JG 0x1000d66a
1000d65d  33d2                 XOR EDX,EDX
1000d65f  c6043800             MOV byte ptr [EAX + EDI*0x1],0x0
1000d663  8a11                 MOV DL,byte ptr [ECX]
1000d665  40                   INC EAX
1000d666  3bc2                 CMP EAX,EDX
1000d668  7ef3                 JLE 0x1000d65d
1000d66a  8a4101               MOV AL,byte ptr [ECX + 0x1]
1000d66d  83c102               ADD ECX,0x2
1000d670  84c0                 TEST AL,AL
1000d672  75d4                 JNZ 0x1000d648
1000d674  55                   PUSH EBP
1000d675  8d5e02               LEA EBX,[ESI + 0x2]
1000d678  55                   PUSH EBP
1000d679  55                   PUSH EBP
1000d67a  53                   PUSH EBX
1000d67b  6800010000           PUSH 0x100
1000d680  57                   PUSH EDI
1000d681  6a01                 PUSH 0x1
1000d683  e888d7ffff           CALL 0x1000ae10
1000d688  83c41c               ADD ESP,0x1c
1000d68b  85c0                 TEST EAX,EAX
1000d68d  0f84fd000000         JZ 0x1000d790
1000d693  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000d697  66892e               MOV word ptr [ESI],BP
1000d69a  8bca                 MOV ECX,EDX
1000d69c  33c0                 XOR EAX,EAX
1000d69e  668901               MOV word ptr [ECX],AX
1000d6a1  83c102               ADD ECX,0x2
1000d6a4  40                   INC EAX
1000d6a5  3d00010000           CMP EAX,0x100
1000d6aa  7cf2                 JL 0x1000d69e
1000d6ac  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000d6b0  6a00                 PUSH 0x0
1000d6b2  6a00                 PUSH 0x0
1000d6b4  8d6802               LEA EBP,[EAX + 0x2]
1000d6b7  55                   PUSH EBP
1000d6b8  6800010000           PUSH 0x100
1000d6bd  52                   PUSH EDX
1000d6be  6a01                 PUSH 0x1
1000d6c0  e8bbd5ffff           CALL 0x1000ac80
1000d6c5  83c418               ADD ESP,0x18
1000d6c8  85c0                 TEST EAX,EAX
1000d6ca  0f84c0000000         JZ 0x1000d790
1000d6d0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000d6d4  66c7010000           MOV word ptr [ECX],0x0
1000d6d9  a1442e0110           MOV EAX,[0x10012e44]
1000d6de  83f801               CMP EAX,0x1
1000d6e1  7e48                 JLE 0x1000d72b
1000d6e3  8a442422             MOV AL,byte ptr [ESP + 0x22]
1000d6e7  84c0                 TEST AL,AL
1000d6e9  7440                 JZ 0x1000d72b
1000d6eb  8d742423             LEA ESI,[ESP + 0x23]
1000d6ef  8a0e                 MOV CL,byte ptr [ESI]
1000d6f1  84c9                 TEST CL,CL
1000d6f3  7432                 JZ 0x1000d727
1000d6f5  33c0                 XOR EAX,EAX
1000d6f7  81e1ff000000         AND ECX,0xff
1000d6fd  8a46ff               MOV AL,byte ptr [ESI + -0x1]
1000d700  3bc1                 CMP EAX,ECX
1000d702  7f19                 JG 0x1000d71d
1000d704  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000d708  8d4c4202             LEA ECX,[EDX + EAX*0x2 + 0x2]
1000d70c  33d2                 XOR EDX,EDX
1000d70e  66c7010080           MOV word ptr [ECX],0x8000
1000d713  8a16                 MOV DL,byte ptr [ESI]
1000d715  40                   INC EAX
1000d716  83c102               ADD ECX,0x2
1000d719  3bc2                 CMP EAX,EDX
1000d71b  7eef                 JLE 0x1000d70c
1000d71d  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000d720  83c602               ADD ESI,0x2
1000d723  84c0                 TEST AL,AL
1000d725  75c8                 JNZ 0x1000d6ef
1000d727  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000d72b  a1a8880e10           MOV EAX,[0x100e88a8]
1000d730  891d502e0110         MOV dword ptr [0x10012e50],EBX
1000d736  85c0                 TEST EAX,EAX
1000d738  892d542e0110         MOV dword ptr [0x10012e54],EBP
1000d73e  7409                 JZ 0x1000d749
1000d740  50                   PUSH EAX
1000d741  e89ad1ffff           CALL 0x1000a8e0
1000d746  83c404               ADD ESP,0x4
1000d749  a1ac880e10           MOV EAX,[0x100e88ac]
1000d74e  8935a8880e10         MOV dword ptr [0x100e88a8],ESI
1000d754  85c0                 TEST EAX,EAX
1000d756  7409                 JZ 0x1000d761
1000d758  50                   PUSH EAX
1000d759  e882d1ffff           CALL 0x1000a8e0
1000d75e  83c404               ADD ESP,0x4
1000d761  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000d765  57                   PUSH EDI
1000d766  a3ac880e10           MOV [0x100e88ac],EAX
1000d76b  e870d1ffff           CALL 0x1000a8e0
1000d770  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000d774  83c404               ADD ESP,0x4
1000d777  51                   PUSH ECX
1000d778  e863d1ffff           CALL 0x1000a8e0
1000d77d  83c404               ADD ESP,0x4
1000d780  33c0                 XOR EAX,EAX
1000d782  5f                   POP EDI
1000d783  5e                   POP ESI
1000d784  5d                   POP EBP
1000d785  5b                   POP EBX
1000d786  83c420               ADD ESP,0x20
1000d789  c3                   RET
1000d78a  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000d78e  eb04                 JMP 0x1000d794
1000d790  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000d794  56                   PUSH ESI
1000d795  e846d1ffff           CALL 0x1000a8e0
1000d79a  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000d79e  83c404               ADD ESP,0x4
1000d7a1  52                   PUSH EDX
1000d7a2  e839d1ffff           CALL 0x1000a8e0
1000d7a7  83c404               ADD ESP,0x4
1000d7aa  57                   PUSH EDI
1000d7ab  e830d1ffff           CALL 0x1000a8e0
1000d7b0  83c404               ADD ESP,0x4
1000d7b3  53                   PUSH EBX
1000d7b4  e827d1ffff           CALL 0x1000a8e0
1000d7b9  83c404               ADD ESP,0x4
1000d7bc  b801000000           MOV EAX,0x1
1000d7c1  5f                   POP EDI
1000d7c2  5e                   POP ESI
1000d7c3  5d                   POP EBP
1000d7c4  5b                   POP EBX
1000d7c5  83c420               ADD ESP,0x20
1000d7c8  c3                   RET
1000d7c9  b85a2e0110           MOV EAX,0x10012e5a
1000d7ce  a3502e0110           MOV [0x10012e50],EAX
1000d7d3  a3542e0110           MOV [0x10012e54],EAX
1000d7d8  a1a8880e10           MOV EAX,[0x100e88a8]
1000d7dd  50                   PUSH EAX
1000d7de  e8fdd0ffff           CALL 0x1000a8e0
1000d7e3  8b0dac880e10         MOV ECX,dword ptr [0x100e88ac]
1000d7e9  83c404               ADD ESP,0x4
1000d7ec  51                   PUSH ECX
1000d7ed  e8eed0ffff           CALL 0x1000a8e0
1000d7f2  83c404               ADD ESP,0x4
1000d7f5  892da8880e10         MOV dword ptr [0x100e88a8],EBP
1000d7fb  892dac880e10         MOV dword ptr [0x100e88ac],EBP
1000d801  33c0                 XOR EAX,EAX
1000d803  5f                   POP EDI
1000d804  5e                   POP ESI
1000d805  5d                   POP EBP
1000d806  5b                   POP EBX
1000d807  83c420               ADD ESP,0x20
1000d80a  c3                   RET
; undefined 5 bytes at 1000d80b

; ==== FUNCTION _strcspn entry=1000d810 sig=size_t __cdecl _strcspn(char * _Str, char * _Control)
1000d810  55                   PUSH EBP
1000d811  8bec                 MOV EBP,ESP
1000d813  56                   PUSH ESI
1000d814  33c0                 XOR EAX,EAX
1000d816  50                   PUSH EAX
1000d817  50                   PUSH EAX
1000d818  50                   PUSH EAX
1000d819  50                   PUSH EAX
1000d81a  50                   PUSH EAX
1000d81b  50                   PUSH EAX
1000d81c  50                   PUSH EAX
1000d81d  50                   PUSH EAX
1000d81e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000d821  2e8bc0               MOV EAX,EAX
1000d824  8a02                 MOV AL,byte ptr [EDX]
1000d826  0ac0                 OR AL,AL
1000d828  7407                 JZ 0x1000d831
1000d82a  42                   INC EDX
1000d82b  0fab0424             BTS [ESP],EAX
1000d82f  ebf3                 JMP 0x1000d824
1000d831  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000d834  83c9ff               OR ECX,0xffffffff
1000d837  90                   NOP
1000d838  41                   INC ECX
1000d839  8a06                 MOV AL,byte ptr [ESI]
1000d83b  0ac0                 OR AL,AL
1000d83d  7407                 JZ 0x1000d846
1000d83f  46                   INC ESI
1000d840  0fa30424             BT [ESP],EAX
1000d844  73f2                 JNC 0x1000d838
1000d846  8bc1                 MOV EAX,ECX
1000d848  83c420               ADD ESP,0x20
1000d84b  5e                   POP ESI
1000d84c  c9                   LEAVE
1000d84d  c3                   RET
; undefined 2 bytes at 1000d84e

; ==== FUNCTION _strncmp entry=1000d850 sig=int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
1000d850  55                   PUSH EBP
1000d851  8bec                 MOV EBP,ESP
1000d853  57                   PUSH EDI
1000d854  56                   PUSH ESI
1000d855  53                   PUSH EBX
1000d856  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000d859  e326                 JECXZ 0x1000d881
1000d85b  8bd9                 MOV EBX,ECX
1000d85d  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000d860  8bf7                 MOV ESI,EDI
1000d862  33c0                 XOR EAX,EAX
1000d864  f2ae                 SCASB.REPNE ES:EDI
1000d866  f7d9                 NEG ECX
1000d868  03cb                 ADD ECX,EBX
1000d86a  8bfe                 MOV EDI,ESI
1000d86c  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000d86f  f3a6                 CMPSB.REPE ES:EDI,ESI
1000d871  8a46ff               MOV AL,byte ptr [ESI + -0x1]
1000d874  33c9                 XOR ECX,ECX
1000d876  3a47ff               CMP AL,byte ptr [EDI + -0x1]
1000d879  7704                 JA 0x1000d87f
1000d87b  7404                 JZ 0x1000d881
1000d87d  49                   DEC ECX
1000d87e  49                   DEC ECX
1000d87f  f7d1                 NOT ECX
1000d881  8bc1                 MOV EAX,ECX
1000d883  5b                   POP EBX
1000d884  5e                   POP ESI
1000d885  5f                   POP EDI
1000d886  c9                   LEAVE
1000d887  c3                   RET
; undefined 8 bytes at 1000d888

; ==== FUNCTION _strpbrk entry=1000d890 sig=char * __cdecl _strpbrk(char * _Str, char * _Control)
1000d890  55                   PUSH EBP
1000d891  8bec                 MOV EBP,ESP
1000d893  56                   PUSH ESI
1000d894  33c0                 XOR EAX,EAX
1000d896  50                   PUSH EAX
1000d897  50                   PUSH EAX
1000d898  50                   PUSH EAX
1000d899  50                   PUSH EAX
1000d89a  50                   PUSH EAX
1000d89b  50                   PUSH EAX
1000d89c  50                   PUSH EAX
1000d89d  50                   PUSH EAX
1000d89e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000d8a1  2e8bc0               MOV EAX,EAX
1000d8a4  8a02                 MOV AL,byte ptr [EDX]
1000d8a6  0ac0                 OR AL,AL
1000d8a8  7407                 JZ 0x1000d8b1
1000d8aa  42                   INC EDX
1000d8ab  0fab0424             BTS [ESP],EAX
1000d8af  ebf3                 JMP 0x1000d8a4
1000d8b1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000d8b4  8a06                 MOV AL,byte ptr [ESI]
1000d8b6  0ac0                 OR AL,AL
1000d8b8  740a                 JZ 0x1000d8c4
1000d8ba  46                   INC ESI
1000d8bb  0fa30424             BT [ESP],EAX
1000d8bf  73f3                 JNC 0x1000d8b4
1000d8c1  8d46ff               LEA EAX,[ESI + -0x1]
1000d8c4  83c420               ADD ESP,0x20
1000d8c7  5e                   POP ESI
1000d8c8  c9                   LEAVE
1000d8c9  c3                   RET
; undefined 6 bytes at 1000d8ca

; ==== FUNCTION FUN_1000d8d0 entry=1000d8d0 sig=undefined __cdecl FUN_1000d8d0(int * param_1, int * param_2)
1000d8d0  83ec24               SUB ESP,0x24
1000d8d3  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000d8d7  53                   PUSH EBX
1000d8d8  55                   PUSH EBP
1000d8d9  56                   PUSH ESI
1000d8da  668b420a             MOV AX,word ptr [EDX + 0xa]
1000d8de  57                   PUSH EDI
1000d8df  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
1000d8e3  33ed                 XOR EBP,EBP
1000d8e5  896c2420             MOV dword ptr [ESP + 0x20],EBP
1000d8e9  896c2428             MOV dword ptr [ESP + 0x28],EBP
1000d8ed  668b4f0a             MOV CX,word ptr [EDI + 0xa]
1000d8f1  896c242c             MOV dword ptr [ESP + 0x2c],EBP
1000d8f5  8bf1                 MOV ESI,ECX
1000d8f7  81e1ff7f0000         AND ECX,0x7fff
1000d8fd  33f0                 XOR ESI,EAX
1000d8ff  25ff7f0000           AND EAX,0x7fff
1000d904  81e600800000         AND ESI,0x8000
1000d90a  663dff7f             CMP AX,0x7fff
1000d90e  8d1c01               LEA EBX,[ECX + EAX*0x1]
1000d911  896c2430             MOV dword ptr [ESP + 0x30],EBP
1000d915  89742418             MOV dword ptr [ESP + 0x18],ESI
1000d919  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000d91d  0f8344020000         JNC 0x1000db67
1000d923  6681f9ff7f           CMP CX,0x7fff
1000d928  0f8339020000         JNC 0x1000db67
1000d92e  6681fbfdbf           CMP BX,0xbffd
1000d933  0f872e020000         JA 0x1000db67
1000d939  6681fbbf3f           CMP BX,0x3fbf
1000d93e  7710                 JA 0x1000d950
1000d940  896a08               MOV dword ptr [EDX + 0x8],EBP
1000d943  896a04               MOV dword ptr [EDX + 0x4],EBP
1000d946  892a                 MOV dword ptr [EDX],EBP
1000d948  5f                   POP EDI
1000d949  5e                   POP ESI
1000d94a  5d                   POP EBP
1000d94b  5b                   POP EBX
1000d94c  83c424               ADD ESP,0x24
1000d94f  c3                   RET
1000d950  663bc5               CMP AX,BP
1000d953  7524                 JNZ 0x1000d979
1000d955  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000d958  43                   INC EBX
1000d959  a9ffffff7f           TEST EAX,0x7fffffff
1000d95e  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000d962  7515                 JNZ 0x1000d979
1000d964  396a04               CMP dword ptr [EDX + 0x4],EBP
1000d967  7510                 JNZ 0x1000d979
1000d969  392a                 CMP dword ptr [EDX],EBP
1000d96b  750c                 JNZ 0x1000d979
1000d96d  66896a0a             MOV word ptr [EDX + 0xa],BP
1000d971  5f                   POP EDI
1000d972  5e                   POP ESI
1000d973  5d                   POP EBP
1000d974  5b                   POP EBX
1000d975  83c424               ADD ESP,0x24
1000d978  c3                   RET
1000d979  663bcd               CMP CX,BP
1000d97c  7528                 JNZ 0x1000d9a6
1000d97e  8b4708               MOV EAX,dword ptr [EDI + 0x8]
1000d981  43                   INC EBX
1000d982  a9ffffff7f           TEST EAX,0x7fffffff
1000d987  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000d98b  7519                 JNZ 0x1000d9a6
1000d98d  396f04               CMP dword ptr [EDI + 0x4],EBP
1000d990  7514                 JNZ 0x1000d9a6
1000d992  392f                 CMP dword ptr [EDI],EBP
1000d994  7510                 JNZ 0x1000d9a6
1000d996  896a08               MOV dword ptr [EDX + 0x8],EBP
1000d999  896a04               MOV dword ptr [EDX + 0x4],EBP
1000d99c  892a                 MOV dword ptr [EDX],EBP
1000d99e  5f                   POP EDI
1000d99f  5e                   POP ESI
1000d9a0  5d                   POP EBP
1000d9a1  5b                   POP EBX
1000d9a2  83c424               ADD ESP,0x24
1000d9a5  c3                   RET
1000d9a6  8d44242c             LEA EAX,[ESP + 0x2c]
1000d9aa  896c241c             MOV dword ptr [ESP + 0x1c],EBP
1000d9ae  89442414             MOV dword ptr [ESP + 0x14],EAX
1000d9b2  bd05000000           MOV EBP,0x5
1000d9b7  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000d9bb  85ed                 TEST EBP,EBP
1000d9bd  8d0409               LEA EAX,[ECX + ECX*0x1]
1000d9c0  7e57                 JLE 0x1000da19
1000d9c2  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000d9c6  83c708               ADD EDI,0x8
1000d9c9  8d3410               LEA ESI,[EAX + EDX*0x1]
1000d9cc  896c2424             MOV dword ptr [ESP + 0x24],EBP
1000d9d0  8d59fc               LEA EBX,[ECX + -0x4]
1000d9d3  33d2                 XOR EDX,EDX
1000d9d5  33c0                 XOR EAX,EAX
1000d9d7  668b17               MOV DX,word ptr [EDI]
1000d9da  668b06               MOV AX,word ptr [ESI]
1000d9dd  0fafd0               IMUL EDX,EAX
1000d9e0  8b0b                 MOV ECX,dword ptr [EBX]
1000d9e2  53                   PUSH EBX
1000d9e3  52                   PUSH EDX
1000d9e4  51                   PUSH ECX
1000d9e5  e816deffff           CALL 0x1000b800
1000d9ea  83c40c               ADD ESP,0xc
1000d9ed  85c0                 TEST EAX,EAX
1000d9ef  7407                 JZ 0x1000d9f8
1000d9f1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000d9f5  66ff00               INC word ptr [EAX]
1000d9f8  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000d9fc  83c602               ADD ESI,0x2
1000d9ff  83ef02               SUB EDI,0x2
1000da02  48                   DEC EAX
1000da03  89442424             MOV dword ptr [ESP + 0x24],EAX
1000da07  75ca                 JNZ 0x1000d9d3
1000da09  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
1000da0d  8b542438             MOV EDX,dword ptr [ESP + 0x38]
1000da11  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000da15  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000da19  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000da1d  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000da21  83c102               ADD ECX,0x2
1000da24  40                   INC EAX
1000da25  4d                   DEC EBP
1000da26  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000da2a  85ed                 TEST EBP,EBP
1000da2c  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000da30  7f85                 JG 0x1000d9b7
1000da32  81c302c00000         ADD EBX,0xc002
1000da38  bd00000080           MOV EBP,0x80000000
1000da3d  6685db               TEST BX,BX
1000da40  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000da44  7e2f                 JLE 0x1000da75
1000da46  856c2430             TEST dword ptr [ESP + 0x30],EBP
1000da4a  7529                 JNZ 0x1000da75
1000da4c  8d542428             LEA EDX,[ESP + 0x28]
1000da50  52                   PUSH EDX
1000da51  e84adeffff           CALL 0x1000b8a0
1000da56  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000da5a  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
1000da5e  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000da62  05ffff0000           ADD EAX,0xffff
1000da67  83c404               ADD ESP,0x4
1000da6a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000da6e  6685c0               TEST AX,AX
1000da71  8bd8                 MOV EBX,EAX
1000da73  7fd1                 JG 0x1000da46
1000da75  33c9                 XOR ECX,ECX
1000da77  663bd9               CMP BX,CX
1000da7a  7f4e                 JG 0x1000daca
1000da7c  81c3ffff0000         ADD EBX,0xffff
1000da82  663bd9               CMP BX,CX
1000da85  7d34                 JGE 0x1000dabb
1000da87  0fbfc3               MOVSX EAX,BX
1000da8a  f7d8                 NEG EAX
1000da8c  03d8                 ADD EBX,EAX
1000da8e  8bf0                 MOV ESI,EAX
1000da90  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000da94  f644242801           TEST byte ptr [ESP + 0x28],0x1
1000da99  7404                 JZ 0x1000da9f
1000da9b  ff442420             INC dword ptr [ESP + 0x20]
1000da9f  8d442428             LEA EAX,[ESP + 0x28]
1000daa3  50                   PUSH EAX
1000daa4  e827deffff           CALL 0x1000b8d0
1000daa9  83c404               ADD ESP,0x4
1000daac  4e                   DEC ESI
1000daad  75e5                 JNZ 0x1000da94
1000daaf  8b542438             MOV EDX,dword ptr [ESP + 0x38]
1000dab3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000dab7  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000dabb  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000dabf  33c9                 XOR ECX,ECX
1000dac1  3bc1                 CMP EAX,ECX
1000dac3  7405                 JZ 0x1000daca
1000dac5  804c242801           OR byte ptr [ESP + 0x28],0x1
1000daca  bf00800000           MOV EDI,0x8000
1000dacf  66397c2428           CMP word ptr [ESP + 0x28],DI
1000dad4  7710                 JA 0x1000dae6
1000dad6  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000dada  25ffff0100           AND EAX,0x1ffff
1000dadf  3d00800100           CMP EAX,0x18000
1000dae4  7539                 JNZ 0x1000db1f
1000dae6  83c8ff               OR EAX,0xffffffff
1000dae9  3944242a             CMP dword ptr [ESP + 0x2a],EAX
1000daed  752c                 JNZ 0x1000db1b
1000daef  3944242e             CMP dword ptr [ESP + 0x2e],EAX
1000daf3  894c242a             MOV dword ptr [ESP + 0x2a],ECX
1000daf7  751c                 JNZ 0x1000db15
1000daf9  66817c2432ffff       CMP word ptr [ESP + 0x32],0xffff
1000db00  894c242e             MOV dword ptr [ESP + 0x2e],ECX
1000db04  7508                 JNZ 0x1000db0e
1000db06  66897c2432           MOV word ptr [ESP + 0x32],DI
1000db0b  43                   INC EBX
1000db0c  eb11                 JMP 0x1000db1f
1000db0e  66ff442432           INC word ptr [ESP + 0x32]
1000db13  eb0a                 JMP 0x1000db1f
1000db15  ff44242e             INC dword ptr [ESP + 0x2e]
1000db19  eb04                 JMP 0x1000db1f
1000db1b  ff44242a             INC dword ptr [ESP + 0x2a]
1000db1f  6681fbff7f           CMP BX,0x7fff
1000db24  721d                 JC 0x1000db43
1000db26  66f7de               NEG SI
1000db29  1bf6                 SBB ESI,ESI
1000db2b  894a04               MOV dword ptr [EDX + 0x4],ECX
1000db2e  23f5                 AND ESI,EBP
1000db30  890a                 MOV dword ptr [EDX],ECX
1000db32  81c60080ff7f         ADD ESI,0x7fff8000
1000db38  897208               MOV dword ptr [EDX + 0x8],ESI
1000db3b  5f                   POP EDI
1000db3c  5e                   POP ESI
1000db3d  5d                   POP EBP
1000db3e  5b                   POP EBX
1000db3f  83c424               ADD ESP,0x24
1000db42  c3                   RET
1000db43  668b4c242a           MOV CX,word ptr [ESP + 0x2a]
1000db48  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000db4c  66890a               MOV word ptr [EDX],CX
1000db4f  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000db53  0bde                 OR EBX,ESI
1000db55  894202               MOV dword ptr [EDX + 0x2],EAX
1000db58  894a06               MOV dword ptr [EDX + 0x6],ECX
1000db5b  66895a0a             MOV word ptr [EDX + 0xa],BX
1000db5f  5f                   POP EDI
1000db60  5e                   POP ESI
1000db61  5d                   POP EBP
1000db62  5b                   POP EBX
1000db63  83c424               ADD ESP,0x24
1000db66  c3                   RET
1000db67  66f7de               NEG SI
1000db6a  1bf6                 SBB ESI,ESI
1000db6c  5f                   POP EDI
1000db6d  81e600000080         AND ESI,0x80000000
1000db73  896a04               MOV dword ptr [EDX + 0x4],EBP
1000db76  81c60080ff7f         ADD ESI,0x7fff8000
1000db7c  892a                 MOV dword ptr [EDX],EBP
1000db7e  897208               MOV dword ptr [EDX + 0x8],ESI
1000db81  5e                   POP ESI
1000db82  5d                   POP EBP
1000db83  5b                   POP EBX
1000db84  83c424               ADD ESP,0x24
1000db87  c3                   RET
; undefined 8 bytes at 1000db88

; ==== FUNCTION FUN_1000db90 entry=1000db90 sig=undefined __cdecl FUN_1000db90(int * param_1, uint param_2, int param_3)
1000db90  83ec0c               SUB ESP,0xc
1000db93  53                   PUSH EBX
1000db94  56                   PUSH ESI
1000db95  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000db99  57                   PUSH EDI
1000db9a  bf505e0110           MOV EDI,0x10015e50
1000db9f  83ef60               SUB EDI,0x60
1000dba2  85f6                 TEST ESI,ESI
1000dba4  746d                 JZ 0x1000dc13
1000dba6  7d0a                 JGE 0x1000dbb2
1000dba8  bfb05f0110           MOV EDI,0x10015fb0
1000dbad  f7de                 NEG ESI
1000dbaf  83ef60               SUB EDI,0x60
1000dbb2  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000dbb6  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000dbba  85c0                 TEST EAX,EAX
1000dbbc  7505                 JNZ 0x1000dbc3
1000dbbe  66c7030000           MOV word ptr [EBX],0x0
1000dbc3  85f6                 TEST ESI,ESI
1000dbc5  744c                 JZ 0x1000dc13
1000dbc7  8bc6                 MOV EAX,ESI
1000dbc9  83c754               ADD EDI,0x54
1000dbcc  83e007               AND EAX,0x7
1000dbcf  c1fe03               SAR ESI,0x3
1000dbd2  85c0                 TEST EAX,EAX
1000dbd4  7439                 JZ 0x1000dc0f
1000dbd6  8d0440               LEA EAX,[EAX + EAX*0x2]
1000dbd9  66813c870080         CMP word ptr [EDI + EAX*0x4],0x8000
1000dbdf  8d0487               LEA EAX,[EDI + EAX*0x4]
1000dbe2  7221                 JC 0x1000dc05
1000dbe4  8b08                 MOV ECX,dword ptr [EAX]
1000dbe6  894c240c             MOV dword ptr [ESP + 0xc],ECX
1000dbea  8b5004               MOV EDX,dword ptr [EAX + 0x4]
1000dbed  89542410             MOV dword ptr [ESP + 0x10],EDX
1000dbf1  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000dbf4  89442414             MOV dword ptr [ESP + 0x14],EAX
1000dbf8  8b44240e             MOV EAX,dword ptr [ESP + 0xe]
1000dbfc  48                   DEC EAX
1000dbfd  8944240e             MOV dword ptr [ESP + 0xe],EAX
1000dc01  8d44240c             LEA EAX,[ESP + 0xc]
1000dc05  50                   PUSH EAX
1000dc06  53                   PUSH EBX
1000dc07  e8c4fcffff           CALL 0x1000d8d0
1000dc0c  83c408               ADD ESP,0x8
1000dc0f  85f6                 TEST ESI,ESI
1000dc11  75b4                 JNZ 0x1000dbc7
1000dc13  5f                   POP EDI
1000dc14  5e                   POP ESI
1000dc15  5b                   POP EBX
1000dc16  83c40c               ADD ESP,0xc
1000dc19  c3                   RET
; undefined 342 bytes at 1000dc1a

; ==== FUNCTION FUN_1000dd70 entry=1000dd70 sig=undefined4 __cdecl FUN_1000dd70(int param_1, LCID param_2, LCTYPE param_3, char * param_4)
1000dd70  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000dd74  81ec84000000         SUB ESP,0x84
1000dd7a  53                   PUSH EBX
1000dd7b  55                   PUSH EBP
1000dd7c  bd01000000           MOV EBP,0x1
1000dd81  56                   PUSH ESI
1000dd82  3bc5                 CMP EAX,EBP
1000dd84  57                   PUSH EDI
1000dd85  0f85e5000000         JNZ 0x1000de70
1000dd8b  8b9c24a0000000       MOV EBX,dword ptr [ESP + 0xa0]
1000dd92  8bac249c000000       MOV EBP,dword ptr [ESP + 0x9c]
1000dd99  6a00                 PUSH 0x0
1000dd9b  8d442418             LEA EAX,[ESP + 0x18]
1000dd9f  6880000000           PUSH 0x80
1000dda4  50                   PUSH EAX
1000dda5  53                   PUSH EBX
1000dda6  55                   PUSH EBP
1000dda7  8d7c2428             LEA EDI,[ESP + 0x28]
1000ddab  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
1000ddb3  e8b8050000           CALL 0x1000e370
1000ddb8  8bf0                 MOV ESI,EAX
1000ddba  83c414               ADD ESP,0x14
1000ddbd  85f6                 TEST ESI,ESI
1000ddbf  7549                 JNZ 0x1000de0a
1000ddc1  ff1550f00010         CALL dword ptr [0x1000f050]
1000ddc7  83f87a               CMP EAX,0x7a
1000ddca  7554                 JNZ 0x1000de20
1000ddcc  56                   PUSH ESI
1000ddcd  56                   PUSH ESI
1000ddce  56                   PUSH ESI
1000ddcf  53                   PUSH EBX
1000ddd0  55                   PUSH EBP
1000ddd1  e89a050000           CALL 0x1000e370
1000ddd6  8bf0                 MOV ESI,EAX
1000ddd8  83c414               ADD ESP,0x14
1000dddb  85f6                 TEST ESI,ESI
1000dddd  7441                 JZ 0x1000de20
1000dddf  56                   PUSH ESI
1000dde0  e86bcbffff           CALL 0x1000a950
1000dde5  8bf8                 MOV EDI,EAX
1000dde7  83c404               ADD ESP,0x4
1000ddea  85ff                 TEST EDI,EDI
1000ddec  7432                 JZ 0x1000de20
1000ddee  6a00                 PUSH 0x0
1000ddf0  56                   PUSH ESI
1000ddf1  57                   PUSH EDI
1000ddf2  53                   PUSH EBX
1000ddf3  55                   PUSH EBP
1000ddf4  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
1000ddfc  e86f050000           CALL 0x1000e370
1000de01  8bf0                 MOV ESI,EAX
1000de03  83c414               ADD ESP,0x14
1000de06  85f6                 TEST ESI,ESI
1000de08  7416                 JZ 0x1000de20
1000de0a  56                   PUSH ESI
1000de0b  e840cbffff           CALL 0x1000a950
1000de10  8b8c24a8000000       MOV ECX,dword ptr [ESP + 0xa8]
1000de17  83c404               ADD ESP,0x4
1000de1a  85c0                 TEST EAX,EAX
1000de1c  8901                 MOV dword ptr [ECX],EAX
1000de1e  7523                 JNZ 0x1000de43
1000de20  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000de24  85c0                 TEST EAX,EAX
1000de26  0f84e2000000         JZ 0x1000df0e
1000de2c  57                   PUSH EDI
1000de2d  e8aecaffff           CALL 0x1000a8e0
1000de32  83c404               ADD ESP,0x4
1000de35  83c8ff               OR EAX,0xffffffff
1000de38  5f                   POP EDI
1000de39  5e                   POP ESI
1000de3a  5d                   POP EBP
1000de3b  5b                   POP EBX
1000de3c  81c484000000         ADD ESP,0x84
1000de42  c3                   RET
1000de43  56                   PUSH ESI
1000de44  57                   PUSH EDI
1000de45  50                   PUSH EAX
1000de46  e8b5d8ffff           CALL 0x1000b700
1000de4b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000de4f  83c40c               ADD ESP,0xc
1000de52  85c0                 TEST EAX,EAX
1000de54  0f84a7000000         JZ 0x1000df01
1000de5a  57                   PUSH EDI
1000de5b  e880caffff           CALL 0x1000a8e0
1000de60  83c404               ADD ESP,0x4
1000de63  33c0                 XOR EAX,EAX
1000de65  5f                   POP EDI
1000de66  5e                   POP ESI
1000de67  5d                   POP EBP
1000de68  5b                   POP EBX
1000de69  81c484000000         ADD ESP,0x84
1000de6f  c3                   RET
1000de70  85c0                 TEST EAX,EAX
1000de72  0f8596000000         JNZ 0x1000df0e
1000de78  8b9424a0000000       MOV EDX,dword ptr [ESP + 0xa0]
1000de7f  50                   PUSH EAX
1000de80  8b8424a0000000       MOV EAX,dword ptr [ESP + 0xa0]
1000de87  6a04                 PUSH 0x4
1000de89  6800890e10           PUSH 0x100e8900
1000de8e  52                   PUSH EDX
1000de8f  50                   PUSH EAX
1000de90  e8ab030000           CALL 0x1000e240
1000de95  83c414               ADD ESP,0x14
1000de98  85c0                 TEST EAX,EAX
1000de9a  7472                 JZ 0x1000df0e
1000de9c  8bbc24a4000000       MOV EDI,dword ptr [ESP + 0xa4]
1000dea3  be00890e10           MOV ESI,0x100e8900
1000dea8  c60700               MOV byte ptr [EDI],0x0
1000deab  a1442e0110           MOV EAX,[0x10012e44]
1000deb0  8a1e                 MOV BL,byte ptr [ESI]
1000deb2  3bc5                 CMP EAX,EBP
1000deb4  885c2410             MOV byte ptr [ESP + 0x10],BL
1000deb8  7e17                 JLE 0x1000ded1
1000deba  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000debe  6a04                 PUSH 0x4
1000dec0  81e1ff000000         AND ECX,0xff
1000dec6  51                   PUSH ECX
1000dec7  e804b7ffff           CALL 0x100095d0
1000decc  83c408               ADD ESP,0x8
1000decf  eb15                 JMP 0x1000dee6
1000ded1  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000ded5  a1502e0110           MOV EAX,[0x10012e50]
1000deda  81e2ff000000         AND EDX,0xff
1000dee0  8a0450               MOV AL,byte ptr [EAX + EDX*0x2]
1000dee3  83e004               AND EAX,0x4
1000dee6  85c0                 TEST EAX,EAX
1000dee8  7417                 JZ 0x1000df01
1000deea  8a07                 MOV AL,byte ptr [EDI]
1000deec  b10a                 MOV CL,0xa
1000deee  f6e9                 IMUL CL
1000def0  02c3                 ADD AL,BL
1000def2  83c602               ADD ESI,0x2
1000def5  2c30                 SUB AL,0x30
1000def7  81fe08890e10         CMP ESI,0x100e8908
1000defd  8807                 MOV byte ptr [EDI],AL
1000deff  7caa                 JL 0x1000deab
1000df01  33c0                 XOR EAX,EAX
1000df03  5f                   POP EDI
1000df04  5e                   POP ESI
1000df05  5d                   POP EBP
1000df06  5b                   POP EBX
1000df07  81c484000000         ADD ESP,0x84
1000df0d  c3                   RET
1000df0e  5f                   POP EDI
1000df0f  5e                   POP ESI
1000df10  5d                   POP EBP
1000df11  83c8ff               OR EAX,0xffffffff
1000df14  5b                   POP EBX
1000df15  81c484000000         ADD ESP,0x84
1000df1b  c3                   RET
; undefined 4 bytes at 1000df1c

; ==== FUNCTION FUN_1000df20 entry=1000df20 sig=uint __cdecl FUN_1000df20(byte * param_1, byte * param_2)
1000df20  55                   PUSH EBP
1000df21  8bec                 MOV EBP,ESP
1000df23  57                   PUSH EDI
1000df24  56                   PUSH ESI
1000df25  53                   PUSH EBX
1000df26  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000df29  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000df2c  8d0530880e10         LEA EAX,[0x100e8830]
1000df32  83780800             CMP dword ptr [EAX + 0x8],0x0
1000df36  753b                 JNZ 0x1000df73
1000df38  b0ff                 MOV AL,0xff
1000df3a  8bc0                 MOV EAX,EAX
1000df3c  0ac0                 OR AL,AL
1000df3e  742e                 JZ 0x1000df6e
1000df40  8a06                 MOV AL,byte ptr [ESI]
1000df42  46                   INC ESI
1000df43  8a27                 MOV AH,byte ptr [EDI]
1000df45  47                   INC EDI
1000df46  38c4                 CMP AH,AL
1000df48  74f2                 JZ 0x1000df3c
1000df4a  2c41                 SUB AL,0x41
1000df4c  3c1a                 CMP AL,0x1a
1000df4e  1ac9                 SBB CL,CL
1000df50  80e120               AND CL,0x20
1000df53  02c1                 ADD AL,CL
1000df55  0441                 ADD AL,0x41
1000df57  86e0                 XCHG AL,AH
1000df59  2c41                 SUB AL,0x41
1000df5b  3c1a                 CMP AL,0x1a
1000df5d  1ac9                 SBB CL,CL
1000df5f  80e120               AND CL,0x20
1000df62  02c1                 ADD AL,CL
1000df64  0441                 ADD AL,0x41
1000df66  38e0                 CMP AL,AH
1000df68  74d2                 JZ 0x1000df3c
1000df6a  1ac0                 SBB AL,AL
1000df6c  1cff                 SBB AL,0xff
1000df6e  0fbec0               MOVSX EAX,AL
1000df71  eb78                 JMP 0x1000dfeb
1000df73  f0ff05e0890e10       INC.LOCK dword ptr [0x100e89e0]
1000df7a  833ddc890e1000       CMP dword ptr [0x100e89dc],0x0
1000df81  7f04                 JG 0x1000df87
1000df83  6a00                 PUSH 0x0
1000df85  eb15                 JMP 0x1000df9c
1000df87  f0ff0de0890e10       DEC.LOCK dword ptr [0x100e89e0]
1000df8e  6a13                 PUSH 0x13
1000df90  e81bc7ffff           CALL 0x1000a6b0
1000df95  c7042401000000       MOV dword ptr [ESP],0x1
1000df9c  b8ff000000           MOV EAX,0xff
1000dfa1  33db                 XOR EBX,EBX
1000dfa3  90                   NOP
1000dfa4  0ac0                 OR AL,AL
1000dfa6  7427                 JZ 0x1000dfcf
1000dfa8  8a06                 MOV AL,byte ptr [ESI]
1000dfaa  46                   INC ESI
1000dfab  8a1f                 MOV BL,byte ptr [EDI]
1000dfad  47                   INC EDI
1000dfae  38d8                 CMP AL,BL
1000dfb0  74f2                 JZ 0x1000dfa4
1000dfb2  50                   PUSH EAX
1000dfb3  53                   PUSH EBX
1000dfb4  e847b7ffff           CALL 0x10009700
1000dfb9  8bd8                 MOV EBX,EAX
1000dfbb  83c404               ADD ESP,0x4
1000dfbe  e83db7ffff           CALL 0x10009700
1000dfc3  83c404               ADD ESP,0x4
1000dfc6  38c3                 CMP BL,AL
1000dfc8  74da                 JZ 0x1000dfa4
1000dfca  1bc0                 SBB EAX,EAX
1000dfcc  83d8ff               SBB EAX,-0x1
1000dfcf  8bd8                 MOV EBX,EAX
1000dfd1  58                   POP EAX
1000dfd2  0bc0                 OR EAX,EAX
1000dfd4  7509                 JNZ 0x1000dfdf
1000dfd6  f0ff0de0890e10       DEC.LOCK dword ptr [0x100e89e0]
1000dfdd  eb0a                 JMP 0x1000dfe9
1000dfdf  6a13                 PUSH 0x13
1000dfe1  e84ac7ffff           CALL 0x1000a730
1000dfe6  83c404               ADD ESP,0x4
1000dfe9  8bc3                 MOV EAX,EBX
1000dfeb  5b                   POP EBX
1000dfec  5e                   POP ESI
1000dfed  5f                   POP EDI
1000dfee  c9                   LEAVE
1000dfef  c3                   RET

; ==== FUNCTION FUN_1000dff0 entry=1000dff0 sig=undefined4 __cdecl FUN_1000dff0(byte * param_1, char * param_2, int param_3)
1000dff0  55                   PUSH EBP
1000dff1  8bec                 MOV EBP,ESP
1000dff3  57                   PUSH EDI
1000dff4  56                   PUSH ESI
1000dff5  53                   PUSH EBX
1000dff6  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000dff9  0bc9                 OR ECX,ECX
1000dffb  0f84e9000000         JZ 0x1000e0ea
1000e001  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000e004  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
1000e007  8d0530880e10         LEA EAX,[0x100e8830]
1000e00d  83780800             CMP dword ptr [EAX + 0x8],0x0
1000e011  754e                 JNZ 0x1000e061
1000e013  b741                 MOV BH,0x41
1000e015  b35a                 MOV BL,0x5a
1000e017  b620                 MOV DH,0x20
1000e019  2e8bc0               MOV EAX,EAX
1000e01c  8a26                 MOV AH,byte ptr [ESI]
1000e01e  0ae4                 OR AH,AH
1000e020  8a07                 MOV AL,byte ptr [EDI]
1000e022  7421                 JZ 0x1000e045
1000e024  0ac0                 OR AL,AL
1000e026  741d                 JZ 0x1000e045
1000e028  46                   INC ESI
1000e029  47                   INC EDI
1000e02a  38fc                 CMP AH,BH
1000e02c  7206                 JC 0x1000e034
1000e02e  38dc                 CMP AH,BL
1000e030  7702                 JA 0x1000e034
1000e032  02e6                 ADD AH,DH
1000e034  38f8                 CMP AL,BH
1000e036  7206                 JC 0x1000e03e
1000e038  38d8                 CMP AL,BL
1000e03a  7702                 JA 0x1000e03e
1000e03c  02c6                 ADD AL,DH
1000e03e  38c4                 CMP AH,AL
1000e040  750d                 JNZ 0x1000e04f
1000e042  49                   DEC ECX
1000e043  75d7                 JNZ 0x1000e01c
1000e045  33c9                 XOR ECX,ECX
1000e047  38c4                 CMP AH,AL
1000e049  0f849b000000         JZ 0x1000e0ea
1000e04f  b9ffffffff           MOV ECX,0xffffffff
1000e054  0f8290000000         JC 0x1000e0ea
1000e05a  f7d9                 NEG ECX
1000e05c  e989000000           JMP 0x1000e0ea
1000e061  f0ff05e0890e10       INC.LOCK dword ptr [0x100e89e0]
1000e068  833ddc890e1000       CMP dword ptr [0x100e89dc],0x0
1000e06f  7f04                 JG 0x1000e075
1000e071  6a00                 PUSH 0x0
1000e073  eb19                 JMP 0x1000e08e
1000e075  f0ff0de0890e10       DEC.LOCK dword ptr [0x100e89e0]
1000e07c  8bd9                 MOV EBX,ECX
1000e07e  6a13                 PUSH 0x13
1000e080  e82bc6ffff           CALL 0x1000a6b0
1000e085  c7042401000000       MOV dword ptr [ESP],0x1
1000e08c  8bcb                 MOV ECX,EBX
1000e08e  33c0                 XOR EAX,EAX
1000e090  33db                 XOR EBX,EBX
1000e092  8bc0                 MOV EAX,EAX
1000e094  8a06                 MOV AL,byte ptr [ESI]
1000e096  0bc0                 OR EAX,EAX
1000e098  8a1f                 MOV BL,byte ptr [EDI]
1000e09a  7423                 JZ 0x1000e0bf
1000e09c  0bdb                 OR EBX,EBX
1000e09e  741f                 JZ 0x1000e0bf
1000e0a0  46                   INC ESI
1000e0a1  47                   INC EDI
1000e0a2  51                   PUSH ECX
1000e0a3  50                   PUSH EAX
1000e0a4  53                   PUSH EBX
1000e0a5  e856b6ffff           CALL 0x10009700
1000e0aa  8bd8                 MOV EBX,EAX
1000e0ac  83c404               ADD ESP,0x4
1000e0af  e84cb6ffff           CALL 0x10009700
1000e0b4  83c404               ADD ESP,0x4
1000e0b7  59                   POP ECX
1000e0b8  3bc3                 CMP EAX,EBX
1000e0ba  7509                 JNZ 0x1000e0c5
1000e0bc  49                   DEC ECX
1000e0bd  75d5                 JNZ 0x1000e094
1000e0bf  33c9                 XOR ECX,ECX
1000e0c1  3bc3                 CMP EAX,EBX
1000e0c3  7409                 JZ 0x1000e0ce
1000e0c5  b9ffffffff           MOV ECX,0xffffffff
1000e0ca  7202                 JC 0x1000e0ce
1000e0cc  f7d9                 NEG ECX
1000e0ce  58                   POP EAX
1000e0cf  0bc0                 OR EAX,EAX
1000e0d1  7509                 JNZ 0x1000e0dc
1000e0d3  f0ff0de0890e10       DEC.LOCK dword ptr [0x100e89e0]
1000e0da  eb0e                 JMP 0x1000e0ea
1000e0dc  8bd9                 MOV EBX,ECX
1000e0de  6a13                 PUSH 0x13
1000e0e0  e84bc6ffff           CALL 0x1000a730
1000e0e5  83c404               ADD ESP,0x4
1000e0e8  8bcb                 MOV ECX,EBX
1000e0ea  8bc1                 MOV EAX,ECX
1000e0ec  5b                   POP EBX
1000e0ed  5e                   POP ESI
1000e0ee  5f                   POP EDI
1000e0ef  c9                   LEAVE
1000e0f0  c3                   RET
; undefined 335 bytes at 1000e0f1

; ==== FUNCTION FUN_1000e240 entry=1000e240 sig=int __cdecl FUN_1000e240(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
1000e240  a1cc890e10           MOV EAX,[0x100e89cc]
1000e245  53                   PUSH EBX
1000e246  55                   PUSH EBP
1000e247  56                   PUSH ESI
1000e248  8b35d4f00010         MOV ESI,dword ptr [0x1000f0d4]
1000e24e  57                   PUSH EDI
1000e24f  85c0                 TEST EAX,EAX
1000e251  7535                 JNZ 0x1000e288
1000e253  6a00                 PUSH 0x0
1000e255  6a00                 PUSH 0x0
1000e257  6a01                 PUSH 0x1
1000e259  6a00                 PUSH 0x0
1000e25b  ffd6                 CALL ESI
1000e25d  85c0                 TEST EAX,EAX
1000e25f  7407                 JZ 0x1000e268
1000e261  b801000000           MOV EAX,0x1
1000e266  eb1b                 JMP 0x1000e283
1000e268  6a00                 PUSH 0x0
1000e26a  6a00                 PUSH 0x0
1000e26c  6a01                 PUSH 0x1
1000e26e  6a00                 PUSH 0x0
1000e270  ff15c8f00010         CALL dword ptr [0x1000f0c8]
1000e276  85c0                 TEST EAX,EAX
1000e278  0f84db000000         JZ 0x1000e359
1000e27e  b802000000           MOV EAX,0x2
1000e283  a3cc890e10           MOV [0x100e89cc],EAX
1000e288  83f801               CMP EAX,0x1
1000e28b  751b                 JNZ 0x1000e2a8
1000e28d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000e291  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000e295  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000e299  50                   PUSH EAX
1000e29a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000e29e  51                   PUSH ECX
1000e29f  52                   PUSH EDX
1000e2a0  50                   PUSH EAX
1000e2a1  ffd6                 CALL ESI
1000e2a3  5f                   POP EDI
1000e2a4  5e                   POP ESI
1000e2a5  5d                   POP EBP
1000e2a6  5b                   POP EBX
1000e2a7  c3                   RET
1000e2a8  83f802               CMP EAX,0x2
1000e2ab  0f85ba000000         JNZ 0x1000e36b
1000e2b1  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000e2b5  85c0                 TEST EAX,EAX
1000e2b7  750a                 JNZ 0x1000e2c3
1000e2b9  8b0d48880e10         MOV ECX,dword ptr [0x100e8848]
1000e2bf  894c2424             MOV dword ptr [ESP + 0x24],ECX
1000e2c3  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000e2c7  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000e2cb  6a00                 PUSH 0x0
1000e2cd  6a00                 PUSH 0x0
1000e2cf  53                   PUSH EBX
1000e2d0  55                   PUSH EBP
1000e2d1  ff15c8f00010         CALL dword ptr [0x1000f0c8]
1000e2d7  8bf0                 MOV ESI,EAX
1000e2d9  85f6                 TEST ESI,ESI
1000e2db  7505                 JNZ 0x1000e2e2
1000e2dd  5f                   POP EDI
1000e2de  5e                   POP ESI
1000e2df  5d                   POP EBP
1000e2e0  5b                   POP EBX
1000e2e1  c3                   RET
1000e2e2  56                   PUSH ESI
1000e2e3  e868c6ffff           CALL 0x1000a950
1000e2e8  8bf8                 MOV EDI,EAX
1000e2ea  83c404               ADD ESP,0x4
1000e2ed  85ff                 TEST EDI,EDI
1000e2ef  7505                 JNZ 0x1000e2f6
1000e2f1  5f                   POP EDI
1000e2f2  5e                   POP ESI
1000e2f3  5d                   POP EBP
1000e2f4  5b                   POP EBX
1000e2f5  c3                   RET
1000e2f6  56                   PUSH ESI
1000e2f7  57                   PUSH EDI
1000e2f8  53                   PUSH EBX
1000e2f9  55                   PUSH EBP
1000e2fa  ff15c8f00010         CALL dword ptr [0x1000f0c8]
1000e300  85c0                 TEST EAX,EAX
1000e302  744c                 JZ 0x1000e350
1000e304  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000e308  85c0                 TEST EAX,EAX
1000e30a  7528                 JNZ 0x1000e334
1000e30c  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000e310  50                   PUSH EAX
1000e311  50                   PUSH EAX
1000e312  6aff                 PUSH -0x1
1000e314  57                   PUSH EDI
1000e315  6a01                 PUSH 0x1
1000e317  52                   PUSH EDX
1000e318  ff1574f00010         CALL dword ptr [0x1000f074]
1000e31e  8bf0                 MOV ESI,EAX
1000e320  85f6                 TEST ESI,ESI
1000e322  742c                 JZ 0x1000e350
1000e324  57                   PUSH EDI
1000e325  e8b6c5ffff           CALL 0x1000a8e0
1000e32a  83c404               ADD ESP,0x4
1000e32d  8bc6                 MOV EAX,ESI
1000e32f  5f                   POP EDI
1000e330  5e                   POP ESI
1000e331  5d                   POP EBP
1000e332  5b                   POP EBX
1000e333  c3                   RET
1000e334  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000e338  50                   PUSH EAX
1000e339  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000e33d  50                   PUSH EAX
1000e33e  6aff                 PUSH -0x1
1000e340  57                   PUSH EDI
1000e341  6a01                 PUSH 0x1
1000e343  51                   PUSH ECX
1000e344  ff1574f00010         CALL dword ptr [0x1000f074]
1000e34a  8bf0                 MOV ESI,EAX
1000e34c  85f6                 TEST ESI,ESI
1000e34e  7510                 JNZ 0x1000e360
1000e350  57                   PUSH EDI
1000e351  e88ac5ffff           CALL 0x1000a8e0
1000e356  83c404               ADD ESP,0x4
1000e359  33c0                 XOR EAX,EAX
1000e35b  5f                   POP EDI
1000e35c  5e                   POP ESI
1000e35d  5d                   POP EBP
1000e35e  5b                   POP EBX
1000e35f  c3                   RET
1000e360  57                   PUSH EDI
1000e361  e87ac5ffff           CALL 0x1000a8e0
1000e366  83c404               ADD ESP,0x4
1000e369  8bc6                 MOV EAX,ESI
1000e36b  5f                   POP EDI
1000e36c  5e                   POP ESI
1000e36d  5d                   POP EBP
1000e36e  5b                   POP EBX
1000e36f  c3                   RET

; ==== FUNCTION FUN_1000e370 entry=1000e370 sig=int __cdecl FUN_1000e370(LCID param_1, LCTYPE param_2, LPSTR param_3, int param_4, UINT param_5)
1000e370  a1d0890e10           MOV EAX,[0x100e89d0]
1000e375  53                   PUSH EBX
1000e376  55                   PUSH EBP
1000e377  56                   PUSH ESI
1000e378  8b35c8f00010         MOV ESI,dword ptr [0x1000f0c8]
1000e37e  57                   PUSH EDI
1000e37f  85c0                 TEST EAX,EAX
1000e381  7535                 JNZ 0x1000e3b8
1000e383  6a00                 PUSH 0x0
1000e385  6a00                 PUSH 0x0
1000e387  6a01                 PUSH 0x1
1000e389  6a00                 PUSH 0x0
1000e38b  ff15d4f00010         CALL dword ptr [0x1000f0d4]
1000e391  85c0                 TEST EAX,EAX
1000e393  7407                 JZ 0x1000e39c
1000e395  b801000000           MOV EAX,0x1
1000e39a  eb17                 JMP 0x1000e3b3
1000e39c  6a00                 PUSH 0x0
1000e39e  6a00                 PUSH 0x0
1000e3a0  6a01                 PUSH 0x1
1000e3a2  6a00                 PUSH 0x0
1000e3a4  ffd6                 CALL ESI
1000e3a6  85c0                 TEST EAX,EAX
1000e3a8  0f84ea000000         JZ 0x1000e498
1000e3ae  b802000000           MOV EAX,0x2
1000e3b3  a3d0890e10           MOV [0x100e89d0],EAX
1000e3b8  83f802               CMP EAX,0x2
1000e3bb  751b                 JNZ 0x1000e3d8
1000e3bd  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000e3c1  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000e3c5  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000e3c9  50                   PUSH EAX
1000e3ca  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000e3ce  51                   PUSH ECX
1000e3cf  52                   PUSH EDX
1000e3d0  50                   PUSH EAX
1000e3d1  ffd6                 CALL ESI
1000e3d3  5f                   POP EDI
1000e3d4  5e                   POP ESI
1000e3d5  5d                   POP EBP
1000e3d6  5b                   POP EBX
1000e3d7  c3                   RET
1000e3d8  83f801               CMP EAX,0x1
1000e3db  0f85c9000000         JNZ 0x1000e4aa
1000e3e1  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000e3e5  85c0                 TEST EAX,EAX
1000e3e7  750a                 JNZ 0x1000e3f3
1000e3e9  8b0d48880e10         MOV ECX,dword ptr [0x100e8848]
1000e3ef  894c2424             MOV dword ptr [ESP + 0x24],ECX
1000e3f3  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000e3f7  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000e3fb  6a00                 PUSH 0x0
1000e3fd  6a00                 PUSH 0x0
1000e3ff  53                   PUSH EBX
1000e400  55                   PUSH EBP
1000e401  ff15d4f00010         CALL dword ptr [0x1000f0d4]
1000e407  8bf8                 MOV EDI,EAX
1000e409  85ff                 TEST EDI,EDI
1000e40b  7505                 JNZ 0x1000e412
1000e40d  5f                   POP EDI
1000e40e  5e                   POP ESI
1000e40f  5d                   POP EBP
1000e410  5b                   POP EBX
1000e411  c3                   RET
1000e412  8d143f               LEA EDX,[EDI + EDI*0x1]
1000e415  52                   PUSH EDX
1000e416  e835c5ffff           CALL 0x1000a950
1000e41b  8bf0                 MOV ESI,EAX
1000e41d  83c404               ADD ESP,0x4
1000e420  85f6                 TEST ESI,ESI
1000e422  7505                 JNZ 0x1000e429
1000e424  5f                   POP EDI
1000e425  5e                   POP ESI
1000e426  5d                   POP EBP
1000e427  5b                   POP EBX
1000e428  c3                   RET
1000e429  57                   PUSH EDI
1000e42a  56                   PUSH ESI
1000e42b  53                   PUSH EBX
1000e42c  55                   PUSH EBP
1000e42d  ff15d4f00010         CALL dword ptr [0x1000f0d4]
1000e433  85c0                 TEST EAX,EAX
1000e435  7458                 JZ 0x1000e48f
1000e437  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000e43b  6a00                 PUSH 0x0
1000e43d  85c0                 TEST EAX,EAX
1000e43f  6a00                 PUSH 0x0
1000e441  752d                 JNZ 0x1000e470
1000e443  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000e447  6a00                 PUSH 0x0
1000e449  6a00                 PUSH 0x0
1000e44b  6aff                 PUSH -0x1
1000e44d  56                   PUSH ESI
1000e44e  6820020000           PUSH 0x220
1000e453  50                   PUSH EAX
1000e454  ff1500f00010         CALL dword ptr [0x1000f000]
1000e45a  8bf8                 MOV EDI,EAX
1000e45c  85ff                 TEST EDI,EDI
1000e45e  742f                 JZ 0x1000e48f
1000e460  56                   PUSH ESI
1000e461  e87ac4ffff           CALL 0x1000a8e0
1000e466  83c404               ADD ESP,0x4
1000e469  8bc7                 MOV EAX,EDI
1000e46b  5f                   POP EDI
1000e46c  5e                   POP ESI
1000e46d  5d                   POP EBP
1000e46e  5b                   POP EBX
1000e46f  c3                   RET
1000e470  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000e474  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000e478  50                   PUSH EAX
1000e479  51                   PUSH ECX
1000e47a  6aff                 PUSH -0x1
1000e47c  56                   PUSH ESI
1000e47d  6820020000           PUSH 0x220
1000e482  52                   PUSH EDX
1000e483  ff1500f00010         CALL dword ptr [0x1000f000]
1000e489  8bf8                 MOV EDI,EAX
1000e48b  85ff                 TEST EDI,EDI
1000e48d  7510                 JNZ 0x1000e49f
1000e48f  56                   PUSH ESI
1000e490  e84bc4ffff           CALL 0x1000a8e0
1000e495  83c404               ADD ESP,0x4
1000e498  33c0                 XOR EAX,EAX
1000e49a  5f                   POP EDI
1000e49b  5e                   POP ESI
1000e49c  5d                   POP EBP
1000e49d  5b                   POP EBX
1000e49e  c3                   RET
1000e49f  56                   PUSH ESI
1000e4a0  e83bc4ffff           CALL 0x1000a8e0
1000e4a5  83c404               ADD ESP,0x4
1000e4a8  8bc7                 MOV EAX,EDI
1000e4aa  5f                   POP EDI
1000e4ab  5e                   POP ESI
1000e4ac  5d                   POP EBP
1000e4ad  5b                   POP EBX
1000e4ae  c3                   RET
; undefined 1 bytes at 1000e4af

; ==== FUNCTION FUN_1000e4b0 entry=1000e4b0 sig=undefined FUN_1000e4b0(void)
1000e4b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000e4b4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000e4b8  0bc8                 OR ECX,EAX
1000e4ba  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000e4be  7509                 JNZ 0x1000e4c9
1000e4c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000e4c4  f7e1                 MUL ECX
1000e4c6  c21000               RET 0x10
1000e4c9  53                   PUSH EBX
1000e4ca  f7e1                 MUL ECX
1000e4cc  8bd8                 MOV EBX,EAX
1000e4ce  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000e4d2  f7642414             MUL dword ptr [ESP + 0x14]
1000e4d6  03d8                 ADD EBX,EAX
1000e4d8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000e4dc  f7e1                 MUL ECX
1000e4de  03d3                 ADD EDX,EBX
1000e4e0  5b                   POP EBX
1000e4e1  c21000               RET 0x10
; undefined 284 bytes at 1000e4e4
1000f000  addr 000101a0
1000f004  addr 0000ff50
1000f008  addr 0000ff68
1000f00c  addr 0000ff80
1000f010  addr 0000ff98
1000f014  addr 0000ffa6
1000f018  addr 0000ffbc
1000f01c  addr 0000ffdc
1000f020  addr 0000ffee
1000f024  addr 0000fffc
1000f028  addr 0001000e
1000f02c  addr 00010022
1000f030  addr 00010030
1000f034  addr 00010044
1000f038  addr 00010058
1000f03c  addr 0001006e
1000f040  addr 0001007c
1000f044  addr 00010088
1000f048  addr 00010092
1000f04c  addr 000100a2
1000f050  addr 000100b0
1000f054  addr 000100c0
1000f058  addr 000100d2
1000f05c  addr 000100e2
1000f060  addr 000100f0
1000f064  addr 00010102
1000f068  addr 0001010e
1000f06c  addr 00010118
1000f070  addr 00010124
1000f074  addr 0001013e
1000f078  addr 00010154
1000f07c  addr 0001016e
1000f080  addr 00010186
1000f084  addr 0000ff34
1000f088  addr 000101b6
1000f08c  addr 000101c4
1000f090  addr 000101d2
1000f094  addr 000101e0
1000f098  addr 000101ec
1000f09c  addr 00010204
1000f0a0  addr 0001021c
1000f0a4  addr 0001022e
1000f0a8  addr 0001023a
1000f0ac  addr 00010246
1000f0b0  addr 00010256
1000f0b4  addr 00010266
1000f0b8  addr 00010278
1000f0bc  addr 0001028a
1000f0c0  addr 0001029a
1000f0c4  addr 000102aa
1000f0c8  addr 000102ba
1000f0cc  addr 000102cc
1000f0d0  addr 000102e0
1000f0d4  addr 000102ee
; undefined 164 bytes at 1000f0d8
1000f17c  ds "floor"
; undefined 131 bytes at 1000f184
1000f207  ds "?IsProcessorFeaturePresent"
1000f224  ds "KERNEL32"
; undefined 11 bytes at 1000f22d
1000f238  undefined4 30302B65h
1000f23c  undefined2 0030h
; undefined 94 bytes at 1000f23e
1000f29c  undefined2 0028h
1000f29e  unicode u"null)"
; undefined 2 bytes at 1000f2aa
1000f2ac  undefined1 28h
1000f2ad  ds "null)"
; undefined 1 bytes at 1000f2b3
1000f2b4  ds "runtime error "
; undefined 4 bytes at 1000f2c4
1000f2c8  ds "TLOSS error\r\n"
1000f2d8  ds "SING error\r\n"
1000f2e8  ds "DOMAIN error\r\n"
1000f2f8  ds "R6028\r\n- unable to initialize heap\r\n"
1000f320  ds "R6027\r\n- not enough space for lowio initialization\r\n"
1000f358  ds "R6026\r\n- not enough space for stdio initialization\r\n"
1000f390  ds "R6025\r\n- pure virtual function call\r\n"
1000f3b8  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
1000f3f0  ds "R6019\r\n- unable to open console device\r\n"
1000f41c  ds "R6018\r\n- unexpected heap error\r\n"
1000f440  ds "R6017\r\n- unexpected multithread lock error\r\n"
1000f470  ds "R6016\r\n- not enough space for thread data\r\n"
1000f49c  ds "\r\nabnormal program termination\r\n"
1000f4c0  ds "R6009\r\n- not enough space for environment\r\n"
1000f4ec  ds "R6008\r\n- not enough space for arguments\r\n"
1000f518  ds "R6002\r\n- floating point not loaded\r\n"
1000f540  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 1000f565
1000f568  undefined4 00000A0Ah
1000f56c  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 1000f588
1000f58c  ds "<program name unknown>"
; undefined 8 bytes at 1000f5a4
1000f5ac  ds "GetLastActivePopup"
; undefined 1 bytes at 1000f5bf
1000f5c0  ds "GetActiveWindow"
1000f5d0  ds "MessageBoxA"
1000f5dc  ds "user32.dll"
; undefined 1 bytes at 1000f5e7
1000f5e8  ds "LC_TIME"
1000f5f0  ds "LC_NUMERIC"
; undefined 1 bytes at 1000f5fb
1000f5fc  ds "LC_MONETARY"
1000f608  ds "LC_CTYPE"
; undefined 3 bytes at 1000f611
1000f614  ds "LC_COLLATE"
; undefined 1 bytes at 1000f61f
1000f620  ds "LC_ALL"
1000f628  undefined2 002Eh
; undefined 2 bytes at 1000f62a
1000f62c  undefined4 4E512331h
1000f630  undefined2 4E41h
1000f632  undefined1 00h
; undefined 1 bytes at 1000f633
1000f634  undefined4 4E492331h
1000f638  undefined2 0046h
; undefined 2 bytes at 1000f63a
1000f63c  undefined4 4E492331h
1000f640  undefined2 0044h
; undefined 2 bytes at 1000f642
1000f644  undefined4 4E532331h
1000f648  undefined2 4E41h
1000f64a  undefined1 00h
; undefined 1 bytes at 1000f64b
1000f64c  ds "Paraguay"
; undefined 8 bytes at 1000f658
1000f660  ds "Chile"
1000f668  ds "Ecuador"
1000f670  ds "Argentina"
; undefined 8 bytes at 1000f67c
1000f684  ds "Colombia"
1000f690  ds "Venezuela"
1000f69c  ds "Dominican Republic"
1000f6b0  ds "South Africa"
1000f6c0  ds "Panama"
1000f6c8  ds "Luxembourg"
1000f6d4  ds "Costa Rica"
1000f6e0  ds "Switzerland"
1000f6ec  ds "Guatemala"
1000f6f8  ds "Canada"
1000f700  ds "Spanish - Modern Sort"
1000f718  ds "Australia"
1000f724  ds "English"
1000f72c  ds "Austria"
1000f734  ds "German"
1000f73c  ds "Belgium"
1000f744  ds "Mexico"
1000f74c  ds "Spanish"
1000f754  ds "Basque"
1000f75c  ds "Sweden"
1000f764  ds "Swedish"
1000f76c  ds "Iceland"
1000f774  ds "Icelandic"
1000f780  ds "France"
1000f788  ds "French"
1000f790  ds "Finland"
1000f798  ds "Finnish"
1000f7a0  ds "Spain"
1000f7a8  ds "Spanish - Traditional Sort"
1000f7c4  ds "united-states"
1000f7d4  ds "united-kingdom"
1000f7e4  ds "trinidad & tobago"
1000f7f8  ds "south-korea"
1000f804  ds "south-africa"
1000f814  ds "south korea"
1000f820  ds "south africa"
; undefined 8 bytes at 1000f830
1000f838  ds "puerto-rico"
1000f844  ds "pr-china"
1000f850  ds "pr china"
; undefined 4 bytes at 1000f85c
1000f860  ds "new-zealand"
1000f86c  ds "hong-kong"
1000f878  ds "holland"
1000f880  ds "great britain"
1000f890  ds "england"
; undefined 8 bytes at 1000f898
1000f8a0  ds "china"
1000f8a8  ds "britain"
1000f8b0  ds "america"
; undefined 12 bytes at 1000f8b8
1000f8c4  ds "swiss"
1000f8cc  ds "swedish-finland"
1000f8dc  ds "spanish-venezuela"
1000f8f0  ds "spanish-uruguay"
1000f900  ds "spanish-puerto rico"
1000f914  ds "spanish-peru"
1000f924  ds "spanish-paraguay"
1000f938  ds "spanish-panama"
1000f948  ds "spanish-nicaragua"
1000f95c  ds "spanish-modern"
1000f96c  ds "spanish-mexican"
1000f97c  ds "spanish-honduras"
1000f990  ds "spanish-guatemala"
1000f9a4  ds "spanish-el salvador"
1000f9b8  ds "spanish-ecuador"
1000f9c8  ds "spanish-dominican republic"
1000f9e4  ds "spanish-costa rica"
1000f9f8  ds "spanish-colombia"
1000fa0c  ds "spanish-chile"
1000fa1c  ds "spanish-bolivia"
1000fa2c  ds "spanish-argentina"
1000fa40  ds "portuguese-brazilian"
1000fa58  ds "norwegian-nynorsk"
1000fa6c  ds "norwegian-bokmal"
1000fa80  ds "norwegian"
1000fa8c  ds "italian-swiss"
1000fa9c  ds "irish-english"
1000faac  ds "german-swiss"
1000fabc  ds "german-luxembourg"
1000fad0  ds "german-lichtenstein"
1000fae4  ds "german-austrian"
1000faf4  ds "french-swiss"
1000fb04  ds "french-luxembourg"
1000fb18  ds "french-canadian"
1000fb28  ds "french-belgian"
1000fb38  ds "english-usa"
1000fb44  ds "english-us"
1000fb50  ds "english-uk"
1000fb5c  ds "english-trinidad y tobago"
1000fb78  ds "english-south africa"
1000fb90  ds "english-nz"
1000fb9c  ds "english-jamaica"
1000fbac  ds "english-ire"
1000fbb8  ds "english-caribbean"
1000fbcc  ds "english-can"
1000fbd8  ds "english-belize"
1000fbe8  ds "english-aus"
1000fbf4  ds "english-american"
1000fc08  ds "dutch-belgian"
1000fc18  ds "chinese-traditional"
1000fc2c  ds "chinese-singapore"
1000fc40  ds "chinese-simplified"
1000fc54  ds "chinese-hongkong"
1000fc68  ds "chinese"
; undefined 8 bytes at 1000fc70
1000fc78  ds "canadian"
1000fc84  ds "belgian"
1000fc8c  ds "australian"
1000fc98  ds "american-english"
1000fcac  ds "american english"
1000fcc0  ds "american"
1000fccc  ds "H:mm:ss"
1000fcd4  ds "dddd, MMMM dd, yyyy"
1000fce8  ds "M/d/yy"
; undefined 9 bytes at 1000fcef
1000fcf8  ds "December"
; undefined 3 bytes at 1000fd01
1000fd04  ds "November"
; undefined 3 bytes at 1000fd0d
1000fd10  ds "October"
1000fd18  ds "September"
; undefined 2 bytes at 1000fd22
1000fd24  ds "August"
; undefined 17 bytes at 1000fd2b
1000fd3c  ds "April"
; undefined 2 bytes at 1000fd42
1000fd44  ds "March"
; undefined 2 bytes at 1000fd4a
1000fd4c  ds "February"
; undefined 3 bytes at 1000fd55
1000fd58  ds "January"
; undefined 48 bytes at 1000fd60
1000fd90  ds "Saturday"
; undefined 3 bytes at 1000fd99
1000fd9c  ds "Friday"
; undefined 1 bytes at 1000fda3
1000fda4  ds "Thursday"
; undefined 3 bytes at 1000fdad
1000fdb0  ds "Wednesday"
; undefined 2 bytes at 1000fdba
1000fdbc  ds "Tuesday"
1000fdc4  ds "Monday"
; undefined 1 bytes at 1000fdcb
1000fdcc  ds "Sunday"
; undefined 29 bytes at 1000fdd3
1000fdf0  ds "SunMonTueWedThuFriSat"
1000fe08  ds "JanFebMarAprMayJunJulAugSepOctNovDec"
1000fe30  ddw FE58h
1000fe34  ddw 0h
1000fe38  ddw 0h
1000fe3c  ddw FFCEh
1000fe40  ddw F000h
; undefined 20 bytes at 1000fe44
1000fe58  ddw 101A0h
1000fe5c  ddw FF50h
1000fe60  ddw FF68h
1000fe64  ddw FF80h
1000fe68  ddw FF98h
1000fe6c  ddw FFA6h
1000fe70  ddw FFBCh
1000fe74  ddw FFDCh
1000fe78  ddw FFEEh
1000fe7c  ddw FFFCh
1000fe80  ddw 1000Eh
1000fe84  ddw 10022h
1000fe88  ddw 10030h
1000fe8c  ddw 10044h
1000fe90  ddw 10058h
1000fe94  ddw 1006Eh
1000fe98  ddw 1007Ch
1000fe9c  ddw 10088h
1000fea0  ddw 10092h
1000fea4  ddw 100A2h
1000fea8  ddw 100B0h
1000feac  ddw 100C0h
1000feb0  ddw 100D2h
1000feb4  ddw 100E2h
1000feb8  ddw 100F0h
1000febc  ddw 10102h
1000fec0  ddw 1010Eh
1000fec4  ddw 10118h
1000fec8  ddw 10124h
1000fecc  ddw 1013Eh
1000fed0  ddw 10154h
1000fed4  ddw 1016Eh
1000fed8  ddw 10186h
1000fedc  ddw FF34h
1000fee0  ddw 101B6h
1000fee4  ddw 101C4h
1000fee8  ddw 101D2h
1000feec  ddw 101E0h
1000fef0  ddw 101ECh
1000fef4  ddw 10204h
1000fef8  ddw 1021Ch
1000fefc  ddw 1022Eh
1000ff00  ddw 1023Ah
1000ff04  ddw 10246h
1000ff08  ddw 10256h
1000ff0c  ddw 10266h
1000ff10  ddw 10278h
1000ff14  ddw 1028Ah
1000ff18  ddw 1029Ah
1000ff1c  ddw 102AAh
1000ff20  ddw 102BAh
1000ff24  ddw 102CCh
1000ff28  ddw 102E0h
1000ff2c  ddw 102EEh
; undefined 4 bytes at 1000ff30
1000ff34  dw 179h
1000ff36  ds "InitializeCriticalSection"
1000ff50  dw 4Ch
1000ff52  ds "DeleteCriticalSection"
1000ff68  dw 58h
1000ff6a  ds "EnterCriticalSection"
; undefined 1 bytes at 1000ff7f
1000ff80  dw 18Fh
1000ff82  ds "LeaveCriticalSection"
; undefined 1 bytes at 1000ff97
1000ff98  dw 48h
1000ff9a  ds "DebugBreak"
; undefined 1 bytes at 1000ffa5
1000ffa6  dw FCh
1000ffa8  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000ffbb
1000ffbc  dw 116h
1000ffbe  ds "GetProcAddress"
; undefined 1 bytes at 1000ffcd
1000ffce  ds "KERNEL32.dll"
; undefined 1 bytes at 1000ffdb
1000ffdc  dw AAh
1000ffde  ds "GetCommandLineA"
1000ffee  dw 14Ch
1000fff0  ds "GetVersion"
; undefined 1 bytes at 1000fffb
1000fffc  dw 1C9h
1000fffe  ds "RaiseException"
; undefined 1 bytes at 1001000d
1001000e  dw FEh
10010010  ds "GetModuleHandleA"
; undefined 1 bytes at 10010021
10010022  dw 6Bh
10010024  ds "ExitProcess"
10010030  dw 246h
10010032  ds "TerminateProcess"
; undefined 1 bytes at 10010043
10010044  dw D3h
10010046  ds "GetCurrentProcess"
10010058  dw D6h
1001005a  ds "GetCurrentThreadId"
; undefined 1 bytes at 1001006d
1001006e  dw 24Bh
10010070  ds "TlsSetValue"
1001007c  dw 248h
1001007e  ds "TlsAlloc"
; undefined 1 bytes at 10010087
10010088  dw 249h
1001008a  ds "TlsFree"
10010092  dw 21Eh
10010094  ds "SetLastError"
; undefined 1 bytes at 100100a1
100100a2  dw 24Ah
100100a4  ds "TlsGetValue"
100100b0  dw F4h
100100b2  ds "GetLastError"
; undefined 1 bytes at 100100bf
100100c0  dw 21Bh
100100c2  ds "SetHandleCount"
; undefined 1 bytes at 100100d1
100100d2  dw 12Ah
100100d4  ds "GetStdHandle"
; undefined 1 bytes at 100100e1
100100e2  dw EFh
100100e4  ds "GetFileType"
100100f0  dw 128h
100100f2  ds "GetStartupInfoA"
10010102  dw A3h
10010104  ds "GetCPInfo"
1001010e  dw 9Dh
10010110  ds "GetACP"
; undefined 1 bytes at 10010117
10010118  dw 109h
1001011a  ds "GetOEMCP"
; undefined 1 bytes at 10010123
10010124  dw 96h
10010126  ds "FreeEnvironmentStringsA"
1001013e  dw 1ABh
10010140  ds "MultiByteToWideChar"
10010154  dw 97h
10010156  ds "FreeEnvironmentStringsW"
1001016e  dw E1h
10010170  ds "GetEnvironmentStrings"
10010186  dw E3h
10010188  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 1001019f
100101a0  dw 26Eh
100101a2  ds "WideCharToMultiByte"
100101b6  dw 16Ch
100101b8  ds "HeapDestroy"
100101c4  dw 16Ah
100101c6  ds "HeapCreate"
; undefined 1 bytes at 100101d1
100101d2  dw 25Eh
100101d4  ds "VirtualFree"
100101e0  dw 27Bh
100101e2  ds "WriteFile"
100101ec  dw 17Bh
100101ee  ds "InterlockedDecrement"
; undefined 1 bytes at 10010203
10010204  dw 17Eh
10010206  ds "InterlockedIncrement"
; undefined 1 bytes at 1001021b
1001021c  dw 219h
1001021e  ds "SetFilePointer"
; undefined 1 bytes at 1001022d
1001022e  dw 168h
10010230  ds "HeapAlloc"
1001023a  dw 16Eh
1001023c  ds "HeapFree"
; undefined 1 bytes at 10010245
10010246  dw 18Dh
10010248  ds "LCMapStringA"
; undefined 1 bytes at 10010255
10010256  dw 18Eh
10010258  ds "LCMapStringW"
; undefined 1 bytes at 10010265
10010266  dw 12Bh
10010268  ds "GetStringTypeA"
; undefined 1 bytes at 10010277
10010278  dw 12Eh
1001027a  ds "GetStringTypeW"
; undefined 1 bytes at 10010289
1001028a  dw 25Bh
1001028c  ds "VirtualAlloc"
; undefined 1 bytes at 10010299
1001029a  dw 190h
1001029c  ds "LoadLibraryA"
; undefined 1 bytes at 100102a9
100102aa  dw 229h
100102ac  ds "SetStdHandle"
; undefined 1 bytes at 100102b9
100102ba  dw F6h
100102bc  ds "GetLocaleInfoA"
; undefined 1 bytes at 100102cb
100102cc  dw 8Eh
100102ce  ds "FlushFileBuffers"
; undefined 1 bytes at 100102df
100102e0  dw 18h
100102e2  ds "CloseHandle"
100102ee  dw F7h
100102f0  ds "GetLocaleInfoW"
; undefined 1 bytes at 100102ff
10010300  IMAGE_DIRECTORY_ENTRY_EXPORT 
10010328  ibo32 100052e0
1001032c  ibo32 100052e0
10010330  ibo32 10005360
10010334  ibo32 10005270
10010338  ibo32 10005250
1001033c  ibo32 10004ff0
10010340  ibo32 10004fd0
10010344  ibo32 10002b60
10010348  ibo32 100051a0
1001034c  ibo32 10004f80
10010350  ibo32 10005170
10010354  ibo32 10005130
10010358  ibo32 10005150
1001035c  ibo32 10005110
10010360  ibo32 10005230
10010364  ibo32 10004f10
10010368  ibo32 10005200
1001036c  ibo32 10004fd0
10010370  ibo32 10004f40
10010374  ibo32 10005000
10010378  ibo32 10005300
1001037c  ibo32 10005060
10010380  ibo32 10005370
10010384  ibo32 10005330
10010388  ibo32 10004eb0
1001038c  ibo32 100051b0
10010390  ibo32 10005340
10010394  ibo32 100051a0
10010398  ibo32 10004fa0
1001039c  ibo32 10005330
100103a0  ibo32 10004f90
100103a4  ibo32 10004fc0
100103a8  ibo32 100035f0
100103ac  ibo32 10004fb0
100103b0  ibo32 10005040
100103b4  ibo32 10005050
100103b8  ibo32 100052c0
100103bc  ibo32 100050f0
100103c0  ibo32 10004f60
100103c4  ibo32 100052a0
100103c8  ibo32 100052f0
100103cc  ibo32 10004f00
100103d0  ibo32 100052f0
100103d4  ibo32 10005100
100103d8  ibo32 10004f70
100103dc  ibo32 100052b0
100103e0  ibo32 10005050
100103e4  ibo32 10004fb0
100103e8  ibo32 100035f0
100103ec  ibo32 100050c0
100103f0  ibo32 10004fe0
100103f4  ibo32 10004fb0
100103f8  ibo32 10004fb0
100103fc  ibo32 100052f0
10010400  ibo32 10004f50
10010404  ibo32 10005290
10010408  ibo32 100052f0
1001040c  ibo32 10005190
10010410  ibo32 10010579
10010414  ibo32 10010595
10010418  ibo32 100105b7
1001041c  ibo32 100105df
10010420  ibo32 10010609
10010424  ibo32 10010631
10010428  ibo32 10010655
1001042c  ibo32 10010672
10010430  ibo32 10010691
10010434  ibo32 100106b0
10010438  ibo32 100106d5
1001043c  ibo32 10010706
10010440  ibo32 10010728
10010444  ibo32 10010758
10010448  ibo32 10010779
1001044c  ibo32 1001079e
10010450  ibo32 100107ba
10010454  ibo32 100107e0
10010458  ibo32 100107fc
1001045c  ibo32 1001081d
10010460  ibo32 10010835
10010464  ibo32 1001085b
10010468  ibo32 1001087f
1001046c  ibo32 100108a3
10010470  ibo32 100108c5
10010474  ibo32 100108de
10010478  ibo32 10010901
1001047c  ibo32 10010921
10010480  ibo32 10010942
10010484  ibo32 1001095f
10010488  ibo32 1001097f
1001048c  ibo32 10010999
10010490  ibo32 100109bc
10010494  ibo32 100109db
10010498  ibo32 100109fb
1001049c  ibo32 10010a16
100104a0  ibo32 10010a36
100104a4  ibo32 10010a58
100104a8  ibo32 10010a77
100104ac  ibo32 10010a90
100104b0  ibo32 10010ab3
100104b4  ibo32 10010ad4
100104b8  ibo32 10010af6
100104bc  ibo32 10010b17
100104c0  ibo32 10010b37
100104c4  ibo32 10010b51
100104c8  ibo32 10010b75
100104cc  ibo32 10010b9a
100104d0  ibo32 10010bb7
100104d4  ibo32 10010bd8
100104d8  ibo32 10010bfa
100104dc  ibo32 10010c1e
100104e0  ibo32 10010c40
100104e4  ibo32 10010c5d
100104e8  ibo32 10010c7c
100104ec  ibo32 10010c94
100104f0  ibo32 10010cb6
100104f4  ibo32 10010cd1
100104f8  dw 0h
100104fa  dw 1h
100104fc  dw 2h
100104fe  dw 3h
10010500  dw 4h
10010502  dw 5h
10010504  dw 6h
10010506  dw 7h
10010508  dw 8h
1001050a  dw 9h
1001050c  dw Ah
1001050e  dw Bh
10010510  dw Ch
10010512  dw Dh
10010514  dw Eh
10010516  dw Fh
10010518  dw 10h
1001051a  dw 11h
1001051c  dw 12h
1001051e  dw 13h
10010520  dw 14h
10010522  dw 15h
10010524  dw 16h
10010526  dw 17h
10010528  dw 18h
1001052a  dw 19h
1001052c  dw 1Ah
1001052e  dw 1Bh
10010530  dw 1Ch
10010532  dw 1Dh
10010534  dw 1Eh
10010536  dw 1Fh
10010538  dw 20h
1001053a  dw 21h
1001053c  dw 22h
1001053e  dw 23h
10010540  dw 24h
10010542  dw 25h
10010544  dw 26h
10010546  dw 27h
10010548  dw 28h
1001054a  dw 29h
1001054c  dw 2Ah
1001054e  dw 2Bh
10010550  dw 2Ch
10010552  dw 2Dh
10010554  dw 2Eh
10010556  dw 2Fh
10010558  dw 30h
1001055a  dw 31h
1001055c  dw 32h
1001055e  dw 33h
10010560  dw 34h
10010562  dw 35h
10010564  dw 36h
10010566  dw 37h
10010568  dw 38h
1001056a  dw 39h
1001056c  ds "APMmxBVR.dll"
10010579  ds "_SND_fn_bCanFreeDataADPCM@0"
10010595  ds "_SND_fn_bCanSetupTargetSxdADPCM@0"
100105b7  ds "_SND_fn_bCheckVersionResourceSxdADPCM@4"
100105df  ds "_SND_fn_bDoTransitionWithFadeSxdADPCM2@12"
10010609  ds "_SND_fn_bDoTransitionWithFadeSxdADPCM@8"
10010631  ds "_SND_fn_bGetReverseStereoSxdADPCM@0"
10010655  ds "_SND_fn_bGetStereoSxdADPCM@0"
10010672  ds "_SND_fn_bIsLibActiveSxdADPCM@0"
10010691  ds "_SND_fn_bIsResLoadedSxdADPCM@4"
100106b0  ds "_SND_fn_bIsResourceLoopingSxdADPCM@4"
100106d5  ds "_SND_fn_bLoadResBinaryAndConvertToWAVSxdADPCM@12"
10010706  ds "_SND_fn_bLoadResBinarySxdADPCM@12"
10010728  ds "_SND_fn_bLoadResScriptAndConvertToWAVSxdADPCM@8"
10010758  ds "_SND_fn_bLoadResScriptSxdADPCM@8"
10010779  ds "_SND_fn_bSetNextTransitionSxdADPCM@8"
1001079e  ds "_SND_fn_bSetParamSxdADPCM@8"
100107ba  ds "_SND_fn_bSetParamTransitionSxdADPCM@8"
100107e0  ds "_SND_fn_bTestInitSxdADPCM@0"
100107fc  ds "_SND_fn_bTestIsPlayingSxdADPCM@4"
1001081d  ds "_SND_fn_iInitSxdADPCM@4"
10010835  ds "_SND_fn_lCreateNewBufferExSxdADPCM@16"
1001085b  ds "_SND_fn_lCreateNewBufferSxdADPCM@28"
1001087f  ds "_SND_fn_lGetNbVoiceWishedSxdADPCM@0"
100108a3  ds "_SND_fn_lGetPosBufferExSxdADPCM@4"
100108c5  ds "_SND_fn_lPlaySxdADPCM@20"
100108de  ds "_SND_fn_lPlayTransitionSxdADPCM@20"
10010901  ds "_SND_fn_lPushBufferExSxdADPCM@8"
10010921  ds "_SND_fn_pvGetPtrBufferSxdADPCM@4"
10010942  ds "_SND_fn_rGetLengthSxdADPCM@4"
1001095f  ds "_SND_fn_rGetPosBufferSxdADPCM@4"
1001097f  ds "_SND_fn_rGetPosSxdADPCM@4"
10010999  ds "_SND_fn_ucGetSoundVolumeSxdADPCM@0"
100109bc  ds "_SND_fn_vCreateMicroSxdADPCM@8"
100109db  ds "_SND_fn_vDeleteBufferSxdADPCM@4"
100109fb  ds "_SND_fn_vDesInitSxdADPCM@0"
10010a16  ds "_SND_fn_vDestroyMicroSxdADPCM@4"
10010a36  ds "_SND_fn_vGetTargetLabelSxdADPCM@8"
10010a58  ds "_SND_fn_vPauseBufferSxdADPCM@4"
10010a77  ds "_SND_fn_vPauseSxdADPCM@4"
10010a90  ds "_SND_fn_vPauseTransitionSxdADPCM@4"
10010ab3  ds "_SND_fn_vReleaseDriverSxdADPCM@0"
10010ad4  ds "_SND_fn_vRemoveCallbackSxdADPCM@4"
10010af6  ds "_SND_fn_vRestoreDriverSxdADPCM@0"
10010b17  ds "_SND_fn_vResumeBufferSxdADPCM@4"
10010b37  ds "_SND_fn_vResumeSxdADPCM@4"
10010b51  ds "_SND_fn_vResumeTransitionSxdADPCM@4"
10010b75  ds "_SND_fn_vSetDefaultRollOffSxdADPCM@4"
10010b9a  ds "_SND_fn_vSetEffectSxdADPCM@4"
10010bb7  ds "_SND_fn_vSetMicroParamSxdADPCM@8"
10010bd8  ds "_SND_fn_vSetParamBufferSxdADPCM@8"
10010bfa  ds "_SND_fn_vSetReverseStereoSxdADPCM@4"
10010c1e  ds "_SND_fn_vSetSoundVolumeSxdADPCM@4"
10010c40  ds "_SND_fn_vSetStereoSxdADPCM@4"
10010c5d  ds "_SND_fn_vSetupTargetSxdADPCM@0"
10010c7c  ds "_SND_fn_vStopSxdADPCM@4"
10010c94  ds "_SND_fn_vStopTransitionSxdADPCM@4"
10010cb6  ds "_SND_fn_vSynchroSxdADPCM@0"
10010cd1  ds "_SND_fn_vUnLoadResSxdADPCM@4"
; undefined 322 bytes at 10010cee
10011030  undefined4 00001AB8h
; undefined 4 bytes at 10011034
10011038  ds "SndADPCM"
; undefined 4 bytes at 10011044
10011048  ds "No active voice."
; undefined 7 bytes at 10011059
10011060  ds "Address non affected."
; undefined 2 bytes at 10011076
10011078  ds "None possibility to play theme."
10011098  ds "Is not ADPCM datas."
; undefined 4 bytes at 100110ac
100110b0  ds "Bad format."
100110bc  ds "Cannot convert ADPCM resource"
; undefined 6 bytes at 100110da
100110e0  ds "_SND_fn_vGetHModuleMpeg@0"
; undefined 6 bytes at 100110fa
10011100  ds "_SND_fn_vGetHModuleWav@0"
; undefined 7 bytes at 10011119
10011120  ds "_SND_fn_vGetHModuleCd@0"
10011138  ds "_SND_fn_vGetHModuleDbg@0"
; undefined 7 bytes at 10011151
10011158  ds "_SND_fn_vGetHModuleAdpcm@0"
; undefined 5 bytes at 10011173
10011178  ds "_SND_fn_vGetHModuleRecord@0"
; undefined 4 bytes at 10011194
10011198  ds "_SND_fn_vDisplayError@8"
100111b0  ds "_SND_fn_vDisplayErrorEx@12"
; undefined 5 bytes at 100111cb
100111d0  ds "_SND_fn_iErreurInit@4"
; undefined 2 bytes at 100111e6
100111e8  ds "__snd_assert@12"
100111f8  ds "_snd_erreur_init@4"
; undefined 5 bytes at 1001120b
10011210  ds "_SND_fn_vInitMallocSnd@0"
; undefined 7 bytes at 10011229
10011230  ds "_SND_fn_vDesInitMallocSnd@0"
; undefined 4 bytes at 1001124c
10011250  ds "_SND_fn_pvMallocSnd@4"
; undefined 2 bytes at 10011266
10011268  ds "_SND_fn_pvReAllocSnd@8"
; undefined 1 bytes at 1001127f
10011280  ds "_SND_fn_vFreeSnd@4"
; undefined 5 bytes at 10011293
10011298  ds "_SND_fn_pvMallocSndEx@8"
100112b0  ds "_SND_fn_pvReAllocSndEx@12"
; undefined 6 bytes at 100112ca
100112d0  ds "_SND_fn_vFreeSndEx@8"
; undefined 3 bytes at 100112e5
100112e8  ds "_SND_fn_vResizeMemoryBlockSnd@8"
10011308  ds "_SND_fn_bLoadDataInMem@16"
; undefined 6 bytes at 10011322
10011328  ds "_SND_fn_bLoadDataInMemAndSwap@20"
; undefined 7 bytes at 10011349
10011350  ds "_SND_fn_bSetCurrentDirectory@4"
; undefined 1 bytes at 1001136f
10011370  ds "_SND_fn_dwFileSndLength@4"
; undefined 6 bytes at 1001138a
10011390  ds "_SND_fn_dwWriteFileSnd@12"
; undefined 6 bytes at 100113aa
100113b0  ds "_SND_fn_vAddDataDirectory@4"
; undefined 4 bytes at 100113cc
100113d0  ds "_SND_fn_vRemoveDataDirectory@4"
; undefined 1 bytes at 100113ef
100113f0  ds "_SND_fn_vPurgeDataDirectory@0"
; undefined 2 bytes at 1001140e
10011410  ds "_SND_fn_bGetOneDataDirectory@12"
10011430  ds "_SND_fn_iGetNumberOfDataDirectory@0"
; undefined 4 bytes at 10011454
10011458  ds "_SND_fn_iGetIdDataDirectory@4"
; undefined 2 bytes at 10011476
10011478  ds "_SND_fn_bIsDataDirectory@4"
; undefined 5 bytes at 10011493
10011498  ds "_SND_fn_vResolveFileName@8"
; undefined 5 bytes at 100114b3
100114b8  ds "_SND_fn_vSetSoftDirectory@4"
; undefined 4 bytes at 100114d4
100114d8  ds "_SND_fn_szGetSoftDirectory@0"
; undefined 3 bytes at 100114f5
100114f8  ds "_SND_fn_dwReadFileSnd@12"
; undefined 7 bytes at 10011511
10011518  ds "_SND_fn_dwSeekFileSnd@12"
; undefined 7 bytes at 10011531
10011538  ds "_SND_fn_hOpenFileReadSnd@4"
; undefined 5 bytes at 10011553
10011558  ds "_SND_fn_vCloseFileSnd@4"
10011570  ds "_SND_fn_bCanSetOptions@0"
; undefined 7 bytes at 10011589
10011590  ds "_SND_fn_bGetOptions@16"
; undefined 1 bytes at 100115a7
100115a8  ds "_SND_fn_vSetOptions@12"
; undefined 1 bytes at 100115bf
100115c0  ds "_SND_fn_iGetNumberOfBanks@0"
; undefined 4 bytes at 100115dc
100115e0  ds "_SND_fn_iGetNumberOfEventInBank@4"
; undefined 6 bytes at 10011602
10011608  ds "_SND_fn_bStartLoadBanks@0"
; undefined 6 bytes at 10011622
10011628  ds "_SND_fn_bStartLoadBanks2@4"
; undefined 5 bytes at 10011643
10011648  ds "_SND_fn_bInitBank@4"
; undefined 4 bytes at 1001165c
10011660  ds "_SND_fn_bInitBank2@8"
; undefined 3 bytes at 10011675
10011678  ds "_SND_fn_bEndLoadBanks@0"
10011690  ds "_SND_fn_pGetBinEvent@4"
; undefined 1 bytes at 100116a7
100116a8  ds "_SND_fn_pGetBinRes@4"
; undefined 3 bytes at 100116bd
100116c0  ds "_SND_fn_bLoadBinaryBank@4"
; undefined 6 bytes at 100116da
100116e0  ds "_SND_fn_bUnLoadBinaryBank@4"
; undefined 4 bytes at 100116fc
10011700  ds "_SND_fn_vInitBankSnd@4"
; undefined 1 bytes at 10011717
10011718  ds "_SND_fn_vDesInitBankSnd@0"
; undefined 6 bytes at 10011732
10011738  ds "_SND_fn_ucDistanceToVolume@4"
; undefined 3 bytes at 10011755
10011758  ds "_SND_fn_ucDistanceToVolumeEx@8"
; undefined 1 bytes at 10011777
10011778  ds "_SND_fn_rDopplerPitch@16"
; undefined 7 bytes at 10011791
10011798  ds "_SND_fn_vSetDopplerFactor@4"
; undefined 4 bytes at 100117b4
100117b8  ds "_SND_fn_ucPositionToPan@16"
; undefined 5 bytes at 100117d3
100117d8  ds "_SND_fn_ucPositionToDolby@12"
; undefined 3 bytes at 100117f5
100117f8  ds "_SND_fn_vSetDefaultRollOff@4"
; undefined 3 bytes at 10011815
10011818  ds "_SND_fn_vGetDefaultRollOff@4"
; undefined 3 bytes at 10011835
10011838  ds "_SND_fn_rMulRealRealSnd@8"
; undefined 6 bytes at 10011852
10011858  ds "_SND_fn_rMulRealRealQuickSnd@8"
; undefined 1 bytes at 10011877
10011878  ds "_SND_fn_rDivRealRealSnd@8"
; undefined 6 bytes at 10011892
10011898  ds "_SND_fn_rAbsRealSnd@4"
; undefined 2 bytes at 100118ae
100118b0  ds "_SND_fn_rNormeVectorSnd@4"
; undefined 6 bytes at 100118ca
100118d0  ds "_SND_fn_rPseudoNormeVectorSnd@4"
100118f0  ds "_SND_fn_rScalaireVectorSnd@8"
; undefined 3 bytes at 1001190d
10011910  ds "_SND_fn_rPseudoScalaireNormeVectorSnd@8"
10011938  ds "_SND_fn_vProduitVectorSnd@12"
; undefined 3 bytes at 10011955
10011958  ds "_SND_fn_vInitThreadSnd@0"
; undefined 7 bytes at 10011971
10011978  ds "_SND_fn_vDesInitThreadSnd@0"
; undefined 4 bytes at 10011994
10011998  ds "_SND_fn_vEnterCriticalSectionThreadSnd_@0"
; undefined 6 bytes at 100119c2
100119c8  ds "_SND_fn_vQuitCriticalSectionThreadSnd@0"
100119f0  ds "_SND_fn_vMouchardThreadsnd@8"
; undefined 3 bytes at 10011a0d
10011a10  ds "_SND_fn_vWaitForValueThreadSnd@8"
; undefined 7 bytes at 10011a31
10011a38  ds "_SND_fn_bTestSnd_Pentium@0"
; undefined 5 bytes at 10011a53
10011a58  ds "_SND_fn_bTestSnd_MMX@0"
; undefined 1 bytes at 10011a6f
10011a70  ds "_SND_fn_bTestSnd_WinMM@4"
; undefined 7 bytes at 10011a89
10011a90  ds "_SND_fn_bTestSnd_Win32@0"
; undefined 4 bytes at 10011aac
10011ab0  ds "_SND_fn_bTestSnd_WinNT@0"
; undefined 7 bytes at 10011ac9
10011ad0  ds "_dbgSND_fn_bGetAskedTheme@8"
; undefined 4 bytes at 10011aec
10011af0  ds "_dbgSND_fn_bGetThemePosition@12"
10011b10  ds "_dbgSND_fn_vGetInfoForObjectSound@16"
10011b38  ds "_dbgSND_fn_lGetSizeOfSoundParam@4"
; undefined 4 bytes at 10011b5c
10011b60  ds "_SND_fn_vSetResNameCallback@4"
10011b80  ds "_SND_fn_czGetResNameFromEdId@4"
10011ba0  ds "_SND_fn_lPlaySxd@20"
; undefined 4 bytes at 10011bb4
10011bb8  ds "_SND_fn_vRemoveCallbackSxd@4"
; undefined 3 bytes at 10011bd5
10011bd8  ds "_SND_fn_bSetParamSxd@8"
; undefined 1 bytes at 10011bef
10011bf0  ds "_SND_fn_bTestIsPlayingSxd@4"
; undefined 4 bytes at 10011c0c
10011c10  ds "_SND_fn_vStopSxd@4"
; undefined 5 bytes at 10011c23
10011c28  ds "_SND_fn_vPauseSxd@4"
; undefined 4 bytes at 10011c3c
10011c40  ds "_SND_fn_vResumeSxd@4"
; undefined 3 bytes at 10011c55
10011c58  ds "_SND_fn_vSetSoundVolumeSxd@4"
; undefined 3 bytes at 10011c75
10011c78  ds "_SND_fn_ucGetSoundVolumeSxd@0"
; undefined 2 bytes at 10011c96
10011c98  ds "_SND_fn_vSetStereoSxd@4"
10011cb0  ds "_SND_fn_bGetStereoSxd@0"
10011cc8  ds "_SND_fn_vSetReverseStereoSxd@4"
; undefined 1 bytes at 10011ce7
10011ce8  ds "_SND_fn_bGetReverseStereoSxd@0"
; undefined 1 bytes at 10011d07
10011d08  ds "_SND_fn_iInitSxd@4"
; undefined 5 bytes at 10011d1b
10011d20  ds "_SND_fn_bTestInitSxd@0"
; undefined 1 bytes at 10011d37
10011d38  ds "_SND_fn_vDesInitSxd@0"
; undefined 2 bytes at 10011d4e
10011d50  ds "_SND_fn_vSetEffectSxd@4"
10011d68  ds "_SND_fn_vSetDopplerFactorSxd@4"
; undefined 1 bytes at 10011d87
10011d88  ds "_SND_fn_lCreateMicroSxd@4"
; undefined 6 bytes at 10011da2
10011da8  ds "_SND_fn_vSetMicroParamSxd@8"
; undefined 4 bytes at 10011dc4
10011dc8  ds "_SND_fn_vDestroyMicroSxd@4"
; undefined 5 bytes at 10011de3
10011de8  ds "_SND_fn_vSynchroSxd@0"
; undefined 2 bytes at 10011dfe
10011e00  ds "_SND_fn_lCreateNewBufferSxd@28"
; undefined 1 bytes at 10011e1f
10011e20  ds "_SND_fn_vSetParamBufferSxd@8"
; undefined 3 bytes at 10011e3d
10011e40  ds "_SND_fn_vDeleteBufferSxd@4"
; undefined 5 bytes at 10011e5b
10011e60  ds "_SND_fn_vPauseBufferSxd@4"
; undefined 6 bytes at 10011e7a
10011e80  ds "_SND_fn_vResumeBufferSxd@4"
; undefined 5 bytes at 10011e9b
10011ea0  ds "_SND_fn_pvGetPtrBufferSxd@4"
; undefined 4 bytes at 10011ebc
10011ec0  ds "_SND_fn_rGetPosBufferSxd@4"
; undefined 5 bytes at 10011edb
10011ee0  ds "_SND_fn_lCreateNewBufferExSxd@16"
; undefined 7 bytes at 10011f01
10011f08  ds "_SND_fn_lGetPosBufferExSxd@4"
; undefined 3 bytes at 10011f25
10011f28  ds "_SND_fn_lPushBufferExSxd@8"
; undefined 5 bytes at 10011f43
10011f48  ds "_SND_fn_vConvertResDiskToMemSxd@12"
; undefined 5 bytes at 10011f6b
10011f70  ds "_SND_fn_bLoadResScriptSxd@8"
; undefined 4 bytes at 10011f8c
10011f90  ds "_SND_fn_bLoadResBinarySxd@12"
; undefined 3 bytes at 10011fad
10011fb0  ds "_SND_fn_vUnLoadResSxd@4"
10011fc8  ds "_SND_fn_bIsResLoadedSxd@4"
; undefined 6 bytes at 10011fe2
10011fe8  ds "_SND_fn_bIsResourceLoopingSxd@4"
10012008  ds "_SND_fn_rGetPosSxd@4"
; undefined 3 bytes at 1001201d
10012020  ds "_SND_fn_rGetLengthSxd@4"
10012038  ds "_SND_fn_lPlayTransitionExSxd@20"
10012058  ds "_SND_fn_bSetParamTransitionSxd@8"
; undefined 7 bytes at 10012079
10012080  ds "_SND_fn_bSetNextTransitionSxd@8"
100120a0  ds "_SND_fn_bDoTransitionWithFadeSxd@8"
; undefined 5 bytes at 100120c3
100120c8  ds "_SND_fn_bDoTransitionWithFadeSxd2@12"
; undefined 3 bytes at 100120ed
100120f0  ds "_SND_fn_vStopTransitionSxd@4"
; undefined 3 bytes at 1001210d
10012110  ds "_SND_fn_vPauseTransitionSxd@4"
; undefined 2 bytes at 1001212e
10012130  ds "_SND_fn_vResumeTransitionSxd@4"
; undefined 1 bytes at 1001214f
10012150  ds "_SND_fn_vReleaseDriverSxd@0"
; undefined 4 bytes at 1001216c
10012170  ds "_SND_fn_vRestoreDriverSxd@0"
; undefined 4 bytes at 1001218c
10012190  ds "_SND_fn_vForceReleaseDriverSxd@0"
; undefined 7 bytes at 100121b1
100121b8  ds "_SND_fn_vForceRestoreDriverSxd@0"
; undefined 7 bytes at 100121d9
100121e0  ds "_SND_fn_vGetTargetLabelSxd@8"
; undefined 3 bytes at 100121fd
10012200  ds "_SND_fn_vSetupTargetSxd@0"
; undefined 6 bytes at 1001221a
10012220  ds "_SND_fn_bCanSetupTargetSxd@0"
; undefined 3 bytes at 1001223d
10012240  ds "_SND_fn_vParam3Dto2D@8"
; undefined 1 bytes at 10012257
10012258  ds "_SND_fn_bCanFreeDataSample@0"
; undefined 3 bytes at 10012275
10012278  ds "_SND_fn_vSetDefaultRollOffSxd@4"
10012298  ds "_SND_fn_iInitBnkSxd@4"
100122b0  ds "_SND_fn_bTestInitBnkSxd@4"
; undefined 4 bytes at 100122cc
100122d0  ds "_SND_fn_vDesInitBnkSxd@4"
; undefined 4 bytes at 100122ec
100122f0  ds "_SND_fn_vDesInitAllBnkSxd@0"
; undefined 4 bytes at 1001230c
10012310  ds "_SND_fn_lPlayTransitionSxd@16"
10012330  ds "_SND_fn_bCheckVersionResourceSxd@4"
; undefined 5 bytes at 10012353
10012358  ds "_SND_fn_vSetNbVoiceWishedSxd@8"
; undefined 1 bytes at 10012377
10012378  ds "_SND_fn_lGetNbVoiceWishedSxd@0"
; undefined 1 bytes at 10012397
10012398  ds "_SND_fn_lGetNbVoiceOptimumSxd@0"
100123b8  ds "_SND_fn_eGetMainFormatSxd@0"
; undefined 4 bytes at 100123d4
100123d8  ds "_SND_fn_vLaunchSupervisater@4"
100123f8  ds "_SND_fn_vKillSupervisater@0"
; undefined 4 bytes at 10012414
10012418  ds "_SND_fn_vSetSupervisaterActive@0"
; undefined 4 bytes at 1001243c
10012440  ds "_SND_fn_bIsSupervisaterActive@0"
10012460  ds "_dbgSND_fn_vAddEventToObject@16"
10012480  ds "_dbgSND_fn_vKillEventToObject@8"
100124a0  ds "_dbgSND_fn_vSetPosObject@8"
; undefined 4 bytes at 100124bc
100124c0  ds "_dbgSND_fn_vAddMicro@4"
100124d8  ds "_dbgSND_fn_vKillMicro@4"
100124f0  ds "_dbgSND_fn_vSetPosMicro@8"
; undefined 4 bytes at 1001250c
10012510  ds "_dbgSND_fn_vAddHistoric@20"
; undefined 4 bytes at 1001252c
10012530  ds "_dbgSND_fn_vKillVolumeLine@4"
10012550  ds "_dbgSND_fn_vAddVolumeLine@4"
; undefined 4 bytes at 1001256c
10012570  ds "_dbgSND_fn_vSetVolumeLine@8"
; undefined 4 bytes at 1001258c
10012590  ds "_dbgSND_fn_vLoadBank@4"
100125a8  ds "_dbgSND_fn_vUnLoadBank@4"
; undefined 4 bytes at 100125c4
100125c8  ds "_dbgSND_fn_vAddVoiceSample@12"
100125e8  ds "_dbgSND_fn_vSetParVoiceSample@8"
10012608  ds "_dbgSND_fn_vDelVoiceSample@4"
10012628  ds "_dbgSND_fn_vPauseVoiceSample@4"
10012648  ds "_dbgSND_fn_vResumeVoiceSample@4"
10012668  ds "_dbgSND_fn_vSetProcessTimeSample@4"
; undefined 4 bytes at 1001268c
10012690  ds "_dbgSND_fn_pstGetSelectedResource@0"
; undefined 4 bytes at 100126b4
100126b8  ds "_dbgSND_fn_bDoesSupervisaterSelectResource@0"
100126e8  ds "_dbgSND_fn_vRajListesSxdVirtual2@4"
; undefined 4 bytes at 1001270c
10012710  ds "_dbgSND_fn_vInitListesSxdVirtual@8"
; undefined 4 bytes at 10012734
10012738  ds "_dbgSND_fn_vRefreshSupervisater@0"
; undefined 28 bytes at 1001275c
10012778  ds "Moteur sonore ACP - Version M5.7.5 a"
100127a0  ds "Function cannot be loaded dynamically:\n%.20s\nfrom module %.80s"
; undefined 421 bytes at 100127df
10012984  undefined8 0008000400020001h
; undefined 8 bytes at 1001298c
10012994  undefined8 000400020001000Fh
1001299c  undefined8 7FFF7FA77FFF7FA7h
100129a4  undefined8 8000800080008000h
100129ac  undefined8 0007000700070007h
100129b4  undefined4 0000173Fh
; undefined 8 bytes at 100129b8
100129c0  addr 10005d90
100129c4  addr 10002bb0
100129c8  addr 10002bb0
; undefined 4 bytes at 100129cc
100129d0  addr 10008160
; undefined 4 bytes at 100129d4
100129d8  undefined4 00000014h
; undefined 4 bytes at 100129dc
100129e0  undefined4 0000001Dh
100129e4  addr 1000f1e4
; undefined 200 bytes at 100129e8
10012ab0  undefined4 00000000h
10012ab4  undefined4 7FF00000h
; undefined 8 bytes at 10012ab8
10012ac0  undefined4 FFFFFFFFh
10012ac4  undefined4 7FEFFFFFh
; undefined 48 bytes at 10012ac8
10012af8  addr 10009f10
10012afc  addr 10009f10
10012b00  addr 10009f10
10012b04  addr 10009f10
10012b08  addr 10009f10
10012b0c  addr 10009f10
10012b10  addr 1000f2ac
10012b14  addr 1000f29c
10012b18  undefined4 FFFFFFFFh
; undefined 8 bytes at 10012b1c
10012b24  undefined1 00h
; undefined 35 bytes at 10012b25
10012b48  undefined1 01h
10012b49  undefined1 02h
; undefined 6 bytes at 10012b4a
10012b50  undefined4 000003A4h
; undefined 44 bytes at 10012b54
10012b80  undefined4 000003A8h
10012b84  undefined4 A3DAA3C1h
10012b88  undefined4 00000020h
10012b8c  undefined4 00000000h
10012b90  undefined1 00h
10012b91  undefined1 00h
10012b92  undefined1 00h
; undefined 5 bytes at 10012b93
10012b98  undefined1 00h
10012b99  undefined1 00h
10012b9a  undefined1 00h
10012b9b  undefined1 00h
; undefined 172 bytes at 10012b9c
10012c48  undefined4 00000002h
; undefined 4 bytes at 10012c4c
10012c50  undefined4 00000008h
; undefined 4 bytes at 10012c54
10012c58  undefined4 00000009h
10012c5c  addr 1000f4c0
; undefined 120 bytes at 10012c60
10012cd8  undefined4 00000001h
; undefined 4 bytes at 10012cdc
10012ce0  undefined4 00000002h
10012ce4  undefined4 00000002h
; undefined 344 bytes at 10012ce8
10012e40  undefined4 00002694h
10012e44  undefined4 00000001h
10012e48  undefined1 2Eh
; undefined 7 bytes at 10012e49
10012e50  addr 10012e5a
10012e54  addr 10012e5a
; undefined 568 bytes at 10012e58
10013090  addr 100e8a00
; undefined 636 bytes at 10013094
10013310  undefined4 00000000h
10013314  addr 100e87d0
; undefined 28 bytes at 10013318
10013334  addr 100e8800
; undefined 12 bytes at 10013338
10013344  addr 100e8818
; undefined 12 bytes at 10013348
10013354  addr 100e87e8
; undefined 256 bytes at 10013358
10013458  addr 10013458
1001345c  addr 10013458
10013460  addr 10013470
10013464  addr 10013470
10013468  undefined4 FFFFFFFFh
1001346c  undefined4 FFFFFFFFh
10013470  undefined4 000000F0h
10013474  undefined4 000000F1h
10013478  undefined4 00000000h
1001347c  undefined4 00000000h
10013480  undefined4 00000000h
; undefined 8156 bytes at 10013484
10015460  undefined4 00000000h
; undefined 4 bytes at 10015464
10015468  undefined4 00000000h
; undefined 12 bytes at 1001546c
10015478  addr 10013458
1001547c  undefined4 000001E0h
; undefined 16 bytes at 10015480
10015490  addr 10002c40
10015494  addr 1000f614
10015498  addr 10015480
1001549c  addr 10002c40
100154a0  addr 1000f608
100154a4  addr 10015480
100154a8  addr 1000d550
100154ac  addr 1000f5fc
100154b0  addr 10015480
100154b4  addr 1000d260
100154b8  addr 1000f5f0
100154bc  addr 10015480
100154c0  addr 1000d060
100154c4  addr 1000f5e8
100154c8  addr 10015480
100154cc  addr 1000c8f0
; undefined 2192 bytes at 100154d0
10015d60  addr 1000fdec
10015d64  addr 1000fde8
10015d68  addr 1000fde4
10015d6c  addr 1000fde0
10015d70  addr 1000fddc
10015d74  addr 1000fdd8
10015d78  addr 1000fdd4
10015d7c  addr 1000fdcc
10015d80  addr 1000fdc4
10015d84  addr 1000fdbc
10015d88  addr 1000fdb0
10015d8c  addr 1000fda4
10015d90  addr 1000fd9c
10015d94  addr 1000fd90
10015d98  addr 1000fd8c
10015d9c  addr 1000fd88
10015da0  addr 1000fd84
10015da4  addr 1000fd80
10015da8  addr 1000fd7c
10015dac  addr 1000fd78
10015db0  addr 1000fd74
10015db4  addr 1000fd70
10015db8  addr 1000fd6c
10015dbc  addr 1000fd68
10015dc0  addr 1000fd64
10015dc4  addr 1000fd60
10015dc8  addr 1000fd58
10015dcc  addr 1000fd4c
10015dd0  addr 1000fd44
10015dd4  addr 1000fd3c
10015dd8  addr 1000fd7c
10015ddc  addr 1000fd34
10015de0  addr 1000fd2c
10015de4  addr 1000fd24
10015de8  addr 1000fd18
10015dec  addr 1000fd10
10015df0  addr 1000fd04
10015df4  addr 1000fcf8
10015df8  addr 1000fcf4
10015dfc  addr 1000fcf0
10015e00  addr 1000fce8
10015e04  addr 1000fcd4
10015e08  addr 1000fccc
10015e0c  addr 10015d60
; undefined 8 bytes at 10015e10
10015e18  addr 10015e10
10015e1c  addr 100e8908
10015e20  addr 100e8908
10015e24  addr 100e8908
10015e28  addr 100e8908
10015e2c  addr 100e8908
10015e30  addr 100e8908
10015e34  addr 100e8908
10015e38  addr 100e8908
10015e3c  addr 100e8908
; undefined 8 bytes at 10015e40
10015e48  addr 10015e18
; undefined 61036 bytes at 10015e4c
10024cb8  undefined4 00000000h
10024cbc  undefined4 00000000h
10024cc0  undefined4 00000000h
; undefined 108 bytes at 10024cc4
10024d30  undefined4 00000000h
10024d34  undefined4 00000000h
10024d38  undefined4 00000000h
; undefined 4 bytes at 10024d3c
10024d40  undefined4 00000000h
; undefined 4 bytes at 10024d44
10024d48  undefined4 00000000h
10024d4c  undefined1 00h
10024d4d  undefined1 00h
; undefined 792250 bytes at 10024d4e
100e6408  undefined4 00000000h
100e640c  undefined4 00000000h
; undefined 244 bytes at 100e6410
100e6504  undefined4 00000000h
; undefined 44 bytes at 100e6508
100e6534  undefined4 00000000h
100e6538  undefined4 00000000h
; undefined 28 bytes at 100e653c
100e6558  undefined4 00000000h
100e655c  undefined4 00000000h
; undefined 48 bytes at 100e6560
100e6590  undefined4 00000000h
100e6594  undefined4 00000000h
; undefined 32 bytes at 100e6598
100e65b8  undefined4 00000000h
; undefined 132 bytes at 100e65bc
100e6640  undefined2 0000h
; undefined 2 bytes at 100e6642
100e6644  undefined4 00000000h
; undefined 20 bytes at 100e6648
100e665c  undefined4 00000000h
100e6660  undefined4 00000000h
100e6664  undefined4 00000000h
100e6668  undefined4 00000000h
100e666c  undefined4 00000000h
100e6670  undefined4 00000000h
100e6674  undefined4 00000000h
100e6678  undefined4 00000000h
100e667c  undefined4 00000000h
100e6680  undefined4 00000000h
; undefined 8 bytes at 100e6684
100e668c  undefined4 00000000h
100e6690  undefined4 00000000h
; undefined 8 bytes at 100e6694
100e669c  undefined4 00000000h
; undefined 100 bytes at 100e66a0
100e6704  undefined4 00000000h
100e6708  undefined4 00000000h
; undefined 8 bytes at 100e670c
100e6714  undefined4 00000000h
100e6718  undefined4 00000000h
100e671c  undefined4 00000000h
; undefined 4 bytes at 100e6720
100e6724  undefined4 00000000h
; undefined 24 bytes at 100e6728
100e6740  undefined4 00000000h
100e6744  undefined4 00000000h
; undefined 4 bytes at 100e6748
100e674c  undefined4 00000000h
; undefined 12 bytes at 100e6750
100e675c  undefined4 00000000h
100e6760  undefined4 00000000h
100e6764  undefined4 00000000h
; undefined 144 bytes at 100e6768
100e67f8  undefined4 00000000h
100e67fc  undefined4 00000000h
100e6800  undefined4 00000000h
; undefined 6388 bytes at 100e6804
100e80f8  undefined4 00000000h
; undefined 4 bytes at 100e80fc
100e8100  undefined4 00000000h
; undefined 4 bytes at 100e8104
100e8108  undefined4 00000000h
100e810c  undefined4 00000000h
100e8110  undefined4 00000000h
100e8114  undefined4 00000000h
100e8118  undefined4 00000000h
; undefined 4 bytes at 100e811c
100e8120  undefined4 00000000h
100e8124  undefined4 00000000h
100e8128  undefined4 00000000h
100e812c  undefined4 00000000h
100e8130  undefined4 00000000h
100e8134  undefined4 00000000h
100e8138  undefined4 00000000h
; undefined 24 bytes at 100e813c
100e8154  undefined4 00000000h
; undefined 4 bytes at 100e8158
100e815c  undefined4 00000000h
; undefined 16 bytes at 100e8160
100e8170  undefined4 00000000h
; undefined 44 bytes at 100e8174
100e81a0  undefined4 00000000h
; undefined 8 bytes at 100e81a4
100e81ac  undefined4 00000000h
100e81b0  undefined4 00000000h
100e81b4  undefined4 00000000h
100e81b8  undefined4 00000000h
; undefined 296 bytes at 100e81bc
100e82e4  undefined4 00000000h
100e82e8  undefined4 00000000h
100e82ec  undefined4 00000000h
; undefined 8 bytes at 100e82f0
100e82f8  undefined4 00000000h
; undefined 8 bytes at 100e82fc
100e8304  undefined4 00000000h
; undefined 88 bytes at 100e8308
100e8360  undefined4 00000000h
; undefined 156 bytes at 100e8364
100e8400  undefined4 00000000h
; undefined 20 bytes at 100e8404
100e8418  undefined4 00000000h
; undefined 4 bytes at 100e841c
100e8420  undefined4 00000000h
; undefined 16 bytes at 100e8424
100e8434  undefined4 00000000h
; undefined 8 bytes at 100e8438
100e8440  undefined4 00000000h
100e8444  undefined4 00000000h
; undefined 4 bytes at 100e8448
100e844c  undefined4 00000000h
100e8450  undefined4 00000000h
; undefined 4 bytes at 100e8454
100e8458  undefined4 00000000h
; undefined 52 bytes at 100e845c
100e8490  undefined4 00000000h
100e8494  undefined4 00000000h
; undefined 264 bytes at 100e8498
100e85a0  undefined4 00000000h
100e85a4  undefined1 00h
; undefined 259 bytes at 100e85a5
100e86a8  undefined1 00h
100e86a9  undefined1 00h
; undefined 254 bytes at 100e86aa
100e87a8  undefined4 00000000h
100e87ac  undefined4 00000000h
; undefined 12 bytes at 100e87b0
100e87bc  undefined4 00000000h
; undefined 4 bytes at 100e87c0
100e87c4  undefined4 00000000h
100e87c8  undefined4 00000000h
100e87cc  undefined4 00000000h
; undefined 104 bytes at 100e87d0
100e8838  undefined4 00000000h
100e883c  undefined4 00000000h
100e8840  undefined4 00000000h
100e8844  undefined4 00000000h
100e8848  undefined4 00000000h
; undefined 4 bytes at 100e884c
100e8850  undefined4 00000000h
100e8854  undefined4 00000000h
100e8858  undefined4 00000000h
100e885c  undefined4 00000000h
100e8860  undefined4 00000000h
100e8864  undefined4 00000000h
100e8868  undefined4 00000000h
; undefined 32 bytes at 100e886c
100e888c  undefined4 00000000h
100e8890  undefined4 00000000h
100e8894  undefined4 00000000h
100e8898  undefined4 00000000h
100e889c  undefined4 00000000h
100e88a0  undefined4 00000000h
100e88a4  undefined4 00000000h
100e88a8  undefined4 00000000h
100e88ac  undefined4 00000000h
; undefined 12 bytes at 100e88b0
100e88bc  undefined2 0000h
; undefined 6 bytes at 100e88be
100e88c4  undefined2 0000h
; undefined 4 bytes at 100e88c6
100e88ca  undefined2 0000h
; undefined 2 bytes at 100e88cc
100e88ce  undefined2 0000h
100e88d0  undefined2 0000h
; undefined 46 bytes at 100e88d2
100e8900  undefined1 00h
; undefined 1 bytes at 100e8901
100e8902  undefined1 00h
; undefined 201 bytes at 100e8903
100e89cc  undefined4 00000000h
100e89d0  undefined4 00000000h
; undefined 8 bytes at 100e89d4
100e89dc  undefined4 00000000h
; undefined 4132 bytes at 100e89e0
100e9a04  undefined4 00000000h
; undefined 24 bytes at 100e9a08
100e9a20  undefined4 00000000h
100e9a24  undefined4 00000000h
; undefined 248 bytes at 100e9a28
100e9b20  undefined4 00000000h
100e9b24  undefined4 00000000h
100e9b28  undefined4 00000000h
100e9b2c  undefined4 00000000h
100e9b30  undefined4 00000000h
100ea000  IMAGE_RESOURCE_DIRECTORY 
100ea010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
100ea018  IMAGE_RESOURCE_DIRECTORY 
100ea028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
100ea030  IMAGE_RESOURCE_DIRECTORY 
100ea040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
100ea048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 100ea058
Rsrc_Version_1_40c:
100ea060  VS_VERSION_INFO 
100ea0bc  StringFileInfo 
100ea0c2  unicode u"StringFileInfo"
100ea0e0  StringTable 
100ea0e6  unicode u"040c04b0"
100ea0f8  StringInfo 
100ea0fe  unicode u"CompanyName"
; undefined 2 bytes at 100ea116
100ea118  unicode u"UBI SOUND STUDIO"
; undefined 2 bytes at 100ea13a
100ea13c  StringInfo 
100ea142  unicode u"FileDescription"
; undefined 2 bytes at 100ea162
100ea164  unicode u"ACP-SND Dll"
100ea17c  StringInfo 
100ea182  unicode u"FileVersion"
; undefined 2 bytes at 100ea19a
100ea19c  unicode u"Moteur sonore ACP - Version M5.7.5"
; undefined 2 bytes at 100ea1e2
100ea1e4  StringInfo 
100ea1ea  unicode u"InternalName"
100ea204  unicode u"None"
; undefined 2 bytes at 100ea20e
100ea210  StringInfo 
100ea216  unicode u"LegalCopyright"
100ea234  unicode u"Copyright © 1998"
; undefined 2 bytes at 100ea256
100ea258  StringInfo 
100ea25e  unicode u"OriginalFilename"
100ea280  unicode u"None"
; undefined 2 bytes at 100ea28a
100ea28c  StringInfo 
100ea292  unicode u"ProductName"
; undefined 2 bytes at 100ea2aa
100ea2ac  unicode u"UBI ACP-SND"
100ea2c4  StringInfo 
100ea2ca  unicode u"ProductVersion"
100ea2e8  unicode u"1, 0, 0, 1"
; undefined 2 bytes at 100ea2fe
100ea300  VarFileInfo 
100ea306  unicode u"VarFileInfo"
; undefined 2 bytes at 100ea31e
100ea320  Var 
100ea326  unicode u"Translation"
; undefined 2 bytes at 100ea33e
100ea340  ddw 4B0040Ch
; undefined 188 bytes at 100ea344
100eb000  IMAGE_BASE_RELOCATION 
100eb008  dw 3007h
100eb00a  dw 3017h
100eb00c  dw 3027h
100eb00e  dw 3037h
100eb010  dw 30AAh
100eb012  dw 30C2h
100eb014  dw 30CAh
100eb016  dw 30DFh
100eb018  dw 310Ah
100eb01a  dw 31B8h
100eb01c  dw 31BFh
100eb01e  dw 31E7h
100eb020  dw 31F9h
100eb022  dw 31FEh
100eb024  dw 3216h
100eb026  dw 3261h
100eb028  dw 3271h
100eb02a  dw 328Dh
100eb02c  dw 32BAh
100eb02e  dw 32E9h
100eb030  dw 32FDh
100eb032  dw 3303h
100eb034  dw 330Dh
100eb036  dw 3323h
100eb038  dw 3369h
100eb03a  dw 3375h
100eb03c  dw 3381h
100eb03e  dw 3388h
100eb040  dw 338Dh
100eb042  dw 33A1h
100eb044  dw 33E2h
100eb046  dw 343Dh
100eb048  dw 3447h
100eb04a  dw 3458h
100eb04c  dw 34A3h
100eb04e  dw 34A8h
100eb050  dw 35A9h
100eb052  dw 35D1h
100eb054  dw 3600h
100eb056  dw 3606h
100eb058  dw 3610h
100eb05a  dw 365Ch
100eb05c  dw 3672h
100eb05e  dw 3679h
100eb060  dw 3689h
100eb062  dw 36A2h
100eb064  dw 36A9h
100eb066  dw 36C7h
100eb068  dw 36DEh
100eb06a  dw 36E8h
100eb06c  dw 37E1h
100eb06e  dw 38B1h
100eb070  dw 3911h
100eb072  dw 3928h
100eb074  dw 392Fh
100eb076  dw 3948h
100eb078  dw 3983h
100eb07a  dw 3AF4h
100eb07c  dw 3B07h
100eb07e  dw 3B0Dh
100eb080  dw 3B27h
100eb082  dw 3B51h
100eb084  dw 3DC2h
100eb086  dw 3DC8h
100eb088  dw 3DD7h
100eb08a  dw 3E08h
100eb08c  dw 3E7Eh
100eb08e  dw 0h
100eb090  IMAGE_BASE_RELOCATION 
100eb098  dw 3021h
100eb09a  dw 3032h
100eb09c  dw 3038h
100eb09e  dw 303Dh
100eb0a0  dw 3109h
100eb0a2  dw 3242h
100eb0a4  dw 324Eh
100eb0a6  dw 325Ah
100eb0a8  dw 3266h
100eb0aa  dw 327Fh
100eb0ac  dw 3394h
100eb0ae  dw 33C4h
100eb0b0  dw 3449h
100eb0b2  dw 3452h
100eb0b4  dw 345Dh
100eb0b6  dw 3732h
100eb0b8  dw 3741h
100eb0ba  dw 374Bh
100eb0bc  dw 3782h
100eb0be  dw 3789h
100eb0c0  dw 378Eh
100eb0c2  dw 3799h
100eb0c4  dw 37A4h
100eb0c6  dw 37AFh
100eb0c8  dw 37BAh
100eb0ca  dw 37C9h
100eb0cc  dw 37F0h
100eb0ce  dw 37F4h
100eb0d0  dw 37F8h
100eb0d2  dw 37FCh
100eb0d4  dw 3800h
100eb0d6  dw 3804h
100eb0d8  dw 3821h
100eb0da  dw 382Ah
100eb0dc  dw 3844h
100eb0de  dw 3861h
100eb0e0  dw 386Dh
100eb0e2  dw 3895h
100eb0e4  dw 38B1h
100eb0e6  dw 38E1h
100eb0e8  dw 38F3h
100eb0ea  dw 3909h
100eb0ec  dw 3921h
100eb0ee  dw 392Ah
100eb0f0  dw 3944h
100eb0f2  dw 3961h
100eb0f4  dw 396Ah
100eb0f6  dw 3984h
100eb0f8  dw 39B1h
100eb0fa  dw 39BDh
100eb0fc  dw 39DEh
100eb0fe  dw 3A01h
100eb100  dw 3A34h
100eb102  dw 3A3Ah
100eb104  dw 3AD6h
100eb106  dw 3AE0h
100eb108  dw 3B0Eh
100eb10a  dw 3B19h
100eb10c  dw 3B1Eh
100eb10e  dw 3B27h
100eb110  dw 3B37h
100eb112  dw 3B3Dh
100eb114  dw 3B71h
100eb116  dw 3B7Ah
100eb118  dw 3B86h
100eb11a  dw 3B91h
100eb11c  dw 3BC1h
100eb11e  dw 3BCAh
100eb120  dw 3BD3h
100eb122  dw 3BDFh
100eb124  dw 3BEBh
100eb126  dw 3C01h
100eb128  dw 3C0Ah
100eb12a  dw 3C13h
100eb12c  dw 3C1Fh
100eb12e  dw 3C2Bh
100eb130  dw 3C51h
100eb132  dw 3D01h
100eb134  dw 3DA1h
100eb136  dw 3EE1h
100eb138  dw 3F78h
100eb13a  dw 0h
100eb13c  IMAGE_BASE_RELOCATION 
100eb144  dw 3072h
100eb146  dw 3083h
100eb148  dw 308Dh
100eb14a  dw 30C8h
100eb14c  dw 30E1h
100eb14e  dw 30F6h
100eb150  dw 3117h
100eb152  dw 3131h
100eb154  dw 313Dh
100eb156  dw 3165h
100eb158  dw 3181h
100eb15a  dw 318Dh
100eb15c  dw 31B3h
100eb15e  dw 31D1h
100eb160  dw 31DAh
100eb162  dw 31F4h
100eb164  dw 3211h
100eb166  dw 321Ah
100eb168  dw 3234h
100eb16a  dw 3251h
100eb16c  dw 325Ah
100eb16e  dw 3274h
100eb170  dw 3291h
100eb172  dw 329Eh
100eb174  dw 32B2h
100eb176  dw 32B8h
100eb178  dw 32C2h
100eb17a  dw 32CFh
100eb17c  dw 32E3h
100eb17e  dw 32F1h
100eb180  dw 32F7h
100eb182  dw 331Ah
100eb184  dw 3320h
100eb186  dw 3332h
100eb188  dw 3341h
100eb18a  dw 334Eh
100eb18c  dw 335Dh
100eb18e  dw 3363h
100eb190  dw 3371h
100eb192  dw 3382h
100eb194  dw 3396h
100eb196  dw 33A4h
100eb198  dw 33AAh
100eb19a  dw 33CDh
100eb19c  dw 33D3h
100eb19e  dw 33E5h
100eb1a0  dw 3501h
100eb1a2  dw 350Bh
100eb1a4  dw 3511h
100eb1a6  dw 3521h
100eb1a8  dw 352Bh
100eb1aa  dw 3531h
100eb1ac  dw 3541h
100eb1ae  dw 354Bh
100eb1b0  dw 3551h
100eb1b2  dw 3561h
100eb1b4  dw 356Bh
100eb1b6  dw 3571h
100eb1b8  dw 3581h
100eb1ba  dw 358Bh
100eb1bc  dw 3591h
100eb1be  dw 35A1h
100eb1c0  dw 35ABh
100eb1c2  dw 35B1h
100eb1c4  dw 35C1h
100eb1c6  dw 35CBh
100eb1c8  dw 35DBh
100eb1ca  dw 3611h
100eb1cc  dw 361Bh
100eb1ce  dw 3626h
100eb1d0  dw 3631h
100eb1d2  dw 363Bh
100eb1d4  dw 3646h
100eb1d6  dw 3661h
100eb1d8  dw 366Bh
100eb1da  dw 3685h
100eb1dc  dw 36B1h
100eb1de  dw 36BBh
100eb1e0  dw 36CBh
100eb1e2  dw 36E1h
100eb1e4  dw 36EBh
100eb1e6  dw 3700h
100eb1e8  dw 3711h
100eb1ea  dw 371Bh
100eb1ec  dw 3730h
100eb1ee  dw 3741h
100eb1f0  dw 374Bh
100eb1f2  dw 3756h
100eb1f4  dw 3761h
100eb1f6  dw 376Bh
100eb1f8  dw 3776h
100eb1fa  dw 37F1h
100eb1fc  dw 37FBh
100eb1fe  dw 3806h
100eb200  dw 3811h
100eb202  dw 381Bh
100eb204  dw 3826h
100eb206  dw 3831h
100eb208  dw 383Bh
100eb20a  dw 3846h
100eb20c  dw 3851h
100eb20e  dw 385Bh
100eb210  dw 3875h
100eb212  dw 3891h
100eb214  dw 389Bh
100eb216  dw 38B0h
100eb218  dw 38D1h
100eb21a  dw 38DBh
100eb21c  dw 38EBh
100eb21e  dw 392Bh
100eb220  dw 3942h
100eb222  dw 3954h
100eb224  dw 3981h
100eb226  dw 3997h
100eb228  dw 39A5h
100eb22a  dw 39AFh
100eb22c  dw 39B3h
100eb22e  dw 39BCh
100eb230  dw 39CAh
100eb232  dw 39D4h
100eb234  dw 39D8h
100eb236  dw 39E1h
100eb238  dw 39EFh
100eb23a  dw 39F9h
100eb23c  dw 39FDh
100eb23e  dw 3A06h
100eb240  dw 3A14h
100eb242  dw 3A1Eh
100eb244  dw 3A22h
100eb246  dw 3A2Bh
100eb248  dw 3A39h
100eb24a  dw 3A43h
100eb24c  dw 3A47h
100eb24e  dw 3A50h
100eb250  dw 3A5Eh
100eb252  dw 3A68h
100eb254  dw 3A6Ch
100eb256  dw 3A78h
100eb258  dw 3A7Fh
100eb25a  dw 3A8Dh
100eb25c  dw 3A97h
100eb25e  dw 3A9Bh
100eb260  dw 3AA7h
100eb262  dw 3AAEh
100eb264  dw 3ABCh
100eb266  dw 3AC6h
100eb268  dw 3ACAh
100eb26a  dw 3AD6h
100eb26c  dw 3ADDh
100eb26e  dw 3AEBh
100eb270  dw 3AF5h
100eb272  dw 3AF9h
100eb274  dw 3B05h
100eb276  dw 3B0Ch
100eb278  dw 3B1Ah
100eb27a  dw 3B24h
100eb27c  dw 3B28h
100eb27e  dw 3B34h
100eb280  dw 3B3Bh
100eb282  dw 3B49h
100eb284  dw 3B53h
100eb286  dw 3B57h
100eb288  dw 3B60h
100eb28a  dw 3B6Eh
100eb28c  dw 3B78h
100eb28e  dw 3B7Ch
100eb290  dw 3B85h
100eb292  dw 3B93h
100eb294  dw 3B9Dh
100eb296  dw 3BA1h
100eb298  dw 3BAAh
100eb29a  dw 3BB8h
100eb29c  dw 3BC2h
100eb29e  dw 3BC6h
100eb2a0  dw 3BCFh
100eb2a2  dw 3BDDh
100eb2a4  dw 3BE7h
100eb2a6  dw 3BEBh
100eb2a8  dw 3BF4h
100eb2aa  dw 3C02h
100eb2ac  dw 3C0Ch
100eb2ae  dw 3C10h
100eb2b0  dw 3C19h
100eb2b2  dw 3C27h
100eb2b4  dw 3C31h
100eb2b6  dw 3C35h
100eb2b8  dw 3C3Eh
100eb2ba  dw 3C4Ch
100eb2bc  dw 3C56h
100eb2be  dw 3C5Ah
100eb2c0  dw 3C63h
100eb2c2  dw 3C71h
100eb2c4  dw 3C7Bh
100eb2c6  dw 3C7Fh
100eb2c8  dw 3C88h
100eb2ca  dw 3C96h
100eb2cc  dw 3CA0h
100eb2ce  dw 3CA4h
100eb2d0  dw 3CADh
100eb2d2  dw 3CBBh
100eb2d4  dw 3CC5h
100eb2d6  dw 3CC9h
100eb2d8  dw 3CD2h
100eb2da  dw 3CE0h
100eb2dc  dw 3CEAh
100eb2de  dw 3CEEh
100eb2e0  dw 3CF7h
100eb2e2  dw 3D05h
100eb2e4  dw 3D0Fh
100eb2e6  dw 3D13h
100eb2e8  dw 3D1Ch
100eb2ea  dw 3D2Ah
100eb2ec  dw 3D34h
100eb2ee  dw 3D38h
100eb2f0  dw 3D41h
100eb2f2  dw 3D4Fh
100eb2f4  dw 3D59h
100eb2f6  dw 3D5Dh
100eb2f8  dw 3D66h
100eb2fa  dw 3D74h
100eb2fc  dw 3D7Eh
100eb2fe  dw 3D82h
100eb300  dw 3D8Bh
100eb302  dw 3D99h
100eb304  dw 3DA3h
100eb306  dw 3DA7h
100eb308  dw 3DB0h
100eb30a  dw 3DBEh
100eb30c  dw 3DC8h
100eb30e  dw 3DCCh
100eb310  dw 3DD5h
100eb312  dw 3DE3h
100eb314  dw 3DEDh
100eb316  dw 3DF1h
100eb318  dw 3DFAh
100eb31a  dw 3E08h
100eb31c  dw 3E12h
100eb31e  dw 3E16h
100eb320  dw 3E1Fh
100eb322  dw 3E2Dh
100eb324  dw 3E37h
100eb326  dw 3E3Bh
100eb328  dw 3E44h
100eb32a  dw 3E52h
100eb32c  dw 3E5Ch
100eb32e  dw 3E60h
100eb330  dw 3E69h
100eb332  dw 3E77h
100eb334  dw 3E81h
100eb336  dw 3E85h
100eb338  dw 3E8Eh
100eb33a  dw 3E9Ch
100eb33c  dw 3EA6h
100eb33e  dw 3EAAh
100eb340  dw 3EB3h
100eb342  dw 3EC1h
100eb344  dw 3ECBh
100eb346  dw 3ECFh
100eb348  dw 3ED8h
100eb34a  dw 3EE6h
100eb34c  dw 3EF0h
100eb34e  dw 3EF4h
100eb350  dw 3EFDh
100eb352  dw 3F0Bh
100eb354  dw 3F15h
100eb356  dw 3F19h
100eb358  dw 3F22h
100eb35a  dw 3F30h
100eb35c  dw 3F3Ah
100eb35e  dw 3F3Eh
100eb360  dw 3F47h
100eb362  dw 3F55h
100eb364  dw 3F5Fh
100eb366  dw 3F63h
100eb368  dw 3F6Ch
100eb36a  dw 3F7Ah
100eb36c  dw 3F84h
100eb36e  dw 3F88h
100eb370  dw 3F91h
100eb372  dw 3F9Fh
100eb374  dw 3FA9h
100eb376  dw 3FADh
100eb378  dw 3FB6h
100eb37a  dw 3FC4h
100eb37c  dw 3FCEh
100eb37e  dw 3FD2h
100eb380  dw 3FDBh
100eb382  dw 3FE9h
100eb384  dw 3FF3h
100eb386  dw 3FF7h
100eb388  IMAGE_BASE_RELOCATION 
100eb390  dw 3000h
100eb392  dw 300Eh
100eb394  dw 3018h
100eb396  dw 301Ch
100eb398  dw 3025h
100eb39a  dw 3033h
100eb39c  dw 303Dh
100eb39e  dw 3041h
100eb3a0  dw 304Ah
100eb3a2  dw 3058h
100eb3a4  dw 3062h
100eb3a6  dw 3066h
100eb3a8  dw 306Fh
100eb3aa  dw 307Dh
100eb3ac  dw 3087h
100eb3ae  dw 308Bh
100eb3b0  dw 3094h
100eb3b2  dw 30A2h
100eb3b4  dw 30ACh
100eb3b6  dw 30B0h
100eb3b8  dw 30B9h
100eb3ba  dw 30C7h
100eb3bc  dw 30D1h
100eb3be  dw 30D5h
100eb3c0  dw 30DEh
100eb3c2  dw 30ECh
100eb3c4  dw 30F6h
100eb3c6  dw 30FAh
100eb3c8  dw 3103h
100eb3ca  dw 3111h
100eb3cc  dw 311Bh
100eb3ce  dw 311Fh
100eb3d0  dw 3128h
100eb3d2  dw 3136h
100eb3d4  dw 3140h
100eb3d6  dw 3144h
100eb3d8  dw 314Dh
100eb3da  dw 315Bh
100eb3dc  dw 3165h
100eb3de  dw 3169h
100eb3e0  dw 3172h
100eb3e2  dw 3180h
100eb3e4  dw 318Ah
100eb3e6  dw 318Eh
100eb3e8  dw 3197h
100eb3ea  dw 31A5h
100eb3ec  dw 31AFh
100eb3ee  dw 31B3h
100eb3f0  dw 31BCh
100eb3f2  dw 31CAh
100eb3f4  dw 31D4h
100eb3f6  dw 31D8h
100eb3f8  dw 31E1h
100eb3fa  dw 31EFh
100eb3fc  dw 31F9h
100eb3fe  dw 31FDh
100eb400  dw 3206h
100eb402  dw 3214h
100eb404  dw 321Eh
100eb406  dw 3222h
100eb408  dw 322Bh
100eb40a  dw 3239h
100eb40c  dw 3243h
100eb40e  dw 3247h
100eb410  dw 3250h
100eb412  dw 325Eh
100eb414  dw 3268h
100eb416  dw 326Ch
100eb418  dw 3275h
100eb41a  dw 3283h
100eb41c  dw 328Dh
100eb41e  dw 3291h
100eb420  dw 329Ah
100eb422  dw 32A8h
100eb424  dw 32B2h
100eb426  dw 32B6h
100eb428  dw 32BFh
100eb42a  dw 32CDh
100eb42c  dw 32D7h
100eb42e  dw 32DBh
100eb430  dw 32E4h
100eb432  dw 32F2h
100eb434  dw 32FCh
100eb436  dw 3300h
100eb438  dw 3309h
100eb43a  dw 3317h
100eb43c  dw 3321h
100eb43e  dw 3325h
100eb440  dw 332Eh
100eb442  dw 333Ch
100eb444  dw 3346h
100eb446  dw 334Ah
100eb448  dw 3353h
100eb44a  dw 3361h
100eb44c  dw 336Bh
100eb44e  dw 336Fh
100eb450  dw 3378h
100eb452  dw 3386h
100eb454  dw 3390h
100eb456  dw 3394h
100eb458  dw 339Dh
100eb45a  dw 33ABh
100eb45c  dw 33B5h
100eb45e  dw 33B9h
100eb460  dw 33C2h
100eb462  dw 33D0h
100eb464  dw 33DAh
100eb466  dw 33DEh
100eb468  dw 33E7h
100eb46a  dw 33F5h
100eb46c  dw 33FFh
100eb46e  dw 3403h
100eb470  dw 340Ch
100eb472  dw 341Ah
100eb474  dw 3424h
100eb476  dw 3428h
100eb478  dw 3431h
100eb47a  dw 343Fh
100eb47c  dw 3449h
100eb47e  dw 344Dh
100eb480  dw 3456h
100eb482  dw 3464h
100eb484  dw 346Eh
100eb486  dw 3472h
100eb488  dw 347Bh
100eb48a  dw 3489h
100eb48c  dw 3493h
100eb48e  dw 3497h
100eb490  dw 34A0h
100eb492  dw 34AEh
100eb494  dw 34B8h
100eb496  dw 34BCh
100eb498  dw 34C5h
100eb49a  dw 34D3h
100eb49c  dw 34DDh
100eb49e  dw 34E1h
100eb4a0  dw 34EAh
100eb4a2  dw 34F8h
100eb4a4  dw 3502h
100eb4a6  dw 3506h
100eb4a8  dw 350Fh
100eb4aa  dw 351Dh
100eb4ac  dw 3527h
100eb4ae  dw 352Bh
100eb4b0  dw 3534h
100eb4b2  dw 3542h
100eb4b4  dw 354Ch
100eb4b6  dw 3550h
100eb4b8  dw 3559h
100eb4ba  dw 3567h
100eb4bc  dw 3571h
100eb4be  dw 3575h
100eb4c0  dw 357Fh
100eb4c2  dw 3585h
100eb4c4  dw 3591h
100eb4c6  dw 35A7h
100eb4c8  dw 35B5h
100eb4ca  dw 35BFh
100eb4cc  dw 35C3h
100eb4ce  dw 35CCh
100eb4d0  dw 35DAh
100eb4d2  dw 35E4h
100eb4d4  dw 35E8h
100eb4d6  dw 35F1h
100eb4d8  dw 35FFh
100eb4da  dw 3609h
100eb4dc  dw 360Dh
100eb4de  dw 3616h
100eb4e0  dw 3624h
100eb4e2  dw 362Eh
100eb4e4  dw 3632h
100eb4e6  dw 363Bh
100eb4e8  dw 3649h
100eb4ea  dw 3653h
100eb4ec  dw 3657h
100eb4ee  dw 3660h
100eb4f0  dw 366Eh
100eb4f2  dw 3678h
100eb4f4  dw 367Ch
100eb4f6  dw 3685h
100eb4f8  dw 3693h
100eb4fa  dw 369Dh
100eb4fc  dw 36A1h
100eb4fe  dw 36AAh
100eb500  dw 36B8h
100eb502  dw 36C2h
100eb504  dw 36C6h
100eb506  dw 36CFh
100eb508  dw 36DDh
100eb50a  dw 36E7h
100eb50c  dw 36EBh
100eb50e  dw 36F4h
100eb510  dw 3702h
100eb512  dw 370Ch
100eb514  dw 3710h
100eb516  dw 3719h
100eb518  dw 3727h
100eb51a  dw 3731h
100eb51c  dw 3735h
100eb51e  dw 373Eh
100eb520  dw 374Ch
100eb522  dw 3756h
100eb524  dw 375Ah
100eb526  dw 3763h
100eb528  dw 3771h
100eb52a  dw 377Bh
100eb52c  dw 377Fh
100eb52e  dw 3788h
100eb530  dw 3796h
100eb532  dw 37A0h
100eb534  dw 37A4h
100eb536  dw 37ADh
100eb538  dw 37BBh
100eb53a  dw 37C5h
100eb53c  dw 37C9h
100eb53e  dw 37D2h
100eb540  dw 37E0h
100eb542  dw 37EAh
100eb544  dw 37EEh
100eb546  dw 37F7h
100eb548  dw 3805h
100eb54a  dw 380Fh
100eb54c  dw 3813h
100eb54e  dw 381Ch
100eb550  dw 382Ah
100eb552  dw 3834h
100eb554  dw 3838h
100eb556  dw 3841h
100eb558  dw 384Fh
100eb55a  dw 3859h
100eb55c  dw 385Dh
100eb55e  dw 3866h
100eb560  dw 3874h
100eb562  dw 387Eh
100eb564  dw 3882h
100eb566  dw 388Bh
100eb568  dw 3899h
100eb56a  dw 38A3h
100eb56c  dw 38A7h
100eb56e  dw 38B0h
100eb570  dw 38BEh
100eb572  dw 38C8h
100eb574  dw 38CCh
100eb576  dw 38D5h
100eb578  dw 38E3h
100eb57a  dw 38EDh
100eb57c  dw 38F1h
100eb57e  dw 38FAh
100eb580  dw 3908h
100eb582  dw 3912h
100eb584  dw 3916h
100eb586  dw 391Fh
100eb588  dw 392Dh
100eb58a  dw 3937h
100eb58c  dw 393Bh
100eb58e  dw 3944h
100eb590  dw 3952h
100eb592  dw 395Ch
100eb594  dw 3960h
100eb596  dw 3969h
100eb598  dw 3977h
100eb59a  dw 3981h
100eb59c  dw 3985h
100eb59e  dw 398Eh
100eb5a0  dw 399Ch
100eb5a2  dw 39A6h
100eb5a4  dw 39AAh
100eb5a6  dw 39B3h
100eb5a8  dw 39C1h
100eb5aa  dw 39CBh
100eb5ac  dw 39CFh
100eb5ae  dw 39D8h
100eb5b0  dw 39E6h
100eb5b2  dw 39F0h
100eb5b4  dw 39F4h
100eb5b6  dw 39FDh
100eb5b8  dw 3A0Bh
100eb5ba  dw 3A15h
100eb5bc  dw 3A19h
100eb5be  dw 3A22h
100eb5c0  dw 3A30h
100eb5c2  dw 3A3Ah
100eb5c4  dw 3A3Eh
100eb5c6  dw 3A47h
100eb5c8  dw 3A55h
100eb5ca  dw 3A5Fh
100eb5cc  dw 3A63h
100eb5ce  dw 3A6Ch
100eb5d0  dw 3A7Ah
100eb5d2  dw 3A84h
100eb5d4  dw 3A88h
100eb5d6  dw 3A91h
100eb5d8  dw 3A9Fh
100eb5da  dw 3AA9h
100eb5dc  dw 3AADh
100eb5de  dw 3AB6h
100eb5e0  dw 3AC4h
100eb5e2  dw 3ACEh
100eb5e4  dw 3AD2h
100eb5e6  dw 3ADBh
100eb5e8  dw 3AE9h
100eb5ea  dw 3AF3h
100eb5ec  dw 3AF7h
100eb5ee  dw 3B00h
100eb5f0  dw 3B0Eh
100eb5f2  dw 3B18h
100eb5f4  dw 3B1Ch
100eb5f6  dw 3B25h
100eb5f8  dw 3B33h
100eb5fa  dw 3B3Dh
100eb5fc  dw 3B41h
100eb5fe  dw 3B4Ah
100eb600  dw 3B58h
100eb602  dw 3B62h
100eb604  dw 3B66h
100eb606  dw 3B6Fh
100eb608  dw 3B7Dh
100eb60a  dw 3B87h
100eb60c  dw 3B8Bh
100eb60e  dw 3B94h
100eb610  dw 3BA2h
100eb612  dw 3BACh
100eb614  dw 3BB0h
100eb616  dw 3BB9h
100eb618  dw 3BC7h
100eb61a  dw 3BD1h
100eb61c  dw 3BD5h
100eb61e  dw 3BDEh
100eb620  dw 3BECh
100eb622  dw 3BF6h
100eb624  dw 3BFAh
100eb626  dw 3C03h
100eb628  dw 3C11h
100eb62a  dw 3C1Bh
100eb62c  dw 3C1Fh
100eb62e  dw 3C28h
100eb630  dw 3C36h
100eb632  dw 3C40h
100eb634  dw 3C44h
100eb636  dw 3C4Dh
100eb638  dw 3C5Bh
100eb63a  dw 3C65h
100eb63c  dw 3C69h
100eb63e  dw 3C72h
100eb640  dw 3C80h
100eb642  dw 3C8Ah
100eb644  dw 3C8Eh
100eb646  dw 3C97h
100eb648  dw 3CA5h
100eb64a  dw 3CAFh
100eb64c  dw 3CB3h
100eb64e  dw 3CBCh
100eb650  dw 3CCAh
100eb652  dw 3CD4h
100eb654  dw 3CD8h
100eb656  dw 3CE1h
100eb658  dw 3CEFh
100eb65a  dw 3CF9h
100eb65c  dw 3CFDh
100eb65e  dw 3D06h
100eb660  dw 3D14h
100eb662  dw 3D1Eh
100eb664  dw 3D22h
100eb666  dw 3D2Bh
100eb668  dw 3D39h
100eb66a  dw 3D43h
100eb66c  dw 3D47h
100eb66e  dw 3D50h
100eb670  dw 3D5Eh
100eb672  dw 3D68h
100eb674  dw 3D6Ch
100eb676  dw 3D75h
100eb678  dw 3D83h
100eb67a  dw 3D8Dh
100eb67c  dw 3D91h
100eb67e  dw 3D9Ah
100eb680  dw 3DA8h
100eb682  dw 3DB2h
100eb684  dw 3DB6h
100eb686  dw 3DBFh
100eb688  dw 3DCDh
100eb68a  dw 3DD7h
100eb68c  dw 3DDBh
100eb68e  dw 3DE4h
100eb690  dw 3DF2h
100eb692  dw 3DFCh
100eb694  dw 3E00h
100eb696  dw 3E09h
100eb698  dw 3E17h
100eb69a  dw 3E21h
100eb69c  dw 3E25h
100eb69e  dw 3E2Eh
100eb6a0  dw 3E3Ch
100eb6a2  dw 3E46h
100eb6a4  dw 3E4Ah
100eb6a6  dw 3E53h
100eb6a8  dw 3E61h
100eb6aa  dw 3E6Bh
100eb6ac  dw 3E6Fh
100eb6ae  dw 3E78h
100eb6b0  dw 3E86h
100eb6b2  dw 3E90h
100eb6b4  dw 3E94h
100eb6b6  dw 3E9Ah
100eb6b8  dw 3EB1h
100eb6ba  dw 0h
100eb6bc  IMAGE_BASE_RELOCATION 
100eb6c4  dw 3007h
100eb6c6  dw 3019h
100eb6c8  dw 3061h
100eb6ca  dw 31B1h
100eb6cc  dw 3301h
100eb6ce  dw 384Fh
100eb6d0  dw 386Ch
100eb6d2  dw 3883h
100eb6d4  dw 388Dh
100eb6d6  dw 38ADh
100eb6d8  dw 38C7h
100eb6da  dw 3938h
100eb6dc  dw 39A9h
100eb6de  dw 3A17h
100eb6e0  dw 3A34h
100eb6e2  dw 3A4Eh
100eb6e4  dw 3A55h
100eb6e6  dw 3A93h
100eb6e8  dw 3A9Bh
100eb6ea  dw 3B2Fh
100eb6ec  dw 3B39h
100eb6ee  dw 3BDFh
100eb6f0  dw 3BF7h
100eb6f2  dw 3C0Dh
100eb6f4  dw 3C91h
100eb6f6  dw 3D10h
100eb6f8  dw 3D9Bh
100eb6fa  dw 3DB1h
100eb6fc  dw 3DB7h
100eb6fe  dw 3DBBh
100eb700  dw 3DC0h
100eb702  dw 3DC6h
100eb704  dw 3DCAh
100eb706  dw 3DD0h
100eb708  dw 3DD4h
100eb70a  dw 3DDAh
100eb70c  dw 3DDEh
100eb70e  dw 3DE3h
100eb710  dw 3E58h
100eb712  dw 3E70h
100eb714  dw 3E77h
100eb716  dw 3E7Fh
100eb718  dw 3E84h
100eb71a  dw 3E88h
100eb71c  dw 3E8Ch
100eb71e  dw 3EB5h
100eb720  dw 3EDBh
100eb722  dw 3EF5h
100eb724  dw 3EFCh
100eb726  dw 3F00h
100eb728  dw 3F04h
100eb72a  dw 3F08h
100eb72c  dw 3F0Ch
100eb72e  dw 3F10h
100eb730  dw 3F14h
100eb732  dw 3F18h
100eb734  dw 3F62h
100eb736  dw 3F68h
100eb738  dw 3F6Ch
100eb73a  dw 3F70h
100eb73c  dw 3F74h
100eb73e  dw 3FDAh
100eb740  dw 3FE5h
100eb742  dw 0h
100eb744  IMAGE_BASE_RELOCATION 
100eb74c  dw 3000h
100eb74e  dw 3007h
100eb750  dw 300Ch
100eb752  dw 3010h
100eb754  dw 3014h
100eb756  dw 3031h
100eb758  dw 305Bh
100eb75a  dw 308Dh
100eb75c  dw 3094h
100eb75e  dw 3098h
100eb760  dw 309Ch
100eb762  dw 30A0h
100eb764  dw 30A4h
100eb766  dw 30A8h
100eb768  dw 30ACh
100eb76a  dw 30B0h
100eb76c  dw 30FAh
100eb76e  dw 3100h
100eb770  dw 3104h
100eb772  dw 3108h
100eb774  dw 310Ch
100eb776  dw 31DFh
100eb778  dw 31E4h
100eb77a  dw 31F6h
100eb77c  dw 3207h
100eb77e  dw 320Ch
100eb780  dw 3219h
100eb782  dw 321Fh
100eb784  dw 3238h
100eb786  dw 323Dh
100eb788  dw 3248h
100eb78a  dw 324Dh
100eb78c  dw 3273h
100eb78e  dw 3279h
100eb790  dw 3299h
100eb792  dw 32A4h
100eb794  dw 32ADh
100eb796  dw 3303h
100eb798  dw 3328h
100eb79a  dw 3385h
100eb79c  dw 33A1h
100eb79e  dw 33B0h
100eb7a0  dw 33D0h
100eb7a2  dw 3401h
100eb7a4  dw 34A8h
100eb7a6  dw 376Dh
100eb7a8  dw 37AEh
100eb7aa  dw 3834h
100eb7ac  dw 3838h
100eb7ae  dw 383Ch
100eb7b0  dw 3840h
100eb7b2  dw 38EAh
100eb7b4  dw 38F7h
100eb7b6  dw 38FCh
100eb7b8  dw 3912h
100eb7ba  dw 393Bh
100eb7bc  dw 3948h
100eb7be  dw 394Dh
100eb7c0  dw 3963h
100eb7c2  dw 399Eh
100eb7c4  dw 39ABh
100eb7c6  dw 39B0h
100eb7c8  dw 39C6h
100eb7ca  dw 39EFh
100eb7cc  dw 39FCh
100eb7ce  dw 3A01h
100eb7d0  dw 3A17h
100eb7d2  dw 3A68h
100eb7d4  dw 3ABCh
100eb7d6  dw 3C67h
100eb7d8  dw 3C74h
100eb7da  dw 3C80h
100eb7dc  dw 3D76h
100eb7de  dw 3DCEh
100eb7e0  dw 3EF0h
100eb7e2  dw 3F02h
100eb7e4  dw 3F14h
100eb7e6  dw 3F96h
100eb7e8  dw 3FB1h
100eb7ea  dw 3FB7h
100eb7ec  dw 3FC0h
100eb7ee  dw 3FC7h
100eb7f0  dw 3FF7h
100eb7f2  dw 0h
100eb7f4  IMAGE_BASE_RELOCATION 
100eb7fc  dw 3015h
100eb7fe  dw 3025h
100eb800  dw 3047h
100eb802  dw 30B8h
100eb804  dw 3200h
100eb806  dw 320Bh
100eb808  dw 321Fh
100eb80a  dw 338Bh
100eb80c  dw 358Fh
100eb80e  dw 3597h
100eb810  dw 35FDh
100eb812  dw 360Ah
100eb814  dw 36CAh
100eb816  dw 36D9h
100eb818  dw 36F0h
100eb81a  dw 372Ch
100eb81c  dw 3733h
100eb81e  dw 382Dh
100eb820  dw 3834h
100eb822  dw 3871h
100eb824  dw 38FDh
100eb826  dw 3904h
100eb828  dw 39D3h
100eb82a  dw 3A35h
100eb82c  dw 3A6Fh
100eb82e  dw 3B4Fh
100eb830  dw 3B6Dh
100eb832  dw 3B84h
100eb834  dw 3EECh
100eb836  dw 3EF0h
100eb838  dw 3EF4h
100eb83a  dw 3EF8h
100eb83c  dw 3EFCh
100eb83e  dw 3F00h
100eb840  dw 3F04h
100eb842  dw 3F08h
100eb844  dw 3F0Ch
100eb846  dw 3F10h
100eb848  dw 3F14h
100eb84a  dw 3F18h
100eb84c  dw 3F1Ch
100eb84e  dw 3F20h
100eb850  dw 3F38h
100eb852  dw 3F3Ch
100eb854  dw 3F40h
100eb856  dw 3F44h
100eb858  dw 3F48h
100eb85a  dw 3F7Ch
100eb85c  dw 3F80h
100eb85e  dw 3F84h
100eb860  dw 3F88h
100eb862  dw 3F8Ch
100eb864  dw 3F90h
100eb866  dw 3F94h
100eb868  dw 3F98h
100eb86a  dw 3F9Ch
100eb86c  dw 3FA0h
100eb86e  dw 3FA4h
100eb870  dw 3FA8h
100eb872  dw 3FACh
100eb874  dw 3FB0h
100eb876  dw 3FB4h
100eb878  dw 3FB8h
100eb87a  dw 3FBCh
100eb87c  IMAGE_BASE_RELOCATION 
100eb884  dw 3131h
100eb886  dw 313Ch
100eb888  dw 3141h
100eb88a  dw 314Eh
100eb88c  dw 3153h
100eb88e  dw 3199h
100eb890  dw 31A9h
100eb892  dw 31B0h
100eb894  dw 31C0h
100eb896  dw 31CAh
100eb898  dw 31D2h
100eb89a  dw 31DCh
100eb89c  dw 31F1h
100eb89e  dw 31FDh
100eb8a0  dw 3202h
100eb8a2  dw 320Fh
100eb8a4  dw 3214h
100eb8a6  dw 3230h
100eb8a8  dw 323Ah
100eb8aa  dw 3298h
100eb8ac  dw 32A0h
100eb8ae  dw 32B9h
100eb8b0  dw 32C1h
100eb8b2  dw 32D4h
100eb8b4  dw 32F6h
100eb8b6  dw 3302h
100eb8b8  dw 3308h
100eb8ba  dw 3327h
100eb8bc  dw 3344h
100eb8be  dw 334Bh
100eb8c0  dw 3352h
100eb8c2  dw 3370h
100eb8c4  dw 3378h
100eb8c6  dw 338Bh
100eb8c8  dw 339Bh
100eb8ca  dw 33B1h
100eb8cc  dw 33C1h
100eb8ce  dw 33DAh
100eb8d0  dw 3448h
100eb8d2  dw 3461h
100eb8d4  dw 346Ah
100eb8d6  dw 349Eh
100eb8d8  dw 34A6h
100eb8da  dw 34C4h
100eb8dc  dw 34DCh
100eb8de  dw 3519h
100eb8e0  dw 3522h
100eb8e2  dw 353Bh
100eb8e4  dw 3546h
100eb8e6  dw 3574h
100eb8e8  dw 3587h
100eb8ea  dw 35B2h
100eb8ec  dw 35CAh
100eb8ee  dw 35EAh
100eb8f0  dw 35F2h
100eb8f2  dw 362Bh
100eb8f4  dw 3669h
100eb8f6  dw 3670h
100eb8f8  dw 3684h
100eb8fa  dw 368Bh
100eb8fc  dw 36D4h
100eb8fe  dw 36E3h
100eb900  dw 372Ah
100eb902  dw 373Ch
100eb904  dw 37ABh
100eb906  dw 37BAh
100eb908  dw 37DBh
100eb90a  dw 37E3h
100eb90c  dw 37E9h
100eb90e  dw 37EFh
100eb910  dw 37F3h
100eb912  dw 37FDh
100eb914  dw 385Fh
100eb916  dw 3865h
100eb918  dw 38C0h
100eb91a  dw 3922h
100eb91c  dw 3A0Eh
100eb91e  dw 3A36h
100eb920  dw 3A9Eh
100eb922  dw 3AE6h
100eb924  dw 3AF7h
100eb926  dw 3B05h
100eb928  dw 3B1Eh
100eb92a  dw 3B33h
100eb92c  dw 3B38h
100eb92e  dw 3B61h
100eb930  dw 3B6Ah
100eb932  dw 3B81h
100eb934  dw 3B8Ah
100eb936  dw 3BA0h
100eb938  dw 3BA6h
100eb93a  dw 3BADh
100eb93c  dw 3BB4h
100eb93e  dw 3BB9h
100eb940  dw 3BBEh
100eb942  dw 3BC5h
100eb944  dw 3C08h
100eb946  dw 3C19h
100eb948  dw 3C3Dh
100eb94a  dw 3C43h
100eb94c  dw 3C65h
100eb94e  dw 3C6Fh
100eb950  dw 3C7Ah
100eb952  dw 3C80h
100eb954  dw 3C85h
100eb956  dw 3C8Bh
100eb958  dw 3C94h
100eb95a  dw 3C9Dh
100eb95c  dw 3CA2h
100eb95e  dw 3CB6h
100eb960  dw 3CC5h
100eb962  dw 3CCFh
100eb964  dw 3CDAh
100eb966  dw 3CE4h
100eb968  dw 3CEEh
100eb96a  dw 3CF4h
100eb96c  dw 3D12h
100eb96e  dw 3D19h
100eb970  dw 3D38h
100eb972  dw 3D3Ch
100eb974  dw 3D40h
100eb976  dw 3D44h
100eb978  dw 3D48h
100eb97a  dw 3D69h
100eb97c  dw 3D74h
100eb97e  dw 3D79h
100eb980  dw 3D7Eh
100eb982  dw 3D83h
100eb984  dw 3D88h
100eb986  dw 3D8Dh
100eb988  dw 3DA2h
100eb98a  dw 3DB5h
100eb98c  dw 3E16h
100eb98e  dw 3E1Bh
100eb990  dw 3E3Dh
100eb992  dw 3E53h
100eb994  dw 3E70h
100eb996  dw 3E87h
100eb998  dw 3EBAh
100eb99a  dw 3EC2h
100eb99c  dw 3ECFh
100eb99e  dw 3EDCh
100eb9a0  dw 3EE5h
100eb9a2  dw 3EF2h
100eb9a4  dw 3EFAh
100eb9a6  dw 3F24h
100eb9a8  dw 3F2Ch
100eb9aa  dw 3F37h
100eb9ac  dw 3F49h
100eb9ae  dw 3F52h
100eb9b0  dw 3F5Dh
100eb9b2  dw 3F65h
100eb9b4  dw 3F91h
100eb9b6  dw 3F99h
100eb9b8  dw 3FA5h
100eb9ba  dw 3FCEh
100eb9bc  IMAGE_BASE_RELOCATION 
100eb9c4  dw 301Ch
100eb9c6  dw 3043h
100eb9c8  dw 3059h
100eb9ca  dw 3067h
100eb9cc  dw 30B2h
100eb9ce  dw 30D4h
100eb9d0  dw 30FBh
100eb9d2  dw 3102h
100eb9d4  dw 3113h
100eb9d6  dw 311Ah
100eb9d8  dw 3134h
100eb9da  dw 3139h
100eb9dc  dw 3152h
100eb9de  dw 3159h
100eb9e0  dw 3160h
100eb9e2  dw 3181h
100eb9e4  dw 3190h
100eb9e6  dw 31A2h
100eb9e8  dw 31CBh
100eb9ea  dw 31DEh
100eb9ec  dw 31E7h
100eb9ee  dw 31F2h
100eb9f0  dw 3205h
100eb9f2  dw 322Dh
100eb9f4  dw 323Bh
100eb9f6  dw 3285h
100eb9f8  dw 329Ah
100eb9fa  dw 32DBh
100eb9fc  dw 32E9h
100eb9fe  dw 330Eh
100eba00  dw 334Eh
100eba02  dw 3362h
100eba04  dw 336Bh
100eba06  dw 3387h
100eba08  dw 33AFh
100eba0a  dw 33BCh
100eba0c  dw 340Bh
100eba0e  dw 35E2h
100eba10  dw 35F7h
100eba12  dw 3671h
100eba14  dw 368Fh
100eba16  dw 3695h
100eba18  dw 369Ah
100eba1a  dw 36A0h
100eba1c  dw 36A9h
100eba1e  dw 36E6h
100eba20  dw 3701h
100eba22  dw 3739h
100eba24  dw 374Eh
100eba26  dw 3765h
100eba28  dw 37B0h
100eba2a  dw 3C69h
100eba2c  dw 3C89h
100eba2e  dw 3F21h
100eba30  dw 3F3Fh
100eba32  dw 3FD4h
100eba34  dw 3FE1h
100eba36  dw 0h
100eba38  IMAGE_BASE_RELOCATION 
100eba40  dw 300Ah
100eba42  dw 3021h
100eba44  dw 303Fh
100eba46  dw 30DBh
100eba48  dw 3187h
100eba4a  dw 325Ch
100eba4c  dw 327Dh
100eba4e  dw 329Ch
100eba50  dw 32B1h
100eba52  dw 32BCh
100eba54  dw 3316h
100eba56  dw 332Fh
100eba58  dw 3341h
100eba5a  dw 335Ch
100eba5c  dw 336Ch
100eba5e  dw 337Ah
100eba60  dw 338Bh
100eba62  dw 339Bh
100eba64  dw 33A5h
100eba66  dw 33ACh
100eba68  dw 33BBh
100eba6a  dw 33C4h
100eba6c  dw 33D5h
100eba6e  dw 33F4h
100eba70  dw 3406h
100eba72  dw 3424h
100eba74  dw 342Ah
100eba76  dw 342Fh
100eba78  dw 3435h
100eba7a  dw 343Eh
100eba7c  dw 3480h
100eba7e  dw 349Bh
100eba80  dw 34B9h
100eba82  dw 34C4h
100eba84  dw 34E3h
100eba86  dw 3601h
100eba88  dw 3608h
100eba8a  dw 3611h
100eba8c  dw 361Ah
100eba8e  dw 3622h
100eba90  dw 3634h
100eba92  dw 3639h
100eba94  dw 3645h
100eba96  dw 364Dh
100eba98  dw 3655h
100eba9a  dw 365Dh
100eba9c  dw 3676h
100eba9e  dw 367Eh
100ebaa0  dw 3687h
100ebaa2  dw 368Fh
100ebaa4  dw 3698h
100ebaa6  dw 36BAh
100ebaa8  dw 36E7h
100ebaaa  dw 36F5h
100ebaac  dw 36FCh
100ebaae  dw 3718h
100ebab0  dw 371Fh
100ebab2  dw 3739h
100ebab4  dw 3740h
100ebab6  dw 3757h
100ebab8  dw 375Eh
100ebaba  dw 3765h
100ebabc  dw 3780h
100ebabe  dw 37B2h
100ebac0  dw 37C7h
100ebac2  dw 37CEh
100ebac4  dw 37D5h
100ebac6  dw 37F0h
100ebac8  dw 3822h
100ebaca  dw 3855h
100ebacc  dw 3862h
100ebace  dw 38A9h
100ebad0  dw 38BAh
100ebad2  dw 3934h
100ebad4  dw 3941h
100ebad6  dw 3951h
100ebad8  dw 39CAh
100ebada  dw 3A04h
100ebadc  dw 3A0Eh
100ebade  dw 3A21h
100ebae0  dw 3A28h
100ebae2  dw 3A3Ah
100ebae4  dw 3A47h
100ebae6  dw 3A5Dh
100ebae8  dw 3A78h
100ebaea  dw 3A92h
100ebaec  dw 3ADCh
100ebaee  dw 3AFCh
100ebaf0  dw 3B2Fh
100ebaf2  dw 3B4Dh
100ebaf4  dw 3B83h
100ebaf6  dw 3BCCh
100ebaf8  dw 3BF6h
100ebafa  dw 3C1Ah
100ebafc  dw 3C82h
100ebafe  dw 3C8Dh
100ebb00  dw 3C9Eh
100ebb02  dw 3CB9h
100ebb04  dw 3CC2h
100ebb06  dw 3CD4h
100ebb08  dw 3D0Fh
100ebb0a  dw 3D31h
100ebb0c  dw 3D74h
100ebb0e  dw 3D98h
100ebb10  dw 3DB6h
100ebb12  dw 3E12h
100ebb14  dw 3E1Bh
100ebb16  dw 3E2Eh
100ebb18  dw 3E36h
100ebb1a  dw 3E48h
100ebb1c  dw 3E5Ah
100ebb1e  dw 3E92h
100ebb20  dw 3EB2h
100ebb22  dw 3EDAh
100ebb24  dw 3EF0h
100ebb26  dw 3F24h
100ebb28  dw 3F37h
100ebb2a  dw 3F51h
100ebb2c  dw 3F5Eh
100ebb2e  dw 3F65h
100ebb30  dw 3F73h
100ebb32  dw 3F83h
100ebb34  dw 3FBAh
100ebb36  dw 3FC1h
100ebb38  dw 3FCBh
100ebb3a  dw 3FCFh
100ebb3c  dw 3FD4h
100ebb3e  dw 3FDEh
100ebb40  dw 3FE2h
100ebb42  dw 3FEBh
100ebb44  dw 3FF1h
100ebb46  dw 3FFAh
100ebb48  IMAGE_BASE_RELOCATION 
100ebb50  dw 3091h
100ebb52  dw 3097h
100ebb54  dw 309Eh
100ebb56  dw 30A8h
100ebb58  dw 30D2h
100ebb5a  dw 30D8h
100ebb5c  dw 30E3h
100ebb5e  dw 30E9h
100ebb60  dw 3102h
100ebb62  dw 3109h
100ebb64  dw 3111h
100ebb66  dw 3126h
100ebb68  dw 315Bh
100ebb6a  dw 316Bh
100ebb6c  dw 3172h
100ebb6e  dw 31D6h
100ebb70  dw 31F5h
100ebb72  dw 3206h
100ebb74  dw 3288h
100ebb76  dw 3291h
100ebb78  dw 32B3h
100ebb7a  dw 3357h
100ebb7c  dw 336Eh
100ebb7e  dw 3387h
100ebb80  dw 339Bh
100ebb82  dw 33B3h
100ebb84  dw 3404h
100ebb86  dw 345Ah
100ebb88  dw 34B1h
100ebb8a  dw 3671h
100ebb8c  dw 367Fh
100ebb8e  dw 3685h
100ebb90  dw 3691h
100ebb92  dw 3696h
100ebb94  dw 36A0h
100ebb96  dw 36A7h
100ebb98  dw 36AFh
100ebb9a  dw 36B5h
100ebb9c  dw 36BCh
100ebb9e  dw 36C1h
100ebba0  dw 36D2h
100ebba2  dw 36F1h
100ebba4  dw 3A8Ah
100ebba6  dw 3AA4h
100ebba8  dw 3B0Fh
100ebbaa  dw 3B32h
100ebbac  dw 3B39h
100ebbae  dw 3B53h
100ebbb0  dw 3B81h
100ebbb2  dw 3BA7h
100ebbb4  dw 3BEDh
100ebbb6  dw 3C16h
100ebbb8  dw 3C1Dh
100ebbba  dw 3C46h
100ebbbc  dw 3C6Ch
100ebbbe  dw 3CBEh
100ebbc0  dw 3CC5h
100ebbc2  dw 3CDFh
100ebbc4  dw 3D07h
100ebbc6  dw 3DD6h
100ebbc8  dw 3DFAh
100ebbca  dw 3E3Ch
100ebbcc  dw 3E58h
100ebbce  dw 0h
100ebbd0  IMAGE_BASE_RELOCATION 
100ebbd8  dw 3060h
100ebbda  dw 3064h
100ebbdc  dw 3068h
100ebbde  dw 306Ch
100ebbe0  dw 3070h
100ebbe2  dw 3074h
100ebbe4  dw 3078h
100ebbe6  dw 307Ch
100ebbe8  dw 3080h
100ebbea  dw 3084h
100ebbec  dw 3088h
100ebbee  dw 308Ch
100ebbf0  dw 3090h
100ebbf2  dw 3094h
100ebbf4  dw 3098h
100ebbf6  dw 309Ch
100ebbf8  dw 30A0h
100ebbfa  dw 30A4h
100ebbfc  dw 30E4h
100ebbfe  dw 30E8h
100ebc00  dw 30ECh
100ebc02  dw 30F0h
100ebc04  dw 30F4h
100ebc06  dw 3134h
100ebc08  dw 3138h
100ebc0a  dw 313Ch
100ebc0c  dw 3140h
100ebc0e  dw 3144h
100ebc10  dw 3240h
100ebc12  dw 324Dh
100ebc14  dw 3257h
100ebc16  dw 327Eh
100ebc18  dw 328Bh
100ebc1a  dw 32AEh
100ebc1c  dw 32BBh
100ebc1e  dw 32D2h
100ebc20  dw 32DFh
100ebc22  dw 32E8h
100ebc24  dw 3525h
100ebc26  dw 3538h
100ebc28  dw 3560h
100ebc2a  dw 3583h
100ebc2c  dw 35C6h
100ebc2e  dw 35DCh
100ebc30  dw 3622h
100ebc32  dw 3629h
100ebc34  dw 3653h
100ebc36  dw 366Dh
100ebc38  dw 3692h
100ebc3a  dw 369Dh
100ebc3c  dw 36BCh
100ebc3e  dw 36CFh
100ebc40  dw 36D7h
100ebc42  dw 36FDh
100ebc44  dw 370Bh
100ebc46  dw 371Ah
100ebc48  dw 3729h
100ebc4a  dw 3825h
100ebc4c  dw 3837h
100ebc4e  dw 3850h
100ebc50  dw 3895h
100ebc52  dw 38A7h
100ebc54  dw 38D1h
100ebc56  dw 38F1h
100ebc58  dw 393Dh
100ebc5a  dw 3943h
100ebc5c  dw 394Fh
100ebc5e  dw 3961h
100ebc60  dw 396Bh
100ebc62  dw 3971h
100ebc64  dw 3975h
100ebc66  dw 3980h
100ebc68  dw 3992h
100ebc6a  dw 39AEh
100ebc6c  dw 39B5h
100ebc6e  dw 0h
100ebc70  IMAGE_BASE_RELOCATION 
100ebc78  dw 3061h
100ebc7a  dw 3070h
100ebc7c  dw 307Ch
100ebc7e  dw 3090h
100ebc80  dw 30A4h
100ebc82  dw 30B8h
100ebc84  dw 30CBh
100ebc86  dw 30D7h
100ebc88  dw 30E5h
100ebc8a  dw 30F7h
100ebc8c  dw 30FDh
100ebc8e  dw 3103h
100ebc90  dw 3110h
100ebc92  dw 3117h
100ebc94  dw 3125h
100ebc96  dw 3137h
100ebc98  dw 314Ch
100ebc9a  dw 3151h
100ebc9c  dw 3159h
100ebc9e  dw 315Eh
100ebca0  dw 3167h
100ebca2  dw 316Dh
100ebca4  dw 317Ah
100ebca6  dw 3186h
100ebca8  dw 3195h
100ebcaa  dw 31A7h
100ebcac  dw 31ADh
100ebcae  dw 31B3h
100ebcb0  dw 31C0h
100ebcb2  dw 31CBh
100ebcb4  dw 31DFh
100ebcb6  dw 31EFh
100ebcb8  dw 31FAh
100ebcba  dw 3217h
100ebcbc  dw 3223h
100ebcbe  dw 3238h
100ebcc0  dw 3247h
100ebcc2  dw 3251h
100ebcc4  dw 3261h
100ebcc6  dw 32AEh
100ebcc8  dw 32B8h
100ebcca  dw 32C4h
100ebccc  dw 32CFh
100ebcce  dw 32D6h
100ebcd0  dw 32E1h
100ebcd2  dw 32F3h
100ebcd4  dw 32FCh
100ebcd6  dw 3304h
100ebcd8  dw 330Dh
100ebcda  dw 3315h
100ebcdc  dw 331Bh
100ebcde  dw 3322h
100ebce0  dw 3326h
100ebce2  dw 3331h
100ebce4  dw 3343h
100ebce6  dw 335Bh
100ebce8  dw 34EDh
100ebcea  dw 3551h
100ebcec  dw 356Ch
100ebcee  dw 3575h
100ebcf0  dw 357Bh
100ebcf2  dw 3608h
100ebcf4  dw 3614h
100ebcf6  dw 3636h
100ebcf8  dw 36DAh
100ebcfa  dw 372Ch
100ebcfc  dw 3732h
100ebcfe  dw 373Ah
100ebd00  dw 374Ah
100ebd02  dw 3750h
100ebd04  dw 3767h
100ebd06  dw 37CAh
100ebd08  dw 37CFh
100ebd0a  dw 37D4h
100ebd0c  dw 37D9h
100ebd0e  dw 37E5h
100ebd10  dw 37F7h
100ebd12  dw 37FDh
100ebd14  dw 3B9Bh
100ebd16  dw 3BA9h
100ebd18  dw 3CD1h
100ebd1a  dw 3CE8h
100ebd1c  dw 3D20h
100ebd1e  dw 3D2Ah
100ebd20  dw 3DC3h
100ebd22  dw 3E8Ah
100ebd24  dw 3EA4h
100ebd26  dw 3EACh
100ebd28  dw 3ED6h
100ebd2a  dw 3EF9h
100ebd2c  dw 3F2Eh
100ebd2e  dw 3F76h
100ebd30  dw 3F7Ch
100ebd32  dw 3F8Ah
100ebd34  dw 3FD9h
100ebd36  dw 0h
100ebd38  IMAGE_BASE_RELOCATION 
100ebd40  dw 3009h
100ebd42  dw 3064h
100ebd44  dw 306Ah
100ebd46  dw 3078h
100ebd48  dw 30D6h
100ebd4a  dw 3101h
100ebd4c  dw 311Fh
100ebd4e  dw 31B4h
100ebd50  dw 31BEh
100ebd52  dw 31DFh
100ebd54  dw 3241h
100ebd56  dw 324Ah
100ebd58  dw 3272h
100ebd5a  dw 3284h
100ebd5c  dw 32BBh
100ebd5e  dw 32D3h
100ebd60  dw 32FCh
100ebd62  dw 331Ah
100ebd64  dw 3346h
100ebd66  dw 3371h
100ebd68  dw 337Ah
100ebd6a  dw 338Dh
100ebd6c  dw 33B4h
100ebd6e  dw 33EBh
100ebd70  dw 3403h
100ebd72  dw 342Fh
100ebd74  dw 3456h
100ebd76  dw 3485h
100ebd78  IMAGE_BASE_RELOCATION 
100ebd80  dw 300Ch
100ebd82  dw 3018h
100ebd84  IMAGE_BASE_RELOCATION 
100ebd8c  dw 39C0h
100ebd8e  dw 39C4h
100ebd90  dw 39C8h
100ebd92  dw 39D0h
100ebd94  dw 39DCh
100ebd96  dw 39E4h
100ebd98  dw 39ECh
100ebd9a  dw 39F4h
100ebd9c  dw 39FCh
100ebd9e  dw 3A04h
100ebda0  dw 3A0Ch
100ebda2  dw 3A14h
100ebda4  dw 3A1Ch
100ebda6  dw 3A24h
100ebda8  dw 3A2Ch
100ebdaa  dw 3A34h
100ebdac  dw 3A3Ch
100ebdae  dw 3A44h
100ebdb0  dw 3A4Ch
100ebdb2  dw 3A54h
100ebdb4  dw 3A5Ch
100ebdb6  dw 3A64h
100ebdb8  dw 3A6Ch
100ebdba  dw 3A74h
100ebdbc  dw 3A7Ch
100ebdbe  dw 3A84h
100ebdc0  dw 3A8Ch
100ebdc2  dw 3A94h
100ebdc4  dw 3A9Ch
100ebdc6  dw 3AA4h
100ebdc8  dw 3AACh
100ebdca  dw 3AF8h
100ebdcc  dw 3AFCh
100ebdce  dw 3B00h
100ebdd0  dw 3B04h
100ebdd2  dw 3B08h
100ebdd4  dw 3B0Ch
100ebdd6  dw 3B10h
100ebdd8  dw 3B14h
100ebdda  dw 3C4Ch
100ebddc  dw 3C54h
100ebdde  dw 3C5Ch
100ebde0  dw 3C64h
100ebde2  dw 3C6Ch
100ebde4  dw 3C74h
100ebde6  dw 3C7Ch
100ebde8  dw 3C84h
100ebdea  dw 3C8Ch
100ebdec  dw 3C94h
100ebdee  dw 3C9Ch
100ebdf0  dw 3CA4h
100ebdf2  dw 3CACh
100ebdf4  dw 3CB4h
100ebdf6  dw 3CBCh
100ebdf8  dw 3CC4h
100ebdfa  dw 3CCCh
100ebdfc  dw 3CD4h
100ebdfe  dw 3E50h
100ebe00  dw 3E54h
100ebe02  dw 0h
100ebe04  IMAGE_BASE_RELOCATION 
100ebe0c  dw 3090h
100ebe0e  dw 3098h
100ebe10  dw 3314h
100ebe12  dw 3334h
100ebe14  dw 3344h
100ebe16  dw 3354h
100ebe18  dw 3458h
100ebe1a  dw 345Ch
100ebe1c  dw 3460h
100ebe1e  dw 3464h
100ebe20  IMAGE_BASE_RELOCATION 
100ebe28  dw 3478h
100ebe2a  dw 3488h
100ebe2c  dw 3490h
100ebe2e  dw 3494h
100ebe30  dw 3498h
100ebe32  dw 349Ch
100ebe34  dw 34A0h
100ebe36  dw 34A4h
100ebe38  dw 34A8h
100ebe3a  dw 34ACh
100ebe3c  dw 34B0h
100ebe3e  dw 34B4h
100ebe40  dw 34B8h
100ebe42  dw 34BCh
100ebe44  dw 34C0h
100ebe46  dw 34C4h
100ebe48  dw 34C8h
100ebe4a  dw 34CCh
100ebe4c  dw 35E0h
100ebe4e  dw 35E8h
100ebe50  dw 35F0h
100ebe52  dw 35F8h
100ebe54  dw 3600h
100ebe56  dw 3608h
100ebe58  dw 3610h
100ebe5a  dw 3618h
100ebe5c  dw 3620h
100ebe5e  dw 3628h
100ebe60  dw 3630h
100ebe62  dw 3638h
100ebe64  dw 3640h
100ebe66  dw 3648h
100ebe68  dw 3650h
100ebe6a  dw 3658h
100ebe6c  dw 3660h
100ebe6e  dw 3668h
100ebe70  dw 3670h
100ebe72  dw 3678h
100ebe74  dw 3680h
100ebe76  dw 3688h
100ebe78  dw 3690h
100ebe7a  dw 3698h
100ebe7c  dw 36A0h
100ebe7e  dw 36A8h
100ebe80  dw 36B0h
100ebe82  dw 36B8h
100ebe84  dw 36C0h
100ebe86  dw 36C8h
100ebe88  dw 36D0h
100ebe8a  dw 36D8h
100ebe8c  dw 36E0h
100ebe8e  dw 36E8h
100ebe90  dw 36F0h
100ebe92  dw 36F8h
100ebe94  dw 3700h
100ebe96  dw 3708h
100ebe98  dw 3710h
100ebe9a  dw 3718h
100ebe9c  dw 3720h
100ebe9e  dw 3728h
100ebea0  dw 3730h
100ebea2  dw 3738h
100ebea4  dw 3740h
100ebea6  dw 3748h
100ebea8  dw 3750h
100ebeaa  dw 3758h
100ebeac  dw 3760h
100ebeae  dw 3768h
100ebeb0  dw 3770h
100ebeb2  dw 3778h
100ebeb4  dw 3780h
100ebeb6  dw 3788h
100ebeb8  dw 3790h
100ebeba  dw 3798h
100ebebc  dw 37A0h
100ebebe  dw 37A8h
100ebec0  dw 37B0h
100ebec2  dw 37B8h
100ebec4  dw 37C0h
100ebec6  dw 37C8h
100ebec8  dw 37D0h
100ebeca  dw 37D8h
100ebecc  dw 37E0h
100ebece  dw 37E8h
100ebed0  dw 37F0h
100ebed2  dw 37F8h
100ebed4  dw 3800h
100ebed6  dw 3808h
100ebed8  dw 3810h
100ebeda  dw 3818h
100ebedc  dw 3820h
100ebede  dw 3828h
100ebee0  dw 3830h
100ebee2  dw 3838h
100ebee4  dw 3840h
100ebee6  dw 3848h
100ebee8  dw 3850h
100ebeea  dw 3858h
100ebeec  dw 3860h
100ebeee  dw 3868h
100ebef0  dw 3870h
100ebef2  dw 3878h
100ebef4  dw 3880h
100ebef6  dw 3888h
100ebef8  dw 3890h
100ebefa  dw 3898h
100ebefc  dw 38C4h
100ebefe  dw 38CCh
100ebf00  dw 38F0h
100ebf02  dw 38F8h
100ebf04  dw 391Ch
100ebf06  dw 3924h
100ebf08  dw 3948h
100ebf0a  dw 3950h
100ebf0c  dw 3974h
100ebf0e  dw 397Ch
100ebf10  dw 39A0h
100ebf12  dw 39A8h
100ebf14  dw 39CCh
100ebf16  dw 39D4h
100ebf18  dw 39F8h
100ebf1a  dw 3A00h
100ebf1c  dw 3A24h
100ebf1e  dw 3A2Ch
100ebf20  dw 3A50h
100ebf22  dw 3A58h
100ebf24  dw 3A7Ch
100ebf26  dw 3A84h
100ebf28  dw 3AA8h
100ebf2a  dw 3AB0h
100ebf2c  dw 3AD4h
100ebf2e  dw 3ADCh
100ebf30  dw 3B00h
100ebf32  dw 3B08h
100ebf34  dw 3B2Ch
100ebf36  dw 3B34h
100ebf38  dw 3B58h
100ebf3a  dw 3B60h
100ebf3c  dw 3B84h
100ebf3e  dw 3B8Ch
100ebf40  dw 3BB0h
100ebf42  dw 3BB8h
100ebf44  dw 3BDCh
100ebf46  dw 3BE4h
100ebf48  dw 3C08h
100ebf4a  dw 3C10h
100ebf4c  dw 3C34h
100ebf4e  dw 3C3Ch
100ebf50  dw 3C60h
100ebf52  dw 3C68h
100ebf54  dw 3C8Ch
100ebf56  dw 3C94h
100ebf58  dw 3CB8h
100ebf5a  dw 3CC0h
100ebf5c  dw 3CE4h
100ebf5e  dw 3CECh
100ebf60  dw 3D10h
100ebf62  dw 3D18h
100ebf64  dw 3D3Ch
100ebf66  dw 3D44h
100ebf68  dw 3D60h
100ebf6a  dw 3D64h
100ebf6c  dw 3D68h
100ebf6e  dw 3D6Ch
100ebf70  dw 3D70h
100ebf72  dw 3D74h
100ebf74  dw 3D78h
100ebf76  dw 3D7Ch
100ebf78  dw 3D80h
100ebf7a  dw 3D84h
100ebf7c  dw 3D88h
100ebf7e  dw 3D8Ch
100ebf80  dw 3D90h
100ebf82  dw 3D94h
100ebf84  dw 3D98h
100ebf86  dw 3D9Ch
100ebf88  dw 3DA0h
100ebf8a  dw 3DA4h
100ebf8c  dw 3DA8h
100ebf8e  dw 3DACh
100ebf90  dw 3DB0h
100ebf92  dw 3DB4h
100ebf94  dw 3DB8h
100ebf96  dw 3DBCh
100ebf98  dw 3DC0h
100ebf9a  dw 3DC4h
100ebf9c  dw 3DC8h
100ebf9e  dw 3DCCh
100ebfa0  dw 3DD0h
100ebfa2  dw 3DD4h
100ebfa4  dw 3DD8h
100ebfa6  dw 3DDCh
100ebfa8  dw 3DE0h
100ebfaa  dw 3DE4h
100ebfac  dw 3DE8h
100ebfae  dw 3DECh
100ebfb0  dw 3DF0h
100ebfb2  dw 3DF4h
100ebfb4  dw 3DF8h
100ebfb6  dw 3DFCh
100ebfb8  dw 3E00h
100ebfba  dw 3E04h
100ebfbc  dw 3E08h
100ebfbe  dw 3E0Ch
100ebfc0  dw 3E18h
100ebfc2  dw 3E1Ch
100ebfc4  dw 3E20h
100ebfc6  dw 3E24h
100ebfc8  dw 3E28h
100ebfca  dw 3E2Ch
100ebfcc  dw 3E30h
100ebfce  dw 3E34h
100ebfd0  dw 3E38h
100ebfd2  dw 3E3Ch
100ebfd4  dw 3E48h
100ebfd6  dw 0h
100ebfd8  IMAGE_BASE_RELOCATION 
100ebfe0  dw 31A0h
100ebfe2  dw 31A4h
; undefined 5148 bytes at 100ebfe4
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
