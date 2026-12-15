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
10001053  e868260000           CALL 0x100036c0
10001058  8d54240c             LEA EDX,[ESP + 0xc]
1000105c  52                   PUSH EDX
1000105d  e8ee260000           CALL 0x10003750
10001062  8b9c2414010000       MOV EBX,dword ptr [ESP + 0x114]
10001069  83f8ff               CMP EAX,-0x1
1000106c  89436c               MOV dword ptr [EBX + 0x6c],EAX
1000106f  751b                 JNZ 0x1000108c
10001071  8d44240c             LEA EAX,[ESP + 0xc]
10001075  50                   PUSH EAX
10001076  6a0a                 PUSH 0xa
10001078  e853250000           CALL 0x100035d0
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
100010a1  e87a260000           CALL 0x10003720
100010a6  8b4b6c               MOV ECX,dword ptr [EBX + 0x6c]
100010a9  68f0640e10           PUSH 0x100e64f0
100010ae  6a64                 PUSH 0x64
100010b0  51                   PUSH ECX
100010b1  e83a260000           CALL 0x100036f0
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
100010e7  e804260000           CALL 0x100036f0
100010ec  8b4b6c               MOV ECX,dword ptr [EBX + 0x6c]
100010ef  6a01                 PUSH 0x1
100010f1  6af8                 PUSH -0x8
100010f3  51                   PUSH ECX
100010f4  e827260000           CALL 0x10003720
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
1000112e  e83d260000           CALL 0x10003770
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
100011ac  e86f250000           CALL 0x10003720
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
100011ed  e8fe240000           CALL 0x100036f0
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
10001314  e887490000           CALL 0x10005ca0
10001319  83c408               ADD ESP,0x8
1000131c  e8df4a0000           CALL 0x10005e00
10001321  dd05f8f00010         FLD double ptr [0x1000f0f8]
10001327  dc742404             FDIV double ptr [ESP + 0x4]
1000132b  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000132f  83ec08               SUB ESP,0x8
10001332  8986c8000000         MOV dword ptr [ESI + 0xc8],EAX
10001338  dd1c24               FSTP double ptr [ESP]
1000133b  e860490000           CALL 0x10005ca0
10001340  83c408               ADD ESP,0x8
10001343  e8b84a0000           CALL 0x10005e00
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
100016c0  e86b470000           CALL 0x10005e30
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
10001858  e8430c0000           CALL 0x100024a0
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
10001a94  e8a73d0000           CALL 0x10005840
10001a99  eb05                 JMP 0x10001aa0
10001a9b  e8683f0000           CALL 0x10005a08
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
10001b11  e81a3c0000           CALL 0x10005730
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
10001b55  e836380000           CALL 0x10005390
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
10001d2e  03c8                 ADD ECX,EAX
10001d30  8b4324               MOV EAX,dword ptr [EBX + 0x24]
10001d33  85c0                 TEST EAX,EAX
10001d35  894b68               MOV dword ptr [EBX + 0x68],ECX
10001d38  7408                 JZ 0x10001d42
10001d3a  8b5520               MOV EDX,dword ptr [EBP + 0x20]
10001d3d  895354               MOV dword ptr [EBX + 0x54],EDX
10001d40  eb07                 JMP 0x10001d49
10001d42  c7435400000000       MOV dword ptr [EBX + 0x54],0x0
10001d49  8b4524               MOV EAX,dword ptr [EBP + 0x24]
10001d4c  8d7528               LEA ESI,[EBP + 0x28]
10001d4f  8d7b70               LEA EDI,[EBX + 0x70]
10001d52  b907000000           MOV ECX,0x7
10001d57  894358               MOV dword ptr [EBX + 0x58],EAX
10001d5a  f3a5                 MOVSD.REP ES:EDI,ESI
10001d5c  8b4d30               MOV ECX,dword ptr [EBP + 0x30]
10001d5f  898b94000000         MOV dword ptr [EBX + 0x94],ECX
10001d65  eb21                 JMP 0x10001d88
10001d67  8b5360               MOV EDX,dword ptr [EBX + 0x60]
10001d6a  8d7528               LEA ESI,[EBP + 0x28]
10001d6d  03d0                 ADD EDX,EAX
10001d6f  8d7b70               LEA EDI,[EBX + 0x70]
10001d72  895368               MOV dword ptr [EBX + 0x68],EDX
10001d75  8b4520               MOV EAX,dword ptr [EBP + 0x20]
10001d78  894354               MOV dword ptr [EBX + 0x54],EAX
10001d7b  8b4d24               MOV ECX,dword ptr [EBP + 0x24]
10001d7e  894b58               MOV dword ptr [EBX + 0x58],ECX
10001d81  b907000000           MOV ECX,0x7
10001d86  f3a5                 MOVSD.REP ES:EDI,ESI
10001d88  53                   PUSH EBX
10001d89  e812070000           CALL 0x100024a0
10001d8e  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10001d92  83c404               ADD ESP,0x4
10001d95  33c0                 XOR EAX,EAX
10001d97  892a                 MOV dword ptr [EDX],EBP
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
10001dfd  e8fe3f0000           CALL 0x10005e00
10001e02  ddd8                 FSTP ST0
10001e04  eb0b                 JMP 0x10001e11
10001e06  d80d0cf10010         FMUL float ptr [0x1000f10c]
10001e0c  e8ef3f0000           CALL 0x10005e00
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
1000210f  e8ec3c0000           CALL 0x10005e00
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
100022e3  8b4e58               MOV ECX,dword ptr [ESI + 0x58]
100022e6  8b4654               MOV EAX,dword ptr [ESI + 0x54]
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
10002440  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002444  56                   PUSH ESI
10002445  33f6                 XOR ESI,ESI
10002447  85c9                 TEST ECX,ECX
10002449  7504                 JNZ 0x1000244f
1000244b  33c0                 XOR EAX,EAX
1000244d  5e                   POP ESI
1000244e  c3                   RET
1000244f  81f940660e10         CMP ECX,0x100e6640
10002455  57                   PUSH EDI
10002456  7221                 JC 0x10002479
10002458  81f9f8800e10         CMP ECX,0x100e80f8
1000245e  7719                 JA 0x10002479
10002460  8bc1                 MOV EAX,ECX
10002462  33d2                 XOR EDX,EDX
10002464  2d40660e10           SUB EAX,0x100e6640
10002469  bfe4000000           MOV EDI,0xe4
1000246e  f7f7                 DIV EDI
10002470  85d2                 TEST EDX,EDX
10002472  7505                 JNZ 0x10002479
10002474  be01000000           MOV ESI,0x1
10002479  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000247d  85c0                 TEST EAX,EAX
1000247f  740e                 JZ 0x1000248f
10002481  85f6                 TEST ESI,ESI
10002483  740a                 JZ 0x1000248f
10002485  3b81d4000000         CMP EAX,dword ptr [ECX + 0xd4]
1000248b  7402                 JZ 0x1000248f
1000248d  33f6                 XOR ESI,ESI
1000248f  8bc6                 MOV EAX,ESI
10002491  5f                   POP EDI
10002492  5e                   POP ESI
10002493  c3                   RET
; undefined 12 bytes at 10002494

; ==== FUNCTION FUN_100024a0 entry=100024a0 sig=undefined __cdecl FUN_100024a0(int param_1)
100024a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100024a4  56                   PUSH ESI
100024a5  57                   PUSH EDI
100024a6  b907000000           MOV ECX,0x7
100024ab  66833801             CMP word ptr [EAX],0x1
100024af  8d7070               LEA ESI,[EAX + 0x70]
100024b2  8db88c000000         LEA EDI,[EAX + 0x8c]
100024b8  f3a5                 MOVSD.REP ES:EDI,ESI
100024ba  5f                   POP EDI
100024bb  5e                   POP ESI
100024bc  c3                   RET
; undefined 3 bytes at 100024bd

; ==== FUNCTION FUN_100024c0 entry=100024c0 sig=int __cdecl FUN_100024c0(int param_1, int param_2)
100024c0  56                   PUSH ESI
100024c1  57                   PUSH EDI
100024c2  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
100024c6  85ff                 TEST EDI,EDI
100024c8  0f8481000000         JZ 0x1000254f
100024ce  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100024d2  85f6                 TEST ESI,ESI
100024d4  7479                 JZ 0x1000254f
100024d6  8b4614               MOV EAX,dword ptr [ESI + 0x14]
100024d9  50                   PUSH EAX
100024da  e8b1f6ffff           CALL 0x10001b90
100024df  83c404               ADD ESP,0x4
100024e2  85c0                 TEST EAX,EAX
100024e4  756e                 JNZ 0x10002554
100024e6  668b4e02             MOV CX,word ptr [ESI + 0x2]
100024ea  b801000000           MOV EAX,0x1
100024ef  66894f42             MOV word ptr [EDI + 0x42],CX
100024f3  66394602             CMP word ptr [ESI + 0x2],AX
100024f7  750a                 JNZ 0x10002503
100024f9  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
100024fc  d1e2                 SHL EDX,0x1
100024fe  89570c               MOV dword ptr [EDI + 0xc],EDX
10002501  eb09                 JMP 0x1000250c
10002503  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
10002506  c1e102               SHL ECX,0x2
10002509  894f0c               MOV dword ptr [EDI + 0xc],ECX
1000250c  837e20ff             CMP dword ptr [ESI + 0x20],-0x1
10002510  742a                 JZ 0x1000253c
10002512  33d2                 XOR EDX,EDX
10002514  894730               MOV dword ptr [EDI + 0x30],EAX
10002517  668b5602             MOV DX,word ptr [ESI + 0x2]
1000251b  8b4620               MOV EAX,dword ptr [ESI + 0x20]
1000251e  0fafc2               IMUL EAX,EDX
10002521  d1e0                 SHL EAX,0x1
10002523  33c9                 XOR ECX,ECX
10002525  894734               MOV dword ptr [EDI + 0x34],EAX
10002528  668b4e02             MOV CX,word ptr [ESI + 0x2]
1000252c  8b5624               MOV EDX,dword ptr [ESI + 0x24]
1000252f  0fafd1               IMUL EDX,ECX
10002532  d1e2                 SHL EDX,0x1
10002534  895738               MOV dword ptr [EDI + 0x38],EDX
10002537  33c0                 XOR EAX,EAX
10002539  5f                   POP EDI
1000253a  5e                   POP ESI
1000253b  c3                   RET
1000253c  c7473000000000       MOV dword ptr [EDI + 0x30],0x0
10002543  c7473400000000       MOV dword ptr [EDI + 0x34],0x0
1000254a  33c0                 XOR EAX,EAX
1000254c  5f                   POP EDI
1000254d  5e                   POP ESI
1000254e  c3                   RET
1000254f  b801000000           MOV EAX,0x1
10002554  5f                   POP EDI
10002555  5e                   POP ESI
10002556  c3                   RET
; undefined 9 bytes at 10002557

; ==== FUNCTION FUN_10002560 entry=10002560 sig=int __cdecl FUN_10002560(undefined8 * param_1)
10002560  83ec20               SUB ESP,0x20
10002563  53                   PUSH EBX
10002564  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
10002568  55                   PUSH EBP
10002569  56                   PUSH ESI
1000256a  8b4314               MOV EAX,dword ptr [EBX + 0x14]
1000256d  57                   PUSH EDI
1000256e  50                   PUSH EAX
1000256f  e81cf6ffff           CALL 0x10001b90
10002574  8be8                 MOV EBP,EAX
10002576  83c404               ADD ESP,0x4
10002579  85ed                 TEST EBP,EBP
1000257b  0f85b2000000         JNZ 0x10002633
10002581  66837b0201           CMP word ptr [EBX + 0x2],0x1
10002586  8d7328               LEA ESI,[EBX + 0x28]
10002589  b907000000           MOV ECX,0x7
1000258e  8d7c2414             LEA EDI,[ESP + 0x14]
10002592  f3a5                 MOVSD.REP ES:EDI,ESI
10002594  753d                 JNZ 0x100025d3
10002596  8b4b1c               MOV ECX,dword ptr [EBX + 0x1c]
10002599  c1e102               SHL ECX,0x2
1000259c  51                   PUSH ECX
1000259d  e86e100000           CALL 0x10003610
100025a2  8bf0                 MOV ESI,EAX
100025a4  85f6                 TEST ESI,ESI
100025a6  89742434             MOV dword ptr [ESP + 0x34],ESI
100025aa  7464                 JZ 0x10002610
100025ac  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
100025af  8d542414             LEA EDX,[ESP + 0x14]
100025b3  52                   PUSH EDX
100025b4  8d4c2438             LEA ECX,[ESP + 0x38]
100025b8  8d542414             LEA EDX,[ESP + 0x14]
100025bc  51                   PUSH ECX
100025bd  83c364               ADD EBX,0x64
100025c0  52                   PUSH EDX
100025c1  50                   PUSH EAX
100025c2  8d3c86               LEA EDI,[ESI + EAX*0x4]
100025c5  895c2420             MOV dword ptr [ESP + 0x20],EBX
100025c9  e872320000           CALL 0x10005840
100025ce  83c410               ADD ESP,0x10
100025d1  eb46                 JMP 0x10002619
100025d3  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
100025d6  c1e003               SHL EAX,0x3
100025d9  50                   PUSH EAX
100025da  e831100000           CALL 0x10003610
100025df  8bf0                 MOV ESI,EAX
100025e1  85f6                 TEST ESI,ESI
100025e3  89742434             MOV dword ptr [ESP + 0x34],ESI
100025e7  7427                 JZ 0x10002610
100025e9  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
100025ec  8d4c2414             LEA ECX,[ESP + 0x14]
100025f0  51                   PUSH ECX
100025f1  8d542438             LEA EDX,[ESP + 0x38]
100025f5  8d4c2414             LEA ECX,[ESP + 0x14]
100025f9  52                   PUSH EDX
100025fa  83c364               ADD EBX,0x64
100025fd  51                   PUSH ECX
100025fe  50                   PUSH EAX
100025ff  8d3cc6               LEA EDI,[ESI + EAX*0x8]
10002602  895c2420             MOV dword ptr [ESP + 0x20],EBX
10002606  e8fd330000           CALL 0x10005a08
1000260b  83c410               ADD ESP,0x10
1000260e  eb09                 JMP 0x10002619
10002610  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10002614  bd11000000           MOV EBP,0x11
10002619  83fd11               CMP EBP,0x11
1000261c  7415                 JZ 0x10002633
1000261e  8d542438             LEA EDX,[ESP + 0x38]
10002622  52                   PUSH EDX
10002623  57                   PUSH EDI
10002624  56                   PUSH ESI
10002625  e8662d0000           CALL 0x10005390
1000262a  83c40c               ADD ESP,0xc
1000262d  56                   PUSH ESI
1000262e  e80d100000           CALL 0x10003640
10002633  5f                   POP EDI
10002634  8bc5                 MOV EAX,EBP
10002636  5e                   POP ESI
10002637  5d                   POP EBP
10002638  5b                   POP EBX
10002639  83c420               ADD ESP,0x20
1000263c  c3                   RET
; undefined 3 bytes at 1000263d

; ==== FUNCTION FUN_10002640 entry=10002640 sig=undefined __cdecl FUN_10002640(undefined4 * param_1, undefined4 * param_2, undefined4 param_3)
10002640  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10002644  53                   PUSH EBX
10002645  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002649  55                   PUSH EBP
1000264a  8b02                 MOV EAX,dword ptr [EDX]
1000264c  56                   PUSH ESI
1000264d  8903                 MOV dword ptr [EBX],EAX
1000264f  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002652  894b04               MOV dword ptr [EBX + 0x4],ECX
10002655  8b4208               MOV EAX,dword ptr [EDX + 0x8]
10002658  894308               MOV dword ptr [EBX + 0x8],EAX
1000265b  8a4a14               MOV CL,byte ptr [EDX + 0x14]
1000265e  884b0c               MOV byte ptr [EBX + 0xc],CL
10002661  c7431001000000       MOV dword ptr [EBX + 0x10],0x1
10002668  c7435804000000       MOV dword ptr [EBX + 0x58],0x4
1000266f  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002672  894314               MOV dword ptr [EBX + 0x14],EAX
10002675  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
10002678  894b18               MOV dword ptr [EBX + 0x18],ECX
1000267b  8b4220               MOV EAX,dword ptr [EDX + 0x20]
1000267e  89431c               MOV dword ptr [EBX + 0x1c],EAX
10002681  8b4a24               MOV ECX,dword ptr [EDX + 0x24]
10002684  894b20               MOV dword ptr [EBX + 0x20],ECX
10002687  8b4228               MOV EAX,dword ptr [EDX + 0x28]
1000268a  894324               MOV dword ptr [EBX + 0x24],EAX
1000268d  8b4a2c               MOV ECX,dword ptr [EDX + 0x2c]
10002690  894b28               MOV dword ptr [EBX + 0x28],ECX
10002693  8b4230               MOV EAX,dword ptr [EDX + 0x30]
10002696  89432c               MOV dword ptr [EBX + 0x2c],EAX
10002699  8b4a3c               MOV ECX,dword ptr [EDX + 0x3c]
1000269c  894b50               MOV dword ptr [EBX + 0x50],ECX
1000269f  668b4240             MOV AX,word ptr [EDX + 0x40]
100026a3  66894354             MOV word ptr [EBX + 0x54],AX
100026a7  668b4a42             MOV CX,word ptr [EDX + 0x42]
100026ab  66894b56             MOV word ptr [EBX + 0x56],CX
100026af  8b422c               MOV EAX,dword ptr [EDX + 0x2c]
100026b2  85c0                 TEST EAX,EAX
100026b4  57                   PUSH EDI
100026b5  7465                 JZ 0x1000271c
100026b7  8d7a48               LEA EDI,[EDX + 0x48]
100026ba  83c9ff               OR ECX,0xffffffff
100026bd  33c0                 XOR EAX,EAX
100026bf  8d6b30               LEA EBP,[EBX + 0x30]
100026c2  f2ae                 SCASB.REPNE ES:EDI
100026c4  f7d1                 NOT ECX
100026c6  2bf9                 SUB EDI,ECX
100026c8  8bc1                 MOV EAX,ECX
100026ca  8bf7                 MOV ESI,EDI
100026cc  8bfd                 MOV EDI,EBP
100026ce  c1e902               SHR ECX,0x2
100026d1  f3a5                 MOVSD.REP ES:EDI,ESI
100026d3  8bc8                 MOV ECX,EAX
100026d5  83e103               AND ECX,0x3
100026d8  f3a4                 MOVSB.REP ES:EDI,ESI
100026da  8b4a10               MOV ECX,dword ptr [EDX + 0x10]
100026dd  894b40               MOV dword ptr [EBX + 0x40],ECX
100026e0  8b4230               MOV EAX,dword ptr [EDX + 0x30]
100026e3  85c0                 TEST EAX,EAX
100026e5  7515                 JNZ 0x100026fc
100026e7  c7434400000000       MOV dword ptr [EBX + 0x44],0x0
100026ee  8b420c               MOV EAX,dword ptr [EDX + 0xc]
100026f1  034210               ADD EAX,dword ptr [EDX + 0x10]
100026f4  894348               MOV dword ptr [EBX + 0x48],EAX
100026f7  5f                   POP EDI
100026f8  5e                   POP ESI
100026f9  5d                   POP EBP
100026fa  5b                   POP EBX
100026fb  c3                   RET
100026fc  8b4a34               MOV ECX,dword ptr [EDX + 0x34]
100026ff  8b7a10               MOV EDI,dword ptr [EDX + 0x10]
10002702  03cf                 ADD ECX,EDI
10002704  894b44               MOV dword ptr [EBX + 0x44],ECX
10002707  8b4238               MOV EAX,dword ptr [EDX + 0x38]
1000270a  8b7234               MOV ESI,dword ptr [EDX + 0x34]
1000270d  8b4a10               MOV ECX,dword ptr [EDX + 0x10]
10002710  03c6                 ADD EAX,ESI
10002712  03c1                 ADD EAX,ECX
10002714  894348               MOV dword ptr [EBX + 0x48],EAX
10002717  5f                   POP EDI
10002718  5e                   POP ESI
10002719  5d                   POP EBP
1000271a  5b                   POP EBX
1000271b  c3                   RET
1000271c  8b4a34               MOV ECX,dword ptr [EDX + 0x34]
1000271f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002723  894b34               MOV dword ptr [EBX + 0x34],ECX
10002726  8b5238               MOV EDX,dword ptr [EDX + 0x38]
10002729  5f                   POP EDI
1000272a  5e                   POP ESI
1000272b  895338               MOV dword ptr [EBX + 0x38],EDX
1000272e  894330               MOV dword ptr [EBX + 0x30],EAX
10002731  5d                   POP EBP
10002732  5b                   POP EBX
10002733  c3                   RET
; undefined 12 bytes at 10002734

; ==== FUNCTION FUN_10002740 entry=10002740 sig=int __thiscall FUN_10002740(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, char * param_5)
10002740  51                   PUSH ECX
10002741  a110810e10           MOV EAX,[0x100e8110]
10002746  56                   PUSH ESI
10002747  85c0                 TEST EAX,EAX
10002749  57                   PUSH EDI
1000274a  0f84a5000000         JZ 0x100027f5
10002750  6840620110           PUSH 0x10016240
10002755  e8c6e8ffff           CALL 0x10001020
1000275a  a108810e10           MOV EAX,[0x100e8108]
1000275f  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10002763  83c404               ADD ESP,0x4
10002766  8d4c2408             LEA ECX,[ESP + 0x8]
1000276a  50                   PUSH EAX
1000276b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000276f  51                   PUSH ECX
10002770  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10002774  6a00                 PUSH 0x0
10002776  52                   PUSH EDX
10002777  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000277b  50                   PUSH EAX
1000277c  51                   PUSH ECX
1000277d  52                   PUSH EDX
1000277e  e81decffff           CALL 0x100013a0
10002783  83c41c               ADD ESP,0x1c
10002786  83cfff               OR EDI,0xffffffff
10002789  83f810               CMP EAX,0x10
1000278c  773b                 JA 0x100027c9
1000278e  33c9                 XOR ECX,ECX
10002790  8a8818280010         MOV CL,byte ptr [EAX + 0x10002818]
switchD_10002796::switchD:
10002796  ff248d00280010       JMP dword ptr [ECX*0x4 + 0x10002800]
switchD_10002796::caseD_3:
1000279d  be48100110           MOV ESI,0x10011048
100027a2  897c2408             MOV dword ptr [ESP + 0x8],EDI
100027a6  eb30                 JMP 0x100027d8
switchD_10002796::caseD_1:
100027a8  be60100110           MOV ESI,0x10011060
100027ad  897c2408             MOV dword ptr [ESP + 0x8],EDI
100027b1  eb25                 JMP 0x100027d8
switchD_10002796::caseD_9:
100027b3  be78100110           MOV ESI,0x10011078
100027b8  897c2408             MOV dword ptr [ESP + 0x8],EDI
100027bc  eb1a                 JMP 0x100027d8
switchD_10002796::caseD_10:
100027be  be98100110           MOV ESI,0x10011098
100027c3  897c2408             MOV dword ptr [ESP + 0x8],EDI
100027c7  eb0f                 JMP 0x100027d8
switchD_10002796::caseD_2:
100027c9  beb0100110           MOV ESI,0x100110b0
100027ce  897c2408             MOV dword ptr [ESP + 0x8],EDI
100027d2  eb04                 JMP 0x100027d8
switchD_10002796::caseD_0:
100027d4  8b742420             MOV ESI,dword ptr [ESP + 0x20]
100027d8  6840620110           PUSH 0x10016240
100027dd  e84ee8ffff           CALL 0x10001030
100027e2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100027e6  83c404               ADD ESP,0x4
100027e9  3bc7                 CMP EAX,EDI
100027eb  7508                 JNZ 0x100027f5
100027ed  56                   PUSH ESI
100027ee  6a1d                 PUSH 0x1d
100027f0  e8db0d0000           CALL 0x100035d0
100027f5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100027f9  5f                   POP EDI
100027fa  5e                   POP ESI
100027fb  59                   POP ECX
100027fc  c3                   RET
; undefined 3 bytes at 100027fd
switchD_10002796::switchdataD_10002800:
10002800  addr 100027d4
10002804  addr 100027a8
10002808  addr 1000279d
1000280c  addr 100027b3
10002810  addr 100027be
10002814  addr 100027c9
switchD_10002796::switchdataD_10002818:
10002818  db 0h
10002819  db 1h
1000281a  db 5h
1000281b  db 2h
1000281c  db 5h
1000281d  db 5h
1000281e  db 5h
1000281f  db 5h
10002820  db 5h
10002821  db 3h
10002822  db 5h
10002823  db 5h
10002824  db 5h
10002825  db 5h
10002826  db 5h
10002827  db 5h
10002828  db 4h
; undefined 7 bytes at 10002829

; ==== FUNCTION FUN_10002830 entry=10002830 sig=undefined __cdecl FUN_10002830(uint * param_1)
10002830  a110810e10           MOV EAX,[0x100e8110]
10002835  85c0                 TEST EAX,EAX
10002837  7427                 JZ 0x10002860
10002839  6840620110           PUSH 0x10016240
1000283e  e8dde7ffff           CALL 0x10001020
10002843  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002847  83c404               ADD ESP,0x4
1000284a  50                   PUSH EAX
1000284b  e810f7ffff           CALL 0x10001f60
10002850  83c404               ADD ESP,0x4
10002853  6840620110           PUSH 0x10016240
10002858  e8d3e7ffff           CALL 0x10001030
1000285d  83c404               ADD ESP,0x4
10002860  c3                   RET
; undefined 15 bytes at 10002861

; ==== FUNCTION FUN_10002870 entry=10002870 sig=bool __cdecl FUN_10002870(uint * param_1, int param_2)
10002870  a110810e10           MOV EAX,[0x100e8110]
10002875  56                   PUSH ESI
10002876  33f6                 XOR ESI,ESI
10002878  85c0                 TEST EAX,EAX
1000287a  7435                 JZ 0x100028b1
1000287c  6840620110           PUSH 0x10016240
10002881  e89ae7ffff           CALL 0x10001020
10002886  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000288a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000288e  83c404               ADD ESP,0x4
10002891  50                   PUSH EAX
10002892  51                   PUSH ECX
10002893  e878f3ffff           CALL 0x10001c10
10002898  83c408               ADD ESP,0x8
1000289b  85c0                 TEST EAX,EAX
1000289d  7505                 JNZ 0x100028a4
1000289f  be01000000           MOV ESI,0x1
100028a4  6840620110           PUSH 0x10016240
100028a9  e882e7ffff           CALL 0x10001030
100028ae  83c404               ADD ESP,0x4
100028b1  8bc6                 MOV EAX,ESI
100028b3  5e                   POP ESI
100028b4  c3                   RET
; undefined 11 bytes at 100028b5

; ==== FUNCTION FUN_100028c0 entry=100028c0 sig=undefined4 __cdecl FUN_100028c0(int * param_1)
100028c0  a110810e10           MOV EAX,[0x100e8110]
100028c5  85c0                 TEST EAX,EAX
100028c7  7417                 JZ 0x100028e0
100028c9  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100028cd  50                   PUSH EAX
100028ce  e85df6ffff           CALL 0x10001f30
100028d3  83c404               ADD ESP,0x4
100028d6  85c0                 TEST EAX,EAX
100028d8  7406                 JZ 0x100028e0
100028da  b801000000           MOV EAX,0x1
100028df  c3                   RET
100028e0  33c0                 XOR EAX,EAX
100028e2  c3                   RET
; undefined 13 bytes at 100028e3

; ==== FUNCTION FUN_100028f0 entry=100028f0 sig=undefined __cdecl FUN_100028f0(undefined4 * param_1)
100028f0  a110810e10           MOV EAX,[0x100e8110]
100028f5  56                   PUSH ESI
100028f6  85c0                 TEST EAX,EAX
100028f8  742b                 JZ 0x10002925
100028fa  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100028fe  85f6                 TEST ESI,ESI
10002900  7423                 JZ 0x10002925
10002902  6840620110           PUSH 0x10016240
10002907  e814e7ffff           CALL 0x10001020
1000290c  83c404               ADD ESP,0x4
1000290f  56                   PUSH ESI
10002910  e8bbecffff           CALL 0x100015d0
10002915  83c404               ADD ESP,0x4
10002918  6840620110           PUSH 0x10016240
1000291d  e80ee7ffff           CALL 0x10001030
10002922  83c404               ADD ESP,0x4
10002925  5e                   POP ESI
10002926  c3                   RET
; undefined 9 bytes at 10002927

; ==== FUNCTION FUN_10002930 entry=10002930 sig=undefined __cdecl FUN_10002930(uint * param_1)
10002930  a110810e10           MOV EAX,[0x100e8110]
10002935  85c0                 TEST EAX,EAX
10002937  7427                 JZ 0x10002960
10002939  6840620110           PUSH 0x10016240
1000293e  e8dde6ffff           CALL 0x10001020
10002943  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002947  83c404               ADD ESP,0x4
1000294a  50                   PUSH EAX
1000294b  e860f5ffff           CALL 0x10001eb0
10002950  83c404               ADD ESP,0x4
10002953  6840620110           PUSH 0x10016240
10002958  e8d3e6ffff           CALL 0x10001030
1000295d  83c404               ADD ESP,0x4
10002960  c3                   RET
; undefined 15 bytes at 10002961

; ==== FUNCTION FUN_10002970 entry=10002970 sig=undefined __cdecl FUN_10002970(uint * param_1)
10002970  a110810e10           MOV EAX,[0x100e8110]
10002975  85c0                 TEST EAX,EAX
10002977  7427                 JZ 0x100029a0
10002979  6840620110           PUSH 0x10016240
1000297e  e89de6ffff           CALL 0x10001020
10002983  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002987  83c404               ADD ESP,0x4
1000298a  50                   PUSH EAX
1000298b  e860f5ffff           CALL 0x10001ef0
10002990  83c404               ADD ESP,0x4
10002993  6840620110           PUSH 0x10016240
10002998  e893e6ffff           CALL 0x10001030
1000299d  83c404               ADD ESP,0x4
100029a0  c3                   RET
; undefined 15 bytes at 100029a1

; ==== FUNCTION FUN_100029b0 entry=100029b0 sig=undefined4 __cdecl FUN_100029b0(int param_1)
100029b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100029b4  8b402c               MOV EAX,dword ptr [EAX + 0x2c]
100029b7  c3                   RET
; undefined 8 bytes at 100029b8

; ==== FUNCTION FUN_100029c0 entry=100029c0 sig=longlong __fastcall FUN_100029c0(undefined4 param_1, undefined4 param_2, uint * param_3)
100029c0  a110810e10           MOV EAX,[0x100e8110]
100029c5  83ec08               SUB ESP,0x8
100029c8  85c0                 TEST EAX,EAX
100029ca  743d                 JZ 0x10002a09
100029cc  a1404d0210           MOV EAX,[0x10024d40]
100029d1  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100029d5  8d4c2400             LEA ECX,[ESP]
100029d9  50                   PUSH EAX
100029da  51                   PUSH ECX
100029db  52                   PUSH EDX
100029dc  e81ff9ffff           CALL 0x10002300
100029e1  83c40c               ADD ESP,0xc
100029e4  85c0                 TEST EAX,EAX
100029e6  7513                 JNZ 0x100029fb
100029e8  dd442400             FLD double ptr [ESP]
100029ec  dc0d20f10010         FMUL double ptr [0x1000f120]
100029f2  e809340000           CALL 0x10005e00
100029f7  83c408               ADD ESP,0x8
100029fa  c3                   RET
100029fb  83f80f               CMP EAX,0xf
100029fe  7509                 JNZ 0x10002a09
10002a00  b8feffffff           MOV EAX,0xfffffffe
10002a05  83c408               ADD ESP,0x8
10002a08  c3                   RET
10002a09  83c8ff               OR EAX,0xffffffff
10002a0c  83c408               ADD ESP,0x8
10002a0f  c3                   RET

; ==== FUNCTION FUN_10002a10 entry=10002a10 sig=longlong __fastcall FUN_10002a10(undefined4 param_1, undefined4 param_2, uint * param_3)
10002a10  a110810e10           MOV EAX,[0x100e8110]
10002a15  83ec08               SUB ESP,0x8
10002a18  85c0                 TEST EAX,EAX
10002a1a  743b                 JZ 0x10002a57
10002a1c  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002a20  8d44240c             LEA EAX,[ESP + 0xc]
10002a24  50                   PUSH EAX
10002a25  51                   PUSH ECX
10002a26  e875f8ffff           CALL 0x100022a0
10002a2b  83c408               ADD ESP,0x8
10002a2e  85c0                 TEST EAX,EAX
10002a30  7525                 JNZ 0x10002a57
10002a32  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002a36  89442404             MOV dword ptr [ESP + 0x4],EAX
10002a3a  89542400             MOV dword ptr [ESP],EDX
10002a3e  df6c2400             FILD qword ptr [ESP]
10002a42  dc0d28f10010         FMUL double ptr [0x1000f128]
10002a48  dc0d20f10010         FMUL double ptr [0x1000f120]
10002a4e  e8ad330000           CALL 0x10005e00
10002a53  83c408               ADD ESP,0x8
10002a56  c3                   RET
10002a57  83c8ff               OR EAX,0xffffffff
10002a5a  83c408               ADD ESP,0x8
10002a5d  c3                   RET
; undefined 2 bytes at 10002a5e

; ==== FUNCTION FUN_10002a60 entry=10002a60 sig=undefined1 __stdcall FUN_10002a60(void)
10002a60  32c0                 XOR AL,AL
10002a62  c3                   RET
; undefined 13 bytes at 10002a63

; ==== FUNCTION FUN_10002a70 entry=10002a70 sig=undefined __cdecl FUN_10002a70(int param_1)
10002a70  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002a74  50                   PUSH EAX
10002a75  e8f6e7ffff           CALL 0x10001270
10002a7a  83c404               ADD ESP,0x4
10002a7d  c3                   RET
; undefined 2 bytes at 10002a7e

; ==== FUNCTION thunk_FUN_10001260 entry=10002a80 sig=undefined4 __stdcall thunk_FUN_10001260(void)
10002a80  e9dbe7ffff           JMP 0x10001260
; undefined 11 bytes at 10002a85

; ==== FUNCTION FUN_10002a90 entry=10002a90 sig=undefined4 __stdcall FUN_10002a90(void)
10002a90  83ec1c               SUB ESP,0x1c
10002a93  e8c8e8ffff           CALL 0x10001360
10002a98  85c0                 TEST EAX,EAX
10002a9a  0f85c6000000         JNZ 0x10002b66
10002aa0  89442410             MOV dword ptr [ESP + 0x10],EAX
10002aa4  89442400             MOV dword ptr [ESP],EAX
10002aa8  89442404             MOV dword ptr [ESP + 0x4],EAX
10002aac  8d4c2400             LEA ECX,[ESP]
10002ab0  50                   PUSH EAX
10002ab1  50                   PUSH EAX
10002ab2  8d542414             LEA EDX,[ESP + 0x14]
10002ab6  51                   PUSH ECX
10002ab7  52                   PUSH EDX
10002ab8  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
10002ac0  66c74424241000       MOV word ptr [ESP + 0x24],0x10
10002ac7  66c74424260200       MOV word ptr [ESP + 0x26],0x2
10002ace  c744242822560000     MOV dword ptr [ESP + 0x28],0x5622
10002ad6  89442418             MOV dword ptr [ESP + 0x18],EAX
10002ada  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
10002ae2  c7442414a0320010     MOV dword ptr [ESP + 0x14],0x100032a0
10002aea  e8610d0000           CALL 0x10003850
10002aef  a300810e10           MOV [0x100e8100],EAX
10002af4  33c0                 XOR EAX,EAX
10002af6  89442400             MOV dword ptr [ESP],EAX
10002afa  8d4c2400             LEA ECX,[ESP]
10002afe  89442404             MOV dword ptr [ESP + 0x4],EAX
10002b02  8d54240c             LEA EDX,[ESP + 0xc]
10002b06  50                   PUSH EAX
10002b07  50                   PUSH EAX
10002b08  51                   PUSH ECX
10002b09  52                   PUSH EDX
10002b0a  c7442420e8440000     MOV dword ptr [ESP + 0x20],0x44e8
10002b12  89442418             MOV dword ptr [ESP + 0x18],EAX
10002b16  89442410             MOV dword ptr [ESP + 0x10],EAX
10002b1a  c744241450330010     MOV dword ptr [ESP + 0x14],0x10003350
10002b22  e8290d0000           CALL 0x10003850
10002b27  8b0d00810e10         MOV ECX,dword ptr [0x100e8100]
10002b2d  a3384d0210           MOV [0x10024d38],EAX
10002b32  83f9ff               CMP ECX,-0x1
10002b35  c705f8800e1000000000 MOV dword ptr [0x100e80f8],0x0
10002b3f  7425                 JZ 0x10002b66
10002b41  83f8ff               CMP EAX,-0x1
10002b44  7420                 JZ 0x10002b66
10002b46  6840620110           PUSH 0x10016240
10002b4b  c70510810e1001000000 MOV dword ptr [0x100e8110],0x1
10002b55  e8a6e4ffff           CALL 0x10001000
10002b5a  83c404               ADD ESP,0x4
10002b5d  b803000000           MOV EAX,0x3
10002b62  83c41c               ADD ESP,0x1c
10002b65  c3                   RET
10002b66  b802000000           MOV EAX,0x2
10002b6b  83c41c               ADD ESP,0x1c
10002b6e  c3                   RET
; undefined 1 bytes at 10002b6f

; ==== FUNCTION _SND_fn_bIsLibActiveSxdADPCM@0 entry=10002b70 sig=undefined4 __stdcall _SND_fn_bIsLibActiveSxdADPCM@0(void)
10002b70  b801000000           MOV EAX,0x1
10002b75  c3                   RET
; undefined 10 bytes at 10002b76

; ==== FUNCTION FUN_10002b80 entry=10002b80 sig=undefined __stdcall FUN_10002b80(void)
10002b80  a110810e10           MOV EAX,[0x100e8110]
10002b85  85c0                 TEST EAX,EAX
10002b87  7424                 JZ 0x10002bad
10002b89  a100810e10           MOV EAX,[0x100e8100]
10002b8e  50                   PUSH EAX
10002b8f  e85c0c0000           CALL 0x100037f0
10002b94  8b0d384d0210         MOV ECX,dword ptr [0x10024d38]
10002b9a  51                   PUSH ECX
10002b9b  e8500c0000           CALL 0x100037f0
10002ba0  6840620110           PUSH 0x10016240
10002ba5  e866e4ffff           CALL 0x10001010
10002baa  83c404               ADD ESP,0x4
10002bad  c3                   RET
; undefined 2 bytes at 10002bae

; ==== FUNCTION FUN_10002bb0 entry=10002bb0 sig=undefined4 __stdcall FUN_10002bb0(void)
10002bb0  83c8ff               OR EAX,0xffffffff
10002bb3  c3                   RET
; undefined 12 bytes at 10002bb4

; ==== FUNCTION FUN_10002bc0 entry=10002bc0 sig=undefined __stdcall FUN_10002bc0(void)
10002bc0  c3                   RET
; undefined 15 bytes at 10002bc1

; ==== FUNCTION FUN_10002bd0 entry=10002bd0 sig=undefined __stdcall FUN_10002bd0(void)
10002bd0  a110810e10           MOV EAX,[0x100e8110]
10002bd5  85c0                 TEST EAX,EAX
10002bd7  742a                 JZ 0x10002c03
10002bd9  a1f8800e10           MOV EAX,[0x100e80f8]
10002bde  85c0                 TEST EAX,EAX
10002be0  7521                 JNZ 0x10002c03
10002be2  a100810e10           MOV EAX,[0x100e8100]
10002be7  50                   PUSH EAX
10002be8  e8230c0000           CALL 0x10003810
10002bed  8b0d384d0210         MOV ECX,dword ptr [0x10024d38]
10002bf3  51                   PUSH ECX
10002bf4  e8170c0000           CALL 0x10003810
10002bf9  c705f8800e1001000000 MOV dword ptr [0x100e80f8],0x1
10002c03  c3                   RET
; undefined 12 bytes at 10002c04

; ==== FUNCTION FUN_10002c10 entry=10002c10 sig=undefined __stdcall FUN_10002c10(void)
10002c10  a110810e10           MOV EAX,[0x100e8110]
10002c15  85c0                 TEST EAX,EAX
10002c17  742a                 JZ 0x10002c43
10002c19  a1f8800e10           MOV EAX,[0x100e80f8]
10002c1e  85c0                 TEST EAX,EAX
10002c20  7421                 JZ 0x10002c43
10002c22  a100810e10           MOV EAX,[0x100e8100]
10002c27  50                   PUSH EAX
10002c28  e8030c0000           CALL 0x10003830
10002c2d  8b0d384d0210         MOV ECX,dword ptr [0x10024d38]
10002c33  51                   PUSH ECX
10002c34  e8f70b0000           CALL 0x10003830
10002c39  c705f8800e1000000000 MOV dword ptr [0x100e80f8],0x0
10002c43  c3                   RET
; undefined 12 bytes at 10002c44

; ==== FUNCTION FUN_10002c50 entry=10002c50 sig=undefined4 __stdcall FUN_10002c50(void)
10002c50  33c0                 XOR EAX,EAX
10002c52  c3                   RET
; undefined 13 bytes at 10002c53

; ==== FUNCTION FUN_10002c60 entry=10002c60 sig=undefined4 __cdecl FUN_10002c60(undefined4 * param_1, undefined4 * param_2)
10002c60  a110810e10           MOV EAX,[0x100e8110]
10002c65  81ec00010000         SUB ESP,0x100
10002c6b  85c0                 TEST EAX,EAX
10002c6d  56                   PUSH ESI
10002c6e  57                   PUSH EDI
10002c6f  750b                 JNZ 0x10002c7c
10002c71  33c0                 XOR EAX,EAX
10002c73  5f                   POP EDI
10002c74  5e                   POP ESI
10002c75  81c400010000         ADD ESP,0x100
10002c7b  c3                   RET
10002c7c  8bbc240c010000       MOV EDI,dword ptr [ESP + 0x10c]
10002c83  8b472c               MOV EAX,dword ptr [EDI + 0x2c]
10002c86  85c0                 TEST EAX,EAX
10002c88  754e                 JNZ 0x10002cd8
10002c8a  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002c8d  50                   PUSH EAX
10002c8e  e87d090000           CALL 0x10003610
10002c93  8bf0                 MOV ESI,EAX
10002c95  85f6                 TEST ESI,ESI
10002c97  7509                 JNZ 0x10002ca2
10002c99  5f                   POP EDI
10002c9a  5e                   POP ESI
10002c9b  81c400010000         ADD ESP,0x100
10002ca1  c3                   RET
10002ca2  8d4c2408             LEA ECX,[ESP + 0x8]
10002ca6  8d5748               LEA EDX,[EDI + 0x48]
10002ca9  51                   PUSH ECX
10002caa  52                   PUSH EDX
10002cab  e8100a0000           CALL 0x100036c0
10002cb0  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10002cb3  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10002cb6  8d4c2408             LEA ECX,[ESP + 0x8]
10002cba  50                   PUSH EAX
10002cbb  51                   PUSH ECX
10002cbc  52                   PUSH EDX
10002cbd  56                   PUSH ESI
10002cbe  e8ad090000           CALL 0x10003670
10002cc3  85c0                 TEST EAX,EAX
10002cc5  7513                 JNZ 0x10002cda
10002cc7  56                   PUSH ESI
10002cc8  e873090000           CALL 0x10003640
10002ccd  33c0                 XOR EAX,EAX
10002ccf  5f                   POP EDI
10002cd0  5e                   POP ESI
10002cd1  81c400010000         ADD ESP,0x100
10002cd7  c3                   RET
10002cd8  33f6                 XOR ESI,ESI
10002cda  56                   PUSH ESI
10002cdb  8bb42414010000       MOV ESI,dword ptr [ESP + 0x114]
10002ce2  56                   PUSH ESI
10002ce3  57                   PUSH EDI
10002ce4  e857f9ffff           CALL 0x10002640
10002ce9  83c40c               ADD ESP,0xc
10002cec  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10002cf3  b801000000           MOV EAX,0x1
10002cf8  5f                   POP EDI
10002cf9  5e                   POP ESI
10002cfa  81c400010000         ADD ESP,0x100
10002d00  c3                   RET
; undefined 15 bytes at 10002d01

; ==== FUNCTION FUN_10002d10 entry=10002d10 sig=undefined4 __cdecl FUN_10002d10(undefined4 * param_1, undefined4 * param_2, int param_3)
10002d10  a110810e10           MOV EAX,[0x100e8110]
10002d15  81ec00010000         SUB ESP,0x100
10002d1b  85c0                 TEST EAX,EAX
10002d1d  7509                 JNZ 0x10002d28
10002d1f  33c0                 XOR EAX,EAX
10002d21  81c400010000         ADD ESP,0x100
10002d27  c3                   RET
10002d28  57                   PUSH EDI
10002d29  8bbc2408010000       MOV EDI,dword ptr [ESP + 0x108]
10002d30  56                   PUSH ESI
10002d31  8b472c               MOV EAX,dword ptr [EDI + 0x2c]
10002d34  85c0                 TEST EAX,EAX
10002d36  754b                 JNZ 0x10002d83
10002d38  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10002d3b  85c0                 TEST EAX,EAX
10002d3d  740e                 JZ 0x10002d4d
10002d3f  8b7710               MOV ESI,dword ptr [EDI + 0x10]
10002d42  8b842414010000       MOV EAX,dword ptr [ESP + 0x114]
10002d49  03f0                 ADD ESI,EAX
10002d4b  eb38                 JMP 0x10002d85
10002d4d  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002d50  50                   PUSH EAX
10002d51  e8ba080000           CALL 0x10003610
10002d56  8d4c2408             LEA ECX,[ESP + 0x8]
10002d5a  8d5748               LEA EDX,[EDI + 0x48]
10002d5d  51                   PUSH ECX
10002d5e  52                   PUSH EDX
10002d5f  8bf0                 MOV ESI,EAX
10002d61  e85a090000           CALL 0x100036c0
10002d66  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10002d69  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10002d6c  8d4c2408             LEA ECX,[ESP + 0x8]
10002d70  50                   PUSH EAX
10002d71  51                   PUSH ECX
10002d72  52                   PUSH EDX
10002d73  56                   PUSH ESI
10002d74  e8f7080000           CALL 0x10003670
10002d79  85c0                 TEST EAX,EAX
10002d7b  7508                 JNZ 0x10002d85
10002d7d  56                   PUSH ESI
10002d7e  e8bd080000           CALL 0x10003640
10002d83  33f6                 XOR ESI,ESI
10002d85  8b842410010000       MOV EAX,dword ptr [ESP + 0x110]
10002d8c  56                   PUSH ESI
10002d8d  50                   PUSH EAX
10002d8e  57                   PUSH EDI
10002d8f  e8acf8ffff           CALL 0x10002640
10002d94  83c40c               ADD ESP,0xc
10002d97  b801000000           MOV EAX,0x1
10002d9c  5e                   POP ESI
10002d9d  5f                   POP EDI
10002d9e  81c400010000         ADD ESP,0x100
10002da4  c3                   RET
; undefined 11 bytes at 10002da5

; ==== FUNCTION FUN_10002db0 entry=10002db0 sig=undefined4 __cdecl FUN_10002db0(undefined4 * param_1, undefined4 * param_2)
10002db0  a110810e10           MOV EAX,[0x100e8110]
10002db5  81ec58010000         SUB ESP,0x158
10002dbb  85c0                 TEST EAX,EAX
10002dbd  53                   PUSH EBX
10002dbe  55                   PUSH EBP
10002dbf  56                   PUSH ESI
10002dc0  57                   PUSH EDI
10002dc1  750d                 JNZ 0x10002dd0
10002dc3  33c0                 XOR EAX,EAX
10002dc5  5f                   POP EDI
10002dc6  5e                   POP ESI
10002dc7  5d                   POP EBP
10002dc8  5b                   POP EBX
10002dc9  81c458010000         ADD ESP,0x158
10002dcf  c3                   RET
10002dd0  8b9c246c010000       MOV EBX,dword ptr [ESP + 0x16c]
10002dd7  8b432c               MOV EAX,dword ptr [EBX + 0x2c]
10002dda  85c0                 TEST EAX,EAX
10002ddc  0f85f0000000         JNZ 0x10002ed2
10002de2  8b430c               MOV EAX,dword ptr [EBX + 0xc]
10002de5  50                   PUSH EAX
10002de6  e825080000           CALL 0x10003610
10002deb  8be8                 MOV EBP,EAX
10002ded  85ed                 TEST EBP,EBP
10002def  750b                 JNZ 0x10002dfc
10002df1  5f                   POP EDI
10002df2  5e                   POP ESI
10002df3  5d                   POP EBP
10002df4  5b                   POP EBX
10002df5  81c458010000         ADD ESP,0x158
10002dfb  c3                   RET
10002dfc  8d4c2468             LEA ECX,[ESP + 0x68]
10002e00  8d5348               LEA EDX,[EBX + 0x48]
10002e03  51                   PUSH ECX
10002e04  52                   PUSH EDX
10002e05  e8b6080000           CALL 0x100036c0
10002e0a  8b4310               MOV EAX,dword ptr [EBX + 0x10]
10002e0d  8b530c               MOV EDX,dword ptr [EBX + 0xc]
10002e10  8d4c2468             LEA ECX,[ESP + 0x68]
10002e14  50                   PUSH EAX
10002e15  51                   PUSH ECX
10002e16  52                   PUSH EDX
10002e17  55                   PUSH EBP
10002e18  e853080000           CALL 0x10003670
10002e1d  85c0                 TEST EAX,EAX
10002e1f  7513                 JNZ 0x10002e34
10002e21  55                   PUSH EBP
10002e22  e819080000           CALL 0x10003640
10002e27  33c0                 XOR EAX,EAX
10002e29  5f                   POP EDI
10002e2a  5e                   POP ESI
10002e2b  5d                   POP EBP
10002e2c  5b                   POP EBX
10002e2d  81c458010000         ADD ESP,0x158
10002e33  c3                   RET
10002e34  8d442410             LEA EAX,[ESP + 0x10]
10002e38  b916000000           MOV ECX,0x16
10002e3d  8bf3                 MOV ESI,EBX
10002e3f  8d7c2410             LEA EDI,[ESP + 0x10]
10002e43  50                   PUSH EAX
10002e44  55                   PUSH EBP
10002e45  f3a5                 MOVSD.REP ES:EDI,ESI
10002e47  53                   PUSH EBX
10002e48  e843060000           CALL 0x10003490
10002e4d  83c40c               ADD ESP,0xc
10002e50  85c0                 TEST EAX,EAX
10002e52  7513                 JNZ 0x10002e67
10002e54  55                   PUSH EBP
10002e55  e8e6070000           CALL 0x10003640
10002e5a  33c0                 XOR EAX,EAX
10002e5c  5f                   POP EDI
10002e5d  5e                   POP ESI
10002e5e  5d                   POP EBP
10002e5f  5b                   POP EBX
10002e60  81c458010000         ADD ESP,0x158
10002e66  c3                   RET
10002e67  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10002e6b  51                   PUSH ECX
10002e6c  e89f070000           CALL 0x10003610
10002e71  8bf0                 MOV ESI,EAX
10002e73  56                   PUSH ESI
10002e74  55                   PUSH EBP
10002e75  53                   PUSH EBX
10002e76  e875060000           CALL 0x100034f0
10002e7b  83c40c               ADD ESP,0xc
10002e7e  85c0                 TEST EAX,EAX
10002e80  7519                 JNZ 0x10002e9b
10002e82  55                   PUSH EBP
10002e83  e8b8070000           CALL 0x10003640
10002e88  56                   PUSH ESI
10002e89  e8b2070000           CALL 0x10003640
10002e8e  33c0                 XOR EAX,EAX
10002e90  5f                   POP EDI
10002e91  5e                   POP ESI
10002e92  5d                   POP EBP
10002e93  5b                   POP EBX
10002e94  81c458010000         ADD ESP,0x158
10002e9a  c3                   RET
10002e9b  8b4308               MOV EAX,dword ptr [EBX + 0x8]
10002e9e  85c0                 TEST EAX,EAX
10002ea0  7506                 JNZ 0x10002ea8
10002ea2  55                   PUSH EBP
10002ea3  e898070000           CALL 0x10003640
10002ea8  56                   PUSH ESI
10002ea9  8bb42474010000       MOV ESI,dword ptr [ESP + 0x174]
10002eb0  8d542414             LEA EDX,[ESP + 0x14]
10002eb4  56                   PUSH ESI
10002eb5  52                   PUSH EDX
10002eb6  e8d5090000           CALL 0x10003890
10002ebb  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10002ec2  b801000000           MOV EAX,0x1
10002ec7  5f                   POP EDI
10002ec8  5e                   POP ESI
10002ec9  5d                   POP EBP
10002eca  5b                   POP EBX
10002ecb  81c458010000         ADD ESP,0x158
10002ed1  c3                   RET
10002ed2  8b842470010000       MOV EAX,dword ptr [ESP + 0x170]
10002ed9  50                   PUSH EAX
10002eda  53                   PUSH EBX
10002edb  e880fdffff           CALL 0x10002c60
10002ee0  83c408               ADD ESP,0x8
10002ee3  5f                   POP EDI
10002ee4  5e                   POP ESI
10002ee5  5d                   POP EBP
10002ee6  5b                   POP EBX
10002ee7  81c458010000         ADD ESP,0x158
10002eed  c3                   RET
; undefined 2 bytes at 10002eee

; ==== FUNCTION FUN_10002ef0 entry=10002ef0 sig=undefined4 __cdecl FUN_10002ef0(undefined4 * param_1, undefined4 * param_2, int param_3)
10002ef0  a110810e10           MOV EAX,[0x100e8110]
10002ef5  81ec58010000         SUB ESP,0x158
10002efb  85c0                 TEST EAX,EAX
10002efd  53                   PUSH EBX
10002efe  55                   PUSH EBP
10002eff  56                   PUSH ESI
10002f00  57                   PUSH EDI
10002f01  750d                 JNZ 0x10002f10
10002f03  33c0                 XOR EAX,EAX
10002f05  5f                   POP EDI
10002f06  5e                   POP ESI
10002f07  5d                   POP EBP
10002f08  5b                   POP EBX
10002f09  81c458010000         ADD ESP,0x158
10002f0f  c3                   RET
10002f10  8b9c246c010000       MOV EBX,dword ptr [ESP + 0x16c]
10002f17  8b432c               MOV EAX,dword ptr [EBX + 0x2c]
10002f1a  85c0                 TEST EAX,EAX
10002f1c  0f85c1000000         JNZ 0x10002fe3
10002f22  8b4308               MOV EAX,dword ptr [EBX + 0x8]
10002f25  85c0                 TEST EAX,EAX
10002f27  0f84da000000         JZ 0x10003007
10002f2d  8b6b10               MOV EBP,dword ptr [EBX + 0x10]
10002f30  8b842474010000       MOV EAX,dword ptr [ESP + 0x174]
10002f37  03e8                 ADD EBP,EAX
10002f39  8d442410             LEA EAX,[ESP + 0x10]
10002f3d  b916000000           MOV ECX,0x16
10002f42  8bf3                 MOV ESI,EBX
10002f44  8d7c2410             LEA EDI,[ESP + 0x10]
10002f48  50                   PUSH EAX
10002f49  55                   PUSH EBP
10002f4a  f3a5                 MOVSD.REP ES:EDI,ESI
10002f4c  53                   PUSH EBX
10002f4d  e83e050000           CALL 0x10003490
10002f52  83c40c               ADD ESP,0xc
10002f55  85c0                 TEST EAX,EAX
10002f57  7513                 JNZ 0x10002f6c
10002f59  55                   PUSH EBP
10002f5a  e8e1060000           CALL 0x10003640
10002f5f  33c0                 XOR EAX,EAX
10002f61  5f                   POP EDI
10002f62  5e                   POP ESI
10002f63  5d                   POP EBP
10002f64  5b                   POP EBX
10002f65  81c458010000         ADD ESP,0x158
10002f6b  c3                   RET
10002f6c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10002f70  51                   PUSH ECX
10002f71  e89a060000           CALL 0x10003610
10002f76  8bf0                 MOV ESI,EAX
10002f78  56                   PUSH ESI
10002f79  55                   PUSH EBP
10002f7a  53                   PUSH EBX
10002f7b  e870050000           CALL 0x100034f0
10002f80  83c40c               ADD ESP,0xc
10002f83  85c0                 TEST EAX,EAX
10002f85  7525                 JNZ 0x10002fac
10002f87  68bc100110           PUSH 0x100110bc
10002f8c  6a15                 PUSH 0x15
10002f8e  e83d060000           CALL 0x100035d0
10002f93  55                   PUSH EBP
10002f94  e8a7060000           CALL 0x10003640
10002f99  56                   PUSH ESI
10002f9a  e8a1060000           CALL 0x10003640
10002f9f  33c0                 XOR EAX,EAX
10002fa1  5f                   POP EDI
10002fa2  5e                   POP ESI
10002fa3  5d                   POP EBP
10002fa4  5b                   POP EBX
10002fa5  81c458010000         ADD ESP,0x158
10002fab  c3                   RET
10002fac  8b4308               MOV EAX,dword ptr [EBX + 0x8]
10002faf  85c0                 TEST EAX,EAX
10002fb1  7506                 JNZ 0x10002fb9
10002fb3  55                   PUSH EBP
10002fb4  e887060000           CALL 0x10003640
10002fb9  56                   PUSH ESI
10002fba  8bb42474010000       MOV ESI,dword ptr [ESP + 0x174]
10002fc1  8d542414             LEA EDX,[ESP + 0x14]
10002fc5  56                   PUSH ESI
10002fc6  52                   PUSH EDX
10002fc7  e8c4080000           CALL 0x10003890
10002fcc  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10002fd3  b801000000           MOV EAX,0x1
10002fd8  5f                   POP EDI
10002fd9  5e                   POP ESI
10002fda  5d                   POP EBP
10002fdb  5b                   POP EBX
10002fdc  81c458010000         ADD ESP,0x158
10002fe2  c3                   RET
10002fe3  8b842474010000       MOV EAX,dword ptr [ESP + 0x174]
10002fea  8b8c2470010000       MOV ECX,dword ptr [ESP + 0x170]
10002ff1  50                   PUSH EAX
10002ff2  51                   PUSH ECX
10002ff3  53                   PUSH EBX
10002ff4  e817fdffff           CALL 0x10002d10
10002ff9  83c40c               ADD ESP,0xc
10002ffc  5f                   POP EDI
10002ffd  5e                   POP ESI
10002ffe  5d                   POP EBP
10002fff  5b                   POP EBX
10003000  81c458010000         ADD ESP,0x158
10003006  c3                   RET
10003007  8b430c               MOV EAX,dword ptr [EBX + 0xc]
1000300a  50                   PUSH EAX
1000300b  e800060000           CALL 0x10003610
10003010  8d4c2468             LEA ECX,[ESP + 0x68]
10003014  8d5348               LEA EDX,[EBX + 0x48]
10003017  51                   PUSH ECX
10003018  52                   PUSH EDX
10003019  8be8                 MOV EBP,EAX
1000301b  e8a0060000           CALL 0x100036c0
10003020  8b4310               MOV EAX,dword ptr [EBX + 0x10]
10003023  8b530c               MOV EDX,dword ptr [EBX + 0xc]
10003026  8d4c2468             LEA ECX,[ESP + 0x68]
1000302a  50                   PUSH EAX
1000302b  51                   PUSH ECX
1000302c  52                   PUSH EDX
1000302d  55                   PUSH EBP
1000302e  e83d060000           CALL 0x10003670
10003033  85c0                 TEST EAX,EAX
10003035  0f85fefeffff         JNZ 0x10002f39
1000303b  55                   PUSH EBP
1000303c  e8ff050000           CALL 0x10003640
10003041  5f                   POP EDI
10003042  5e                   POP ESI
10003043  5d                   POP EBP
10003044  33c0                 XOR EAX,EAX
10003046  5b                   POP EBX
10003047  81c458010000         ADD ESP,0x158
1000304d  c3                   RET
; undefined 2 bytes at 1000304e

; ==== FUNCTION FUN_10003050 entry=10003050 sig=undefined __cdecl FUN_10003050(int param_1)
10003050  56                   PUSH ESI
10003051  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003055  8b4628               MOV EAX,dword ptr [ESI + 0x28]
10003058  85c0                 TEST EAX,EAX
1000305a  7514                 JNZ 0x10003070
1000305c  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000305f  85c0                 TEST EAX,EAX
10003061  740d                 JZ 0x10003070
10003063  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
10003066  85c9                 TEST ECX,ECX
10003068  7506                 JNZ 0x10003070
1000306a  50                   PUSH EAX
1000306b  e8d0050000           CALL 0x10003640
10003070  c7463000000000       MOV dword ptr [ESI + 0x30],0x0
10003077  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000307e  5e                   POP ESI
1000307f  c3                   RET

; ==== FUNCTION FUN_10003080 entry=10003080 sig=undefined4 __cdecl FUN_10003080(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
10003080  51                   PUSH ECX
10003081  a110810e10           MOV EAX,[0x100e8110]
10003086  c7442400ffffffff     MOV dword ptr [ESP],0xffffffff
1000308e  85c0                 TEST EAX,EAX
10003090  7452                 JZ 0x100030e4
10003092  6840620110           PUSH 0x10016240
10003097  e884dfffff           CALL 0x10001020
1000309c  a108810e10           MOV EAX,[0x100e8108]
100030a1  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100030a5  83c404               ADD ESP,0x4
100030a8  8d4c2400             LEA ECX,[ESP]
100030ac  50                   PUSH EAX
100030ad  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100030b1  51                   PUSH ECX
100030b2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100030b6  52                   PUSH EDX
100030b7  8b542424             MOV EDX,dword ptr [ESP + 0x24]
100030bb  50                   PUSH EAX
100030bc  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100030c0  51                   PUSH ECX
100030c1  52                   PUSH EDX
100030c2  50                   PUSH EAX
100030c3  e8d8e2ffff           CALL 0x100013a0
100030c8  83c41c               ADD ESP,0x1c
100030cb  85c0                 TEST EAX,EAX
100030cd  7408                 JZ 0x100030d7
100030cf  c7442400ffffffff     MOV dword ptr [ESP],0xffffffff
100030d7  6840620110           PUSH 0x10016240
100030dc  e84fdfffff           CALL 0x10001030
100030e1  83c404               ADD ESP,0x4
100030e4  8b442400             MOV EAX,dword ptr [ESP]
100030e8  59                   POP ECX
100030e9  c3                   RET
; undefined 6 bytes at 100030ea

; ==== FUNCTION FUN_100030f0 entry=100030f0 sig=bool __cdecl FUN_100030f0(uint * param_1, int param_2)
100030f0  a110810e10           MOV EAX,[0x100e8110]
100030f5  56                   PUSH ESI
100030f6  33f6                 XOR ESI,ESI
100030f8  57                   PUSH EDI
100030f9  85c0                 TEST EAX,EAX
100030fb  7437                 JZ 0x10003134
100030fd  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10003101  85ff                 TEST EDI,EDI
10003103  742f                 JZ 0x10003134
10003105  6840620110           PUSH 0x10016240
1000310a  e811dfffff           CALL 0x10001020
1000310f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003113  83c404               ADD ESP,0x4
10003116  50                   PUSH EAX
10003117  57                   PUSH EDI
10003118  e8f3eaffff           CALL 0x10001c10
1000311d  8bf0                 MOV ESI,EAX
1000311f  83c408               ADD ESP,0x8
10003122  f7de                 NEG ESI
10003124  1bf6                 SBB ESI,ESI
10003126  6840620110           PUSH 0x10016240
1000312b  46                   INC ESI
1000312c  e8ffdeffff           CALL 0x10001030
10003131  83c404               ADD ESP,0x4
10003134  8bc6                 MOV EAX,ESI
10003136  5f                   POP EDI
10003137  5e                   POP ESI
10003138  c3                   RET
; undefined 7 bytes at 10003139

; ==== FUNCTION FUN_10003140 entry=10003140 sig=bool __cdecl FUN_10003140(uint * param_1, int param_2)
10003140  a110810e10           MOV EAX,[0x100e8110]
10003145  56                   PUSH ESI
10003146  33f6                 XOR ESI,ESI
10003148  85c0                 TEST EAX,EAX
1000314a  7435                 JZ 0x10003181
1000314c  6840620110           PUSH 0x10016240
10003151  e8cadeffff           CALL 0x10001020
10003156  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000315a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000315e  83c404               ADD ESP,0x4
10003161  50                   PUSH EAX
10003162  51                   PUSH ECX
10003163  e8f8efffff           CALL 0x10002160
10003168  83c408               ADD ESP,0x8
1000316b  85c0                 TEST EAX,EAX
1000316d  7505                 JNZ 0x10003174
1000316f  be01000000           MOV ESI,0x1
10003174  6840620110           PUSH 0x10016240
10003179  e8b2deffff           CALL 0x10001030
1000317e  83c404               ADD ESP,0x4
10003181  8bc6                 MOV EAX,ESI
10003183  5e                   POP ESI
10003184  c3                   RET
; undefined 11 bytes at 10003185

; ==== FUNCTION FUN_10003190 entry=10003190 sig=undefined4 __cdecl FUN_10003190(uint * param_1, int param_2, int param_3)
10003190  a110810e10           MOV EAX,[0x100e8110]
10003195  56                   PUSH ESI
10003196  33f6                 XOR ESI,ESI
10003198  85c0                 TEST EAX,EAX
1000319a  7433                 JZ 0x100031cf
1000319c  6840620110           PUSH 0x10016240
100031a1  e87adeffff           CALL 0x10001020
100031a6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100031aa  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100031ae  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100031b2  83c404               ADD ESP,0x4
100031b5  50                   PUSH EAX
100031b6  51                   PUSH ECX
100031b7  52                   PUSH EDX
100031b8  e833f0ffff           CALL 0x100021f0
100031bd  83c40c               ADD ESP,0xc
100031c0  8bf0                 MOV ESI,EAX
100031c2  6840620110           PUSH 0x10016240
100031c7  e864deffff           CALL 0x10001030
100031cc  83c404               ADD ESP,0x4
100031cf  8bc6                 MOV EAX,ESI
100031d1  5e                   POP ESI
100031d2  c3                   RET
; undefined 13 bytes at 100031d3

; ==== FUNCTION FUN_100031e0 entry=100031e0 sig=undefined __cdecl FUN_100031e0(uint * param_1)
100031e0  a110810e10           MOV EAX,[0x100e8110]
100031e5  85c0                 TEST EAX,EAX
100031e7  7427                 JZ 0x10003210
100031e9  6840620110           PUSH 0x10016240
100031ee  e82ddeffff           CALL 0x10001020
100031f3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100031f7  83c404               ADD ESP,0x4
100031fa  50                   PUSH EAX
100031fb  e800e5ffff           CALL 0x10001700
10003200  83c404               ADD ESP,0x4
10003203  6840620110           PUSH 0x10016240
10003208  e823deffff           CALL 0x10001030
1000320d  83c404               ADD ESP,0x4
10003210  c3                   RET
; undefined 15 bytes at 10003211

; ==== FUNCTION FUN_10003220 entry=10003220 sig=undefined __cdecl FUN_10003220(uint * param_1)
10003220  a110810e10           MOV EAX,[0x100e8110]
10003225  85c0                 TEST EAX,EAX
10003227  7427                 JZ 0x10003250
10003229  6840620110           PUSH 0x10016240
1000322e  e8edddffff           CALL 0x10001020
10003233  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003237  83c404               ADD ESP,0x4
1000323a  50                   PUSH EAX
1000323b  e870ecffff           CALL 0x10001eb0
10003240  83c404               ADD ESP,0x4
10003243  6840620110           PUSH 0x10016240
10003248  e8e3ddffff           CALL 0x10001030
1000324d  83c404               ADD ESP,0x4
10003250  c3                   RET
; undefined 15 bytes at 10003251

; ==== FUNCTION FUN_10003260 entry=10003260 sig=undefined __cdecl FUN_10003260(uint * param_1)
10003260  a110810e10           MOV EAX,[0x100e8110]
10003265  85c0                 TEST EAX,EAX
10003267  7427                 JZ 0x10003290
10003269  6840620110           PUSH 0x10016240
1000326e  e8adddffff           CALL 0x10001020
10003273  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003277  83c404               ADD ESP,0x4
1000327a  50                   PUSH EAX
1000327b  e870ecffff           CALL 0x10001ef0
10003280  83c404               ADD ESP,0x4
10003283  6840620110           PUSH 0x10016240
10003288  e8a3ddffff           CALL 0x10001030
1000328d  83c404               ADD ESP,0x4
10003290  c3                   RET
; undefined 15 bytes at 10003291

; ==== FUNCTION FUN_100032a0 entry=100032a0 sig=undefined FUN_100032a0(void)
100032a0  a110810e10           MOV EAX,[0x100e8110]
100032a5  85c0                 TEST EAX,EAX
100032a7  0f849f000000         JZ 0x1000334c
100032ad  a114810e10           MOV EAX,[0x100e8114]
100032b2  85c0                 TEST EAX,EAX
100032b4  0f8592000000         JNZ 0x1000334c
100032ba  57                   PUSH EDI
100032bb  56                   PUSH ESI
100032bc  be01000000           MOV ESI,0x1
100032c1  6840620110           PUSH 0x10016240
100032c6  893514810e10         MOV dword ptr [0x100e8114],ESI
100032cc  e84fddffff           CALL 0x10001020
100032d1  a108810e10           MOV EAX,[0x100e8108]
100032d6  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100032da  83c404               ADD ESP,0x4
100032dd  893554650e10         MOV dword ptr [0x100e6554],ESI
100032e3  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100032e7  50                   PUSH EAX
100032e8  57                   PUSH EDI
100032e9  56                   PUSH ESI
100032ea  6a00                 PUSH 0x0
100032ec  e8bfe5ffff           CALL 0x100018b0
100032f1  8b1508810e10         MOV EDX,dword ptr [0x100e8108]
100032f7  83c410               ADD ESP,0x10
100032fa  03d6                 ADD EDX,ESI
100032fc  83f803               CMP EAX,0x3
100032ff  893504810e10         MOV dword ptr [0x100e8104],ESI
10003305  891508810e10         MOV dword ptr [0x100e8108],EDX
1000330b  7405                 JZ 0x10003312
1000330d  83f812               CMP EAX,0x12
10003310  7517                 JNZ 0x10003329
10003312  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
10003319  33c0                 XOR EAX,EAX
1000331b  8bd1                 MOV EDX,ECX
1000331d  c1e902               SHR ECX,0x2
10003320  f3ab                 STOSD.REP ES:EDI
10003322  8bca                 MOV ECX,EDX
10003324  83e103               AND ECX,0x3
10003327  f3aa                 STOSB.REP ES:EDI
10003329  6840620110           PUSH 0x10016240
1000332e  c70554650e1000000000 MOV dword ptr [0x100e6554],0x0
10003338  e8f3dcffff           CALL 0x10001030
1000333d  83c404               ADD ESP,0x4
10003340  c70514810e1000000000 MOV dword ptr [0x100e8114],0x0
1000334a  5e                   POP ESI
1000334b  5f                   POP EDI
1000334c  c21000               RET 0x10
; undefined 1 bytes at 1000334f

; ==== FUNCTION FUN_10003350 entry=10003350 sig=undefined FUN_10003350(void)
10003350  a110810e10           MOV EAX,[0x100e8110]
10003355  85c0                 TEST EAX,EAX
10003357  0f84a2000000         JZ 0x100033ff
1000335d  a118810e10           MOV EAX,[0x100e8118]
10003362  85c0                 TEST EAX,EAX
10003364  0f8595000000         JNZ 0x100033ff
1000336a  57                   PUSH EDI
1000336b  56                   PUSH ESI
1000336c  6840620110           PUSH 0x10016240
10003371  c70518810e1001000000 MOV dword ptr [0x100e8118],0x1
1000337b  e8a0dcffff           CALL 0x10001020
10003380  a1404d0210           MOV EAX,[0x10024d40]
10003385  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10003389  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000338d  83c404               ADD ESP,0x4
10003390  c70554650e1001000000 MOV dword ptr [0x100e6554],0x1
1000339a  50                   PUSH EAX
1000339b  57                   PUSH EDI
1000339c  56                   PUSH ESI
1000339d  6a01                 PUSH 0x1
1000339f  e80ce5ffff           CALL 0x100018b0
100033a4  8b15404d0210         MOV EDX,dword ptr [0x10024d40]
100033aa  83c410               ADD ESP,0x10
100033ad  03d6                 ADD EDX,ESI
100033af  83f803               CMP EAX,0x3
100033b2  89353c4d0210         MOV dword ptr [0x10024d3c],ESI
100033b8  8915404d0210         MOV dword ptr [0x10024d40],EDX
100033be  7405                 JZ 0x100033c5
100033c0  83f812               CMP EAX,0x12
100033c3  7517                 JNZ 0x100033dc
100033c5  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
100033cc  33c0                 XOR EAX,EAX
100033ce  8bd1                 MOV EDX,ECX
100033d0  c1e902               SHR ECX,0x2
100033d3  f3ab                 STOSD.REP ES:EDI
100033d5  8bca                 MOV ECX,EDX
100033d7  83e103               AND ECX,0x3
100033da  f3aa                 STOSB.REP ES:EDI
100033dc  6840620110           PUSH 0x10016240
100033e1  c70554650e1000000000 MOV dword ptr [0x100e6554],0x0
100033eb  e840dcffff           CALL 0x10001030
100033f0  83c404               ADD ESP,0x4
100033f3  c70518810e1000000000 MOV dword ptr [0x100e8118],0x0
100033fd  5e                   POP ESI
100033fe  5f                   POP EDI
100033ff  c21000               RET 0x10
; undefined 14 bytes at 10003402

; ==== FUNCTION FUN_10003410 entry=10003410 sig=undefined4 __cdecl FUN_10003410(int param_1)
10003410  81ec00010000         SUB ESP,0x100
10003416  53                   PUSH EBX
10003417  56                   PUSH ESI
10003418  8bb4240c010000       MOV ESI,dword ptr [ESP + 0x10c]
1000341f  57                   PUSH EDI
10003420  33db                 XOR EBX,EBX
10003422  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003425  50                   PUSH EAX
10003426  e8e5010000           CALL 0x10003610
1000342b  8d4c240c             LEA ECX,[ESP + 0xc]
1000342f  8d5648               LEA EDX,[ESI + 0x48]
10003432  51                   PUSH ECX
10003433  52                   PUSH EDX
10003434  8bf8                 MOV EDI,EAX
10003436  e885020000           CALL 0x100036c0
1000343b  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000343e  8b560c               MOV EDX,dword ptr [ESI + 0xc]
10003441  8d4c240c             LEA ECX,[ESP + 0xc]
10003445  50                   PUSH EAX
10003446  51                   PUSH ECX
10003447  52                   PUSH EDX
10003448  57                   PUSH EDI
10003449  e822020000           CALL 0x10003670
1000344e  85c0                 TEST EAX,EAX
10003450  7415                 JZ 0x10003467
10003452  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10003455  50                   PUSH EAX
10003456  e835e7ffff           CALL 0x10001b90
1000345b  83c404               ADD ESP,0x4
1000345e  85c0                 TEST EAX,EAX
10003460  7505                 JNZ 0x10003467
10003462  bb01000000           MOV EBX,0x1
10003467  57                   PUSH EDI
10003468  e8d3010000           CALL 0x10003640
1000346d  5f                   POP EDI
1000346e  8bc3                 MOV EAX,EBX
10003470  5e                   POP ESI
10003471  5b                   POP EBX
10003472  81c400010000         ADD ESP,0x100
10003478  c3                   RET
; undefined 7 bytes at 10003479

; ==== FUNCTION FUN_10003480 entry=10003480 sig=undefined4 __stdcall FUN_10003480(void)
10003480  b810000000           MOV EAX,0x10
10003485  c3                   RET
; undefined 10 bytes at 10003486

; ==== FUNCTION FUN_10003490 entry=10003490 sig=undefined4 __cdecl FUN_10003490(undefined4 * param_1, int param_2, undefined4 * param_3)
10003490  53                   PUSH EBX
10003491  56                   PUSH ESI
10003492  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003496  33d2                 XOR EDX,EDX
10003498  3bf2                 CMP ESI,EDX
1000349a  57                   PUSH EDI
1000349b  7444                 JZ 0x100034e1
1000349d  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100034a1  3bda                 CMP EBX,EDX
100034a3  743c                 JZ 0x100034e1
100034a5  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100034a9  3bc2                 CMP EAX,EDX
100034ab  7434                 JZ 0x100034e1
100034ad  b916000000           MOV ECX,0x16
100034b2  8bf8                 MOV EDI,EAX
100034b4  f3a5                 MOVSD.REP ES:EDI,ESI
100034b6  be01000000           MOV ESI,0x1
100034bb  53                   PUSH EBX
100034bc  50                   PUSH EAX
100034bd  897004               MOV dword ptr [EAX + 0x4],ESI
100034c0  895008               MOV dword ptr [EAX + 0x8],EDX
100034c3  895010               MOV dword ptr [EAX + 0x10],EDX
100034c6  897044               MOV dword ptr [EAX + 0x44],ESI
100034c9  885048               MOV byte ptr [EAX + 0x48],DL
100034cc  89502c               MOV dword ptr [EAX + 0x2c],EDX
100034cf  e8ecefffff           CALL 0x100024c0
100034d4  83c408               ADD ESP,0x8
100034d7  85c0                 TEST EAX,EAX
100034d9  7506                 JNZ 0x100034e1
100034db  8bc6                 MOV EAX,ESI
100034dd  5f                   POP EDI
100034de  5e                   POP ESI
100034df  5b                   POP EBX
100034e0  c3                   RET
100034e1  5f                   POP EDI
100034e2  5e                   POP ESI
100034e3  33c0                 XOR EAX,EAX
100034e5  5b                   POP EBX
100034e6  c3                   RET
; undefined 9 bytes at 100034e7

; ==== FUNCTION FUN_100034f0 entry=100034f0 sig=bool __cdecl FUN_100034f0(undefined4 param_1, undefined8 * param_2)
100034f0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100034f4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100034f8  50                   PUSH EAX
100034f9  51                   PUSH ECX
100034fa  e861f0ffff           CALL 0x10002560
100034ff  83c408               ADD ESP,0x8
10003502  f7d8                 NEG EAX
10003504  1bc0                 SBB EAX,EAX
10003506  40                   INC EAX
10003507  c3                   RET
; undefined 8 bytes at 10003508

; ==== FUNCTION FUN_10003510 entry=10003510 sig=undefined __stdcall FUN_10003510(void)
10003510  a120810e10           MOV EAX,[0x100e8120]
10003515  85c0                 TEST EAX,EAX
10003517  7506                 JNZ 0x1000351f
10003519  ff1510f00010         CALL dword ptr [0x1000f010]
1000351f  ff2520810e10         JMP dword ptr [0x100e8120]
; undefined 11 bytes at 10003525

; ==== FUNCTION FUN_10003530 entry=10003530 sig=undefined __stdcall FUN_10003530(void)
10003530  a124810e10           MOV EAX,[0x100e8124]
10003535  85c0                 TEST EAX,EAX
10003537  7506                 JNZ 0x1000353f
10003539  ff1510f00010         CALL dword ptr [0x1000f010]
1000353f  ff2524810e10         JMP dword ptr [0x100e8124]
; undefined 11 bytes at 10003545

; ==== FUNCTION FUN_10003550 entry=10003550 sig=undefined __stdcall FUN_10003550(void)
10003550  a128810e10           MOV EAX,[0x100e8128]
10003555  85c0                 TEST EAX,EAX
10003557  7506                 JNZ 0x1000355f
10003559  ff1510f00010         CALL dword ptr [0x1000f010]
1000355f  ff2528810e10         JMP dword ptr [0x100e8128]
; undefined 11 bytes at 10003565

; ==== FUNCTION FUN_10003570 entry=10003570 sig=undefined __stdcall FUN_10003570(void)
10003570  a12c810e10           MOV EAX,[0x100e812c]
10003575  85c0                 TEST EAX,EAX
10003577  7506                 JNZ 0x1000357f
10003579  ff1510f00010         CALL dword ptr [0x1000f010]
1000357f  ff252c810e10         JMP dword ptr [0x100e812c]
; undefined 11 bytes at 10003585

; ==== FUNCTION FUN_10003590 entry=10003590 sig=undefined __stdcall FUN_10003590(void)
10003590  a130810e10           MOV EAX,[0x100e8130]
10003595  85c0                 TEST EAX,EAX
10003597  7506                 JNZ 0x1000359f
10003599  ff1510f00010         CALL dword ptr [0x1000f010]
1000359f  ff2530810e10         JMP dword ptr [0x100e8130]
; undefined 11 bytes at 100035a5

; ==== FUNCTION FUN_100035b0 entry=100035b0 sig=undefined __stdcall FUN_100035b0(void)
100035b0  a134810e10           MOV EAX,[0x100e8134]
100035b5  85c0                 TEST EAX,EAX
100035b7  7506                 JNZ 0x100035bf
100035b9  ff1510f00010         CALL dword ptr [0x1000f010]
100035bf  ff2534810e10         JMP dword ptr [0x100e8134]
; undefined 11 bytes at 100035c5

; ==== FUNCTION FUN_100035d0 entry=100035d0 sig=undefined __stdcall FUN_100035d0(undefined4 param_1, undefined4 param_2)
100035d0  a138810e10           MOV EAX,[0x100e8138]
100035d5  85c0                 TEST EAX,EAX
100035d7  7506                 JNZ 0x100035df
100035d9  ff1510f00010         CALL dword ptr [0x1000f010]
100035df  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100035e3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100035e7  50                   PUSH EAX
100035e8  51                   PUSH ECX
100035e9  ff1538810e10         CALL dword ptr [0x100e8138]
100035ef  c20800               RET 0x8
; undefined 14 bytes at 100035f2

; ==== FUNCTION _SND_fn_vCreateMicroSxdADPCM@8 entry=10003600 sig=undefined __stdcall _SND_fn_vCreateMicroSxdADPCM@8(void)
10003600  c20800               RET 0x8
; undefined 13 bytes at 10003603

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

; ==== FUNCTION FUN_10003630 entry=10003630 sig=undefined FUN_10003630(void)
10003630  33c0                 XOR EAX,EAX
10003632  c20800               RET 0x8
; undefined 11 bytes at 10003635

; ==== FUNCTION FUN_10003640 entry=10003640 sig=undefined __stdcall FUN_10003640(undefined4 param_1)
10003640  a15c810e10           MOV EAX,[0x100e815c]
10003645  85c0                 TEST EAX,EAX
10003647  7506                 JNZ 0x1000364f
10003649  ff1510f00010         CALL dword ptr [0x1000f010]
1000364f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003653  50                   PUSH EAX
10003654  ff155c810e10         CALL dword ptr [0x100e815c]
1000365a  c20400               RET 0x4
; undefined 3 bytes at 1000365d

; ==== FUNCTION FUN_10003660 entry=10003660 sig=undefined FUN_10003660(void)
10003660  33c0                 XOR EAX,EAX
10003662  c20c00               RET 0xc
; undefined 11 bytes at 10003665

; ==== FUNCTION FUN_10003670 entry=10003670 sig=undefined __stdcall FUN_10003670(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10003670  a170810e10           MOV EAX,[0x100e8170]
10003675  85c0                 TEST EAX,EAX
10003677  7506                 JNZ 0x1000367f
10003679  ff1510f00010         CALL dword ptr [0x1000f010]
1000367f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003683  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003687  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000368b  50                   PUSH EAX
1000368c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003690  51                   PUSH ECX
10003691  52                   PUSH EDX
10003692  50                   PUSH EAX
10003693  ff1570810e10         CALL dword ptr [0x100e8170]
10003699  c21000               RET 0x10
; undefined 4 bytes at 1000369c

; ==== FUNCTION FUN_100036a0 entry=100036a0 sig=undefined FUN_100036a0(void)
100036a0  33c0                 XOR EAX,EAX
100036a2  c21000               RET 0x10
; undefined 11 bytes at 100036a5

; ==== FUNCTION FUN_100036b0 entry=100036b0 sig=undefined FUN_100036b0(void)
100036b0  33c0                 XOR EAX,EAX
100036b2  c21400               RET 0x14
; undefined 11 bytes at 100036b5

; ==== FUNCTION FUN_100036c0 entry=100036c0 sig=undefined __stdcall FUN_100036c0(undefined4 param_1, undefined4 param_2)
100036c0  a1a0810e10           MOV EAX,[0x100e81a0]
100036c5  85c0                 TEST EAX,EAX
100036c7  7506                 JNZ 0x100036cf
100036c9  ff1510f00010         CALL dword ptr [0x1000f010]
100036cf  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100036d3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100036d7  50                   PUSH EAX
100036d8  51                   PUSH ECX
100036d9  ff15a0810e10         CALL dword ptr [0x100e81a0]
100036df  c20800               RET 0x8
; undefined 14 bytes at 100036e2

; ==== FUNCTION FUN_100036f0 entry=100036f0 sig=undefined __stdcall FUN_100036f0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
100036f0  a1ac810e10           MOV EAX,[0x100e81ac]
100036f5  85c0                 TEST EAX,EAX
100036f7  7506                 JNZ 0x100036ff
100036f9  ff1510f00010         CALL dword ptr [0x1000f010]
100036ff  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003703  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003707  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000370b  50                   PUSH EAX
1000370c  51                   PUSH ECX
1000370d  52                   PUSH EDX
1000370e  ff15ac810e10         CALL dword ptr [0x100e81ac]
10003714  c20c00               RET 0xc
; undefined 9 bytes at 10003717

; ==== FUNCTION FUN_10003720 entry=10003720 sig=undefined __stdcall FUN_10003720(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10003720  a1b0810e10           MOV EAX,[0x100e81b0]
10003725  85c0                 TEST EAX,EAX
10003727  7506                 JNZ 0x1000372f
10003729  ff1510f00010         CALL dword ptr [0x1000f010]
1000372f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003733  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003737  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000373b  50                   PUSH EAX
1000373c  51                   PUSH ECX
1000373d  52                   PUSH EDX
1000373e  ff15b0810e10         CALL dword ptr [0x100e81b0]
10003744  c20c00               RET 0xc
; undefined 9 bytes at 10003747

; ==== FUNCTION FUN_10003750 entry=10003750 sig=undefined __stdcall FUN_10003750(undefined4 param_1)
10003750  a1b4810e10           MOV EAX,[0x100e81b4]
10003755  85c0                 TEST EAX,EAX
10003757  7506                 JNZ 0x1000375f
10003759  ff1510f00010         CALL dword ptr [0x1000f010]
1000375f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003763  50                   PUSH EAX
10003764  ff15b4810e10         CALL dword ptr [0x100e81b4]
1000376a  c20400               RET 0x4
; undefined 3 bytes at 1000376d

; ==== FUNCTION FUN_10003770 entry=10003770 sig=undefined __stdcall FUN_10003770(undefined4 param_1)
10003770  a1b8810e10           MOV EAX,[0x100e81b8]
10003775  85c0                 TEST EAX,EAX
10003777  7506                 JNZ 0x1000377f
10003779  ff1510f00010         CALL dword ptr [0x1000f010]
1000377f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003783  50                   PUSH EAX
10003784  ff15b8810e10         CALL dword ptr [0x100e81b8]
1000378a  c20400               RET 0x4
; undefined 3 bytes at 1000378d

; ==== FUNCTION FUN_10003790 entry=10003790 sig=undefined FUN_10003790(void)
10003790  32c0                 XOR AL,AL
10003792  c20400               RET 0x4
; undefined 11 bytes at 10003795

; ==== FUNCTION FUN_100037a0 entry=100037a0 sig=undefined FUN_100037a0(void)
100037a0  32c0                 XOR AL,AL
100037a2  c20800               RET 0x8
; undefined 11 bytes at 100037a5

; ==== FUNCTION FUN_100037b0 entry=100037b0 sig=undefined FUN_100037b0(void)
100037b0  32c0                 XOR AL,AL
100037b2  c21000               RET 0x10
; undefined 11 bytes at 100037b5

; ==== FUNCTION FUN_100037c0 entry=100037c0 sig=undefined FUN_100037c0(void)
100037c0  32c0                 XOR AL,AL
100037c2  c20c00               RET 0xc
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
100038c0  33c0                 XOR EAX,EAX
100038c2  c20400               RET 0x4
; undefined 11 bytes at 100038c5

; ==== FUNCTION FUN_100038d0 entry=100038d0 sig=undefined FUN_100038d0(void)
100038d0  83c8ff               OR EAX,0xffffffff
100038d3  c21400               RET 0x14
; undefined 10 bytes at 100038d6

; ==== FUNCTION FUN_100038e0 entry=100038e0 sig=undefined __stdcall FUN_100038e0(undefined4 param_1, undefined4 param_2)
100038e0  a160830e10           MOV EAX,[0x100e8360]
100038e5  85c0                 TEST EAX,EAX
100038e7  7506                 JNZ 0x100038ef
100038e9  ff1510f00010         CALL dword ptr [0x1000f010]
100038ef  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100038f3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100038f7  50                   PUSH EAX
100038f8  51                   PUSH ECX
100038f9  ff1560830e10         CALL dword ptr [0x100e8360]
100038ff  c20800               RET 0x8
; undefined 14 bytes at 10003902

; ==== FUNCTION FUN_10003910 entry=10003910 sig=undefined FUN_10003910(void)
10003910  b801000000           MOV EAX,0x1
10003915  c20400               RET 0x4
; undefined 8 bytes at 10003918

; ==== FUNCTION FUN_10003920 entry=10003920 sig=FARPROC __cdecl FUN_10003920(HMODULE param_1, LPCSTR param_2)
10003920  81ec00020000         SUB ESP,0x200
10003926  53                   PUSH EBX
10003927  8b9c2408020000       MOV EBX,dword ptr [ESP + 0x208]
1000392e  56                   PUSH ESI
1000392f  57                   PUSH EDI
10003930  8bbc2414020000       MOV EDI,dword ptr [ESP + 0x214]
10003937  57                   PUSH EDI
10003938  53                   PUSH EBX
10003939  ff1518f00010         CALL dword ptr [0x1000f018]
1000393f  8bf0                 MOV ESI,EAX
10003941  85f6                 TEST ESI,ESI
10003943  753b                 JNZ 0x10003980
10003945  8d44240c             LEA EAX,[ESP + 0xc]
10003949  6800010000           PUSH 0x100
1000394e  50                   PUSH EAX
1000394f  53                   PUSH EBX
10003950  ff1514f00010         CALL dword ptr [0x1000f014]
10003956  8d4c240c             LEA ECX,[ESP + 0xc]
1000395a  8d94240c010000       LEA EDX,[ESP + 0x10c]
10003961  51                   PUSH ECX
10003962  57                   PUSH EDI
10003963  689c270110           PUSH 0x1001279c
10003968  52                   PUSH EDX
10003969  e802280000           CALL 0x10006170
1000396e  83c410               ADD ESP,0x10
10003971  8d84240c010000       LEA EAX,[ESP + 0x10c]
10003978  50                   PUSH EAX
10003979  6a1d                 PUSH 0x1d
1000397b  e850fcffff           CALL 0x100035d0
10003980  8bc6                 MOV EAX,ESI
10003982  5f                   POP EDI
10003983  5e                   POP ESI
10003984  5b                   POP EBX
10003985  81c400020000         ADD ESP,0x200
1000398b  c3                   RET
; undefined 4 bytes at 1000398c

; ==== FUNCTION FUN_10003990 entry=10003990 sig=undefined __cdecl FUN_10003990(HMODULE param_1)
10003990  a118840e10           MOV EAX,[0x100e8418]
10003995  85c0                 TEST EAX,EAX
10003997  0f85010c0000         JNZ 0x1000459e
1000399d  56                   PUSH ESI
1000399e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100039a2  85f6                 TEST ESI,ESI
100039a4  7417                 JZ 0x100039bd
100039a6  6898110110           PUSH 0x10011198
100039ab  56                   PUSH ESI
100039ac  e86fffffff           CALL 0x10003920
100039b1  83c408               ADD ESP,0x8
100039b4  a338810e10           MOV [0x100e8138],EAX
100039b9  85c0                 TEST EAX,EAX
100039bb  750a                 JNZ 0x100039c7
100039bd  c70538810e1000360010 MOV dword ptr [0x100e8138],0x10003600
100039c7  85f6                 TEST ESI,ESI
100039c9  7417                 JZ 0x100039e2
100039cb  68b0110110           PUSH 0x100111b0
100039d0  56                   PUSH ESI
100039d1  e84affffff           CALL 0x10003920
100039d6  83c408               ADD ESP,0x8
100039d9  a33c810e10           MOV [0x100e813c],EAX
100039de  85c0                 TEST EAX,EAX
100039e0  750a                 JNZ 0x100039ec
100039e2  c7053c810e10d0370010 MOV dword ptr [0x100e813c],0x100037d0
100039ec  85f6                 TEST ESI,ESI
100039ee  7417                 JZ 0x10003a07
100039f0  68d0110110           PUSH 0x100111d0
100039f5  56                   PUSH ESI
100039f6  e825ffffff           CALL 0x10003920
100039fb  83c408               ADD ESP,0x8
100039fe  a340810e10           MOV [0x100e8140],EAX
10003a03  85c0                 TEST EAX,EAX
10003a05  750a                 JNZ 0x10003a11
10003a07  c70540810e10c0380010 MOV dword ptr [0x100e8140],0x100038c0
10003a11  85f6                 TEST ESI,ESI
10003a13  7417                 JZ 0x10003a2c
10003a15  68e8110110           PUSH 0x100111e8
10003a1a  56                   PUSH ESI
10003a1b  e800ffffff           CALL 0x10003920
10003a20  83c408               ADD ESP,0x8
10003a23  a344810e10           MOV [0x100e8144],EAX
10003a28  85c0                 TEST EAX,EAX
10003a2a  750a                 JNZ 0x10003a36
10003a2c  c70544810e10d0370010 MOV dword ptr [0x100e8144],0x100037d0
10003a36  85f6                 TEST ESI,ESI
10003a38  7417                 JZ 0x10003a51
10003a3a  68f8110110           PUSH 0x100111f8
10003a3f  56                   PUSH ESI
10003a40  e8dbfeffff           CALL 0x10003920
10003a45  83c408               ADD ESP,0x8
10003a48  a348810e10           MOV [0x100e8148],EAX
10003a4d  85c0                 TEST EAX,EAX
10003a4f  750a                 JNZ 0x10003a5b
10003a51  c70548810e10c0380010 MOV dword ptr [0x100e8148],0x100038c0
10003a5b  85f6                 TEST ESI,ESI
10003a5d  7417                 JZ 0x10003a76
10003a5f  68e0100110           PUSH 0x100110e0
10003a64  56                   PUSH ESI
10003a65  e8b6feffff           CALL 0x10003920
10003a6a  83c408               ADD ESP,0x8
10003a6d  a320810e10           MOV [0x100e8120],EAX
10003a72  85c0                 TEST EAX,EAX
10003a74  750a                 JNZ 0x10003a80
10003a76  c70520810e10502c0010 MOV dword ptr [0x100e8120],0x10002c50
10003a80  e88bfaffff           CALL 0x10003510
10003a85  85f6                 TEST ESI,ESI
10003a87  a308840e10           MOV [0x100e8408],EAX
10003a8c  7417                 JZ 0x10003aa5
10003a8e  6800110110           PUSH 0x10011100
10003a93  56                   PUSH ESI
10003a94  e887feffff           CALL 0x10003920
10003a99  83c408               ADD ESP,0x8
10003a9c  a324810e10           MOV [0x100e8124],EAX
10003aa1  85c0                 TEST EAX,EAX
10003aa3  750a                 JNZ 0x10003aaf
10003aa5  c70524810e10502c0010 MOV dword ptr [0x100e8124],0x10002c50
10003aaf  e87cfaffff           CALL 0x10003530
10003ab4  85f6                 TEST ESI,ESI
10003ab6  a300840e10           MOV [0x100e8400],EAX
10003abb  7417                 JZ 0x10003ad4
10003abd  6820110110           PUSH 0x10011120
10003ac2  56                   PUSH ESI
10003ac3  e858feffff           CALL 0x10003920
10003ac8  83c408               ADD ESP,0x8
10003acb  a328810e10           MOV [0x100e8128],EAX
10003ad0  85c0                 TEST EAX,EAX
10003ad2  750a                 JNZ 0x10003ade
10003ad4  c70528810e10502c0010 MOV dword ptr [0x100e8128],0x10002c50
10003ade  e86dfaffff           CALL 0x10003550
10003ae3  85f6                 TEST ESI,ESI
10003ae5  a304840e10           MOV [0x100e8404],EAX
10003aea  7417                 JZ 0x10003b03
10003aec  6858110110           PUSH 0x10011158
10003af1  56                   PUSH ESI
10003af2  e829feffff           CALL 0x10003920
10003af7  83c408               ADD ESP,0x8
10003afa  a330810e10           MOV [0x100e8130],EAX
10003aff  85c0                 TEST EAX,EAX
10003b01  750a                 JNZ 0x10003b0d
10003b03  c70530810e10502c0010 MOV dword ptr [0x100e8130],0x10002c50
10003b0d  e87efaffff           CALL 0x10003590
10003b12  85f6                 TEST ESI,ESI
10003b14  a310840e10           MOV [0x100e8410],EAX
10003b19  7417                 JZ 0x10003b32
10003b1b  6878110110           PUSH 0x10011178
10003b20  56                   PUSH ESI
10003b21  e8fafdffff           CALL 0x10003920
10003b26  83c408               ADD ESP,0x8
10003b29  a334810e10           MOV [0x100e8134],EAX
10003b2e  85c0                 TEST EAX,EAX
10003b30  750a                 JNZ 0x10003b3c
10003b32  c70534810e10502c0010 MOV dword ptr [0x100e8134],0x10002c50
10003b3c  e86ffaffff           CALL 0x100035b0
10003b41  85f6                 TEST ESI,ESI
10003b43  a314840e10           MOV [0x100e8414],EAX
10003b48  7417                 JZ 0x10003b61
10003b4a  6810120110           PUSH 0x10011210
10003b4f  56                   PUSH ESI
10003b50  e8cbfdffff           CALL 0x10003920
10003b55  83c408               ADD ESP,0x8
10003b58  a34c810e10           MOV [0x100e814c],EAX
10003b5d  85c0                 TEST EAX,EAX
10003b5f  750a                 JNZ 0x10003b6b
10003b61  c7054c810e10c02b0010 MOV dword ptr [0x100e814c],0x10002bc0
10003b6b  85f6                 TEST ESI,ESI
10003b6d  7417                 JZ 0x10003b86
10003b6f  6830120110           PUSH 0x10011230
10003b74  56                   PUSH ESI
10003b75  e8a6fdffff           CALL 0x10003920
10003b7a  83c408               ADD ESP,0x8
10003b7d  a350810e10           MOV [0x100e8150],EAX
10003b82  85c0                 TEST EAX,EAX
10003b84  750a                 JNZ 0x10003b90
10003b86  c70550810e10c02b0010 MOV dword ptr [0x100e8150],0x10002bc0
10003b90  85f6                 TEST ESI,ESI
10003b92  7417                 JZ 0x10003bab
10003b94  6850120110           PUSH 0x10011250
10003b99  56                   PUSH ESI
10003b9a  e881fdffff           CALL 0x10003920
10003b9f  83c408               ADD ESP,0x8
10003ba2  a354810e10           MOV [0x100e8154],EAX
10003ba7  85c0                 TEST EAX,EAX
10003ba9  750a                 JNZ 0x10003bb5
10003bab  c70554810e10c0380010 MOV dword ptr [0x100e8154],0x100038c0
10003bb5  85f6                 TEST ESI,ESI
10003bb7  7417                 JZ 0x10003bd0
10003bb9  6868120110           PUSH 0x10011268
10003bbe  56                   PUSH ESI
10003bbf  e85cfdffff           CALL 0x10003920
10003bc4  83c408               ADD ESP,0x8
10003bc7  a358810e10           MOV [0x100e8158],EAX
10003bcc  85c0                 TEST EAX,EAX
10003bce  750a                 JNZ 0x10003bda
10003bd0  c70558810e1030360010 MOV dword ptr [0x100e8158],0x10003630
10003bda  85f6                 TEST ESI,ESI
10003bdc  7417                 JZ 0x10003bf5
10003bde  6880120110           PUSH 0x10011280
10003be3  56                   PUSH ESI
10003be4  e837fdffff           CALL 0x10003920
10003be9  83c408               ADD ESP,0x8
10003bec  a35c810e10           MOV [0x100e815c],EAX
10003bf1  85c0                 TEST EAX,EAX
10003bf3  750a                 JNZ 0x10003bff
10003bf5  c7055c810e1060500010 MOV dword ptr [0x100e815c],0x10005060
10003bff  85f6                 TEST ESI,ESI
10003c01  7417                 JZ 0x10003c1a
10003c03  6898120110           PUSH 0x10011298
10003c08  56                   PUSH ESI
10003c09  e812fdffff           CALL 0x10003920
10003c0e  83c408               ADD ESP,0x8
10003c11  a360810e10           MOV [0x100e8160],EAX
10003c16  85c0                 TEST EAX,EAX
10003c18  750a                 JNZ 0x10003c24
10003c1a  c70560810e1030360010 MOV dword ptr [0x100e8160],0x10003630
10003c24  85f6                 TEST ESI,ESI
10003c26  7417                 JZ 0x10003c3f
10003c28  68b0120110           PUSH 0x100112b0
10003c2d  56                   PUSH ESI
10003c2e  e8edfcffff           CALL 0x10003920
10003c33  83c408               ADD ESP,0x8
10003c36  a364810e10           MOV [0x100e8164],EAX
10003c3b  85c0                 TEST EAX,EAX
10003c3d  750a                 JNZ 0x10003c49
10003c3f  c70564810e1060360010 MOV dword ptr [0x100e8164],0x10003660
10003c49  85f6                 TEST ESI,ESI
10003c4b  7417                 JZ 0x10003c64
10003c4d  68d0120110           PUSH 0x100112d0
10003c52  56                   PUSH ESI
10003c53  e8c8fcffff           CALL 0x10003920
10003c58  83c408               ADD ESP,0x8
10003c5b  a368810e10           MOV [0x100e8168],EAX
10003c60  85c0                 TEST EAX,EAX
10003c62  750a                 JNZ 0x10003c6e
10003c64  c70568810e1000360010 MOV dword ptr [0x100e8168],0x10003600
10003c6e  85f6                 TEST ESI,ESI
10003c70  7417                 JZ 0x10003c89
10003c72  68e8120110           PUSH 0x100112e8
10003c77  56                   PUSH ESI
10003c78  e8a3fcffff           CALL 0x10003920
10003c7d  83c408               ADD ESP,0x8
10003c80  a36c810e10           MOV [0x100e816c],EAX
10003c85  85c0                 TEST EAX,EAX
10003c87  750a                 JNZ 0x10003c93
10003c89  c7056c810e1000360010 MOV dword ptr [0x100e816c],0x10003600
10003c93  85f6                 TEST ESI,ESI
10003c95  7417                 JZ 0x10003cae
10003c97  6808130110           PUSH 0x10011308
10003c9c  56                   PUSH ESI
10003c9d  e87efcffff           CALL 0x10003920
10003ca2  83c408               ADD ESP,0x8
10003ca5  a370810e10           MOV [0x100e8170],EAX
10003caa  85c0                 TEST EAX,EAX
10003cac  750a                 JNZ 0x10003cb8
10003cae  c70570810e10a0360010 MOV dword ptr [0x100e8170],0x100036a0
10003cb8  85f6                 TEST ESI,ESI
10003cba  7417                 JZ 0x10003cd3
10003cbc  6828130110           PUSH 0x10011328
10003cc1  56                   PUSH ESI
10003cc2  e859fcffff           CALL 0x10003920
10003cc7  83c408               ADD ESP,0x8
10003cca  a374810e10           MOV [0x100e8174],EAX
10003ccf  85c0                 TEST EAX,EAX
10003cd1  750a                 JNZ 0x10003cdd
10003cd3  c70574810e10b0360010 MOV dword ptr [0x100e8174],0x100036b0
10003cdd  85f6                 TEST ESI,ESI
10003cdf  7417                 JZ 0x10003cf8
10003ce1  6850130110           PUSH 0x10011350
10003ce6  56                   PUSH ESI
10003ce7  e834fcffff           CALL 0x10003920
10003cec  83c408               ADD ESP,0x8
10003cef  a378810e10           MOV [0x100e8178],EAX
10003cf4  85c0                 TEST EAX,EAX
10003cf6  750a                 JNZ 0x10003d02
10003cf8  c70578810e10c0380010 MOV dword ptr [0x100e8178],0x100038c0
10003d02  85f6                 TEST ESI,ESI
10003d04  7417                 JZ 0x10003d1d
10003d06  6870130110           PUSH 0x10011370
10003d0b  56                   PUSH ESI
10003d0c  e80ffcffff           CALL 0x10003920
10003d11  83c408               ADD ESP,0x8
10003d14  a37c810e10           MOV [0x100e817c],EAX
10003d19  85c0                 TEST EAX,EAX
10003d1b  750a                 JNZ 0x10003d27
10003d1d  c7057c810e10c0380010 MOV dword ptr [0x100e817c],0x100038c0
10003d27  85f6                 TEST ESI,ESI
10003d29  7417                 JZ 0x10003d42
10003d2b  6890130110           PUSH 0x10011390
10003d30  56                   PUSH ESI
10003d31  e8eafbffff           CALL 0x10003920
10003d36  83c408               ADD ESP,0x8
10003d39  a380810e10           MOV [0x100e8180],EAX
10003d3e  85c0                 TEST EAX,EAX
10003d40  750a                 JNZ 0x10003d4c
10003d42  c70580810e1060360010 MOV dword ptr [0x100e8180],0x10003660
10003d4c  85f6                 TEST ESI,ESI
10003d4e  7417                 JZ 0x10003d67
10003d50  68b0130110           PUSH 0x100113b0
10003d55  56                   PUSH ESI
10003d56  e8c5fbffff           CALL 0x10003920
10003d5b  83c408               ADD ESP,0x8
10003d5e  a384810e10           MOV [0x100e8184],EAX
10003d63  85c0                 TEST EAX,EAX
10003d65  750a                 JNZ 0x10003d71
10003d67  c70584810e1060500010 MOV dword ptr [0x100e8184],0x10005060
10003d71  85f6                 TEST ESI,ESI
10003d73  7417                 JZ 0x10003d8c
10003d75  68d0130110           PUSH 0x100113d0
10003d7a  56                   PUSH ESI
10003d7b  e8a0fbffff           CALL 0x10003920
10003d80  83c408               ADD ESP,0x8
10003d83  a388810e10           MOV [0x100e8188],EAX
10003d88  85c0                 TEST EAX,EAX
10003d8a  750a                 JNZ 0x10003d96
10003d8c  c70588810e1060500010 MOV dword ptr [0x100e8188],0x10005060
10003d96  85f6                 TEST ESI,ESI
10003d98  7417                 JZ 0x10003db1
10003d9a  68f0130110           PUSH 0x100113f0
10003d9f  56                   PUSH ESI
10003da0  e87bfbffff           CALL 0x10003920
10003da5  83c408               ADD ESP,0x8
10003da8  a38c810e10           MOV [0x100e818c],EAX
10003dad  85c0                 TEST EAX,EAX
10003daf  750a                 JNZ 0x10003dbb
10003db1  c7058c810e10c02b0010 MOV dword ptr [0x100e818c],0x10002bc0
10003dbb  85f6                 TEST ESI,ESI
10003dbd  7417                 JZ 0x10003dd6
10003dbf  6810140110           PUSH 0x10011410
10003dc4  56                   PUSH ESI
10003dc5  e856fbffff           CALL 0x10003920
10003dca  83c408               ADD ESP,0x8
10003dcd  a390810e10           MOV [0x100e8190],EAX
10003dd2  85c0                 TEST EAX,EAX
10003dd4  750a                 JNZ 0x10003de0
10003dd6  c70590810e1060360010 MOV dword ptr [0x100e8190],0x10003660
10003de0  85f6                 TEST ESI,ESI
10003de2  7417                 JZ 0x10003dfb
10003de4  6830140110           PUSH 0x10011430
10003de9  56                   PUSH ESI
10003dea  e831fbffff           CALL 0x10003920
10003def  83c408               ADD ESP,0x8
10003df2  a394810e10           MOV [0x100e8194],EAX
10003df7  85c0                 TEST EAX,EAX
10003df9  750a                 JNZ 0x10003e05
10003dfb  c70594810e10502c0010 MOV dword ptr [0x100e8194],0x10002c50
10003e05  85f6                 TEST ESI,ESI
10003e07  7417                 JZ 0x10003e20
10003e09  6858140110           PUSH 0x10011458
10003e0e  56                   PUSH ESI
10003e0f  e80cfbffff           CALL 0x10003920
10003e14  83c408               ADD ESP,0x8
10003e17  a398810e10           MOV [0x100e8198],EAX
10003e1c  85c0                 TEST EAX,EAX
10003e1e  750a                 JNZ 0x10003e2a
10003e20  c70598810e10c0380010 MOV dword ptr [0x100e8198],0x100038c0
10003e2a  85f6                 TEST ESI,ESI
10003e2c  7417                 JZ 0x10003e45
10003e2e  6878140110           PUSH 0x10011478
10003e33  56                   PUSH ESI
10003e34  e8e7faffff           CALL 0x10003920
10003e39  83c408               ADD ESP,0x8
10003e3c  a39c810e10           MOV [0x100e819c],EAX
10003e41  85c0                 TEST EAX,EAX
10003e43  750a                 JNZ 0x10003e4f
10003e45  c7059c810e10c0380010 MOV dword ptr [0x100e819c],0x100038c0
10003e4f  85f6                 TEST ESI,ESI
10003e51  7417                 JZ 0x10003e6a
10003e53  6898140110           PUSH 0x10011498
10003e58  56                   PUSH ESI
10003e59  e8c2faffff           CALL 0x10003920
10003e5e  83c408               ADD ESP,0x8
10003e61  a3a0810e10           MOV [0x100e81a0],EAX
10003e66  85c0                 TEST EAX,EAX
10003e68  750a                 JNZ 0x10003e74
10003e6a  c705a0810e1000360010 MOV dword ptr [0x100e81a0],0x10003600
10003e74  85f6                 TEST ESI,ESI
10003e76  7417                 JZ 0x10003e8f
10003e78  68f8140110           PUSH 0x100114f8
10003e7d  56                   PUSH ESI
10003e7e  e89dfaffff           CALL 0x10003920
10003e83  83c408               ADD ESP,0x8
10003e86  a3ac810e10           MOV [0x100e81ac],EAX
10003e8b  85c0                 TEST EAX,EAX
10003e8d  750a                 JNZ 0x10003e99
10003e8f  c705ac810e1060360010 MOV dword ptr [0x100e81ac],0x10003660
10003e99  85f6                 TEST ESI,ESI
10003e9b  7417                 JZ 0x10003eb4
10003e9d  6818150110           PUSH 0x10011518
10003ea2  56                   PUSH ESI
10003ea3  e878faffff           CALL 0x10003920
10003ea8  83c408               ADD ESP,0x8
10003eab  a3b0810e10           MOV [0x100e81b0],EAX
10003eb0  85c0                 TEST EAX,EAX
10003eb2  750a                 JNZ 0x10003ebe
10003eb4  c705b0810e1060360010 MOV dword ptr [0x100e81b0],0x10003660
10003ebe  85f6                 TEST ESI,ESI
10003ec0  7417                 JZ 0x10003ed9
10003ec2  6838150110           PUSH 0x10011538
10003ec7  56                   PUSH ESI
10003ec8  e853faffff           CALL 0x10003920
10003ecd  83c408               ADD ESP,0x8
10003ed0  a3b4810e10           MOV [0x100e81b4],EAX
10003ed5  85c0                 TEST EAX,EAX
10003ed7  750a                 JNZ 0x10003ee3
10003ed9  c705b4810e10c0380010 MOV dword ptr [0x100e81b4],0x100038c0
10003ee3  85f6                 TEST ESI,ESI
10003ee5  7417                 JZ 0x10003efe
10003ee7  6858150110           PUSH 0x10011558
10003eec  56                   PUSH ESI
10003eed  e82efaffff           CALL 0x10003920
10003ef2  83c408               ADD ESP,0x8
10003ef5  a3b8810e10           MOV [0x100e81b8],EAX
10003efa  85c0                 TEST EAX,EAX
10003efc  750a                 JNZ 0x10003f08
10003efe  c705b8810e1060500010 MOV dword ptr [0x100e81b8],0x10005060
10003f08  85f6                 TEST ESI,ESI
10003f0a  7417                 JZ 0x10003f23
10003f0c  68b8140110           PUSH 0x100114b8
10003f11  56                   PUSH ESI
10003f12  e809faffff           CALL 0x10003920
10003f17  83c408               ADD ESP,0x8
10003f1a  a3a4810e10           MOV [0x100e81a4],EAX
10003f1f  85c0                 TEST EAX,EAX
10003f21  750a                 JNZ 0x10003f2d
10003f23  c705a4810e1060500010 MOV dword ptr [0x100e81a4],0x10005060
10003f2d  85f6                 TEST ESI,ESI
10003f2f  7417                 JZ 0x10003f48
10003f31  68d8140110           PUSH 0x100114d8
10003f36  56                   PUSH ESI
10003f37  e8e4f9ffff           CALL 0x10003920
10003f3c  83c408               ADD ESP,0x8
10003f3f  a3a8810e10           MOV [0x100e81a8],EAX
10003f44  85c0                 TEST EAX,EAX
10003f46  750a                 JNZ 0x10003f52
10003f48  c705a8810e10502c0010 MOV dword ptr [0x100e81a8],0x10002c50
10003f52  85f6                 TEST ESI,ESI
10003f54  7417                 JZ 0x10003f6d
10003f56  6870150110           PUSH 0x10011570
10003f5b  56                   PUSH ESI
10003f5c  e8bff9ffff           CALL 0x10003920
10003f61  83c408               ADD ESP,0x8
10003f64  a3bc810e10           MOV [0x100e81bc],EAX
10003f69  85c0                 TEST EAX,EAX
10003f6b  750a                 JNZ 0x10003f77
10003f6d  c705bc810e10502c0010 MOV dword ptr [0x100e81bc],0x10002c50
10003f77  85f6                 TEST ESI,ESI
10003f79  7417                 JZ 0x10003f92
10003f7b  6890150110           PUSH 0x10011590
10003f80  56                   PUSH ESI
10003f81  e89af9ffff           CALL 0x10003920
10003f86  83c408               ADD ESP,0x8
10003f89  a3c0810e10           MOV [0x100e81c0],EAX
10003f8e  85c0                 TEST EAX,EAX
10003f90  750a                 JNZ 0x10003f9c
10003f92  c705c0810e10a0360010 MOV dword ptr [0x100e81c0],0x100036a0
10003f9c  85f6                 TEST ESI,ESI
10003f9e  7417                 JZ 0x10003fb7
10003fa0  68a8150110           PUSH 0x100115a8
10003fa5  56                   PUSH ESI
10003fa6  e875f9ffff           CALL 0x10003920
10003fab  83c408               ADD ESP,0x8
10003fae  a3c4810e10           MOV [0x100e81c4],EAX
10003fb3  85c0                 TEST EAX,EAX
10003fb5  750a                 JNZ 0x10003fc1
10003fb7  c705c4810e10d0370010 MOV dword ptr [0x100e81c4],0x100037d0
10003fc1  85f6                 TEST ESI,ESI
10003fc3  7417                 JZ 0x10003fdc
10003fc5  68c0150110           PUSH 0x100115c0
10003fca  56                   PUSH ESI
10003fcb  e850f9ffff           CALL 0x10003920
10003fd0  83c408               ADD ESP,0x8
10003fd3  a3c8810e10           MOV [0x100e81c8],EAX
10003fd8  85c0                 TEST EAX,EAX
10003fda  750a                 JNZ 0x10003fe6
10003fdc  c705c8810e10502c0010 MOV dword ptr [0x100e81c8],0x10002c50
10003fe6  85f6                 TEST ESI,ESI
10003fe8  7417                 JZ 0x10004001
10003fea  68e0150110           PUSH 0x100115e0
10003fef  56                   PUSH ESI
10003ff0  e82bf9ffff           CALL 0x10003920
10003ff5  83c408               ADD ESP,0x8
10003ff8  a3cc810e10           MOV [0x100e81cc],EAX
10003ffd  85c0                 TEST EAX,EAX
10003fff  750a                 JNZ 0x1000400b
10004001  c705cc810e10c0380010 MOV dword ptr [0x100e81cc],0x100038c0
1000400b  85f6                 TEST ESI,ESI
1000400d  7417                 JZ 0x10004026
1000400f  6808160110           PUSH 0x10011608
10004014  56                   PUSH ESI
10004015  e806f9ffff           CALL 0x10003920
1000401a  83c408               ADD ESP,0x8
1000401d  a3d0810e10           MOV [0x100e81d0],EAX
10004022  85c0                 TEST EAX,EAX
10004024  750a                 JNZ 0x10004030
10004026  c705d0810e10502c0010 MOV dword ptr [0x100e81d0],0x10002c50
10004030  85f6                 TEST ESI,ESI
10004032  7417                 JZ 0x1000404b
10004034  6828160110           PUSH 0x10011628
10004039  56                   PUSH ESI
1000403a  e8e1f8ffff           CALL 0x10003920
1000403f  83c408               ADD ESP,0x8
10004042  a3d4810e10           MOV [0x100e81d4],EAX
10004047  85c0                 TEST EAX,EAX
10004049  750a                 JNZ 0x10004055
1000404b  c705d4810e10c0380010 MOV dword ptr [0x100e81d4],0x100038c0
10004055  85f6                 TEST ESI,ESI
10004057  7417                 JZ 0x10004070
10004059  6848160110           PUSH 0x10011648
1000405e  56                   PUSH ESI
1000405f  e8bcf8ffff           CALL 0x10003920
10004064  83c408               ADD ESP,0x8
10004067  a3d8810e10           MOV [0x100e81d8],EAX
1000406c  85c0                 TEST EAX,EAX
1000406e  750a                 JNZ 0x1000407a
10004070  c705d8810e10c0380010 MOV dword ptr [0x100e81d8],0x100038c0
1000407a  85f6                 TEST ESI,ESI
1000407c  7417                 JZ 0x10004095
1000407e  6860160110           PUSH 0x10011660
10004083  56                   PUSH ESI
10004084  e897f8ffff           CALL 0x10003920
10004089  83c408               ADD ESP,0x8
1000408c  a3dc810e10           MOV [0x100e81dc],EAX
10004091  85c0                 TEST EAX,EAX
10004093  750a                 JNZ 0x1000409f
10004095  c705dc810e1030360010 MOV dword ptr [0x100e81dc],0x10003630
1000409f  85f6                 TEST ESI,ESI
100040a1  7417                 JZ 0x100040ba
100040a3  6878160110           PUSH 0x10011678
100040a8  56                   PUSH ESI
100040a9  e872f8ffff           CALL 0x10003920
100040ae  83c408               ADD ESP,0x8
100040b1  a3e0810e10           MOV [0x100e81e0],EAX
100040b6  85c0                 TEST EAX,EAX
100040b8  750a                 JNZ 0x100040c4
100040ba  c705e0810e10502c0010 MOV dword ptr [0x100e81e0],0x10002c50
100040c4  85f6                 TEST ESI,ESI
100040c6  7417                 JZ 0x100040df
100040c8  6890160110           PUSH 0x10011690
100040cd  56                   PUSH ESI
100040ce  e84df8ffff           CALL 0x10003920
100040d3  83c408               ADD ESP,0x8
100040d6  a3e4810e10           MOV [0x100e81e4],EAX
100040db  85c0                 TEST EAX,EAX
100040dd  750a                 JNZ 0x100040e9
100040df  c705e4810e10c0380010 MOV dword ptr [0x100e81e4],0x100038c0
100040e9  85f6                 TEST ESI,ESI
100040eb  7417                 JZ 0x10004104
100040ed  68a8160110           PUSH 0x100116a8
100040f2  56                   PUSH ESI
100040f3  e828f8ffff           CALL 0x10003920
100040f8  83c408               ADD ESP,0x8
100040fb  a3e8810e10           MOV [0x100e81e8],EAX
10004100  85c0                 TEST EAX,EAX
10004102  750a                 JNZ 0x1000410e
10004104  c705e8810e10c0380010 MOV dword ptr [0x100e81e8],0x100038c0
1000410e  85f6                 TEST ESI,ESI
10004110  7417                 JZ 0x10004129
10004112  68c0160110           PUSH 0x100116c0
10004117  56                   PUSH ESI
10004118  e803f8ffff           CALL 0x10003920
1000411d  83c408               ADD ESP,0x8
10004120  a3ec810e10           MOV [0x100e81ec],EAX
10004125  85c0                 TEST EAX,EAX
10004127  750a                 JNZ 0x10004133
10004129  c705ec810e10c0380010 MOV dword ptr [0x100e81ec],0x100038c0
10004133  85f6                 TEST ESI,ESI
10004135  7417                 JZ 0x1000414e
10004137  68e0160110           PUSH 0x100116e0
1000413c  56                   PUSH ESI
1000413d  e8def7ffff           CALL 0x10003920
10004142  83c408               ADD ESP,0x8
10004145  a3f0810e10           MOV [0x100e81f0],EAX
1000414a  85c0                 TEST EAX,EAX
1000414c  750a                 JNZ 0x10004158
1000414e  c705f0810e10c0380010 MOV dword ptr [0x100e81f0],0x100038c0
10004158  85f6                 TEST ESI,ESI
1000415a  7417                 JZ 0x10004173
1000415c  6800170110           PUSH 0x10011700
10004161  56                   PUSH ESI
10004162  e8b9f7ffff           CALL 0x10003920
10004167  83c408               ADD ESP,0x8
1000416a  a3f4810e10           MOV [0x100e81f4],EAX
1000416f  85c0                 TEST EAX,EAX
10004171  750a                 JNZ 0x1000417d
10004173  c705f4810e1060500010 MOV dword ptr [0x100e81f4],0x10005060
1000417d  85f6                 TEST ESI,ESI
1000417f  7417                 JZ 0x10004198
10004181  6818170110           PUSH 0x10011718
10004186  56                   PUSH ESI
10004187  e894f7ffff           CALL 0x10003920
1000418c  83c408               ADD ESP,0x8
1000418f  a3f8810e10           MOV [0x100e81f8],EAX
10004194  85c0                 TEST EAX,EAX
10004196  750a                 JNZ 0x100041a2
10004198  c705f8810e10c02b0010 MOV dword ptr [0x100e81f8],0x10002bc0
100041a2  85f6                 TEST ESI,ESI
100041a4  7417                 JZ 0x100041bd
100041a6  68d8170110           PUSH 0x100117d8
100041ab  56                   PUSH ESI
100041ac  e86ff7ffff           CALL 0x10003920
100041b1  83c408               ADD ESP,0x8
100041b4  a310820e10           MOV [0x100e8210],EAX
100041b9  85c0                 TEST EAX,EAX
100041bb  750a                 JNZ 0x100041c7
100041bd  c70510820e10c0370010 MOV dword ptr [0x100e8210],0x100037c0
100041c7  85f6                 TEST ESI,ESI
100041c9  7417                 JZ 0x100041e2
100041cb  6838170110           PUSH 0x10011738
100041d0  56                   PUSH ESI
100041d1  e84af7ffff           CALL 0x10003920
100041d6  83c408               ADD ESP,0x8
100041d9  a3fc810e10           MOV [0x100e81fc],EAX
100041de  85c0                 TEST EAX,EAX
100041e0  750a                 JNZ 0x100041ec
100041e2  c705fc810e1090370010 MOV dword ptr [0x100e81fc],0x10003790
100041ec  85f6                 TEST ESI,ESI
100041ee  7417                 JZ 0x10004207
100041f0  6858170110           PUSH 0x10011758
100041f5  56                   PUSH ESI
100041f6  e825f7ffff           CALL 0x10003920
100041fb  83c408               ADD ESP,0x8
100041fe  a300820e10           MOV [0x100e8200],EAX
10004203  85c0                 TEST EAX,EAX
10004205  750a                 JNZ 0x10004211
10004207  c70500820e10a0370010 MOV dword ptr [0x100e8200],0x100037a0
10004211  85f6                 TEST ESI,ESI
10004213  7417                 JZ 0x1000422c
10004215  6878170110           PUSH 0x10011778
1000421a  56                   PUSH ESI
1000421b  e800f7ffff           CALL 0x10003920
10004220  83c408               ADD ESP,0x8
10004223  a304820e10           MOV [0x100e8204],EAX
10004228  85c0                 TEST EAX,EAX
1000422a  750a                 JNZ 0x10004236
1000422c  c70504820e10a0360010 MOV dword ptr [0x100e8204],0x100036a0
10004236  85f6                 TEST ESI,ESI
10004238  7417                 JZ 0x10004251
1000423a  68b8170110           PUSH 0x100117b8
1000423f  56                   PUSH ESI
10004240  e8dbf6ffff           CALL 0x10003920
10004245  83c408               ADD ESP,0x8
10004248  a30c820e10           MOV [0x100e820c],EAX
1000424d  85c0                 TEST EAX,EAX
1000424f  750a                 JNZ 0x1000425b
10004251  c7050c820e10b0370010 MOV dword ptr [0x100e820c],0x100037b0
1000425b  85f6                 TEST ESI,ESI
1000425d  7417                 JZ 0x10004276
1000425f  68f8170110           PUSH 0x100117f8
10004264  56                   PUSH ESI
10004265  e8b6f6ffff           CALL 0x10003920
1000426a  83c408               ADD ESP,0x8
1000426d  a314820e10           MOV [0x100e8214],EAX
10004272  85c0                 TEST EAX,EAX
10004274  750a                 JNZ 0x10004280
10004276  c70514820e1060500010 MOV dword ptr [0x100e8214],0x10005060
10004280  85f6                 TEST ESI,ESI
10004282  7417                 JZ 0x1000429b
10004284  6818180110           PUSH 0x10011818
10004289  56                   PUSH ESI
1000428a  e891f6ffff           CALL 0x10003920
1000428f  83c408               ADD ESP,0x8
10004292  a318820e10           MOV [0x100e8218],EAX
10004297  85c0                 TEST EAX,EAX
10004299  750a                 JNZ 0x100042a5
1000429b  c70518820e1060500010 MOV dword ptr [0x100e8218],0x10005060
100042a5  85f6                 TEST ESI,ESI
100042a7  7417                 JZ 0x100042c0
100042a9  6838180110           PUSH 0x10011838
100042ae  56                   PUSH ESI
100042af  e86cf6ffff           CALL 0x10003920
100042b4  83c408               ADD ESP,0x8
100042b7  a31c820e10           MOV [0x100e821c],EAX
100042bc  85c0                 TEST EAX,EAX
100042be  750a                 JNZ 0x100042ca
100042c0  c7051c820e1030360010 MOV dword ptr [0x100e821c],0x10003630
100042ca  85f6                 TEST ESI,ESI
100042cc  7417                 JZ 0x100042e5
100042ce  6858180110           PUSH 0x10011858
100042d3  56                   PUSH ESI
100042d4  e847f6ffff           CALL 0x10003920
100042d9  83c408               ADD ESP,0x8
100042dc  a320820e10           MOV [0x100e8220],EAX
100042e1  85c0                 TEST EAX,EAX
100042e3  750a                 JNZ 0x100042ef
100042e5  c70520820e1030360010 MOV dword ptr [0x100e8220],0x10003630
100042ef  85f6                 TEST ESI,ESI
100042f1  7417                 JZ 0x1000430a
100042f3  6878180110           PUSH 0x10011878
100042f8  56                   PUSH ESI
100042f9  e822f6ffff           CALL 0x10003920
100042fe  83c408               ADD ESP,0x8
10004301  a324820e10           MOV [0x100e8224],EAX
10004306  85c0                 TEST EAX,EAX
10004308  750a                 JNZ 0x10004314
1000430a  c70524820e1030360010 MOV dword ptr [0x100e8224],0x10003630
10004314  85f6                 TEST ESI,ESI
10004316  7417                 JZ 0x1000432f
10004318  6898180110           PUSH 0x10011898
1000431d  56                   PUSH ESI
1000431e  e8fdf5ffff           CALL 0x10003920
10004323  83c408               ADD ESP,0x8
10004326  a328820e10           MOV [0x100e8228],EAX
1000432b  85c0                 TEST EAX,EAX
1000432d  750a                 JNZ 0x10004339
1000432f  c70528820e10c0380010 MOV dword ptr [0x100e8228],0x100038c0
10004339  85f6                 TEST ESI,ESI
1000433b  7417                 JZ 0x10004354
1000433d  68b0180110           PUSH 0x100118b0
10004342  56                   PUSH ESI
10004343  e8d8f5ffff           CALL 0x10003920
10004348  83c408               ADD ESP,0x8
1000434b  a32c820e10           MOV [0x100e822c],EAX
10004350  85c0                 TEST EAX,EAX
10004352  750a                 JNZ 0x1000435e
10004354  c7052c820e10c0380010 MOV dword ptr [0x100e822c],0x100038c0
1000435e  85f6                 TEST ESI,ESI
10004360  7417                 JZ 0x10004379
10004362  68d0180110           PUSH 0x100118d0
10004367  56                   PUSH ESI
10004368  e8b3f5ffff           CALL 0x10003920
1000436d  83c408               ADD ESP,0x8
10004370  a330820e10           MOV [0x100e8230],EAX
10004375  85c0                 TEST EAX,EAX
10004377  750a                 JNZ 0x10004383
10004379  c70530820e10c0380010 MOV dword ptr [0x100e8230],0x100038c0
10004383  85f6                 TEST ESI,ESI
10004385  7417                 JZ 0x1000439e
10004387  68f0180110           PUSH 0x100118f0
1000438c  56                   PUSH ESI
1000438d  e88ef5ffff           CALL 0x10003920
10004392  83c408               ADD ESP,0x8
10004395  a334820e10           MOV [0x100e8234],EAX
1000439a  85c0                 TEST EAX,EAX
1000439c  750a                 JNZ 0x100043a8
1000439e  c70534820e1030360010 MOV dword ptr [0x100e8234],0x10003630
100043a8  85f6                 TEST ESI,ESI
100043aa  7417                 JZ 0x100043c3
100043ac  6810190110           PUSH 0x10011910
100043b1  56                   PUSH ESI
100043b2  e869f5ffff           CALL 0x10003920
100043b7  83c408               ADD ESP,0x8
100043ba  a338820e10           MOV [0x100e8238],EAX
100043bf  85c0                 TEST EAX,EAX
100043c1  750a                 JNZ 0x100043cd
100043c3  c70538820e1030360010 MOV dword ptr [0x100e8238],0x10003630
100043cd  85f6                 TEST ESI,ESI
100043cf  7417                 JZ 0x100043e8
100043d1  6838190110           PUSH 0x10011938
100043d6  56                   PUSH ESI
100043d7  e844f5ffff           CALL 0x10003920
100043dc  83c408               ADD ESP,0x8
100043df  a33c820e10           MOV [0x100e823c],EAX
100043e4  85c0                 TEST EAX,EAX
100043e6  750a                 JNZ 0x100043f2
100043e8  c7053c820e10d0370010 MOV dword ptr [0x100e823c],0x100037d0
100043f2  85f6                 TEST ESI,ESI
100043f4  7417                 JZ 0x1000440d
100043f6  6858190110           PUSH 0x10011958
100043fb  56                   PUSH ESI
100043fc  e81ff5ffff           CALL 0x10003920
10004401  83c408               ADD ESP,0x8
10004404  a340820e10           MOV [0x100e8240],EAX
10004409  85c0                 TEST EAX,EAX
1000440b  750a                 JNZ 0x10004417
1000440d  c70540820e10c02b0010 MOV dword ptr [0x100e8240],0x10002bc0
10004417  85f6                 TEST ESI,ESI
10004419  7417                 JZ 0x10004432
1000441b  6878190110           PUSH 0x10011978
10004420  56                   PUSH ESI
10004421  e8faf4ffff           CALL 0x10003920
10004426  83c408               ADD ESP,0x8
10004429  a344820e10           MOV [0x100e8244],EAX
1000442e  85c0                 TEST EAX,EAX
10004430  750a                 JNZ 0x1000443c
10004432  c70544820e10c02b0010 MOV dword ptr [0x100e8244],0x10002bc0
1000443c  85f6                 TEST ESI,ESI
1000443e  7417                 JZ 0x10004457
10004440  6898190110           PUSH 0x10011998
10004445  56                   PUSH ESI
10004446  e8d5f4ffff           CALL 0x10003920
1000444b  83c408               ADD ESP,0x8
1000444e  a348820e10           MOV [0x100e8248],EAX
10004453  85c0                 TEST EAX,EAX
10004455  750a                 JNZ 0x10004461
10004457  c70548820e10c02b0010 MOV dword ptr [0x100e8248],0x10002bc0
10004461  85f6                 TEST ESI,ESI
10004463  7417                 JZ 0x1000447c
10004465  68c8190110           PUSH 0x100119c8
1000446a  56                   PUSH ESI
1000446b  e8b0f4ffff           CALL 0x10003920
10004470  83c408               ADD ESP,0x8
10004473  a34c820e10           MOV [0x100e824c],EAX
10004478  85c0                 TEST EAX,EAX
1000447a  750a                 JNZ 0x10004486
1000447c  c7054c820e10c02b0010 MOV dword ptr [0x100e824c],0x10002bc0
10004486  85f6                 TEST ESI,ESI
10004488  7417                 JZ 0x100044a1
1000448a  68f0190110           PUSH 0x100119f0
1000448f  56                   PUSH ESI
10004490  e88bf4ffff           CALL 0x10003920
10004495  83c408               ADD ESP,0x8
10004498  a350820e10           MOV [0x100e8250],EAX
1000449d  85c0                 TEST EAX,EAX
1000449f  750a                 JNZ 0x100044ab
100044a1  c70550820e1000360010 MOV dword ptr [0x100e8250],0x10003600
100044ab  85f6                 TEST ESI,ESI
100044ad  7417                 JZ 0x100044c6
100044af  68101a0110           PUSH 0x10011a10
100044b4  56                   PUSH ESI
100044b5  e866f4ffff           CALL 0x10003920
100044ba  83c408               ADD ESP,0x8
100044bd  a354820e10           MOV [0x100e8254],EAX
100044c2  85c0                 TEST EAX,EAX
100044c4  750a                 JNZ 0x100044d0
100044c6  c70554820e1000360010 MOV dword ptr [0x100e8254],0x10003600
100044d0  85f6                 TEST ESI,ESI
100044d2  7417                 JZ 0x100044eb
100044d4  68381a0110           PUSH 0x10011a38
100044d9  56                   PUSH ESI
100044da  e841f4ffff           CALL 0x10003920
100044df  83c408               ADD ESP,0x8
100044e2  a358820e10           MOV [0x100e8258],EAX
100044e7  85c0                 TEST EAX,EAX
100044e9  750a                 JNZ 0x100044f5
100044eb  c70558820e10502c0010 MOV dword ptr [0x100e8258],0x10002c50
100044f5  85f6                 TEST ESI,ESI
100044f7  7417                 JZ 0x10004510
100044f9  68581a0110           PUSH 0x10011a58
100044fe  56                   PUSH ESI
100044ff  e81cf4ffff           CALL 0x10003920
10004504  83c408               ADD ESP,0x8
10004507  a35c820e10           MOV [0x100e825c],EAX
1000450c  85c0                 TEST EAX,EAX
1000450e  750a                 JNZ 0x1000451a
10004510  c7055c820e10502c0010 MOV dword ptr [0x100e825c],0x10002c50
1000451a  85f6                 TEST ESI,ESI
1000451c  7417                 JZ 0x10004535
1000451e  68701a0110           PUSH 0x10011a70
10004523  56                   PUSH ESI
10004524  e8f7f3ffff           CALL 0x10003920
10004529  83c408               ADD ESP,0x8
1000452c  a360820e10           MOV [0x100e8260],EAX
10004531  85c0                 TEST EAX,EAX
10004533  750a                 JNZ 0x1000453f
10004535  c70560820e10c0380010 MOV dword ptr [0x100e8260],0x100038c0
1000453f  85f6                 TEST ESI,ESI
10004541  7417                 JZ 0x1000455a
10004543  68b01a0110           PUSH 0x10011ab0
10004548  56                   PUSH ESI
10004549  e8d2f3ffff           CALL 0x10003920
1000454e  83c408               ADD ESP,0x8
10004551  a368820e10           MOV [0x100e8268],EAX
10004556  85c0                 TEST EAX,EAX
10004558  750a                 JNZ 0x10004564
1000455a  c70568820e10502c0010 MOV dword ptr [0x100e8268],0x10002c50
10004564  85f6                 TEST ESI,ESI
10004566  7417                 JZ 0x1000457f
10004568  6838110110           PUSH 0x10011138
1000456d  56                   PUSH ESI
1000456e  e8adf3ffff           CALL 0x10003920
10004573  83c408               ADD ESP,0x8
10004576  a32c810e10           MOV [0x100e812c],EAX
1000457b  85c0                 TEST EAX,EAX
1000457d  750a                 JNZ 0x10004589
1000457f  c7052c810e10502c0010 MOV dword ptr [0x100e812c],0x10002c50
10004589  e8e2efffff           CALL 0x10003570
1000458e  a30c840e10           MOV [0x100e840c],EAX
10004593  c70518840e1001000000 MOV dword ptr [0x100e8418],0x1
1000459d  5e                   POP ESI
1000459e  c3                   RET
; undefined 1 bytes at 1000459f

; ==== FUNCTION FUN_100045a0 entry=100045a0 sig=undefined __cdecl FUN_100045a0(HMODULE param_1)
100045a0  a120840e10           MOV EAX,[0x100e8420]
100045a5  85c0                 TEST EAX,EAX
100045a7  0f8506090000         JNZ 0x10004eb3
100045ad  56                   PUSH ESI
100045ae  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100045b2  85f6                 TEST ESI,ESI
100045b4  7417                 JZ 0x100045cd
100045b6  68a01b0110           PUSH 0x10011ba0
100045bb  56                   PUSH ESI
100045bc  e85ff3ffff           CALL 0x10003920
100045c1  83c408               ADD ESP,0x8
100045c4  a384820e10           MOV [0x100e8284],EAX
100045c9  85c0                 TEST EAX,EAX
100045cb  750a                 JNZ 0x100045d7
100045cd  c70584820e10d0380010 MOV dword ptr [0x100e8284],0x100038d0
100045d7  85f6                 TEST ESI,ESI
100045d9  7417                 JZ 0x100045f2
100045db  68b81b0110           PUSH 0x10011bb8
100045e0  56                   PUSH ESI
100045e1  e83af3ffff           CALL 0x10003920
100045e6  83c408               ADD ESP,0x8
100045e9  a388820e10           MOV [0x100e8288],EAX
100045ee  85c0                 TEST EAX,EAX
100045f0  750a                 JNZ 0x100045fc
100045f2  c70588820e1060500010 MOV dword ptr [0x100e8288],0x10005060
100045fc  85f6                 TEST ESI,ESI
100045fe  7417                 JZ 0x10004617
10004600  68d81b0110           PUSH 0x10011bd8
10004605  56                   PUSH ESI
10004606  e815f3ffff           CALL 0x10003920
1000460b  83c408               ADD ESP,0x8
1000460e  a38c820e10           MOV [0x100e828c],EAX
10004613  85c0                 TEST EAX,EAX
10004615  750a                 JNZ 0x10004621
10004617  c7058c820e1030360010 MOV dword ptr [0x100e828c],0x10003630
10004621  85f6                 TEST ESI,ESI
10004623  7417                 JZ 0x1000463c
10004625  68f01b0110           PUSH 0x10011bf0
1000462a  56                   PUSH ESI
1000462b  e8f0f2ffff           CALL 0x10003920
10004630  83c408               ADD ESP,0x8
10004633  a390820e10           MOV [0x100e8290],EAX
10004638  85c0                 TEST EAX,EAX
1000463a  750a                 JNZ 0x10004646
1000463c  c70590820e10c0380010 MOV dword ptr [0x100e8290],0x100038c0
10004646  85f6                 TEST ESI,ESI
10004648  7417                 JZ 0x10004661
1000464a  68101c0110           PUSH 0x10011c10
1000464f  56                   PUSH ESI
10004650  e8cbf2ffff           CALL 0x10003920
10004655  83c408               ADD ESP,0x8
10004658  a394820e10           MOV [0x100e8294],EAX
1000465d  85c0                 TEST EAX,EAX
1000465f  750a                 JNZ 0x1000466b
10004661  c70594820e1060500010 MOV dword ptr [0x100e8294],0x10005060
1000466b  85f6                 TEST ESI,ESI
1000466d  7417                 JZ 0x10004686
1000466f  68281c0110           PUSH 0x10011c28
10004674  56                   PUSH ESI
10004675  e8a6f2ffff           CALL 0x10003920
1000467a  83c408               ADD ESP,0x8
1000467d  a398820e10           MOV [0x100e8298],EAX
10004682  85c0                 TEST EAX,EAX
10004684  750a                 JNZ 0x10004690
10004686  c70598820e1060500010 MOV dword ptr [0x100e8298],0x10005060
10004690  85f6                 TEST ESI,ESI
10004692  7417                 JZ 0x100046ab
10004694  68401c0110           PUSH 0x10011c40
10004699  56                   PUSH ESI
1000469a  e881f2ffff           CALL 0x10003920
1000469f  83c408               ADD ESP,0x8
100046a2  a39c820e10           MOV [0x100e829c],EAX
100046a7  85c0                 TEST EAX,EAX
100046a9  750a                 JNZ 0x100046b5
100046ab  c7059c820e1060500010 MOV dword ptr [0x100e829c],0x10005060
100046b5  85f6                 TEST ESI,ESI
100046b7  7417                 JZ 0x100046d0
100046b9  68581c0110           PUSH 0x10011c58
100046be  56                   PUSH ESI
100046bf  e85cf2ffff           CALL 0x10003920
100046c4  83c408               ADD ESP,0x8
100046c7  a3a0820e10           MOV [0x100e82a0],EAX
100046cc  85c0                 TEST EAX,EAX
100046ce  750a                 JNZ 0x100046da
100046d0  c705a0820e1060500010 MOV dword ptr [0x100e82a0],0x10005060
100046da  85f6                 TEST ESI,ESI
100046dc  7417                 JZ 0x100046f5
100046de  68781c0110           PUSH 0x10011c78
100046e3  56                   PUSH ESI
100046e4  e837f2ffff           CALL 0x10003920
100046e9  83c408               ADD ESP,0x8
100046ec  a3a4820e10           MOV [0x100e82a4],EAX
100046f1  85c0                 TEST EAX,EAX
100046f3  750a                 JNZ 0x100046ff
100046f5  c705a4820e10602a0010 MOV dword ptr [0x100e82a4],0x10002a60
100046ff  85f6                 TEST ESI,ESI
10004701  7417                 JZ 0x1000471a
10004703  68981c0110           PUSH 0x10011c98
10004708  56                   PUSH ESI
10004709  e812f2ffff           CALL 0x10003920
1000470e  83c408               ADD ESP,0x8
10004711  a3a8820e10           MOV [0x100e82a8],EAX
10004716  85c0                 TEST EAX,EAX
10004718  750a                 JNZ 0x10004724
1000471a  c705a8820e1060500010 MOV dword ptr [0x100e82a8],0x10005060
10004724  85f6                 TEST ESI,ESI
10004726  7417                 JZ 0x1000473f
10004728  68b01c0110           PUSH 0x10011cb0
1000472d  56                   PUSH ESI
1000472e  e8edf1ffff           CALL 0x10003920
10004733  83c408               ADD ESP,0x8
10004736  a3ac820e10           MOV [0x100e82ac],EAX
1000473b  85c0                 TEST EAX,EAX
1000473d  750a                 JNZ 0x10004749
1000473f  c705ac820e10502c0010 MOV dword ptr [0x100e82ac],0x10002c50
10004749  85f6                 TEST ESI,ESI
1000474b  7417                 JZ 0x10004764
1000474d  68c81c0110           PUSH 0x10011cc8
10004752  56                   PUSH ESI
10004753  e8c8f1ffff           CALL 0x10003920
10004758  83c408               ADD ESP,0x8
1000475b  a3b0820e10           MOV [0x100e82b0],EAX
10004760  85c0                 TEST EAX,EAX
10004762  750a                 JNZ 0x1000476e
10004764  c705b0820e1060500010 MOV dword ptr [0x100e82b0],0x10005060
1000476e  85f6                 TEST ESI,ESI
10004770  7417                 JZ 0x10004789
10004772  68e81c0110           PUSH 0x10011ce8
10004777  56                   PUSH ESI
10004778  e8a3f1ffff           CALL 0x10003920
1000477d  83c408               ADD ESP,0x8
10004780  a3b4820e10           MOV [0x100e82b4],EAX
10004785  85c0                 TEST EAX,EAX
10004787  750a                 JNZ 0x10004793
10004789  c705b4820e10502c0010 MOV dword ptr [0x100e82b4],0x10002c50
10004793  85f6                 TEST ESI,ESI
10004795  7417                 JZ 0x100047ae
10004797  68081d0110           PUSH 0x10011d08
1000479c  56                   PUSH ESI
1000479d  e87ef1ffff           CALL 0x10003920
100047a2  83c408               ADD ESP,0x8
100047a5  a3b8820e10           MOV [0x100e82b8],EAX
100047aa  85c0                 TEST EAX,EAX
100047ac  750a                 JNZ 0x100047b8
100047ae  c705b8820e10c0380010 MOV dword ptr [0x100e82b8],0x100038c0
100047b8  85f6                 TEST ESI,ESI
100047ba  7417                 JZ 0x100047d3
100047bc  68201d0110           PUSH 0x10011d20
100047c1  56                   PUSH ESI
100047c2  e859f1ffff           CALL 0x10003920
100047c7  83c408               ADD ESP,0x8
100047ca  a3bc820e10           MOV [0x100e82bc],EAX
100047cf  85c0                 TEST EAX,EAX
100047d1  750a                 JNZ 0x100047dd
100047d3  c705bc820e10502c0010 MOV dword ptr [0x100e82bc],0x10002c50
100047dd  85f6                 TEST ESI,ESI
100047df  7417                 JZ 0x100047f8
100047e1  68381d0110           PUSH 0x10011d38
100047e6  56                   PUSH ESI
100047e7  e834f1ffff           CALL 0x10003920
100047ec  83c408               ADD ESP,0x8
100047ef  a3c0820e10           MOV [0x100e82c0],EAX
100047f4  85c0                 TEST EAX,EAX
100047f6  750a                 JNZ 0x10004802
100047f8  c705c0820e10c02b0010 MOV dword ptr [0x100e82c0],0x10002bc0
10004802  85f6                 TEST ESI,ESI
10004804  7417                 JZ 0x1000481d
10004806  68681d0110           PUSH 0x10011d68
1000480b  56                   PUSH ESI
1000480c  e80ff1ffff           CALL 0x10003920
10004811  83c408               ADD ESP,0x8
10004814  a3c8820e10           MOV [0x100e82c8],EAX
10004819  85c0                 TEST EAX,EAX
1000481b  750a                 JNZ 0x10004827
1000481d  c705c8820e1060500010 MOV dword ptr [0x100e82c8],0x10005060
10004827  85f6                 TEST ESI,ESI
10004829  7417                 JZ 0x10004842
1000482b  68501d0110           PUSH 0x10011d50
10004830  56                   PUSH ESI
10004831  e8eaf0ffff           CALL 0x10003920
10004836  83c408               ADD ESP,0x8
10004839  a3c4820e10           MOV [0x100e82c4],EAX
1000483e  85c0                 TEST EAX,EAX
10004840  750a                 JNZ 0x1000484c
10004842  c705c4820e1060500010 MOV dword ptr [0x100e82c4],0x10005060
1000484c  85f6                 TEST ESI,ESI
1000484e  7417                 JZ 0x10004867
10004850  68881d0110           PUSH 0x10011d88
10004855  56                   PUSH ESI
10004856  e8c5f0ffff           CALL 0x10003920
1000485b  83c408               ADD ESP,0x8
1000485e  a3cc820e10           MOV [0x100e82cc],EAX
10004863  85c0                 TEST EAX,EAX
10004865  750a                 JNZ 0x10004871
10004867  c705cc820e10c0380010 MOV dword ptr [0x100e82cc],0x100038c0
10004871  85f6                 TEST ESI,ESI
10004873  7417                 JZ 0x1000488c
10004875  68a81d0110           PUSH 0x10011da8
1000487a  56                   PUSH ESI
1000487b  e8a0f0ffff           CALL 0x10003920
10004880  83c408               ADD ESP,0x8
10004883  a3d0820e10           MOV [0x100e82d0],EAX
10004888  85c0                 TEST EAX,EAX
1000488a  750a                 JNZ 0x10004896
1000488c  c705d0820e1000360010 MOV dword ptr [0x100e82d0],0x10003600
10004896  85f6                 TEST ESI,ESI
10004898  7417                 JZ 0x100048b1
1000489a  68c81d0110           PUSH 0x10011dc8
1000489f  56                   PUSH ESI
100048a0  e87bf0ffff           CALL 0x10003920
100048a5  83c408               ADD ESP,0x8
100048a8  a3d4820e10           MOV [0x100e82d4],EAX
100048ad  85c0                 TEST EAX,EAX
100048af  750a                 JNZ 0x100048bb
100048b1  c705d4820e1060500010 MOV dword ptr [0x100e82d4],0x10005060
100048bb  85f6                 TEST ESI,ESI
100048bd  7417                 JZ 0x100048d6
100048bf  68001e0110           PUSH 0x10011e00
100048c4  56                   PUSH ESI
100048c5  e856f0ffff           CALL 0x10003920
100048ca  83c408               ADD ESP,0x8
100048cd  a3dc820e10           MOV [0x100e82dc],EAX
100048d2  85c0                 TEST EAX,EAX
100048d4  750a                 JNZ 0x100048e0
100048d6  c705dc820e10e0370010 MOV dword ptr [0x100e82dc],0x100037e0
100048e0  85f6                 TEST ESI,ESI
100048e2  7417                 JZ 0x100048fb
100048e4  68201e0110           PUSH 0x10011e20
100048e9  56                   PUSH ESI
100048ea  e831f0ffff           CALL 0x10003920
100048ef  83c408               ADD ESP,0x8
100048f2  a3e0820e10           MOV [0x100e82e0],EAX
100048f7  85c0                 TEST EAX,EAX
100048f9  750a                 JNZ 0x10004905
100048fb  c705e0820e1000360010 MOV dword ptr [0x100e82e0],0x10003600
10004905  85f6                 TEST ESI,ESI
10004907  7417                 JZ 0x10004920
10004909  68401e0110           PUSH 0x10011e40
1000490e  56                   PUSH ESI
1000490f  e80cf0ffff           CALL 0x10003920
10004914  83c408               ADD ESP,0x8
10004917  a3e4820e10           MOV [0x100e82e4],EAX
1000491c  85c0                 TEST EAX,EAX
1000491e  750a                 JNZ 0x1000492a
10004920  c705e4820e1060500010 MOV dword ptr [0x100e82e4],0x10005060
1000492a  85f6                 TEST ESI,ESI
1000492c  7417                 JZ 0x10004945
1000492e  68601e0110           PUSH 0x10011e60
10004933  56                   PUSH ESI
10004934  e8e7efffff           CALL 0x10003920
10004939  83c408               ADD ESP,0x8
1000493c  a3e8820e10           MOV [0x100e82e8],EAX
10004941  85c0                 TEST EAX,EAX
10004943  750a                 JNZ 0x1000494f
10004945  c705e8820e1060500010 MOV dword ptr [0x100e82e8],0x10005060
1000494f  85f6                 TEST ESI,ESI
10004951  7417                 JZ 0x1000496a
10004953  68801e0110           PUSH 0x10011e80
10004958  56                   PUSH ESI
10004959  e8c2efffff           CALL 0x10003920
1000495e  83c408               ADD ESP,0x8
10004961  a3ec820e10           MOV [0x100e82ec],EAX
10004966  85c0                 TEST EAX,EAX
10004968  750a                 JNZ 0x10004974
1000496a  c705ec820e1060500010 MOV dword ptr [0x100e82ec],0x10005060
10004974  85f6                 TEST ESI,ESI
10004976  7417                 JZ 0x1000498f
10004978  68a01e0110           PUSH 0x10011ea0
1000497d  56                   PUSH ESI
1000497e  e89defffff           CALL 0x10003920
10004983  83c408               ADD ESP,0x8
10004986  a3f0820e10           MOV [0x100e82f0],EAX
1000498b  85c0                 TEST EAX,EAX
1000498d  750a                 JNZ 0x10004999
1000498f  c705f0820e10c0380010 MOV dword ptr [0x100e82f0],0x100038c0
10004999  85f6                 TEST ESI,ESI
1000499b  7417                 JZ 0x100049b4
1000499d  68e01e0110           PUSH 0x10011ee0
100049a2  56                   PUSH ESI
100049a3  e878efffff           CALL 0x10003920
100049a8  83c408               ADD ESP,0x8
100049ab  a3f8820e10           MOV [0x100e82f8],EAX
100049b0  85c0                 TEST EAX,EAX
100049b2  750a                 JNZ 0x100049be
100049b4  c705f8820e1080380010 MOV dword ptr [0x100e82f8],0x10003880
100049be  85f6                 TEST ESI,ESI
100049c0  7417                 JZ 0x100049d9
100049c2  68081f0110           PUSH 0x10011f08
100049c7  56                   PUSH ESI
100049c8  e853efffff           CALL 0x10003920
100049cd  83c408               ADD ESP,0x8
100049d0  a3fc820e10           MOV [0x100e82fc],EAX
100049d5  85c0                 TEST EAX,EAX
100049d7  750a                 JNZ 0x100049e3
100049d9  c705fc820e10c0380010 MOV dword ptr [0x100e82fc],0x100038c0
100049e3  85f6                 TEST ESI,ESI
100049e5  7417                 JZ 0x100049fe
100049e7  68281f0110           PUSH 0x10011f28
100049ec  56                   PUSH ESI
100049ed  e82eefffff           CALL 0x10003920
100049f2  83c408               ADD ESP,0x8
100049f5  a300830e10           MOV [0x100e8300],EAX
100049fa  85c0                 TEST EAX,EAX
100049fc  750a                 JNZ 0x10004a08
100049fe  c70500830e1030360010 MOV dword ptr [0x100e8300],0x10003630
10004a08  85f6                 TEST ESI,ESI
10004a0a  7417                 JZ 0x10004a23
10004a0c  68481f0110           PUSH 0x10011f48
10004a11  56                   PUSH ESI
10004a12  e809efffff           CALL 0x10003920
10004a17  83c408               ADD ESP,0x8
10004a1a  a304830e10           MOV [0x100e8304],EAX
10004a1f  85c0                 TEST EAX,EAX
10004a21  750a                 JNZ 0x10004a2d
10004a23  c70504830e10d0370010 MOV dword ptr [0x100e8304],0x100037d0
10004a2d  85f6                 TEST ESI,ESI
10004a2f  7417                 JZ 0x10004a48
10004a31  68701f0110           PUSH 0x10011f70
10004a36  56                   PUSH ESI
10004a37  e8e4eeffff           CALL 0x10003920
10004a3c  83c408               ADD ESP,0x8
10004a3f  a308830e10           MOV [0x100e8308],EAX
10004a44  85c0                 TEST EAX,EAX
10004a46  750a                 JNZ 0x10004a52
10004a48  c70508830e1030360010 MOV dword ptr [0x100e8308],0x10003630
10004a52  85f6                 TEST ESI,ESI
10004a54  7417                 JZ 0x10004a6d
10004a56  68901f0110           PUSH 0x10011f90
10004a5b  56                   PUSH ESI
10004a5c  e8bfeeffff           CALL 0x10003920
10004a61  83c408               ADD ESP,0x8
10004a64  a30c830e10           MOV [0x100e830c],EAX
10004a69  85c0                 TEST EAX,EAX
10004a6b  750a                 JNZ 0x10004a77
10004a6d  c7050c830e1060360010 MOV dword ptr [0x100e830c],0x10003660
10004a77  85f6                 TEST ESI,ESI
10004a79  7417                 JZ 0x10004a92
10004a7b  68b01f0110           PUSH 0x10011fb0
10004a80  56                   PUSH ESI
10004a81  e89aeeffff           CALL 0x10003920
10004a86  83c408               ADD ESP,0x8
10004a89  a310830e10           MOV [0x100e8310],EAX
10004a8e  85c0                 TEST EAX,EAX
10004a90  750a                 JNZ 0x10004a9c
10004a92  c70510830e1060500010 MOV dword ptr [0x100e8310],0x10005060
10004a9c  85f6                 TEST ESI,ESI
10004a9e  7417                 JZ 0x10004ab7
10004aa0  68c81f0110           PUSH 0x10011fc8
10004aa5  56                   PUSH ESI
10004aa6  e875eeffff           CALL 0x10003920
10004aab  83c408               ADD ESP,0x8
10004aae  a314830e10           MOV [0x100e8314],EAX
10004ab3  85c0                 TEST EAX,EAX
10004ab5  750a                 JNZ 0x10004ac1
10004ab7  c70514830e10c0380010 MOV dword ptr [0x100e8314],0x100038c0
10004ac1  85f6                 TEST ESI,ESI
10004ac3  7417                 JZ 0x10004adc
10004ac5  6838200110           PUSH 0x10012038
10004aca  56                   PUSH ESI
10004acb  e850eeffff           CALL 0x10003920
10004ad0  83c408               ADD ESP,0x8
10004ad3  a324830e10           MOV [0x100e8324],EAX
10004ad8  85c0                 TEST EAX,EAX
10004ada  750a                 JNZ 0x10004ae6
10004adc  c70524830e10d0380010 MOV dword ptr [0x100e8324],0x100038d0
10004ae6  85f6                 TEST ESI,ESI
10004ae8  7417                 JZ 0x10004b01
10004aea  6858200110           PUSH 0x10012058
10004aef  56                   PUSH ESI
10004af0  e82beeffff           CALL 0x10003920
10004af5  83c408               ADD ESP,0x8
10004af8  a328830e10           MOV [0x100e8328],EAX
10004afd  85c0                 TEST EAX,EAX
10004aff  750a                 JNZ 0x10004b0b
10004b01  c70528830e1030360010 MOV dword ptr [0x100e8328],0x10003630
10004b0b  85f6                 TEST ESI,ESI
10004b0d  7417                 JZ 0x10004b26
10004b0f  6880200110           PUSH 0x10012080
10004b14  56                   PUSH ESI
10004b15  e806eeffff           CALL 0x10003920
10004b1a  83c408               ADD ESP,0x8
10004b1d  a32c830e10           MOV [0x100e832c],EAX
10004b22  85c0                 TEST EAX,EAX
10004b24  750a                 JNZ 0x10004b30
10004b26  c7052c830e1030360010 MOV dword ptr [0x100e832c],0x10003630
10004b30  85f6                 TEST ESI,ESI
10004b32  7417                 JZ 0x10004b4b
10004b34  68a0200110           PUSH 0x100120a0
10004b39  56                   PUSH ESI
10004b3a  e8e1edffff           CALL 0x10003920
10004b3f  83c408               ADD ESP,0x8
10004b42  a330830e10           MOV [0x100e8330],EAX
10004b47  85c0                 TEST EAX,EAX
10004b49  750a                 JNZ 0x10004b55
10004b4b  c70530830e1030360010 MOV dword ptr [0x100e8330],0x10003630
10004b55  85f6                 TEST ESI,ESI
10004b57  7417                 JZ 0x10004b70
10004b59  68c8200110           PUSH 0x100120c8
10004b5e  56                   PUSH ESI
10004b5f  e8bcedffff           CALL 0x10003920
10004b64  83c408               ADD ESP,0x8
10004b67  a334830e10           MOV [0x100e8334],EAX
10004b6c  85c0                 TEST EAX,EAX
10004b6e  750a                 JNZ 0x10004b7a
10004b70  c70534830e1060360010 MOV dword ptr [0x100e8334],0x10003660
10004b7a  85f6                 TEST ESI,ESI
10004b7c  7417                 JZ 0x10004b95
10004b7e  68f0200110           PUSH 0x100120f0
10004b83  56                   PUSH ESI
10004b84  e897edffff           CALL 0x10003920
10004b89  83c408               ADD ESP,0x8
10004b8c  a338830e10           MOV [0x100e8338],EAX
10004b91  85c0                 TEST EAX,EAX
10004b93  750a                 JNZ 0x10004b9f
10004b95  c70538830e1060500010 MOV dword ptr [0x100e8338],0x10005060
10004b9f  85f6                 TEST ESI,ESI
10004ba1  7417                 JZ 0x10004bba
10004ba3  6810210110           PUSH 0x10012110
10004ba8  56                   PUSH ESI
10004ba9  e872edffff           CALL 0x10003920
10004bae  83c408               ADD ESP,0x8
10004bb1  a33c830e10           MOV [0x100e833c],EAX
10004bb6  85c0                 TEST EAX,EAX
10004bb8  750a                 JNZ 0x10004bc4
10004bba  c7053c830e1060500010 MOV dword ptr [0x100e833c],0x10005060
10004bc4  85f6                 TEST ESI,ESI
10004bc6  7417                 JZ 0x10004bdf
10004bc8  6830210110           PUSH 0x10012130
10004bcd  56                   PUSH ESI
10004bce  e84dedffff           CALL 0x10003920
10004bd3  83c408               ADD ESP,0x8
10004bd6  a340830e10           MOV [0x100e8340],EAX
10004bdb  85c0                 TEST EAX,EAX
10004bdd  750a                 JNZ 0x10004be9
10004bdf  c70540830e1060500010 MOV dword ptr [0x100e8340],0x10005060
10004be9  85f6                 TEST ESI,ESI
10004beb  7417                 JZ 0x10004c04
10004bed  6858220110           PUSH 0x10012258
10004bf2  56                   PUSH ESI
10004bf3  e828edffff           CALL 0x10003920
10004bf8  83c408               ADD ESP,0x8
10004bfb  a364830e10           MOV [0x100e8364],EAX
10004c00  85c0                 TEST EAX,EAX
10004c02  750a                 JNZ 0x10004c0e
10004c04  c70564830e10502c0010 MOV dword ptr [0x100e8364],0x10002c50
10004c0e  85f6                 TEST ESI,ESI
10004c10  7417                 JZ 0x10004c29
10004c12  6850210110           PUSH 0x10012150
10004c17  56                   PUSH ESI
10004c18  e803edffff           CALL 0x10003920
10004c1d  83c408               ADD ESP,0x8
10004c20  a344830e10           MOV [0x100e8344],EAX
10004c25  85c0                 TEST EAX,EAX
10004c27  750a                 JNZ 0x10004c33
10004c29  c70544830e10c02b0010 MOV dword ptr [0x100e8344],0x10002bc0
10004c33  85f6                 TEST ESI,ESI
10004c35  7417                 JZ 0x10004c4e
10004c37  6870210110           PUSH 0x10012170
10004c3c  56                   PUSH ESI
10004c3d  e8deecffff           CALL 0x10003920
10004c42  83c408               ADD ESP,0x8
10004c45  a348830e10           MOV [0x100e8348],EAX
10004c4a  85c0                 TEST EAX,EAX
10004c4c  750a                 JNZ 0x10004c58
10004c4e  c70548830e10c02b0010 MOV dword ptr [0x100e8348],0x10002bc0
10004c58  85f6                 TEST ESI,ESI
10004c5a  7417                 JZ 0x10004c73
10004c5c  6890210110           PUSH 0x10012190
10004c61  56                   PUSH ESI
10004c62  e8b9ecffff           CALL 0x10003920
10004c67  83c408               ADD ESP,0x8
10004c6a  a34c830e10           MOV [0x100e834c],EAX
10004c6f  85c0                 TEST EAX,EAX
10004c71  750a                 JNZ 0x10004c7d
10004c73  c7054c830e10c02b0010 MOV dword ptr [0x100e834c],0x10002bc0
10004c7d  85f6                 TEST ESI,ESI
10004c7f  7417                 JZ 0x10004c98
10004c81  68b8210110           PUSH 0x100121b8
10004c86  56                   PUSH ESI
10004c87  e894ecffff           CALL 0x10003920
10004c8c  83c408               ADD ESP,0x8
10004c8f  a350830e10           MOV [0x100e8350],EAX
10004c94  85c0                 TEST EAX,EAX
10004c96  750a                 JNZ 0x10004ca2
10004c98  c70550830e10c02b0010 MOV dword ptr [0x100e8350],0x10002bc0
10004ca2  85f6                 TEST ESI,ESI
10004ca4  7417                 JZ 0x10004cbd
10004ca6  6808200110           PUSH 0x10012008
10004cab  56                   PUSH ESI
10004cac  e86fecffff           CALL 0x10003920
10004cb1  83c408               ADD ESP,0x8
10004cb4  a31c830e10           MOV [0x100e831c],EAX
10004cb9  85c0                 TEST EAX,EAX
10004cbb  750a                 JNZ 0x10004cc7
10004cbd  c7051c830e10c0380010 MOV dword ptr [0x100e831c],0x100038c0
10004cc7  85f6                 TEST ESI,ESI
10004cc9  7417                 JZ 0x10004ce2
10004ccb  6820200110           PUSH 0x10012020
10004cd0  56                   PUSH ESI
10004cd1  e84aecffff           CALL 0x10003920
10004cd6  83c408               ADD ESP,0x8
10004cd9  a320830e10           MOV [0x100e8320],EAX
10004cde  85c0                 TEST EAX,EAX
10004ce0  750a                 JNZ 0x10004cec
10004ce2  c70520830e10c0380010 MOV dword ptr [0x100e8320],0x100038c0
10004cec  85f6                 TEST ESI,ESI
10004cee  7417                 JZ 0x10004d07
10004cf0  68c01e0110           PUSH 0x10011ec0
10004cf5  56                   PUSH ESI
10004cf6  e825ecffff           CALL 0x10003920
10004cfb  83c408               ADD ESP,0x8
10004cfe  a3f4820e10           MOV [0x100e82f4],EAX
10004d03  85c0                 TEST EAX,EAX
10004d05  750a                 JNZ 0x10004d11
10004d07  c705f4820e10c0380010 MOV dword ptr [0x100e82f4],0x100038c0
10004d11  85f6                 TEST ESI,ESI
10004d13  7417                 JZ 0x10004d2c
10004d15  68e0210110           PUSH 0x100121e0
10004d1a  56                   PUSH ESI
10004d1b  e800ecffff           CALL 0x10003920
10004d20  83c408               ADD ESP,0x8
10004d23  a354830e10           MOV [0x100e8354],EAX
10004d28  85c0                 TEST EAX,EAX
10004d2a  750a                 JNZ 0x10004d36
10004d2c  c70554830e1000360010 MOV dword ptr [0x100e8354],0x10003600
10004d36  85f6                 TEST ESI,ESI
10004d38  7417                 JZ 0x10004d51
10004d3a  6800220110           PUSH 0x10012200
10004d3f  56                   PUSH ESI
10004d40  e8dbebffff           CALL 0x10003920
10004d45  83c408               ADD ESP,0x8
10004d48  a358830e10           MOV [0x100e8358],EAX
10004d4d  85c0                 TEST EAX,EAX
10004d4f  750a                 JNZ 0x10004d5b
10004d51  c70558830e10c02b0010 MOV dword ptr [0x100e8358],0x10002bc0
10004d5b  85f6                 TEST ESI,ESI
10004d5d  7417                 JZ 0x10004d76
10004d5f  6820220110           PUSH 0x10012220
10004d64  56                   PUSH ESI
10004d65  e8b6ebffff           CALL 0x10003920
10004d6a  83c408               ADD ESP,0x8
10004d6d  a35c830e10           MOV [0x100e835c],EAX
10004d72  85c0                 TEST EAX,EAX
10004d74  750a                 JNZ 0x10004d80
10004d76  c7055c830e10502c0010 MOV dword ptr [0x100e835c],0x10002c50
10004d80  85f6                 TEST ESI,ESI
10004d82  7417                 JZ 0x10004d9b
10004d84  68e81d0110           PUSH 0x10011de8
10004d89  56                   PUSH ESI
10004d8a  e891ebffff           CALL 0x10003920
10004d8f  83c408               ADD ESP,0x8
10004d92  a3d8820e10           MOV [0x100e82d8],EAX
10004d97  85c0                 TEST EAX,EAX
10004d99  750a                 JNZ 0x10004da5
10004d9b  c705d8820e10c02b0010 MOV dword ptr [0x100e82d8],0x10002bc0
10004da5  85f6                 TEST ESI,ESI
10004da7  7417                 JZ 0x10004dc0
10004da9  6840220110           PUSH 0x10012240
10004dae  56                   PUSH ESI
10004daf  e86cebffff           CALL 0x10003920
10004db4  83c408               ADD ESP,0x8
10004db7  a360830e10           MOV [0x100e8360],EAX
10004dbc  85c0                 TEST EAX,EAX
10004dbe  750a                 JNZ 0x10004dca
10004dc0  c70560830e1000360010 MOV dword ptr [0x100e8360],0x10003600
10004dca  85f6                 TEST ESI,ESI
10004dcc  7417                 JZ 0x10004de5
10004dce  6878220110           PUSH 0x10012278
10004dd3  56                   PUSH ESI
10004dd4  e847ebffff           CALL 0x10003920
10004dd9  83c408               ADD ESP,0x8
10004ddc  a368830e10           MOV [0x100e8368],EAX
10004de1  85c0                 TEST EAX,EAX
10004de3  750a                 JNZ 0x10004def
10004de5  c70568830e1060500010 MOV dword ptr [0x100e8368],0x10005060
10004def  85f6                 TEST ESI,ESI
10004df1  7417                 JZ 0x10004e0a
10004df3  6830230110           PUSH 0x10012330
10004df8  56                   PUSH ESI
10004df9  e822ebffff           CALL 0x10003920
10004dfe  83c408               ADD ESP,0x8
10004e01  a380830e10           MOV [0x100e8380],EAX
10004e06  85c0                 TEST EAX,EAX
10004e08  750a                 JNZ 0x10004e14
10004e0a  c70580830e1010390010 MOV dword ptr [0x100e8380],0x10003910
10004e14  85f6                 TEST ESI,ESI
10004e16  7417                 JZ 0x10004e2f
10004e18  6858230110           PUSH 0x10012358
10004e1d  56                   PUSH ESI
10004e1e  e8fdeaffff           CALL 0x10003920
10004e23  83c408               ADD ESP,0x8
10004e26  a384830e10           MOV [0x100e8384],EAX
10004e2b  85c0                 TEST EAX,EAX
10004e2d  750a                 JNZ 0x10004e39
10004e2f  c70584830e1000360010 MOV dword ptr [0x100e8384],0x10003600
10004e39  85f6                 TEST ESI,ESI
10004e3b  7417                 JZ 0x10004e54
10004e3d  6898230110           PUSH 0x10012398
10004e42  56                   PUSH ESI
10004e43  e8d8eaffff           CALL 0x10003920
10004e48  83c408               ADD ESP,0x8
10004e4b  a38c830e10           MOV [0x100e838c],EAX
10004e50  85c0                 TEST EAX,EAX
10004e52  750a                 JNZ 0x10004e5e
10004e54  c7058c830e10502c0010 MOV dword ptr [0x100e838c],0x10002c50
10004e5e  85f6                 TEST ESI,ESI
10004e60  7417                 JZ 0x10004e79
10004e62  6878230110           PUSH 0x10012378
10004e67  56                   PUSH ESI
10004e68  e8b3eaffff           CALL 0x10003920
10004e6d  83c408               ADD ESP,0x8
10004e70  a388830e10           MOV [0x100e8388],EAX
10004e75  85c0                 TEST EAX,EAX
10004e77  750a                 JNZ 0x10004e83
10004e79  c70588830e10502c0010 MOV dword ptr [0x100e8388],0x10002c50
10004e83  85f6                 TEST ESI,ESI
10004e85  7417                 JZ 0x10004e9e
10004e87  68b8230110           PUSH 0x100123b8
10004e8c  56                   PUSH ESI
10004e8d  e88eeaffff           CALL 0x10003920
10004e92  83c408               ADD ESP,0x8
10004e95  a390830e10           MOV [0x100e8390],EAX
10004e9a  85c0                 TEST EAX,EAX
10004e9c  750a                 JNZ 0x10004ea8
10004e9e  c70590830e10502c0010 MOV dword ptr [0x100e8390],0x10002c50
10004ea8  c70520840e1001000000 MOV dword ptr [0x100e8420],0x1
10004eb2  5e                   POP ESI
10004eb3  c3                   RET
; undefined 12 bytes at 10004eb4

; ==== FUNCTION _SND_fn_lPlaySxdADPCM@20 entry=10004ec0 sig=int __stdcall _SND_fn_lPlaySxdADPCM@20(int param_1, undefined4 param_2, void * param_3, undefined4 param_4, char * param_5)
10004ec0  a134840e10           MOV EAX,[0x100e8434]
10004ec5  83ec08               SUB ESP,0x8
10004ec8  85c0                 TEST EAX,EAX
10004eca  7509                 JNZ 0x10004ed5
10004ecc  83c8ff               OR EAX,0xffffffff
10004ecf  83c408               ADD ESP,0x8
10004ed2  c21400               RET 0x14
10004ed5  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004ed9  8d442400             LEA EAX,[ESP]
10004edd  50                   PUSH EAX
10004ede  51                   PUSH ECX
10004edf  e8fce9ffff           CALL 0x100038e0
10004ee4  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10004ee8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004eec  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004ef0  52                   PUSH EDX
10004ef1  50                   PUSH EAX
10004ef2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004ef6  8d542408             LEA EDX,[ESP + 0x8]
10004efa  51                   PUSH ECX
10004efb  52                   PUSH EDX
10004efc  50                   PUSH EAX
10004efd  e83ed8ffff           CALL 0x10002740
10004f02  83c414               ADD ESP,0x14
10004f05  83c408               ADD ESP,0x8
10004f08  c21400               RET 0x14
; undefined 5 bytes at 10004f0b

; ==== FUNCTION _SND_fn_vRemoveCallbackSxdADPCM@4 entry=10004f10 sig=undefined __stdcall _SND_fn_vRemoveCallbackSxdADPCM@4(uint * param_1)
10004f10  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f14  50                   PUSH EAX
10004f15  e816d9ffff           CALL 0x10002830
10004f1a  83c404               ADD ESP,0x4
10004f1d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_bSetParamSxdADPCM@8 entry=10004f20 sig=undefined __stdcall _SND_fn_bSetParamSxdADPCM@8(uint * param_1, undefined4 param_2)
10004f20  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004f24  83ec08               SUB ESP,0x8
10004f27  8d442400             LEA EAX,[ESP]
10004f2b  50                   PUSH EAX
10004f2c  51                   PUSH ECX
10004f2d  e8aee9ffff           CALL 0x100038e0
10004f32  8d542400             LEA EDX,[ESP]
10004f36  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004f3a  52                   PUSH EDX
10004f3b  50                   PUSH EAX
10004f3c  e82fd9ffff           CALL 0x10002870
10004f41  83c408               ADD ESP,0x8
10004f44  83c408               ADD ESP,0x8
10004f47  c20800               RET 0x8
; undefined 6 bytes at 10004f4a

; ==== FUNCTION _SND_fn_bTestIsPlayingSxdADPCM@4 entry=10004f50 sig=undefined __stdcall _SND_fn_bTestIsPlayingSxdADPCM@4(int * param_1)
10004f50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f54  50                   PUSH EAX
10004f55  e866d9ffff           CALL 0x100028c0
10004f5a  83c404               ADD ESP,0x4
10004f5d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vStopSxdADPCM@4 entry=10004f60 sig=undefined __stdcall _SND_fn_vStopSxdADPCM@4(undefined4 * param_1)
10004f60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f64  50                   PUSH EAX
10004f65  e886d9ffff           CALL 0x100028f0
10004f6a  83c404               ADD ESP,0x4
10004f6d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vPauseSxdADPCM@4 entry=10004f70 sig=undefined __stdcall _SND_fn_vPauseSxdADPCM@4(uint * param_1)
10004f70  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f74  50                   PUSH EAX
10004f75  e8b6d9ffff           CALL 0x10002930
10004f7a  83c404               ADD ESP,0x4
10004f7d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vResumeSxdADPCM@4 entry=10004f80 sig=undefined __stdcall _SND_fn_vResumeSxdADPCM@4(uint * param_1)
10004f80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f84  50                   PUSH EAX
10004f85  e8e6d9ffff           CALL 0x10002970
10004f8a  83c404               ADD ESP,0x4
10004f8d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_bIsResourceLoopingSxdADPCM@4 entry=10004f90 sig=undefined __stdcall _SND_fn_bIsResourceLoopingSxdADPCM@4(int param_1)
10004f90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f94  50                   PUSH EAX
10004f95  e816daffff           CALL 0x100029b0
10004f9a  83c404               ADD ESP,0x4
10004f9d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_rGetPosSxdADPCM@4 entry=10004fa0 sig=longlong __fastcall _SND_fn_rGetPosSxdADPCM@4(undefined4 param_1, undefined4 param_2, uint * param_3)
10004fa0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004fa4  50                   PUSH EAX
10004fa5  e816daffff           CALL 0x100029c0
10004faa  83c404               ADD ESP,0x4
10004fad  c20400               RET 0x4

; ==== FUNCTION _SND_fn_rGetLengthSxdADPCM@4 entry=10004fb0 sig=longlong __fastcall _SND_fn_rGetLengthSxdADPCM@4(undefined4 param_1, undefined4 param_2, uint * param_3)
10004fb0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004fb4  50                   PUSH EAX
10004fb5  e856daffff           CALL 0x10002a10
10004fba  83c404               ADD ESP,0x4
10004fbd  c20400               RET 0x4

; ==== FUNCTION _SND_fn_ucGetSoundVolumeSxdADPCM@0 entry=10004fc0 sig=undefined1 __stdcall _SND_fn_ucGetSoundVolumeSxdADPCM@0(void)
10004fc0  e99bdaffff           JMP 0x10002a60
; undefined 11 bytes at 10004fc5

; ==== FUNCTION _SND_fn_vDeleteBufferSxdADPCM@4 entry=10004fd0 sig=undefined __stdcall _SND_fn_vDeleteBufferSxdADPCM@4(void)
10004fd0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004fd4  50                   PUSH EAX
10004fd5  e8e6dbffff           CALL 0x10002bc0
10004fda  83c404               ADD ESP,0x4
10004fdd  c20400               RET 0x4

; ==== FUNCTION _SND_fn_bGetStereoSxdADPCM@0 entry=10004fe0 sig=undefined4 __stdcall _SND_fn_bGetStereoSxdADPCM@0(void)
10004fe0  e98bdbffff           JMP 0x10002b70
; undefined 11 bytes at 10004fe5

; ==== FUNCTION _SND_fn_vSetReverseStereoSxdADPCM@4 entry=10004ff0 sig=undefined __stdcall _SND_fn_vSetReverseStereoSxdADPCM@4(int param_1)
10004ff0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004ff4  50                   PUSH EAX
10004ff5  e876daffff           CALL 0x10002a70
10004ffa  83c404               ADD ESP,0x4
10004ffd  c20400               RET 0x4

; ==== FUNCTION _SND_fn_bGetReverseStereoSxdADPCM@0 entry=10005000 sig=undefined4 __stdcall _SND_fn_bGetReverseStereoSxdADPCM@0(void)
10005000  e97bdaffff           JMP 0x10002a80
; undefined 11 bytes at 10005005

; ==== FUNCTION _SND_fn_iInitSxdADPCM@4 entry=10005010 sig=undefined __stdcall _SND_fn_iInitSxdADPCM@4(undefined4 * param_1)
10005010  56                   PUSH ESI
10005011  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005015  c70534840e1001000000 MOV dword ptr [0x100e8434],0x1
1000501f  8b06                 MOV EAX,dword ptr [ESI]
10005021  50                   PUSH EAX
10005022  e869e9ffff           CALL 0x10003990
10005027  8b0d00840e10         MOV ECX,dword ptr [0x100e8400]
1000502d  83c404               ADD ESP,0x4
10005030  51                   PUSH ECX
10005031  e86af5ffff           CALL 0x100045a0
10005036  83c404               ADD ESP,0x4
10005039  56                   PUSH ESI
1000503a  e851daffff           CALL 0x10002a90
1000503f  83c404               ADD ESP,0x4
10005042  5e                   POP ESI
10005043  c20400               RET 0x4
; undefined 10 bytes at 10005046

; ==== FUNCTION _SND_fn_vDesInitSxdADPCM@0 entry=10005050 sig=undefined __stdcall _SND_fn_vDesInitSxdADPCM@0(void)
10005050  e92bdbffff           JMP 0x10002b80
; undefined 11 bytes at 10005055

; ==== FUNCTION _SND_fn_vDestroyMicroSxdADPCM@4 entry=10005060 sig=undefined __stdcall _SND_fn_vDestroyMicroSxdADPCM@4(void)
10005060  c20400               RET 0x4
; undefined 13 bytes at 10005063

; ==== FUNCTION _SND_fn_lCreateNewBufferSxdADPCM@28 entry=10005070 sig=undefined4 __stdcall _SND_fn_lCreateNewBufferSxdADPCM@28(void)
10005070  a134840e10           MOV EAX,[0x100e8434]
10005075  83ec08               SUB ESP,0x8
10005078  85c0                 TEST EAX,EAX
1000507a  7509                 JNZ 0x10005085
1000507c  83c8ff               OR EAX,0xffffffff
1000507f  83c408               ADD ESP,0x8
10005082  c21c00               RET 0x1c
10005085  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10005089  8d442400             LEA EAX,[ESP]
1000508d  50                   PUSH EAX
1000508e  51                   PUSH ECX
1000508f  e84ce8ffff           CALL 0x100038e0
10005094  8d4c2400             LEA ECX,[ESP]
10005098  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000509c  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100050a0  52                   PUSH EDX
100050a1  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100050a5  50                   PUSH EAX
100050a6  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100050aa  51                   PUSH ECX
100050ab  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100050af  52                   PUSH EDX
100050b0  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100050b4  50                   PUSH EAX
100050b5  51                   PUSH ECX
100050b6  52                   PUSH EDX
100050b7  e8f4daffff           CALL 0x10002bb0
100050bc  83c41c               ADD ESP,0x1c
100050bf  83c408               ADD ESP,0x8
100050c2  c21c00               RET 0x1c
; undefined 11 bytes at 100050c5

; ==== FUNCTION _SND_fn_vSetParamBufferSxdADPCM@8 entry=100050d0 sig=undefined __stdcall _SND_fn_vSetParamBufferSxdADPCM@8(undefined4 param_1, undefined4 param_2)
100050d0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100050d4  83ec08               SUB ESP,0x8
100050d7  8d442400             LEA EAX,[ESP]
100050db  50                   PUSH EAX
100050dc  51                   PUSH ECX
100050dd  e8fee7ffff           CALL 0x100038e0
100050e2  8d542400             LEA EDX,[ESP]
100050e6  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100050ea  52                   PUSH EDX
100050eb  50                   PUSH EAX
100050ec  e8cfdaffff           CALL 0x10002bc0
100050f1  83c408               ADD ESP,0x8
100050f4  83c408               ADD ESP,0x8
100050f7  c20800               RET 0x8
; undefined 6 bytes at 100050fa

; ==== FUNCTION _SND_fn_vPauseBufferSxdADPCM@4 entry=10005100 sig=undefined __stdcall _SND_fn_vPauseBufferSxdADPCM@4(void)
10005100  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005104  50                   PUSH EAX
10005105  e8c6daffff           CALL 0x10002bd0
1000510a  83c404               ADD ESP,0x4
1000510d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vResumeBufferSxdADPCM@4 entry=10005110 sig=undefined __stdcall _SND_fn_vResumeBufferSxdADPCM@4(void)
10005110  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005114  50                   PUSH EAX
10005115  e8f6daffff           CALL 0x10002c10
1000511a  83c404               ADD ESP,0x4
1000511d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_bIsResLoadedSxdADPCM@4 entry=10005120 sig=undefined __stdcall _SND_fn_bIsResLoadedSxdADPCM@4(void)
10005120  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005124  50                   PUSH EAX
10005125  e826dbffff           CALL 0x10002c50
1000512a  83c404               ADD ESP,0x4
1000512d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_bLoadResScriptSxdADPCM@8 entry=10005130 sig=undefined __stdcall _SND_fn_bLoadResScriptSxdADPCM@8(undefined4 * param_1, undefined4 * param_2)
10005130  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005134  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005138  50                   PUSH EAX
10005139  51                   PUSH ECX
1000513a  e821dbffff           CALL 0x10002c60
1000513f  83c408               ADD ESP,0x8
10005142  c20800               RET 0x8
; undefined 11 bytes at 10005145

; ==== FUNCTION _SND_fn_bLoadResBinarySxdADPCM@12 entry=10005150 sig=undefined __stdcall _SND_fn_bLoadResBinarySxdADPCM@12(undefined4 * param_1, undefined4 * param_2, int param_3)
10005150  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005154  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005158  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000515c  50                   PUSH EAX
1000515d  51                   PUSH ECX
1000515e  52                   PUSH EDX
1000515f  e8acdbffff           CALL 0x10002d10
10005164  83c40c               ADD ESP,0xc
10005167  c20c00               RET 0xc
; undefined 6 bytes at 1000516a

; ==== FUNCTION _SND_fn_bLoadResScriptAndConvertToWAVSxdADPCM@8 entry=10005170 sig=undefined __stdcall _SND_fn_bLoadResScriptAndConvertToWAVSxdADPCM@8(undefined4 * param_1, undefined4 * param_2)
10005170  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005174  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005178  50                   PUSH EAX
10005179  51                   PUSH ECX
1000517a  e831dcffff           CALL 0x10002db0
1000517f  83c408               ADD ESP,0x8
10005182  c20800               RET 0x8
; undefined 11 bytes at 10005185

; ==== FUNCTION _SND_fn_bLoadResBinaryAndConvertToWAVSxdADPCM@12 entry=10005190 sig=undefined __stdcall _SND_fn_bLoadResBinaryAndConvertToWAVSxdADPCM@12(undefined4 * param_1, undefined4 * param_2, int param_3)
10005190  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005194  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005198  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000519c  50                   PUSH EAX
1000519d  51                   PUSH ECX
1000519e  52                   PUSH EDX
1000519f  e84cddffff           CALL 0x10002ef0
100051a4  83c40c               ADD ESP,0xc
100051a7  c20c00               RET 0xc
; undefined 6 bytes at 100051aa

; ==== FUNCTION _SND_fn_vUnLoadResSxdADPCM@4 entry=100051b0 sig=undefined __stdcall _SND_fn_vUnLoadResSxdADPCM@4(int param_1)
100051b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100051b4  50                   PUSH EAX
100051b5  e896deffff           CALL 0x10003050
100051ba  83c404               ADD ESP,0x4
100051bd  c20400               RET 0x4

; ==== FUNCTION _SND_fn_lPlayTransitionSxdADPCM@20 entry=100051c0 sig=undefined4 __stdcall _SND_fn_lPlayTransitionSxdADPCM@20(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
100051c0  a134840e10           MOV EAX,[0x100e8434]
100051c5  83ec08               SUB ESP,0x8
100051c8  85c0                 TEST EAX,EAX
100051ca  7509                 JNZ 0x100051d5
100051cc  83c8ff               OR EAX,0xffffffff
100051cf  83c408               ADD ESP,0x8
100051d2  c21400               RET 0x14
100051d5  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100051d9  8d442400             LEA EAX,[ESP]
100051dd  50                   PUSH EAX
100051de  51                   PUSH ECX
100051df  e8fce6ffff           CALL 0x100038e0
100051e4  8d542400             LEA EDX,[ESP]
100051e8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100051ec  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100051f0  52                   PUSH EDX
100051f1  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100051f5  50                   PUSH EAX
100051f6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100051fa  51                   PUSH ECX
100051fb  52                   PUSH EDX
100051fc  50                   PUSH EAX
100051fd  e87edeffff           CALL 0x10003080
10005202  83c414               ADD ESP,0x14
10005205  83c408               ADD ESP,0x8
10005208  c21400               RET 0x14
; undefined 5 bytes at 1000520b

; ==== FUNCTION _SND_fn_bSetParamTransitionSxdADPCM@8 entry=10005210 sig=undefined __stdcall _SND_fn_bSetParamTransitionSxdADPCM@8(uint * param_1, undefined4 param_2)
10005210  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005214  83ec08               SUB ESP,0x8
10005217  8d442400             LEA EAX,[ESP]
1000521b  50                   PUSH EAX
1000521c  51                   PUSH ECX
1000521d  e8bee6ffff           CALL 0x100038e0
10005222  8d542400             LEA EDX,[ESP]
10005226  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000522a  52                   PUSH EDX
1000522b  50                   PUSH EAX
1000522c  e8bfdeffff           CALL 0x100030f0
10005231  83c408               ADD ESP,0x8
10005234  83c408               ADD ESP,0x8
10005237  c20800               RET 0x8
; undefined 6 bytes at 1000523a

; ==== FUNCTION _SND_fn_bSetNextTransitionSxdADPCM@8 entry=10005240 sig=undefined __stdcall _SND_fn_bSetNextTransitionSxdADPCM@8(uint * param_1, int param_2)
10005240  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005244  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005248  50                   PUSH EAX
10005249  51                   PUSH ECX
1000524a  e8f1deffff           CALL 0x10003140
1000524f  83c408               ADD ESP,0x8
10005252  c20800               RET 0x8
; undefined 11 bytes at 10005255

; ==== FUNCTION _SND_fn_bDoTransitionWithFadeSxdADPCM@8 entry=10005260 sig=undefined __stdcall _SND_fn_bDoTransitionWithFadeSxdADPCM@8(uint * param_1, int param_2)
10005260  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005264  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005268  6800000400           PUSH 0x40000
1000526d  50                   PUSH EAX
1000526e  51                   PUSH ECX
1000526f  e81cdfffff           CALL 0x10003190
10005274  83c40c               ADD ESP,0xc
10005277  c20800               RET 0x8
; undefined 6 bytes at 1000527a

; ==== FUNCTION _SND_fn_bDoTransitionWithFadeSxdADPCM2@12 entry=10005280 sig=undefined __stdcall _SND_fn_bDoTransitionWithFadeSxdADPCM2@12(uint * param_1, int param_2, int param_3)
10005280  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005284  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005288  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000528c  50                   PUSH EAX
1000528d  51                   PUSH ECX
1000528e  52                   PUSH EDX
1000528f  e8fcdeffff           CALL 0x10003190
10005294  83c40c               ADD ESP,0xc
10005297  c20c00               RET 0xc
; undefined 6 bytes at 1000529a

; ==== FUNCTION _SND_fn_vStopTransitionSxdADPCM@4 entry=100052a0 sig=undefined __stdcall _SND_fn_vStopTransitionSxdADPCM@4(uint * param_1)
100052a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100052a4  50                   PUSH EAX
100052a5  e836dfffff           CALL 0x100031e0
100052aa  83c404               ADD ESP,0x4
100052ad  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vPauseTransitionSxdADPCM@4 entry=100052b0 sig=undefined __stdcall _SND_fn_vPauseTransitionSxdADPCM@4(uint * param_1)
100052b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100052b4  50                   PUSH EAX
100052b5  e866dfffff           CALL 0x10003220
100052ba  83c404               ADD ESP,0x4
100052bd  c20400               RET 0x4

; ==== FUNCTION _SND_fn_vResumeTransitionSxdADPCM@4 entry=100052c0 sig=undefined __stdcall _SND_fn_vResumeTransitionSxdADPCM@4(uint * param_1)
100052c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100052c4  50                   PUSH EAX
100052c5  e896dfffff           CALL 0x10003260
100052ca  83c404               ADD ESP,0x4
100052cd  c20400               RET 0x4

; ==== FUNCTION _SND_fn_bCanFreeDataADPCM@0 entry=100052d0 sig=undefined4 __stdcall _SND_fn_bCanFreeDataADPCM@0(void)
100052d0  e97bd9ffff           JMP 0x10002c50
; undefined 11 bytes at 100052d5

; ==== FUNCTION _SND_fn_vGetTargetLabelSxdADPCM@8 entry=100052e0 sig=undefined __stdcall _SND_fn_vGetTargetLabelSxdADPCM@8(void)
100052e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100052e4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100052e8  50                   PUSH EAX
100052e9  51                   PUSH ECX
100052ea  e8d1d8ffff           CALL 0x10002bc0
100052ef  83c408               ADD ESP,0x8
100052f2  c20800               RET 0x8
; undefined 11 bytes at 100052f5

; ==== FUNCTION _SND_fn_vReleaseDriverSxdADPCM@0 entry=10005300 sig=undefined __stdcall _SND_fn_vReleaseDriverSxdADPCM@0(void)
10005300  e9bbd8ffff           JMP 0x10002bc0
; undefined 11 bytes at 10005305

; ==== FUNCTION _SND_fn_lCreateNewBufferExSxdADPCM@16 entry=10005310 sig=undefined4 __stdcall _SND_fn_lCreateNewBufferExSxdADPCM@16(void)
10005310  a134840e10           MOV EAX,[0x100e8434]
10005315  85c0                 TEST EAX,EAX
10005317  7506                 JNZ 0x1000531f
10005319  83c8ff               OR EAX,0xffffffff
1000531c  c21000               RET 0x10
1000531f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005323  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005327  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000532b  50                   PUSH EAX
1000532c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005330  51                   PUSH ECX
10005331  52                   PUSH EDX
10005332  50                   PUSH EAX
10005333  e878d8ffff           CALL 0x10002bb0
10005338  83c410               ADD ESP,0x10
1000533b  c21000               RET 0x10
; undefined 2 bytes at 1000533e

; ==== FUNCTION _SND_fn_lGetPosBufferExSxdADPCM@4 entry=10005340 sig=undefined __stdcall _SND_fn_lGetPosBufferExSxdADPCM@4(void)
10005340  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005344  50                   PUSH EAX
10005345  e866d8ffff           CALL 0x10002bb0
1000534a  83c404               ADD ESP,0x4
1000534d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_lPushBufferExSxdADPCM@8 entry=10005350 sig=undefined __stdcall _SND_fn_lPushBufferExSxdADPCM@8(void)
10005350  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005354  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005358  50                   PUSH EAX
10005359  51                   PUSH ECX
1000535a  e851d8ffff           CALL 0x10002bb0
1000535f  83c408               ADD ESP,0x8
10005362  c20800               RET 0x8
; undefined 11 bytes at 10005365

; ==== FUNCTION _SND_fn_bCheckVersionResourceSxdADPCM@4 entry=10005370 sig=undefined __stdcall _SND_fn_bCheckVersionResourceSxdADPCM@4(int param_1)
10005370  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005374  50                   PUSH EAX
10005375  e896e0ffff           CALL 0x10003410
1000537a  83c404               ADD ESP,0x4
1000537d  c20400               RET 0x4

; ==== FUNCTION _SND_fn_lGetNbVoiceWishedSxdADPCM@0 entry=10005380 sig=undefined4 __stdcall _SND_fn_lGetNbVoiceWishedSxdADPCM@0(void)
10005380  e9fbe0ffff           JMP 0x10003480
; undefined 11 bytes at 10005385

; ==== FUNCTION FUN_10005390 entry=10005390 sig=undefined8 __fastcall FUN_10005390(undefined4 param_1, undefined4 param_2, undefined8 * param_3, undefined8 * param_4, undefined4 * param_5)
10005390  55                   PUSH EBP
10005391  8bec                 MOV EBP,ESP
10005393  83ed1f               SUB EBP,0x1f
10005396  83e5e0               AND EBP,0xffffffe0
10005399  87e5                 XCHG EBP,ESP
1000539b  60                   PUSHAD
1000539c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
1000539f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100053a2  83ec20               SUB ESP,0x20
100053a5  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100053a8  2bc3                 SUB EAX,EBX
100053aa  7667                 JBE 0x10005413
100053ac  83e0c0               AND EAX,0xffffffc0
100053af  8b11                 MOV EDX,dword ptr [ECX]
100053b1  03c3                 ADD EAX,EBX
100053b3  891424               MOV dword ptr [ESP],EDX
100053b6  3bd8                 CMP EBX,EAX
100053b8  743e                 JZ 0x100053f8
100053ba  83c220               ADD EDX,0x20
100053bd  0f6f03               MOVQ MM0,qword ptr [EBX]
100053c0  0f6f4b10             MOVQ MM1,qword ptr [EBX + 0x10]
100053c4  0f6f5320             MOVQ MM2,qword ptr [EBX + 0x20]
100053c8  0f6f5b30             MOVQ MM3,qword ptr [EBX + 0x30]
100053cc  0f6b4308             PACKSSDW MM0,qword ptr [EBX + 0x8]
100053d0  0f6b4b18             PACKSSDW MM1,qword ptr [EBX + 0x18]
100053d4  0f6b5328             PACKSSDW MM2,qword ptr [EBX + 0x28]
100053d8  0f6b5b38             PACKSSDW MM3,qword ptr [EBX + 0x38]
100053dc  83c340               ADD EBX,0x40
100053df  0f7f42e0             MOVQ qword ptr [EDX + -0x20],MM0
100053e3  0f7f4ae8             MOVQ qword ptr [EDX + -0x18],MM1
100053e7  0f7f52f0             MOVQ qword ptr [EDX + -0x10],MM2
100053eb  0f7f5af8             MOVQ qword ptr [EDX + -0x8],MM3
100053ef  3bd8                 CMP EBX,EAX
100053f1  72c7                 JC 0x100053ba
100053f3  3b5d0c               CMP EBX,dword ptr [EBP + 0xc]
100053f6  7417                 JZ 0x1000540f
100053f8  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100053fb  83c204               ADD EDX,0x4
100053fe  0f6f03               MOVQ MM0,qword ptr [EBX]
10005401  0f6bc0               PACKSSDW MM0,MM0
10005404  83c308               ADD EBX,0x8
10005407  0f7e42fc             MOVD dword ptr [EDX + -0x4],MM0
1000540b  3bd8                 CMP EBX,EAX
1000540d  72ec                 JC 0x100053fb
1000540f  0f77                 EMMS
10005411  8911                 MOV dword ptr [ECX],EDX
10005413  83c420               ADD ESP,0x20
10005416  61                   POPAD
10005417  87e5                 XCHG EBP,ESP
10005419  5d                   POP EBP
1000541a  c3                   RET
; undefined 5 bytes at 1000541b

; ==== FUNCTION FUN_10005420 entry=10005420 sig=undefined __stdcall FUN_10005420(void)
10005420  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10005423  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005426  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10005429  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000542d  0f6f1a               MOVQ MM3,qword ptr [EDX]
10005430  0f6f20               MOVQ MM4,qword ptr [EAX]
10005433  0f6bdb               PACKSSDW MM3,MM3
10005436  0f6f6a08             MOVQ MM5,qword ptr [EDX + 0x8]
1000543a  0f61db               PUNPCKLWD MM3,MM3
1000543d  0f6b6008             PACKSSDW MM4,qword ptr [EAX + 0x8]
10005441  0fe5d8               PMULHW MM3,MM0
10005444  0f6f7010             MOVQ MM6,qword ptr [EAX + 0x10]
10005448  0f6bed               PACKSSDW MM5,MM5
1000544b  0f6b7018             PACKSSDW MM6,qword ptr [EAX + 0x18]
1000544f  0fefc9               PXOR MM1,MM1
10005452  0f61ed               PUNPCKLWD MM5,MM5
10005455  83c210               ADD EDX,0x10
10005458  0f71f301             PSLLW MM3,0x1
1000545c  0fe5e8               PMULHW MM5,MM0
1000545f  0fede3               PADDSW MM4,MM3
10005462  0fefd2               PXOR MM2,MM2
10005465  0f65cc               PCMPGTW MM1,MM4
10005468  83c020               ADD EAX,0x20
1000546b  0f71f501             PSLLW MM5,0x1
1000546f  0f6ffc               MOVQ MM7,MM4
10005472  0fedf5               PADDSW MM6,MM5
10005475  0f61e1               PUNPCKLWD MM4,MM1
10005478  0f65d6               PCMPGTW MM2,MM6
1000547b  0f69f9               PUNPCKHWD MM7,MM1
1000547e  0f7f60e0             MOVQ qword ptr [EAX + -0x20],MM4
10005482  0f6fee               MOVQ MM5,MM6
10005485  0f7f78e8             MOVQ qword ptr [EAX + -0x18],MM7
10005489  0f61f2               PUNPCKLWD MM6,MM2
1000548c  0f6f1a               MOVQ MM3,qword ptr [EDX]
1000548f  0f69ea               PUNPCKHWD MM5,MM2
10005492  0f7f70f0             MOVQ qword ptr [EAX + -0x10],MM6
10005496  0f7f68f8             MOVQ qword ptr [EAX + -0x8],MM5
1000549a  3bc3                 CMP EAX,EBX
1000549c  7292                 JC 0x10005430
1000549e  894508               MOV dword ptr [EBP + 0x8],EAX
100054a1  895510               MOV dword ptr [EBP + 0x10],EDX
100054a4  0f77                 EMMS
100054a6  c3                   RET
; undefined 1 bytes at 100054a7

; ==== FUNCTION FUN_100054a8 entry=100054a8 sig=undefined __stdcall FUN_100054a8(void)
100054a8  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100054ab  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100054ae  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100054b2  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
100054b6  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
100054ba  8b742430             MOV ESI,dword ptr [ESP + 0x30]
100054be  03fb                 ADD EDI,EBX
100054c0  0f6f0cb2             MOVQ MM1,qword ptr [EDX + ESI*0x4]
100054c4  8bf7                 MOV ESI,EDI
100054c6  0f6f10               MOVQ MM2,qword ptr [EAX]
100054c9  c1ee09               SHR ESI,0x9
100054cc  0f6b5008             PACKSSDW MM2,qword ptr [EAX + 0x8]
100054d0  0f61c9               PUNPCKLWD MM1,MM1
100054d3  0f6f1cb2             MOVQ MM3,qword ptr [EDX + ESI*0x4]
100054d7  03fb                 ADD EDI,EBX
100054d9  0f61db               PUNPCKLWD MM3,MM3
100054dc  8bf7                 MOV ESI,EDI
100054de  c1ee09               SHR ESI,0x9
100054e1  0f62cb               PUNPCKLDQ MM1,MM3
100054e4  03fb                 ADD EDI,EBX
100054e6  0fe5c8               PMULHW MM1,MM0
100054e9  0f6f1cb2             MOVQ MM3,qword ptr [EDX + ESI*0x4]
100054ed  8bf7                 MOV ESI,EDI
100054ef  0f61db               PUNPCKLWD MM3,MM3
100054f2  c1ee09               SHR ESI,0x9
100054f5  0f71f101             PSLLW MM1,0x1
100054f9  0f6f6010             MOVQ MM4,qword ptr [EAX + 0x10]
100054fd  0fedca               PADDSW MM1,MM2
10005500  0f6f2cb2             MOVQ MM5,qword ptr [EDX + ESI*0x4]
10005504  03fb                 ADD EDI,EBX
10005506  0f6b6018             PACKSSDW MM4,qword ptr [EAX + 0x18]
1000550a  0fefd2               PXOR MM2,MM2
1000550d  0f61ed               PUNPCKLWD MM5,MM5
10005510  8bf7                 MOV ESI,EDI
10005512  0f62dd               PUNPCKLDQ MM3,MM5
10005515  0f65d1               PCMPGTW MM2,MM1
10005518  c1ee09               SHR ESI,0x9
1000551b  0fe5d8               PMULHW MM3,MM0
1000551e  0f6ff1               MOVQ MM6,MM1
10005521  83c020               ADD EAX,0x20
10005524  0f61ca               PUNPCKLWD MM1,MM2
10005527  0fefff               PXOR MM7,MM7
1000552a  0f71f301             PSLLW MM3,0x1
1000552e  0f69f2               PUNPCKHWD MM6,MM2
10005531  0feddc               PADDSW MM3,MM4
10005534  0f7f48e0             MOVQ qword ptr [EAX + -0x20],MM1
10005538  0f6fe3               MOVQ MM4,MM3
1000553b  0f7f70e8             MOVQ qword ptr [EAX + -0x18],MM6
1000553f  0f65fb               PCMPGTW MM7,MM3
10005542  3bc1                 CMP EAX,ECX
10005544  0f69e7               PUNPCKHWD MM4,MM7
10005547  0f61df               PUNPCKLWD MM3,MM7
1000554a  0f7f60f8             MOVQ qword ptr [EAX + -0x8],MM4
1000554e  0f7f58f0             MOVQ qword ptr [EAX + -0x10],MM3
10005552  0f8266ffffff         JC 0x100054be
10005558  894508               MOV dword ptr [EBP + 0x8],EAX
1000555b  897c242c             MOV dword ptr [ESP + 0x2c],EDI
1000555f  89742430             MOV dword ptr [ESP + 0x30],ESI
10005563  0f77                 EMMS
10005565  c3                   RET
; undefined 2 bytes at 10005566

; ==== FUNCTION FUN_10005568 entry=10005568 sig=undefined __stdcall FUN_10005568(void)
10005568  8b742430             MOV ESI,dword ptr [ESP + 0x30]
1000556c  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000556f  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005572  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10005576  8b04b2               MOV EAX,dword ptr [EDX + ESI*0x4]
10005579  037c2428             ADD EDI,dword ptr [ESP + 0x28]
1000557d  8bc8                 MOV ECX,EAX
1000557f  0faf442420           IMUL EAX,dword ptr [ESP + 0x20]
10005584  83c308               ADD EBX,0x8
10005587  8bf7                 MOV ESI,EDI
10005589  0faf4c2424           IMUL ECX,dword ptr [ESP + 0x24]
1000558e  c1f80e               SAR EAX,0xe
10005591  8b53f8               MOV EDX,dword ptr [EBX + -0x8]
10005594  c1f90e               SAR ECX,0xe
10005597  03c2                 ADD EAX,EDX
10005599  c1ee09               SHR ESI,0x9
1000559c  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000559f  014bfc               ADD dword ptr [EBX + -0x4],ECX
100055a2  8943f8               MOV dword ptr [EBX + -0x8],EAX
100055a5  8b04b2               MOV EAX,dword ptr [EDX + ESI*0x4]
100055a8  3b5d0c               CMP EBX,dword ptr [EBP + 0xc]
100055ab  72cc                 JC 0x10005579
100055ad  c3                   RET
; undefined 2 bytes at 100055ae

; ==== FUNCTION FUN_100055b0 entry=100055b0 sig=undefined __stdcall FUN_100055b0(void)
100055b0  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100055b3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100055b6  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
100055b9  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100055bd  0f6f1a               MOVQ MM3,qword ptr [EDX]
100055c0  0f6f6a10             MOVQ MM5,qword ptr [EDX + 0x10]
100055c4  0f6b5a08             PACKSSDW MM3,qword ptr [EDX + 0x8]
100055c8  0f6f08               MOVQ MM1,qword ptr [EAX]
100055cb  0fe5d8               PMULHW MM3,MM0
100055ce  0f6b4808             PACKSSDW MM1,qword ptr [EAX + 0x8]
100055d2  0f6f5010             MOVQ MM2,qword ptr [EAX + 0x10]
100055d6  0f6b6a18             PACKSSDW MM5,qword ptr [EDX + 0x18]
100055da  0f71f301             PSLLW MM3,0x1
100055de  0f6b5018             PACKSSDW MM2,qword ptr [EAX + 0x18]
100055e2  0fe5e8               PMULHW MM5,MM0
100055e5  0fedd9               PADDSW MM3,MM1
100055e8  0fefe4               PXOR MM4,MM4
100055eb  83c220               ADD EDX,0x20
100055ee  0feff6               PXOR MM6,MM6
100055f1  83c020               ADD EAX,0x20
100055f4  0f71f501             PSLLW MM5,0x1
100055f8  0f65e3               PCMPGTW MM4,MM3
100055fb  0fedd5               PADDSW MM2,MM5
100055fe  0f6ffb               MOVQ MM7,MM3
10005601  0f65f2               PCMPGTW MM6,MM2
10005604  3bc3                 CMP EAX,EBX
10005606  0f61dc               PUNPCKLWD MM3,MM4
10005609  0f6fea               MOVQ MM5,MM2
1000560c  0f69fc               PUNPCKHWD MM7,MM4
1000560f  0f7f58e0             MOVQ qword ptr [EAX + -0x20],MM3
10005613  0f61ee               PUNPCKLWD MM5,MM6
10005616  0f7f78e8             MOVQ qword ptr [EAX + -0x18],MM7
1000561a  0f69d6               PUNPCKHWD MM2,MM6
1000561d  0f7f68f0             MOVQ qword ptr [EAX + -0x10],MM5
10005621  0f6f1a               MOVQ MM3,qword ptr [EDX]
10005624  0f7f50f8             MOVQ qword ptr [EAX + -0x8],MM2
10005628  7296                 JC 0x100055c0
1000562a  894508               MOV dword ptr [EBP + 0x8],EAX
1000562d  895510               MOV dword ptr [EBP + 0x10],EDX
10005630  0f77                 EMMS
10005632  c3                   RET
; undefined 5 bytes at 10005633

; ==== FUNCTION FUN_10005638 entry=10005638 sig=undefined __stdcall FUN_10005638(void)
10005638  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000563b  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
1000563f  8b742430             MOV ESI,dword ptr [ESP + 0x30]
10005643  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005646  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000564a  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
1000564e  03fb                 ADD EDI,EBX
10005650  0f6f0cf2             MOVQ MM1,qword ptr [EDX + ESI*0x8]
10005654  8bf7                 MOV ESI,EDI
10005656  0f6f28               MOVQ MM5,qword ptr [EAX]
10005659  c1ee09               SHR ESI,0x9
1000565c  0f6b6808             PACKSSDW MM5,qword ptr [EAX + 0x8]
10005660  03fb                 ADD EDI,EBX
10005662  0f6b0cf2             PACKSSDW MM1,qword ptr [EDX + ESI*0x8]
10005666  8bf7                 MOV ESI,EDI
10005668  0fe5c8               PMULHW MM1,MM0
1000566b  c1ee09               SHR ESI,0x9
1000566e  03fb                 ADD EDI,EBX
10005670  0f6f6010             MOVQ MM4,qword ptr [EAX + 0x10]
10005674  0f6f1cf2             MOVQ MM3,qword ptr [EDX + ESI*0x8]
10005678  0f71f101             PSLLW MM1,0x1
1000567c  8bf7                 MOV ESI,EDI
1000567e  0fefd2               PXOR MM2,MM2
10005681  c1ee09               SHR ESI,0x9
10005684  0fede9               PADDSW MM5,MM1
10005687  0f6b6018             PACKSSDW MM4,qword ptr [EAX + 0x18]
1000568b  0f65d5               PCMPGTW MM2,MM5
1000568e  0f6b1cf2             PACKSSDW MM3,qword ptr [EDX + ESI*0x8]
10005692  0f6ff5               MOVQ MM6,MM5
10005695  03fb                 ADD EDI,EBX
10005697  0fe5d8               PMULHW MM3,MM0
1000569a  83c020               ADD EAX,0x20
1000569d  0f61ea               PUNPCKLWD MM5,MM2
100056a0  8bf7                 MOV ESI,EDI
100056a2  0f69f2               PUNPCKHWD MM6,MM2
100056a5  c1ee09               SHR ESI,0x9
100056a8  0fefff               PXOR MM7,MM7
100056ab  0f7f68e0             MOVQ qword ptr [EAX + -0x20],MM5
100056af  0f71f301             PSLLW MM3,0x1
100056b3  0f7f70e8             MOVQ qword ptr [EAX + -0x18],MM6
100056b7  0fede3               PADDSW MM4,MM3
100056ba  3bc1                 CMP EAX,ECX
100056bc  0f65fc               PCMPGTW MM7,MM4
100056bf  0f6fcc               MOVQ MM1,MM4
100056c2  0f61e7               PUNPCKLWD MM4,MM7
100056c5  0f69cf               PUNPCKHWD MM1,MM7
100056c8  0f7f60f0             MOVQ qword ptr [EAX + -0x10],MM4
100056cc  0f7f48f8             MOVQ qword ptr [EAX + -0x8],MM1
100056d0  0f8278ffffff         JC 0x1000564e
100056d6  894508               MOV dword ptr [EBP + 0x8],EAX
100056d9  897c242c             MOV dword ptr [ESP + 0x2c],EDI
100056dd  89742430             MOV dword ptr [ESP + 0x30],ESI
100056e1  0f77                 EMMS
100056e3  c3                   RET
; undefined 4 bytes at 100056e4

; ==== FUNCTION FUN_100056e8 entry=100056e8 sig=undefined __stdcall FUN_100056e8(void)
100056e8  8b742430             MOV ESI,dword ptr [ESP + 0x30]
100056ec  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100056ef  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
100056f2  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
100056f6  8b04f2               MOV EAX,dword ptr [EDX + ESI*0x8]
100056f9  037c2428             ADD EDI,dword ptr [ESP + 0x28]
100056fd  8b4cf204             MOV ECX,dword ptr [EDX + ESI*0x8 + 0x4]
10005701  0faf442420           IMUL EAX,dword ptr [ESP + 0x20]
10005706  83c308               ADD EBX,0x8
10005709  8bf7                 MOV ESI,EDI
1000570b  0faf4c2424           IMUL ECX,dword ptr [ESP + 0x24]
10005710  c1f80e               SAR EAX,0xe
10005713  8b53f8               MOV EDX,dword ptr [EBX + -0x8]
10005716  c1f90e               SAR ECX,0xe
10005719  03c2                 ADD EAX,EDX
1000571b  c1ee09               SHR ESI,0x9
1000571e  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10005721  014bfc               ADD dword ptr [EBX + -0x4],ECX
10005724  8943f8               MOV dword ptr [EBX + -0x8],EAX
10005727  8b04f2               MOV EAX,dword ptr [EDX + ESI*0x8]
1000572a  3b5d0c               CMP EBX,dword ptr [EBP + 0xc]
1000572d  72ca                 JC 0x100056f9
1000572f  c3                   RET

; ==== FUNCTION FUN_10005730 entry=10005730 sig=undefined8 __fastcall FUN_10005730(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, undefined4 param_5, uint * param_6)
10005730  55                   PUSH EBP
10005731  8bec                 MOV EBP,ESP
10005733  83ed1f               SUB EBP,0x1f
10005736  83e5e0               AND EBP,0xffffffe0
10005739  87e5                 XCHG EBP,ESP
1000573b  60                   PUSHAD
1000573c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000573f  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005742  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10005745  83ec40               SUB ESP,0x40
10005748  3bc3                 CMP EAX,EBX
1000574a  0f8499000000         JZ 0x100057e9
10005750  8b512c               MOV EDX,dword ptr [ECX + 0x2c]
10005753  8b7944               MOV EDI,dword ptr [ECX + 0x44]
10005756  8b7148               MOV ESI,dword ptr [ECX + 0x48]
10005759  85d2                 TEST EDX,EDX
1000575b  0f85bd000000         JNZ 0x1000581e
10005761  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005764  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005767  897c241c             MOV dword ptr [ESP + 0x1c],EDI
1000576b  89742420             MOV dword ptr [ESP + 0x20],ESI
1000576f  2bd8                 SUB EBX,EAX
10005771  33f6                 XOR ESI,ESI
10005773  8b7940               MOV EDI,dword ptr [ECX + 0x40]
10005776  0f6f44241c           MOVQ MM0,qword ptr [ESP + 0x1c]
1000577b  0f75c9               PCMPEQW MM1,MM1
1000577e  0fefd2               PXOR MM2,MM2
10005781  0f71f001             PSLLW MM0,0x1
10005785  0f7f0c24             MOVQ qword ptr [ESP],MM1
10005789  0f6bc0               PACKSSDW MM0,MM0
1000578c  0f7f542408           MOVQ qword ptr [ESP + 0x8],MM2
10005791  0f7f442410           MOVQ qword ptr [ESP + 0x10],MM0
10005796  8974242c             MOV dword ptr [ESP + 0x2c],ESI
1000579a  89742428             MOV dword ptr [ESP + 0x28],ESI
1000579e  897c2424             MOV dword ptr [ESP + 0x24],EDI
100057a2  83e3e0               AND EBX,0xffffffe0
100057a5  03d8                 ADD EBX,EAX
100057a7  8b31                 MOV ESI,dword ptr [ECX]
100057a9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100057ac  83e603               AND ESI,0x3
100057af  895c2418             MOV dword ptr [ESP + 0x18],EBX
100057b3  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100057b6  81ff00020000         CMP EDI,0x200
100057bc  7533                 JNZ 0x100057f1
100057be  33ff                 XOR EDI,EDI
100057c0  83fe02               CMP ESI,0x2
100057c3  7413                 JZ 0x100057d8
100057c5  33f6                 XOR ESI,ESI
100057c7  e854fcffff           CALL 0x10005420
100057cc  3b450c               CMP EAX,dword ptr [EBP + 0xc]
100057cf  7318                 JNC 0x100057e9
100057d1  e892fdffff           CALL 0x10005568
100057d6  eb11                 JMP 0x100057e9
100057d8  33f6                 XOR ESI,ESI
100057da  e8d1fdffff           CALL 0x100055b0
100057df  3b450c               CMP EAX,dword ptr [EBP + 0xc]
100057e2  7305                 JNC 0x100057e9
100057e4  e8fffeffff           CALL 0x100056e8
100057e9  83c440               ADD ESP,0x40
100057ec  61                   POPAD
100057ed  87e5                 XCHG EBP,ESP
100057ef  5d                   POP EBP
100057f0  c3                   RET
100057f1  33ff                 XOR EDI,EDI
100057f3  83fe02               CMP ESI,0x2
100057f6  7413                 JZ 0x1000580b
100057f8  33f6                 XOR ESI,ESI
100057fa  e8a9fcffff           CALL 0x100054a8
100057ff  3b450c               CMP EAX,dword ptr [EBP + 0xc]
10005802  73e5                 JNC 0x100057e9
10005804  e85ffdffff           CALL 0x10005568
10005809  ebde                 JMP 0x100057e9
1000580b  33f6                 XOR ESI,ESI
1000580d  e826feffff           CALL 0x10005638
10005812  3b450c               CMP EAX,dword ptr [EBP + 0xc]
10005815  73d2                 JNC 0x100057e9
10005817  e8ccfeffff           CALL 0x100056e8
1000581c  ebcb                 JMP 0x100057e9
1000581e  8b81cc000000         MOV EAX,dword ptr [ECX + 0xcc]
10005824  f7a1c8000000         MUL dword ptr [ECX + 0xc8]
1000582a  8bd8                 MOV EBX,EAX
1000582c  f7e7                 MUL EDI
1000582e  8bfa                 MOV EDI,EDX
10005830  8bc3                 MOV EAX,EBX
10005832  f7e6                 MUL ESI
10005834  8bf2                 MOV ESI,EDX
10005836  e926ffffff           JMP 0x10005761
; undefined 5 bytes at 1000583b

; ==== FUNCTION FUN_10005840 entry=10005840 sig=undefined8 __fastcall FUN_10005840(undefined4 param_1, undefined4 param_2, int param_3, undefined4 * param_4, undefined4 * param_5, int * param_6)
10005840  55                   PUSH EBP
10005841  8bec                 MOV EBP,ESP
10005843  83ed1f               SUB EBP,0x1f
10005846  83e5e0               AND EBP,0xffffffe0
10005849  87e5                 XCHG EBP,ESP
1000584b  60                   PUSHAD
1000584c  837d0800             CMP dword ptr [EBP + 0x8],0x0
10005850  0f849d010000         JZ 0x100059f3
10005856  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
10005859  0f75c0               PCMPEQW MM0,MM0
1000585c  0f6f0d84290110       MOVQ MM1,qword ptr [0x10012984]
10005863  83ec60               SUB ESP,0x60
10005866  8b0b                 MOV ECX,dword ptr [EBX]
10005868  0f6fd8               MOVQ MM3,MM0
1000586b  894c2458             MOV dword ptr [ESP + 0x58],ECX
1000586f  0f73d03f             PSRLQ MM0,0x3f
10005873  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005876  0f6feb               MOVQ MM5,MM3
10005879  0f6f1594290110       MOVQ MM2,qword ptr [0x10012994]
10005880  0f72d31d             PSRLD MM3,0x1d
10005884  8b5514               MOV EDX,dword ptr [EBP + 0x14]
10005887  0fefe4               PXOR MM4,MM4
1000588a  8b0b                 MOV ECX,dword ptr [EBX]
1000588c  0f72d51c             PSRLD MM5,0x1c
10005890  0f6f359c290110       MOVQ MM6,qword ptr [0x1001299c]
10005897  8b5a08               MOV EBX,dword ptr [EDX + 0x8]
1000589a  0f6f3da4290110       MOVQ MM7,qword ptr [0x100129a4]
100058a1  0f7f442420           MOVQ qword ptr [ESP + 0x20],MM0
100058a6  0f7f4c2428           MOVQ qword ptr [ESP + 0x28],MM1
100058ab  0f7f542410           MOVQ qword ptr [ESP + 0x10],MM2
100058b0  0f7f5c2408           MOVQ qword ptr [ESP + 0x8],MM3
100058b5  0f7f642418           MOVQ qword ptr [ESP + 0x18],MM4
100058ba  0f6f2dac290110       MOVQ MM5,qword ptr [0x100129ac]
100058c1  0f7f2c24             MOVQ qword ptr [ESP],MM5
100058c5  0f7f742438           MOVQ qword ptr [ESP + 0x38],MM6
100058ca  0f7f7c2430           MOVQ qword ptr [ESP + 0x30],MM7
100058cf  0f6e5a0c             MOVD MM3,dword ptr [EDX + 0xc]
100058d3  0f6e0c9d20280110     MOVD MM1,dword ptr [EBX*0x4 + 0x10012820]
100058db  0f6e6204             MOVD MM4,dword ptr [EDX + 0x4]
100058df  0f62db               PUNPCKLDQ MM3,MM3
100058e2  0f6ed3               MOVD MM2,EBX
100058e5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100058e8  8b1a                 MOV EBX,dword ptr [EDX]
100058ea  48                   DEC EAX
100058eb  0f61c9               PUNPCKLWD MM1,MM1
100058ee  85db                 TEST EBX,EBX
100058f0  894508               MOV dword ptr [EBP + 0x8],EAX
100058f3  0f6f7c2408           MOVQ MM7,qword ptr [ESP + 0x8]
100058f8  740e                 JZ 0x10005908
100058fa  0f6fc3               MOVQ MM0,MM3
100058fd  4b                   DEC EBX
100058fe  0f7edf               MOVD EDI,MM3
10005901  0f61c9               PUNPCKLWD MM1,MM1
10005904  891a                 MOV dword ptr [EDX],EBX
10005906  eb21                 JMP 0x10005929
10005908  0f61c9               PUNPCKLWD MM1,MM1
1000590b  43                   INC EBX
1000590c  8bf1                 MOV ESI,ECX
1000590e  0f6fc3               MOVQ MM0,MM3
10005911  83e603               AND ESI,0x3
10005914  891a                 MOV dword ptr [EDX],EBX
10005916  0f84dc000000         JZ 0x100059f8
1000591c  0f73d008             PSRLQ MM0,0x8
10005920  0f73d308             PSRLQ MM3,0x8
10005924  0f73d004             PSRLQ MM0,0x4
10005928  41                   INC ECX
10005929  0f6f6c2438           MOVQ MM5,qword ptr [ESP + 0x38]
1000592e  0f7ec7               MOVD EDI,MM0
10005931  0f6f742430           MOVQ MM6,qword ptr [ESP + 0x30]
10005936  0fdbc7               PAND MM0,MM7
10005939  83e70f               AND EDI,0xf
1000593c  0f6f7c2410           MOVQ MM7,qword ptr [ESP + 0x10]
10005941  0f6bc0               PACKSSDW MM0,MM0
10005944  0fed14bde0270110     PADDSW MM2,qword ptr [EDI*0x4 + 0x100127e0]
1000594c  0fdbc7               PAND MM0,MM7
1000594f  0fedd5               PADDSW MM2,MM5
10005952  0f6ff9               MOVQ MM7,MM1
10005955  0fe54c2428           PMULHW MM1,qword ptr [ESP + 0x28]
1000595a  0fe9d5               PSUBSW MM2,MM5
1000595d  0fd57c2428           PMULLW MM7,qword ptr [ESP + 0x28]
10005962  0fedd6               PADDSW MM2,MM6
10005965  0f6f6c2420           MOVQ MM5,qword ptr [ESP + 0x20]
1000596a  0fe9d6               PSUBSW MM2,MM6
1000596d  83e708               AND EDI,0x8
10005970  0f71f10d             PSLLW MM1,0xd
10005974  0feff6               PXOR MM6,MM6
10005977  0f71d703             PSRLW MM7,0x3
1000597b  0f65c6               PCMPGTW MM0,MM6
1000597e  0ffdcf               PADDW MM1,MM7
10005981  8b442458             MOV EAX,dword ptr [ESP + 0x58]
10005985  0f71d00f             PSRLW MM0,0xf
10005989  0fefff               PXOR MM7,MM7
1000598c  0febc5               POR MM0,MM5
1000598f  0ff5c8               PMADDWD MM1,MM0
10005992  83c004               ADD EAX,0x4
10005995  0f7ed3               MOVD EBX,MM2
10005998  85ff                 TEST EDI,EDI
1000599a  89442458             MOV dword ptr [ESP + 0x58],EAX
1000599e  0f6fe9               MOVQ MM5,MM1
100059a1  8b5508               MOV EDX,dword ptr [EBP + 0x8]
100059a4  0f73d120             PSRLQ MM1,0x20
100059a8  0ffee9               PADDD MM5,MM1
100059ab  7405                 JZ 0x100059b2
100059ad  0ffae5               PSUBD MM4,MM5
100059b0  eb03                 JMP 0x100059b5
100059b2  0ffee5               PADDD MM4,MM5
100059b5  0f6e0c9d20280110     MOVD MM1,dword ptr [EBX*0x4 + 0x10012820]
100059bd  0f66fc               PCMPGTD MM7,MM4
100059c0  85d2                 TEST EDX,EDX
100059c2  0f6be4               PACKSSDW MM4,MM4
100059c5  8b5514               MOV EDX,dword ptr [EBP + 0x14]
100059c8  0f61e7               PUNPCKLWD MM4,MM7
100059cb  0f7e60fc             MOVD dword ptr [EAX + -0x4],MM4
100059cf  0f8510ffffff         JNZ 0x100058e5
100059d5  0f7e6204             MOVD dword ptr [EDX + 0x4],MM4
100059d9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100059dc  0f7e5a0c             MOVD dword ptr [EDX + 0xc],MM3
100059e0  895a08               MOV dword ptr [EDX + 0x8],EBX
100059e3  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
100059e6  8b7c2458             MOV EDI,dword ptr [ESP + 0x58]
100059ea  8908                 MOV dword ptr [EAX],ECX
100059ec  893b                 MOV dword ptr [EBX],EDI
100059ee  0f77                 EMMS
100059f0  83c460               ADD ESP,0x60
100059f3  61                   POPAD
100059f4  87e5                 XCHG EBP,ESP
100059f6  5d                   POP EBP
100059f7  c3                   RET
100059f8  0f6e19               MOVD MM3,dword ptr [ECX]
100059fb  0f62db               PUNPCKLDQ MM3,MM3
100059fe  0f6fc3               MOVQ MM0,MM3
10005a01  e91effffff           JMP 0x10005924
; undefined 2 bytes at 10005a06

; ==== FUNCTION FUN_10005a08 entry=10005a08 sig=undefined8 __fastcall FUN_10005a08(undefined4 param_1, undefined4 param_2, int param_3, undefined4 * param_4, int * param_5, int * param_6)
10005a08  55                   PUSH EBP
10005a09  8bec                 MOV EBP,ESP
10005a0b  83ed1f               SUB EBP,0x1f
10005a0e  83e5e0               AND EBP,0xffffffe0
10005a11  87e5                 XCHG EBP,ESP
10005a13  60                   PUSHAD
10005a14  837d0800             CMP dword ptr [EBP + 0x8],0x0
10005a18  0f845e020000         JZ 0x10005c7c
10005a1e  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
10005a21  0f75c0               PCMPEQW MM0,MM0
10005a24  0f6f0d84290110       MOVQ MM1,qword ptr [0x10012984]
10005a2b  83ec60               SUB ESP,0x60
10005a2e  8b0b                 MOV ECX,dword ptr [EBX]
10005a30  0f6fd8               MOVQ MM3,MM0
10005a33  894c2458             MOV dword ptr [ESP + 0x58],ECX
10005a37  0f73d03f             PSRLQ MM0,0x3f
10005a3b  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005a3e  0f6feb               MOVQ MM5,MM3
10005a41  0f6f1594290110       MOVQ MM2,qword ptr [0x10012994]
10005a48  0f72d31d             PSRLD MM3,0x1d
10005a4c  8b5514               MOV EDX,dword ptr [EBP + 0x14]
10005a4f  0fefe4               PXOR MM4,MM4
10005a52  8b0b                 MOV ECX,dword ptr [EBX]
10005a54  0f72d51c             PSRLD MM5,0x1c
10005a58  8b4214               MOV EAX,dword ptr [EDX + 0x14]
10005a5b  0f6f35a4290110       MOVQ MM6,qword ptr [0x100129a4]
10005a62  0f6f3d9c290110       MOVQ MM7,qword ptr [0x1001299c]
10005a69  8b5a08               MOV EBX,dword ptr [EDX + 0x8]
10005a6c  0f7f442420           MOVQ qword ptr [ESP + 0x20],MM0
10005a71  0f7f4c2428           MOVQ qword ptr [ESP + 0x28],MM1
10005a76  0f7f542410           MOVQ qword ptr [ESP + 0x10],MM2
10005a7b  0f7f5c2408           MOVQ qword ptr [ESP + 0x8],MM3
10005a80  0f7f642418           MOVQ qword ptr [ESP + 0x18],MM4
10005a85  0f7f2c24             MOVQ qword ptr [ESP],MM5
10005a89  0f7f742430           MOVQ qword ptr [ESP + 0x30],MM6
10005a8e  0f7f7c2438           MOVQ qword ptr [ESP + 0x38],MM7
10005a93  89442440             MOV dword ptr [ESP + 0x40],EAX
10005a97  895c2444             MOV dword ptr [ESP + 0x44],EBX
10005a9b  0f6e4218             MOVD MM0,dword ptr [EDX + 0x18]
10005a9f  0f6e0c8520280110     MOVD MM1,dword ptr [EAX*0x4 + 0x10012820]
10005aa7  0f6e149d20280110     MOVD MM2,dword ptr [EBX*0x4 + 0x10012820]
10005aaf  0f6e6204             MOVD MM4,dword ptr [EDX + 0x4]
10005ab3  0f62c0               PUNPCKLDQ MM0,MM0
10005ab6  0f6f7c2440           MOVQ MM7,qword ptr [ESP + 0x40]
10005abb  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005abe  0f61c9               PUNPCKLWD MM1,MM1
10005ac1  8b1a                 MOV EBX,dword ptr [EDX]
10005ac3  48                   DEC EAX
10005ac4  85db                 TEST EBX,EBX
10005ac6  0f61d2               PUNPCKLWD MM2,MM2
10005ac9  894508               MOV dword ptr [EBP + 0x8],EAX
10005acc  7418                 JZ 0x10005ae6
10005ace  c70200000000         MOV dword ptr [EDX],0x0
10005ad4  0f61c9               PUNPCKLWD MM1,MM1
10005ad7  0f6fe0               MOVQ MM4,MM0
10005ada  0f61d2               PUNPCKLWD MM2,MM2
10005add  0f6fd8               MOVQ MM3,MM0
10005ae0  0f72d408             PSRLD MM4,0x8
10005ae4  eb37                 JMP 0x10005b1d
10005ae6  c70201000000         MOV dword ptr [EDX],0x1
10005aec  0f61c9               PUNPCKLWD MM1,MM1
10005aef  0f6fd8               MOVQ MM3,MM0
10005af2  8bd9                 MOV EBX,ECX
10005af4  0f6fe0               MOVQ MM4,MM0
10005af7  0f61d2               PUNPCKLWD MM2,MM2
10005afa  0f72d408             PSRLD MM4,0x8
10005afe  83e303               AND EBX,0x3
10005b01  0f847a010000         JZ 0x10005c81
10005b07  0f73d010             PSRLQ MM0,0x10
10005b0b  0f73d310             PSRLQ MM3,0x10
10005b0f  0f73d410             PSRLQ MM4,0x10
10005b13  0f73d304             PSRLQ MM3,0x4
10005b17  41                   INC ECX
10005b18  0f73d404             PSRLQ MM4,0x4
10005b1c  41                   INC ECX
10005b1d  0f6f6c2408           MOVQ MM5,qword ptr [ESP + 0x8]
10005b22  0f7edf               MOVD EDI,MM3
10005b25  0fdbdd               PAND MM3,MM5
10005b28  0f7ee6               MOVD ESI,MM4
10005b2b  83e70f               AND EDI,0xf
10005b2e  0fdbe5               PAND MM4,MM5
10005b31  83e60f               AND ESI,0xf
10005b34  0f6f742410           MOVQ MM6,qword ptr [ESP + 0x10]
10005b39  0f6bdb               PACKSSDW MM3,MM3
10005b3c  8b1cb5e0270110       MOV EBX,dword ptr [ESI*0x4 + 0x100127e0]
10005b43  0f6be4               PACKSSDW MM4,MM4
10005b46  8b04bde0270110       MOV EAX,dword ptr [EDI*0x4 + 0x100127e0]
10005b4d  0fdbde               PAND MM3,MM6
10005b50  895c244c             MOV dword ptr [ESP + 0x4c],EBX
10005b54  0fdbe6               PAND MM4,MM6
10005b57  89442448             MOV dword ptr [ESP + 0x48],EAX
10005b5b  0f71d103             PSRLW MM1,0x3
10005b5f  0fed7c2448           PADDSW MM7,qword ptr [ESP + 0x48]
10005b64  0f71d203             PSRLW MM2,0x3
10005b68  0f6f6c2438           MOVQ MM5,qword ptr [ESP + 0x38]
10005b6d  0feff6               PXOR MM6,MM6
10005b70  0fd54c2428           PMULLW MM1,qword ptr [ESP + 0x28]
10005b75  0fedfd               PADDSW MM7,MM5
10005b78  0f65e6               PCMPGTW MM4,MM6
10005b7b  0fe9fd               PSUBSW MM7,MM5
10005b7e  0fd5542428           PMULLW MM2,qword ptr [ESP + 0x28]
10005b83  0f65de               PCMPGTW MM3,MM6
10005b86  0f6f6c2430           MOVQ MM5,qword ptr [ESP + 0x30]
10005b8b  0f71d30f             PSRLW MM3,0xf
10005b8f  0f6f742420           MOVQ MM6,qword ptr [ESP + 0x20]
10005b94  0f71d40f             PSRLW MM4,0xf
10005b98  0fedfd               PADDSW MM7,MM5
10005b9b  0febde               POR MM3,MM6
10005b9e  0fe9fd               PSUBSW MM7,MM5
10005ba1  0febe6               POR MM4,MM6
10005ba4  0ff5cb               PMADDWD MM1,MM3
10005ba7  83e708               AND EDI,0x8
10005baa  0f7f7c2440           MOVQ qword ptr [ESP + 0x40],MM7
10005baf  0ff5d4               PMADDWD MM2,MM4
10005bb2  0f6e6a10             MOVD MM5,dword ptr [EDX + 0x10]
10005bb6  83e608               AND ESI,0x8
10005bb9  0f6e7204             MOVD MM6,dword ptr [EDX + 0x4]
10005bbd  85ff                 TEST EDI,EDI
10005bbf  7414                 JZ 0x10005bd5
10005bc1  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10005bc5  0ffae9               PSUBD MM5,MM1
10005bc8  8b5c2444             MOV EBX,dword ptr [ESP + 0x44]
10005bcc  0f73d120             PSRLQ MM1,0x20
10005bd0  0ffae9               PSUBD MM5,MM1
10005bd3  eb12                 JMP 0x10005be7
10005bd5  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10005bd9  0ffee9               PADDD MM5,MM1
10005bdc  8b5c2444             MOV EBX,dword ptr [ESP + 0x44]
10005be0  0f73d120             PSRLQ MM1,0x20
10005be4  0ffee9               PADDD MM5,MM1
10005be7  85f6                 TEST ESI,ESI
10005be9  7418                 JZ 0x10005c03
10005beb  0f6e0c8520280110     MOVD MM1,dword ptr [EAX*0x4 + 0x10012820]
10005bf3  0ffaf2               PSUBD MM6,MM2
10005bf6  8b7c2458             MOV EDI,dword ptr [ESP + 0x58]
10005bfa  0f73d220             PSRLQ MM2,0x20
10005bfe  0ffaf2               PSUBD MM6,MM2
10005c01  eb16                 JMP 0x10005c19
10005c03  0f6e0c8520280110     MOVD MM1,dword ptr [EAX*0x4 + 0x10012820]
10005c0b  0ffef2               PADDD MM6,MM2
10005c0e  8b7c2458             MOV EDI,dword ptr [ESP + 0x58]
10005c12  0f73d220             PSRLQ MM2,0x20
10005c16  0ffef2               PADDD MM6,MM2
10005c19  0f6e149d20280110     MOVD MM2,dword ptr [EBX*0x4 + 0x10012820]
10005c21  0f62ee               PUNPCKLDQ MM5,MM6
10005c24  83c708               ADD EDI,0x8
10005c27  0fefe4               PXOR MM4,MM4
10005c2a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005c2d  0f6bed               PACKSSDW MM5,MM5
10005c30  897c2458             MOV dword ptr [ESP + 0x58],EDI
10005c34  0f65e5               PCMPGTW MM4,MM5
10005c37  0f61ec               PUNPCKLWD MM5,MM4
10005c3a  0f6ff5               MOVQ MM6,MM5
10005c3d  0f7f6ff8             MOVQ qword ptr [EDI + -0x8],MM5
10005c41  0f73d620             PSRLQ MM6,0x20
10005c45  0f7e6a10             MOVD dword ptr [EDX + 0x10],MM5
10005c49  0f7e7204             MOVD dword ptr [EDX + 0x4],MM6
10005c4d  85c0                 TEST EAX,EAX
10005c4f  0f8566feffff         JNZ 0x10005abb
10005c55  0f7e7a14             MOVD dword ptr [EDX + 0x14],MM7
10005c59  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005c5c  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005c5f  0f73d720             PSRLQ MM7,0x20
10005c63  8938                 MOV dword ptr [EAX],EDI
10005c65  890b                 MOV dword ptr [EBX],ECX
10005c67  0f7ec0               MOVD EAX,MM0
10005c6a  0f7e7a08             MOVD dword ptr [EDX + 0x8],MM7
10005c6e  894218               MOV dword ptr [EDX + 0x18],EAX
10005c71  c1e808               SHR EAX,0x8
10005c74  89420c               MOV dword ptr [EDX + 0xc],EAX
10005c77  0f77                 EMMS
10005c79  83c460               ADD ESP,0x60
10005c7c  61                   POPAD
10005c7d  87e5                 XCHG EBP,ESP
10005c7f  5d                   POP EBP
10005c80  c3                   RET
10005c81  0f6e01               MOVD MM0,dword ptr [ECX]
10005c84  0f62c0               PUNPCKLDQ MM0,MM0
10005c87  0f6fe0               MOVQ MM4,MM0
10005c8a  0f6fd8               MOVQ MM3,MM0
10005c8d  0f73d408             PSRLQ MM4,0x8
10005c91  e97dfeffff           JMP 0x10005b13
; undefined 10 bytes at 10005c96

; ==== FUNCTION FUN_10005ca0 entry=10005ca0 sig=float10 __cdecl FUN_10005ca0(uint param_1, uint param_2)
10005ca0  a1b4290110           MOV EAX,[0x100129b4]
10005ca5  83ec08               SUB ESP,0x8
10005ca8  53                   PUSH EBX
10005ca9  56                   PUSH ESI
10005caa  57                   PUSH EDI
10005cab  68ffff0000           PUSH 0xffff
10005cb0  50                   PUSH EAX
10005cb1  e80a120000           CALL 0x10006ec0
10005cb6  8b4c2426             MOV ECX,dword ptr [ESP + 0x26]
10005cba  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10005cbe  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10005cc2  83c408               ADD ESP,0x8
10005cc5  81e1f07f0000         AND ECX,0x7ff0
10005ccb  8bd8                 MOV EBX,EAX
10005ccd  81f9f07f0000         CMP ECX,0x7ff0
10005cd3  56                   PUSH ESI
10005cd4  57                   PUSH EDI
10005cd5  7569                 JNZ 0x10005d40
10005cd7  e844100000           CALL 0x10006d20
10005cdc  83c408               ADD ESP,0x8
10005cdf  85c0                 TEST EAX,EAX
10005ce1  7e37                 JLE 0x10005d1a
10005ce3  83f802               CMP EAX,0x2
10005ce6  7e19                 JLE 0x10005d01
10005ce8  83f803               CMP EAX,0x3
10005ceb  752d                 JNZ 0x10005d1a
10005ced  53                   PUSH EBX
10005cee  56                   PUSH ESI
10005cef  57                   PUSH EDI
10005cf0  6a0b                 PUSH 0xb
10005cf2  e819070000           CALL 0x10006410
10005cf7  83c410               ADD ESP,0x10
10005cfa  5f                   POP EDI
10005cfb  5e                   POP ESI
10005cfc  5b                   POP EBX
10005cfd  83c408               ADD ESP,0x8
10005d00  c3                   RET
10005d01  68ffff0000           PUSH 0xffff
10005d06  53                   PUSH EBX
10005d07  e8b4110000           CALL 0x10006ec0
10005d0c  dd442420             FLD double ptr [ESP + 0x20]
10005d10  83c408               ADD ESP,0x8
10005d13  5f                   POP EDI
10005d14  5e                   POP ESI
10005d15  5b                   POP EBX
10005d16  83c408               ADD ESP,0x8
10005d19  c3                   RET
10005d1a  dd442418             FLD double ptr [ESP + 0x18]
10005d1e  dc2530f10010         FSUB double ptr [0x1000f130]
10005d24  53                   PUSH EBX
10005d25  83ec08               SUB ESP,0x8
10005d28  dd1c24               FSTP double ptr [ESP]
10005d2b  56                   PUSH ESI
10005d2c  57                   PUSH EDI
10005d2d  6a0b                 PUSH 0xb
10005d2f  6a08                 PUSH 0x8
10005d31  e82a070000           CALL 0x10006460
10005d36  83c41c               ADD ESP,0x1c
10005d39  5f                   POP EDI
10005d3a  5e                   POP ESI
10005d3b  5b                   POP EBX
10005d3c  83c408               ADD ESP,0x8
10005d3f  c3                   RET
10005d40  e8ab060000           CALL 0x100063f0
10005d45  dd5c2414             FSTP double ptr [ESP + 0x14]
10005d49  dd442414             FLD double ptr [ESP + 0x14]
10005d4d  dc5c2420             FCOMP double ptr [ESP + 0x20]
10005d51  83c408               ADD ESP,0x8
10005d54  dfe0                 FNSTSW AX
10005d56  f6c440               TEST AH,0x40
10005d59  7505                 JNZ 0x10005d60
10005d5b  f6c320               TEST BL,0x20
10005d5e  7419                 JZ 0x10005d79
10005d60  68ffff0000           PUSH 0xffff
10005d65  53                   PUSH EBX
10005d66  e855110000           CALL 0x10006ec0
10005d6b  dd442414             FLD double ptr [ESP + 0x14]
10005d6f  83c408               ADD ESP,0x8
10005d72  5f                   POP EDI
10005d73  5e                   POP ESI
10005d74  5b                   POP EBX
10005d75  83c408               ADD ESP,0x8
10005d78  c3                   RET
10005d79  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10005d7d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005d81  53                   PUSH EBX
10005d82  52                   PUSH EDX
10005d83  50                   PUSH EAX
10005d84  56                   PUSH ESI
10005d85  57                   PUSH EDI
10005d86  6a0b                 PUSH 0xb
10005d88  6a10                 PUSH 0x10
10005d8a  e8d1060000           CALL 0x10006460
10005d8f  83c41c               ADD ESP,0x1c
10005d92  5f                   POP EDI
10005d93  5e                   POP ESI
10005d94  5b                   POP EBX
10005d95  83c408               ADD ESP,0x8
10005d98  c3                   RET
; undefined 7 bytes at 10005d99

; ==== FUNCTION __fpmath entry=10005da0 sig=void __cdecl __fpmath(int param_1)
10005da0  e81b000000           CALL 0x10005dc0
10005da5  e816120000           CALL 0x10006fc0
10005daa  a33c840e10           MOV [0x100e843c],EAX
10005daf  e89c110000           CALL 0x10006f50
10005db4  dbe2                 FNCLEX
10005db6  c3                   RET
; undefined 9 bytes at 10005db7

; ==== FUNCTION FUN_10005dc0 entry=10005dc0 sig=undefined __stdcall FUN_10005dc0(void)
10005dc0  b8b0740010           MOV EAX,0x100074b0
10005dc5  c705fc2a011050700010 MOV dword ptr [0x10012afc],0x10007050
10005dcf  a3f82a0110           MOV [0x10012af8],EAX
10005dd4  c705002b0110e0700010 MOV dword ptr [0x10012b00],0x100070e0
10005dde  c705042b0110f06f0010 MOV dword ptr [0x10012b04],0x10006ff0
10005de8  c705082b0110c0700010 MOV dword ptr [0x10012b08],0x100070c0
10005df2  a30c2b0110           MOV [0x10012b0c],EAX
10005df7  c3                   RET
; undefined 8 bytes at 10005df8

; ==== FUNCTION __ftol entry=10005e00 sig=longlong __stdcall __ftol(void)
10005e00  55                   PUSH EBP
10005e01  8bec                 MOV EBP,ESP
10005e03  83c4f4               ADD ESP,-0xc
10005e06  9bd97dfe             FSTCW word ptr [EBP + -0x2]
10005e0a  9b                   WAIT
10005e0b  668b45fe             MOV AX,word ptr [EBP + -0x2]
10005e0f  80cc0c               OR AH,0xc
10005e12  668945fc             MOV word ptr [EBP + -0x4],AX
10005e16  d96dfc               FLDCW word ptr [EBP + -0x4]
10005e19  df7df4               FISTP qword ptr [EBP + -0xc]
10005e1c  d96dfe               FLDCW word ptr [EBP + -0x2]
10005e1f  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10005e22  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
10005e25  c9                   LEAVE
10005e26  c3                   RET
; undefined 9 bytes at 10005e27

; ==== FUNCTION FUN_10005e30 entry=10005e30 sig=undefined4 * __cdecl FUN_10005e30(undefined4 * param_1, undefined4 * param_2, uint param_3)
10005e30  55                   PUSH EBP
10005e31  8bec                 MOV EBP,ESP
10005e33  57                   PUSH EDI
10005e34  56                   PUSH ESI
10005e35  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10005e38  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005e3b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10005e3e  8bc1                 MOV EAX,ECX
10005e40  8bd1                 MOV EDX,ECX
10005e42  03c6                 ADD EAX,ESI
10005e44  3bfe                 CMP EDI,ESI
10005e46  7608                 JBE 0x10005e50
10005e48  3bf8                 CMP EDI,EAX
10005e4a  0f8278010000         JC 0x10005fc8
10005e50  f7c703000000         TEST EDI,0x3
10005e56  7514                 JNZ 0x10005e6c
10005e58  c1e902               SHR ECX,0x2
10005e5b  83e203               AND EDX,0x3
10005e5e  83f908               CMP ECX,0x8
10005e61  7229                 JC 0x10005e8c
10005e63  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10005e65::switchD:
10005e65  ff2495785f0010       JMP dword ptr [EDX*0x4 + 0x10005f78]
10005e6c  8bc7                 MOV EAX,EDI
10005e6e  ba03000000           MOV EDX,0x3
10005e73  83e904               SUB ECX,0x4
10005e76  720c                 JC 0x10005e84
switchD_10005e84::default:
10005e78  83e003               AND EAX,0x3
10005e7b  03c8                 ADD ECX,EAX
switchD_10005e7d::switchD:
10005e7d  ff2485905e0010       JMP dword ptr [EAX*0x4 + 0x10005e90]
switchD_10005e84::switchD:
10005e84  ff248d885f0010       JMP dword ptr [ECX*0x4 + 0x10005f88]
; undefined 1 bytes at 10005e8b
switchD_10005e8c::switchD:
10005e8c  ff248d0c5f0010       JMP dword ptr [ECX*0x4 + 0x10005f0c]
; undefined 1 bytes at 10005e93
switchD_10005e7d::switchdataD_10005e94:
10005e94  addr 10005ea0
10005e98  addr 10005ecc
10005e9c  addr 10005ef0
switchD_10005e7d::caseD_1:
10005ea0  23d1                 AND EDX,ECX
10005ea2  8a06                 MOV AL,byte ptr [ESI]
10005ea4  8807                 MOV byte ptr [EDI],AL
10005ea6  8a4601               MOV AL,byte ptr [ESI + 0x1]
10005ea9  884701               MOV byte ptr [EDI + 0x1],AL
10005eac  8a4602               MOV AL,byte ptr [ESI + 0x2]
10005eaf  c1e902               SHR ECX,0x2
10005eb2  884702               MOV byte ptr [EDI + 0x2],AL
10005eb5  83c603               ADD ESI,0x3
10005eb8  83c703               ADD EDI,0x3
10005ebb  83f908               CMP ECX,0x8
10005ebe  72cc                 JC 0x10005e8c
10005ec0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10005ec2::switchD:
10005ec2  ff2495785f0010       JMP dword ptr [EDX*0x4 + 0x10005f78]
; undefined 3 bytes at 10005ec9
switchD_10005e7d::caseD_2:
10005ecc  23d1                 AND EDX,ECX
10005ece  8a06                 MOV AL,byte ptr [ESI]
10005ed0  8807                 MOV byte ptr [EDI],AL
10005ed2  8a4601               MOV AL,byte ptr [ESI + 0x1]
10005ed5  c1e902               SHR ECX,0x2
10005ed8  884701               MOV byte ptr [EDI + 0x1],AL
10005edb  83c602               ADD ESI,0x2
10005ede  83c702               ADD EDI,0x2
10005ee1  83f908               CMP ECX,0x8
10005ee4  72a6                 JC 0x10005e8c
10005ee6  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10005ee8::switchD:
10005ee8  ff2495785f0010       JMP dword ptr [EDX*0x4 + 0x10005f78]
; undefined 1 bytes at 10005eef
switchD_10005e7d::caseD_3:
10005ef0  23d1                 AND EDX,ECX
10005ef2  8a06                 MOV AL,byte ptr [ESI]
10005ef4  8807                 MOV byte ptr [EDI],AL
10005ef6  46                   INC ESI
10005ef7  c1e902               SHR ECX,0x2
10005efa  47                   INC EDI
10005efb  83f908               CMP ECX,0x8
10005efe  728c                 JC 0x10005e8c
10005f00  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10005f02::switchD:
10005f02  ff2495785f0010       JMP dword ptr [EDX*0x4 + 0x10005f78]
; undefined 3 bytes at 10005f09
switchD_10005e8c::switchdataD_10005f0c:
10005f0c  addr 10005f6f
10005f10  addr 10005f5c
10005f14  addr 10005f54
10005f18  addr 10005f4c
10005f1c  addr 10005f44
10005f20  addr 10005f3c
10005f24  addr 10005f34
10005f28  addr 10005f2c
switchD_10005e8c::caseD_7:
10005f2c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
10005f30  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_10005e8c::caseD_6:
10005f34  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
10005f38  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_10005e8c::caseD_5:
10005f3c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
10005f40  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_10005e8c::caseD_4:
10005f44  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
10005f48  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_10005e8c::caseD_3:
10005f4c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
10005f50  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_10005e8c::caseD_2:
10005f54  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
10005f58  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_10005e8c::caseD_1:
10005f5c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
10005f60  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
10005f64  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
10005f6b  03f0                 ADD ESI,EAX
10005f6d  03f8                 ADD EDI,EAX
switchD_10005e8c::caseD_0:
10005f6f  ff2495785f0010       JMP dword ptr [EDX*0x4 + 0x10005f78]
; undefined 2 bytes at 10005f76
switchD_10005e65::switchdataD_10005f78:
10005f78  addr 10005f88
10005f7c  addr 10005f90
10005f80  addr 10005f9c
10005f84  addr 10005fb0
switchD_10005e65::caseD_0:
10005f88  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005f8b  5e                   POP ESI
10005f8c  5f                   POP EDI
10005f8d  c9                   LEAVE
10005f8e  c3                   RET
; undefined 1 bytes at 10005f8f
switchD_10005e65::caseD_1:
10005f90  8a06                 MOV AL,byte ptr [ESI]
10005f92  8807                 MOV byte ptr [EDI],AL
10005f94  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005f97  5e                   POP ESI
10005f98  5f                   POP EDI
10005f99  c9                   LEAVE
10005f9a  c3                   RET
; undefined 1 bytes at 10005f9b
switchD_10005e65::caseD_2:
10005f9c  8a06                 MOV AL,byte ptr [ESI]
10005f9e  8807                 MOV byte ptr [EDI],AL
10005fa0  8a4601               MOV AL,byte ptr [ESI + 0x1]
10005fa3  884701               MOV byte ptr [EDI + 0x1],AL
10005fa6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005fa9  5e                   POP ESI
10005faa  5f                   POP EDI
10005fab  c9                   LEAVE
10005fac  c3                   RET
; undefined 3 bytes at 10005fad
switchD_10005e65::caseD_3:
10005fb0  8a06                 MOV AL,byte ptr [ESI]
10005fb2  8807                 MOV byte ptr [EDI],AL
10005fb4  8a4601               MOV AL,byte ptr [ESI + 0x1]
10005fb7  884701               MOV byte ptr [EDI + 0x1],AL
10005fba  8a4602               MOV AL,byte ptr [ESI + 0x2]
10005fbd  884702               MOV byte ptr [EDI + 0x2],AL
10005fc0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005fc3  5e                   POP ESI
10005fc4  5f                   POP EDI
10005fc5  c9                   LEAVE
10005fc6  c3                   RET
; undefined 1 bytes at 10005fc7
10005fc8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
10005fcc  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
10005fd0  f7c703000000         TEST EDI,0x3
10005fd6  7524                 JNZ 0x10005ffc
10005fd8  c1e902               SHR ECX,0x2
10005fdb  83e203               AND EDX,0x3
10005fde  83f908               CMP ECX,0x8
10005fe1  720d                 JC 0x10005ff0
10005fe3  fd                   STD
10005fe4  f3a5                 MOVSD.REP ES:EDI,ESI
10005fe6  fc                   CLD
switchD_10005fe7::switchD:
10005fe7  ff249510610010       JMP dword ptr [EDX*0x4 + 0x10006110]
; undefined 2 bytes at 10005fee
10005ff0  f7d9                 NEG ECX
switchD_10005ff2::switchD:
10005ff2  ff248dc0600010       JMP dword ptr [ECX*0x4 + 0x100060c0]
; undefined 3 bytes at 10005ff9
10005ffc  8bc7                 MOV EAX,EDI
10005ffe  ba03000000           MOV EDX,0x3
10006003  83f904               CMP ECX,0x4
10006006  720c                 JC 0x10006014
switchD_10006014::default:
10006008  83e003               AND EAX,0x3
1000600b  2bc8                 SUB ECX,EAX
switchD_1000600d::switchD:
1000600d  ff248518600010       JMP dword ptr [EAX*0x4 + 0x10006018]
switchD_10006014::switchD:
10006014  ff248d10610010       JMP dword ptr [ECX*0x4 + 0x10006110]
; undefined 1 bytes at 1000601b
switchD_1000600d::switchdataD_1000601c:
1000601c  addr 10006028
10006020  addr 10006048
10006024  addr 10006070
switchD_1000600d::caseD_1:
10006028  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000602b  23d1                 AND EDX,ECX
1000602d  884703               MOV byte ptr [EDI + 0x3],AL
10006030  4e                   DEC ESI
10006031  c1e902               SHR ECX,0x2
10006034  4f                   DEC EDI
10006035  83f908               CMP ECX,0x8
10006038  72b6                 JC 0x10005ff0
1000603a  fd                   STD
1000603b  f3a5                 MOVSD.REP ES:EDI,ESI
1000603d  fc                   CLD
switchD_1000603e::switchD:
1000603e  ff249510610010       JMP dword ptr [EDX*0x4 + 0x10006110]
; undefined 3 bytes at 10006045
switchD_1000600d::caseD_2:
10006048  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000604b  23d1                 AND EDX,ECX
1000604d  884703               MOV byte ptr [EDI + 0x3],AL
10006050  8a4602               MOV AL,byte ptr [ESI + 0x2]
10006053  c1e902               SHR ECX,0x2
10006056  884702               MOV byte ptr [EDI + 0x2],AL
10006059  83ee02               SUB ESI,0x2
1000605c  83ef02               SUB EDI,0x2
1000605f  83f908               CMP ECX,0x8
10006062  728c                 JC 0x10005ff0
10006064  fd                   STD
10006065  f3a5                 MOVSD.REP ES:EDI,ESI
10006067  fc                   CLD
switchD_10006068::switchD:
10006068  ff249510610010       JMP dword ptr [EDX*0x4 + 0x10006110]
; undefined 1 bytes at 1000606f
switchD_1000600d::caseD_3:
10006070  8a4603               MOV AL,byte ptr [ESI + 0x3]
10006073  23d1                 AND EDX,ECX
10006075  884703               MOV byte ptr [EDI + 0x3],AL
10006078  8a4602               MOV AL,byte ptr [ESI + 0x2]
1000607b  884702               MOV byte ptr [EDI + 0x2],AL
1000607e  8a4601               MOV AL,byte ptr [ESI + 0x1]
10006081  c1e902               SHR ECX,0x2
10006084  884701               MOV byte ptr [EDI + 0x1],AL
10006087  83ee03               SUB ESI,0x3
1000608a  83ef03               SUB EDI,0x3
1000608d  83f908               CMP ECX,0x8
10006090  0f825affffff         JC 0x10005ff0
10006096  fd                   STD
10006097  f3a5                 MOVSD.REP ES:EDI,ESI
10006099  fc                   CLD
switchD_1000609a::switchD:
1000609a  ff249510610010       JMP dword ptr [EDX*0x4 + 0x10006110]
; undefined 3 bytes at 100060a1
switchD_10005ff2::switchdataD_100060a4:
100060a4  addr 100060c4
100060a8  addr 100060cc
100060ac  addr 100060d4
100060b0  addr 100060dc
100060b4  addr 100060e4
100060b8  addr 100060ec
100060bc  addr 100060f4
100060c0  addr 10006107
switchD_10005ff2::caseD_7:
100060c4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
100060c8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_10005ff2::caseD_6:
100060cc  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
100060d0  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_10005ff2::caseD_5:
100060d4  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
100060d8  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_10005ff2::caseD_4:
100060dc  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
100060e0  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_10005ff2::caseD_3:
100060e4  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
100060e8  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_10005ff2::caseD_2:
100060ec  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
100060f0  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_10005ff2::caseD_1:
100060f4  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
100060f8  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
100060fc  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
10006103  03f0                 ADD ESI,EAX
10006105  03f8                 ADD EDI,EAX
switchD_10005ff2::caseD_0:
10006107  ff249510610010       JMP dword ptr [EDX*0x4 + 0x10006110]
; undefined 2 bytes at 1000610e
switchD_10005fe7::switchdataD_10006110:
10006110  addr 10006120
10006114  addr 10006128
10006118  addr 10006138
1000611c  addr 1000614c
switchD_10005fe7::caseD_0:
10006120  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006123  5e                   POP ESI
10006124  5f                   POP EDI
10006125  c9                   LEAVE
10006126  c3                   RET
; undefined 1 bytes at 10006127
switchD_10005fe7::caseD_1:
10006128  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000612b  884703               MOV byte ptr [EDI + 0x3],AL
1000612e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006131  5e                   POP ESI
10006132  5f                   POP EDI
10006133  c9                   LEAVE
10006134  c3                   RET
; undefined 3 bytes at 10006135
switchD_10005fe7::caseD_2:
10006138  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000613b  884703               MOV byte ptr [EDI + 0x3],AL
1000613e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10006141  884702               MOV byte ptr [EDI + 0x2],AL
10006144  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006147  5e                   POP ESI
10006148  5f                   POP EDI
10006149  c9                   LEAVE
1000614a  c3                   RET
; undefined 1 bytes at 1000614b
switchD_10005fe7::caseD_3:
1000614c  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000614f  884703               MOV byte ptr [EDI + 0x3],AL
10006152  8a4602               MOV AL,byte ptr [ESI + 0x2]
10006155  884702               MOV byte ptr [EDI + 0x2],AL
10006158  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000615b  884701               MOV byte ptr [EDI + 0x1],AL
1000615e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006161  5e                   POP ESI
10006162  5f                   POP EDI
10006163  c9                   LEAVE
10006164  c3                   RET
; undefined 11 bytes at 10006165

; ==== FUNCTION FUN_10006170 entry=10006170 sig=int __cdecl FUN_10006170(undefined1 * param_1, char * param_2)
10006170  83ec20               SUB ESP,0x20
10006173  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10006177  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000617b  89442408             MOV dword ptr [ESP + 0x8],EAX
1000617f  89442400             MOV dword ptr [ESP],EAX
10006183  8d44242c             LEA EAX,[ESP + 0x2c]
10006187  56                   PUSH ESI
10006188  50                   PUSH EAX
10006189  8d542408             LEA EDX,[ESP + 0x8]
1000618d  51                   PUSH ECX
1000618e  52                   PUSH EDX
1000618f  c744241c42000000     MOV dword ptr [ESP + 0x1c],0x42
10006197  c7442414ffffff7f     MOV dword ptr [ESP + 0x14],0x7fffffff
1000619f  e8dc140000           CALL 0x10007680
100061a4  8bf0                 MOV ESI,EAX
100061a6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100061aa  83c40c               ADD ESP,0xc
100061ad  48                   DEC EAX
100061ae  89442408             MOV dword ptr [ESP + 0x8],EAX
100061b2  780e                 JS 0x100061c2
100061b4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100061b8  c60000               MOV byte ptr [EAX],0x0
100061bb  8bc6                 MOV EAX,ESI
100061bd  5e                   POP ESI
100061be  83c420               ADD ESP,0x20
100061c1  c3                   RET
100061c2  8d4c2404             LEA ECX,[ESP + 0x4]
100061c6  51                   PUSH ECX
100061c7  6a00                 PUSH 0x0
100061c9  e882130000           CALL 0x10007550
100061ce  83c408               ADD ESP,0x8
100061d1  8bc6                 MOV EAX,ESI
100061d3  5e                   POP ESI
100061d4  83c420               ADD ESP,0x20
100061d7  c3                   RET
; undefined 8 bytes at 100061d8

; ==== FUNCTION FUN_100061e0 entry=100061e0 sig=undefined4 __stdcall FUN_100061e0(undefined4 param_1, int param_2)
100061e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100061e4  83f801               CMP EAX,0x1
100061e7  0f85b7000000         JNZ 0x100062a4
100061ed  ff1520f00010         CALL dword ptr [0x1000f020]
100061f3  a358840e10           MOV [0x100e8458],EAX
100061f8  e8032f0000           CALL 0x10009100
100061fd  85c0                 TEST EAX,EAX
100061ff  7503                 JNZ 0x10006204
10006201  c20c00               RET 0xc
10006204  8b0d58840e10         MOV ECX,dword ptr [0x100e8458]
1000620a  33d2                 XOR EDX,EDX
1000620c  8bc1                 MOV EAX,ECX
1000620e  8ad5                 MOV DL,CH
10006210  25ff000000           AND EAX,0xff
10006215  891564840e10         MOV dword ptr [0x100e8464],EDX
1000621b  a360840e10           MOV [0x100e8460],EAX
10006220  c1e008               SHL EAX,0x8
10006223  03c2                 ADD EAX,EDX
10006225  c1e910               SHR ECX,0x10
10006228  a35c840e10           MOV [0x100e845c],EAX
1000622d  890d58840e10         MOV dword ptr [0x100e8458],ECX
10006233  e868200000           CALL 0x100082a0
10006238  85c0                 TEST EAX,EAX
1000623a  750a                 JNZ 0x10006246
1000623c  e8ff2e0000           CALL 0x10009140
10006241  33c0                 XOR EAX,EAX
10006243  c20c00               RET 0xc
10006246  ff151cf00010         CALL dword ptr [0x1000f01c]
1000624c  a32c9b0e10           MOV [0x100e9b2c],EAX
10006251  e84a2d0000           CALL 0x10008fa0
10006256  8b0d2c9b0e10         MOV ECX,dword ptr [0x100e9b2c]
1000625c  a344840e10           MOV [0x100e8444],EAX
10006261  85c9                 TEST ECX,ECX
10006263  7430                 JZ 0x10006295
10006265  85c0                 TEST EAX,EAX
10006267  742c                 JZ 0x10006295
10006269  e812220000           CALL 0x10008480
1000626e  e81d2d0000           CALL 0x10008f90
10006273  e868250000           CALL 0x100087e0
10006278  e873240000           CALL 0x100086f0
1000627d  e8be1e0000           CALL 0x10008140
10006282  a140840e10           MOV EAX,[0x100e8440]
10006287  40                   INC EAX
10006288  a340840e10           MOV [0x100e8440],EAX
1000628d  b801000000           MOV EAX,0x1
10006292  c20c00               RET 0xc
10006295  e866200000           CALL 0x10008300
1000629a  e8a12e0000           CALL 0x10009140
1000629f  33c0                 XOR EAX,EAX
100062a1  c20c00               RET 0xc
100062a4  85c0                 TEST EAX,EAX
100062a6  753c                 JNZ 0x100062e4
100062a8  a140840e10           MOV EAX,[0x100e8440]
100062ad  85c0                 TEST EAX,EAX
100062af  7e2e                 JLE 0x100062df
100062b1  8bc8                 MOV ECX,EAX
100062b3  a190840e10           MOV EAX,[0x100e8490]
100062b8  49                   DEC ECX
100062b9  85c0                 TEST EAX,EAX
100062bb  890d40840e10         MOV dword ptr [0x100e8440],ECX
100062c1  7505                 JNZ 0x100062c8
100062c3  e8c81e0000           CALL 0x10008190
100062c8  e8c3230000           CALL 0x10008690
100062cd  e82e200000           CALL 0x10008300
100062d2  e8692e0000           CALL 0x10009140
100062d7  b801000000           MOV EAX,0x1
100062dc  c20c00               RET 0xc
100062df  33c0                 XOR EAX,EAX
100062e1  c20c00               RET 0xc
100062e4  83f803               CMP EAX,0x3
100062e7  750a                 JNZ 0x100062f3
100062e9  6a00                 PUSH 0x0
100062eb  e8e0200000           CALL 0x100083d0
100062f0  83c404               ADD ESP,0x4
100062f3  b801000000           MOV EAX,0x1
100062f8  c20c00               RET 0xc
; undefined 5 bytes at 100062fb

; ==== FUNCTION entry entry=10006300 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10006300  53                   PUSH EBX
10006301  55                   PUSH EBP
10006302  56                   PUSH ESI
10006303  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10006307  85f6                 TEST ESI,ESI
10006309  57                   PUSH EDI
1000630a  b801000000           MOV EAX,0x1
1000630f  7513                 JNZ 0x10006324
10006311  8b0d40840e10         MOV ECX,dword ptr [0x100e8440]
10006317  85c9                 TEST ECX,ECX
10006319  7509                 JNZ 0x10006324
1000631b  33c0                 XOR EAX,EAX
1000631d  5f                   POP EDI
1000631e  5e                   POP ESI
1000631f  5d                   POP EBP
10006320  5b                   POP EBX
10006321  c20c00               RET 0xc
10006324  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10006328  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000632c  83fe01               CMP ESI,0x1
1000632f  7405                 JZ 0x10006336
10006331  83fe02               CMP ESI,0x2
10006334  7528                 JNZ 0x1000635e
10006336  8b0d309b0e10         MOV ECX,dword ptr [0x100e9b30]
1000633c  85c9                 TEST ECX,ECX
1000633e  7405                 JZ 0x10006345
10006340  57                   PUSH EDI
10006341  56                   PUSH ESI
10006342  53                   PUSH EBX
10006343  ffd1                 CALL ECX
10006345  85c0                 TEST EAX,EAX
10006347  740c                 JZ 0x10006355
10006349  57                   PUSH EDI
1000634a  56                   PUSH ESI
1000634b  53                   PUSH EBX
1000634c  e88ffeffff           CALL 0x100061e0
10006351  85c0                 TEST EAX,EAX
10006353  7509                 JNZ 0x1000635e
10006355  33c0                 XOR EAX,EAX
10006357  5f                   POP EDI
10006358  5e                   POP ESI
10006359  5d                   POP EBP
1000635a  5b                   POP EBX
1000635b  c20c00               RET 0xc
1000635e  57                   PUSH EDI
1000635f  56                   PUSH ESI
10006360  53                   PUSH EBX
10006361  e81a2e0000           CALL 0x10009180
10006366  83fe01               CMP ESI,0x1
10006369  8be8                 MOV EBP,EAX
1000636b  750c                 JNZ 0x10006379
1000636d  85ed                 TEST EBP,EBP
1000636f  7508                 JNZ 0x10006379
10006371  57                   PUSH EDI
10006372  50                   PUSH EAX
10006373  53                   PUSH EBX
10006374  e867feffff           CALL 0x100061e0
10006379  85f6                 TEST ESI,ESI
1000637b  7405                 JZ 0x10006382
1000637d  83fe03               CMP ESI,0x3
10006380  7522                 JNZ 0x100063a4
10006382  57                   PUSH EDI
10006383  56                   PUSH ESI
10006384  53                   PUSH EBX
10006385  e856feffff           CALL 0x100061e0
1000638a  85c0                 TEST EAX,EAX
1000638c  7502                 JNZ 0x10006390
1000638e  33ed                 XOR EBP,EBP
10006390  85ed                 TEST EBP,EBP
10006392  7410                 JZ 0x100063a4
10006394  a1309b0e10           MOV EAX,[0x100e9b30]
10006399  85c0                 TEST EAX,EAX
1000639b  7407                 JZ 0x100063a4
1000639d  57                   PUSH EDI
1000639e  56                   PUSH ESI
1000639f  53                   PUSH EBX
100063a0  ffd0                 CALL EAX
100063a2  8be8                 MOV EBP,EAX
100063a4  5f                   POP EDI
100063a5  8bc5                 MOV EAX,EBP
100063a7  5e                   POP ESI
100063a8  5d                   POP EBP
100063a9  5b                   POP EBX
100063aa  c20c00               RET 0xc
; undefined 3 bytes at 100063ad

; ==== FUNCTION __amsg_exit entry=100063b0 sig=void __cdecl __amsg_exit(int param_1)
100063b0  a14c840e10           MOV EAX,[0x100e844c]
100063b5  83f801               CMP EAX,0x1
100063b8  740d                 JZ 0x100063c7
100063ba  85c0                 TEST EAX,EAX
100063bc  750e                 JNZ 0x100063cc
100063be  833d50840e1001       CMP dword ptr [0x100e8450],0x1
100063c5  7505                 JNZ 0x100063cc
100063c7  e8c42d0000           CALL 0x10009190
100063cc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100063d0  50                   PUSH EAX
100063d1  e8fa2d0000           CALL 0x100091d0
100063d6  83c404               ADD ESP,0x4
100063d9  68ff000000           PUSH 0xff
100063de  ff15d0290110         CALL dword ptr [0x100129d0]
100063e4  83c404               ADD ESP,0x4
100063e7  c3                   RET
; undefined 8 bytes at 100063e8

; ==== FUNCTION FUN_100063f0 entry=100063f0 sig=float10 __cdecl FUN_100063f0(double param_1)
100063f0  55                   PUSH EBP
100063f1  8bec                 MOV EBP,ESP
100063f3  83ec08               SUB ESP,0x8
100063f6  dd4508               FLD double ptr [EBP + 0x8]
100063f9  d9fc                 FRNDINT
100063fb  dd5df8               FSTP double ptr [EBP + -0x8]
100063fe  dd45f8               FLD double ptr [EBP + -0x8]
10006401  8be5                 MOV ESP,EBP
10006403  5d                   POP EBP
10006404  c3                   RET
; undefined 11 bytes at 10006405

; ==== FUNCTION FUN_10006410 entry=10006410 sig=float10 __cdecl FUN_10006410(int param_1, undefined4 param_2, undefined4 param_3)
10006410  a1402e0110           MOV EAX,[0x10012e40]
10006415  85c0                 TEST EAX,EAX
10006417  7525                 JNZ 0x1000643e
10006419  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000641d  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10006421  50                   PUSH EAX
10006422  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006426  50                   PUSH EAX
10006427  51                   PUSH ECX
10006428  6a00                 PUSH 0x0
1000642a  6a00                 PUSH 0x0
1000642c  50                   PUSH EAX
1000642d  51                   PUSH ECX
1000642e  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10006432  51                   PUSH ECX
10006433  6a01                 PUSH 0x1
10006435  e856070000           CALL 0x10006b90
1000643a  83c424               ADD ESP,0x24
1000643d  c3                   RET
1000643e  e8ed2f0000           CALL 0x10009430
10006443  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10006447  68ffff0000           PUSH 0xffff
1000644c  52                   PUSH EDX
1000644d  c70021000000         MOV dword ptr [EAX],0x21
10006453  e8680a0000           CALL 0x10006ec0
10006458  dd442410             FLD double ptr [ESP + 0x10]
1000645c  83c408               ADD ESP,0x8
1000645f  c3                   RET

; ==== FUNCTION FUN_10006460 entry=10006460 sig=float10 __cdecl FUN_10006460(uint param_1, uint param_2, uint param_3, undefined4 param_4, uint param_5, undefined4 param_6, uint param_7)
10006460  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006464  83ec58               SUB ESP,0x58
10006467  8d4c246c             LEA ECX,[ESP + 0x6c]
1000646b  56                   PUSH ESI
1000646c  8b742460             MOV ESI,dword ptr [ESP + 0x60]
10006470  57                   PUSH EDI
10006471  50                   PUSH EAX
10006472  51                   PUSH ECX
10006473  56                   PUSH ESI
10006474  e8e7030000           CALL 0x10006860
10006479  8b7c2474             MOV EDI,dword ptr [ESP + 0x74]
1000647d  83c40c               ADD ESP,0xc
10006480  85c0                 TEST EAX,EAX
10006482  752c                 JNZ 0x100064b0
10006484  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10006488  8d542474             LEA EDX,[ESP + 0x74]
1000648c  83e1fe               AND ECX,0xfffffffe
1000648f  8d44246c             LEA EAX,[ESP + 0x6c]
10006493  52                   PUSH EDX
10006494  894c2444             MOV dword ptr [ESP + 0x44],ECX
10006498  50                   PUSH EAX
10006499  57                   PUSH EDI
1000649a  8d8c2488000000       LEA ECX,[ESP + 0x88]
100064a1  56                   PUSH ESI
100064a2  8d542418             LEA EDX,[ESP + 0x18]
100064a6  51                   PUSH ECX
100064a7  52                   PUSH EDX
100064a8  e873000000           CALL 0x10006520
100064ad  83c418               ADD ESP,0x18
100064b0  56                   PUSH ESI
100064b1  e8ea070000           CALL 0x10006ca0
100064b6  8b0d402e0110         MOV ECX,dword ptr [0x10012e40]
100064bc  83c404               ADD ESP,0x4
100064bf  85c9                 TEST ECX,ECX
100064c1  7531                 JNZ 0x100064f4
100064c3  85c0                 TEST EAX,EAX
100064c5  742d                 JZ 0x100064f4
100064c7  8b4c247c             MOV ECX,dword ptr [ESP + 0x7c]
100064cb  8b542478             MOV EDX,dword ptr [ESP + 0x78]
100064cf  51                   PUSH ECX
100064d0  8b4c2478             MOV ECX,dword ptr [ESP + 0x78]
100064d4  52                   PUSH EDX
100064d5  8b542478             MOV EDX,dword ptr [ESP + 0x78]
100064d9  51                   PUSH ECX
100064da  8b4c2478             MOV ECX,dword ptr [ESP + 0x78]
100064de  6a00                 PUSH 0x0
100064e0  6a00                 PUSH 0x0
100064e2  52                   PUSH EDX
100064e3  51                   PUSH ECX
100064e4  57                   PUSH EDI
100064e5  50                   PUSH EAX
100064e6  e8a5060000           CALL 0x10006b90
100064eb  83c424               ADD ESP,0x24
100064ee  5f                   POP EDI
100064ef  5e                   POP ESI
100064f0  83c458               ADD ESP,0x58
100064f3  c3                   RET
100064f4  50                   PUSH EAX
100064f5  e846070000           CALL 0x10006c40
100064fa  8b942480000000       MOV EDX,dword ptr [ESP + 0x80]
10006501  83c404               ADD ESP,0x4
10006504  68ffff0000           PUSH 0xffff
10006509  52                   PUSH EDX
1000650a  e8b1090000           CALL 0x10006ec0
1000650f  dd44247c             FLD double ptr [ESP + 0x7c]
10006513  83c408               ADD ESP,0x8
10006516  5f                   POP EDI
10006517  5e                   POP ESI
10006518  83c458               ADD ESP,0x58
1000651b  c3                   RET
; undefined 4 bytes at 1000651c

; ==== FUNCTION FUN_10006520 entry=10006520 sig=undefined __cdecl FUN_10006520(uint * param_1, uint * param_2, byte param_3, uint param_4, uint * param_5, uint * param_6)
10006520  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006524  53                   PUSH EBX
10006525  55                   PUSH EBP
10006526  56                   PUSH ESI
10006527  57                   PUSH EDI
10006528  33ff                 XOR EDI,EDI
1000652a  897804               MOV dword ptr [EAX + 0x4],EDI
1000652d  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006531  8a44241c             MOV AL,byte ptr [ESP + 0x1c]
10006535  bb01000000           MOV EBX,0x1
1000653a  897908               MOV dword ptr [ECX + 0x8],EDI
1000653d  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10006541  a810                 TEST AL,0x10
10006543  897a0c               MOV dword ptr [EDX + 0xc],EDI
10006546  740e                 JZ 0x10006556
10006548  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000654c  bd8f0000c0           MOV EBP,0xc000008f
10006551  095904               OR dword ptr [ECX + 0x4],EBX
10006554  eb04                 JMP 0x1000655a
10006556  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000655a  a802                 TEST AL,0x2
1000655c  740d                 JZ 0x1000656b
1000655e  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006562  bd930000c0           MOV EBP,0xc0000093
10006567  83490402             OR dword ptr [ECX + 0x4],0x2
1000656b  84c3                 TEST BL,AL
1000656d  740d                 JZ 0x1000657c
1000656f  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006573  bd910000c0           MOV EBP,0xc0000091
10006578  83490404             OR dword ptr [ECX + 0x4],0x4
1000657c  a804                 TEST AL,0x4
1000657e  740d                 JZ 0x1000658d
10006580  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006584  bd8e0000c0           MOV EBP,0xc000008e
10006589  83490408             OR dword ptr [ECX + 0x4],0x8
1000658d  a808                 TEST AL,0x8
1000658f  740d                 JZ 0x1000659e
10006591  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006595  bd900000c0           MOV EBP,0xc0000090
1000659a  83480410             OR dword ptr [EAX + 0x4],0x10
1000659e  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100065a2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100065a6  8b0e                 MOV ECX,dword ptr [ESI]
100065a8  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100065ab  f7d1                 NOT ECX
100065ad  23cb                 AND ECX,EBX
100065af  83e2ef               AND EDX,0xffffffef
100065b2  c1e104               SHL ECX,0x4
100065b5  0bca                 OR ECX,EDX
100065b7  894808               MOV dword ptr [EAX + 0x8],ECX
100065ba  8b0e                 MOV ECX,dword ptr [ESI]
100065bc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100065c0  f7d1                 NOT ECX
100065c2  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100065c5  83e104               AND ECX,0x4
100065c8  d1e1                 SHL ECX,0x1
100065ca  83e2f7               AND EDX,0xfffffff7
100065cd  0bca                 OR ECX,EDX
100065cf  894808               MOV dword ptr [EAX + 0x8],ECX
100065d2  8b0e                 MOV ECX,dword ptr [ESI]
100065d4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100065d8  f7d1                 NOT ECX
100065da  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100065dd  d1e9                 SHR ECX,0x1
100065df  83e104               AND ECX,0x4
100065e2  83e2fb               AND EDX,0xfffffffb
100065e5  0bca                 OR ECX,EDX
100065e7  894808               MOV dword ptr [EAX + 0x8],ECX
100065ea  8b0e                 MOV ECX,dword ptr [ESI]
100065ec  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100065f0  f7d1                 NOT ECX
100065f2  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100065f5  c1e903               SHR ECX,0x3
100065f8  83e102               AND ECX,0x2
100065fb  83e2fd               AND EDX,0xfffffffd
100065fe  0bca                 OR ECX,EDX
10006600  894808               MOV dword ptr [EAX + 0x8],ECX
10006603  8b0e                 MOV ECX,dword ptr [ESI]
10006605  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006609  f7d1                 NOT ECX
1000660b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000660e  c1e905               SHR ECX,0x5
10006611  23cb                 AND ECX,EBX
10006613  83e2fe               AND EDX,0xfffffffe
10006616  0bca                 OR ECX,EDX
10006618  894808               MOV dword ptr [EAX + 0x8],ECX
1000661b  e870080000           CALL 0x10006e90
10006620  84c3                 TEST BL,AL
10006622  7408                 JZ 0x1000662c
10006624  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006628  83490c10             OR dword ptr [ECX + 0xc],0x10
1000662c  a804                 TEST AL,0x4
1000662e  7408                 JZ 0x10006638
10006630  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006634  83490c08             OR dword ptr [ECX + 0xc],0x8
10006638  a808                 TEST AL,0x8
1000663a  7408                 JZ 0x10006644
1000663c  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006640  83490c04             OR dword ptr [ECX + 0xc],0x4
10006644  a810                 TEST AL,0x10
10006646  7408                 JZ 0x10006650
10006648  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000664c  83490c02             OR dword ptr [ECX + 0xc],0x2
10006650  a820                 TEST AL,0x20
10006652  7407                 JZ 0x1000665b
10006654  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006658  09580c               OR dword ptr [EAX + 0xc],EBX
1000665b  8b06                 MOV EAX,dword ptr [ESI]
1000665d  25000c0000           AND EAX,0xc00
10006662  3d00040000           CMP EAX,0x400
10006667  771e                 JA 0x10006687
10006669  740d                 JZ 0x10006678
1000666b  3bc7                 CMP EAX,EDI
1000666d  753d                 JNZ 0x100066ac
1000666f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006673  8320fc               AND dword ptr [EAX],0xfffffffc
10006676  eb34                 JMP 0x100066ac
10006678  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000667c  8b08                 MOV ECX,dword ptr [EAX]
1000667e  83e1fd               AND ECX,0xfffffffd
10006681  0bcb                 OR ECX,EBX
10006683  8908                 MOV dword ptr [EAX],ECX
10006685  eb25                 JMP 0x100066ac
10006687  3d00080000           CMP EAX,0x800
1000668c  7410                 JZ 0x1000669e
1000668e  3d000c0000           CMP EAX,0xc00
10006693  7517                 JNZ 0x100066ac
10006695  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006699  830803               OR dword ptr [EAX],0x3
1000669c  eb0e                 JMP 0x100066ac
1000669e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100066a2  8b10                 MOV EDX,dword ptr [EAX]
100066a4  83e2fe               AND EDX,0xfffffffe
100066a7  83ca02               OR EDX,0x2
100066aa  8910                 MOV dword ptr [EAX],EDX
100066ac  8b06                 MOV EAX,dword ptr [ESI]
100066ae  2500030000           AND EAX,0x300
100066b3  7427                 JZ 0x100066dc
100066b5  3d00020000           CMP EAX,0x200
100066ba  7410                 JZ 0x100066cc
100066bc  3d00030000           CMP EAX,0x300
100066c1  7527                 JNZ 0x100066ea
100066c3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100066c7  8320e3               AND dword ptr [EAX],0xffffffe3
100066ca  eb1e                 JMP 0x100066ea
100066cc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100066d0  8b08                 MOV ECX,dword ptr [EAX]
100066d2  83e1e7               AND ECX,0xffffffe7
100066d5  83c904               OR ECX,0x4
100066d8  8908                 MOV dword ptr [EAX],ECX
100066da  eb0e                 JMP 0x100066ea
100066dc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100066e0  8b10                 MOV EDX,dword ptr [EAX]
100066e2  83e2eb               AND EDX,0xffffffeb
100066e5  83ca08               OR EDX,0x8
100066e8  8910                 MOV dword ptr [EAX],EDX
100066ea  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100066ee  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100066f2  81e2ff0f0000         AND EDX,0xfff
100066f8  8b08                 MOV ECX,dword ptr [EAX]
100066fa  81e11f00feff         AND ECX,0xfffe001f
10006700  c1e205               SHL EDX,0x5
10006703  0bca                 OR ECX,EDX
10006705  8908                 MOV dword ptr [EAX],ECX
10006707  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000670b  8b4820               MOV ECX,dword ptr [EAX + 0x20]
1000670e  0bcb                 OR ECX,EBX
10006710  894820               MOV dword ptr [EAX + 0x20],ECX
10006713  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006717  8b4820               MOV ECX,dword ptr [EAX + 0x20]
1000671a  83e1e3               AND ECX,0xffffffe3
1000671d  83c902               OR ECX,0x2
10006720  894820               MOV dword ptr [EAX + 0x20],ECX
10006723  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10006727  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000672b  8b10                 MOV EDX,dword ptr [EAX]
1000672d  895110               MOV dword ptr [ECX + 0x10],EDX
10006730  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10006733  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006737  895014               MOV dword ptr [EAX + 0x14],EDX
1000673a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000673e  8b7850               MOV EDI,dword ptr [EAX + 0x50]
10006741  0bfb                 OR EDI,EBX
10006743  897850               MOV dword ptr [EAX + 0x50],EDI
10006746  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000674a  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
1000674e  8b4850               MOV ECX,dword ptr [EAX + 0x50]
10006751  83e1e3               AND ECX,0xffffffe3
10006754  83c902               OR ECX,0x2
10006757  894850               MOV dword ptr [EAX + 0x50],ECX
1000675a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000675e  8b17                 MOV EDX,dword ptr [EDI]
10006760  895040               MOV dword ptr [EAX + 0x40],EDX
10006763  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10006767  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000676a  894a44               MOV dword ptr [EDX + 0x44],ECX
1000676d  e82e070000           CALL 0x10006ea0
10006772  8d442414             LEA EAX,[ESP + 0x14]
10006776  50                   PUSH EAX
10006777  53                   PUSH EBX
10006778  6a00                 PUSH 0x0
1000677a  55                   PUSH EBP
1000677b  ff1524f00010         CALL dword ptr [0x1000f024]
10006781  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006785  f6400810             TEST byte ptr [EAX + 0x8],0x10
10006789  7403                 JZ 0x1000678e
1000678b  8326fe               AND dword ptr [ESI],0xfffffffe
1000678e  f6400808             TEST byte ptr [EAX + 0x8],0x8
10006792  7403                 JZ 0x10006797
10006794  8326fb               AND dword ptr [ESI],0xfffffffb
10006797  f6400804             TEST byte ptr [EAX + 0x8],0x4
1000679b  7403                 JZ 0x100067a0
1000679d  8326f7               AND dword ptr [ESI],0xfffffff7
100067a0  f6400802             TEST byte ptr [EAX + 0x8],0x2
100067a4  7403                 JZ 0x100067a9
100067a6  8326ef               AND dword ptr [ESI],0xffffffef
100067a9  845808               TEST byte ptr [EAX + 0x8],BL
100067ac  7403                 JZ 0x100067b1
100067ae  8326df               AND dword ptr [ESI],0xffffffdf
100067b1  8b08                 MOV ECX,dword ptr [EAX]
100067b3  83e103               AND ECX,0x3
100067b6  83f903               CMP ECX,0x3
100067b9  772b                 JA 0x100067e6
switchD_100067bb::switchD:
100067bb  ff248d44680010       JMP dword ptr [ECX*0x4 + 0x10006844]
switchD_100067bb::caseD_3:
100067c2  8b0e                 MOV ECX,dword ptr [ESI]
100067c4  80cd0c               OR CH,0xc
100067c7  eb1b                 JMP 0x100067e4
switchD_100067bb::caseD_2:
100067c9  8b0e                 MOV ECX,dword ptr [ESI]
100067cb  80e5fb               AND CH,0xfb
100067ce  80cd08               OR CH,0x8
100067d1  eb11                 JMP 0x100067e4
switchD_100067bb::caseD_1:
100067d3  8b16                 MOV EDX,dword ptr [ESI]
100067d5  80e6f7               AND DH,0xf7
100067d8  80ce04               OR DH,0x4
100067db  8916                 MOV dword ptr [ESI],EDX
100067dd  eb07                 JMP 0x100067e6
switchD_100067bb::caseD_0:
100067df  8b0e                 MOV ECX,dword ptr [ESI]
100067e1  80e5f3               AND CH,0xf3
100067e4  890e                 MOV dword ptr [ESI],ECX
switchD_100067bb::default:
100067e6  8b08                 MOV ECX,dword ptr [EAX]
100067e8  c1e902               SHR ECX,0x2
100067eb  83e107               AND ECX,0x7
100067ee  83e900               SUB ECX,0x0
100067f1  7437                 JZ 0x1000682a
100067f3  49                   DEC ECX
100067f4  741a                 JZ 0x10006810
100067f6  49                   DEC ECX
100067f7  753b                 JNZ 0x10006834
100067f9  8b0e                 MOV ECX,dword ptr [ESI]
100067fb  80e5f3               AND CH,0xf3
100067fe  890e                 MOV dword ptr [ESI],ECX
10006800  8b4840               MOV ECX,dword ptr [EAX + 0x40]
10006803  890f                 MOV dword ptr [EDI],ECX
10006805  8b5044               MOV EDX,dword ptr [EAX + 0x44]
10006808  895704               MOV dword ptr [EDI + 0x4],EDX
1000680b  5f                   POP EDI
1000680c  5e                   POP ESI
1000680d  5d                   POP EBP
1000680e  5b                   POP EBX
1000680f  c3                   RET
10006810  8b0e                 MOV ECX,dword ptr [ESI]
10006812  80e5f3               AND CH,0xf3
10006815  80cd02               OR CH,0x2
10006818  890e                 MOV dword ptr [ESI],ECX
1000681a  8b4840               MOV ECX,dword ptr [EAX + 0x40]
1000681d  890f                 MOV dword ptr [EDI],ECX
1000681f  8b5044               MOV EDX,dword ptr [EAX + 0x44]
10006822  895704               MOV dword ptr [EDI + 0x4],EDX
10006825  5f                   POP EDI
10006826  5e                   POP ESI
10006827  5d                   POP EBP
10006828  5b                   POP EBX
10006829  c3                   RET
1000682a  8b16                 MOV EDX,dword ptr [ESI]
1000682c  80e6f3               AND DH,0xf3
1000682f  80ce03               OR DH,0x3
10006832  8916                 MOV dword ptr [ESI],EDX
10006834  8b4840               MOV ECX,dword ptr [EAX + 0x40]
10006837  890f                 MOV dword ptr [EDI],ECX
10006839  8b5044               MOV EDX,dword ptr [EAX + 0x44]
1000683c  895704               MOV dword ptr [EDI + 0x4],EDX
1000683f  5f                   POP EDI
10006840  5e                   POP ESI
10006841  5d                   POP EBP
10006842  5b                   POP EBX
10006843  c3                   RET
switchD_100067bb::switchdataD_10006844:
10006844  addr 100067df
10006848  addr 100067d3
1000684c  addr 100067c9
10006850  addr 100067c2
; undefined 12 bytes at 10006854

; ==== FUNCTION FUN_10006860 entry=10006860 sig=bool __cdecl FUN_10006860(uint param_1, double * param_2, uint param_3)
10006860  55                   PUSH EBP
10006861  8bec                 MOV EBP,ESP
10006863  83e4f8               AND ESP,0xfffffff8
10006866  83ec14               SUB ESP,0x14
10006869  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000686c  53                   PUSH EBX
1000686d  56                   PUSH ESI
1000686e  8bf0                 MOV ESI,EAX
10006870  83e61f               AND ESI,0x1f
10006873  57                   PUSH EDI
10006874  a808                 TEST AL,0x8
10006876  89742410             MOV dword ptr [ESP + 0x10],ESI
1000687a  bb01000000           MOV EBX,0x1
1000687f  7419                 JZ 0x1000689a
10006881  845d10               TEST byte ptr [EBP + 0x10],BL
10006884  7414                 JZ 0x1000689a
10006886  53                   PUSH EBX
10006887  e864060000           CALL 0x10006ef0
1000688c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000688f  83c404               ADD ESP,0x4
10006892  83e6f7               AND ESI,0xfffffff7
10006895  e9d1020000           JMP 0x10006b6b
1000689a  8a4d10               MOV CL,byte ptr [EBP + 0x10]
1000689d  a804                 TEST AL,0x4
1000689f  741a                 JZ 0x100068bb
100068a1  f6c104               TEST CL,0x4
100068a4  7415                 JZ 0x100068bb
100068a6  6a04                 PUSH 0x4
100068a8  e843060000           CALL 0x10006ef0
100068ad  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100068b0  83c404               ADD ESP,0x4
100068b3  83e6fb               AND ESI,0xfffffffb
100068b6  e9b0020000           JMP 0x10006b6b
100068bb  84c3                 TEST BL,AL
100068bd  0f8486010000         JZ 0x10006a49
100068c3  f6c108               TEST CL,0x8
100068c6  0f847d010000         JZ 0x10006a49
100068cc  6a08                 PUSH 0x8
100068ce  e81d060000           CALL 0x10006ef0
100068d3  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100068d6  83c404               ADD ESP,0x4
100068d9  25000c0000           AND EAX,0xc00
100068de  3d00040000           CMP EAX,0x400
100068e3  0f87ac000000         JA 0x10006995
100068e9  7459                 JZ 0x10006944
100068eb  85c0                 TEST EAX,EAX
100068ed  0f854b010000         JNZ 0x10006a3e
100068f3  8b550c               MOV EDX,dword ptr [EBP + 0xc]
100068f6  dd02                 FLD double ptr [EDX]
100068f8  dc1df0f10010         FCOMP double ptr [0x1000f1f0]
100068fe  dfe0                 FNSTSW AX
10006900  f6c441               TEST AH,0x41
10006903  751b                 JNZ 0x10006920
10006905  8b0db02a0110         MOV ECX,dword ptr [0x10012ab0]
1000690b  a1b42a0110           MOV EAX,[0x10012ab4]
10006910  890a                 MOV dword ptr [EDX],ECX
10006912  894204               MOV dword ptr [EDX + 0x4],EAX
10006915  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006918  83e6fe               AND ESI,0xfffffffe
1000691b  e94b020000           JMP 0x10006b6b
10006920  dd05b02a0110         FLD double ptr [0x10012ab0]
10006926  d9e0                 FCHS
10006928  dd5c2418             FSTP double ptr [ESP + 0x18]
1000692c  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10006930  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006934  890a                 MOV dword ptr [EDX],ECX
10006936  894204               MOV dword ptr [EDX + 0x4],EAX
10006939  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000693c  83e6fe               AND ESI,0xfffffffe
1000693f  e927020000           JMP 0x10006b6b
10006944  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10006947  dd02                 FLD double ptr [EDX]
10006949  dc1df0f10010         FCOMP double ptr [0x1000f1f0]
1000694f  dfe0                 FNSTSW AX
10006951  f6c441               TEST AH,0x41
10006954  751b                 JNZ 0x10006971
10006956  8b0dc02a0110         MOV ECX,dword ptr [0x10012ac0]
1000695c  a1c42a0110           MOV EAX,[0x10012ac4]
10006961  890a                 MOV dword ptr [EDX],ECX
10006963  894204               MOV dword ptr [EDX + 0x4],EAX
10006966  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006969  83e6fe               AND ESI,0xfffffffe
1000696c  e9fa010000           JMP 0x10006b6b
10006971  dd05b02a0110         FLD double ptr [0x10012ab0]
10006977  d9e0                 FCHS
10006979  dd5c2418             FSTP double ptr [ESP + 0x18]
1000697d  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10006981  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006985  890a                 MOV dword ptr [EDX],ECX
10006987  894204               MOV dword ptr [EDX + 0x4],EAX
1000698a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000698d  83e6fe               AND ESI,0xfffffffe
10006990  e9d6010000           JMP 0x10006b6b
10006995  3d00080000           CMP EAX,0x800
1000699a  745c                 JZ 0x100069f8
1000699c  3d000c0000           CMP EAX,0xc00
100069a1  0f8597000000         JNZ 0x10006a3e
100069a7  8b550c               MOV EDX,dword ptr [EBP + 0xc]
100069aa  dd02                 FLD double ptr [EDX]
100069ac  dc1df0f10010         FCOMP double ptr [0x1000f1f0]
100069b2  dfe0                 FNSTSW AX
100069b4  f6c441               TEST AH,0x41
100069b7  751b                 JNZ 0x100069d4
100069b9  8b0dc02a0110         MOV ECX,dword ptr [0x10012ac0]
100069bf  a1c42a0110           MOV EAX,[0x10012ac4]
100069c4  890a                 MOV dword ptr [EDX],ECX
100069c6  894204               MOV dword ptr [EDX + 0x4],EAX
100069c9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100069cc  83e6fe               AND ESI,0xfffffffe
100069cf  e997010000           JMP 0x10006b6b
100069d4  dd05c02a0110         FLD double ptr [0x10012ac0]
100069da  d9e0                 FCHS
100069dc  dd5c2418             FSTP double ptr [ESP + 0x18]
100069e0  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100069e4  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100069e8  890a                 MOV dword ptr [EDX],ECX
100069ea  894204               MOV dword ptr [EDX + 0x4],EAX
100069ed  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100069f0  83e6fe               AND ESI,0xfffffffe
100069f3  e973010000           JMP 0x10006b6b
100069f8  8b550c               MOV EDX,dword ptr [EBP + 0xc]
100069fb  dd02                 FLD double ptr [EDX]
100069fd  dc1df0f10010         FCOMP double ptr [0x1000f1f0]
10006a03  dfe0                 FNSTSW AX
10006a05  f6c441               TEST AH,0x41
10006a08  751b                 JNZ 0x10006a25
10006a0a  8b0db02a0110         MOV ECX,dword ptr [0x10012ab0]
10006a10  a1b42a0110           MOV EAX,[0x10012ab4]
10006a15  890a                 MOV dword ptr [EDX],ECX
10006a17  894204               MOV dword ptr [EDX + 0x4],EAX
10006a1a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006a1d  83e6fe               AND ESI,0xfffffffe
10006a20  e946010000           JMP 0x10006b6b
10006a25  dd05c02a0110         FLD double ptr [0x10012ac0]
10006a2b  d9e0                 FCHS
10006a2d  dd5c2418             FSTP double ptr [ESP + 0x18]
10006a31  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10006a35  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006a39  890a                 MOV dword ptr [EDX],ECX
10006a3b  894204               MOV dword ptr [EDX + 0x4],EAX
10006a3e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006a41  83e6fe               AND ESI,0xfffffffe
10006a44  e922010000           JMP 0x10006b6b
10006a49  a802                 TEST AL,0x2
10006a4b  0f841a010000         JZ 0x10006b6b
10006a51  f6c110               TEST CL,0x10
10006a54  0f8411010000         JZ 0x10006b6b
10006a5a  33f6                 XOR ESI,ESI
10006a5c  a810                 TEST AL,0x10
10006a5e  7402                 JZ 0x10006a62
10006a60  8bf3                 MOV ESI,EBX
10006a62  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10006a65  8b0f                 MOV ECX,dword ptr [EDI]
10006a67  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006a6a  894c2418             MOV dword ptr [ESP + 0x18],ECX
10006a6e  8954241c             MOV dword ptr [ESP + 0x1c],EDX
10006a72  dd442418             FLD double ptr [ESP + 0x18]
10006a76  dc1df0f10010         FCOMP double ptr [0x1000f1f0]
10006a7c  dfe0                 FNSTSW AX
10006a7e  f6c440               TEST AH,0x40
10006a81  0f85c3000000         JNZ 0x10006b4a
10006a87  8d442414             LEA EAX,[ESP + 0x14]
10006a8b  50                   PUSH EAX
10006a8c  52                   PUSH EDX
10006a8d  51                   PUSH ECX
10006a8e  e8ed020000           CALL 0x10006d80
10006a93  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10006a97  83c40c               ADD ESP,0xc
10006a9a  dd5c2418             FSTP double ptr [ESP + 0x18]
10006a9e  81c100faffff         ADD ECX,0xfffffa00
10006aa4  81f9cefbffff         CMP ECX,0xfffffbce
10006aaa  7d1a                 JGE 0x10006ac6
10006aac  33c0                 XOR EAX,EAX
10006aae  8bf3                 MOV ESI,EBX
10006ab0  8bc8                 MOV ECX,EAX
10006ab2  8bd0                 MOV EDX,EAX
10006ab4  890f                 MOV dword ptr [EDI],ECX
10006ab6  89442418             MOV dword ptr [ESP + 0x18],EAX
10006aba  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10006abe  895704               MOV dword ptr [EDI + 0x4],EDX
10006ac1  e986000000           JMP 0x10006b4c
10006ac6  dd442418             FLD double ptr [ESP + 0x18]
10006aca  dc1df0f10010         FCOMP double ptr [0x1000f1f0]
10006ad0  dfe0                 FNSTSW AX
10006ad2  f6c401               TEST AH,0x1
10006ad5  7404                 JZ 0x10006adb
10006ad7  8bd3                 MOV EDX,EBX
10006ad9  eb02                 JMP 0x10006add
10006adb  33d2                 XOR EDX,EDX
10006add  8a44241e             MOV AL,byte ptr [ESP + 0x1e]
10006ae1  83e00f               AND EAX,0xf
10006ae4  0c10                 OR AL,0x10
10006ae6  81f903fcffff         CMP ECX,0xfffffc03
10006aec  668944241e           MOV word ptr [ESP + 0x1e],AX
10006af1  7d3a                 JGE 0x10006b2d
10006af3  b803fcffff           MOV EAX,0xfffffc03
10006af8  2bc1                 SUB EAX,ECX
10006afa  845c2418             TEST byte ptr [ESP + 0x18],BL
10006afe  7406                 JZ 0x10006b06
10006b00  85f6                 TEST ESI,ESI
10006b02  7502                 JNZ 0x10006b06
10006b04  8bf3                 MOV ESI,EBX
10006b06  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10006b0a  d1e9                 SHR ECX,0x1
10006b0c  894c2418             MOV dword ptr [ESP + 0x18],ECX
10006b10  8a4c241c             MOV CL,byte ptr [ESP + 0x1c]
10006b14  84cb                 TEST BL,CL
10006b16  7408                 JZ 0x10006b20
10006b18  814c241800000080     OR dword ptr [ESP + 0x18],0x80000000
10006b20  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10006b24  d1e9                 SHR ECX,0x1
10006b26  48                   DEC EAX
10006b27  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10006b2b  75cd                 JNZ 0x10006afa
10006b2d  85d2                 TEST EDX,EDX
10006b2f  740a                 JZ 0x10006b3b
10006b31  dd442418             FLD double ptr [ESP + 0x18]
10006b35  d9e0                 FCHS
10006b37  dd5c2418             FSTP double ptr [ESP + 0x18]
10006b3b  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10006b3f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10006b43  890f                 MOV dword ptr [EDI],ECX
10006b45  895704               MOV dword ptr [EDI + 0x4],EDX
10006b48  eb02                 JMP 0x10006b4c
10006b4a  8bf3                 MOV ESI,EBX
10006b4c  85f6                 TEST ESI,ESI
10006b4e  740a                 JZ 0x10006b5a
10006b50  6a10                 PUSH 0x10
10006b52  e899030000           CALL 0x10006ef0
10006b57  83c404               ADD ESP,0x4
10006b5a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006b5e  24fd                 AND AL,0xfd
10006b60  89442410             MOV dword ptr [ESP + 0x10],EAX
10006b64  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006b67  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10006b6b  a810                 TEST AL,0x10
10006b6d  7413                 JZ 0x10006b82
10006b6f  f6451020             TEST byte ptr [EBP + 0x10],0x20
10006b73  740d                 JZ 0x10006b82
10006b75  6a20                 PUSH 0x20
10006b77  e874030000           CALL 0x10006ef0
10006b7c  83c404               ADD ESP,0x4
10006b7f  83e6ef               AND ESI,0xffffffef
10006b82  33c0                 XOR EAX,EAX
10006b84  5f                   POP EDI
10006b85  85f6                 TEST ESI,ESI
10006b87  5e                   POP ESI
10006b88  5b                   POP EBX
10006b89  0f94c0               SETZ AL
10006b8c  8be5                 MOV ESP,EBP
10006b8e  5d                   POP EBP
10006b8f  c3                   RET

; ==== FUNCTION FUN_10006b90 entry=10006b90 sig=float10 __cdecl FUN_10006b90(int param_1, int param_2)
10006b90  83ec20               SUB ESP,0x20
10006b93  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10006b97  50                   PUSH EAX
10006b98  e8d3000000           CALL 0x10006c70
10006b9d  83c404               ADD ESP,0x4
10006ba0  89442404             MOV dword ptr [ESP + 0x4],EAX
10006ba4  85c0                 TEST EAX,EAX
10006ba6  746e                 JZ 0x10006c16
10006ba8  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10006bac  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10006bb0  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10006bb4  894c2408             MOV dword ptr [ESP + 0x8],ECX
10006bb8  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10006bbc  56                   PUSH ESI
10006bbd  8b742428             MOV ESI,dword ptr [ESP + 0x28]
10006bc1  894c2418             MOV dword ptr [ESP + 0x18],ECX
10006bc5  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
10006bc9  89542410             MOV dword ptr [ESP + 0x10],EDX
10006bcd  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10006bd1  89442414             MOV dword ptr [ESP + 0x14],EAX
10006bd5  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10006bd9  68ffff0000           PUSH 0xffff
10006bde  51                   PUSH ECX
10006bdf  8974240c             MOV dword ptr [ESP + 0xc],ESI
10006be3  89542424             MOV dword ptr [ESP + 0x24],EDX
10006be7  89442428             MOV dword ptr [ESP + 0x28],EAX
10006beb  e8d0020000           CALL 0x10006ec0
10006bf0  83c408               ADD ESP,0x8
10006bf3  8d542404             LEA EDX,[ESP + 0x4]
10006bf7  52                   PUSH EDX
10006bf8  e853c0ffff           CALL 0x10002c50
10006bfd  83c404               ADD ESP,0x4
10006c00  85c0                 TEST EAX,EAX
10006c02  7509                 JNZ 0x10006c0d
10006c04  56                   PUSH ESI
10006c05  e836000000           CALL 0x10006c40
10006c0a  83c404               ADD ESP,0x4
10006c0d  dd44241c             FLD double ptr [ESP + 0x1c]
10006c11  5e                   POP ESI
10006c12  83c420               ADD ESP,0x20
10006c15  c3                   RET
10006c16  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10006c1a  68ffff0000           PUSH 0xffff
10006c1f  50                   PUSH EAX
10006c20  e89b020000           CALL 0x10006ec0
10006c25  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10006c29  83c408               ADD ESP,0x8
10006c2c  51                   PUSH ECX
10006c2d  e80e000000           CALL 0x10006c40
10006c32  dd442440             FLD double ptr [ESP + 0x40]
10006c36  83c404               ADD ESP,0x4
10006c39  83c420               ADD ESP,0x20
10006c3c  c3                   RET
; undefined 3 bytes at 10006c3d

; ==== FUNCTION FUN_10006c40 entry=10006c40 sig=undefined __cdecl FUN_10006c40(int param_1)
10006c40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006c44  83f801               CMP EAX,0x1
10006c47  7413                 JZ 0x10006c5c
10006c49  7e1c                 JLE 0x10006c67
10006c4b  83f803               CMP EAX,0x3
10006c4e  7f17                 JG 0x10006c67
10006c50  e8db270000           CALL 0x10009430
10006c55  c70022000000         MOV dword ptr [EAX],0x22
10006c5b  c3                   RET
10006c5c  e8cf270000           CALL 0x10009430
10006c61  c70021000000         MOV dword ptr [EAX],0x21
10006c67  c3                   RET
; undefined 8 bytes at 10006c68

; ==== FUNCTION FUN_10006c70 entry=10006c70 sig=undefined4 __cdecl FUN_10006c70(int param_1)
10006c70  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10006c74  33c9                 XOR ECX,ECX
10006c76  b8d8290110           MOV EAX,0x100129d8
10006c7b  3910                 CMP dword ptr [EAX],EDX
10006c7d  740e                 JZ 0x10006c8d
10006c7f  83c008               ADD EAX,0x8
10006c82  41                   INC ECX
10006c83  3db02a0110           CMP EAX,0x10012ab0
10006c88  7cf1                 JL 0x10006c7b
10006c8a  33c0                 XOR EAX,EAX
10006c8c  c3                   RET
10006c8d  8b04cddc290110       MOV EAX,dword ptr [ECX*0x8 + 0x100129dc]
10006c94  c3                   RET
; undefined 11 bytes at 10006c95

; ==== FUNCTION FUN_10006ca0 entry=10006ca0 sig=int __cdecl FUN_10006ca0(uint param_1)
10006ca0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006ca4  a820                 TEST AL,0x20
10006ca6  7406                 JZ 0x10006cae
10006ca8  b805000000           MOV EAX,0x5
10006cad  c3                   RET
10006cae  a808                 TEST AL,0x8
10006cb0  7406                 JZ 0x10006cb8
10006cb2  b801000000           MOV EAX,0x1
10006cb7  c3                   RET
10006cb8  a804                 TEST AL,0x4
10006cba  7406                 JZ 0x10006cc2
10006cbc  b802000000           MOV EAX,0x2
10006cc1  c3                   RET
10006cc2  a801                 TEST AL,0x1
10006cc4  7406                 JZ 0x10006ccc
10006cc6  b803000000           MOV EAX,0x3
10006ccb  c3                   RET
10006ccc  25ff000000           AND EAX,0xff
10006cd1  83e002               AND EAX,0x2
10006cd4  d1e0                 SHL EAX,0x1
10006cd6  c3                   RET
; undefined 9 bytes at 10006cd7

; ==== FUNCTION FUN_10006ce0 entry=10006ce0 sig=float10 __cdecl FUN_10006ce0(undefined4 param_1, undefined4 param_2, short param_3)
10006ce0  83ec08               SUB ESP,0x8
10006ce3  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10006ce7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10006ceb  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10006cef  89442400             MOV dword ptr [ESP],EAX
10006cf3  894c2404             MOV dword ptr [ESP + 0x4],ECX
10006cf7  8b4c2412             MOV ECX,dword ptr [ESP + 0x12]
10006cfb  8d82fe030000         LEA EAX,[EDX + 0x3fe]
10006d01  81e10f800000         AND ECX,0x800f
10006d07  c1e004               SHL EAX,0x4
10006d0a  0bc8                 OR ECX,EAX
10006d0c  66894c2406           MOV word ptr [ESP + 0x6],CX
10006d11  dd442400             FLD double ptr [ESP]
10006d15  83c408               ADD ESP,0x8
10006d18  c3                   RET
; undefined 7 bytes at 10006d19

; ==== FUNCTION FUN_10006d20 entry=10006d20 sig=undefined4 __cdecl FUN_10006d20(int param_1, uint param_2)
10006d20  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10006d24  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006d28  81fa0000f07f         CMP EDX,0x7ff00000
10006d2e  750a                 JNZ 0x10006d3a
10006d30  85c9                 TEST ECX,ECX
10006d32  7506                 JNZ 0x10006d3a
10006d34  b801000000           MOV EAX,0x1
10006d39  c3                   RET
10006d3a  81fa0000f0ff         CMP EDX,0xfff00000
10006d40  750a                 JNZ 0x10006d4c
10006d42  85c9                 TEST ECX,ECX
10006d44  7506                 JNZ 0x10006d4c
10006d46  b802000000           MOV EAX,0x2
10006d4b  c3                   RET
10006d4c  8b44240a             MOV EAX,dword ptr [ESP + 0xa]
10006d50  25f87f0000           AND EAX,0x7ff8
10006d55  663df87f             CMP AX,0x7ff8
10006d59  7506                 JNZ 0x10006d61
10006d5b  b803000000           MOV EAX,0x3
10006d60  c3                   RET
10006d61  663df07f             CMP AX,0x7ff0
10006d65  7512                 JNZ 0x10006d79
10006d67  f7c2ffff0700         TEST EDX,0x7ffff
10006d6d  7504                 JNZ 0x10006d73
10006d6f  85c9                 TEST ECX,ECX
10006d71  7406                 JZ 0x10006d79
10006d73  b804000000           MOV EAX,0x4
10006d78  c3                   RET
10006d79  33c0                 XOR EAX,EAX
10006d7b  c3                   RET
; undefined 4 bytes at 10006d7c

; ==== FUNCTION FUN_10006d80 entry=10006d80 sig=float10 __cdecl FUN_10006d80(uint param_1, uint param_2, int * param_3)
10006d80  dd442404             FLD double ptr [ESP + 0x4]
10006d84  dc1df8f10010         FCOMP double ptr [0x1000f1f8]
10006d8a  53                   PUSH EBX
10006d8b  56                   PUSH ESI
10006d8c  57                   PUSH EDI
10006d8d  dfe0                 FNSTSW AX
10006d8f  f6c440               TEST AH,0x40
10006d92  7420                 JZ 0x10006db4
10006d94  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10006d98  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10006da0  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10006da8  33f6                 XOR ESI,ESI
10006daa  dd442410             FLD double ptr [ESP + 0x10]
10006dae  8931                 MOV dword ptr [ECX],ESI
10006db0  5f                   POP EDI
10006db1  5e                   POP ESI
10006db2  5b                   POP EBX
10006db3  c3                   RET
10006db4  8b742416             MOV ESI,dword ptr [ESP + 0x16]
10006db8  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10006dbc  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10006dc0  f7c6f07f0000         TEST ESI,0x7ff0
10006dc6  0f8587000000         JNZ 0x10006e53
10006dcc  f7c2ffff0f00         TEST EDX,0xfffff
10006dd2  7504                 JNZ 0x10006dd8
10006dd4  85c9                 TEST ECX,ECX
10006dd6  747b                 JZ 0x10006e53
10006dd8  dd442410             FLD double ptr [ESP + 0x10]
10006ddc  dc1df8f10010         FCOMP double ptr [0x1000f1f8]
10006de2  be03fcffff           MOV ESI,0xfffffc03
10006de7  dfe0                 FNSTSW AX
10006de9  f6c401               TEST AH,0x1
10006dec  7407                 JZ 0x10006df5
10006dee  bf01000000           MOV EDI,0x1
10006df3  eb02                 JMP 0x10006df7
10006df5  33ff                 XOR EDI,EDI
10006df7  8a5c2416             MOV BL,byte ptr [ESP + 0x16]
10006dfb  b010                 MOV AL,0x10
10006dfd  84d8                 TEST AL,BL
10006dff  7520                 JNZ 0x10006e21
10006e01  d1e2                 SHL EDX,0x1
10006e03  f7c100000080         TEST ECX,0x80000000
10006e09  89542414             MOV dword ptr [ESP + 0x14],EDX
10006e0d  7407                 JZ 0x10006e16
10006e0f  83ca01               OR EDX,0x1
10006e12  89542414             MOV dword ptr [ESP + 0x14],EDX
10006e16  8a5c2416             MOV BL,byte ptr [ESP + 0x16]
10006e1a  d1e1                 SHL ECX,0x1
10006e1c  4e                   DEC ESI
10006e1d  84d8                 TEST AL,BL
10006e1f  74e0                 JZ 0x10006e01
10006e21  6681642416efff       AND word ptr [ESP + 0x16],0xffef
10006e28  85ff                 TEST EDI,EDI
10006e2a  7405                 JZ 0x10006e31
10006e2c  804c241780           OR byte ptr [ESP + 0x17],0x80
10006e31  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006e35  6a00                 PUSH 0x0
10006e37  50                   PUSH EAX
10006e38  51                   PUSH ECX
10006e39  e8a2feffff           CALL 0x10006ce0
10006e3e  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10006e42  83c40c               ADD ESP,0xc
10006e45  dd5c2410             FSTP double ptr [ESP + 0x10]
10006e49  dd442410             FLD double ptr [ESP + 0x10]
10006e4d  8931                 MOV dword ptr [ECX],ESI
10006e4f  5f                   POP EDI
10006e50  5e                   POP ESI
10006e51  5b                   POP EBX
10006e52  c3                   RET
10006e53  6a00                 PUSH 0x0
10006e55  52                   PUSH EDX
10006e56  51                   PUSH ECX
10006e57  e884feffff           CALL 0x10006ce0
10006e5c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10006e60  83c40c               ADD ESP,0xc
10006e63  c1ee04               SHR ESI,0x4
10006e66  dd5c2410             FSTP double ptr [ESP + 0x10]
10006e6a  81e6ff070000         AND ESI,0x7ff
10006e70  5f                   POP EDI
10006e71  0fbff6               MOVSX ESI,SI
10006e74  dd44240c             FLD double ptr [ESP + 0xc]
10006e78  81eefe030000         SUB ESI,0x3fe
10006e7e  8931                 MOV dword ptr [ECX],ESI
10006e80  5e                   POP ESI
10006e81  5b                   POP EBX
10006e82  c3                   RET
; undefined 13 bytes at 10006e83

; ==== FUNCTION FUN_10006e90 entry=10006e90 sig=int __stdcall FUN_10006e90(void)
10006e90  55                   PUSH EBP
10006e91  8bec                 MOV EBP,ESP
10006e93  51                   PUSH ECX
10006e94  9bdd7dfe             FSTSW word ptr [EBP + -0x2]
10006e98  0fbf45fe             MOVSX EAX,word ptr [EBP + -0x2]
10006e9c  8be5                 MOV ESP,EBP
10006e9e  5d                   POP EBP
10006e9f  c3                   RET

; ==== FUNCTION FUN_10006ea0 entry=10006ea0 sig=int __stdcall FUN_10006ea0(void)
10006ea0  55                   PUSH EBP
10006ea1  8bec                 MOV EBP,ESP
10006ea3  51                   PUSH ECX
10006ea4  dd7dfe               FNSTSW word ptr [EBP + -0x2]
10006ea7  dbe2                 FNCLEX
10006ea9  0fbf45fe             MOVSX EAX,word ptr [EBP + -0x2]
10006ead  8be5                 MOV ESP,EBP
10006eaf  5d                   POP EBP
10006eb0  c3                   RET
; undefined 15 bytes at 10006eb1

; ==== FUNCTION FUN_10006ec0 entry=10006ec0 sig=int __stdcall FUN_10006ec0(void)
10006ec0  55                   PUSH EBP
10006ec1  8bec                 MOV EBP,ESP
10006ec3  51                   PUSH ECX
10006ec4  9bd97dfc             FSTCW word ptr [EBP + -0x4]
10006ec8  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006ecb  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10006ece  8bd0                 MOV EDX,EAX
10006ed0  23d1                 AND EDX,ECX
10006ed2  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10006ed5  f7d0                 NOT EAX
10006ed7  23c1                 AND EAX,ECX
10006ed9  0bd0                 OR EDX,EAX
10006edb  89550c               MOV dword ptr [EBP + 0xc],EDX
10006ede  d96d0c               FLDCW word ptr [EBP + 0xc]
10006ee1  0fbfc1               MOVSX EAX,CX
10006ee4  8be5                 MOV ESP,EBP
10006ee6  5d                   POP EBP
10006ee7  c3                   RET
; undefined 8 bytes at 10006ee8

; ==== FUNCTION FUN_10006ef0 entry=10006ef0 sig=undefined __stdcall FUN_10006ef0(void)
10006ef0  55                   PUSH EBP
10006ef1  8bec                 MOV EBP,ESP
10006ef3  83ec08               SUB ESP,0x8
10006ef6  8a4d08               MOV CL,byte ptr [EBP + 0x8]
10006ef9  f6c101               TEST CL,0x1
10006efc  740a                 JZ 0x10006f08
10006efe  db2dd82a0110         FLD extended double ptr [0x10012ad8]
10006f04  db5d08               FISTP dword ptr [EBP + 0x8]
10006f07  9b                   WAIT
10006f08  f6c108               TEST CL,0x8
10006f0b  7410                 JZ 0x10006f1d
10006f0d  9bdfe0               FSTSW AX
10006f10  db2dd82a0110         FLD extended double ptr [0x10012ad8]
10006f16  dd5df8               FSTP double ptr [EBP + -0x8]
10006f19  9b                   WAIT
10006f1a  9bdfe0               FSTSW AX
10006f1d  f6c110               TEST CL,0x10
10006f20  740a                 JZ 0x10006f2c
10006f22  db2de82a0110         FLD extended double ptr [0x10012ae8]
10006f28  dd5df8               FSTP double ptr [EBP + -0x8]
10006f2b  9b                   WAIT
10006f2c  f6c104               TEST CL,0x4
10006f2f  7409                 JZ 0x10006f3a
10006f31  d9ee                 FLDZ
10006f33  d9e8                 FLD1
10006f35  def1                 FDIVRP
10006f37  ddd8                 FSTP ST0
10006f39  9b                   WAIT
10006f3a  f6c120               TEST CL,0x20
10006f3d  7406                 JZ 0x10006f45
10006f3f  d9eb                 FLDPI
10006f41  dd5df8               FSTP double ptr [EBP + -0x8]
10006f44  9b                   WAIT
10006f45  8be5                 MOV ESP,EBP
10006f47  5d                   POP EBP
10006f48  c3                   RET
; undefined 7 bytes at 10006f49

; ==== FUNCTION __setdefaultprecision entry=10006f50 sig=undefined __stdcall __setdefaultprecision(void)
10006f50  6800000300           PUSH 0x30000
10006f55  6800000100           PUSH 0x10000
10006f5a  e831250000           CALL 0x10009490
10006f5f  83c408               ADD ESP,0x8
10006f62  c3                   RET
; undefined 13 bytes at 10006f63

; ==== FUNCTION FUN_10006f70 entry=10006f70 sig=undefined4 __stdcall FUN_10006f70(void)
10006f70  55                   PUSH EBP
10006f71  8bec                 MOV EBP,ESP
10006f73  83ec18               SUB ESP,0x18
10006f76  c745f800000080       MOV dword ptr [EBP + -0x8],0x80000000
10006f7d  c745fcffff4741       MOV dword ptr [EBP + -0x4],0x4147ffff
10006f84  c745f0000000c0       MOV dword ptr [EBP + -0x10],0xc0000000
10006f8b  c745f47e015041       MOV dword ptr [EBP + -0xc],0x4150017e
10006f92  dd45f0               FLD double ptr [EBP + -0x10]
10006f95  dc75f8               FDIV double ptr [EBP + -0x8]
10006f98  dc4df8               FMUL double ptr [EBP + -0x8]
10006f9b  dc6df0               FSUBR double ptr [EBP + -0x10]
10006f9e  dd5de8               FSTP double ptr [EBP + -0x18]
10006fa1  dd45e8               FLD double ptr [EBP + -0x18]
10006fa4  dc1d00f20010         FCOMP double ptr [0x1000f200]
10006faa  dfe0                 FNSTSW AX
10006fac  f6c441               TEST AH,0x41
10006faf  7509                 JNZ 0x10006fba
10006fb1  b801000000           MOV EAX,0x1
10006fb6  8be5                 MOV ESP,EBP
10006fb8  5d                   POP EBP
10006fb9  c3                   RET
10006fba  33c0                 XOR EAX,EAX
10006fbc  8be5                 MOV ESP,EBP
10006fbe  5d                   POP EBP
10006fbf  c3                   RET

; ==== FUNCTION FUN_10006fc0 entry=10006fc0 sig=undefined __stdcall FUN_10006fc0(void)
10006fc0  6824f20010           PUSH 0x1000f224
10006fc5  ff1528f00010         CALL dword ptr [0x1000f028]
10006fcb  85c0                 TEST EAX,EAX
10006fcd  7415                 JZ 0x10006fe4
10006fcf  6808f20010           PUSH 0x1000f208
10006fd4  50                   PUSH EAX
10006fd5  ff1518f00010         CALL dword ptr [0x1000f018]
10006fdb  85c0                 TEST EAX,EAX
10006fdd  7405                 JZ 0x10006fe4
10006fdf  6a00                 PUSH 0x0
10006fe1  ffd0                 CALL EAX
10006fe3  c3                   RET
10006fe4  e987ffffff           JMP 0x10006f70
; undefined 7 bytes at 10006fe9

; ==== FUNCTION FUN_10006ff0 entry=10006ff0 sig=undefined __cdecl FUN_10006ff0(char * param_1)
10006ff0  56                   PUSH ESI
10006ff1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10006ff5  0fbe06               MOVSX EAX,byte ptr [ESI]
10006ff8  50                   PUSH EAX
10006ff9  e882260000           CALL 0x10009680
10006ffe  83c404               ADD ESP,0x4
10007001  83f865               CMP EAX,0x65
10007004  742d                 JZ 0x10007033
10007006  a1442e0110           MOV EAX,[0x10012e44]
1000700b  46                   INC ESI
1000700c  83f801               CMP EAX,0x1
1000700f  7e10                 JLE 0x10007021
10007011  0fbe0e               MOVSX ECX,byte ptr [ESI]
10007014  6a04                 PUSH 0x4
10007016  51                   PUSH ECX
10007017  e8c4250000           CALL 0x100095e0
1000701c  83c408               ADD ESP,0x8
1000701f  eb0e                 JMP 0x1000702f
10007021  0fbe16               MOVSX EDX,byte ptr [ESI]
10007024  a1502e0110           MOV EAX,[0x10012e50]
10007029  8a0450               MOV AL,byte ptr [EAX + EDX*0x2]
1000702c  83e004               AND EAX,0x4
1000702f  85c0                 TEST EAX,EAX
10007031  75d3                 JNZ 0x10007006
10007033  8a0d482e0110         MOV CL,byte ptr [0x10012e48]
10007039  8a06                 MOV AL,byte ptr [ESI]
1000703b  880e                 MOV byte ptr [ESI],CL
1000703d  46                   INC ESI
1000703e  8a0e                 MOV CL,byte ptr [ESI]
10007040  8806                 MOV byte ptr [ESI],AL
10007042  8a16                 MOV DL,byte ptr [ESI]
10007044  46                   INC ESI
10007045  84d2                 TEST DL,DL
10007047  8ac1                 MOV AL,CL
10007049  75f3                 JNZ 0x1000703e
1000704b  5e                   POP ESI
1000704c  c3                   RET
; undefined 3 bytes at 1000704d

; ==== FUNCTION FUN_10007050 entry=10007050 sig=undefined FUN_10007050(void)
10007050  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007054  53                   PUSH EBX
10007055  8a1d482e0110         MOV BL,byte ptr [0x10012e48]
1000705b  8a08                 MOV CL,byte ptr [EAX]
1000705d  84c9                 TEST CL,CL
1000705f  740c                 JZ 0x1000706d
10007061  3acb                 CMP CL,BL
10007063  7408                 JZ 0x1000706d
10007065  8a4801               MOV CL,byte ptr [EAX + 0x1]
10007068  40                   INC EAX
10007069  84c9                 TEST CL,CL
1000706b  75f4                 JNZ 0x10007061
1000706d  8a08                 MOV CL,byte ptr [EAX]
1000706f  40                   INC EAX
10007070  84c9                 TEST CL,CL
10007072  7445                 JZ 0x100070b9
10007074  8a08                 MOV CL,byte ptr [EAX]
10007076  84c9                 TEST CL,CL
10007078  7412                 JZ 0x1000708c
1000707a  80f965               CMP CL,0x65
1000707d  740d                 JZ 0x1000708c
1000707f  80f945               CMP CL,0x45
10007082  7408                 JZ 0x1000708c
10007084  8a4801               MOV CL,byte ptr [EAX + 0x1]
10007087  40                   INC EAX
10007088  84c9                 TEST CL,CL
1000708a  75ee                 JNZ 0x1000707a
1000708c  8a48ff               MOV CL,byte ptr [EAX + -0x1]
1000708f  8bd0                 MOV EDX,EAX
10007091  48                   DEC EAX
10007092  80f930               CMP CL,0x30
10007095  7509                 JNZ 0x100070a0
10007097  8a48ff               MOV CL,byte ptr [EAX + -0x1]
1000709a  48                   DEC EAX
1000709b  80f930               CMP CL,0x30
1000709e  74f7                 JZ 0x10007097
100070a0  3818                 CMP byte ptr [EAX],BL
100070a2  7501                 JNZ 0x100070a5
100070a4  48                   DEC EAX
100070a5  8a0a                 MOV CL,byte ptr [EDX]
100070a7  40                   INC EAX
100070a8  42                   INC EDX
100070a9  84c9                 TEST CL,CL
100070ab  8808                 MOV byte ptr [EAX],CL
100070ad  740a                 JZ 0x100070b9
100070af  8a0a                 MOV CL,byte ptr [EDX]
100070b1  40                   INC EAX
100070b2  42                   INC EDX
100070b3  84c9                 TEST CL,CL
100070b5  8808                 MOV byte ptr [EAX],CL
100070b7  75f6                 JNZ 0x100070af
100070b9  5b                   POP EBX
100070ba  c3                   RET
; undefined 5 bytes at 100070bb

; ==== FUNCTION FUN_100070c0 entry=100070c0 sig=undefined FUN_100070c0(void)
100070c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100070c4  dd00                 FLD double ptr [EAX]
100070c6  dc1d30f20010         FCOMP double ptr [0x1000f230]
100070cc  dfe0                 FNSTSW AX
100070ce  f6c401               TEST AH,0x1
100070d1  7506                 JNZ 0x100070d9
100070d3  b801000000           MOV EAX,0x1
100070d8  c3                   RET
100070d9  33c0                 XOR EAX,EAX
100070db  c3                   RET
; undefined 4 bytes at 100070dc

; ==== FUNCTION FUN_100070e0 entry=100070e0 sig=undefined FUN_100070e0(void)
100070e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100070e4  83ec08               SUB ESP,0x8
100070e7  85c0                 TEST EAX,EAX
100070e9  7427                 JZ 0x10007112
100070eb  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100070ef  8d4c2400             LEA ECX,[ESP]
100070f3  50                   PUSH EAX
100070f4  51                   PUSH ECX
100070f5  e8b62b0000           CALL 0x10009cb0
100070fa  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100070fe  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10007102  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10007106  83c408               ADD ESP,0x8
10007109  8910                 MOV dword ptr [EAX],EDX
1000710b  894804               MOV dword ptr [EAX + 0x4],ECX
1000710e  83c408               ADD ESP,0x8
10007111  c3                   RET
10007112  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10007116  8d442414             LEA EAX,[ESP + 0x14]
1000711a  52                   PUSH EDX
1000711b  50                   PUSH EAX
1000711c  e8cf2b0000           CALL 0x10009cf0
10007121  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10007125  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007129  83c408               ADD ESP,0x8
1000712c  8911                 MOV dword ptr [ECX],EDX
1000712e  83c408               ADD ESP,0x8
10007131  c3                   RET
; undefined 14 bytes at 10007132

; ==== FUNCTION FUN_10007140 entry=10007140 sig=undefined1 * __cdecl FUN_10007140(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
10007140  83ec28               SUB ESP,0x28
10007143  8d442410             LEA EAX,[ESP + 0x10]
10007147  8d4c2400             LEA ECX,[ESP]
1000714b  56                   PUSH ESI
1000714c  57                   PUSH EDI
1000714d  50                   PUSH EAX
1000714e  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10007152  51                   PUSH ECX
10007153  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10007156  8b00                 MOV EAX,dword ptr [EAX]
10007158  52                   PUSH EDX
10007159  50                   PUSH EAX
1000715a  e8712c0000           CALL 0x10009dd0
1000715f  8b74244c             MOV ESI,dword ptr [ESP + 0x4c]
10007163  8b7c2448             MOV EDI,dword ptr [ESP + 0x48]
10007167  83c410               ADD ESP,0x10
1000716a  8d4c2408             LEA ECX,[ESP + 0x8]
1000716e  8d5601               LEA EDX,[ESI + 0x1]
10007171  33c0                 XOR EAX,EAX
10007173  51                   PUSH ECX
10007174  52                   PUSH EDX
10007175  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10007179  85f6                 TEST ESI,ESI
1000717b  0f9fc0               SETG AL
1000717e  33c9                 XOR ECX,ECX
10007180  83fa2d               CMP EDX,0x2d
10007183  8bd7                 MOV EDX,EDI
10007185  0f94c1               SETZ CL
10007188  03d0                 ADD EDX,EAX
1000718a  03ca                 ADD ECX,EDX
1000718c  51                   PUSH ECX
1000718d  e89e2b0000           CALL 0x10009d30
10007192  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
10007196  83c40c               ADD ESP,0xc
10007199  8d442408             LEA EAX,[ESP + 0x8]
1000719d  6a00                 PUSH 0x0
1000719f  50                   PUSH EAX
100071a0  51                   PUSH ECX
100071a1  56                   PUSH ESI
100071a2  57                   PUSH EDI
100071a3  e818000000           CALL 0x100071c0
100071a8  83c414               ADD ESP,0x14
100071ab  8bc7                 MOV EAX,EDI
100071ad  5f                   POP EDI
100071ae  5e                   POP ESI
100071af  83c428               ADD ESP,0x28
100071b2  c3                   RET
; undefined 13 bytes at 100071b3

; ==== FUNCTION FUN_100071c0 entry=100071c0 sig=undefined1 * __cdecl FUN_100071c0(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
100071c0  53                   PUSH EBX
100071c1  8a5c2418             MOV BL,byte ptr [ESP + 0x18]
100071c5  55                   PUSH EBP
100071c6  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
100071ca  56                   PUSH ESI
100071cb  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100071cf  57                   PUSH EDI
100071d0  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
100071d4  84db                 TEST BL,BL
100071d6  741d                 JZ 0x100071f5
100071d8  8b17                 MOV EDX,dword ptr [EDI]
100071da  33c0                 XOR EAX,EAX
100071dc  83fa2d               CMP EDX,0x2d
100071df  0f94c0               SETZ AL
100071e2  03c5                 ADD EAX,EBP
100071e4  33c9                 XOR ECX,ECX
100071e6  85f6                 TEST ESI,ESI
100071e8  0f9fc1               SETG CL
100071eb  51                   PUSH ECX
100071ec  50                   PUSH EAX
100071ed  e82e030000           CALL 0x10007520
100071f2  83c408               ADD ESP,0x8
100071f5  8b0f                 MOV ECX,dword ptr [EDI]
100071f7  8bc5                 MOV EAX,EBP
100071f9  83f92d               CMP ECX,0x2d
100071fc  7507                 JNZ 0x10007205
100071fe  c645002d             MOV byte ptr [EBP],0x2d
10007202  8d4501               LEA EAX,[EBP + 0x1]
10007205  85f6                 TEST ESI,ESI
10007207  7e0e                 JLE 0x10007217
10007209  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000720c  8810                 MOV byte ptr [EAX],DL
1000720e  8a0d482e0110         MOV CL,byte ptr [0x10012e48]
10007214  40                   INC EAX
10007215  8808                 MOV byte ptr [EAX],CL
10007217  33d2                 XOR EDX,EDX
10007219  8b0d38f20010         MOV ECX,dword ptr [0x1000f238]
1000721f  84db                 TEST BL,BL
10007221  0f94c2               SETZ DL
10007224  03d0                 ADD EDX,EAX
10007226  03f2                 ADD ESI,EDX
10007228  8bc6                 MOV EAX,ESI
1000722a  8908                 MOV dword ptr [EAX],ECX
1000722c  668b153cf20010       MOV DX,word ptr [0x1000f23c]
10007233  66895004             MOV word ptr [EAX + 0x4],DX
10007237  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000723b  85c0                 TEST EAX,EAX
1000723d  7403                 JZ 0x10007242
1000723f  c60645               MOV byte ptr [ESI],0x45
10007242  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10007245  46                   INC ESI
10007246  803830               CMP byte ptr [EAX],0x30
10007249  7460                 JZ 0x100072ab
1000724b  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000724e  49                   DEC ECX
1000724f  7905                 JNS 0x10007256
10007251  f7d9                 NEG ECX
10007253  c6062d               MOV byte ptr [ESI],0x2d
10007256  46                   INC ESI
10007257  83f964               CMP ECX,0x64
1000725a  7c23                 JL 0x1000727f
1000725c  b81f85eb51           MOV EAX,0x51eb851f
10007261  f7e9                 IMUL ECX
10007263  c1fa05               SAR EDX,0x5
10007266  8bc2                 MOV EAX,EDX
10007268  c1e81f               SHR EAX,0x1f
1000726b  03d0                 ADD EDX,EAX
1000726d  8a06                 MOV AL,byte ptr [ESI]
1000726f  02c2                 ADD AL,DL
10007271  8806                 MOV byte ptr [ESI],AL
10007273  8bc1                 MOV EAX,ECX
10007275  99                   CDQ
10007276  b964000000           MOV ECX,0x64
1000727b  f7f9                 IDIV ECX
1000727d  8bca                 MOV ECX,EDX
1000727f  46                   INC ESI
10007280  83f90a               CMP ECX,0xa
10007283  7c23                 JL 0x100072a8
10007285  b867666666           MOV EAX,0x66666667
1000728a  f7e9                 IMUL ECX
1000728c  c1fa02               SAR EDX,0x2
1000728f  8bc2                 MOV EAX,EDX
10007291  c1e81f               SHR EAX,0x1f
10007294  03d0                 ADD EDX,EAX
10007296  8a06                 MOV AL,byte ptr [ESI]
10007298  02c2                 ADD AL,DL
1000729a  8806                 MOV byte ptr [ESI],AL
1000729c  8bc1                 MOV EAX,ECX
1000729e  99                   CDQ
1000729f  b90a000000           MOV ECX,0xa
100072a4  f7f9                 IDIV ECX
100072a6  8bca                 MOV ECX,EDX
100072a8  004e01               ADD byte ptr [ESI + 0x1],CL
100072ab  5f                   POP EDI
100072ac  8bc5                 MOV EAX,EBP
100072ae  5e                   POP ESI
100072af  5d                   POP EBP
100072b0  5b                   POP EBX
100072b1  c3                   RET
; undefined 14 bytes at 100072b2

; ==== FUNCTION FUN_100072c0 entry=100072c0 sig=char * __cdecl FUN_100072c0(undefined4 * param_1, char * param_2, uint param_3)
100072c0  83ec28               SUB ESP,0x28
100072c3  8d442410             LEA EAX,[ESP + 0x10]
100072c7  8d4c2400             LEA ECX,[ESP]
100072cb  56                   PUSH ESI
100072cc  57                   PUSH EDI
100072cd  50                   PUSH EAX
100072ce  8b442438             MOV EAX,dword ptr [ESP + 0x38]
100072d2  51                   PUSH ECX
100072d3  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100072d6  8b00                 MOV EAX,dword ptr [EAX]
100072d8  52                   PUSH EDX
100072d9  50                   PUSH EAX
100072da  e8f12a0000           CALL 0x10009dd0
100072df  8b7c244c             MOV EDI,dword ptr [ESP + 0x4c]
100072e3  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100072e7  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100072eb  83c410               ADD ESP,0x10
100072ee  03d7                 ADD EDX,EDI
100072f0  33c0                 XOR EAX,EAX
100072f2  83fe2d               CMP ESI,0x2d
100072f5  8b742438             MOV ESI,dword ptr [ESP + 0x38]
100072f9  8d4c2408             LEA ECX,[ESP + 0x8]
100072fd  0f94c0               SETZ AL
10007300  51                   PUSH ECX
10007301  03c6                 ADD EAX,ESI
10007303  52                   PUSH EDX
10007304  50                   PUSH EAX
10007305  e8262a0000           CALL 0x10009d30
1000730a  83c40c               ADD ESP,0xc
1000730d  8d4c2408             LEA ECX,[ESP + 0x8]
10007311  6a00                 PUSH 0x0
10007313  51                   PUSH ECX
10007314  57                   PUSH EDI
10007315  56                   PUSH ESI
10007316  e815000000           CALL 0x10007330
1000731b  83c410               ADD ESP,0x10
1000731e  8bc6                 MOV EAX,ESI
10007320  5f                   POP EDI
10007321  5e                   POP ESI
10007322  83c428               ADD ESP,0x28
10007325  c3                   RET
; undefined 10 bytes at 10007326

; ==== FUNCTION FUN_10007330 entry=10007330 sig=char * __cdecl FUN_10007330(char * param_1, uint param_2, int * param_3, char param_4)
10007330  8a4c2410             MOV CL,byte ptr [ESP + 0x10]
10007334  53                   PUSH EBX
10007335  55                   PUSH EBP
10007336  56                   PUSH ESI
10007337  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000733b  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000733f  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10007343  57                   PUSH EDI
10007344  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10007347  48                   DEC EAX
10007348  84c9                 TEST CL,CL
1000734a  7419                 JZ 0x10007365
1000734c  8b16                 MOV EDX,dword ptr [ESI]
1000734e  33c9                 XOR ECX,ECX
10007350  83fa2d               CMP EDX,0x2d
10007353  0f94c1               SETZ CL
10007356  03cb                 ADD ECX,EBX
10007358  3bc5                 CMP EAX,EBP
1000735a  7509                 JNZ 0x10007365
1000735c  c6040830             MOV byte ptr [EAX + ECX*0x1],0x30
10007360  c644080100           MOV byte ptr [EAX + ECX*0x1 + 0x1],0x0
10007365  8b06                 MOV EAX,dword ptr [ESI]
10007367  8bfb                 MOV EDI,EBX
10007369  83f82d               CMP EAX,0x2d
1000736c  7506                 JNZ 0x10007374
1000736e  c6032d               MOV byte ptr [EBX],0x2d
10007371  8d7b01               LEA EDI,[EBX + 0x1]
10007374  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10007377  85c0                 TEST EAX,EAX
10007379  7f11                 JG 0x1000738c
1000737b  6a01                 PUSH 0x1
1000737d  57                   PUSH EDI
1000737e  e89d010000           CALL 0x10007520
10007383  83c408               ADD ESP,0x8
10007386  c60730               MOV byte ptr [EDI],0x30
10007389  47                   INC EDI
1000738a  eb02                 JMP 0x1000738e
1000738c  03f8                 ADD EDI,EAX
1000738e  85ed                 TEST EBP,EBP
10007390  7e4d                 JLE 0x100073df
10007392  6a01                 PUSH 0x1
10007394  57                   PUSH EDI
10007395  e886010000           CALL 0x10007520
1000739a  a0482e0110           MOV AL,[0x10012e48]
1000739f  83c408               ADD ESP,0x8
100073a2  8807                 MOV byte ptr [EDI],AL
100073a4  8b7604               MOV ESI,dword ptr [ESI + 0x4]
100073a7  47                   INC EDI
100073a8  85f6                 TEST ESI,ESI
100073aa  7d33                 JGE 0x100073df
100073ac  8a442420             MOV AL,byte ptr [ESP + 0x20]
100073b0  84c0                 TEST AL,AL
100073b2  7404                 JZ 0x100073b8
100073b4  f7de                 NEG ESI
100073b6  eb06                 JMP 0x100073be
100073b8  f7de                 NEG ESI
100073ba  3bee                 CMP EBP,ESI
100073bc  7c02                 JL 0x100073c0
100073be  8bee                 MOV EBP,ESI
100073c0  55                   PUSH EBP
100073c1  57                   PUSH EDI
100073c2  e859010000           CALL 0x10007520
100073c7  8bcd                 MOV ECX,EBP
100073c9  b830303030           MOV EAX,0x30303030
100073ce  8bd1                 MOV EDX,ECX
100073d0  83c408               ADD ESP,0x8
100073d3  c1e902               SHR ECX,0x2
100073d6  f3ab                 STOSD.REP ES:EDI
100073d8  8bca                 MOV ECX,EDX
100073da  83e103               AND ECX,0x3
100073dd  f3aa                 STOSB.REP ES:EDI
100073df  5f                   POP EDI
100073e0  5e                   POP ESI
100073e1  8bc3                 MOV EAX,EBX
100073e3  5d                   POP EBP
100073e4  5b                   POP EBX
100073e5  c3                   RET
; undefined 10 bytes at 100073e6

; ==== FUNCTION FUN_100073f0 entry=100073f0 sig=undefined __cdecl FUN_100073f0(undefined4 * param_1, char * param_2, uint param_3, int param_4)
100073f0  83ec28               SUB ESP,0x28
100073f3  8d442410             LEA EAX,[ESP + 0x10]
100073f7  8d4c2400             LEA ECX,[ESP]
100073fb  53                   PUSH EBX
100073fc  55                   PUSH EBP
100073fd  56                   PUSH ESI
100073fe  57                   PUSH EDI
100073ff  50                   PUSH EAX
10007400  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10007404  51                   PUSH ECX
10007405  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10007408  8b00                 MOV EAX,dword ptr [EAX]
1000740a  52                   PUSH EDX
1000740b  50                   PUSH EAX
1000740c  e8bf290000           CALL 0x10009dd0
10007411  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10007415  8b6c2450             MOV EBP,dword ptr [ESP + 0x50]
10007419  8b5c2454             MOV EBX,dword ptr [ESP + 0x54]
1000741d  83c410               ADD ESP,0x10
10007420  8d79ff               LEA EDI,[ECX + -0x1]
10007423  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007427  33d2                 XOR EDX,EDX
10007429  83f92d               CMP ECX,0x2d
1000742c  0f94c2               SETZ DL
1000742f  03d5                 ADD EDX,EBP
10007431  8d442410             LEA EAX,[ESP + 0x10]
10007435  8bf2                 MOV ESI,EDX
10007437  50                   PUSH EAX
10007438  53                   PUSH EBX
10007439  56                   PUSH ESI
1000743a  e8f1280000           CALL 0x10009d30
1000743f  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10007443  83c40c               ADD ESP,0xc
10007446  8d41ff               LEA EAX,[ECX + -0x1]
10007449  33c9                 XOR ECX,ECX
1000744b  3bf8                 CMP EDI,EAX
1000744d  0f9cc1               SETL CL
10007450  83f8fc               CMP EAX,-0x4
10007453  7c33                 JL 0x10007488
10007455  3bc3                 CMP EAX,EBX
10007457  7d2f                 JGE 0x10007488
10007459  84c9                 TEST CL,CL
1000745b  7412                 JZ 0x1000746f
1000745d  8a16                 MOV DL,byte ptr [ESI]
1000745f  46                   INC ESI
10007460  84d2                 TEST DL,DL
10007462  7407                 JZ 0x1000746b
10007464  8a06                 MOV AL,byte ptr [ESI]
10007466  46                   INC ESI
10007467  84c0                 TEST AL,AL
10007469  75f9                 JNZ 0x10007464
1000746b  c646fe00             MOV byte ptr [ESI + -0x2],0x0
1000746f  8d4c2410             LEA ECX,[ESP + 0x10]
10007473  6a01                 PUSH 0x1
10007475  51                   PUSH ECX
10007476  53                   PUSH EBX
10007477  55                   PUSH EBP
10007478  e8b3feffff           CALL 0x10007330
1000747d  83c410               ADD ESP,0x10
10007480  5f                   POP EDI
10007481  5e                   POP ESI
10007482  5d                   POP EBP
10007483  5b                   POP EBX
10007484  83c428               ADD ESP,0x28
10007487  c3                   RET
10007488  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000748c  8d542410             LEA EDX,[ESP + 0x10]
10007490  6a01                 PUSH 0x1
10007492  52                   PUSH EDX
10007493  50                   PUSH EAX
10007494  53                   PUSH EBX
10007495  55                   PUSH EBP
10007496  e825fdffff           CALL 0x100071c0
1000749b  83c414               ADD ESP,0x14
1000749e  5f                   POP EDI
1000749f  5e                   POP ESI
100074a0  5d                   POP EBP
100074a1  5b                   POP EBX
100074a2  83c428               ADD ESP,0x28
100074a5  c3                   RET
; undefined 10 bytes at 100074a6

; ==== FUNCTION FUN_100074b0 entry=100074b0 sig=undefined FUN_100074b0(void)
100074b0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100074b4  83f865               CMP EAX,0x65
100074b7  743f                 JZ 0x100074f8
100074b9  83f845               CMP EAX,0x45
100074bc  743a                 JZ 0x100074f8
100074be  83f866               CMP EAX,0x66
100074c1  7518                 JNZ 0x100074db
100074c3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100074c7  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100074cb  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100074cf  50                   PUSH EAX
100074d0  51                   PUSH ECX
100074d1  52                   PUSH EDX
100074d2  e8e9fdffff           CALL 0x100072c0
100074d7  83c40c               ADD ESP,0xc
100074da  c3                   RET
100074db  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100074df  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100074e3  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100074e7  50                   PUSH EAX
100074e8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100074ec  51                   PUSH ECX
100074ed  52                   PUSH EDX
100074ee  50                   PUSH EAX
100074ef  e8fcfeffff           CALL 0x100073f0
100074f4  83c410               ADD ESP,0x10
100074f7  c3                   RET
100074f8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100074fc  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10007500  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007504  51                   PUSH ECX
10007505  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10007509  52                   PUSH EDX
1000750a  50                   PUSH EAX
1000750b  51                   PUSH ECX
1000750c  e82ffcffff           CALL 0x10007140
10007511  83c410               ADD ESP,0x10
10007514  c3                   RET
; undefined 11 bytes at 10007515

; ==== FUNCTION FUN_10007520 entry=10007520 sig=undefined __cdecl FUN_10007520(char * param_1, int param_2)
10007520  56                   PUSH ESI
10007521  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10007525  85f6                 TEST ESI,ESI
10007527  741e                 JZ 0x10007547
10007529  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000752d  57                   PUSH EDI
1000752e  8bfa                 MOV EDI,EDX
10007530  83c9ff               OR ECX,0xffffffff
10007533  33c0                 XOR EAX,EAX
10007535  03f2                 ADD ESI,EDX
10007537  f2ae                 SCASB.REPNE ES:EDI
10007539  f7d1                 NOT ECX
1000753b  51                   PUSH ECX
1000753c  52                   PUSH EDX
1000753d  56                   PUSH ESI
1000753e  e8ede8ffff           CALL 0x10005e30
10007543  83c40c               ADD ESP,0xc
10007546  5f                   POP EDI
10007547  5e                   POP ESI
10007548  c3                   RET
; undefined 7 bytes at 10007549

; ==== FUNCTION FUN_10007550 entry=10007550 sig=uint __cdecl FUN_10007550(uint param_1, int * param_2)
10007550  53                   PUSH EBX
10007551  55                   PUSH EBP
10007552  56                   PUSH ESI
10007553  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10007557  57                   PUSH EDI
10007558  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000755b  8b6e10               MOV EBP,dword ptr [ESI + 0x10]
1000755e  a882                 TEST AL,0x82
10007560  0f840d010000         JZ 0x10007673
10007566  a840                 TEST AL,0x40
10007568  0f8505010000         JNZ 0x10007673
1000756e  33db                 XOR EBX,EBX
10007570  a801                 TEST AL,0x1
10007572  7415                 JZ 0x10007589
10007574  a810                 TEST AL,0x10
10007576  895e04               MOV dword ptr [ESI + 0x4],EBX
10007579  0f84f4000000         JZ 0x10007673
1000757f  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
10007582  24fe                 AND AL,0xfe
10007584  890e                 MOV dword ptr [ESI],ECX
10007586  89460c               MOV dword ptr [ESI + 0xc],EAX
10007589  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000758c  895e04               MOV dword ptr [ESI + 0x4],EBX
1000758f  24ef                 AND AL,0xef
10007591  0c02                 OR AL,0x2
10007593  a90c010000           TEST EAX,0x10c
10007598  89460c               MOV dword ptr [ESI + 0xc],EAX
1000759b  7526                 JNZ 0x100075c3
1000759d  81feb0300110         CMP ESI,0x100130b0
100075a3  7408                 JZ 0x100075ad
100075a5  81fed0300110         CMP ESI,0x100130d0
100075ab  750d                 JNZ 0x100075ba
100075ad  55                   PUSH EBP
100075ae  e86d2d0000           CALL 0x1000a320
100075b3  83c404               ADD ESP,0x4
100075b6  85c0                 TEST EAX,EAX
100075b8  7509                 JNZ 0x100075c3
100075ba  56                   PUSH ESI
100075bb  e8002d0000           CALL 0x1000a2c0
100075c0  83c404               ADD ESP,0x4
100075c3  f7460c08010000       TEST dword ptr [ESI + 0xc],0x108
100075ca  746f                 JZ 0x1000763b
100075cc  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100075cf  8b3e                 MOV EDI,dword ptr [ESI]
100075d1  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
100075d4  2bf8                 SUB EDI,EAX
100075d6  8d5001               LEA EDX,[EAX + 0x1]
100075d9  49                   DEC ECX
100075da  3bfb                 CMP EDI,EBX
100075dc  8916                 MOV dword ptr [ESI],EDX
100075de  894e04               MOV dword ptr [ESI + 0x4],ECX
100075e1  7e18                 JLE 0x100075fb
100075e3  57                   PUSH EDI
100075e4  50                   PUSH EAX
100075e5  55                   PUSH EBP
100075e6  e8452a0000           CALL 0x1000a030
100075eb  8b5608               MOV EDX,dword ptr [ESI + 0x8]
100075ee  8bd8                 MOV EBX,EAX
100075f0  8a442420             MOV AL,byte ptr [ESP + 0x20]
100075f4  83c40c               ADD ESP,0xc
100075f7  8802                 MOV byte ptr [EDX],AL
100075f9  eb56                 JMP 0x10007651
100075fb  83fdff               CMP EBP,-0x1
100075fe  7419                 JZ 0x10007619
10007600  8bd5                 MOV EDX,EBP
10007602  8bc5                 MOV EAX,EBP
10007604  c1fa05               SAR EDX,0x5
10007607  83e01f               AND EAX,0x1f
1000760a  8b0c95209a0e10       MOV ECX,dword ptr [EDX*0x4 + 0x100e9a20]
10007611  8d04c0               LEA EAX,[EAX + EAX*0x8]
10007614  8d0481               LEA EAX,[ECX + EAX*0x4]
10007617  eb05                 JMP 0x1000761e
10007619  b8202b0110           MOV EAX,0x10012b20
1000761e  f6400420             TEST byte ptr [EAX + 0x4],0x20
10007622  740c                 JZ 0x10007630
10007624  6a02                 PUSH 0x2
10007626  53                   PUSH EBX
10007627  55                   PUSH EBP
10007628  e803290000           CALL 0x10009f30
1000762d  83c40c               ADD ESP,0xc
10007630  8b5608               MOV EDX,dword ptr [ESI + 0x8]
10007633  8a442414             MOV AL,byte ptr [ESP + 0x14]
10007637  8802                 MOV byte ptr [EDX],AL
10007639  eb16                 JMP 0x10007651
1000763b  bf01000000           MOV EDI,0x1
10007640  8d4c2414             LEA ECX,[ESP + 0x14]
10007644  57                   PUSH EDI
10007645  51                   PUSH ECX
10007646  55                   PUSH EBP
10007647  e8e4290000           CALL 0x1000a030
1000764c  83c40c               ADD ESP,0xc
1000764f  8bd8                 MOV EBX,EAX
10007651  3bdf                 CMP EBX,EDI
10007653  7410                 JZ 0x10007665
10007655  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10007658  0c20                 OR AL,0x20
1000765a  89460c               MOV dword ptr [ESI + 0xc],EAX
1000765d  83c8ff               OR EAX,0xffffffff
10007660  5f                   POP EDI
10007661  5e                   POP ESI
10007662  5d                   POP EBP
10007663  5b                   POP EBX
10007664  c3                   RET
10007665  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007669  25ff000000           AND EAX,0xff
1000766e  5f                   POP EDI
1000766f  5e                   POP ESI
10007670  5d                   POP EBP
10007671  5b                   POP EBX
10007672  c3                   RET
10007673  0c20                 OR AL,0x20
10007675  5f                   POP EDI
10007676  89460c               MOV dword ptr [ESI + 0xc],EAX
10007679  5e                   POP ESI
1000767a  5d                   POP EBP
1000767b  83c8ff               OR EAX,0xffffffff
1000767e  5b                   POP EBX
1000767f  c3                   RET

; ==== FUNCTION FUN_10007680 entry=10007680 sig=int __cdecl FUN_10007680(int * param_1, char * param_2, undefined4 * param_3)
10007680  81ec4c020000         SUB ESP,0x24c
10007686  53                   PUSH EBX
10007687  55                   PUSH EBP
10007688  56                   PUSH ESI
10007689  57                   PUSH EDI
1000768a  8bbc2464020000       MOV EDI,dword ptr [ESP + 0x264]
10007691  33c9                 XOR ECX,ECX
10007693  33ed                 XOR EBP,EBP
10007695  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10007699  8a1f                 MOV BL,byte ptr [EDI]
1000769b  47                   INC EDI
1000769c  84db                 TEST BL,BL
1000769e  885c2440             MOV byte ptr [ESP + 0x40],BL
100076a2  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
100076a9  0f8428080000         JZ 0x10007ed7
100076af  8b742428             MOV ESI,dword ptr [ESP + 0x28]
100076b3  eb08                 JMP 0x100076bd
100076b5  8b742428             MOV ESI,dword ptr [ESP + 0x28]
100076b9  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
100076bd  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100076c1  33d2                 XOR EDX,EDX
100076c3  3bc2                 CMP EAX,EDX
100076c5  0f8c0c080000         JL 0x10007ed7
100076cb  80fb20               CMP BL,0x20
100076ce  7c13                 JL 0x100076e3
100076d0  80fb78               CMP BL,0x78
100076d3  7f0e                 JG 0x100076e3
100076d5  0fbec3               MOVSX EAX,BL
100076d8  8a8020f20010         MOV AL,byte ptr [EAX + 0x1000f220]
100076de  83e00f               AND EAX,0xf
100076e1  eb02                 JMP 0x100076e5
100076e3  33c0                 XOR EAX,EAX
100076e5  0fbe84c140f20010     MOVSX EAX,byte ptr [ECX + EAX*0x8 + 0x1000f240]
100076ed  c1f804               SAR EAX,0x4
100076f0  83f807               CMP EAX,0x7
100076f3  8944243c             MOV dword ptr [ESP + 0x3c],EAX
100076f7  0f87bd070000         JA 0x10007eba
switchD_100076fd::switchD:
100076fd  ff2485fc7e0010       JMP dword ptr [EAX*0x4 + 0x10007efc]
switchD_100076fd::caseD_1:
10007704  89542444             MOV dword ptr [ESP + 0x44],EDX
10007708  89542434             MOV dword ptr [ESP + 0x34],EDX
1000770c  89542428             MOV dword ptr [ESP + 0x28],EDX
10007710  89542424             MOV dword ptr [ESP + 0x24],EDX
10007714  89542410             MOV dword ptr [ESP + 0x10],EDX
10007718  c7442418ffffffff     MOV dword ptr [ESP + 0x18],0xffffffff
10007720  8954242c             MOV dword ptr [ESP + 0x2c],EDX
10007724  e991070000           JMP 0x10007eba
switchD_100076fd::caseD_2:
10007729  0fbec3               MOVSX EAX,BL
1000772c  83c0e0               ADD EAX,-0x20
1000772f  83f810               CMP EAX,0x10
10007732  0f8782070000         JA 0x10007eba
10007738  33c9                 XOR ECX,ECX
1000773a  8a88347f0010         MOV CL,byte ptr [EAX + 0x10007f34]
switchD_10007740::switchD:
10007740  ff248d1c7f0010       JMP dword ptr [ECX*0x4 + 0x10007f1c]
switchD_10007740::caseD_2d:
10007747  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000774b  0c04                 OR AL,0x4
1000774d  89442410             MOV dword ptr [ESP + 0x10],EAX
10007751  e964070000           JMP 0x10007eba
switchD_10007740::caseD_2b:
10007756  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000775a  0c01                 OR AL,0x1
1000775c  89442410             MOV dword ptr [ESP + 0x10],EAX
10007760  e955070000           JMP 0x10007eba
switchD_10007740::caseD_20:
10007765  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007769  0c02                 OR AL,0x2
1000776b  89442410             MOV dword ptr [ESP + 0x10],EAX
1000776f  e946070000           JMP 0x10007eba
switchD_10007740::caseD_23:
10007774  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007778  0c80                 OR AL,0x80
1000777a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000777e  e937070000           JMP 0x10007eba
switchD_10007740::caseD_30:
10007783  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007787  0c08                 OR AL,0x8
10007789  89442410             MOV dword ptr [ESP + 0x10],EAX
1000778d  e928070000           JMP 0x10007eba
switchD_100076fd::caseD_3:
10007792  80fb2a               CMP BL,0x2a
10007795  7532                 JNZ 0x100077c9
10007797  8d942468020000       LEA EDX,[ESP + 0x268]
1000779e  52                   PUSH EDX
1000779f  e83c090000           CALL 0x100080e0
100077a4  83c404               ADD ESP,0x4
100077a7  89442428             MOV dword ptr [ESP + 0x28],EAX
100077ab  85c0                 TEST EAX,EAX
100077ad  0f8d07070000         JGE 0x10007eba
100077b3  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100077b7  83ca04               OR EDX,0x4
100077ba  f7d8                 NEG EAX
100077bc  89542410             MOV dword ptr [ESP + 0x10],EDX
100077c0  89442428             MOV dword ptr [ESP + 0x28],EAX
100077c4  e9f1060000           JMP 0x10007eba
100077c9  0fbecb               MOVSX ECX,BL
100077cc  8d04b6               LEA EAX,[ESI + ESI*0x4]
100077cf  8d5441d0             LEA EDX,[ECX + EAX*0x2 + -0x30]
100077d3  89542428             MOV dword ptr [ESP + 0x28],EDX
100077d7  e9de060000           JMP 0x10007eba
switchD_100076fd::caseD_4:
100077dc  89542418             MOV dword ptr [ESP + 0x18],EDX
100077e0  e9d5060000           JMP 0x10007eba
switchD_100076fd::caseD_5:
100077e5  80fb2a               CMP BL,0x2a
100077e8  7529                 JNZ 0x10007813
100077ea  8d842468020000       LEA EAX,[ESP + 0x268]
100077f1  50                   PUSH EAX
100077f2  e8e9080000           CALL 0x100080e0
100077f7  83c404               ADD ESP,0x4
100077fa  89442418             MOV dword ptr [ESP + 0x18],EAX
100077fe  85c0                 TEST EAX,EAX
10007800  0f8db4060000         JGE 0x10007eba
10007806  c7442418ffffffff     MOV dword ptr [ESP + 0x18],0xffffffff
1000780e  e9a7060000           JMP 0x10007eba
10007813  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007817  0fbed3               MOVSX EDX,BL
1000781a  8d0c80               LEA ECX,[EAX + EAX*0x4]
1000781d  8d444ad0             LEA EAX,[EDX + ECX*0x2 + -0x30]
10007821  89442418             MOV dword ptr [ESP + 0x18],EAX
10007825  e990060000           JMP 0x10007eba
switchD_100076fd::caseD_6:
1000782a  0fbec3               MOVSX EAX,BL
1000782d  83c0b7               ADD EAX,-0x49
10007830  83f82e               CMP EAX,0x2e
10007833  0f8781060000         JA 0x10007eba
10007839  33c9                 XOR ECX,ECX
1000783b  8a885c7f0010         MOV CL,byte ptr [EAX + 0x10007f5c]
switchD_10007841::switchD:
10007841  ff248d487f0010       JMP dword ptr [ECX*0x4 + 0x10007f48]
switchD_10007841::caseD_6c:
10007848  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000784c  0c10                 OR AL,0x10
1000784e  89442410             MOV dword ptr [ESP + 0x10],EAX
10007852  e963060000           JMP 0x10007eba
switchD_10007841::caseD_49:
10007857  803f36               CMP byte ptr [EDI],0x36
1000785a  7520                 JNZ 0x1000787c
1000785c  807f0134             CMP byte ptr [EDI + 0x1],0x34
10007860  751a                 JNZ 0x1000787c
10007862  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007866  83c702               ADD EDI,0x2
10007869  80cc80               OR AH,0x80
1000786c  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
10007873  89442410             MOV dword ptr [ESP + 0x10],EAX
10007877  e93e060000           JMP 0x10007eba
1000787c  8954243c             MOV dword ptr [ESP + 0x3c],EDX
switchD_100076fd::caseD_0:
10007880  a1502e0110           MOV EAX,[0x10012e50]
10007885  8954242c             MOV dword ptr [ESP + 0x2c],EDX
10007889  8b542440             MOV EDX,dword ptr [ESP + 0x40]
1000788d  81e2ff000000         AND EDX,0xff
10007893  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
10007898  7423                 JZ 0x100078bd
1000789a  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
100078a1  8d4c241c             LEA ECX,[ESP + 0x1c]
100078a5  0fbec3               MOVSX EAX,BL
100078a8  51                   PUSH ECX
100078a9  52                   PUSH EDX
100078aa  50                   PUSH EAX
100078ab  e860070000           CALL 0x10008010
100078b0  8a1f                 MOV BL,byte ptr [EDI]
100078b2  83c40c               ADD ESP,0xc
100078b5  47                   INC EDI
100078b6  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
100078bd  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
100078c4  8d4c241c             LEA ECX,[ESP + 0x1c]
100078c8  0fbec3               MOVSX EAX,BL
100078cb  51                   PUSH ECX
100078cc  52                   PUSH EDX
100078cd  50                   PUSH EAX
100078ce  e83d070000           CALL 0x10008010
100078d3  83c40c               ADD ESP,0xc
100078d6  e9df050000           JMP 0x10007eba
switchD_10007841::caseD_68:
100078db  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100078df  0c20                 OR AL,0x20
100078e1  89442410             MOV dword ptr [ESP + 0x10],EAX
100078e5  e9d0050000           JMP 0x10007eba
switchD_10007841::caseD_77:
100078ea  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100078ee  80cc08               OR AH,0x8
100078f1  89442410             MOV dword ptr [ESP + 0x10],EAX
100078f5  e9c0050000           JMP 0x10007eba
switchD_100076fd::caseD_7:
100078fa  0fbec3               MOVSX EAX,BL
100078fd  83c0bd               ADD EAX,-0x43
10007900  83f835               CMP EAX,0x35
10007903  0f8797040000         JA 0x10007da0
10007909  33c9                 XOR ECX,ECX
1000790b  8a88d07f0010         MOV CL,byte ptr [EAX + 0x10007fd0]
switchD_10007911::switchD:
10007911  ff248d8c7f0010       JMP dword ptr [ECX*0x4 + 0x10007f8c]
switchD_10007911::caseD_43:
10007918  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000791c  a930080000           TEST EAX,0x830
10007921  7507                 JNZ 0x1000792a
10007923  80cc08               OR AH,0x8
10007926  89442410             MOV dword ptr [ESP + 0x10],EAX
switchD_10007911::caseD_63:
1000792a  f744241010080000     TEST dword ptr [ESP + 0x10],0x810
10007932  7439                 JZ 0x1000796d
10007934  8d942468020000       LEA EDX,[ESP + 0x268]
1000793b  52                   PUSH EDX
1000793c  e8df070000           CALL 0x10008120
10007941  83c404               ADD ESP,0x4
10007944  50                   PUSH EAX
10007945  8d442460             LEA EAX,[ESP + 0x60]
10007949  50                   PUSH EAX
1000794a  e8e12a0000           CALL 0x1000a430
1000794f  8be8                 MOV EBP,EAX
10007951  83c408               ADD ESP,0x8
10007954  85ed                 TEST EBP,EBP
10007956  7d2e                 JGE 0x10007986
10007958  8d54245c             LEA EDX,[ESP + 0x5c]
1000795c  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
10007964  89542414             MOV dword ptr [ESP + 0x14],EDX
10007968  e933040000           JMP 0x10007da0
1000796d  8d8c2468020000       LEA ECX,[ESP + 0x268]
10007974  51                   PUSH ECX
10007975  e866070000           CALL 0x100080e0
1000797a  83c404               ADD ESP,0x4
1000797d  8844245c             MOV byte ptr [ESP + 0x5c],AL
10007981  bd01000000           MOV EBP,0x1
10007986  8d54245c             LEA EDX,[ESP + 0x5c]
1000798a  89542414             MOV dword ptr [ESP + 0x14],EDX
1000798e  e90d040000           JMP 0x10007da0
switchD_10007911::caseD_5a:
10007993  8d842468020000       LEA EAX,[ESP + 0x268]
1000799a  50                   PUSH EAX
1000799b  e840070000           CALL 0x100080e0
100079a0  83c404               ADD ESP,0x4
100079a3  85c0                 TEST EAX,EAX
100079a5  743a                 JZ 0x100079e1
100079a7  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100079aa  85c9                 TEST ECX,ECX
100079ac  7433                 JZ 0x100079e1
100079ae  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100079b2  f6c608               TEST DH,0x8
100079b5  7416                 JZ 0x100079cd
100079b7  0fbf28               MOVSX EBP,word ptr [EAX]
100079ba  894c2414             MOV dword ptr [ESP + 0x14],ECX
100079be  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
100079c6  d1ed                 SHR EBP,0x1
100079c8  e9d3030000           JMP 0x10007da0
100079cd  0fbf28               MOVSX EBP,word ptr [EAX]
100079d0  c744242c00000000     MOV dword ptr [ESP + 0x2c],0x0
100079d8  894c2414             MOV dword ptr [ESP + 0x14],ECX
100079dc  e9bf030000           JMP 0x10007da0
100079e1  8b3d102b0110         MOV EDI,dword ptr [0x10012b10]
100079e7  83c9ff               OR ECX,0xffffffff
100079ea  33c0                 XOR EAX,EAX
100079ec  897c2414             MOV dword ptr [ESP + 0x14],EDI
100079f0  f2ae                 SCASB.REPNE ES:EDI
100079f2  f7d1                 NOT ECX
100079f4  49                   DEC ECX
100079f5  8be9                 MOV EBP,ECX
100079f7  e9a4030000           JMP 0x10007da0
switchD_10007911::caseD_53:
100079fc  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007a00  a930080000           TEST EAX,0x830
10007a05  7507                 JNZ 0x10007a0e
10007a07  80cc08               OR AH,0x8
10007a0a  89442410             MOV dword ptr [ESP + 0x10],EAX
switchD_10007911::caseD_73:
10007a0e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007a12  beffffff7f           MOV ESI,0x7fffffff
10007a17  83f8ff               CMP EAX,-0x1
10007a1a  7402                 JZ 0x10007a1e
10007a1c  8bf0                 MOV ESI,EAX
10007a1e  8d8c2468020000       LEA ECX,[ESP + 0x268]
10007a25  51                   PUSH ECX
10007a26  e8b5060000           CALL 0x100080e0
10007a2b  8bc8                 MOV ECX,EAX
10007a2d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007a31  83c404               ADD ESP,0x4
10007a34  894c2414             MOV dword ptr [ESP + 0x14],ECX
10007a38  a910080000           TEST EAX,0x810
10007a3d  743a                 JZ 0x10007a79
10007a3f  85c9                 TEST ECX,ECX
10007a41  750a                 JNZ 0x10007a4d
10007a43  8b0d142b0110         MOV ECX,dword ptr [0x10012b14]
10007a49  894c2414             MOV dword ptr [ESP + 0x14],ECX
10007a4d  8bd6                 MOV EDX,ESI
10007a4f  4e                   DEC ESI
10007a50  85d2                 TEST EDX,EDX
10007a52  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
10007a5a  8bc1                 MOV EAX,ECX
10007a5c  7410                 JZ 0x10007a6e
10007a5e  66833800             CMP word ptr [EAX],0x0
10007a62  740a                 JZ 0x10007a6e
10007a64  83c002               ADD EAX,0x2
10007a67  8bd6                 MOV EDX,ESI
10007a69  4e                   DEC ESI
10007a6a  85d2                 TEST EDX,EDX
10007a6c  75f0                 JNZ 0x10007a5e
10007a6e  2bc1                 SUB EAX,ECX
10007a70  d1f8                 SAR EAX,0x1
10007a72  8be8                 MOV EBP,EAX
10007a74  e927030000           JMP 0x10007da0
10007a79  85c9                 TEST ECX,ECX
10007a7b  750a                 JNZ 0x10007a87
10007a7d  8b0d102b0110         MOV ECX,dword ptr [0x10012b10]
10007a83  894c2414             MOV dword ptr [ESP + 0x14],ECX
10007a87  8bd6                 MOV EDX,ESI
10007a89  4e                   DEC ESI
10007a8a  85d2                 TEST EDX,EDX
10007a8c  8bc1                 MOV EAX,ECX
10007a8e  740d                 JZ 0x10007a9d
10007a90  803800               CMP byte ptr [EAX],0x0
10007a93  7408                 JZ 0x10007a9d
10007a95  40                   INC EAX
10007a96  8bd6                 MOV EDX,ESI
10007a98  4e                   DEC ESI
10007a99  85d2                 TEST EDX,EDX
10007a9b  75f3                 JNZ 0x10007a90
10007a9d  2bc1                 SUB EAX,ECX
10007a9f  8be8                 MOV EBP,EAX
10007aa1  e9fa020000           JMP 0x10007da0
switchD_10007911::caseD_6e:
10007aa6  8d842468020000       LEA EAX,[ESP + 0x268]
10007aad  50                   PUSH EAX
10007aae  e82d060000           CALL 0x100080e0
10007ab3  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
10007ab7  83c404               ADD ESP,0x4
10007aba  f6c120               TEST CL,0x20
10007abd  7415                 JZ 0x10007ad4
10007abf  668b4c241c           MOV CX,word ptr [ESP + 0x1c]
10007ac4  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
10007acc  668908               MOV word ptr [EAX],CX
10007acf  e9cc020000           JMP 0x10007da0
10007ad4  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007ad8  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
10007ae0  8910                 MOV dword ptr [EAX],EDX
10007ae2  e9b9020000           JMP 0x10007da0
switchD_10007911::caseD_45:
10007ae7  c744244401000000     MOV dword ptr [ESP + 0x44],0x1
10007aef  80c320               ADD BL,0x20
switchD_10007911::caseD_65:
10007af2  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10007af6  8d44245c             LEA EAX,[ESP + 0x5c]
10007afa  89442414             MOV dword ptr [ESP + 0x14],EAX
10007afe  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007b02  83ca40               OR EDX,0x40
10007b05  85c0                 TEST EAX,EAX
10007b07  89542410             MOV dword ptr [ESP + 0x10],EDX
10007b0b  7d0a                 JGE 0x10007b17
10007b0d  c744241806000000     MOV dword ptr [ESP + 0x18],0x6
10007b15  eb0f                 JMP 0x10007b26
10007b17  750d                 JNZ 0x10007b26
10007b19  80fb67               CMP BL,0x67
10007b1c  7508                 JNZ 0x10007b26
10007b1e  c744241801000000     MOV dword ptr [ESP + 0x18],0x1
10007b26  8b842468020000       MOV EAX,dword ptr [ESP + 0x268]
10007b2d  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10007b31  83c008               ADD EAX,0x8
10007b34  89842468020000       MOV dword ptr [ESP + 0x268],EAX
10007b3b  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
10007b3e  894c244c             MOV dword ptr [ESP + 0x4c],ECX
10007b42  8b50fc               MOV EDX,dword ptr [EAX + -0x4]
10007b45  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10007b49  89542450             MOV dword ptr [ESP + 0x50],EDX
10007b4d  0fbecb               MOVSX ECX,BL
10007b50  50                   PUSH EAX
10007b51  57                   PUSH EDI
10007b52  8d542464             LEA EDX,[ESP + 0x64]
10007b56  51                   PUSH ECX
10007b57  8d442458             LEA EAX,[ESP + 0x58]
10007b5b  52                   PUSH EDX
10007b5c  50                   PUSH EAX
10007b5d  ff15f82a0110         CALL dword ptr [0x10012af8]
10007b63  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10007b67  83c414               ADD ESP,0x14
10007b6a  81e680000000         AND ESI,0x80
10007b70  7412                 JZ 0x10007b84
10007b72  85ff                 TEST EDI,EDI
10007b74  750e                 JNZ 0x10007b84
10007b76  8d4c245c             LEA ECX,[ESP + 0x5c]
10007b7a  51                   PUSH ECX
10007b7b  ff15042b0110         CALL dword ptr [0x10012b04]
10007b81  83c404               ADD ESP,0x4
10007b84  80fb67               CMP BL,0x67
10007b87  7512                 JNZ 0x10007b9b
10007b89  85f6                 TEST ESI,ESI
10007b8b  750e                 JNZ 0x10007b9b
10007b8d  8d54245c             LEA EDX,[ESP + 0x5c]
10007b91  52                   PUSH EDX
10007b92  ff15fc2a0110         CALL dword ptr [0x10012afc]
10007b98  83c404               ADD ESP,0x4
10007b9b  807c245c2d           CMP byte ptr [ESP + 0x5c],0x2d
10007ba0  7513                 JNZ 0x10007bb5
10007ba2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007ba6  80cc01               OR AH,0x1
10007ba9  89442410             MOV dword ptr [ESP + 0x10],EAX
10007bad  8d44245d             LEA EAX,[ESP + 0x5d]
10007bb1  89442414             MOV dword ptr [ESP + 0x14],EAX
10007bb5  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10007bb9  83c9ff               OR ECX,0xffffffff
10007bbc  33c0                 XOR EAX,EAX
10007bbe  f2ae                 SCASB.REPNE ES:EDI
10007bc0  f7d1                 NOT ECX
10007bc2  49                   DEC ECX
10007bc3  8be9                 MOV EBP,ECX
10007bc5  e9d6010000           JMP 0x10007da0
switchD_10007911::caseD_64:
10007bca  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007bce  c74424300a000000     MOV dword ptr [ESP + 0x30],0xa
10007bd6  0c40                 OR AL,0x40
10007bd8  89442410             MOV dword ptr [ESP + 0x10],EAX
10007bdc  eb69                 JMP 0x10007c47
switchD_10007911::caseD_75:
10007bde  c74424300a000000     MOV dword ptr [ESP + 0x30],0xa
10007be6  eb5f                 JMP 0x10007c47
switchD_10007911::caseD_70:
10007be8  c744241808000000     MOV dword ptr [ESP + 0x18],0x8
switchD_10007911::caseD_58:
10007bf0  c744243807000000     MOV dword ptr [ESP + 0x38],0x7
10007bf8  eb08                 JMP 0x10007c02
switchD_10007911::caseD_78:
10007bfa  c744243827000000     MOV dword ptr [ESP + 0x38],0x27
10007c02  8a442410             MOV AL,byte ptr [ESP + 0x10]
10007c06  c744243010000000     MOV dword ptr [ESP + 0x30],0x10
10007c0e  a880                 TEST AL,0x80
10007c10  7435                 JZ 0x10007c47
10007c12  8a4c2438             MOV CL,byte ptr [ESP + 0x38]
10007c16  c644242230           MOV byte ptr [ESP + 0x22],0x30
10007c1b  80c151               ADD CL,0x51
10007c1e  c744242402000000     MOV dword ptr [ESP + 0x24],0x2
10007c26  884c2423             MOV byte ptr [ESP + 0x23],CL
10007c2a  eb1b                 JMP 0x10007c47
switchD_10007911::caseD_6f:
10007c2c  8a442410             MOV AL,byte ptr [ESP + 0x10]
10007c30  c744243008000000     MOV dword ptr [ESP + 0x30],0x8
10007c38  a880                 TEST AL,0x80
10007c3a  740b                 JZ 0x10007c47
10007c3c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007c40  80cc02               OR AH,0x2
10007c43  89442410             MOV dword ptr [ESP + 0x10],EAX
10007c47  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10007c4b  f6c780               TEST BH,0x80
10007c4e  7412                 JZ 0x10007c62
10007c50  8d942468020000       LEA EDX,[ESP + 0x268]
10007c57  52                   PUSH EDX
10007c58  e8a3040000           CALL 0x10008100
10007c5d  83c404               ADD ESP,0x4
10007c60  eb62                 JMP 0x10007cc4
10007c62  f6c320               TEST BL,0x20
10007c65  7433                 JZ 0x10007c9a
10007c67  f6c340               TEST BL,0x40
10007c6a  7416                 JZ 0x10007c82
10007c6c  8d842468020000       LEA EAX,[ESP + 0x268]
10007c73  50                   PUSH EAX
10007c74  e867040000           CALL 0x100080e0
10007c79  0fbfc0               MOVSX EAX,AX
10007c7c  83c404               ADD ESP,0x4
10007c7f  99                   CDQ
10007c80  eb42                 JMP 0x10007cc4
10007c82  8d8c2468020000       LEA ECX,[ESP + 0x268]
10007c89  51                   PUSH ECX
10007c8a  e851040000           CALL 0x100080e0
10007c8f  83c404               ADD ESP,0x4
10007c92  25ffff0000           AND EAX,0xffff
10007c97  99                   CDQ
10007c98  eb2a                 JMP 0x10007cc4
10007c9a  f6c340               TEST BL,0x40
10007c9d  7413                 JZ 0x10007cb2
10007c9f  8d942468020000       LEA EDX,[ESP + 0x268]
10007ca6  52                   PUSH EDX
10007ca7  e834040000           CALL 0x100080e0
10007cac  83c404               ADD ESP,0x4
10007caf  99                   CDQ
10007cb0  eb12                 JMP 0x10007cc4
10007cb2  8d842468020000       LEA EAX,[ESP + 0x268]
10007cb9  50                   PUSH EAX
10007cba  e821040000           CALL 0x100080e0
10007cbf  83c404               ADD ESP,0x4
10007cc2  33d2                 XOR EDX,EDX
10007cc4  f6c340               TEST BL,0x40
10007cc7  741e                 JZ 0x10007ce7
10007cc9  85d2                 TEST EDX,EDX
10007ccb  7f1a                 JG 0x10007ce7
10007ccd  7c04                 JL 0x10007cd3
10007ccf  85c0                 TEST EAX,EAX
10007cd1  7314                 JNC 0x10007ce7
10007cd3  f7d8                 NEG EAX
10007cd5  83d200               ADC EDX,0x0
10007cd8  8bf0                 MOV ESI,EAX
10007cda  f7da                 NEG EDX
10007cdc  80cf01               OR BH,0x1
10007cdf  8bfa                 MOV EDI,EDX
10007ce1  895c2410             MOV dword ptr [ESP + 0x10],EBX
10007ce5  eb04                 JMP 0x10007ceb
10007ce7  8bf0                 MOV ESI,EAX
10007ce9  8bfa                 MOV EDI,EDX
10007ceb  f6c780               TEST BH,0x80
10007cee  7503                 JNZ 0x10007cf3
10007cf0  83e700               AND EDI,0x0
10007cf3  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10007cf7  85c9                 TEST ECX,ECX
10007cf9  7d07                 JGE 0x10007d02
10007cfb  b901000000           MOV ECX,0x1
10007d00  eb07                 JMP 0x10007d09
10007d02  83e3f7               AND EBX,0xfffffff7
10007d05  895c2410             MOV dword ptr [ESP + 0x10],EBX
10007d09  8bd6                 MOV EDX,ESI
10007d0b  0bd7                 OR EDX,EDI
10007d0d  7508                 JNZ 0x10007d17
10007d0f  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
10007d17  8d84245b020000       LEA EAX,[ESP + 0x25b]
10007d1e  89442414             MOV dword ptr [ESP + 0x14],EAX
10007d22  8bd1                 MOV EDX,ECX
10007d24  49                   DEC ECX
10007d25  85d2                 TEST EDX,EDX
10007d27  894c2418             MOV dword ptr [ESP + 0x18],ECX
10007d2b  7f06                 JG 0x10007d33
10007d2d  8bce                 MOV ECX,ESI
10007d2f  0bcf                 OR ECX,EDI
10007d31  7444                 JZ 0x10007d77
10007d33  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10007d37  99                   CDQ
10007d38  8be8                 MOV EBP,EAX
10007d3a  52                   PUSH EDX
10007d3b  55                   PUSH EBP
10007d3c  57                   PUSH EDI
10007d3d  56                   PUSH ESI
10007d3e  89542468             MOV dword ptr [ESP + 0x68],EDX
10007d42  e849280000           CALL 0x1000a590
10007d47  8b542458             MOV EDX,dword ptr [ESP + 0x58]
10007d4b  8bd8                 MOV EBX,EAX
10007d4d  52                   PUSH EDX
10007d4e  55                   PUSH EBP
10007d4f  57                   PUSH EDI
10007d50  56                   PUSH ESI
10007d51  83c330               ADD EBX,0x30
10007d54  e8c7270000           CALL 0x1000a520
10007d59  83fb39               CMP EBX,0x39
10007d5c  8bf0                 MOV ESI,EAX
10007d5e  8bfa                 MOV EDI,EDX
10007d60  7e04                 JLE 0x10007d66
10007d62  035c2438             ADD EBX,dword ptr [ESP + 0x38]
10007d66  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007d6a  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10007d6e  8818                 MOV byte ptr [EAX],BL
10007d70  48                   DEC EAX
10007d71  89442414             MOV dword ptr [ESP + 0x14],EAX
10007d75  ebab                 JMP 0x10007d22
10007d77  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007d7b  8dac245b020000       LEA EBP,[ESP + 0x25b]
10007d82  2be8                 SUB EBP,EAX
10007d84  40                   INC EAX
10007d85  f6c502               TEST CH,0x2
10007d88  89442414             MOV dword ptr [ESP + 0x14],EAX
10007d8c  7412                 JZ 0x10007da0
10007d8e  803830               CMP byte ptr [EAX],0x30
10007d91  7504                 JNZ 0x10007d97
10007d93  85ed                 TEST EBP,EBP
10007d95  7509                 JNZ 0x10007da0
10007d97  48                   DEC EAX
10007d98  45                   INC EBP
10007d99  89442414             MOV dword ptr [ESP + 0x14],EAX
10007d9d  c60030               MOV byte ptr [EAX],0x30
switchD_10007911::caseD_44:
10007da0  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10007da4  85c0                 TEST EAX,EAX
10007da6  0f850e010000         JNZ 0x10007eba
10007dac  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10007db0  f6c340               TEST BL,0x40
10007db3  742a                 JZ 0x10007ddf
10007db5  f6c701               TEST BH,0x1
10007db8  7407                 JZ 0x10007dc1
10007dba  c64424222d           MOV byte ptr [ESP + 0x22],0x2d
10007dbf  eb16                 JMP 0x10007dd7
10007dc1  f6c301               TEST BL,0x1
10007dc4  7407                 JZ 0x10007dcd
10007dc6  c64424222b           MOV byte ptr [ESP + 0x22],0x2b
10007dcb  eb0a                 JMP 0x10007dd7
10007dcd  f6c302               TEST BL,0x2
10007dd0  740d                 JZ 0x10007ddf
10007dd2  c644242220           MOV byte ptr [ESP + 0x22],0x20
10007dd7  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
10007ddf  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
10007de3  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10007de7  2bfd                 SUB EDI,EBP
10007de9  2bf9                 SUB EDI,ECX
10007deb  f6c30c               TEST BL,0xc
10007dee  751a                 JNZ 0x10007e0a
10007df0  8bb42460020000       MOV ESI,dword ptr [ESP + 0x260]
10007df7  8d44241c             LEA EAX,[ESP + 0x1c]
10007dfb  50                   PUSH EAX
10007dfc  56                   PUSH ESI
10007dfd  57                   PUSH EDI
10007dfe  6a20                 PUSH 0x20
10007e00  e85b020000           CALL 0x10008060
10007e05  83c410               ADD ESP,0x10
10007e08  eb07                 JMP 0x10007e11
10007e0a  8bb42460020000       MOV ESI,dword ptr [ESP + 0x260]
10007e11  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10007e15  8d4c241c             LEA ECX,[ESP + 0x1c]
10007e19  51                   PUSH ECX
10007e1a  56                   PUSH ESI
10007e1b  8d44242a             LEA EAX,[ESP + 0x2a]
10007e1f  52                   PUSH EDX
10007e20  50                   PUSH EAX
10007e21  e87a020000           CALL 0x100080a0
10007e26  83c410               ADD ESP,0x10
10007e29  f6c308               TEST BL,0x8
10007e2c  7416                 JZ 0x10007e44
10007e2e  f6c304               TEST BL,0x4
10007e31  7511                 JNZ 0x10007e44
10007e33  8d4c241c             LEA ECX,[ESP + 0x1c]
10007e37  51                   PUSH ECX
10007e38  56                   PUSH ESI
10007e39  57                   PUSH EDI
10007e3a  6a30                 PUSH 0x30
10007e3c  e81f020000           CALL 0x10008060
10007e41  83c410               ADD ESP,0x10
10007e44  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10007e48  85c0                 TEST EAX,EAX
10007e4a  0f8496000000         JZ 0x10007ee6
10007e50  85ed                 TEST EBP,EBP
10007e52  0f8e8e000000         JLE 0x10007ee6
10007e58  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10007e5c  8d5dff               LEA EBX,[EBP + -0x1]
10007e5f  668b06               MOV AX,word ptr [ESI]
10007e62  8d542448             LEA EDX,[ESP + 0x48]
10007e66  50                   PUSH EAX
10007e67  52                   PUSH EDX
10007e68  83c602               ADD ESI,0x2
10007e6b  e8c0250000           CALL 0x1000a430
10007e70  83c408               ADD ESP,0x8
10007e73  85c0                 TEST EAX,EAX
10007e75  7e22                 JLE 0x10007e99
10007e77  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
10007e7e  8d4c241c             LEA ECX,[ESP + 0x1c]
10007e82  51                   PUSH ECX
10007e83  52                   PUSH EDX
10007e84  50                   PUSH EAX
10007e85  8d442454             LEA EAX,[ESP + 0x54]
10007e89  50                   PUSH EAX
10007e8a  e811020000           CALL 0x100080a0
10007e8f  83c410               ADD ESP,0x10
10007e92  8bcb                 MOV ECX,EBX
10007e94  4b                   DEC EBX
10007e95  85c9                 TEST ECX,ECX
10007e97  75c6                 JNZ 0x10007e5f
10007e99  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10007e9d  f6c304               TEST BL,0x4
10007ea0  7418                 JZ 0x10007eba
10007ea2  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
10007ea9  8d4c241c             LEA ECX,[ESP + 0x1c]
10007ead  51                   PUSH ECX
10007eae  52                   PUSH EDX
10007eaf  57                   PUSH EDI
10007eb0  6a20                 PUSH 0x20
10007eb2  e8a9010000           CALL 0x10008060
10007eb7  83c410               ADD ESP,0x10
switchD_100076fd::default:
10007eba  8bbc2464020000       MOV EDI,dword ptr [ESP + 0x264]
10007ec1  8a1f                 MOV BL,byte ptr [EDI]
10007ec3  47                   INC EDI
10007ec4  84db                 TEST BL,BL
10007ec6  885c2440             MOV byte ptr [ESP + 0x40],BL
10007eca  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
10007ed1  0f85def7ffff         JNZ 0x100076b5
10007ed7  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10007edb  5f                   POP EDI
10007edc  5e                   POP ESI
10007edd  5d                   POP EBP
10007ede  5b                   POP EBX
10007edf  81c44c020000         ADD ESP,0x24c
10007ee5  c3                   RET
10007ee6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007eea  8d54241c             LEA EDX,[ESP + 0x1c]
10007eee  52                   PUSH EDX
10007eef  56                   PUSH ESI
10007ef0  55                   PUSH EBP
10007ef1  50                   PUSH EAX
10007ef2  e8a9010000           CALL 0x100080a0
10007ef7  83c410               ADD ESP,0x10
10007efa  eba1                 JMP 0x10007e9d
switchD_100076fd::switchdataD_10007efc:
10007efc  addr 10007880
10007f00  addr 10007704
10007f04  addr 10007729
10007f08  addr 10007792
10007f0c  addr 100077dc
10007f10  addr 100077e5
10007f14  addr 1000782a
10007f18  addr 100078fa
switchD_10007740::switchdataD_10007f1c:
10007f1c  addr 10007765
10007f20  addr 10007774
10007f24  addr 10007756
10007f28  addr 10007747
10007f2c  addr 10007783
10007f30  addr 10007eba
switchD_10007740::switchdataD_10007f34:
10007f34  db 0h
10007f35  db 5h
10007f36  db 5h
10007f37  db 1h
10007f38  db 5h
10007f39  db 5h
10007f3a  db 5h
10007f3b  db 5h
10007f3c  db 5h
10007f3d  db 5h
10007f3e  db 5h
10007f3f  db 2h
10007f40  db 5h
10007f41  db 3h
10007f42  db 5h
10007f43  db 5h
10007f44  db 4h
; undefined 3 bytes at 10007f45
switchD_10007841::switchdataD_10007f48:
10007f48  addr 10007857
10007f4c  addr 100078db
10007f50  addr 10007848
10007f54  addr 100078ea
10007f58  addr 10007eba
switchD_10007841::switchdataD_10007f5c:
10007f5c  db 0h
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
10007f6b  db 4h
10007f6c  db 4h
10007f6d  db 4h
10007f6e  db 4h
10007f6f  db 4h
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
10007f7a  db 4h
10007f7b  db 1h
10007f7c  db 4h
10007f7d  db 4h
10007f7e  db 4h
10007f7f  db 2h
10007f80  db 4h
10007f81  db 4h
10007f82  db 4h
10007f83  db 4h
10007f84  db 4h
10007f85  db 4h
10007f86  db 4h
10007f87  db 4h
10007f88  db 4h
10007f89  db 4h
10007f8a  db 3h
; undefined 1 bytes at 10007f8b
switchD_10007911::switchdataD_10007f8c:
10007f8c  addr 10007918
10007f90  addr 10007ae7
10007f94  addr 10007ae7
10007f98  addr 100079fc
10007f9c  addr 10007bf0
10007fa0  addr 10007993
10007fa4  addr 1000792a
10007fa8  addr 10007bca
10007fac  addr 10007af2
10007fb0  addr 10007bca
10007fb4  addr 10007aa6
10007fb8  addr 10007c2c
10007fbc  addr 10007be8
10007fc0  addr 10007a0e
10007fc4  addr 10007bde
10007fc8  addr 10007bfa
10007fcc  addr 10007da0
switchD_10007911::switchdataD_10007fd0:
10007fd0  db 0h
10007fd1  db 10h
10007fd2  db 1h
10007fd3  db 10h
10007fd4  db 2h
10007fd5  db 10h
10007fd6  db 10h
10007fd7  db 10h
10007fd8  db 10h
10007fd9  db 10h
10007fda  db 10h
10007fdb  db 10h
10007fdc  db 10h
10007fdd  db 10h
10007fde  db 10h
10007fdf  db 10h
10007fe0  db 3h
10007fe1  db 10h
10007fe2  db 10h
10007fe3  db 10h
10007fe4  db 10h
10007fe5  db 4h
10007fe6  db 10h
10007fe7  db 5h
10007fe8  db 10h
10007fe9  db 10h
10007fea  db 10h
10007feb  db 10h
10007fec  db 10h
10007fed  db 10h
10007fee  db 10h
10007fef  db 10h
10007ff0  db 6h
10007ff1  db 7h
10007ff2  db 8h
10007ff3  db 8h
10007ff4  db 8h
10007ff5  db 10h
10007ff6  db 9h
10007ff7  db 10h
10007ff8  db 10h
10007ff9  db 10h
10007ffa  db 10h
10007ffb  db Ah
10007ffc  db Bh
10007ffd  db Ch
10007ffe  db 10h
10007fff  db 10h
10008000  db Dh
10008001  db 10h
10008002  db Eh
10008003  db 10h
10008004  db 10h
10008005  db Fh
; undefined 10 bytes at 10008006

; ==== FUNCTION FUN_10008010 entry=10008010 sig=undefined __cdecl FUN_10008010(uint param_1, int * param_2, int * param_3)
10008010  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10008014  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10008017  48                   DEC EAX
10008018  894104               MOV dword ptr [ECX + 0x4],EAX
1000801b  7814                 JS 0x10008031
1000801d  8b11                 MOV EDX,dword ptr [ECX]
1000801f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008023  8802                 MOV byte ptr [EDX],AL
10008025  8b11                 MOV EDX,dword ptr [ECX]
10008027  25ff000000           AND EAX,0xff
1000802c  42                   INC EDX
1000802d  8911                 MOV dword ptr [ECX],EDX
1000802f  eb0e                 JMP 0x1000803f
10008031  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008035  51                   PUSH ECX
10008036  50                   PUSH EAX
10008037  e814f5ffff           CALL 0x10007550
1000803c  83c408               ADD ESP,0x8
1000803f  83f8ff               CMP EAX,-0x1
10008042  7507                 JNZ 0x1000804b
10008044  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10008048  8901                 MOV dword ptr [ECX],EAX
1000804a  c3                   RET
1000804b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000804f  ff00                 INC dword ptr [EAX]
10008051  c3                   RET
; undefined 14 bytes at 10008052

; ==== FUNCTION FUN_10008060 entry=10008060 sig=undefined __cdecl FUN_10008060(uint param_1, int param_2, int * param_3, int * param_4)
10008060  53                   PUSH EBX
10008061  55                   PUSH EBP
10008062  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
10008066  56                   PUSH ESI
10008067  8bc5                 MOV EAX,EBP
10008069  4d                   DEC EBP
1000806a  85c0                 TEST EAX,EAX
1000806c  57                   PUSH EDI
1000806d  7e25                 JLE 0x10008094
1000806f  8b742420             MOV ESI,dword ptr [ESP + 0x20]
10008073  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10008077  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000807b  56                   PUSH ESI
1000807c  57                   PUSH EDI
1000807d  53                   PUSH EBX
1000807e  e88dffffff           CALL 0x10008010
10008083  8b06                 MOV EAX,dword ptr [ESI]
10008085  83c40c               ADD ESP,0xc
10008088  83f8ff               CMP EAX,-0x1
1000808b  7407                 JZ 0x10008094
1000808d  8bcd                 MOV ECX,EBP
1000808f  4d                   DEC EBP
10008090  85c9                 TEST ECX,ECX
10008092  7fe7                 JG 0x1000807b
10008094  5f                   POP EDI
10008095  5e                   POP ESI
10008096  5d                   POP EBP
10008097  5b                   POP EBX
10008098  c3                   RET
; undefined 7 bytes at 10008099

; ==== FUNCTION FUN_100080a0 entry=100080a0 sig=undefined __cdecl FUN_100080a0(char * param_1, int param_2, int * param_3, int * param_4)
100080a0  53                   PUSH EBX
100080a1  55                   PUSH EBP
100080a2  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
100080a6  56                   PUSH ESI
100080a7  8bc5                 MOV EAX,EBP
100080a9  4d                   DEC EBP
100080aa  85c0                 TEST EAX,EAX
100080ac  57                   PUSH EDI
100080ad  7e29                 JLE 0x100080d8
100080af  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
100080b3  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100080b7  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100080bb  0fbe06               MOVSX EAX,byte ptr [ESI]
100080be  57                   PUSH EDI
100080bf  53                   PUSH EBX
100080c0  50                   PUSH EAX
100080c1  46                   INC ESI
100080c2  e849ffffff           CALL 0x10008010
100080c7  8b07                 MOV EAX,dword ptr [EDI]
100080c9  83c40c               ADD ESP,0xc
100080cc  83f8ff               CMP EAX,-0x1
100080cf  7407                 JZ 0x100080d8
100080d1  8bcd                 MOV ECX,EBP
100080d3  4d                   DEC EBP
100080d4  85c9                 TEST ECX,ECX
100080d6  7fe3                 JG 0x100080bb
100080d8  5f                   POP EDI
100080d9  5e                   POP ESI
100080da  5d                   POP EBP
100080db  5b                   POP EBX
100080dc  c3                   RET
; undefined 3 bytes at 100080dd

; ==== FUNCTION FUN_100080e0 entry=100080e0 sig=undefined4 __cdecl FUN_100080e0(int * param_1)
100080e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100080e4  8b08                 MOV ECX,dword ptr [EAX]
100080e6  83c104               ADD ECX,0x4
100080e9  8908                 MOV dword ptr [EAX],ECX
100080eb  8bc1                 MOV EAX,ECX
100080ed  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
100080f0  c3                   RET
; undefined 15 bytes at 100080f1

; ==== FUNCTION FUN_10008100 entry=10008100 sig=undefined8 __cdecl FUN_10008100(int * param_1)
10008100  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008104  8b08                 MOV ECX,dword ptr [EAX]
10008106  83c108               ADD ECX,0x8
10008109  8908                 MOV dword ptr [EAX],ECX
1000810b  8b41f8               MOV EAX,dword ptr [ECX + -0x8]
1000810e  8b51fc               MOV EDX,dword ptr [ECX + -0x4]
10008111  c3                   RET
; undefined 14 bytes at 10008112

; ==== FUNCTION FUN_10008120 entry=10008120 sig=undefined4 __cdecl FUN_10008120(undefined4 * param_1)
10008120  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008124  8b08                 MOV ECX,dword ptr [EAX]
10008126  83c104               ADD ECX,0x4
10008129  8908                 MOV dword ptr [EAX],ECX
1000812b  8bc1                 MOV EAX,ECX
1000812d  668b40fc             MOV AX,word ptr [EAX + -0x4]
10008131  c3                   RET
; undefined 14 bytes at 10008132

; ==== FUNCTION FUN_10008140 entry=10008140 sig=undefined __stdcall FUN_10008140(void)
10008140  a1c0290110           MOV EAX,[0x100129c0]
10008145  85c0                 TEST EAX,EAX
10008147  7402                 JZ 0x1000814b
10008149  ffd0                 CALL EAX
1000814b  6810100110           PUSH 0x10011010
10008150  6808100110           PUSH 0x10011008
10008155  e826010000           CALL 0x10008280
1000815a  83c408               ADD ESP,0x8
1000815d  6804100110           PUSH 0x10011004
10008162  6800100110           PUSH 0x10011000
10008167  e814010000           CALL 0x10008280
1000816c  83c408               ADD ESP,0x8
1000816f  c3                   RET

; ==== FUNCTION __exit entry=10008170 sig=noreturn void __cdecl __exit(int _Code)
10008170  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008174  6a00                 PUSH 0x0
10008176  6a01                 PUSH 0x1
10008178  50                   PUSH EAX
10008179  e822000000           CALL 0x100081a0
1000817e  83c40c               ADD ESP,0xc
10008181  c3                   RET
; undefined 14 bytes at 10008182

; ==== FUNCTION FUN_10008190 entry=10008190 sig=undefined __stdcall FUN_10008190(void)
10008190  6a01                 PUSH 0x1
10008192  6a00                 PUSH 0x0
10008194  6a00                 PUSH 0x0
10008196  e805000000           CALL 0x100081a0
1000819b  83c40c               ADD ESP,0xc
1000819e  c3                   RET
; undefined 1 bytes at 1000819f

; ==== FUNCTION FUN_100081a0 entry=100081a0 sig=undefined __cdecl FUN_100081a0(UINT param_1, int param_2, int param_3)
100081a0  53                   PUSH EBX
100081a1  55                   PUSH EBP
100081a2  56                   PUSH ESI
100081a3  e8b8000000           CALL 0x10008260
100081a8  a194840e10           MOV EAX,[0x100e8494]
100081ad  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
100081b1  83f801               CMP EAX,0x1
100081b4  750e                 JNZ 0x100081c4
100081b6  55                   PUSH EBP
100081b7  ff1534f00010         CALL dword ptr [0x1000f034]
100081bd  50                   PUSH EAX
100081be  ff1530f00010         CALL dword ptr [0x1000f030]
100081c4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100081c8  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
100081cc  85c0                 TEST EAX,EAX
100081ce  c70590840e1001000000 MOV dword ptr [0x100e8490],0x1
100081d8  881d8c840e10         MOV byte ptr [0x100e848c],BL
100081de  753e                 JNZ 0x1000821e
100081e0  8b0d289b0e10         MOV ECX,dword ptr [0x100e9b28]
100081e6  85c9                 TEST ECX,ECX
100081e8  7422                 JZ 0x1000820c
100081ea  8b35249b0e10         MOV ESI,dword ptr [0x100e9b24]
100081f0  83ee04               SUB ESI,0x4
100081f3  3bf1                 CMP ESI,ECX
100081f5  7215                 JC 0x1000820c
100081f7  8b06                 MOV EAX,dword ptr [ESI]
100081f9  85c0                 TEST EAX,EAX
100081fb  7408                 JZ 0x10008205
100081fd  ffd0                 CALL EAX
100081ff  8b0d289b0e10         MOV ECX,dword ptr [0x100e9b28]
10008205  83ee04               SUB ESI,0x4
10008208  3bf1                 CMP ESI,ECX
1000820a  73eb                 JNC 0x100081f7
1000820c  681c100110           PUSH 0x1001101c
10008211  6814100110           PUSH 0x10011014
10008216  e865000000           CALL 0x10008280
1000821b  83c408               ADD ESP,0x8
1000821e  6824100110           PUSH 0x10011024
10008223  6820100110           PUSH 0x10011020
10008228  e853000000           CALL 0x10008280
1000822d  83c408               ADD ESP,0x8
10008230  85db                 TEST EBX,EBX
10008232  7409                 JZ 0x1000823d
10008234  e837000000           CALL 0x10008270
10008239  5e                   POP ESI
1000823a  5d                   POP EBP
1000823b  5b                   POP EBX
1000823c  c3                   RET
1000823d  55                   PUSH EBP
1000823e  c70594840e1001000000 MOV dword ptr [0x100e8494],0x1
10008248  ff152cf00010         CALL dword ptr [0x1000f02c]
1000824e  5e                   POP ESI
1000824f  5d                   POP EBP
10008250  5b                   POP EBX
10008251  c3                   RET
; undefined 14 bytes at 10008252

; ==== FUNCTION FUN_10008260 entry=10008260 sig=undefined __stdcall FUN_10008260(void)
10008260  6a0d                 PUSH 0xd
10008262  e859240000           CALL 0x1000a6c0
10008267  83c404               ADD ESP,0x4
1000826a  c3                   RET
; undefined 5 bytes at 1000826b

; ==== FUNCTION FUN_10008270 entry=10008270 sig=undefined __stdcall FUN_10008270(void)
10008270  6a0d                 PUSH 0xd
10008272  e8c9240000           CALL 0x1000a740
10008277  83c404               ADD ESP,0x4
1000827a  c3                   RET
; undefined 5 bytes at 1000827b

; ==== FUNCTION FUN_10008280 entry=10008280 sig=undefined __cdecl FUN_10008280(undefined4 * param_1, undefined4 * param_2)
10008280  56                   PUSH ESI
10008281  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10008285  57                   PUSH EDI
10008286  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000828a  3bf7                 CMP ESI,EDI
1000828c  730f                 JNC 0x1000829d
1000828e  8b06                 MOV EAX,dword ptr [ESI]
10008290  85c0                 TEST EAX,EAX
10008292  7402                 JZ 0x10008296
10008294  ffd0                 CALL EAX
10008296  83c604               ADD ESI,0x4
10008299  3bf7                 CMP ESI,EDI
1000829b  72f1                 JC 0x1000828e
1000829d  5f                   POP EDI
1000829e  5e                   POP ESI
1000829f  c3                   RET

; ==== FUNCTION FUN_100082a0 entry=100082a0 sig=undefined4 __stdcall FUN_100082a0(void)
100082a0  56                   PUSH ESI
100082a1  e86a230000           CALL 0x1000a610
100082a6  ff1540f00010         CALL dword ptr [0x1000f040]
100082ac  83f8ff               CMP EAX,-0x1
100082af  a3182b0110           MOV [0x10012b18],EAX
100082b4  7442                 JZ 0x100082f8
100082b6  6a74                 PUSH 0x74
100082b8  6a01                 PUSH 0x1
100082ba  e881250000           CALL 0x1000a840
100082bf  8bf0                 MOV ESI,EAX
100082c1  83c408               ADD ESP,0x8
100082c4  85f6                 TEST ESI,ESI
100082c6  7430                 JZ 0x100082f8
100082c8  a1182b0110           MOV EAX,[0x10012b18]
100082cd  56                   PUSH ESI
100082ce  50                   PUSH EAX
100082cf  ff153cf00010         CALL dword ptr [0x1000f03c]
100082d5  85c0                 TEST EAX,EAX
100082d7  741f                 JZ 0x100082f8
100082d9  56                   PUSH ESI
100082da  e851000000           CALL 0x10008330
100082df  83c404               ADD ESP,0x4
100082e2  ff1538f00010         CALL dword ptr [0x1000f038]
100082e8  8906                 MOV dword ptr [ESI],EAX
100082ea  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
100082f1  b801000000           MOV EAX,0x1
100082f6  5e                   POP ESI
100082f7  c3                   RET
100082f8  33c0                 XOR EAX,EAX
100082fa  5e                   POP ESI
100082fb  c3                   RET
; undefined 4 bytes at 100082fc

; ==== FUNCTION FUN_10008300 entry=10008300 sig=undefined __stdcall FUN_10008300(void)
10008300  e83b230000           CALL 0x1000a640
10008305  a1182b0110           MOV EAX,[0x10012b18]
1000830a  83f8ff               CMP EAX,-0x1
1000830d  7411                 JZ 0x10008320
1000830f  50                   PUSH EAX
10008310  ff1544f00010         CALL dword ptr [0x1000f044]
10008316  c705182b0110ffffffff MOV dword ptr [0x10012b18],0xffffffff
10008320  c3                   RET
; undefined 15 bytes at 10008321

; ==== FUNCTION FUN_10008330 entry=10008330 sig=undefined __cdecl FUN_10008330(int param_1)
10008330  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008334  c74050d0330110       MOV dword ptr [EAX + 0x50],0x100133d0
1000833b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10008342  c3                   RET
; undefined 13 bytes at 10008343

; ==== FUNCTION FUN_10008350 entry=10008350 sig=DWORD * __stdcall FUN_10008350(void)
10008350  56                   PUSH ESI
10008351  57                   PUSH EDI
10008352  ff1550f00010         CALL dword ptr [0x1000f050]
10008358  8bf8                 MOV EDI,EAX
1000835a  a1182b0110           MOV EAX,[0x10012b18]
1000835f  50                   PUSH EAX
10008360  ff154cf00010         CALL dword ptr [0x1000f04c]
10008366  8bf0                 MOV ESI,EAX
10008368  85f6                 TEST ESI,ESI
1000836a  7552                 JNZ 0x100083be
1000836c  6a74                 PUSH 0x74
1000836e  6a01                 PUSH 0x1
10008370  e8cb240000           CALL 0x1000a840
10008375  8bf0                 MOV ESI,EAX
10008377  83c408               ADD ESP,0x8
1000837a  85f6                 TEST ESI,ESI
1000837c  7436                 JZ 0x100083b4
1000837e  8b0d182b0110         MOV ECX,dword ptr [0x10012b18]
10008384  56                   PUSH ESI
10008385  51                   PUSH ECX
10008386  ff153cf00010         CALL dword ptr [0x1000f03c]
1000838c  85c0                 TEST EAX,EAX
1000838e  7424                 JZ 0x100083b4
10008390  56                   PUSH ESI
10008391  e89affffff           CALL 0x10008330
10008396  83c404               ADD ESP,0x4
10008399  ff1538f00010         CALL dword ptr [0x1000f038]
1000839f  57                   PUSH EDI
100083a0  8906                 MOV dword ptr [ESI],EAX
100083a2  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
100083a9  ff1548f00010         CALL dword ptr [0x1000f048]
100083af  8bc6                 MOV EAX,ESI
100083b1  5f                   POP EDI
100083b2  5e                   POP ESI
100083b3  c3                   RET
100083b4  6a10                 PUSH 0x10
100083b6  e8f5dfffff           CALL 0x100063b0
100083bb  83c404               ADD ESP,0x4
100083be  57                   PUSH EDI
100083bf  ff1548f00010         CALL dword ptr [0x1000f048]
100083c5  8bc6                 MOV EAX,ESI
100083c7  5f                   POP EDI
100083c8  5e                   POP ESI
100083c9  c3                   RET
; undefined 6 bytes at 100083ca

; ==== FUNCTION FUN_100083d0 entry=100083d0 sig=undefined __cdecl FUN_100083d0(undefined * param_1)
100083d0  a1182b0110           MOV EAX,[0x10012b18]
100083d5  83f8ff               CMP EAX,-0x1
100083d8  0f84a1000000         JZ 0x1000847f
100083de  56                   PUSH ESI
100083df  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100083e3  85f6                 TEST ESI,ESI
100083e5  750d                 JNZ 0x100083f4
100083e7  50                   PUSH EAX
100083e8  ff154cf00010         CALL dword ptr [0x1000f04c]
100083ee  8bf0                 MOV ESI,EAX
100083f0  85f6                 TEST ESI,ESI
100083f2  747c                 JZ 0x10008470
100083f4  8b4624               MOV EAX,dword ptr [ESI + 0x24]
100083f7  85c0                 TEST EAX,EAX
100083f9  7409                 JZ 0x10008404
100083fb  50                   PUSH EAX
100083fc  e8ef240000           CALL 0x1000a8f0
10008401  83c404               ADD ESP,0x4
10008404  8b4628               MOV EAX,dword ptr [ESI + 0x28]
10008407  85c0                 TEST EAX,EAX
10008409  7409                 JZ 0x10008414
1000840b  50                   PUSH EAX
1000840c  e8df240000           CALL 0x1000a8f0
10008411  83c404               ADD ESP,0x4
10008414  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10008417  85c0                 TEST EAX,EAX
10008419  7409                 JZ 0x10008424
1000841b  50                   PUSH EAX
1000841c  e8cf240000           CALL 0x1000a8f0
10008421  83c404               ADD ESP,0x4
10008424  8b4638               MOV EAX,dword ptr [ESI + 0x38]
10008427  85c0                 TEST EAX,EAX
10008429  7409                 JZ 0x10008434
1000842b  50                   PUSH EAX
1000842c  e8bf240000           CALL 0x1000a8f0
10008431  83c404               ADD ESP,0x4
10008434  8b4640               MOV EAX,dword ptr [ESI + 0x40]
10008437  85c0                 TEST EAX,EAX
10008439  7409                 JZ 0x10008444
1000843b  50                   PUSH EAX
1000843c  e8af240000           CALL 0x1000a8f0
10008441  83c404               ADD ESP,0x4
10008444  8b4644               MOV EAX,dword ptr [ESI + 0x44]
10008447  85c0                 TEST EAX,EAX
10008449  7409                 JZ 0x10008454
1000844b  50                   PUSH EAX
1000844c  e89f240000           CALL 0x1000a8f0
10008451  83c404               ADD ESP,0x4
10008454  8b4650               MOV EAX,dword ptr [ESI + 0x50]
10008457  3dd0330110           CMP EAX,0x100133d0
1000845c  7409                 JZ 0x10008467
1000845e  50                   PUSH EAX
1000845f  e88c240000           CALL 0x1000a8f0
10008464  83c404               ADD ESP,0x4
10008467  56                   PUSH ESI
10008468  e883240000           CALL 0x1000a8f0
1000846d  83c404               ADD ESP,0x4
10008470  a1182b0110           MOV EAX,[0x10012b18]
10008475  6a00                 PUSH 0x0
10008477  50                   PUSH EAX
10008478  ff153cf00010         CALL dword ptr [0x1000f03c]
1000847e  5e                   POP ESI
1000847f  c3                   RET

; ==== FUNCTION FUN_10008480 entry=10008480 sig=undefined __stdcall FUN_10008480(void)
10008480  83ec48               SUB ESP,0x48
10008483  53                   PUSH EBX
10008484  55                   PUSH EBP
10008485  56                   PUSH ESI
10008486  57                   PUSH EDI
10008487  6880040000           PUSH 0x480
1000848c  e8cf240000           CALL 0x1000a960
10008491  8bf0                 MOV ESI,EAX
10008493  33ff                 XOR EDI,EDI
10008495  83c404               ADD ESP,0x4
10008498  3bf7                 CMP ESI,EDI
1000849a  750a                 JNZ 0x100084a6
1000849c  6a1b                 PUSH 0x1b
1000849e  e80ddfffff           CALL 0x100063b0
100084a3  83c404               ADD ESP,0x4
100084a6  8d8680040000         LEA EAX,[ESI + 0x480]
100084ac  8935209a0e10         MOV dword ptr [0x100e9a20],ESI
100084b2  3bf0                 CMP ESI,EAX
100084b4  c705209b0e1020000000 MOV dword ptr [0x100e9b20],0x20
100084be  b30a                 MOV BL,0xa
100084c0  7323                 JNC 0x100084e5
100084c2  c6460400             MOV byte ptr [ESI + 0x4],0x0
100084c6  c706ffffffff         MOV dword ptr [ESI],0xffffffff
100084cc  885e05               MOV byte ptr [ESI + 0x5],BL
100084cf  897e08               MOV dword ptr [ESI + 0x8],EDI
100084d2  8b0d209a0e10         MOV ECX,dword ptr [0x100e9a20]
100084d8  83c624               ADD ESI,0x24
100084db  81c180040000         ADD ECX,0x480
100084e1  3bf1                 CMP ESI,ECX
100084e3  72dd                 JC 0x100084c2
100084e5  8d542414             LEA EDX,[ESP + 0x14]
100084e9  52                   PUSH EDX
100084ea  ff1560f00010         CALL dword ptr [0x1000f060]
100084f0  66397c2446           CMP word ptr [ESP + 0x46],DI
100084f5  0f84fd000000         JZ 0x100085f8
100084fb  8b442448             MOV EAX,dword ptr [ESP + 0x48]
100084ff  3bc7                 CMP EAX,EDI
10008501  0f84f1000000         JZ 0x100085f8
10008507  8b08                 MOV ECX,dword ptr [EAX]
10008509  8d7804               LEA EDI,[EAX + 0x4]
1000850c  81f900080000         CMP ECX,0x800
10008512  894c2410             MOV dword ptr [ESP + 0x10],ECX
10008516  8d2c0f               LEA EBP,[EDI + ECX*0x1]
10008519  7c08                 JL 0x10008523
1000851b  c744241000080000     MOV dword ptr [ESP + 0x10],0x800
10008523  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008527  8b0d209b0e10         MOV ECX,dword ptr [0x100e9b20]
1000852d  3bc8                 CMP ECX,EAX
1000852f  7d70                 JGE 0x100085a1
10008531  be249a0e10           MOV ESI,0x100e9a24
10008536  6880040000           PUSH 0x480
1000853b  e820240000           CALL 0x1000a960
10008540  33c9                 XOR ECX,ECX
10008542  83c404               ADD ESP,0x4
10008545  3bc1                 CMP EAX,ECX
10008547  744c                 JZ 0x10008595
10008549  8b15209b0e10         MOV EDX,dword ptr [0x100e9b20]
1000854f  8906                 MOV dword ptr [ESI],EAX
10008551  83c220               ADD EDX,0x20
10008554  8915209b0e10         MOV dword ptr [0x100e9b20],EDX
1000855a  8d9080040000         LEA EDX,[EAX + 0x480]
10008560  3bc2                 CMP EAX,EDX
10008562  731f                 JNC 0x10008583
10008564  c6400400             MOV byte ptr [EAX + 0x4],0x0
10008568  c700ffffffff         MOV dword ptr [EAX],0xffffffff
1000856e  885805               MOV byte ptr [EAX + 0x5],BL
10008571  894808               MOV dword ptr [EAX + 0x8],ECX
10008574  8b16                 MOV EDX,dword ptr [ESI]
10008576  83c024               ADD EAX,0x24
10008579  81c280040000         ADD EDX,0x480
1000857f  3bc2                 CMP EAX,EDX
10008581  72e1                 JC 0x10008564
10008583  a1209b0e10           MOV EAX,[0x100e9b20]
10008588  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000858c  83c604               ADD ESI,0x4
1000858f  3bc2                 CMP EAX,EDX
10008591  7ca3                 JL 0x10008536
10008593  eb0e                 JMP 0x100085a3
10008595  8b15209b0e10         MOV EDX,dword ptr [0x100e9b20]
1000859b  89542410             MOV dword ptr [ESP + 0x10],EDX
1000859f  eb02                 JMP 0x100085a3
100085a1  33c9                 XOR ECX,ECX
100085a3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100085a7  33f6                 XOR ESI,ESI
100085a9  3bc1                 CMP EAX,ECX
100085ab  7e4b                 JLE 0x100085f8
100085ad  8b4d00               MOV ECX,dword ptr [EBP]
100085b0  83f9ff               CMP ECX,-0x1
100085b3  7436                 JZ 0x100085eb
100085b5  8a07                 MOV AL,byte ptr [EDI]
100085b7  a801                 TEST AL,0x1
100085b9  7430                 JZ 0x100085eb
100085bb  a808                 TEST AL,0x8
100085bd  750b                 JNZ 0x100085ca
100085bf  51                   PUSH ECX
100085c0  ff155cf00010         CALL dword ptr [0x1000f05c]
100085c6  85c0                 TEST EAX,EAX
100085c8  7421                 JZ 0x100085eb
100085ca  8bce                 MOV ECX,ESI
100085cc  8bc6                 MOV EAX,ESI
100085ce  c1f905               SAR ECX,0x5
100085d1  83e01f               AND EAX,0x1f
100085d4  8d14c0               LEA EDX,[EAX + EAX*0x8]
100085d7  8b048d209a0e10       MOV EAX,dword ptr [ECX*0x4 + 0x100e9a20]
100085de  8b4d00               MOV ECX,dword ptr [EBP]
100085e1  8d0490               LEA EAX,[EAX + EDX*0x4]
100085e4  8908                 MOV dword ptr [EAX],ECX
100085e6  8a17                 MOV DL,byte ptr [EDI]
100085e8  885004               MOV byte ptr [EAX + 0x4],DL
100085eb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100085ef  46                   INC ESI
100085f0  47                   INC EDI
100085f1  83c504               ADD EBP,0x4
100085f4  3bf0                 CMP ESI,EAX
100085f6  7cb5                 JL 0x100085ad
100085f8  8b1d58f00010         MOV EBX,dword ptr [0x1000f058]
100085fe  33ed                 XOR EBP,EBP
10008600  8b0d209a0e10         MOV ECX,dword ptr [0x100e9a20]
10008606  8d44ed00             LEA EAX,[EBP + EBP*0x8]
1000860a  8d3481               LEA ESI,[ECX + EAX*0x4]
1000860d  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
10008610  83f8ff               CMP EAX,-0x1
10008613  7554                 JNZ 0x10008669
10008615  85ed                 TEST EBP,EBP
10008617  c6460481             MOV byte ptr [ESI + 0x4],0x81
1000861b  7507                 JNZ 0x10008624
1000861d  b8f6ffffff           MOV EAX,0xfffffff6
10008622  eb0a                 JMP 0x1000862e
10008624  8bc5                 MOV EAX,EBP
10008626  48                   DEC EAX
10008627  f7d8                 NEG EAX
10008629  1bc0                 SBB EAX,EAX
1000862b  83c0f5               ADD EAX,-0xb
1000862e  50                   PUSH EAX
1000862f  ffd3                 CALL EBX
10008631  8bf8                 MOV EDI,EAX
10008633  83ffff               CMP EDI,-0x1
10008636  742a                 JZ 0x10008662
10008638  57                   PUSH EDI
10008639  ff155cf00010         CALL dword ptr [0x1000f05c]
1000863f  85c0                 TEST EAX,EAX
10008641  741f                 JZ 0x10008662
10008643  25ff000000           AND EAX,0xff
10008648  893e                 MOV dword ptr [ESI],EDI
1000864a  83f802               CMP EAX,0x2
1000864d  7507                 JNZ 0x10008656
1000864f  8a4604               MOV AL,byte ptr [ESI + 0x4]
10008652  0c40                 OR AL,0x40
10008654  eb18                 JMP 0x1000866e
10008656  83f803               CMP EAX,0x3
10008659  7516                 JNZ 0x10008671
1000865b  8a4604               MOV AL,byte ptr [ESI + 0x4]
1000865e  0c08                 OR AL,0x8
10008660  eb0c                 JMP 0x1000866e
10008662  8a4604               MOV AL,byte ptr [ESI + 0x4]
10008665  0c40                 OR AL,0x40
10008667  eb05                 JMP 0x1000866e
10008669  8a4604               MOV AL,byte ptr [ESI + 0x4]
1000866c  0c80                 OR AL,0x80
1000866e  884604               MOV byte ptr [ESI + 0x4],AL
10008671  45                   INC EBP
10008672  83fd03               CMP EBP,0x3
10008675  7c89                 JL 0x10008600
10008677  8b15209b0e10         MOV EDX,dword ptr [0x100e9b20]
1000867d  52                   PUSH EDX
1000867e  ff1554f00010         CALL dword ptr [0x1000f054]
10008684  5f                   POP EDI
10008685  5e                   POP ESI
10008686  5d                   POP EBP
10008687  5b                   POP EBX
10008688  83c448               ADD ESP,0x48
1000868b  c3                   RET
; undefined 4 bytes at 1000868c

; ==== FUNCTION FUN_10008690 entry=10008690 sig=undefined __stdcall FUN_10008690(void)
10008690  53                   PUSH EBX
10008691  55                   PUSH EBP
10008692  8b2d04f00010         MOV EBP,dword ptr [0x1000f004]
10008698  56                   PUSH ESI
10008699  57                   PUSH EDI
1000869a  bb209a0e10           MOV EBX,0x100e9a20
1000869f  8b33                 MOV ESI,dword ptr [EBX]
100086a1  85f6                 TEST ESI,ESI
100086a3  743a                 JZ 0x100086df
100086a5  8d8680040000         LEA EAX,[ESI + 0x480]
100086ab  3bf0                 CMP ESI,EAX
100086ad  731f                 JNC 0x100086ce
100086af  8d7e0c               LEA EDI,[ESI + 0xc]
100086b2  8b47fc               MOV EAX,dword ptr [EDI + -0x4]
100086b5  85c0                 TEST EAX,EAX
100086b7  7403                 JZ 0x100086bc
100086b9  57                   PUSH EDI
100086ba  ffd5                 CALL EBP
100086bc  8b0b                 MOV ECX,dword ptr [EBX]
100086be  83c624               ADD ESI,0x24
100086c1  81c180040000         ADD ECX,0x480
100086c7  83c724               ADD EDI,0x24
100086ca  3bf1                 CMP ESI,ECX
100086cc  72e4                 JC 0x100086b2
100086ce  8b13                 MOV EDX,dword ptr [EBX]
100086d0  52                   PUSH EDX
100086d1  e81a220000           CALL 0x1000a8f0
100086d6  83c404               ADD ESP,0x4
100086d9  c70300000000         MOV dword ptr [EBX],0x0
100086df  83c304               ADD EBX,0x4
100086e2  81fb209b0e10         CMP EBX,0x100e9b20
100086e8  7cb5                 JL 0x1000869f
100086ea  5f                   POP EDI
100086eb  5e                   POP ESI
100086ec  5d                   POP EBP
100086ed  5b                   POP EBX
100086ee  c3                   RET
; undefined 1 bytes at 100086ef

; ==== FUNCTION FUN_100086f0 entry=100086f0 sig=undefined __stdcall FUN_100086f0(void)
100086f0  51                   PUSH ECX
100086f1  8b1544840e10         MOV EDX,dword ptr [0x100e8444]
100086f7  53                   PUSH EBX
100086f8  55                   PUSH EBP
100086f9  56                   PUSH ESI
100086fa  8a02                 MOV AL,byte ptr [EDX]
100086fc  33f6                 XOR ESI,ESI
100086fe  84c0                 TEST AL,AL
10008700  57                   PUSH EDI
10008701  741d                 JZ 0x10008720
10008703  3c3d                 CMP AL,0x3d
10008705  7401                 JZ 0x10008708
10008707  46                   INC ESI
10008708  8bfa                 MOV EDI,EDX
1000870a  83c9ff               OR ECX,0xffffffff
1000870d  33c0                 XOR EAX,EAX
1000870f  f2ae                 SCASB.REPNE ES:EDI
10008711  f7d1                 NOT ECX
10008713  49                   DEC ECX
10008714  8a440a01             MOV AL,byte ptr [EDX + ECX*0x1 + 0x1]
10008718  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
1000871c  84c0                 TEST AL,AL
1000871e  75e3                 JNZ 0x10008703
10008720  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
10008727  50                   PUSH EAX
10008728  e833220000           CALL 0x1000a960
1000872d  8bf0                 MOV ESI,EAX
1000872f  83c404               ADD ESP,0x4
10008732  85f6                 TEST ESI,ESI
10008734  89742410             MOV dword ptr [ESP + 0x10],ESI
10008738  893574840e10         MOV dword ptr [0x100e8474],ESI
1000873e  750a                 JNZ 0x1000874a
10008740  6a09                 PUSH 0x9
10008742  e869dcffff           CALL 0x100063b0
10008747  83c404               ADD ESP,0x4
1000874a  8b2d44840e10         MOV EBP,dword ptr [0x100e8444]
10008750  8a5500               MOV DL,byte ptr [EBP]
10008753  84d2                 TEST DL,DL
10008755  7463                 JZ 0x100087ba
10008757  8bfd                 MOV EDI,EBP
10008759  83c9ff               OR ECX,0xffffffff
1000875c  33c0                 XOR EAX,EAX
1000875e  f2ae                 SCASB.REPNE ES:EDI
10008760  f7d1                 NOT ECX
10008762  49                   DEC ECX
10008763  8bd9                 MOV EBX,ECX
10008765  43                   INC EBX
10008766  80fa3d               CMP DL,0x3d
10008769  7445                 JZ 0x100087b0
1000876b  53                   PUSH EBX
1000876c  e8ef210000           CALL 0x1000a960
10008771  83c404               ADD ESP,0x4
10008774  8906                 MOV dword ptr [ESI],EAX
10008776  85c0                 TEST EAX,EAX
10008778  750a                 JNZ 0x10008784
1000877a  6a09                 PUSH 0x9
1000877c  e82fdcffff           CALL 0x100063b0
10008781  83c404               ADD ESP,0x4
10008784  8bfd                 MOV EDI,EBP
10008786  83c9ff               OR ECX,0xffffffff
10008789  33c0                 XOR EAX,EAX
1000878b  f2ae                 SCASB.REPNE ES:EDI
1000878d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008791  f7d1                 NOT ECX
10008793  2bf9                 SUB EDI,ECX
10008795  8bd1                 MOV EDX,ECX
10008797  8bf7                 MOV ESI,EDI
10008799  8b38                 MOV EDI,dword ptr [EAX]
1000879b  c1e902               SHR ECX,0x2
1000879e  f3a5                 MOVSD.REP ES:EDI,ESI
100087a0  8bca                 MOV ECX,EDX
100087a2  83e103               AND ECX,0x3
100087a5  83c004               ADD EAX,0x4
100087a8  f3a4                 MOVSB.REP ES:EDI,ESI
100087aa  89442410             MOV dword ptr [ESP + 0x10],EAX
100087ae  8bf0                 MOV ESI,EAX
100087b0  8a541d00             MOV DL,byte ptr [EBP + EBX*0x1]
100087b4  03eb                 ADD EBP,EBX
100087b6  84d2                 TEST DL,DL
100087b8  759d                 JNZ 0x10008757
100087ba  a144840e10           MOV EAX,[0x100e8444]
100087bf  50                   PUSH EAX
100087c0  e82b210000           CALL 0x1000a8f0
100087c5  83c404               ADD ESP,0x4
100087c8  c70544840e1000000000 MOV dword ptr [0x100e8444],0x0
100087d2  c70600000000         MOV dword ptr [ESI],0x0
100087d8  5f                   POP EDI
100087d9  5e                   POP ESI
100087da  5d                   POP EBP
100087db  5b                   POP EBX
100087dc  59                   POP ECX
100087dd  c3                   RET
; undefined 2 bytes at 100087de

; ==== FUNCTION FUN_100087e0 entry=100087e0 sig=undefined __stdcall FUN_100087e0(void)
100087e0  83ec08               SUB ESP,0x8
100087e3  56                   PUSH ESI
100087e4  57                   PUSH EDI
100087e5  6804010000           PUSH 0x104
100087ea  6898840e10           PUSH 0x100e8498
100087ef  6a00                 PUSH 0x0
100087f1  ff1514f00010         CALL dword ptr [0x1000f014]
100087f7  8b3d2c9b0e10         MOV EDI,dword ptr [0x100e9b2c]
100087fd  c70584840e1098840e10 MOV dword ptr [0x100e8484],0x100e8498
10008807  803f00               CMP byte ptr [EDI],0x0
1000880a  7505                 JNZ 0x10008811
1000880c  bf98840e10           MOV EDI,0x100e8498
10008811  8d44240c             LEA EAX,[ESP + 0xc]
10008815  8d4c2408             LEA ECX,[ESP + 0x8]
10008819  50                   PUSH EAX
1000881a  51                   PUSH ECX
1000881b  6a00                 PUSH 0x0
1000881d  6a00                 PUSH 0x0
1000881f  57                   PUSH EDI
10008820  e85b000000           CALL 0x10008880
10008825  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10008829  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000882d  83c414               ADD ESP,0x14
10008830  8d0c82               LEA ECX,[EDX + EAX*0x4]
10008833  51                   PUSH ECX
10008834  e827210000           CALL 0x1000a960
10008839  8bf0                 MOV ESI,EAX
1000883b  83c404               ADD ESP,0x4
1000883e  85f6                 TEST ESI,ESI
10008840  750a                 JNZ 0x1000884c
10008842  6a08                 PUSH 0x8
10008844  e867dbffff           CALL 0x100063b0
10008849  83c404               ADD ESP,0x4
1000884c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10008850  8d54240c             LEA EDX,[ESP + 0xc]
10008854  52                   PUSH EDX
10008855  8d44240c             LEA EAX,[ESP + 0xc]
10008859  8d148e               LEA EDX,[ESI + ECX*0x4]
1000885c  50                   PUSH EAX
1000885d  52                   PUSH EDX
1000885e  56                   PUSH ESI
1000885f  57                   PUSH EDI
10008860  e81b000000           CALL 0x10008880
10008865  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10008869  83c414               ADD ESP,0x14
1000886c  48                   DEC EAX
1000886d  89356c840e10         MOV dword ptr [0x100e846c],ESI
10008873  5f                   POP EDI
10008874  a368840e10           MOV [0x100e8468],EAX
10008879  5e                   POP ESI
1000887a  83c408               ADD ESP,0x8
1000887d  c3                   RET
; undefined 2 bytes at 1000887e

; ==== FUNCTION FUN_10008880 entry=10008880 sig=undefined __cdecl FUN_10008880(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10008880  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008884  53                   PUSH EBX
10008885  55                   PUSH EBP
10008886  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
1000888a  56                   PUSH ESI
1000888b  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000888f  57                   PUSH EDI
10008890  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
10008894  85ed                 TEST EBP,EBP
10008896  c70700000000         MOV dword ptr [EDI],0x0
1000889c  c70001000000         MOV dword ptr [EAX],0x1
100088a2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100088a6  bb04000000           MOV EBX,0x4
100088ab  7409                 JZ 0x100088b6
100088ad  897500               MOV dword ptr [EBP],ESI
100088b0  03eb                 ADD EBP,EBX
100088b2  896c2418             MOV dword ptr [ESP + 0x18],EBP
100088b6  803822               CMP byte ptr [EAX],0x22
100088b9  7556                 JNZ 0x10008911
100088bb  8a4801               MOV CL,byte ptr [EAX + 0x1]
100088be  40                   INC EAX
100088bf  80f922               CMP CL,0x22
100088c2  7438                 JZ 0x100088fc
100088c4  84c9                 TEST CL,CL
100088c6  7434                 JZ 0x100088fc
100088c8  81e1ff000000         AND ECX,0xff
100088ce  8499a1850e10         TEST byte ptr [ECX + 0x100e85a1],BL
100088d4  740f                 JZ 0x100088e5
100088d6  8b17                 MOV EDX,dword ptr [EDI]
100088d8  42                   INC EDX
100088d9  85f6                 TEST ESI,ESI
100088db  8917                 MOV dword ptr [EDI],EDX
100088dd  7406                 JZ 0x100088e5
100088df  8a08                 MOV CL,byte ptr [EAX]
100088e1  880e                 MOV byte ptr [ESI],CL
100088e3  46                   INC ESI
100088e4  40                   INC EAX
100088e5  8b17                 MOV EDX,dword ptr [EDI]
100088e7  42                   INC EDX
100088e8  85f6                 TEST ESI,ESI
100088ea  8917                 MOV dword ptr [EDI],EDX
100088ec  7405                 JZ 0x100088f3
100088ee  8a10                 MOV DL,byte ptr [EAX]
100088f0  8816                 MOV byte ptr [ESI],DL
100088f2  46                   INC ESI
100088f3  8a4801               MOV CL,byte ptr [EAX + 0x1]
100088f6  40                   INC EAX
100088f7  80f922               CMP CL,0x22
100088fa  75c8                 JNZ 0x100088c4
100088fc  8b17                 MOV EDX,dword ptr [EDI]
100088fe  42                   INC EDX
100088ff  85f6                 TEST ESI,ESI
10008901  8917                 MOV dword ptr [EDI],EDX
10008903  7404                 JZ 0x10008909
10008905  c60600               MOV byte ptr [ESI],0x0
10008908  46                   INC ESI
10008909  803822               CMP byte ptr [EAX],0x22
1000890c  7556                 JNZ 0x10008964
1000890e  40                   INC EAX
1000890f  eb53                 JMP 0x10008964
10008911  8b17                 MOV EDX,dword ptr [EDI]
10008913  42                   INC EDX
10008914  85f6                 TEST ESI,ESI
10008916  8917                 MOV dword ptr [EDI],EDX
10008918  7405                 JZ 0x1000891f
1000891a  8a08                 MOV CL,byte ptr [EAX]
1000891c  880e                 MOV byte ptr [ESI],CL
1000891e  46                   INC ESI
1000891f  8a08                 MOV CL,byte ptr [EAX]
10008921  40                   INC EAX
10008922  884c2424             MOV byte ptr [ESP + 0x24],CL
10008926  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000892a  81e2ff000000         AND EDX,0xff
10008930  849aa1850e10         TEST byte ptr [EDX + 0x100e85a1],BL
10008936  740f                 JZ 0x10008947
10008938  8b17                 MOV EDX,dword ptr [EDI]
1000893a  42                   INC EDX
1000893b  85f6                 TEST ESI,ESI
1000893d  8917                 MOV dword ptr [EDI],EDX
1000893f  7405                 JZ 0x10008946
10008941  8a10                 MOV DL,byte ptr [EAX]
10008943  8816                 MOV byte ptr [ESI],DL
10008945  46                   INC ESI
10008946  40                   INC EAX
10008947  80f920               CMP CL,0x20
1000894a  7409                 JZ 0x10008955
1000894c  84c9                 TEST CL,CL
1000894e  7409                 JZ 0x10008959
10008950  80f909               CMP CL,0x9
10008953  75bc                 JNZ 0x10008911
10008955  84c9                 TEST CL,CL
10008957  7503                 JNZ 0x1000895c
10008959  48                   DEC EAX
1000895a  eb08                 JMP 0x10008964
1000895c  85f6                 TEST ESI,ESI
1000895e  7404                 JZ 0x10008964
10008960  c646ff00             MOV byte ptr [ESI + -0x1],0x0
10008964  33d2                 XOR EDX,EDX
10008966  89542424             MOV dword ptr [ESP + 0x24],EDX
1000896a  803800               CMP byte ptr [EAX],0x0
1000896d  0f8403010000         JZ 0x10008a76
10008973  8a08                 MOV CL,byte ptr [EAX]
10008975  80f920               CMP CL,0x20
10008978  7405                 JZ 0x1000897f
1000897a  80f909               CMP CL,0x9
1000897d  7503                 JNZ 0x10008982
1000897f  40                   INC EAX
10008980  ebf1                 JMP 0x10008973
10008982  803800               CMP byte ptr [EAX],0x0
10008985  0f84eb000000         JZ 0x10008a76
1000898b  85ed                 TEST EBP,EBP
1000898d  7409                 JZ 0x10008998
1000898f  897500               MOV dword ptr [EBP],ESI
10008992  03eb                 ADD EBP,EBX
10008994  896c2418             MOV dword ptr [ESP + 0x18],EBP
10008998  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000899c  ff01                 INC dword ptr [ECX]
1000899e  8a18                 MOV BL,byte ptr [EAX]
100089a0  33c9                 XOR ECX,ECX
100089a2  80fb5c               CMP BL,0x5c
100089a5  bd01000000           MOV EBP,0x1
100089aa  750a                 JNZ 0x100089b6
100089ac  8a5801               MOV BL,byte ptr [EAX + 0x1]
100089af  40                   INC EAX
100089b0  41                   INC ECX
100089b1  80fb5c               CMP BL,0x5c
100089b4  74f6                 JZ 0x100089ac
100089b6  803822               CMP byte ptr [EAX],0x22
100089b9  7525                 JNZ 0x100089e0
100089bb  f6c101               TEST CL,0x1
100089be  751e                 JNZ 0x100089de
100089c0  85d2                 TEST EDX,EDX
100089c2  7409                 JZ 0x100089cd
100089c4  80780122             CMP byte ptr [EAX + 0x1],0x22
100089c8  7503                 JNZ 0x100089cd
100089ca  40                   INC EAX
100089cb  eb02                 JMP 0x100089cf
100089cd  33ed                 XOR EBP,EBP
100089cf  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
100089d3  33d2                 XOR EDX,EDX
100089d5  85db                 TEST EBX,EBX
100089d7  0f94c2               SETZ DL
100089da  89542424             MOV dword ptr [ESP + 0x24],EDX
100089de  d1e9                 SHR ECX,0x1
100089e0  8bd9                 MOV EBX,ECX
100089e2  49                   DEC ECX
100089e3  85db                 TEST EBX,EBX
100089e5  7411                 JZ 0x100089f8
100089e7  41                   INC ECX
100089e8  85f6                 TEST ESI,ESI
100089ea  7404                 JZ 0x100089f0
100089ec  c6065c               MOV byte ptr [ESI],0x5c
100089ef  46                   INC ESI
100089f0  8b1f                 MOV EBX,dword ptr [EDI]
100089f2  43                   INC EBX
100089f3  49                   DEC ECX
100089f4  891f                 MOV dword ptr [EDI],EBX
100089f6  75f0                 JNZ 0x100089e8
100089f8  8a08                 MOV CL,byte ptr [EAX]
100089fa  84c9                 TEST CL,CL
100089fc  745d                 JZ 0x10008a5b
100089fe  85d2                 TEST EDX,EDX
10008a00  750a                 JNZ 0x10008a0c
10008a02  80f920               CMP CL,0x20
10008a05  7454                 JZ 0x10008a5b
10008a07  80f909               CMP CL,0x9
10008a0a  744f                 JZ 0x10008a5b
10008a0c  85ed                 TEST EBP,EBP
10008a0e  7445                 JZ 0x10008a55
10008a10  85f6                 TEST ESI,ESI
10008a12  742a                 JZ 0x10008a3e
10008a14  8bd9                 MOV EBX,ECX
10008a16  81e3ff000000         AND EBX,0xff
10008a1c  f683a1850e1004       TEST byte ptr [EBX + 0x100e85a1],0x4
10008a23  7409                 JZ 0x10008a2e
10008a25  880e                 MOV byte ptr [ESI],CL
10008a27  8b0f                 MOV ECX,dword ptr [EDI]
10008a29  46                   INC ESI
10008a2a  40                   INC EAX
10008a2b  41                   INC ECX
10008a2c  890f                 MOV dword ptr [EDI],ECX
10008a2e  8a08                 MOV CL,byte ptr [EAX]
10008a30  880e                 MOV byte ptr [ESI],CL
10008a32  8b0f                 MOV ECX,dword ptr [EDI]
10008a34  46                   INC ESI
10008a35  41                   INC ECX
10008a36  890f                 MOV dword ptr [EDI],ECX
10008a38  40                   INC EAX
10008a39  e960ffffff           JMP 0x1000899e
10008a3e  81e1ff000000         AND ECX,0xff
10008a44  f681a1850e1004       TEST byte ptr [ECX + 0x100e85a1],0x4
10008a4b  7406                 JZ 0x10008a53
10008a4d  8b0f                 MOV ECX,dword ptr [EDI]
10008a4f  40                   INC EAX
10008a50  41                   INC ECX
10008a51  890f                 MOV dword ptr [EDI],ECX
10008a53  ff07                 INC dword ptr [EDI]
10008a55  40                   INC EAX
10008a56  e943ffffff           JMP 0x1000899e
10008a5b  85f6                 TEST ESI,ESI
10008a5d  7404                 JZ 0x10008a63
10008a5f  c60600               MOV byte ptr [ESI],0x0
10008a62  46                   INC ESI
10008a63  8b0f                 MOV ECX,dword ptr [EDI]
10008a65  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10008a69  41                   INC ECX
10008a6a  bb04000000           MOV EBX,0x4
10008a6f  890f                 MOV dword ptr [EDI],ECX
10008a71  e9f4feffff           JMP 0x1000896a
10008a76  85ed                 TEST EBP,EBP
10008a78  7407                 JZ 0x10008a81
10008a7a  c7450000000000       MOV dword ptr [EBP],0x0
10008a81  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008a85  5f                   POP EDI
10008a86  5e                   POP ESI
10008a87  5d                   POP EBP
10008a88  8b08                 MOV ECX,dword ptr [EAX]
10008a8a  5b                   POP EBX
10008a8b  41                   INC ECX
10008a8c  8908                 MOV dword ptr [EAX],ECX
10008a8e  c3                   RET
; undefined 1 bytes at 10008a8f

; ==== FUNCTION FUN_10008a90 entry=10008a90 sig=undefined4 __cdecl FUN_10008a90(int param_1)
10008a90  83ec14               SUB ESP,0x14
10008a93  53                   PUSH EBX
10008a94  55                   PUSH EBP
10008a95  56                   PUSH ESI
10008a96  57                   PUSH EDI
10008a97  6a19                 PUSH 0x19
10008a99  e8221c0000           CALL 0x1000a6c0
10008a9e  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10008aa2  83c404               ADD ESP,0x4
10008aa5  50                   PUSH EAX
10008aa6  e815020000           CALL 0x10008cc0
10008aab  8bc8                 MOV ECX,EAX
10008aad  a1a8870e10           MOV EAX,[0x100e87a8]
10008ab2  83c404               ADD ESP,0x4
10008ab5  3bc8                 CMP ECX,EAX
10008ab7  894c2428             MOV dword ptr [ESP + 0x28],ECX
10008abb  7514                 JNZ 0x10008ad1
10008abd  6a19                 PUSH 0x19
10008abf  e87c1c0000           CALL 0x1000a740
10008ac4  83c404               ADD ESP,0x4
10008ac7  33c0                 XOR EAX,EAX
10008ac9  5f                   POP EDI
10008aca  5e                   POP ESI
10008acb  5d                   POP EBP
10008acc  5b                   POP EBX
10008acd  83c414               ADD ESP,0x14
10008ad0  c3                   RET
10008ad1  85c9                 TEST ECX,ECX
10008ad3  751e                 JNZ 0x10008af3
10008ad5  e896020000           CALL 0x10008d70
10008ada  e8d1020000           CALL 0x10008db0
10008adf  6a19                 PUSH 0x19
10008ae1  e85a1c0000           CALL 0x1000a740
10008ae6  83c404               ADD ESP,0x4
10008ae9  33c0                 XOR EAX,EAX
10008aeb  5f                   POP EDI
10008aec  5e                   POP ESI
10008aed  5d                   POP EBP
10008aee  5b                   POP EBX
10008aef  83c414               ADD ESP,0x14
10008af2  c3                   RET
10008af3  33d2                 XOR EDX,EDX
10008af5  b8502b0110           MOV EAX,0x10012b50
10008afa  3908                 CMP dword ptr [EAX],ECX
10008afc  0f840e010000         JZ 0x10008c10
10008b02  83c030               ADD EAX,0x30
10008b05  42                   INC EDX
10008b06  3d402c0110           CMP EAX,0x10012c40
10008b0b  72ed                 JC 0x10008afa
10008b0d  8d542410             LEA EDX,[ESP + 0x10]
10008b11  52                   PUSH EDX
10008b12  51                   PUSH ECX
10008b13  ff1564f00010         CALL dword ptr [0x1000f064]
10008b19  be01000000           MOV ESI,0x1
10008b1e  3bc6                 CMP EAX,ESI
10008b20  0f85ae000000         JNZ 0x10008bd4
10008b26  b940000000           MOV ECX,0x40
10008b2b  33c0                 XOR EAX,EAX
10008b2d  bfa0850e10           MOV EDI,0x100e85a0
10008b32  f3ab                 STOSD.REP ES:EDI
10008b34  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10008b38  aa                   STOSB ES:EDI
10008b39  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
10008b3d  33c0                 XOR EAX,EAX
10008b3f  3bce                 CMP ECX,ESI
10008b41  893da8870e10         MOV dword ptr [0x100e87a8],EDI
10008b47  a3ac870e10           MOV [0x100e87ac],EAX
10008b4c  766e                 JBE 0x10008bbc
10008b4e  8a442416             MOV AL,byte ptr [ESP + 0x16]
10008b52  84c0                 TEST AL,AL
10008b54  7437                 JZ 0x10008b8d
10008b56  8d542417             LEA EDX,[ESP + 0x17]
10008b5a  8a0a                 MOV CL,byte ptr [EDX]
10008b5c  84c9                 TEST CL,CL
10008b5e  742d                 JZ 0x10008b8d
10008b60  33c0                 XOR EAX,EAX
10008b62  81e1ff000000         AND ECX,0xff
10008b68  8a42ff               MOV AL,byte ptr [EDX + -0x1]
10008b6b  3bc1                 CMP EAX,ECX
10008b6d  7714                 JA 0x10008b83
10008b6f  8a98a1850e10         MOV BL,byte ptr [EAX + 0x100e85a1]
10008b75  80cb04               OR BL,0x4
10008b78  8898a1850e10         MOV byte ptr [EAX + 0x100e85a1],BL
10008b7e  40                   INC EAX
10008b7f  3bc1                 CMP EAX,ECX
10008b81  76ec                 JBE 0x10008b6f
10008b83  8a4201               MOV AL,byte ptr [EDX + 0x1]
10008b86  83c202               ADD EDX,0x2
10008b89  84c0                 TEST AL,AL
10008b8b  75cd                 JNZ 0x10008b5a
10008b8d  8bc6                 MOV EAX,ESI
10008b8f  8a98a1850e10         MOV BL,byte ptr [EAX + 0x100e85a1]
10008b95  80cb08               OR BL,0x8
10008b98  8898a1850e10         MOV byte ptr [EAX + 0x100e85a1],BL
10008b9e  40                   INC EAX
10008b9f  3dff000000           CMP EAX,0xff
10008ba4  72e9                 JC 0x10008b8f
10008ba6  57                   PUSH EDI
10008ba7  e864010000           CALL 0x10008d10
10008bac  83c404               ADD ESP,0x4
10008baf  a3ac870e10           MOV [0x100e87ac],EAX
10008bb4  8935089a0e10         MOV dword ptr [0x100e9a08],ESI
10008bba  eb05                 JMP 0x10008bc1
10008bbc  a3089a0e10           MOV [0x100e9a08],EAX
10008bc1  33c0                 XOR EAX,EAX
10008bc3  a3b0870e10           MOV [0x100e87b0],EAX
10008bc8  a3b4870e10           MOV [0x100e87b4],EAX
10008bcd  a3b8870e10           MOV [0x100e87b8],EAX
10008bd2  eb0e                 JMP 0x10008be2
10008bd4  a1bc870e10           MOV EAX,[0x100e87bc]
10008bd9  85c0                 TEST EAX,EAX
10008bdb  741e                 JZ 0x10008bfb
10008bdd  e88e010000           CALL 0x10008d70
10008be2  e8c9010000           CALL 0x10008db0
10008be7  6a19                 PUSH 0x19
10008be9  e8521b0000           CALL 0x1000a740
10008bee  83c404               ADD ESP,0x4
10008bf1  33c0                 XOR EAX,EAX
10008bf3  5f                   POP EDI
10008bf4  5e                   POP ESI
10008bf5  5d                   POP EBP
10008bf6  5b                   POP EBX
10008bf7  83c414               ADD ESP,0x14
10008bfa  c3                   RET
10008bfb  6a19                 PUSH 0x19
10008bfd  e83e1b0000           CALL 0x1000a740
10008c02  83c404               ADD ESP,0x4
10008c05  83c8ff               OR EAX,0xffffffff
10008c08  5f                   POP EDI
10008c09  5e                   POP ESI
10008c0a  5d                   POP EBP
10008c0b  5b                   POP EBX
10008c0c  83c414               ADD ESP,0x14
10008c0f  c3                   RET
10008c10  b940000000           MOV ECX,0x40
10008c15  33c0                 XOR EAX,EAX
10008c17  bfa0850e10           MOV EDI,0x100e85a0
10008c1c  8d1c52               LEA EBX,[EDX + EDX*0x2]
10008c1f  f3ab                 STOSD.REP ES:EDI
10008c21  aa                   STOSB ES:EDI
10008c22  33ff                 XOR EDI,EDI
10008c24  c1e304               SHL EBX,0x4
10008c27  8dab602b0110         LEA EBP,[EBX + 0x10012b60]
10008c2d  8a4500               MOV AL,byte ptr [EBP]
10008c30  8bf5                 MOV ESI,EBP
10008c32  84c0                 TEST AL,AL
10008c34  7430                 JZ 0x10008c66
10008c36  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10008c39  84c9                 TEST CL,CL
10008c3b  7429                 JZ 0x10008c66
10008c3d  33c0                 XOR EAX,EAX
10008c3f  81e1ff000000         AND ECX,0xff
10008c45  8a06                 MOV AL,byte ptr [ESI]
10008c47  3bc1                 CMP EAX,ECX
10008c49  7711                 JA 0x10008c5c
10008c4b  8a97482b0110         MOV DL,byte ptr [EDI + 0x10012b48]
10008c51  0890a1850e10         OR byte ptr [EAX + 0x100e85a1],DL
10008c57  40                   INC EAX
10008c58  3bc1                 CMP EAX,ECX
10008c5a  76f5                 JBE 0x10008c51
10008c5c  8a4602               MOV AL,byte ptr [ESI + 0x2]
10008c5f  83c602               ADD ESI,0x2
10008c62  84c0                 TEST AL,AL
10008c64  75d0                 JNZ 0x10008c36
10008c66  47                   INC EDI
10008c67  83c508               ADD EBP,0x8
10008c6a  83ff04               CMP EDI,0x4
10008c6d  72be                 JC 0x10008c2d
10008c6f  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10008c73  c705089a0e1001000000 MOV dword ptr [0x100e9a08],0x1
10008c7d  50                   PUSH EAX
10008c7e  a3a8870e10           MOV [0x100e87a8],EAX
10008c83  e888000000           CALL 0x10008d10
10008c88  8b8b542b0110         MOV ECX,dword ptr [EBX + 0x10012b54]
10008c8e  8b93582b0110         MOV EDX,dword ptr [EBX + 0x10012b58]
10008c94  a3ac870e10           MOV [0x100e87ac],EAX
10008c99  8d83542b0110         LEA EAX,[EBX + 0x10012b54]
10008c9f  83c404               ADD ESP,0x4
10008ca2  890db0870e10         MOV dword ptr [0x100e87b0],ECX
10008ca8  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10008cab  8915b4870e10         MOV dword ptr [0x100e87b4],EDX
10008cb1  a3b8870e10           MOV [0x100e87b8],EAX
10008cb6  e927ffffff           JMP 0x10008be2
; undefined 5 bytes at 10008cbb

; ==== FUNCTION FUN_10008cc0 entry=10008cc0 sig=int __cdecl FUN_10008cc0(int param_1)
10008cc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008cc4  c705bc870e1000000000 MOV dword ptr [0x100e87bc],0x0
10008cce  83f8fe               CMP EAX,-0x2
10008cd1  7510                 JNZ 0x10008ce3
10008cd3  c705bc870e1001000000 MOV dword ptr [0x100e87bc],0x1
10008cdd  ff256cf00010         JMP dword ptr [0x1000f06c]
10008ce3  83f8fd               CMP EAX,-0x3
10008ce6  7510                 JNZ 0x10008cf8
10008ce8  c705bc870e1001000000 MOV dword ptr [0x100e87bc],0x1
10008cf2  ff2568f00010         JMP dword ptr [0x1000f068]
10008cf8  83f8fc               CMP EAX,-0x4
10008cfb  750f                 JNZ 0x10008d0c
10008cfd  a148880e10           MOV EAX,[0x100e8848]
10008d02  c705bc870e1001000000 MOV dword ptr [0x100e87bc],0x1
10008d0c  c3                   RET
; undefined 3 bytes at 10008d0d

; ==== FUNCTION FUN_10008d10 entry=10008d10 sig=undefined4 __cdecl FUN_10008d10(undefined4 param_1)
10008d10  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008d14  055cfcffff           ADD EAX,0xfffffc5c
10008d19  83f812               CMP EAX,0x12
10008d1c  7727                 JA 0x10008d45
10008d1e  33c9                 XOR ECX,ECX
10008d20  8a885c8d0010         MOV CL,byte ptr [EAX + 0x10008d5c]
switchD_10008d26::switchD:
10008d26  ff248d488d0010       JMP dword ptr [ECX*0x4 + 0x10008d48]
switchD_10008d26::caseD_3a4:
10008d2d  b811040000           MOV EAX,0x411
10008d32  c3                   RET
switchD_10008d26::caseD_3a8:
10008d33  b804080000           MOV EAX,0x804
10008d38  c3                   RET
switchD_10008d26::caseD_3b5:
10008d39  b812040000           MOV EAX,0x412
10008d3e  c3                   RET
switchD_10008d26::caseD_3b6:
10008d3f  b804040000           MOV EAX,0x404
10008d44  c3                   RET
switchD_10008d26::caseD_3a5:
10008d45  33c0                 XOR EAX,EAX
10008d47  c3                   RET
switchD_10008d26::switchdataD_10008d48:
10008d48  addr 10008d2d
10008d4c  addr 10008d33
10008d50  addr 10008d39
10008d54  addr 10008d3f
10008d58  addr 10008d45
switchD_10008d26::switchdataD_10008d5c:
10008d5c  db 0h
10008d5d  db 4h
10008d5e  db 4h
10008d5f  db 4h
10008d60  db 1h
10008d61  db 4h
10008d62  db 4h
10008d63  db 4h
10008d64  db 4h
10008d65  db 4h
10008d66  db 4h
10008d67  db 4h
10008d68  db 4h
10008d69  db 4h
10008d6a  db 4h
10008d6b  db 4h
10008d6c  db 4h
10008d6d  db 2h
10008d6e  db 3h
; undefined 1 bytes at 10008d6f

; ==== FUNCTION FUN_10008d70 entry=10008d70 sig=undefined __stdcall FUN_10008d70(void)
10008d70  57                   PUSH EDI
10008d71  b940000000           MOV ECX,0x40
10008d76  33c0                 XOR EAX,EAX
10008d78  bfa0850e10           MOV EDI,0x100e85a0
10008d7d  f3ab                 STOSD.REP ES:EDI
10008d7f  aa                   STOSB ES:EDI
10008d80  33c0                 XOR EAX,EAX
10008d82  5f                   POP EDI
10008d83  a3a8870e10           MOV [0x100e87a8],EAX
10008d88  a3089a0e10           MOV [0x100e9a08],EAX
10008d8d  a3ac870e10           MOV [0x100e87ac],EAX
10008d92  a3b0870e10           MOV [0x100e87b0],EAX
10008d97  a3b4870e10           MOV [0x100e87b4],EAX
10008d9c  a3b8870e10           MOV [0x100e87b8],EAX
10008da1  c3                   RET
; undefined 14 bytes at 10008da2

; ==== FUNCTION FUN_10008db0 entry=10008db0 sig=undefined __stdcall FUN_10008db0(void)
10008db0  8b0da8870e10         MOV ECX,dword ptr [0x100e87a8]
10008db6  81ec14050000         SUB ESP,0x514
10008dbc  8d442400             LEA EAX,[ESP]
10008dc0  53                   PUSH EBX
10008dc1  50                   PUSH EAX
10008dc2  51                   PUSH ECX
10008dc3  ff1564f00010         CALL dword ptr [0x1000f064]
10008dc9  83f801               CMP EAX,0x1
10008dcc  0f8552010000         JNZ 0x10008f24
10008dd2  57                   PUSH EDI
10008dd3  56                   PUSH ESI
10008dd4  33c0                 XOR EAX,EAX
10008dd6  88440420             MOV byte ptr [ESP + EAX*0x1 + 0x20],AL
10008dda  40                   INC EAX
10008ddb  3d00010000           CMP EAX,0x100
10008de0  72f4                 JC 0x10008dd6
10008de2  8a442412             MOV AL,byte ptr [ESP + 0x12]
10008de6  c644242020           MOV byte ptr [ESP + 0x20],0x20
10008deb  84c0                 TEST AL,AL
10008ded  7435                 JZ 0x10008e24
10008def  8d542413             LEA EDX,[ESP + 0x13]
10008df3  33c9                 XOR ECX,ECX
10008df5  25ff000000           AND EAX,0xff
10008dfa  8a0a                 MOV CL,byte ptr [EDX]
10008dfc  3bc1                 CMP EAX,ECX
10008dfe  771a                 JA 0x10008e1a
10008e00  2bc8                 SUB ECX,EAX
10008e02  8d7c0420             LEA EDI,[ESP + EAX*0x1 + 0x20]
10008e06  41                   INC ECX
10008e07  b820202020           MOV EAX,0x20202020
10008e0c  8bf1                 MOV ESI,ECX
10008e0e  c1e902               SHR ECX,0x2
10008e11  f3ab                 STOSD.REP ES:EDI
10008e13  8bce                 MOV ECX,ESI
10008e15  83e103               AND ECX,0x3
10008e18  f3aa                 STOSB.REP ES:EDI
10008e1a  8a4201               MOV AL,byte ptr [EDX + 0x1]
10008e1d  83c202               ADD EDX,0x2
10008e20  84c0                 TEST AL,AL
10008e22  75cf                 JNZ 0x10008df3
10008e24  8b15ac870e10         MOV EDX,dword ptr [0x100e87ac]
10008e2a  a1a8870e10           MOV EAX,[0x100e87a8]
10008e2f  6a00                 PUSH 0x0
10008e31  52                   PUSH EDX
10008e32  8d8c2428030000       LEA ECX,[ESP + 0x328]
10008e39  50                   PUSH EAX
10008e3a  51                   PUSH ECX
10008e3b  8d542430             LEA EDX,[ESP + 0x30]
10008e3f  6800010000           PUSH 0x100
10008e44  52                   PUSH EDX
10008e45  6a01                 PUSH 0x1
10008e47  e8d41f0000           CALL 0x1000ae20
10008e4c  a1a8870e10           MOV EAX,[0x100e87a8]
10008e51  83c41c               ADD ESP,0x1c
10008e54  8d8c2420010000       LEA ECX,[ESP + 0x120]
10008e5b  8d542420             LEA EDX,[ESP + 0x20]
10008e5f  6a00                 PUSH 0x0
10008e61  50                   PUSH EAX
10008e62  a1ac870e10           MOV EAX,[0x100e87ac]
10008e67  6800010000           PUSH 0x100
10008e6c  51                   PUSH ECX
10008e6d  6800010000           PUSH 0x100
10008e72  52                   PUSH EDX
10008e73  6800010000           PUSH 0x100
10008e78  50                   PUSH EAX
10008e79  e8b21b0000           CALL 0x1000aa30
10008e7e  8b0da8870e10         MOV ECX,dword ptr [0x100e87a8]
10008e84  83c420               ADD ESP,0x20
10008e87  8d942420020000       LEA EDX,[ESP + 0x220]
10008e8e  8d442420             LEA EAX,[ESP + 0x20]
10008e92  6a00                 PUSH 0x0
10008e94  51                   PUSH ECX
10008e95  8b0dac870e10         MOV ECX,dword ptr [0x100e87ac]
10008e9b  6800010000           PUSH 0x100
10008ea0  52                   PUSH EDX
10008ea1  6800010000           PUSH 0x100
10008ea6  50                   PUSH EAX
10008ea7  6800020000           PUSH 0x200
10008eac  51                   PUSH ECX
10008ead  e87e1b0000           CALL 0x1000aa30
10008eb2  83c420               ADD ESP,0x20
10008eb5  33c0                 XOR EAX,EAX
10008eb7  8d942420030000       LEA EDX,[ESP + 0x320]
10008ebe  b310                 MOV BL,0x10
10008ec0  668b0a               MOV CX,word ptr [EDX]
10008ec3  f6c101               TEST CL,0x1
10008ec6  741d                 JZ 0x10008ee5
10008ec8  8a88a1850e10         MOV CL,byte ptr [EAX + 0x100e85a1]
10008ece  0acb                 OR CL,BL
10008ed0  8888a1850e10         MOV byte ptr [EAX + 0x100e85a1],CL
10008ed6  8a8c0420010000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x120]
10008edd  8888a8860e10         MOV byte ptr [EAX + 0x100e86a8],CL
10008ee3  eb2a                 JMP 0x10008f0f
10008ee5  f6c102               TEST CL,0x2
10008ee8  741e                 JZ 0x10008f08
10008eea  8a88a1850e10         MOV CL,byte ptr [EAX + 0x100e85a1]
10008ef0  80c920               OR CL,0x20
10008ef3  8888a1850e10         MOV byte ptr [EAX + 0x100e85a1],CL
10008ef9  8a8c0420020000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x220]
10008f00  8888a8860e10         MOV byte ptr [EAX + 0x100e86a8],CL
10008f06  eb07                 JMP 0x10008f0f
10008f08  c680a8860e1000       MOV byte ptr [EAX + 0x100e86a8],0x0
10008f0f  40                   INC EAX
10008f10  83c202               ADD EDX,0x2
10008f13  3d00010000           CMP EAX,0x100
10008f18  72a6                 JC 0x10008ec0
10008f1a  5e                   POP ESI
10008f1b  5f                   POP EDI
10008f1c  5b                   POP EBX
10008f1d  81c414050000         ADD ESP,0x514
10008f23  c3                   RET
10008f24  33c0                 XOR EAX,EAX
10008f26  b310                 MOV BL,0x10
10008f28  83f841               CMP EAX,0x41
10008f2b  7220                 JC 0x10008f4d
10008f2d  83f85a               CMP EAX,0x5a
10008f30  771b                 JA 0x10008f4d
10008f32  8a90a1850e10         MOV DL,byte ptr [EAX + 0x100e85a1]
10008f38  0ad3                 OR DL,BL
10008f3a  8890a1850e10         MOV byte ptr [EAX + 0x100e85a1],DL
10008f40  8ad0                 MOV DL,AL
10008f42  80c220               ADD DL,0x20
10008f45  8890a8860e10         MOV byte ptr [EAX + 0x100e86a8],DL
10008f4b  eb2d                 JMP 0x10008f7a
10008f4d  83f861               CMP EAX,0x61
10008f50  7221                 JC 0x10008f73
10008f52  83f87a               CMP EAX,0x7a
10008f55  771c                 JA 0x10008f73
10008f57  8a88a1850e10         MOV CL,byte ptr [EAX + 0x100e85a1]
10008f5d  80c920               OR CL,0x20
10008f60  8888a1850e10         MOV byte ptr [EAX + 0x100e85a1],CL
10008f66  8ac8                 MOV CL,AL
10008f68  80e920               SUB CL,0x20
10008f6b  8888a8860e10         MOV byte ptr [EAX + 0x100e86a8],CL
10008f71  eb07                 JMP 0x10008f7a
10008f73  c680a8860e1000       MOV byte ptr [EAX + 0x100e86a8],0x0
10008f7a  40                   INC EAX
10008f7b  3d00010000           CMP EAX,0x100
10008f80  72a6                 JC 0x10008f28
10008f82  5b                   POP EBX
10008f83  81c414050000         ADD ESP,0x514
10008f89  c3                   RET
; undefined 6 bytes at 10008f8a

; ==== FUNCTION FUN_10008f90 entry=10008f90 sig=undefined __stdcall FUN_10008f90(void)
10008f90  6afd                 PUSH -0x3
10008f92  e8f9faffff           CALL 0x10008a90
10008f97  83c404               ADD ESP,0x4
10008f9a  c3                   RET
; undefined 5 bytes at 10008f9b

; ==== FUNCTION FUN_10008fa0 entry=10008fa0 sig=LPSTR __stdcall FUN_10008fa0(void)
10008fa0  a1c4870e10           MOV EAX,[0x100e87c4]
10008fa5  53                   PUSH EBX
10008fa6  55                   PUSH EBP
10008fa7  8b2d7cf00010         MOV EBP,dword ptr [0x1000f07c]
10008fad  56                   PUSH ESI
10008fae  33f6                 XOR ESI,ESI
10008fb0  33db                 XOR EBX,EBX
10008fb2  57                   PUSH EDI
10008fb3  8b3d80f00010         MOV EDI,dword ptr [0x1000f080]
10008fb9  85c0                 TEST EAX,EAX
10008fbb  7525                 JNZ 0x10008fe2
10008fbd  ffd7                 CALL EDI
10008fbf  8bf0                 MOV ESI,EAX
10008fc1  85f6                 TEST ESI,ESI
10008fc3  7407                 JZ 0x10008fcc
10008fc5  b801000000           MOV EAX,0x1
10008fca  eb11                 JMP 0x10008fdd
10008fcc  ffd5                 CALL EBP
10008fce  8bd8                 MOV EBX,EAX
10008fd0  85db                 TEST EBX,EBX
10008fd2  0f8417010000         JZ 0x100090ef
10008fd8  b802000000           MOV EAX,0x2
10008fdd  a3c4870e10           MOV [0x100e87c4],EAX
10008fe2  83f801               CMP EAX,0x1
10008fe5  0f8597000000         JNZ 0x10009082
10008feb  85f6                 TEST ESI,ESI
10008fed  750c                 JNZ 0x10008ffb
10008fef  ffd7                 CALL EDI
10008ff1  8bf0                 MOV ESI,EAX
10008ff3  85f6                 TEST ESI,ESI
10008ff5  0f84f4000000         JZ 0x100090ef
10008ffb  66833e00             CMP word ptr [ESI],0x0
10008fff  8bc6                 MOV EAX,ESI
10009001  7412                 JZ 0x10009015
10009003  83c002               ADD EAX,0x2
10009006  66833800             CMP word ptr [EAX],0x0
1000900a  75f7                 JNZ 0x10009003
1000900c  83c002               ADD EAX,0x2
1000900f  66833800             CMP word ptr [EAX],0x0
10009013  75ee                 JNZ 0x10009003
10009015  2bc6                 SUB EAX,ESI
10009017  6a00                 PUSH 0x0
10009019  d1f8                 SAR EAX,0x1
1000901b  40                   INC EAX
1000901c  6a00                 PUSH 0x0
1000901e  8be8                 MOV EBP,EAX
10009020  6a00                 PUSH 0x0
10009022  6a00                 PUSH 0x0
10009024  55                   PUSH EBP
10009025  56                   PUSH ESI
10009026  6a00                 PUSH 0x0
10009028  6a00                 PUSH 0x0
1000902a  ff1500f00010         CALL dword ptr [0x1000f000]
10009030  8bf8                 MOV EDI,EAX
10009032  85ff                 TEST EDI,EDI
10009034  743e                 JZ 0x10009074
10009036  57                   PUSH EDI
10009037  e824190000           CALL 0x1000a960
1000903c  8bd8                 MOV EBX,EAX
1000903e  83c404               ADD ESP,0x4
10009041  85db                 TEST EBX,EBX
10009043  742f                 JZ 0x10009074
10009045  6a00                 PUSH 0x0
10009047  6a00                 PUSH 0x0
10009049  57                   PUSH EDI
1000904a  53                   PUSH EBX
1000904b  55                   PUSH EBP
1000904c  56                   PUSH ESI
1000904d  6a00                 PUSH 0x0
1000904f  6a00                 PUSH 0x0
10009051  ff1500f00010         CALL dword ptr [0x1000f000]
10009057  85c0                 TEST EAX,EAX
10009059  750b                 JNZ 0x10009066
1000905b  53                   PUSH EBX
1000905c  e88f180000           CALL 0x1000a8f0
10009061  83c404               ADD ESP,0x4
10009064  33db                 XOR EBX,EBX
10009066  56                   PUSH ESI
10009067  ff1578f00010         CALL dword ptr [0x1000f078]
1000906d  8bc3                 MOV EAX,EBX
1000906f  5f                   POP EDI
10009070  5e                   POP ESI
10009071  5d                   POP EBP
10009072  5b                   POP EBX
10009073  c3                   RET
10009074  56                   PUSH ESI
10009075  ff1578f00010         CALL dword ptr [0x1000f078]
1000907b  33c0                 XOR EAX,EAX
1000907d  5f                   POP EDI
1000907e  5e                   POP ESI
1000907f  5d                   POP EBP
10009080  5b                   POP EBX
10009081  c3                   RET
10009082  83f802               CMP EAX,0x2
10009085  7568                 JNZ 0x100090ef
10009087  85db                 TEST EBX,EBX
10009089  7508                 JNZ 0x10009093
1000908b  ffd5                 CALL EBP
1000908d  8bd8                 MOV EBX,EAX
1000908f  85db                 TEST EBX,EBX
10009091  745c                 JZ 0x100090ef
10009093  8a0b                 MOV CL,byte ptr [EBX]
10009095  8bc3                 MOV EAX,EBX
10009097  84c9                 TEST CL,CL
10009099  7410                 JZ 0x100090ab
1000909b  8a4801               MOV CL,byte ptr [EAX + 0x1]
1000909e  40                   INC EAX
1000909f  84c9                 TEST CL,CL
100090a1  75f8                 JNZ 0x1000909b
100090a3  8a4801               MOV CL,byte ptr [EAX + 0x1]
100090a6  40                   INC EAX
100090a7  84c9                 TEST CL,CL
100090a9  75f0                 JNZ 0x1000909b
100090ab  2bc3                 SUB EAX,EBX
100090ad  40                   INC EAX
100090ae  8bf0                 MOV ESI,EAX
100090b0  56                   PUSH ESI
100090b1  e8aa180000           CALL 0x1000a960
100090b6  8be8                 MOV EBP,EAX
100090b8  83c404               ADD ESP,0x4
100090bb  85ed                 TEST EBP,EBP
100090bd  750e                 JNZ 0x100090cd
100090bf  53                   PUSH EBX
100090c0  ff1570f00010         CALL dword ptr [0x1000f070]
100090c6  33c0                 XOR EAX,EAX
100090c8  5f                   POP EDI
100090c9  5e                   POP ESI
100090ca  5d                   POP EBP
100090cb  5b                   POP EBX
100090cc  c3                   RET
100090cd  8bce                 MOV ECX,ESI
100090cf  8bf3                 MOV ESI,EBX
100090d1  8bc1                 MOV EAX,ECX
100090d3  8bfd                 MOV EDI,EBP
100090d5  c1e902               SHR ECX,0x2
100090d8  f3a5                 MOVSD.REP ES:EDI,ESI
100090da  8bc8                 MOV ECX,EAX
100090dc  53                   PUSH EBX
100090dd  83e103               AND ECX,0x3
100090e0  f3a4                 MOVSB.REP ES:EDI,ESI
100090e2  ff1570f00010         CALL dword ptr [0x1000f070]
100090e8  8bc5                 MOV EAX,EBP
100090ea  5f                   POP EDI
100090eb  5e                   POP ESI
100090ec  5d                   POP EBP
100090ed  5b                   POP EBX
100090ee  c3                   RET
100090ef  5f                   POP EDI
100090f0  5e                   POP ESI
100090f1  5d                   POP EBP
100090f2  33c0                 XOR EAX,EAX
100090f4  5b                   POP EBX
100090f5  c3                   RET
; undefined 10 bytes at 100090f6

; ==== FUNCTION FUN_10009100 entry=10009100 sig=undefined4 __stdcall FUN_10009100(void)
10009100  6a00                 PUSH 0x0
10009102  6800100000           PUSH 0x1000
10009107  6a00                 PUSH 0x0
10009109  ff158cf00010         CALL dword ptr [0x1000f08c]
1000910f  85c0                 TEST EAX,EAX
10009111  a3049a0e10           MOV [0x100e9a04],EAX
10009116  7501                 JNZ 0x10009119
10009118  c3                   RET
10009119  e8421e0000           CALL 0x1000af60
1000911e  85c0                 TEST EAX,EAX
10009120  750f                 JNZ 0x10009131
10009122  a1049a0e10           MOV EAX,[0x100e9a04]
10009127  50                   PUSH EAX
10009128  ff1588f00010         CALL dword ptr [0x1000f088]
1000912e  33c0                 XOR EAX,EAX
10009130  c3                   RET
10009131  b801000000           MOV EAX,0x1
10009136  c3                   RET
; undefined 9 bytes at 10009137

; ==== FUNCTION FUN_10009140 entry=10009140 sig=undefined __stdcall FUN_10009140(void)
10009140  56                   PUSH ESI
10009141  57                   PUSH EDI
10009142  8b3d90f00010         MOV EDI,dword ptr [0x1000f090]
10009148  be58340110           MOV ESI,0x10013458
1000914d  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10009150  85c0                 TEST EAX,EAX
10009152  740a                 JZ 0x1000915e
10009154  6800800000           PUSH 0x8000
10009159  6a00                 PUSH 0x0
1000915b  50                   PUSH EAX
1000915c  ffd7                 CALL EDI
1000915e  8b36                 MOV ESI,dword ptr [ESI]
10009160  81fe58340110         CMP ESI,0x10013458
10009166  75e5                 JNZ 0x1000914d
10009168  a1049a0e10           MOV EAX,[0x100e9a04]
1000916d  50                   PUSH EAX
1000916e  ff1588f00010         CALL dword ptr [0x1000f088]
10009174  5f                   POP EDI
10009175  5e                   POP ESI
10009176  c3                   RET
; undefined 9 bytes at 10009177

; ==== FUNCTION FUN_10009180 entry=10009180 sig=undefined4 __stdcall FUN_10009180(void)
10009180  b801000000           MOV EAX,0x1
10009185  c20c00               RET 0xc
; undefined 8 bytes at 10009188

; ==== FUNCTION FUN_10009190 entry=10009190 sig=undefined __stdcall FUN_10009190(void)
10009190  a14c840e10           MOV EAX,[0x100e844c]
10009195  83f801               CMP EAX,0x1
10009198  740d                 JZ 0x100091a7
1000919a  85c0                 TEST EAX,EAX
1000919c  752e                 JNZ 0x100091cc
1000919e  833d50840e1001       CMP dword ptr [0x100e8450],0x1
100091a5  7525                 JNZ 0x100091cc
100091a7  68fc000000           PUSH 0xfc
100091ac  e81f000000           CALL 0x100091d0
100091b1  a1c8870e10           MOV EAX,[0x100e87c8]
100091b6  83c404               ADD ESP,0x4
100091b9  85c0                 TEST EAX,EAX
100091bb  7402                 JZ 0x100091bf
100091bd  ffd0                 CALL EAX
100091bf  68ff000000           PUSH 0xff
100091c4  e807000000           CALL 0x100091d0
100091c9  83c404               ADD ESP,0x4
100091cc  c3                   RET
; undefined 3 bytes at 100091cd

; ==== FUNCTION FUN_100091d0 entry=100091d0 sig=undefined __cdecl FUN_100091d0(int param_1)
100091d0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100091d4  81eca8010000         SUB ESP,0x1a8
100091da  b8482c0110           MOV EAX,0x10012c48
100091df  53                   PUSH EBX
100091e0  55                   PUSH EBP
100091e1  56                   PUSH ESI
100091e2  57                   PUSH EDI
100091e3  33ed                 XOR EBP,EBP
100091e5  3b08                 CMP ECX,dword ptr [EAX]
100091e7  740b                 JZ 0x100091f4
100091e9  83c008               ADD EAX,0x8
100091ec  45                   INC EBP
100091ed  3dd82c0110           CMP EAX,0x10012cd8
100091f2  72f1                 JC 0x100091e5
100091f4  3b0ced482c0110       CMP ECX,dword ptr [EBP*0x8 + 0x10012c48]
100091fb  0f859a010000         JNZ 0x1000939b
10009201  a14c840e10           MOV EAX,[0x100e844c]
10009206  83f801               CMP EAX,0x1
10009209  0f844e010000         JZ 0x1000935d
1000920f  85c0                 TEST EAX,EAX
10009211  750d                 JNZ 0x10009220
10009213  833d50840e1001       CMP dword ptr [0x100e8450],0x1
1000921a  0f843d010000         JZ 0x1000935d
10009220  81f9fc000000         CMP ECX,0xfc
10009226  0f846f010000         JZ 0x1000939b
1000922c  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10009233  6804010000           PUSH 0x104
10009238  50                   PUSH EAX
10009239  6a00                 PUSH 0x0
1000923b  ff1514f00010         CALL dword ptr [0x1000f014]
10009241  85c0                 TEST EAX,EAX
10009243  7516                 JNZ 0x1000925b
10009245  b905000000           MOV ECX,0x5
1000924a  be8cf50010           MOV ESI,0x1000f58c
1000924f  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10009256  f3a5                 MOVSD.REP ES:EDI,ESI
10009258  66a5                 MOVSW ES:EDI,ESI
1000925a  a4                   MOVSB ES:EDI,ESI
1000925b  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10009262  83c9ff               OR ECX,0xffffffff
10009265  33c0                 XOR EAX,EAX
10009267  8d9c24b4000000       LEA EBX,[ESP + 0xb4]
1000926e  f2ae                 SCASB.REPNE ES:EDI
10009270  f7d1                 NOT ECX
10009272  83f93c               CMP ECX,0x3c
10009275  762d                 JBE 0x100092a4
10009277  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
1000927e  83c9ff               OR ECX,0xffffffff
10009281  f2ae                 SCASB.REPNE ES:EDI
10009283  f7d1                 NOT ECX
10009285  49                   DEC ECX
10009286  6a03                 PUSH 0x3
10009288  8bd9                 MOV EBX,ECX
1000928a  8d8c24b8000000       LEA ECX,[ESP + 0xb8]
10009291  83e93b               SUB ECX,0x3b
10009294  6888f50010           PUSH 0x1000f588
10009299  03d9                 ADD EBX,ECX
1000929b  53                   PUSH EBX
1000929c  e86f240000           CALL 0x1000b710
100092a1  83c40c               ADD ESP,0xc
100092a4  b906000000           MOV ECX,0x6
100092a9  be6cf50010           MOV ESI,0x1000f56c
100092ae  8d7c2414             LEA EDI,[ESP + 0x14]
100092b2  33c0                 XOR EAX,EAX
100092b4  f3a5                 MOVSD.REP ES:EDI,ESI
100092b6  66a5                 MOVSW ES:EDI,ESI
100092b8  83c9ff               OR ECX,0xffffffff
100092bb  8bfb                 MOV EDI,EBX
100092bd  f2ae                 SCASB.REPNE ES:EDI
100092bf  f7d1                 NOT ECX
100092c1  2bf9                 SUB EDI,ECX
100092c3  8d542414             LEA EDX,[ESP + 0x14]
100092c7  8bd9                 MOV EBX,ECX
100092c9  8bf7                 MOV ESI,EDI
100092cb  83c9ff               OR ECX,0xffffffff
100092ce  8bfa                 MOV EDI,EDX
100092d0  f2ae                 SCASB.REPNE ES:EDI
100092d2  8bcb                 MOV ECX,EBX
100092d4  4f                   DEC EDI
100092d5  c1e902               SHR ECX,0x2
100092d8  f3a5                 MOVSD.REP ES:EDI,ESI
100092da  8bcb                 MOV ECX,EBX
100092dc  8d542414             LEA EDX,[ESP + 0x14]
100092e0  83e103               AND ECX,0x3
100092e3  6810200100           PUSH 0x12010
100092e8  f3a4                 MOVSB.REP ES:EDI,ESI
100092ea  bf68f50010           MOV EDI,0x1000f568
100092ef  83c9ff               OR ECX,0xffffffff
100092f2  f2ae                 SCASB.REPNE ES:EDI
100092f4  f7d1                 NOT ECX
100092f6  2bf9                 SUB EDI,ECX
100092f8  6840f50010           PUSH 0x1000f540
100092fd  8bf7                 MOV ESI,EDI
100092ff  8bd9                 MOV EBX,ECX
10009301  8bfa                 MOV EDI,EDX
10009303  83c9ff               OR ECX,0xffffffff
10009306  f2ae                 SCASB.REPNE ES:EDI
10009308  8bcb                 MOV ECX,EBX
1000930a  4f                   DEC EDI
1000930b  c1e902               SHR ECX,0x2
1000930e  f3a5                 MOVSD.REP ES:EDI,ESI
10009310  8bcb                 MOV ECX,EBX
10009312  8d54241c             LEA EDX,[ESP + 0x1c]
10009316  83e103               AND ECX,0x3
10009319  f3a4                 MOVSB.REP ES:EDI,ESI
1000931b  8b3ced4c2c0110       MOV EDI,dword ptr [EBP*0x8 + 0x10012c4c]
10009322  83c9ff               OR ECX,0xffffffff
10009325  f2ae                 SCASB.REPNE ES:EDI
10009327  f7d1                 NOT ECX
10009329  2bf9                 SUB EDI,ECX
1000932b  8bf7                 MOV ESI,EDI
1000932d  8bd9                 MOV EBX,ECX
1000932f  8bfa                 MOV EDI,EDX
10009331  83c9ff               OR ECX,0xffffffff
10009334  f2ae                 SCASB.REPNE ES:EDI
10009336  8bcb                 MOV ECX,EBX
10009338  4f                   DEC EDI
10009339  c1e902               SHR ECX,0x2
1000933c  f3a5                 MOVSD.REP ES:EDI,ESI
1000933e  8bcb                 MOV ECX,EBX
10009340  8d44241c             LEA EAX,[ESP + 0x1c]
10009344  83e103               AND ECX,0x3
10009347  50                   PUSH EAX
10009348  f3a4                 MOVSB.REP ES:EDI,ESI
1000934a  e831230000           CALL 0x1000b680
1000934f  83c40c               ADD ESP,0xc
10009352  5f                   POP EDI
10009353  5e                   POP ESI
10009354  5d                   POP EBP
10009355  5b                   POP EBX
10009356  81c4a8010000         ADD ESP,0x1a8
1000935c  c3                   RET
1000935d  a1209a0e10           MOV EAX,[0x100e9a20]
10009362  85c0                 TEST EAX,EAX
10009364  7408                 JZ 0x1000936e
10009366  8b7048               MOV ESI,dword ptr [EAX + 0x48]
10009369  83feff               CMP ESI,-0x1
1000936c  750a                 JNZ 0x10009378
1000936e  6af4                 PUSH -0xc
10009370  ff1558f00010         CALL dword ptr [0x1000f058]
10009376  8bf0                 MOV ESI,EAX
10009378  8b14ed4c2c0110       MOV EDX,dword ptr [EBP*0x8 + 0x10012c4c]
1000937f  8d4c2410             LEA ECX,[ESP + 0x10]
10009383  6a00                 PUSH 0x0
10009385  51                   PUSH ECX
10009386  8bfa                 MOV EDI,EDX
10009388  83c9ff               OR ECX,0xffffffff
1000938b  33c0                 XOR EAX,EAX
1000938d  f2ae                 SCASB.REPNE ES:EDI
1000938f  f7d1                 NOT ECX
10009391  49                   DEC ECX
10009392  51                   PUSH ECX
10009393  52                   PUSH EDX
10009394  56                   PUSH ESI
10009395  ff1594f00010         CALL dword ptr [0x1000f094]
1000939b  5f                   POP EDI
1000939c  5e                   POP ESI
1000939d  5d                   POP EBP
1000939e  5b                   POP EBX
1000939f  81c4a8010000         ADD ESP,0x1a8
100093a5  c3                   RET
; undefined 10 bytes at 100093a6

; ==== FUNCTION FUN_100093b0 entry=100093b0 sig=undefined __cdecl FUN_100093b0(uint param_1)
100093b0  56                   PUSH ESI
100093b1  e88a000000           CALL 0x10009440
100093b6  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100093ba  33f6                 XOR ESI,ESI
100093bc  8908                 MOV dword ptr [EAX],ECX
100093be  b8d82c0110           MOV EAX,0x10012cd8
100093c3  3b08                 CMP ECX,dword ptr [EAX]
100093c5  744c                 JZ 0x10009413
100093c7  83c008               ADD EAX,0x8
100093ca  46                   INC ESI
100093cb  3d402e0110           CMP EAX,0x10012e40
100093d0  72f1                 JC 0x100093c3
100093d2  83f913               CMP ECX,0x13
100093d5  7212                 JC 0x100093e9
100093d7  83f924               CMP ECX,0x24
100093da  770d                 JA 0x100093e9
100093dc  e84f000000           CALL 0x10009430
100093e1  c7000d000000         MOV dword ptr [EAX],0xd
100093e7  5e                   POP ESI
100093e8  c3                   RET
100093e9  81f9bc000000         CMP ECX,0xbc
100093ef  7215                 JC 0x10009406
100093f1  81f9ca000000         CMP ECX,0xca
100093f7  770d                 JA 0x10009406
100093f9  e832000000           CALL 0x10009430
100093fe  c70008000000         MOV dword ptr [EAX],0x8
10009404  5e                   POP ESI
10009405  c3                   RET
10009406  e825000000           CALL 0x10009430
1000940b  c70016000000         MOV dword ptr [EAX],0x16
10009411  5e                   POP ESI
10009412  c3                   RET
10009413  e818000000           CALL 0x10009430
10009418  8b0cf5dc2c0110       MOV ECX,dword ptr [ESI*0x8 + 0x10012cdc]
1000941f  5e                   POP ESI
10009420  8908                 MOV dword ptr [EAX],ECX
10009422  c3                   RET
; undefined 13 bytes at 10009423

; ==== FUNCTION FUN_10009430 entry=10009430 sig=DWORD * __stdcall FUN_10009430(void)
10009430  e81befffff           CALL 0x10008350
10009435  83c008               ADD EAX,0x8
10009438  c3                   RET
; undefined 7 bytes at 10009439

; ==== FUNCTION FUN_10009440 entry=10009440 sig=DWORD * __stdcall FUN_10009440(void)
10009440  e80befffff           CALL 0x10008350
10009445  83c00c               ADD EAX,0xc
10009448  c3                   RET
; undefined 7 bytes at 10009449

; ==== FUNCTION FUN_10009450 entry=10009450 sig=uint __thiscall FUN_10009450(void * this, uint param_1, uint param_2)
10009450  55                   PUSH EBP
10009451  8bec                 MOV EBP,ESP
10009453  51                   PUSH ECX
10009454  56                   PUSH ESI
10009455  9bd97dfc             FSTCW word ptr [EBP + -0x4]
10009459  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000945c  50                   PUSH EAX
1000945d  e84e000000           CALL 0x100094b0
10009462  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10009465  8b5508               MOV EDX,dword ptr [EBP + 0x8]
10009468  8bf1                 MOV ESI,ECX
1000946a  83c404               ADD ESP,0x4
1000946d  f7d1                 NOT ECX
1000946f  23f2                 AND ESI,EDX
10009471  23c8                 AND ECX,EAX
10009473  0bf1                 OR ESI,ECX
10009475  56                   PUSH ESI
10009476  e8d5000000           CALL 0x10009550
1000947b  83c404               ADD ESP,0x4
1000947e  89450c               MOV dword ptr [EBP + 0xc],EAX
10009481  d96d0c               FLDCW word ptr [EBP + 0xc]
10009484  8bc6                 MOV EAX,ESI
10009486  5e                   POP ESI
10009487  8be5                 MOV ESP,EBP
10009489  5d                   POP EBP
1000948a  c3                   RET
; undefined 5 bytes at 1000948b

; ==== FUNCTION FUN_10009490 entry=10009490 sig=undefined __cdecl FUN_10009490(void * param_1, uint param_2)
10009490  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009494  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009498  25fffff7ff           AND EAX,0xfff7ffff
1000949d  50                   PUSH EAX
1000949e  51                   PUSH ECX
1000949f  e8acffffff           CALL 0x10009450
100094a4  83c408               ADD ESP,0x8
100094a7  c3                   RET
; undefined 8 bytes at 100094a8

; ==== FUNCTION FUN_100094b0 entry=100094b0 sig=uint __cdecl FUN_100094b0(uint param_1)
100094b0  53                   PUSH EBX
100094b1  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
100094b5  33c0                 XOR EAX,EAX
100094b7  f6c301               TEST BL,0x1
100094ba  7405                 JZ 0x100094c1
100094bc  b810000000           MOV EAX,0x10
100094c1  f6c304               TEST BL,0x4
100094c4  7402                 JZ 0x100094c8
100094c6  0c08                 OR AL,0x8
100094c8  f6c308               TEST BL,0x8
100094cb  7402                 JZ 0x100094cf
100094cd  0c04                 OR AL,0x4
100094cf  f6c310               TEST BL,0x10
100094d2  7402                 JZ 0x100094d6
100094d4  0c02                 OR AL,0x2
100094d6  f6c320               TEST BL,0x20
100094d9  7402                 JZ 0x100094dd
100094db  0c01                 OR AL,0x1
100094dd  f6c302               TEST BL,0x2
100094e0  7405                 JZ 0x100094e7
100094e2  0d00000800           OR EAX,0x80000
100094e7  8bd3                 MOV EDX,EBX
100094e9  81e2ffff0000         AND EDX,0xffff
100094ef  8bca                 MOV ECX,EDX
100094f1  81e1000c0000         AND ECX,0xc00
100094f7  81f900040000         CMP ECX,0x400
100094fd  7f07                 JG 0x10009506
100094ff  751d                 JNZ 0x1000951e
10009501  80cc01               OR AH,0x1
10009504  eb18                 JMP 0x1000951e
10009506  81f900080000         CMP ECX,0x800
1000950c  740d                 JZ 0x1000951b
1000950e  81f9000c0000         CMP ECX,0xc00
10009514  7508                 JNZ 0x1000951e
10009516  80cc03               OR AH,0x3
10009519  eb03                 JMP 0x1000951e
1000951b  80cc02               OR AH,0x2
1000951e  81e200030000         AND EDX,0x300
10009524  740f                 JZ 0x10009535
10009526  81fa00020000         CMP EDX,0x200
1000952c  750c                 JNZ 0x1000953a
1000952e  0d00000100           OR EAX,0x10000
10009533  eb05                 JMP 0x1000953a
10009535  0d00000200           OR EAX,0x20000
1000953a  f6c710               TEST BH,0x10
1000953d  7405                 JZ 0x10009544
1000953f  0d00000400           OR EAX,0x40000
10009544  5b                   POP EBX
10009545  c3                   RET
; undefined 10 bytes at 10009546

; ==== FUNCTION FUN_10009550 entry=10009550 sig=undefined __stdcall FUN_10009550(void)
10009550  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10009554  33c0                 XOR EAX,EAX
10009556  f6c210               TEST DL,0x10
10009559  7405                 JZ 0x10009560
1000955b  b801000000           MOV EAX,0x1
10009560  f6c208               TEST DL,0x8
10009563  7402                 JZ 0x10009567
10009565  0c04                 OR AL,0x4
10009567  f6c204               TEST DL,0x4
1000956a  7402                 JZ 0x1000956e
1000956c  0c08                 OR AL,0x8
1000956e  f6c202               TEST DL,0x2
10009571  7402                 JZ 0x10009575
10009573  0c10                 OR AL,0x10
10009575  f6c201               TEST DL,0x1
10009578  7402                 JZ 0x1000957c
1000957a  0c20                 OR AL,0x20
1000957c  f7c200000800         TEST EDX,0x80000
10009582  7402                 JZ 0x10009586
10009584  0c02                 OR AL,0x2
10009586  8bca                 MOV ECX,EDX
10009588  81e100030000         AND ECX,0x300
1000958e  81f900010000         CMP ECX,0x100
10009594  7707                 JA 0x1000959d
10009596  751d                 JNZ 0x100095b5
10009598  80cc04               OR AH,0x4
1000959b  eb18                 JMP 0x100095b5
1000959d  81f900020000         CMP ECX,0x200
100095a3  740d                 JZ 0x100095b2
100095a5  81f900030000         CMP ECX,0x300
100095ab  7508                 JNZ 0x100095b5
100095ad  80cc0c               OR AH,0xc
100095b0  eb03                 JMP 0x100095b5
100095b2  80cc08               OR AH,0x8
100095b5  8bca                 MOV ECX,EDX
100095b7  81e100000300         AND ECX,0x30000
100095bd  740d                 JZ 0x100095cc
100095bf  81f900000100         CMP ECX,0x10000
100095c5  7508                 JNZ 0x100095cf
100095c7  80cc02               OR AH,0x2
100095ca  eb03                 JMP 0x100095cf
100095cc  80cc03               OR AH,0x3
100095cf  f7c200000400         TEST EDX,0x40000
100095d5  7403                 JZ 0x100095da
100095d7  80cc10               OR AH,0x10
100095da  c3                   RET
; undefined 5 bytes at 100095db

; ==== FUNCTION FUN_100095e0 entry=100095e0 sig=uint __cdecl FUN_100095e0(int param_1, uint param_2)
100095e0  51                   PUSH ECX
100095e1  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100095e5  56                   PUSH ESI
100095e6  8d4101               LEA EAX,[ECX + 0x1]
100095e9  3d00010000           CMP EAX,0x100
100095ee  7715                 JA 0x10009605
100095f0  8b15502e0110         MOV EDX,dword ptr [0x10012e50]
100095f6  33c0                 XOR EAX,EAX
100095f8  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
100095fc  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10009600  23c1                 AND EAX,ECX
10009602  5e                   POP ESI
10009603  59                   POP ECX
10009604  c3                   RET
10009605  8b35502e0110         MOV ESI,dword ptr [0x10012e50]
1000960b  8bc1                 MOV EAX,ECX
1000960d  c1f808               SAR EAX,0x8
10009610  8bd0                 MOV EDX,EAX
10009612  81e2ff000000         AND EDX,0xff
10009618  f644560180           TEST byte ptr [ESI + EDX*0x2 + 0x1],0x80
1000961d  7414                 JZ 0x10009633
1000961f  8844240c             MOV byte ptr [ESP + 0xc],AL
10009623  884c240d             MOV byte ptr [ESP + 0xd],CL
10009627  c644240e00           MOV byte ptr [ESP + 0xe],0x0
1000962c  b802000000           MOV EAX,0x2
10009631  eb0e                 JMP 0x10009641
10009633  884c240c             MOV byte ptr [ESP + 0xc],CL
10009637  c644240d00           MOV byte ptr [ESP + 0xd],0x0
1000963c  b801000000           MOV EAX,0x1
10009641  6a01                 PUSH 0x1
10009643  6a00                 PUSH 0x0
10009645  8d4c240c             LEA ECX,[ESP + 0xc]
10009649  6a00                 PUSH 0x0
1000964b  51                   PUSH ECX
1000964c  8d54241c             LEA EDX,[ESP + 0x1c]
10009650  50                   PUSH EAX
10009651  52                   PUSH EDX
10009652  6a01                 PUSH 0x1
10009654  e8c7170000           CALL 0x1000ae20
10009659  83c41c               ADD ESP,0x1c
1000965c  85c0                 TEST EAX,EAX
1000965e  7503                 JNZ 0x10009663
10009660  5e                   POP ESI
10009661  59                   POP ECX
10009662  c3                   RET
10009663  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10009667  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000966b  25ffff0000           AND EAX,0xffff
10009670  5e                   POP ESI
10009671  23c1                 AND EAX,ECX
10009673  59                   POP ECX
10009674  c3                   RET
; undefined 11 bytes at 10009675

; ==== FUNCTION FUN_10009680 entry=10009680 sig=uint __cdecl FUN_10009680(uint param_1)
10009680  a138880e10           MOV EAX,[0x100e8838]
10009685  85c0                 TEST EAX,EAX
10009687  7512                 JNZ 0x1000969b
10009689  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000968d  83f841               CMP EAX,0x41
10009690  7c6f                 JL 0x10009701
10009692  83f85a               CMP EAX,0x5a
10009695  7f6a                 JG 0x10009701
10009697  83c020               ADD EAX,0x20
1000969a  c3                   RET
1000969b  57                   PUSH EDI
1000969c  56                   PUSH ESI
1000969d  53                   PUSH EBX
1000969e  68e0890e10           PUSH 0x100e89e0
100096a3  ff159cf00010         CALL dword ptr [0x1000f09c]
100096a9  a1dc890e10           MOV EAX,[0x100e89dc]
100096ae  8b3d98f00010         MOV EDI,dword ptr [0x1000f098]
100096b4  85c0                 TEST EAX,EAX
100096b6  7418                 JZ 0x100096d0
100096b8  68e0890e10           PUSH 0x100e89e0
100096bd  ffd7                 CALL EDI
100096bf  6a13                 PUSH 0x13
100096c1  e8fa0f0000           CALL 0x1000a6c0
100096c6  83c404               ADD ESP,0x4
100096c9  be01000000           MOV ESI,0x1
100096ce  eb02                 JMP 0x100096d2
100096d0  33f6                 XOR ESI,ESI
100096d2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100096d6  50                   PUSH EAX
100096d7  e834000000           CALL 0x10009710
100096dc  83c404               ADD ESP,0x4
100096df  8bd8                 MOV EBX,EAX
100096e1  85f6                 TEST ESI,ESI
100096e3  7410                 JZ 0x100096f5
100096e5  6a13                 PUSH 0x13
100096e7  e854100000           CALL 0x1000a740
100096ec  83c404               ADD ESP,0x4
100096ef  8bc3                 MOV EAX,EBX
100096f1  5b                   POP EBX
100096f2  5e                   POP ESI
100096f3  5f                   POP EDI
100096f4  c3                   RET
100096f5  68e0890e10           PUSH 0x100e89e0
100096fa  ffd7                 CALL EDI
100096fc  8bc3                 MOV EAX,EBX
100096fe  5b                   POP EBX
100096ff  5e                   POP ESI
10009700  5f                   POP EDI
10009701  c3                   RET
; undefined 14 bytes at 10009702

; ==== FUNCTION FUN_10009710 entry=10009710 sig=uint __cdecl FUN_10009710(uint param_1)
10009710  a138880e10           MOV EAX,[0x100e8838]
10009715  83ec08               SUB ESP,0x8
10009718  85c0                 TEST EAX,EAX
1000971a  53                   PUSH EBX
1000971b  751e                 JNZ 0x1000973b
1000971d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009721  83f841               CMP EAX,0x41
10009724  0f8cdf000000         JL 0x10009809
1000972a  83f85a               CMP EAX,0x5a
1000972d  0f8fd6000000         JG 0x10009809
10009733  83c020               ADD EAX,0x20
10009736  5b                   POP EBX
10009737  83c408               ADD ESP,0x8
1000973a  c3                   RET
1000973b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000973f  81fb00010000         CMP EBX,0x100
10009745  7d2c                 JGE 0x10009773
10009747  833d442e011001       CMP dword ptr [0x10012e44],0x1
1000974e  7e0d                 JLE 0x1000975d
10009750  6a01                 PUSH 0x1
10009752  53                   PUSH EBX
10009753  e888feffff           CALL 0x100095e0
10009758  83c408               ADD ESP,0x8
1000975b  eb0b                 JMP 0x10009768
1000975d  a1502e0110           MOV EAX,[0x10012e50]
10009762  8a0458               MOV AL,byte ptr [EAX + EBX*0x2]
10009765  83e001               AND EAX,0x1
10009768  85c0                 TEST EAX,EAX
1000976a  7507                 JNZ 0x10009773
1000976c  8bc3                 MOV EAX,EBX
1000976e  5b                   POP EBX
1000976f  83c408               ADD ESP,0x8
10009772  c3                   RET
10009773  8b15502e0110         MOV EDX,dword ptr [0x10012e50]
10009779  8bc3                 MOV EAX,EBX
1000977b  c1f808               SAR EAX,0x8
1000977e  8bc8                 MOV ECX,EAX
10009780  81e1ff000000         AND ECX,0xff
10009786  f6444a0180           TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80
1000978b  7414                 JZ 0x100097a1
1000978d  88442410             MOV byte ptr [ESP + 0x10],AL
10009791  885c2411             MOV byte ptr [ESP + 0x11],BL
10009795  c644241200           MOV byte ptr [ESP + 0x12],0x0
1000979a  b802000000           MOV EAX,0x2
1000979f  eb0e                 JMP 0x100097af
100097a1  885c2410             MOV byte ptr [ESP + 0x10],BL
100097a5  c644241100           MOV byte ptr [ESP + 0x11],0x0
100097aa  b801000000           MOV EAX,0x1
100097af  6a01                 PUSH 0x1
100097b1  6a00                 PUSH 0x0
100097b3  8d4c240c             LEA ECX,[ESP + 0xc]
100097b7  6a03                 PUSH 0x3
100097b9  51                   PUSH ECX
100097ba  8d542420             LEA EDX,[ESP + 0x20]
100097be  50                   PUSH EAX
100097bf  a138880e10           MOV EAX,[0x100e8838]
100097c4  52                   PUSH EDX
100097c5  6800010000           PUSH 0x100
100097ca  50                   PUSH EAX
100097cb  e860120000           CALL 0x1000aa30
100097d0  83c420               ADD ESP,0x20
100097d3  85c0                 TEST EAX,EAX
100097d5  7507                 JNZ 0x100097de
100097d7  8bc3                 MOV EAX,EBX
100097d9  5b                   POP EBX
100097da  83c408               ADD ESP,0x8
100097dd  c3                   RET
100097de  83f801               CMP EAX,0x1
100097e1  750e                 JNZ 0x100097f1
100097e3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100097e7  25ff000000           AND EAX,0xff
100097ec  5b                   POP EBX
100097ed  83c408               ADD ESP,0x8
100097f0  c3                   RET
100097f1  8b442405             MOV EAX,dword ptr [ESP + 0x5]
100097f5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100097f9  25ff000000           AND EAX,0xff
100097fe  81e1ff000000         AND ECX,0xff
10009804  c1e008               SHL EAX,0x8
10009807  0bc1                 OR EAX,ECX
10009809  5b                   POP EBX
1000980a  83c408               ADD ESP,0x8
1000980d  c3                   RET
; undefined 2 bytes at 1000980e

; ==== FUNCTION FUN_10009810 entry=10009810 sig=undefined4 __cdecl FUN_10009810(int param_1, int param_2)
10009810  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009814  56                   PUSH ESI
10009815  8bc1                 MOV EAX,ECX
10009817  99                   CDQ
10009818  83e21f               AND EDX,0x1f
1000981b  03c2                 ADD EAX,EDX
1000981d  8bf0                 MOV ESI,EAX
1000981f  8bc1                 MOV EAX,ECX
10009821  99                   CDQ
10009822  33c2                 XOR EAX,EDX
10009824  b91f000000           MOV ECX,0x1f
10009829  2bc2                 SUB EAX,EDX
1000982b  83e01f               AND EAX,0x1f
1000982e  33c2                 XOR EAX,EDX
10009830  2bc2                 SUB EAX,EDX
10009832  83caff               OR EDX,0xffffffff
10009835  2bc8                 SUB ECX,EAX
10009837  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000983b  d3e2                 SHL EDX,CL
1000983d  c1fe05               SAR ESI,0x5
10009840  8b0cb0               MOV ECX,dword ptr [EAX + ESI*0x4]
10009843  f7d2                 NOT EDX
10009845  85d1                 TEST ECX,EDX
10009847  7404                 JZ 0x1000984d
10009849  33c0                 XOR EAX,EAX
1000984b  5e                   POP ESI
1000984c  c3                   RET
1000984d  46                   INC ESI
1000984e  83fe03               CMP ESI,0x3
10009851  7d1c                 JGE 0x1000986f
10009853  8d04b0               LEA EAX,[EAX + ESI*0x4]
10009856  833800               CMP dword ptr [EAX],0x0
10009859  7510                 JNZ 0x1000986b
1000985b  46                   INC ESI
1000985c  83c004               ADD EAX,0x4
1000985f  83fe03               CMP ESI,0x3
10009862  7cf2                 JL 0x10009856
10009864  b801000000           MOV EAX,0x1
10009869  5e                   POP ESI
1000986a  c3                   RET
1000986b  33c0                 XOR EAX,EAX
1000986d  5e                   POP ESI
1000986e  c3                   RET
1000986f  b801000000           MOV EAX,0x1
10009874  5e                   POP ESI
10009875  c3                   RET
; undefined 10 bytes at 10009876

; ==== FUNCTION FUN_10009880 entry=10009880 sig=undefined __cdecl FUN_10009880(int param_1, int param_2)
10009880  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009884  53                   PUSH EBX
10009885  8bc1                 MOV EAX,ECX
10009887  56                   PUSH ESI
10009888  99                   CDQ
10009889  83e21f               AND EDX,0x1f
1000988c  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10009890  03c2                 ADD EAX,EDX
10009892  57                   PUSH EDI
10009893  8bf0                 MOV ESI,EAX
10009895  8bc1                 MOV EAX,ECX
10009897  99                   CDQ
10009898  33c2                 XOR EAX,EDX
1000989a  b91f000000           MOV ECX,0x1f
1000989f  2bc2                 SUB EAX,EDX
100098a1  83e01f               AND EAX,0x1f
100098a4  33c2                 XOR EAX,EDX
100098a6  2bc2                 SUB EAX,EDX
100098a8  2bc8                 SUB ECX,EAX
100098aa  b801000000           MOV EAX,0x1
100098af  c1fe05               SAR ESI,0x5
100098b2  d3e0                 SHL EAX,CL
100098b4  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
100098b7  8d3cb3               LEA EDI,[EBX + ESI*0x4]
100098ba  57                   PUSH EDI
100098bb  50                   PUSH EAX
100098bc  51                   PUSH ECX
100098bd  e84e1f0000           CALL 0x1000b810
100098c2  83c40c               ADD ESP,0xc
100098c5  4e                   DEC ESI
100098c6  781d                 JS 0x100098e5
100098c8  8d3cb3               LEA EDI,[EBX + ESI*0x4]
100098cb  85c0                 TEST EAX,EAX
100098cd  7416                 JZ 0x100098e5
100098cf  8b17                 MOV EDX,dword ptr [EDI]
100098d1  57                   PUSH EDI
100098d2  6a01                 PUSH 0x1
100098d4  52                   PUSH EDX
100098d5  e8361f0000           CALL 0x1000b810
100098da  83c40c               ADD ESP,0xc
100098dd  4e                   DEC ESI
100098de  83ef04               SUB EDI,0x4
100098e1  85f6                 TEST ESI,ESI
100098e3  7de6                 JGE 0x100098cb
100098e5  5f                   POP EDI
100098e6  5e                   POP ESI
100098e7  5b                   POP EBX
100098e8  c3                   RET
; undefined 7 bytes at 100098e9

; ==== FUNCTION FUN_100098f0 entry=100098f0 sig=undefined4 __cdecl FUN_100098f0(int param_1, int param_2)
100098f0  51                   PUSH ECX
100098f1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100098f5  53                   PUSH EBX
100098f6  55                   PUSH EBP
100098f7  56                   PUSH ESI
100098f8  8d68ff               LEA EBP,[EAX + -0x1]
100098fb  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100098ff  896c2418             MOV dword ptr [ESP + 0x18],EBP
10009903  45                   INC EBP
10009904  8bc5                 MOV EAX,EBP
10009906  57                   PUSH EDI
10009907  99                   CDQ
10009908  83e21f               AND EDX,0x1f
1000990b  bf1f000000           MOV EDI,0x1f
10009910  03c2                 ADD EAX,EDX
10009912  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000991a  8bf0                 MOV ESI,EAX
1000991c  8bc5                 MOV EAX,EBP
1000991e  99                   CDQ
1000991f  33c2                 XOR EAX,EDX
10009921  2bc2                 SUB EAX,EDX
10009923  83e01f               AND EAX,0x1f
10009926  33c2                 XOR EAX,EDX
10009928  2bc2                 SUB EAX,EDX
1000992a  ba01000000           MOV EDX,0x1
1000992f  2bf8                 SUB EDI,EAX
10009931  8bcf                 MOV ECX,EDI
10009933  c1fe05               SAR ESI,0x5
10009936  d3e2                 SHL EDX,CL
10009938  8514b3               TEST dword ptr [EBX + ESI*0x4],EDX
1000993b  7421                 JZ 0x1000995e
1000993d  45                   INC EBP
1000993e  55                   PUSH EBP
1000993f  53                   PUSH EBX
10009940  e8cbfeffff           CALL 0x10009810
10009945  83c408               ADD ESP,0x8
10009948  85c0                 TEST EAX,EAX
1000994a  7512                 JNZ 0x1000995e
1000994c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009950  50                   PUSH EAX
10009951  53                   PUSH EBX
10009952  e829ffffff           CALL 0x10009880
10009957  83c408               ADD ESP,0x8
1000995a  8bd0                 MOV EDX,EAX
1000995c  eb04                 JMP 0x10009962
1000995e  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10009962  83c8ff               OR EAX,0xffffffff
10009965  8bcf                 MOV ECX,EDI
10009967  d3e0                 SHL EAX,CL
10009969  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
1000996c  23c8                 AND ECX,EAX
1000996e  890cb3               MOV dword ptr [EBX + ESI*0x4],ECX
10009971  46                   INC ESI
10009972  83fe03               CMP ESI,0x3
10009975  7d0e                 JGE 0x10009985
10009977  b903000000           MOV ECX,0x3
1000997c  8d3cb3               LEA EDI,[EBX + ESI*0x4]
1000997f  2bce                 SUB ECX,ESI
10009981  33c0                 XOR EAX,EAX
10009983  f3ab                 STOSD.REP ES:EDI
10009985  5f                   POP EDI
10009986  5e                   POP ESI
10009987  5d                   POP EBP
10009988  8bc2                 MOV EAX,EDX
1000998a  5b                   POP EBX
1000998b  59                   POP ECX
1000998c  c3                   RET
; undefined 3 bytes at 1000998d

; ==== FUNCTION FUN_10009990 entry=10009990 sig=undefined __cdecl FUN_10009990(int param_1, undefined4 * param_2)
10009990  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009994  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009998  56                   PUSH ESI
10009999  2bc8                 SUB ECX,EAX
1000999b  ba03000000           MOV EDX,0x3
100099a0  8b30                 MOV ESI,dword ptr [EAX]
100099a2  893408               MOV dword ptr [EAX + ECX*0x1],ESI
100099a5  83c004               ADD EAX,0x4
100099a8  4a                   DEC EDX
100099a9  75f5                 JNZ 0x100099a0
100099ab  5e                   POP ESI
100099ac  c3                   RET
; undefined 3 bytes at 100099ad

; ==== FUNCTION FUN_100099b0 entry=100099b0 sig=undefined __cdecl FUN_100099b0(undefined4 * param_1)
100099b0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100099b4  33c0                 XOR EAX,EAX
100099b6  8901                 MOV dword ptr [ECX],EAX
100099b8  894104               MOV dword ptr [ECX + 0x4],EAX
100099bb  894108               MOV dword ptr [ECX + 0x8],EAX
100099be  c3                   RET
; undefined 1 bytes at 100099bf

; ==== FUNCTION FUN_100099c0 entry=100099c0 sig=undefined4 __cdecl FUN_100099c0(int * param_1)
100099c0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100099c4  33c0                 XOR EAX,EAX
100099c6  833900               CMP dword ptr [ECX],0x0
100099c9  750f                 JNZ 0x100099da
100099cb  40                   INC EAX
100099cc  83c104               ADD ECX,0x4
100099cf  83f803               CMP EAX,0x3
100099d2  7cf2                 JL 0x100099c6
100099d4  b801000000           MOV EAX,0x1
100099d9  c3                   RET
100099da  33c0                 XOR EAX,EAX
100099dc  c3                   RET
; undefined 3 bytes at 100099dd

; ==== FUNCTION FUN_100099e0 entry=100099e0 sig=undefined __cdecl FUN_100099e0(uint * param_1, int param_2)
100099e0  83ec08               SUB ESP,0x8
100099e3  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100099e7  53                   PUSH EBX
100099e8  8bc1                 MOV EAX,ECX
100099ea  55                   PUSH EBP
100099eb  99                   CDQ
100099ec  83e21f               AND EDX,0x1f
100099ef  56                   PUSH ESI
100099f0  03c2                 ADD EAX,EDX
100099f2  57                   PUSH EDI
100099f3  c1f805               SAR EAX,0x5
100099f6  89442414             MOV dword ptr [ESP + 0x14],EAX
100099fa  8bc1                 MOV EAX,ECX
100099fc  99                   CDQ
100099fd  33c2                 XOR EAX,EDX
100099ff  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10009a03  2bc2                 SUB EAX,EDX
10009a05  83cfff               OR EDI,0xffffffff
10009a08  83e01f               AND EAX,0x1f
10009a0b  bd20000000           MOV EBP,0x20
10009a10  33c2                 XOR EAX,EDX
10009a12  33db                 XOR EBX,EBX
10009a14  2bc2                 SUB EAX,EDX
10009a16  c744242003000000     MOV dword ptr [ESP + 0x20],0x3
10009a1e  8bc8                 MOV ECX,EAX
10009a20  d3e7                 SHL EDI,CL
10009a22  2be8                 SUB EBP,EAX
10009a24  f7d7                 NOT EDI
10009a26  8b16                 MOV EDX,dword ptr [ESI]
10009a28  8bcf                 MOV ECX,EDI
10009a2a  23ca                 AND ECX,EDX
10009a2c  83c604               ADD ESI,0x4
10009a2f  894c2410             MOV dword ptr [ESP + 0x10],ECX
10009a33  8bc8                 MOV ECX,EAX
10009a35  d3ea                 SHR EDX,CL
10009a37  8bcd                 MOV ECX,EBP
10009a39  0bd3                 OR EDX,EBX
10009a3b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10009a3f  d3e3                 SHL EBX,CL
10009a41  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10009a45  8956fc               MOV dword ptr [ESI + -0x4],EDX
10009a48  49                   DEC ECX
10009a49  894c2420             MOV dword ptr [ESP + 0x20],ECX
10009a4d  75d7                 JNZ 0x10009a26
10009a4f  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10009a53  be02000000           MOV ESI,0x2
10009a58  b908000000           MOV ECX,0x8
10009a5d  8d3c9d00000000       LEA EDI,[EBX*0x4 + 0x0]
10009a64  3bf3                 CMP ESI,EBX
10009a66  7c10                 JL 0x10009a78
10009a68  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10009a6c  8bc1                 MOV EAX,ECX
10009a6e  2bc7                 SUB EAX,EDI
10009a70  8b0402               MOV EAX,dword ptr [EDX + EAX*0x1]
10009a73  89040a               MOV dword ptr [EDX + ECX*0x1],EAX
10009a76  eb0b                 JMP 0x10009a83
10009a78  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10009a7c  c7040a00000000       MOV dword ptr [EDX + ECX*0x1],0x0
10009a83  4e                   DEC ESI
10009a84  83e904               SUB ECX,0x4
10009a87  79db                 JNS 0x10009a64
10009a89  5f                   POP EDI
10009a8a  5e                   POP ESI
10009a8b  5d                   POP EBP
10009a8c  5b                   POP EBX
10009a8d  83c408               ADD ESP,0x8
10009a90  c3                   RET
; undefined 15 bytes at 10009a91

; ==== FUNCTION FUN_10009aa0 entry=10009aa0 sig=undefined4 __cdecl FUN_10009aa0(ushort * param_1, uint * param_2, int * param_3)
10009aa0  83ec18               SUB ESP,0x18
10009aa3  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10009aa7  33c0                 XOR EAX,EAX
10009aa9  53                   PUSH EBX
10009aaa  55                   PUSH EBP
10009aab  668b410a             MOV AX,word ptr [ECX + 0xa]
10009aaf  8b5102               MOV EDX,dword ptr [ECX + 0x2]
10009ab2  8bd8                 MOV EBX,EAX
10009ab4  2500800000           AND EAX,0x8000
10009ab9  8be8                 MOV EBP,EAX
10009abb  8b4106               MOV EAX,dword ptr [ECX + 0x6]
10009abe  89442408             MOV dword ptr [ESP + 0x8],EAX
10009ac2  33c0                 XOR EAX,EAX
10009ac4  668b01               MOV AX,word ptr [ECX]
10009ac7  81e3ff7f0000         AND EBX,0x7fff
10009acd  81ebff3f0000         SUB EBX,0x3fff
10009ad3  56                   PUSH ESI
10009ad4  c1e010               SHL EAX,0x10
10009ad7  57                   PUSH EDI
10009ad8  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10009adc  81fb01c0ffff         CMP EBX,0xffffc001
10009ae2  89542414             MOV dword ptr [ESP + 0x14],EDX
10009ae6  89442418             MOV dword ptr [ESP + 0x18],EAX
10009aea  752e                 JNZ 0x10009b1a
10009aec  8d4c2410             LEA ECX,[ESP + 0x10]
10009af0  33f6                 XOR ESI,ESI
10009af2  51                   PUSH ECX
10009af3  e8c8feffff           CALL 0x100099c0
10009af8  83c404               ADD ESP,0x4
10009afb  85c0                 TEST EAX,EAX
10009afd  0f851c010000         JNZ 0x10009c1f
10009b03  8d542410             LEA EDX,[ESP + 0x10]
10009b07  52                   PUSH EDX
10009b08  e8a3feffff           CALL 0x100099b0
10009b0d  83c404               ADD ESP,0x4
10009b10  b802000000           MOV EAX,0x2
10009b15  e907010000           JMP 0x10009c21
10009b1a  8d442410             LEA EAX,[ESP + 0x10]
10009b1e  8d4c241c             LEA ECX,[ESP + 0x1c]
10009b22  50                   PUSH EAX
10009b23  51                   PUSH ECX
10009b24  e867feffff           CALL 0x10009990
10009b29  8b5708               MOV EDX,dword ptr [EDI + 0x8]
10009b2c  83c408               ADD ESP,0x8
10009b2f  8d442410             LEA EAX,[ESP + 0x10]
10009b33  52                   PUSH EDX
10009b34  50                   PUSH EAX
10009b35  e8b6fdffff           CALL 0x100098f0
10009b3a  83c408               ADD ESP,0x8
10009b3d  85c0                 TEST EAX,EAX
10009b3f  7401                 JZ 0x10009b42
10009b41  43                   INC EBX
10009b42  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10009b45  8b7708               MOV ESI,dword ptr [EDI + 0x8]
10009b48  8bc8                 MOV ECX,EAX
10009b4a  2bce                 SUB ECX,ESI
10009b4c  3bd9                 CMP EBX,ECX
10009b4e  7d19                 JGE 0x10009b69
10009b50  8d542410             LEA EDX,[ESP + 0x10]
10009b54  52                   PUSH EDX
10009b55  e856feffff           CALL 0x100099b0
10009b5a  83c404               ADD ESP,0x4
10009b5d  33f6                 XOR ESI,ESI
10009b5f  b802000000           MOV EAX,0x2
10009b64  e9b8000000           JMP 0x10009c21
10009b69  3bd8                 CMP EBX,EAX
10009b6b  7f50                 JG 0x10009bbd
10009b6d  2bc3                 SUB EAX,EBX
10009b6f  8d4c2410             LEA ECX,[ESP + 0x10]
10009b73  8bf0                 MOV ESI,EAX
10009b75  8d44241c             LEA EAX,[ESP + 0x1c]
10009b79  50                   PUSH EAX
10009b7a  51                   PUSH ECX
10009b7b  e810feffff           CALL 0x10009990
10009b80  83c408               ADD ESP,0x8
10009b83  8d542410             LEA EDX,[ESP + 0x10]
10009b87  56                   PUSH ESI
10009b88  52                   PUSH EDX
10009b89  e852feffff           CALL 0x100099e0
10009b8e  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10009b91  83c408               ADD ESP,0x8
10009b94  8d4c2410             LEA ECX,[ESP + 0x10]
10009b98  50                   PUSH EAX
10009b99  51                   PUSH ECX
10009b9a  e851fdffff           CALL 0x100098f0
10009b9f  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10009ba2  83c408               ADD ESP,0x8
10009ba5  42                   INC EDX
10009ba6  8d442410             LEA EAX,[ESP + 0x10]
10009baa  52                   PUSH EDX
10009bab  50                   PUSH EAX
10009bac  e82ffeffff           CALL 0x100099e0
10009bb1  83c408               ADD ESP,0x8
10009bb4  33f6                 XOR ESI,ESI
10009bb6  b802000000           MOV EAX,0x2
10009bbb  eb64                 JMP 0x10009c21
10009bbd  3b1f                 CMP EBX,dword ptr [EDI]
10009bbf  7c3a                 JL 0x10009bfb
10009bc1  8d4c2410             LEA ECX,[ESP + 0x10]
10009bc5  51                   PUSH ECX
10009bc6  e8e5fdffff           CALL 0x100099b0
10009bcb  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10009bcf  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10009bd2  83c404               ADD ESP,0x4
10009bd5  8d442410             LEA EAX,[ESP + 0x10]
10009bd9  81cb00000080         OR EBX,0x80000000
10009bdf  52                   PUSH EDX
10009be0  50                   PUSH EAX
10009be1  895c2418             MOV dword ptr [ESP + 0x18],EBX
10009be5  e8f6fdffff           CALL 0x100099e0
10009bea  8b7714               MOV ESI,dword ptr [EDI + 0x14]
10009bed  8b07                 MOV EAX,dword ptr [EDI]
10009bef  83c408               ADD ESP,0x8
10009bf2  03f0                 ADD ESI,EAX
10009bf4  b801000000           MOV EAX,0x1
10009bf9  eb26                 JMP 0x10009c21
10009bfb  8b7714               MOV ESI,dword ptr [EDI + 0x14]
10009bfe  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
10009c01  03f3                 ADD ESI,EBX
10009c03  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10009c07  8d542410             LEA EDX,[ESP + 0x10]
10009c0b  81e3ffffff7f         AND EBX,0x7fffffff
10009c11  51                   PUSH ECX
10009c12  52                   PUSH EDX
10009c13  895c2418             MOV dword ptr [ESP + 0x18],EBX
10009c17  e8c4fdffff           CALL 0x100099e0
10009c1c  83c408               ADD ESP,0x8
10009c1f  33c0                 XOR EAX,EAX
10009c21  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10009c24  b91f000000           MOV ECX,0x1f
10009c29  2bca                 SUB ECX,EDX
10009c2b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10009c2f  d3e6                 SHL ESI,CL
10009c31  8b7f10               MOV EDI,dword ptr [EDI + 0x10]
10009c34  f7dd                 NEG EBP
10009c36  1bed                 SBB EBP,EBP
10009c38  81e500000080         AND EBP,0x80000000
10009c3e  0bf5                 OR ESI,EBP
10009c40  0bf2                 OR ESI,EDX
10009c42  83ff40               CMP EDI,0x40
10009c45  7515                 JNZ 0x10009c5c
10009c47  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10009c4b  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10009c4f  897104               MOV dword ptr [ECX + 0x4],ESI
10009c52  8911                 MOV dword ptr [ECX],EDX
10009c54  5f                   POP EDI
10009c55  5e                   POP ESI
10009c56  5d                   POP EBP
10009c57  5b                   POP EBX
10009c58  83c418               ADD ESP,0x18
10009c5b  c3                   RET
10009c5c  83ff20               CMP EDI,0x20
10009c5f  7506                 JNZ 0x10009c67
10009c61  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10009c65  8931                 MOV dword ptr [ECX],ESI
10009c67  5f                   POP EDI
10009c68  5e                   POP ESI
10009c69  5d                   POP EBP
10009c6a  5b                   POP EBX
10009c6b  83c418               ADD ESP,0x18
10009c6e  c3                   RET
; undefined 1 bytes at 10009c6f

; ==== FUNCTION FUN_10009c70 entry=10009c70 sig=undefined __cdecl FUN_10009c70(ushort * param_1, uint * param_2)
10009c70  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009c74  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009c78  6860300110           PUSH 0x10013060
10009c7d  50                   PUSH EAX
10009c7e  51                   PUSH ECX
10009c7f  e81cfeffff           CALL 0x10009aa0
10009c84  83c40c               ADD ESP,0xc
10009c87  c3                   RET
; undefined 8 bytes at 10009c88

; ==== FUNCTION FUN_10009c90 entry=10009c90 sig=undefined __cdecl FUN_10009c90(ushort * param_1, uint * param_2)
10009c90  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009c94  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009c98  6878300110           PUSH 0x10013078
10009c9d  50                   PUSH EAX
10009c9e  51                   PUSH ECX
10009c9f  e8fcfdffff           CALL 0x10009aa0
10009ca4  83c40c               ADD ESP,0xc
10009ca7  c3                   RET
; undefined 8 bytes at 10009ca8

; ==== FUNCTION FUN_10009cb0 entry=10009cb0 sig=undefined __cdecl FUN_10009cb0(uint * param_1, byte * param_2)
10009cb0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009cb4  83ec0c               SUB ESP,0xc
10009cb7  8d4c2414             LEA ECX,[ESP + 0x14]
10009cbb  8d542400             LEA EDX,[ESP]
10009cbf  6a00                 PUSH 0x0
10009cc1  6a00                 PUSH 0x0
10009cc3  6a00                 PUSH 0x0
10009cc5  6a00                 PUSH 0x0
10009cc7  50                   PUSH EAX
10009cc8  51                   PUSH ECX
10009cc9  52                   PUSH EDX
10009cca  e8411d0000           CALL 0x1000ba10
10009ccf  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10009cd3  83c41c               ADD ESP,0x1c
10009cd6  8d4c2400             LEA ECX,[ESP]
10009cda  50                   PUSH EAX
10009cdb  51                   PUSH ECX
10009cdc  e88fffffff           CALL 0x10009c70
10009ce1  83c408               ADD ESP,0x8
10009ce4  83c40c               ADD ESP,0xc
10009ce7  c3                   RET
; undefined 8 bytes at 10009ce8

; ==== FUNCTION FUN_10009cf0 entry=10009cf0 sig=undefined __cdecl FUN_10009cf0(uint * param_1, byte * param_2)
10009cf0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009cf4  83ec0c               SUB ESP,0xc
10009cf7  8d4c2414             LEA ECX,[ESP + 0x14]
10009cfb  8d542400             LEA EDX,[ESP]
10009cff  6a00                 PUSH 0x0
10009d01  6a00                 PUSH 0x0
10009d03  6a00                 PUSH 0x0
10009d05  6a00                 PUSH 0x0
10009d07  50                   PUSH EAX
10009d08  51                   PUSH ECX
10009d09  52                   PUSH EDX
10009d0a  e8011d0000           CALL 0x1000ba10
10009d0f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10009d13  83c41c               ADD ESP,0x1c
10009d16  8d4c2400             LEA ECX,[ESP]
10009d1a  50                   PUSH EAX
10009d1b  51                   PUSH ECX
10009d1c  e86fffffff           CALL 0x10009c90
10009d21  83c408               ADD ESP,0x8
10009d24  83c40c               ADD ESP,0xc
10009d27  c3                   RET
; undefined 8 bytes at 10009d28

; ==== FUNCTION FUN_10009d30 entry=10009d30 sig=undefined __cdecl FUN_10009d30(char * param_1, int param_2, int param_3)
10009d30  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10009d34  53                   PUSH EBX
10009d35  55                   PUSH EBP
10009d36  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
10009d3a  8b510c               MOV EDX,dword ptr [ECX + 0xc]
10009d3d  56                   PUSH ESI
10009d3e  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10009d42  57                   PUSH EDI
10009d43  8d7d01               LEA EDI,[EBP + 0x1]
10009d46  c6450030             MOV byte ptr [EBP],0x30
10009d4a  85f6                 TEST ESI,ESI
10009d4c  8bc7                 MOV EAX,EDI
10009d4e  7e1e                 JLE 0x10009d6e
10009d50  8bde                 MOV EBX,ESI
10009d52  8a0a                 MOV CL,byte ptr [EDX]
10009d54  84c9                 TEST CL,CL
10009d56  7406                 JZ 0x10009d5e
10009d58  0fbec9               MOVSX ECX,CL
10009d5b  42                   INC EDX
10009d5c  eb05                 JMP 0x10009d63
10009d5e  b930000000           MOV ECX,0x30
10009d63  8808                 MOV byte ptr [EAX],CL
10009d65  40                   INC EAX
10009d66  4e                   DEC ESI
10009d67  4b                   DEC EBX
10009d68  75e8                 JNZ 0x10009d52
10009d6a  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10009d6e  85f6                 TEST ESI,ESI
10009d70  c60000               MOV byte ptr [EAX],0x0
10009d73  7c1c                 JL 0x10009d91
10009d75  803a35               CMP byte ptr [EDX],0x35
10009d78  7c17                 JL 0x10009d91
10009d7a  8a50ff               MOV DL,byte ptr [EAX + -0x1]
10009d7d  48                   DEC EAX
10009d7e  80fa39               CMP DL,0x39
10009d81  750c                 JNZ 0x10009d8f
10009d83  c60030               MOV byte ptr [EAX],0x30
10009d86  8a50ff               MOV DL,byte ptr [EAX + -0x1]
10009d89  48                   DEC EAX
10009d8a  80fa39               CMP DL,0x39
10009d8d  74f4                 JZ 0x10009d83
10009d8f  fe00                 INC byte ptr [EAX]
10009d91  807d0031             CMP byte ptr [EBP],0x31
10009d95  7508                 JNZ 0x10009d9f
10009d97  ff4104               INC dword ptr [ECX + 0x4]
10009d9a  5f                   POP EDI
10009d9b  5e                   POP ESI
10009d9c  5d                   POP EBP
10009d9d  5b                   POP EBX
10009d9e  c3                   RET
10009d9f  83c9ff               OR ECX,0xffffffff
10009da2  33c0                 XOR EAX,EAX
10009da4  f2ae                 SCASB.REPNE ES:EDI
10009da6  f7d1                 NOT ECX
10009da8  2bf9                 SUB EDI,ECX
10009daa  8bc1                 MOV EAX,ECX
10009dac  8bf7                 MOV ESI,EDI
10009dae  8bfd                 MOV EDI,EBP
10009db0  c1e902               SHR ECX,0x2
10009db3  f3a5                 MOVSD.REP ES:EDI,ESI
10009db5  8bc8                 MOV ECX,EAX
10009db7  83e103               AND ECX,0x3
10009dba  f3a4                 MOVSB.REP ES:EDI,ESI
10009dbc  5f                   POP EDI
10009dbd  5e                   POP ESI
10009dbe  5d                   POP EBP
10009dbf  5b                   POP EBX
10009dc0  c3                   RET
; undefined 15 bytes at 10009dc1

; ==== FUNCTION FUN_10009dd0 entry=10009dd0 sig=int * __cdecl FUN_10009dd0(undefined4 param_1, undefined4 param_2, int * param_3, char * param_4)
10009dd0  83ec28               SUB ESP,0x28
10009dd3  8d44242c             LEA EAX,[ESP + 0x2c]
10009dd7  8d4c2400             LEA ECX,[ESP]
10009ddb  53                   PUSH EBX
10009ddc  56                   PUSH ESI
10009ddd  57                   PUSH EDI
10009dde  50                   PUSH EAX
10009ddf  51                   PUSH ECX
10009de0  e87b000000           CALL 0x10009e60
10009de5  83c408               ADD ESP,0x8
10009de8  8d542418             LEA EDX,[ESP + 0x18]
10009dec  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10009df0  52                   PUSH EDX
10009df1  6a00                 PUSH 0x0
10009df3  6a11                 PUSH 0x11
10009df5  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10009df9  83ec0c               SUB ESP,0xc
10009dfc  8bc4                 MOV EAX,ESP
10009dfe  8908                 MOV dword ptr [EAX],ECX
10009e00  668b4c242c           MOV CX,word ptr [ESP + 0x2c]
10009e05  895004               MOV dword ptr [EAX + 0x4],EDX
10009e08  66894808             MOV word ptr [EAX + 0x8],CX
10009e0c  e88f230000           CALL 0x1000c1a0
10009e11  8b542458             MOV EDX,dword ptr [ESP + 0x58]
10009e15  8d7c2434             LEA EDI,[ESP + 0x34]
10009e19  0fbf4c2430           MOVSX ECX,word ptr [ESP + 0x30]
10009e1e  894208               MOV dword ptr [EDX + 0x8],EAX
10009e21  894a04               MOV dword ptr [EDX + 0x4],ECX
10009e24  0fbe442432           MOVSX EAX,byte ptr [ESP + 0x32]
10009e29  8902                 MOV dword ptr [EDX],EAX
10009e2b  83c9ff               OR ECX,0xffffffff
10009e2e  33c0                 XOR EAX,EAX
10009e30  83c418               ADD ESP,0x18
10009e33  f2ae                 SCASB.REPNE ES:EDI
10009e35  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10009e39  f7d1                 NOT ECX
10009e3b  2bf9                 SUB EDI,ECX
10009e3d  8bd9                 MOV EBX,ECX
10009e3f  8bf7                 MOV ESI,EDI
10009e41  8bf8                 MOV EDI,EAX
10009e43  c1e902               SHR ECX,0x2
10009e46  f3a5                 MOVSD.REP ES:EDI,ESI
10009e48  8bcb                 MOV ECX,EBX
10009e4a  83e103               AND ECX,0x3
10009e4d  f3a4                 MOVSB.REP ES:EDI,ESI
10009e4f  5f                   POP EDI
10009e50  89420c               MOV dword ptr [EDX + 0xc],EAX
10009e53  5e                   POP ESI
10009e54  8bc2                 MOV EAX,EDX
10009e56  5b                   POP EBX
10009e57  83c428               ADD ESP,0x28
10009e5a  c3                   RET
; undefined 5 bytes at 10009e5b

; ==== FUNCTION FUN_10009e60 entry=10009e60 sig=undefined __cdecl FUN_10009e60(uint * param_1, uint * param_2)
10009e60  53                   PUSH EBX
10009e61  55                   PUSH EBP
10009e62  56                   PUSH ESI
10009e63  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10009e67  57                   PUSH EDI
10009e68  bb00000080           MOV EBX,0x80000000
10009e6d  668b4e06             MOV CX,word ptr [ESI + 0x6]
10009e71  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10009e74  8bc1                 MOV EAX,ECX
10009e76  8b3e                 MOV EDI,dword ptr [ESI]
10009e78  c1e804               SHR EAX,0x4
10009e7b  81e100800000         AND ECX,0x8000
10009e81  25ff070000           AND EAX,0x7ff
10009e86  8be9                 MOV EBP,ECX
10009e88  8bc8                 MOV ECX,EAX
10009e8a  81e2ffff0f00         AND EDX,0xfffff
10009e90  81e1ffff0000         AND ECX,0xffff
10009e96  7417                 JZ 0x10009eaf
10009e98  81f9ff070000         CMP ECX,0x7ff
10009e9e  7408                 JZ 0x10009ea8
10009ea0  8db0003c0000         LEA ESI,[EAX + 0x3c00]
10009ea6  eb29                 JMP 0x10009ed1
10009ea8  beff7f0000           MOV ESI,0x7fff
10009ead  eb22                 JMP 0x10009ed1
10009eaf  33db                 XOR EBX,EBX
10009eb1  3bd3                 CMP EDX,EBX
10009eb3  7516                 JNZ 0x10009ecb
10009eb5  3bfb                 CMP EDI,EBX
10009eb7  7512                 JNZ 0x10009ecb
10009eb9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009ebd  895804               MOV dword ptr [EAX + 0x4],EBX
10009ec0  8918                 MOV dword ptr [EAX],EBX
10009ec2  66895808             MOV word ptr [EAX + 0x8],BX
10009ec6  5f                   POP EDI
10009ec7  5e                   POP ESI
10009ec8  5d                   POP EBP
10009ec9  5b                   POP EBX
10009eca  c3                   RET
10009ecb  8db0013c0000         LEA ESI,[EAX + 0x3c01]
10009ed1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009ed5  8bcf                 MOV ECX,EDI
10009ed7  c1e915               SHR ECX,0x15
10009eda  c1e20b               SHL EDX,0xb
10009edd  0bca                 OR ECX,EDX
10009edf  0bcb                 OR ECX,EBX
10009ee1  c1e70b               SHL EDI,0xb
10009ee4  f7c100000080         TEST ECX,0x80000000
10009eea  894804               MOV dword ptr [EAX + 0x4],ECX
10009eed  8938                 MOV dword ptr [EAX],EDI
10009eef  7522                 JNZ 0x10009f13
10009ef1  8b10                 MOV EDX,dword ptr [EAX]
10009ef3  03c9                 ADD ECX,ECX
10009ef5  8bfa                 MOV EDI,EDX
10009ef7  03d2                 ADD EDX,EDX
10009ef9  c1ef1f               SHR EDI,0x1f
10009efc  0bf9                 OR EDI,ECX
10009efe  81c6ffff0000         ADD ESI,0xffff
10009f04  8bcf                 MOV ECX,EDI
10009f06  897804               MOV dword ptr [EAX + 0x4],EDI
10009f09  f7c100000080         TEST ECX,0x80000000
10009f0f  8910                 MOV dword ptr [EAX],EDX
10009f11  74de                 JZ 0x10009ef1
10009f13  0bf5                 OR ESI,EBP
10009f15  5f                   POP EDI
10009f16  66897008             MOV word ptr [EAX + 0x8],SI
10009f1a  5e                   POP ESI
10009f1b  5d                   POP EBP
10009f1c  5b                   POP EBX
10009f1d  c3                   RET
; undefined 2 bytes at 10009f1e

; ==== FUNCTION __fptrap entry=10009f20 sig=void __cdecl __fptrap(void)
10009f20  6a02                 PUSH 0x2
10009f22  e889c4ffff           CALL 0x100063b0
10009f27  83c404               ADD ESP,0x4
10009f2a  c3                   RET
; undefined 5 bytes at 10009f2b

; ==== FUNCTION FUN_10009f30 entry=10009f30 sig=DWORD __cdecl FUN_10009f30(uint param_1, LONG param_2, DWORD param_3)
10009f30  a1209b0e10           MOV EAX,[0x100e9b20]
10009f35  56                   PUSH ESI
10009f36  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10009f3a  57                   PUSH EDI
10009f3b  3bf0                 CMP ESI,EAX
10009f3d  7347                 JNC 0x10009f86
10009f3f  8bc6                 MOV EAX,ESI
10009f41  8bce                 MOV ECX,ESI
10009f43  83e01f               AND EAX,0x1f
10009f46  c1f905               SAR ECX,0x5
10009f49  8d14c0               LEA EDX,[EAX + EAX*0x8]
10009f4c  8b048d209a0e10       MOV EAX,dword ptr [ECX*0x4 + 0x100e9a20]
10009f53  f644900401           TEST byte ptr [EAX + EDX*0x4 + 0x4],0x1
10009f58  742c                 JZ 0x10009f86
10009f5a  56                   PUSH ESI
10009f5b  e8c0260000           CALL 0x1000c620
10009f60  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10009f64  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10009f68  83c404               ADD ESP,0x4
10009f6b  51                   PUSH ECX
10009f6c  52                   PUSH EDX
10009f6d  56                   PUSH ESI
10009f6e  e83d000000           CALL 0x10009fb0
10009f73  83c40c               ADD ESP,0xc
10009f76  8bf8                 MOV EDI,EAX
10009f78  56                   PUSH ESI
10009f79  e812270000           CALL 0x1000c690
10009f7e  83c404               ADD ESP,0x4
10009f81  8bc7                 MOV EAX,EDI
10009f83  5f                   POP EDI
10009f84  5e                   POP ESI
10009f85  c3                   RET
10009f86  e8a5f4ffff           CALL 0x10009430
10009f8b  c70009000000         MOV dword ptr [EAX],0x9
10009f91  e8aaf4ffff           CALL 0x10009440
10009f96  c70000000000         MOV dword ptr [EAX],0x0
10009f9c  5f                   POP EDI
10009f9d  83c8ff               OR EAX,0xffffffff
10009fa0  5e                   POP ESI
10009fa1  c3                   RET
; undefined 14 bytes at 10009fa2

; ==== FUNCTION FUN_10009fb0 entry=10009fb0 sig=DWORD __cdecl FUN_10009fb0(uint param_1, LONG param_2, DWORD param_3)
10009fb0  56                   PUSH ESI
10009fb1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10009fb5  57                   PUSH EDI
10009fb6  56                   PUSH ESI
10009fb7  e814260000           CALL 0x1000c5d0
10009fbc  83c404               ADD ESP,0x4
10009fbf  83f8ff               CMP EAX,-0x1
10009fc2  7511                 JNZ 0x10009fd5
10009fc4  e867f4ffff           CALL 0x10009430
10009fc9  c70009000000         MOV dword ptr [EAX],0x9
10009fcf  83c8ff               OR EAX,0xffffffff
10009fd2  5f                   POP EDI
10009fd3  5e                   POP ESI
10009fd4  c3                   RET
10009fd5  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10009fd9  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10009fdd  51                   PUSH ECX
10009fde  6a00                 PUSH 0x0
10009fe0  52                   PUSH EDX
10009fe1  50                   PUSH EAX
10009fe2  ff15a0f00010         CALL dword ptr [0x1000f0a0]
10009fe8  8bf8                 MOV EDI,EAX
10009fea  83ffff               CMP EDI,-0x1
10009fed  7508                 JNZ 0x10009ff7
10009fef  ff1550f00010         CALL dword ptr [0x1000f050]
10009ff5  eb02                 JMP 0x10009ff9
10009ff7  33c0                 XOR EAX,EAX
10009ff9  85c0                 TEST EAX,EAX
10009ffb  740f                 JZ 0x1000a00c
10009ffd  50                   PUSH EAX
10009ffe  e8adf3ffff           CALL 0x100093b0
1000a003  83c404               ADD ESP,0x4
1000a006  83c8ff               OR EAX,0xffffffff
1000a009  5f                   POP EDI
1000a00a  5e                   POP ESI
1000a00b  c3                   RET
1000a00c  8bc6                 MOV EAX,ESI
1000a00e  83e61f               AND ESI,0x1f
1000a011  c1f805               SAR EAX,0x5
1000a014  8d0cf6               LEA ECX,[ESI + ESI*0x8]
1000a017  8b1485209a0e10       MOV EDX,dword ptr [EAX*0x4 + 0x100e9a20]
1000a01e  8d448a04             LEA EAX,[EDX + ECX*0x4 + 0x4]
1000a022  8a4c8a04             MOV CL,byte ptr [EDX + ECX*0x4 + 0x4]
1000a026  80e1fd               AND CL,0xfd
1000a029  8808                 MOV byte ptr [EAX],CL
1000a02b  8bc7                 MOV EAX,EDI
1000a02d  5f                   POP EDI
1000a02e  5e                   POP ESI
1000a02f  c3                   RET

; ==== FUNCTION FUN_1000a030 entry=1000a030 sig=int __cdecl FUN_1000a030(uint param_1, char * param_2, uint param_3)
1000a030  a1209b0e10           MOV EAX,[0x100e9b20]
1000a035  56                   PUSH ESI
1000a036  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000a03a  57                   PUSH EDI
1000a03b  3bf0                 CMP ESI,EAX
1000a03d  7347                 JNC 0x1000a086
1000a03f  8bc6                 MOV EAX,ESI
1000a041  8bce                 MOV ECX,ESI
1000a043  83e01f               AND EAX,0x1f
1000a046  c1f905               SAR ECX,0x5
1000a049  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000a04c  8b048d209a0e10       MOV EAX,dword ptr [ECX*0x4 + 0x100e9a20]
1000a053  f644900401           TEST byte ptr [EAX + EDX*0x4 + 0x4],0x1
1000a058  742c                 JZ 0x1000a086
1000a05a  56                   PUSH ESI
1000a05b  e8c0250000           CALL 0x1000c620
1000a060  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000a064  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000a068  83c404               ADD ESP,0x4
1000a06b  51                   PUSH ECX
1000a06c  52                   PUSH EDX
1000a06d  56                   PUSH ESI
1000a06e  e83d000000           CALL 0x1000a0b0
1000a073  83c40c               ADD ESP,0xc
1000a076  8bf8                 MOV EDI,EAX
1000a078  56                   PUSH ESI
1000a079  e812260000           CALL 0x1000c690
1000a07e  83c404               ADD ESP,0x4
1000a081  8bc7                 MOV EAX,EDI
1000a083  5f                   POP EDI
1000a084  5e                   POP ESI
1000a085  c3                   RET
1000a086  e8a5f3ffff           CALL 0x10009430
1000a08b  c70009000000         MOV dword ptr [EAX],0x9
1000a091  e8aaf3ffff           CALL 0x10009440
1000a096  c70000000000         MOV dword ptr [EAX],0x0
1000a09c  5f                   POP EDI
1000a09d  83c8ff               OR EAX,0xffffffff
1000a0a0  5e                   POP ESI
1000a0a1  c3                   RET
; undefined 14 bytes at 1000a0a2

; ==== FUNCTION FUN_1000a0b0 entry=1000a0b0 sig=int __cdecl FUN_1000a0b0(uint param_1, char * param_2, uint param_3)
1000a0b0  81ec1c040000         SUB ESP,0x41c
1000a0b6  53                   PUSH EBX
1000a0b7  8b9c242c040000       MOV EBX,dword ptr [ESP + 0x42c]
1000a0be  55                   PUSH EBP
1000a0bf  33ed                 XOR EBP,EBP
1000a0c1  56                   PUSH ESI
1000a0c2  3bdd                 CMP EBX,EBP
1000a0c4  57                   PUSH EDI
1000a0c5  896c2410             MOV dword ptr [ESP + 0x10],EBP
1000a0c9  896c2420             MOV dword ptr [ESP + 0x20],EBP
1000a0cd  750d                 JNZ 0x1000a0dc
1000a0cf  33c0                 XOR EAX,EAX
1000a0d1  5f                   POP EDI
1000a0d2  5e                   POP ESI
1000a0d3  5d                   POP EBP
1000a0d4  5b                   POP EBX
1000a0d5  81c41c040000         ADD ESP,0x41c
1000a0db  c3                   RET
1000a0dc  8b8c2430040000       MOV ECX,dword ptr [ESP + 0x430]
1000a0e3  8bc1                 MOV EAX,ECX
1000a0e5  c1f805               SAR EAX,0x5
1000a0e8  8d3c85209a0e10       LEA EDI,[EAX*0x4 + 0x100e9a20]
1000a0ef  8bc1                 MOV EAX,ECX
1000a0f1  83e01f               AND EAX,0x1f
1000a0f4  897c2424             MOV dword ptr [ESP + 0x24],EDI
1000a0f8  8b17                 MOV EDX,dword ptr [EDI]
1000a0fa  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000a0fd  c1e602               SHL ESI,0x2
1000a100  89742414             MOV dword ptr [ESP + 0x14],ESI
1000a104  f644160420           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x20
1000a109  740c                 JZ 0x1000a117
1000a10b  6a02                 PUSH 0x2
1000a10d  55                   PUSH EBP
1000a10e  51                   PUSH ECX
1000a10f  e89cfeffff           CALL 0x10009fb0
1000a114  83c40c               ADD ESP,0xc
1000a117  8b07                 MOV EAX,dword ptr [EDI]
1000a119  03c6                 ADD EAX,ESI
1000a11b  f6400480             TEST byte ptr [EAX + 0x4],0x80
1000a11f  0f8454010000         JZ 0x1000a279
1000a125  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
1000a12c  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000a134  85db                 TEST EBX,EBX
1000a136  8bfd                 MOV EDI,EBP
1000a138  0f8683000000         JBE 0x1000a1c1
1000a13e  8d442428             LEA EAX,[ESP + 0x28]
1000a142  8bcf                 MOV ECX,EDI
1000a144  2bcd                 SUB ECX,EBP
1000a146  3bcb                 CMP ECX,EBX
1000a148  7328                 JNC 0x1000a172
1000a14a  8a0f                 MOV CL,byte ptr [EDI]
1000a14c  47                   INC EDI
1000a14d  80f90a               CMP CL,0xa
1000a150  750d                 JNZ 0x1000a15f
1000a152  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000a156  c6000d               MOV byte ptr [EAX],0xd
1000a159  46                   INC ESI
1000a15a  40                   INC EAX
1000a15b  89742420             MOV dword ptr [ESP + 0x20],ESI
1000a15f  8808                 MOV byte ptr [EAX],CL
1000a161  40                   INC EAX
1000a162  8bd0                 MOV EDX,EAX
1000a164  8d4c2428             LEA ECX,[ESP + 0x28]
1000a168  2bd1                 SUB EDX,ECX
1000a16a  81fa00040000         CMP EDX,0x400
1000a170  7cd0                 JL 0x1000a142
1000a172  8bf0                 MOV ESI,EAX
1000a174  8d542428             LEA EDX,[ESP + 0x28]
1000a178  8d44241c             LEA EAX,[ESP + 0x1c]
1000a17c  2bf2                 SUB ESI,EDX
1000a17e  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000a182  6a00                 PUSH 0x0
1000a184  50                   PUSH EAX
1000a185  8d4c2430             LEA ECX,[ESP + 0x30]
1000a189  8b02                 MOV EAX,dword ptr [EDX]
1000a18b  56                   PUSH ESI
1000a18c  51                   PUSH ECX
1000a18d  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000a191  8b1401               MOV EDX,dword ptr [ECX + EAX*0x1]
1000a194  52                   PUSH EDX
1000a195  ff1594f00010         CALL dword ptr [0x1000f094]
1000a19b  85c0                 TEST EAX,EAX
1000a19d  0f84c7000000         JZ 0x1000a26a
1000a1a3  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000a1a7  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000a1ab  03d0                 ADD EDX,EAX
1000a1ad  3bc6                 CMP EAX,ESI
1000a1af  89542410             MOV dword ptr [ESP + 0x10],EDX
1000a1b3  7c08                 JL 0x1000a1bd
1000a1b5  8bc7                 MOV EAX,EDI
1000a1b7  2bc5                 SUB EAX,EBP
1000a1b9  3bc3                 CMP EAX,EBX
1000a1bb  7281                 JC 0x1000a13e
1000a1bd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000a1c1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a1c5  85c0                 TEST EAX,EAX
1000a1c7  0f858c000000         JNZ 0x1000a259
1000a1cd  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a1d1  85c0                 TEST EAX,EAX
1000a1d3  7440                 JZ 0x1000a215
1000a1d5  83f805               CMP EAX,0x5
1000a1d8  7524                 JNZ 0x1000a1fe
1000a1da  e851f2ffff           CALL 0x10009430
1000a1df  c70009000000         MOV dword ptr [EAX],0x9
1000a1e5  e856f2ffff           CALL 0x10009440
1000a1ea  c70005000000         MOV dword ptr [EAX],0x5
1000a1f0  83c8ff               OR EAX,0xffffffff
1000a1f3  5f                   POP EDI
1000a1f4  5e                   POP ESI
1000a1f5  5d                   POP EBP
1000a1f6  5b                   POP EBX
1000a1f7  81c41c040000         ADD ESP,0x41c
1000a1fd  c3                   RET
1000a1fe  50                   PUSH EAX
1000a1ff  e8acf1ffff           CALL 0x100093b0
1000a204  83c404               ADD ESP,0x4
1000a207  83c8ff               OR EAX,0xffffffff
1000a20a  5f                   POP EDI
1000a20b  5e                   POP ESI
1000a20c  5d                   POP EBP
1000a20d  5b                   POP EBX
1000a20e  81c41c040000         ADD ESP,0x41c
1000a214  c3                   RET
1000a215  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000a219  8b11                 MOV EDX,dword ptr [ECX]
1000a21b  f644160440           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x40
1000a220  7413                 JZ 0x1000a235
1000a222  807d001a             CMP byte ptr [EBP],0x1a
1000a226  750d                 JNZ 0x1000a235
1000a228  33c0                 XOR EAX,EAX
1000a22a  5f                   POP EDI
1000a22b  5e                   POP ESI
1000a22c  5d                   POP EBP
1000a22d  5b                   POP EBX
1000a22e  81c41c040000         ADD ESP,0x41c
1000a234  c3                   RET
1000a235  e8f6f1ffff           CALL 0x10009430
1000a23a  c7001c000000         MOV dword ptr [EAX],0x1c
1000a240  e8fbf1ffff           CALL 0x10009440
1000a245  c70000000000         MOV dword ptr [EAX],0x0
1000a24b  83c8ff               OR EAX,0xffffffff
1000a24e  5f                   POP EDI
1000a24f  5e                   POP ESI
1000a250  5d                   POP EBP
1000a251  5b                   POP EBX
1000a252  81c41c040000         ADD ESP,0x41c
1000a258  c3                   RET
1000a259  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000a25d  5f                   POP EDI
1000a25e  5e                   POP ESI
1000a25f  5d                   POP EBP
1000a260  2bc1                 SUB EAX,ECX
1000a262  5b                   POP EBX
1000a263  81c41c040000         ADD ESP,0x41c
1000a269  c3                   RET
1000a26a  ff1550f00010         CALL dword ptr [0x1000f050]
1000a270  89442418             MOV dword ptr [ESP + 0x18],EAX
1000a274  e944ffffff           JMP 0x1000a1bd
1000a279  8b10                 MOV EDX,dword ptr [EAX]
1000a27b  8d4c241c             LEA ECX,[ESP + 0x1c]
1000a27f  55                   PUSH EBP
1000a280  8bac2438040000       MOV EBP,dword ptr [ESP + 0x438]
1000a287  51                   PUSH ECX
1000a288  53                   PUSH EBX
1000a289  55                   PUSH EBP
1000a28a  52                   PUSH EDX
1000a28b  ff1594f00010         CALL dword ptr [0x1000f094]
1000a291  85c0                 TEST EAX,EAX
1000a293  7415                 JZ 0x1000a2aa
1000a295  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000a299  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000a2a1  89442410             MOV dword ptr [ESP + 0x10],EAX
1000a2a5  e917ffffff           JMP 0x1000a1c1
1000a2aa  ff1550f00010         CALL dword ptr [0x1000f050]
1000a2b0  89442418             MOV dword ptr [ESP + 0x18],EAX
1000a2b4  e908ffffff           JMP 0x1000a1c1
; undefined 7 bytes at 1000a2b9

; ==== FUNCTION FUN_1000a2c0 entry=1000a2c0 sig=undefined __cdecl FUN_1000a2c0(int * param_1)
1000a2c0  a1cc870e10           MOV EAX,[0x100e87cc]
1000a2c5  6800100000           PUSH 0x1000
1000a2ca  40                   INC EAX
1000a2cb  a3cc870e10           MOV [0x100e87cc],EAX
1000a2d0  e88b060000           CALL 0x1000a960
1000a2d5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000a2d9  83c404               ADD ESP,0x4
1000a2dc  85c0                 TEST EAX,EAX
1000a2de  894108               MOV dword ptr [ECX + 0x8],EAX
1000a2e1  8b410c               MOV EAX,dword ptr [ECX + 0xc]
1000a2e4  7419                 JZ 0x1000a2ff
1000a2e6  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000a2e9  0c08                 OR AL,0x8
1000a2eb  89410c               MOV dword ptr [ECX + 0xc],EAX
1000a2ee  c7411800100000       MOV dword ptr [ECX + 0x18],0x1000
1000a2f5  8911                 MOV dword ptr [ECX],EDX
1000a2f7  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
1000a2fe  c3                   RET
1000a2ff  0c04                 OR AL,0x4
1000a301  c7411802000000       MOV dword ptr [ECX + 0x18],0x2
1000a308  89410c               MOV dword ptr [ECX + 0xc],EAX
1000a30b  8d4114               LEA EAX,[ECX + 0x14]
1000a30e  8bd0                 MOV EDX,EAX
1000a310  894108               MOV dword ptr [ECX + 0x8],EAX
1000a313  8911                 MOV dword ptr [ECX],EDX
1000a315  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
1000a31c  c3                   RET
; undefined 3 bytes at 1000a31d

; ==== FUNCTION FUN_1000a320 entry=1000a320 sig=byte __cdecl FUN_1000a320(uint param_1)
1000a320  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000a324  8b0d209b0e10         MOV ECX,dword ptr [0x100e9b20]
1000a32a  3bc1                 CMP EAX,ECX
1000a32c  7203                 JC 0x1000a331
1000a32e  33c0                 XOR EAX,EAX
1000a330  c3                   RET
1000a331  8bc8                 MOV ECX,EAX
1000a333  83e01f               AND EAX,0x1f
1000a336  c1f905               SAR ECX,0x5
1000a339  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000a33c  8b048d209a0e10       MOV EAX,dword ptr [ECX*0x4 + 0x100e9a20]
1000a343  8a449004             MOV AL,byte ptr [EAX + EDX*0x4 + 0x4]
1000a347  83e040               AND EAX,0x40
1000a34a  c3                   RET
; undefined 229 bytes at 1000a34b

; ==== FUNCTION FUN_1000a430 entry=1000a430 sig=int __cdecl FUN_1000a430(LPSTR param_1, WCHAR param_2)
1000a430  53                   PUSH EBX
1000a431  56                   PUSH ESI
1000a432  57                   PUSH EDI
1000a433  68e0890e10           PUSH 0x100e89e0
1000a438  ff159cf00010         CALL dword ptr [0x1000f09c]
1000a43e  a1dc890e10           MOV EAX,[0x100e89dc]
1000a443  8b3d98f00010         MOV EDI,dword ptr [0x1000f098]
1000a449  85c0                 TEST EAX,EAX
1000a44b  7418                 JZ 0x1000a465
1000a44d  68e0890e10           PUSH 0x100e89e0
1000a452  ffd7                 CALL EDI
1000a454  6a13                 PUSH 0x13
1000a456  e865020000           CALL 0x1000a6c0
1000a45b  83c404               ADD ESP,0x4
1000a45e  be01000000           MOV ESI,0x1
1000a463  eb02                 JMP 0x1000a467
1000a465  33f6                 XOR ESI,ESI
1000a467  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a46b  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000a46f  50                   PUSH EAX
1000a470  51                   PUSH ECX
1000a471  e82a000000           CALL 0x1000a4a0
1000a476  83c408               ADD ESP,0x8
1000a479  8bd8                 MOV EBX,EAX
1000a47b  85f6                 TEST ESI,ESI
1000a47d  7410                 JZ 0x1000a48f
1000a47f  6a13                 PUSH 0x13
1000a481  e8ba020000           CALL 0x1000a740
1000a486  83c404               ADD ESP,0x4
1000a489  8bc3                 MOV EAX,EBX
1000a48b  5f                   POP EDI
1000a48c  5e                   POP ESI
1000a48d  5b                   POP EBX
1000a48e  c3                   RET
1000a48f  68e0890e10           PUSH 0x100e89e0
1000a494  ffd7                 CALL EDI
1000a496  5f                   POP EDI
1000a497  8bc3                 MOV EAX,EBX
1000a499  5e                   POP ESI
1000a49a  5b                   POP EBX
1000a49b  c3                   RET
; undefined 4 bytes at 1000a49c

; ==== FUNCTION FUN_1000a4a0 entry=1000a4a0 sig=int __cdecl FUN_1000a4a0(LPSTR param_1, WCHAR param_2)
1000a4a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000a4a4  85c0                 TEST EAX,EAX
1000a4a6  7501                 JNZ 0x1000a4a9
1000a4a8  c3                   RET
1000a4a9  8b0d38880e10         MOV ECX,dword ptr [0x100e8838]
1000a4af  85c9                 TEST ECX,ECX
1000a4b1  7514                 JNZ 0x1000a4c7
1000a4b3  668b4c2408           MOV CX,word ptr [ESP + 0x8]
1000a4b8  6681f9ff00           CMP CX,0xff
1000a4bd  7744                 JA 0x1000a503
1000a4bf  8808                 MOV byte ptr [EAX],CL
1000a4c1  b801000000           MOV EAX,0x1
1000a4c6  c3                   RET
1000a4c7  8b15442e0110         MOV EDX,dword ptr [0x10012e44]
1000a4cd  8d4c2404             LEA ECX,[ESP + 0x4]
1000a4d1  51                   PUSH ECX
1000a4d2  8b0d48880e10         MOV ECX,dword ptr [0x100e8848]
1000a4d8  6a00                 PUSH 0x0
1000a4da  52                   PUSH EDX
1000a4db  50                   PUSH EAX
1000a4dc  8d442418             LEA EAX,[ESP + 0x18]
1000a4e0  6a01                 PUSH 0x1
1000a4e2  50                   PUSH EAX
1000a4e3  6820020000           PUSH 0x220
1000a4e8  51                   PUSH ECX
1000a4e9  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
1000a4f1  ff1500f00010         CALL dword ptr [0x1000f000]
1000a4f7  85c0                 TEST EAX,EAX
1000a4f9  7408                 JZ 0x1000a503
1000a4fb  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000a4ff  85c9                 TEST ECX,ECX
1000a501  740e                 JZ 0x1000a511
1000a503  e828efffff           CALL 0x10009430
1000a508  c7002a000000         MOV dword ptr [EAX],0x2a
1000a50e  83c8ff               OR EAX,0xffffffff
1000a511  c3                   RET
; undefined 14 bytes at 1000a512

; ==== FUNCTION __aulldiv entry=1000a520 sig=undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
1000a520  53                   PUSH EBX
1000a521  56                   PUSH ESI
1000a522  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a526  0bc0                 OR EAX,EAX
1000a528  7518                 JNZ 0x1000a542
1000a52a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000a52e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a532  33d2                 XOR EDX,EDX
1000a534  f7f1                 DIV ECX
1000a536  8bd8                 MOV EBX,EAX
1000a538  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000a53c  f7f1                 DIV ECX
1000a53e  8bd3                 MOV EDX,EBX
1000a540  eb41                 JMP 0x1000a583
1000a542  8bc8                 MOV ECX,EAX
1000a544  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000a548  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000a54c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000a550  d1e9                 SHR ECX,0x1
1000a552  d1db                 RCR EBX,0x1
1000a554  d1ea                 SHR EDX,0x1
1000a556  d1d8                 RCR EAX,0x1
1000a558  0bc9                 OR ECX,ECX
1000a55a  75f4                 JNZ 0x1000a550
1000a55c  f7f3                 DIV EBX
1000a55e  8bf0                 MOV ESI,EAX
1000a560  f7642418             MUL dword ptr [ESP + 0x18]
1000a564  8bc8                 MOV ECX,EAX
1000a566  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a56a  f7e6                 MUL ESI
1000a56c  03d1                 ADD EDX,ECX
1000a56e  720e                 JC 0x1000a57e
1000a570  3b542410             CMP EDX,dword ptr [ESP + 0x10]
1000a574  7708                 JA 0x1000a57e
1000a576  7207                 JC 0x1000a57f
1000a578  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
1000a57c  7601                 JBE 0x1000a57f
1000a57e  4e                   DEC ESI
1000a57f  33d2                 XOR EDX,EDX
1000a581  8bc6                 MOV EAX,ESI
1000a583  5e                   POP ESI
1000a584  5b                   POP EBX
1000a585  c21000               RET 0x10
; undefined 8 bytes at 1000a588

; ==== FUNCTION __aullrem entry=1000a590 sig=undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
1000a590  53                   PUSH EBX
1000a591  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a595  0bc0                 OR EAX,EAX
1000a597  7518                 JNZ 0x1000a5b1
1000a599  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000a59d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000a5a1  33d2                 XOR EDX,EDX
1000a5a3  f7f1                 DIV ECX
1000a5a5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a5a9  f7f1                 DIV ECX
1000a5ab  8bc2                 MOV EAX,EDX
1000a5ad  33d2                 XOR EDX,EDX
1000a5af  eb50                 JMP 0x1000a601
1000a5b1  8bc8                 MOV ECX,EAX
1000a5b3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000a5b7  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000a5bb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a5bf  d1e9                 SHR ECX,0x1
1000a5c1  d1db                 RCR EBX,0x1
1000a5c3  d1ea                 SHR EDX,0x1
1000a5c5  d1d8                 RCR EAX,0x1
1000a5c7  0bc9                 OR ECX,ECX
1000a5c9  75f4                 JNZ 0x1000a5bf
1000a5cb  f7f3                 DIV EBX
1000a5cd  8bc8                 MOV ECX,EAX
1000a5cf  f7642414             MUL dword ptr [ESP + 0x14]
1000a5d3  91                   XCHG EAX,ECX
1000a5d4  f7642410             MUL dword ptr [ESP + 0x10]
1000a5d8  03d1                 ADD EDX,ECX
1000a5da  720e                 JC 0x1000a5ea
1000a5dc  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
1000a5e0  7708                 JA 0x1000a5ea
1000a5e2  720e                 JC 0x1000a5f2
1000a5e4  3b442408             CMP EAX,dword ptr [ESP + 0x8]
1000a5e8  7608                 JBE 0x1000a5f2
1000a5ea  2b442410             SUB EAX,dword ptr [ESP + 0x10]
1000a5ee  1b542414             SBB EDX,dword ptr [ESP + 0x14]
1000a5f2  2b442408             SUB EAX,dword ptr [ESP + 0x8]
1000a5f6  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
1000a5fa  f7da                 NEG EDX
1000a5fc  f7d8                 NEG EAX
1000a5fe  83da00               SBB EDX,0x0
1000a601  5b                   POP EBX
1000a602  c21000               RET 0x10
; undefined 11 bytes at 1000a605

; ==== FUNCTION FUN_1000a610 entry=1000a610 sig=undefined __stdcall FUN_1000a610(void)
1000a610  a154330110           MOV EAX,[0x10013354]
1000a615  56                   PUSH ESI
1000a616  8b3584f00010         MOV ESI,dword ptr [0x1000f084]
1000a61c  50                   PUSH EAX
1000a61d  ffd6                 CALL ESI
1000a61f  8b0d44330110         MOV ECX,dword ptr [0x10013344]
1000a625  51                   PUSH ECX
1000a626  ffd6                 CALL ESI
1000a628  8b1534330110         MOV EDX,dword ptr [0x10013334]
1000a62e  52                   PUSH EDX
1000a62f  ffd6                 CALL ESI
1000a631  a114330110           MOV EAX,[0x10013314]
1000a636  50                   PUSH EAX
1000a637  ffd6                 CALL ESI
1000a639  5e                   POP ESI
1000a63a  c3                   RET
; undefined 5 bytes at 1000a63b

; ==== FUNCTION FUN_1000a640 entry=1000a640 sig=undefined __stdcall FUN_1000a640(void)
1000a640  56                   PUSH ESI
1000a641  57                   PUSH EDI
1000a642  8b3d04f00010         MOV EDI,dword ptr [0x1000f004]
1000a648  be10330110           MOV ESI,0x10013310
1000a64d  8b06                 MOV EAX,dword ptr [ESI]
1000a64f  85c0                 TEST EAX,EAX
1000a651  742e                 JZ 0x1000a681
1000a653  81fe54330110         CMP ESI,0x10013354
1000a659  7426                 JZ 0x1000a681
1000a65b  81fe44330110         CMP ESI,0x10013344
1000a661  741e                 JZ 0x1000a681
1000a663  81fe34330110         CMP ESI,0x10013334
1000a669  7416                 JZ 0x1000a681
1000a66b  81fe14330110         CMP ESI,0x10013314
1000a671  740e                 JZ 0x1000a681
1000a673  50                   PUSH EAX
1000a674  ffd7                 CALL EDI
1000a676  8b06                 MOV EAX,dword ptr [ESI]
1000a678  50                   PUSH EAX
1000a679  e872020000           CALL 0x1000a8f0
1000a67e  83c404               ADD ESP,0x4
1000a681  83c604               ADD ESI,0x4
1000a684  81fed0330110         CMP ESI,0x100133d0
1000a68a  7cc1                 JL 0x1000a64d
1000a68c  8b0d34330110         MOV ECX,dword ptr [0x10013334]
1000a692  51                   PUSH ECX
1000a693  ffd7                 CALL EDI
1000a695  8b1544330110         MOV EDX,dword ptr [0x10013344]
1000a69b  52                   PUSH EDX
1000a69c  ffd7                 CALL EDI
1000a69e  a154330110           MOV EAX,[0x10013354]
1000a6a3  50                   PUSH EAX
1000a6a4  ffd7                 CALL EDI
1000a6a6  8b0d14330110         MOV ECX,dword ptr [0x10013314]
1000a6ac  51                   PUSH ECX
1000a6ad  ffd7                 CALL EDI
1000a6af  5f                   POP EDI
1000a6b0  5e                   POP ESI
1000a6b1  c3                   RET
; undefined 14 bytes at 1000a6b2

; ==== FUNCTION FUN_1000a6c0 entry=1000a6c0 sig=undefined __cdecl FUN_1000a6c0(int param_1)
1000a6c0  55                   PUSH EBP
1000a6c1  8bec                 MOV EBP,ESP
1000a6c3  57                   PUSH EDI
1000a6c4  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000a6c7  8b04bd10330110       MOV EAX,dword ptr [EDI*0x4 + 0x10013310]
1000a6ce  85c0                 TEST EAX,EAX
1000a6d0  7553                 JNZ 0x1000a725
1000a6d2  56                   PUSH ESI
1000a6d3  6a18                 PUSH 0x18
1000a6d5  e886020000           CALL 0x1000a960
1000a6da  8bf0                 MOV ESI,EAX
1000a6dc  83c404               ADD ESP,0x4
1000a6df  85f6                 TEST ESI,ESI
1000a6e1  750a                 JNZ 0x1000a6ed
1000a6e3  6a11                 PUSH 0x11
1000a6e5  e8c6bcffff           CALL 0x100063b0
1000a6ea  83c404               ADD ESP,0x4
1000a6ed  6a11                 PUSH 0x11
1000a6ef  e8ccffffff           CALL 0x1000a6c0
1000a6f4  8b04bd10330110       MOV EAX,dword ptr [EDI*0x4 + 0x10013310]
1000a6fb  83c404               ADD ESP,0x4
1000a6fe  85c0                 TEST EAX,EAX
1000a700  56                   PUSH ESI
1000a701  750f                 JNZ 0x1000a712
1000a703  ff1584f00010         CALL dword ptr [0x1000f084]
1000a709  8934bd10330110       MOV dword ptr [EDI*0x4 + 0x10013310],ESI
1000a710  eb08                 JMP 0x1000a71a
1000a712  e8d9010000           CALL 0x1000a8f0
1000a717  83c404               ADD ESP,0x4
1000a71a  6a11                 PUSH 0x11
1000a71c  e81f000000           CALL 0x1000a740
1000a721  83c404               ADD ESP,0x4
1000a724  5e                   POP ESI
1000a725  8b04bd10330110       MOV EAX,dword ptr [EDI*0x4 + 0x10013310]
1000a72c  50                   PUSH EAX
1000a72d  ff1508f00010         CALL dword ptr [0x1000f008]
1000a733  5f                   POP EDI
1000a734  5d                   POP EBP
1000a735  c3                   RET
; undefined 10 bytes at 1000a736

; ==== FUNCTION FUN_1000a740 entry=1000a740 sig=undefined __cdecl FUN_1000a740(int param_1)
1000a740  55                   PUSH EBP
1000a741  8bec                 MOV EBP,ESP
1000a743  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000a746  8b0c8510330110       MOV ECX,dword ptr [EAX*0x4 + 0x10013310]
1000a74d  51                   PUSH ECX
1000a74e  ff150cf00010         CALL dword ptr [0x1000f00c]
1000a754  5d                   POP EBP
1000a755  c3                   RET
; undefined 10 bytes at 1000a756

; ==== FUNCTION FUN_1000a760 entry=1000a760 sig=undefined __cdecl FUN_1000a760(uint param_1)
1000a760  55                   PUSH EBP
1000a761  8bec                 MOV EBP,ESP
1000a763  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000a766  3d90300110           CMP EAX,0x10013090
1000a76b  721d                 JC 0x1000a78a
1000a76d  3df0320110           CMP EAX,0x100132f0
1000a772  7716                 JA 0x1000a78a
1000a774  2d90300110           SUB EAX,0x10013090
1000a779  c1f805               SAR EAX,0x5
1000a77c  83c01c               ADD EAX,0x1c
1000a77f  50                   PUSH EAX
1000a780  e83bffffff           CALL 0x1000a6c0
1000a785  83c404               ADD ESP,0x4
1000a788  5d                   POP EBP
1000a789  c3                   RET
1000a78a  83c020               ADD EAX,0x20
1000a78d  50                   PUSH EAX
1000a78e  ff1508f00010         CALL dword ptr [0x1000f008]
1000a794  5d                   POP EBP
1000a795  c3                   RET
; undefined 10 bytes at 1000a796

; ==== FUNCTION FUN_1000a7a0 entry=1000a7a0 sig=undefined __cdecl FUN_1000a7a0(int param_1, int param_2)
1000a7a0  55                   PUSH EBP
1000a7a1  8bec                 MOV EBP,ESP
1000a7a3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000a7a6  83f814               CMP EAX,0x14
1000a7a9  7d0e                 JGE 0x1000a7b9
1000a7ab  83c01c               ADD EAX,0x1c
1000a7ae  50                   PUSH EAX
1000a7af  e80cffffff           CALL 0x1000a6c0
1000a7b4  83c404               ADD ESP,0x4
1000a7b7  5d                   POP EBP
1000a7b8  c3                   RET
1000a7b9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000a7bc  83c020               ADD EAX,0x20
1000a7bf  50                   PUSH EAX
1000a7c0  ff1508f00010         CALL dword ptr [0x1000f008]
1000a7c6  5d                   POP EBP
1000a7c7  c3                   RET
; undefined 8 bytes at 1000a7c8

; ==== FUNCTION FUN_1000a7d0 entry=1000a7d0 sig=undefined __cdecl FUN_1000a7d0(uint param_1)
1000a7d0  55                   PUSH EBP
1000a7d1  8bec                 MOV EBP,ESP
1000a7d3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000a7d6  3d90300110           CMP EAX,0x10013090
1000a7db  721d                 JC 0x1000a7fa
1000a7dd  3df0320110           CMP EAX,0x100132f0
1000a7e2  7716                 JA 0x1000a7fa
1000a7e4  2d90300110           SUB EAX,0x10013090
1000a7e9  c1f805               SAR EAX,0x5
1000a7ec  83c01c               ADD EAX,0x1c
1000a7ef  50                   PUSH EAX
1000a7f0  e84bffffff           CALL 0x1000a740
1000a7f5  83c404               ADD ESP,0x4
1000a7f8  5d                   POP EBP
1000a7f9  c3                   RET
1000a7fa  83c020               ADD EAX,0x20
1000a7fd  50                   PUSH EAX
1000a7fe  ff150cf00010         CALL dword ptr [0x1000f00c]
1000a804  5d                   POP EBP
1000a805  c3                   RET
; undefined 10 bytes at 1000a806

; ==== FUNCTION FUN_1000a810 entry=1000a810 sig=undefined __cdecl FUN_1000a810(int param_1, int param_2)
1000a810  55                   PUSH EBP
1000a811  8bec                 MOV EBP,ESP
1000a813  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000a816  83f814               CMP EAX,0x14
1000a819  7d0e                 JGE 0x1000a829
1000a81b  83c01c               ADD EAX,0x1c
1000a81e  50                   PUSH EAX
1000a81f  e81cffffff           CALL 0x1000a740
1000a824  83c404               ADD ESP,0x4
1000a827  5d                   POP EBP
1000a828  c3                   RET
1000a829  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000a82c  83c020               ADD EAX,0x20
1000a82f  50                   PUSH EAX
1000a830  ff150cf00010         CALL dword ptr [0x1000f00c]
1000a836  5d                   POP EBP
1000a837  c3                   RET
; undefined 8 bytes at 1000a838

; ==== FUNCTION FUN_1000a840 entry=1000a840 sig=int * __cdecl FUN_1000a840(int param_1, int param_2)
1000a840  53                   PUSH EBX
1000a841  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000a845  0faf5c2408           IMUL EBX,dword ptr [ESP + 0x8]
1000a84a  55                   PUSH EBP
1000a84b  56                   PUSH ESI
1000a84c  83fbe0               CMP EBX,-0x20
1000a84f  57                   PUSH EDI
1000a850  7711                 JA 0x1000a863
1000a852  85db                 TEST EBX,EBX
1000a854  7608                 JBE 0x1000a85e
1000a856  83c30f               ADD EBX,0xf
1000a859  83e3f0               AND EBX,0xfffffff0
1000a85c  eb05                 JMP 0x1000a863
1000a85e  bb10000000           MOV EBX,0x10
1000a863  8b2da4f00010         MOV EBP,dword ptr [0x1000f0a4]
1000a869  33f6                 XOR ESI,ESI
1000a86b  83fbe0               CMP EBX,-0x20
1000a86e  7755                 JA 0x1000a8c5
1000a870  3b1d7c540110         CMP EBX,dword ptr [0x1001547c]
1000a876  773c                 JA 0x1000a8b4
1000a878  6a09                 PUSH 0x9
1000a87a  e841feffff           CALL 0x1000a6c0
1000a87f  8bc3                 MOV EAX,EBX
1000a881  83c404               ADD ESP,0x4
1000a884  c1e804               SHR EAX,0x4
1000a887  50                   PUSH EAX
1000a888  e8330a0000           CALL 0x1000b2c0
1000a88d  83c404               ADD ESP,0x4
1000a890  8bf0                 MOV ESI,EAX
1000a892  6a09                 PUSH 0x9
1000a894  e8a7feffff           CALL 0x1000a740
1000a899  83c404               ADD ESP,0x4
1000a89c  85f6                 TEST ESI,ESI
1000a89e  7418                 JZ 0x1000a8b8
1000a8a0  8bcb                 MOV ECX,EBX
1000a8a2  33c0                 XOR EAX,EAX
1000a8a4  8bd1                 MOV EDX,ECX
1000a8a6  8bfe                 MOV EDI,ESI
1000a8a8  c1e902               SHR ECX,0x2
1000a8ab  f3ab                 STOSD.REP ES:EDI
1000a8ad  8bca                 MOV ECX,EDX
1000a8af  83e103               AND ECX,0x3
1000a8b2  f3aa                 STOSB.REP ES:EDI
1000a8b4  85f6                 TEST ESI,ESI
1000a8b6  752c                 JNZ 0x1000a8e4
1000a8b8  a1049a0e10           MOV EAX,[0x100e9a04]
1000a8bd  53                   PUSH EBX
1000a8be  6a08                 PUSH 0x8
1000a8c0  50                   PUSH EAX
1000a8c1  ffd5                 CALL EBP
1000a8c3  8bf0                 MOV ESI,EAX
1000a8c5  85f6                 TEST ESI,ESI
1000a8c7  751b                 JNZ 0x1000a8e4
1000a8c9  a190880e10           MOV EAX,[0x100e8890]
1000a8ce  85c0                 TEST EAX,EAX
1000a8d0  7412                 JZ 0x1000a8e4
1000a8d2  53                   PUSH EBX
1000a8d3  e808200000           CALL 0x1000c8e0
1000a8d8  83c404               ADD ESP,0x4
1000a8db  85c0                 TEST EAX,EAX
1000a8dd  758a                 JNZ 0x1000a869
1000a8df  5f                   POP EDI
1000a8e0  5e                   POP ESI
1000a8e1  5d                   POP EBP
1000a8e2  5b                   POP EBX
1000a8e3  c3                   RET
1000a8e4  8bc6                 MOV EAX,ESI
1000a8e6  5f                   POP EDI
1000a8e7  5e                   POP ESI
1000a8e8  5d                   POP EBP
1000a8e9  5b                   POP EBX
1000a8ea  c3                   RET
; undefined 5 bytes at 1000a8eb

; ==== FUNCTION FUN_1000a8f0 entry=1000a8f0 sig=undefined __cdecl FUN_1000a8f0(undefined * param_1)
1000a8f0  51                   PUSH ECX
1000a8f1  56                   PUSH ESI
1000a8f2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a8f6  85f6                 TEST ESI,ESI
1000a8f8  745b                 JZ 0x1000a955
1000a8fa  6a09                 PUSH 0x9
1000a8fc  e8bffdffff           CALL 0x1000a6c0
1000a901  83c404               ADD ESP,0x4
1000a904  8d44240c             LEA EAX,[ESP + 0xc]
1000a908  8d4c2404             LEA ECX,[ESP + 0x4]
1000a90c  50                   PUSH EAX
1000a90d  51                   PUSH ECX
1000a90e  56                   PUSH ESI
1000a90f  e8ec080000           CALL 0x1000b200
1000a914  83c40c               ADD ESP,0xc
1000a917  85c0                 TEST EAX,EAX
1000a919  7420                 JZ 0x1000a93b
1000a91b  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000a91f  50                   PUSH EAX
1000a920  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a924  52                   PUSH EDX
1000a925  50                   PUSH EAX
1000a926  e835090000           CALL 0x1000b260
1000a92b  83c40c               ADD ESP,0xc
1000a92e  6a09                 PUSH 0x9
1000a930  e80bfeffff           CALL 0x1000a740
1000a935  83c404               ADD ESP,0x4
1000a938  5e                   POP ESI
1000a939  59                   POP ECX
1000a93a  c3                   RET
1000a93b  6a09                 PUSH 0x9
1000a93d  e8fefdffff           CALL 0x1000a740
1000a942  8b0d049a0e10         MOV ECX,dword ptr [0x100e9a04]
1000a948  83c404               ADD ESP,0x4
1000a94b  56                   PUSH ESI
1000a94c  6a00                 PUSH 0x0
1000a94e  51                   PUSH ECX
1000a94f  ff15a8f00010         CALL dword ptr [0x1000f0a8]
1000a955  5e                   POP ESI
1000a956  59                   POP ECX
1000a957  c3                   RET
; undefined 8 bytes at 1000a958

; ==== FUNCTION FUN_1000a960 entry=1000a960 sig=undefined __cdecl FUN_1000a960(uint param_1)
1000a960  a190880e10           MOV EAX,[0x100e8890]
1000a965  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000a969  50                   PUSH EAX
1000a96a  51                   PUSH ECX
1000a96b  e810000000           CALL 0x1000a980
1000a970  83c408               ADD ESP,0x8
1000a973  c3                   RET
; undefined 12 bytes at 1000a974

; ==== FUNCTION FUN_1000a980 entry=1000a980 sig=int * __cdecl FUN_1000a980(uint param_1, int param_2)
1000a980  56                   PUSH ESI
1000a981  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000a985  83fee0               CMP ESI,-0x20
1000a988  57                   PUSH EDI
1000a989  7734                 JA 0x1000a9bf
1000a98b  85f6                 TEST ESI,ESI
1000a98d  7505                 JNZ 0x1000a994
1000a98f  be01000000           MOV ESI,0x1
1000a994  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000a998  83fee0               CMP ESI,-0x20
1000a99b  770b                 JA 0x1000a9a8
1000a99d  56                   PUSH ESI
1000a99e  e82d000000           CALL 0x1000a9d0
1000a9a3  83c404               ADD ESP,0x4
1000a9a6  eb02                 JMP 0x1000a9aa
1000a9a8  33c0                 XOR EAX,EAX
1000a9aa  85c0                 TEST EAX,EAX
1000a9ac  7513                 JNZ 0x1000a9c1
1000a9ae  85ff                 TEST EDI,EDI
1000a9b0  740f                 JZ 0x1000a9c1
1000a9b2  56                   PUSH ESI
1000a9b3  e8281f0000           CALL 0x1000c8e0
1000a9b8  83c404               ADD ESP,0x4
1000a9bb  85c0                 TEST EAX,EAX
1000a9bd  75d9                 JNZ 0x1000a998
1000a9bf  33c0                 XOR EAX,EAX
1000a9c1  5f                   POP EDI
1000a9c2  5e                   POP ESI
1000a9c3  c3                   RET
; undefined 12 bytes at 1000a9c4

; ==== FUNCTION FUN_1000a9d0 entry=1000a9d0 sig=int * __cdecl FUN_1000a9d0(int param_1)
1000a9d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000a9d4  56                   PUSH ESI
1000a9d5  57                   PUSH EDI
1000a9d6  8d700f               LEA ESI,[EAX + 0xf]
1000a9d9  a17c540110           MOV EAX,[0x1001547c]
1000a9de  83e6f0               AND ESI,0xfffffff0
1000a9e1  3bf0                 CMP ESI,EAX
1000a9e3  772d                 JA 0x1000aa12
1000a9e5  6a09                 PUSH 0x9
1000a9e7  e8d4fcffff           CALL 0x1000a6c0
1000a9ec  8bce                 MOV ECX,ESI
1000a9ee  83c404               ADD ESP,0x4
1000a9f1  c1e904               SHR ECX,0x4
1000a9f4  51                   PUSH ECX
1000a9f5  e8c6080000           CALL 0x1000b2c0
1000a9fa  83c404               ADD ESP,0x4
1000a9fd  8bf8                 MOV EDI,EAX
1000a9ff  6a09                 PUSH 0x9
1000aa01  e83afdffff           CALL 0x1000a740
1000aa06  83c404               ADD ESP,0x4
1000aa09  85ff                 TEST EDI,EDI
1000aa0b  7405                 JZ 0x1000aa12
1000aa0d  8bc7                 MOV EAX,EDI
1000aa0f  5f                   POP EDI
1000aa10  5e                   POP ESI
1000aa11  c3                   RET
1000aa12  8b15049a0e10         MOV EDX,dword ptr [0x100e9a04]
1000aa18  56                   PUSH ESI
1000aa19  6a00                 PUSH 0x0
1000aa1b  52                   PUSH EDX
1000aa1c  ff15a4f00010         CALL dword ptr [0x1000f0a4]
1000aa22  5f                   POP EDI
1000aa23  5e                   POP ESI
1000aa24  c3                   RET
; undefined 11 bytes at 1000aa25

; ==== FUNCTION FUN_1000aa30 entry=1000aa30 sig=int __cdecl FUN_1000aa30(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
1000aa30  a150880e10           MOV EAX,[0x100e8850]
1000aa35  53                   PUSH EBX
1000aa36  8b1dacf00010         MOV EBX,dword ptr [0x1000f0ac]
1000aa3c  55                   PUSH EBP
1000aa3d  56                   PUSH ESI
1000aa3e  57                   PUSH EDI
1000aa3f  85c0                 TEST EAX,EAX
1000aa41  7549                 JNZ 0x1000aa8c
1000aa43  6a00                 PUSH 0x0
1000aa45  6a00                 PUSH 0x0
1000aa47  6a01                 PUSH 0x1
1000aa49  68a8f50010           PUSH 0x1000f5a8
1000aa4e  6800010000           PUSH 0x100
1000aa53  6a00                 PUSH 0x0
1000aa55  ff15b0f00010         CALL dword ptr [0x1000f0b0]
1000aa5b  85c0                 TEST EAX,EAX
1000aa5d  7407                 JZ 0x1000aa66
1000aa5f  b801000000           MOV EAX,0x1
1000aa64  eb21                 JMP 0x1000aa87
1000aa66  6a00                 PUSH 0x0
1000aa68  6a00                 PUSH 0x0
1000aa6a  6a01                 PUSH 0x1
1000aa6c  68a4f50010           PUSH 0x1000f5a4
1000aa71  6800010000           PUSH 0x100
1000aa76  6a00                 PUSH 0x0
1000aa78  ffd3                 CALL EBX
1000aa7a  85c0                 TEST EAX,EAX
1000aa7c  0f84cc010000         JZ 0x1000ac4e
1000aa82  b802000000           MOV EAX,0x2
1000aa87  a350880e10           MOV [0x100e8850],EAX
1000aa8c  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000aa90  85f6                 TEST ESI,ESI
1000aa92  7e17                 JLE 0x1000aaab
1000aa94  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000aa98  56                   PUSH ESI
1000aa99  57                   PUSH EDI
1000aa9a  e8c1010000           CALL 0x1000ac60
1000aa9f  8bf0                 MOV ESI,EAX
1000aaa1  a150880e10           MOV EAX,[0x100e8850]
1000aaa6  83c408               ADD ESP,0x8
1000aaa9  eb04                 JMP 0x1000aaaf
1000aaab  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000aaaf  83f802               CMP EAX,0x2
1000aab2  751d                 JNZ 0x1000aad1
1000aab4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000aab8  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000aabc  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000aac0  50                   PUSH EAX
1000aac1  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000aac5  51                   PUSH ECX
1000aac6  56                   PUSH ESI
1000aac7  57                   PUSH EDI
1000aac8  52                   PUSH EDX
1000aac9  50                   PUSH EAX
1000aaca  ffd3                 CALL EBX
1000aacc  5f                   POP EDI
1000aacd  5e                   POP ESI
1000aace  5d                   POP EBP
1000aacf  5b                   POP EBX
1000aad0  c3                   RET
1000aad1  83f801               CMP EAX,0x1
1000aad4  0f85dd000000         JNZ 0x1000abb7
1000aada  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
1000aade  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
1000aae6  85ed                 TEST EBP,EBP
1000aae8  750c                 JNZ 0x1000aaf6
1000aaea  8b0d48880e10         MOV ECX,dword ptr [0x100e8848]
1000aaf0  894c242c             MOV dword ptr [ESP + 0x2c],ECX
1000aaf4  8be9                 MOV EBP,ECX
1000aaf6  8b542430             MOV EDX,dword ptr [ESP + 0x30]
1000aafa  6a00                 PUSH 0x0
1000aafc  f7da                 NEG EDX
1000aafe  1bd2                 SBB EDX,EDX
1000ab00  6a00                 PUSH 0x0
1000ab02  83e208               AND EDX,0x8
1000ab05  56                   PUSH ESI
1000ab06  42                   INC EDX
1000ab07  57                   PUSH EDI
1000ab08  52                   PUSH EDX
1000ab09  55                   PUSH EBP
1000ab0a  ff1574f00010         CALL dword ptr [0x1000f074]
1000ab10  8bf8                 MOV EDI,EAX
1000ab12  85ff                 TEST EDI,EDI
1000ab14  7505                 JNZ 0x1000ab1b
1000ab16  5f                   POP EDI
1000ab17  5e                   POP ESI
1000ab18  5d                   POP EBP
1000ab19  5b                   POP EBX
1000ab1a  c3                   RET
1000ab1b  8d043f               LEA EAX,[EDI + EDI*0x1]
1000ab1e  50                   PUSH EAX
1000ab1f  e83cfeffff           CALL 0x1000a960
1000ab24  8bd8                 MOV EBX,EAX
1000ab26  83c404               ADD ESP,0x4
1000ab29  85db                 TEST EBX,EBX
1000ab2b  7505                 JNZ 0x1000ab32
1000ab2d  5f                   POP EDI
1000ab2e  5e                   POP ESI
1000ab2f  5d                   POP EBP
1000ab30  5b                   POP EBX
1000ab31  c3                   RET
1000ab32  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000ab36  57                   PUSH EDI
1000ab37  53                   PUSH EBX
1000ab38  56                   PUSH ESI
1000ab39  51                   PUSH ECX
1000ab3a  6a01                 PUSH 0x1
1000ab3c  55                   PUSH EBP
1000ab3d  ff1574f00010         CALL dword ptr [0x1000f074]
1000ab43  85c0                 TEST EAX,EAX
1000ab45  0f84ed000000         JZ 0x1000ac38
1000ab4b  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
1000ab4f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000ab53  6a00                 PUSH 0x0
1000ab55  6a00                 PUSH 0x0
1000ab57  57                   PUSH EDI
1000ab58  53                   PUSH EBX
1000ab59  55                   PUSH EBP
1000ab5a  52                   PUSH EDX
1000ab5b  ff15b0f00010         CALL dword ptr [0x1000f0b0]
1000ab61  8bf0                 MOV ESI,EAX
1000ab63  85f6                 TEST ESI,ESI
1000ab65  0f84cd000000         JZ 0x1000ac38
1000ab6b  f7c500040000         TEST EBP,0x400
1000ab71  7449                 JZ 0x1000abbc
1000ab73  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000ab77  85c0                 TEST EAX,EAX
1000ab79  7424                 JZ 0x1000ab9f
1000ab7b  3bf0                 CMP ESI,EAX
1000ab7d  0f8fb5000000         JG 0x1000ac38
1000ab83  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000ab87  50                   PUSH EAX
1000ab88  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000ab8c  50                   PUSH EAX
1000ab8d  57                   PUSH EDI
1000ab8e  53                   PUSH EBX
1000ab8f  55                   PUSH EBP
1000ab90  51                   PUSH ECX
1000ab91  ff15b0f00010         CALL dword ptr [0x1000f0b0]
1000ab97  85c0                 TEST EAX,EAX
1000ab99  0f8499000000         JZ 0x1000ac38
1000ab9f  53                   PUSH EBX
1000aba0  e84bfdffff           CALL 0x1000a8f0
1000aba5  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000aba9  83c404               ADD ESP,0x4
1000abac  52                   PUSH EDX
1000abad  e83efdffff           CALL 0x1000a8f0
1000abb2  83c404               ADD ESP,0x4
1000abb5  8bc6                 MOV EAX,ESI
1000abb7  5f                   POP EDI
1000abb8  5e                   POP ESI
1000abb9  5d                   POP EBP
1000abba  5b                   POP EBX
1000abbb  c3                   RET
1000abbc  8d1436               LEA EDX,[ESI + ESI*0x1]
1000abbf  52                   PUSH EDX
1000abc0  e89bfdffff           CALL 0x1000a960
1000abc5  83c404               ADD ESP,0x4
1000abc8  89442420             MOV dword ptr [ESP + 0x20],EAX
1000abcc  85c0                 TEST EAX,EAX
1000abce  7468                 JZ 0x1000ac38
1000abd0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000abd4  56                   PUSH ESI
1000abd5  50                   PUSH EAX
1000abd6  57                   PUSH EDI
1000abd7  53                   PUSH EBX
1000abd8  55                   PUSH EBP
1000abd9  51                   PUSH ECX
1000abda  ff15b0f00010         CALL dword ptr [0x1000f0b0]
1000abe0  85c0                 TEST EAX,EAX
1000abe2  7454                 JZ 0x1000ac38
1000abe4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000abe8  6a00                 PUSH 0x0
1000abea  85c0                 TEST EAX,EAX
1000abec  6a00                 PUSH 0x0
1000abee  7522                 JNZ 0x1000ac12
1000abf0  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000abf4  8b442434             MOV EAX,dword ptr [ESP + 0x34]
1000abf8  6a00                 PUSH 0x0
1000abfa  6a00                 PUSH 0x0
1000abfc  56                   PUSH ESI
1000abfd  52                   PUSH EDX
1000abfe  6820020000           PUSH 0x220
1000ac03  50                   PUSH EAX
1000ac04  ff1500f00010         CALL dword ptr [0x1000f000]
1000ac0a  8bf0                 MOV ESI,EAX
1000ac0c  85f6                 TEST ESI,ESI
1000ac0e  7428                 JZ 0x1000ac38
1000ac10  eb8d                 JMP 0x1000ab9f
1000ac12  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000ac16  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000ac1a  50                   PUSH EAX
1000ac1b  8b442438             MOV EAX,dword ptr [ESP + 0x38]
1000ac1f  51                   PUSH ECX
1000ac20  56                   PUSH ESI
1000ac21  52                   PUSH EDX
1000ac22  6820020000           PUSH 0x220
1000ac27  50                   PUSH EAX
1000ac28  ff1500f00010         CALL dword ptr [0x1000f000]
1000ac2e  8bf0                 MOV ESI,EAX
1000ac30  85f6                 TEST ESI,ESI
1000ac32  0f8567ffffff         JNZ 0x1000ab9f
1000ac38  53                   PUSH EBX
1000ac39  e8b2fcffff           CALL 0x1000a8f0
1000ac3e  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000ac42  83c404               ADD ESP,0x4
1000ac45  51                   PUSH ECX
1000ac46  e8a5fcffff           CALL 0x1000a8f0
1000ac4b  83c404               ADD ESP,0x4
1000ac4e  5f                   POP EDI
1000ac4f  5e                   POP ESI
1000ac50  5d                   POP EBP
1000ac51  33c0                 XOR EAX,EAX
1000ac53  5b                   POP EBX
1000ac54  c3                   RET
; undefined 11 bytes at 1000ac55

; ==== FUNCTION FUN_1000ac60 entry=1000ac60 sig=int __cdecl FUN_1000ac60(char * param_1, int param_2)
1000ac60  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000ac64  56                   PUSH ESI
1000ac65  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000ac69  85d2                 TEST EDX,EDX
1000ac6b  57                   PUSH EDI
1000ac6c  8bc6                 MOV EAX,ESI
1000ac6e  8d4aff               LEA ECX,[EDX + -0x1]
1000ac71  740d                 JZ 0x1000ac80
1000ac73  803800               CMP byte ptr [EAX],0x0
1000ac76  7408                 JZ 0x1000ac80
1000ac78  40                   INC EAX
1000ac79  8bf9                 MOV EDI,ECX
1000ac7b  49                   DEC ECX
1000ac7c  85ff                 TEST EDI,EDI
1000ac7e  75f3                 JNZ 0x1000ac73
1000ac80  803800               CMP byte ptr [EAX],0x0
1000ac83  7505                 JNZ 0x1000ac8a
1000ac85  2bc6                 SUB EAX,ESI
1000ac87  5f                   POP EDI
1000ac88  5e                   POP ESI
1000ac89  c3                   RET
1000ac8a  5f                   POP EDI
1000ac8b  5e                   POP ESI
1000ac8c  8bc2                 MOV EAX,EDX
1000ac8e  c3                   RET
; undefined 1 bytes at 1000ac8f

; ==== FUNCTION FUN_1000ac90 entry=1000ac90 sig=BOOL __cdecl FUN_1000ac90(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
1000ac90  51                   PUSH ECX
1000ac91  a154880e10           MOV EAX,[0x100e8854]
1000ac96  53                   PUSH EBX
1000ac97  33db                 XOR EBX,EBX
1000ac99  55                   PUSH EBP
1000ac9a  56                   PUSH ESI
1000ac9b  8b35b8f00010         MOV ESI,dword ptr [0x1000f0b8]
1000aca1  3bc3                 CMP EAX,EBX
1000aca3  57                   PUSH EDI
1000aca4  7542                 JNZ 0x1000ace8
1000aca6  8d442410             LEA EAX,[ESP + 0x10]
1000acaa  50                   PUSH EAX
1000acab  6a01                 PUSH 0x1
1000acad  68a8f50010           PUSH 0x1000f5a8
1000acb2  6a01                 PUSH 0x1
1000acb4  ffd6                 CALL ESI
1000acb6  85c0                 TEST EAX,EAX
1000acb8  7407                 JZ 0x1000acc1
1000acba  b801000000           MOV EAX,0x1
1000acbf  eb22                 JMP 0x1000ace3
1000acc1  8d4c2410             LEA ECX,[ESP + 0x10]
1000acc5  51                   PUSH ECX
1000acc6  6a01                 PUSH 0x1
1000acc8  68a4f50010           PUSH 0x1000f5a4
1000accd  6a01                 PUSH 0x1
1000accf  53                   PUSH EBX
1000acd0  ff15b4f00010         CALL dword ptr [0x1000f0b4]
1000acd6  85c0                 TEST EAX,EAX
1000acd8  0f8486000000         JZ 0x1000ad64
1000acde  b802000000           MOV EAX,0x2
1000ace3  a354880e10           MOV [0x100e8854],EAX
1000ace8  83f801               CMP EAX,0x1
1000aceb  751c                 JNZ 0x1000ad09
1000aced  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000acf1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000acf5  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000acf9  52                   PUSH EDX
1000acfa  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000acfe  50                   PUSH EAX
1000acff  51                   PUSH ECX
1000ad00  52                   PUSH EDX
1000ad01  ffd6                 CALL ESI
1000ad03  5f                   POP EDI
1000ad04  5e                   POP ESI
1000ad05  5d                   POP EBP
1000ad06  5b                   POP EBX
1000ad07  59                   POP ECX
1000ad08  c3                   RET
1000ad09  83f802               CMP EAX,0x2
1000ad0c  0f85fc000000         JNZ 0x1000ae0e
1000ad12  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000ad16  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000ad1a  3bc3                 CMP EAX,EBX
1000ad1c  7509                 JNZ 0x1000ad27
1000ad1e  a148880e10           MOV EAX,[0x100e8848]
1000ad23  89442428             MOV dword ptr [ESP + 0x28],EAX
1000ad27  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000ad2b  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000ad2f  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000ad33  53                   PUSH EBX
1000ad34  53                   PUSH EBX
1000ad35  53                   PUSH EBX
1000ad36  53                   PUSH EBX
1000ad37  57                   PUSH EDI
1000ad38  51                   PUSH ECX
1000ad39  6820020000           PUSH 0x220
1000ad3e  52                   PUSH EDX
1000ad3f  ff1500f00010         CALL dword ptr [0x1000f000]
1000ad45  8bf0                 MOV ESI,EAX
1000ad47  3bf3                 CMP ESI,EBX
1000ad49  7508                 JNZ 0x1000ad53
1000ad4b  33c0                 XOR EAX,EAX
1000ad4d  5f                   POP EDI
1000ad4e  5e                   POP ESI
1000ad4f  5d                   POP EBP
1000ad50  5b                   POP EBX
1000ad51  59                   POP ECX
1000ad52  c3                   RET
1000ad53  56                   PUSH ESI
1000ad54  6a01                 PUSH 0x1
1000ad56  e8e5faffff           CALL 0x1000a840
1000ad5b  8be8                 MOV EBP,EAX
1000ad5d  83c408               ADD ESP,0x8
1000ad60  85ed                 TEST EBP,EBP
1000ad62  7508                 JNZ 0x1000ad6c
1000ad64  33c0                 XOR EAX,EAX
1000ad66  5f                   POP EDI
1000ad67  5e                   POP ESI
1000ad68  5d                   POP EBP
1000ad69  5b                   POP EBX
1000ad6a  59                   POP ECX
1000ad6b  c3                   RET
1000ad6c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000ad70  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000ad74  6a00                 PUSH 0x0
1000ad76  6a00                 PUSH 0x0
1000ad78  56                   PUSH ESI
1000ad79  55                   PUSH EBP
1000ad7a  57                   PUSH EDI
1000ad7b  50                   PUSH EAX
1000ad7c  6820020000           PUSH 0x220
1000ad81  51                   PUSH ECX
1000ad82  ff1500f00010         CALL dword ptr [0x1000f000]
1000ad88  85c0                 TEST EAX,EAX
1000ad8a  746c                 JZ 0x1000adf8
1000ad8c  8d543602             LEA EDX,[ESI + ESI*0x1 + 0x2]
1000ad90  52                   PUSH EDX
1000ad91  e8cafbffff           CALL 0x1000a960
1000ad96  8bd8                 MOV EBX,EAX
1000ad98  83c404               ADD ESP,0x4
1000ad9b  85db                 TEST EBX,EBX
1000ad9d  7459                 JZ 0x1000adf8
1000ad9f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000ada3  85c0                 TEST EAX,EAX
1000ada5  7505                 JNZ 0x1000adac
1000ada7  a138880e10           MOV EAX,[0x100e8838]
1000adac  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000adb0  53                   PUSH EBX
1000adb1  03ff                 ADD EDI,EDI
1000adb3  56                   PUSH ESI
1000adb4  55                   PUSH EBP
1000adb5  51                   PUSH ECX
1000adb6  66c7043bffff         MOV word ptr [EBX + EDI*0x1],0xffff
1000adbc  50                   PUSH EAX
1000adbd  66c7443bfeffff       MOV word ptr [EBX + EDI*0x1 + -0x2],0xffff
1000adc4  ff15b4f00010         CALL dword ptr [0x1000f0b4]
1000adca  66817c3bfeffff       CMP word ptr [EBX + EDI*0x1 + -0x2],0xffff
1000add1  89442410             MOV dword ptr [ESP + 0x10],EAX
1000add5  7419                 JZ 0x1000adf0
1000add7  66813c3bffff         CMP word ptr [EBX + EDI*0x1],0xffff
1000addd  7511                 JNZ 0x1000adf0
1000addf  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000ade3  57                   PUSH EDI
1000ade4  53                   PUSH EBX
1000ade5  52                   PUSH EDX
1000ade6  e845b0ffff           CALL 0x10005e30
1000adeb  83c40c               ADD ESP,0xc
1000adee  eb08                 JMP 0x1000adf8
1000adf0  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000adf8  55                   PUSH EBP
1000adf9  e8f2faffff           CALL 0x1000a8f0
1000adfe  83c404               ADD ESP,0x4
1000ae01  53                   PUSH EBX
1000ae02  e8e9faffff           CALL 0x1000a8f0
1000ae07  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000ae0b  83c404               ADD ESP,0x4
1000ae0e  5f                   POP EDI
1000ae0f  5e                   POP ESI
1000ae10  5d                   POP EBP
1000ae11  5b                   POP EBX
1000ae12  59                   POP ECX
1000ae13  c3                   RET
; undefined 12 bytes at 1000ae14

; ==== FUNCTION FUN_1000ae20 entry=1000ae20 sig=BOOL __cdecl FUN_1000ae20(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
1000ae20  51                   PUSH ECX
1000ae21  a158880e10           MOV EAX,[0x100e8858]
1000ae26  53                   PUSH EBX
1000ae27  55                   PUSH EBP
1000ae28  56                   PUSH ESI
1000ae29  8b35b4f00010         MOV ESI,dword ptr [0x1000f0b4]
1000ae2f  57                   PUSH EDI
1000ae30  33ff                 XOR EDI,EDI
1000ae32  3bc7                 CMP EAX,EDI
1000ae34  7526                 JNZ 0x1000ae5c
1000ae36  8d442412             LEA EAX,[ESP + 0x12]
1000ae3a  50                   PUSH EAX
1000ae3b  6a01                 PUSH 0x1
1000ae3d  68a8f50010           PUSH 0x1000f5a8
1000ae42  6a01                 PUSH 0x1
1000ae44  ff15b8f00010         CALL dword ptr [0x1000f0b8]
1000ae4a  85c0                 TEST EAX,EAX
1000ae4c  0f84da000000         JZ 0x1000af2c
1000ae52  b801000000           MOV EAX,0x1
1000ae57  a358880e10           MOV [0x100e8858],EAX
1000ae5c  83f802               CMP EAX,0x2
1000ae5f  752a                 JNZ 0x1000ae8b
1000ae61  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000ae65  3bc7                 CMP EAX,EDI
1000ae67  7505                 JNZ 0x1000ae6e
1000ae69  a138880e10           MOV EAX,[0x100e8838]
1000ae6e  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000ae72  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000ae76  52                   PUSH EDX
1000ae77  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000ae7b  51                   PUSH ECX
1000ae7c  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000ae80  52                   PUSH EDX
1000ae81  51                   PUSH ECX
1000ae82  50                   PUSH EAX
1000ae83  ffd6                 CALL ESI
1000ae85  5f                   POP EDI
1000ae86  5e                   POP ESI
1000ae87  5d                   POP EBP
1000ae88  5b                   POP EBX
1000ae89  59                   POP ECX
1000ae8a  c3                   RET
1000ae8b  83f801               CMP EAX,0x1
1000ae8e  0f8592000000         JNZ 0x1000af26
1000ae94  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
1000ae98  897c242c             MOV dword ptr [ESP + 0x2c],EDI
1000ae9c  3bdf                 CMP EBX,EDI
1000ae9e  7506                 JNZ 0x1000aea6
1000aea0  8b1d48880e10         MOV EBX,dword ptr [0x100e8848]
1000aea6  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000aeaa  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
1000aeae  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000aeb2  57                   PUSH EDI
1000aeb3  f7d8                 NEG EAX
1000aeb5  1bc0                 SBB EAX,EAX
1000aeb7  57                   PUSH EDI
1000aeb8  83e008               AND EAX,0x8
1000aebb  55                   PUSH EBP
1000aebc  40                   INC EAX
1000aebd  52                   PUSH EDX
1000aebe  50                   PUSH EAX
1000aebf  53                   PUSH EBX
1000aec0  ff1574f00010         CALL dword ptr [0x1000f074]
1000aec6  8bf0                 MOV ESI,EAX
1000aec8  85f6                 TEST ESI,ESI
1000aeca  744b                 JZ 0x1000af17
1000aecc  56                   PUSH ESI
1000aecd  6a02                 PUSH 0x2
1000aecf  e86cf9ffff           CALL 0x1000a840
1000aed4  8bf8                 MOV EDI,EAX
1000aed6  83c408               ADD ESP,0x8
1000aed9  85ff                 TEST EDI,EDI
1000aedb  743a                 JZ 0x1000af17
1000aedd  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000aee1  56                   PUSH ESI
1000aee2  57                   PUSH EDI
1000aee3  55                   PUSH EBP
1000aee4  51                   PUSH ECX
1000aee5  6a01                 PUSH 0x1
1000aee7  53                   PUSH EBX
1000aee8  ff1574f00010         CALL dword ptr [0x1000f074]
1000aeee  85c0                 TEST EAX,EAX
1000aef0  7425                 JZ 0x1000af17
1000aef2  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000aef6  52                   PUSH EDX
1000aef7  50                   PUSH EAX
1000aef8  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000aefc  57                   PUSH EDI
1000aefd  50                   PUSH EAX
1000aefe  ff15b8f00010         CALL dword ptr [0x1000f0b8]
1000af04  57                   PUSH EDI
1000af05  8bf0                 MOV ESI,EAX
1000af07  e8e4f9ffff           CALL 0x1000a8f0
1000af0c  83c404               ADD ESP,0x4
1000af0f  8bc6                 MOV EAX,ESI
1000af11  5f                   POP EDI
1000af12  5e                   POP ESI
1000af13  5d                   POP EBP
1000af14  5b                   POP EBX
1000af15  59                   POP ECX
1000af16  c3                   RET
1000af17  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
1000af1b  57                   PUSH EDI
1000af1c  e8cff9ffff           CALL 0x1000a8f0
1000af21  83c404               ADD ESP,0x4
1000af24  8bc6                 MOV EAX,ESI
1000af26  5f                   POP EDI
1000af27  5e                   POP ESI
1000af28  5d                   POP EBP
1000af29  5b                   POP EBX
1000af2a  59                   POP ECX
1000af2b  c3                   RET
1000af2c  8d4c2412             LEA ECX,[ESP + 0x12]
1000af30  51                   PUSH ECX
1000af31  6a01                 PUSH 0x1
1000af33  68a4f50010           PUSH 0x1000f5a4
1000af38  6a01                 PUSH 0x1
1000af3a  57                   PUSH EDI
1000af3b  ffd6                 CALL ESI
1000af3d  85c0                 TEST EAX,EAX
1000af3f  740f                 JZ 0x1000af50
1000af41  b802000000           MOV EAX,0x2
1000af46  a358880e10           MOV [0x100e8858],EAX
1000af4b  e90cffffff           JMP 0x1000ae5c
1000af50  5f                   POP EDI
1000af51  5e                   POP ESI
1000af52  5d                   POP EBP
1000af53  33c0                 XOR EAX,EAX
1000af55  5b                   POP EBX
1000af56  59                   POP ECX
1000af57  c3                   RET
; undefined 8 bytes at 1000af58

; ==== FUNCTION FUN_1000af60 entry=1000af60 sig=undefined * * __stdcall FUN_1000af60(void)
1000af60  a168340110           MOV EAX,[0x10013468]
1000af65  55                   PUSH EBP
1000af66  56                   PUSH ESI
1000af67  83f8ff               CMP EAX,-0x1
1000af6a  57                   PUSH EDI
1000af6b  7507                 JNZ 0x1000af74
1000af6d  bd58340110           MOV EBP,0x10013458
1000af72  eb1d                 JMP 0x1000af91
1000af74  a1049a0e10           MOV EAX,[0x100e9a04]
1000af79  6820200000           PUSH 0x2020
1000af7e  6a00                 PUSH 0x0
1000af80  50                   PUSH EAX
1000af81  ff15a4f00010         CALL dword ptr [0x1000f0a4]
1000af87  8be8                 MOV EBP,EAX
1000af89  85ed                 TEST EBP,EBP
1000af8b  0f842b010000         JZ 0x1000b0bc
1000af91  8b3dbcf00010         MOV EDI,dword ptr [0x1000f0bc]
1000af97  6a04                 PUSH 0x4
1000af99  6800200000           PUSH 0x2000
1000af9e  6800004000           PUSH 0x400000
1000afa3  6a00                 PUSH 0x0
1000afa5  ffd7                 CALL EDI
1000afa7  8bf0                 MOV ESI,EAX
1000afa9  85f6                 TEST ESI,ESI
1000afab  0f84f4000000         JZ 0x1000b0a5
1000afb1  6a04                 PUSH 0x4
1000afb3  6800100000           PUSH 0x1000
1000afb8  6800000100           PUSH 0x10000
1000afbd  56                   PUSH ESI
1000afbe  ffd7                 CALL EDI
1000afc0  85c0                 TEST EAX,EAX
1000afc2  0f84cf000000         JZ 0x1000b097
1000afc8  81fd58340110         CMP EBP,0x10013458
1000afce  7528                 JNZ 0x1000aff8
1000afd0  a158340110           MOV EAX,[0x10013458]
1000afd5  85c0                 TEST EAX,EAX
1000afd7  750a                 JNZ 0x1000afe3
1000afd9  c7055834011058340110 MOV dword ptr [0x10013458],0x10013458
1000afe3  a15c340110           MOV EAX,[0x1001345c]
1000afe8  85c0                 TEST EAX,EAX
1000afea  7527                 JNZ 0x1000b013
1000afec  c7055c34011058340110 MOV dword ptr [0x1001345c],0x10013458
1000aff6  eb1b                 JMP 0x1000b013
1000aff8  c7450058340110       MOV dword ptr [EBP],0x10013458
1000afff  8b0d5c340110         MOV ECX,dword ptr [0x1001345c]
1000b005  894d04               MOV dword ptr [EBP + 0x4],ECX
1000b008  892d5c340110         MOV dword ptr [0x1001345c],EBP
1000b00e  8b5504               MOV EDX,dword ptr [EBP + 0x4]
1000b011  892a                 MOV dword ptr [EDX],EBP
1000b013  8d8600004000         LEA EAX,[ESI + 0x400000]
1000b019  8d4d18               LEA ECX,[EBP + 0x18]
1000b01c  8d9598000000         LEA EDX,[EBP + 0x98]
1000b022  894514               MOV dword ptr [EBP + 0x14],EAX
1000b025  897510               MOV dword ptr [EBP + 0x10],ESI
1000b028  894d08               MOV dword ptr [EBP + 0x8],ECX
1000b02b  89550c               MOV dword ptr [EBP + 0xc],EDX
1000b02e  33c0                 XOR EAX,EAX
1000b030  bff1000000           MOV EDI,0xf1
1000b035  33d2                 XOR EDX,EDX
1000b037  83f810               CMP EAX,0x10
1000b03a  0f9dc2               SETGE DL
1000b03d  4a                   DEC EDX
1000b03e  83c108               ADD ECX,0x8
1000b041  23d7                 AND EDX,EDI
1000b043  4a                   DEC EDX
1000b044  40                   INC EAX
1000b045  8951f8               MOV dword ptr [ECX + -0x8],EDX
1000b048  8979fc               MOV dword ptr [ECX + -0x4],EDI
1000b04b  3d00040000           CMP EAX,0x400
1000b050  7ce3                 JL 0x1000b035
1000b052  b900400000           MOV ECX,0x4000
1000b057  33c0                 XOR EAX,EAX
1000b059  8bfe                 MOV EDI,ESI
1000b05b  f3ab                 STOSD.REP ES:EDI
1000b05d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000b060  0500000100           ADD EAX,0x10000
1000b065  3bf0                 CMP ESI,EAX
1000b067  7328                 JNC 0x1000b091
1000b069  b9f0000000           MOV ECX,0xf0
1000b06e  b0ff                 MOV AL,0xff
1000b070  8d5608               LEA EDX,[ESI + 0x8]
1000b073  894e04               MOV dword ptr [ESI + 0x4],ECX
1000b076  8916                 MOV dword ptr [ESI],EDX
1000b078  8886f8000000         MOV byte ptr [ESI + 0xf8],AL
1000b07e  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000b081  81c600100000         ADD ESI,0x1000
1000b087  81c200000100         ADD EDX,0x10000
1000b08d  3bf2                 CMP ESI,EDX
1000b08f  72df                 JC 0x1000b070
1000b091  8bc5                 MOV EAX,EBP
1000b093  5f                   POP EDI
1000b094  5e                   POP ESI
1000b095  5d                   POP EBP
1000b096  c3                   RET
1000b097  6800800000           PUSH 0x8000
1000b09c  6a00                 PUSH 0x0
1000b09e  56                   PUSH ESI
1000b09f  ff1590f00010         CALL dword ptr [0x1000f090]
1000b0a5  81fd58340110         CMP EBP,0x10013458
1000b0ab  740f                 JZ 0x1000b0bc
1000b0ad  a1049a0e10           MOV EAX,[0x100e9a04]
1000b0b2  55                   PUSH EBP
1000b0b3  6a00                 PUSH 0x0
1000b0b5  50                   PUSH EAX
1000b0b6  ff15a8f00010         CALL dword ptr [0x1000f0a8]
1000b0bc  5f                   POP EDI
1000b0bd  5e                   POP ESI
1000b0be  33c0                 XOR EAX,EAX
1000b0c0  5d                   POP EBP
1000b0c1  c3                   RET
; undefined 14 bytes at 1000b0c2

; ==== FUNCTION FUN_1000b0d0 entry=1000b0d0 sig=undefined __cdecl FUN_1000b0d0(undefined * * param_1)
1000b0d0  56                   PUSH ESI
1000b0d1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000b0d5  6800800000           PUSH 0x8000
1000b0da  6a00                 PUSH 0x0
1000b0dc  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000b0df  50                   PUSH EAX
1000b0e0  ff1590f00010         CALL dword ptr [0x1000f090]
1000b0e6  393578540110         CMP dword ptr [0x10015478],ESI
1000b0ec  7509                 JNZ 0x1000b0f7
1000b0ee  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000b0f1  890d78540110         MOV dword ptr [0x10015478],ECX
1000b0f7  81fe58340110         CMP ESI,0x10013458
1000b0fd  7420                 JZ 0x1000b11f
1000b0ff  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000b102  8b06                 MOV EAX,dword ptr [ESI]
1000b104  56                   PUSH ESI
1000b105  6a00                 PUSH 0x0
1000b107  8902                 MOV dword ptr [EDX],EAX
1000b109  8b0e                 MOV ECX,dword ptr [ESI]
1000b10b  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000b10e  895104               MOV dword ptr [ECX + 0x4],EDX
1000b111  a1049a0e10           MOV EAX,[0x100e9a04]
1000b116  50                   PUSH EAX
1000b117  ff15a8f00010         CALL dword ptr [0x1000f0a8]
1000b11d  5e                   POP ESI
1000b11e  c3                   RET
1000b11f  c70568340110ffffffff MOV dword ptr [0x10013468],0xffffffff
1000b129  5e                   POP ESI
1000b12a  c3                   RET
; undefined 5 bytes at 1000b12b

; ==== FUNCTION FUN_1000b130 entry=1000b130 sig=undefined __cdecl FUN_1000b130(int param_1)
1000b130  53                   PUSH EBX
1000b131  55                   PUSH EBP
1000b132  56                   PUSH ESI
1000b133  57                   PUSH EDI
1000b134  8b3d5c340110         MOV EDI,dword ptr [0x1001345c]
1000b13a  837f10ff             CMP dword ptr [EDI + 0x10],-0x1
1000b13e  0f84a0000000         JZ 0x1000b1e4
1000b144  33ed                 XOR EBP,EBP
1000b146  8db710200000         LEA ESI,[EDI + 0x2010]
1000b14c  bb00f03f00           MOV EBX,0x3ff000
1000b151  813ef0000000         CMP dword ptr [ESI],0xf0
1000b157  7547                 JNZ 0x1000b1a0
1000b159  8b4710               MOV EAX,dword ptr [EDI + 0x10]
1000b15c  6800400000           PUSH 0x4000
1000b161  03c3                 ADD EAX,EBX
1000b163  6800100000           PUSH 0x1000
1000b168  50                   PUSH EAX
1000b169  ff1590f00010         CALL dword ptr [0x1000f090]
1000b16f  85c0                 TEST EAX,EAX
1000b171  742d                 JZ 0x1000b1a0
1000b173  c706ffffffff         MOV dword ptr [ESI],0xffffffff
1000b179  8b155c880e10         MOV EDX,dword ptr [0x100e885c]
1000b17f  4a                   DEC EDX
1000b180  89155c880e10         MOV dword ptr [0x100e885c],EDX
1000b186  8b470c               MOV EAX,dword ptr [EDI + 0xc]
1000b189  85c0                 TEST EAX,EAX
1000b18b  7404                 JZ 0x1000b191
1000b18d  3bc6                 CMP EAX,ESI
1000b18f  7603                 JBE 0x1000b194
1000b191  89770c               MOV dword ptr [EDI + 0xc],ESI
1000b194  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b198  45                   INC EBP
1000b199  48                   DEC EAX
1000b19a  89442414             MOV dword ptr [ESP + 0x14],EAX
1000b19e  740d                 JZ 0x1000b1ad
1000b1a0  81eb00100000         SUB EBX,0x1000
1000b1a6  83ee08               SUB ESI,0x8
1000b1a9  85db                 TEST EBX,EBX
1000b1ab  7da4                 JGE 0x1000b151
1000b1ad  8bd7                 MOV EDX,EDI
1000b1af  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
1000b1b2  85ed                 TEST EBP,EBP
1000b1b4  742e                 JZ 0x1000b1e4
1000b1b6  837a18ff             CMP dword ptr [EDX + 0x18],-0x1
1000b1ba  7528                 JNZ 0x1000b1e4
1000b1bc  b801000000           MOV EAX,0x1
1000b1c1  8d4a20               LEA ECX,[EDX + 0x20]
1000b1c4  8339ff               CMP dword ptr [ECX],-0x1
1000b1c7  750b                 JNZ 0x1000b1d4
1000b1c9  40                   INC EAX
1000b1ca  83c108               ADD ECX,0x8
1000b1cd  3d00040000           CMP EAX,0x400
1000b1d2  7cf0                 JL 0x1000b1c4
1000b1d4  3d00040000           CMP EAX,0x400
1000b1d9  7509                 JNZ 0x1000b1e4
1000b1db  52                   PUSH EDX
1000b1dc  e8effeffff           CALL 0x1000b0d0
1000b1e1  83c404               ADD ESP,0x4
1000b1e4  3b3d5c340110         CMP EDI,dword ptr [0x1001345c]
1000b1ea  740c                 JZ 0x1000b1f8
1000b1ec  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b1f0  85c0                 TEST EAX,EAX
1000b1f2  0f8f42ffffff         JG 0x1000b13a
1000b1f8  5f                   POP EDI
1000b1f9  5e                   POP ESI
1000b1fa  5d                   POP EBP
1000b1fb  5b                   POP EBX
1000b1fc  c3                   RET
; undefined 3 bytes at 1000b1fd

; ==== FUNCTION FUN_1000b200 entry=1000b200 sig=int __cdecl FUN_1000b200(undefined * param_1, undefined4 * param_2, uint * param_3)
1000b200  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b204  b858340110           MOV EAX,0x10013458
1000b209  3b4810               CMP ECX,dword ptr [EAX + 0x10]
1000b20c  7605                 JBE 0x1000b213
1000b20e  3b4814               CMP ECX,dword ptr [EAX + 0x14]
1000b211  720b                 JC 0x1000b21e
1000b213  8b00                 MOV EAX,dword ptr [EAX]
1000b215  3d58340110           CMP EAX,0x10013458
1000b21a  743a                 JZ 0x1000b256
1000b21c  ebeb                 JMP 0x1000b209
1000b21e  f6c10f               TEST CL,0xf
1000b221  7533                 JNZ 0x1000b256
1000b223  8bd1                 MOV EDX,ECX
1000b225  81e2ff0f0000         AND EDX,0xfff
1000b22b  81fa00010000         CMP EDX,0x100
1000b231  7223                 JC 0x1000b256
1000b233  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000b237  8902                 MOV dword ptr [EDX],EAX
1000b239  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000b23d  8bc1                 MOV EAX,ECX
1000b23f  2500f0ffff           AND EAX,0xfffff000
1000b244  2bc8                 SUB ECX,EAX
1000b246  8902                 MOV dword ptr [EDX],EAX
1000b248  81e900010000         SUB ECX,0x100
1000b24e  c1f904               SAR ECX,0x4
1000b251  8d440108             LEA EAX,[ECX + EAX*0x1 + 0x8]
1000b255  c3                   RET
1000b256  33c0                 XOR EAX,EAX
1000b258  c3                   RET
; undefined 7 bytes at 1000b259

; ==== FUNCTION FUN_1000b260 entry=1000b260 sig=undefined __cdecl FUN_1000b260(int param_1, int param_2, byte * param_3)
1000b260  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000b264  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000b268  56                   PUSH ESI
1000b269  33d2                 XOR EDX,EDX
1000b26b  2b4810               SUB ECX,dword ptr [EAX + 0x10]
1000b26e  c1f90c               SAR ECX,0xc
1000b271  8b74c818             MOV ESI,dword ptr [EAX + ECX*0x8 + 0x18]
1000b275  8d44c818             LEA EAX,[EAX + ECX*0x8 + 0x18]
1000b279  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b27d  8a11                 MOV DL,byte ptr [ECX]
1000b27f  03f2                 ADD ESI,EDX
1000b281  8930                 MOV dword ptr [EAX],ESI
1000b283  c60100               MOV byte ptr [ECX],0x0
1000b286  8b08                 MOV ECX,dword ptr [EAX]
1000b288  c74004f1000000       MOV dword ptr [EAX + 0x4],0xf1
1000b28f  81f9f0000000         CMP ECX,0xf0
1000b295  751a                 JNZ 0x1000b2b1
1000b297  a15c880e10           MOV EAX,[0x100e885c]
1000b29c  40                   INC EAX
1000b29d  83f820               CMP EAX,0x20
1000b2a0  a35c880e10           MOV [0x100e885c],EAX
1000b2a5  750a                 JNZ 0x1000b2b1
1000b2a7  6a10                 PUSH 0x10
1000b2a9  e882feffff           CALL 0x1000b130
1000b2ae  83c404               ADD ESP,0x4
1000b2b1  5e                   POP ESI
1000b2b2  c3                   RET
; undefined 13 bytes at 1000b2b3

; ==== FUNCTION FUN_1000b2c0 entry=1000b2c0 sig=int * __cdecl FUN_1000b2c0(uint param_1)
1000b2c0  51                   PUSH ECX
1000b2c1  8b0d78540110         MOV ECX,dword ptr [0x10015478]
1000b2c7  53                   PUSH EBX
1000b2c8  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000b2cc  55                   PUSH EBP
1000b2cd  56                   PUSH ESI
1000b2ce  57                   PUSH EDI
1000b2cf  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000b2d3  8b4110               MOV EAX,dword ptr [ECX + 0x10]
1000b2d6  83f8ff               CMP EAX,-0x1
1000b2d9  0f8485000000         JZ 0x1000b364
1000b2df  8b7908               MOV EDI,dword ptr [ECX + 0x8]
1000b2e2  8da918200000         LEA EBP,[ECX + 0x2018]
1000b2e8  8bf7                 MOV ESI,EDI
1000b2ea  2bf1                 SUB ESI,ECX
1000b2ec  83ee18               SUB ESI,0x18
1000b2ef  c1fe03               SAR ESI,0x3
1000b2f2  c1e60c               SHL ESI,0xc
1000b2f5  03f0                 ADD ESI,EAX
1000b2f7  3bfd                 CMP EDI,EBP
1000b2f9  732e                 JNC 0x1000b329
1000b2fb  8b07                 MOV EAX,dword ptr [EDI]
1000b2fd  3bc3                 CMP EAX,EBX
1000b2ff  7c1b                 JL 0x1000b31c
1000b301  395f04               CMP dword ptr [EDI + 0x4],EBX
1000b304  7616                 JBE 0x1000b31c
1000b306  53                   PUSH EBX
1000b307  50                   PUSH EAX
1000b308  56                   PUSH ESI
1000b309  e8f2010000           CALL 0x1000b500
1000b30e  83c40c               ADD ESP,0xc
1000b311  85c0                 TEST EAX,EAX
1000b313  7563                 JNZ 0x1000b378
1000b315  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b319  895f04               MOV dword ptr [EDI + 0x4],EBX
1000b31c  83c708               ADD EDI,0x8
1000b31f  81c600100000         ADD ESI,0x1000
1000b325  3bfd                 CMP EDI,EBP
1000b327  72d2                 JC 0x1000b2fb
1000b329  8b6908               MOV EBP,dword ptr [ECX + 0x8]
1000b32c  8b7910               MOV EDI,dword ptr [ECX + 0x10]
1000b32f  8d7118               LEA ESI,[ECX + 0x18]
1000b332  3bf5                 CMP ESI,EBP
1000b334  732e                 JNC 0x1000b364
1000b336  8b06                 MOV EAX,dword ptr [ESI]
1000b338  3bc3                 CMP EAX,EBX
1000b33a  7c1b                 JL 0x1000b357
1000b33c  395e04               CMP dword ptr [ESI + 0x4],EBX
1000b33f  7616                 JBE 0x1000b357
1000b341  53                   PUSH EBX
1000b342  50                   PUSH EAX
1000b343  57                   PUSH EDI
1000b344  e8b7010000           CALL 0x1000b500
1000b349  83c40c               ADD ESP,0xc
1000b34c  85c0                 TEST EAX,EAX
1000b34e  7541                 JNZ 0x1000b391
1000b350  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b354  895e04               MOV dword ptr [ESI + 0x4],EBX
1000b357  83c608               ADD ESI,0x8
1000b35a  81c700100000         ADD EDI,0x1000
1000b360  3bf5                 CMP ESI,EBP
1000b362  72d2                 JC 0x1000b336
1000b364  8b09                 MOV ECX,dword ptr [ECX]
1000b366  a178540110           MOV EAX,[0x10015478]
1000b36b  3bc8                 CMP ECX,EAX
1000b36d  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000b371  7437                 JZ 0x1000b3aa
1000b373  e95bffffff           JMP 0x1000b2d3
1000b378  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b37c  890d78540110         MOV dword ptr [0x10015478],ECX
1000b382  8b17                 MOV EDX,dword ptr [EDI]
1000b384  2bd3                 SUB EDX,EBX
1000b386  8917                 MOV dword ptr [EDI],EDX
1000b388  897908               MOV dword ptr [ECX + 0x8],EDI
1000b38b  5f                   POP EDI
1000b38c  5e                   POP ESI
1000b38d  5d                   POP EBP
1000b38e  5b                   POP EBX
1000b38f  59                   POP ECX
1000b390  c3                   RET
1000b391  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b395  890d78540110         MOV dword ptr [0x10015478],ECX
1000b39b  8b16                 MOV EDX,dword ptr [ESI]
1000b39d  2bd3                 SUB EDX,EBX
1000b39f  8916                 MOV dword ptr [ESI],EDX
1000b3a1  897108               MOV dword ptr [ECX + 0x8],ESI
1000b3a4  5f                   POP EDI
1000b3a5  5e                   POP ESI
1000b3a6  5d                   POP EBP
1000b3a7  5b                   POP EBX
1000b3a8  59                   POP ECX
1000b3a9  c3                   RET
1000b3aa  bd58340110           MOV EBP,0x10013458
1000b3af  83c9ff               OR ECX,0xffffffff
1000b3b2  394d10               CMP dword ptr [EBP + 0x10],ECX
1000b3b5  7407                 JZ 0x1000b3be
1000b3b7  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000b3ba  85c0                 TEST EAX,EAX
1000b3bc  7511                 JNZ 0x1000b3cf
1000b3be  8b6d00               MOV EBP,dword ptr [EBP]
1000b3c1  81fd58340110         CMP EBP,0x10013458
1000b3c7  0f84e0000000         JZ 0x1000b4ad
1000b3cd  ebe3                 JMP 0x1000b3b2
1000b3cf  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000b3d2  8b7510               MOV ESI,dword ptr [EBP + 0x10]
1000b3d5  8bf8                 MOV EDI,EAX
1000b3d7  89442418             MOV dword ptr [ESP + 0x18],EAX
1000b3db  2bfd                 SUB EDI,EBP
1000b3dd  8b10                 MOV EDX,dword ptr [EAX]
1000b3df  83ef18               SUB EDI,0x18
1000b3e2  c1ff03               SAR EDI,0x3
1000b3e5  c1e70c               SHL EDI,0xc
1000b3e8  03fe                 ADD EDI,ESI
1000b3ea  33f6                 XOR ESI,ESI
1000b3ec  3bd1                 CMP EDX,ECX
1000b3ee  7510                 JNZ 0x1000b400
1000b3f0  83fe10               CMP ESI,0x10
1000b3f3  7d0b                 JGE 0x1000b400
1000b3f5  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000b3f8  83c008               ADD EAX,0x8
1000b3fb  46                   INC ESI
1000b3fc  3bd1                 CMP EDX,ECX
1000b3fe  74f0                 JZ 0x1000b3f0
1000b400  8bc6                 MOV EAX,ESI
1000b402  6a04                 PUSH 0x4
1000b404  c1e00c               SHL EAX,0xc
1000b407  6800100000           PUSH 0x1000
1000b40c  50                   PUSH EAX
1000b40d  57                   PUSH EDI
1000b40e  89442420             MOV dword ptr [ESP + 0x20],EAX
1000b412  ff15bcf00010         CALL dword ptr [0x1000f0bc]
1000b418  3bc7                 CMP EAX,EDI
1000b41a  0f85cb000000         JNZ 0x1000b4eb
1000b420  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000b424  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000b428  33c9                 XOR ECX,ECX
1000b42a  85f6                 TEST ESI,ESI
1000b42c  8bca                 MOV ECX,EDX
1000b42e  7e32                 JLE 0x1000b462
1000b430  8d4704               LEA EAX,[EDI + 0x4]
1000b433  8d5004               LEA EDX,[EAX + 0x4]
1000b436  c700f0000000         MOV dword ptr [EAX],0xf0
1000b43c  8950fc               MOV dword ptr [EAX + -0x4],EDX
1000b43f  c680f4000000ff       MOV byte ptr [EAX + 0xf4],0xff
1000b446  c701f0000000         MOV dword ptr [ECX],0xf0
1000b44c  c74104f1000000       MOV dword ptr [ECX + 0x4],0xf1
1000b453  0500100000           ADD EAX,0x1000
1000b458  83c108               ADD ECX,0x8
1000b45b  4e                   DEC ESI
1000b45c  75d5                 JNZ 0x1000b433
1000b45e  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000b462  8d8518200000         LEA EAX,[EBP + 0x2018]
1000b468  892d78540110         MOV dword ptr [0x10015478],EBP
1000b46e  3bc8                 CMP ECX,EAX
1000b470  730e                 JNC 0x1000b480
1000b472  8339ff               CMP dword ptr [ECX],-0x1
1000b475  7407                 JZ 0x1000b47e
1000b477  83c108               ADD ECX,0x8
1000b47a  3bc8                 CMP ECX,EAX
1000b47c  72f4                 JC 0x1000b472
1000b47e  3bc8                 CMP ECX,EAX
1000b480  1bc0                 SBB EAX,EAX
1000b482  23c1                 AND EAX,ECX
1000b484  89450c               MOV dword ptr [EBP + 0xc],EAX
1000b487  885f08               MOV byte ptr [EDI + 0x8],BL
1000b48a  895508               MOV dword ptr [EBP + 0x8],EDX
1000b48d  8b0a                 MOV ECX,dword ptr [EDX]
1000b48f  2bcb                 SUB ECX,EBX
1000b491  890a                 MOV dword ptr [EDX],ECX
1000b493  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000b496  2bc3                 SUB EAX,EBX
1000b498  8d4c1f08             LEA ECX,[EDI + EBX*0x1 + 0x8]
1000b49c  894704               MOV dword ptr [EDI + 0x4],EAX
1000b49f  890f                 MOV dword ptr [EDI],ECX
1000b4a1  8d8700010000         LEA EAX,[EDI + 0x100]
1000b4a7  5f                   POP EDI
1000b4a8  5e                   POP ESI
1000b4a9  5d                   POP EBP
1000b4aa  5b                   POP EBX
1000b4ab  59                   POP ECX
1000b4ac  c3                   RET
1000b4ad  e8aefaffff           CALL 0x1000af60
1000b4b2  85c0                 TEST EAX,EAX
1000b4b4  7435                 JZ 0x1000b4eb
1000b4b6  8b4810               MOV ECX,dword ptr [EAX + 0x10]
1000b4b9  885908               MOV byte ptr [ECX + 0x8],BL
1000b4bc  8d541908             LEA EDX,[ECX + EBX*0x1 + 0x8]
1000b4c0  a378540110           MOV [0x10015478],EAX
1000b4c5  8911                 MOV dword ptr [ECX],EDX
1000b4c7  baf0000000           MOV EDX,0xf0
1000b4cc  2bd3                 SUB EDX,EBX
1000b4ce  81e3ff000000         AND EBX,0xff
1000b4d4  895104               MOV dword ptr [ECX + 0x4],EDX
1000b4d7  8b5018               MOV EDX,dword ptr [EAX + 0x18]
1000b4da  2bd3                 SUB EDX,EBX
1000b4dc  895018               MOV dword ptr [EAX + 0x18],EDX
1000b4df  8d8100010000         LEA EAX,[ECX + 0x100]
1000b4e5  5f                   POP EDI
1000b4e6  5e                   POP ESI
1000b4e7  5d                   POP EBP
1000b4e8  5b                   POP EBX
1000b4e9  59                   POP ECX
1000b4ea  c3                   RET
1000b4eb  5f                   POP EDI
1000b4ec  5e                   POP ESI
1000b4ed  5d                   POP EBP
1000b4ee  33c0                 XOR EAX,EAX
1000b4f0  5b                   POP EBX
1000b4f1  59                   POP ECX
1000b4f2  c3                   RET
; undefined 13 bytes at 1000b4f3

; ==== FUNCTION FUN_1000b500 entry=1000b500 sig=int __cdecl FUN_1000b500(int * param_1, uint param_2, uint param_3)
1000b500  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000b504  53                   PUSH EBX
1000b505  55                   PUSH EBP
1000b506  56                   PUSH ESI
1000b507  57                   PUSH EDI
1000b508  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000b50c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000b50f  8b0f                 MOV ECX,dword ptr [EDI]
1000b511  3bc2                 CMP EAX,EDX
1000b513  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000b517  8bf1                 MOV ESI,ECX
1000b519  8d9ff8000000         LEA EBX,[EDI + 0xf8]
1000b51f  723a                 JC 0x1000b55b
1000b521  8d0411               LEA EAX,[ECX + EDX*0x1]
1000b524  8811                 MOV byte ptr [ECX],DL
1000b526  3bc3                 CMP EAX,EBX
1000b528  7310                 JNC 0x1000b53a
1000b52a  8b37                 MOV ESI,dword ptr [EDI]
1000b52c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000b52f  03f2                 ADD ESI,EDX
1000b531  2bc2                 SUB EAX,EDX
1000b533  8937                 MOV dword ptr [EDI],ESI
1000b535  894704               MOV dword ptr [EDI + 0x4],EAX
1000b538  eb0c                 JMP 0x1000b546
1000b53a  8d5708               LEA EDX,[EDI + 0x8]
1000b53d  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
1000b544  8917                 MOV dword ptr [EDI],EDX
1000b546  8d047f               LEA EAX,[EDI + EDI*0x2]
1000b549  8d0480               LEA EAX,[EAX + EAX*0x4]
1000b54c  8bd0                 MOV EDX,EAX
1000b54e  8d4108               LEA EAX,[ECX + 0x8]
1000b551  c1e004               SHL EAX,0x4
1000b554  2bc2                 SUB EAX,EDX
1000b556  5f                   POP EDI
1000b557  5e                   POP ESI
1000b558  5d                   POP EBP
1000b559  5b                   POP EBX
1000b55a  c3                   RET
1000b55b  03c1                 ADD EAX,ECX
1000b55d  803800               CMP byte ptr [EAX],0x0
1000b560  7402                 JZ 0x1000b564
1000b562  8bf0                 MOV ESI,EAX
1000b564  8d0416               LEA EAX,[ESI + EDX*0x1]
1000b567  3bc3                 CMP EAX,EBX
1000b569  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000b56d  7375                 JNC 0x1000b5e4
1000b56f  8a06                 MOV AL,byte ptr [ESI]
1000b571  84c0                 TEST AL,AL
1000b573  753c                 JNZ 0x1000b5b1
1000b575  807e0100             CMP byte ptr [ESI + 0x1],0x0
1000b579  8d4601               LEA EAX,[ESI + 0x1]
1000b57c  b901000000           MOV ECX,0x1
1000b581  7507                 JNZ 0x1000b58a
1000b583  40                   INC EAX
1000b584  41                   INC ECX
1000b585  803800               CMP byte ptr [EAX],0x0
1000b588  74f9                 JZ 0x1000b583
1000b58a  3bca                 CMP ECX,EDX
1000b58c  7339                 JNC 0x1000b5c7
1000b58e  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000b592  3bf5                 CMP ESI,EBP
1000b594  7509                 JNZ 0x1000b59f
1000b596  894f04               MOV dword ptr [EDI + 0x4],ECX
1000b599  8bf0                 MOV ESI,EAX
1000b59b  8bcd                 MOV ECX,EBP
1000b59d  eb19                 JMP 0x1000b5b8
1000b59f  2bd9                 SUB EBX,ECX
1000b5a1  3bda                 CMP EBX,EDX
1000b5a3  0f82c2000000         JC 0x1000b66b
1000b5a9  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000b5ad  8bf0                 MOV ESI,EAX
1000b5af  eb07                 JMP 0x1000b5b8
1000b5b1  25ff000000           AND EAX,0xff
1000b5b6  03f0                 ADD ESI,EAX
1000b5b8  8d2c16               LEA EBP,[ESI + EDX*0x1]
1000b5bb  8d87f8000000         LEA EAX,[EDI + 0xf8]
1000b5c1  3be8                 CMP EBP,EAX
1000b5c3  72aa                 JC 0x1000b56f
1000b5c5  eb1d                 JMP 0x1000b5e4
1000b5c7  8d0416               LEA EAX,[ESI + EDX*0x1]
1000b5ca  8d9ff8000000         LEA EBX,[EDI + 0xf8]
1000b5d0  3bc3                 CMP EAX,EBX
1000b5d2  7309                 JNC 0x1000b5dd
1000b5d4  2bca                 SUB ECX,EDX
1000b5d6  8907                 MOV dword ptr [EDI],EAX
1000b5d8  894f04               MOV dword ptr [EDI + 0x4],ECX
1000b5db  eb79                 JMP 0x1000b656
1000b5dd  8d4f08               LEA ECX,[EDI + 0x8]
1000b5e0  890f                 MOV dword ptr [EDI],ECX
1000b5e2  eb6b                 JMP 0x1000b64f
1000b5e4  8d6f08               LEA EBP,[EDI + 0x8]
1000b5e7  8bf5                 MOV ESI,EBP
1000b5e9  3bf1                 CMP ESI,ECX
1000b5eb  737e                 JNC 0x1000b66b
1000b5ed  8d0c16               LEA ECX,[ESI + EDX*0x1]
1000b5f0  8d87f8000000         LEA EAX,[EDI + 0xf8]
1000b5f6  3bc8                 CMP ECX,EAX
1000b5f8  7371                 JNC 0x1000b66b
1000b5fa  8a06                 MOV AL,byte ptr [ESI]
1000b5fc  84c0                 TEST AL,AL
1000b5fe  7523                 JNZ 0x1000b623
1000b600  807e0100             CMP byte ptr [ESI + 0x1],0x0
1000b604  8d4601               LEA EAX,[ESI + 0x1]
1000b607  b901000000           MOV ECX,0x1
1000b60c  7507                 JNZ 0x1000b615
1000b60e  40                   INC EAX
1000b60f  41                   INC ECX
1000b610  803800               CMP byte ptr [EAX],0x0
1000b613  74f9                 JZ 0x1000b60e
1000b615  3bca                 CMP ECX,EDX
1000b617  731e                 JNC 0x1000b637
1000b619  2bd9                 SUB EBX,ECX
1000b61b  3bda                 CMP EBX,EDX
1000b61d  724c                 JC 0x1000b66b
1000b61f  8bf0                 MOV ESI,EAX
1000b621  eb07                 JMP 0x1000b62a
1000b623  25ff000000           AND EAX,0xff
1000b628  03f0                 ADD ESI,EAX
1000b62a  3b742414             CMP ESI,dword ptr [ESP + 0x14]
1000b62e  72bd                 JC 0x1000b5ed
1000b630  33c0                 XOR EAX,EAX
1000b632  5f                   POP EDI
1000b633  5e                   POP ESI
1000b634  5d                   POP EBP
1000b635  5b                   POP EBX
1000b636  c3                   RET
1000b637  8d0416               LEA EAX,[ESI + EDX*0x1]
1000b63a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
1000b640  3bc3                 CMP EAX,EBX
1000b642  7309                 JNC 0x1000b64d
1000b644  2bca                 SUB ECX,EDX
1000b646  8907                 MOV dword ptr [EDI],EAX
1000b648  894f04               MOV dword ptr [EDI + 0x4],ECX
1000b64b  eb09                 JMP 0x1000b656
1000b64d  892f                 MOV dword ptr [EDI],EBP
1000b64f  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
1000b656  8d047f               LEA EAX,[EDI + EDI*0x2]
1000b659  8816                 MOV byte ptr [ESI],DL
1000b65b  8d1480               LEA EDX,[EAX + EAX*0x4]
1000b65e  8d4608               LEA EAX,[ESI + 0x8]
1000b661  c1e004               SHL EAX,0x4
1000b664  2bc2                 SUB EAX,EDX
1000b666  5f                   POP EDI
1000b667  5e                   POP ESI
1000b668  5d                   POP EBP
1000b669  5b                   POP EBX
1000b66a  c3                   RET
1000b66b  5f                   POP EDI
1000b66c  5e                   POP ESI
1000b66d  5d                   POP EBP
1000b66e  33c0                 XOR EAX,EAX
1000b670  5b                   POP EBX
1000b671  c3                   RET
; undefined 14 bytes at 1000b672

; ==== FUNCTION FUN_1000b680 entry=1000b680 sig=int __cdecl FUN_1000b680(undefined4 param_1, undefined4 param_2, undefined4 param_3)
1000b680  a160880e10           MOV EAX,[0x100e8860]
1000b685  53                   PUSH EBX
1000b686  33db                 XOR EBX,EBX
1000b688  56                   PUSH ESI
1000b689  85c0                 TEST EAX,EAX
1000b68b  57                   PUSH EDI
1000b68c  7542                 JNZ 0x1000b6d0
1000b68e  68dcf50010           PUSH 0x1000f5dc
1000b693  ff15c0f00010         CALL dword ptr [0x1000f0c0]
1000b699  8bf0                 MOV ESI,EAX
1000b69b  85f6                 TEST ESI,ESI
1000b69d  746a                 JZ 0x1000b709
1000b69f  8b3d18f00010         MOV EDI,dword ptr [0x1000f018]
1000b6a5  68d0f50010           PUSH 0x1000f5d0
1000b6aa  56                   PUSH ESI
1000b6ab  ffd7                 CALL EDI
1000b6ad  85c0                 TEST EAX,EAX
1000b6af  a360880e10           MOV [0x100e8860],EAX
1000b6b4  7453                 JZ 0x1000b709
1000b6b6  68c0f50010           PUSH 0x1000f5c0
1000b6bb  56                   PUSH ESI
1000b6bc  ffd7                 CALL EDI
1000b6be  68acf50010           PUSH 0x1000f5ac
1000b6c3  56                   PUSH ESI
1000b6c4  a364880e10           MOV [0x100e8864],EAX
1000b6c9  ffd7                 CALL EDI
1000b6cb  a368880e10           MOV [0x100e8868],EAX
1000b6d0  a164880e10           MOV EAX,[0x100e8864]
1000b6d5  85c0                 TEST EAX,EAX
1000b6d7  7404                 JZ 0x1000b6dd
1000b6d9  ffd0                 CALL EAX
1000b6db  8bd8                 MOV EBX,EAX
1000b6dd  85db                 TEST EBX,EBX
1000b6df  740e                 JZ 0x1000b6ef
1000b6e1  a168880e10           MOV EAX,[0x100e8868]
1000b6e6  85c0                 TEST EAX,EAX
1000b6e8  7405                 JZ 0x1000b6ef
1000b6ea  53                   PUSH EBX
1000b6eb  ffd0                 CALL EAX
1000b6ed  8bd8                 MOV EBX,EAX
1000b6ef  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000b6f3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000b6f7  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000b6fb  50                   PUSH EAX
1000b6fc  51                   PUSH ECX
1000b6fd  52                   PUSH EDX
1000b6fe  53                   PUSH EBX
1000b6ff  ff1560880e10         CALL dword ptr [0x100e8860]
1000b705  5f                   POP EDI
1000b706  5e                   POP ESI
1000b707  5b                   POP EBX
1000b708  c3                   RET
1000b709  5f                   POP EDI
1000b70a  5e                   POP ESI
1000b70b  33c0                 XOR EAX,EAX
1000b70d  5b                   POP EBX
1000b70e  c3                   RET
; undefined 1 bytes at 1000b70f

; ==== FUNCTION _strncpy entry=1000b710 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
1000b710  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000b714  57                   PUSH EDI
1000b715  85c9                 TEST ECX,ECX
1000b717  747a                 JZ 0x1000b793
1000b719  56                   PUSH ESI
1000b71a  53                   PUSH EBX
1000b71b  8bd9                 MOV EBX,ECX
1000b71d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000b721  f7c603000000         TEST ESI,0x3
1000b727  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000b72b  7507                 JNZ 0x1000b734
1000b72d  c1e902               SHR ECX,0x2
1000b730  756f                 JNZ 0x1000b7a1
1000b732  eb21                 JMP 0x1000b755
1000b734  8a06                 MOV AL,byte ptr [ESI]
1000b736  46                   INC ESI
1000b737  8807                 MOV byte ptr [EDI],AL
1000b739  47                   INC EDI
1000b73a  49                   DEC ECX
1000b73b  7425                 JZ 0x1000b762
1000b73d  84c0                 TEST AL,AL
1000b73f  7429                 JZ 0x1000b76a
1000b741  f7c603000000         TEST ESI,0x3
1000b747  75eb                 JNZ 0x1000b734
1000b749  8bd9                 MOV EBX,ECX
1000b74b  c1e902               SHR ECX,0x2
1000b74e  7551                 JNZ 0x1000b7a1
1000b750  83e303               AND EBX,0x3
1000b753  740d                 JZ 0x1000b762
1000b755  8a06                 MOV AL,byte ptr [ESI]
1000b757  46                   INC ESI
1000b758  8807                 MOV byte ptr [EDI],AL
1000b75a  47                   INC EDI
1000b75b  84c0                 TEST AL,AL
1000b75d  742f                 JZ 0x1000b78e
1000b75f  4b                   DEC EBX
1000b760  75f3                 JNZ 0x1000b755
1000b762  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000b766  5b                   POP EBX
1000b767  5e                   POP ESI
1000b768  5f                   POP EDI
1000b769  c3                   RET
1000b76a  f7c703000000         TEST EDI,0x3
1000b770  7412                 JZ 0x1000b784
1000b772  8807                 MOV byte ptr [EDI],AL
1000b774  47                   INC EDI
1000b775  49                   DEC ECX
1000b776  0f848a000000         JZ 0x1000b806
1000b77c  f7c703000000         TEST EDI,0x3
1000b782  75ee                 JNZ 0x1000b772
1000b784  8bd9                 MOV EBX,ECX
1000b786  c1e902               SHR ECX,0x2
1000b789  756c                 JNZ 0x1000b7f7
1000b78b  8807                 MOV byte ptr [EDI],AL
1000b78d  47                   INC EDI
1000b78e  4b                   DEC EBX
1000b78f  75fa                 JNZ 0x1000b78b
1000b791  5b                   POP EBX
1000b792  5e                   POP ESI
1000b793  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000b797  5f                   POP EDI
1000b798  c3                   RET
1000b799  8917                 MOV dword ptr [EDI],EDX
1000b79b  83c704               ADD EDI,0x4
1000b79e  49                   DEC ECX
1000b79f  74af                 JZ 0x1000b750
1000b7a1  bafffefe7e           MOV EDX,0x7efefeff
1000b7a6  8b06                 MOV EAX,dword ptr [ESI]
1000b7a8  03d0                 ADD EDX,EAX
1000b7aa  83f0ff               XOR EAX,0xffffffff
1000b7ad  33c2                 XOR EAX,EDX
1000b7af  8b16                 MOV EDX,dword ptr [ESI]
1000b7b1  83c604               ADD ESI,0x4
1000b7b4  a900010181           TEST EAX,0x81010100
1000b7b9  74de                 JZ 0x1000b799
1000b7bb  84d2                 TEST DL,DL
1000b7bd  742c                 JZ 0x1000b7eb
1000b7bf  84f6                 TEST DH,DH
1000b7c1  741e                 JZ 0x1000b7e1
1000b7c3  f7c20000ff00         TEST EDX,0xff0000
1000b7c9  740c                 JZ 0x1000b7d7
1000b7cb  f7c2000000ff         TEST EDX,0xff000000
1000b7d1  75c6                 JNZ 0x1000b799
1000b7d3  8917                 MOV dword ptr [EDI],EDX
1000b7d5  eb18                 JMP 0x1000b7ef
1000b7d7  81e2ffff0000         AND EDX,0xffff
1000b7dd  8917                 MOV dword ptr [EDI],EDX
1000b7df  eb0e                 JMP 0x1000b7ef
1000b7e1  81e2ff000000         AND EDX,0xff
1000b7e7  8917                 MOV dword ptr [EDI],EDX
1000b7e9  eb04                 JMP 0x1000b7ef
1000b7eb  33d2                 XOR EDX,EDX
1000b7ed  8917                 MOV dword ptr [EDI],EDX
1000b7ef  83c704               ADD EDI,0x4
1000b7f2  33c0                 XOR EAX,EAX
1000b7f4  49                   DEC ECX
1000b7f5  740a                 JZ 0x1000b801
1000b7f7  33c0                 XOR EAX,EAX
1000b7f9  8907                 MOV dword ptr [EDI],EAX
1000b7fb  83c704               ADD EDI,0x4
1000b7fe  49                   DEC ECX
1000b7ff  75f8                 JNZ 0x1000b7f9
1000b801  83e303               AND EBX,0x3
1000b804  7585                 JNZ 0x1000b78b
1000b806  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000b80a  5b                   POP EBX
1000b80b  5e                   POP ESI
1000b80c  5f                   POP EDI
1000b80d  c3                   RET
; undefined 2 bytes at 1000b80e

; ==== FUNCTION FUN_1000b810 entry=1000b810 sig=undefined4 __cdecl FUN_1000b810(uint param_1, uint param_2, uint * param_3)
1000b810  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000b814  56                   PUSH ESI
1000b815  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b819  33c0                 XOR EAX,EAX
1000b81b  8d0c16               LEA ECX,[ESI + EDX*0x1]
1000b81e  3bca                 CMP ECX,EDX
1000b820  7204                 JC 0x1000b826
1000b822  3bce                 CMP ECX,ESI
1000b824  7305                 JNC 0x1000b82b
1000b826  b801000000           MOV EAX,0x1
1000b82b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000b82f  5e                   POP ESI
1000b830  890a                 MOV dword ptr [EDX],ECX
1000b832  c3                   RET
; undefined 13 bytes at 1000b833

; ==== FUNCTION FUN_1000b840 entry=1000b840 sig=undefined __cdecl FUN_1000b840(uint * param_1, uint * param_2)
1000b840  56                   PUSH ESI
1000b841  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000b845  57                   PUSH EDI
1000b846  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000b84a  8b0e                 MOV ECX,dword ptr [ESI]
1000b84c  56                   PUSH ESI
1000b84d  8b07                 MOV EAX,dword ptr [EDI]
1000b84f  50                   PUSH EAX
1000b850  51                   PUSH ECX
1000b851  e8baffffff           CALL 0x1000b810
1000b856  83c40c               ADD ESP,0xc
1000b859  85c0                 TEST EAX,EAX
1000b85b  7419                 JZ 0x1000b876
1000b85d  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000b860  8d4604               LEA EAX,[ESI + 0x4]
1000b863  50                   PUSH EAX
1000b864  6a01                 PUSH 0x1
1000b866  52                   PUSH EDX
1000b867  e8a4ffffff           CALL 0x1000b810
1000b86c  83c40c               ADD ESP,0xc
1000b86f  85c0                 TEST EAX,EAX
1000b871  7403                 JZ 0x1000b876
1000b873  ff4608               INC dword ptr [ESI + 0x8]
1000b876  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000b879  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000b87c  8d4604               LEA EAX,[ESI + 0x4]
1000b87f  50                   PUSH EAX
1000b880  51                   PUSH ECX
1000b881  52                   PUSH EDX
1000b882  e889ffffff           CALL 0x1000b810
1000b887  83c40c               ADD ESP,0xc
1000b88a  85c0                 TEST EAX,EAX
1000b88c  7403                 JZ 0x1000b891
1000b88e  ff4608               INC dword ptr [ESI + 0x8]
1000b891  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
1000b894  8b5608               MOV EDX,dword ptr [ESI + 0x8]
1000b897  8d4608               LEA EAX,[ESI + 0x8]
1000b89a  50                   PUSH EAX
1000b89b  51                   PUSH ECX
1000b89c  52                   PUSH EDX
1000b89d  e86effffff           CALL 0x1000b810
1000b8a2  83c40c               ADD ESP,0xc
1000b8a5  5f                   POP EDI
1000b8a6  5e                   POP ESI
1000b8a7  c3                   RET
; undefined 8 bytes at 1000b8a8

; ==== FUNCTION FUN_1000b8b0 entry=1000b8b0 sig=undefined __cdecl FUN_1000b8b0(uint * param_1)
1000b8b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000b8b4  56                   PUSH ESI
1000b8b5  57                   PUSH EDI
1000b8b6  8b30                 MOV ESI,dword ptr [EAX]
1000b8b8  8b7804               MOV EDI,dword ptr [EAX + 0x4]
1000b8bb  8bce                 MOV ECX,ESI
1000b8bd  03f6                 ADD ESI,ESI
1000b8bf  8930                 MOV dword ptr [EAX],ESI
1000b8c1  8d343f               LEA ESI,[EDI + EDI*0x1]
1000b8c4  c1e91f               SHR ECX,0x1f
1000b8c7  0bf1                 OR ESI,ECX
1000b8c9  8b4808               MOV ECX,dword ptr [EAX + 0x8]
1000b8cc  8bd7                 MOV EDX,EDI
1000b8ce  897004               MOV dword ptr [EAX + 0x4],ESI
1000b8d1  c1ea1f               SHR EDX,0x1f
1000b8d4  d1e1                 SHL ECX,0x1
1000b8d6  0bca                 OR ECX,EDX
1000b8d8  5f                   POP EDI
1000b8d9  894808               MOV dword ptr [EAX + 0x8],ECX
1000b8dc  5e                   POP ESI
1000b8dd  c3                   RET
; undefined 2 bytes at 1000b8de

; ==== FUNCTION FUN_1000b8e0 entry=1000b8e0 sig=undefined __cdecl FUN_1000b8e0(uint * param_1)
1000b8e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000b8e4  56                   PUSH ESI
1000b8e5  57                   PUSH EDI
1000b8e6  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000b8e9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000b8ec  8bf2                 MOV ESI,EDX
1000b8ee  8bf9                 MOV EDI,ECX
1000b8f0  c1e61f               SHL ESI,0x1f
1000b8f3  d1e9                 SHR ECX,0x1
1000b8f5  0bce                 OR ECX,ESI
1000b8f7  894804               MOV dword ptr [EAX + 0x4],ECX
1000b8fa  8b08                 MOV ECX,dword ptr [EAX]
1000b8fc  c1e71f               SHL EDI,0x1f
1000b8ff  d1e9                 SHR ECX,0x1
1000b901  d1ea                 SHR EDX,0x1
1000b903  0bcf                 OR ECX,EDI
1000b905  5f                   POP EDI
1000b906  895008               MOV dword ptr [EAX + 0x8],EDX
1000b909  8908                 MOV dword ptr [EAX],ECX
1000b90b  5e                   POP ESI
1000b90c  c3                   RET
; undefined 3 bytes at 1000b90d

; ==== FUNCTION FUN_1000b910 entry=1000b910 sig=undefined __cdecl FUN_1000b910(char * param_1, int param_2, uint * param_3)
1000b910  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000b914  83ec0c               SUB ESP,0xc
1000b917  53                   PUSH EBX
1000b918  55                   PUSH EBP
1000b919  56                   PUSH ESI
1000b91a  8b742424             MOV ESI,dword ptr [ESP + 0x24]
1000b91e  33ed                 XOR EBP,EBP
1000b920  57                   PUSH EDI
1000b921  3bc5                 CMP EAX,EBP
1000b923  bf4e400000           MOV EDI,0x404e
1000b928  892e                 MOV dword ptr [ESI],EBP
1000b92a  896e04               MOV dword ptr [ESI + 0x4],EBP
1000b92d  896e08               MOV dword ptr [ESI + 0x8],EBP
1000b930  7670                 JBE 0x1000b9a2
1000b932  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
1000b936  89442428             MOV dword ptr [ESP + 0x28],EAX
1000b93a  8bc6                 MOV EAX,ESI
1000b93c  56                   PUSH ESI
1000b93d  8b08                 MOV ECX,dword ptr [EAX]
1000b93f  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000b943  8b5004               MOV EDX,dword ptr [EAX + 0x4]
1000b946  89542418             MOV dword ptr [ESP + 0x18],EDX
1000b94a  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000b94d  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000b951  e85affffff           CALL 0x1000b8b0
1000b956  83c404               ADD ESP,0x4
1000b959  56                   PUSH ESI
1000b95a  e851ffffff           CALL 0x1000b8b0
1000b95f  83c404               ADD ESP,0x4
1000b962  8d4c2410             LEA ECX,[ESP + 0x10]
1000b966  51                   PUSH ECX
1000b967  56                   PUSH ESI
1000b968  e8d3feffff           CALL 0x1000b840
1000b96d  83c408               ADD ESP,0x8
1000b970  56                   PUSH ESI
1000b971  e83affffff           CALL 0x1000b8b0
1000b976  0fbe13               MOVSX EDX,byte ptr [EBX]
1000b979  83c404               ADD ESP,0x4
1000b97c  8d442410             LEA EAX,[ESP + 0x10]
1000b980  89542410             MOV dword ptr [ESP + 0x10],EDX
1000b984  896c2414             MOV dword ptr [ESP + 0x14],EBP
1000b988  50                   PUSH EAX
1000b989  56                   PUSH ESI
1000b98a  896c2420             MOV dword ptr [ESP + 0x20],EBP
1000b98e  e8adfeffff           CALL 0x1000b840
1000b993  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000b997  83c408               ADD ESP,0x8
1000b99a  43                   INC EBX
1000b99b  48                   DEC EAX
1000b99c  89442428             MOV dword ptr [ESP + 0x28],EAX
1000b9a0  7598                 JNZ 0x1000b93a
1000b9a2  396e08               CMP dword ptr [ESI + 0x8],EBP
1000b9a5  752c                 JNZ 0x1000b9d3
1000b9a7  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000b9aa  81c7f0ff0000         ADD EDI,0xfff0
1000b9b0  8bc8                 MOV ECX,EAX
1000b9b2  c1e910               SHR ECX,0x10
1000b9b5  894e08               MOV dword ptr [ESI + 0x8],ECX
1000b9b8  8b0e                 MOV ECX,dword ptr [ESI]
1000b9ba  8bd1                 MOV EDX,ECX
1000b9bc  c1ea10               SHR EDX,0x10
1000b9bf  c1e010               SHL EAX,0x10
1000b9c2  0bd0                 OR EDX,EAX
1000b9c4  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000b9c7  c1e110               SHL ECX,0x10
1000b9ca  3bc5                 CMP EAX,EBP
1000b9cc  895604               MOV dword ptr [ESI + 0x4],EDX
1000b9cf  890e                 MOV dword ptr [ESI],ECX
1000b9d1  74d4                 JZ 0x1000b9a7
1000b9d3  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000b9d6  bb00800000           MOV EBX,0x8000
1000b9db  85c3                 TEST EBX,EAX
1000b9dd  7516                 JNZ 0x1000b9f5
1000b9df  56                   PUSH ESI
1000b9e0  e8cbfeffff           CALL 0x1000b8b0
1000b9e5  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000b9e8  83c404               ADD ESP,0x4
1000b9eb  81c7ffff0000         ADD EDI,0xffff
1000b9f1  85c3                 TEST EBX,EAX
1000b9f3  74ea                 JZ 0x1000b9df
1000b9f5  66897e0a             MOV word ptr [ESI + 0xa],DI
1000b9f9  5f                   POP EDI
1000b9fa  5e                   POP ESI
1000b9fb  5d                   POP EBP
1000b9fc  5b                   POP EBX
1000b9fd  83c40c               ADD ESP,0xc
1000ba00  c3                   RET
; undefined 15 bytes at 1000ba01

; ==== FUNCTION FUN_1000ba10 entry=1000ba10 sig=undefined4 __cdecl FUN_1000ba10(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
1000ba10  83ec60               SUB ESP,0x60
1000ba13  8b4c246c             MOV ECX,dword ptr [ESP + 0x6c]
1000ba17  53                   PUSH EBX
1000ba18  8d442448             LEA EAX,[ESP + 0x48]
1000ba1c  55                   PUSH EBP
1000ba1d  56                   PUSH ESI
1000ba1e  89442410             MOV dword ptr [ESP + 0x10],EAX
1000ba22  57                   PUSH EDI
1000ba23  33c0                 XOR EAX,EAX
1000ba25  33f6                 XOR ESI,ESI
1000ba27  33d2                 XOR EDX,EDX
1000ba29  8bf9                 MOV EDI,ECX
1000ba2b  89442434             MOV dword ptr [ESP + 0x34],EAX
1000ba2f  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
1000ba37  8974241c             MOV dword ptr [ESP + 0x1c],ESI
1000ba3b  89442418             MOV dword ptr [ESP + 0x18],EAX
1000ba3f  89442430             MOV dword ptr [ESP + 0x30],EAX
1000ba43  8944242c             MOV dword ptr [ESP + 0x2c],EAX
1000ba47  89442438             MOV dword ptr [ESP + 0x38],EAX
1000ba4b  8944243c             MOV dword ptr [ESP + 0x3c],EAX
1000ba4f  89442428             MOV dword ptr [ESP + 0x28],EAX
1000ba53  89542410             MOV dword ptr [ESP + 0x10],EDX
1000ba57  89442440             MOV dword ptr [ESP + 0x40],EAX
1000ba5b  8be9                 MOV EBP,ECX
1000ba5d  897c2420             MOV dword ptr [ESP + 0x20],EDI
1000ba61  8a4d00               MOV CL,byte ptr [EBP]
1000ba64  80f920               CMP CL,0x20
1000ba67  740f                 JZ 0x1000ba78
1000ba69  80f909               CMP CL,0x9
1000ba6c  740a                 JZ 0x1000ba78
1000ba6e  80f90a               CMP CL,0xa
1000ba71  7405                 JZ 0x1000ba78
1000ba73  80f90d               CMP CL,0xd
1000ba76  7503                 JNZ 0x1000ba7b
1000ba78  45                   INC EBP
1000ba79  ebe6                 JMP 0x1000ba61
1000ba7b  b901000000           MOV ECX,0x1
1000ba80  eb04                 JMP 0x1000ba86
1000ba82  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000ba86  8a5d00               MOV BL,byte ptr [EBP]
1000ba89  45                   INC EBP
1000ba8a  83f80b               CMP EAX,0xb
1000ba8d  885c247c             MOV byte ptr [ESP + 0x7c],BL
1000ba91  0f874c040000         JA 0x1000bee3
switchD_1000ba97::switchD:
1000ba97  ff248570c00010       JMP dword ptr [EAX*0x4 + 0x1000c070]
switchD_1000ba97::caseD_0:
1000ba9e  80fb31               CMP BL,0x31
1000baa1  7c0f                 JL 0x1000bab2
1000baa3  80fb39               CMP BL,0x39
1000baa6  7f0a                 JG 0x1000bab2
1000baa8  b803000000           MOV EAX,0x3
1000baad  e930040000           JMP 0x1000bee2
1000bab2  3a1d482e0110         CMP BL,byte ptr [0x10012e48]
1000bab8  750a                 JNZ 0x1000bac4
1000baba  b805000000           MOV EAX,0x5
1000babf  e91f040000           JMP 0x1000bee3
1000bac4  0fbec3               MOVSX EAX,BL
1000bac7  83e82b               SUB EAX,0x2b
1000baca  7427                 JZ 0x1000baf3
1000bacc  83e802               SUB EAX,0x2
1000bacf  7410                 JZ 0x1000bae1
1000bad1  83e803               SUB EAX,0x3
1000bad4  0f8503040000         JNZ 0x1000bedd
1000bada  8bc1                 MOV EAX,ECX
1000badc  e902040000           JMP 0x1000bee3
1000bae1  b802000000           MOV EAX,0x2
1000bae6  c744243400800000     MOV dword ptr [ESP + 0x34],0x8000
1000baee  e9f0030000           JMP 0x1000bee3
1000baf3  b802000000           MOV EAX,0x2
1000baf8  c744243400000000     MOV dword ptr [ESP + 0x34],0x0
1000bb00  e9de030000           JMP 0x1000bee3
switchD_1000ba97::caseD_1:
1000bb05  80fb31               CMP BL,0x31
1000bb08  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000bb0c  7c0f                 JL 0x1000bb1d
1000bb0e  80fb39               CMP BL,0x39
1000bb11  7f0a                 JG 0x1000bb1d
1000bb13  b803000000           MOV EAX,0x3
1000bb18  e9c5030000           JMP 0x1000bee2
1000bb1d  3a1d482e0110         CMP BL,byte ptr [0x10012e48]
1000bb23  750a                 JNZ 0x1000bb2f
1000bb25  b804000000           MOV EAX,0x4
1000bb2a  e9b4030000           JMP 0x1000bee3
1000bb2f  0fbec3               MOVSX EAX,BL
1000bb32  83c0d5               ADD EAX,-0x2b
1000bb35  83f83a               CMP EAX,0x3a
1000bb38  0f879f030000         JA 0x1000bedd
1000bb3e  33d2                 XOR EDX,EDX
1000bb40  8a90b8c00010         MOV DL,byte ptr [EAX + 0x1000c0b8]
switchD_1000bb46::switchD:
1000bb46  ff2495a0c00010       JMP dword ptr [EDX*0x4 + 0x1000c0a0]
switchD_1000ba97::caseD_2:
1000bb4d  80fb31               CMP BL,0x31
1000bb50  7c0f                 JL 0x1000bb61
1000bb52  80fb39               CMP BL,0x39
1000bb55  7f0a                 JG 0x1000bb61
1000bb57  b803000000           MOV EAX,0x3
1000bb5c  e981030000           JMP 0x1000bee2
1000bb61  3a1d482e0110         CMP BL,byte ptr [0x10012e48]
1000bb67  750a                 JNZ 0x1000bb73
1000bb69  b805000000           MOV EAX,0x5
1000bb6e  e970030000           JMP 0x1000bee3
1000bb73  80fb30               CMP BL,0x30
1000bb76  740c                 JZ 0x1000bb84
1000bb78  b80a000000           MOV EAX,0xa
1000bb7d  8bef                 MOV EBP,EDI
1000bb7f  e95f030000           JMP 0x1000bee3
switchD_1000bb46::caseD_30:
1000bb84  8bc1                 MOV EAX,ECX
1000bb86  e958030000           JMP 0x1000bee3
switchD_1000ba97::caseD_3:
1000bb8b  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000bb8f  390d442e0110         CMP dword ptr [0x10012e44],ECX
1000bb95  7e1b                 JLE 0x1000bbb2
1000bb97  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
1000bb9b  6a04                 PUSH 0x4
1000bb9d  25ff000000           AND EAX,0xff
1000bba2  50                   PUSH EAX
1000bba3  e838daffff           CALL 0x100095e0
1000bba8  83c408               ADD ESP,0x8
1000bbab  b901000000           MOV ECX,0x1
1000bbb0  eb15                 JMP 0x1000bbc7
1000bbb2  8b54247c             MOV EDX,dword ptr [ESP + 0x7c]
1000bbb6  a1502e0110           MOV EAX,[0x10012e50]
1000bbbb  81e2ff000000         AND EDX,0xff
1000bbc1  8a0450               MOV AL,byte ptr [EAX + EDX*0x2]
1000bbc4  83e004               AND EAX,0x4
1000bbc7  85c0                 TEST EAX,EAX
1000bbc9  7431                 JZ 0x1000bbfc
1000bbcb  83fe19               CMP ESI,0x19
1000bbce  7319                 JNC 0x1000bbe9
1000bbd0  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000bbd4  80eb30               SUB BL,0x30
1000bbd7  46                   INC ESI
1000bbd8  8818                 MOV byte ptr [EAX],BL
1000bbda  8a5d00               MOV BL,byte ptr [EBP]
1000bbdd  40                   INC EAX
1000bbde  885c247c             MOV byte ptr [ESP + 0x7c],BL
1000bbe2  89442414             MOV dword ptr [ESP + 0x14],EAX
1000bbe6  45                   INC EBP
1000bbe7  eba6                 JMP 0x1000bb8f
1000bbe9  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000bbed  8a5d00               MOV BL,byte ptr [EBP]
1000bbf0  40                   INC EAX
1000bbf1  885c247c             MOV byte ptr [ESP + 0x7c],BL
1000bbf5  89442410             MOV dword ptr [ESP + 0x10],EAX
1000bbf9  45                   INC EBP
1000bbfa  eb93                 JMP 0x1000bb8f
1000bbfc  a0482e0110           MOV AL,[0x10012e48]
1000bc01  8974241c             MOV dword ptr [ESP + 0x1c],ESI
1000bc05  3ad8                 CMP BL,AL
1000bc07  750a                 JNZ 0x1000bc13
1000bc09  b804000000           MOV EAX,0x4
1000bc0e  e9d0020000           JMP 0x1000bee3
1000bc13  0fbec3               MOVSX EAX,BL
1000bc16  83c0d5               ADD EAX,-0x2b
1000bc19  83f83a               CMP EAX,0x3a
1000bc1c  0f87bb020000         JA 0x1000bedd
1000bc22  33d2                 XOR EDX,EDX
1000bc24  8a9008c10010         MOV DL,byte ptr [EAX + 0x1000c108]
switchD_1000bc2a::switchD:
1000bc2a  ff2495f4c00010       JMP dword ptr [EDX*0x4 + 0x1000c0f4]
switchD_1000ba97::caseD_4:
1000bc31  85f6                 TEST ESI,ESI
1000bc33  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000bc37  894c2430             MOV dword ptr [ESP + 0x30],ECX
1000bc3b  7517                 JNZ 0x1000bc54
1000bc3d  80fb30               CMP BL,0x30
1000bc40  7512                 JNZ 0x1000bc54
1000bc42  8a5d00               MOV BL,byte ptr [EBP]
1000bc45  4a                   DEC EDX
1000bc46  45                   INC EBP
1000bc47  80fb30               CMP BL,0x30
1000bc4a  885c247c             MOV byte ptr [ESP + 0x7c],BL
1000bc4e  74f2                 JZ 0x1000bc42
1000bc50  89542410             MOV dword ptr [ESP + 0x10],EDX
1000bc54  390d442e0110         CMP dword ptr [0x10012e44],ECX
1000bc5a  7e1b                 JLE 0x1000bc77
1000bc5c  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
1000bc60  6a04                 PUSH 0x4
1000bc62  25ff000000           AND EAX,0xff
1000bc67  50                   PUSH EAX
1000bc68  e873d9ffff           CALL 0x100095e0
1000bc6d  83c408               ADD ESP,0x8
1000bc70  b901000000           MOV ECX,0x1
1000bc75  eb15                 JMP 0x1000bc8c
1000bc77  8b54247c             MOV EDX,dword ptr [ESP + 0x7c]
1000bc7b  a1502e0110           MOV EAX,[0x10012e50]
1000bc80  81e2ff000000         AND EDX,0xff
1000bc86  8a0450               MOV AL,byte ptr [EAX + EDX*0x2]
1000bc89  83e004               AND EAX,0x4
1000bc8c  85c0                 TEST EAX,EAX
1000bc8e  7427                 JZ 0x1000bcb7
1000bc90  83fe19               CMP ESI,0x19
1000bc93  7318                 JNC 0x1000bcad
1000bc95  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000bc99  80eb30               SUB BL,0x30
1000bc9c  46                   INC ESI
1000bc9d  8818                 MOV byte ptr [EAX],BL
1000bc9f  40                   INC EAX
1000bca0  89442414             MOV dword ptr [ESP + 0x14],EAX
1000bca4  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000bca8  48                   DEC EAX
1000bca9  89442410             MOV dword ptr [ESP + 0x10],EAX
1000bcad  8a5d00               MOV BL,byte ptr [EBP]
1000bcb0  45                   INC EBP
1000bcb1  885c247c             MOV byte ptr [ESP + 0x7c],BL
1000bcb5  eb9d                 JMP 0x1000bc54
1000bcb7  0fbec3               MOVSX EAX,BL
1000bcba  83c0d5               ADD EAX,-0x2b
1000bcbd  8974241c             MOV dword ptr [ESP + 0x1c],ESI
1000bcc1  83f83a               CMP EAX,0x3a
1000bcc4  0f8713020000         JA 0x1000bedd
1000bcca  33d2                 XOR EDX,EDX
1000bccc  8a9058c10010         MOV DL,byte ptr [EAX + 0x1000c158]
switchD_1000bcd2::switchD:
1000bcd2  ff249544c10010       JMP dword ptr [EDX*0x4 + 0x1000c144]
switchD_1000bcd2::caseD_44:
1000bcd9  b806000000           MOV EAX,0x6
1000bcde  e900020000           JMP 0x1000bee3
switchD_1000bcd2::caseD_2b:
1000bce3  4d                   DEC EBP
1000bce4  b80b000000           MOV EAX,0xb
1000bce9  e9f5010000           JMP 0x1000bee3
switchD_1000ba97::caseD_5:
1000bcee  a1442e0110           MOV EAX,[0x10012e44]
1000bcf3  894c2430             MOV dword ptr [ESP + 0x30],ECX
1000bcf7  3bc1                 CMP EAX,ECX
1000bcf9  7e16                 JLE 0x1000bd11
1000bcfb  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
1000bcff  6a04                 PUSH 0x4
1000bd01  25ff000000           AND EAX,0xff
1000bd06  50                   PUSH EAX
1000bd07  e8d4d8ffff           CALL 0x100095e0
1000bd0c  83c408               ADD ESP,0x8
1000bd0f  eb16                 JMP 0x1000bd27
1000bd11  8b4c247c             MOV ECX,dword ptr [ESP + 0x7c]
1000bd15  8b15502e0110         MOV EDX,dword ptr [0x10012e50]
1000bd1b  81e1ff000000         AND ECX,0xff
1000bd21  8a044a               MOV AL,byte ptr [EDX + ECX*0x2]
1000bd24  83e004               AND EAX,0x4
1000bd27  85c0                 TEST EAX,EAX
1000bd29  7410                 JZ 0x1000bd3b
1000bd2b  b804000000           MOV EAX,0x4
1000bd30  4d                   DEC EBP
1000bd31  b901000000           MOV ECX,0x1
1000bd36  e9a8010000           JMP 0x1000bee3
1000bd3b  b80a000000           MOV EAX,0xa
1000bd40  8bef                 MOV EBP,EDI
1000bd42  b901000000           MOV ECX,0x1
1000bd47  e997010000           JMP 0x1000bee3
switchD_1000ba97::caseD_6:
1000bd4c  8d7dfe               LEA EDI,[EBP + -0x2]
1000bd4f  80fb31               CMP BL,0x31
1000bd52  897c2420             MOV dword ptr [ESP + 0x20],EDI
1000bd56  7c0f                 JL 0x1000bd67
1000bd58  80fb39               CMP BL,0x39
1000bd5b  7f0a                 JG 0x1000bd67
1000bd5d  b809000000           MOV EAX,0x9
1000bd62  e97b010000           JMP 0x1000bee2
1000bd67  0fbec3               MOVSX EAX,BL
1000bd6a  83e82b               SUB EAX,0x2b
1000bd6d  0f8463010000         JZ 0x1000bed6
1000bd73  83e802               SUB EAX,0x2
1000bd76  0f844b010000         JZ 0x1000bec7
1000bd7c  83e803               SUB EAX,0x3
1000bd7f  eb45                 JMP 0x1000bdc6
switchD_1000ba97::caseD_8:
1000bd81  80fb30               CMP BL,0x30
1000bd84  894c242c             MOV dword ptr [ESP + 0x2c],ECX
1000bd88  7509                 JNZ 0x1000bd93
1000bd8a  8a5d00               MOV BL,byte ptr [EBP]
1000bd8d  45                   INC EBP
1000bd8e  80fb30               CMP BL,0x30
1000bd91  74f7                 JZ 0x1000bd8a
1000bd93  80fb31               CMP BL,0x31
1000bd96  0f8c41010000         JL 0x1000bedd
1000bd9c  80fb39               CMP BL,0x39
1000bd9f  0f8f38010000         JG 0x1000bedd
1000bda5  b809000000           MOV EAX,0x9
1000bdaa  e933010000           JMP 0x1000bee2
switchD_1000ba97::caseD_7:
1000bdaf  80fb31               CMP BL,0x31
1000bdb2  7c0f                 JL 0x1000bdc3
1000bdb4  80fb39               CMP BL,0x39
1000bdb7  7f0a                 JG 0x1000bdc3
1000bdb9  b809000000           MOV EAX,0x9
1000bdbe  e91f010000           JMP 0x1000bee2
1000bdc3  80fb30               CMP BL,0x30
1000bdc6  740c                 JZ 0x1000bdd4
1000bdc8  b80a000000           MOV EAX,0xa
1000bdcd  8bef                 MOV EBP,EDI
1000bdcf  e90f010000           JMP 0x1000bee3
1000bdd4  b808000000           MOV EAX,0x8
1000bdd9  e905010000           JMP 0x1000bee3
switchD_1000ba97::caseD_9:
1000bdde  894c242c             MOV dword ptr [ESP + 0x2c],ECX
1000bde2  33ff                 XOR EDI,EDI
1000bde4  390d442e0110         CMP dword ptr [0x10012e44],ECX
1000bdea  7e18                 JLE 0x1000be04
1000bdec  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
1000bdf0  6a04                 PUSH 0x4
1000bdf2  8bc6                 MOV EAX,ESI
1000bdf4  25ff000000           AND EAX,0xff
1000bdf9  50                   PUSH EAX
1000bdfa  e8e1d7ffff           CALL 0x100095e0
1000bdff  83c408               ADD ESP,0x8
1000be02  eb18                 JMP 0x1000be1c
1000be04  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
1000be08  8b15502e0110         MOV EDX,dword ptr [0x10012e50]
1000be0e  8bce                 MOV ECX,ESI
1000be10  81e1ff000000         AND ECX,0xff
1000be16  8a044a               MOV AL,byte ptr [EDX + ECX*0x2]
1000be19  83e004               AND EAX,0x4
1000be1c  85c0                 TEST EAX,EAX
1000be1e  7426                 JZ 0x1000be46
1000be20  0fbecb               MOVSX ECX,BL
1000be23  8d04bf               LEA EAX,[EDI + EDI*0x4]
1000be26  8d7c41d0             LEA EDI,[ECX + EAX*0x2 + -0x30]
1000be2a  81ff50140000         CMP EDI,0x1450
1000be30  7f0f                 JG 0x1000be41
1000be32  8a5d00               MOV BL,byte ptr [EBP]
1000be35  45                   INC EBP
1000be36  885c247c             MOV byte ptr [ESP + 0x7c],BL
1000be3a  b901000000           MOV ECX,0x1
1000be3f  eba3                 JMP 0x1000bde4
1000be41  bf51140000           MOV EDI,0x1451
1000be46  897c2428             MOV dword ptr [ESP + 0x28],EDI
1000be4a  833d442e011001       CMP dword ptr [0x10012e44],0x1
1000be51  7e13                 JLE 0x1000be66
1000be53  81e6ff000000         AND ESI,0xff
1000be59  6a04                 PUSH 0x4
1000be5b  56                   PUSH ESI
1000be5c  e87fd7ffff           CALL 0x100095e0
1000be61  83c408               ADD ESP,0x8
1000be64  eb12                 JMP 0x1000be78
1000be66  8b15502e0110         MOV EDX,dword ptr [0x10012e50]
1000be6c  81e6ff000000         AND ESI,0xff
1000be72  8a0472               MOV AL,byte ptr [EDX + ESI*0x2]
1000be75  83e004               AND EAX,0x4
1000be78  85c0                 TEST EAX,EAX
1000be7a  740e                 JZ 0x1000be8a
1000be7c  8a4500               MOV AL,byte ptr [EBP]
1000be7f  45                   INC EBP
1000be80  8844247c             MOV byte ptr [ESP + 0x7c],AL
1000be84  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
1000be88  ebc0                 JMP 0x1000be4a
1000be8a  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000be8e  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000be92  b80a000000           MOV EAX,0xa
1000be97  4d                   DEC EBP
1000be98  b901000000           MOV ECX,0x1
1000be9d  eb44                 JMP 0x1000bee3
switchD_1000ba97::caseD_b:
1000be9f  8b84248c000000       MOV EAX,dword ptr [ESP + 0x8c]
1000bea6  85c0                 TEST EAX,EAX
1000bea8  7433                 JZ 0x1000bedd
1000beaa  0fbec3               MOVSX EAX,BL
1000bead  8d7dff               LEA EDI,[EBP + -0x1]
1000beb0  83e82b               SUB EAX,0x2b
1000beb3  897c2420             MOV dword ptr [ESP + 0x20],EDI
1000beb7  741d                 JZ 0x1000bed6
1000beb9  83e802               SUB EAX,0x2
1000bebc  7409                 JZ 0x1000bec7
1000bebe  b80a000000           MOV EAX,0xa
1000bec3  8bef                 MOV EBP,EDI
1000bec5  eb1c                 JMP 0x1000bee3
1000bec7  b807000000           MOV EAX,0x7
1000becc  c7442424ffffffff     MOV dword ptr [ESP + 0x24],0xffffffff
1000bed4  eb0d                 JMP 0x1000bee3
1000bed6  b807000000           MOV EAX,0x7
1000bedb  eb06                 JMP 0x1000bee3
switchD_1000bcd2::caseD_2c:
1000bedd  b80a000000           MOV EAX,0xa
1000bee2  4d                   DEC EBP
switchD_1000ba97::caseD_a:
1000bee3  83f80a               CMP EAX,0xa
1000bee6  0f8596fbffff         JNZ 0x1000ba82
1000beec  8b4c2478             MOV ECX,dword ptr [ESP + 0x78]
1000bef0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000bef4  85c0                 TEST EAX,EAX
1000bef6  8929                 MOV dword ptr [ECX],EBP
1000bef8  0f84a6000000         JZ 0x1000bfa4
1000befe  83fe18               CMP ESI,0x18
1000bf01  7623                 JBE 0x1000bf26
1000bf03  8a44246b             MOV AL,byte ptr [ESP + 0x6b]
1000bf07  3c05                 CMP AL,0x5
1000bf09  7c06                 JL 0x1000bf11
1000bf0b  fec0                 INC AL
1000bf0d  8844246b             MOV byte ptr [ESP + 0x6b],AL
1000bf11  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000bf15  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000bf19  48                   DEC EAX
1000bf1a  41                   INC ECX
1000bf1b  be18000000           MOV ESI,0x18
1000bf20  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000bf24  eb08                 JMP 0x1000bf2e
1000bf26  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000bf2a  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000bf2e  85f6                 TEST ESI,ESI
1000bf30  0f862d010000         JBE 0x1000c063
1000bf36  8a50ff               MOV DL,byte ptr [EAX + -0x1]
1000bf39  48                   DEC EAX
1000bf3a  84d2                 TEST DL,DL
1000bf3c  750e                 JNZ 0x1000bf4c
1000bf3e  8a50ff               MOV DL,byte ptr [EAX + -0x1]
1000bf41  4e                   DEC ESI
1000bf42  41                   INC ECX
1000bf43  48                   DEC EAX
1000bf44  84d2                 TEST DL,DL
1000bf46  74f6                 JZ 0x1000bf3e
1000bf48  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000bf4c  8d542444             LEA EDX,[ESP + 0x44]
1000bf50  8d442454             LEA EAX,[ESP + 0x54]
1000bf54  52                   PUSH EDX
1000bf55  56                   PUSH ESI
1000bf56  50                   PUSH EAX
1000bf57  e8b4f9ffff           CALL 0x1000b910
1000bf5c  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000bf60  83c40c               ADD ESP,0xc
1000bf63  85c0                 TEST EAX,EAX
1000bf65  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000bf69  7d02                 JGE 0x1000bf6d
1000bf6b  f7d8                 NEG EAX
1000bf6d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000bf71  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000bf75  03c2                 ADD EAX,EDX
1000bf77  85c9                 TEST ECX,ECX
1000bf79  7507                 JNZ 0x1000bf82
1000bf7b  03842484000000       ADD EAX,dword ptr [ESP + 0x84]
1000bf82  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000bf86  85c9                 TEST ECX,ECX
1000bf88  7507                 JNZ 0x1000bf91
1000bf8a  2b842488000000       SUB EAX,dword ptr [ESP + 0x88]
1000bf91  3d50140000           CMP EAX,0x1450
1000bf96  0f8e88000000         JLE 0x1000c024
1000bf9c  c744243801000000     MOV dword ptr [ESP + 0x38],0x1
1000bfa4  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
1000bfa8  8b54247c             MOV EDX,dword ptr [ESP + 0x7c]
1000bfac  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
1000bfb0  8b4c247c             MOV ECX,dword ptr [ESP + 0x7c]
1000bfb4  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000bfb8  85ff                 TEST EDI,EDI
1000bfba  750f                 JNZ 0x1000bfcb
1000bfbc  33c9                 XOR ECX,ECX
1000bfbe  33c0                 XOR EAX,EAX
1000bfc0  33d2                 XOR EDX,EDX
1000bfc2  33f6                 XOR ESI,ESI
1000bfc4  bb04000000           MOV EBX,0x4
1000bfc9  eb38                 JMP 0x1000c003
1000bfcb  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
1000bfcf  85ff                 TEST EDI,EDI
1000bfd1  7415                 JZ 0x1000bfe8
1000bfd3  33f6                 XOR ESI,ESI
1000bfd5  b8ff7f0000           MOV EAX,0x7fff
1000bfda  ba00000080           MOV EDX,0x80000000
1000bfdf  33c9                 XOR ECX,ECX
1000bfe1  bb02000000           MOV EBX,0x2
1000bfe6  eb1b                 JMP 0x1000c003
1000bfe8  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
1000bfec  85ff                 TEST EDI,EDI
1000bfee  740f                 JZ 0x1000bfff
1000bff0  33c9                 XOR ECX,ECX
1000bff2  33c0                 XOR EAX,EAX
1000bff4  33d2                 XOR EDX,EDX
1000bff6  33f6                 XOR ESI,ESI
1000bff8  bb01000000           MOV EBX,0x1
1000bffd  eb04                 JMP 0x1000c003
1000bfff  8b5c2440             MOV EBX,dword ptr [ESP + 0x40]
1000c003  8b7c2474             MOV EDI,dword ptr [ESP + 0x74]
1000c007  66890f               MOV word ptr [EDI],CX
1000c00a  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
1000c00e  0bc1                 OR EAX,ECX
1000c010  897702               MOV dword ptr [EDI + 0x2],ESI
1000c013  895706               MOV dword ptr [EDI + 0x6],EDX
1000c016  6689470a             MOV word ptr [EDI + 0xa],AX
1000c01a  5f                   POP EDI
1000c01b  5e                   POP ESI
1000c01c  8bc3                 MOV EAX,EBX
1000c01e  5d                   POP EBP
1000c01f  5b                   POP EBX
1000c020  83c460               ADD ESP,0x60
1000c023  c3                   RET
1000c024  3db0ebffff           CMP EAX,0xffffebb0
1000c029  7d0d                 JGE 0x1000c038
1000c02b  c744243c01000000     MOV dword ptr [ESP + 0x3c],0x1
1000c033  e96cffffff           JMP 0x1000bfa4
1000c038  8b8c2480000000       MOV ECX,dword ptr [ESP + 0x80]
1000c03f  8d542444             LEA EDX,[ESP + 0x44]
1000c043  51                   PUSH ECX
1000c044  50                   PUSH EAX
1000c045  52                   PUSH EDX
1000c046  e8551b0000           CALL 0x1000dba0
1000c04b  8b4c2450             MOV ECX,dword ptr [ESP + 0x50]
1000c04f  8b742452             MOV ESI,dword ptr [ESP + 0x52]
1000c053  8b542456             MOV EDX,dword ptr [ESP + 0x56]
1000c057  8b44245a             MOV EAX,dword ptr [ESP + 0x5a]
1000c05b  83c40c               ADD ESP,0xc
1000c05e  e951ffffff           JMP 0x1000bfb4
1000c063  33c9                 XOR ECX,ECX
1000c065  33c0                 XOR EAX,EAX
1000c067  33d2                 XOR EDX,EDX
1000c069  33f6                 XOR ESI,ESI
1000c06b  e944ffffff           JMP 0x1000bfb4
switchD_1000ba97::switchdataD_1000c070:
1000c070  addr 1000ba9e
1000c074  addr 1000bb05
1000c078  addr 1000bb4d
1000c07c  addr 1000bb8b
1000c080  addr 1000bc31
1000c084  addr 1000bcee
1000c088  addr 1000bd4c
1000c08c  addr 1000bdaf
1000c090  addr 1000bd81
1000c094  addr 1000bdde
1000c098  addr 1000bee3
1000c09c  addr 1000be9f
switchD_1000bb46::switchdataD_1000c0a0:
1000c0a0  addr 1000bce3
1000c0a4  addr 1000bce3
1000c0a8  addr 1000bb84
1000c0ac  addr 1000bcd9
1000c0b0  addr 1000bcd9
1000c0b4  addr 1000bedd
switchD_1000bb46::switchdataD_1000c0b8:
1000c0b8  db 0h
1000c0b9  db 5h
1000c0ba  db 1h
1000c0bb  db 5h
1000c0bc  db 5h
1000c0bd  db 2h
1000c0be  db 5h
1000c0bf  db 5h
1000c0c0  db 5h
1000c0c1  db 5h
1000c0c2  db 5h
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
1000c0d1  db 3h
1000c0d2  db 3h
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
1000c0e1  db 5h
1000c0e2  db 5h
1000c0e3  db 5h
1000c0e4  db 5h
1000c0e5  db 5h
1000c0e6  db 5h
1000c0e7  db 5h
1000c0e8  db 5h
1000c0e9  db 5h
1000c0ea  db 5h
1000c0eb  db 5h
1000c0ec  db 5h
1000c0ed  db 5h
1000c0ee  db 5h
1000c0ef  db 5h
1000c0f0  db 5h
1000c0f1  db 4h
1000c0f2  db 4h
; undefined 1 bytes at 1000c0f3
switchD_1000bc2a::switchdataD_1000c0f4:
1000c0f4  addr 1000bce3
1000c0f8  addr 1000bce3
1000c0fc  addr 1000bcd9
1000c100  addr 1000bcd9
1000c104  addr 1000bedd
switchD_1000bc2a::switchdataD_1000c108:
1000c108  db 0h
1000c109  db 4h
1000c10a  db 1h
1000c10b  db 4h
1000c10c  db 4h
1000c10d  db 4h
1000c10e  db 4h
1000c10f  db 4h
1000c110  db 4h
1000c111  db 4h
1000c112  db 4h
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
1000c121  db 2h
1000c122  db 2h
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
1000c131  db 4h
1000c132  db 4h
1000c133  db 4h
1000c134  db 4h
1000c135  db 4h
1000c136  db 4h
1000c137  db 4h
1000c138  db 4h
1000c139  db 4h
1000c13a  db 4h
1000c13b  db 4h
1000c13c  db 4h
1000c13d  db 4h
1000c13e  db 4h
1000c13f  db 4h
1000c140  db 4h
1000c141  db 3h
1000c142  db 3h
; undefined 1 bytes at 1000c143
switchD_1000bcd2::switchdataD_1000c144:
1000c144  addr 1000bce3
1000c148  addr 1000bce3
1000c14c  addr 1000bcd9
1000c150  addr 1000bcd9
1000c154  addr 1000bedd
switchD_1000bcd2::switchdataD_1000c158:
1000c158  db 0h
1000c159  db 4h
1000c15a  db 1h
1000c15b  db 4h
1000c15c  db 4h
1000c15d  db 4h
1000c15e  db 4h
1000c15f  db 4h
1000c160  db 4h
1000c161  db 4h
1000c162  db 4h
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
1000c171  db 2h
1000c172  db 2h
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
1000c181  db 4h
1000c182  db 4h
1000c183  db 4h
1000c184  db 4h
1000c185  db 4h
1000c186  db 4h
1000c187  db 4h
1000c188  db 4h
1000c189  db 4h
1000c18a  db 4h
1000c18b  db 4h
1000c18c  db 4h
1000c18d  db 4h
1000c18e  db 4h
1000c18f  db 4h
1000c190  db 4h
1000c191  db 3h
1000c192  db 3h
; undefined 13 bytes at 1000c193

; ==== FUNCTION FUN_1000c1a0 entry=1000c1a0 sig=undefined4 __cdecl FUN_1000c1a0(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6)
1000c1a0  83ec20               SUB ESP,0x20
1000c1a3  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000c1a7  b0cc                 MOV AL,0xcc
1000c1a9  88442404             MOV byte ptr [ESP + 0x4],AL
1000c1ad  88442405             MOV byte ptr [ESP + 0x5],AL
1000c1b1  88442406             MOV byte ptr [ESP + 0x6],AL
1000c1b5  88442407             MOV byte ptr [ESP + 0x7],AL
1000c1b9  88442408             MOV byte ptr [ESP + 0x8],AL
1000c1bd  88442409             MOV byte ptr [ESP + 0x9],AL
1000c1c1  8844240a             MOV byte ptr [ESP + 0xa],AL
1000c1c5  8844240b             MOV byte ptr [ESP + 0xb],AL
1000c1c9  8844240c             MOV byte ptr [ESP + 0xc],AL
1000c1cd  8844240d             MOV byte ptr [ESP + 0xd],AL
1000c1d1  8bc1                 MOV EAX,ECX
1000c1d3  53                   PUSH EBX
1000c1d4  2500800000           AND EAX,0x8000
1000c1d9  55                   PUSH EBP
1000c1da  81e1ff7f0000         AND ECX,0x7fff
1000c1e0  56                   PUSH ESI
1000c1e1  6685c0               TEST AX,AX
1000c1e4  57                   PUSH EDI
1000c1e5  c644241efb           MOV byte ptr [ESP + 0x1e],0xfb
1000c1ea  c644241f3f           MOV byte ptr [ESP + 0x1f],0x3f
1000c1ef  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
1000c1f7  740a                 JZ 0x1000c203
1000c1f9  8b7c2448             MOV EDI,dword ptr [ESP + 0x48]
1000c1fd  c647022d             MOV byte ptr [EDI + 0x2],0x2d
1000c201  eb0a                 JMP 0x1000c20d
1000c203  8b542448             MOV EDX,dword ptr [ESP + 0x48]
1000c207  8bfa                 MOV EDI,EDX
1000c209  c6420220             MOV byte ptr [EDX + 0x2],0x20
1000c20d  8b542438             MOV EDX,dword ptr [ESP + 0x38]
1000c211  8b5c2434             MOV EBX,dword ptr [ESP + 0x34]
1000c215  6685c9               TEST CX,CX
1000c218  7510                 JNZ 0x1000c22a
1000c21a  85d2                 TEST EDX,EDX
1000c21c  750c                 JNZ 0x1000c22a
1000c21e  85db                 TEST EBX,EBX
1000c220  7508                 JNZ 0x1000c22a
1000c222  66891f               MOV word ptr [EDI],BX
1000c225  e985010000           JMP 0x1000c3af
1000c22a  6681f9ff7f           CMP CX,0x7fff
1000c22f  0f85d8000000         JNZ 0x1000c30d
1000c235  81fa00000080         CMP EDX,0x80000000
1000c23b  66c7070100           MOV word ptr [EDI],0x1
1000c240  7504                 JNZ 0x1000c246
1000c242  85db                 TEST EBX,EBX
1000c244  7436                 JZ 0x1000c27c
1000c246  f7c200000040         TEST EDX,0x40000000
1000c24c  752e                 JNZ 0x1000c27c
1000c24e  8b0d44f60010         MOV ECX,dword ptr [0x1000f644]
1000c254  8d4704               LEA EAX,[EDI + 0x4]
1000c257  894f04               MOV dword ptr [EDI + 0x4],ECX
1000c25a  668b1548f60010       MOV DX,word ptr [0x1000f648]
1000c261  66895004             MOV word ptr [EAX + 0x4],DX
1000c265  8a0d4af60010         MOV CL,byte ptr [0x1000f64a]
1000c26b  c6470306             MOV byte ptr [EDI + 0x3],0x6
1000c26f  884806               MOV byte ptr [EAX + 0x6],CL
1000c272  33c0                 XOR EAX,EAX
1000c274  5f                   POP EDI
1000c275  5e                   POP ESI
1000c276  5d                   POP EBP
1000c277  5b                   POP EBX
1000c278  83c420               ADD ESP,0x20
1000c27b  c3                   RET
1000c27c  6685c0               TEST AX,AX
1000c27f  7430                 JZ 0x1000c2b1
1000c281  81fa000000c0         CMP EDX,0xc0000000
1000c287  7528                 JNZ 0x1000c2b1
1000c289  85db                 TEST EBX,EBX
1000c28b  7524                 JNZ 0x1000c2b1
1000c28d  a13cf60010           MOV EAX,[0x1000f63c]
1000c292  8d5704               LEA EDX,[EDI + 0x4]
1000c295  894704               MOV dword ptr [EDI + 0x4],EAX
1000c298  668b0d40f60010       MOV CX,word ptr [0x1000f640]
1000c29f  c6470305             MOV byte ptr [EDI + 0x3],0x5
1000c2a3  33c0                 XOR EAX,EAX
1000c2a5  66894a04             MOV word ptr [EDX + 0x4],CX
1000c2a9  5f                   POP EDI
1000c2aa  5e                   POP ESI
1000c2ab  5d                   POP EBP
1000c2ac  5b                   POP EBX
1000c2ad  83c420               ADD ESP,0x20
1000c2b0  c3                   RET
1000c2b1  81fa00000080         CMP EDX,0x80000000
1000c2b7  7528                 JNZ 0x1000c2e1
1000c2b9  85db                 TEST EBX,EBX
1000c2bb  7524                 JNZ 0x1000c2e1
1000c2bd  a134f60010           MOV EAX,[0x1000f634]
1000c2c2  8d5704               LEA EDX,[EDI + 0x4]
1000c2c5  894704               MOV dword ptr [EDI + 0x4],EAX
1000c2c8  668b0d38f60010       MOV CX,word ptr [0x1000f638]
1000c2cf  c6470305             MOV byte ptr [EDI + 0x3],0x5
1000c2d3  33c0                 XOR EAX,EAX
1000c2d5  66894a04             MOV word ptr [EDX + 0x4],CX
1000c2d9  5f                   POP EDI
1000c2da  5e                   POP ESI
1000c2db  5d                   POP EBP
1000c2dc  5b                   POP EBX
1000c2dd  83c420               ADD ESP,0x20
1000c2e0  c3                   RET
1000c2e1  a12cf60010           MOV EAX,[0x1000f62c]
1000c2e6  8d5704               LEA EDX,[EDI + 0x4]
1000c2e9  894704               MOV dword ptr [EDI + 0x4],EAX
1000c2ec  668b0d30f60010       MOV CX,word ptr [0x1000f630]
1000c2f3  66894a04             MOV word ptr [EDX + 0x4],CX
1000c2f7  a032f60010           MOV AL,[0x1000f632]
1000c2fc  c6470306             MOV byte ptr [EDI + 0x3],0x6
1000c300  884206               MOV byte ptr [EDX + 0x6],AL
1000c303  33c0                 XOR EAX,EAX
1000c305  5f                   POP EDI
1000c306  5e                   POP ESI
1000c307  5d                   POP EBP
1000c308  5b                   POP EBX
1000c309  83c420               ADD ESP,0x20
1000c30c  c3                   RET
1000c30d  8bc2                 MOV EAX,EDX
1000c30f  8bf1                 MOV ESI,ECX
1000c311  c1e818               SHR EAX,0x18
1000c314  81e6ffff0000         AND ESI,0xffff
1000c31a  25ffff0000           AND EAX,0xffff
1000c31f  c1ee08               SHR ESI,0x8
1000c322  66894c242a           MOV word ptr [ESP + 0x2a],CX
1000c327  89542426             MOV dword ptr [ESP + 0x26],EDX
1000c32b  8d0446               LEA EAX,[ESI + EAX*0x2]
1000c32e  895c2422             MOV dword ptr [ESP + 0x22],EBX
1000c332  6a01                 PUSH 0x1
1000c334  8d542424             LEA EDX,[ESP + 0x24]
1000c338  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000c33b  33db                 XOR EBX,EBX
1000c33d  66895c2424           MOV word ptr [ESP + 0x24],BX
1000c342  8d3470               LEA ESI,[EAX + ESI*0x2]
1000c345  8d34b0               LEA ESI,[EAX + ESI*0x4]
1000c348  8bc1                 MOV EAX,ECX
1000c34a  25ffff0000           AND EAX,0xffff
1000c34f  8be8                 MOV EBP,EAX
1000c351  c1e504               SHL EBP,0x4
1000c354  03e8                 ADD EBP,EAX
1000c356  8d04e8               LEA EAX,[EAX + EBP*0x8]
1000c359  8d04c0               LEA EAX,[EAX + EAX*0x8]
1000c35c  c1e004               SHL EAX,0x4
1000c35f  8db4060cedbcec       LEA ESI,[ESI + EAX*0x1 + 0xecbced0c]
1000c366  c1fe10               SAR ESI,0x10
1000c369  0fbfce               MOVSX ECX,SI
1000c36c  f7d9                 NEG ECX
1000c36e  51                   PUSH ECX
1000c36f  52                   PUSH EDX
1000c370  e82b180000           CALL 0x1000dba0
1000c375  83c40c               ADD ESP,0xc
1000c378  66817c242aff3f       CMP word ptr [ESP + 0x2a],0x3fff
1000c37f  7213                 JC 0x1000c394
1000c381  8d442414             LEA EAX,[ESP + 0x14]
1000c385  8d4c2420             LEA ECX,[ESP + 0x20]
1000c389  50                   PUSH EAX
1000c38a  51                   PUSH ECX
1000c38b  46                   INC ESI
1000c38c  e84f150000           CALL 0x1000d8e0
1000c391  83c408               ADD ESP,0x8
1000c394  8a442444             MOV AL,byte ptr [ESP + 0x44]
1000c398  668937               MOV word ptr [EDI],SI
1000c39b  a801                 TEST AL,0x1
1000c39d  742d                 JZ 0x1000c3cc
1000c39f  8b6c2440             MOV EBP,dword ptr [ESP + 0x40]
1000c3a3  0fbfd6               MOVSX EDX,SI
1000c3a6  03ea                 ADD EBP,EDX
1000c3a8  3beb                 CMP EBP,EBX
1000c3aa  7f24                 JG 0x1000c3d0
1000c3ac  66891f               MOV word ptr [EDI],BX
1000c3af  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000c3b3  c6470301             MOV byte ptr [EDI + 0x3],0x1
1000c3b7  c6470430             MOV byte ptr [EDI + 0x4],0x30
1000c3bb  c6470500             MOV byte ptr [EDI + 0x5],0x0
1000c3bf  b801000000           MOV EAX,0x1
1000c3c4  5f                   POP EDI
1000c3c5  5e                   POP ESI
1000c3c6  5d                   POP EBP
1000c3c7  5b                   POP EBX
1000c3c8  83c420               ADD ESP,0x20
1000c3cb  c3                   RET
1000c3cc  8b6c2440             MOV EBP,dword ptr [ESP + 0x40]
1000c3d0  83fd15               CMP EBP,0x15
1000c3d3  7e05                 JLE 0x1000c3da
1000c3d5  bd15000000           MOV EBP,0x15
1000c3da  8b74242a             MOV ESI,dword ptr [ESP + 0x2a]
1000c3de  66895c242a           MOV word ptr [ESP + 0x2a],BX
1000c3e3  81e6ffff0000         AND ESI,0xffff
1000c3e9  bb08000000           MOV EBX,0x8
1000c3ee  81eefe3f0000         SUB ESI,0x3ffe
1000c3f4  8d442420             LEA EAX,[ESP + 0x20]
1000c3f8  50                   PUSH EAX
1000c3f9  e8b2f4ffff           CALL 0x1000b8b0
1000c3fe  83c404               ADD ESP,0x4
1000c401  4b                   DEC EBX
1000c402  75f0                 JNZ 0x1000c3f4
1000c404  85f6                 TEST ESI,ESI
1000c406  7d1a                 JGE 0x1000c422
1000c408  f7de                 NEG ESI
1000c40a  81e6ff000000         AND ESI,0xff
1000c410  7e10                 JLE 0x1000c422
1000c412  8d4c2420             LEA ECX,[ESP + 0x20]
1000c416  51                   PUSH ECX
1000c417  e8c4f4ffff           CALL 0x1000b8e0
1000c41c  83c404               ADD ESP,0x4
1000c41f  4e                   DEC ESI
1000c420  75f0                 JNZ 0x1000c412
1000c422  8d7704               LEA ESI,[EDI + 0x4]
1000c425  8d7d01               LEA EDI,[EBP + 0x1]
1000c428  85ff                 TEST EDI,EDI
1000c42a  8bde                 MOV EBX,ESI
1000c42c  7e63                 JLE 0x1000c491
1000c42e  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000c432  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000c436  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000c43a  89542434             MOV dword ptr [ESP + 0x34],EDX
1000c43e  8d542420             LEA EDX,[ESP + 0x20]
1000c442  89442438             MOV dword ptr [ESP + 0x38],EAX
1000c446  52                   PUSH EDX
1000c447  894c2440             MOV dword ptr [ESP + 0x40],ECX
1000c44b  e860f4ffff           CALL 0x1000b8b0
1000c450  83c404               ADD ESP,0x4
1000c453  8d442420             LEA EAX,[ESP + 0x20]
1000c457  50                   PUSH EAX
1000c458  e853f4ffff           CALL 0x1000b8b0
1000c45d  83c404               ADD ESP,0x4
1000c460  8d4c2434             LEA ECX,[ESP + 0x34]
1000c464  8d542420             LEA EDX,[ESP + 0x20]
1000c468  51                   PUSH ECX
1000c469  52                   PUSH EDX
1000c46a  e8d1f3ffff           CALL 0x1000b840
1000c46f  83c408               ADD ESP,0x8
1000c472  8d442420             LEA EAX,[ESP + 0x20]
1000c476  50                   PUSH EAX
1000c477  e834f4ffff           CALL 0x1000b8b0
1000c47c  8a4c242f             MOV CL,byte ptr [ESP + 0x2f]
1000c480  83c404               ADD ESP,0x4
1000c483  80c130               ADD CL,0x30
1000c486  c644242b00           MOV byte ptr [ESP + 0x2b],0x0
1000c48b  880b                 MOV byte ptr [EBX],CL
1000c48d  43                   INC EBX
1000c48e  4f                   DEC EDI
1000c48f  759d                 JNZ 0x1000c42e
1000c491  8a43ff               MOV AL,byte ptr [EBX + -0x1]
1000c494  4b                   DEC EBX
1000c495  4b                   DEC EBX
1000c496  3c35                 CMP AL,0x35
1000c498  7c31                 JL 0x1000c4cb
1000c49a  3bde                 CMP EBX,ESI
1000c49c  7211                 JC 0x1000c4af
1000c49e  803b39               CMP byte ptr [EBX],0x39
1000c4a1  7508                 JNZ 0x1000c4ab
1000c4a3  c60330               MOV byte ptr [EBX],0x30
1000c4a6  4b                   DEC EBX
1000c4a7  3bde                 CMP EBX,ESI
1000c4a9  73f3                 JNC 0x1000c49e
1000c4ab  3bde                 CMP EBX,ESI
1000c4ad  7310                 JNC 0x1000c4bf
1000c4af  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000c4b3  43                   INC EBX
1000c4b4  66ff00               INC word ptr [EAX]
1000c4b7  8a0b                 MOV CL,byte ptr [EBX]
1000c4b9  fec1                 INC CL
1000c4bb  880b                 MOV byte ptr [EBX],CL
1000c4bd  eb47                 JMP 0x1000c506
1000c4bf  8a0b                 MOV CL,byte ptr [EBX]
1000c4c1  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000c4c5  fec1                 INC CL
1000c4c7  880b                 MOV byte ptr [EBX],CL
1000c4c9  eb3b                 JMP 0x1000c506
1000c4cb  3bde                 CMP EBX,ESI
1000c4cd  720e                 JC 0x1000c4dd
1000c4cf  803b30               CMP byte ptr [EBX],0x30
1000c4d2  7505                 JNZ 0x1000c4d9
1000c4d4  4b                   DEC EBX
1000c4d5  3bde                 CMP EBX,ESI
1000c4d7  73f6                 JNC 0x1000c4cf
1000c4d9  3bde                 CMP EBX,ESI
1000c4db  7325                 JNC 0x1000c502
1000c4dd  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000c4e1  c60630               MOV byte ptr [ESI],0x30
1000c4e4  66c7000000           MOV word ptr [EAX],0x0
1000c4e9  c6400220             MOV byte ptr [EAX + 0x2],0x20
1000c4ed  c6400301             MOV byte ptr [EAX + 0x3],0x1
1000c4f1  c6400500             MOV byte ptr [EAX + 0x5],0x0
1000c4f5  b801000000           MOV EAX,0x1
1000c4fa  5f                   POP EDI
1000c4fb  5e                   POP ESI
1000c4fc  5d                   POP EBP
1000c4fd  5b                   POP EBX
1000c4fe  83c420               ADD ESP,0x20
1000c501  c3                   RET
1000c502  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000c506  2ad8                 SUB BL,AL
1000c508  5f                   POP EDI
1000c509  80eb03               SUB BL,0x3
1000c50c  5e                   POP ESI
1000c50d  0fbed3               MOVSX EDX,BL
1000c510  885803               MOV byte ptr [EAX + 0x3],BL
1000c513  5d                   POP EBP
1000c514  c644100400           MOV byte ptr [EAX + EDX*0x1 + 0x4],0x0
1000c519  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c51d  5b                   POP EBX
1000c51e  83c420               ADD ESP,0x20
1000c521  c3                   RET
; undefined 14 bytes at 1000c522

; ==== FUNCTION FUN_1000c530 entry=1000c530 sig=undefined FUN_1000c530(void)
1000c530  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c534  a1209b0e10           MOV EAX,[0x100e9b20]
1000c539  53                   PUSH EBX
1000c53a  56                   PUSH ESI
1000c53b  3bc8                 CMP ECX,EAX
1000c53d  57                   PUSH EDI
1000c53e  7366                 JNC 0x1000c5a6
1000c540  8bc1                 MOV EAX,ECX
1000c542  c1f805               SAR EAX,0x5
1000c545  8d3c85209a0e10       LEA EDI,[EAX*0x4 + 0x100e9a20]
1000c54c  8bc1                 MOV EAX,ECX
1000c54e  83e01f               AND EAX,0x1f
1000c551  8b17                 MOV EDX,dword ptr [EDI]
1000c553  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000c556  c1e602               SHL ESI,0x2
1000c559  8a5c3204             MOV BL,byte ptr [EDX + ESI*0x1 + 0x4]
1000c55d  8d0432               LEA EAX,[EDX + ESI*0x1]
1000c560  ba01000000           MOV EDX,0x1
1000c565  84da                 TEST DL,BL
1000c567  743d                 JZ 0x1000c5a6
1000c569  8338ff               CMP dword ptr [EAX],-0x1
1000c56c  7438                 JZ 0x1000c5a6
1000c56e  391550840e10         CMP dword ptr [0x100e8450],EDX
1000c574  7521                 JNZ 0x1000c597
1000c576  83e900               SUB ECX,0x0
1000c579  7412                 JZ 0x1000c58d
1000c57b  49                   DEC ECX
1000c57c  7409                 JZ 0x1000c587
1000c57e  49                   DEC ECX
1000c57f  7516                 JNZ 0x1000c597
1000c581  6a00                 PUSH 0x0
1000c583  6af4                 PUSH -0xc
1000c585  eb0a                 JMP 0x1000c591
1000c587  6a00                 PUSH 0x0
1000c589  6af5                 PUSH -0xb
1000c58b  eb04                 JMP 0x1000c591
1000c58d  6a00                 PUSH 0x0
1000c58f  6af6                 PUSH -0xa
1000c591  ff15c4f00010         CALL dword ptr [0x1000f0c4]
1000c597  8b07                 MOV EAX,dword ptr [EDI]
1000c599  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
1000c5a0  33c0                 XOR EAX,EAX
1000c5a2  5f                   POP EDI
1000c5a3  5e                   POP ESI
1000c5a4  5b                   POP EBX
1000c5a5  c3                   RET
1000c5a6  e885ceffff           CALL 0x10009430
1000c5ab  c70009000000         MOV dword ptr [EAX],0x9
1000c5b1  e88aceffff           CALL 0x10009440
1000c5b6  5f                   POP EDI
1000c5b7  c70000000000         MOV dword ptr [EAX],0x0
1000c5bd  5e                   POP ESI
1000c5be  83c8ff               OR EAX,0xffffffff
1000c5c1  5b                   POP EBX
1000c5c2  c3                   RET
; undefined 13 bytes at 1000c5c3

; ==== FUNCTION FUN_1000c5d0 entry=1000c5d0 sig=undefined4 __cdecl FUN_1000c5d0(uint param_1)
1000c5d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c5d4  8b0d209b0e10         MOV ECX,dword ptr [0x100e9b20]
1000c5da  3bc1                 CMP EAX,ECX
1000c5dc  7321                 JNC 0x1000c5ff
1000c5de  8bc8                 MOV ECX,EAX
1000c5e0  83e01f               AND EAX,0x1f
1000c5e3  c1f905               SAR ECX,0x5
1000c5e6  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000c5e9  8b048d209a0e10       MOV EAX,dword ptr [ECX*0x4 + 0x100e9a20]
1000c5f0  8a4c9004             MOV CL,byte ptr [EAX + EDX*0x4 + 0x4]
1000c5f4  8d0490               LEA EAX,[EAX + EDX*0x4]
1000c5f7  f6c101               TEST CL,0x1
1000c5fa  7403                 JZ 0x1000c5ff
1000c5fc  8b00                 MOV EAX,dword ptr [EAX]
1000c5fe  c3                   RET
1000c5ff  e82cceffff           CALL 0x10009430
1000c604  c70009000000         MOV dword ptr [EAX],0x9
1000c60a  e831ceffff           CALL 0x10009440
1000c60f  c70000000000         MOV dword ptr [EAX],0x0
1000c615  83c8ff               OR EAX,0xffffffff
1000c618  c3                   RET
; undefined 7 bytes at 1000c619

; ==== FUNCTION FUN_1000c620 entry=1000c620 sig=undefined __cdecl FUN_1000c620(uint param_1)
1000c620  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c624  53                   PUSH EBX
1000c625  8bc8                 MOV ECX,EAX
1000c627  83e01f               AND EAX,0x1f
1000c62a  c1f905               SAR ECX,0x5
1000c62d  56                   PUSH ESI
1000c62e  57                   PUSH EDI
1000c62f  8b348d209a0e10       MOV ESI,dword ptr [ECX*0x4 + 0x100e9a20]
1000c636  8d1c8d209a0e10       LEA EBX,[ECX*0x4 + 0x100e9a20]
1000c63d  8d3cc0               LEA EDI,[EAX + EAX*0x8]
1000c640  c1e702               SHL EDI,0x2
1000c643  03f7                 ADD ESI,EDI
1000c645  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000c648  85c0                 TEST EAX,EAX
1000c64a  7528                 JNZ 0x1000c674
1000c64c  6a11                 PUSH 0x11
1000c64e  e86de0ffff           CALL 0x1000a6c0
1000c653  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000c656  83c404               ADD ESP,0x4
1000c659  85c0                 TEST EAX,EAX
1000c65b  750d                 JNZ 0x1000c66a
1000c65d  8d560c               LEA EDX,[ESI + 0xc]
1000c660  52                   PUSH EDX
1000c661  ff1584f00010         CALL dword ptr [0x1000f084]
1000c667  ff4608               INC dword ptr [ESI + 0x8]
1000c66a  6a11                 PUSH 0x11
1000c66c  e8cfe0ffff           CALL 0x1000a740
1000c671  83c404               ADD ESP,0x4
1000c674  8b03                 MOV EAX,dword ptr [EBX]
1000c676  8d4c380c             LEA ECX,[EAX + EDI*0x1 + 0xc]
1000c67a  51                   PUSH ECX
1000c67b  ff1508f00010         CALL dword ptr [0x1000f008]
1000c681  5f                   POP EDI
1000c682  5e                   POP ESI
1000c683  5b                   POP EBX
1000c684  c3                   RET
; undefined 11 bytes at 1000c685

; ==== FUNCTION FUN_1000c690 entry=1000c690 sig=undefined __cdecl FUN_1000c690(uint param_1)
1000c690  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c694  8bc8                 MOV ECX,EAX
1000c696  83e01f               AND EAX,0x1f
1000c699  c1f905               SAR ECX,0x5
1000c69c  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000c69f  8b048d209a0e10       MOV EAX,dword ptr [ECX*0x4 + 0x100e9a20]
1000c6a6  8d4c900c             LEA ECX,[EAX + EDX*0x4 + 0xc]
1000c6aa  51                   PUSH ECX
1000c6ab  ff150cf00010         CALL dword ptr [0x1000f00c]
1000c6b1  c3                   RET
; undefined 558 bytes at 1000c6b2

; ==== FUNCTION FUN_1000c8e0 entry=1000c8e0 sig=undefined4 __cdecl FUN_1000c8e0(undefined4 param_1)
1000c8e0  a18c880e10           MOV EAX,[0x100e888c]
1000c8e5  85c0                 TEST EAX,EAX
1000c8e7  7414                 JZ 0x1000c8fd
1000c8e9  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c8ed  51                   PUSH ECX
1000c8ee  ffd0                 CALL EAX
1000c8f0  83c404               ADD ESP,0x4
1000c8f3  85c0                 TEST EAX,EAX
1000c8f5  7406                 JZ 0x1000c8fd
1000c8f7  b801000000           MOV EAX,0x1
1000c8fc  c3                   RET
1000c8fd  33c0                 XOR EAX,EAX
1000c8ff  c3                   RET

; ==== FUNCTION FUN_1000c900 entry=1000c900 sig=undefined FUN_1000c900(void)
1000c900  a144880e10           MOV EAX,[0x100e8844]
1000c905  56                   PUSH ESI
1000c906  85c0                 TEST EAX,EAX
1000c908  746f                 JZ 0x1000c979
1000c90a  68ac000000           PUSH 0xac
1000c90f  6a01                 PUSH 0x1
1000c911  e82adfffff           CALL 0x1000a840
1000c916  8bf0                 MOV ESI,EAX
1000c918  83c408               ADD ESP,0x8
1000c91b  85f6                 TEST ESI,ESI
1000c91d  7507                 JNZ 0x1000c926
1000c91f  b801000000           MOV EAX,0x1
1000c924  5e                   POP ESI
1000c925  c3                   RET
1000c926  56                   PUSH ESI
1000c927  e884000000           CALL 0x1000c9b0
1000c92c  83c404               ADD ESP,0x4
1000c92f  85c0                 TEST EAX,EAX
1000c931  7419                 JZ 0x1000c94c
1000c933  56                   PUSH ESI
1000c934  e8f7030000           CALL 0x1000cd30
1000c939  83c404               ADD ESP,0x4
1000c93c  56                   PUSH ESI
1000c93d  e8aedfffff           CALL 0x1000a8f0
1000c942  83c404               ADD ESP,0x4
1000c945  b801000000           MOV EAX,0x1
1000c94a  5e                   POP ESI
1000c94b  c3                   RET
1000c94c  a194880e10           MOV EAX,[0x100e8894]
1000c951  89350c5e0110         MOV dword ptr [0x10015e0c],ESI
1000c957  50                   PUSH EAX
1000c958  e8d3030000           CALL 0x1000cd30
1000c95d  8b0d94880e10         MOV ECX,dword ptr [0x100e8894]
1000c963  83c404               ADD ESP,0x4
1000c966  51                   PUSH ECX
1000c967  e884dfffff           CALL 0x1000a8f0
1000c96c  83c404               ADD ESP,0x4
1000c96f  893594880e10         MOV dword ptr [0x100e8894],ESI
1000c975  33c0                 XOR EAX,EAX
1000c977  5e                   POP ESI
1000c978  c3                   RET
1000c979  8b1594880e10         MOV EDX,dword ptr [0x100e8894]
1000c97f  c7050c5e0110605d0110 MOV dword ptr [0x10015e0c],0x10015d60
1000c989  52                   PUSH EDX
1000c98a  e8a1030000           CALL 0x1000cd30
1000c98f  a194880e10           MOV EAX,[0x100e8894]
1000c994  83c404               ADD ESP,0x4
1000c997  50                   PUSH EAX
1000c998  e853dfffff           CALL 0x1000a8f0
1000c99d  83c404               ADD ESP,0x4
1000c9a0  c70594880e1000000000 MOV dword ptr [0x100e8894],0x0
1000c9aa  33c0                 XOR EAX,EAX
1000c9ac  5e                   POP ESI
1000c9ad  c3                   RET
; undefined 2 bytes at 1000c9ae

; ==== FUNCTION FUN_1000c9b0 entry=1000c9b0 sig=uint __cdecl FUN_1000c9b0(char * param_1)
1000c9b0  53                   PUSH EBX
1000c9b1  55                   PUSH EBP
1000c9b2  57                   PUSH EDI
1000c9b3  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000c9b7  33db                 XOR EBX,EBX
1000c9b9  33ed                 XOR EBP,EBP
1000c9bb  668b1dce880e10       MOV BX,word ptr [0x100e88ce]
1000c9c2  668b2dd0880e10       MOV BP,word ptr [0x100e88d0]
1000c9c9  85ff                 TEST EDI,EDI
1000c9cb  7507                 JNZ 0x1000c9d4
1000c9cd  83c8ff               OR EAX,0xffffffff
1000c9d0  5f                   POP EDI
1000c9d1  5d                   POP EBP
1000c9d2  5b                   POP EBX
1000c9d3  c3                   RET
1000c9d4  8d4704               LEA EAX,[EDI + 0x4]
1000c9d7  56                   PUSH ESI
1000c9d8  50                   PUSH EAX
1000c9d9  6a31                 PUSH 0x31
1000c9db  53                   PUSH EBX
1000c9dc  6a01                 PUSH 0x1
1000c9de  e89d130000           CALL 0x1000dd80
1000c9e3  83c410               ADD ESP,0x10
1000c9e6  8d4f08               LEA ECX,[EDI + 0x8]
1000c9e9  8bf0                 MOV ESI,EAX
1000c9eb  51                   PUSH ECX
1000c9ec  6a32                 PUSH 0x32
1000c9ee  53                   PUSH EBX
1000c9ef  6a01                 PUSH 0x1
1000c9f1  e88a130000           CALL 0x1000dd80
1000c9f6  83c410               ADD ESP,0x10
1000c9f9  8d570c               LEA EDX,[EDI + 0xc]
1000c9fc  0bf0                 OR ESI,EAX
1000c9fe  52                   PUSH EDX
1000c9ff  6a33                 PUSH 0x33
1000ca01  53                   PUSH EBX
1000ca02  6a01                 PUSH 0x1
1000ca04  e877130000           CALL 0x1000dd80
1000ca09  83c410               ADD ESP,0x10
1000ca0c  0bf0                 OR ESI,EAX
1000ca0e  8d4710               LEA EAX,[EDI + 0x10]
1000ca11  50                   PUSH EAX
1000ca12  6a34                 PUSH 0x34
1000ca14  53                   PUSH EBX
1000ca15  6a01                 PUSH 0x1
1000ca17  e864130000           CALL 0x1000dd80
1000ca1c  83c410               ADD ESP,0x10
1000ca1f  8d4f14               LEA ECX,[EDI + 0x14]
1000ca22  0bf0                 OR ESI,EAX
1000ca24  51                   PUSH ECX
1000ca25  6a35                 PUSH 0x35
1000ca27  53                   PUSH EBX
1000ca28  6a01                 PUSH 0x1
1000ca2a  e851130000           CALL 0x1000dd80
1000ca2f  83c410               ADD ESP,0x10
1000ca32  8d5718               LEA EDX,[EDI + 0x18]
1000ca35  0bf0                 OR ESI,EAX
1000ca37  52                   PUSH EDX
1000ca38  6a36                 PUSH 0x36
1000ca3a  53                   PUSH EBX
1000ca3b  6a01                 PUSH 0x1
1000ca3d  e83e130000           CALL 0x1000dd80
1000ca42  83c410               ADD ESP,0x10
1000ca45  0bf0                 OR ESI,EAX
1000ca47  57                   PUSH EDI
1000ca48  6a37                 PUSH 0x37
1000ca4a  53                   PUSH EBX
1000ca4b  6a01                 PUSH 0x1
1000ca4d  e82e130000           CALL 0x1000dd80
1000ca52  83c410               ADD ESP,0x10
1000ca55  0bf0                 OR ESI,EAX
1000ca57  8d4720               LEA EAX,[EDI + 0x20]
1000ca5a  50                   PUSH EAX
1000ca5b  6a2a                 PUSH 0x2a
1000ca5d  53                   PUSH EBX
1000ca5e  6a01                 PUSH 0x1
1000ca60  e81b130000           CALL 0x1000dd80
1000ca65  83c410               ADD ESP,0x10
1000ca68  8d4f24               LEA ECX,[EDI + 0x24]
1000ca6b  0bf0                 OR ESI,EAX
1000ca6d  51                   PUSH ECX
1000ca6e  6a2b                 PUSH 0x2b
1000ca70  53                   PUSH EBX
1000ca71  6a01                 PUSH 0x1
1000ca73  e808130000           CALL 0x1000dd80
1000ca78  83c410               ADD ESP,0x10
1000ca7b  8d5728               LEA EDX,[EDI + 0x28]
1000ca7e  0bf0                 OR ESI,EAX
1000ca80  52                   PUSH EDX
1000ca81  6a2c                 PUSH 0x2c
1000ca83  53                   PUSH EBX
1000ca84  6a01                 PUSH 0x1
1000ca86  e8f5120000           CALL 0x1000dd80
1000ca8b  83c410               ADD ESP,0x10
1000ca8e  0bf0                 OR ESI,EAX
1000ca90  8d472c               LEA EAX,[EDI + 0x2c]
1000ca93  50                   PUSH EAX
1000ca94  6a2d                 PUSH 0x2d
1000ca96  53                   PUSH EBX
1000ca97  6a01                 PUSH 0x1
1000ca99  e8e2120000           CALL 0x1000dd80
1000ca9e  83c410               ADD ESP,0x10
1000caa1  8d4f30               LEA ECX,[EDI + 0x30]
1000caa4  0bf0                 OR ESI,EAX
1000caa6  51                   PUSH ECX
1000caa7  6a2e                 PUSH 0x2e
1000caa9  53                   PUSH EBX
1000caaa  6a01                 PUSH 0x1
1000caac  e8cf120000           CALL 0x1000dd80
1000cab1  83c410               ADD ESP,0x10
1000cab4  8d5734               LEA EDX,[EDI + 0x34]
1000cab7  0bf0                 OR ESI,EAX
1000cab9  52                   PUSH EDX
1000caba  6a2f                 PUSH 0x2f
1000cabc  53                   PUSH EBX
1000cabd  6a01                 PUSH 0x1
1000cabf  e8bc120000           CALL 0x1000dd80
1000cac4  83c410               ADD ESP,0x10
1000cac7  0bf0                 OR ESI,EAX
1000cac9  8d471c               LEA EAX,[EDI + 0x1c]
1000cacc  50                   PUSH EAX
1000cacd  6a30                 PUSH 0x30
1000cacf  53                   PUSH EBX
1000cad0  6a01                 PUSH 0x1
1000cad2  e8a9120000           CALL 0x1000dd80
1000cad7  83c410               ADD ESP,0x10
1000cada  8d4f38               LEA ECX,[EDI + 0x38]
1000cadd  0bf0                 OR ESI,EAX
1000cadf  51                   PUSH ECX
1000cae0  6a44                 PUSH 0x44
1000cae2  53                   PUSH EBX
1000cae3  6a01                 PUSH 0x1
1000cae5  e896120000           CALL 0x1000dd80
1000caea  83c410               ADD ESP,0x10
1000caed  8d573c               LEA EDX,[EDI + 0x3c]
1000caf0  0bf0                 OR ESI,EAX
1000caf2  52                   PUSH EDX
1000caf3  6a45                 PUSH 0x45
1000caf5  53                   PUSH EBX
1000caf6  6a01                 PUSH 0x1
1000caf8  e883120000           CALL 0x1000dd80
1000cafd  83c410               ADD ESP,0x10
1000cb00  0bf0                 OR ESI,EAX
1000cb02  8d4740               LEA EAX,[EDI + 0x40]
1000cb05  50                   PUSH EAX
1000cb06  6a46                 PUSH 0x46
1000cb08  53                   PUSH EBX
1000cb09  6a01                 PUSH 0x1
1000cb0b  e870120000           CALL 0x1000dd80
1000cb10  83c410               ADD ESP,0x10
1000cb13  8d4f44               LEA ECX,[EDI + 0x44]
1000cb16  0bf0                 OR ESI,EAX
1000cb18  51                   PUSH ECX
1000cb19  6a47                 PUSH 0x47
1000cb1b  53                   PUSH EBX
1000cb1c  6a01                 PUSH 0x1
1000cb1e  e85d120000           CALL 0x1000dd80
1000cb23  83c410               ADD ESP,0x10
1000cb26  8d5748               LEA EDX,[EDI + 0x48]
1000cb29  0bf0                 OR ESI,EAX
1000cb2b  52                   PUSH EDX
1000cb2c  6a48                 PUSH 0x48
1000cb2e  53                   PUSH EBX
1000cb2f  6a01                 PUSH 0x1
1000cb31  e84a120000           CALL 0x1000dd80
1000cb36  83c410               ADD ESP,0x10
1000cb39  0bf0                 OR ESI,EAX
1000cb3b  8d474c               LEA EAX,[EDI + 0x4c]
1000cb3e  50                   PUSH EAX
1000cb3f  6a49                 PUSH 0x49
1000cb41  53                   PUSH EBX
1000cb42  6a01                 PUSH 0x1
1000cb44  e837120000           CALL 0x1000dd80
1000cb49  83c410               ADD ESP,0x10
1000cb4c  8d4f50               LEA ECX,[EDI + 0x50]
1000cb4f  0bf0                 OR ESI,EAX
1000cb51  51                   PUSH ECX
1000cb52  6a4a                 PUSH 0x4a
1000cb54  53                   PUSH EBX
1000cb55  6a01                 PUSH 0x1
1000cb57  e824120000           CALL 0x1000dd80
1000cb5c  83c410               ADD ESP,0x10
1000cb5f  8d5754               LEA EDX,[EDI + 0x54]
1000cb62  0bf0                 OR ESI,EAX
1000cb64  52                   PUSH EDX
1000cb65  6a4b                 PUSH 0x4b
1000cb67  53                   PUSH EBX
1000cb68  6a01                 PUSH 0x1
1000cb6a  e811120000           CALL 0x1000dd80
1000cb6f  83c410               ADD ESP,0x10
1000cb72  0bf0                 OR ESI,EAX
1000cb74  8d4758               LEA EAX,[EDI + 0x58]
1000cb77  50                   PUSH EAX
1000cb78  6a4c                 PUSH 0x4c
1000cb7a  53                   PUSH EBX
1000cb7b  6a01                 PUSH 0x1
1000cb7d  e8fe110000           CALL 0x1000dd80
1000cb82  83c410               ADD ESP,0x10
1000cb85  8d4f5c               LEA ECX,[EDI + 0x5c]
1000cb88  0bf0                 OR ESI,EAX
1000cb8a  51                   PUSH ECX
1000cb8b  6a4d                 PUSH 0x4d
1000cb8d  53                   PUSH EBX
1000cb8e  6a01                 PUSH 0x1
1000cb90  e8eb110000           CALL 0x1000dd80
1000cb95  83c410               ADD ESP,0x10
1000cb98  8d5760               LEA EDX,[EDI + 0x60]
1000cb9b  0bf0                 OR ESI,EAX
1000cb9d  52                   PUSH EDX
1000cb9e  6a4e                 PUSH 0x4e
1000cba0  53                   PUSH EBX
1000cba1  6a01                 PUSH 0x1
1000cba3  e8d8110000           CALL 0x1000dd80
1000cba8  83c410               ADD ESP,0x10
1000cbab  0bf0                 OR ESI,EAX
1000cbad  8d4764               LEA EAX,[EDI + 0x64]
1000cbb0  50                   PUSH EAX
1000cbb1  6a4f                 PUSH 0x4f
1000cbb3  53                   PUSH EBX
1000cbb4  6a01                 PUSH 0x1
1000cbb6  e8c5110000           CALL 0x1000dd80
1000cbbb  83c410               ADD ESP,0x10
1000cbbe  8d4f68               LEA ECX,[EDI + 0x68]
1000cbc1  0bf0                 OR ESI,EAX
1000cbc3  51                   PUSH ECX
1000cbc4  6a38                 PUSH 0x38
1000cbc6  53                   PUSH EBX
1000cbc7  6a01                 PUSH 0x1
1000cbc9  e8b2110000           CALL 0x1000dd80
1000cbce  83c410               ADD ESP,0x10
1000cbd1  8d576c               LEA EDX,[EDI + 0x6c]
1000cbd4  0bf0                 OR ESI,EAX
1000cbd6  52                   PUSH EDX
1000cbd7  6a39                 PUSH 0x39
1000cbd9  53                   PUSH EBX
1000cbda  6a01                 PUSH 0x1
1000cbdc  e89f110000           CALL 0x1000dd80
1000cbe1  83c410               ADD ESP,0x10
1000cbe4  0bf0                 OR ESI,EAX
1000cbe6  8d4770               LEA EAX,[EDI + 0x70]
1000cbe9  50                   PUSH EAX
1000cbea  6a3a                 PUSH 0x3a
1000cbec  53                   PUSH EBX
1000cbed  6a01                 PUSH 0x1
1000cbef  e88c110000           CALL 0x1000dd80
1000cbf4  83c410               ADD ESP,0x10
1000cbf7  8d4f74               LEA ECX,[EDI + 0x74]
1000cbfa  0bf0                 OR ESI,EAX
1000cbfc  51                   PUSH ECX
1000cbfd  6a3b                 PUSH 0x3b
1000cbff  53                   PUSH EBX
1000cc00  6a01                 PUSH 0x1
1000cc02  e879110000           CALL 0x1000dd80
1000cc07  83c410               ADD ESP,0x10
1000cc0a  8d5778               LEA EDX,[EDI + 0x78]
1000cc0d  0bf0                 OR ESI,EAX
1000cc0f  52                   PUSH EDX
1000cc10  6a3c                 PUSH 0x3c
1000cc12  53                   PUSH EBX
1000cc13  6a01                 PUSH 0x1
1000cc15  e866110000           CALL 0x1000dd80
1000cc1a  83c410               ADD ESP,0x10
1000cc1d  0bf0                 OR ESI,EAX
1000cc1f  8d477c               LEA EAX,[EDI + 0x7c]
1000cc22  50                   PUSH EAX
1000cc23  6a3d                 PUSH 0x3d
1000cc25  53                   PUSH EBX
1000cc26  6a01                 PUSH 0x1
1000cc28  e853110000           CALL 0x1000dd80
1000cc2d  83c410               ADD ESP,0x10
1000cc30  8d8f80000000         LEA ECX,[EDI + 0x80]
1000cc36  0bf0                 OR ESI,EAX
1000cc38  51                   PUSH ECX
1000cc39  6a3e                 PUSH 0x3e
1000cc3b  53                   PUSH EBX
1000cc3c  6a01                 PUSH 0x1
1000cc3e  e83d110000           CALL 0x1000dd80
1000cc43  83c410               ADD ESP,0x10
1000cc46  8d9784000000         LEA EDX,[EDI + 0x84]
1000cc4c  0bf0                 OR ESI,EAX
1000cc4e  52                   PUSH EDX
1000cc4f  6a3f                 PUSH 0x3f
1000cc51  53                   PUSH EBX
1000cc52  6a01                 PUSH 0x1
1000cc54  e827110000           CALL 0x1000dd80
1000cc59  83c410               ADD ESP,0x10
1000cc5c  0bf0                 OR ESI,EAX
1000cc5e  8d8788000000         LEA EAX,[EDI + 0x88]
1000cc64  50                   PUSH EAX
1000cc65  6a40                 PUSH 0x40
1000cc67  53                   PUSH EBX
1000cc68  6a01                 PUSH 0x1
1000cc6a  e811110000           CALL 0x1000dd80
1000cc6f  83c410               ADD ESP,0x10
1000cc72  8d8f8c000000         LEA ECX,[EDI + 0x8c]
1000cc78  0bf0                 OR ESI,EAX
1000cc7a  51                   PUSH ECX
1000cc7b  6a41                 PUSH 0x41
1000cc7d  53                   PUSH EBX
1000cc7e  6a01                 PUSH 0x1
1000cc80  e8fb100000           CALL 0x1000dd80
1000cc85  83c410               ADD ESP,0x10
1000cc88  8d9790000000         LEA EDX,[EDI + 0x90]
1000cc8e  0bf0                 OR ESI,EAX
1000cc90  52                   PUSH EDX
1000cc91  6a42                 PUSH 0x42
1000cc93  53                   PUSH EBX
1000cc94  6a01                 PUSH 0x1
1000cc96  e8e5100000           CALL 0x1000dd80
1000cc9b  83c410               ADD ESP,0x10
1000cc9e  0bf0                 OR ESI,EAX
1000cca0  8d8794000000         LEA EAX,[EDI + 0x94]
1000cca6  50                   PUSH EAX
1000cca7  6a43                 PUSH 0x43
1000cca9  53                   PUSH EBX
1000ccaa  6a01                 PUSH 0x1
1000ccac  e8cf100000           CALL 0x1000dd80
1000ccb1  83c410               ADD ESP,0x10
1000ccb4  8d8f98000000         LEA ECX,[EDI + 0x98]
1000ccba  0bf0                 OR ESI,EAX
1000ccbc  51                   PUSH ECX
1000ccbd  6a28                 PUSH 0x28
1000ccbf  53                   PUSH EBX
1000ccc0  6a01                 PUSH 0x1
1000ccc2  e8b9100000           CALL 0x1000dd80
1000ccc7  83c410               ADD ESP,0x10
1000ccca  8d979c000000         LEA EDX,[EDI + 0x9c]
1000ccd0  0bf0                 OR ESI,EAX
1000ccd2  52                   PUSH EDX
1000ccd3  6a29                 PUSH 0x29
1000ccd5  53                   PUSH EBX
1000ccd6  6a01                 PUSH 0x1
1000ccd8  e8a3100000           CALL 0x1000dd80
1000ccdd  83c410               ADD ESP,0x10
1000cce0  0bf0                 OR ESI,EAX
1000cce2  8d87a0000000         LEA EAX,[EDI + 0xa0]
1000cce8  50                   PUSH EAX
1000cce9  6a1f                 PUSH 0x1f
1000cceb  55                   PUSH EBP
1000ccec  6a01                 PUSH 0x1
1000ccee  e88d100000           CALL 0x1000dd80
1000ccf3  83c410               ADD ESP,0x10
1000ccf6  8d8fa4000000         LEA ECX,[EDI + 0xa4]
1000ccfc  0bf0                 OR ESI,EAX
1000ccfe  51                   PUSH ECX
1000ccff  6a20                 PUSH 0x20
1000cd01  55                   PUSH EBP
1000cd02  6a01                 PUSH 0x1
1000cd04  e877100000           CALL 0x1000dd80
1000cd09  83c410               ADD ESP,0x10
1000cd0c  0bf0                 OR ESI,EAX
1000cd0e  57                   PUSH EDI
1000cd0f  55                   PUSH EBP
1000cd10  e85b020000           CALL 0x1000cf70
1000cd15  83c408               ADD ESP,0x8
1000cd18  0bf0                 OR ESI,EAX
1000cd1a  8bc6                 MOV EAX,ESI
1000cd1c  5e                   POP ESI
1000cd1d  5f                   POP EDI
1000cd1e  5d                   POP EBP
1000cd1f  5b                   POP EBX
1000cd20  c3                   RET
; undefined 15 bytes at 1000cd21

; ==== FUNCTION FUN_1000cd30 entry=1000cd30 sig=undefined __cdecl FUN_1000cd30(undefined4 * param_1)
1000cd30  56                   PUSH ESI
1000cd31  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000cd35  85f6                 TEST ESI,ESI
1000cd37  0f8424020000         JZ 0x1000cf61
1000cd3d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000cd40  50                   PUSH EAX
1000cd41  e8aadbffff           CALL 0x1000a8f0
1000cd46  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000cd49  83c404               ADD ESP,0x4
1000cd4c  51                   PUSH ECX
1000cd4d  e89edbffff           CALL 0x1000a8f0
1000cd52  8b560c               MOV EDX,dword ptr [ESI + 0xc]
1000cd55  83c404               ADD ESP,0x4
1000cd58  52                   PUSH EDX
1000cd59  e892dbffff           CALL 0x1000a8f0
1000cd5e  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000cd61  83c404               ADD ESP,0x4
1000cd64  50                   PUSH EAX
1000cd65  e886dbffff           CALL 0x1000a8f0
1000cd6a  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
1000cd6d  83c404               ADD ESP,0x4
1000cd70  51                   PUSH ECX
1000cd71  e87adbffff           CALL 0x1000a8f0
1000cd76  8b5618               MOV EDX,dword ptr [ESI + 0x18]
1000cd79  83c404               ADD ESP,0x4
1000cd7c  52                   PUSH EDX
1000cd7d  e86edbffff           CALL 0x1000a8f0
1000cd82  8b06                 MOV EAX,dword ptr [ESI]
1000cd84  83c404               ADD ESP,0x4
1000cd87  50                   PUSH EAX
1000cd88  e863dbffff           CALL 0x1000a8f0
1000cd8d  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
1000cd90  83c404               ADD ESP,0x4
1000cd93  51                   PUSH ECX
1000cd94  e857dbffff           CALL 0x1000a8f0
1000cd99  8b5624               MOV EDX,dword ptr [ESI + 0x24]
1000cd9c  83c404               ADD ESP,0x4
1000cd9f  52                   PUSH EDX
1000cda0  e84bdbffff           CALL 0x1000a8f0
1000cda5  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000cda8  83c404               ADD ESP,0x4
1000cdab  50                   PUSH EAX
1000cdac  e83fdbffff           CALL 0x1000a8f0
1000cdb1  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
1000cdb4  83c404               ADD ESP,0x4
1000cdb7  51                   PUSH ECX
1000cdb8  e833dbffff           CALL 0x1000a8f0
1000cdbd  8b5630               MOV EDX,dword ptr [ESI + 0x30]
1000cdc0  83c404               ADD ESP,0x4
1000cdc3  52                   PUSH EDX
1000cdc4  e827dbffff           CALL 0x1000a8f0
1000cdc9  8b4634               MOV EAX,dword ptr [ESI + 0x34]
1000cdcc  83c404               ADD ESP,0x4
1000cdcf  50                   PUSH EAX
1000cdd0  e81bdbffff           CALL 0x1000a8f0
1000cdd5  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
1000cdd8  83c404               ADD ESP,0x4
1000cddb  51                   PUSH ECX
1000cddc  e80fdbffff           CALL 0x1000a8f0
1000cde1  8b5638               MOV EDX,dword ptr [ESI + 0x38]
1000cde4  83c404               ADD ESP,0x4
1000cde7  52                   PUSH EDX
1000cde8  e803dbffff           CALL 0x1000a8f0
1000cded  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
1000cdf0  83c404               ADD ESP,0x4
1000cdf3  50                   PUSH EAX
1000cdf4  e8f7daffff           CALL 0x1000a8f0
1000cdf9  8b4e40               MOV ECX,dword ptr [ESI + 0x40]
1000cdfc  83c404               ADD ESP,0x4
1000cdff  51                   PUSH ECX
1000ce00  e8ebdaffff           CALL 0x1000a8f0
1000ce05  8b5644               MOV EDX,dword ptr [ESI + 0x44]
1000ce08  83c404               ADD ESP,0x4
1000ce0b  52                   PUSH EDX
1000ce0c  e8dfdaffff           CALL 0x1000a8f0
1000ce11  8b4648               MOV EAX,dword ptr [ESI + 0x48]
1000ce14  83c404               ADD ESP,0x4
1000ce17  50                   PUSH EAX
1000ce18  e8d3daffff           CALL 0x1000a8f0
1000ce1d  8b4e4c               MOV ECX,dword ptr [ESI + 0x4c]
1000ce20  83c404               ADD ESP,0x4
1000ce23  51                   PUSH ECX
1000ce24  e8c7daffff           CALL 0x1000a8f0
1000ce29  8b5650               MOV EDX,dword ptr [ESI + 0x50]
1000ce2c  83c404               ADD ESP,0x4
1000ce2f  52                   PUSH EDX
1000ce30  e8bbdaffff           CALL 0x1000a8f0
1000ce35  8b4654               MOV EAX,dword ptr [ESI + 0x54]
1000ce38  83c404               ADD ESP,0x4
1000ce3b  50                   PUSH EAX
1000ce3c  e8afdaffff           CALL 0x1000a8f0
1000ce41  8b4e58               MOV ECX,dword ptr [ESI + 0x58]
1000ce44  83c404               ADD ESP,0x4
1000ce47  51                   PUSH ECX
1000ce48  e8a3daffff           CALL 0x1000a8f0
1000ce4d  8b565c               MOV EDX,dword ptr [ESI + 0x5c]
1000ce50  83c404               ADD ESP,0x4
1000ce53  52                   PUSH EDX
1000ce54  e897daffff           CALL 0x1000a8f0
1000ce59  8b4660               MOV EAX,dword ptr [ESI + 0x60]
1000ce5c  83c404               ADD ESP,0x4
1000ce5f  50                   PUSH EAX
1000ce60  e88bdaffff           CALL 0x1000a8f0
1000ce65  8b4e64               MOV ECX,dword ptr [ESI + 0x64]
1000ce68  83c404               ADD ESP,0x4
1000ce6b  51                   PUSH ECX
1000ce6c  e87fdaffff           CALL 0x1000a8f0
1000ce71  8b5668               MOV EDX,dword ptr [ESI + 0x68]
1000ce74  83c404               ADD ESP,0x4
1000ce77  52                   PUSH EDX
1000ce78  e873daffff           CALL 0x1000a8f0
1000ce7d  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
1000ce80  83c404               ADD ESP,0x4
1000ce83  50                   PUSH EAX
1000ce84  e867daffff           CALL 0x1000a8f0
1000ce89  8b4e70               MOV ECX,dword ptr [ESI + 0x70]
1000ce8c  83c404               ADD ESP,0x4
1000ce8f  51                   PUSH ECX
1000ce90  e85bdaffff           CALL 0x1000a8f0
1000ce95  8b5674               MOV EDX,dword ptr [ESI + 0x74]
1000ce98  83c404               ADD ESP,0x4
1000ce9b  52                   PUSH EDX
1000ce9c  e84fdaffff           CALL 0x1000a8f0
1000cea1  8b4678               MOV EAX,dword ptr [ESI + 0x78]
1000cea4  83c404               ADD ESP,0x4
1000cea7  50                   PUSH EAX
1000cea8  e843daffff           CALL 0x1000a8f0
1000cead  8b4e7c               MOV ECX,dword ptr [ESI + 0x7c]
1000ceb0  83c404               ADD ESP,0x4
1000ceb3  51                   PUSH ECX
1000ceb4  e837daffff           CALL 0x1000a8f0
1000ceb9  8b9680000000         MOV EDX,dword ptr [ESI + 0x80]
1000cebf  83c404               ADD ESP,0x4
1000cec2  52                   PUSH EDX
1000cec3  e828daffff           CALL 0x1000a8f0
1000cec8  8b8684000000         MOV EAX,dword ptr [ESI + 0x84]
1000cece  83c404               ADD ESP,0x4
1000ced1  50                   PUSH EAX
1000ced2  e819daffff           CALL 0x1000a8f0
1000ced7  8b8e88000000         MOV ECX,dword ptr [ESI + 0x88]
1000cedd  83c404               ADD ESP,0x4
1000cee0  51                   PUSH ECX
1000cee1  e80adaffff           CALL 0x1000a8f0
1000cee6  8b968c000000         MOV EDX,dword ptr [ESI + 0x8c]
1000ceec  83c404               ADD ESP,0x4
1000ceef  52                   PUSH EDX
1000cef0  e8fbd9ffff           CALL 0x1000a8f0
1000cef5  8b8690000000         MOV EAX,dword ptr [ESI + 0x90]
1000cefb  83c404               ADD ESP,0x4
1000cefe  50                   PUSH EAX
1000ceff  e8ecd9ffff           CALL 0x1000a8f0
1000cf04  8b8e94000000         MOV ECX,dword ptr [ESI + 0x94]
1000cf0a  83c404               ADD ESP,0x4
1000cf0d  51                   PUSH ECX
1000cf0e  e8ddd9ffff           CALL 0x1000a8f0
1000cf13  8b9698000000         MOV EDX,dword ptr [ESI + 0x98]
1000cf19  83c404               ADD ESP,0x4
1000cf1c  52                   PUSH EDX
1000cf1d  e8ced9ffff           CALL 0x1000a8f0
1000cf22  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
1000cf28  83c404               ADD ESP,0x4
1000cf2b  50                   PUSH EAX
1000cf2c  e8bfd9ffff           CALL 0x1000a8f0
1000cf31  8b8ea0000000         MOV ECX,dword ptr [ESI + 0xa0]
1000cf37  83c404               ADD ESP,0x4
1000cf3a  51                   PUSH ECX
1000cf3b  e8b0d9ffff           CALL 0x1000a8f0
1000cf40  8b96a4000000         MOV EDX,dword ptr [ESI + 0xa4]
1000cf46  83c404               ADD ESP,0x4
1000cf49  52                   PUSH EDX
1000cf4a  e8a1d9ffff           CALL 0x1000a8f0
1000cf4f  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
1000cf55  83c404               ADD ESP,0x4
1000cf58  50                   PUSH EAX
1000cf59  e892d9ffff           CALL 0x1000a8f0
1000cf5e  83c404               ADD ESP,0x4
1000cf61  5e                   POP ESI
1000cf62  c3                   RET
; undefined 13 bytes at 1000cf63

; ==== FUNCTION FUN_1000cf70 entry=1000cf70 sig=uint __cdecl FUN_1000cf70(char * param_1, int param_2)
1000cf70  83ec08               SUB ESP,0x8
1000cf73  56                   PUSH ESI
1000cf74  8d442408             LEA EAX,[ESP + 0x8]
1000cf78  57                   PUSH EDI
1000cf79  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000cf7d  50                   PUSH EAX
1000cf7e  6a23                 PUSH 0x23
1000cf80  57                   PUSH EDI
1000cf81  6a00                 PUSH 0x0
1000cf83  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000cf8b  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000cf93  e8e80d0000           CALL 0x1000dd80
1000cf98  83c410               ADD ESP,0x10
1000cf9b  8d4c2408             LEA ECX,[ESP + 0x8]
1000cf9f  8bf0                 MOV ESI,EAX
1000cfa1  51                   PUSH ECX
1000cfa2  6a25                 PUSH 0x25
1000cfa4  57                   PUSH EDI
1000cfa5  6a00                 PUSH 0x0
1000cfa7  e8d40d0000           CALL 0x1000dd80
1000cfac  83c410               ADD ESP,0x10
1000cfaf  8d542414             LEA EDX,[ESP + 0x14]
1000cfb3  0bf0                 OR ESI,EAX
1000cfb5  52                   PUSH EDX
1000cfb6  6a1e                 PUSH 0x1e
1000cfb8  57                   PUSH EDI
1000cfb9  6a01                 PUSH 0x1
1000cfbb  e8c00d0000           CALL 0x1000dd80
1000cfc0  83c410               ADD ESP,0x10
1000cfc3  0bf0                 OR ESI,EAX
1000cfc5  7408                 JZ 0x1000cfcf
1000cfc7  8bc6                 MOV EAX,ESI
1000cfc9  5f                   POP EDI
1000cfca  5e                   POP ESI
1000cfcb  83c408               ADD ESP,0x8
1000cfce  c3                   RET
1000cfcf  6a0d                 PUSH 0xd
1000cfd1  e88ad9ffff           CALL 0x1000a960
1000cfd6  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000cfda  83c404               ADD ESP,0x4
1000cfdd  8981a8000000         MOV dword ptr [ECX + 0xa8],EAX
1000cfe3  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000cfe7  85c9                 TEST ECX,ECX
1000cfe9  7411                 JZ 0x1000cffc
1000cfeb  c60048               MOV byte ptr [EAX],0x48
1000cfee  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000cff2  40                   INC EAX
1000cff3  85c9                 TEST ECX,ECX
1000cff5  7415                 JZ 0x1000d00c
1000cff7  c60048               MOV byte ptr [EAX],0x48
1000cffa  eb0f                 JMP 0x1000d00b
1000cffc  c60068               MOV byte ptr [EAX],0x68
1000cfff  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000d003  40                   INC EAX
1000d004  85c9                 TEST ECX,ECX
1000d006  7404                 JZ 0x1000d00c
1000d008  c60068               MOV byte ptr [EAX],0x68
1000d00b  40                   INC EAX
1000d00c  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000d010  8a0a                 MOV CL,byte ptr [EDX]
1000d012  84c9                 TEST CL,CL
1000d014  740b                 JZ 0x1000d021
1000d016  8808                 MOV byte ptr [EAX],CL
1000d018  8a4a01               MOV CL,byte ptr [EDX + 0x1]
1000d01b  40                   INC EAX
1000d01c  42                   INC EDX
1000d01d  84c9                 TEST CL,CL
1000d01f  75f5                 JNZ 0x1000d016
1000d021  c6006d               MOV byte ptr [EAX],0x6d
1000d024  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000d028  40                   INC EAX
1000d029  85c9                 TEST ECX,ECX
1000d02b  7404                 JZ 0x1000d031
1000d02d  c6006d               MOV byte ptr [EAX],0x6d
1000d030  40                   INC EAX
1000d031  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000d035  8a0a                 MOV CL,byte ptr [EDX]
1000d037  84c9                 TEST CL,CL
1000d039  740b                 JZ 0x1000d046
1000d03b  8808                 MOV byte ptr [EAX],CL
1000d03d  8a4a01               MOV CL,byte ptr [EDX + 0x1]
1000d040  40                   INC EAX
1000d041  42                   INC EDX
1000d042  84c9                 TEST CL,CL
1000d044  75f5                 JNZ 0x1000d03b
1000d046  c60073               MOV byte ptr [EAX],0x73
1000d049  40                   INC EAX
1000d04a  c60073               MOV byte ptr [EAX],0x73
1000d04d  c6400100             MOV byte ptr [EAX + 0x1],0x0
1000d051  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000d055  52                   PUSH EDX
1000d056  e895d8ffff           CALL 0x1000a8f0
1000d05b  83c404               ADD ESP,0x4
1000d05e  33c0                 XOR EAX,EAX
1000d060  5f                   POP EDI
1000d061  5e                   POP ESI
1000d062  83c408               ADD ESP,0x8
1000d065  c3                   RET
; undefined 10 bytes at 1000d066

; ==== FUNCTION FUN_1000d070 entry=1000d070 sig=undefined FUN_1000d070(void)
1000d070  a140880e10           MOV EAX,[0x100e8840]
1000d075  53                   PUSH EBX
1000d076  56                   PUSH ESI
1000d077  33db                 XOR EBX,EBX
1000d079  33f6                 XOR ESI,ESI
1000d07b  3bc3                 CMP EAX,EBX
1000d07d  668b35ca880e10       MOV SI,word ptr [0x100e88ca]
1000d084  57                   PUSH EDI
1000d085  0f84fe000000         JZ 0x1000d189
1000d08b  6898880e10           PUSH 0x100e8898
1000d090  6a0e                 PUSH 0xe
1000d092  56                   PUSH ESI
1000d093  6a01                 PUSH 0x1
1000d095  e8e60c0000           CALL 0x1000dd80
1000d09a  83c410               ADD ESP,0x10
1000d09d  8bf8                 MOV EDI,EAX
1000d09f  689c880e10           PUSH 0x100e889c
1000d0a4  6a0f                 PUSH 0xf
1000d0a6  56                   PUSH ESI
1000d0a7  6a01                 PUSH 0x1
1000d0a9  e8d20c0000           CALL 0x1000dd80
1000d0ae  83c410               ADD ESP,0x10
1000d0b1  0bf8                 OR EDI,EAX
1000d0b3  68a0880e10           PUSH 0x100e88a0
1000d0b8  6a10                 PUSH 0x10
1000d0ba  56                   PUSH ESI
1000d0bb  6a01                 PUSH 0x1
1000d0bd  e8be0c0000           CALL 0x1000dd80
1000d0c2  83c410               ADD ESP,0x10
1000d0c5  0bf8                 OR EDI,EAX
1000d0c7  a1a0880e10           MOV EAX,[0x100e88a0]
1000d0cc  50                   PUSH EAX
1000d0cd  e89e010000           CALL 0x1000d270
1000d0d2  83c404               ADD ESP,0x4
1000d0d5  3bfb                 CMP EDI,EBX
1000d0d7  7445                 JZ 0x1000d11e
1000d0d9  8b0d98880e10         MOV ECX,dword ptr [0x100e8898]
1000d0df  51                   PUSH ECX
1000d0e0  e80bd8ffff           CALL 0x1000a8f0
1000d0e5  8b159c880e10         MOV EDX,dword ptr [0x100e889c]
1000d0eb  83c404               ADD ESP,0x4
1000d0ee  52                   PUSH EDX
1000d0ef  e8fcd7ffff           CALL 0x1000a8f0
1000d0f4  a1a0880e10           MOV EAX,[0x100e88a0]
1000d0f9  83c404               ADD ESP,0x4
1000d0fc  50                   PUSH EAX
1000d0fd  e8eed7ffff           CALL 0x1000a8f0
1000d102  83c404               ADD ESP,0x4
1000d105  891d98880e10         MOV dword ptr [0x100e8898],EBX
1000d10b  891d9c880e10         MOV dword ptr [0x100e889c],EBX
1000d111  891da0880e10         MOV dword ptr [0x100e88a0],EBX
1000d117  83c8ff               OR EAX,0xffffffff
1000d11a  5f                   POP EDI
1000d11b  5e                   POP ESI
1000d11c  5b                   POP EBX
1000d11d  c3                   RET
1000d11e  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d124  8b01                 MOV EAX,dword ptr [ECX]
1000d126  3d105e0110           CMP EAX,0x10015e10
1000d12b  742d                 JZ 0x1000d15a
1000d12d  50                   PUSH EAX
1000d12e  e8bdd7ffff           CALL 0x1000a8f0
1000d133  8b15485e0110         MOV EDX,dword ptr [0x10015e48]
1000d139  83c404               ADD ESP,0x4
1000d13c  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000d13f  50                   PUSH EAX
1000d140  e8abd7ffff           CALL 0x1000a8f0
1000d145  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d14b  83c404               ADD ESP,0x4
1000d14e  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000d151  52                   PUSH EDX
1000d152  e899d7ffff           CALL 0x1000a8f0
1000d157  83c404               ADD ESP,0x4
1000d15a  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d160  a198880e10           MOV EAX,[0x100e8898]
1000d165  8901                 MOV dword ptr [ECX],EAX
1000d167  8b15485e0110         MOV EDX,dword ptr [0x10015e48]
1000d16d  a19c880e10           MOV EAX,[0x100e889c]
1000d172  894204               MOV dword ptr [EDX + 0x4],EAX
1000d175  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d17b  8b15a0880e10         MOV EDX,dword ptr [0x100e88a0]
1000d181  895108               MOV dword ptr [ECX + 0x8],EDX
1000d184  e9be000000           JMP 0x1000d247
1000d189  a198880e10           MOV EAX,[0x100e8898]
1000d18e  50                   PUSH EAX
1000d18f  e85cd7ffff           CALL 0x1000a8f0
1000d194  8b0d9c880e10         MOV ECX,dword ptr [0x100e889c]
1000d19a  83c404               ADD ESP,0x4
1000d19d  51                   PUSH ECX
1000d19e  e84dd7ffff           CALL 0x1000a8f0
1000d1a3  8b15a0880e10         MOV EDX,dword ptr [0x100e88a0]
1000d1a9  83c404               ADD ESP,0x4
1000d1ac  52                   PUSH EDX
1000d1ad  e83ed7ffff           CALL 0x1000a8f0
1000d1b2  83c404               ADD ESP,0x4
1000d1b5  891d98880e10         MOV dword ptr [0x100e8898],EBX
1000d1bb  891d9c880e10         MOV dword ptr [0x100e889c],EBX
1000d1c1  891da0880e10         MOV dword ptr [0x100e88a0],EBX
1000d1c7  6a02                 PUSH 0x2
1000d1c9  e892d7ffff           CALL 0x1000a960
1000d1ce  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d1d4  83c404               ADD ESP,0x4
1000d1d7  8901                 MOV dword ptr [ECX],EAX
1000d1d9  8b15485e0110         MOV EDX,dword ptr [0x10015e48]
1000d1df  8b02                 MOV EAX,dword ptr [EDX]
1000d1e1  3bc3                 CMP EAX,EBX
1000d1e3  7507                 JNZ 0x1000d1ec
1000d1e5  83c8ff               OR EAX,0xffffffff
1000d1e8  5f                   POP EDI
1000d1e9  5e                   POP ESI
1000d1ea  5b                   POP EBX
1000d1eb  c3                   RET
1000d1ec  668b0d28f60010       MOV CX,word ptr [0x1000f628]
1000d1f3  6a02                 PUSH 0x2
1000d1f5  668908               MOV word ptr [EAX],CX
1000d1f8  e863d7ffff           CALL 0x1000a960
1000d1fd  8b15485e0110         MOV EDX,dword ptr [0x10015e48]
1000d203  83c404               ADD ESP,0x4
1000d206  894204               MOV dword ptr [EDX + 0x4],EAX
1000d209  a1485e0110           MOV EAX,[0x10015e48]
1000d20e  8b4004               MOV EAX,dword ptr [EAX + 0x4]
1000d211  3bc3                 CMP EAX,EBX
1000d213  7507                 JNZ 0x1000d21c
1000d215  83c8ff               OR EAX,0xffffffff
1000d218  5f                   POP EDI
1000d219  5e                   POP ESI
1000d21a  5b                   POP EBX
1000d21b  c3                   RET
1000d21c  6a02                 PUSH 0x2
1000d21e  8818                 MOV byte ptr [EAX],BL
1000d220  e83bd7ffff           CALL 0x1000a960
1000d225  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d22b  83c404               ADD ESP,0x4
1000d22e  894108               MOV dword ptr [ECX + 0x8],EAX
1000d231  8b15485e0110         MOV EDX,dword ptr [0x10015e48]
1000d237  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000d23a  3bc3                 CMP EAX,EBX
1000d23c  7507                 JNZ 0x1000d245
1000d23e  83c8ff               OR EAX,0xffffffff
1000d241  5f                   POP EDI
1000d242  5e                   POP ESI
1000d243  5b                   POP EBX
1000d244  c3                   RET
1000d245  8818                 MOV byte ptr [EAX],BL
1000d247  a1485e0110           MOV EAX,[0x10015e48]
1000d24c  5f                   POP EDI
1000d24d  5e                   POP ESI
1000d24e  5b                   POP EBX
1000d24f  8b08                 MOV ECX,dword ptr [EAX]
1000d251  33c0                 XOR EAX,EAX
1000d253  8a11                 MOV DL,byte ptr [ECX]
1000d255  c7054c2e011001000000 MOV dword ptr [0x10012e4c],0x1
1000d25f  8815482e0110         MOV byte ptr [0x10012e48],DL
1000d265  c3                   RET
; undefined 10 bytes at 1000d266

; ==== FUNCTION FUN_1000d270 entry=1000d270 sig=undefined __cdecl FUN_1000d270(char * param_1)
1000d270  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000d274  8a01                 MOV AL,byte ptr [ECX]
1000d276  84c0                 TEST AL,AL
1000d278  7413                 JZ 0x1000d28d
1000d27a  3c30                 CMP AL,0x30
1000d27c  7c10                 JL 0x1000d28e
1000d27e  3c39                 CMP AL,0x39
1000d280  7f0c                 JG 0x1000d28e
1000d282  2c30                 SUB AL,0x30
1000d284  8801                 MOV byte ptr [ECX],AL
1000d286  41                   INC ECX
1000d287  8a01                 MOV AL,byte ptr [ECX]
1000d289  84c0                 TEST AL,AL
1000d28b  75ed                 JNZ 0x1000d27a
1000d28d  c3                   RET
1000d28e  3c3b                 CMP AL,0x3b
1000d290  75f4                 JNZ 0x1000d286
1000d292  8bc1                 MOV EAX,ECX
1000d294  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000d297  8810                 MOV byte ptr [EAX],DL
1000d299  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000d29c  40                   INC EAX
1000d29d  84d2                 TEST DL,DL
1000d29f  75f3                 JNZ 0x1000d294
1000d2a1  ebe4                 JMP 0x1000d287
; undefined 13 bytes at 1000d2a3

; ==== FUNCTION FUN_1000d2b0 entry=1000d2b0 sig=undefined FUN_1000d2b0(void)
1000d2b0  a13c880e10           MOV EAX,[0x100e883c]
1000d2b5  56                   PUSH ESI
1000d2b6  85c0                 TEST EAX,EAX
1000d2b8  0f848d000000         JZ 0x1000d34b
1000d2be  6a30                 PUSH 0x30
1000d2c0  6a01                 PUSH 0x1
1000d2c2  e879d5ffff           CALL 0x1000a840
1000d2c7  8bf0                 MOV ESI,EAX
1000d2c9  83c408               ADD ESP,0x8
1000d2cc  85f6                 TEST ESI,ESI
1000d2ce  7507                 JNZ 0x1000d2d7
1000d2d0  b801000000           MOV EAX,0x1
1000d2d5  5e                   POP ESI
1000d2d6  c3                   RET
1000d2d7  56                   PUSH ESI
1000d2d8  e8c3000000           CALL 0x1000d3a0
1000d2dd  83c404               ADD ESP,0x4
1000d2e0  85c0                 TEST EAX,EAX
1000d2e2  7419                 JZ 0x1000d2fd
1000d2e4  56                   PUSH ESI
1000d2e5  e806020000           CALL 0x1000d4f0
1000d2ea  83c404               ADD ESP,0x4
1000d2ed  56                   PUSH ESI
1000d2ee  e8fdd5ffff           CALL 0x1000a8f0
1000d2f3  83c404               ADD ESP,0x4
1000d2f6  b801000000           MOV EAX,0x1
1000d2fb  5e                   POP ESI
1000d2fc  c3                   RET
1000d2fd  a1485e0110           MOV EAX,[0x10015e48]
1000d302  8b08                 MOV ECX,dword ptr [EAX]
1000d304  890e                 MOV dword ptr [ESI],ECX
1000d306  8b15485e0110         MOV EDX,dword ptr [0x10015e48]
1000d30c  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000d30f  894604               MOV dword ptr [ESI + 0x4],EAX
1000d312  8b0d485e0110         MOV ECX,dword ptr [0x10015e48]
1000d318  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000d31b  895608               MOV dword ptr [ESI + 0x8],EDX
1000d31e  a1a4880e10           MOV EAX,[0x100e88a4]
1000d323  50                   PUSH EAX
1000d324  8935485e0110         MOV dword ptr [0x10015e48],ESI
1000d32a  e8c1010000           CALL 0x1000d4f0
1000d32f  8b0da4880e10         MOV ECX,dword ptr [0x100e88a4]
1000d335  83c404               ADD ESP,0x4
1000d338  51                   PUSH ECX
1000d339  e8b2d5ffff           CALL 0x1000a8f0
1000d33e  83c404               ADD ESP,0x4
1000d341  8935a4880e10         MOV dword ptr [0x100e88a4],ESI
1000d347  33c0                 XOR EAX,EAX
1000d349  5e                   POP ESI
1000d34a  c3                   RET
1000d34b  a1485e0110           MOV EAX,[0x10015e48]
1000d350  8b10                 MOV EDX,dword ptr [EAX]
1000d352  8915185e0110         MOV dword ptr [0x10015e18],EDX
1000d358  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000d35b  890d1c5e0110         MOV dword ptr [0x10015e1c],ECX
1000d361  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000d364  a1a4880e10           MOV EAX,[0x100e88a4]
1000d369  8915205e0110         MOV dword ptr [0x10015e20],EDX
1000d36f  50                   PUSH EAX
1000d370  c705485e0110185e0110 MOV dword ptr [0x10015e48],0x10015e18
1000d37a  e871010000           CALL 0x1000d4f0
1000d37f  8b0da4880e10         MOV ECX,dword ptr [0x100e88a4]
1000d385  83c404               ADD ESP,0x4
1000d388  51                   PUSH ECX
1000d389  e862d5ffff           CALL 0x1000a8f0
1000d38e  83c404               ADD ESP,0x4
1000d391  c705a4880e1000000000 MOV dword ptr [0x100e88a4],0x0
1000d39b  33c0                 XOR EAX,EAX
1000d39d  5e                   POP ESI
1000d39e  c3                   RET
; undefined 1 bytes at 1000d39f

; ==== FUNCTION FUN_1000d3a0 entry=1000d3a0 sig=uint __cdecl FUN_1000d3a0(int param_1)
1000d3a0  53                   PUSH EBX
1000d3a1  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
1000d3a5  56                   PUSH ESI
1000d3a6  33f6                 XOR ESI,ESI
1000d3a8  668b35c4880e10       MOV SI,word ptr [0x100e88c4]
1000d3af  85db                 TEST EBX,EBX
1000d3b1  7506                 JNZ 0x1000d3b9
1000d3b3  83c8ff               OR EAX,0xffffffff
1000d3b6  5e                   POP ESI
1000d3b7  5b                   POP EBX
1000d3b8  c3                   RET
1000d3b9  57                   PUSH EDI
1000d3ba  8d430c               LEA EAX,[EBX + 0xc]
1000d3bd  55                   PUSH EBP
1000d3be  50                   PUSH EAX
1000d3bf  6a15                 PUSH 0x15
1000d3c1  56                   PUSH ESI
1000d3c2  6a01                 PUSH 0x1
1000d3c4  e8b7090000           CALL 0x1000dd80
1000d3c9  83c410               ADD ESP,0x10
1000d3cc  8d4b10               LEA ECX,[EBX + 0x10]
1000d3cf  8bf8                 MOV EDI,EAX
1000d3d1  51                   PUSH ECX
1000d3d2  6a14                 PUSH 0x14
1000d3d4  56                   PUSH ESI
1000d3d5  6a01                 PUSH 0x1
1000d3d7  e8a4090000           CALL 0x1000dd80
1000d3dc  83c410               ADD ESP,0x10
1000d3df  8d5314               LEA EDX,[EBX + 0x14]
1000d3e2  0bf8                 OR EDI,EAX
1000d3e4  52                   PUSH EDX
1000d3e5  6a16                 PUSH 0x16
1000d3e7  56                   PUSH ESI
1000d3e8  6a01                 PUSH 0x1
1000d3ea  e891090000           CALL 0x1000dd80
1000d3ef  83c410               ADD ESP,0x10
1000d3f2  0bf8                 OR EDI,EAX
1000d3f4  8d4318               LEA EAX,[EBX + 0x18]
1000d3f7  50                   PUSH EAX
1000d3f8  6a17                 PUSH 0x17
1000d3fa  56                   PUSH ESI
1000d3fb  6a01                 PUSH 0x1
1000d3fd  e87e090000           CALL 0x1000dd80
1000d402  83c410               ADD ESP,0x10
1000d405  8d6b1c               LEA EBP,[EBX + 0x1c]
1000d408  0bf8                 OR EDI,EAX
1000d40a  55                   PUSH EBP
1000d40b  6a18                 PUSH 0x18
1000d40d  56                   PUSH ESI
1000d40e  6a01                 PUSH 0x1
1000d410  e86b090000           CALL 0x1000dd80
1000d415  8b4d00               MOV ECX,dword ptr [EBP]
1000d418  83c410               ADD ESP,0x10
1000d41b  0bf8                 OR EDI,EAX
1000d41d  51                   PUSH ECX
1000d41e  e84dfeffff           CALL 0x1000d270
1000d423  83c404               ADD ESP,0x4
1000d426  8d5320               LEA EDX,[EBX + 0x20]
1000d429  52                   PUSH EDX
1000d42a  6a50                 PUSH 0x50
1000d42c  56                   PUSH ESI
1000d42d  6a01                 PUSH 0x1
1000d42f  e84c090000           CALL 0x1000dd80
1000d434  83c410               ADD ESP,0x10
1000d437  0bf8                 OR EDI,EAX
1000d439  8d4324               LEA EAX,[EBX + 0x24]
1000d43c  50                   PUSH EAX
1000d43d  6a51                 PUSH 0x51
1000d43f  56                   PUSH ESI
1000d440  6a01                 PUSH 0x1
1000d442  e839090000           CALL 0x1000dd80
1000d447  83c410               ADD ESP,0x10
1000d44a  8d4b28               LEA ECX,[EBX + 0x28]
1000d44d  0bf8                 OR EDI,EAX
1000d44f  51                   PUSH ECX
1000d450  6a1a                 PUSH 0x1a
1000d452  56                   PUSH ESI
1000d453  6a00                 PUSH 0x0
1000d455  e826090000           CALL 0x1000dd80
1000d45a  83c410               ADD ESP,0x10
1000d45d  8d5329               LEA EDX,[EBX + 0x29]
1000d460  0bf8                 OR EDI,EAX
1000d462  52                   PUSH EDX
1000d463  6a19                 PUSH 0x19
1000d465  56                   PUSH ESI
1000d466  6a00                 PUSH 0x0
1000d468  e813090000           CALL 0x1000dd80
1000d46d  83c410               ADD ESP,0x10
1000d470  0bf8                 OR EDI,EAX
1000d472  8d432a               LEA EAX,[EBX + 0x2a]
1000d475  50                   PUSH EAX
1000d476  6a54                 PUSH 0x54
1000d478  56                   PUSH ESI
1000d479  6a00                 PUSH 0x0
1000d47b  e800090000           CALL 0x1000dd80
1000d480  83c410               ADD ESP,0x10
1000d483  8d4b2b               LEA ECX,[EBX + 0x2b]
1000d486  0bf8                 OR EDI,EAX
1000d488  51                   PUSH ECX
1000d489  6a55                 PUSH 0x55
1000d48b  56                   PUSH ESI
1000d48c  6a00                 PUSH 0x0
1000d48e  e8ed080000           CALL 0x1000dd80
1000d493  83c410               ADD ESP,0x10
1000d496  8d532c               LEA EDX,[EBX + 0x2c]
1000d499  0bf8                 OR EDI,EAX
1000d49b  52                   PUSH EDX
1000d49c  6a56                 PUSH 0x56
1000d49e  56                   PUSH ESI
1000d49f  6a00                 PUSH 0x0
1000d4a1  e8da080000           CALL 0x1000dd80
1000d4a6  83c410               ADD ESP,0x10
1000d4a9  0bf8                 OR EDI,EAX
1000d4ab  8d432d               LEA EAX,[EBX + 0x2d]
1000d4ae  50                   PUSH EAX
1000d4af  6a57                 PUSH 0x57
1000d4b1  56                   PUSH ESI
1000d4b2  6a00                 PUSH 0x0
1000d4b4  e8c7080000           CALL 0x1000dd80
1000d4b9  83c410               ADD ESP,0x10
1000d4bc  8d4b2e               LEA ECX,[EBX + 0x2e]
1000d4bf  0bf8                 OR EDI,EAX
1000d4c1  51                   PUSH ECX
1000d4c2  6a52                 PUSH 0x52
1000d4c4  56                   PUSH ESI
1000d4c5  6a00                 PUSH 0x0
1000d4c7  e8b4080000           CALL 0x1000dd80
1000d4cc  83c410               ADD ESP,0x10
1000d4cf  83c32f               ADD EBX,0x2f
1000d4d2  0bf8                 OR EDI,EAX
1000d4d4  53                   PUSH EBX
1000d4d5  6a53                 PUSH 0x53
1000d4d7  56                   PUSH ESI
1000d4d8  6a00                 PUSH 0x0
1000d4da  e8a1080000           CALL 0x1000dd80
1000d4df  83c410               ADD ESP,0x10
1000d4e2  0bf8                 OR EDI,EAX
1000d4e4  8bc7                 MOV EAX,EDI
1000d4e6  5d                   POP EBP
1000d4e7  5f                   POP EDI
1000d4e8  5e                   POP ESI
1000d4e9  5b                   POP EBX
1000d4ea  c3                   RET
; undefined 5 bytes at 1000d4eb

; ==== FUNCTION FUN_1000d4f0 entry=1000d4f0 sig=undefined __cdecl FUN_1000d4f0(int param_1)
1000d4f0  56                   PUSH ESI
1000d4f1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000d4f5  85f6                 TEST ESI,ESI
1000d4f7  745b                 JZ 0x1000d554
1000d4f9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000d4fc  3d08890e10           CMP EAX,0x100e8908
1000d501  7451                 JZ 0x1000d554
1000d503  50                   PUSH EAX
1000d504  e8e7d3ffff           CALL 0x1000a8f0
1000d509  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000d50c  83c404               ADD ESP,0x4
1000d50f  50                   PUSH EAX
1000d510  e8dbd3ffff           CALL 0x1000a8f0
1000d515  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
1000d518  83c404               ADD ESP,0x4
1000d51b  51                   PUSH ECX
1000d51c  e8cfd3ffff           CALL 0x1000a8f0
1000d521  8b5618               MOV EDX,dword ptr [ESI + 0x18]
1000d524  83c404               ADD ESP,0x4
1000d527  52                   PUSH EDX
1000d528  e8c3d3ffff           CALL 0x1000a8f0
1000d52d  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000d530  83c404               ADD ESP,0x4
1000d533  50                   PUSH EAX
1000d534  e8b7d3ffff           CALL 0x1000a8f0
1000d539  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
1000d53c  83c404               ADD ESP,0x4
1000d53f  51                   PUSH ECX
1000d540  e8abd3ffff           CALL 0x1000a8f0
1000d545  8b5624               MOV EDX,dword ptr [ESI + 0x24]
1000d548  83c404               ADD ESP,0x4
1000d54b  52                   PUSH EDX
1000d54c  e89fd3ffff           CALL 0x1000a8f0
1000d551  83c404               ADD ESP,0x4
1000d554  5e                   POP ESI
1000d555  c3                   RET
; undefined 10 bytes at 1000d556

; ==== FUNCTION FUN_1000d560 entry=1000d560 sig=undefined FUN_1000d560(void)
1000d560  a138880e10           MOV EAX,[0x100e8838]
1000d565  83ec20               SUB ESP,0x20
1000d568  53                   PUSH EBX
1000d569  55                   PUSH EBP
1000d56a  56                   PUSH ESI
1000d56b  57                   PUSH EDI
1000d56c  33ed                 XOR EBP,EBP
1000d56e  33ff                 XOR EDI,EDI
1000d570  33db                 XOR EBX,EBX
1000d572  3bc5                 CMP EAX,EBP
1000d574  0f845f020000         JZ 0x1000d7d9
1000d57a  392d48880e10         CMP dword ptr [0x100e8848],EBP
1000d580  7521                 JNZ 0x1000d5a3
1000d582  33c0                 XOR EAX,EAX
1000d584  6848880e10           PUSH 0x100e8848
1000d589  66a1bc880e10         MOV AX,[0x100e88bc]
1000d58f  6a0b                 PUSH 0xb
1000d591  50                   PUSH EAX
1000d592  55                   PUSH EBP
1000d593  e8e8070000           CALL 0x1000dd80
1000d598  83c410               ADD ESP,0x10
1000d59b  85c0                 TEST EAX,EAX
1000d59d  0f85f7010000         JNZ 0x1000d79a
1000d5a3  6802020000           PUSH 0x202
1000d5a8  e8b3d3ffff           CALL 0x1000a960
1000d5ad  83c404               ADD ESP,0x4
1000d5b0  8bf0                 MOV ESI,EAX
1000d5b2  89742418             MOV dword ptr [ESP + 0x18],ESI
1000d5b6  6802020000           PUSH 0x202
1000d5bb  e8a0d3ffff           CALL 0x1000a960
1000d5c0  83c404               ADD ESP,0x4
1000d5c3  8bd8                 MOV EBX,EAX
1000d5c5  895c2414             MOV dword ptr [ESP + 0x14],EBX
1000d5c9  6801010000           PUSH 0x101
1000d5ce  e88dd3ffff           CALL 0x1000a960
1000d5d3  83c404               ADD ESP,0x4
1000d5d6  8bf8                 MOV EDI,EAX
1000d5d8  6802020000           PUSH 0x202
1000d5dd  e87ed3ffff           CALL 0x1000a960
1000d5e2  83c404               ADD ESP,0x4
1000d5e5  3bf5                 CMP ESI,EBP
1000d5e7  89442410             MOV dword ptr [ESP + 0x10],EAX
1000d5eb  0f84af010000         JZ 0x1000d7a0
1000d5f1  3bdd                 CMP EBX,EBP
1000d5f3  0f84a7010000         JZ 0x1000d7a0
1000d5f9  3bfd                 CMP EDI,EBP
1000d5fb  0f849f010000         JZ 0x1000d7a0
1000d601  3bc5                 CMP EAX,EBP
1000d603  0f8497010000         JZ 0x1000d7a0
1000d609  33c0                 XOR EAX,EAX
1000d60b  880438               MOV byte ptr [EAX + EDI*0x1],AL
1000d60e  40                   INC EAX
1000d60f  3d00010000           CMP EAX,0x100
1000d614  7cf5                 JL 0x1000d60b
1000d616  8b1548880e10         MOV EDX,dword ptr [0x100e8848]
1000d61c  8d4c241c             LEA ECX,[ESP + 0x1c]
1000d620  51                   PUSH ECX
1000d621  52                   PUSH EDX
1000d622  ff1564f00010         CALL dword ptr [0x1000f064]
1000d628  85c0                 TEST EAX,EAX
1000d62a  0f8470010000         JZ 0x1000d7a0
1000d630  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000d634  83f802               CMP EAX,0x2
1000d637  0f8763010000         JA 0x1000d7a0
1000d63d  25ffff0000           AND EAX,0xffff
1000d642  83f801               CMP EAX,0x1
1000d645  a3442e0110           MOV [0x10012e44],EAX
1000d64a  7e38                 JLE 0x1000d684
1000d64c  8a442422             MOV AL,byte ptr [ESP + 0x22]
1000d650  84c0                 TEST AL,AL
1000d652  7430                 JZ 0x1000d684
1000d654  8d4c2423             LEA ECX,[ESP + 0x23]
1000d658  8a11                 MOV DL,byte ptr [ECX]
1000d65a  84d2                 TEST DL,DL
1000d65c  7426                 JZ 0x1000d684
1000d65e  33c0                 XOR EAX,EAX
1000d660  81e2ff000000         AND EDX,0xff
1000d666  8a41ff               MOV AL,byte ptr [ECX + -0x1]
1000d669  3bc2                 CMP EAX,EDX
1000d66b  7f0d                 JG 0x1000d67a
1000d66d  33d2                 XOR EDX,EDX
1000d66f  c6043800             MOV byte ptr [EAX + EDI*0x1],0x0
1000d673  8a11                 MOV DL,byte ptr [ECX]
1000d675  40                   INC EAX
1000d676  3bc2                 CMP EAX,EDX
1000d678  7ef3                 JLE 0x1000d66d
1000d67a  8a4101               MOV AL,byte ptr [ECX + 0x1]
1000d67d  83c102               ADD ECX,0x2
1000d680  84c0                 TEST AL,AL
1000d682  75d4                 JNZ 0x1000d658
1000d684  55                   PUSH EBP
1000d685  8d5e02               LEA EBX,[ESI + 0x2]
1000d688  55                   PUSH EBP
1000d689  55                   PUSH EBP
1000d68a  53                   PUSH EBX
1000d68b  6800010000           PUSH 0x100
1000d690  57                   PUSH EDI
1000d691  6a01                 PUSH 0x1
1000d693  e888d7ffff           CALL 0x1000ae20
1000d698  83c41c               ADD ESP,0x1c
1000d69b  85c0                 TEST EAX,EAX
1000d69d  0f84fd000000         JZ 0x1000d7a0
1000d6a3  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000d6a7  66892e               MOV word ptr [ESI],BP
1000d6aa  8bca                 MOV ECX,EDX
1000d6ac  33c0                 XOR EAX,EAX
1000d6ae  668901               MOV word ptr [ECX],AX
1000d6b1  83c102               ADD ECX,0x2
1000d6b4  40                   INC EAX
1000d6b5  3d00010000           CMP EAX,0x100
1000d6ba  7cf2                 JL 0x1000d6ae
1000d6bc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000d6c0  6a00                 PUSH 0x0
1000d6c2  6a00                 PUSH 0x0
1000d6c4  8d6802               LEA EBP,[EAX + 0x2]
1000d6c7  55                   PUSH EBP
1000d6c8  6800010000           PUSH 0x100
1000d6cd  52                   PUSH EDX
1000d6ce  6a01                 PUSH 0x1
1000d6d0  e8bbd5ffff           CALL 0x1000ac90
1000d6d5  83c418               ADD ESP,0x18
1000d6d8  85c0                 TEST EAX,EAX
1000d6da  0f84c0000000         JZ 0x1000d7a0
1000d6e0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000d6e4  66c7010000           MOV word ptr [ECX],0x0
1000d6e9  a1442e0110           MOV EAX,[0x10012e44]
1000d6ee  83f801               CMP EAX,0x1
1000d6f1  7e48                 JLE 0x1000d73b
1000d6f3  8a442422             MOV AL,byte ptr [ESP + 0x22]
1000d6f7  84c0                 TEST AL,AL
1000d6f9  7440                 JZ 0x1000d73b
1000d6fb  8d742423             LEA ESI,[ESP + 0x23]
1000d6ff  8a0e                 MOV CL,byte ptr [ESI]
1000d701  84c9                 TEST CL,CL
1000d703  7432                 JZ 0x1000d737
1000d705  33c0                 XOR EAX,EAX
1000d707  81e1ff000000         AND ECX,0xff
1000d70d  8a46ff               MOV AL,byte ptr [ESI + -0x1]
1000d710  3bc1                 CMP EAX,ECX
1000d712  7f19                 JG 0x1000d72d
1000d714  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000d718  8d4c4202             LEA ECX,[EDX + EAX*0x2 + 0x2]
1000d71c  33d2                 XOR EDX,EDX
1000d71e  66c7010080           MOV word ptr [ECX],0x8000
1000d723  8a16                 MOV DL,byte ptr [ESI]
1000d725  40                   INC EAX
1000d726  83c102               ADD ECX,0x2
1000d729  3bc2                 CMP EAX,EDX
1000d72b  7eef                 JLE 0x1000d71c
1000d72d  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000d730  83c602               ADD ESI,0x2
1000d733  84c0                 TEST AL,AL
1000d735  75c8                 JNZ 0x1000d6ff
1000d737  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000d73b  a1a8880e10           MOV EAX,[0x100e88a8]
1000d740  891d502e0110         MOV dword ptr [0x10012e50],EBX
1000d746  85c0                 TEST EAX,EAX
1000d748  892d542e0110         MOV dword ptr [0x10012e54],EBP
1000d74e  7409                 JZ 0x1000d759
1000d750  50                   PUSH EAX
1000d751  e89ad1ffff           CALL 0x1000a8f0
1000d756  83c404               ADD ESP,0x4
1000d759  a1ac880e10           MOV EAX,[0x100e88ac]
1000d75e  8935a8880e10         MOV dword ptr [0x100e88a8],ESI
1000d764  85c0                 TEST EAX,EAX
1000d766  7409                 JZ 0x1000d771
1000d768  50                   PUSH EAX
1000d769  e882d1ffff           CALL 0x1000a8f0
1000d76e  83c404               ADD ESP,0x4
1000d771  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000d775  57                   PUSH EDI
1000d776  a3ac880e10           MOV [0x100e88ac],EAX
1000d77b  e870d1ffff           CALL 0x1000a8f0
1000d780  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000d784  83c404               ADD ESP,0x4
1000d787  51                   PUSH ECX
1000d788  e863d1ffff           CALL 0x1000a8f0
1000d78d  83c404               ADD ESP,0x4
1000d790  33c0                 XOR EAX,EAX
1000d792  5f                   POP EDI
1000d793  5e                   POP ESI
1000d794  5d                   POP EBP
1000d795  5b                   POP EBX
1000d796  83c420               ADD ESP,0x20
1000d799  c3                   RET
1000d79a  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000d79e  eb04                 JMP 0x1000d7a4
1000d7a0  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000d7a4  56                   PUSH ESI
1000d7a5  e846d1ffff           CALL 0x1000a8f0
1000d7aa  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000d7ae  83c404               ADD ESP,0x4
1000d7b1  52                   PUSH EDX
1000d7b2  e839d1ffff           CALL 0x1000a8f0
1000d7b7  83c404               ADD ESP,0x4
1000d7ba  57                   PUSH EDI
1000d7bb  e830d1ffff           CALL 0x1000a8f0
1000d7c0  83c404               ADD ESP,0x4
1000d7c3  53                   PUSH EBX
1000d7c4  e827d1ffff           CALL 0x1000a8f0
1000d7c9  83c404               ADD ESP,0x4
1000d7cc  b801000000           MOV EAX,0x1
1000d7d1  5f                   POP EDI
1000d7d2  5e                   POP ESI
1000d7d3  5d                   POP EBP
1000d7d4  5b                   POP EBX
1000d7d5  83c420               ADD ESP,0x20
1000d7d8  c3                   RET
1000d7d9  b85a2e0110           MOV EAX,0x10012e5a
1000d7de  a3502e0110           MOV [0x10012e50],EAX
1000d7e3  a3542e0110           MOV [0x10012e54],EAX
1000d7e8  a1a8880e10           MOV EAX,[0x100e88a8]
1000d7ed  50                   PUSH EAX
1000d7ee  e8fdd0ffff           CALL 0x1000a8f0
1000d7f3  8b0dac880e10         MOV ECX,dword ptr [0x100e88ac]
1000d7f9  83c404               ADD ESP,0x4
1000d7fc  51                   PUSH ECX
1000d7fd  e8eed0ffff           CALL 0x1000a8f0
1000d802  83c404               ADD ESP,0x4
1000d805  892da8880e10         MOV dword ptr [0x100e88a8],EBP
1000d80b  892dac880e10         MOV dword ptr [0x100e88ac],EBP
1000d811  33c0                 XOR EAX,EAX
1000d813  5f                   POP EDI
1000d814  5e                   POP ESI
1000d815  5d                   POP EBP
1000d816  5b                   POP EBX
1000d817  83c420               ADD ESP,0x20
1000d81a  c3                   RET
; undefined 5 bytes at 1000d81b

; ==== FUNCTION _strcspn entry=1000d820 sig=size_t __cdecl _strcspn(char * _Str, char * _Control)
1000d820  55                   PUSH EBP
1000d821  8bec                 MOV EBP,ESP
1000d823  56                   PUSH ESI
1000d824  33c0                 XOR EAX,EAX
1000d826  50                   PUSH EAX
1000d827  50                   PUSH EAX
1000d828  50                   PUSH EAX
1000d829  50                   PUSH EAX
1000d82a  50                   PUSH EAX
1000d82b  50                   PUSH EAX
1000d82c  50                   PUSH EAX
1000d82d  50                   PUSH EAX
1000d82e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000d831  2e8bc0               MOV EAX,EAX
1000d834  8a02                 MOV AL,byte ptr [EDX]
1000d836  0ac0                 OR AL,AL
1000d838  7407                 JZ 0x1000d841
1000d83a  42                   INC EDX
1000d83b  0fab0424             BTS [ESP],EAX
1000d83f  ebf3                 JMP 0x1000d834
1000d841  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000d844  83c9ff               OR ECX,0xffffffff
1000d847  90                   NOP
1000d848  41                   INC ECX
1000d849  8a06                 MOV AL,byte ptr [ESI]
1000d84b  0ac0                 OR AL,AL
1000d84d  7407                 JZ 0x1000d856
1000d84f  46                   INC ESI
1000d850  0fa30424             BT [ESP],EAX
1000d854  73f2                 JNC 0x1000d848
1000d856  8bc1                 MOV EAX,ECX
1000d858  83c420               ADD ESP,0x20
1000d85b  5e                   POP ESI
1000d85c  c9                   LEAVE
1000d85d  c3                   RET
; undefined 2 bytes at 1000d85e

; ==== FUNCTION _strncmp entry=1000d860 sig=int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
1000d860  55                   PUSH EBP
1000d861  8bec                 MOV EBP,ESP
1000d863  57                   PUSH EDI
1000d864  56                   PUSH ESI
1000d865  53                   PUSH EBX
1000d866  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000d869  e326                 JECXZ 0x1000d891
1000d86b  8bd9                 MOV EBX,ECX
1000d86d  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000d870  8bf7                 MOV ESI,EDI
1000d872  33c0                 XOR EAX,EAX
1000d874  f2ae                 SCASB.REPNE ES:EDI
1000d876  f7d9                 NEG ECX
1000d878  03cb                 ADD ECX,EBX
1000d87a  8bfe                 MOV EDI,ESI
1000d87c  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000d87f  f3a6                 CMPSB.REPE ES:EDI,ESI
1000d881  8a46ff               MOV AL,byte ptr [ESI + -0x1]
1000d884  33c9                 XOR ECX,ECX
1000d886  3a47ff               CMP AL,byte ptr [EDI + -0x1]
1000d889  7704                 JA 0x1000d88f
1000d88b  7404                 JZ 0x1000d891
1000d88d  49                   DEC ECX
1000d88e  49                   DEC ECX
1000d88f  f7d1                 NOT ECX
1000d891  8bc1                 MOV EAX,ECX
1000d893  5b                   POP EBX
1000d894  5e                   POP ESI
1000d895  5f                   POP EDI
1000d896  c9                   LEAVE
1000d897  c3                   RET
; undefined 8 bytes at 1000d898

; ==== FUNCTION _strpbrk entry=1000d8a0 sig=char * __cdecl _strpbrk(char * _Str, char * _Control)
1000d8a0  55                   PUSH EBP
1000d8a1  8bec                 MOV EBP,ESP
1000d8a3  56                   PUSH ESI
1000d8a4  33c0                 XOR EAX,EAX
1000d8a6  50                   PUSH EAX
1000d8a7  50                   PUSH EAX
1000d8a8  50                   PUSH EAX
1000d8a9  50                   PUSH EAX
1000d8aa  50                   PUSH EAX
1000d8ab  50                   PUSH EAX
1000d8ac  50                   PUSH EAX
1000d8ad  50                   PUSH EAX
1000d8ae  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000d8b1  2e8bc0               MOV EAX,EAX
1000d8b4  8a02                 MOV AL,byte ptr [EDX]
1000d8b6  0ac0                 OR AL,AL
1000d8b8  7407                 JZ 0x1000d8c1
1000d8ba  42                   INC EDX
1000d8bb  0fab0424             BTS [ESP],EAX
1000d8bf  ebf3                 JMP 0x1000d8b4
1000d8c1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000d8c4  8a06                 MOV AL,byte ptr [ESI]
1000d8c6  0ac0                 OR AL,AL
1000d8c8  740a                 JZ 0x1000d8d4
1000d8ca  46                   INC ESI
1000d8cb  0fa30424             BT [ESP],EAX
1000d8cf  73f3                 JNC 0x1000d8c4
1000d8d1  8d46ff               LEA EAX,[ESI + -0x1]
1000d8d4  83c420               ADD ESP,0x20
1000d8d7  5e                   POP ESI
1000d8d8  c9                   LEAVE
1000d8d9  c3                   RET
; undefined 6 bytes at 1000d8da

; ==== FUNCTION FUN_1000d8e0 entry=1000d8e0 sig=undefined __cdecl FUN_1000d8e0(int * param_1, int * param_2)
1000d8e0  83ec24               SUB ESP,0x24
1000d8e3  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000d8e7  53                   PUSH EBX
1000d8e8  55                   PUSH EBP
1000d8e9  56                   PUSH ESI
1000d8ea  668b420a             MOV AX,word ptr [EDX + 0xa]
1000d8ee  57                   PUSH EDI
1000d8ef  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
1000d8f3  33ed                 XOR EBP,EBP
1000d8f5  896c2420             MOV dword ptr [ESP + 0x20],EBP
1000d8f9  896c2428             MOV dword ptr [ESP + 0x28],EBP
1000d8fd  668b4f0a             MOV CX,word ptr [EDI + 0xa]
1000d901  896c242c             MOV dword ptr [ESP + 0x2c],EBP
1000d905  8bf1                 MOV ESI,ECX
1000d907  81e1ff7f0000         AND ECX,0x7fff
1000d90d  33f0                 XOR ESI,EAX
1000d90f  25ff7f0000           AND EAX,0x7fff
1000d914  81e600800000         AND ESI,0x8000
1000d91a  663dff7f             CMP AX,0x7fff
1000d91e  8d1c01               LEA EBX,[ECX + EAX*0x1]
1000d921  896c2430             MOV dword ptr [ESP + 0x30],EBP
1000d925  89742418             MOV dword ptr [ESP + 0x18],ESI
1000d929  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000d92d  0f8344020000         JNC 0x1000db77
1000d933  6681f9ff7f           CMP CX,0x7fff
1000d938  0f8339020000         JNC 0x1000db77
1000d93e  6681fbfdbf           CMP BX,0xbffd
1000d943  0f872e020000         JA 0x1000db77
1000d949  6681fbbf3f           CMP BX,0x3fbf
1000d94e  7710                 JA 0x1000d960
1000d950  896a08               MOV dword ptr [EDX + 0x8],EBP
1000d953  896a04               MOV dword ptr [EDX + 0x4],EBP
1000d956  892a                 MOV dword ptr [EDX],EBP
1000d958  5f                   POP EDI
1000d959  5e                   POP ESI
1000d95a  5d                   POP EBP
1000d95b  5b                   POP EBX
1000d95c  83c424               ADD ESP,0x24
1000d95f  c3                   RET
1000d960  663bc5               CMP AX,BP
1000d963  7524                 JNZ 0x1000d989
1000d965  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000d968  43                   INC EBX
1000d969  a9ffffff7f           TEST EAX,0x7fffffff
1000d96e  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000d972  7515                 JNZ 0x1000d989
1000d974  396a04               CMP dword ptr [EDX + 0x4],EBP
1000d977  7510                 JNZ 0x1000d989
1000d979  392a                 CMP dword ptr [EDX],EBP
1000d97b  750c                 JNZ 0x1000d989
1000d97d  66896a0a             MOV word ptr [EDX + 0xa],BP
1000d981  5f                   POP EDI
1000d982  5e                   POP ESI
1000d983  5d                   POP EBP
1000d984  5b                   POP EBX
1000d985  83c424               ADD ESP,0x24
1000d988  c3                   RET
1000d989  663bcd               CMP CX,BP
1000d98c  7528                 JNZ 0x1000d9b6
1000d98e  8b4708               MOV EAX,dword ptr [EDI + 0x8]
1000d991  43                   INC EBX
1000d992  a9ffffff7f           TEST EAX,0x7fffffff
1000d997  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000d99b  7519                 JNZ 0x1000d9b6
1000d99d  396f04               CMP dword ptr [EDI + 0x4],EBP
1000d9a0  7514                 JNZ 0x1000d9b6
1000d9a2  392f                 CMP dword ptr [EDI],EBP
1000d9a4  7510                 JNZ 0x1000d9b6
1000d9a6  896a08               MOV dword ptr [EDX + 0x8],EBP
1000d9a9  896a04               MOV dword ptr [EDX + 0x4],EBP
1000d9ac  892a                 MOV dword ptr [EDX],EBP
1000d9ae  5f                   POP EDI
1000d9af  5e                   POP ESI
1000d9b0  5d                   POP EBP
1000d9b1  5b                   POP EBX
1000d9b2  83c424               ADD ESP,0x24
1000d9b5  c3                   RET
1000d9b6  8d44242c             LEA EAX,[ESP + 0x2c]
1000d9ba  896c241c             MOV dword ptr [ESP + 0x1c],EBP
1000d9be  89442414             MOV dword ptr [ESP + 0x14],EAX
1000d9c2  bd05000000           MOV EBP,0x5
1000d9c7  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000d9cb  85ed                 TEST EBP,EBP
1000d9cd  8d0409               LEA EAX,[ECX + ECX*0x1]
1000d9d0  7e57                 JLE 0x1000da29
1000d9d2  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000d9d6  83c708               ADD EDI,0x8
1000d9d9  8d3410               LEA ESI,[EAX + EDX*0x1]
1000d9dc  896c2424             MOV dword ptr [ESP + 0x24],EBP
1000d9e0  8d59fc               LEA EBX,[ECX + -0x4]
1000d9e3  33d2                 XOR EDX,EDX
1000d9e5  33c0                 XOR EAX,EAX
1000d9e7  668b17               MOV DX,word ptr [EDI]
1000d9ea  668b06               MOV AX,word ptr [ESI]
1000d9ed  0fafd0               IMUL EDX,EAX
1000d9f0  8b0b                 MOV ECX,dword ptr [EBX]
1000d9f2  53                   PUSH EBX
1000d9f3  52                   PUSH EDX
1000d9f4  51                   PUSH ECX
1000d9f5  e816deffff           CALL 0x1000b810
1000d9fa  83c40c               ADD ESP,0xc
1000d9fd  85c0                 TEST EAX,EAX
1000d9ff  7407                 JZ 0x1000da08
1000da01  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000da05  66ff00               INC word ptr [EAX]
1000da08  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000da0c  83c602               ADD ESI,0x2
1000da0f  83ef02               SUB EDI,0x2
1000da12  48                   DEC EAX
1000da13  89442424             MOV dword ptr [ESP + 0x24],EAX
1000da17  75ca                 JNZ 0x1000d9e3
1000da19  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
1000da1d  8b542438             MOV EDX,dword ptr [ESP + 0x38]
1000da21  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000da25  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000da29  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000da2d  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000da31  83c102               ADD ECX,0x2
1000da34  40                   INC EAX
1000da35  4d                   DEC EBP
1000da36  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000da3a  85ed                 TEST EBP,EBP
1000da3c  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000da40  7f85                 JG 0x1000d9c7
1000da42  81c302c00000         ADD EBX,0xc002
1000da48  bd00000080           MOV EBP,0x80000000
1000da4d  6685db               TEST BX,BX
1000da50  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000da54  7e2f                 JLE 0x1000da85
1000da56  856c2430             TEST dword ptr [ESP + 0x30],EBP
1000da5a  7529                 JNZ 0x1000da85
1000da5c  8d542428             LEA EDX,[ESP + 0x28]
1000da60  52                   PUSH EDX
1000da61  e84adeffff           CALL 0x1000b8b0
1000da66  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000da6a  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
1000da6e  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000da72  05ffff0000           ADD EAX,0xffff
1000da77  83c404               ADD ESP,0x4
1000da7a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000da7e  6685c0               TEST AX,AX
1000da81  8bd8                 MOV EBX,EAX
1000da83  7fd1                 JG 0x1000da56
1000da85  33c9                 XOR ECX,ECX
1000da87  663bd9               CMP BX,CX
1000da8a  7f4e                 JG 0x1000dada
1000da8c  81c3ffff0000         ADD EBX,0xffff
1000da92  663bd9               CMP BX,CX
1000da95  7d34                 JGE 0x1000dacb
1000da97  0fbfc3               MOVSX EAX,BX
1000da9a  f7d8                 NEG EAX
1000da9c  03d8                 ADD EBX,EAX
1000da9e  8bf0                 MOV ESI,EAX
1000daa0  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000daa4  f644242801           TEST byte ptr [ESP + 0x28],0x1
1000daa9  7404                 JZ 0x1000daaf
1000daab  ff442420             INC dword ptr [ESP + 0x20]
1000daaf  8d442428             LEA EAX,[ESP + 0x28]
1000dab3  50                   PUSH EAX
1000dab4  e827deffff           CALL 0x1000b8e0
1000dab9  83c404               ADD ESP,0x4
1000dabc  4e                   DEC ESI
1000dabd  75e5                 JNZ 0x1000daa4
1000dabf  8b542438             MOV EDX,dword ptr [ESP + 0x38]
1000dac3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000dac7  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000dacb  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000dacf  33c9                 XOR ECX,ECX
1000dad1  3bc1                 CMP EAX,ECX
1000dad3  7405                 JZ 0x1000dada
1000dad5  804c242801           OR byte ptr [ESP + 0x28],0x1
1000dada  bf00800000           MOV EDI,0x8000
1000dadf  66397c2428           CMP word ptr [ESP + 0x28],DI
1000dae4  7710                 JA 0x1000daf6
1000dae6  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000daea  25ffff0100           AND EAX,0x1ffff
1000daef  3d00800100           CMP EAX,0x18000
1000daf4  7539                 JNZ 0x1000db2f
1000daf6  83c8ff               OR EAX,0xffffffff
1000daf9  3944242a             CMP dword ptr [ESP + 0x2a],EAX
1000dafd  752c                 JNZ 0x1000db2b
1000daff  3944242e             CMP dword ptr [ESP + 0x2e],EAX
1000db03  894c242a             MOV dword ptr [ESP + 0x2a],ECX
1000db07  751c                 JNZ 0x1000db25
1000db09  66817c2432ffff       CMP word ptr [ESP + 0x32],0xffff
1000db10  894c242e             MOV dword ptr [ESP + 0x2e],ECX
1000db14  7508                 JNZ 0x1000db1e
1000db16  66897c2432           MOV word ptr [ESP + 0x32],DI
1000db1b  43                   INC EBX
1000db1c  eb11                 JMP 0x1000db2f
1000db1e  66ff442432           INC word ptr [ESP + 0x32]
1000db23  eb0a                 JMP 0x1000db2f
1000db25  ff44242e             INC dword ptr [ESP + 0x2e]
1000db29  eb04                 JMP 0x1000db2f
1000db2b  ff44242a             INC dword ptr [ESP + 0x2a]
1000db2f  6681fbff7f           CMP BX,0x7fff
1000db34  721d                 JC 0x1000db53
1000db36  66f7de               NEG SI
1000db39  1bf6                 SBB ESI,ESI
1000db3b  894a04               MOV dword ptr [EDX + 0x4],ECX
1000db3e  23f5                 AND ESI,EBP
1000db40  890a                 MOV dword ptr [EDX],ECX
1000db42  81c60080ff7f         ADD ESI,0x7fff8000
1000db48  897208               MOV dword ptr [EDX + 0x8],ESI
1000db4b  5f                   POP EDI
1000db4c  5e                   POP ESI
1000db4d  5d                   POP EBP
1000db4e  5b                   POP EBX
1000db4f  83c424               ADD ESP,0x24
1000db52  c3                   RET
1000db53  668b4c242a           MOV CX,word ptr [ESP + 0x2a]
1000db58  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000db5c  66890a               MOV word ptr [EDX],CX
1000db5f  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000db63  0bde                 OR EBX,ESI
1000db65  894202               MOV dword ptr [EDX + 0x2],EAX
1000db68  894a06               MOV dword ptr [EDX + 0x6],ECX
1000db6b  66895a0a             MOV word ptr [EDX + 0xa],BX
1000db6f  5f                   POP EDI
1000db70  5e                   POP ESI
1000db71  5d                   POP EBP
1000db72  5b                   POP EBX
1000db73  83c424               ADD ESP,0x24
1000db76  c3                   RET
1000db77  66f7de               NEG SI
1000db7a  1bf6                 SBB ESI,ESI
1000db7c  5f                   POP EDI
1000db7d  81e600000080         AND ESI,0x80000000
1000db83  896a04               MOV dword ptr [EDX + 0x4],EBP
1000db86  81c60080ff7f         ADD ESI,0x7fff8000
1000db8c  892a                 MOV dword ptr [EDX],EBP
1000db8e  897208               MOV dword ptr [EDX + 0x8],ESI
1000db91  5e                   POP ESI
1000db92  5d                   POP EBP
1000db93  5b                   POP EBX
1000db94  83c424               ADD ESP,0x24
1000db97  c3                   RET
; undefined 8 bytes at 1000db98

; ==== FUNCTION FUN_1000dba0 entry=1000dba0 sig=undefined __cdecl FUN_1000dba0(int * param_1, uint param_2, int param_3)
1000dba0  83ec0c               SUB ESP,0xc
1000dba3  53                   PUSH EBX
1000dba4  56                   PUSH ESI
1000dba5  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000dba9  57                   PUSH EDI
1000dbaa  bf505e0110           MOV EDI,0x10015e50
1000dbaf  83ef60               SUB EDI,0x60
1000dbb2  85f6                 TEST ESI,ESI
1000dbb4  746d                 JZ 0x1000dc23
1000dbb6  7d0a                 JGE 0x1000dbc2
1000dbb8  bfb05f0110           MOV EDI,0x10015fb0
1000dbbd  f7de                 NEG ESI
1000dbbf  83ef60               SUB EDI,0x60
1000dbc2  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000dbc6  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000dbca  85c0                 TEST EAX,EAX
1000dbcc  7505                 JNZ 0x1000dbd3
1000dbce  66c7030000           MOV word ptr [EBX],0x0
1000dbd3  85f6                 TEST ESI,ESI
1000dbd5  744c                 JZ 0x1000dc23
1000dbd7  8bc6                 MOV EAX,ESI
1000dbd9  83c754               ADD EDI,0x54
1000dbdc  83e007               AND EAX,0x7
1000dbdf  c1fe03               SAR ESI,0x3
1000dbe2  85c0                 TEST EAX,EAX
1000dbe4  7439                 JZ 0x1000dc1f
1000dbe6  8d0440               LEA EAX,[EAX + EAX*0x2]
1000dbe9  66813c870080         CMP word ptr [EDI + EAX*0x4],0x8000
1000dbef  8d0487               LEA EAX,[EDI + EAX*0x4]
1000dbf2  7221                 JC 0x1000dc15
1000dbf4  8b08                 MOV ECX,dword ptr [EAX]
1000dbf6  894c240c             MOV dword ptr [ESP + 0xc],ECX
1000dbfa  8b5004               MOV EDX,dword ptr [EAX + 0x4]
1000dbfd  89542410             MOV dword ptr [ESP + 0x10],EDX
1000dc01  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000dc04  89442414             MOV dword ptr [ESP + 0x14],EAX
1000dc08  8b44240e             MOV EAX,dword ptr [ESP + 0xe]
1000dc0c  48                   DEC EAX
1000dc0d  8944240e             MOV dword ptr [ESP + 0xe],EAX
1000dc11  8d44240c             LEA EAX,[ESP + 0xc]
1000dc15  50                   PUSH EAX
1000dc16  53                   PUSH EBX
1000dc17  e8c4fcffff           CALL 0x1000d8e0
1000dc1c  83c408               ADD ESP,0x8
1000dc1f  85f6                 TEST ESI,ESI
1000dc21  75b4                 JNZ 0x1000dbd7
1000dc23  5f                   POP EDI
1000dc24  5e                   POP ESI
1000dc25  5b                   POP EBX
1000dc26  83c40c               ADD ESP,0xc
1000dc29  c3                   RET
; undefined 342 bytes at 1000dc2a

; ==== FUNCTION FUN_1000dd80 entry=1000dd80 sig=undefined4 __cdecl FUN_1000dd80(int param_1, LCID param_2, LCTYPE param_3, char * param_4)
1000dd80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000dd84  81ec84000000         SUB ESP,0x84
1000dd8a  53                   PUSH EBX
1000dd8b  55                   PUSH EBP
1000dd8c  bd01000000           MOV EBP,0x1
1000dd91  56                   PUSH ESI
1000dd92  3bc5                 CMP EAX,EBP
1000dd94  57                   PUSH EDI
1000dd95  0f85e5000000         JNZ 0x1000de80
1000dd9b  8b9c24a0000000       MOV EBX,dword ptr [ESP + 0xa0]
1000dda2  8bac249c000000       MOV EBP,dword ptr [ESP + 0x9c]
1000dda9  6a00                 PUSH 0x0
1000ddab  8d442418             LEA EAX,[ESP + 0x18]
1000ddaf  6880000000           PUSH 0x80
1000ddb4  50                   PUSH EAX
1000ddb5  53                   PUSH EBX
1000ddb6  55                   PUSH EBP
1000ddb7  8d7c2428             LEA EDI,[ESP + 0x28]
1000ddbb  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
1000ddc3  e8b8050000           CALL 0x1000e380
1000ddc8  8bf0                 MOV ESI,EAX
1000ddca  83c414               ADD ESP,0x14
1000ddcd  85f6                 TEST ESI,ESI
1000ddcf  7549                 JNZ 0x1000de1a
1000ddd1  ff1550f00010         CALL dword ptr [0x1000f050]
1000ddd7  83f87a               CMP EAX,0x7a
1000ddda  7554                 JNZ 0x1000de30
1000dddc  56                   PUSH ESI
1000dddd  56                   PUSH ESI
1000ddde  56                   PUSH ESI
1000dddf  53                   PUSH EBX
1000dde0  55                   PUSH EBP
1000dde1  e89a050000           CALL 0x1000e380
1000dde6  8bf0                 MOV ESI,EAX
1000dde8  83c414               ADD ESP,0x14
1000ddeb  85f6                 TEST ESI,ESI
1000dded  7441                 JZ 0x1000de30
1000ddef  56                   PUSH ESI
1000ddf0  e86bcbffff           CALL 0x1000a960
1000ddf5  8bf8                 MOV EDI,EAX
1000ddf7  83c404               ADD ESP,0x4
1000ddfa  85ff                 TEST EDI,EDI
1000ddfc  7432                 JZ 0x1000de30
1000ddfe  6a00                 PUSH 0x0
1000de00  56                   PUSH ESI
1000de01  57                   PUSH EDI
1000de02  53                   PUSH EBX
1000de03  55                   PUSH EBP
1000de04  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
1000de0c  e86f050000           CALL 0x1000e380
1000de11  8bf0                 MOV ESI,EAX
1000de13  83c414               ADD ESP,0x14
1000de16  85f6                 TEST ESI,ESI
1000de18  7416                 JZ 0x1000de30
1000de1a  56                   PUSH ESI
1000de1b  e840cbffff           CALL 0x1000a960
1000de20  8b8c24a8000000       MOV ECX,dword ptr [ESP + 0xa8]
1000de27  83c404               ADD ESP,0x4
1000de2a  85c0                 TEST EAX,EAX
1000de2c  8901                 MOV dword ptr [ECX],EAX
1000de2e  7523                 JNZ 0x1000de53
1000de30  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000de34  85c0                 TEST EAX,EAX
1000de36  0f84e2000000         JZ 0x1000df1e
1000de3c  57                   PUSH EDI
1000de3d  e8aecaffff           CALL 0x1000a8f0
1000de42  83c404               ADD ESP,0x4
1000de45  83c8ff               OR EAX,0xffffffff
1000de48  5f                   POP EDI
1000de49  5e                   POP ESI
1000de4a  5d                   POP EBP
1000de4b  5b                   POP EBX
1000de4c  81c484000000         ADD ESP,0x84
1000de52  c3                   RET
1000de53  56                   PUSH ESI
1000de54  57                   PUSH EDI
1000de55  50                   PUSH EAX
1000de56  e8b5d8ffff           CALL 0x1000b710
1000de5b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000de5f  83c40c               ADD ESP,0xc
1000de62  85c0                 TEST EAX,EAX
1000de64  0f84a7000000         JZ 0x1000df11
1000de6a  57                   PUSH EDI
1000de6b  e880caffff           CALL 0x1000a8f0
1000de70  83c404               ADD ESP,0x4
1000de73  33c0                 XOR EAX,EAX
1000de75  5f                   POP EDI
1000de76  5e                   POP ESI
1000de77  5d                   POP EBP
1000de78  5b                   POP EBX
1000de79  81c484000000         ADD ESP,0x84
1000de7f  c3                   RET
1000de80  85c0                 TEST EAX,EAX
1000de82  0f8596000000         JNZ 0x1000df1e
1000de88  8b9424a0000000       MOV EDX,dword ptr [ESP + 0xa0]
1000de8f  50                   PUSH EAX
1000de90  8b8424a0000000       MOV EAX,dword ptr [ESP + 0xa0]
1000de97  6a04                 PUSH 0x4
1000de99  6800890e10           PUSH 0x100e8900
1000de9e  52                   PUSH EDX
1000de9f  50                   PUSH EAX
1000dea0  e8ab030000           CALL 0x1000e250
1000dea5  83c414               ADD ESP,0x14
1000dea8  85c0                 TEST EAX,EAX
1000deaa  7472                 JZ 0x1000df1e
1000deac  8bbc24a4000000       MOV EDI,dword ptr [ESP + 0xa4]
1000deb3  be00890e10           MOV ESI,0x100e8900
1000deb8  c60700               MOV byte ptr [EDI],0x0
1000debb  a1442e0110           MOV EAX,[0x10012e44]
1000dec0  8a1e                 MOV BL,byte ptr [ESI]
1000dec2  3bc5                 CMP EAX,EBP
1000dec4  885c2410             MOV byte ptr [ESP + 0x10],BL
1000dec8  7e17                 JLE 0x1000dee1
1000deca  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000dece  6a04                 PUSH 0x4
1000ded0  81e1ff000000         AND ECX,0xff
1000ded6  51                   PUSH ECX
1000ded7  e804b7ffff           CALL 0x100095e0
1000dedc  83c408               ADD ESP,0x8
1000dedf  eb15                 JMP 0x1000def6
1000dee1  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000dee5  a1502e0110           MOV EAX,[0x10012e50]
1000deea  81e2ff000000         AND EDX,0xff
1000def0  8a0450               MOV AL,byte ptr [EAX + EDX*0x2]
1000def3  83e004               AND EAX,0x4
1000def6  85c0                 TEST EAX,EAX
1000def8  7417                 JZ 0x1000df11
1000defa  8a07                 MOV AL,byte ptr [EDI]
1000defc  b10a                 MOV CL,0xa
1000defe  f6e9                 IMUL CL
1000df00  02c3                 ADD AL,BL
1000df02  83c602               ADD ESI,0x2
1000df05  2c30                 SUB AL,0x30
1000df07  81fe08890e10         CMP ESI,0x100e8908
1000df0d  8807                 MOV byte ptr [EDI],AL
1000df0f  7caa                 JL 0x1000debb
1000df11  33c0                 XOR EAX,EAX
1000df13  5f                   POP EDI
1000df14  5e                   POP ESI
1000df15  5d                   POP EBP
1000df16  5b                   POP EBX
1000df17  81c484000000         ADD ESP,0x84
1000df1d  c3                   RET
1000df1e  5f                   POP EDI
1000df1f  5e                   POP ESI
1000df20  5d                   POP EBP
1000df21  83c8ff               OR EAX,0xffffffff
1000df24  5b                   POP EBX
1000df25  81c484000000         ADD ESP,0x84
1000df2b  c3                   RET
; undefined 4 bytes at 1000df2c

; ==== FUNCTION FUN_1000df30 entry=1000df30 sig=uint __cdecl FUN_1000df30(byte * param_1, byte * param_2)
1000df30  55                   PUSH EBP
1000df31  8bec                 MOV EBP,ESP
1000df33  57                   PUSH EDI
1000df34  56                   PUSH ESI
1000df35  53                   PUSH EBX
1000df36  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000df39  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000df3c  8d0530880e10         LEA EAX,[0x100e8830]
1000df42  83780800             CMP dword ptr [EAX + 0x8],0x0
1000df46  753b                 JNZ 0x1000df83
1000df48  b0ff                 MOV AL,0xff
1000df4a  8bc0                 MOV EAX,EAX
1000df4c  0ac0                 OR AL,AL
1000df4e  742e                 JZ 0x1000df7e
1000df50  8a06                 MOV AL,byte ptr [ESI]
1000df52  46                   INC ESI
1000df53  8a27                 MOV AH,byte ptr [EDI]
1000df55  47                   INC EDI
1000df56  38c4                 CMP AH,AL
1000df58  74f2                 JZ 0x1000df4c
1000df5a  2c41                 SUB AL,0x41
1000df5c  3c1a                 CMP AL,0x1a
1000df5e  1ac9                 SBB CL,CL
1000df60  80e120               AND CL,0x20
1000df63  02c1                 ADD AL,CL
1000df65  0441                 ADD AL,0x41
1000df67  86e0                 XCHG AL,AH
1000df69  2c41                 SUB AL,0x41
1000df6b  3c1a                 CMP AL,0x1a
1000df6d  1ac9                 SBB CL,CL
1000df6f  80e120               AND CL,0x20
1000df72  02c1                 ADD AL,CL
1000df74  0441                 ADD AL,0x41
1000df76  38e0                 CMP AL,AH
1000df78  74d2                 JZ 0x1000df4c
1000df7a  1ac0                 SBB AL,AL
1000df7c  1cff                 SBB AL,0xff
1000df7e  0fbec0               MOVSX EAX,AL
1000df81  eb78                 JMP 0x1000dffb
1000df83  f0ff05e0890e10       INC.LOCK dword ptr [0x100e89e0]
1000df8a  833ddc890e1000       CMP dword ptr [0x100e89dc],0x0
1000df91  7f04                 JG 0x1000df97
1000df93  6a00                 PUSH 0x0
1000df95  eb15                 JMP 0x1000dfac
1000df97  f0ff0de0890e10       DEC.LOCK dword ptr [0x100e89e0]
1000df9e  6a13                 PUSH 0x13
1000dfa0  e81bc7ffff           CALL 0x1000a6c0
1000dfa5  c7042401000000       MOV dword ptr [ESP],0x1
1000dfac  b8ff000000           MOV EAX,0xff
1000dfb1  33db                 XOR EBX,EBX
1000dfb3  90                   NOP
1000dfb4  0ac0                 OR AL,AL
1000dfb6  7427                 JZ 0x1000dfdf
1000dfb8  8a06                 MOV AL,byte ptr [ESI]
1000dfba  46                   INC ESI
1000dfbb  8a1f                 MOV BL,byte ptr [EDI]
1000dfbd  47                   INC EDI
1000dfbe  38d8                 CMP AL,BL
1000dfc0  74f2                 JZ 0x1000dfb4
1000dfc2  50                   PUSH EAX
1000dfc3  53                   PUSH EBX
1000dfc4  e847b7ffff           CALL 0x10009710
1000dfc9  8bd8                 MOV EBX,EAX
1000dfcb  83c404               ADD ESP,0x4
1000dfce  e83db7ffff           CALL 0x10009710
1000dfd3  83c404               ADD ESP,0x4
1000dfd6  38c3                 CMP BL,AL
1000dfd8  74da                 JZ 0x1000dfb4
1000dfda  1bc0                 SBB EAX,EAX
1000dfdc  83d8ff               SBB EAX,-0x1
1000dfdf  8bd8                 MOV EBX,EAX
1000dfe1  58                   POP EAX
1000dfe2  0bc0                 OR EAX,EAX
1000dfe4  7509                 JNZ 0x1000dfef
1000dfe6  f0ff0de0890e10       DEC.LOCK dword ptr [0x100e89e0]
1000dfed  eb0a                 JMP 0x1000dff9
1000dfef  6a13                 PUSH 0x13
1000dff1  e84ac7ffff           CALL 0x1000a740
1000dff6  83c404               ADD ESP,0x4
1000dff9  8bc3                 MOV EAX,EBX
1000dffb  5b                   POP EBX
1000dffc  5e                   POP ESI
1000dffd  5f                   POP EDI
1000dffe  c9                   LEAVE
1000dfff  c3                   RET

; ==== FUNCTION FUN_1000e000 entry=1000e000 sig=undefined4 __cdecl FUN_1000e000(byte * param_1, char * param_2, int param_3)
1000e000  55                   PUSH EBP
1000e001  8bec                 MOV EBP,ESP
1000e003  57                   PUSH EDI
1000e004  56                   PUSH ESI
1000e005  53                   PUSH EBX
1000e006  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000e009  0bc9                 OR ECX,ECX
1000e00b  0f84e9000000         JZ 0x1000e0fa
1000e011  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000e014  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
1000e017  8d0530880e10         LEA EAX,[0x100e8830]
1000e01d  83780800             CMP dword ptr [EAX + 0x8],0x0
1000e021  754e                 JNZ 0x1000e071
1000e023  b741                 MOV BH,0x41
1000e025  b35a                 MOV BL,0x5a
1000e027  b620                 MOV DH,0x20
1000e029  2e8bc0               MOV EAX,EAX
1000e02c  8a26                 MOV AH,byte ptr [ESI]
1000e02e  0ae4                 OR AH,AH
1000e030  8a07                 MOV AL,byte ptr [EDI]
1000e032  7421                 JZ 0x1000e055
1000e034  0ac0                 OR AL,AL
1000e036  741d                 JZ 0x1000e055
1000e038  46                   INC ESI
1000e039  47                   INC EDI
1000e03a  38fc                 CMP AH,BH
1000e03c  7206                 JC 0x1000e044
1000e03e  38dc                 CMP AH,BL
1000e040  7702                 JA 0x1000e044
1000e042  02e6                 ADD AH,DH
1000e044  38f8                 CMP AL,BH
1000e046  7206                 JC 0x1000e04e
1000e048  38d8                 CMP AL,BL
1000e04a  7702                 JA 0x1000e04e
1000e04c  02c6                 ADD AL,DH
1000e04e  38c4                 CMP AH,AL
1000e050  750d                 JNZ 0x1000e05f
1000e052  49                   DEC ECX
1000e053  75d7                 JNZ 0x1000e02c
1000e055  33c9                 XOR ECX,ECX
1000e057  38c4                 CMP AH,AL
1000e059  0f849b000000         JZ 0x1000e0fa
1000e05f  b9ffffffff           MOV ECX,0xffffffff
1000e064  0f8290000000         JC 0x1000e0fa
1000e06a  f7d9                 NEG ECX
1000e06c  e989000000           JMP 0x1000e0fa
1000e071  f0ff05e0890e10       INC.LOCK dword ptr [0x100e89e0]
1000e078  833ddc890e1000       CMP dword ptr [0x100e89dc],0x0
1000e07f  7f04                 JG 0x1000e085
1000e081  6a00                 PUSH 0x0
1000e083  eb19                 JMP 0x1000e09e
1000e085  f0ff0de0890e10       DEC.LOCK dword ptr [0x100e89e0]
1000e08c  8bd9                 MOV EBX,ECX
1000e08e  6a13                 PUSH 0x13
1000e090  e82bc6ffff           CALL 0x1000a6c0
1000e095  c7042401000000       MOV dword ptr [ESP],0x1
1000e09c  8bcb                 MOV ECX,EBX
1000e09e  33c0                 XOR EAX,EAX
1000e0a0  33db                 XOR EBX,EBX
1000e0a2  8bc0                 MOV EAX,EAX
1000e0a4  8a06                 MOV AL,byte ptr [ESI]
1000e0a6  0bc0                 OR EAX,EAX
1000e0a8  8a1f                 MOV BL,byte ptr [EDI]
1000e0aa  7423                 JZ 0x1000e0cf
1000e0ac  0bdb                 OR EBX,EBX
1000e0ae  741f                 JZ 0x1000e0cf
1000e0b0  46                   INC ESI
1000e0b1  47                   INC EDI
1000e0b2  51                   PUSH ECX
1000e0b3  50                   PUSH EAX
1000e0b4  53                   PUSH EBX
1000e0b5  e856b6ffff           CALL 0x10009710
1000e0ba  8bd8                 MOV EBX,EAX
1000e0bc  83c404               ADD ESP,0x4
1000e0bf  e84cb6ffff           CALL 0x10009710
1000e0c4  83c404               ADD ESP,0x4
1000e0c7  59                   POP ECX
1000e0c8  3bc3                 CMP EAX,EBX
1000e0ca  7509                 JNZ 0x1000e0d5
1000e0cc  49                   DEC ECX
1000e0cd  75d5                 JNZ 0x1000e0a4
1000e0cf  33c9                 XOR ECX,ECX
1000e0d1  3bc3                 CMP EAX,EBX
1000e0d3  7409                 JZ 0x1000e0de
1000e0d5  b9ffffffff           MOV ECX,0xffffffff
1000e0da  7202                 JC 0x1000e0de
1000e0dc  f7d9                 NEG ECX
1000e0de  58                   POP EAX
1000e0df  0bc0                 OR EAX,EAX
1000e0e1  7509                 JNZ 0x1000e0ec
1000e0e3  f0ff0de0890e10       DEC.LOCK dword ptr [0x100e89e0]
1000e0ea  eb0e                 JMP 0x1000e0fa
1000e0ec  8bd9                 MOV EBX,ECX
1000e0ee  6a13                 PUSH 0x13
1000e0f0  e84bc6ffff           CALL 0x1000a740
1000e0f5  83c404               ADD ESP,0x4
1000e0f8  8bcb                 MOV ECX,EBX
1000e0fa  8bc1                 MOV EAX,ECX
1000e0fc  5b                   POP EBX
1000e0fd  5e                   POP ESI
1000e0fe  5f                   POP EDI
1000e0ff  c9                   LEAVE
1000e100  c3                   RET
; undefined 335 bytes at 1000e101

; ==== FUNCTION FUN_1000e250 entry=1000e250 sig=int __cdecl FUN_1000e250(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
1000e250  a1cc890e10           MOV EAX,[0x100e89cc]
1000e255  53                   PUSH EBX
1000e256  55                   PUSH EBP
1000e257  56                   PUSH ESI
1000e258  8b35d4f00010         MOV ESI,dword ptr [0x1000f0d4]
1000e25e  57                   PUSH EDI
1000e25f  85c0                 TEST EAX,EAX
1000e261  7535                 JNZ 0x1000e298
1000e263  6a00                 PUSH 0x0
1000e265  6a00                 PUSH 0x0
1000e267  6a01                 PUSH 0x1
1000e269  6a00                 PUSH 0x0
1000e26b  ffd6                 CALL ESI
1000e26d  85c0                 TEST EAX,EAX
1000e26f  7407                 JZ 0x1000e278
1000e271  b801000000           MOV EAX,0x1
1000e276  eb1b                 JMP 0x1000e293
1000e278  6a00                 PUSH 0x0
1000e27a  6a00                 PUSH 0x0
1000e27c  6a01                 PUSH 0x1
1000e27e  6a00                 PUSH 0x0
1000e280  ff15c8f00010         CALL dword ptr [0x1000f0c8]
1000e286  85c0                 TEST EAX,EAX
1000e288  0f84db000000         JZ 0x1000e369
1000e28e  b802000000           MOV EAX,0x2
1000e293  a3cc890e10           MOV [0x100e89cc],EAX
1000e298  83f801               CMP EAX,0x1
1000e29b  751b                 JNZ 0x1000e2b8
1000e29d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000e2a1  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000e2a5  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000e2a9  50                   PUSH EAX
1000e2aa  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000e2ae  51                   PUSH ECX
1000e2af  52                   PUSH EDX
1000e2b0  50                   PUSH EAX
1000e2b1  ffd6                 CALL ESI
1000e2b3  5f                   POP EDI
1000e2b4  5e                   POP ESI
1000e2b5  5d                   POP EBP
1000e2b6  5b                   POP EBX
1000e2b7  c3                   RET
1000e2b8  83f802               CMP EAX,0x2
1000e2bb  0f85ba000000         JNZ 0x1000e37b
1000e2c1  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000e2c5  85c0                 TEST EAX,EAX
1000e2c7  750a                 JNZ 0x1000e2d3
1000e2c9  8b0d48880e10         MOV ECX,dword ptr [0x100e8848]
1000e2cf  894c2424             MOV dword ptr [ESP + 0x24],ECX
1000e2d3  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000e2d7  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000e2db  6a00                 PUSH 0x0
1000e2dd  6a00                 PUSH 0x0
1000e2df  53                   PUSH EBX
1000e2e0  55                   PUSH EBP
1000e2e1  ff15c8f00010         CALL dword ptr [0x1000f0c8]
1000e2e7  8bf0                 MOV ESI,EAX
1000e2e9  85f6                 TEST ESI,ESI
1000e2eb  7505                 JNZ 0x1000e2f2
1000e2ed  5f                   POP EDI
1000e2ee  5e                   POP ESI
1000e2ef  5d                   POP EBP
1000e2f0  5b                   POP EBX
1000e2f1  c3                   RET
1000e2f2  56                   PUSH ESI
1000e2f3  e868c6ffff           CALL 0x1000a960
1000e2f8  8bf8                 MOV EDI,EAX
1000e2fa  83c404               ADD ESP,0x4
1000e2fd  85ff                 TEST EDI,EDI
1000e2ff  7505                 JNZ 0x1000e306
1000e301  5f                   POP EDI
1000e302  5e                   POP ESI
1000e303  5d                   POP EBP
1000e304  5b                   POP EBX
1000e305  c3                   RET
1000e306  56                   PUSH ESI
1000e307  57                   PUSH EDI
1000e308  53                   PUSH EBX
1000e309  55                   PUSH EBP
1000e30a  ff15c8f00010         CALL dword ptr [0x1000f0c8]
1000e310  85c0                 TEST EAX,EAX
1000e312  744c                 JZ 0x1000e360
1000e314  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000e318  85c0                 TEST EAX,EAX
1000e31a  7528                 JNZ 0x1000e344
1000e31c  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000e320  50                   PUSH EAX
1000e321  50                   PUSH EAX
1000e322  6aff                 PUSH -0x1
1000e324  57                   PUSH EDI
1000e325  6a01                 PUSH 0x1
1000e327  52                   PUSH EDX
1000e328  ff1574f00010         CALL dword ptr [0x1000f074]
1000e32e  8bf0                 MOV ESI,EAX
1000e330  85f6                 TEST ESI,ESI
1000e332  742c                 JZ 0x1000e360
1000e334  57                   PUSH EDI
1000e335  e8b6c5ffff           CALL 0x1000a8f0
1000e33a  83c404               ADD ESP,0x4
1000e33d  8bc6                 MOV EAX,ESI
1000e33f  5f                   POP EDI
1000e340  5e                   POP ESI
1000e341  5d                   POP EBP
1000e342  5b                   POP EBX
1000e343  c3                   RET
1000e344  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000e348  50                   PUSH EAX
1000e349  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000e34d  50                   PUSH EAX
1000e34e  6aff                 PUSH -0x1
1000e350  57                   PUSH EDI
1000e351  6a01                 PUSH 0x1
1000e353  51                   PUSH ECX
1000e354  ff1574f00010         CALL dword ptr [0x1000f074]
1000e35a  8bf0                 MOV ESI,EAX
1000e35c  85f6                 TEST ESI,ESI
1000e35e  7510                 JNZ 0x1000e370
1000e360  57                   PUSH EDI
1000e361  e88ac5ffff           CALL 0x1000a8f0
1000e366  83c404               ADD ESP,0x4
1000e369  33c0                 XOR EAX,EAX
1000e36b  5f                   POP EDI
1000e36c  5e                   POP ESI
1000e36d  5d                   POP EBP
1000e36e  5b                   POP EBX
1000e36f  c3                   RET
1000e370  57                   PUSH EDI
1000e371  e87ac5ffff           CALL 0x1000a8f0
1000e376  83c404               ADD ESP,0x4
1000e379  8bc6                 MOV EAX,ESI
1000e37b  5f                   POP EDI
1000e37c  5e                   POP ESI
1000e37d  5d                   POP EBP
1000e37e  5b                   POP EBX
1000e37f  c3                   RET

; ==== FUNCTION FUN_1000e380 entry=1000e380 sig=int __cdecl FUN_1000e380(LCID param_1, LCTYPE param_2, LPSTR param_3, int param_4, UINT param_5)
1000e380  a1d0890e10           MOV EAX,[0x100e89d0]
1000e385  53                   PUSH EBX
1000e386  55                   PUSH EBP
1000e387  56                   PUSH ESI
1000e388  8b35c8f00010         MOV ESI,dword ptr [0x1000f0c8]
1000e38e  57                   PUSH EDI
1000e38f  85c0                 TEST EAX,EAX
1000e391  7535                 JNZ 0x1000e3c8
1000e393  6a00                 PUSH 0x0
1000e395  6a00                 PUSH 0x0
1000e397  6a01                 PUSH 0x1
1000e399  6a00                 PUSH 0x0
1000e39b  ff15d4f00010         CALL dword ptr [0x1000f0d4]
1000e3a1  85c0                 TEST EAX,EAX
1000e3a3  7407                 JZ 0x1000e3ac
1000e3a5  b801000000           MOV EAX,0x1
1000e3aa  eb17                 JMP 0x1000e3c3
1000e3ac  6a00                 PUSH 0x0
1000e3ae  6a00                 PUSH 0x0
1000e3b0  6a01                 PUSH 0x1
1000e3b2  6a00                 PUSH 0x0
1000e3b4  ffd6                 CALL ESI
1000e3b6  85c0                 TEST EAX,EAX
1000e3b8  0f84ea000000         JZ 0x1000e4a8
1000e3be  b802000000           MOV EAX,0x2
1000e3c3  a3d0890e10           MOV [0x100e89d0],EAX
1000e3c8  83f802               CMP EAX,0x2
1000e3cb  751b                 JNZ 0x1000e3e8
1000e3cd  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000e3d1  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000e3d5  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000e3d9  50                   PUSH EAX
1000e3da  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000e3de  51                   PUSH ECX
1000e3df  52                   PUSH EDX
1000e3e0  50                   PUSH EAX
1000e3e1  ffd6                 CALL ESI
1000e3e3  5f                   POP EDI
1000e3e4  5e                   POP ESI
1000e3e5  5d                   POP EBP
1000e3e6  5b                   POP EBX
1000e3e7  c3                   RET
1000e3e8  83f801               CMP EAX,0x1
1000e3eb  0f85c9000000         JNZ 0x1000e4ba
1000e3f1  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000e3f5  85c0                 TEST EAX,EAX
1000e3f7  750a                 JNZ 0x1000e403
1000e3f9  8b0d48880e10         MOV ECX,dword ptr [0x100e8848]
1000e3ff  894c2424             MOV dword ptr [ESP + 0x24],ECX
1000e403  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000e407  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000e40b  6a00                 PUSH 0x0
1000e40d  6a00                 PUSH 0x0
1000e40f  53                   PUSH EBX
1000e410  55                   PUSH EBP
1000e411  ff15d4f00010         CALL dword ptr [0x1000f0d4]
1000e417  8bf8                 MOV EDI,EAX
1000e419  85ff                 TEST EDI,EDI
1000e41b  7505                 JNZ 0x1000e422
1000e41d  5f                   POP EDI
1000e41e  5e                   POP ESI
1000e41f  5d                   POP EBP
1000e420  5b                   POP EBX
1000e421  c3                   RET
1000e422  8d143f               LEA EDX,[EDI + EDI*0x1]
1000e425  52                   PUSH EDX
1000e426  e835c5ffff           CALL 0x1000a960
1000e42b  8bf0                 MOV ESI,EAX
1000e42d  83c404               ADD ESP,0x4
1000e430  85f6                 TEST ESI,ESI
1000e432  7505                 JNZ 0x1000e439
1000e434  5f                   POP EDI
1000e435  5e                   POP ESI
1000e436  5d                   POP EBP
1000e437  5b                   POP EBX
1000e438  c3                   RET
1000e439  57                   PUSH EDI
1000e43a  56                   PUSH ESI
1000e43b  53                   PUSH EBX
1000e43c  55                   PUSH EBP
1000e43d  ff15d4f00010         CALL dword ptr [0x1000f0d4]
1000e443  85c0                 TEST EAX,EAX
1000e445  7458                 JZ 0x1000e49f
1000e447  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000e44b  6a00                 PUSH 0x0
1000e44d  85c0                 TEST EAX,EAX
1000e44f  6a00                 PUSH 0x0
1000e451  752d                 JNZ 0x1000e480
1000e453  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000e457  6a00                 PUSH 0x0
1000e459  6a00                 PUSH 0x0
1000e45b  6aff                 PUSH -0x1
1000e45d  56                   PUSH ESI
1000e45e  6820020000           PUSH 0x220
1000e463  50                   PUSH EAX
1000e464  ff1500f00010         CALL dword ptr [0x1000f000]
1000e46a  8bf8                 MOV EDI,EAX
1000e46c  85ff                 TEST EDI,EDI
1000e46e  742f                 JZ 0x1000e49f
1000e470  56                   PUSH ESI
1000e471  e87ac4ffff           CALL 0x1000a8f0
1000e476  83c404               ADD ESP,0x4
1000e479  8bc7                 MOV EAX,EDI
1000e47b  5f                   POP EDI
1000e47c  5e                   POP ESI
1000e47d  5d                   POP EBP
1000e47e  5b                   POP EBX
1000e47f  c3                   RET
1000e480  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000e484  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000e488  50                   PUSH EAX
1000e489  51                   PUSH ECX
1000e48a  6aff                 PUSH -0x1
1000e48c  56                   PUSH ESI
1000e48d  6820020000           PUSH 0x220
1000e492  52                   PUSH EDX
1000e493  ff1500f00010         CALL dword ptr [0x1000f000]
1000e499  8bf8                 MOV EDI,EAX
1000e49b  85ff                 TEST EDI,EDI
1000e49d  7510                 JNZ 0x1000e4af
1000e49f  56                   PUSH ESI
1000e4a0  e84bc4ffff           CALL 0x1000a8f0
1000e4a5  83c404               ADD ESP,0x4
1000e4a8  33c0                 XOR EAX,EAX
1000e4aa  5f                   POP EDI
1000e4ab  5e                   POP ESI
1000e4ac  5d                   POP EBP
1000e4ad  5b                   POP EBX
1000e4ae  c3                   RET
1000e4af  56                   PUSH ESI
1000e4b0  e83bc4ffff           CALL 0x1000a8f0
1000e4b5  83c404               ADD ESP,0x4
1000e4b8  8bc7                 MOV EAX,EDI
1000e4ba  5f                   POP EDI
1000e4bb  5e                   POP ESI
1000e4bc  5d                   POP EBP
1000e4bd  5b                   POP EBX
1000e4be  c3                   RET
; undefined 1 bytes at 1000e4bf

; ==== FUNCTION FUN_1000e4c0 entry=1000e4c0 sig=undefined FUN_1000e4c0(void)
1000e4c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000e4c4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000e4c8  0bc8                 OR ECX,EAX
1000e4ca  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000e4ce  7509                 JNZ 0x1000e4d9
1000e4d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000e4d4  f7e1                 MUL ECX
1000e4d6  c21000               RET 0x10
1000e4d9  53                   PUSH EBX
1000e4da  f7e1                 MUL ECX
1000e4dc  8bd8                 MOV EBX,EAX
1000e4de  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000e4e2  f7642414             MUL dword ptr [ESP + 0x14]
1000e4e6  03d8                 ADD EBX,EAX
1000e4e8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000e4ec  f7e1                 MUL ECX
1000e4ee  03d3                 ADD EDX,EBX
1000e4f0  5b                   POP EBX
1000e4f1  c21000               RET 0x10
; undefined 268 bytes at 1000e4f4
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
10010328  ibo32 100052d0
1001032c  ibo32 100052d0
10010330  ibo32 10005370
10010334  ibo32 10005280
10010338  ibo32 10005260
1001033c  ibo32 10005000
10010340  ibo32 10004fe0
10010344  ibo32 10002b70
10010348  ibo32 10005120
1001034c  ibo32 10004f90
10010350  ibo32 10005190
10010354  ibo32 10005150
10010358  ibo32 10005170
1001035c  ibo32 10005130
10010360  ibo32 10005240
10010364  ibo32 10004f20
10010368  ibo32 10005210
1001036c  ibo32 10004fe0
10010370  ibo32 10004f50
10010374  ibo32 10005010
10010378  ibo32 10005310
1001037c  ibo32 10005070
10010380  ibo32 10005380
10010384  ibo32 10005340
10010388  ibo32 10004ec0
1001038c  ibo32 100051c0
10010390  ibo32 10005350
10010394  ibo32 10005120
10010398  ibo32 10004fb0
1001039c  ibo32 10005340
100103a0  ibo32 10004fa0
100103a4  ibo32 10004fc0
100103a8  ibo32 10003600
100103ac  ibo32 10004fd0
100103b0  ibo32 10005050
100103b4  ibo32 10005060
100103b8  ibo32 100052e0
100103bc  ibo32 10005100
100103c0  ibo32 10004f70
100103c4  ibo32 100052b0
100103c8  ibo32 10005300
100103cc  ibo32 10004f10
100103d0  ibo32 10005300
100103d4  ibo32 10005110
100103d8  ibo32 10004f80
100103dc  ibo32 100052c0
100103e0  ibo32 10005060
100103e4  ibo32 10004fd0
100103e8  ibo32 10003600
100103ec  ibo32 100050d0
100103f0  ibo32 10004ff0
100103f4  ibo32 10004fd0
100103f8  ibo32 10004fd0
100103fc  ibo32 10005300
10010400  ibo32 10004f60
10010404  ibo32 100052a0
10010408  ibo32 10005300
1001040c  ibo32 100051b0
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
10012778  ds "Moteur sonore ACP - Version M5.7.5"
1001279c  ds "Function cannot be loaded dynamically:\n%.20s\nfrom module %.80s"
; undefined 425 bytes at 100127db
10012984  undefined8 0008000400020001h
; undefined 8 bytes at 1001298c
10012994  undefined8 000400020001000Fh
1001299c  undefined8 7FFF7FA77FFF7FA7h
100129a4  undefined8 8000800080008000h
100129ac  undefined8 0007000700070007h
100129b4  undefined4 0000173Fh
; undefined 8 bytes at 100129b8
100129c0  addr 10005da0
100129c4  addr 10002bc0
100129c8  addr 10002bc0
; undefined 4 bytes at 100129cc
100129d0  addr 10008170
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
10012af8  addr 10009f20
10012afc  addr 10009f20
10012b00  addr 10009f20
10012b04  addr 10009f20
10012b08  addr 10009f20
10012b0c  addr 10009f20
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
10015490  addr 10002c50
10015494  addr 1000f614
10015498  addr 10015480
1001549c  addr 10002c50
100154a0  addr 1000f608
100154a4  addr 10015480
100154a8  addr 1000d560
100154ac  addr 1000f5fc
100154b0  addr 10015480
100154b4  addr 1000d2b0
100154b8  addr 1000f5f0
100154bc  addr 10015480
100154c0  addr 1000d070
100154c4  addr 1000f5e8
100154c8  addr 10015480
100154cc  addr 1000c900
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
100eb0b0  dw 3451h
100eb0b2  dw 345Ah
100eb0b4  dw 3465h
100eb0b6  dw 3742h
100eb0b8  dw 3751h
100eb0ba  dw 375Bh
100eb0bc  dw 3792h
100eb0be  dw 3799h
100eb0c0  dw 379Eh
100eb0c2  dw 37A9h
100eb0c4  dw 37B4h
100eb0c6  dw 37BFh
100eb0c8  dw 37CAh
100eb0ca  dw 37D9h
100eb0cc  dw 3800h
100eb0ce  dw 3804h
100eb0d0  dw 3808h
100eb0d2  dw 380Ch
100eb0d4  dw 3810h
100eb0d6  dw 3814h
100eb0d8  dw 3831h
100eb0da  dw 383Ah
100eb0dc  dw 3854h
100eb0de  dw 3871h
100eb0e0  dw 387Dh
100eb0e2  dw 38A5h
100eb0e4  dw 38C1h
100eb0e6  dw 38F1h
100eb0e8  dw 3903h
100eb0ea  dw 3919h
100eb0ec  dw 3931h
100eb0ee  dw 393Ah
100eb0f0  dw 3954h
100eb0f2  dw 3971h
100eb0f4  dw 397Ah
100eb0f6  dw 3994h
100eb0f8  dw 39C1h
100eb0fa  dw 39CDh
100eb0fc  dw 39EEh
100eb0fe  dw 3A11h
100eb100  dw 3A44h
100eb102  dw 3A4Ah
100eb104  dw 3AE6h
100eb106  dw 3AF0h
100eb108  dw 3B1Eh
100eb10a  dw 3B29h
100eb10c  dw 3B2Eh
100eb10e  dw 3B37h
100eb110  dw 3B47h
100eb112  dw 3B4Dh
100eb114  dw 3B81h
100eb116  dw 3B8Ah
100eb118  dw 3B96h
100eb11a  dw 3BA1h
100eb11c  dw 3BD1h
100eb11e  dw 3BDAh
100eb120  dw 3BE3h
100eb122  dw 3BEFh
100eb124  dw 3BFBh
100eb126  dw 3C11h
100eb128  dw 3C1Ah
100eb12a  dw 3C23h
100eb12c  dw 3C2Fh
100eb12e  dw 3C3Bh
100eb130  dw 3C61h
100eb132  dw 3D11h
100eb134  dw 3DB1h
100eb136  dw 3EF1h
100eb138  dw 3F88h
100eb13a  dw 0h
100eb13c  IMAGE_BASE_RELOCATION 
100eb144  dw 3082h
100eb146  dw 3093h
100eb148  dw 309Dh
100eb14a  dw 30D8h
100eb14c  dw 30F1h
100eb14e  dw 3106h
100eb150  dw 3127h
100eb152  dw 3141h
100eb154  dw 314Dh
100eb156  dw 3175h
100eb158  dw 3191h
100eb15a  dw 319Dh
100eb15c  dw 31C3h
100eb15e  dw 31E1h
100eb160  dw 31EAh
100eb162  dw 3204h
100eb164  dw 3221h
100eb166  dw 322Ah
100eb168  dw 3244h
100eb16a  dw 3261h
100eb16c  dw 326Ah
100eb16e  dw 3284h
100eb170  dw 32A1h
100eb172  dw 32AEh
100eb174  dw 32C2h
100eb176  dw 32C8h
100eb178  dw 32D2h
100eb17a  dw 32DFh
100eb17c  dw 32F3h
100eb17e  dw 3301h
100eb180  dw 3307h
100eb182  dw 332Ah
100eb184  dw 3330h
100eb186  dw 3342h
100eb188  dw 3351h
100eb18a  dw 335Eh
100eb18c  dw 336Dh
100eb18e  dw 3373h
100eb190  dw 3381h
100eb192  dw 3392h
100eb194  dw 33A6h
100eb196  dw 33B4h
100eb198  dw 33BAh
100eb19a  dw 33DDh
100eb19c  dw 33E3h
100eb19e  dw 33F5h
100eb1a0  dw 3511h
100eb1a2  dw 351Bh
100eb1a4  dw 3521h
100eb1a6  dw 3531h
100eb1a8  dw 353Bh
100eb1aa  dw 3541h
100eb1ac  dw 3551h
100eb1ae  dw 355Bh
100eb1b0  dw 3561h
100eb1b2  dw 3571h
100eb1b4  dw 357Bh
100eb1b6  dw 3581h
100eb1b8  dw 3591h
100eb1ba  dw 359Bh
100eb1bc  dw 35A1h
100eb1be  dw 35B1h
100eb1c0  dw 35BBh
100eb1c2  dw 35C1h
100eb1c4  dw 35D1h
100eb1c6  dw 35DBh
100eb1c8  dw 35EBh
100eb1ca  dw 3611h
100eb1cc  dw 361Bh
100eb1ce  dw 3626h
100eb1d0  dw 3641h
100eb1d2  dw 364Bh
100eb1d4  dw 3656h
100eb1d6  dw 3671h
100eb1d8  dw 367Bh
100eb1da  dw 3695h
100eb1dc  dw 36C1h
100eb1de  dw 36CBh
100eb1e0  dw 36DBh
100eb1e2  dw 36F1h
100eb1e4  dw 36FBh
100eb1e6  dw 3710h
100eb1e8  dw 3721h
100eb1ea  dw 372Bh
100eb1ec  dw 3740h
100eb1ee  dw 3751h
100eb1f0  dw 375Bh
100eb1f2  dw 3766h
100eb1f4  dw 3771h
100eb1f6  dw 377Bh
100eb1f8  dw 3786h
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
100eb218  dw 38E1h
100eb21a  dw 38EBh
100eb21c  dw 38FBh
100eb21e  dw 393Bh
100eb220  dw 3952h
100eb222  dw 3964h
100eb224  dw 3991h
100eb226  dw 39A7h
100eb228  dw 39B5h
100eb22a  dw 39BFh
100eb22c  dw 39C3h
100eb22e  dw 39CCh
100eb230  dw 39DAh
100eb232  dw 39E4h
100eb234  dw 39E8h
100eb236  dw 39F1h
100eb238  dw 39FFh
100eb23a  dw 3A09h
100eb23c  dw 3A0Dh
100eb23e  dw 3A16h
100eb240  dw 3A24h
100eb242  dw 3A2Eh
100eb244  dw 3A32h
100eb246  dw 3A3Bh
100eb248  dw 3A49h
100eb24a  dw 3A53h
100eb24c  dw 3A57h
100eb24e  dw 3A60h
100eb250  dw 3A6Eh
100eb252  dw 3A78h
100eb254  dw 3A7Ch
100eb256  dw 3A88h
100eb258  dw 3A8Fh
100eb25a  dw 3A9Dh
100eb25c  dw 3AA7h
100eb25e  dw 3AABh
100eb260  dw 3AB7h
100eb262  dw 3ABEh
100eb264  dw 3ACCh
100eb266  dw 3AD6h
100eb268  dw 3ADAh
100eb26a  dw 3AE6h
100eb26c  dw 3AEDh
100eb26e  dw 3AFBh
100eb270  dw 3B05h
100eb272  dw 3B09h
100eb274  dw 3B15h
100eb276  dw 3B1Ch
100eb278  dw 3B2Ah
100eb27a  dw 3B34h
100eb27c  dw 3B38h
100eb27e  dw 3B44h
100eb280  dw 3B4Bh
100eb282  dw 3B59h
100eb284  dw 3B63h
100eb286  dw 3B67h
100eb288  dw 3B70h
100eb28a  dw 3B7Eh
100eb28c  dw 3B88h
100eb28e  dw 3B8Ch
100eb290  dw 3B95h
100eb292  dw 3BA3h
100eb294  dw 3BADh
100eb296  dw 3BB1h
100eb298  dw 3BBAh
100eb29a  dw 3BC8h
100eb29c  dw 3BD2h
100eb29e  dw 3BD6h
100eb2a0  dw 3BDFh
100eb2a2  dw 3BEDh
100eb2a4  dw 3BF7h
100eb2a6  dw 3BFBh
100eb2a8  dw 3C04h
100eb2aa  dw 3C12h
100eb2ac  dw 3C1Ch
100eb2ae  dw 3C20h
100eb2b0  dw 3C29h
100eb2b2  dw 3C37h
100eb2b4  dw 3C41h
100eb2b6  dw 3C45h
100eb2b8  dw 3C4Eh
100eb2ba  dw 3C5Ch
100eb2bc  dw 3C66h
100eb2be  dw 3C6Ah
100eb2c0  dw 3C73h
100eb2c2  dw 3C81h
100eb2c4  dw 3C8Bh
100eb2c6  dw 3C8Fh
100eb2c8  dw 3C98h
100eb2ca  dw 3CA6h
100eb2cc  dw 3CB0h
100eb2ce  dw 3CB4h
100eb2d0  dw 3CBDh
100eb2d2  dw 3CCBh
100eb2d4  dw 3CD5h
100eb2d6  dw 3CD9h
100eb2d8  dw 3CE2h
100eb2da  dw 3CF0h
100eb2dc  dw 3CFAh
100eb2de  dw 3CFEh
100eb2e0  dw 3D07h
100eb2e2  dw 3D15h
100eb2e4  dw 3D1Fh
100eb2e6  dw 3D23h
100eb2e8  dw 3D2Ch
100eb2ea  dw 3D3Ah
100eb2ec  dw 3D44h
100eb2ee  dw 3D48h
100eb2f0  dw 3D51h
100eb2f2  dw 3D5Fh
100eb2f4  dw 3D69h
100eb2f6  dw 3D6Dh
100eb2f8  dw 3D76h
100eb2fa  dw 3D84h
100eb2fc  dw 3D8Eh
100eb2fe  dw 3D92h
100eb300  dw 3D9Bh
100eb302  dw 3DA9h
100eb304  dw 3DB3h
100eb306  dw 3DB7h
100eb308  dw 3DC0h
100eb30a  dw 3DCEh
100eb30c  dw 3DD8h
100eb30e  dw 3DDCh
100eb310  dw 3DE5h
100eb312  dw 3DF3h
100eb314  dw 3DFDh
100eb316  dw 3E01h
100eb318  dw 3E0Ah
100eb31a  dw 3E18h
100eb31c  dw 3E22h
100eb31e  dw 3E26h
100eb320  dw 3E2Fh
100eb322  dw 3E3Dh
100eb324  dw 3E47h
100eb326  dw 3E4Bh
100eb328  dw 3E54h
100eb32a  dw 3E62h
100eb32c  dw 3E6Ch
100eb32e  dw 3E70h
100eb330  dw 3E79h
100eb332  dw 3E87h
100eb334  dw 3E91h
100eb336  dw 3E95h
100eb338  dw 3E9Eh
100eb33a  dw 3EACh
100eb33c  dw 3EB6h
100eb33e  dw 3EBAh
100eb340  dw 3EC3h
100eb342  dw 3ED1h
100eb344  dw 3EDBh
100eb346  dw 3EDFh
100eb348  dw 3EE8h
100eb34a  dw 3EF6h
100eb34c  dw 3F00h
100eb34e  dw 3F04h
100eb350  dw 3F0Dh
100eb352  dw 3F1Bh
100eb354  dw 3F25h
100eb356  dw 3F29h
100eb358  dw 3F32h
100eb35a  dw 3F40h
100eb35c  dw 3F4Ah
100eb35e  dw 3F4Eh
100eb360  dw 3F57h
100eb362  dw 3F65h
100eb364  dw 3F6Fh
100eb366  dw 3F73h
100eb368  dw 3F7Ch
100eb36a  dw 3F8Ah
100eb36c  dw 3F94h
100eb36e  dw 3F98h
100eb370  dw 3FA1h
100eb372  dw 3FAFh
100eb374  dw 3FB9h
100eb376  dw 3FBDh
100eb378  dw 3FC6h
100eb37a  dw 3FD4h
100eb37c  dw 3FDEh
100eb37e  dw 3FE2h
100eb380  dw 3FEBh
100eb382  dw 3FF9h
100eb384  IMAGE_BASE_RELOCATION 
100eb38c  dw 3003h
100eb38e  dw 3007h
100eb390  dw 3010h
100eb392  dw 301Eh
100eb394  dw 3028h
100eb396  dw 302Ch
100eb398  dw 3035h
100eb39a  dw 3043h
100eb39c  dw 304Dh
100eb39e  dw 3051h
100eb3a0  dw 305Ah
100eb3a2  dw 3068h
100eb3a4  dw 3072h
100eb3a6  dw 3076h
100eb3a8  dw 307Fh
100eb3aa  dw 308Dh
100eb3ac  dw 3097h
100eb3ae  dw 309Bh
100eb3b0  dw 30A4h
100eb3b2  dw 30B2h
100eb3b4  dw 30BCh
100eb3b6  dw 30C0h
100eb3b8  dw 30C9h
100eb3ba  dw 30D7h
100eb3bc  dw 30E1h
100eb3be  dw 30E5h
100eb3c0  dw 30EEh
100eb3c2  dw 30FCh
100eb3c4  dw 3106h
100eb3c6  dw 310Ah
100eb3c8  dw 3113h
100eb3ca  dw 3121h
100eb3cc  dw 312Bh
100eb3ce  dw 312Fh
100eb3d0  dw 3138h
100eb3d2  dw 3146h
100eb3d4  dw 3150h
100eb3d6  dw 3154h
100eb3d8  dw 315Dh
100eb3da  dw 316Bh
100eb3dc  dw 3175h
100eb3de  dw 3179h
100eb3e0  dw 3182h
100eb3e2  dw 3190h
100eb3e4  dw 319Ah
100eb3e6  dw 319Eh
100eb3e8  dw 31A7h
100eb3ea  dw 31B5h
100eb3ec  dw 31BFh
100eb3ee  dw 31C3h
100eb3f0  dw 31CCh
100eb3f2  dw 31DAh
100eb3f4  dw 31E4h
100eb3f6  dw 31E8h
100eb3f8  dw 31F1h
100eb3fa  dw 31FFh
100eb3fc  dw 3209h
100eb3fe  dw 320Dh
100eb400  dw 3216h
100eb402  dw 3224h
100eb404  dw 322Eh
100eb406  dw 3232h
100eb408  dw 323Bh
100eb40a  dw 3249h
100eb40c  dw 3253h
100eb40e  dw 3257h
100eb410  dw 3260h
100eb412  dw 326Eh
100eb414  dw 3278h
100eb416  dw 327Ch
100eb418  dw 3285h
100eb41a  dw 3293h
100eb41c  dw 329Dh
100eb41e  dw 32A1h
100eb420  dw 32AAh
100eb422  dw 32B8h
100eb424  dw 32C2h
100eb426  dw 32C6h
100eb428  dw 32CFh
100eb42a  dw 32DDh
100eb42c  dw 32E7h
100eb42e  dw 32EBh
100eb430  dw 32F4h
100eb432  dw 3302h
100eb434  dw 330Ch
100eb436  dw 3310h
100eb438  dw 3319h
100eb43a  dw 3327h
100eb43c  dw 3331h
100eb43e  dw 3335h
100eb440  dw 333Eh
100eb442  dw 334Ch
100eb444  dw 3356h
100eb446  dw 335Ah
100eb448  dw 3363h
100eb44a  dw 3371h
100eb44c  dw 337Bh
100eb44e  dw 337Fh
100eb450  dw 3388h
100eb452  dw 3396h
100eb454  dw 33A0h
100eb456  dw 33A4h
100eb458  dw 33ADh
100eb45a  dw 33BBh
100eb45c  dw 33C5h
100eb45e  dw 33C9h
100eb460  dw 33D2h
100eb462  dw 33E0h
100eb464  dw 33EAh
100eb466  dw 33EEh
100eb468  dw 33F7h
100eb46a  dw 3405h
100eb46c  dw 340Fh
100eb46e  dw 3413h
100eb470  dw 341Ch
100eb472  dw 342Ah
100eb474  dw 3434h
100eb476  dw 3438h
100eb478  dw 3441h
100eb47a  dw 344Fh
100eb47c  dw 3459h
100eb47e  dw 345Dh
100eb480  dw 3466h
100eb482  dw 3474h
100eb484  dw 347Eh
100eb486  dw 3482h
100eb488  dw 348Bh
100eb48a  dw 3499h
100eb48c  dw 34A3h
100eb48e  dw 34A7h
100eb490  dw 34B0h
100eb492  dw 34BEh
100eb494  dw 34C8h
100eb496  dw 34CCh
100eb498  dw 34D5h
100eb49a  dw 34E3h
100eb49c  dw 34EDh
100eb49e  dw 34F1h
100eb4a0  dw 34FAh
100eb4a2  dw 3508h
100eb4a4  dw 3512h
100eb4a6  dw 3516h
100eb4a8  dw 351Fh
100eb4aa  dw 352Dh
100eb4ac  dw 3537h
100eb4ae  dw 353Bh
100eb4b0  dw 3544h
100eb4b2  dw 3552h
100eb4b4  dw 355Ch
100eb4b6  dw 3560h
100eb4b8  dw 3569h
100eb4ba  dw 3577h
100eb4bc  dw 3581h
100eb4be  dw 3585h
100eb4c0  dw 358Fh
100eb4c2  dw 3595h
100eb4c4  dw 35A1h
100eb4c6  dw 35B7h
100eb4c8  dw 35C5h
100eb4ca  dw 35CFh
100eb4cc  dw 35D3h
100eb4ce  dw 35DCh
100eb4d0  dw 35EAh
100eb4d2  dw 35F4h
100eb4d4  dw 35F8h
100eb4d6  dw 3601h
100eb4d8  dw 360Fh
100eb4da  dw 3619h
100eb4dc  dw 361Dh
100eb4de  dw 3626h
100eb4e0  dw 3634h
100eb4e2  dw 363Eh
100eb4e4  dw 3642h
100eb4e6  dw 364Bh
100eb4e8  dw 3659h
100eb4ea  dw 3663h
100eb4ec  dw 3667h
100eb4ee  dw 3670h
100eb4f0  dw 367Eh
100eb4f2  dw 3688h
100eb4f4  dw 368Ch
100eb4f6  dw 3695h
100eb4f8  dw 36A3h
100eb4fa  dw 36ADh
100eb4fc  dw 36B1h
100eb4fe  dw 36BAh
100eb500  dw 36C8h
100eb502  dw 36D2h
100eb504  dw 36D6h
100eb506  dw 36DFh
100eb508  dw 36EDh
100eb50a  dw 36F7h
100eb50c  dw 36FBh
100eb50e  dw 3704h
100eb510  dw 3712h
100eb512  dw 371Ch
100eb514  dw 3720h
100eb516  dw 3729h
100eb518  dw 3737h
100eb51a  dw 3741h
100eb51c  dw 3745h
100eb51e  dw 374Eh
100eb520  dw 375Ch
100eb522  dw 3766h
100eb524  dw 376Ah
100eb526  dw 3773h
100eb528  dw 3781h
100eb52a  dw 378Bh
100eb52c  dw 378Fh
100eb52e  dw 3798h
100eb530  dw 37A6h
100eb532  dw 37B0h
100eb534  dw 37B4h
100eb536  dw 37BDh
100eb538  dw 37CBh
100eb53a  dw 37D5h
100eb53c  dw 37D9h
100eb53e  dw 37E2h
100eb540  dw 37F0h
100eb542  dw 37FAh
100eb544  dw 37FEh
100eb546  dw 3807h
100eb548  dw 3815h
100eb54a  dw 381Fh
100eb54c  dw 3823h
100eb54e  dw 382Ch
100eb550  dw 383Ah
100eb552  dw 3844h
100eb554  dw 3848h
100eb556  dw 3851h
100eb558  dw 385Fh
100eb55a  dw 3869h
100eb55c  dw 386Dh
100eb55e  dw 3876h
100eb560  dw 3884h
100eb562  dw 388Eh
100eb564  dw 3892h
100eb566  dw 389Bh
100eb568  dw 38A9h
100eb56a  dw 38B3h
100eb56c  dw 38B7h
100eb56e  dw 38C0h
100eb570  dw 38CEh
100eb572  dw 38D8h
100eb574  dw 38DCh
100eb576  dw 38E5h
100eb578  dw 38F3h
100eb57a  dw 38FDh
100eb57c  dw 3901h
100eb57e  dw 390Ah
100eb580  dw 3918h
100eb582  dw 3922h
100eb584  dw 3926h
100eb586  dw 392Fh
100eb588  dw 393Dh
100eb58a  dw 3947h
100eb58c  dw 394Bh
100eb58e  dw 3954h
100eb590  dw 3962h
100eb592  dw 396Ch
100eb594  dw 3970h
100eb596  dw 3979h
100eb598  dw 3987h
100eb59a  dw 3991h
100eb59c  dw 3995h
100eb59e  dw 399Eh
100eb5a0  dw 39ACh
100eb5a2  dw 39B6h
100eb5a4  dw 39BAh
100eb5a6  dw 39C3h
100eb5a8  dw 39D1h
100eb5aa  dw 39DBh
100eb5ac  dw 39DFh
100eb5ae  dw 39E8h
100eb5b0  dw 39F6h
100eb5b2  dw 3A00h
100eb5b4  dw 3A04h
100eb5b6  dw 3A0Dh
100eb5b8  dw 3A1Bh
100eb5ba  dw 3A25h
100eb5bc  dw 3A29h
100eb5be  dw 3A32h
100eb5c0  dw 3A40h
100eb5c2  dw 3A4Ah
100eb5c4  dw 3A4Eh
100eb5c6  dw 3A57h
100eb5c8  dw 3A65h
100eb5ca  dw 3A6Fh
100eb5cc  dw 3A73h
100eb5ce  dw 3A7Ch
100eb5d0  dw 3A8Ah
100eb5d2  dw 3A94h
100eb5d4  dw 3A98h
100eb5d6  dw 3AA1h
100eb5d8  dw 3AAFh
100eb5da  dw 3AB9h
100eb5dc  dw 3ABDh
100eb5de  dw 3AC6h
100eb5e0  dw 3AD4h
100eb5e2  dw 3ADEh
100eb5e4  dw 3AE2h
100eb5e6  dw 3AEBh
100eb5e8  dw 3AF9h
100eb5ea  dw 3B03h
100eb5ec  dw 3B07h
100eb5ee  dw 3B10h
100eb5f0  dw 3B1Eh
100eb5f2  dw 3B28h
100eb5f4  dw 3B2Ch
100eb5f6  dw 3B35h
100eb5f8  dw 3B43h
100eb5fa  dw 3B4Dh
100eb5fc  dw 3B51h
100eb5fe  dw 3B5Ah
100eb600  dw 3B68h
100eb602  dw 3B72h
100eb604  dw 3B76h
100eb606  dw 3B7Fh
100eb608  dw 3B8Dh
100eb60a  dw 3B97h
100eb60c  dw 3B9Bh
100eb60e  dw 3BA4h
100eb610  dw 3BB2h
100eb612  dw 3BBCh
100eb614  dw 3BC0h
100eb616  dw 3BC9h
100eb618  dw 3BD7h
100eb61a  dw 3BE1h
100eb61c  dw 3BE5h
100eb61e  dw 3BEEh
100eb620  dw 3BFCh
100eb622  dw 3C06h
100eb624  dw 3C0Ah
100eb626  dw 3C13h
100eb628  dw 3C21h
100eb62a  dw 3C2Bh
100eb62c  dw 3C2Fh
100eb62e  dw 3C38h
100eb630  dw 3C46h
100eb632  dw 3C50h
100eb634  dw 3C54h
100eb636  dw 3C5Dh
100eb638  dw 3C6Bh
100eb63a  dw 3C75h
100eb63c  dw 3C79h
100eb63e  dw 3C82h
100eb640  dw 3C90h
100eb642  dw 3C9Ah
100eb644  dw 3C9Eh
100eb646  dw 3CA7h
100eb648  dw 3CB5h
100eb64a  dw 3CBFh
100eb64c  dw 3CC3h
100eb64e  dw 3CCCh
100eb650  dw 3CDAh
100eb652  dw 3CE4h
100eb654  dw 3CE8h
100eb656  dw 3CF1h
100eb658  dw 3CFFh
100eb65a  dw 3D09h
100eb65c  dw 3D0Dh
100eb65e  dw 3D16h
100eb660  dw 3D24h
100eb662  dw 3D2Eh
100eb664  dw 3D32h
100eb666  dw 3D3Bh
100eb668  dw 3D49h
100eb66a  dw 3D53h
100eb66c  dw 3D57h
100eb66e  dw 3D60h
100eb670  dw 3D6Eh
100eb672  dw 3D78h
100eb674  dw 3D7Ch
100eb676  dw 3D85h
100eb678  dw 3D93h
100eb67a  dw 3D9Dh
100eb67c  dw 3DA1h
100eb67e  dw 3DAAh
100eb680  dw 3DB8h
100eb682  dw 3DC2h
100eb684  dw 3DC6h
100eb686  dw 3DCFh
100eb688  dw 3DDDh
100eb68a  dw 3DE7h
100eb68c  dw 3DEBh
100eb68e  dw 3DF4h
100eb690  dw 3E02h
100eb692  dw 3E0Ch
100eb694  dw 3E10h
100eb696  dw 3E19h
100eb698  dw 3E27h
100eb69a  dw 3E31h
100eb69c  dw 3E35h
100eb69e  dw 3E3Eh
100eb6a0  dw 3E4Ch
100eb6a2  dw 3E56h
100eb6a4  dw 3E5Ah
100eb6a6  dw 3E63h
100eb6a8  dw 3E71h
100eb6aa  dw 3E7Bh
100eb6ac  dw 3E7Fh
100eb6ae  dw 3E88h
100eb6b0  dw 3E96h
100eb6b2  dw 3EA0h
100eb6b4  dw 3EA4h
100eb6b6  dw 3EAAh
100eb6b8  dw 3EC1h
100eb6ba  dw 0h
100eb6bc  IMAGE_BASE_RELOCATION 
100eb6c4  dw 3017h
100eb6c6  dw 3029h
100eb6c8  dw 3071h
100eb6ca  dw 31C1h
100eb6cc  dw 3311h
100eb6ce  dw 385Fh
100eb6d0  dw 387Ch
100eb6d2  dw 3893h
100eb6d4  dw 389Dh
100eb6d6  dw 38BDh
100eb6d8  dw 38D7h
100eb6da  dw 3948h
100eb6dc  dw 39B9h
100eb6de  dw 3A27h
100eb6e0  dw 3A44h
100eb6e2  dw 3A5Eh
100eb6e4  dw 3A65h
100eb6e6  dw 3AA3h
100eb6e8  dw 3AABh
100eb6ea  dw 3B3Fh
100eb6ec  dw 3B49h
100eb6ee  dw 3BEFh
100eb6f0  dw 3C07h
100eb6f2  dw 3C1Dh
100eb6f4  dw 3CA1h
100eb6f6  dw 3D20h
100eb6f8  dw 3DABh
100eb6fa  dw 3DC1h
100eb6fc  dw 3DC7h
100eb6fe  dw 3DCBh
100eb700  dw 3DD0h
100eb702  dw 3DD6h
100eb704  dw 3DDAh
100eb706  dw 3DE0h
100eb708  dw 3DE4h
100eb70a  dw 3DEAh
100eb70c  dw 3DEEh
100eb70e  dw 3DF3h
100eb710  dw 3E68h
100eb712  dw 3E80h
100eb714  dw 3E87h
100eb716  dw 3E8Fh
100eb718  dw 3E94h
100eb71a  dw 3E98h
100eb71c  dw 3E9Ch
100eb71e  dw 3EC5h
100eb720  dw 3EEBh
100eb722  dw 3F05h
100eb724  dw 3F0Ch
100eb726  dw 3F10h
100eb728  dw 3F14h
100eb72a  dw 3F18h
100eb72c  dw 3F1Ch
100eb72e  dw 3F20h
100eb730  dw 3F24h
100eb732  dw 3F28h
100eb734  dw 3F72h
100eb736  dw 3F78h
100eb738  dw 3F7Ch
100eb73a  dw 3F80h
100eb73c  dw 3F84h
100eb73e  dw 3FEAh
100eb740  dw 3FF5h
100eb742  dw 0h
100eb744  IMAGE_BASE_RELOCATION 
100eb74c  dw 3010h
100eb74e  dw 3017h
100eb750  dw 301Ch
100eb752  dw 3020h
100eb754  dw 3024h
100eb756  dw 3041h
100eb758  dw 306Bh
100eb75a  dw 309Dh
100eb75c  dw 30A4h
100eb75e  dw 30A8h
100eb760  dw 30ACh
100eb762  dw 30B0h
100eb764  dw 30B4h
100eb766  dw 30B8h
100eb768  dw 30BCh
100eb76a  dw 30C0h
100eb76c  dw 310Ah
100eb76e  dw 3110h
100eb770  dw 3114h
100eb772  dw 3118h
100eb774  dw 311Ch
100eb776  dw 31EFh
100eb778  dw 31F4h
100eb77a  dw 3206h
100eb77c  dw 3217h
100eb77e  dw 321Ch
100eb780  dw 3229h
100eb782  dw 322Fh
100eb784  dw 3248h
100eb786  dw 324Dh
100eb788  dw 3258h
100eb78a  dw 325Dh
100eb78c  dw 3283h
100eb78e  dw 3289h
100eb790  dw 32A9h
100eb792  dw 32B4h
100eb794  dw 32BDh
100eb796  dw 3313h
100eb798  dw 3338h
100eb79a  dw 3395h
100eb79c  dw 33B1h
100eb79e  dw 33C0h
100eb7a0  dw 33E0h
100eb7a2  dw 3411h
100eb7a4  dw 34B8h
100eb7a6  dw 377Dh
100eb7a8  dw 37BEh
100eb7aa  dw 3844h
100eb7ac  dw 3848h
100eb7ae  dw 384Ch
100eb7b0  dw 3850h
100eb7b2  dw 38FAh
100eb7b4  dw 3907h
100eb7b6  dw 390Ch
100eb7b8  dw 3922h
100eb7ba  dw 394Bh
100eb7bc  dw 3958h
100eb7be  dw 395Dh
100eb7c0  dw 3973h
100eb7c2  dw 39AEh
100eb7c4  dw 39BBh
100eb7c6  dw 39C0h
100eb7c8  dw 39D6h
100eb7ca  dw 39FFh
100eb7cc  dw 3A0Ch
100eb7ce  dw 3A11h
100eb7d0  dw 3A27h
100eb7d2  dw 3A78h
100eb7d4  dw 3ACCh
100eb7d6  dw 3C77h
100eb7d8  dw 3C84h
100eb7da  dw 3C90h
100eb7dc  dw 3D86h
100eb7de  dw 3DDEh
100eb7e0  dw 3F00h
100eb7e2  dw 3F12h
100eb7e4  dw 3F24h
100eb7e6  dw 3FA6h
100eb7e8  dw 3FC1h
100eb7ea  dw 3FC7h
100eb7ec  dw 3FD0h
100eb7ee  dw 3FD7h
100eb7f0  IMAGE_BASE_RELOCATION 
100eb7f8  dw 3007h
100eb7fa  dw 3025h
100eb7fc  dw 3035h
100eb7fe  dw 3057h
100eb800  dw 30C8h
100eb802  dw 3210h
100eb804  dw 321Bh
100eb806  dw 322Fh
100eb808  dw 339Bh
100eb80a  dw 359Fh
100eb80c  dw 35A7h
100eb80e  dw 360Dh
100eb810  dw 361Ah
100eb812  dw 36DAh
100eb814  dw 36E9h
100eb816  dw 3700h
100eb818  dw 373Ch
100eb81a  dw 3743h
100eb81c  dw 383Dh
100eb81e  dw 3844h
100eb820  dw 3881h
100eb822  dw 390Dh
100eb824  dw 3914h
100eb826  dw 39E3h
100eb828  dw 3A45h
100eb82a  dw 3A7Fh
100eb82c  dw 3B5Fh
100eb82e  dw 3B7Dh
100eb830  dw 3B94h
100eb832  dw 3EFCh
100eb834  dw 3F00h
100eb836  dw 3F04h
100eb838  dw 3F08h
100eb83a  dw 3F0Ch
100eb83c  dw 3F10h
100eb83e  dw 3F14h
100eb840  dw 3F18h
100eb842  dw 3F1Ch
100eb844  dw 3F20h
100eb846  dw 3F24h
100eb848  dw 3F28h
100eb84a  dw 3F2Ch
100eb84c  dw 3F30h
100eb84e  dw 3F48h
100eb850  dw 3F4Ch
100eb852  dw 3F50h
100eb854  dw 3F54h
100eb856  dw 3F58h
100eb858  dw 3F8Ch
100eb85a  dw 3F90h
100eb85c  dw 3F94h
100eb85e  dw 3F98h
100eb860  dw 3F9Ch
100eb862  dw 3FA0h
100eb864  dw 3FA4h
100eb866  dw 3FA8h
100eb868  dw 3FACh
100eb86a  dw 3FB0h
100eb86c  dw 3FB4h
100eb86e  dw 3FB8h
100eb870  dw 3FBCh
100eb872  dw 3FC0h
100eb874  dw 3FC4h
100eb876  dw 3FC8h
100eb878  dw 3FCCh
100eb87a  dw 0h
100eb87c  IMAGE_BASE_RELOCATION 
100eb884  dw 3141h
100eb886  dw 314Ch
100eb888  dw 3151h
100eb88a  dw 315Eh
100eb88c  dw 3163h
100eb88e  dw 31A9h
100eb890  dw 31B9h
100eb892  dw 31C0h
100eb894  dw 31D0h
100eb896  dw 31DAh
100eb898  dw 31E2h
100eb89a  dw 31ECh
100eb89c  dw 3201h
100eb89e  dw 320Dh
100eb8a0  dw 3212h
100eb8a2  dw 321Fh
100eb8a4  dw 3224h
100eb8a6  dw 3240h
100eb8a8  dw 324Ah
100eb8aa  dw 32A8h
100eb8ac  dw 32B0h
100eb8ae  dw 32C9h
100eb8b0  dw 32D1h
100eb8b2  dw 32E4h
100eb8b4  dw 3306h
100eb8b6  dw 3312h
100eb8b8  dw 3318h
100eb8ba  dw 3337h
100eb8bc  dw 3354h
100eb8be  dw 335Bh
100eb8c0  dw 3362h
100eb8c2  dw 3380h
100eb8c4  dw 3388h
100eb8c6  dw 339Bh
100eb8c8  dw 33ABh
100eb8ca  dw 33C1h
100eb8cc  dw 33D1h
100eb8ce  dw 33EAh
100eb8d0  dw 3458h
100eb8d2  dw 3471h
100eb8d4  dw 347Ah
100eb8d6  dw 34AEh
100eb8d8  dw 34B6h
100eb8da  dw 34D4h
100eb8dc  dw 34ECh
100eb8de  dw 3529h
100eb8e0  dw 3532h
100eb8e2  dw 354Bh
100eb8e4  dw 3556h
100eb8e6  dw 3584h
100eb8e8  dw 3597h
100eb8ea  dw 35C2h
100eb8ec  dw 35DAh
100eb8ee  dw 35FAh
100eb8f0  dw 3602h
100eb8f2  dw 363Bh
100eb8f4  dw 3679h
100eb8f6  dw 3680h
100eb8f8  dw 3694h
100eb8fa  dw 369Bh
100eb8fc  dw 36E4h
100eb8fe  dw 36F3h
100eb900  dw 373Ah
100eb902  dw 374Ch
100eb904  dw 37BBh
100eb906  dw 37CAh
100eb908  dw 37EBh
100eb90a  dw 37F3h
100eb90c  dw 37F9h
100eb90e  dw 37FFh
100eb910  dw 3803h
100eb912  dw 380Dh
100eb914  dw 386Fh
100eb916  dw 3875h
100eb918  dw 38D0h
100eb91a  dw 3932h
100eb91c  dw 3A1Eh
100eb91e  dw 3A46h
100eb920  dw 3AAEh
100eb922  dw 3AF6h
100eb924  dw 3B07h
100eb926  dw 3B15h
100eb928  dw 3B2Eh
100eb92a  dw 3B43h
100eb92c  dw 3B48h
100eb92e  dw 3B71h
100eb930  dw 3B7Ah
100eb932  dw 3B91h
100eb934  dw 3B9Ah
100eb936  dw 3BB0h
100eb938  dw 3BB6h
100eb93a  dw 3BBDh
100eb93c  dw 3BC4h
100eb93e  dw 3BC9h
100eb940  dw 3BCEh
100eb942  dw 3BD5h
100eb944  dw 3C18h
100eb946  dw 3C29h
100eb948  dw 3C4Dh
100eb94a  dw 3C53h
100eb94c  dw 3C75h
100eb94e  dw 3C7Fh
100eb950  dw 3C8Ah
100eb952  dw 3C90h
100eb954  dw 3C95h
100eb956  dw 3C9Bh
100eb958  dw 3CA4h
100eb95a  dw 3CADh
100eb95c  dw 3CB2h
100eb95e  dw 3CC6h
100eb960  dw 3CD5h
100eb962  dw 3CDFh
100eb964  dw 3CEAh
100eb966  dw 3CF4h
100eb968  dw 3CFEh
100eb96a  dw 3D04h
100eb96c  dw 3D22h
100eb96e  dw 3D29h
100eb970  dw 3D48h
100eb972  dw 3D4Ch
100eb974  dw 3D50h
100eb976  dw 3D54h
100eb978  dw 3D58h
100eb97a  dw 3D79h
100eb97c  dw 3D84h
100eb97e  dw 3D89h
100eb980  dw 3D8Eh
100eb982  dw 3D93h
100eb984  dw 3D98h
100eb986  dw 3D9Dh
100eb988  dw 3DB2h
100eb98a  dw 3DC5h
100eb98c  dw 3E26h
100eb98e  dw 3E2Bh
100eb990  dw 3E4Dh
100eb992  dw 3E63h
100eb994  dw 3E80h
100eb996  dw 3E97h
100eb998  dw 3ECAh
100eb99a  dw 3ED2h
100eb99c  dw 3EDFh
100eb99e  dw 3EECh
100eb9a0  dw 3EF5h
100eb9a2  dw 3F02h
100eb9a4  dw 3F0Ah
100eb9a6  dw 3F34h
100eb9a8  dw 3F3Ch
100eb9aa  dw 3F47h
100eb9ac  dw 3F59h
100eb9ae  dw 3F62h
100eb9b0  dw 3F6Dh
100eb9b2  dw 3F75h
100eb9b4  dw 3FA1h
100eb9b6  dw 3FA9h
100eb9b8  dw 3FB5h
100eb9ba  dw 3FDEh
100eb9bc  IMAGE_BASE_RELOCATION 
100eb9c4  dw 302Ch
100eb9c6  dw 3053h
100eb9c8  dw 3069h
100eb9ca  dw 3077h
100eb9cc  dw 30C2h
100eb9ce  dw 30E4h
100eb9d0  dw 310Bh
100eb9d2  dw 3112h
100eb9d4  dw 3123h
100eb9d6  dw 312Ah
100eb9d8  dw 3144h
100eb9da  dw 3149h
100eb9dc  dw 3162h
100eb9de  dw 3169h
100eb9e0  dw 3170h
100eb9e2  dw 3191h
100eb9e4  dw 31A0h
100eb9e6  dw 31B2h
100eb9e8  dw 31DBh
100eb9ea  dw 31EEh
100eb9ec  dw 31F7h
100eb9ee  dw 3202h
100eb9f0  dw 3215h
100eb9f2  dw 323Dh
100eb9f4  dw 324Bh
100eb9f6  dw 3295h
100eb9f8  dw 32AAh
100eb9fa  dw 32EBh
100eb9fc  dw 32F9h
100eb9fe  dw 331Eh
100eba00  dw 335Eh
100eba02  dw 3372h
100eba04  dw 337Bh
100eba06  dw 3397h
100eba08  dw 33BFh
100eba0a  dw 33CCh
100eba0c  dw 341Bh
100eba0e  dw 35F2h
100eba10  dw 3607h
100eba12  dw 3681h
100eba14  dw 369Fh
100eba16  dw 36A5h
100eba18  dw 36AAh
100eba1a  dw 36B0h
100eba1c  dw 36B9h
100eba1e  dw 36F6h
100eba20  dw 3711h
100eba22  dw 3749h
100eba24  dw 375Eh
100eba26  dw 3775h
100eba28  dw 37C0h
100eba2a  dw 3C79h
100eba2c  dw 3C99h
100eba2e  dw 3F31h
100eba30  dw 3F4Fh
100eba32  dw 3FE4h
100eba34  dw 3FF1h
100eba36  dw 0h
100eba38  IMAGE_BASE_RELOCATION 
100eba40  dw 301Ah
100eba42  dw 3031h
100eba44  dw 304Fh
100eba46  dw 30EBh
100eba48  dw 3197h
100eba4a  dw 326Ch
100eba4c  dw 328Dh
100eba4e  dw 32ACh
100eba50  dw 32C1h
100eba52  dw 32CCh
100eba54  dw 3326h
100eba56  dw 333Fh
100eba58  dw 3351h
100eba5a  dw 336Ch
100eba5c  dw 337Ch
100eba5e  dw 338Ah
100eba60  dw 339Bh
100eba62  dw 33ABh
100eba64  dw 33B5h
100eba66  dw 33BCh
100eba68  dw 33CBh
100eba6a  dw 33D4h
100eba6c  dw 33E5h
100eba6e  dw 3404h
100eba70  dw 3416h
100eba72  dw 3434h
100eba74  dw 343Ah
100eba76  dw 343Fh
100eba78  dw 3445h
100eba7a  dw 344Eh
100eba7c  dw 3490h
100eba7e  dw 34ABh
100eba80  dw 34C9h
100eba82  dw 34D4h
100eba84  dw 34F3h
100eba86  dw 3611h
100eba88  dw 3618h
100eba8a  dw 3621h
100eba8c  dw 362Ah
100eba8e  dw 3632h
100eba90  dw 3644h
100eba92  dw 3649h
100eba94  dw 3655h
100eba96  dw 365Dh
100eba98  dw 3665h
100eba9a  dw 366Dh
100eba9c  dw 3686h
100eba9e  dw 368Eh
100ebaa0  dw 3697h
100ebaa2  dw 369Fh
100ebaa4  dw 36A8h
100ebaa6  dw 36CAh
100ebaa8  dw 36F7h
100ebaaa  dw 3705h
100ebaac  dw 370Ch
100ebaae  dw 3728h
100ebab0  dw 372Fh
100ebab2  dw 3749h
100ebab4  dw 3750h
100ebab6  dw 3767h
100ebab8  dw 376Eh
100ebaba  dw 3775h
100ebabc  dw 3790h
100ebabe  dw 37C2h
100ebac0  dw 37D7h
100ebac2  dw 37DEh
100ebac4  dw 37E5h
100ebac6  dw 3800h
100ebac8  dw 3832h
100ebaca  dw 3865h
100ebacc  dw 3872h
100ebace  dw 38B9h
100ebad0  dw 38CAh
100ebad2  dw 3944h
100ebad4  dw 3951h
100ebad6  dw 3961h
100ebad8  dw 39DAh
100ebada  dw 3A14h
100ebadc  dw 3A1Eh
100ebade  dw 3A31h
100ebae0  dw 3A38h
100ebae2  dw 3A4Ah
100ebae4  dw 3A57h
100ebae6  dw 3A6Dh
100ebae8  dw 3A88h
100ebaea  dw 3AA2h
100ebaec  dw 3AECh
100ebaee  dw 3B0Ch
100ebaf0  dw 3B3Fh
100ebaf2  dw 3B5Dh
100ebaf4  dw 3B93h
100ebaf6  dw 3BDCh
100ebaf8  dw 3C06h
100ebafa  dw 3C2Ah
100ebafc  dw 3C92h
100ebafe  dw 3C9Dh
100ebb00  dw 3CAEh
100ebb02  dw 3CC9h
100ebb04  dw 3CD2h
100ebb06  dw 3CE4h
100ebb08  dw 3D1Fh
100ebb0a  dw 3D41h
100ebb0c  dw 3D84h
100ebb0e  dw 3DA8h
100ebb10  dw 3DC6h
100ebb12  dw 3E22h
100ebb14  dw 3E2Bh
100ebb16  dw 3E3Eh
100ebb18  dw 3E46h
100ebb1a  dw 3E58h
100ebb1c  dw 3E6Ah
100ebb1e  dw 3EA2h
100ebb20  dw 3EC2h
100ebb22  dw 3EEAh
100ebb24  dw 3F00h
100ebb26  dw 3F34h
100ebb28  dw 3F47h
100ebb2a  dw 3F61h
100ebb2c  dw 3F6Eh
100ebb2e  dw 3F75h
100ebb30  dw 3F83h
100ebb32  dw 3F93h
100ebb34  dw 3FCAh
100ebb36  dw 3FD1h
100ebb38  dw 3FDBh
100ebb3a  dw 3FDFh
100ebb3c  dw 3FE4h
100ebb3e  dw 3FEEh
100ebb40  dw 3FF2h
100ebb42  dw 3FFBh
100ebb44  IMAGE_BASE_RELOCATION 
100ebb4c  dw 3001h
100ebb4e  dw 300Ah
100ebb50  dw 30A1h
100ebb52  dw 30A7h
100ebb54  dw 30AEh
100ebb56  dw 30B8h
100ebb58  dw 30E2h
100ebb5a  dw 30E8h
100ebb5c  dw 30F3h
100ebb5e  dw 30F9h
100ebb60  dw 3112h
100ebb62  dw 3119h
100ebb64  dw 3121h
100ebb66  dw 3136h
100ebb68  dw 316Bh
100ebb6a  dw 317Bh
100ebb6c  dw 3182h
100ebb6e  dw 31E6h
100ebb70  dw 3205h
100ebb72  dw 3216h
100ebb74  dw 3298h
100ebb76  dw 32A1h
100ebb78  dw 32C3h
100ebb7a  dw 3367h
100ebb7c  dw 337Eh
100ebb7e  dw 3397h
100ebb80  dw 33ABh
100ebb82  dw 33C3h
100ebb84  dw 3414h
100ebb86  dw 346Ah
100ebb88  dw 34C1h
100ebb8a  dw 3681h
100ebb8c  dw 368Fh
100ebb8e  dw 3695h
100ebb90  dw 36A1h
100ebb92  dw 36A6h
100ebb94  dw 36B0h
100ebb96  dw 36B7h
100ebb98  dw 36BFh
100ebb9a  dw 36C5h
100ebb9c  dw 36CCh
100ebb9e  dw 36D1h
100ebba0  dw 36E2h
100ebba2  dw 3701h
100ebba4  dw 3A9Ah
100ebba6  dw 3AB4h
100ebba8  dw 3B1Fh
100ebbaa  dw 3B42h
100ebbac  dw 3B49h
100ebbae  dw 3B63h
100ebbb0  dw 3B91h
100ebbb2  dw 3BB7h
100ebbb4  dw 3BFDh
100ebbb6  dw 3C26h
100ebbb8  dw 3C2Dh
100ebbba  dw 3C56h
100ebbbc  dw 3C7Ch
100ebbbe  dw 3CCEh
100ebbc0  dw 3CD5h
100ebbc2  dw 3CEFh
100ebbc4  dw 3D17h
100ebbc6  dw 3DE6h
100ebbc8  dw 3E0Ah
100ebbca  dw 3E4Ch
100ebbcc  dw 3E68h
100ebbce  dw 0h
100ebbd0  IMAGE_BASE_RELOCATION 
100ebbd8  dw 3070h
100ebbda  dw 3074h
100ebbdc  dw 3078h
100ebbde  dw 307Ch
100ebbe0  dw 3080h
100ebbe2  dw 3084h
100ebbe4  dw 3088h
100ebbe6  dw 308Ch
100ebbe8  dw 3090h
100ebbea  dw 3094h
100ebbec  dw 3098h
100ebbee  dw 309Ch
100ebbf0  dw 30A0h
100ebbf2  dw 30A4h
100ebbf4  dw 30A8h
100ebbf6  dw 30ACh
100ebbf8  dw 30B0h
100ebbfa  dw 30B4h
100ebbfc  dw 30F4h
100ebbfe  dw 30F8h
100ebc00  dw 30FCh
100ebc02  dw 3100h
100ebc04  dw 3104h
100ebc06  dw 3144h
100ebc08  dw 3148h
100ebc0a  dw 314Ch
100ebc0c  dw 3150h
100ebc0e  dw 3154h
100ebc10  dw 3250h
100ebc12  dw 325Dh
100ebc14  dw 3267h
100ebc16  dw 328Eh
100ebc18  dw 329Bh
100ebc1a  dw 32BEh
100ebc1c  dw 32CBh
100ebc1e  dw 32E2h
100ebc20  dw 32EFh
100ebc22  dw 32F8h
100ebc24  dw 3535h
100ebc26  dw 3548h
100ebc28  dw 3570h
100ebc2a  dw 3593h
100ebc2c  dw 35D6h
100ebc2e  dw 35ECh
100ebc30  dw 3632h
100ebc32  dw 3639h
100ebc34  dw 3663h
100ebc36  dw 367Dh
100ebc38  dw 36A2h
100ebc3a  dw 36ADh
100ebc3c  dw 36CCh
100ebc3e  dw 36DFh
100ebc40  dw 36E7h
100ebc42  dw 370Dh
100ebc44  dw 371Bh
100ebc46  dw 372Ah
100ebc48  dw 3739h
100ebc4a  dw 3835h
100ebc4c  dw 3847h
100ebc4e  dw 3860h
100ebc50  dw 38A5h
100ebc52  dw 38B7h
100ebc54  dw 38E1h
100ebc56  dw 3901h
100ebc58  dw 394Dh
100ebc5a  dw 3953h
100ebc5c  dw 395Fh
100ebc5e  dw 3971h
100ebc60  dw 397Bh
100ebc62  dw 3981h
100ebc64  dw 3985h
100ebc66  dw 3990h
100ebc68  dw 39A2h
100ebc6a  dw 39BEh
100ebc6c  dw 39C5h
100ebc6e  dw 0h
100ebc70  IMAGE_BASE_RELOCATION 
100ebc78  dw 3071h
100ebc7a  dw 3080h
100ebc7c  dw 308Ch
100ebc7e  dw 30A0h
100ebc80  dw 30B4h
100ebc82  dw 30C8h
100ebc84  dw 30DBh
100ebc86  dw 30E7h
100ebc88  dw 30F5h
100ebc8a  dw 3107h
100ebc8c  dw 310Dh
100ebc8e  dw 3113h
100ebc90  dw 3120h
100ebc92  dw 3127h
100ebc94  dw 3135h
100ebc96  dw 3147h
100ebc98  dw 315Ch
100ebc9a  dw 3161h
100ebc9c  dw 3169h
100ebc9e  dw 316Eh
100ebca0  dw 3177h
100ebca2  dw 317Dh
100ebca4  dw 318Ah
100ebca6  dw 3196h
100ebca8  dw 31A5h
100ebcaa  dw 31B7h
100ebcac  dw 31BDh
100ebcae  dw 31C3h
100ebcb0  dw 31D0h
100ebcb2  dw 31DBh
100ebcb4  dw 31EFh
100ebcb6  dw 31FFh
100ebcb8  dw 320Ah
100ebcba  dw 3227h
100ebcbc  dw 3233h
100ebcbe  dw 3248h
100ebcc0  dw 3257h
100ebcc2  dw 3261h
100ebcc4  dw 32B1h
100ebcc6  dw 32FEh
100ebcc8  dw 3308h
100ebcca  dw 3314h
100ebccc  dw 331Fh
100ebcce  dw 3326h
100ebcd0  dw 3331h
100ebcd2  dw 3343h
100ebcd4  dw 334Ch
100ebcd6  dw 3354h
100ebcd8  dw 335Dh
100ebcda  dw 3365h
100ebcdc  dw 336Bh
100ebcde  dw 3372h
100ebce0  dw 3376h
100ebce2  dw 3381h
100ebce4  dw 3393h
100ebce6  dw 33ABh
100ebce8  dw 34FDh
100ebcea  dw 3561h
100ebcec  dw 357Ch
100ebcee  dw 3585h
100ebcf0  dw 358Bh
100ebcf2  dw 3618h
100ebcf4  dw 3624h
100ebcf6  dw 3646h
100ebcf8  dw 36EAh
100ebcfa  dw 373Ch
100ebcfc  dw 3742h
100ebcfe  dw 374Ah
100ebd00  dw 375Ah
100ebd02  dw 3760h
100ebd04  dw 3777h
100ebd06  dw 37DAh
100ebd08  dw 37DFh
100ebd0a  dw 37E4h
100ebd0c  dw 37E9h
100ebd0e  dw 37F5h
100ebd10  dw 3807h
100ebd12  dw 380Dh
100ebd14  dw 3BABh
100ebd16  dw 3BB9h
100ebd18  dw 3CE1h
100ebd1a  dw 3CF8h
100ebd1c  dw 3D30h
100ebd1e  dw 3D3Ah
100ebd20  dw 3DD3h
100ebd22  dw 3E9Ah
100ebd24  dw 3EB4h
100ebd26  dw 3EBCh
100ebd28  dw 3EE6h
100ebd2a  dw 3F09h
100ebd2c  dw 3F3Eh
100ebd2e  dw 3F86h
100ebd30  dw 3F8Ch
100ebd32  dw 3F9Ah
100ebd34  dw 3FE9h
100ebd36  dw 0h
100ebd38  IMAGE_BASE_RELOCATION 
100ebd40  dw 3019h
100ebd42  dw 3074h
100ebd44  dw 307Ah
100ebd46  dw 3088h
100ebd48  dw 30E6h
100ebd4a  dw 3111h
100ebd4c  dw 312Fh
100ebd4e  dw 31C4h
100ebd50  dw 31CEh
100ebd52  dw 31EFh
100ebd54  dw 3251h
100ebd56  dw 325Ah
100ebd58  dw 3282h
100ebd5a  dw 3294h
100ebd5c  dw 32CBh
100ebd5e  dw 32E3h
100ebd60  dw 330Ch
100ebd62  dw 332Ah
100ebd64  dw 3356h
100ebd66  dw 3381h
100ebd68  dw 338Ah
100ebd6a  dw 339Dh
100ebd6c  dw 33C4h
100ebd6e  dw 33FBh
100ebd70  dw 3413h
100ebd72  dw 343Fh
100ebd74  dw 3466h
100ebd76  dw 3495h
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
