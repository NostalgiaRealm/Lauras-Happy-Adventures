; Ghidra listing for MnuSNDpw.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_RICH_HEADER 
; undefined 16 bytes at 100000a8
100000b8  IMAGE_NT_HEADERS32 
100001b0  IMAGE_SECTION_HEADER 
100001d8  IMAGE_SECTION_HEADER 
10000200  IMAGE_SECTION_HEADER 
10000228  IMAGE_SECTION_HEADER 
10000250  IMAGE_SECTION_HEADER 
; undefined 392 bytes at 10000278

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined FUN_10001000(void)
10001000  cc                   INT3
; undefined 4 bytes at 10001001

; ==== FUNCTION thunk_FUN_10001151 entry=10001005 sig=undefined __cdecl thunk_FUN_10001151(undefined4 param_1)
10001005  e947010000           JMP 0x10001151

; ==== FUNCTION thunk_FUN_100010ed entry=1000100a sig=undefined __cdecl thunk_FUN_100010ed(undefined4 param_1, undefined2 param_2)
1000100a  e9de000000           JMP 0x100010ed
; undefined 15 bytes at 1000100f

; ==== FUNCTION thunk_FUN_10001177 entry=1000101e sig=undefined __cdecl thunk_FUN_10001177(undefined4 * param_1)
1000101e  e954010000           JMP 0x10001177

; ==== FUNCTION thunk_FUN_10001125 entry=10001023 sig=undefined __stdcall thunk_FUN_10001125(void)
10001023  e9fd000000           JMP 0x10001125

; ==== FUNCTION SNDMNUInit entry=10001028 sig=undefined __cdecl SNDMNUInit(HMODULE param_1)
10001028  e99e010000           JMP 0x100011cb

; ==== FUNCTION thunk_FUN_10001090 entry=1000102d sig=undefined __cdecl thunk_FUN_10001090(undefined4 param_1, undefined4 param_2)
1000102d  e95e000000           JMP 0x10001090
; undefined 5 bytes at 10001032

; ==== FUNCTION thunk_FUN_100010ba entry=10001037 sig=undefined __cdecl thunk_FUN_100010ba(undefined4 param_1)
10001037  e97e000000           JMP 0x100010ba
; undefined 5 bytes at 1000103c

; ==== FUNCTION thunk_FUN_100011a0 entry=10001041 sig=undefined __cdecl thunk_FUN_100011a0(undefined4 * param_1)
10001041  e95a010000           JMP 0x100011a0
; undefined 74 bytes at 10001046

; ==== FUNCTION FUN_10001090 entry=10001090 sig=undefined __cdecl FUN_10001090(undefined4 param_1, undefined4 param_2)
10001090  55                   PUSH EBP
10001091  8bec                 MOV EBP,ESP
10001093  833d7446001000       CMP dword ptr [0x10004674],0x0
1000109a  7506                 JNZ 0x100010a2
1000109c  ff15bc500010         CALL dword ptr [0x100050bc]
100010a2  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100010a5  50                   PUSH EAX
100010a6  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100010a9  51                   PUSH ECX
100010aa  ff1574460010         CALL dword ptr [0x10004674]
100010b0  83c408               ADD ESP,0x8
100010b3  5d                   POP EBP
100010b4  c3                   RET

; ==== FUNCTION FUN_100010b5 entry=100010b5 sig=undefined __stdcall FUN_100010b5(void)
100010b5  55                   PUSH EBP
100010b6  8bec                 MOV EBP,ESP
100010b8  5d                   POP EBP
100010b9  c3                   RET

; ==== FUNCTION FUN_100010ba entry=100010ba sig=undefined __cdecl FUN_100010ba(undefined4 param_1)
100010ba  55                   PUSH EBP
100010bb  8bec                 MOV EBP,ESP
100010bd  833d7846001000       CMP dword ptr [0x10004678],0x0
100010c4  7506                 JNZ 0x100010cc
100010c6  ff15bc500010         CALL dword ptr [0x100050bc]
100010cc  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100010cf  50                   PUSH EAX
100010d0  ff1578460010         CALL dword ptr [0x10004678]
100010d6  83c404               ADD ESP,0x4
100010d9  5d                   POP EBP
100010da  c3                   RET

; ==== FUNCTION FUN_100010db entry=100010db sig=undefined4 __stdcall FUN_100010db(void)
100010db  55                   PUSH EBP
100010dc  8bec                 MOV EBP,ESP
100010de  51                   PUSH ECX
100010df  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100010e6  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100010e9  8be5                 MOV ESP,EBP
100010eb  5d                   POP EBP
100010ec  c3                   RET

; ==== FUNCTION FUN_100010ed entry=100010ed sig=undefined __cdecl FUN_100010ed(undefined4 param_1, undefined2 param_2)
100010ed  55                   PUSH EBP
100010ee  8bec                 MOV EBP,ESP
100010f0  833d7c46001000       CMP dword ptr [0x1000467c],0x0
100010f7  7506                 JNZ 0x100010ff
100010f9  ff15bc500010         CALL dword ptr [0x100050bc]
100010ff  668b450c             MOV AX,word ptr [EBP + 0xc]
10001103  50                   PUSH EAX
10001104  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10001107  51                   PUSH ECX
10001108  ff157c460010         CALL dword ptr [0x1000467c]
1000110e  83c408               ADD ESP,0x8
10001111  5d                   POP EBP
10001112  c3                   RET

; ==== FUNCTION FUN_10001113 entry=10001113 sig=undefined4 __stdcall FUN_10001113(void)
10001113  55                   PUSH EBP
10001114  8bec                 MOV EBP,ESP
10001116  51                   PUSH ECX
10001117  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000111e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001121  8be5                 MOV ESP,EBP
10001123  5d                   POP EBP
10001124  c3                   RET

; ==== FUNCTION FUN_10001125 entry=10001125 sig=undefined __stdcall FUN_10001125(void)
10001125  55                   PUSH EBP
10001126  8bec                 MOV EBP,ESP
10001128  833d8046001000       CMP dword ptr [0x10004680],0x0
1000112f  7506                 JNZ 0x10001137
10001131  ff15bc500010         CALL dword ptr [0x100050bc]
10001137  ff1580460010         CALL dword ptr [0x10004680]
1000113d  5d                   POP EBP
1000113e  c3                   RET

; ==== FUNCTION FUN_1000113f entry=1000113f sig=undefined4 __stdcall FUN_1000113f(void)
1000113f  55                   PUSH EBP
10001140  8bec                 MOV EBP,ESP
10001142  51                   PUSH ECX
10001143  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000114a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000114d  8be5                 MOV ESP,EBP
1000114f  5d                   POP EBP
10001150  c3                   RET

; ==== FUNCTION FUN_10001151 entry=10001151 sig=undefined __cdecl FUN_10001151(undefined4 param_1)
10001151  55                   PUSH EBP
10001152  8bec                 MOV EBP,ESP
10001154  833d8446001000       CMP dword ptr [0x10004684],0x0
1000115b  7506                 JNZ 0x10001163
1000115d  ff15bc500010         CALL dword ptr [0x100050bc]
10001163  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001166  50                   PUSH EAX
10001167  ff1584460010         CALL dword ptr [0x10004684]
1000116d  83c404               ADD ESP,0x4
10001170  5d                   POP EBP
10001171  c3                   RET

; ==== FUNCTION FUN_10001172 entry=10001172 sig=undefined __stdcall FUN_10001172(void)
10001172  55                   PUSH EBP
10001173  8bec                 MOV EBP,ESP
10001175  5d                   POP EBP
10001176  c3                   RET

; ==== FUNCTION FUN_10001177 entry=10001177 sig=undefined __cdecl FUN_10001177(undefined4 * param_1)
10001177  55                   PUSH EBP
10001178  8bec                 MOV EBP,ESP
1000117a  51                   PUSH ECX
1000117b  e8a3feffff           CALL 0x10001023
10001180  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001183  33c0                 XOR EAX,EAX
10001185  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001189  0f95c0               SETNZ AL
1000118c  40                   INC EAX
1000118d  50                   PUSH EAX
1000118e  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10001191  8b11                 MOV EDX,dword ptr [ECX]
10001193  52                   PUSH EDX
10001194  e871feffff           CALL 0x1000100a
10001199  83c408               ADD ESP,0x8
1000119c  8be5                 MOV ESP,EBP
1000119e  5d                   POP EBP
1000119f  c3                   RET

; ==== FUNCTION FUN_100011a0 entry=100011a0 sig=undefined __cdecl FUN_100011a0(undefined4 * param_1)
100011a0  55                   PUSH EBP
100011a1  8bec                 MOV EBP,ESP
100011a3  51                   PUSH ECX
100011a4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100011a7  8b08                 MOV ECX,dword ptr [EAX]
100011a9  51                   PUSH ECX
100011aa  e888feffff           CALL 0x10001037
100011af  83c404               ADD ESP,0x4
100011b2  8945fc               MOV dword ptr [EBP + -0x4],EAX
100011b5  33d2                 XOR EDX,EDX
100011b7  837dfc02             CMP dword ptr [EBP + -0x4],0x2
100011bb  0f94c2               SETZ DL
100011be  52                   PUSH EDX
100011bf  e841feffff           CALL 0x10001005
100011c4  83c404               ADD ESP,0x4
100011c7  8be5                 MOV ESP,EBP
100011c9  5d                   POP EBP
100011ca  c3                   RET

; ==== FUNCTION FUN_100011cb entry=100011cb sig=undefined __cdecl FUN_100011cb(HMODULE param_1)
100011cb  55                   PUSH EBP
100011cc  8bec                 MOV EBP,ESP
100011ce  68a4440010           PUSH 0x100044a4
100011d3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100011d6  50                   PUSH EAX
100011d7  ff15c0500010         CALL dword ptr [0x100050c0]
100011dd  a374460010           MOV [0x10004674],EAX
100011e2  68b8440010           PUSH 0x100044b8
100011e7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100011ea  51                   PUSH ECX
100011eb  ff15c0500010         CALL dword ptr [0x100050c0]
100011f1  a378460010           MOV [0x10004678],EAX
100011f6  68cc440010           PUSH 0x100044cc
100011fb  8b5508               MOV EDX,dword ptr [EBP + 0x8]
100011fe  52                   PUSH EDX
100011ff  ff15c0500010         CALL dword ptr [0x100050c0]
10001205  a37c460010           MOV [0x1000467c],EAX
1000120a  68e0440010           PUSH 0x100044e0
1000120f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001212  50                   PUSH EAX
10001213  ff15c0500010         CALL dword ptr [0x100050c0]
10001219  a380460010           MOV [0x10004680],EAX
1000121e  6800450010           PUSH 0x10004500
10001223  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10001226  51                   PUSH ECX
10001227  ff15c0500010         CALL dword ptr [0x100050c0]
1000122d  a384460010           MOV [0x10004684],EAX
10001232  6820450010           PUSH 0x10004520
10001237  681e100010           PUSH 0x1000101e
1000123c  e8ecfdffff           CALL 0x1000102d
10001241  83c408               ADD ESP,0x8
10001244  682c450010           PUSH 0x1000452c
10001249  6841100010           PUSH 0x10001041
1000124e  e8dafdffff           CALL 0x1000102d
10001253  83c408               ADD ESP,0x8
10001256  5d                   POP EBP
10001257  c3                   RET
; undefined 136 bytes at 10001258

; ==== FUNCTION FUN_100012e0 entry=100012e0 sig=undefined4 __thiscall FUN_100012e0(void * this, undefined4 param_1, int param_2)
100012e0  55                   PUSH EBP
100012e1  8bec                 MOV EBP,ESP
100012e3  51                   PUSH ECX
100012e4  837d0c00             CMP dword ptr [EBP + 0xc],0x0
100012e8  751f                 JNZ 0x10001309
100012ea  833d8c46001000       CMP dword ptr [0x1000468c],0x0
100012f1  7e0f                 JLE 0x10001302
100012f3  a18c460010           MOV EAX,[0x1000468c]
100012f8  83e801               SUB EAX,0x1
100012fb  a38c460010           MOV [0x1000468c],EAX
10001300  eb07                 JMP 0x10001309
10001302  33c0                 XOR EAX,EAX
10001304  e9d8000000           JMP 0x100013e1
10001309  8b0df8500010         MOV ECX,dword ptr [0x100050f8]
1000130f  8b11                 MOV EDX,dword ptr [ECX]
10001311  891590460010         MOV dword ptr [0x10004690],EDX
10001317  837d0c01             CMP dword ptr [EBP + 0xc],0x1
1000131b  7569                 JNZ 0x10001386
1000131d  68a9000000           PUSH 0xa9
10001322  6854300010           PUSH 0x10003054
10001327  6a02                 PUSH 0x2
10001329  6880000000           PUSH 0x80
1000132e  ff1508510010         CALL dword ptr [0x10005108]
10001334  83c410               ADD ESP,0x10
10001337  a3ac460010           MOV [0x100046ac],EAX
1000133c  833dac46001000       CMP dword ptr [0x100046ac],0x0
10001343  7507                 JNZ 0x1000134c
10001345  33c0                 XOR EAX,EAX
10001347  e995000000           JMP 0x100013e1
1000134c  a1ac460010           MOV EAX,[0x100046ac]
10001351  c70000000000         MOV dword ptr [EAX],0x0
10001357  8b0dac460010         MOV ECX,dword ptr [0x100046ac]
1000135d  890d9c460010         MOV dword ptr [0x1000469c],ECX
10001363  6804410010           PUSH 0x10004104
10001368  6800400010           PUSH 0x10004000
1000136d  e878010000           CALL 0x100014ea
10001372  83c408               ADD ESP,0x8
10001375  8b158c460010         MOV EDX,dword ptr [0x1000468c]
1000137b  83c201               ADD EDX,0x1
1000137e  89158c460010         MOV dword ptr [0x1000468c],EDX
10001384  eb56                 JMP 0x100013dc
10001386  837d0c00             CMP dword ptr [EBP + 0xc],0x0
1000138a  7550                 JNZ 0x100013dc
1000138c  833dac46001000       CMP dword ptr [0x100046ac],0x0
10001393  7447                 JZ 0x100013dc
10001395  a19c460010           MOV EAX,[0x1000469c]
1000139a  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000139d  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100013a0  83e904               SUB ECX,0x4
100013a3  894dfc               MOV dword ptr [EBP + -0x4],ECX
100013a6  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
100013a9  3b15ac460010         CMP EDX,dword ptr [0x100046ac]
100013af  720f                 JC 0x100013c0
100013b1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100013b4  833800               CMP dword ptr [EAX],0x0
100013b7  7405                 JZ 0x100013be
100013b9  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100013bc  ff11                 CALL dword ptr [ECX]
100013be  ebdd                 JMP 0x1000139d
100013c0  6a02                 PUSH 0x2
100013c2  8b15ac460010         MOV EDX,dword ptr [0x100046ac]
100013c8  52                   PUSH EDX
100013c9  ff1504510010         CALL dword ptr [0x10005104]
100013cf  83c408               ADD ESP,0x8
100013d2  c705ac46001000000000 MOV dword ptr [0x100046ac],0x0
100013dc  b801000000           MOV EAX,0x1
100013e1  8be5                 MOV ESP,EBP
100013e3  5d                   POP EBP
100013e4  c20c00               RET 0xc
; undefined 9 bytes at 100013e7

; ==== FUNCTION entry entry=100013f0 sig=int __stdcall entry(HMODULE param_1, void * param_2, undefined4 param_3)
100013f0  55                   PUSH EBP
100013f1  8bec                 MOV EBP,ESP
100013f3  51                   PUSH ECX
100013f4  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
100013fb  837d0c00             CMP dword ptr [EBP + 0xc],0x0
100013ff  7510                 JNZ 0x10001411
10001401  833d8c46001000       CMP dword ptr [0x1000468c],0x0
10001408  7507                 JNZ 0x10001411
1000140a  33c0                 XOR EAX,EAX
1000140c  e9cc000000           JMP 0x100014dd
10001411  837d0c01             CMP dword ptr [EBP + 0xc],0x1
10001415  7406                 JZ 0x1000141d
10001417  837d0c02             CMP dword ptr [EBP + 0xc],0x2
1000141b  7542                 JNZ 0x1000145f
1000141d  833db046001000       CMP dword ptr [0x100046b0],0x0
10001424  7415                 JZ 0x1000143b
10001426  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10001429  50                   PUSH EAX
1000142a  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
1000142d  51                   PUSH ECX
1000142e  8b5508               MOV EDX,dword ptr [EBP + 0x8]
10001431  52                   PUSH EDX
10001432  ff15b0460010         CALL dword ptr [0x100046b0]
10001438  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000143b  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000143f  7414                 JZ 0x10001455
10001441  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10001444  50                   PUSH EAX
10001445  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001448  51                   PUSH ECX
10001449  8b5508               MOV EDX,dword ptr [EBP + 0x8]
1000144c  52                   PUSH EDX
1000144d  e88efeffff           CALL 0x100012e0
10001452  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001455  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001459  7504                 JNZ 0x1000145f
1000145b  33c0                 XOR EAX,EAX
1000145d  eb7e                 JMP 0x100014dd
1000145f  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10001462  50                   PUSH EAX
10001463  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001466  51                   PUSH ECX
10001467  8b5508               MOV EDX,dword ptr [EBP + 0x8]
1000146a  52                   PUSH EDX
1000146b  e8e0000000           CALL 0x10001550
10001470  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001473  837d0c01             CMP dword ptr [EBP + 0xc],0x1
10001477  7515                 JNZ 0x1000148e
10001479  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000147d  750f                 JNZ 0x1000148e
1000147f  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10001482  50                   PUSH EAX
10001483  6a00                 PUSH 0x0
10001485  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10001488  51                   PUSH ECX
10001489  e852feffff           CALL 0x100012e0
1000148e  837d0c00             CMP dword ptr [EBP + 0xc],0x0
10001492  7406                 JZ 0x1000149a
10001494  837d0c03             CMP dword ptr [EBP + 0xc],0x3
10001498  7540                 JNZ 0x100014da
1000149a  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000149d  52                   PUSH EDX
1000149e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100014a1  50                   PUSH EAX
100014a2  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100014a5  51                   PUSH ECX
100014a6  e835feffff           CALL 0x100012e0
100014ab  85c0                 TEST EAX,EAX
100014ad  7507                 JNZ 0x100014b6
100014af  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100014b6  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100014ba  741e                 JZ 0x100014da
100014bc  833db046001000       CMP dword ptr [0x100046b0],0x0
100014c3  7415                 JZ 0x100014da
100014c5  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100014c8  52                   PUSH EDX
100014c9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100014cc  50                   PUSH EAX
100014cd  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100014d0  51                   PUSH ECX
100014d1  ff15b0460010         CALL dword ptr [0x100046b0]
100014d7  8945fc               MOV dword ptr [EBP + -0x4],EAX
100014da  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100014dd  8be5                 MOV ESP,EBP
100014df  5d                   POP EBP
100014e0  c20c00               RET 0xc
; undefined 7 bytes at 100014e3

; ==== FUNCTION MSVCRTD.DLL::initterm entry=100014ea sig=undefined __cdecl initterm(void)
100014ea  ff25f4500010         JMP dword ptr [0x100050f4]

; ==== FUNCTION __onexit entry=100014f0 sig=_onexit_t __thiscall __onexit(void * this, _onexit_t param_1)
100014f0  55                   PUSH EBP
100014f1  8bec                 MOV EBP,ESP
100014f3  51                   PUSH ECX
100014f4  833dac460010ff       CMP dword ptr [0x100046ac],-0x1
100014fb  7512                 JNZ 0x1000150f
100014fd  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001500  50                   PUSH EAX
10001501  ff1500510010         CALL dword ptr [0x10005100]
10001507  83c404               ADD ESP,0x4
1000150a  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000150d  eb19                 JMP 0x10001528
1000150f  689c460010           PUSH 0x1000469c
10001514  68ac460010           PUSH 0x100046ac
10001519  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
1000151c  51                   PUSH ECX
1000151d  e854000000           CALL 0x10001576
10001522  83c40c               ADD ESP,0xc
10001525  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001528  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000152b  8be5                 MOV ESP,EBP
1000152d  5d                   POP EBP
1000152e  c3                   RET
; undefined 1 bytes at 1000152f

; ==== FUNCTION _atexit entry=10001530 sig=int __cdecl _atexit(_func_4879 * param_1)
10001530  55                   PUSH EBP
10001531  8bec                 MOV EBP,ESP
10001533  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001536  50                   PUSH EAX
10001537  e8b4ffffff           CALL 0x100014f0
1000153c  83c404               ADD ESP,0x4
1000153f  f7d8                 NEG EAX
10001541  1bc0                 SBB EAX,EAX
10001543  f7d8                 NEG EAX
10001545  48                   DEC EAX
10001546  5d                   POP EBP
10001547  c3                   RET
; undefined 8 bytes at 10001548

; ==== FUNCTION _DllMain@12 entry=10001550 sig=undefined4 __stdcall _DllMain@12(HMODULE param_1, int param_2)
10001550  55                   PUSH EBP
10001551  8bec                 MOV EBP,ESP
10001553  837d0c01             CMP dword ptr [EBP + 0xc],0x1
10001557  7513                 JNZ 0x1000156c
10001559  833db046001000       CMP dword ptr [0x100046b0],0x0
10001560  750a                 JNZ 0x1000156c
10001562  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001565  50                   PUSH EAX
10001566  ff15c4500010         CALL dword ptr [0x100050c4]
1000156c  b801000000           MOV EAX,0x1
10001571  5d                   POP EBP
10001572  c20c00               RET 0xc
; undefined 1 bytes at 10001575

; ==== FUNCTION MSVCRTD.DLL::__dllonexit entry=10001576 sig=undefined __dllonexit(void)
10001576  ff25fc500010         JMP dword ptr [0x100050fc]
; undefined 4740 bytes at 1000157c
10003000  IMAGE_DEBUG_DIRECTORY 
1000301c  IMAGE_DEBUG_DIRECTORY 
; undefined 28 bytes at 10003038
10003054  ds "crtdll.c"
; undefined 275 bytes at 1000305d
10003170  IMAGE_DIRECTORY_ENTRY_EXPORT 
10003198  ibo32 10001028
1000319c  ibo32 100031af
100031a0  dw 0h
100031a2  ds "MnuSNDpw.dll"
100031af  ds "SNDMNUInit"
; undefined 1622 bytes at 100031ba
10004410  ds "_MNU_fn_vAddCallback@8"
10004428  ds "_MNU_fn_lGetValue@4"
; undefined 4 bytes at 1000443c
10004440  ds "_MNU_fn_bSetValue@8"
; undefined 4 bytes at 10004454
10004458  ds "_SND_fn_bGetReverseStereoSound@0"
; undefined 4 bytes at 1000447c
10004480  ds "_SND_fn_vSetReverseStereoSound@4"
100044a4  ds "MNU_fn_vAddCallback"
100044b8  ds "MNU_fn_lGetValue"
; undefined 3 bytes at 100044c9
100044cc  ds "MNU_fn_bSetValue"
; undefined 3 bytes at 100044dd
100044e0  ds "SND_fn_bGetReverseStereoSound"
; undefined 2 bytes at 100044fe
10004500  ds "SND_fn_vSetReverseStereoSound"
; undefined 2 bytes at 1000451e
10004520  ds "InitStereo"
; undefined 1 bytes at 1000452b
1000452c  ds "ChangeStereo"
; undefined 315 bytes at 10004539
10004674  undefined4 00000000h
10004678  undefined4 00000000h
1000467c  undefined4 00000000h
10004680  undefined4 00000000h
10004684  undefined4 00000000h
; undefined 4 bytes at 10004688
1000468c  undefined4 00000000h
; undefined 12 bytes at 10004690
1000469c  undefined4 00000000h
; undefined 12 bytes at 100046a0
100046ac  undefined4 00000000h
100046b0  undefined4 00000000h
; undefined 332 bytes at 100046b4
10005000  ddw 503Ch
10005004  ddw 0h
10005008  ddw 0h
1000500c  ddw 515Ch
10005010  ddw 50BCh
10005014  ddw 5074h
10005018  ddw 0h
1000501c  ddw 0h
10005020  ddw 51A0h
10005024  ddw 50F4h
; undefined 20 bytes at 10005028
1000503c  ddw 513Ch
10005040  ddw 514Ah
10005044  ddw 51C4h
; undefined 44 bytes at 10005048
10005074  ddw 5176h
10005078  ddw 5190h
1000507c  ddw 51ACh
10005080  ddw 51BAh
10005084  ddw 516Ah
10005088  ddw 5182h
; undefined 48 bytes at 1000508c
100050bc  addr 0000513c
100050c0  addr 0000514a
100050c4  addr 000051c4
; undefined 44 bytes at 100050c8
100050f4  addr 00005176
100050f8  addr 00005190
100050fc  addr 000051ac
10005100  addr 000051ba
10005104  addr 0000516a
10005108  addr 00005182
; undefined 48 bytes at 1000510c
1000513c  dw 48h
1000513e  ds "DebugBreak"
; undefined 1 bytes at 10005149
1000514a  dw 116h
1000514c  ds "GetProcAddress"
; undefined 1 bytes at 1000515b
1000515c  ds "KERNEL32.dll"
; undefined 1 bytes at 10005169
1000516a  dw 107h
1000516c  ds "_free_dbg"
10005176  dw 12Ah
10005178  ds "_initterm"
10005182  dw 164h
10005184  ds "_malloc_dbg"
10005190  dw B3h
10005192  ds "_adjust_fdiv"
; undefined 1 bytes at 1000519f
100051a0  ds "MSVCRTD.dll"
100051ac  dw 6Ah
100051ae  ds "__dllonexit"
100051ba  dw 1A3h
100051bc  ds "_onexit"
100051c4  dw 51h
100051c6  ds "DisableThreadLibraryCalls"
; undefined 544 bytes at 100051e0
10006000  IMAGE_BASE_RELOCATION 
10006008  dw 3095h
1000600a  dw 309Eh
1000600c  dw 30ACh
1000600e  dw 30BFh
10006010  dw 30C8h
10006012  dw 30D2h
10006014  dw 30F2h
10006016  dw 30FBh
10006018  dw 310Ah
1000601a  dw 312Ah
1000601c  dw 3133h
1000601e  dw 3139h
10006020  dw 3156h
10006022  dw 315Fh
10006024  dw 3169h
10006026  dw 31CFh
10006028  dw 31D9h
1000602a  dw 31DEh
1000602c  dw 31E3h
1000602e  dw 31EDh
10006030  dw 31F2h
10006032  dw 31F7h
10006034  dw 3201h
10006036  dw 3206h
10006038  dw 320Bh
1000603a  dw 3215h
1000603c  dw 321Ah
1000603e  dw 321Fh
10006040  dw 3229h
10006042  dw 322Eh
10006044  dw 3233h
10006046  dw 3238h
10006048  dw 3245h
1000604a  dw 324Ah
1000604c  dw 32CCh
1000604e  dw 32D2h
10006050  dw 32ECh
10006052  dw 32F4h
10006054  dw 32FCh
10006056  dw 330Bh
10006058  dw 3313h
1000605a  dw 3323h
1000605c  dw 3330h
1000605e  dw 3338h
10006060  dw 333Eh
10006062  dw 334Dh
10006064  dw 3359h
10006066  dw 335Fh
10006068  dw 3364h
1000606a  dw 3369h
1000606c  dw 3377h
1000606e  dw 3380h
10006070  dw 338Eh
10006072  dw 3396h
10006074  dw 33ABh
10006076  dw 33C4h
10006078  dw 33CBh
1000607a  dw 33D4h
1000607c  dw 3403h
1000607e  dw 341Fh
10006080  dw 3434h
10006082  dw 34BEh
10006084  dw 34D3h
10006086  dw 34E6h
10006088  dw 34ECh
1000608a  dw 34F6h
1000608c  dw 3503h
1000608e  dw 3510h
10006090  dw 3515h
10006092  dw 354Ah
10006094  dw 355Bh
10006096  dw 3568h
10006098  dw 3578h
1000609a  dw 357Eh
; undefined 356 bytes at 1000609c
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
