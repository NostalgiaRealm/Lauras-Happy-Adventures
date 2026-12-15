/* Ghidra 12.1.4 generated C-like pseudocode for MnuSNDmw.DLL.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined FUN_10001000(void)
 * body: 10001000-10001000
 */

void FUN_10001000(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== thunk_FUN_100011c7 @ 10001005 ==== 
 * signature: undefined __stdcall thunk_FUN_100011c7(void)
 * body: 10001005-10001009
 * thunk to: FUN_100011c7
 */

void thunk_FUN_100011c7(void)

{
  if (DAT_1001fc94 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc94)();
  return;
}



/* ==== thunk_FUN_100011a1 @ 1000100a ==== 
 * signature: undefined __cdecl thunk_FUN_100011a1(undefined4 param_1)
 * body: 1000100a-1000100e
 * thunk to: FUN_100011a1
 */

void __cdecl thunk_FUN_100011a1(undefined4 param_1)

{
  if (DAT_1001fc90 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc90)(param_1);
  return;
}



/* ==== thunk_FUN_1000113d @ 10001014 ==== 
 * signature: undefined __cdecl thunk_FUN_1000113d(undefined4 param_1, undefined2 param_2)
 * body: 10001014-10001018
 * thunk to: FUN_1000113d
 */

void __cdecl thunk_FUN_1000113d(undefined4 param_1,undefined2 param_2)

{
  undefined4 in_EAX;
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = (undefined2)((uint)in_EAX >> 0x10);
  if (DAT_1001fc88 == (code *)0x0) {
    DebugBreak();
    uVar1 = extraout_var;
  }
  (*DAT_1001fc88)(param_1,CONCAT22(uVar1,param_2));
  return;
}



/* ==== thunk_FUN_100011f3 @ 10001023 ==== 
 * signature: undefined __stdcall thunk_FUN_100011f3(undefined4 param_1)
 * body: 10001023-10001027
 * thunk to: FUN_100011f3
 */

void thunk_FUN_100011f3(undefined4 param_1)

{
  if (DAT_1001fc98 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc98)(param_1);
  return;
}



/* ==== thunk_FUN_10001246 @ 10001032 ==== 
 * signature: undefined __cdecl thunk_FUN_10001246(undefined4 * param_1)
 * body: 10001032-10001036
 * thunk to: FUN_10001246
 */

void __cdecl thunk_FUN_10001246(undefined4 *param_1)

{
  FUN_10001246(param_1);
  return;
}



/* ==== thunk_FUN_10001175 @ 10001037 ==== 
 * signature: undefined __stdcall thunk_FUN_10001175(void)
 * body: 10001037-1000103b
 * thunk to: FUN_10001175
 */

void thunk_FUN_10001175(void)

{
  if (DAT_1001fc8c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc8c)();
  return;
}



/* ==== SNDMNUInit @ 1000103c ==== 
 * signature: undefined __cdecl SNDMNUInit(HMODULE param_1)
 * body: 1000103c-10001040
 * thunk to: FUN_100012eb
 */

void __cdecl SNDMNUInit(HMODULE param_1)

{
  HMODULE hModule;
  
                    /* 0x103c  1  SNDMNUInit */
  DAT_1001fc80 = GetProcAddress(param_1,s_MNU_fn_vAddCallback_1001bb24);
  DAT_1001fc84 = GetProcAddress(param_1,s_MNU_fn_lGetValue_1001bb38);
  DAT_1001fc88 = GetProcAddress(param_1,s_MNU_fn_bSetValue_1001bb4c);
  DAT_1001fc8c = GetProcAddress(param_1,s_SND_fn_bGetReverseStereoSound_1001bb60);
  DAT_1001fc90 = GetProcAddress(param_1,s_SND_fn_vSetReverseStereoSound_1001bb80);
  DAT_1001fc9c = GetProcAddress(param_1,s__SND_fn_vGetHModuleWav_0_1001bb08);
  hModule = (HMODULE)thunk_FUN_1000121a();
  DAT_1001fc94 = GetProcAddress(hModule,s__SND_fn_bGetDolbySample_0_1001bac8);
  DAT_1001fc98 = GetProcAddress(hModule,s__SND_fn_vSetDolbySample_4_1001bae8);
  thunk_FUN_100010e0(thunk_FUN_10001246,s_InitStereo_1001bba0);
  thunk_FUN_100010e0(thunk_FUN_1000126f,s_ChangeStereo_1001bbac);
  thunk_FUN_100010e0(thunk_FUN_1000129a,s_InitDolby_1001bbbc);
  thunk_FUN_100010e0(thunk_FUN_100012c3,s_ChangeDolby_1001bbc8);
  return;
}



/* ==== thunk_FUN_100010e0 @ 10001041 ==== 
 * signature: undefined __cdecl thunk_FUN_100010e0(undefined4 param_1, undefined4 param_2)
 * body: 10001041-10001045
 * thunk to: FUN_100010e0
 */

void __cdecl thunk_FUN_100010e0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1001fc80 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc80)(param_1,param_2);
  return;
}



/* ==== thunk_FUN_1000110a @ 10001050 ==== 
 * signature: undefined __cdecl thunk_FUN_1000110a(undefined4 param_1)
 * body: 10001050-10001054
 * thunk to: FUN_1000110a
 */

void __cdecl thunk_FUN_1000110a(undefined4 param_1)

{
  if (DAT_1001fc84 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc84)(param_1);
  return;
}



/* ==== thunk_FUN_1000121a @ 10001055 ==== 
 * signature: undefined __stdcall thunk_FUN_1000121a(void)
 * body: 10001055-10001059
 * thunk to: FUN_1000121a
 */

void thunk_FUN_1000121a(void)

{
  if (DAT_1001fc9c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc9c)();
  return;
}



/* ==== thunk_FUN_100012c3 @ 1000105f ==== 
 * signature: undefined __cdecl thunk_FUN_100012c3(undefined4 * param_1)
 * body: 1000105f-10001063
 * thunk to: FUN_100012c3
 */

void __cdecl thunk_FUN_100012c3(undefined4 *param_1)

{
  FUN_100012c3(param_1);
  return;
}



/* ==== thunk_FUN_1000129a @ 10001064 ==== 
 * signature: undefined __cdecl thunk_FUN_1000129a(undefined4 * param_1)
 * body: 10001064-10001068
 * thunk to: FUN_1000129a
 */

void __cdecl thunk_FUN_1000129a(undefined4 *param_1)

{
  FUN_1000129a(param_1);
  return;
}



/* ==== thunk_FUN_1000126f @ 10001069 ==== 
 * signature: undefined __cdecl thunk_FUN_1000126f(undefined4 * param_1)
 * body: 10001069-1000106d
 * thunk to: FUN_1000126f
 */

void __cdecl thunk_FUN_1000126f(undefined4 *param_1)

{
  FUN_1000126f(param_1);
  return;
}



/* ==== FUN_100010e0 @ 100010e0 ==== 
 * signature: undefined __cdecl FUN_100010e0(undefined4 param_1, undefined4 param_2)
 * body: 100010e0-10001104
 */

void __cdecl FUN_100010e0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1001fc80 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc80)(param_1,param_2);
  return;
}



/* ==== FUN_10001105 @ 10001105 ==== 
 * signature: undefined __stdcall FUN_10001105(void)
 * body: 10001105-10001109
 */

void FUN_10001105(void)

{
  return;
}



/* ==== FUN_1000110a @ 1000110a ==== 
 * signature: undefined __cdecl FUN_1000110a(undefined4 param_1)
 * body: 1000110a-1000112a
 */

void __cdecl FUN_1000110a(undefined4 param_1)

{
  if (DAT_1001fc84 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc84)(param_1);
  return;
}



/* ==== FUN_1000112b @ 1000112b ==== 
 * signature: undefined4 __stdcall FUN_1000112b(void)
 * body: 1000112b-1000113c
 */

undefined4 FUN_1000112b(void)

{
  return 0;
}



/* ==== FUN_1000113d @ 1000113d ==== 
 * signature: undefined __cdecl FUN_1000113d(undefined4 param_1, undefined2 param_2)
 * body: 1000113d-10001162
 */

void __cdecl FUN_1000113d(undefined4 param_1,undefined2 param_2)

{
  undefined4 in_EAX;
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = (undefined2)((uint)in_EAX >> 0x10);
  if (DAT_1001fc88 == (code *)0x0) {
    DebugBreak();
    uVar1 = extraout_var;
  }
  (*DAT_1001fc88)(param_1,CONCAT22(uVar1,param_2));
  return;
}



/* ==== FUN_10001163 @ 10001163 ==== 
 * signature: undefined4 __stdcall FUN_10001163(void)
 * body: 10001163-10001174
 */

undefined4 FUN_10001163(void)

{
  return 0;
}



/* ==== FUN_10001175 @ 10001175 ==== 
 * signature: undefined __stdcall FUN_10001175(void)
 * body: 10001175-1000118e
 */

void FUN_10001175(void)

{
  if (DAT_1001fc8c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc8c)();
  return;
}



/* ==== FUN_1000118f @ 1000118f ==== 
 * signature: undefined4 __stdcall FUN_1000118f(void)
 * body: 1000118f-100011a0
 */

undefined4 FUN_1000118f(void)

{
  return 0;
}



/* ==== FUN_100011a1 @ 100011a1 ==== 
 * signature: undefined __cdecl FUN_100011a1(undefined4 param_1)
 * body: 100011a1-100011c1
 */

void __cdecl FUN_100011a1(undefined4 param_1)

{
  if (DAT_1001fc90 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc90)(param_1);
  return;
}



/* ==== FUN_100011c2 @ 100011c2 ==== 
 * signature: undefined __stdcall FUN_100011c2(void)
 * body: 100011c2-100011c6
 */

void FUN_100011c2(void)

{
  return;
}



/* ==== FUN_100011c7 @ 100011c7 ==== 
 * signature: undefined __stdcall FUN_100011c7(void)
 * body: 100011c7-100011e0
 */

void FUN_100011c7(void)

{
  if (DAT_1001fc94 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc94)();
  return;
}



/* ==== FUN_100011e1 @ 100011e1 ==== 
 * signature: undefined4 __stdcall FUN_100011e1(void)
 * body: 100011e1-100011f2
 */

undefined4 FUN_100011e1(void)

{
  return 0;
}



/* ==== FUN_100011f3 @ 100011f3 ==== 
 * signature: undefined __stdcall FUN_100011f3(undefined4 param_1)
 * body: 100011f3-10001212
 */

void FUN_100011f3(undefined4 param_1)

{
  if (DAT_1001fc98 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc98)(param_1);
  return;
}



/* ==== FUN_10001213 @ 10001213 ==== 
 * signature: undefined __stdcall FUN_10001213(void)
 * body: 10001213-10001219
 */

void FUN_10001213(void)

{
  return;
}



/* ==== FUN_1000121a @ 1000121a ==== 
 * signature: undefined __stdcall FUN_1000121a(void)
 * body: 1000121a-10001233
 */

void FUN_1000121a(void)

{
  if (DAT_1001fc9c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1001fc9c)();
  return;
}



/* ==== FUN_10001234 @ 10001234 ==== 
 * signature: undefined4 __stdcall FUN_10001234(void)
 * body: 10001234-10001245
 */

undefined4 FUN_10001234(void)

{
  return 0;
}



/* ==== FUN_10001246 @ 10001246 ==== 
 * signature: undefined __cdecl FUN_10001246(undefined4 * param_1)
 * body: 10001246-1000126e
 */

void __cdecl FUN_10001246(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10001175();
  thunk_FUN_1000113d(*param_1,(iVar1 != 0) + 1);
  return;
}



/* ==== FUN_1000126f @ 1000126f ==== 
 * signature: undefined __cdecl FUN_1000126f(undefined4 * param_1)
 * body: 1000126f-10001299
 */

void __cdecl FUN_1000126f(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_1000110a(*param_1);
  thunk_FUN_100011a1((uint)(iVar1 == 2));
  return;
}



/* ==== FUN_1000129a @ 1000129a ==== 
 * signature: undefined __cdecl FUN_1000129a(undefined4 * param_1)
 * body: 1000129a-100012c2
 */

void __cdecl FUN_1000129a(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_100011c7();
  thunk_FUN_1000113d(*param_1,(iVar1 != 0) + 1);
  return;
}



/* ==== FUN_100012c3 @ 100012c3 ==== 
 * signature: undefined __cdecl FUN_100012c3(undefined4 * param_1)
 * body: 100012c3-100012ea
 */

void __cdecl FUN_100012c3(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_1000110a(*param_1);
  thunk_FUN_100011f3((uint)(iVar1 == 2));
  return;
}



/* ==== FUN_100012eb @ 100012eb ==== 
 * signature: undefined __cdecl FUN_100012eb(HMODULE param_1)
 * body: 100012eb-100013e2
 */

void __cdecl FUN_100012eb(HMODULE param_1)

{
  HMODULE hModule;
  
  DAT_1001fc80 = GetProcAddress(param_1,s_MNU_fn_vAddCallback_1001bb24);
  DAT_1001fc84 = GetProcAddress(param_1,s_MNU_fn_lGetValue_1001bb38);
  DAT_1001fc88 = GetProcAddress(param_1,s_MNU_fn_bSetValue_1001bb4c);
  DAT_1001fc8c = GetProcAddress(param_1,s_SND_fn_bGetReverseStereoSound_1001bb60);
  DAT_1001fc90 = GetProcAddress(param_1,s_SND_fn_vSetReverseStereoSound_1001bb80);
  DAT_1001fc9c = GetProcAddress(param_1,s__SND_fn_vGetHModuleWav_0_1001bb08);
  hModule = (HMODULE)thunk_FUN_1000121a();
  DAT_1001fc94 = GetProcAddress(hModule,s__SND_fn_bGetDolbySample_0_1001bac8);
  DAT_1001fc98 = GetProcAddress(hModule,s__SND_fn_vSetDolbySample_4_1001bae8);
  thunk_FUN_100010e0(thunk_FUN_10001246,s_InitStereo_1001bba0);
  thunk_FUN_100010e0(thunk_FUN_1000126f,s_ChangeStereo_1001bbac);
  thunk_FUN_100010e0(thunk_FUN_1000129a,s_InitDolby_1001bbbc);
  thunk_FUN_100010e0(thunk_FUN_100012c3,s_ChangeDolby_1001bbc8);
  return;
}



/* ==== FUN_100014b0 @ 100014b0 ==== 
 * signature: undefined4 __stdcall FUN_100014b0(undefined4 param_1, int param_2)
 * body: 100014b0-1000160b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100014b0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *extraout_ECX;
  
  if (param_2 == 1) {
    DAT_1001fcc0 = GetVersion();
    iVar1 = FUN_10005230();
    if (iVar1 == 0) {
      return 0;
    }
    _DAT_1001fccc = DAT_1001fcc0 >> 8 & 0xff;
    DAT_1001fcc8 = DAT_1001fcc0 & 0xff;
    _DAT_1001fcc4 = DAT_1001fcc8 * 0x100 + _DAT_1001fccc;
    DAT_1001fcc0 = DAT_1001fcc0 >> 0x10;
    iVar1 = FUN_10001950();
    if (iVar1 == 0) {
      FUN_10005280();
      return 0;
    }
    DAT_10021758 = GetCommandLineA();
    DAT_1001fcac = FUN_10005010();
    if ((DAT_10021758 == (LPSTR)0x0) || (DAT_1001fcac == (LPSTR)0x0)) {
      FUN_100019e0();
      FUN_10005280();
      return 0;
    }
    FUN_10001c00();
    FUN_10004d80(extraout_ECX);
    FUN_100040a0();
    FUN_10003f60();
    FUN_10001750();
    DAT_1001fca8 = DAT_1001fca8 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1001fca8 < 1) {
      return 0;
    }
    DAT_1001fca8 = DAT_1001fca8 + -1;
    if (DAT_1001fcf8 == 0) {
      FUN_100017d0();
    }
    uVar2 = FUN_10003500(-1);
    if ((uVar2 & 0x20) != 0) {
      FUN_10003e10();
    }
    __ioterm();
    FUN_100019e0();
    FUN_10005280();
  }
  else if (param_2 == 3) {
    FUN_10001ad0((LPVOID)0x0);
  }
  return 1;
}



/* ==== entry @ 10001610 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10001610-10001702
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_8;
  
  local_8 = 1;
  if ((param_2 == 0) && (DAT_1001fca8 == 0)) {
    local_8 = 0;
  }
  else {
    if ((param_2 == 1) || (param_2 == 2)) {
      if (DAT_10021768 != (code *)0x0) {
        local_8 = (*DAT_10021768)(param_1,param_2,param_3);
      }
      if (local_8 != 0) {
        local_8 = FUN_100014b0(param_1,param_2);
      }
      if (local_8 == 0) {
        return 0;
      }
    }
    local_8 = FUN_100052d0();
    if ((param_2 == 1) && (local_8 == 0)) {
      FUN_100014b0(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar1 = FUN_100014b0(param_1,param_2);
      if (iVar1 == 0) {
        local_8 = 0;
      }
      if ((local_8 != 0) && (DAT_10021768 != (code *)0x0)) {
        local_8 = (*DAT_10021768)(param_1,param_2,param_3);
      }
    }
  }
  return local_8;
}



/* ==== __amsg_exit @ 10001710 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10001710-10001749
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Debug
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000174a-1000174e
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Debug */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1001fcb4 == 1) || ((DAT_1001fcb4 == 0 && (DAT_1001fcb8 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10005330(param_1);
  (*(code *)PTR___exit_1001bc28)(0xff);
  return;
}



/* ==== FUN_10001750 @ 10001750 ==== 
 * signature: undefined __stdcall FUN_10001750(void)
 * body: 10001750-10001787
 */

void FUN_10001750(void)

{
  if (DAT_10021754 != (code *)0x0) {
    (*DAT_10021754)();
  }
  __initterm((int *)&DAT_1001b208,(int *)&DAT_1001b410);
  __initterm((int *)&DAT_1001b000,(int *)&DAT_1001b104);
  return;
}



/* ==== FUN_10001790 @ 10001790 ==== 
 * signature: undefined __cdecl FUN_10001790(UINT param_1)
 * body: 10001790-100017a4
 */

void __cdecl FUN_10001790(UINT param_1)

{
  FUN_10001810(param_1,0,0);
  return;
}



/* ==== __exit @ 100017b0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 100017b0-100017c4
 * note: Library Function - Single Match  __exit  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Debug */

void __cdecl __exit(int _Code)

{
  FUN_10001810(_Code,1,0);
  return;
}



/* ==== FUN_100017d0 @ 100017d0 ==== 
 * signature: undefined __stdcall FUN_100017d0(void)
 * body: 100017d0-100017e2
 */

void FUN_100017d0(void)

{
  FUN_10001810(0,0,1);
  return;
}



/* ==== FUN_100017f0 @ 100017f0 ==== 
 * signature: undefined __stdcall FUN_100017f0(void)
 * body: 100017f0-10001802
 */

void FUN_100017f0(void)

{
  FUN_10001810(0,1,1);
  return;
}



/* ==== FUN_10001810 @ 10001810 ==== 
 * signature: undefined __cdecl FUN_10001810(UINT param_1, int param_2, int param_3)
 * body: 10001810-100018f2
 */

void __cdecl FUN_10001810(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  uint uVar1;
  UINT uExitCode;
  int *local_8;
  
  FUN_10001900();
  if (DAT_1001fcfc == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1001fcf8 = 1;
  DAT_1001fcf4 = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_10021750 != (int *)0x0) {
      local_8 = DAT_10021740;
      while (local_8 = local_8 + -1, DAT_10021750 <= local_8) {
        if (*local_8 != 0) {
          (*(code *)*local_8)();
        }
      }
    }
    __initterm((int *)&DAT_1001b514,(int *)&DAT_1001b71c);
  }
  __initterm((int *)&DAT_1001b820,(int *)&DAT_1001b924);
  if ((DAT_1001fd00 == 0) && (uVar1 = FUN_10003500(-1), (uVar1 & 0x20) != 0)) {
    DAT_1001fd00 = 1;
    FUN_10003e10();
  }
  if (param_3 == 0) {
    DAT_1001fcfc = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FUN_10001910();
  return;
}



/* ==== FUN_10001900 @ 10001900 ==== 
 * signature: undefined __stdcall FUN_10001900(void)
 * body: 10001900-1000190e
 */

void FUN_10001900(void)

{
  void *in_ECX;
  
  FUN_10005660(in_ECX,0xd);
  return;
}



/* ==== FUN_10001910 @ 10001910 ==== 
 * signature: undefined __stdcall FUN_10001910(void)
 * body: 10001910-1000191e
 */

void FUN_10001910(void)

{
  FUN_10005700(0xd);
  return;
}



/* ==== __initterm @ 10001920 ==== 
 * signature: undefined __cdecl __initterm(int * param_1, int * param_2)
 * body: 10001920-10001944
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 2003 Debug */

void __cdecl __initterm(int *param_1,int *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if (*param_1 != 0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_10001950 @ 10001950 ==== 
 * signature: undefined4 __stdcall FUN_10001950(void)
 * body: 10001950-100019d1
 */

undefined4 FUN_10001950(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10005580();
  DAT_1001bc2c = TlsAlloc();
  if (((DAT_1001bc2c != 0xffffffff) &&
      (lpTlsValue = (DWORD *)__calloc_dbg(1,0x74,2,0x10019054,0x61), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_1001bc2c,lpTlsValue), BVar1 != 0)) {
    FUN_10001a10((int)lpTlsValue);
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    return 1;
  }
  return 0;
}



/* ==== FUN_100019e0 @ 100019e0 ==== 
 * signature: undefined __stdcall FUN_100019e0(void)
 * body: 100019e0-10001a08
 */

void FUN_100019e0(void)

{
  FUN_100055c0();
  if (DAT_1001bc2c != 0xffffffff) {
    TlsFree(DAT_1001bc2c);
    DAT_1001bc2c = 0xffffffff;
  }
  return;
}



/* ==== FUN_10001a10 @ 10001a10 ==== 
 * signature: undefined __cdecl FUN_10001a10(int param_1)
 * body: 10001a10-10001a28
 */

void __cdecl FUN_10001a10(int param_1)

{
  *(undefined **)(param_1 + 0x50) = &DAT_1001bed8;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



/* ==== FUN_10001a30 @ 10001a30 ==== 
 * signature: DWORD * __stdcall FUN_10001a30(void)
 * body: 10001a30-10001ac7
 */

DWORD * FUN_10001a30(void)

{
  DWORD dwErrCode;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *local_8;
  
  dwErrCode = GetLastError();
  local_8 = TlsGetValue(DAT_1001bc2c);
  if (local_8 == (DWORD *)0x0) {
    local_8 = (DWORD *)__calloc_dbg(1,0x74,2,0x10019054,0xe7);
    if (local_8 != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_1001bc2c,local_8);
      if (BVar1 != 0) {
        FUN_10001a10((int)local_8);
        DVar2 = GetCurrentThreadId();
        *local_8 = DVar2;
        local_8[1] = 0xffffffff;
        goto LAB_10001ab7;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10001ab7:
  SetLastError(dwErrCode);
  return local_8;
}



/* ==== FUN_10001ad0 @ 10001ad0 ==== 
 * signature: undefined __cdecl FUN_10001ad0(LPVOID param_1)
 * body: 10001ad0-10001bd6
 */

void __cdecl FUN_10001ad0(LPVOID param_1)

{
  if (DAT_1001bc2c != 0xffffffff) {
    if (param_1 == (LPVOID)0x0) {
      param_1 = TlsGetValue(DAT_1001bc2c);
    }
    if (param_1 != (LPVOID)0x0) {
      if (*(int *)((int)param_1 + 0x24) != 0) {
        FUN_10002a80(*(void **)((int)param_1 + 0x24),2);
      }
      if (*(int *)((int)param_1 + 0x28) != 0) {
        FUN_10002a80(*(void **)((int)param_1 + 0x28),2);
      }
      if (*(int *)((int)param_1 + 0x30) != 0) {
        FUN_10002a80(*(void **)((int)param_1 + 0x30),2);
      }
      if (*(int *)((int)param_1 + 0x38) != 0) {
        FUN_10002a80(*(void **)((int)param_1 + 0x38),2);
      }
      if (*(int *)((int)param_1 + 0x40) != 0) {
        FUN_10002a80(*(void **)((int)param_1 + 0x40),2);
      }
      if (*(int *)((int)param_1 + 0x44) != 0) {
        FUN_10002a80(*(void **)((int)param_1 + 0x44),2);
      }
      if (*(undefined **)((int)param_1 + 0x50) != &DAT_1001bed8) {
        FUN_10002a80(*(void **)((int)param_1 + 0x50),2);
      }
      FUN_10002a80(param_1,2);
    }
    TlsSetValue(DAT_1001bc2c,(LPVOID)0x0);
  }
  return;
}



/* ==== FUN_10001be0 @ 10001be0 ==== 
 * signature: undefined __stdcall FUN_10001be0(void)
 * body: 10001be0-10001bea
 */

void FUN_10001be0(void)

{
  GetCurrentThreadId();
  return;
}



/* ==== FUN_10001bf0 @ 10001bf0 ==== 
 * signature: undefined __stdcall FUN_10001bf0(void)
 * body: 10001bf0-10001bfa
 */

void FUN_10001bf0(void)

{
  GetCurrentThread();
  return;
}



/* ==== FUN_10001c00 @ 10001c00 ==== 
 * signature: undefined __stdcall FUN_10001c00(void)
 * body: 10001c00-10001f23
 */

void FUN_10001c00(void)

{
  DWORD DVar1;
  HANDLE hFile;
  undefined4 *puVar2;
  int *piVar3;
  DWORD local_70;
  UINT local_6c;
  UINT local_68;
  byte *local_64;
  int local_60;
  uint local_5c;
  undefined4 *local_54;
  _STARTUPINFOA local_4c;
  byte *local_8;
  
  local_54 = (undefined4 *)FUN_10001ff0((void *)0x480,2,0x10019060,0x81);
  if (local_54 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1002173c = 0x20;
  DAT_10021600 = local_54;
  for (; local_54 < DAT_10021600 + 0x120; local_54 = local_54 + 9) {
    *(undefined1 *)(local_54 + 1) = 0;
    *local_54 = 0xffffffff;
    *(undefined1 *)((int)local_54 + 5) = 10;
    local_54[2] = 0;
  }
  GetStartupInfoA(&local_4c);
  if ((local_4c.cbReserved2 != 0) &&
     (CONCAT22(local_4c.lpReserved2._2_2_,local_4c.lpReserved2._0_2_) != 0)) {
    local_6c = *(UINT *)CONCAT22(local_4c.lpReserved2._2_2_,local_4c.lpReserved2._0_2_);
    local_8 = (byte *)(CONCAT22(local_4c.lpReserved2._2_2_,local_4c.lpReserved2._0_2_) + 4);
    local_64 = local_8 + local_6c;
    if (0x7ff < (int)local_6c) {
      local_6c = 0x800;
    }
    local_68 = local_6c;
    local_60 = 1;
    while ((int)DAT_1002173c < (int)local_6c) {
      local_54 = (undefined4 *)FUN_10001ff0((void *)0x480,2,0x10019060,0xb6);
      if (local_54 == (undefined4 *)0x0) {
        local_68 = DAT_1002173c;
        break;
      }
      (&DAT_10021600)[local_60] = local_54;
      DAT_1002173c = DAT_1002173c + 0x20;
      for (; local_54 < (undefined4 *)((int)(&DAT_10021600)[local_60] + 0x480);
          local_54 = local_54 + 9) {
        *(undefined1 *)(local_54 + 1) = 0;
        *local_54 = 0xffffffff;
        *(undefined1 *)((int)local_54 + 5) = 10;
        local_54[2] = 0;
      }
      local_60 = local_60 + 1;
    }
    for (local_5c = 0; (int)local_5c < (int)local_68; local_5c = local_5c + 1) {
      if (((*(int *)local_64 != -1) && ((*local_8 & 1) != 0)) &&
         (((*local_8 & 8) != 0 || (DVar1 = GetFileType(*(HANDLE *)local_64), DVar1 != 0)))) {
        puVar2 = (undefined4 *)((int)(&DAT_10021600)[(int)local_5c >> 5] + (local_5c & 0x1f) * 0x24)
        ;
        *puVar2 = *(undefined4 *)local_64;
        *(byte *)(puVar2 + 1) = *local_8;
      }
      local_8 = local_8 + 1;
      local_64 = local_64 + 4;
    }
  }
  for (local_5c = 0; (int)local_5c < 3; local_5c = local_5c + 1) {
    piVar3 = DAT_10021600 + local_5c * 9;
    if (*piVar3 == -1) {
      *(undefined1 *)(piVar3 + 1) = 0x81;
      if (local_5c == 0) {
        local_70 = 0xfffffff6;
      }
      else {
        local_70 = 0xfffffff5 - (local_5c != 1);
      }
      hFile = GetStdHandle(local_70);
      if ((hFile == (HANDLE)0xffffffff) || (DVar1 = GetFileType(hFile), DVar1 == 0)) {
        *(byte *)(piVar3 + 1) = *(byte *)(piVar3 + 1) | 0x40;
      }
      else {
        *piVar3 = (int)hFile;
        if ((DVar1 & 0xff) == 2) {
          *(byte *)(piVar3 + 1) = *(byte *)(piVar3 + 1) | 0x40;
        }
        else if ((DVar1 & 0xff) == 3) {
          *(byte *)(piVar3 + 1) = *(byte *)(piVar3 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar3 + 1) = *(byte *)(piVar3 + 1) | 0x80;
    }
  }
  SetHandleCount(DAT_1002173c);
  return;
}



/* ==== __ioterm @ 10001f30 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10001f30-10001fca
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio */

void __cdecl __ioterm(void)

{
  int local_c;
  uint local_8;
  
  for (local_c = 0; local_c < 0x40; local_c = local_c + 1) {
    if ((&DAT_10021600)[local_c] != 0) {
      for (local_8 = (&DAT_10021600)[local_c]; local_8 < (&DAT_10021600)[local_c] + 0x480;
          local_8 = local_8 + 0x24) {
        if (*(int *)(local_8 + 8) != 0) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(local_8 + 0xc));
        }
      }
      FUN_10002a80((void *)(&DAT_10021600)[local_c],2);
      (&DAT_10021600)[local_c] = 0;
    }
  }
  return;
}



/* ==== FUN_10001fd0 @ 10001fd0 ==== 
 * signature: undefined __cdecl FUN_10001fd0(void * param_1)
 * body: 10001fd0-10001fec
 */

void __cdecl FUN_10001fd0(void *param_1)

{
  FUN_10002040(param_1,(uint)param_1,DAT_100200b0,1,0,0);
  return;
}



/* ==== FUN_10001ff0 @ 10001ff0 ==== 
 * signature: undefined __cdecl FUN_10001ff0(void * param_1, uint param_2, int param_3, int param_4)
 * body: 10001ff0-10002012
 */

void __cdecl FUN_10001ff0(void *param_1,uint param_2,int param_3,int param_4)

{
  FUN_10002040(param_1,(uint)param_1,DAT_100200b0,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10002020 @ 10002020 ==== 
 * signature: undefined __cdecl FUN_10002020(void * param_1, int param_2)
 * body: 10002020-1000203a
 */

void __cdecl FUN_10002020(void *param_1,int param_2)

{
  FUN_10002040(param_1,(uint)param_1,param_2,1,0,0);
  return;
}



/* ==== FUN_10002040 @ 10002040 ==== 
 * signature: int * __thiscall FUN_10002040(void * this, uint param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 10002040-1000209d
 */

int * __thiscall
FUN_10002040(void *this,uint param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  void *extraout_ECX;
  
  while( true ) {
    FUN_10005660(this,9);
    piVar1 = FUN_100020c0(param_1,param_3,param_4,param_5);
    FUN_10005700(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
    if (param_2 == 0) break;
    iVar2 = __callnewh(param_1);
    this = extraout_ECX;
    if (iVar2 == 0) {
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}



/* ==== FUN_100020a0 @ 100020a0 ==== 
 * signature: undefined __cdecl FUN_100020a0(uint param_1)
 * body: 100020a0-100020b6
 */

void __cdecl FUN_100020a0(uint param_1)

{
  FUN_100020c0(param_1,1,0,0);
  return;
}



/* ==== FUN_100020c0 @ 100020c0 ==== 
 * signature: int * __cdecl FUN_100020c0(uint param_1, uint param_2, int param_3, int param_4)
 * body: 100020c0-100023d2
 */

int * __cdecl FUN_100020c0(uint param_1,uint param_2,int param_3,int param_4)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  bVar2 = false;
  if ((((DAT_1001bc58 & 4) != 0) && (iVar4 = FUN_10003190(), iVar4 == 0)) &&
     (iVar4 = FUN_10005d40(2,0x10019148,0x141,0,(byte *)"_CrtCheckMemory()"), iVar4 == 1)) {
    pcVar1 = (code *)swi(3);
    piVar5 = (int *)(*pcVar1)();
    return piVar5;
  }
  iVar4 = DAT_1001bc5c;
  if (DAT_1001bc5c == DAT_1001bc60) {
    pcVar1 = (code *)swi(3);
    piVar5 = (int *)(*pcVar1)();
    return piVar5;
  }
  iVar6 = (*(code *)PTR_FUN_1001bf60)(1,0,param_1,param_2,DAT_1001bc5c,param_3,param_4);
  if (iVar6 == 0) {
    if (param_3 == 0) {
      iVar4 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
      if (iVar4 == 1) {
        pcVar1 = (code *)swi(3);
        piVar5 = (int *)(*pcVar1)();
        return piVar5;
      }
    }
    else {
      iVar4 = FUN_10005d40(0,0,0,0,(byte *)"Client hook allocation failure at file %hs line %d.\n");
      if (iVar4 == 1) {
        pcVar1 = (code *)swi(3);
        piVar5 = (int *)(*pcVar1)();
        return piVar5;
      }
    }
    piVar5 = (int *)0x0;
  }
  else {
    if (((param_2 & 0xffff) != 2) && ((DAT_1001bc58 & 1) == 0)) {
      bVar2 = true;
    }
    if ((param_1 < 0xffffffe1) && (param_1 + 0x24 < 0xffffffe1)) {
      if (((((param_2 & 0xffff) != 4) && (param_2 != 1)) && ((param_2 & 0xffff) != 2)) &&
         ((param_2 != 3 && (iVar6 = FUN_10005d40(1,0,0,0,&DAT_100190e8), iVar6 == 1)))) {
        pcVar1 = (code *)swi(3);
        piVar5 = (int *)(*pcVar1)();
        return piVar5;
      }
      piVar5 = FUN_10005bb0(param_1 + 0x24);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        DAT_1001bc5c = DAT_1001bc5c + 1;
        if (bVar2) {
          *piVar5 = 0;
          piVar5[1] = 0;
          piVar5[2] = 0;
          piVar5[3] = -0x1234544;
          piVar5[4] = param_1;
          piVar5[5] = 3;
          piVar5[6] = 0;
        }
        else {
          DAT_1001fd08 = DAT_1001fd08 + param_1;
          DAT_1001fd10 = DAT_1001fd10 + param_1;
          if (DAT_1001fd14 < DAT_1001fd10) {
            DAT_1001fd14 = DAT_1001fd10;
          }
          piVar3 = piVar5;
          if (DAT_1001fd0c != (int *)0x0) {
            DAT_1001fd0c[1] = (int)piVar5;
            piVar3 = DAT_1001fd04;
          }
          DAT_1001fd04 = piVar3;
          *piVar5 = (int)DAT_1001fd0c;
          piVar5[1] = 0;
          piVar5[2] = param_3;
          piVar5[3] = param_4;
          piVar5[4] = param_1;
          piVar5[5] = param_2;
          piVar5[6] = iVar4;
          DAT_1001fd0c = piVar5;
        }
        _memset(piVar5 + 7,(uint)DAT_1001bc64,4);
        _memset((void *)((int)piVar5 + param_1 + 0x20),(uint)DAT_1001bc64,4);
        _memset(piVar5 + 8,(uint)DAT_1001bc6c,param_1);
        piVar5 = piVar5 + 8;
      }
    }
    else {
      iVar4 = FUN_10005d40(1,0,0,0,(byte *)"Invalid allocation size: %u bytes.\n");
      if (iVar4 == 1) {
        pcVar1 = (code *)swi(3);
        piVar5 = (int *)(*pcVar1)();
        return piVar5;
      }
      piVar5 = (int *)0x0;
    }
  }
  return piVar5;
}



/* ==== FUN_100023e0 @ 100023e0 ==== 
 * signature: undefined __cdecl FUN_100023e0(int param_1, int param_2)
 * body: 100023e0-100023fa
 */

void __cdecl FUN_100023e0(int param_1,int param_2)

{
  __calloc_dbg(param_1,param_2,1,0,0);
  return;
}



/* ==== __calloc_dbg @ 10002400 ==== 
 * signature: undefined1 * __cdecl __calloc_dbg(int param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 10002400-1000245f
 * note: Library Function - Single Match  __calloc_dbg  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __calloc_dbg
   
   Library: Visual Studio 2003 Debug */

undefined1 * __cdecl __calloc_dbg(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *local_10;
  
  puVar1 = (undefined1 *)FUN_10001ff0((void *)(param_2 * param_1),param_3,param_4,param_5);
  if (puVar1 != (undefined1 *)0x0) {
    for (local_10 = puVar1; local_10 < puVar1 + param_2 * param_1; local_10 = local_10 + 1) {
      *local_10 = 0;
    }
  }
  return puVar1;
}



/* ==== FUN_10002460 @ 10002460 ==== 
 * signature: undefined __cdecl FUN_10002460(void * param_1, void * param_2)
 * body: 10002460-1000247a
 */

void __cdecl FUN_10002460(void *param_1,void *param_2)

{
  FUN_10002480(param_1,param_1,param_2,1,0,0);
  return;
}



/* ==== FUN_10002480 @ 10002480 ==== 
 * signature: int * __thiscall FUN_10002480(void * this, void * param_1, void * param_2, uint param_3, int param_4, int param_5)
 * body: 10002480-100024bf
 */

int * __thiscall
FUN_10002480(void *this,void *param_1,void *param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  
  FUN_10005660(this,9);
  piVar1 = FUN_100024c0(param_1,param_2,param_3,param_4,param_5,1);
  FUN_10005700(9);
  return piVar1;
}



/* ==== FUN_100024c0 @ 100024c0 ==== 
 * signature: int * __cdecl FUN_100024c0(void * param_1, void * param_2, uint param_3, int param_4, int param_5, int param_6)
 * body: 100024c0-100029d0
 */

int * __cdecl
FUN_100024c0(void *param_1,void *param_2,uint param_3,int param_4,int param_5,int param_6)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  BOOL BVar6;
  void *this;
  void *extraout_ECX;
  bool bVar7;
  int *local_10;
  
  if (param_1 == (void *)0x0) {
    piVar2 = (int *)FUN_10001ff0(param_2,param_3,param_4,param_5);
  }
  else if ((param_6 == 0) || (param_2 != (void *)0x0)) {
    if (((DAT_1001bc58 & 4) != 0) &&
       ((iVar3 = FUN_10003190(), iVar3 == 0 &&
        (iVar3 = FUN_10005d40(2,0x10019148,0x239,0,(byte *)"_CrtCheckMemory()"), iVar3 == 1)))) {
      pcVar1 = (code *)swi(3);
      piVar4 = (int *)(*pcVar1)();
      return piVar4;
    }
    iVar3 = DAT_1001bc5c;
    if (DAT_1001bc5c == DAT_1001bc60) {
      pcVar1 = (code *)swi(3);
      piVar4 = (int *)(*pcVar1)();
      return piVar4;
    }
    iVar5 = (*(code *)PTR_FUN_1001bf60)(2,param_1,param_2,param_3,DAT_1001bc5c,param_4,param_5);
    if (iVar5 == 0) {
      if (param_4 == 0) {
        iVar3 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          piVar4 = (int *)(*pcVar1)();
          return piVar4;
        }
      }
      else {
        iVar3 = FUN_10005d40(0,0,0,0,(byte *)
                                     "Client hook re-allocation failure at file %hs line %d.\n");
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          piVar4 = (int *)(*pcVar1)();
          return piVar4;
        }
      }
      piVar2 = (int *)0x0;
    }
    else if (param_2 < (void *)0xffffffdc) {
      if ((((param_3 != 1) && ((param_3 & 0xffff) != 4)) && ((param_3 & 0xffff) != 2)) &&
         (iVar5 = FUN_10005d40(1,0,0,0,&DAT_100190e8), iVar5 == 1)) {
        pcVar1 = (code *)swi(3);
        piVar4 = (int *)(*pcVar1)();
        return piVar4;
      }
      BVar6 = FUN_100035f0((int)param_1);
      if ((BVar6 == 0) &&
         (iVar5 = FUN_10005d40(2,0x10019148,0x261,0,(byte *)"_CrtIsValidHeapPointer(pUserData)"),
         iVar5 == 1)) {
        pcVar1 = (code *)swi(3);
        piVar4 = (int *)(*pcVar1)();
        return piVar4;
      }
      piVar4 = (int *)((int)param_1 + -0x20);
      bVar7 = *(int *)((int)param_1 + -0xc) == 3;
      if (bVar7) {
        if (((*(int *)((int)param_1 + -0x14) != -0x1234544) || (*(int *)((int)param_1 + -8) != 0))
           && (iVar5 = FUN_10005d40(2,0x10019148,0x26b,0,
                                    (byte *)
                                    "pOldBlock->nLine == IGNORE_LINE && pOldBlock->lRequest == IGNORE_REQ"
                                   ), iVar5 == 1)) {
          pcVar1 = (code *)swi(3);
          piVar4 = (int *)(*pcVar1)();
          return piVar4;
        }
        this = (void *)0x0;
      }
      else {
        if (((*(uint *)((int)param_1 + -0xc) & 0xffff) == 2) && ((param_3 & 0xffff) == 1)) {
          param_3 = 2;
        }
        this = (void *)(param_3 & 0xffff);
        if (((void *)(*(uint *)((int)param_1 + -0xc) & 0xffff) != this) &&
           (iVar5 = FUN_10005d40(2,0x10019148,0x272,0,
                                 (byte *)"_BLOCK_TYPE(pOldBlock->nBlockUse)==_BLOCK_TYPE(nBlockUse)"
                                ), this = extraout_ECX, iVar5 == 1)) {
          pcVar1 = (code *)swi(3);
          piVar4 = (int *)(*pcVar1)();
          return piVar4;
        }
      }
      if (param_6 == 0) {
        local_10 = (int *)FUN_100063e0(this,(undefined *)piVar4,(int)param_2 + 0x24);
        if (local_10 == (int *)0x0) {
          return (int *)0x0;
        }
      }
      else {
        local_10 = FUN_100064a0(piVar4,piVar4,(int)param_2 + 0x24);
        if (local_10 == (int *)0x0) {
          return (int *)0x0;
        }
      }
      DAT_1001bc5c = DAT_1001bc5c + 1;
      if (!bVar7) {
        DAT_1001fd08 = (DAT_1001fd08 - local_10[4]) + (int)param_2;
        DAT_1001fd10 = (DAT_1001fd10 - local_10[4]) + (int)param_2;
        if (DAT_1001fd14 < DAT_1001fd10) {
          DAT_1001fd14 = DAT_1001fd10;
        }
      }
      piVar2 = local_10 + 8;
      if ((void *)local_10[4] < param_2) {
        _memset((void *)((int)piVar2 + local_10[4]),(uint)DAT_1001bc6c,(int)param_2 - local_10[4]);
      }
      _memset((void *)((int)piVar2 + (int)param_2),(uint)DAT_1001bc64,4);
      if (!bVar7) {
        local_10[2] = param_4;
        local_10[3] = param_5;
        local_10[6] = iVar3;
      }
      local_10[4] = (int)param_2;
      if (((param_6 == 0) && (local_10 != piVar4)) &&
         (iVar3 = FUN_10005d40(2,0x10019148,0x2a8,0,
                               (byte *)"fRealloc || (!fRealloc && pNewBlock == pOldBlock)"),
         iVar3 == 1)) {
        pcVar1 = (code *)swi(3);
        piVar4 = (int *)(*pcVar1)();
        return piVar4;
      }
      if ((local_10 != piVar4) && (!bVar7)) {
        if (*local_10 == 0) {
          if ((DAT_1001fd04 != piVar4) &&
             (iVar3 = FUN_10005d40(2,0x10019148,0x2b7,0,(byte *)"_pLastBlock == pOldBlock"),
             iVar3 == 1)) {
            pcVar1 = (code *)swi(3);
            piVar4 = (int *)(*pcVar1)();
            return piVar4;
          }
          DAT_1001fd04 = (int *)local_10[1];
        }
        else {
          *(int *)(*local_10 + 4) = local_10[1];
        }
        if (local_10[1] == 0) {
          if ((DAT_1001fd0c != piVar4) &&
             (iVar3 = FUN_10005d40(2,0x10019148,0x2c2,0,(byte *)"_pFirstBlock == pOldBlock"),
             iVar3 == 1)) {
            pcVar1 = (code *)swi(3);
            piVar4 = (int *)(*pcVar1)();
            return piVar4;
          }
          DAT_1001fd0c = (int *)*local_10;
        }
        else {
          *(int *)local_10[1] = *local_10;
        }
        if (DAT_1001fd0c == (int *)0x0) {
          DAT_1001fd04 = local_10;
        }
        else {
          DAT_1001fd0c[1] = (int)local_10;
        }
        *local_10 = (int)DAT_1001fd0c;
        local_10[1] = 0;
        DAT_1001fd0c = local_10;
      }
    }
    else {
      iVar3 = FUN_10005d40(1,0,0,0,(byte *)"Allocation too large or negative: %u bytes.\n");
      if (iVar3 == 1) {
        pcVar1 = (code *)swi(3);
        piVar4 = (int *)(*pcVar1)();
        return piVar4;
      }
      piVar2 = (int *)0x0;
    }
  }
  else {
    FUN_10002a80(param_1,param_3);
    piVar2 = (int *)0x0;
  }
  return piVar2;
}



/* ==== FUN_100029e0 @ 100029e0 ==== 
 * signature: undefined __cdecl FUN_100029e0(void * param_1, void * param_2)
 * body: 100029e0-100029fa
 */

void __cdecl FUN_100029e0(void *param_1,void *param_2)

{
  FUN_10002a00(param_1,param_1,param_2,1,0,0);
  return;
}



/* ==== FUN_10002a00 @ 10002a00 ==== 
 * signature: int * __thiscall FUN_10002a00(void * this, void * param_1, void * param_2, uint param_3, int param_4, int param_5)
 * body: 10002a00-10002a3f
 */

int * __thiscall
FUN_10002a00(void *this,void *param_1,void *param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  
  FUN_10005660(this,9);
  piVar1 = FUN_100024c0(param_1,param_2,param_3,param_4,param_5,0);
  FUN_10005700(9);
  return piVar1;
}



/* ==== FUN_10002a40 @ 10002a40 ==== 
 * signature: undefined __cdecl FUN_10002a40(void * param_1)
 * body: 10002a40-10002a52
 */

void __cdecl FUN_10002a40(void *param_1)

{
  FUN_10002a80(param_1,1);
  return;
}



/* ==== FUN_10002a60 @ 10002a60 ==== 
 * signature: undefined __cdecl FUN_10002a60(void * param_1)
 * body: 10002a60-10002a72
 */

void __cdecl FUN_10002a60(void *param_1)

{
  FUN_10002ab0(param_1,1);
  return;
}



/* ==== FUN_10002a80 @ 10002a80 ==== 
 * signature: undefined __cdecl FUN_10002a80(void * param_1, int param_2)
 * body: 10002a80-10002aa8
 */

void __cdecl FUN_10002a80(void *param_1,int param_2)

{
  void *in_ECX;
  
  FUN_10005660(in_ECX,9);
  FUN_10002ab0(param_1,param_2);
  FUN_10005700(9);
  return;
}



/* ==== FUN_10002ab0 @ 10002ab0 ==== 
 * signature: undefined __cdecl FUN_10002ab0(void * param_1, int param_2)
 * body: 10002ab0-10002e9b
 */

void __cdecl FUN_10002ab0(void *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  int *_Dst;
  
  if ((((DAT_1001bc58 & 4) != 0) && (iVar2 = FUN_10003190(), iVar2 == 0)) &&
     (iVar2 = FUN_10005d40(2,0x10019148,0x3e1,0,(byte *)"_CrtCheckMemory()"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (param_1 != (void *)0x0) {
    iVar2 = (*(code *)PTR_FUN_1001bf60)(3,param_1,0,param_2,0,0,0);
    if (iVar2 == 0) {
      iVar2 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
      if (iVar2 == 1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    else {
      BVar3 = FUN_100035f0((int)param_1);
      if ((BVar3 == 0) &&
         (iVar2 = FUN_10005d40(2,0x10019148,0x3f3,0,(byte *)"_CrtIsValidHeapPointer(pUserData)"),
         iVar2 == 1)) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      _Dst = (int *)((int)param_1 + -0x20);
      if ((((*(uint *)((int)param_1 + -0xc) & 0xffff) != 4) && (*(int *)((int)param_1 + -0xc) != 1))
         && (((*(uint *)((int)param_1 + -0xc) & 0xffff) != 2 &&
             ((*(int *)((int)param_1 + -0xc) != 3 &&
              (iVar2 = FUN_10005d40(2,0x10019148,0x3f9,0,
                                    (byte *)"_BLOCK_TYPE_IS_VALID(pHead->nBlockUse)"), iVar2 == 1)))
             ))) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if ((DAT_1001bc58 & 4) == 0) {
        iVar2 = FUN_10003100((char *)((int)param_1 + -4),DAT_1001bc64,4);
        if ((iVar2 == 0) &&
           (iVar2 = FUN_10005d40(1,0,0,0,(byte *)"DAMAGE: before %hs block (#%d) at 0x%08X.\n"),
           iVar2 == 1)) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        iVar2 = FUN_10003100((char *)((int)param_1 + *(int *)((int)param_1 + -0x10)),DAT_1001bc64,4)
        ;
        if ((iVar2 == 0) &&
           (iVar2 = FUN_10005d40(1,0,0,0,(byte *)"DAMAGE: after %hs block (#%d) at 0x%08X.\n"),
           iVar2 == 1)) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      if (*(int *)((int)param_1 + -0xc) == 3) {
        if (((*(int *)((int)param_1 + -0x14) != -0x1234544) || (*(int *)((int)param_1 + -8) != 0))
           && (iVar2 = FUN_10005d40(2,0x10019148,0x40e,0,
                                    (byte *)
                                    "pHead->nLine == IGNORE_LINE && pHead->lRequest == IGNORE_REQ"),
              iVar2 == 1)) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        _memset(_Dst,(uint)DAT_1001bc68,*(int *)((int)param_1 + -0x10) + 0x24);
        FUN_100066a0((undefined *)_Dst);
      }
      else {
        if ((*(int *)((int)param_1 + -0xc) == 2) && (param_2 == 1)) {
          param_2 = 2;
        }
        if ((*(int *)((int)param_1 + -0xc) != param_2) &&
           (iVar2 = FUN_10005d40(2,0x10019148,0x41b,0,(byte *)"pHead->nBlockUse == nBlockUse"),
           iVar2 == 1)) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        DAT_1001fd10 = DAT_1001fd10 - *(int *)((int)param_1 + -0x10);
        if ((DAT_1001bc58 & 2) == 0) {
          if (*_Dst == 0) {
            if ((DAT_1001fd04 != _Dst) &&
               (iVar2 = FUN_10005d40(2,0x10019148,0x42a,0,(byte *)"_pLastBlock == pHead"),
               iVar2 == 1)) {
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            DAT_1001fd04 = *(int **)((int)param_1 + -0x1c);
          }
          else {
            *(undefined4 *)(*_Dst + 4) = *(undefined4 *)((int)param_1 + -0x1c);
          }
          if (*(int *)((int)param_1 + -0x1c) == 0) {
            if ((DAT_1001fd0c != _Dst) &&
               (iVar2 = FUN_10005d40(2,0x10019148,0x434,0,(byte *)"_pFirstBlock == pHead"),
               iVar2 == 1)) {
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            DAT_1001fd0c = (int *)*_Dst;
          }
          else {
            **(int **)((int)param_1 + -0x1c) = *_Dst;
          }
          _memset(_Dst,(uint)DAT_1001bc68,*(int *)((int)param_1 + -0x10) + 0x24);
          FUN_100066a0((undefined *)_Dst);
        }
        else {
          *(undefined4 *)((int)param_1 + -0xc) = 0;
          _memset(param_1,(uint)DAT_1001bc68,*(size_t *)((int)param_1 + -0x10));
        }
      }
    }
  }
  return;
}



/* ==== FUN_10002ea0 @ 10002ea0 ==== 
 * signature: undefined __thiscall FUN_10002ea0(void * this, int param_1)
 * body: 10002ea0-10002eb2
 */

void __thiscall FUN_10002ea0(void *this,int param_1)

{
  FUN_10002ec0(this,param_1,1);
  return;
}



/* ==== FUN_10002ec0 @ 10002ec0 ==== 
 * signature: undefined4 __thiscall FUN_10002ec0(void * this, int param_1, int param_2)
 * body: 10002ec0-10003015
 */

undefined4 __thiscall FUN_10002ec0(void *this,int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  BOOL BVar4;
  
  if ((DAT_1001bc58 & 4) != 0) {
    iVar2 = FUN_10003190();
    if ((iVar2 == 0) &&
       (iVar2 = FUN_10005d40(2,0x10019148,0x47c,0,(byte *)"_CrtCheckMemory()"), iVar2 == 1)) {
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    this = (void *)0x0;
  }
  FUN_10005660(this,9);
  BVar4 = FUN_100035f0(param_1);
  if ((BVar4 == 0) &&
     (iVar2 = FUN_10005d40(2,0x10019148,0x485,0,(byte *)"_CrtIsValidHeapPointer(pUserData)"),
     iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if (((((*(uint *)(param_1 + -0xc) & 0xffff) != 4) && (*(int *)(param_1 + -0xc) != 1)) &&
      ((*(uint *)(param_1 + -0xc) & 0xffff) != 2)) &&
     ((*(int *)(param_1 + -0xc) != 3 &&
      (iVar2 = FUN_10005d40(2,0x10019148,0x48b,0,(byte *)"_BLOCK_TYPE_IS_VALID(pHead->nBlockUse)"),
      iVar2 == 1)))) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if ((*(int *)(param_1 + -0xc) == 2) && (param_2 == 1)) {
    param_2 = 2;
  }
  if (((*(int *)(param_1 + -0xc) != 3) && (*(int *)(param_1 + -0xc) != param_2)) &&
     (iVar2 = FUN_10005d40(2,0x10019148,0x492,0,(byte *)"pHead->nBlockUse == nBlockUse"), iVar2 == 1
     )) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  uVar3 = *(undefined4 *)(param_1 + -0x10);
  FUN_10005700(9);
  return uVar3;
}



/* ==== FUN_10003020 @ 10003020 ==== 
 * signature: undefined4 __cdecl FUN_10003020(undefined4 param_1)
 * body: 10003020-1000303b
 */

undefined4 __cdecl FUN_10003020(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1001bc60;
  DAT_1001bc60 = param_1;
  return uVar1;
}



/* ==== FUN_10003040 @ 10003040 ==== 
 * signature: undefined __thiscall FUN_10003040(void * this, int param_1, undefined4 param_2)
 * body: 10003040-100030dc
 */

void __thiscall FUN_10003040(void *this,int param_1,undefined4 param_2)

{
  code *pcVar1;
  BOOL BVar2;
  int iVar3;
  
  FUN_10005660(this,9);
  BVar2 = FUN_100035f0(param_1);
  if (BVar2 != 0) {
    if (((((*(uint *)(param_1 + -0xc) & 0xffff) != 4) && (*(int *)(param_1 + -0xc) != 1)) &&
        ((*(uint *)(param_1 + -0xc) & 0xffff) != 2)) &&
       ((*(int *)(param_1 + -0xc) != 3 &&
        (iVar3 = FUN_10005d40(2,0x10019148,0x4d3,0,(byte *)"_BLOCK_TYPE_IS_VALID(pHead->nBlockUse)")
        , iVar3 == 1)))) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    *(undefined4 *)(param_1 + -0xc) = param_2;
  }
  FUN_10005700(9);
  return;
}



/* ==== FUN_100030e0 @ 100030e0 ==== 
 * signature: undefined * __cdecl FUN_100030e0(undefined * param_1)
 * body: 100030e0-100030fb
 */

undefined * __cdecl FUN_100030e0(undefined *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_FUN_1001bf60;
  PTR_FUN_1001bf60 = param_1;
  return puVar1;
}



/* ==== FUN_10003100 @ 10003100 ==== 
 * signature: undefined4 __cdecl FUN_10003100(char * param_1, char param_2, int param_3)
 * body: 10003100-10003187
 */

undefined4 __cdecl FUN_10003100(char *param_1,char param_2,int param_3)

{
  char cVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_8;
  
  local_8 = 1;
  while( true ) {
    do {
      iVar4 = param_3 + -1;
      if (param_3 == 0) {
        return local_8;
      }
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      param_3 = iVar4;
    } while (cVar1 == param_2);
    iVar4 = FUN_10005d40(0,0,0,0,(byte *)
                                 "memory check error at 0x%08X = 0x%02X, should be 0x%02X.\n");
    if (iVar4 == 1) break;
    local_8 = 0;
  }
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return uVar3;
}



/* ==== FUN_10003190 @ 10003190 ==== 
 * signature: undefined4 __stdcall FUN_10003190(void)
 * body: 10003190-100034ee
 */

undefined4 FUN_10003190(void)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  void *in_ECX;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = 1;
  if ((DAT_1001bc58 & 1) == 0) {
    local_8 = 1;
  }
  else {
    FUN_10005660(in_ECX,9);
    iVar3 = FUN_10006720();
    if ((iVar3 == -1) || (iVar3 == -2)) {
      for (local_c = DAT_1001fd0c; local_c != (undefined4 *)0x0; local_c = (undefined4 *)*local_c) {
        bVar2 = true;
        iVar3 = FUN_10003100((char *)(local_c + 7),DAT_1001bc64,4);
        if (iVar3 == 0) {
          iVar3 = FUN_10005d40(0,0,0,0,(byte *)"DAMAGE: before %hs block (#%d) at 0x%08X.\n");
          if (iVar3 == 1) {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          bVar2 = false;
        }
        iVar3 = FUN_10003100((char *)((int)local_c + local_c[4] + 0x20),DAT_1001bc64,4);
        if (iVar3 == 0) {
          iVar3 = FUN_10005d40(0,0,0,0,(byte *)"DAMAGE: after %hs block (#%d) at 0x%08X.\n");
          if (iVar3 == 1) {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          bVar2 = false;
        }
        if ((local_c[5] == 0) &&
           (iVar3 = FUN_10003100((char *)(local_c + 8),DAT_1001bc68,local_c[4]), iVar3 == 0)) {
          iVar3 = FUN_10005d40(0,0,0,0,(byte *)"DAMAGE: on top of Free block at 0x%08X.\n");
          if (iVar3 == 1) {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          bVar2 = false;
        }
        if (!bVar2) {
          if ((local_c[2] != 0) &&
             (iVar3 = FUN_10005d40(0,0,0,0,(byte *)"%hs allocated at file %hs(%d).\n"), iVar3 == 1))
          {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          iVar3 = FUN_10005d40(0,0,0,0,(byte *)"%hs located at 0x%08X is %u bytes long.\n");
          if (iVar3 == 1) {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          local_8 = 0;
        }
      }
      FUN_10005700(9);
    }
    else {
      switch(iVar3) {
      case -6:
        iVar3 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
        break;
      case -5:
        iVar3 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
        break;
      case -4:
        iVar3 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
        break;
      case -3:
        iVar3 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
        break;
      default:
        iVar3 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
      }
      FUN_10005700(9);
      local_8 = 0;
    }
  }
  return local_8;
}



/* ==== FUN_10003500 @ 10003500 ==== 
 * signature: int __cdecl FUN_10003500(int param_1)
 * body: 10003500-10003521
 */

int __cdecl FUN_10003500(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_1001bc58;
  if (param_1 != -1) {
    DAT_1001bc58 = param_1;
  }
  return iVar1;
}



/* ==== FUN_10003530 @ 10003530 ==== 
 * signature: undefined __thiscall FUN_10003530(void * this, undefined * param_1, undefined4 param_2)
 * body: 10003530-10003596
 */

void __thiscall FUN_10003530(void *this,undefined *param_1,undefined4 param_2)

{
  undefined4 *local_8;
  
  if ((DAT_1001bc58 & 1) != 0) {
    FUN_10005660(this,9);
    for (local_8 = DAT_1001fd0c; local_8 != (undefined4 *)0x0; local_8 = (undefined4 *)*local_8) {
      if ((local_8[5] & 0xffff) == 4) {
        (*(code *)param_1)(local_8 + 8,param_2);
      }
    }
    FUN_10005700(9);
  }
  return;
}



/* ==== FID_conflict:AtlIsValidAddress @ 100035a0 ==== 
 * signature: undefined4 __cdecl FID_conflict:AtlIsValidAddress(void * param_1, UINT_PTR param_2, int param_3)
 * body: 100035a0-100035ea
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl ATL::AtlIsValidAddress(void const *,unsigned int,int)  __CrtIsValidPointer  Library: Visual Studio 2003 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl ATL::AtlIsValidAddress(void const *,unsigned int,int)
    __CrtIsValidPointer
   
   Library: Visual Studio 2003 Debug */

undefined4 __cdecl FID_conflict_AtlIsValidAddress(void *param_1,UINT_PTR param_2,int param_3)

{
  BOOL BVar1;
  
  if (((param_1 != (void *)0x0) && (BVar1 = IsBadReadPtr(param_1,param_2), BVar1 == 0)) &&
     ((param_3 == 0 || (BVar1 = IsBadWritePtr(param_1,param_2), BVar1 == 0)))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_100035f0 @ 100035f0 ==== 
 * signature: BOOL __cdecl FUN_100035f0(int param_1)
 * body: 100035f0-1000367f
 */

BOOL __cdecl FUN_100035f0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_10;
  char *local_c;
  uint local_8;
  
  if (param_1 == 0) {
    BVar1 = 0;
  }
  else {
    iVar2 = FID_conflict_AtlIsValidAddress((void *)(param_1 + -0x20),0x20,1);
    if (iVar2 == 0) {
      BVar1 = 0;
    }
    else {
      local_c = (char *)FUN_10006bb0((undefined *)(param_1 + -0x20),&local_10,&local_8);
      if (local_c == (char *)0x0) {
        if ((DAT_1001fcc0 & 0x8000) == 0) {
          BVar1 = HeapValidate(DAT_100215d0,0,(LPCVOID)(param_1 + -0x20));
        }
        else {
          BVar1 = 1;
        }
      }
      else if (*local_c == '\0') {
        BVar1 = 0;
      }
      else {
        BVar1 = 1;
      }
    }
  }
  return BVar1;
}



/* ==== FUN_10003680 @ 10003680 ==== 
 * signature: undefined4 __cdecl FUN_10003680(void * param_1, UINT_PTR param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 10003680-10003762
 */

undefined4 __cdecl
FUN_10003680(void *param_1,UINT_PTR param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  BOOL BVar1;
  int iVar2;
  void *this;
  
  BVar1 = FUN_100035f0((int)param_1);
  if (BVar1 != 0) {
    FUN_10005660(this,9);
    if ((((((*(uint *)((int)param_1 + -0xc) & 0xffff) == 4) || (*(int *)((int)param_1 + -0xc) == 1))
         || ((*(uint *)((int)param_1 + -0xc) & 0xffff) == 2)) ||
        (*(int *)((int)param_1 + -0xc) == 3)) &&
       (((iVar2 = FID_conflict_AtlIsValidAddress(param_1,param_2,1), iVar2 != 0 &&
         (*(UINT_PTR *)((int)param_1 + -0x10) == param_2)) &&
        (*(int *)((int)param_1 + -8) <= DAT_1001bc5c)))) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)((int)param_1 + -8);
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)((int)param_1 + -0x18);
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = *(undefined4 *)((int)param_1 + -0x14);
      }
      FUN_10005700(9);
      return 1;
    }
    FUN_10005700(9);
  }
  return 0;
}



/* ==== FUN_10003770 @ 10003770 ==== 
 * signature: undefined4 __cdecl FUN_10003770(undefined4 param_1)
 * body: 10003770-1000378b
 */

undefined4 __cdecl FUN_10003770(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_100215e8;
  DAT_100215e8 = param_1;
  return uVar1;
}



/* ==== FUN_10003790 @ 10003790 ==== 
 * signature: undefined __cdecl FUN_10003790(undefined4 * param_1)
 * body: 10003790-100038f9
 */

void __cdecl FUN_10003790(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  void *in_ECX;
  undefined4 *local_c;
  int local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  else {
    FUN_10005660(in_ECX,9);
    *param_1 = DAT_1001fd0c;
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      param_1[local_8 + 6] = 0;
      param_1[local_8 + 1] = 0;
    }
    for (local_c = DAT_1001fd0c; local_c != (undefined4 *)0x0; local_c = (undefined4 *)*local_c) {
      if ((local_c[5] & 0xffff) < 5) {
        param_1[(local_c[5] & 0xffff) + 1] = param_1[(local_c[5] & 0xffff) + 1] + 1;
        param_1[(local_c[5] & 0xffff) + 6] = param_1[(local_c[5] & 0xffff) + 6] + local_c[4];
      }
      else {
        iVar2 = FUN_10005d40(0,0,0,0,(byte *)"Bad memory block found at 0x%08X.\n");
        if (iVar2 == 1) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
    }
    param_1[0xb] = DAT_1001fd14;
    param_1[0xc] = DAT_1001fd08;
    FUN_10005700(9);
  }
  return;
}



/* ==== FUN_10003900 @ 10003900 ==== 
 * signature: undefined4 __cdecl FUN_10003900(undefined4 * param_1, int param_2, int param_3)
 * body: 10003900-10003a22
 */

undefined4 __cdecl FUN_10003900(undefined4 *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  if (((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar2 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    local_c = 0;
  }
  else {
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      param_1[local_8 + 6] =
           *(int *)(param_3 + 0x18 + local_8 * 4) - *(int *)(param_2 + 0x18 + local_8 * 4);
      param_1[local_8 + 1] =
           *(int *)(param_3 + 4 + local_8 * 4) - *(int *)(param_2 + 4 + local_8 * 4);
      if (((param_1[local_8 + 6] != 0) || (param_1[local_8 + 1] != 0)) &&
         ((local_8 != 0 && ((local_8 != 2 || ((DAT_1001bc58 & 0x10) != 0)))))) {
        local_c = 1;
      }
    }
    param_1[0xb] = *(int *)(param_3 + 0x2c) - *(int *)(param_2 + 0x2c);
    param_1[0xc] = *(int *)(param_3 + 0x30) - *(int *)(param_2 + 0x30);
    *param_1 = 0;
  }
  return local_c;
}



/* ==== FUN_10003a30 @ 10003a30 ==== 
 * signature: undefined __cdecl FUN_10003a30(undefined4 * param_1)
 * body: 10003a30-10003ce8
 */

void __cdecl FUN_10003a30(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  void *in_ECX;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = (undefined4 *)0x0;
  FUN_10005660(in_ECX,9);
  iVar2 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
  if (iVar2 == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (param_1 != (undefined4 *)0x0) {
    local_c = (undefined4 *)*param_1;
  }
  local_8 = DAT_1001fd0c;
  do {
    if ((local_8 == (undefined4 *)0x0) || (local_8 == local_c)) {
      FUN_10005700(9);
      iVar2 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
      if (iVar2 == 1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      return;
    }
    if ((((local_8[5] & 0xffff) != 3) && ((local_8[5] & 0xffff) != 0)) &&
       (((local_8[5] & 0xffff) != 2 || ((DAT_1001bc58 & 0x10) != 0)))) {
      if (local_8[2] != 0) {
        iVar2 = FID_conflict_AtlIsValidAddress((void *)local_8[2],1,0);
        if (iVar2 == 0) {
          iVar2 = FUN_10005d40(0,0,0,0,(byte *)"#File Error#(%d) : ");
          if (iVar2 == 1) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        else {
          iVar2 = FUN_10005d40(0,0,0,0,(byte *)"%hs(%d) : ");
          if (iVar2 == 1) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
      }
      iVar2 = FUN_10005d40(0,0,0,0,(byte *)"{%ld} ");
      if (iVar2 == 1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if ((local_8[5] & 0xffff) == 4) {
        iVar2 = FUN_10005d40(0,0,0,0,(byte *)"client block at 0x%08X, subtype %x, %u bytes long.\n")
        ;
        if (iVar2 == 1) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        if (DAT_100215e8 == (code *)0x0) {
          FUN_10003cf0((int)local_8);
        }
        else {
          (*DAT_100215e8)(local_8 + 8,local_8[4]);
        }
      }
      else if (local_8[5] == 1) {
        iVar2 = FUN_10005d40(0,0,0,0,(byte *)"normal block at 0x%08X, %u bytes long.\n");
        if (iVar2 == 1) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_10003cf0((int)local_8);
      }
      else if ((local_8[5] & 0xffff) == 2) {
        iVar2 = FUN_10005d40(0,0,0,0,(byte *)"crt block at 0x%08X, subtype %x, %u bytes long.\n");
        if (iVar2 == 1) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_10003cf0((int)local_8);
      }
    }
    local_8 = (undefined4 *)*local_8;
  } while( true );
}



/* ==== FUN_10003cf0 @ 10003cf0 ==== 
 * signature: undefined __cdecl FUN_10003cf0(int param_1)
 * body: 10003cf0-10003e03
 */

void __cdecl FUN_10003cf0(int param_1)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  uint local_5c;
  int local_58;
  int local_50;
  byte local_4c [20];
  undefined1 local_38 [52];
  
  local_50 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x10) < 0x10) {
      local_58 = *(int *)(param_1 + 0x10);
    }
    else {
      local_58 = 0x10;
    }
    if (local_58 <= local_50) break;
    bVar1 = *(byte *)(param_1 + local_50 + 0x20);
    if (DAT_1001e1d4 < 2) {
      local_5c = *(ushort *)(PTR_DAT_1001dfc8 + (uint)bVar1 * 2) & 0x157;
    }
    else {
      local_5c = FUN_100077d0((uint)bVar1,0x157);
    }
    if (local_5c == 0) {
      bVar1 = 0x20;
    }
    local_4c[local_50] = bVar1;
    FUN_100076d0(local_38 + local_50 * 3,(byte *)"%.2X ");
    local_50 = local_50 + 1;
  }
  local_4c[local_50] = 0;
  iVar3 = FUN_10005d40(0,0,0,0,(byte *)" Data: <%s> %s\n");
  if (iVar3 == 1) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  return;
}



/* ==== FUN_10003e10 @ 10003e10 ==== 
 * signature: undefined4 __stdcall FUN_10003e10(void)
 * body: 10003e10-10003e83
 */

undefined4 FUN_10003e10(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_38 [2];
  int local_30;
  int local_2c;
  int local_24;
  
  FUN_10003790(local_38);
  if (((local_24 == 0) && (local_30 == 0)) && (((DAT_1001bc58 & 0x10) == 0 || (local_2c == 0)))) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_10005d40(0,0,0,0,&DAT_100190e8);
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    FUN_10003a30((undefined4 *)0x0);
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_10003e90 @ 10003e90 ==== 
 * signature: undefined __cdecl FUN_10003e90(int param_1)
 * body: 10003e90-10003f54
 */

void __cdecl FUN_10003e90(int param_1)

{
  code *pcVar1;
  int iVar2;
  int local_8;
  
  if (param_1 != 0) {
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      iVar2 = FUN_10005d40(0,0,0,0,(byte *)"%ld bytes in %ld %hs Blocks.\n");
      if (iVar2 == 1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    iVar2 = FUN_10005d40(0,0,0,0,(byte *)"Largest number used: %ld bytes.\n");
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar2 = FUN_10005d40(0,0,0,0,(byte *)"Total allocations: %ld bytes.\n");
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}



/* ==== FUN_10003f60 @ 10003f60 ==== 
 * signature: undefined __stdcall FUN_10003f60(void)
 * body: 10003f60-10004090
 */

void FUN_10003f60(void)

{
  size_t sVar1;
  int iVar2;
  int *local_10;
  int local_c;
  uint *local_8;
  
  local_c = 0;
  for (local_8 = DAT_1001fcac; (char)*local_8 != '\0'; local_8 = (uint *)((int)local_8 + sVar1 + 1))
  {
    if ((char)*local_8 != '=') {
      local_c = local_c + 1;
    }
    sVar1 = _strlen((char *)local_8);
  }
  local_10 = (int *)FUN_10001ff0((void *)(local_c * 4 + 4),2,0x10019798,0x55);
  DAT_1001fcdc = local_10;
  if (local_10 == (int *)0x0) {
    __amsg_exit(9);
  }
  for (local_8 = DAT_1001fcac; (char)*local_8 != '\0';
      local_8 = (uint *)((int)local_8 + (int)(sVar1 + 1))) {
    sVar1 = _strlen((char *)local_8);
    if ((char)*local_8 != '=') {
      iVar2 = FUN_10001ff0((void *)(sVar1 + 1),2,0x10019798,0x61);
      *local_10 = iVar2;
      if (*local_10 == 0) {
        __amsg_exit(9);
      }
      FUN_10007890((uint *)*local_10,local_8);
      local_10 = local_10 + 1;
    }
  }
  FUN_10002a80(DAT_1001fcac,2);
  DAT_1001fcac = (uint *)0x0;
  *local_10 = 0;
  return;
}



/* ==== FUN_100040a0 @ 100040a0 ==== 
 * signature: undefined __stdcall FUN_100040a0(void)
 * body: 100040a0-10004166
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100040a0(void)

{
  byte *local_18;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1001fd18,0x104);
  DAT_1001fcec = &DAT_1001fd18;
  if (*DAT_10021758 == 0) {
    local_18 = &DAT_1001fd18;
  }
  else {
    local_18 = DAT_10021758;
  }
  FUN_10004170(local_18,(undefined4 *)0x0,(byte *)0x0,&local_10,&local_8);
  local_c = (undefined4 *)FUN_10001ff0((void *)(local_8 + local_10 * 4),2,0x100197a4,0x75);
  if (local_c == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10004170(local_18,local_c,(byte *)(local_c + local_10),&local_10,&local_8);
  _DAT_1001fcd0 = local_10 + -1;
  _DAT_1001fcd4 = local_c;
  return;
}



/* ==== FUN_10004170 @ 10004170 ==== 
 * signature: undefined __cdecl FUN_10004170(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10004170-10004593
 */

void __cdecl FUN_10004170(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  bool bVar4;
  uint local_14;
  byte *local_8;
  
  *param_5 = 0;
  *param_4 = 1;
  local_8 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    while ((pbVar3 = local_8 + 1, *pbVar3 != 0x22 && (*pbVar3 != 0))) {
      if ((((&DAT_1001fe21)[*pbVar3] & 4) != 0) && (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)
         ) {
        *param_3 = *pbVar3;
        param_3 = param_3 + 1;
        pbVar3 = local_8 + 2;
      }
      local_8 = pbVar3;
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *local_8;
        param_3 = param_3 + 1;
      }
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar3 == 0x22) {
      pbVar3 = local_8 + 2;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *local_8;
        param_3 = param_3 + 1;
      }
      bVar1 = *local_8;
      pbVar3 = local_8 + 1;
      if (((&DAT_1001fe21)[bVar1] & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = local_8[1];
          param_3 = param_3 + 1;
        }
        pbVar3 = local_8 + 2;
      }
      local_8 = pbVar3;
    } while (((bVar1 != 0x20) && (bVar1 != 0)) && (bVar1 != 9));
    if (bVar1 == 0) {
      pbVar3 = local_8 + -1;
    }
    else {
      pbVar3 = local_8;
      if (param_3 != (byte *)0x0) {
        param_3[-1] = 0;
      }
    }
  }
  local_8 = pbVar3;
  bVar2 = false;
  while( true ) {
    if (*local_8 != 0) {
      for (; (*local_8 == 0x20 || (*local_8 == 9)); local_8 = local_8 + 1) {
      }
    }
    if (*local_8 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar4 = true;
      local_14 = 0;
      for (; *local_8 == 0x5c; local_8 = local_8 + 1) {
        local_14 = local_14 + 1;
      }
      if (*local_8 == 0x22) {
        if (local_14 % 2 == 0) {
          if (bVar2) {
            bVar4 = local_8[1] == 0x22;
            if (bVar4) {
              local_8 = local_8 + 1;
            }
          }
          else {
            bVar4 = false;
          }
          bVar2 = !bVar2;
        }
        local_14 = local_14 >> 1;
      }
      while (local_14 != 0) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
        local_14 = local_14 - 1;
      }
      if ((*local_8 == 0) || ((!bVar2 && ((*local_8 == 0x20 || (*local_8 == 9)))))) break;
      if (bVar4) {
        if (param_3 == (byte *)0x0) {
          if (((&DAT_1001fe21)[*local_8] & 4) != 0) {
            local_8 = local_8 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if (((&DAT_1001fe21)[*local_8] & 4) != 0) {
            *param_3 = *local_8;
            param_3 = param_3 + 1;
            local_8 = local_8 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *local_8;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      local_8 = local_8 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_100045a0 @ 100045a0 ==== 
 * signature: undefined4 __thiscall FUN_100045a0(void * this, UINT param_1)
 * body: 100045a0-100048e3
 */

undefined4 __thiscall FUN_100045a0(void *this,UINT param_1)

{
  UINT CodePage;
  undefined4 uVar1;
  BOOL BVar2;
  BYTE *local_2c;
  uint local_28;
  _cpinfo local_24;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  FUN_10005660(this,0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_10020028) {
    FUN_10005700(0x19);
    uVar1 = 0;
  }
  else if (CodePage == 0) {
    setSBCS();
    FUN_10004a50();
    FUN_10005700(0x19);
    uVar1 = 0;
  }
  else {
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      if (*(UINT *)(&DAT_1001bc90 + local_8 * 0x30) == CodePage) {
        for (local_28 = 0; local_28 < 0x101; local_28 = local_28 + 1) {
          (&DAT_1001fe20)[local_28] = 0;
        }
        for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
          for (local_c = &DAT_1001bca0 + local_10 * 8 + local_8 * 0x30;
              (*local_c != 0 && (local_c[1] != 0)); local_c = local_c + 2) {
            for (local_28 = (uint)*local_c; local_28 <= local_c[1]; local_28 = local_28 + 1) {
              (&DAT_1001fe21)[local_28] = (&DAT_1001fe21)[local_28] | (&DAT_1001bc88)[local_10];
            }
          }
        }
        DAT_100215dc = 1;
        DAT_10020028 = CodePage;
        DAT_1002002c = FUN_10004950(CodePage);
        for (local_10 = 0; local_10 < 6; local_10 = local_10 + 1) {
          *(undefined2 *)(&DAT_10020030 + local_10 * 2) =
               *(undefined2 *)(&DAT_1001bc94 + local_10 * 2 + local_8 * 0x30);
        }
        FUN_10004a50();
        FUN_10005700(0x19);
        return 0;
      }
    }
    BVar2 = GetCPInfo(CodePage,&local_24);
    if (BVar2 == 1) {
      for (local_28 = 0; local_28 < 0x101; local_28 = local_28 + 1) {
        (&DAT_1001fe20)[local_28] = 0;
      }
      DAT_1002002c = 0;
      if (local_24.MaxCharSize < 2) {
        DAT_100215dc = 0;
        DAT_10020028 = CodePage;
      }
      else {
        DAT_10020028 = CodePage;
        for (local_2c = local_24.LeadByte; (*local_2c != 0 && (local_2c[1] != 0));
            local_2c = local_2c + 2) {
          for (local_28 = (uint)*local_2c; local_28 <= local_2c[1]; local_28 = local_28 + 1) {
            (&DAT_1001fe21)[local_28] = (&DAT_1001fe21)[local_28] | 4;
          }
        }
        for (local_28 = 1; local_28 < 0xff; local_28 = local_28 + 1) {
          (&DAT_1001fe21)[local_28] = (&DAT_1001fe21)[local_28] | 8;
        }
        DAT_1002002c = FUN_10004950(DAT_10020028);
        DAT_100215dc = 1;
      }
      for (local_10 = 0; local_10 < 6; local_10 = local_10 + 1) {
        *(undefined2 *)(&DAT_10020030 + local_10 * 2) = 0;
      }
      FUN_10004a50();
      FUN_10005700(0x19);
      uVar1 = 0;
    }
    else if (DAT_1002003c == 0) {
      FUN_10005700(0x19);
      uVar1 = 0xffffffff;
    }
    else {
      setSBCS();
      FUN_10004a50();
      FUN_10005700(0x19);
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== getSystemCP @ 100048f0 ==== 
 * signature: UINT __cdecl getSystemCP(UINT param_1)
 * body: 100048f0-10004948
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 2003 Debug */

UINT __cdecl getSystemCP(UINT param_1)

{
  DAT_1002003c = 0;
  if (param_1 == 0xfffffffe) {
    DAT_1002003c = 1;
    param_1 = GetOEMCP();
  }
  else if (param_1 == 0xfffffffd) {
    DAT_1002003c = 1;
    param_1 = GetACP();
  }
  else if (param_1 == 0xfffffffc) {
    DAT_1002003c = 1;
    param_1 = DAT_100200d8;
  }
  return param_1;
}



/* ==== FUN_10004950 @ 10004950 ==== 
 * signature: undefined4 __cdecl FUN_10004950(undefined4 param_1)
 * body: 10004950-1000499f
 */

undefined4 __cdecl FUN_10004950(undefined4 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0x3a4:
    uVar1 = 0x411;
    break;
  default:
    uVar1 = 0;
    break;
  case 0x3a8:
    uVar1 = 0x804;
    break;
  case 0x3b5:
    uVar1 = 0x412;
    break;
  case 0x3b6:
    uVar1 = 0x404;
  }
  return uVar1;
}



/* ==== setSBCS @ 100049d0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 100049d0-10004a43
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Debug */

void __cdecl setSBCS(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x101; local_8 = local_8 + 1) {
    (&DAT_1001fe20)[local_8] = 0;
  }
  DAT_10020028 = 0;
  DAT_100215dc = 0;
  DAT_1002002c = 0;
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    *(undefined2 *)(&DAT_10020030 + local_8 * 2) = 0;
  }
  return;
}



/* ==== FUN_10004a50 @ 10004a50 ==== 
 * signature: undefined __stdcall FUN_10004a50(void)
 * body: 10004a50-10004d51
 */

void FUN_10004a50(void)

{
  BOOL BVar1;
  uint local_520;
  WCHAR local_51c [128];
  WCHAR local_41c [128];
  _cpinfo local_31c;
  CHAR local_308 [256];
  WORD local_208 [256];
  BYTE *local_8;
  
  BVar1 = GetCPInfo(DAT_10020028,&local_31c);
  if (BVar1 == 1) {
    for (local_520 = 0; local_520 < 0x100; local_520 = local_520 + 1) {
      local_308[local_520] = (CHAR)local_520;
    }
    local_308[0] = ' ';
    for (local_8 = local_31c.LeadByte; *local_8 != 0; local_8 = local_8 + 2) {
      for (local_520 = (uint)*local_8; local_520 <= local_8[1]; local_520 = local_520 + 1) {
        local_308[local_520] = ' ';
      }
    }
    FUN_10008240(1,local_308,0x100,local_208,DAT_10020028,DAT_1002002c,0);
    FUN_10007d10(DAT_1002002c,0x100,local_308,0x100,local_41c,0x100,DAT_10020028,0);
    FUN_10007d10(DAT_1002002c,0x200,local_308,0x100,local_51c,0x100,DAT_10020028,0);
    for (local_520 = 0; local_520 < 0x100; local_520 = local_520 + 1) {
      if ((local_208[local_520] & 1) == 0) {
        if ((local_208[local_520] & 2) == 0) {
          (&DAT_1001ff28)[local_520] = 0;
        }
        else {
          (&DAT_1001fe21)[local_520] = (&DAT_1001fe21)[local_520] | 0x20;
          (&DAT_1001ff28)[local_520] = *(undefined1 *)((int)local_51c + local_520);
        }
      }
      else {
        (&DAT_1001fe21)[local_520] = (&DAT_1001fe21)[local_520] | 0x10;
        (&DAT_1001ff28)[local_520] = *(undefined1 *)((int)local_41c + local_520);
      }
    }
  }
  else {
    for (local_520 = 0; local_520 < 0x100; local_520 = local_520 + 1) {
      if ((local_520 < 0x41) || (0x5a < local_520)) {
        if ((local_520 < 0x61) || (0x7a < local_520)) {
          (&DAT_1001ff28)[local_520] = 0;
        }
        else {
          (&DAT_1001fe21)[local_520] = (&DAT_1001fe21)[local_520] | 0x20;
          (&DAT_1001ff28)[local_520] = (char)local_520 + -0x20;
        }
      }
      else {
        (&DAT_1001fe21)[local_520] = (&DAT_1001fe21)[local_520] | 0x10;
        (&DAT_1001ff28)[local_520] = (char)local_520 + ' ';
      }
    }
  }
  return;
}



/* ==== FUN_10004d60 @ 10004d60 ==== 
 * signature: undefined4 __stdcall FUN_10004d60(void)
 * body: 10004d60-10004d76
 */

undefined4 FUN_10004d60(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_10020028;
  if (DAT_100215dc == 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10004d80 @ 10004d80 ==== 
 * signature: undefined __fastcall FUN_10004d80(void * param_1)
 * body: 10004d80-10004d8e
 */

void __fastcall FUN_10004d80(void *param_1)

{
  FUN_100045a0(param_1,0xfffffffd);
  return;
}



/* ==== FUN_10004d90 @ 10004d90 ==== 
 * signature: undefined __stdcall FUN_10004d90(void)
 * body: 10004d90-10005008
 */

void FUN_10004d90(void)

{
  LPWCH pWVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  LPWSTR pWVar5;
  void *pvVar6;
  LPWCH local_18;
  LPWCH local_14;
  int local_10;
  LPWCH local_c;
  
  local_18 = (LPWCH)0x0;
  local_10 = 0;
  if (DAT_10020040 == 0) {
    local_18 = GetEnvironmentStringsW();
    if (local_18 == (LPWCH)0x0) {
      local_18 = (LPWCH)GetEnvironmentStrings();
      if (local_18 == (LPWCH)0x0) {
        return;
      }
      DAT_10020040 = 2;
    }
    else {
      DAT_10020040 = 1;
    }
  }
  if (DAT_10020040 == 1) {
    if ((local_18 != (LPWCH)0x0) || (local_18 = GetEnvironmentStringsW(), local_18 != (LPWCH)0x0)) {
      local_14 = local_18;
      pWVar1 = local_14;
      while (local_14 = pWVar1, *local_14 != L'\0') {
        pWVar1 = local_14 + 1;
        if (local_14[1] == L'\0') {
          pWVar1 = local_14 + 2;
        }
      }
      pvVar6 = (void *)((int)local_14 + (2 - (int)local_18));
      puVar2 = (undefined4 *)FUN_10001ff0(pvVar6,2,0x100197b0,0x57);
      if (puVar2 == (undefined4 *)0x0) {
        FreeEnvironmentStringsW(local_18);
      }
      else {
        FUN_100083e0(puVar2,(undefined4 *)local_18,(uint)pvVar6);
        FreeEnvironmentStringsW(local_18);
      }
    }
  }
  else if ((DAT_10020040 == 2) &&
          ((local_18 != (LPWCH)0x0 ||
           (local_18 = (LPWCH)GetEnvironmentStrings(), local_18 != (LPWCH)0x0)))) {
    for (local_c = local_18; (char)*local_c != '\0'; local_c = (LPWCH)((int)local_c + sVar4 + 1)) {
      iVar3 = MultiByteToWideChar(DAT_100200d8,1,(LPCSTR)local_c,-1,(LPWSTR)0x0,0);
      if (iVar3 == 0) {
        return;
      }
      local_10 = local_10 + iVar3;
      sVar4 = _strlen((char *)local_c);
    }
    pWVar5 = (LPWSTR)FUN_10001ff0((void *)((local_10 + 1) * 2),2,0x100197b0,0x87);
    if (pWVar5 == (LPWSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_18);
    }
    else {
      local_c = local_18;
      local_14 = pWVar5;
      while ((char)*local_c != '\0') {
        iVar3 = MultiByteToWideChar(DAT_100200d8,1,(LPCSTR)local_c,-1,local_14,
                                    (local_10 + 1) - ((int)local_14 - (int)pWVar5 >> 1));
        if (iVar3 == 0) {
          FUN_10002a80(pWVar5,2);
          FreeEnvironmentStringsA((LPCH)local_18);
          return;
        }
        sVar4 = _strlen((char *)local_c);
        local_c = (LPWCH)((int)local_c + sVar4 + 1);
        iVar3 = FUN_100083b0(local_14);
        local_14 = local_14 + iVar3 + 1;
      }
      *local_14 = L'\0';
      FreeEnvironmentStringsA((LPCH)local_18);
    }
  }
  return;
}



/* ==== FUN_10005010 @ 10005010 ==== 
 * signature: LPSTR __stdcall FUN_10005010(void)
 * body: 10005010-1000522b
 */

LPSTR FUN_10005010(void)

{
  char *pcVar1;
  LPWCH pWVar2;
  void *cbMultiByte;
  LPSTR pCVar3;
  int iVar4;
  LPCH local_1c;
  LPWCH local_18;
  char *local_10;
  LPWCH local_c;
  
  local_18 = (LPWCH)0x0;
  local_1c = (LPCH)0x0;
  if (DAT_10020044 == 0) {
    local_18 = GetEnvironmentStringsW();
    if (local_18 == (LPWCH)0x0) {
      local_1c = GetEnvironmentStrings();
      if (local_1c == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_10020044 = 2;
    }
    else {
      DAT_10020044 = 1;
    }
  }
  if (DAT_10020044 == 1) {
    if ((local_18 == (LPWCH)0x0) && (local_18 = GetEnvironmentStringsW(), local_18 == (LPWCH)0x0)) {
      pCVar3 = (LPSTR)0x0;
    }
    else {
      local_c = local_18;
      pWVar2 = local_c;
      while (local_c = pWVar2, *local_c != L'\0') {
        pWVar2 = local_c + 1;
        if (local_c[1] == L'\0') {
          pWVar2 = local_c + 2;
        }
      }
      iVar4 = ((int)local_c - (int)local_18 >> 1) + 1;
      cbMultiByte = (void *)WideCharToMultiByte(0,0,local_18,iVar4,(LPSTR)0x0,0,(LPCSTR)0x0,
                                                (LPBOOL)0x0);
      if ((cbMultiByte == (void *)0x0) ||
         (local_1c = (LPCH)FUN_10001ff0(cbMultiByte,2,0x100197b0,0xfb), local_1c == (LPSTR)0x0)) {
        FreeEnvironmentStringsW(local_18);
        pCVar3 = (LPSTR)0x0;
      }
      else {
        iVar4 = WideCharToMultiByte(0,0,local_18,iVar4,local_1c,(int)cbMultiByte,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar4 == 0) {
          FUN_10002a80(local_1c,2);
          local_1c = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(local_18);
        pCVar3 = local_1c;
      }
    }
  }
  else if (DAT_10020044 == 2) {
    if ((local_1c == (LPCH)0x0) && (local_1c = GetEnvironmentStrings(), local_1c == (LPCH)0x0)) {
      pCVar3 = (LPSTR)0x0;
    }
    else {
      local_10 = local_1c;
      pcVar1 = local_10;
      while (local_10 = pcVar1, *local_10 != '\0') {
        pcVar1 = local_10 + 1;
        if (local_10[1] == '\0') {
          pcVar1 = local_10 + 2;
        }
      }
      pCVar3 = (LPSTR)FUN_10001ff0(local_10 + (1 - (int)local_1c),2,0x100197b0,0x126);
      if (pCVar3 == (LPSTR)0x0) {
        FreeEnvironmentStringsA(local_1c);
        pCVar3 = (LPSTR)0x0;
      }
      else {
        FUN_100083e0((undefined4 *)pCVar3,(undefined4 *)local_1c,
                     (uint)(local_10 + (1 - (int)local_1c)));
        FreeEnvironmentStringsA(local_1c);
      }
    }
  }
  else {
    pCVar3 = (LPSTR)0x0;
  }
  return pCVar3;
}



/* ==== FUN_10005230 @ 10005230 ==== 
 * signature: undefined4 __stdcall FUN_10005230(void)
 * body: 10005230-10005273
 */

undefined4 FUN_10005230(void)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  
  DAT_100215d0 = HeapCreate(0,0x1000,0);
  if (DAT_100215d0 == (HANDLE)0x0) {
    uVar1 = 0;
  }
  else {
    ppuVar2 = FUN_100067f0();
    if (ppuVar2 == (undefined **)0x0) {
      HeapDestroy(DAT_100215d0);
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ==== FUN_10005280 @ 10005280 ==== 
 * signature: undefined __stdcall FUN_10005280(void)
 * body: 10005280-100052c9
 */

void FUN_10005280(void)

{
  undefined **local_8;
  
  local_8 = &PTR_LOOP_1001bfa0;
  do {
    if (local_8[4] != (undefined *)0x0) {
      VirtualFree(local_8[4],0,0x8000);
    }
    local_8 = (undefined **)*local_8;
  } while (local_8 != &PTR_LOOP_1001bfa0);
  HeapDestroy(DAT_100215d0);
  return;
}



/* ==== FUN_100052d0 @ 100052d0 ==== 
 * signature: undefined4 __stdcall FUN_100052d0(void)
 * body: 100052d0-100052db
 */

undefined4 FUN_100052d0(void)

{
  return 1;
}



/* ==== __FF_MSGBANNER @ 100052e0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 100052e0-10005328
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2003 Debug */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1001fcb4 == 1) || ((DAT_1001fcb4 == 0 && (DAT_1001fcb8 == 1)))) {
    FUN_10005330(0xfc);
    if (DAT_10020048 != (code *)0x0) {
      (*DAT_10020048)();
    }
    FUN_10005330(0xff);
  }
  return;
}



/* ==== FUN_10005330 @ 10005330 ==== 
 * signature: undefined __cdecl FUN_10005330(int param_1)
 * body: 10005330-10005520
 */

void __cdecl FUN_10005330(int param_1)

{
  code *pcVar1;
  int iVar2;
  size_t sVar3;
  DWORD DVar4;
  DWORD *lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  HANDLE local_1b8;
  uint local_1b4 [40];
  uint local_114 [65];
  uint *local_10;
  uint local_c;
  DWORD local_8;
  
  for (local_c = 0; (local_c < 0x12 && (param_1 != *(int *)(&DAT_1001bd88 + local_c * 8)));
      local_c = local_c + 1) {
  }
  if (param_1 == *(int *)(&DAT_1001bd88 + local_c * 8)) {
    if ((param_1 != 0xfc) &&
       (iVar2 = FUN_10005d40(1,0,0,0,(&PTR_s_R6002___floating_point_not_loade_1001bd8c)[local_c * 2]
                            ), iVar2 == 1)) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if ((DAT_1001fcb4 == 1) || ((DAT_1001fcb4 == 0 && (DAT_1001fcb8 == 1)))) {
      if ((DAT_10021600 == 0) || (*(int *)(DAT_10021600 + 0x48) == -1)) {
        local_1b8 = GetStdHandle(0xfffffff4);
      }
      else {
        local_1b8 = *(HANDLE *)(DAT_10021600 + 0x48);
      }
      lpOverlapped = (LPOVERLAPPED)0x0;
      lpNumberOfBytesWritten = &local_8;
      sVar3 = _strlen((&PTR_s_R6002___floating_point_not_loade_1001bd8c)[local_c * 2]);
      WriteFile(local_1b8,(&PTR_s_R6002___floating_point_not_loade_1001bd8c)[local_c * 2],sVar3,
                lpNumberOfBytesWritten,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar4 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_114,0x104);
      if (DVar4 == 0) {
        FUN_10007890(local_114,(uint *)"<program name unknown>");
      }
      local_10 = local_114;
      sVar3 = _strlen((char *)local_10);
      if (0x3c < sVar3 + 1) {
        sVar3 = _strlen((char *)local_114);
        local_10 = (uint *)((int)local_10 + (sVar3 - 0x3b));
        _strncpy((char *)local_10,"...",3);
      }
      FUN_10007890(local_1b4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_100078a0(local_1b4,local_10);
      FUN_100078a0(local_1b4,(uint *)&DAT_10019a70);
      FUN_100078a0(local_1b4,(uint *)(&PTR_s_R6002___floating_point_not_loade_1001bd8c)[local_c * 2]
                  );
      FUN_10008720(local_1b4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



/* ==== __GET_RTERRMSG @ 10005530 ==== 
 * signature: wchar_t * __cdecl __GET_RTERRMSG(int param_1)
 * body: 10005530-1000557f
 * note: Library Function - Single Match  __GET_RTERRMSG  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __GET_RTERRMSG
   
   Library: Visual Studio 2003 Debug */

wchar_t * __cdecl __GET_RTERRMSG(int param_1)

{
  wchar_t *pwVar1;
  uint local_8;
  
  for (local_8 = 0; (local_8 < 0x12 && (param_1 != *(int *)(&DAT_1001bd88 + local_8 * 8)));
      local_8 = local_8 + 1) {
  }
  if (param_1 == *(int *)(&DAT_1001bd88 + local_8 * 8)) {
    pwVar1 = (wchar_t *)(&PTR_s_R6002___floating_point_not_loade_1001bd8c)[local_8 * 2];
  }
  else {
    pwVar1 = (wchar_t *)0x0;
  }
  return pwVar1;
}



/* ==== FUN_10005580 @ 10005580 ==== 
 * signature: undefined __stdcall FUN_10005580(void)
 * body: 10005580-100055b6
 */

void FUN_10005580(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001be5c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001be4c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001be3c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001be1c);
  return;
}



/* ==== FUN_100055c0 @ 100055c0 ==== 
 * signature: undefined __stdcall FUN_100055c0(void)
 * body: 100055c0-1000565e
 */

void FUN_100055c0(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x30; local_8 = local_8 + 1) {
    if ((((*(int *)(&DAT_1001be18 + local_8 * 4) != 0) && (local_8 != 0x11)) && (local_8 != 0xd)) &&
       ((local_8 != 9 && (local_8 != 1)))) {
      DeleteCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_1001be18 + local_8 * 4));
      FUN_10002a80(*(void **)(&DAT_1001be18 + local_8 * 4),2);
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001be3c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001be4c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001be5c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001be1c);
  return;
}



/* ==== FUN_10005660 @ 10005660 ==== 
 * signature: undefined __thiscall FUN_10005660(void * this, int param_1)
 * body: 10005660-100056f6
 */

void __thiscall FUN_10005660(void *this,int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this_00;
  
  if (*(int *)(&DAT_1001be18 + param_1 * 4) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10001ff0((void *)0x18,2,0x10019aac,0xe1);
    this_00 = extraout_ECX;
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
      this_00 = extraout_ECX_00;
    }
    FUN_10005660(this_00,0x11);
    if (*(int *)(&DAT_1001be18 + param_1 * 4) == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *(LPCRITICAL_SECTION *)(&DAT_1001be18 + param_1 * 4) = lpCriticalSection;
    }
    else {
      FUN_10002a80(lpCriticalSection,2);
    }
    FUN_10005700(0x11);
  }
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_1001be18 + param_1 * 4));
  return;
}



/* ==== FUN_10005700 @ 10005700 ==== 
 * signature: undefined __cdecl FUN_10005700(int param_1)
 * body: 10005700-10005715
 */

void __cdecl FUN_10005700(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_1001be18 + param_1 * 4));
  return;
}



/* ==== FUN_10005720 @ 10005720 ==== 
 * signature: undefined __thiscall FUN_10005720(void * this, undefined * * param_1)
 * body: 10005720-1000575c
 */

void __thiscall FUN_10005720(void *this,undefined **param_1)

{
  if ((param_1 < &PTR_DAT_1001e1e0) || (&DAT_1001e440 < param_1)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  }
  else {
    FUN_10005660(this,((int)(param_1 + -0x4007878) >> 5) + 0x1c);
  }
  return;
}



/* ==== FUN_10005760 @ 10005760 ==== 
 * signature: undefined __thiscall FUN_10005760(void * this, int param_1, int param_2)
 * body: 10005760-10005788
 */

void __thiscall FUN_10005760(void *this,int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10005660(this,param_1 + 0x1c);
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  }
  return;
}



/* ==== FUN_10005790 @ 10005790 ==== 
 * signature: undefined __cdecl FUN_10005790(undefined * * param_1)
 * body: 10005790-100057cc
 */

void __cdecl FUN_10005790(undefined **param_1)

{
  if ((param_1 < &PTR_DAT_1001e1e0) || (&DAT_1001e440 < param_1)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  }
  else {
    FUN_10005700(((int)(param_1 + -0x4007878) >> 5) + 0x1c);
  }
  return;
}



/* ==== FUN_100057d0 @ 100057d0 ==== 
 * signature: undefined __cdecl FUN_100057d0(int param_1, int param_2)
 * body: 100057d0-100057f8
 */

void __cdecl FUN_100057d0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10005700(param_1 + 0x1c);
  }
  else {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  }
  return;
}



/* ==== FUN_10005800 @ 10005800 ==== 
 * signature: undefined __cdecl FUN_10005800(LPCSTR param_1)
 * body: 10005800-10005819
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000581a-1000581b
 */

void __cdecl FUN_10005800(LPCSTR param_1)

{
  FatalAppExitA(0,param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== __XcptFilter @ 10005820 ==== 
 * signature: int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 * body: 10005820-100059dd
 * note: Library Function - Single Match  __XcptFilter  Library: Visual Studio 2003 Debug
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 2003 Debug */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  code *pcVar1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int *piVar5;
  int iVar6;
  int local_18;
  
  pDVar4 = FUN_10001a30();
  piVar5 = FUN_100059e0(_ExceptionNum,(int *)pDVar4[0x14]);
  if ((piVar5 == (int *)0x0) || (piVar5[2] == 0)) {
    iVar6 = UnhandledExceptionFilter(_ExceptionPtr);
  }
  else if (piVar5[2] == 5) {
    piVar5[2] = 0;
    iVar6 = 1;
  }
  else if (piVar5[2] == 1) {
    iVar6 = -1;
  }
  else {
    pcVar1 = (code *)piVar5[2];
    DVar2 = pDVar4[0x15];
    pDVar4[0x15] = (DWORD)_ExceptionPtr;
    if (piVar5[1] == 8) {
      for (local_18 = DAT_1001bf50; local_18 < DAT_1001bf50 + _DAT_1001bf54; local_18 = local_18 + 1
          ) {
        *(undefined4 *)(pDVar4[0x14] + 8 + local_18 * 0xc) = 0;
      }
      DVar3 = pDVar4[0x16];
      if (*piVar5 == -0x3fffff72) {
        pDVar4[0x16] = 0x83;
      }
      else if (*piVar5 == -0x3fffff70) {
        pDVar4[0x16] = 0x81;
      }
      else if (*piVar5 == -0x3fffff6f) {
        pDVar4[0x16] = 0x84;
      }
      else if (*piVar5 == -0x3fffff6d) {
        pDVar4[0x16] = 0x85;
      }
      else if (*piVar5 == -0x3fffff73) {
        pDVar4[0x16] = 0x82;
      }
      else if (*piVar5 == -0x3fffff71) {
        pDVar4[0x16] = 0x86;
      }
      else if (*piVar5 == -0x3fffff6e) {
        pDVar4[0x16] = 0x8a;
      }
      (*pcVar1)(8,pDVar4[0x16]);
      pDVar4[0x16] = DVar3;
    }
    else {
      piVar5[2] = 0;
      (*pcVar1)(piVar5[1]);
    }
    pDVar4[0x15] = DVar2;
    iVar6 = -1;
  }
  return iVar6;
}



/* ==== FUN_100059e0 @ 100059e0 ==== 
 * signature: int * __cdecl FUN_100059e0(int param_1, int * param_2)
 * body: 100059e0-10005a38
 */

int * __cdecl FUN_100059e0(int param_1,int *param_2)

{
  int *local_8;
  
  local_8 = param_2;
  do {
    if (*local_8 == param_1) break;
    local_8 = local_8 + 3;
  } while (local_8 < param_2 + DAT_1001bf5c * 3);
  if ((param_2 + DAT_1001bf5c * 3 <= local_8) || (*local_8 != param_1)) {
    local_8 = (int *)0x0;
  }
  return local_8;
}



/* ==== _set_new_handler @ 10005a40 ==== 
 * signature: _func_int_uint * __cdecl _set_new_handler(_func_int_uint * param_1)
 * body: 10005a40-10005a6f
 * note: Library Function - Single Match  int (__cdecl*__cdecl _set_new_handler(int (__cdecl*)(unsigned int)))(unsigned int)  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    int (__cdecl*__cdecl _set_new_handler(int (__cdecl*)(unsigned int)))(unsigned int)
   
   Library: Visual Studio 2003 Debug */

_func_int_uint * __cdecl _set_new_handler(_func_int_uint *param_1)

{
  _func_int_uint *p_Var1;
  void *in_ECX;
  
  FUN_10005660(in_ECX,9);
  p_Var1 = DAT_100200b4;
  DAT_100200b4 = param_1;
  FUN_10005700(9);
  return p_Var1;
}



/* ==== FUN_10005a70 @ 10005a70 ==== 
 * signature: undefined4 __stdcall FUN_10005a70(void)
 * body: 10005a70-10005a79
 */

undefined4 FUN_10005a70(void)

{
  return DAT_100200b4;
}



/* ==== __callnewh @ 10005a80 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10005a80-10005aac
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2003 Debug */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if ((DAT_100200b4 != (code *)0x0) && (iVar1 = (*DAT_100200b4)(_Size), iVar1 != 0)) {
    return 1;
  }
  return 0;
}



/* ==== _memset @ 10005ab0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 10005ab0-10005b07
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_10005b10 @ 10005b10 ==== 
 * signature: undefined __cdecl FUN_10005b10(uint param_1)
 * body: 10005b10-10005b26
 */

void __cdecl FUN_10005b10(uint param_1)

{
  FUN_10005b30(param_1,DAT_100200b0);
  return;
}



/* ==== FUN_10005b30 @ 10005b30 ==== 
 * signature: int * __cdecl FUN_10005b30(uint param_1, int param_2)
 * body: 10005b30-10005ba3
 */

int * __cdecl FUN_10005b30(uint param_1,int param_2)

{
  int iVar1;
  uint local_c;
  int *local_8;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      local_c = 1;
    }
    else {
      local_c = param_1;
    }
    do {
      if (local_c < 0xffffffe1) {
        local_8 = FUN_10005bb0(local_c);
      }
      else {
        local_8 = (int *)0x0;
      }
      if (local_8 != (int *)0x0) {
        return local_8;
      }
      if (param_2 == 0) {
        return (int *)0x0;
      }
      iVar1 = __callnewh(local_c);
    } while (iVar1 != 0);
  }
  return (int *)0x0;
}



/* ==== FUN_10005bb0 @ 10005bb0 ==== 
 * signature: int * __cdecl FUN_10005bb0(int param_1)
 * body: 10005bb0-10005c11
 */

int * __cdecl FUN_10005bb0(int param_1)

{
  void *this;
  int *piVar1;
  
  this = (void *)(param_1 + 0xfU & 0xfffffff0);
  if (this <= DAT_1001dfc4) {
    FUN_10005660(this,9);
    piVar1 = FUN_10006cb0(param_1 + 0xfU >> 4);
    FUN_10005700(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_100215d0,0,(SIZE_T)this);
  return piVar1;
}



/* ==== FUN_10005c20 @ 10005c20 ==== 
 * signature: undefined4 __stdcall FUN_10005c20(void)
 * body: 10005c20-10005c29
 */

undefined4 FUN_10005c20(void)

{
  return 1;
}



/* ==== FUN_10005c30 @ 10005c30 ==== 
 * signature: undefined __stdcall FUN_10005c30(void)
 * body: 10005c30-10005c3a
 */

void FUN_10005c30(void)

{
  DebugBreak();
  return;
}



/* ==== FUN_10005c40 @ 10005c40 ==== 
 * signature: undefined4 __cdecl FUN_10005c40(int param_1, uint param_2)
 * body: 10005c40-10005c96
 */

undefined4 __cdecl FUN_10005c40(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (2 < param_1)) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 == 0xffffffff) {
    uVar1 = *(undefined4 *)(&DAT_1001bf70 + param_1 * 4);
  }
  else if ((param_2 & 0xfffffff8) == 0) {
    uVar1 = *(undefined4 *)(&DAT_1001bf70 + param_1 * 4);
    *(uint *)(&DAT_1001bf70 + param_1 * 4) = param_2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ==== __CrtSetReportFile @ 10005ca0 ==== 
 * signature: undefined4 __cdecl __CrtSetReportFile(int param_1, int param_2)
 * body: 10005ca0-10005d1d
 * note: Library Function - Single Match  __CrtSetReportFile  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __CrtSetReportFile
   
   Library: Visual Studio 2003 Debug */

undefined4 __cdecl __CrtSetReportFile(int param_1,int param_2)

{
  undefined4 uVar1;
  HANDLE pvVar2;
  
  if ((param_1 < 0) || (2 < param_1)) {
    uVar1 = 0xfffffffe;
  }
  else if (param_2 == -6) {
    uVar1 = *(undefined4 *)(&DAT_1001bf80 + param_1 * 4);
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_1001bf80 + param_1 * 4);
    if (param_2 == -4) {
      pvVar2 = GetStdHandle(0xfffffff5);
      *(HANDLE *)(&DAT_1001bf80 + param_1 * 4) = pvVar2;
    }
    else if (param_2 == -5) {
      pvVar2 = GetStdHandle(0xfffffff4);
      *(HANDLE *)(&DAT_1001bf80 + param_1 * 4) = pvVar2;
    }
    else {
      *(int *)(&DAT_1001bf80 + param_1 * 4) = param_2;
    }
  }
  return uVar1;
}



/* ==== FUN_10005d20 @ 10005d20 ==== 
 * signature: undefined4 __cdecl FUN_10005d20(undefined4 param_1)
 * body: 10005d20-10005d3b
 */

undefined4 __cdecl FUN_10005d20(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_100215c4;
  DAT_100215c4 = param_1;
  return uVar1;
}



/* ==== FUN_10005d40 @ 10005d40 ==== 
 * signature: undefined4 __cdecl FUN_10005d40(int param_1, int param_2, int param_3, undefined4 param_4, byte * param_5)
 * body: 10005d40-100060cf
 */

undefined4 __cdecl
FUN_10005d40(int param_1,int param_2,int param_3,undefined4 param_4,byte *param_5)

{
  bool bVar1;
  LONG LVar2;
  size_t nNumberOfBytesToWrite;
  undefined3 extraout_var;
  int iVar3;
  undefined4 *puVar4;
  uint *local_302c;
  char local_3028 [20];
  DWORD local_3014;
  HMODULE local_3010;
  undefined1 local_300c;
  undefined4 local_300b;
  undefined1 local_200c;
  undefined4 local_200b;
  undefined4 local_100c;
  undefined4 *local_1008;
  undefined1 local_1004;
  undefined4 local_1003;
  undefined4 uStackY_24;
  DWORD *lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  
  FUN_10008f00();
  local_300c = 0;
  puVar4 = &local_300b;
  for (iVar3 = 0x3ff; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_200c = '\0';
  puVar4 = &local_200b;
  for (iVar3 = 0x3ff; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_1004 = 0;
  puVar4 = &local_1003;
  for (iVar3 = 0x3ff; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_1008 = (undefined4 *)&stack0x00000018;
  if ((param_1 < 0) || (2 < param_1)) {
    local_100c = 0xffffffff;
  }
  else if ((param_1 == 2) && (LVar2 = InterlockedIncrement((LONG *)&DAT_1001bf68), 0 < LVar2)) {
    if ((DAT_100200b8 == (FARPROC)0x0) &&
       ((local_3010 = LoadLibraryA("user32.dll"), local_3010 == (HMODULE)0x0 ||
        (DAT_100200b8 = GetProcAddress(local_3010,"wsprintfA"), DAT_100200b8 == (FARPROC)0x0)))) {
      local_100c = 0xffffffff;
    }
    else {
      (*DAT_100200b8)();
      OutputDebugStringA(&local_200c);
      InterlockedDecrement((LONG *)&DAT_1001bf68);
      FUN_10005c30();
      local_100c = 0xffffffff;
    }
  }
  else {
    if ((param_5 != (byte *)0x0) &&
       (iVar3 = FUN_10008e00(&local_1004,0xfed,param_5,local_1008), iVar3 < 0)) {
      FUN_10007890((uint *)&local_1004,(uint *)"_CrtDbgReport: String too long or IO Error");
    }
    if (param_1 == 2) {
      if (param_5 == (byte *)0x0) {
        local_302c = (uint *)0x10019aec;
      }
      else {
        local_302c = (uint *)0x10019b00;
      }
      FUN_10007890((uint *)&local_300c,local_302c);
    }
    FUN_100078a0((uint *)&local_300c,(uint *)&local_1004);
    if (param_1 == 2) {
      if ((uRam1001bf78 & 1) != 0) {
        FUN_100078a0((uint *)&local_300c,(uint *)&DAT_10019ae8);
      }
      FUN_100078a0((uint *)&local_300c,(uint *)&DAT_10019ae4);
    }
    if (param_2 == 0) {
      FUN_10007890((uint *)&local_200c,(uint *)&local_300c);
    }
    else {
      uStackY_24 = 0x10005f55;
      iVar3 = FUN_10008d00(&local_200c,0x1000,(byte *)"%s(%d) : %s");
      if (iVar3 < 0) {
        FUN_10007890((uint *)&local_200c,(uint *)"_CrtDbgReport: String too long or IO Error");
      }
    }
    if ((DAT_100215c4 == (code *)0x0) || (iVar3 = (*DAT_100215c4)(), iVar3 == 0)) {
      if (((*(uint *)(&DAT_1001bf70 + param_1 * 4) & 1) != 0) &&
         (*(int *)(&DAT_1001bf80 + param_1 * 4) != -1)) {
        lpOverlapped = (LPOVERLAPPED)0x0;
        lpNumberOfBytesWritten = &local_3014;
        nNumberOfBytesToWrite = _strlen(&local_200c);
        WriteFile(*(HANDLE *)(&DAT_1001bf80 + param_1 * 4),&local_200c,nNumberOfBytesToWrite,
                  lpNumberOfBytesWritten,lpOverlapped);
      }
      if ((*(uint *)(&DAT_1001bf70 + param_1 * 4) & 2) != 0) {
        OutputDebugStringA(&local_200c);
      }
      if ((*(uint *)(&DAT_1001bf70 + param_1 * 4) & 4) == 0) {
        if (param_1 == 2) {
          InterlockedDecrement((LONG *)&DAT_1001bf68);
        }
        local_100c = 0;
      }
      else {
        if (param_3 != 0) {
          __itoa(param_3,local_3028,10);
        }
        bVar1 = FUN_100060d0();
        local_100c = CONCAT31(extraout_var,bVar1);
        if (param_1 == 2) {
          InterlockedDecrement((LONG *)&DAT_1001bf68);
        }
      }
    }
    else if (param_1 == 2) {
      InterlockedDecrement((LONG *)&DAT_1001bf68);
    }
  }
  return local_100c;
}



/* ==== FUN_100060d0 @ 100060d0 ==== 
 * signature: bool __stdcall FUN_100060d0(void)
 * body: 100060d0-100063c5;100063c9-100063de
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100063c6-100063c8
 */

bool FUN_100060d0(void)

{
  int iVar1;
  DWORD DVar2;
  size_t sVar3;
  char *in_stack_00000010;
  int in_stack_00000014;
  uint local_1110 [1024];
  int local_110;
  uint local_10c [50];
  undefined4 uStackY_44;
  uint *_Str;
  
  FUN_10008f00();
  if ((in_stack_00000014 == 0) &&
     (iVar1 = FUN_10005d40(2,0x10019ca8,0x1da,0,(byte *)"szUserMessage != NULL"), iVar1 == 1)) {
    FUN_10005c30();
  }
  DVar2 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_10c,0x104);
  if (DVar2 == 0) {
    FUN_10007890(local_10c,(uint *)"<program name unknown>");
  }
  _Str = local_10c;
  sVar3 = _strlen((char *)_Str);
  if (0x40 < sVar3) {
    _strlen((char *)_Str);
    _strncpy((char *)0x3,"...",3);
  }
  if ((in_stack_00000010 != (char *)0x0) && (sVar3 = _strlen(in_stack_00000010), 0x40 < sVar3)) {
    sVar3 = _strlen(in_stack_00000010);
    _strncpy(in_stack_00000010 + (sVar3 - 0x40),"...",3);
  }
  uStackY_44 = 0x10006372;
  iVar1 = FUN_10008d00((undefined1 *)local_1110,0x1000,
                       (byte *)
                       "Debug %s!\n\nProgram: %s%s%s%s%s%s%s%s%s%s%s\n\n(Press Retry to debug the application)"
                      );
  if (iVar1 < 0) {
    FUN_10007890(local_1110,(uint *)"_CrtDbgReport: String too long or IO Error");
  }
  local_110 = FUN_10008720(local_1110,"Microsoft Visual C++ Debug Library",0x12012);
  if (local_110 == 3) {
    FUN_10009200(0x16);
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  return local_110 == 4;
}



/* ==== FUN_100063e0 @ 100063e0 ==== 
 * signature: undefined * __thiscall FUN_100063e0(void * this, undefined * param_1, uint param_2)
 * body: 100063e0-1000649d
 */

undefined * __thiscall FUN_100063e0(void *this,undefined *param_1,uint param_2)

{
  int iVar1;
  int local_14;
  byte *local_10;
  undefined *local_c;
  uint *local_8;
  
  if (param_2 < 0xffffffe1) {
    if (param_2 == 0) {
      param_2 = 0x10;
    }
    else {
      param_2 = param_2 + 0xf & 0xfffffff0;
    }
    FUN_10005660(this,9);
    local_10 = (byte *)FUN_10006bb0(param_1,&local_14,(uint *)&local_8);
    if (local_10 == (byte *)0x0) {
      FUN_10005700(9);
      local_c = HeapReAlloc(DAT_100215d0,0x10,param_1,param_2);
    }
    else {
      local_c = (undefined *)0x0;
      if (param_2 <= DAT_1001dfc4) {
        iVar1 = FUN_10007320(local_14,local_8,local_10,param_2 >> 4);
        if (iVar1 != 0) {
          local_c = param_1;
        }
      }
      FUN_10005700(9);
    }
  }
  else {
    local_c = (undefined *)0x0;
  }
  return local_c;
}



/* ==== FUN_100064a0 @ 100064a0 ==== 
 * signature: int * __thiscall FUN_100064a0(void * this, int * param_1, uint param_2)
 * body: 100064a0-10006698
 */

int * __thiscall FUN_100064a0(void *this,int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  void *extraout_ECX;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  byte *local_10;
  int *local_c;
  uint *local_8;
  
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)FUN_10005b10(param_2);
  }
  else if (param_2 == 0) {
    FUN_100066a0((undefined *)param_1);
    piVar1 = (int *)0x0;
  }
  else {
    if (param_2 < 0xffffffe1) {
      if (param_2 == 0) {
        param_2 = 0x10;
      }
      else {
        param_2 = param_2 + 0xf & 0xfffffff0;
      }
    }
    do {
      local_c = (int *)0x0;
      if (param_2 < 0xffffffe1) {
        FUN_10005660(this,9);
        local_10 = (byte *)FUN_10006bb0((undefined *)param_1,&local_18,(uint *)&local_8);
        if (local_10 == (byte *)0x0) {
          FUN_10005700(9);
          local_c = HeapReAlloc(DAT_100215d0,0,param_1,param_2);
        }
        else {
          if (param_2 < DAT_1001dfc4) {
            iVar2 = FUN_10007320(local_18,local_8,local_10,param_2 >> 4);
            if (iVar2 == 0) {
              local_c = FUN_10006cb0(param_2 >> 4);
              if (local_c != (int *)0x0) {
                local_14 = (uint)*local_10 << 4;
                local_1c = local_14;
                if (param_2 <= local_14) {
                  local_1c = param_2;
                }
                FUN_100083e0(local_c,param_1,local_1c);
                FUN_10006c40(local_18,(int)local_8,local_10);
              }
            }
            else {
              local_c = param_1;
            }
          }
          if ((local_c == (int *)0x0) &&
             (local_c = HeapAlloc(DAT_100215d0,0,param_2), local_c != (int *)0x0)) {
            local_14 = (uint)*local_10 << 4;
            local_20 = local_14;
            if (param_2 <= local_14) {
              local_20 = param_2;
            }
            FUN_100083e0(local_c,param_1,local_20);
            FUN_10006c40(local_18,(int)local_8,local_10);
          }
          FUN_10005700(9);
        }
      }
      if (local_c != (int *)0x0) {
        return local_c;
      }
      if (DAT_100200b0 == 0) {
        return (int *)0x0;
      }
      iVar2 = __callnewh(param_2);
      this = extraout_ECX;
    } while (iVar2 != 0);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_100066a0 @ 100066a0 ==== 
 * signature: undefined __cdecl FUN_100066a0(undefined * param_1)
 * body: 100066a0-10006715
 */

void __cdecl FUN_100066a0(undefined *param_1)

{
  void *in_ECX;
  int local_10;
  byte *local_c;
  uint local_8;
  
  if (param_1 != (undefined *)0x0) {
    FUN_10005660(in_ECX,9);
    local_c = (byte *)FUN_10006bb0(param_1,&local_10,&local_8);
    if (local_c == (byte *)0x0) {
      FUN_10005700(9);
      HeapFree(DAT_100215d0,0,param_1);
    }
    else {
      FUN_10006c40(local_10,local_8,local_c);
      FUN_10005700(9);
    }
  }
  return;
}



/* ==== FUN_10006720 @ 10006720 ==== 
 * signature: undefined4 __stdcall FUN_10006720(void)
 * body: 10006720-10006793
 */

undefined4 FUN_10006720(void)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  void *in_ECX;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  FUN_10005660(in_ECX,9);
  iVar1 = FUN_10007490();
  if (iVar1 < 0) {
    local_8 = 0xfffffffc;
  }
  FUN_10005700(9);
  BVar2 = HeapValidate(DAT_100215d0,0,(LPCVOID)0x0);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    if (DVar3 == 0x78) {
      pDVar4 = FUN_10009580();
      *pDVar4 = 0x78;
      pDVar4 = FUN_10009570();
      *pDVar4 = 0x28;
    }
    else {
      local_8 = 0xfffffffc;
    }
  }
  return local_8;
}



/* ==== FUN_100067a0 @ 100067a0 ==== 
 * signature: undefined __stdcall FUN_100067a0(void)
 * body: 100067a0-100067a9
 */

void FUN_100067a0(void)

{
  FUN_10006720();
  return;
}



/* ==== FUN_100067b0 @ 100067b0 ==== 
 * signature: undefined4 __stdcall FUN_100067b0(void)
 * body: 100067b0-100067b9
 */

undefined4 FUN_100067b0(void)

{
  return DAT_1001dfc4;
}



/* ==== FUN_100067c0 @ 100067c0 ==== 
 * signature: bool __cdecl FUN_100067c0(int param_1)
 * body: 100067c0-100067ea
 */

bool __cdecl FUN_100067c0(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0xfU & 0xfffffff0;
  if (uVar1 < 0x781) {
    DAT_1001dfc4 = uVar1;
  }
  return uVar1 < 0x781;
}



/* ==== FUN_100067f0 @ 100067f0 ==== 
 * signature: undefined * * __stdcall FUN_100067f0(void)
 * body: 100067f0-100069cd
 */

undefined ** FUN_100067f0(void)

{
  LPVOID pvVar1;
  undefined **local_10;
  int local_c;
  undefined4 *local_8;
  
  if (DAT_1001bfb0 == -1) {
    local_10 = &PTR_LOOP_1001bfa0;
  }
  else {
    local_10 = HeapAlloc(DAT_100215d0,0,0x2020);
    if (local_10 == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  local_8 = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (local_8 != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(local_8,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (local_10 == &PTR_LOOP_1001bfa0) {
        if (PTR_LOOP_1001bfa0 == (undefined *)0x0) {
          PTR_LOOP_1001bfa0 = (undefined *)&PTR_LOOP_1001bfa0;
        }
        if (PTR_LOOP_1001bfa4 == (undefined *)0x0) {
          PTR_LOOP_1001bfa4 = (undefined *)&PTR_LOOP_1001bfa0;
        }
      }
      else {
        *local_10 = (undefined *)&PTR_LOOP_1001bfa0;
        local_10[1] = PTR_LOOP_1001bfa4;
        PTR_LOOP_1001bfa4 = (undefined *)local_10;
        *(undefined ***)local_10[1] = local_10;
      }
      local_10[4] = (undefined *)local_8;
      local_10[5] = (undefined *)(local_8 + 0x100000);
      local_10[2] = (undefined *)(local_10 + 6);
      local_10[3] = (undefined *)(local_10 + 0x26);
      for (local_c = 0; local_c < 0x400; local_c = local_c + 1) {
        if (local_c < 0x10) {
          local_10[local_c * 2 + 6] = (undefined *)0xf0;
        }
        else {
          local_10[local_c * 2 + 6] = (undefined *)0xffffffff;
        }
        local_10[local_c * 2 + 7] = (undefined *)0xf1;
      }
      _memset(local_8,0,0x10000);
      for (; local_8 < local_10[4] + 0x10000; local_8 = local_8 + 0x400) {
        *local_8 = local_8 + 2;
        local_8[1] = 0xf0;
        *(undefined1 *)(local_8 + 0x3e) = 0xff;
      }
      return local_10;
    }
    VirtualFree(local_8,0,0x8000);
  }
  if (local_10 != &PTR_LOOP_1001bfa0) {
    HeapFree(DAT_100215d0,0,local_10);
  }
  return (undefined **)0x0;
}



/* ==== FUN_100069d0 @ 100069d0 ==== 
 * signature: undefined __cdecl FUN_100069d0(undefined * * param_1)
 * body: 100069d0-10006a42
 */

void __cdecl FUN_100069d0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_1001dfc0 == param_1) {
    PTR_LOOP_1001dfc0 = param_1[1];
  }
  if (param_1 == &PTR_LOOP_1001bfa0) {
    DAT_1001bfb0 = 0xffffffff;
  }
  else {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_100215d0,0,param_1);
  }
  return;
}



/* ==== FUN_10006a50 @ 10006a50 ==== 
 * signature: undefined __cdecl FUN_10006a50(int param_1)
 * body: 10006a50-10006ba6
 */

void __cdecl FUN_10006a50(int param_1)

{
  undefined **ppuVar1;
  BOOL BVar2;
  undefined **local_18;
  int local_14;
  int local_10;
  undefined **local_8;
  
  local_18 = (undefined **)PTR_LOOP_1001bfa4;
  do {
    ppuVar1 = local_18;
    if (local_18[4] != (undefined *)0xffffffff) {
      local_14 = 0;
      local_8 = local_18 + 0x804;
      for (local_10 = 0x3ff; -1 < local_10; local_10 = local_10 + -1) {
        if ((*local_8 == (undefined *)0xf0) &&
           (BVar2 = VirtualFree(local_18[4] + local_10 * 0x1000,0x1000,0x4000), BVar2 != 0)) {
          *local_8 = (undefined *)0xffffffff;
          DAT_100200bc = DAT_100200bc + -1;
          if ((local_18[3] == (undefined *)0x0) || (local_8 < local_18[3])) {
            local_18[3] = (undefined *)local_8;
          }
          local_14 = local_14 + 1;
          param_1 = param_1 + -1;
          if (param_1 == 0) break;
        }
        local_8 = local_8 + -2;
      }
      ppuVar1 = (undefined **)local_18[1];
      if ((local_14 != 0) && (local_18[6] == (undefined *)0xffffffff)) {
        local_10 = 1;
        for (local_8 = local_18 + 8; (local_10 < 0x400 && (*local_8 == (undefined *)0xffffffff));
            local_8 = local_8 + 2) {
          local_10 = local_10 + 1;
        }
        if (local_10 == 0x400) {
          FUN_100069d0(local_18);
        }
      }
    }
    local_18 = ppuVar1;
    if ((local_18 == (undefined **)PTR_LOOP_1001bfa4) || (param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_10006bb0 @ 10006bb0 ==== 
 * signature: int __cdecl FUN_10006bb0(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 10006bb0-10006c3f
 */

int __cdecl FUN_10006bb0(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  undefined **local_c;
  
  local_c = &PTR_LOOP_1001bfa0;
  while ((param_1 <= local_c[4] || (local_c[5] <= param_1))) {
    local_c = (undefined **)*local_c;
    if (local_c == &PTR_LOOP_1001bfa0) {
      return 0;
    }
  }
  if ((((uint)param_1 & 0xf) == 0) && (0xff < ((uint)param_1 & 0xfff))) {
    *param_2 = local_c;
    uVar1 = (uint)param_1 & 0xfffff000;
    *param_3 = uVar1;
    return uVar1 + 8 + ((int)((int)param_1 - (uVar1 + 0x100)) >> 4);
  }
  return 0;
}



/* ==== FUN_10006c40 @ 10006c40 ==== 
 * signature: undefined __cdecl FUN_10006c40(int param_1, int param_2, byte * param_3)
 * body: 10006c40-10006cab
 */

void __cdecl FUN_10006c40(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18 + (param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  *piVar1 = *piVar1 + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_100200bc = DAT_100200bc + 1, DAT_100200bc == 0x20)) {
    FUN_10006a50(0x10);
  }
  return;
}



/* ==== FUN_10006cb0 @ 10006cb0 ==== 
 * signature: int * __cdecl FUN_10006cb0(uint param_1)
 * body: 10006cb0-10007067
 */

int * __cdecl FUN_10006cb0(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined **ppuVar4;
  undefined **local_24;
  int *local_20;
  int local_1c;
  int local_18;
  undefined **local_14;
  int *local_c;
  uint *local_8;
  
  local_24 = (undefined **)PTR_LOOP_1001dfc0;
  do {
    if (local_24[4] != (undefined *)0xffffffff) {
      local_8 = (uint *)local_24[2];
      local_c = (int *)((int)local_24[4] + ((int)local_8 - (int)(local_24 + 6) >> 3) * 0x1000);
      for (; local_8 < local_24 + 0x806; local_8 = local_8 + 2) {
        if (((int)param_1 <= (int)*local_8) && (param_1 < local_8[1])) {
          piVar2 = (int *)FUN_10007070(local_c,*local_8,param_1);
          if (piVar2 != (int *)0x0) {
            PTR_LOOP_1001dfc0 = (undefined *)local_24;
            *local_8 = *local_8 - param_1;
            local_24[2] = (undefined *)local_8;
            return piVar2;
          }
          local_8[1] = param_1;
        }
        local_c = local_c + 0x400;
      }
      puVar1 = (uint *)local_24[2];
      local_c = (int *)local_24[4];
      for (local_8 = (uint *)(local_24 + 6); local_8 < puVar1; local_8 = local_8 + 2) {
        if (((int)param_1 <= (int)*local_8) && (param_1 < local_8[1])) {
          piVar2 = (int *)FUN_10007070(local_c,*local_8,param_1);
          if (piVar2 != (int *)0x0) {
            PTR_LOOP_1001dfc0 = (undefined *)local_24;
            *local_8 = *local_8 - param_1;
            local_24[2] = (undefined *)local_8;
            return piVar2;
          }
          local_8[1] = param_1;
        }
        local_c = local_c + 0x400;
      }
    }
    local_24 = (undefined **)*local_24;
  } while (local_24 != (undefined **)PTR_LOOP_1001dfc0);
  local_24 = &PTR_LOOP_1001bfa0;
  while ((local_24[4] == (undefined *)0xffffffff || (local_24[3] == (undefined *)0x0))) {
    local_24 = (undefined **)*local_24;
    if (local_24 == &PTR_LOOP_1001bfa0) {
      ppuVar4 = FUN_100067f0();
      if (ppuVar4 == (undefined **)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)ppuVar4[4];
        *(undefined1 *)(piVar2 + 2) = (undefined1)param_1;
        PTR_LOOP_1001dfc0 = (undefined *)ppuVar4;
        *piVar2 = (int)piVar2 + param_1 + 8;
        piVar2[1] = 0xf0 - param_1;
        ppuVar4[6] = ppuVar4[6] + -(param_1 & 0xff);
        piVar2 = piVar2 + 0x40;
      }
      return piVar2;
    }
  }
  ppuVar4 = (undefined **)local_24[3];
  piVar2 = (int *)(local_24[4] + ((int)ppuVar4 - (int)(local_24 + 6) >> 3) * 0x1000);
  local_14 = ppuVar4;
  for (local_18 = 0; (*local_14 == (undefined *)0xffffffff && (local_18 < 0x10));
      local_18 = local_18 + 1) {
    local_14 = local_14 + 2;
  }
  piVar3 = VirtualAlloc(piVar2,local_18 << 0xc,0x1000,4);
  if (piVar3 == piVar2) {
    _memset(piVar2,local_18 << 0xc,0);
    local_20 = piVar2;
    local_14 = ppuVar4;
    for (local_1c = 0; local_1c < local_18; local_1c = local_1c + 1) {
      *local_20 = (int)(local_20 + 2);
      local_20[1] = 0xf0;
      *(undefined1 *)(local_20 + 0x3e) = 0xff;
      *local_14 = (undefined *)0xf0;
      local_14[1] = (undefined *)0xf1;
      local_20 = local_20 + 0x400;
      local_14 = local_14 + 2;
    }
    PTR_LOOP_1001dfc0 = (undefined *)local_24;
    for (; (local_14 < local_24 + 0x806 && (*local_14 != (undefined *)0xffffffff));
        local_14 = local_14 + 2) {
    }
    local_24[3] = (undefined *)(-(uint)(local_14 < local_24 + 0x806) & (uint)local_14);
    *(undefined1 *)(piVar2 + 2) = (undefined1)param_1;
    local_24[2] = (undefined *)ppuVar4;
    *ppuVar4 = *ppuVar4 + -param_1;
    *piVar2 = (int)piVar2 + param_1 + 8;
    piVar2[1] = piVar2[1] - param_1;
    return piVar2 + 0x40;
  }
  return (int *)0x0;
}



/* ==== FUN_10007070 @ 10007070 ==== 
 * signature: int __cdecl FUN_10007070(int * param_1, uint param_2, uint param_3)
 * body: 10007070-10007318
 */

int __cdecl FUN_10007070(int *param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint local_14;
  byte *local_10;
  byte *local_c;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)(param_1 + 0x3e);
  if ((uint)param_1[1] < param_3) {
    local_c = pbVar1;
    if (pbVar1[param_1[1]] != 0) {
      local_c = pbVar1 + param_1[1];
    }
    while (local_c + param_3 < pbVar2) {
      if (*local_c == 0) {
        local_14 = 1;
        local_10 = local_c;
        while (local_10 = local_10 + 1, *local_10 == 0) {
          local_14 = local_14 + 1;
        }
        if (param_3 <= local_14) {
          if (local_c + param_3 < pbVar2) {
            *param_1 = (int)(local_c + param_3);
            param_1[1] = local_14 - param_3;
          }
          else {
            *param_1 = (int)(param_1 + 2);
            param_1[1] = 0;
          }
          *local_c = (byte)param_3;
          return (int)param_1 * -0xf + (int)local_c * 0x10 + 0x80;
        }
        if (local_c == pbVar1) {
          param_1[1] = local_14;
        }
        else {
          param_2 = param_2 - local_14;
          if (param_2 < param_3) {
            return 0;
          }
        }
        local_c = local_10;
      }
      else {
        local_c = local_c + *local_c;
      }
    }
    local_c = (byte *)(param_1 + 2);
    while ((local_c < pbVar1 && (local_c + param_3 < pbVar2))) {
      if (*local_c == 0) {
        local_14 = 1;
        local_10 = local_c;
        while (local_10 = local_10 + 1, *local_10 == 0) {
          local_14 = local_14 + 1;
        }
        if (param_3 <= local_14) {
          if (local_c + param_3 < pbVar2) {
            *param_1 = (int)(local_c + param_3);
            param_1[1] = local_14 - param_3;
          }
          else {
            *param_1 = (int)(param_1 + 2);
            param_1[1] = 0;
          }
          *local_c = (byte)param_3;
          return (int)param_1 * -0xf + (int)local_c * 0x10 + 0x80;
        }
        param_2 = param_2 - local_14;
        if (param_2 < param_3) {
          return 0;
        }
        local_c = local_10;
      }
      else {
        local_c = local_c + *local_c;
      }
    }
    iVar3 = 0;
  }
  else {
    *pbVar1 = (byte)param_3;
    if (pbVar1 + param_3 < pbVar2) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      *param_1 = (int)(param_1 + 2);
      param_1[1] = 0;
    }
    iVar3 = (int)param_1 * -0xf + (int)pbVar1 * 0x10 + 0x80;
  }
  return iVar3;
}



/* ==== FUN_10007320 @ 10007320 ==== 
 * signature: undefined4 __cdecl FUN_10007320(int param_1, uint * param_2, byte * param_3, uint param_4)
 * body: 10007320-10007483
 */

undefined4 __cdecl FUN_10007320(int param_1,uint *param_2,byte *param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  uint *local_1c;
  undefined4 local_18;
  uint *local_14;
  uint local_c;
  
  local_18 = 0;
  piVar1 = (int *)(param_1 + 0x18 + ((int)param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  uVar2 = (uint)*param_3;
  if (param_4 < uVar2) {
    *param_3 = (byte)param_4;
    *piVar1 = *piVar1 + (uVar2 - param_4);
    piVar1[1] = 0xf1;
    local_18 = 1;
  }
  else if ((uVar2 < param_4) && (param_3 + param_4 <= param_2 + 0x3e)) {
    local_1c = (uint *)(param_3 + param_4);
    for (local_14 = (uint *)(param_3 + uVar2); (local_14 < local_1c && ((char)*local_14 == '\0'));
        local_14 = (uint *)((int)local_14 + 1)) {
    }
    if (local_14 == local_1c) {
      *param_3 = (byte)param_4;
      if ((param_3 <= (byte *)*param_2) && ((uint *)*param_2 < local_1c)) {
        if (local_1c < param_2 + 0x3e) {
          *param_2 = (uint)local_1c;
          local_c = 0;
          for (; (char)*local_1c == '\0'; local_1c = (uint *)((int)local_1c + 1)) {
            local_c = local_c + 1;
          }
          param_2[1] = local_c;
        }
        else {
          *param_2 = (uint)(param_2 + 2);
          param_2[1] = 0;
        }
      }
      *piVar1 = *piVar1 + (uVar2 - param_4);
      local_18 = 1;
    }
  }
  return local_18;
}



/* ==== FUN_10007490 @ 10007490 ==== 
 * signature: undefined4 __stdcall FUN_10007490(void)
 * body: 10007490-100076c6
 */

undefined4 FUN_10007490(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_2c;
  undefined *local_28;
  int local_24;
  undefined **local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  local_c = 0;
  local_20 = &PTR_LOOP_1001bfa0;
  do {
    if ((undefined **)PTR_LOOP_1001dfc0 == local_20) {
      local_c = local_c + 1;
    }
    if (local_20[4] != (undefined *)0xffffffff) {
      local_10 = 0;
      local_2c = 0;
      local_8 = (int *)local_20[4];
      for (; local_10 < 0x400; local_10 = local_10 + 1) {
        if (local_20[local_10 * 2 + 6] == (undefined *)0xffffffff) {
          if ((local_2c == 0) && ((undefined **)local_20[3] != local_20 + local_10 * 2 + 6)) {
            return 0xffffffff;
          }
          local_2c = local_2c + 1;
        }
        else {
          if (local_8 + 0x3e <= (int *)*local_8) {
            return 0xfffffffe;
          }
          if ((char)local_8[0x3e] != -1) {
            return 0xfffffffd;
          }
          local_14 = 0;
          local_1c = 0;
          local_28 = (undefined *)0x0;
          local_24 = 0;
          while (local_14 < 0xf0) {
            if ((int)local_8 + local_14 + 8 == *local_8) {
              local_1c = local_1c + 1;
            }
            if (*(char *)((int)local_8 + local_14 + 8) == '\0') {
              local_28 = local_28 + 1;
              local_24 = local_24 + 1;
              local_14 = local_14 + 1;
            }
            else {
              if ((int)local_20[local_10 * 2 + 7] <= local_24) {
                return 0xfffffffc;
              }
              if (local_1c == 1) {
                if (local_24 < local_8[1]) {
                  return 0xfffffffb;
                }
                local_1c = 2;
              }
              local_24 = 0;
              iVar1 = local_14;
              while (local_18 = iVar1 + 1,
                    local_18 < (int)(local_14 + (uint)*(byte *)((int)local_8 + local_14 + 8))) {
                iVar2 = iVar1 + 9;
                iVar1 = local_18;
                if (*(char *)((int)local_8 + iVar2) != '\0') {
                  return 0xfffffffa;
                }
              }
              local_14 = local_18;
            }
          }
          if (local_28 != local_20[local_10 * 2 + 6]) {
            return 0xfffffff9;
          }
          if (local_1c == 0) {
            return 0xfffffff8;
          }
        }
        local_8 = local_8 + 0x400;
      }
    }
    local_20 = (undefined **)*local_20;
    if (local_20 == &PTR_LOOP_1001bfa0) {
      if (local_c == 0) {
        uVar3 = 0xfffffff7;
      }
      else {
        uVar3 = 0;
      }
      return uVar3;
    }
  } while( true );
}



/* ==== FUN_100076d0 @ 100076d0 ==== 
 * signature: int __cdecl FUN_100076d0(undefined1 * param_1, byte * param_2)
 * body: 100076d0-100077c9
 */

int __cdecl FUN_100076d0(undefined1 *param_1,byte *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  if ((param_1 == (undefined1 *)0x0) &&
     (iVar2 = FUN_10005d40(2,0x10019cdc,0x5d,0,(byte *)"string != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((param_2 == (byte *)0x0) &&
     (iVar2 = FUN_10005d40(2,0x10019cdc,0x5e,0,(byte *)"format != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = 0x7fffffff;
  iVar2 = FUN_10009810((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_10009590(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar2;
}



/* ==== FUN_100077d0 @ 100077d0 ==== 
 * signature: uint __cdecl FUN_100077d0(int param_1, uint param_2)
 * body: 100077d0-10007886
 */

uint __cdecl FUN_100077d0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  CHAR local_10;
  CHAR local_f;
  undefined1 local_e;
  int local_c;
  uint local_8;
  
  if (param_1 + 1U < 0x101) {
    uVar1 = *(ushort *)(PTR_DAT_1001dfc8 + param_1 * 2) & param_2;
  }
  else {
    if ((*(ushort *)(PTR_DAT_1001dfc8 + (param_1 >> 8 & 0xffU) * 2) & 0x8000) == 0) {
      local_10 = (CHAR)param_1;
      local_f = '\0';
      local_c = 1;
    }
    else {
      local_10 = (CHAR)((uint)param_1 >> 8);
      local_f = (CHAR)param_1;
      local_e = 0;
      local_c = 2;
    }
    iVar2 = FUN_10008240(1,&local_10,local_c,(LPWORD)&local_8,0,0,1);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = local_8 & 0xffff & param_2;
    }
  }
  return uVar1;
}



/* ==== FUN_10007890 @ 10007890 ==== 
 * signature: uint * __cdecl FUN_10007890(uint * param_1, uint * param_2)
 * body: 10007890-10007896
 */

uint * __cdecl FUN_10007890(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_10007978;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_10007978:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_100078a0 @ 100078a0 ==== 
 * signature: uint * __cdecl FUN_100078a0(uint * param_1, uint * param_2)
 * body: 100078a0-1000797f
 */

uint * __cdecl FUN_100078a0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_100078bc;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_100078ef;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000790b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_100078bc:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000790b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000790b;
    }
  }
LAB_100078ef:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000790b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_10007978:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_10007978;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== _strlen @ 10007980 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 10007980-100079fa
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_100079a0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_100079d3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_100079a0:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_100079d3;
}



/* ==== FUN_10007a00 @ 10007a00 ==== 
 * signature: undefined __cdecl FUN_10007a00(LCID param_1, uint param_2, LPCWSTR param_3, int param_4, LPWSTR param_5, void * param_6, UINT param_7)
 * body: 10007a00-10007ca6
 */

void __cdecl
FUN_10007a00(LCID param_1,uint param_2,LPCWSTR param_3,int param_4,LPWSTR param_5,void *param_6,
            UINT param_7)

{
  int iVar1;
  void *cbMultiByte;
  LPCSTR lpMultiByteStr;
  void *local_1c;
  char *local_10;
  
  if (DAT_100200dc == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return;
      }
      DAT_100200dc = 2;
    }
    else {
      DAT_100200dc = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_10007cb0(param_3,param_4);
  }
  if (DAT_100200dc == 1) {
    LCMapStringW(param_1,param_2,param_3,param_4,param_5,(int)param_6);
    return;
  }
  if (DAT_100200dc != 2) {
    return;
  }
  local_10 = (char *)0x0;
  if (param_7 == 0) {
    param_7 = DAT_100200d8;
  }
  cbMultiByte = (void *)WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,(LPCSTR)0x0,
                                            (LPBOOL)0x0);
  if (cbMultiByte == (void *)0x0) {
    return;
  }
  lpMultiByteStr = (LPCSTR)FUN_10001ff0(cbMultiByte,2,0x10019cf8,0xcc);
  if (lpMultiByteStr == (LPCSTR)0x0) {
    return;
  }
  iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,(int)cbMultiByte,
                              (LPCSTR)0x0,(LPBOOL)0x0);
  if ((((iVar1 == 0) ||
       (local_1c = (void *)LCMapStringA(param_1,param_2,lpMultiByteStr,(int)cbMultiByte,(LPSTR)0x0,0
                                       ), local_1c == (void *)0x0)) ||
      (local_10 = (char *)FUN_10001ff0(local_1c,2,0x10019cf8,0xdb), local_10 == (char *)0x0)) ||
     (iVar1 = LCMapStringA(param_1,param_2,lpMultiByteStr,(int)cbMultiByte,local_10,(int)local_1c),
     iVar1 == 0)) {
LAB_10007c85:
    FUN_10002a80(lpMultiByteStr,2);
    FUN_10002a80(local_10,2);
  }
  else {
    if ((param_2 & 0x400) == 0) {
      if (param_6 == (void *)0x0) {
        iVar1 = MultiByteToWideChar(param_7,1,local_10,(int)local_1c,(LPWSTR)0x0,0);
      }
      else {
        iVar1 = MultiByteToWideChar(param_7,1,local_10,(int)local_1c,param_5,(int)param_6);
      }
      if (iVar1 == 0) goto LAB_10007c85;
    }
    else if (param_6 != (void *)0x0) {
      if ((int)param_6 < (int)local_1c) {
        local_1c = param_6;
      }
      _strncpy((char *)param_5,local_10,(size_t)local_1c);
    }
    FUN_10002a80(lpMultiByteStr,2);
    FUN_10002a80(local_10,2);
  }
  return;
}



/* ==== FUN_10007cb0 @ 10007cb0 ==== 
 * signature: int __cdecl FUN_10007cb0(short * param_1, int param_2)
 * body: 10007cb0-10007d05
 */

int __cdecl FUN_10007cb0(short *param_1,int param_2)

{
  int local_c;
  short *local_8;
  
  local_c = param_2;
  for (local_8 = param_1; (local_c != 0 && (*local_8 != 0)); local_8 = local_8 + 1) {
    local_c = local_c + -1;
  }
  if (*local_8 == 0) {
    param_2 = (int)local_8 - (int)param_1 >> 1;
  }
  return param_2;
}



/* ==== FUN_10007d10 @ 10007d10 ==== 
 * signature: undefined __cdecl FUN_10007d10(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 10007d10-10007fd3
 */

void __cdecl
FUN_10007d10(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR local_c;
  
  if (DAT_100200e0 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return;
      }
      DAT_100200e0 = 2;
    }
    else {
      DAT_100200e0 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_10007fe0(param_3,param_4);
  }
  if (DAT_100200e0 == 2) {
    LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return;
  }
  if (DAT_100200e0 != 1) {
    return;
  }
  local_c = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_100200d8;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,(LPWSTR)0x0,0)
  ;
  if (iVar1 == 0) {
    return;
  }
  lpWideCharStr = (LPCWSTR)FUN_10001ff0((void *)(iVar1 << 1),2,0x10019cf8,0x174);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      local_c = (LPCWSTR)FUN_10001ff0((void *)(iVar2 << 1),2,0x10019cf8,0x198);
      if ((local_c == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,local_c,iVar2), iVar1 == 0))
      goto LAB_10007fb2;
      if (param_6 == 0) {
        iVar1 = WideCharToMultiByte(param_7,0x220,local_c,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                   );
      }
      else {
        iVar1 = WideCharToMultiByte(param_7,0x220,local_c,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
      }
    }
    else {
      if (param_6 == 0) goto LAB_10007f91;
      if (param_6 < iVar2) goto LAB_10007fb2;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_10007f91:
      FUN_10002a80(lpWideCharStr,2);
      FUN_10002a80(local_c,2);
      return;
    }
  }
LAB_10007fb2:
  FUN_10002a80(lpWideCharStr,2);
  FUN_10002a80(local_c,2);
  return;
}



/* ==== FUN_10007fe0 @ 10007fe0 ==== 
 * signature: int __cdecl FUN_10007fe0(char * param_1, int param_2)
 * body: 10007fe0-1000802f
 */

int __cdecl FUN_10007fe0(char *param_1,int param_2)

{
  int local_c;
  char *local_8;
  
  local_c = param_2;
  for (local_8 = param_1; (local_c != 0 && (*local_8 != '\0')); local_8 = local_8 + 1) {
    local_c = local_c + -1;
  }
  if (*local_8 == '\0') {
    param_2 = (int)local_8 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_10008030 @ 10008030 ==== 
 * signature: undefined __cdecl FUN_10008030(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 10008030-1000823f
 */

void __cdecl
FUN_10008030(DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int cbMultiByte;
  LPCSTR lpMultiByteStr;
  int iVar2;
  LPWORD local_10;
  WORD local_8 [2];
  
  if (DAT_100200e4 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,local_8);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,local_8);
      if (BVar1 == 0) {
        return;
      }
      DAT_100200e4 = 2;
    }
    else {
      DAT_100200e4 = 1;
    }
  }
  if (DAT_100200e4 == 1) {
    GetStringTypeW(param_1,param_2,param_3,param_4);
  }
  else if (DAT_100200e4 == 2) {
    local_10 = (LPWORD)0x0;
    if (param_5 == 0) {
      param_5 = DAT_100200d8;
    }
    cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                      (LPBOOL)0x0);
    if ((cbMultiByte != 0) &&
       (lpMultiByteStr = __calloc_dbg(1,cbMultiByte,2,0x10019d0c,0x78),
       lpMultiByteStr != (LPCSTR)0x0)) {
      iVar2 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar2 != 0) &&
         (local_10 = (LPWORD)FUN_10001ff0((void *)(cbMultiByte * 2 + 2),2,0x10019d0c,0x83),
         local_10 != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_100200c8;
        }
        local_10[param_3] = 0xffff;
        local_10[param_3 + -1] = 0xffff;
        GetStringTypeA(param_6,param_1,lpMultiByteStr,cbMultiByte,local_10);
        if ((local_10[param_3 + -1] != 0xffff) && (local_10[param_3] == 0xffff)) {
          FUN_1000a6b0((undefined4 *)param_4,(undefined4 *)local_10,param_3 << 1);
        }
      }
      FUN_10002a80(lpMultiByteStr,2);
      FUN_10002a80(local_10,2);
    }
  }
  return;
}



/* ==== FUN_10008240 @ 10008240 ==== 
 * signature: undefined __cdecl FUN_10008240(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 10008240-100083a7
 */

void __cdecl
FUN_10008240(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR local_14;
  WORD local_8 [2];
  
  if (DAT_100200e8 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,local_8);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,local_8);
      if (BVar1 == 0) {
        return;
      }
      DAT_100200e8 = 2;
    }
    else {
      DAT_100200e8 = 1;
    }
  }
  if (DAT_100200e8 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_100200c8;
    }
    GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  }
  else if (DAT_100200e8 == 1) {
    local_14 = (LPCWSTR)0x0;
    if (param_5 == 0) {
      param_5 = DAT_100200d8;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (((iVar2 != 0) &&
        (local_14 = (LPCWSTR)__calloc_dbg(2,iVar2,2,0x10019d0c,0x10e), local_14 != (LPCWSTR)0x0)) &&
       (iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,local_14,iVar2), iVar2 != 0)) {
      GetStringTypeW(param_1,local_14,iVar2,param_4);
    }
    FUN_10002a80(local_14,2);
  }
  return;
}



/* ==== FUN_100083b0 @ 100083b0 ==== 
 * signature: int __cdecl FUN_100083b0(short * param_1)
 * body: 100083b0-100083df
 */

int __cdecl FUN_100083b0(short *param_1)

{
  short sVar1;
  short *local_8;
  
  local_8 = param_1;
  do {
    sVar1 = *local_8;
    local_8 = local_8 + 1;
  } while (sVar1 != 0);
  return ((int)local_8 - (int)param_1 >> 1) + -1;
}



/* ==== FUN_100083e0 @ 100083e0 ==== 
 * signature: undefined4 * __cdecl FUN_100083e0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 100083e0-1000843a;1000843c-10008442;10008450-10008478;1000847c-1000849e;100084a0-100084b8;100084dc-10008525;10008538-1000853e;10008540-1000854a;1000854c-1000855c;10008560-10008576;10008578-1000859d;100085a0-100085a8;100085ac-100085ca;100085d8-100085f4;100085f8-1000861e;10008620-10008650;10008674-100086bd;100086d0-100086d6;100086d8-100086e4;100086e8-100086fa;100086fc-10008714
 */

undefined4 * __cdecl FUN_100083e0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_10008597_caseD_2;
        case 3:
          goto switchD_10008597_caseD_3;
        }
        goto switchD_10008597_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_10008597_caseD_0;
      case 1:
        goto switchD_10008597_caseD_1;
      case 2:
        goto switchD_10008597_caseD_2;
      case 3:
        goto switchD_10008597_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_10008597_caseD_2;
            case 3:
              goto switchD_10008597_caseD_3;
            }
            goto switchD_10008597_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_10008597_caseD_2;
            case 3:
              goto switchD_10008597_caseD_3;
            }
            goto switchD_10008597_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_10008597_caseD_2;
            case 3:
              goto switchD_10008597_caseD_3;
            }
            goto switchD_10008597_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_10008597_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_10008597_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_10008597_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_10008597_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_10008415_caseD_2;
      case 3:
        goto switchD_10008415_caseD_3;
      }
      goto switchD_10008415_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_10008415_caseD_0;
    case 1:
      goto switchD_10008415_caseD_1;
    case 2:
      goto switchD_10008415_caseD_2;
    case 3:
      goto switchD_10008415_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10008415_caseD_2;
          case 3:
            goto switchD_10008415_caseD_3;
          }
          goto switchD_10008415_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10008415_caseD_2;
          case 3:
            goto switchD_10008415_caseD_3;
          }
          goto switchD_10008415_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10008415_caseD_2;
          case 3:
            goto switchD_10008415_caseD_3;
          }
          goto switchD_10008415_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_10008415_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_10008415_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_10008415_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_10008415_caseD_0:
  return param_1;
}



/* ==== FUN_10008720 @ 10008720 ==== 
 * signature: int __cdecl FUN_10008720(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10008720-100087da
 */

int __cdecl FUN_10008720(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if (DAT_100200ec == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_100200ec = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_100200ec != (FARPROC)0x0) {
        DAT_100200f0 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_100200f4 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_10008793;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_10008793:
    if (DAT_100200f0 != (FARPROC)0x0) {
      local_8 = (*DAT_100200f0)();
    }
    if ((local_8 != 0) && (DAT_100200f4 != (FARPROC)0x0)) {
      local_8 = (*DAT_100200f4)(local_8);
    }
    iVar1 = (*DAT_100200ec)(local_8,param_1,param_2,param_3);
  }
  return iVar1;
}



/* ==== _strncpy @ 100087e0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 100087e0-100088dd
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x1000881e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000885b;
        goto LAB_100088c9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x100088c5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_100088c9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000885b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x100088c5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x100088c5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x100088c5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000881e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_1000885b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_100088e0 @ 100088e0 ==== 
 * signature: undefined __stdcall FUN_100088e0(void)
 * body: 100088e0-10008a0b
 */

void FUN_100088e0(void)

{
  uint local_8;
  
  if (DAT_100215c0 == 0) {
    DAT_100215c0 = 0x200;
  }
  else if (DAT_100215c0 < 0x14) {
    DAT_100215c0 = 0x14;
  }
  DAT_10020278 = __calloc_dbg(DAT_100215c0,4,2,0x10019d48,0x84);
  if (DAT_10020278 == (undefined1 *)0x0) {
    DAT_100215c0 = 0x14;
    DAT_10020278 = __calloc_dbg(0x14,4,2,0x10019d48,0x87);
    if (DAT_10020278 == (undefined1 *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  for (local_8 = 0; (int)local_8 < 0x14; local_8 = local_8 + 1) {
    *(undefined ***)(DAT_10020278 + local_8 * 4) = &PTR_DAT_1001e1e0 + local_8 * 8;
  }
  for (local_8 = 0; (int)local_8 < 3; local_8 = local_8 + 1) {
    if ((*(int *)((&DAT_10021600)[(int)local_8 >> 5] + (local_8 & 0x1f) * 0x24) == -1) ||
       (*(int *)((&DAT_10021600)[(int)local_8 >> 5] + (local_8 & 0x1f) * 0x24) == 0)) {
      *(undefined4 *)(&DAT_1001e1f0 + local_8 * 0x20) = 0xffffffff;
    }
  }
  return;
}



/* ==== FUN_10008a10 @ 10008a10 ==== 
 * signature: undefined __fastcall FUN_10008a10(void * param_1)
 * body: 10008a10-10008a29
 */

void __fastcall FUN_10008a10(void *param_1)

{
  void *extraout_ECX;
  
  FUN_1000ac30(param_1);
  if (DAT_1001fcf4 != '\0') {
    FUN_1000a9f0(extraout_ECX);
  }
  return;
}



/* ==== __itoa @ 10008a30 ==== 
 * signature: char * __cdecl __itoa(int _Value, char * _Dest, int _Radix)
 * body: 10008a30-10008a71
 * note: Library Function - Single Match  __itoa  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __itoa
   
   Library: Visual Studio 2003 Debug */

char * __cdecl __itoa(int _Value,char *_Dest,int _Radix)

{
  if ((_Radix == 10) && (_Value < 0)) {
    xtoa(_Value,_Dest,10,1);
  }
  else {
    xtoa(_Value,_Dest,_Radix,0);
  }
  return _Dest;
}



/* ==== xtoa @ 10008a80 ==== 
 * signature: undefined __cdecl xtoa(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 10008a80-10008b41
 * note: Library Function - Single Match  _xtoa  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    _xtoa
   
   Library: Visual Studio 2003 Debug */

void __cdecl xtoa(uint param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *local_c;
  char *local_8;
  
  local_8 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    local_8 = param_2 + 1;
    param_1 = -param_1;
  }
  local_c = local_8;
  do {
    pcVar2 = local_8;
    uVar3 = param_1 % param_3;
    param_1 = param_1 / param_3;
    cVar1 = (char)uVar3;
    if (uVar3 < 10) {
      *local_8 = cVar1 + '0';
    }
    else {
      *local_8 = cVar1 + 'W';
    }
    local_8 = local_8 + 1;
  } while (param_1 != 0);
  *local_8 = '\0';
  local_8 = pcVar2;
  do {
    cVar1 = *local_8;
    *local_8 = *local_c;
    *local_c = cVar1;
    local_8 = local_8 + -1;
    local_c = local_c + 1;
  } while (local_c < local_8);
  return;
}



/* ==== __ltoa @ 10008b50 ==== 
 * signature: char * __cdecl __ltoa(long _Value, char * _Dest, int _Radix)
 * body: 10008b50-10008b8e
 * note: Library Function - Single Match  __ltoa  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __ltoa
   
   Library: Visual Studio 2003 Debug */

char * __cdecl __ltoa(long _Value,char *_Dest,int _Radix)

{
  undefined4 local_8;
  
  if ((_Radix == 10) && (_Value < 0)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  xtoa(_Value,_Dest,_Radix,local_8);
  return _Dest;
}



/* ==== __ultoa @ 10008b90 ==== 
 * signature: char * __cdecl __ultoa(ulong _Value, char * _Dest, int _Radix)
 * body: 10008b90-10008bad
 * note: Library Function - Single Match  __ultoa  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __ultoa
   
   Library: Visual Studio 2003 Debug */

char * __cdecl __ultoa(ulong _Value,char *_Dest,int _Radix)

{
  xtoa(_Value,_Dest,_Radix,0);
  return _Dest;
}



/* ==== __i64toa @ 10008bb0 ==== 
 * signature: char * __cdecl __i64toa(longlong _Val, char * _DstBuf, int _Radix)
 * body: 10008bb0-10008bf7
 * note: Library Function - Single Match  __i64toa  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __i64toa
   
   Library: Visual Studio 2003 Debug */

char * __cdecl __i64toa(longlong _Val,char *_DstBuf,int _Radix)

{
  int local_8;
  
  if (((_Radix == 10) && (_Val < 0x100000000)) && (_Val < 0)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  FUN_10008c00(_Val,_DstBuf,_Radix,local_8);
  return _DstBuf;
}



/* ==== FUN_10008c00 @ 10008c00 ==== 
 * signature: undefined __stdcall FUN_10008c00(undefined8 param_1, char * param_2, uint param_3, int param_4)
 * body: 10008c00-10008cde
 */

void FUN_10008c00(undefined8 param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *local_c;
  char *local_8;
  
  local_8 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    local_8 = param_2 + 1;
  }
  local_c = local_8;
  do {
    pcVar2 = local_8;
    uVar4 = __aullrem((uint)param_1,param_1._4_4_,param_3,0);
    uVar5 = __aulldiv((uint)param_1,param_1._4_4_,param_3,0);
    if ((uint)uVar4 < 10) {
      *local_8 = (char)uVar4 + '0';
    }
    else {
      *local_8 = (char)uVar4 + 'W';
    }
    local_8 = local_8 + 1;
    param_1._4_4_ = (uint)((ulonglong)uVar5 >> 0x20);
    bVar3 = param_1._4_4_ != 0;
    param_1 = uVar5;
  } while ((bVar3) || (param_1._0_4_ = (uint)uVar5, bVar3 = (uint)param_1 != 0, bVar3));
  *local_8 = '\0';
  local_8 = pcVar2;
  do {
    cVar1 = *local_8;
    *local_8 = *local_c;
    *local_c = cVar1;
    local_8 = local_8 + -1;
    local_c = local_c + 1;
  } while (local_c < local_8);
  return;
}



/* ==== __ui64toa @ 10008ce0 ==== 
 * signature: char * __cdecl __ui64toa(ulonglong _Val, char * _DstBuf, int _Radix)
 * body: 10008ce0-10008cfe
 * note: Library Function - Single Match  __ui64toa  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __ui64toa
   
   Library: Visual Studio 2003 Debug */

char * __cdecl __ui64toa(ulonglong _Val,char *_DstBuf,int _Radix)

{
  FUN_10008c00(_Val,_DstBuf,_Radix,0);
  return _DstBuf;
}



/* ==== FUN_10008d00 @ 10008d00 ==== 
 * signature: int __cdecl FUN_10008d00(undefined1 * param_1, int param_2, byte * param_3)
 * body: 10008d00-10008df8
 */

int __cdecl FUN_10008d00(undefined1 *param_1,int param_2,byte *param_3)

{
  code *pcVar1;
  int iVar2;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  if ((param_1 == (undefined1 *)0x0) &&
     (iVar2 = FUN_10005d40(2,0x10019cdc,0x5d,0,(byte *)"string != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((param_3 == (byte *)0x0) &&
     (iVar2 = FUN_10005d40(2,0x10019cdc,0x5e,0,(byte *)"format != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = param_2;
  iVar2 = FUN_10009810((int *)&local_24,param_3,(undefined4 *)&stack0x00000010);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_10009590(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar2;
}



/* ==== FUN_10008e00 @ 10008e00 ==== 
 * signature: int __cdecl FUN_10008e00(undefined1 * param_1, int param_2, byte * param_3, undefined4 * param_4)
 * body: 10008e00-10008ef2
 */

int __cdecl FUN_10008e00(undefined1 *param_1,int param_2,byte *param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  if ((param_1 == (undefined1 *)0x0) &&
     (iVar2 = FUN_10005d40(2,0x10019d50,0x5a,0,(byte *)"string != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((param_3 == (byte *)0x0) &&
     (iVar2 = FUN_10005d40(2,0x10019d50,0x5b,0,(byte *)"format != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = param_2;
  iVar2 = FUN_10009810((int *)&local_24,param_3,param_4);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_10009590(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar2;
}



/* ==== FUN_10008f00 @ 10008f00 ==== 
 * signature: undefined __stdcall FUN_10008f00(void)
 * body: 10008f00-10008f2e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10008f00(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== FUN_10008f30 @ 10008f30 ==== 
 * signature: int __thiscall FUN_10008f30(void * this, int param_1, int param_2)
 * body: 10008f30-1000912a
 */

int __thiscall FUN_10008f30(void *this,int param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int local_10;
  uint local_c;
  
  if ((param_2 != 4) && (param_2 != 3)) {
    if ((param_1 == 2) || (((param_1 == 0x15 || (param_1 == 0x16)) || (param_1 == 0xf)))) {
      FUN_10005660(this,1);
      if (((param_1 == 2) || (param_1 == 0x15)) && (DAT_1002010c == 0)) {
        BVar2 = SetConsoleCtrlHandler(FUN_10009160,1);
        if (BVar2 != 1) {
          DVar3 = GetLastError();
          pDVar4 = FUN_10009580();
          *pDVar4 = DVar3;
          FUN_10005700(1);
          goto LAB_10009118;
        }
        DAT_1002010c = 1;
      }
      switch(param_1) {
      case 2:
        local_10 = DAT_100200fc;
        DAT_100200fc = param_2;
        break;
      case 0xf:
        local_10 = DAT_10020108;
        DAT_10020108 = param_2;
        break;
      case 0x15:
        local_10 = DAT_10020100;
        DAT_10020100 = param_2;
        break;
      case 0x16:
        local_10 = DAT_10020104;
        DAT_10020104 = param_2;
      }
      FUN_10005700(1);
      return local_10;
    }
    if (((param_1 == 8) || (param_1 == 4)) || (param_1 == 0xb)) {
      pDVar4 = FUN_10001a30();
      if ((undefined *)pDVar4[0x14] == &DAT_1001bed8) {
        DVar3 = FUN_10001ff0(DAT_1001bf58,2,0x10019d5c,0x133);
        pDVar4[0x14] = DVar3;
        if (pDVar4[0x14] == 0) goto LAB_10009118;
        FUN_100083e0((undefined4 *)pDVar4[0x14],(undefined4 *)&DAT_1001bed8,(uint)DAT_1001bf58);
      }
      local_c = FUN_10009450(param_1,pDVar4[0x14]);
      if (local_c != 0) {
        iVar1 = *(int *)(local_c + 8);
        do {
          if (*(int *)(local_c + 4) != param_1) {
            return iVar1;
          }
          *(int *)(local_c + 8) = param_2;
          local_c = local_c + 0xc;
        } while (local_c < pDVar4[0x14] + DAT_1001bf5c * 0xc);
        return iVar1;
      }
    }
  }
LAB_10009118:
  pDVar4 = FUN_10009570();
  *pDVar4 = 0x16;
  return -1;
}



/* ==== FUN_10009160 @ 10009160 ==== 
 * signature: undefined4 __thiscall FUN_10009160(void * this, int param_1)
 * body: 10009160-100091f1
 */

undefined4 __thiscall FUN_10009160(void *this,int param_1)

{
  undefined4 uVar1;
  code *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  FUN_10005660(this,1);
  if (param_1 == 0) {
    local_c = &DAT_100200fc;
    local_10 = DAT_100200fc;
    local_8 = 2;
  }
  else {
    local_c = &DAT_10020100;
    local_10 = DAT_10020100;
    local_8 = 0x15;
  }
  if (local_10 == (code *)0x0) {
    FUN_10005700(1);
    uVar1 = 0;
  }
  else {
    if (local_10 == (code *)0x1) {
      FUN_10005700(1);
    }
    else {
      *local_c = 0;
      FUN_10005700(1);
      (*local_10)(local_8);
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_10009200 @ 10009200 ==== 
 * signature: undefined4 __cdecl FUN_10009200(int param_1)
 * body: 10009200-1000931f;10009323-1000940c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10009320-10009322
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10009200(int param_1)

{
  bool bVar1;
  uint uVar2;
  code *local_20;
  undefined4 *local_1c;
  DWORD local_18;
  int local_14;
  DWORD local_c;
  DWORD *local_8;
  
  bVar1 = false;
  switch(param_1) {
  case 2:
    local_1c = &DAT_100200fc;
    local_20 = DAT_100200fc;
    bVar1 = true;
    break;
  default:
    return 0xffffffff;
  case 4:
  case 8:
  case 0xb:
    local_8 = FUN_10001a30();
    uVar2 = FUN_10009450(param_1,local_8[0x14]);
    local_1c = (undefined4 *)(uVar2 + 8);
    local_20 = (code *)*local_1c;
    break;
  case 0xf:
    local_1c = &DAT_10020108;
    local_20 = DAT_10020108;
    bVar1 = true;
    break;
  case 0x15:
    local_1c = &DAT_10020100;
    local_20 = DAT_10020100;
    bVar1 = true;
    break;
  case 0x16:
    local_1c = &DAT_10020104;
    local_20 = DAT_10020104;
    bVar1 = true;
  }
  if (bVar1) {
    FUN_10005660(local_1c,1);
  }
  if (local_20 != (code *)0x1) {
    if (local_20 == (code *)0x0) {
      if (bVar1) {
        FUN_10005700(1);
      }
                    /* WARNING: Subroutine does not return */
      __exit(3);
    }
    if (((param_1 == 8) || (param_1 == 0xb)) || (param_1 == 4)) {
      local_18 = local_8[0x15];
      local_8[0x15] = 0;
      if (param_1 == 8) {
        local_c = local_8[0x16];
        local_8[0x16] = 0x8c;
      }
    }
    if (param_1 == 8) {
      for (local_14 = DAT_1001bf50; local_14 < DAT_1001bf50 + _DAT_1001bf54; local_14 = local_14 + 1
          ) {
        *(undefined4 *)(local_8[0x14] + 8 + local_14 * 0xc) = 0;
      }
    }
    else {
      *local_1c = 0;
    }
    if (bVar1) {
      FUN_10005700(1);
    }
    if (param_1 == 8) {
      (*local_20)(8,local_8[0x16]);
    }
    else {
      (*local_20)(param_1);
      if ((param_1 != 0xb) && (param_1 != 4)) {
        return 0;
      }
    }
    local_8[0x15] = local_18;
    if (param_1 == 8) {
      local_8[0x16] = local_c;
    }
    return 0;
  }
  if (bVar1) {
    FUN_10005700(1);
  }
  return 0;
}



/* ==== FUN_10009450 @ 10009450 ==== 
 * signature: uint __cdecl FUN_10009450(int param_1, uint param_2)
 * body: 10009450-100094aa
 */

uint __cdecl FUN_10009450(int param_1,uint param_2)

{
  uint local_8;
  
  local_8 = param_2;
  do {
    if (*(int *)(local_8 + 4) == param_1) break;
    local_8 = local_8 + 0xc;
  } while (local_8 < param_2 + DAT_1001bf5c * 0xc);
  if ((param_2 + DAT_1001bf5c * 0xc <= local_8) || (*(int *)(local_8 + 4) != param_1)) {
    local_8 = 0;
  }
  return local_8;
}



/* ==== FUN_100094b0 @ 100094b0 ==== 
 * signature: DWORD * __stdcall FUN_100094b0(void)
 * body: 100094b0-100094bc
 */

DWORD * FUN_100094b0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10001a30();
  return pDVar1 + 0x16;
}



/* ==== FUN_100094c0 @ 100094c0 ==== 
 * signature: DWORD * __stdcall FUN_100094c0(void)
 * body: 100094c0-100094cc
 */

DWORD * FUN_100094c0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10001a30();
  return pDVar1 + 0x15;
}



/* ==== __dosmaperr @ 100094d0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 100094d0-10009560
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 2003 Debug */

void __cdecl __dosmaperr(ulong param_1)

{
  DWORD *pDVar1;
  uint local_8;
  
  pDVar1 = FUN_10009580();
  *pDVar1 = param_1;
  local_8 = 0;
  while( true ) {
    if (0x2c < local_8) {
      if ((param_1 < 0x13) || (0x24 < param_1)) {
        if ((param_1 < 0xbc) || (0xca < param_1)) {
          pDVar1 = FUN_10009570();
          *pDVar1 = 0x16;
        }
        else {
          pDVar1 = FUN_10009570();
          *pDVar1 = 8;
        }
      }
      else {
        pDVar1 = FUN_10009570();
        *pDVar1 = 0xd;
      }
      return;
    }
    if (param_1 == *(ulong *)(&DAT_1001e460 + local_8 * 8)) break;
    local_8 = local_8 + 1;
  }
  pDVar1 = FUN_10009570();
  *pDVar1 = *(DWORD *)(&DAT_1001e464 + local_8 * 8);
  return;
}



/* ==== FUN_10009570 @ 10009570 ==== 
 * signature: DWORD * __stdcall FUN_10009570(void)
 * body: 10009570-1000957c
 */

DWORD * FUN_10009570(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10001a30();
  return pDVar1 + 2;
}



/* ==== FUN_10009580 @ 10009580 ==== 
 * signature: DWORD * __stdcall FUN_10009580(void)
 * body: 10009580-1000958c
 */

DWORD * FUN_10009580(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10001a30();
  return pDVar1 + 3;
}



/* ==== FUN_10009590 @ 10009590 ==== 
 * signature: uint __cdecl FUN_10009590(uint param_1, int * param_2)
 * body: 10009590-10009803
 */

uint __cdecl FUN_10009590(uint param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined *local_18;
  uint local_10;
  uint local_8;
  
  if ((param_2 == (int *)0x0) &&
     (iVar3 = FUN_10005d40(2,0x10019da8,0x69,0,(byte *)"str != NULL"), iVar3 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  piVar2 = param_2;
  uVar4 = param_2[4];
  if (((param_2[3] & 0x82U) == 0) || ((param_2[3] & 0x40U) != 0)) {
    param_2[3] = param_2[3] | 0x20;
    uVar4 = 0xffffffff;
  }
  else {
    if ((param_2[3] & 1U) != 0) {
      param_2[1] = 0;
      if ((param_2[3] & 0x10U) == 0) {
        param_2[3] = param_2[3] | 0x20;
        return 0xffffffff;
      }
      *param_2 = param_2[2];
      param_2[3] = param_2[3] & 0xfffffffe;
    }
    param_2[3] = param_2[3] | 2;
    param_2[3] = param_2[3] & 0xffffffef;
    param_2[1] = 0;
    local_10 = 0;
    if (((param_2[3] & 0x10cU) == 0) &&
       (((param_2 != (int *)&DAT_1001e200 && (param_2 != (int *)&DAT_1001e220)) ||
        (iVar3 = __isatty(uVar4), iVar3 == 0)))) {
      FUN_1000b2d0(piVar2);
    }
    if ((piVar2[3] & 0x108U) == 0) {
      local_8 = 1;
      local_10 = FUN_1000afc0(uVar4,(char *)&param_1,1);
    }
    else {
      if ((*piVar2 - piVar2[2] < 0) &&
         (iVar3 = FUN_10005d40(2,0x10019da8,0xa0,0,
                               (byte *)
                               "(\"inconsistent IOB fields\", stream->_ptr - stream->_base >= 0)"),
         iVar3 == 1)) {
        pcVar1 = (code *)swi(3);
        uVar4 = (*pcVar1)();
        return uVar4;
      }
      local_8 = *piVar2 - piVar2[2];
      *piVar2 = piVar2[2] + 1;
      piVar2[1] = piVar2[6] + -1;
      if ((int)local_8 < 1) {
        if (uVar4 == 0xffffffff) {
          local_18 = &DAT_1001bc30;
        }
        else {
          local_18 = (undefined *)((&DAT_10021600)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 0x24);
        }
        if ((local_18[4] & 0x20) != 0) {
          FUN_1000ae70(uVar4,0,2);
        }
      }
      else {
        local_10 = FUN_1000afc0(uVar4,(char *)piVar2[2],local_8);
      }
      *(undefined1 *)piVar2[2] = (undefined1)param_1;
    }
    if (local_10 == local_8) {
      uVar4 = param_1 & 0xff;
    }
    else {
      piVar2[3] = piVar2[3] | 0x20;
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}



/* ==== FUN_10009810 @ 10009810 ==== 
 * signature: int __cdecl FUN_10009810(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 10009810-1000a42c
 */

int __cdecl FUN_10009810(int *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  short sVar2;
  code *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  size_t sVar8;
  int iVar9;
  short *psVar10;
  bool bVar11;
  undefined8 uVar12;
  int local_2a8;
  uint local_294;
  CHAR local_28c [4];
  size_t local_288;
  short *local_284;
  int local_280;
  undefined8 local_27c;
  int local_274;
  undefined8 local_270;
  undefined4 local_268;
  undefined4 local_264;
  int *local_260;
  int local_25c;
  short *local_258;
  short *local_254;
  short *local_250;
  undefined2 local_24c;
  int local_248;
  char local_244;
  char local_243;
  int local_240;
  uint local_23c;
  int local_238;
  int local_234;
  int local_230;
  short local_22c [255];
  undefined2 uStack_2d;
  undefined3 uStack_2b;
  size_t local_28;
  short *local_24;
  int local_20;
  int local_1c;
  undefined2 local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_28 = 0;
  local_230 = 0;
  local_1c = 0;
  pbVar5 = param_2;
  do {
    param_2 = pbVar5;
    bVar1 = *param_2;
    stack0xffffffd4 = CONCAT31(uStack_2b,bVar1);
    pbVar5 = param_2 + 1;
    if ((bVar1 == 0) || (local_230 < 0)) {
      return local_230;
    }
    if (((char)bVar1 < ' ') || ('x' < (char)bVar1)) {
      local_294 = 0;
    }
    else {
      local_294 = (int)"(\"inconsistent IOB fields\", stream->_ptr - stream->_base >= 0)"
                       [(char)bVar1 + 0x38] & 0xf;
    }
    local_10 = local_294;
    local_1c = (int)(char)(&DAT_10019dc0)[local_294 * 8 + local_1c] >> 4;
    switch(local_1c) {
    case 0:
switchD_100098c9_caseD_0:
      local_20 = 0;
      pbVar4 = pbVar5;
      if ((*(ushort *)(PTR_DAT_1001dfc8 + (uint)bVar1 * 2) & 0x8000) != 0) {
        FUN_1000a540((int)(char)bVar1,param_1,&local_230);
        stack0xffffffd4 = CONCAT31(uStack_2b,*pbVar5);
        pbVar4 = param_2 + 2;
        if ((*pbVar5 == 0) &&
           (iVar9 = FUN_10005d40(2,0x10019e34,0x186,0,(byte *)"ch != _T(\'\\0\')"), iVar9 == 1)) {
          pcVar3 = (code *)swi(3);
          iVar9 = (*pcVar3)();
          return iVar9;
        }
      }
      param_2 = pbVar4;
      FUN_1000a540((int)uStack_2d._1_1_,param_1,&local_230);
      pbVar5 = param_2;
      break;
    case 1:
      local_c = 0;
      local_240 = 0;
      local_248 = 0;
      local_14 = 0;
      local_8 = 0;
      local_238 = -1;
      local_20 = 0;
      break;
    case 2:
      switch(bVar1) {
      case 0x20:
        local_8 = local_8 | 2;
        break;
      case 0x23:
        local_8 = local_8 | 0x80;
        break;
      case 0x2b:
        local_8 = local_8 | 1;
        break;
      case 0x2d:
        local_8 = local_8 | 4;
        break;
      case 0x30:
        local_8 = local_8 | 8;
      }
      break;
    case 3:
      if (bVar1 == 0x2a) {
        local_248 = FUN_1000a650((int *)&param_3);
        if (local_248 < 0) {
          local_8 = local_8 | 4;
          local_248 = -local_248;
        }
      }
      else {
        local_248 = local_248 * 10 + -0x30 + (int)(char)bVar1;
      }
      break;
    case 4:
      local_238 = 0;
      break;
    case 5:
      if (bVar1 == 0x2a) {
        local_238 = FUN_1000a650((int *)&param_3);
        if (local_238 < 0) {
          local_238 = -1;
        }
      }
      else {
        local_238 = local_238 * 10 + -0x30 + (int)(char)bVar1;
      }
      break;
    case 6:
      switch(bVar1) {
      case 0x49:
        if ((*pbVar5 != 0x36) || (param_2[2] != 0x34)) {
          local_1c = 0;
          goto switchD_100098c9_caseD_0;
        }
        local_8 = local_8 | 0x8000;
        pbVar5 = param_2 + 3;
        break;
      case 0x68:
        local_8 = local_8 | 0x20;
        break;
      case 0x6c:
        local_8 = local_8 | 0x10;
        break;
      case 0x77:
        local_8 = local_8 | 0x800;
      }
      param_2 = pbVar5;
      pbVar5 = param_2;
      break;
    case 7:
      psVar10 = local_24;
      switch(bVar1) {
      case 0x43:
        if ((local_8 & 0x830) == 0) {
          local_8 = local_8 | 0x800;
        }
      case 99:
        if ((local_8 & 0x810) == 0) {
          uVar6 = FUN_1000a650((int *)&param_3);
          local_24c._0_1_ = (undefined1)uVar6;
          local_22c[0]._0_1_ = (undefined1)local_24c;
          local_28 = 1;
          local_24c = (short)uVar6;
        }
        else {
          local_18 = FUN_1000a690((int *)&param_3);
          local_28 = FUN_1000b3e0((LPSTR)local_22c,local_18);
          if ((int)local_28 < 0) {
            local_240 = 1;
          }
        }
        psVar10 = local_22c;
        break;
      case 0x45:
      case 0x47:
        local_c = 1;
        stack0xffffffd4 = CONCAT31(uStack_2b,bVar1 + 0x20);
      case 0x65:
      case 0x66:
      case 0x67:
        local_8 = local_8 | 0x40;
        local_24 = local_22c;
        if (local_238 < 0) {
          local_238 = 6;
        }
        else if ((local_238 == 0) && (uStack_2d._1_1_ == 'g')) {
          local_238 = 1;
        }
        local_268 = *param_3;
        local_264 = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR___fptrap_1001e5d0)(&local_268,local_24,(int)uStack_2d._1_1_,local_238,local_c)
        ;
        if (((local_8 & 0x80) != 0) && (local_238 == 0)) {
          (*(code *)PTR___fptrap_1001e5dc)(local_24);
        }
        if ((uStack_2d._1_1_ == 'g') && ((local_8 & 0x80) == 0)) {
          (*(code *)PTR___fptrap_1001e5d4)(local_24);
        }
        if ((char)*local_24 == '-') {
          local_8 = local_8 | 0x100;
          local_24 = (short *)((int)local_24 + 1);
        }
        local_28 = _strlen((char *)local_24);
        psVar10 = local_24;
        break;
      case 0x53:
        if ((local_8 & 0x830) == 0) {
          local_8 = local_8 | 0x800;
        }
      case 0x73:
        if (local_238 == -1) {
          local_2a8 = 0x7fffffff;
        }
        else {
          local_2a8 = local_238;
        }
        local_25c = local_2a8;
        local_24 = (short *)FUN_1000a650((int *)&param_3);
        if ((local_8 & 0x810) == 0) {
          if (local_24 == (short *)0x0) {
            local_24 = (short *)PTR_DAT_1001e5c8;
          }
          for (local_254 = local_24; (local_25c != 0 && ((char)*local_254 != '\0'));
              local_254 = (short *)((int)local_254 + 1)) {
            local_25c = local_25c + -1;
          }
          local_28 = (int)local_254 - (int)local_24;
          local_25c = local_25c + -1;
          psVar10 = local_24;
        }
        else {
          if (local_24 == (short *)0x0) {
            local_24 = (short *)PTR_DAT_1001e5cc;
          }
          local_20 = 1;
          for (local_258 = local_24; (local_25c != 0 && (*local_258 != 0));
              local_258 = local_258 + 1) {
            local_25c = local_25c + -1;
          }
          local_28 = (int)local_258 - (int)local_24 >> 1;
          local_25c = local_25c + -1;
          psVar10 = local_24;
        }
        break;
      case 0x5a:
        local_250 = (short *)FUN_1000a650((int *)&param_3);
        if ((local_250 == (short *)0x0) || (*(int *)(local_250 + 2) == 0)) {
          local_24 = (short *)PTR_DAT_1001e5c8;
          local_28 = _strlen(PTR_DAT_1001e5c8);
          psVar10 = local_24;
        }
        else if ((local_8 & 0x800) == 0) {
          local_20 = 0;
          local_28 = (size_t)*local_250;
          psVar10 = *(short **)(local_250 + 2);
        }
        else {
          local_28 = (uint)(int)*local_250 >> 1;
          local_20 = 1;
          psVar10 = *(short **)(local_250 + 2);
        }
        break;
      case 100:
      case 0x69:
        local_8 = local_8 | 0x40;
        local_23c = 10;
        goto LAB_10009fd5;
      case 0x6e:
        local_260 = (int *)FUN_1000a650((int *)&param_3);
        if ((local_8 & 0x20) == 0) {
          *local_260 = local_230;
        }
        else {
          *(undefined2 *)local_260 = (undefined2)local_230;
        }
        local_240 = 1;
        psVar10 = local_24;
        break;
      case 0x6f:
        local_23c = 8;
        if ((local_8 & 0x80) != 0) {
          local_8 = local_8 | 0x200;
        }
        goto LAB_10009fd5;
      case 0x70:
        local_238 = 8;
      case 0x58:
        local_234 = 7;
        goto LAB_10009f7f;
      case 0x75:
        local_23c = 10;
        goto LAB_10009fd5;
      case 0x78:
        local_234 = 0x27;
LAB_10009f7f:
        local_23c = 0x10;
        if ((local_8 & 0x80) != 0) {
          local_244 = '0';
          local_243 = (char)local_234 + 'Q';
          local_14 = 2;
        }
LAB_10009fd5:
        if ((local_8 & 0x8000) == 0) {
          if ((local_8 & 0x20) == 0) {
            if ((local_8 & 0x40) == 0) {
              uVar7 = FUN_1000a650((int *)&param_3);
              local_27c = (ulonglong)uVar7;
            }
            else {
              iVar9 = FUN_1000a650((int *)&param_3);
              local_27c = (ulonglong)iVar9;
            }
          }
          else if ((local_8 & 0x40) == 0) {
            uVar7 = FUN_1000a650((int *)&param_3);
            local_27c = (ulonglong)(uVar7 & 0xffff);
          }
          else {
            uVar6 = FUN_1000a650((int *)&param_3);
            local_27c = (ulonglong)(int)(short)uVar6;
          }
        }
        else {
          local_27c = FUN_1000a670((int *)&param_3);
        }
        if ((((local_8 & 0x40) == 0) || (0 < local_27c._4_4_)) || (-1 < (longlong)local_27c)) {
          local_270 = local_27c;
        }
        else {
          local_270 = CONCAT44(-(local_27c._4_4_ + (uint)((int)local_27c != 0)),-(int)local_27c);
          local_8 = local_8 | 0x100;
        }
        if ((local_8 & 0x8000) == 0) {
          local_270 = local_270 & 0xffffffff;
        }
        if (local_238 < 0) {
          local_238 = 1;
        }
        else {
          local_8 = local_8 & 0xfffffff7;
        }
        if ((uint)local_270 == 0 && local_270._4_4_ == 0) {
          local_14 = 0;
        }
        local_24 = &uStack_2d;
        while( true ) {
          iVar9 = local_238 + -1;
          if ((local_238 < 1) && ((uint)local_270 == 0 && local_270._4_4_ == 0)) break;
          local_238 = iVar9;
          uVar12 = __aullrem((uint)local_270,local_270._4_4_,local_23c,(int)local_23c >> 0x1f);
          local_274 = (int)uVar12 + 0x30;
          local_270 = __aulldiv((uint)local_270,local_270._4_4_,local_23c,(int)local_23c >> 0x1f);
          if (0x39 < local_274) {
            local_274 = local_274 + local_234;
          }
          *(char *)local_24 = (char)local_274;
          local_24 = (short *)((int)local_24 + -1);
        }
        local_28 = (int)&uStack_2d - (int)local_24;
        psVar10 = (short *)((int)local_24 + 1);
        local_238 = iVar9;
        if (((local_8 & 0x200) != 0) && ((*(char *)psVar10 != '0' || (local_28 == 0)))) {
          *(char *)local_24 = '0';
          local_28 = local_28 + 1;
          psVar10 = local_24;
        }
      }
      local_24 = psVar10;
      if (local_240 == 0) {
        if ((local_8 & 0x40) != 0) {
          if ((local_8 & 0x100) == 0) {
            if ((local_8 & 1) == 0) {
              if ((local_8 & 2) != 0) {
                local_244 = ' ';
                local_14 = 1;
              }
            }
            else {
              local_244 = '+';
              local_14 = 1;
            }
          }
          else {
            local_244 = '-';
            local_14 = 1;
          }
        }
        local_280 = (local_248 - local_28) - local_14;
        if ((local_8 & 0xc) == 0) {
          FUN_1000a5c0(0x20,local_280,param_1,&local_230);
        }
        FUN_1000a600(&local_244,local_14,param_1,&local_230);
        if (((local_8 & 8) != 0) && ((local_8 & 4) == 0)) {
          FUN_1000a5c0(0x30,local_280,param_1,&local_230);
        }
        if ((local_20 == 0) || ((int)local_28 < 1)) {
          FUN_1000a600((char *)local_24,local_28,param_1,&local_230);
        }
        else {
          local_284 = local_24;
          local_288 = local_28;
          while (sVar8 = local_288 - 1, bVar11 = local_288 != 0, local_288 = sVar8, bVar11) {
            sVar2 = *local_284;
            local_284 = local_284 + 1;
            iVar9 = FUN_1000b3e0(local_28c,sVar2);
            if (iVar9 < 1) break;
            FUN_1000a600(local_28c,iVar9,param_1,&local_230);
          }
        }
        if ((local_8 & 4) != 0) {
          FUN_1000a5c0(0x20,local_280,param_1,&local_230);
        }
      }
    }
  } while( true );
}



/* ==== FUN_1000a540 @ 1000a540 ==== 
 * signature: undefined __cdecl FUN_1000a540(uint param_1, int * param_2, int * param_3)
 * body: 1000a540-1000a5b6
 */

void __cdecl FUN_1000a540(uint param_1,int *param_2,int *param_3)

{
  uint local_8;
  
  param_2[1] = param_2[1] + -1;
  if (param_2[1] < 0) {
    local_8 = FUN_10009590(param_1,param_2);
  }
  else {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    local_8 = param_1 & 0xff;
    *param_2 = *param_2 + 1;
  }
  if (local_8 == 0xffffffff) {
    *param_3 = -1;
  }
  else {
    *param_3 = *param_3 + 1;
  }
  return;
}



/* ==== FUN_1000a5c0 @ 1000a5c0 ==== 
 * signature: undefined __cdecl FUN_1000a5c0(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 1000a5c0-1000a5f4
 */

void __cdecl FUN_1000a5c0(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_1000a540(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_1000a600 @ 1000a600 ==== 
 * signature: undefined __cdecl FUN_1000a600(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 1000a600-1000a649
 */

void __cdecl FUN_1000a600(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_1000a540((int)cVar1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_1000a650 @ 1000a650 ==== 
 * signature: undefined4 __cdecl FUN_1000a650(int * param_1)
 * body: 1000a650-1000a669
 */

undefined4 __cdecl FUN_1000a650(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}



/* ==== FUN_1000a670 @ 1000a670 ==== 
 * signature: undefined8 __cdecl FUN_1000a670(int * param_1)
 * body: 1000a670-1000a68e
 */

undefined8 __cdecl FUN_1000a670(int *param_1)

{
  *param_1 = *param_1 + 8;
  return *(undefined8 *)(*param_1 + -8);
}



/* ==== FUN_1000a690 @ 1000a690 ==== 
 * signature: undefined2 __cdecl FUN_1000a690(int * param_1)
 * body: 1000a690-1000a6aa
 */

undefined2 __cdecl FUN_1000a690(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined2 *)(*param_1 + -4);
}



/* ==== FUN_1000a6b0 @ 1000a6b0 ==== 
 * signature: undefined4 * __cdecl FUN_1000a6b0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 1000a6b0-1000a70a;1000a70c-1000a712;1000a720-1000a748;1000a74c-1000a76e;1000a770-1000a788;1000a7ac-1000a7f5;1000a808-1000a80e;1000a810-1000a81a;1000a81c-1000a82c;1000a830-1000a846;1000a848-1000a86d;1000a870-1000a878;1000a87c-1000a89a;1000a8a8-1000a8c4;1000a8c8-1000a8ee;1000a8f0-1000a920;1000a944-1000a98d;1000a9a0-1000a9a6;1000a9a8-1000a9b4;1000a9b8-1000a9ca;1000a9cc-1000a9e4
 */

undefined4 * __cdecl FUN_1000a6b0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_1000a867_caseD_2;
        case 3:
          goto switchD_1000a867_caseD_3;
        }
        goto switchD_1000a867_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_1000a867_caseD_0;
      case 1:
        goto switchD_1000a867_caseD_1;
      case 2:
        goto switchD_1000a867_caseD_2;
      case 3:
        goto switchD_1000a867_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_1000a867_caseD_2;
            case 3:
              goto switchD_1000a867_caseD_3;
            }
            goto switchD_1000a867_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_1000a867_caseD_2;
            case 3:
              goto switchD_1000a867_caseD_3;
            }
            goto switchD_1000a867_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_1000a867_caseD_2;
            case 3:
              goto switchD_1000a867_caseD_3;
            }
            goto switchD_1000a867_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_1000a867_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_1000a867_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_1000a867_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_1000a867_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_1000a6e5_caseD_2;
      case 3:
        goto switchD_1000a6e5_caseD_3;
      }
      goto switchD_1000a6e5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_1000a6e5_caseD_0;
    case 1:
      goto switchD_1000a6e5_caseD_1;
    case 2:
      goto switchD_1000a6e5_caseD_2;
    case 3:
      goto switchD_1000a6e5_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_1000a6e5_caseD_2;
          case 3:
            goto switchD_1000a6e5_caseD_3;
          }
          goto switchD_1000a6e5_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_1000a6e5_caseD_2;
          case 3:
            goto switchD_1000a6e5_caseD_3;
          }
          goto switchD_1000a6e5_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_1000a6e5_caseD_2;
          case 3:
            goto switchD_1000a6e5_caseD_3;
          }
          goto switchD_1000a6e5_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_1000a6e5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_1000a6e5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_1000a6e5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_1000a6e5_caseD_0:
  return param_1;
}



/* ==== FUN_1000a9f0 @ 1000a9f0 ==== 
 * signature: int __fastcall FUN_1000a9f0(void * param_1)
 * body: 1000a9f0-1000aac9
 */

int __fastcall FUN_1000a9f0(void *param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_10005660(param_1,2);
  for (local_c = 3; local_c < DAT_100215c0; local_c = local_c + 1) {
    if (*(int *)(DAT_10020278 + local_c * 4) != 0) {
      if ((*(uint *)(*(int *)(DAT_10020278 + local_c * 4) + 0xc) & 0x83) != 0) {
        iVar1 = FUN_1000b500(*(undefined ***)(DAT_10020278 + local_c * 4));
        if (iVar1 != -1) {
          local_8 = local_8 + 1;
        }
      }
      if (0x13 < local_c) {
        DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10020278 + local_c * 4) + 0x20));
        FUN_10002a80(*(void **)(DAT_10020278 + local_c * 4),2);
        *(undefined4 *)(DAT_10020278 + local_c * 4) = 0;
      }
    }
  }
  FUN_10005700(2);
  return local_8;
}



/* ==== FUN_1000aad0 @ 1000aad0 ==== 
 * signature: int __thiscall FUN_1000aad0(void * this, undefined * * param_1)
 * body: 1000aad0-1000ab13
 */

int __thiscall FUN_1000aad0(void *this,undefined **param_1)

{
  int iVar1;
  
  if (param_1 == (undefined **)0x0) {
    iVar1 = FUN_1000ac40(this,0);
  }
  else {
    FUN_10005720(this,param_1);
    iVar1 = FUN_1000ab20((int *)param_1);
    FUN_10005790(param_1);
  }
  return iVar1;
}



/* ==== FUN_1000ab20 @ 1000ab20 ==== 
 * signature: int __cdecl FUN_1000ab20(int * param_1)
 * body: 1000ab20-1000ab60
 */

int __cdecl FUN_1000ab20(int *param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_1000ab70(param_1);
  if (iVar1 == 0) {
    if ((param_1[3] & 0x4000U) == 0) {
      iVar1 = 0;
    }
    else {
      DVar2 = FUN_1000b650(param_1[4]);
      iVar1 = -(uint)(DVar2 != 0);
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_1000ab70 @ 1000ab70 ==== 
 * signature: undefined4 __cdecl FUN_1000ab70(int * param_1)
 * body: 1000ab70-1000ac26
 */

undefined4 __cdecl FUN_1000ab70(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if ((((param_1[3] & 3U) == 2) && ((param_1[3] & 0x108U) != 0)) &&
     (uVar2 = *param_1 - param_1[2], 0 < (int)uVar2)) {
    uVar1 = FUN_1000afc0(param_1[4],(char *)param_1[2],uVar2);
    if (uVar1 == uVar2) {
      if ((param_1[3] & 0x80U) != 0) {
        param_1[3] = param_1[3] & 0xfffffffd;
      }
    }
    else {
      param_1[3] = param_1[3] | 0x20;
      local_8 = 0xffffffff;
    }
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return local_8;
}



/* ==== FUN_1000ac30 @ 1000ac30 ==== 
 * signature: undefined __fastcall FUN_1000ac30(void * param_1)
 * body: 1000ac30-1000ac3e
 */

void __fastcall FUN_1000ac30(void *param_1)

{
  FUN_1000ac40(param_1,1);
  return;
}



/* ==== FUN_1000ac40 @ 1000ac40 ==== 
 * signature: int __thiscall FUN_1000ac40(void * this, int param_1)
 * body: 1000ac40-1000ad7e
 */

int __thiscall FUN_1000ac40(void *this,int param_1)

{
  void *this_00;
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  FUN_10005660(this,2);
  for (local_10 = 0; local_10 < DAT_100215c0; local_10 = local_10 + 1) {
    if ((*(int *)(DAT_10020278 + local_10 * 4) != 0) &&
       ((*(uint *)(*(int *)(DAT_10020278 + local_10 * 4) + 0xc) & 0x83) != 0)) {
      this_00 = *(void **)(DAT_10020278 + local_10 * 4);
      FUN_10005760(this_00,local_10,(int)this_00);
      if ((*(uint *)(*(int *)(DAT_10020278 + local_10 * 4) + 0xc) & 0x83) != 0) {
        if (param_1 == 1) {
          iVar1 = FUN_1000ab20(*(int **)(DAT_10020278 + local_10 * 4));
          if (iVar1 != -1) {
            local_8 = local_8 + 1;
          }
        }
        else if (((param_1 == 0) &&
                 ((*(uint *)(*(int *)(DAT_10020278 + local_10 * 4) + 0xc) & 2) != 0)) &&
                (iVar1 = FUN_1000ab20(*(int **)(DAT_10020278 + local_10 * 4)), iVar1 == -1)) {
          local_c = -1;
        }
      }
      FUN_100057d0(local_10,*(int *)(DAT_10020278 + local_10 * 4));
    }
  }
  FUN_10005700(2);
  if (param_1 == 1) {
    local_c = local_8;
  }
  return local_c;
}



/* ==== __aulldiv @ 1000ad80 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000ad80-1000ade7
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __aullrem @ 1000adf0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000adf0-1000ae64
 * note: Library Function - Single Match  __aullrem  Library: Visual Studio
 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_1000ae70 @ 1000ae70 ==== 
 * signature: DWORD __cdecl FUN_1000ae70(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000ae70-1000aef1
 */

DWORD __cdecl FUN_1000ae70(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD *pDVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_1002173c) &&
     ((*(byte *)((&DAT_10021600)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_1000bc20(param_1);
    DVar2 = FUN_1000af00(param_1,param_2,param_3);
    __unlock_fhandle(param_1);
  }
  else {
    pDVar1 = FUN_10009570();
    *pDVar1 = 9;
    pDVar1 = FUN_10009580();
    *pDVar1 = 0;
    DVar2 = 0xffffffff;
  }
  return DVar2;
}



/* ==== FUN_1000af00 @ 1000af00 ==== 
 * signature: DWORD __cdecl FUN_1000af00(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000af00-1000afb1
 */

DWORD __cdecl FUN_1000af00(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  ulong local_8;
  
  hFile = (HANDLE)FUN_1000bac0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_10009570();
    *pDVar1 = 9;
    DVar2 = 0xffffffff;
  }
  else {
    DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
    if (DVar2 == 0xffffffff) {
      local_8 = GetLastError();
    }
    else {
      local_8 = 0;
    }
    if (local_8 == 0) {
      *(byte *)((&DAT_10021600)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
           *(byte *)((&DAT_10021600)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
    }
    else {
      __dosmaperr(local_8);
      DVar2 = 0xffffffff;
    }
  }
  return DVar2;
}



/* ==== FUN_1000afc0 @ 1000afc0 ==== 
 * signature: int __cdecl FUN_1000afc0(uint param_1, char * param_2, uint param_3)
 * body: 1000afc0-1000b041
 */

int __cdecl FUN_1000afc0(uint param_1,char *param_2,uint param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if ((param_1 < DAT_1002173c) &&
     ((*(byte *)((&DAT_10021600)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_1000bc20(param_1);
    iVar2 = FUN_1000b050(param_1,param_2,param_3);
    __unlock_fhandle(param_1);
  }
  else {
    pDVar1 = FUN_10009570();
    *pDVar1 = 9;
    pDVar1 = FUN_10009580();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== FUN_1000b050 @ 1000b050 ==== 
 * signature: int __cdecl FUN_1000b050(uint param_1, char * param_2, uint param_3)
 * body: 1000b050-1000b2c2
 */

int __cdecl FUN_1000b050(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  DWORD *pDVar3;
  int iVar4;
  int local_424;
  DWORD local_41c;
  char local_418 [1028];
  DWORD local_14;
  ulong local_10;
  char *local_c;
  char *local_8;
  
  local_14 = 0;
  local_424 = 0;
  if (param_3 == 0) {
    local_424 = 0;
  }
  else {
    iVar4 = (int)param_1 >> 5;
    if ((*(byte *)((&DAT_10021600)[iVar4] + 4 + (param_1 & 0x1f) * 0x24) & 0x20) != 0) {
      FUN_1000af00(param_1,0,2);
    }
    if (((int)*(char *)((&DAT_10021600)[iVar4] + 4 + (param_1 & 0x1f) * 0x24) & 0x80U) == 0) {
      BVar2 = WriteFile(*(HANDLE *)((&DAT_10021600)[iVar4] + (param_1 & 0x1f) * 0x24),param_2,
                        param_3,&local_41c,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) {
        local_10 = GetLastError();
      }
      else {
        local_10 = 0;
        local_14 = local_41c;
      }
    }
    else {
      local_8 = param_2;
      local_10 = 0;
      do {
        if (param_3 <= (uint)((int)local_8 - (int)param_2)) break;
        local_c = local_418;
        while (((int)local_c - (int)local_418 < 0x400 &&
               ((uint)((int)local_8 - (int)param_2) < param_3))) {
          cVar1 = *local_8;
          local_8 = local_8 + 1;
          if (cVar1 == '\n') {
            local_424 = local_424 + 1;
            *local_c = '\r';
            local_c = local_c + 1;
          }
          *local_c = cVar1;
          local_c = local_c + 1;
        }
        BVar2 = WriteFile(*(HANDLE *)((&DAT_10021600)[iVar4] + (param_1 & 0x1f) * 0x24),local_418,
                          (int)local_c - (int)local_418,&local_41c,(LPOVERLAPPED)0x0);
        if (BVar2 == 0) {
          local_10 = GetLastError();
          break;
        }
        local_14 = local_14 + local_41c;
      } while ((int)local_c - (int)local_418 <= (int)local_41c);
    }
    if (local_14 == 0) {
      if (local_10 == 0) {
        if (((*(byte *)((&DAT_10021600)[iVar4] + 4 + (param_1 & 0x1f) * 0x24) & 0x40) == 0) ||
           (*param_2 != '\x1a')) {
          pDVar3 = FUN_10009570();
          *pDVar3 = 0x1c;
          pDVar3 = FUN_10009580();
          *pDVar3 = 0;
          local_424 = -1;
        }
        else {
          local_424 = 0;
        }
      }
      else {
        if (local_10 == 5) {
          pDVar3 = FUN_10009570();
          *pDVar3 = 9;
          pDVar3 = FUN_10009580();
          *pDVar3 = local_10;
        }
        else {
          __dosmaperr(local_10);
        }
        local_424 = -1;
      }
    }
    else {
      local_424 = local_14 - local_424;
    }
  }
  return local_424;
}



/* ==== FUN_1000b2d0 @ 1000b2d0 ==== 
 * signature: undefined __cdecl FUN_1000b2d0(undefined4 * param_1)
 * body: 1000b2d0-1000b396
 */

void __cdecl FUN_1000b2d0(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 == (undefined4 *)0x0) &&
     (iVar2 = FUN_10005d40(2,0x10019e50,0x2e,0,(byte *)"str != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  DAT_100200f8 = DAT_100200f8 + 1;
  uVar3 = FUN_10001ff0((void *)0x1000,2,0x10019e50,0x3b);
  param_1[2] = uVar3;
  if (param_1[2] == 0) {
    param_1[3] = param_1[3] | 4;
    param_1[2] = param_1 + 5;
    param_1[6] = 2;
  }
  else {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return;
}



/* ==== __isatty @ 1000b3a0 ==== 
 * signature: int __cdecl __isatty(int _FileHandle)
 * body: 1000b3a0-1000b3d1
 * note: Library Function - Single Match  __isatty  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Debug */

int __cdecl __isatty(int _FileHandle)

{
  uint uVar1;
  
  if ((uint)_FileHandle < DAT_1002173c) {
    uVar1 = (int)*(char *)((&DAT_10021600)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x24) &
            0x40;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1000b3e0 @ 1000b3e0 ==== 
 * signature: int __cdecl FUN_1000b3e0(LPSTR param_1, undefined2 param_2)
 * body: 1000b3e0-1000b456
 */

int __cdecl FUN_1000b3e0(LPSTR param_1,undefined2 param_2)

{
  LONG LVar1;
  undefined2 extraout_var;
  undefined2 uVar3;
  int iVar2;
  void *this;
  bool bVar4;
  
  LVar1 = InterlockedIncrement(&DAT_10020274);
  bVar4 = DAT_10020264 == 0;
  uVar3 = (short)((uint)LVar1 >> 0x10);
  if (!bVar4) {
    InterlockedDecrement(&DAT_10020274);
    FUN_10005660(this,0x13);
    uVar3 = extraout_var;
  }
  iVar2 = FUN_1000b460(param_1,CONCAT22(uVar3,param_2));
  if (bVar4) {
    InterlockedDecrement(&DAT_10020274);
  }
  else {
    FUN_10005700(0x13);
  }
  return iVar2;
}



/* ==== FUN_1000b460 @ 1000b460 ==== 
 * signature: int __cdecl FUN_1000b460(LPSTR param_1, uint param_2)
 * body: 1000b460-1000b4ff
 */

int __cdecl FUN_1000b460(LPSTR param_1,uint param_2)

{
  DWORD *pDVar1;
  BOOL local_c;
  int local_8;
  
  if (param_1 == (LPSTR)0x0) {
    local_8 = 0;
  }
  else if (DAT_100200c8 == 0) {
    if ((param_2 & 0xffff) < 0x100) {
      *param_1 = (CHAR)param_2;
      local_8 = 1;
    }
    else {
      pDVar1 = FUN_10009570();
      *pDVar1 = 0x2a;
      local_8 = -1;
    }
  }
  else {
    local_c = 0;
    local_8 = WideCharToMultiByte(DAT_100200d8,0x220,(LPCWSTR)&param_2,1,param_1,DAT_1001e1d4,
                                  (LPCSTR)0x0,&local_c);
    if ((local_8 == 0) || (local_c != 0)) {
      pDVar1 = FUN_10009570();
      *pDVar1 = 0x2a;
      local_8 = -1;
    }
  }
  return local_8;
}



/* ==== FUN_1000b500 @ 1000b500 ==== 
 * signature: undefined4 __cdecl FUN_1000b500(undefined * * param_1)
 * body: 1000b500-1000b581
 */

undefined4 __cdecl FUN_1000b500(undefined **param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  if ((param_1 == (undefined **)0x0) &&
     (iVar2 = FUN_10005d40(2,0x10019e5c,0x3a,0,(byte *)"stream != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if (((uint)param_1[3] & 0x40) == 0) {
    FUN_10005720(param_1,param_1);
    local_8 = FUN_1000b590((int *)param_1);
    FUN_10005790(param_1);
  }
  else {
    param_1[3] = (undefined *)0x0;
  }
  return local_8;
}



/* ==== FUN_1000b590 @ 1000b590 ==== 
 * signature: undefined4 __cdecl FUN_1000b590(int * param_1)
 * body: 1000b590-1000b64d
 */

undefined4 __cdecl FUN_1000b590(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  if ((param_1 == (int *)0x0) &&
     (iVar2 = FUN_10005d40(2,0x10019e5c,0x77,0,(byte *)"str != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if ((param_1[3] & 0x83U) != 0) {
    local_8 = FUN_1000ab70(param_1);
    FUN_1000c860(param_1);
    iVar2 = FUN_1000c730(param_1[4]);
    if (iVar2 < 0) {
      local_8 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_10002a80((void *)param_1[7],2);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return local_8;
}



/* ==== FUN_1000b650 @ 1000b650 ==== 
 * signature: DWORD __cdecl FUN_1000b650(uint param_1)
 * body: 1000b650-1000b721
 */

DWORD __cdecl FUN_1000b650(uint param_1)

{
  DWORD *pDVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD local_8;
  
  if ((DAT_1002173c <= param_1) ||
     ((*(byte *)((&DAT_10021600)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) == 0)) {
    pDVar1 = FUN_10009570();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  FUN_1000bc20(param_1);
  if ((*(byte *)((&DAT_10021600)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0) {
    hFile = (HANDLE)FUN_1000bac0(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      local_8 = GetLastError();
    }
    else {
      local_8 = 0;
    }
    if (local_8 == 0) goto LAB_1000b70f;
    pDVar1 = FUN_10009580();
    *pDVar1 = local_8;
  }
  pDVar1 = FUN_10009570();
  *pDVar1 = 9;
  local_8 = 0xffffffff;
LAB_1000b70f:
  __unlock_fhandle(param_1);
  return local_8;
}



/* ==== FUN_1000b730 @ 1000b730 ==== 
 * signature: uint __fastcall FUN_1000b730(void * param_1)
 * body: 1000b730-1000b911
 */

uint __fastcall FUN_1000b730(void *param_1)

{
  int local_10;
  uint local_c;
  undefined4 *local_8;
  
  local_c = 0xffffffff;
  FUN_10005660(param_1,0x12);
  local_10 = 0;
  do {
    if (0x3f < local_10) {
LAB_1000b900:
      FUN_10005700(0x12);
      return local_c;
    }
    if ((&DAT_10021600)[local_10] == 0) {
      local_8 = (undefined4 *)FUN_10001ff0((void *)0x480,2,0x10019e78,0x79);
      if (local_8 != (undefined4 *)0x0) {
        (&DAT_10021600)[local_10] = local_8;
        DAT_1002173c = DAT_1002173c + 0x20;
        for (; local_8 < (undefined4 *)((&DAT_10021600)[local_10] + 0x480); local_8 = local_8 + 9) {
          *(undefined1 *)(local_8 + 1) = 0;
          *local_8 = 0xffffffff;
          *(undefined1 *)((int)local_8 + 5) = 10;
          local_8[2] = 0;
        }
        local_c = local_10 << 5;
        FUN_1000bc20(local_c);
      }
      goto LAB_1000b900;
    }
    for (local_8 = (undefined4 *)(&DAT_10021600)[local_10];
        local_8 < (undefined4 *)((&DAT_10021600)[local_10] + 0x480); local_8 = local_8 + 9) {
      if ((*(byte *)(local_8 + 1) & 1) == 0) {
        if (local_8[2] == 0) {
          FUN_10005660(local_8,0x11);
          if (local_8[2] == 0) {
            InitializeCriticalSection((LPCRITICAL_SECTION)(local_8 + 3));
            local_8[2] = local_8[2] + 1;
          }
          FUN_10005700(0x11);
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(local_8 + 3));
        if ((*(byte *)(local_8 + 1) & 1) == 0) {
          *local_8 = 0xffffffff;
          local_c = local_10 * 0x20 + ((int)local_8 - (&DAT_10021600)[local_10]) / 0x24;
          break;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(local_8 + 3));
      }
    }
    if (local_c != 0xffffffff) goto LAB_1000b900;
    local_10 = local_10 + 1;
  } while( true );
}



/* ==== __set_osfhnd @ 1000b920 ==== 
 * signature: int __cdecl __set_osfhnd(int param_1, intptr_t param_2)
 * body: 1000b920-1000b9d6
 * note: Library Function - Single Match  __set_osfhnd  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2003 Debug */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int iVar1;
  DWORD *pDVar2;
  
  if (((uint)param_1 < DAT_1002173c) &&
     (*(int *)((&DAT_10021600)[param_1 >> 5] + (param_1 & 0x1fU) * 0x24) == -1)) {
    if (DAT_1001fcb8 == 1) {
      if (param_1 == 0) {
        SetStdHandle(0xfffffff6,(HANDLE)param_2);
      }
      else if (param_1 == 1) {
        SetStdHandle(0xfffffff5,(HANDLE)param_2);
      }
      else if (param_1 == 2) {
        SetStdHandle(0xfffffff4,(HANDLE)param_2);
      }
    }
    *(intptr_t *)((&DAT_10021600)[param_1 >> 5] + (param_1 & 0x1fU) * 0x24) = param_2;
    iVar1 = 0;
  }
  else {
    pDVar2 = FUN_10009570();
    *pDVar2 = 9;
    pDVar2 = FUN_10009580();
    *pDVar2 = 0;
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_1000b9e0 @ 1000b9e0 ==== 
 * signature: undefined4 __cdecl FUN_1000b9e0(uint param_1)
 * body: 1000b9e0-1000bab7
 */

undefined4 __cdecl FUN_1000b9e0(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  int iVar3;
  
  if (((param_1 < DAT_1002173c) &&
      (iVar3 = (int)param_1 >> 5,
      (*(byte *)((&DAT_10021600)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) &&
     (*(int *)((&DAT_10021600)[iVar3] + (param_1 & 0x1f) * 0x24) != -1)) {
    if (DAT_1001fcb8 == 1) {
      if (param_1 == 0) {
        SetStdHandle(0xfffffff6,(HANDLE)0x0);
      }
      else if (param_1 == 1) {
        SetStdHandle(0xfffffff5,(HANDLE)0x0);
      }
      else if (param_1 == 2) {
        SetStdHandle(0xfffffff4,(HANDLE)0x0);
      }
    }
    *(undefined4 *)((&DAT_10021600)[iVar3] + (param_1 & 0x1f) * 0x24) = 0xffffffff;
    uVar1 = 0;
  }
  else {
    pDVar2 = FUN_10009570();
    *pDVar2 = 9;
    pDVar2 = FUN_10009580();
    *pDVar2 = 0;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ==== FUN_1000bac0 @ 1000bac0 ==== 
 * signature: undefined4 __cdecl FUN_1000bac0(uint param_1)
 * body: 1000bac0-1000bb25
 */

undefined4 __cdecl FUN_1000bac0(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_1002173c) &&
     ((*(byte *)((&DAT_10021600)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    uVar2 = *(undefined4 *)((&DAT_10021600)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  else {
    pDVar1 = FUN_10009570();
    *pDVar1 = 9;
    pDVar1 = FUN_10009580();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_1000bb30 @ 1000bb30 ==== 
 * signature: uint __cdecl FUN_1000bb30(HANDLE param_1, uint param_2)
 * body: 1000bb30-1000bc1b
 */

uint __cdecl FUN_1000bb30(HANDLE param_1,uint param_2)

{
  DWORD DVar1;
  uint _Filehandle;
  DWORD *pDVar2;
  void *extraout_ECX;
  byte local_10;
  
  local_10 = 0;
  if ((param_2 & 8) != 0) {
    local_10 = 0x20;
  }
  if ((param_2 & 0x4000) != 0) {
    local_10 = local_10 | 0x80;
  }
  DVar1 = GetFileType(param_1);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    __dosmaperr(DVar1);
    _Filehandle = 0xffffffff;
  }
  else {
    if (DVar1 == 2) {
      local_10 = local_10 | 0x40;
    }
    else if (DVar1 == 3) {
      local_10 = local_10 | 8;
    }
    _Filehandle = FUN_1000b730(extraout_ECX);
    if (_Filehandle == 0xffffffff) {
      pDVar2 = FUN_10009570();
      *pDVar2 = 0x18;
      pDVar2 = FUN_10009580();
      *pDVar2 = 0;
      _Filehandle = 0xffffffff;
    }
    else {
      __set_osfhnd(_Filehandle,(intptr_t)param_1);
      *(byte *)((&DAT_10021600)[(int)_Filehandle >> 5] + 4 + (_Filehandle & 0x1f) * 0x24) =
           local_10 | 1;
      __unlock_fhandle(_Filehandle);
    }
  }
  return _Filehandle;
}



/* ==== FUN_1000bc20 @ 1000bc20 ==== 
 * signature: undefined __cdecl FUN_1000bc20(uint param_1)
 * body: 1000bc20-1000bca5
 */

void __cdecl FUN_1000bc20(uint param_1)

{
  int iVar1;
  void *this;
  
  this = (void *)((param_1 & 0x1f) * 0x24);
  iVar1 = (&DAT_10021600)[(int)param_1 >> 5];
  if (*(int *)((int)this + iVar1 + 8) == 0) {
    FUN_10005660(this,0x11);
    if (*(int *)((int)this + iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + iVar1 + 0xc));
      *(int *)((int)this + iVar1 + 8) = *(int *)((int)this + iVar1 + 8) + 1;
    }
    FUN_10005700(0x11);
  }
  EnterCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_10021600)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



/* ==== __unlock_fhandle @ 1000bcb0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 1000bcb0-1000bcd5
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 2003 Debug */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_10021600)[_Filehandle >> 5] + 0xc + (_Filehandle & 0x1fU) * 0x24));
  return;
}



/* ==== __fptrap @ 1000bce0 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 1000bce0-1000bcee
 * note: Library Function - Single Match  __fptrap  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __fptrap
   
   Library: Visual Studio 2003 Debug */

void __cdecl __fptrap(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_1000bcf0 @ 1000bcf0 ==== 
 * signature: uint * __thiscall FUN_1000bcf0(void * this, int param_1, uint * param_2)
 * body: 1000bcf0-1000c0de
 */

uint * __thiscall FUN_1000bcf0(void *this,int param_1,uint *param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  uint *local_b4;
  uint *local_b0;
  uint *local_ac;
  uint *local_a0;
  uint local_9c [33];
  int local_18;
  int local_14;
  int local_10;
  uint *local_c;
  int local_8;
  
  if ((param_1 < 0) || (5 < param_1)) {
    local_c = (uint *)0x0;
  }
  else {
    FUN_10005660(this,0x13);
    local_8 = 1;
    DAT_10020264 = DAT_10020264 + 1;
    while (DAT_10020274 != 0) {
      Sleep(1);
    }
    if (param_1 == 0) {
      local_18 = 1;
      local_10 = 0;
      if (param_2 == (uint *)0x0) {
        local_c = FUN_1000c270();
      }
      else if ((((char)*param_2 == 'L') && (*(char *)((int)param_2 + 1) == 'C')) &&
              (*(char *)((int)param_2 + 2) == '_')) {
        local_a0 = param_2;
        do {
          pcVar1 = _strpbrk((char *)local_a0,"=;");
          if (((pcVar1 == (char *)0x0) || (sVar4 = (int)pcVar1 - (int)local_a0, sVar4 == 0)) ||
             (*pcVar1 == ';')) {
            if (local_8 != 0) {
              FUN_10005700(0x13);
              DAT_10020264 = DAT_10020264 + -1;
            }
            return (uint *)0x0;
          }
          local_14 = 1;
          while ((local_14 < 6 &&
                 ((iVar2 = _strncmp(*(char **)(local_14 * 0xc + 0x1001e5f0),(char *)local_a0,sVar4),
                  iVar2 != 0 ||
                  (sVar3 = _strlen(*(char **)(local_14 * 0xc + 0x1001e5f0)), sVar4 != sVar3))))) {
            local_14 = local_14 + 1;
          }
          pcVar1 = pcVar1 + 1;
          sVar4 = _strcspn(pcVar1,";");
          if ((sVar4 == 0) && (*pcVar1 != ';')) {
            if (local_8 != 0) {
              FUN_10005700(0x13);
              DAT_10020264 = DAT_10020264 + -1;
            }
            return (uint *)0x0;
          }
          if (local_14 < 6) {
            _strncpy((char *)local_9c,pcVar1,sVar4);
            *(undefined1 *)((int)local_9c + sVar4) = 0;
            iVar2 = FUN_1000c0e0(local_14,local_9c);
            if (iVar2 != 0) {
              local_10 = local_10 + 1;
            }
          }
          local_a0 = (uint *)(pcVar1 + sVar4);
          if ((char)*local_a0 != '\0') {
            local_a0 = (uint *)((int)local_a0 + 1);
          }
        } while ((char)*local_a0 != '\0');
        if (local_10 == 0) {
          local_b0 = (uint *)0x0;
        }
        else {
          local_b0 = FUN_1000c270();
        }
        local_c = local_b0;
      }
      else {
        local_c = FUN_1000c370(param_2,local_9c,(undefined4 *)0x0,(undefined4 *)0x0);
        if (local_c != (uint *)0x0) {
          for (local_14 = 0; local_14 < 6; local_14 = local_14 + 1) {
            if (local_14 != 0) {
              iVar2 = _strcmp((char *)local_9c,(&DAT_1001e5f4)[local_14 * 3]);
              if (iVar2 == 0) {
                local_10 = local_10 + 1;
              }
              else {
                iVar2 = FUN_1000c0e0(local_14,local_9c);
                if (iVar2 == 0) {
                  local_18 = 0;
                }
                else {
                  local_10 = local_10 + 1;
                }
              }
            }
          }
          if (local_18 == 0) {
            if (local_10 == 0) {
              local_b4 = (uint *)0x0;
            }
            else {
              local_b4 = FUN_1000c270();
            }
            local_c = local_b4;
          }
          else {
            local_c = FUN_1000c270();
            FUN_10002a80(DAT_1001e5f4,2);
            DAT_1001e5f4 = (void *)0x0;
          }
        }
      }
    }
    else {
      if (param_2 == (uint *)0x0) {
        local_ac = (&DAT_1001e5f4)[param_1 * 3];
      }
      else {
        local_ac = (uint *)FUN_1000c0e0(param_1,param_2);
      }
      local_c = local_ac;
    }
    if (local_8 != 0) {
      FUN_10005700(0x13);
      DAT_10020264 = DAT_10020264 + -1;
    }
  }
  return local_c;
}



/* ==== FUN_1000c0e0 @ 1000c0e0 ==== 
 * signature: undefined4 __cdecl FUN_1000c0e0(int param_1, uint * param_2)
 * body: 1000c0e0-1000c260
 */

undefined4 __cdecl FUN_1000c0e0(int param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  size_t sVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint local_ac [2];
  undefined4 local_a4;
  uint local_a0 [33];
  undefined4 local_1c;
  undefined4 local_18 [2];
  undefined *local_10;
  uint *local_c;
  undefined4 local_8;
  
  puVar1 = FUN_1000c370(param_2,local_a0,local_ac,&local_a4);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar6 = 0x134;
    pcVar5 = "setlocal.c";
    uVar4 = 2;
    sVar3 = _strlen((char *)local_a0);
    local_c = (uint *)FUN_10001ff0((void *)(sVar3 + 1),uVar4,(int)pcVar5,iVar6);
    if (local_c == (uint *)0x0) {
      uVar2 = 0;
    }
    else {
      local_10 = (undefined *)(&DAT_1001e5f4)[param_1 * 3];
      local_8 = *(undefined4 *)(&DAT_100200c0 + param_1 * 4);
      FUN_100083e0(local_18,(undefined4 *)(&DAT_10020138 + param_1 * 6),6);
      local_1c = DAT_100200d8;
      puVar1 = FUN_10007890(local_c,local_a0);
      (&DAT_1001e5f4)[param_1 * 3] = puVar1;
      *(uint *)(&DAT_100200c0 + param_1 * 4) = local_ac[0] & 0xffff;
      FUN_100083e0((undefined4 *)(&DAT_10020138 + param_1 * 6),local_ac,6);
      if (param_1 == 2) {
        DAT_100200d8 = local_a4;
      }
      iVar6 = (**(code **)(&DAT_1001e5f8 + param_1 * 0xc))();
      if (iVar6 == 0) {
        if (local_10 != &DAT_1001e5e8) {
          FUN_10002a80(local_10,2);
        }
        uVar2 = (&DAT_1001e5f4)[param_1 * 3];
      }
      else {
        (&DAT_1001e5f4)[param_1 * 3] = local_10;
        FUN_10002a80(local_c,2);
        *(undefined4 *)(&DAT_100200c0 + param_1 * 4) = local_8;
        DAT_100200d8 = local_1c;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* ==== FUN_1000c270 @ 1000c270 ==== 
 * signature: uint * __stdcall FUN_1000c270(void)
 * body: 1000c270-1000c36f
 */

uint * FUN_1000c270(void)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int local_8;
  
  bVar1 = true;
  if (DAT_1001e5f4 == (uint *)0x0) {
    DAT_1001e5f4 = (uint *)FUN_10001ff0((void *)0x351,2,0x10019ecc,0x166);
  }
  *(undefined1 *)DAT_1001e5f4 = 0;
  for (local_8 = 1; __strcats(DAT_1001e5f4,3), local_8 < 5; local_8 = local_8 + 1) {
    FUN_100078a0(DAT_1001e5f4,(uint *)&DAT_10019ec4);
    iVar2 = _strcmp((char *)(&DAT_1001e5f4)[local_8 * 3],(char *)(&DAT_1001e5f4)[(local_8 + 1) * 3])
    ;
    if (iVar2 != 0) {
      bVar1 = false;
    }
  }
  puVar3 = DAT_1001e5f4;
  if (bVar1) {
    FUN_10002a80(DAT_1001e5f4,2);
    DAT_1001e5f4 = (uint *)0x0;
    puVar3 = (uint *)PTR_DAT_1001e60c;
  }
  return puVar3;
}



/* ==== FUN_1000c370 @ 1000c370 ==== 
 * signature: uint * __cdecl FUN_1000c370(uint * param_1, uint * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1000c370-1000c4f3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl FUN_1000c370(uint *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint local_8c [34];
  
  if (param_1 == (uint *)0x0) {
    param_2 = (uint *)0x0;
  }
  else if (((char)*param_1 == 'C') && (*(char *)((int)param_1 + 1) == '\0')) {
    *(undefined1 *)param_2 = 0x43;
    *(undefined1 *)((int)param_2 + 1) = 0;
    if (param_3 != (undefined4 *)0x0) {
      *(undefined2 *)param_3 = 0;
      *(undefined2 *)((int)param_3 + 2) = 0;
      *(undefined2 *)(param_3 + 1) = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
  }
  else {
    iVar1 = _strcmp(&DAT_1001e6c0,(char *)param_1);
    if ((iVar1 != 0) && (iVar1 = _strcmp(&DAT_1001e638,(char *)param_1), iVar1 != 0)) {
      iVar1 = FUN_1000c560((char *)local_8c,(char *)param_1);
      if (iVar1 != 0) {
        return (uint *)0x0;
      }
      iVar1 = FUN_1000e0d0((char *)local_8c,(undefined2 *)&DAT_10020110,(int)local_8c);
      if (iVar1 == 0) {
        return (uint *)0x0;
      }
      _DAT_10020118 = (uint)DAT_10020114;
      ___lc_lctostr((uint *)&DAT_1001e6c0,local_8c);
      if ((char)*param_1 == '\0') {
        FUN_10007890((uint *)&DAT_1001e638,(uint *)&DAT_1001e6c0);
      }
      else {
        FUN_10007890((uint *)&DAT_1001e638,param_1);
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      FUN_100083e0(param_3,(undefined4 *)&DAT_10020110,6);
    }
    if (param_4 != (undefined4 *)0x0) {
      FUN_100083e0(param_4,(undefined4 *)&DAT_10020118,4);
    }
    FUN_10007890(param_2,(uint *)&DAT_1001e6c0);
    param_2 = (uint *)&DAT_1001e6c0;
  }
  return param_2;
}



/* ==== FUN_1000c500 @ 1000c500 ==== 
 * signature: undefined4 __stdcall FUN_1000c500(void)
 * body: 1000c500-1000c506
 */

undefined4 FUN_1000c500(void)

{
  return 0;
}



/* ==== __strcats @ 1000c510 ==== 
 * signature: undefined __cdecl __strcats(uint * param_1, int param_2)
 * body: 1000c510-1000c55e
 * note: Library Function - Single Match  __strcats  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __strcats
   
   Library: Visual Studio 2003 Debug */

void __cdecl __strcats(uint *param_1,int param_2)

{
  int local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)&stack0x0000000c;
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    FUN_100078a0(param_1,(uint *)*local_8);
    local_8 = local_8 + 1;
  }
  return;
}



/* ==== FUN_1000c560 @ 1000c560 ==== 
 * signature: undefined4 __cdecl FUN_1000c560(char * param_1, char * param_2)
 * body: 1000c560-1000c6bc
 */

undefined4 __cdecl FUN_1000c560(char *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  size_t _Count;
  int local_8;
  
  _memset(param_1,0,0x88);
  if (*param_2 == '\0') {
    uVar2 = 0;
  }
  else if ((*param_2 == '.') && (param_2[1] != '\0')) {
    FUN_10007890((uint *)(param_1 + 0x80),(uint *)(param_2 + 1));
    uVar2 = 0;
  }
  else {
    local_8 = 0;
    while (_Count = _strcspn(param_2,"_.,"), _Count != 0) {
      cVar1 = param_2[_Count];
      if (((local_8 == 0) && ((int)_Count < 0x40)) && (cVar1 != '.')) {
        _strncpy(param_1,param_2,_Count);
      }
      else if (((local_8 == 1) && ((int)_Count < 0x40)) && (cVar1 != '_')) {
        _strncpy(param_1 + 0x40,param_2,_Count);
      }
      else {
        if ((local_8 != 2) || ((cVar1 != '\0' && (cVar1 != ',')))) {
          return 0xffffffff;
        }
        _strncpy(param_1 + 0x80,param_2,_Count);
      }
      if ((cVar1 == ',') || (cVar1 == '\0')) {
        return 0;
      }
      param_2 = param_2 + _Count + 1;
      local_8 = local_8 + 1;
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== ___lc_lctostr @ 1000c6c0 ==== 
 * signature: undefined __cdecl ___lc_lctostr(uint * param_1, uint * param_2)
 * body: 1000c6c0-1000c724
 * note: Library Function - Single Match  ___lc_lctostr  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    ___lc_lctostr
   
   Library: Visual Studio 2003 Debug */

void __cdecl ___lc_lctostr(uint *param_1,uint *param_2)

{
  FUN_10007890(param_1,param_2);
  if ((char)param_2[0x10] != '\0') {
    __strcats(param_1,2);
  }
  if ((char)param_2[0x20] != '\0') {
    __strcats(param_1,2);
  }
  return;
}



/* ==== FUN_1000c730 @ 1000c730 ==== 
 * signature: undefined4 __cdecl FUN_1000c730(uint param_1)
 * body: 1000c730-1000c7a9
 */

undefined4 __cdecl FUN_1000c730(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_1002173c) &&
     ((*(byte *)((&DAT_10021600)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_1000bc20(param_1);
    uVar2 = __close_lk(param_1);
    __unlock_fhandle(param_1);
  }
  else {
    pDVar1 = FUN_10009570();
    *pDVar1 = 9;
    pDVar1 = FUN_10009580();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== __close_lk @ 1000c7b0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 1000c7b0-1000c859
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 2003 Debug */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  undefined4 uVar4;
  ulong local_8;
  
  iVar1 = FUN_1000bac0(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_1000bac0(1);
      iVar2 = FUN_1000bac0(2);
      if (iVar1 == iVar2) goto LAB_1000c803;
    }
    hObject = (HANDLE)FUN_1000bac0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      local_8 = GetLastError();
      goto LAB_1000c815;
    }
  }
LAB_1000c803:
  local_8 = 0;
LAB_1000c815:
  FUN_1000b9e0(param_1);
  *(undefined1 *)((&DAT_10021600)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
  if (local_8 == 0) {
    uVar4 = 0;
  }
  else {
    __dosmaperr(local_8);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}



/* ==== FUN_1000c860 @ 1000c860 ==== 
 * signature: undefined __cdecl FUN_1000c860(undefined4 * param_1)
 * body: 1000c860-1000c8f1
 */

void __cdecl FUN_1000c860(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if ((param_1 == (undefined4 *)0x0) &&
     (iVar2 = FUN_10005d40(2,0x10019ee8,0x30,0,(byte *)"stream != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_10002a80((void *)param_1[2],2);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== ___init_time @ 1000c900 ==== 
 * signature: int __cdecl ___init_time(threadlocinfo * _LocInfo)
 * body: 1000c900-1000c9da
 * note: Library Function - Single Match  ___init_time  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    ___init_time
   
   Library: Visual Studio 2003 Debug */

int __cdecl ___init_time(threadlocinfo *_LocInfo)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_100200d4 == 0) {
    PTR_PTR_1001ef7c = (undefined *)&PTR_DAT_1001eed0;
    ___free_lc_time(DAT_1002011c);
    FUN_10002a80(DAT_1002011c,2);
    DAT_1002011c = (int *)0x0;
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)__calloc_dbg(1,0xac,2,0x10019ef4,0x4c);
    if (piVar1 == (int *)0x0) {
      iVar2 = 1;
    }
    else {
      uVar3 = FUN_1000c9e0(piVar1);
      if (uVar3 == 0) {
        PTR_PTR_1001ef7c = (undefined *)piVar1;
        ___free_lc_time(DAT_1002011c);
        FUN_10002a80(DAT_1002011c,2);
        iVar2 = 0;
        DAT_1002011c = piVar1;
      }
      else {
        ___free_lc_time(piVar1);
        FUN_10002a80(piVar1,2);
        iVar2 = 1;
      }
    }
  }
  return iVar2;
}



/* ==== FUN_1000c9e0 @ 1000c9e0 ==== 
 * signature: uint __cdecl FUN_1000c9e0(int * param_1)
 * body: 1000c9e0-1000cf61
 */

uint __cdecl FUN_1000c9e0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  
  uVar41 = (uint)DAT_10020156;
  uVar1 = (uint)DAT_10020158;
  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = FUN_10010220(1,uVar41,0x31,param_1 + 1);
    uVar3 = FUN_10010220(1,uVar41,0x32,param_1 + 2);
    uVar4 = FUN_10010220(1,uVar41,0x33,param_1 + 3);
    uVar5 = FUN_10010220(1,uVar41,0x34,param_1 + 4);
    uVar6 = FUN_10010220(1,uVar41,0x35,param_1 + 5);
    uVar7 = FUN_10010220(1,uVar41,0x36,param_1 + 6);
    uVar8 = FUN_10010220(1,uVar41,0x37,param_1);
    uVar9 = FUN_10010220(1,uVar41,0x2a,param_1 + 8);
    uVar10 = FUN_10010220(1,uVar41,0x2b,param_1 + 9);
    uVar11 = FUN_10010220(1,uVar41,0x2c,param_1 + 10);
    uVar12 = FUN_10010220(1,uVar41,0x2d,param_1 + 0xb);
    uVar13 = FUN_10010220(1,uVar41,0x2e,param_1 + 0xc);
    uVar14 = FUN_10010220(1,uVar41,0x2f,param_1 + 0xd);
    uVar15 = FUN_10010220(1,uVar41,0x30,param_1 + 7);
    uVar16 = FUN_10010220(1,uVar41,0x44,param_1 + 0xe);
    uVar17 = FUN_10010220(1,uVar41,0x45,param_1 + 0xf);
    uVar18 = FUN_10010220(1,uVar41,0x46,param_1 + 0x10);
    uVar19 = FUN_10010220(1,uVar41,0x47,param_1 + 0x11);
    uVar20 = FUN_10010220(1,uVar41,0x48,param_1 + 0x12);
    uVar21 = FUN_10010220(1,uVar41,0x49,param_1 + 0x13);
    uVar22 = FUN_10010220(1,uVar41,0x4a,param_1 + 0x14);
    uVar23 = FUN_10010220(1,uVar41,0x4b,param_1 + 0x15);
    uVar24 = FUN_10010220(1,uVar41,0x4c,param_1 + 0x16);
    uVar25 = FUN_10010220(1,uVar41,0x4d,param_1 + 0x17);
    uVar26 = FUN_10010220(1,uVar41,0x4e,param_1 + 0x18);
    uVar27 = FUN_10010220(1,uVar41,0x4f,param_1 + 0x19);
    uVar28 = FUN_10010220(1,uVar41,0x38,param_1 + 0x1a);
    uVar29 = FUN_10010220(1,uVar41,0x39,param_1 + 0x1b);
    uVar30 = FUN_10010220(1,uVar41,0x3a,param_1 + 0x1c);
    uVar31 = FUN_10010220(1,uVar41,0x3b,param_1 + 0x1d);
    uVar32 = FUN_10010220(1,uVar41,0x3c,param_1 + 0x1e);
    uVar33 = FUN_10010220(1,uVar41,0x3d,param_1 + 0x1f);
    uVar34 = FUN_10010220(1,uVar41,0x3e,param_1 + 0x20);
    uVar35 = FUN_10010220(1,uVar41,0x3f,param_1 + 0x21);
    uVar36 = FUN_10010220(1,uVar41,0x40,param_1 + 0x22);
    uVar37 = FUN_10010220(1,uVar41,0x41,param_1 + 0x23);
    uVar38 = FUN_10010220(1,uVar41,0x42,param_1 + 0x24);
    uVar39 = FUN_10010220(1,uVar41,0x43,param_1 + 0x25);
    uVar40 = FUN_10010220(1,uVar41,0x28,param_1 + 0x26);
    uVar41 = FUN_10010220(1,uVar41,0x29,param_1 + 0x27);
    uVar42 = FUN_10010220(1,uVar1,0x1f,param_1 + 0x28);
    uVar43 = FUN_10010220(1,uVar1,0x20,param_1 + 0x29);
    uVar1 = FUN_1000d280(uVar1,(int)param_1);
    uVar1 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12
            | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
            uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31
            | uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 |
            uVar41 | uVar42 | uVar43 | uVar1;
  }
  return uVar1;
}



/* ==== ___free_lc_time @ 1000cf70 ==== 
 * signature: undefined __cdecl ___free_lc_time(undefined4 * param_1)
 * body: 1000cf70-1000d27a
 * note: Library Function - Single Match  ___free_lc_time  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    ___free_lc_time
   
   Library: Visual Studio 2003 Debug */

void __cdecl ___free_lc_time(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_10002a80((void *)param_1[1],2);
    FUN_10002a80((void *)param_1[2],2);
    FUN_10002a80((void *)param_1[3],2);
    FUN_10002a80((void *)param_1[4],2);
    FUN_10002a80((void *)param_1[5],2);
    FUN_10002a80((void *)param_1[6],2);
    FUN_10002a80((void *)*param_1,2);
    FUN_10002a80((void *)param_1[8],2);
    FUN_10002a80((void *)param_1[9],2);
    FUN_10002a80((void *)param_1[10],2);
    FUN_10002a80((void *)param_1[0xb],2);
    FUN_10002a80((void *)param_1[0xc],2);
    FUN_10002a80((void *)param_1[0xd],2);
    FUN_10002a80((void *)param_1[7],2);
    FUN_10002a80((void *)param_1[0xe],2);
    FUN_10002a80((void *)param_1[0xf],2);
    FUN_10002a80((void *)param_1[0x10],2);
    FUN_10002a80((void *)param_1[0x11],2);
    FUN_10002a80((void *)param_1[0x12],2);
    FUN_10002a80((void *)param_1[0x13],2);
    FUN_10002a80((void *)param_1[0x14],2);
    FUN_10002a80((void *)param_1[0x15],2);
    FUN_10002a80((void *)param_1[0x16],2);
    FUN_10002a80((void *)param_1[0x17],2);
    FUN_10002a80((void *)param_1[0x18],2);
    FUN_10002a80((void *)param_1[0x19],2);
    FUN_10002a80((void *)param_1[0x1a],2);
    FUN_10002a80((void *)param_1[0x1b],2);
    FUN_10002a80((void *)param_1[0x1c],2);
    FUN_10002a80((void *)param_1[0x1d],2);
    FUN_10002a80((void *)param_1[0x1e],2);
    FUN_10002a80((void *)param_1[0x1f],2);
    FUN_10002a80((void *)param_1[0x20],2);
    FUN_10002a80((void *)param_1[0x21],2);
    FUN_10002a80((void *)param_1[0x22],2);
    FUN_10002a80((void *)param_1[0x23],2);
    FUN_10002a80((void *)param_1[0x24],2);
    FUN_10002a80((void *)param_1[0x25],2);
    FUN_10002a80((void *)param_1[0x26],2);
    FUN_10002a80((void *)param_1[0x27],2);
    FUN_10002a80((void *)param_1[0x28],2);
    FUN_10002a80((void *)param_1[0x29],2);
    FUN_10002a80((void *)param_1[0x2a],2);
  }
  return;
}



/* ==== FUN_1000d280 @ 1000d280 ==== 
 * signature: uint __cdecl FUN_1000d280(LCID param_1, int param_2)
 * body: 1000d280-1000d434
 */

uint __cdecl FUN_1000d280(LCID param_1,int param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  char *local_18;
  int local_14;
  char *local_10;
  int local_c;
  char *local_8;
  
  local_c = 0;
  local_14 = 0;
  uVar3 = FUN_10010220(0,param_1,0x23,&local_c);
  uVar4 = FUN_10010220(0,param_1,0x25,&local_14);
  uVar5 = FUN_10010220(1,param_1,0x1e,(int *)&local_10);
  uVar5 = uVar3 | uVar4 | uVar5;
  if (uVar5 == 0) {
    uVar6 = FUN_10001ff0((void *)0xd,2,0x10019ef4,0x107);
    *(undefined4 *)(param_2 + 0xa8) = uVar6;
    puVar1 = *(undefined1 **)(param_2 + 0xa8);
    if (local_c == 0) {
      *puVar1 = 0x68;
      local_8 = puVar1 + 1;
      if (local_14 != 0) {
        *local_8 = 'h';
        local_8 = puVar1 + 2;
      }
    }
    else {
      *puVar1 = 0x48;
      local_8 = puVar1 + 1;
      if (local_14 != 0) {
        *local_8 = 'H';
        local_8 = puVar1 + 2;
      }
    }
    for (local_18 = local_10; *local_18 != '\0'; local_18 = local_18 + 1) {
      *local_8 = *local_18;
      local_8 = local_8 + 1;
    }
    *local_8 = 'm';
    pcVar2 = local_8 + 1;
    if (local_14 != 0) {
      local_8[1] = 'm';
      pcVar2 = local_8 + 2;
    }
    local_8 = pcVar2;
    for (local_18 = local_10; *local_18 != '\0'; local_18 = local_18 + 1) {
      *local_8 = *local_18;
      local_8 = local_8 + 1;
    }
    *local_8 = 's';
    local_8[1] = 's';
    local_8 = local_8 + 2;
    *local_8 = '\0';
    FUN_10002a80(local_10,2);
  }
  return uVar5;
}



/* ==== FUN_1000d440 @ 1000d440 ==== 
 * signature: undefined4 __stdcall FUN_1000d440(void)
 * body: 1000d440-1000d6e5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000d440(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = (uint)DAT_10020152;
  if (DAT_100200d0 == 0) {
    FUN_10002a80(DAT_10020120,2);
    FUN_10002a80(DAT_10020124,2);
    FUN_10002a80(DAT_10020128,2);
    DAT_10020120 = (void *)0x0;
    DAT_10020124 = (void *)0x0;
    DAT_10020128 = (char *)0x0;
    uVar5 = FUN_10001ff0((void *)0x2,2,0x10019f00,0x88);
    *(undefined4 *)PTR_PTR_1001efb8 = uVar5;
    if (*(int *)PTR_PTR_1001efb8 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      FUN_10007890(*(uint **)PTR_PTR_1001efb8,(uint *)&DAT_10019ee0);
      uVar5 = FUN_10001ff0((void *)0x2,2,0x10019f00,0x8d);
      *(undefined4 *)(PTR_PTR_1001efb8 + 4) = uVar5;
      if (*(int *)(PTR_PTR_1001efb8 + 4) == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        **(undefined1 **)(PTR_PTR_1001efb8 + 4) = 0;
        uVar5 = FUN_10001ff0((void *)0x2,2,0x10019f00,0x92);
        *(undefined4 *)(PTR_PTR_1001efb8 + 8) = uVar5;
        if (*(int *)(PTR_PTR_1001efb8 + 8) == 0) {
          uVar5 = 0xffffffff;
        }
        else {
          **(undefined1 **)(PTR_PTR_1001efb8 + 8) = 0;
          DAT_1001e1d8 = **(undefined1 **)PTR_PTR_1001efb8;
          _DAT_1001e1dc = 1;
          uVar5 = 0;
        }
      }
    }
  }
  else {
    iVar2 = FUN_10010220(1,uVar1,0xe,(int *)&DAT_10020120);
    iVar3 = FUN_10010220(1,uVar1,0xf,(int *)&DAT_10020124);
    iVar4 = FUN_10010220(1,uVar1,0x10,(int *)&DAT_10020128);
    fix_grouping(DAT_10020128);
    if ((iVar2 == 0 && iVar3 == 0) && iVar4 == 0) {
      if (*(undefined **)PTR_PTR_1001efb8 != &DAT_1001ef80) {
        FUN_10002a80(*(void **)PTR_PTR_1001efb8,2);
        FUN_10002a80(*(void **)(PTR_PTR_1001efb8 + 4),2);
        FUN_10002a80(*(void **)(PTR_PTR_1001efb8 + 8),2);
      }
      *(void **)PTR_PTR_1001efb8 = DAT_10020120;
      *(void **)(PTR_PTR_1001efb8 + 4) = DAT_10020124;
      *(char **)(PTR_PTR_1001efb8 + 8) = DAT_10020128;
      DAT_1001e1d8 = **(undefined1 **)PTR_PTR_1001efb8;
      _DAT_1001e1dc = 1;
      uVar5 = 0;
    }
    else {
      FUN_10002a80(DAT_10020120,2);
      FUN_10002a80(DAT_10020124,2);
      FUN_10002a80(DAT_10020128,2);
      DAT_10020120 = (void *)0x0;
      DAT_10020124 = (void *)0x0;
      DAT_10020128 = (char *)0x0;
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}



/* ==== fix_grouping @ 1000d6f0 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 1000d6f0-1000d76c
 * note: Library Function - Single Match  _fix_grouping  Library: Visual Studio
 */

/* Library Function - Single Match
    _fix_grouping
   
   Library: Visual Studio */

void __cdecl fix_grouping(char *param_1)

{
  char *local_8;
  
  while (*param_1 != '\0') {
    if ((*param_1 < '0') || ('9' < *param_1)) {
      if (*param_1 == ';') {
        local_8 = param_1;
        do {
          *local_8 = local_8[1];
          local_8 = local_8 + 1;
        } while (*local_8 != '\0');
      }
      else {
        param_1 = param_1 + 1;
      }
    }
    else {
      *param_1 = *param_1 + -0x30;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* ==== FUN_1000d770 @ 1000d770 ==== 
 * signature: undefined4 __stdcall FUN_1000d770(void)
 * body: 1000d770-1000d89f
 */

undefined4 FUN_1000d770(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (DAT_100200cc == 0) {
    PTR_DAT_1001ef88 = *(undefined **)PTR_PTR_1001efb8;
    PTR_DAT_1001ef8c = *(undefined **)(PTR_PTR_1001efb8 + 4);
    PTR_DAT_1001ef90 = *(undefined **)(PTR_PTR_1001efb8 + 8);
    PTR_PTR_1001efb8 = (undefined *)&PTR_DAT_1001ef88;
    FUN_1000db30((int)DAT_1002012c);
    FUN_10002a80(DAT_1002012c,2);
    DAT_1002012c = (undefined4 *)0x0;
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)__calloc_dbg(1,0x30,2,0x10019f0c,0x4a);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar3 = FUN_1000d8a0((int)puVar1);
      if (uVar3 == 0) {
        *puVar1 = *(undefined4 *)PTR_PTR_1001efb8;
        puVar1[1] = *(undefined4 *)(PTR_PTR_1001efb8 + 4);
        puVar1[2] = *(undefined4 *)(PTR_PTR_1001efb8 + 8);
        PTR_PTR_1001efb8 = (undefined *)puVar1;
        FUN_1000db30((int)DAT_1002012c);
        FUN_10002a80(DAT_1002012c,2);
        uVar2 = 0;
        DAT_1002012c = puVar1;
      }
      else {
        FUN_1000db30((int)puVar1);
        FUN_10002a80(puVar1,2);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}



/* ==== FUN_1000d8a0 @ 1000d8a0 ==== 
 * signature: uint __cdecl FUN_1000d8a0(int param_1)
 * body: 1000d8a0-1000daac
 */

uint __cdecl FUN_1000d8a0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar1 = (uint)DAT_1002014c;
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = FUN_10010220(1,uVar1,0x15,(int *)(param_1 + 0xc));
    uVar3 = FUN_10010220(1,uVar1,0x14,(int *)(param_1 + 0x10));
    uVar4 = FUN_10010220(1,uVar1,0x16,(int *)(param_1 + 0x14));
    uVar5 = FUN_10010220(1,uVar1,0x17,(int *)(param_1 + 0x18));
    uVar6 = FUN_10010220(1,uVar1,0x18,(int *)(param_1 + 0x1c));
    fix_grouping(*(char **)(param_1 + 0x1c));
    uVar7 = FUN_10010220(1,uVar1,0x50,(int *)(param_1 + 0x20));
    uVar8 = FUN_10010220(1,uVar1,0x51,(int *)(param_1 + 0x24));
    uVar9 = FUN_10010220(0,uVar1,0x1a,(int *)(param_1 + 0x28));
    uVar10 = FUN_10010220(0,uVar1,0x19,(int *)(param_1 + 0x29));
    uVar11 = FUN_10010220(0,uVar1,0x54,(int *)(param_1 + 0x2a));
    uVar12 = FUN_10010220(0,uVar1,0x55,(int *)(param_1 + 0x2b));
    uVar13 = FUN_10010220(0,uVar1,0x56,(int *)(param_1 + 0x2c));
    uVar14 = FUN_10010220(0,uVar1,0x57,(int *)(param_1 + 0x2d));
    uVar15 = FUN_10010220(0,uVar1,0x52,(int *)(param_1 + 0x2e));
    uVar1 = FUN_10010220(0,uVar1,0x53,(int *)(param_1 + 0x2f));
    uVar1 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12
            | uVar13 | uVar14 | uVar15 | uVar1;
  }
  return uVar1;
}



/* ==== fix_grouping @ 1000dab0 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 1000dab0-1000db2c
 * note: Library Function - Single Match  _fix_grouping  Library: Visual Studio
 */

/* Library Function - Single Match
    _fix_grouping
   
   Library: Visual Studio */

void __cdecl fix_grouping(char *param_1)

{
  char *local_8;
  
  while (*param_1 != '\0') {
    if ((*param_1 < '0') || ('9' < *param_1)) {
      if (*param_1 == ';') {
        local_8 = param_1;
        do {
          *local_8 = local_8[1];
          local_8 = local_8 + 1;
        } while (*local_8 != '\0');
      }
      else {
        param_1 = param_1 + 1;
      }
    }
    else {
      *param_1 = *param_1 + -0x30;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* ==== FUN_1000db30 @ 1000db30 ==== 
 * signature: undefined __cdecl FUN_1000db30(int param_1)
 * body: 1000db30-1000dbc2
 */

void __cdecl FUN_1000db30(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_10020190)) {
    FUN_10002a80(*(void **)(param_1 + 0xc),2);
    FUN_10002a80(*(void **)(param_1 + 0x10),2);
    FUN_10002a80(*(void **)(param_1 + 0x14),2);
    FUN_10002a80(*(void **)(param_1 + 0x18),2);
    FUN_10002a80(*(void **)(param_1 + 0x1c),2);
    FUN_10002a80(*(void **)(param_1 + 0x20),2);
    FUN_10002a80(*(void **)(param_1 + 0x24),2);
  }
  return;
}



/* ==== FUN_1000dbd0 @ 1000dbd0 ==== 
 * signature: undefined4 __stdcall FUN_1000dbd0(void)
 * body: 1000dbd0-1000df6c
 */

undefined4 FUN_1000dbd0(void)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  undefined2 *local_34;
  LPCSTR local_30;
  LPCWSTR local_2c;
  LPCWSTR local_28;
  uint local_24;
  undefined2 *local_20;
  BYTE *local_1c;
  _cpinfo local_18;
  
  local_30 = (LPCSTR)0x0;
  local_2c = (LPCWSTR)0x0;
  if (DAT_100200c8 == 0) {
    PTR_DAT_1001dfc8 = &DAT_1001dfd2;
    PTR_DAT_1001dfcc = &DAT_1001dfd2;
    FUN_10002a80(DAT_10020130,2);
    FUN_10002a80(DAT_10020134,2);
    DAT_10020130 = (void *)0x0;
    DAT_10020134 = (void *)0x0;
    uVar3 = 0;
  }
  else {
    if ((DAT_100200d8 != 0) ||
       (iVar1 = FUN_10010220(0,(uint)DAT_10020144,0xb,(int *)&DAT_100200d8), iVar1 == 0)) {
      local_34 = (undefined2 *)FUN_10001ff0((void *)0x202,2,0x10019f18,0x5b);
      local_20 = (undefined2 *)FUN_10001ff0((void *)0x202,2,0x10019f18,0x5d);
      local_30 = (LPCSTR)FUN_10001ff0((void *)0x101,2,0x10019f18,0x5f);
      local_2c = (LPCWSTR)FUN_10001ff0((void *)0x202,2,0x10019f18,0x61);
      if ((local_34 != (undefined2 *)0x0) &&
         (((local_20 != (undefined2 *)0x0 && (local_30 != (LPCSTR)0x0)) &&
          (local_2c != (LPCWSTR)0x0)))) {
        local_1c = (BYTE *)local_30;
        for (local_24 = 0; (int)local_24 < 0x100; local_24 = local_24 + 1) {
          *local_1c = (CHAR)local_24;
          local_1c = local_1c + 1;
        }
        BVar2 = GetCPInfo(DAT_100200d8,&local_18);
        if ((BVar2 != 0) && (local_18.MaxCharSize < 3)) {
          DAT_1001e1d4 = local_18.MaxCharSize & 0xffff;
          if (1 < DAT_1001e1d4) {
            for (local_1c = local_18.LeadByte; (*local_1c != 0 && (local_1c[1] != 0));
                local_1c = local_1c + 2) {
              for (local_24 = (uint)*local_1c; (int)local_24 <= (int)(uint)local_1c[1];
                  local_24 = local_24 + 1) {
                local_30[local_24] = '\0';
              }
            }
          }
          iVar1 = FUN_10008240(1,local_30,0x100,local_34 + 1,0,0,0);
          if (iVar1 != 0) {
            *local_34 = 0;
            local_28 = local_2c;
            for (local_24 = 0; (int)local_24 < 0x100; local_24 = local_24 + 1) {
              *local_28 = (WCHAR)local_24;
              local_28 = local_28 + 1;
            }
            iVar1 = FUN_10008030(1,local_2c,0x100,local_20 + 1,0,0);
            if (iVar1 != 0) {
              *local_20 = 0;
              if (1 < (int)DAT_1001e1d4) {
                for (local_1c = local_18.LeadByte; (*local_1c != 0 && (local_1c[1] != 0));
                    local_1c = local_1c + 2) {
                  for (local_24 = (uint)*local_1c; (int)local_24 <= (int)(uint)local_1c[1];
                      local_24 = local_24 + 1) {
                    local_34[local_24 + 1] = 0x8000;
                  }
                }
              }
              PTR_DAT_1001dfc8 = (undefined *)(local_34 + 1);
              PTR_DAT_1001dfcc = (undefined *)(local_20 + 1);
              if (DAT_10020130 != (void *)0x0) {
                FUN_10002a80(DAT_10020130,2);
              }
              DAT_10020130 = local_34;
              if (DAT_10020134 != (void *)0x0) {
                FUN_10002a80(DAT_10020134,2);
              }
              DAT_10020134 = local_20;
              FUN_10002a80(local_30,2);
              FUN_10002a80(local_2c,2);
              return 0;
            }
          }
        }
      }
    }
    FUN_10002a80(local_34,2);
    FUN_10002a80(local_20,2);
    FUN_10002a80(local_30,2);
    FUN_10002a80(local_2c,2);
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_1000df70 @ 1000df70 ==== 
 * signature: undefined4 __stdcall FUN_1000df70(void)
 * body: 1000df70-1000df76
 */

undefined4 FUN_1000df70(void)

{
  return 0;
}



/* ==== _strcmp @ 1000df80 ==== 
 * signature: int __cdecl _strcmp(char * _Str1, char * _Str2)
 * body: 1000df80-1000dfc2;1000dfc4-1000dfc9;1000dfcc-1000e003
 * note: Library Function - Single Match  _strcmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar4 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar5 = bVar4 < (byte)*_Str2;
      if (bVar4 != *_Str2) goto LAB_1000dfc4;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_1000df90;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_1000dfc4;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_1000dfc4;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_1000df90:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < (byte)_Str2[2];
    if (bVar4 != _Str2[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_1000dfc4:
  return (uint)bVar5 * -2 + 1;
}



/* ==== _strcspn @ 1000e010 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 1000e010-1000e04d
 * note: Library Function - Single Match  _strcspn  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcspn
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



/* ==== _strncmp @ 1000e050 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 1000e050-1000e087
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== _strpbrk @ 1000e090 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 1000e090-1000e0c9
 * note: Library Function - Single Match  _strpbrk  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== FUN_1000e0d0 @ 1000e0d0 ==== 
 * signature: undefined4 __cdecl FUN_1000e0d0(char * param_1, undefined2 * param_2, int param_3)
 * body: 1000e0d0-1000e2cf
 */

undefined4 __cdecl FUN_1000e0d0(char *param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint _Value;
  BOOL BVar3;
  code *local_c;
  undefined2 local_8;
  
  if (DAT_1002017c == (code *)0x0) {
    iVar1 = FUN_1000eba0();
    if (iVar1 == 0) {
      local_c = FUN_1000ebf0;
    }
    else {
      local_c = GetLocaleInfoA_exref;
    }
    DAT_1002017c = local_c;
  }
  if (param_1 == (char *)0x0) {
    FUN_1000e9f0();
  }
  else {
    DAT_1002016c = param_1;
    if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
      FUN_1000e2d0(0x1001e750,0x40,(int *)&DAT_1002016c);
    }
    DAT_10020170 = param_1 + 0x40;
    if ((DAT_10020170 != (char *)0x0) && (*DAT_10020170 != '\0')) {
      FUN_1000e2d0(0x1001e958,0x16,(int *)&DAT_10020170);
    }
    DAT_10020174 = 0;
    if ((DAT_1002016c == (char *)0x0) || (*DAT_1002016c == '\0')) {
      if ((DAT_10020170 == (char *)0x0) || (*DAT_10020170 == '\0')) {
        FUN_1000e9f0();
      }
      else {
        FUN_1000e8f0();
      }
    }
    else if ((DAT_10020170 == (char *)0x0) || (*DAT_10020170 == '\0')) {
      FUN_1000e750();
    }
    else {
      FUN_1000e360();
    }
  }
  if (DAT_10020174 == 0) {
    uVar2 = 0;
  }
  else {
    _Value = FUN_1000ea20((byte *)(param_1 + 0x80));
    if ((_Value == 0) || (BVar3 = IsValidCodePage(_Value & 0xffff), BVar3 == 0)) {
      uVar2 = 0;
    }
    else {
      BVar3 = IsValidLocale(DAT_1002015c,1);
      if (BVar3 == 0) {
        uVar2 = 0;
      }
      else {
        if (param_2 != (undefined2 *)0x0) {
          *param_2 = (undefined2)DAT_1002015c;
          param_2[1] = (undefined2)DAT_10020178;
          local_8 = (undefined2)_Value;
          param_2[2] = local_8;
        }
        if (param_3 != 0) {
          iVar1 = (*DAT_1002017c)(DAT_1002015c,0x1001,param_3,0x40);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = (*DAT_1002017c)(DAT_10020178,0x1002,param_3 + 0x40,0x40);
          if (iVar1 == 0) {
            return 0;
          }
          __itoa(_Value,(char *)(param_3 + 0x80),10);
        }
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}



/* ==== FUN_1000e2d0 @ 1000e2d0 ==== 
 * signature: undefined __cdecl FUN_1000e2d0(int param_1, int param_2, int * param_3)
 * body: 1000e2d0-1000e351
 */

void __cdecl FUN_1000e2d0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_10;
  uint local_c;
  
  local_c = 1;
  local_10 = 0;
  while ((local_10 <= param_2 && (local_c != 0))) {
    iVar1 = (local_10 + param_2) / 2;
    local_c = FUN_100104c0(param_3,(byte *)*param_3,*(byte **)(param_1 + iVar1 * 8));
    if (local_c == 0) {
      *param_3 = param_1 + 4 + iVar1 * 8;
    }
    else if ((int)local_c < 0) {
      param_2 = iVar1 + -1;
    }
    else {
      local_10 = iVar1 + 1;
    }
  }
  return;
}



/* ==== FUN_1000e360 @ 1000e360 ==== 
 * signature: undefined __stdcall FUN_1000e360(void)
 * body: 1000e360-1000e419
 */

void FUN_1000e360(void)

{
  size_t sVar1;
  int local_8;
  
  sVar1 = _strlen(DAT_1002016c);
  DAT_10020168 = (uint)(sVar1 == 3);
  sVar1 = _strlen(DAT_10020170);
  DAT_10020160 = (uint)(sVar1 == 3);
  DAT_1002015c = 0;
  if (DAT_10020168 == 0) {
    local_8 = _GetPrimaryLen(DAT_1002016c);
  }
  else {
    local_8 = 2;
  }
  DAT_10020164 = local_8;
  EnumSystemLocalesA(FUN_1000e420,1);
  if ((((DAT_10020174 & 0x100) == 0) || ((DAT_10020174 & 0x200) == 0)) || ((DAT_10020174 & 7) == 0))
  {
    DAT_10020174 = 0;
  }
  return;
}



/* ==== FUN_1000e420 @ 1000e420 ==== 
 * signature: bool __stdcall FUN_1000e420(char * param_1)
 * body: 1000e420-1000e743
 */

bool FUN_1000e420(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  byte local_7c [120];
  
  iVar2 = FUN_1000ed90(param_1);
  iVar3 = (*DAT_1002017c)(iVar2,(-(uint)(DAT_10020160 != 0) & 0xfffff005) + 0x1002,local_7c,0x78);
  if (iVar3 == 0) {
    DAT_10020174 = 0;
    cVar1 = '\x01';
  }
  else {
    uVar4 = FUN_100104c0(local_7c,DAT_10020170,local_7c);
    if (uVar4 == 0) {
      iVar3 = (*DAT_1002017c)(iVar2,(-(uint)(DAT_10020168 != 0) & 0xfffff002) + 0x1001,local_7c,0x78
                             );
      if (iVar3 == 0) {
        DAT_10020174 = 0;
        return true;
      }
      uVar4 = FUN_100104c0(DAT_1002016c,DAT_1002016c,local_7c);
      if (uVar4 == 0) {
        DAT_10020174 = DAT_10020174 | 0x304;
        DAT_1002015c = iVar2;
        DAT_10020178 = iVar2;
      }
      else if ((DAT_10020174 & 2) == 0) {
        if ((DAT_10020164 == (void *)0x0) ||
           (iVar3 = FUN_10010590(DAT_1002016c,(char *)local_7c,DAT_10020164), iVar3 != 0)) {
          if (((DAT_10020174 & 1) == 0) && (iVar3 = FUN_1000eac0((short)iVar2), iVar3 != 0)) {
            DAT_10020174 = DAT_10020174 | 1;
            DAT_10020178 = iVar2;
          }
        }
        else {
          DAT_10020174 = DAT_10020174 | 2;
          DAT_10020178 = iVar2;
          pvVar5 = (void *)_strlen((char *)DAT_1002016c);
          if (pvVar5 == DAT_10020164) {
            DAT_1002015c = iVar2;
          }
        }
      }
    }
    if ((DAT_10020174 & 0x300) != 0x300) {
      iVar3 = (*DAT_1002017c)(iVar2,(-(uint)(DAT_10020168 != 0) & 0xfffff002) + 0x1001,local_7c,0x78
                             );
      if (iVar3 == 0) {
        DAT_10020174 = 0;
        return true;
      }
      uVar4 = FUN_100104c0(DAT_1002016c,DAT_1002016c,local_7c);
      if (uVar4 == 0) {
        uVar4 = DAT_10020174 | 0x200;
        if (DAT_10020168 == 0) {
          DAT_10020174 = uVar4;
          if ((DAT_10020164 == (void *)0x0) ||
             (pvVar5 = (void *)_strlen((char *)DAT_1002016c), pvVar5 != DAT_10020164)) {
            DAT_10020174 = DAT_10020174 | 0x100;
            if (DAT_1002015c == 0) {
              DAT_1002015c = iVar2;
            }
          }
          else {
            iVar3 = FUN_1000eb10(iVar2,1);
            if ((iVar3 != 0) && (DAT_10020174 = DAT_10020174 | 0x100, DAT_1002015c == 0)) {
              DAT_1002015c = iVar2;
            }
          }
        }
        else {
          DAT_10020174 = DAT_10020174 | 0x300;
          if (DAT_1002015c == 0) {
            DAT_1002015c = iVar2;
          }
        }
      }
      else if ((((DAT_10020168 == 0) && (DAT_10020164 != (void *)0x0)) &&
               (iVar3 = FUN_10010590(DAT_1002016c,(char *)local_7c,DAT_10020164), iVar3 == 0)) &&
              ((iVar3 = FUN_1000eb10(iVar2,0), iVar3 != 0 &&
               (DAT_10020174 = DAT_10020174 | 0x100, DAT_1002015c == 0)))) {
        DAT_1002015c = iVar2;
      }
    }
    cVar1 = '\x01' - ((DAT_10020174 & 4) != 0);
  }
  return (bool)cVar1;
}



/* ==== FUN_1000e750 @ 1000e750 ==== 
 * signature: undefined __stdcall FUN_1000e750(void)
 * body: 1000e750-1000e7c3
 */

void FUN_1000e750(void)

{
  size_t sVar1;
  int local_8;
  
  sVar1 = _strlen(DAT_1002016c);
  DAT_10020168 = (uint)(sVar1 == 3);
  if (DAT_10020168 == 0) {
    local_8 = _GetPrimaryLen(DAT_1002016c);
  }
  else {
    local_8 = 2;
  }
  DAT_10020164 = local_8;
  EnumSystemLocalesA(FUN_1000e7d0,1);
  if ((DAT_10020174 & 4) == 0) {
    DAT_10020174 = 0;
  }
  return;
}



/* ==== FUN_1000e7d0 @ 1000e7d0 ==== 
 * signature: bool __stdcall FUN_1000e7d0(char * param_1)
 * body: 1000e7d0-1000e8ee
 */

bool FUN_1000e7d0(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char local_7c [120];
  
  iVar2 = FUN_1000ed90(param_1);
  iVar3 = (*DAT_1002017c)(iVar2,(-(uint)(DAT_10020168 != 0) & 0xfffff002) + 0x1001,local_7c,0x78);
  if (iVar3 == 0) {
    DAT_10020174 = 0;
    cVar1 = '\x01';
  }
  else {
    uVar4 = FUN_100104c0(local_7c,DAT_1002016c,(byte *)local_7c);
    if (uVar4 == 0) {
      if ((DAT_10020168 != 0) || (iVar3 = FUN_1000eb10(iVar2,1), iVar3 != 0)) {
        DAT_10020174 = DAT_10020174 | 4;
        DAT_1002015c = iVar2;
        DAT_10020178 = iVar2;
      }
    }
    else if ((((DAT_10020168 == 0) && (DAT_10020164 != (void *)0x0)) &&
             (iVar3 = FUN_10010590(DAT_1002016c,local_7c,DAT_10020164), iVar3 == 0)) &&
            (iVar3 = FUN_1000eb10(iVar2,0), iVar3 != 0)) {
      DAT_10020174 = DAT_10020174 | 4;
      DAT_1002015c = iVar2;
      DAT_10020178 = iVar2;
    }
    cVar1 = '\x01' - ((DAT_10020174 & 4) != 0);
  }
  return (bool)cVar1;
}



/* ==== FUN_1000e8f0 @ 1000e8f0 ==== 
 * signature: undefined __stdcall FUN_1000e8f0(void)
 * body: 1000e8f0-1000e934
 */

void FUN_1000e8f0(void)

{
  size_t sVar1;
  
  sVar1 = _strlen(DAT_10020170);
  DAT_10020160 = (uint)(sVar1 == 3);
  EnumSystemLocalesA(FUN_1000e940,1);
  if ((DAT_10020174 & 4) == 0) {
    DAT_10020174 = 0;
  }
  return;
}



/* ==== FUN_1000e940 @ 1000e940 ==== 
 * signature: bool __stdcall FUN_1000e940(char * param_1)
 * body: 1000e940-1000e9eb
 */

bool FUN_1000e940(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_7c [120];
  
  iVar2 = FUN_1000ed90(param_1);
  iVar3 = (*DAT_1002017c)(iVar2,(-(uint)(DAT_10020160 != 0) & 0xfffff005) + 0x1002,local_7c,0x78);
  if (iVar3 == 0) {
    DAT_10020174 = 0;
    cVar1 = '\x01';
  }
  else {
    uVar4 = FUN_100104c0(local_7c,DAT_10020170,local_7c);
    if (uVar4 == 0) {
      iVar3 = FUN_1000eac0((short)iVar2);
      if (iVar3 != 0) {
        DAT_10020174 = DAT_10020174 | 4;
        DAT_1002015c = iVar2;
        DAT_10020178 = iVar2;
      }
    }
    cVar1 = '\x01' - ((DAT_10020174 & 4) != 0);
  }
  return (bool)cVar1;
}



/* ==== FUN_1000e9f0 @ 1000e9f0 ==== 
 * signature: undefined __stdcall FUN_1000e9f0(void)
 * body: 1000e9f0-1000ea1a
 */

void FUN_1000e9f0(void)

{
  DAT_10020174 = DAT_10020174 | 0x104;
  DAT_10020178 = GetUserDefaultLCID();
  DAT_1002015c = DAT_10020178;
  return;
}



/* ==== FUN_1000ea20 @ 1000ea20 ==== 
 * signature: int __cdecl FUN_1000ea20(byte * param_1)
 * body: 1000ea20-1000eaba
 */

int __cdecl FUN_1000ea20(byte *param_1)

{
  int iVar1;
  byte local_c [8];
  
  if (((param_1 == (byte *)0x0) || (*param_1 == 0)) ||
     (iVar1 = _strcmp((char *)param_1,"ACP"), iVar1 == 0)) {
    iVar1 = (*DAT_1002017c)(DAT_10020178,0x1004,local_c,8);
    if (iVar1 == 0) {
      return 0;
    }
    param_1 = local_c;
  }
  else {
    iVar1 = _strcmp((char *)param_1,"OCP");
    if (iVar1 == 0) {
      iVar1 = (*DAT_1002017c)(DAT_10020178,0xb,local_c,8);
      if (iVar1 == 0) {
        return 0;
      }
      param_1 = local_c;
    }
  }
  iVar1 = FUN_100106a0(param_1);
  return iVar1;
}



/* ==== FUN_1000eac0 @ 1000eac0 ==== 
 * signature: undefined4 __cdecl FUN_1000eac0(short param_1)
 * body: 1000eac0-1000eb0e
 */

undefined4 __cdecl FUN_1000eac0(short param_1)

{
  uint local_c;
  
  local_c = 0;
  while( true ) {
    if (9 < local_c) {
      return 1;
    }
    if (param_1 == *(short *)(&DAT_1001ea10 + local_c * 2)) break;
    local_c = local_c + 1;
  }
  return 0;
}



/* ==== FUN_1000eb10 @ 1000eb10 ==== 
 * signature: undefined4 __cdecl FUN_1000eb10(int param_1, int param_2)
 * body: 1000eb10-1000eb96
 */

undefined4 __cdecl FUN_1000eb10(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  char local_80 [120];
  uint local_8;
  
  local_8 = (uint)((ushort)param_1 & 0x3ff | 0x400);
  iVar1 = (*DAT_1002017c)(local_8,1,local_80,0x78);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_1000ed90(local_80);
    if ((param_1 != iVar1) && (param_2 != 0)) {
      sVar3 = _GetPrimaryLen(DAT_1002016c);
      sVar4 = _strlen(DAT_1002016c);
      if (sVar3 == sVar4) {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_1000eba0 @ 1000eba0 ==== 
 * signature: undefined4 __stdcall FUN_1000eba0(void)
 * body: 1000eba0-1000ebec
 */

undefined4 FUN_1000eba0(void)

{
  BOOL BVar1;
  undefined4 local_9c;
  _OSVERSIONINFOA local_98;
  
  local_98.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_98);
  if ((BVar1 == 0) || (local_98.dwPlatformId != 2)) {
    local_9c = 0;
  }
  else {
    local_9c = 1;
  }
  return local_9c;
}



/* ==== FUN_1000ebf0 @ 1000ebf0 ==== 
 * signature: int __stdcall FUN_1000ebf0(uint param_1, uint param_2, char * param_3, int param_4)
 * body: 1000ebf0-1000ed81
 */

int FUN_1000ebf0(uint param_1,uint param_2,char *param_3,int param_4)

{
  int iVar1;
  int local_14;
  char *local_c;
  int local_8;
  
  local_14 = 0;
  local_8 = 0x1a;
  local_c = (char *)0x0;
  do {
    if (local_8 < local_14) {
LAB_1000ed66:
      iVar1 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
      return iVar1;
    }
    iVar1 = (local_14 + local_8) / 2;
    if (param_1 == *(uint *)(&DAT_1001ea28 + iVar1 * 0x2c)) {
      if (param_2 < 8) {
        if (param_2 == 7) {
          local_c = &DAT_1001ea40 + iVar1 * 0x2c;
        }
        else if (param_2 == 1) {
          local_c = &DAT_1001ea2c + iVar1 * 0x2c;
        }
        else if (param_2 == 3) {
          local_c = &DAT_1001ea38 + iVar1 * 0x2c;
        }
      }
      else if (param_2 < 0x1002) {
        if (param_2 == 0x1001) {
          local_c = (&PTR_s_Spanish___Traditional_Sort_1001ea34)[iVar1 * 0xb];
        }
        else if (param_2 == 0xb) {
          local_c = &DAT_1001ea44 + iVar1 * 0x2c;
        }
      }
      else if (param_2 == 0x1002) {
        local_c = (&PTR_s_Spain_1001ea3c)[iVar1 * 0xb];
      }
      else if (param_2 == 0x1004) {
        local_c = &DAT_1001ea4c + iVar1 * 0x2c;
      }
      if ((local_c != (char *)0x0) && (0 < param_4)) {
        _strncpy(param_3,local_c,param_4 - 1);
        param_3[param_4 + -1] = '\0';
        return 1;
      }
      goto LAB_1000ed66;
    }
    if (param_1 < *(uint *)(&DAT_1001ea28 + iVar1 * 0x2c)) {
      local_8 = iVar1 + -1;
    }
    else {
      local_14 = iVar1 + 1;
    }
  } while( true );
}



/* ==== FUN_1000ed90 @ 1000ed90 ==== 
 * signature: int __cdecl FUN_1000ed90(char * param_1)
 * body: 1000ed90-1000ee05
 */

int __cdecl FUN_1000ed90(char *param_1)

{
  char local_c;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    local_c = *param_1;
    param_1 = param_1 + 1;
    if (local_c == '\0') break;
    if ((local_c < 'a') || ('f' < local_c)) {
      if (('@' < local_c) && (local_c < 'G')) {
        local_c = local_c + -7;
      }
    }
    else {
      local_c = local_c + -0x27;
    }
    local_8 = local_8 * 0x10 + -0x30 + (int)local_c;
  }
  return local_8;
}



/* ==== _GetPrimaryLen @ 1000ee10 ==== 
 * signature: int __cdecl _GetPrimaryLen(char * param_1)
 * body: 1000ee10-1000ee74
 * note: Library Function - Single Match  _GetPrimaryLen  Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
 */

/* Library Function - Single Match
    _GetPrimaryLen
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

int __cdecl _GetPrimaryLen(char *param_1)

{
  int local_c;
  char local_8;
  
  local_c = 0;
  local_8 = *param_1;
  while (((param_1 = param_1 + 1, '@' < local_8 && (local_8 < '[')) ||
         (('`' < local_8 && (local_8 < '{'))))) {
    local_c = local_c + 1;
    local_8 = *param_1;
  }
  return local_c;
}



/* ==== FUN_1000ee80 @ 1000ee80 ==== 
 * signature: undefined1 * __stdcall FUN_1000ee80(void)
 * body: 1000ee80-1000efa0
 */

undefined1 * FUN_1000ee80(void)

{
  undefined *puVar1;
  size_t sVar2;
  size_t sVar3;
  undefined1 *puVar4;
  uint *puVar5;
  uint *_Str;
  undefined1 *puVar6;
  undefined1 *local_18;
  uint local_14;
  int local_c;
  
  puVar1 = PTR_PTR_1001ef7c;
  local_c = 0;
  for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
    sVar2 = _strlen(*(char **)(puVar1 + local_14 * 4));
    sVar3 = _strlen(*(char **)(puVar1 + local_14 * 4 + 0x1c));
    local_c = sVar3 + local_c + 2 + sVar2;
  }
  puVar4 = (undefined1 *)FUN_10001fd0((void *)(local_c + 1));
  if (puVar4 != (undefined1 *)0x0) {
    local_18 = puVar4;
    for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
      *local_18 = 0x3a;
      puVar5 = FUN_10007890((uint *)(local_18 + 1),*(uint **)(puVar1 + local_14 * 4));
      sVar2 = _strlen((char *)puVar5);
      puVar6 = (undefined1 *)((int)(local_18 + 1) + sVar2);
      *puVar6 = 0x3a;
      puVar5 = (uint *)(puVar6 + 1);
      _Str = FUN_10007890(puVar5,*(uint **)(puVar1 + local_14 * 4 + 0x1c));
      sVar2 = _strlen((char *)_Str);
      local_18 = (undefined1 *)((int)puVar5 + sVar2);
    }
    *local_18 = 0;
  }
  return puVar4;
}



/* ==== FUN_1000efb0 @ 1000efb0 ==== 
 * signature: undefined1 * __stdcall FUN_1000efb0(void)
 * body: 1000efb0-1000f0d2
 */

undefined1 * FUN_1000efb0(void)

{
  undefined *puVar1;
  size_t sVar2;
  size_t sVar3;
  undefined1 *puVar4;
  uint *puVar5;
  uint *_Str;
  undefined1 *puVar6;
  undefined1 *local_18;
  uint local_14;
  int local_c;
  
  puVar1 = PTR_PTR_1001ef7c;
  local_c = 0;
  for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
    sVar2 = _strlen(*(char **)(puVar1 + local_14 * 4 + 0x38));
    sVar3 = _strlen(*(char **)(puVar1 + local_14 * 4 + 0x68));
    local_c = sVar3 + local_c + 2 + sVar2;
  }
  puVar4 = (undefined1 *)FUN_10001fd0((void *)(local_c + 1));
  if (puVar4 != (undefined1 *)0x0) {
    local_18 = puVar4;
    for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
      *local_18 = 0x3a;
      puVar5 = FUN_10007890((uint *)(local_18 + 1),*(uint **)(puVar1 + local_14 * 4 + 0x38));
      sVar2 = _strlen((char *)puVar5);
      puVar6 = (undefined1 *)((int)(local_18 + 1) + sVar2);
      *puVar6 = 0x3a;
      puVar5 = (uint *)(puVar6 + 1);
      _Str = FUN_10007890(puVar5,*(uint **)(puVar1 + local_14 * 4 + 0x68));
      sVar2 = _strlen((char *)_Str);
      local_18 = (undefined1 *)((int)puVar5 + sVar2);
    }
    *local_18 = 0;
  }
  return puVar4;
}



/* ==== FUN_1000f0e0 @ 1000f0e0 ==== 
 * signature: undefined4 * __stdcall FUN_1000f0e0(void)
 * body: 1000f0e0-1000f44d
 */

undefined4 * FUN_1000f0e0(void)

{
  undefined *puVar1;
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  size_t sVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *local_18;
  uint local_14;
  int local_c;
  
  puVar1 = PTR_PTR_1001ef7c;
  local_c = 0;
  for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
    sVar2 = _strlen(*(char **)(puVar1 + local_14 * 4));
    sVar3 = _strlen(*(char **)(puVar1 + local_14 * 4 + 0x1c));
    local_c = sVar3 + local_c + 2 + sVar2;
  }
  for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
    sVar2 = _strlen(*(char **)(puVar1 + local_14 * 4 + 0x38));
    sVar3 = _strlen(*(char **)(puVar1 + local_14 * 4 + 0x68));
    local_c = sVar3 + local_c + 2 + sVar2;
  }
  sVar2 = _strlen(*(char **)(puVar1 + 0x98));
  sVar3 = _strlen(*(char **)(puVar1 + 0x9c));
  sVar4 = _strlen(*(char **)(puVar1 + 0xa0));
  sVar5 = _strlen(*(char **)(puVar1 + 0xa4));
  sVar6 = _strlen(*(char **)(puVar1 + 0xa8));
  puVar7 = (undefined4 *)
           FUN_10001fd0((void *)(sVar3 + local_c + sVar2 + sVar4 + sVar5 + sVar6 + 0xb1));
  if (puVar7 != (undefined4 *)0x0) {
    local_18 = puVar7 + 0x2b;
    FUN_100083e0(puVar7,(undefined4 *)PTR_PTR_1001ef7c,0xac);
    for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
      puVar7[local_14] = local_18;
      puVar8 = FUN_10007890(local_18,*(uint **)(puVar1 + local_14 * 4));
      sVar2 = _strlen((char *)puVar8);
      local_18 = (uint *)((int)local_18 + sVar2 + 1);
      puVar7[local_14 + 7] = local_18;
      puVar8 = FUN_10007890(local_18,*(uint **)(puVar1 + local_14 * 4 + 0x1c));
      sVar2 = _strlen((char *)puVar8);
      local_18 = (uint *)((int)local_18 + sVar2 + 1);
    }
    for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
      puVar7[local_14 + 0xe] = local_18;
      puVar8 = FUN_10007890(local_18,*(uint **)(puVar1 + local_14 * 4 + 0x38));
      sVar2 = _strlen((char *)puVar8);
      local_18 = (uint *)((int)local_18 + sVar2 + 1);
      puVar7[local_14 + 0x1a] = local_18;
      puVar8 = FUN_10007890(local_18,*(uint **)(puVar1 + local_14 * 4 + 0x68));
      sVar2 = _strlen((char *)puVar8);
      local_18 = (uint *)((int)local_18 + sVar2 + 1);
    }
    puVar7[0x26] = local_18;
    puVar8 = FUN_10007890(local_18,*(uint **)(puVar1 + 0x98));
    sVar2 = _strlen((char *)puVar8);
    local_18 = (uint *)((int)local_18 + sVar2 + 1);
    puVar7[0x27] = local_18;
    puVar8 = FUN_10007890(local_18,*(uint **)(puVar1 + 0x9c));
    sVar2 = _strlen((char *)puVar8);
    local_18 = (uint *)((int)local_18 + sVar2 + 1);
    puVar7[0x28] = local_18;
    puVar8 = FUN_10007890(local_18,*(uint **)(puVar1 + 0xa0));
    sVar2 = _strlen((char *)puVar8);
    local_18 = (uint *)((int)local_18 + sVar2 + 1);
    puVar7[0x29] = local_18;
    puVar8 = FUN_10007890(local_18,*(uint **)(puVar1 + 0xa4));
    sVar2 = _strlen((char *)puVar8);
    puVar7[0x2a] = (int)local_18 + sVar2 + 1;
  }
  return puVar7;
}



/* ==== FUN_1000f450 @ 1000f450 ==== 
 * signature: undefined __cdecl FUN_1000f450(byte * param_1, uint param_2, byte * param_3, int * param_4)
 * body: 1000f450-1000f46e
 */

void __cdecl FUN_1000f450(byte *param_1,uint param_2,byte *param_3,int *param_4)

{
  FUN_1000f470(param_1,param_2,param_3,param_4,(undefined *)0x0);
  return;
}



/* ==== FUN_1000f470 @ 1000f470 ==== 
 * signature: int __cdecl FUN_1000f470(byte * param_1, uint param_2, byte * param_3, int * param_4, undefined * param_5)
 * body: 1000f470-1000f5f8
 */

int __cdecl FUN_1000f470(byte *param_1,uint param_2,byte *param_3,int *param_4,undefined *param_5)

{
  byte *pbVar1;
  int iVar2;
  void *this;
  bool bVar3;
  undefined *local_14;
  uint local_10;
  int local_c;
  undefined *local_8;
  
  if (param_5 == (undefined *)0x0) {
    local_14 = PTR_PTR_1001ef7c;
  }
  else {
    local_14 = param_5;
  }
  local_8 = local_14;
  local_10 = param_2;
  InterlockedIncrement(&DAT_10020274);
  if (DAT_10020264 == 0) {
    local_c = 0;
  }
  else {
    InterlockedDecrement(&DAT_10020274);
    FUN_10005660(this,0x13);
    local_c = 1;
  }
  for (; (local_10 != 0 && (*param_3 != 0)); param_3 = param_3 + 1) {
    if (*param_3 == 0x25) {
      bVar3 = param_3[1] == 0x23;
      pbVar1 = param_3 + 1;
      if (bVar3) {
        pbVar1 = param_3 + 2;
      }
      param_3 = pbVar1;
      DAT_10020180 = (uint)bVar3;
      FUN_1000f600(*param_3,param_4,(int *)&param_1,&local_10,(int)local_8);
    }
    else {
      if (((*(ushort *)(PTR_DAT_1001dfc8 + (uint)*param_3 * 2) & 0x8000) != 0) && (1 < local_10)) {
        *param_1 = *param_3;
        param_1 = param_1 + 1;
        param_3 = param_3 + 1;
        local_10 = local_10 - 1;
      }
      *param_1 = *param_3;
      param_1 = param_1 + 1;
      local_10 = local_10 - 1;
    }
  }
  if (local_c == 0) {
    InterlockedDecrement(&DAT_10020274);
  }
  else {
    FUN_10005700(0x13);
  }
  if (local_10 == 0) {
    iVar2 = 0;
  }
  else {
    *param_1 = 0;
    iVar2 = param_2 - local_10;
  }
  return iVar2;
}



/* ==== FUN_1000f600 @ 1000f600 ==== 
 * signature: undefined __cdecl FUN_1000f600(char param_1, int * param_2, int * param_3, uint * param_4, int param_5)
 * body: 1000f600-1000fb6c
 */

void __cdecl FUN_1000f600(char param_1,int *param_2,int *param_3,uint *param_4,int param_5)

{
  int local_c;
  int local_8;
  
  switch(param_1) {
  case '%':
    *(undefined1 *)*param_3 = 0x25;
    *param_3 = *param_3 + 1;
    *param_4 = *param_4 - 1;
    break;
  case 'A':
    FID_conflict__store_str(*(char **)(param_5 + 0x1c + param_2[6] * 4),param_3,(int *)param_4);
    break;
  case 'B':
    FID_conflict__store_str(*(char **)(param_5 + 0x68 + param_2[4] * 4),param_3,(int *)param_4);
    break;
  case 'H':
    DAT_10020184 = DAT_10020180;
    FUN_1000fc80(param_2[2],2,param_3,param_4);
    break;
  case 'I':
    DAT_10020184 = DAT_10020180;
    local_8 = param_2[2] % 0xc;
    if (local_8 == 0) {
      local_8 = 0xc;
    }
    FUN_1000fc80(local_8,2,param_3,param_4);
    break;
  case 'M':
    DAT_10020184 = DAT_10020180;
    FUN_1000fc80(param_2[1],2,param_3,param_4);
    break;
  case 'S':
    DAT_10020184 = DAT_10020180;
    FUN_1000fc80(*param_2,2,param_3,param_4);
    break;
  case 'U':
    local_c = param_2[6];
    goto LAB_1000f9ad;
  case 'W':
    if (param_2[6] == 0) {
      local_c = 6;
    }
    else {
      local_c = param_2[6] + -1;
    }
LAB_1000f9ad:
    DAT_10020184 = DAT_10020180;
    if (param_2[7] < local_c) {
      local_8 = 0;
    }
    else {
      local_8 = param_2[7] / 7;
      if (local_c <= param_2[7] % 7) {
        local_8 = local_8 + 1;
      }
    }
    FUN_1000fc80(local_8,2,param_3,param_4);
    break;
  case 'X':
    DAT_10020180 = 0;
    FUN_1000fde0(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
    break;
  case 'Y':
    DAT_10020184 = DAT_10020180;
    FUN_1000fc80((param_2[5] / 100 + 0x13) * 100 + param_2[5] % 100,4,param_3,param_4);
    break;
  case 'Z':
  case 'z':
    FUN_100108f0((void *)(param_1 + -0x25));
    FID_conflict__store_str((&PTR_DAT_1001f050)[param_2[8] != 0],param_3,(int *)param_4);
    break;
  case 'a':
    FID_conflict__store_str(*(char **)(param_5 + param_2[6] * 4),param_3,(int *)param_4);
    break;
  case 'b':
    FID_conflict__store_str(*(char **)(param_5 + 0x38 + param_2[4] * 4),param_3,(int *)param_4);
    break;
  case 'c':
    if (DAT_10020180 == 0) {
      FUN_1000fde0(*(byte **)(param_5 + 0xa0),param_2,param_3,(int *)param_4,param_5);
      if (*param_4 != 0) {
        *(undefined1 *)*param_3 = 0x20;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 - 1;
        FUN_1000fde0(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
      }
    }
    else {
      DAT_10020180 = 0;
      FUN_1000fde0(*(byte **)(param_5 + 0xa4),param_2,param_3,(int *)param_4,param_5);
      if (*param_4 != 0) {
        *(undefined1 *)*param_3 = 0x20;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 - 1;
        FUN_1000fde0(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
      }
    }
    break;
  case 'd':
    DAT_10020184 = DAT_10020180;
    FUN_1000fc80(param_2[3],2,param_3,param_4);
    break;
  case 'j':
    DAT_10020184 = DAT_10020180;
    FUN_1000fc80(param_2[7] + 1,3,param_3,param_4);
    break;
  case 'm':
    DAT_10020184 = DAT_10020180;
    FUN_1000fc80(param_2[4] + 1,2,param_3,param_4);
    break;
  case 'p':
    if (param_2[2] < 0xc) {
      FID_conflict__store_str(*(char **)(param_5 + 0x98),param_3,(int *)param_4);
    }
    else {
      FID_conflict__store_str(*(char **)(param_5 + 0x9c),param_3,(int *)param_4);
    }
    break;
  case 'w':
    DAT_10020184 = DAT_10020180;
    FUN_1000fc80(param_2[6],1,param_3,param_4);
    break;
  case 'x':
    if (DAT_10020180 == 0) {
      FUN_1000fde0(*(byte **)(param_5 + 0xa0),param_2,param_3,(int *)param_4,param_5);
    }
    else {
      DAT_10020180 = 0;
      FUN_1000fde0(*(byte **)(param_5 + 0xa4),param_2,param_3,(int *)param_4,param_5);
    }
    break;
  case 'y':
    DAT_10020184 = DAT_10020180;
    FUN_1000fc80(param_2[5] % 100,2,param_3,param_4);
  }
  return;
}



/* ==== FID_conflict:_store_str @ 1000fc30 ==== 
 * signature: undefined __cdecl FID_conflict:_store_str(char * param_1, int * param_2, int * param_3)
 * body: 1000fc30-1000fc77
 * note: Library Function - Multiple Matches With Different Base Names  void __cdecl _store_str(char *,char * *,unsigned int *)  __store_str  Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    void __cdecl _store_str(char *,char * *,unsigned int *)
    __store_str
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __cdecl FID_conflict__store_str(char *param_1,int *param_2,int *param_3)

{
  while ((*param_3 != 0 && (*param_1 != '\0'))) {
    *(char *)*param_2 = *param_1;
    *param_2 = *param_2 + 1;
    param_1 = param_1 + 1;
    *param_3 = *param_3 + -1;
  }
  return;
}



/* ==== FUN_1000fc80 @ 1000fc80 ==== 
 * signature: undefined __cdecl FUN_1000fc80(int param_1, uint param_2, int * param_3, uint * param_4)
 * body: 1000fc80-1000fd2c
 */

void __cdecl FUN_1000fc80(int param_1,uint param_2,int *param_3,uint *param_4)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (DAT_10020184 == 0) {
    if (param_2 < *param_4) {
      while (param_2 = param_2 - 1, param_2 != 0xffffffff) {
        *(char *)(*param_3 + param_2) = (char)(param_1 % 10) + '0';
        param_1 = param_1 / 10;
        local_8 = local_8 + 1;
      }
      *param_3 = *param_3 + local_8;
      *param_4 = *param_4 - local_8;
    }
    else {
      *param_4 = 0;
    }
  }
  else {
    FID_conflict__store_number(param_1,param_3,param_4);
  }
  return;
}



/* ==== FID_conflict:_store_number @ 1000fd30 ==== 
 * signature: undefined __cdecl FID_conflict:_store_number(int param_1, int * param_2, uint * param_3)
 * body: 1000fd30-1000fddb
 * note: Library Function - Multiple Matches With Different Base Names  void __cdecl _store_number(int,char * *,unsigned int *)  __store_number  Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    void __cdecl _store_number(int,char * *,unsigned int *)
    __store_number
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __cdecl FID_conflict__store_number(int param_1,int *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  char *local_c;
  char *local_8;
  
  local_8 = (char *)*param_2;
  uVar2 = *param_3;
  while (1 < uVar2) {
    *local_8 = (char)(param_1 % 10) + '0';
    local_8 = local_8 + 1;
    *param_3 = *param_3 - 1;
    param_1 = param_1 / 10;
    if (param_1 < 1) break;
    uVar2 = *param_3;
  }
  local_c = (char *)*param_2;
  *param_2 = (int)local_8;
  local_8 = local_8 + -1;
  do {
    cVar1 = *local_8;
    *local_8 = *local_c;
    local_8 = local_8 + -1;
    *local_c = cVar1;
    local_c = local_c + 1;
  } while (local_c < local_8);
  return;
}



/* ==== FUN_1000fde0 @ 1000fde0 ==== 
 * signature: undefined __cdecl FUN_1000fde0(byte * param_1, undefined4 param_2, int * param_3, int * param_4, undefined4 param_5)
 * body: 1000fde0-1001017f
 */

void __cdecl FUN_1000fde0(byte *param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  uint uVar1;
  void *this;
  uint local_10;
  char local_c;
  byte *local_8;
  
LAB_1000fde6:
  do {
    if ((*param_1 == 0) || (*param_4 == 0)) {
      return;
    }
    local_c = '\0';
    DAT_10020184 = 0;
    local_10 = 0;
    local_8 = param_1;
    while (*local_8 == *param_1) {
      local_10 = local_10 + 1;
      local_8 = local_8 + 1;
    }
    switch(*param_1) {
    case 0x27:
      if ((local_10 & 1) == 0) {
        param_1 = param_1 + local_10;
      }
      else {
        param_1 = param_1 + local_10;
        while( true ) {
          if ((*param_1 == 0) || (*param_4 == 0)) goto LAB_1000fde6;
          if (*param_1 == 0x27) break;
          if ((*(ushort *)(PTR_DAT_1001dfc8 + (uint)*param_1 * 2) & 0x8000) != 0) {
            *(byte *)*param_3 = *param_1;
            *param_3 = *param_3 + 1;
            param_1 = param_1 + 1;
            *param_4 = *param_4 + -1;
          }
          *(byte *)*param_3 = *param_1;
          *param_3 = *param_3 + 1;
          param_1 = param_1 + 1;
          *param_4 = *param_4 + -1;
        }
        param_1 = param_1 + 1;
      }
      goto LAB_1000fde6;
    case 0x41:
    case 0x61:
      uVar1 = FUN_100104c0(param_1,param_1,(byte *)"am/pm");
      if (uVar1 == 0) {
        local_8 = param_1 + 5;
      }
      else {
        uVar1 = FUN_100104c0(this,param_1,&DAT_1001a6d0);
        if (uVar1 == 0) {
          local_8 = param_1 + 3;
        }
      }
      local_c = 'p';
      break;
    case 0x48:
      if (local_10 == 1) {
        DAT_10020184 = 1;
      }
      else if (local_10 != 2) break;
      local_c = 'H';
      break;
    case 0x4d:
      switch(local_10) {
      case 1:
        DAT_10020184 = 1;
      case 2:
        local_c = 'm';
        break;
      case 3:
        local_c = 'b';
        break;
      case 4:
        local_c = 'B';
      }
      break;
    case 100:
      switch(local_10) {
      case 1:
        DAT_10020184 = 1;
      case 2:
        local_c = 'd';
        break;
      case 3:
        local_c = 'a';
        break;
      case 4:
        local_c = 'A';
      }
      break;
    case 0x68:
      if (local_10 == 1) {
        DAT_10020184 = 1;
      }
      else if (local_10 != 2) break;
      local_c = 'I';
      break;
    case 0x6d:
      if (local_10 == 1) {
        DAT_10020184 = 1;
      }
      else if (local_10 != 2) break;
      local_c = 'M';
      break;
    case 0x73:
      if (local_10 == 1) {
        DAT_10020184 = 1;
      }
      else if (local_10 != 2) break;
      local_c = 'S';
      break;
    case 0x79:
      if (local_10 == 2) {
        local_c = 'y';
      }
      else if (local_10 == 4) {
        local_c = 'Y';
      }
    }
    if (local_c == '\0') {
      if ((*(ushort *)(PTR_DAT_1001dfc8 + (uint)*param_1 * 2) & 0x8000) != 0) {
        *(byte *)*param_3 = *param_1;
        *param_3 = *param_3 + 1;
        param_1 = param_1 + 1;
        *param_4 = *param_4 + -1;
      }
      *(byte *)*param_3 = *param_1;
      *param_3 = *param_3 + 1;
      param_1 = param_1 + 1;
      *param_4 = *param_4 + -1;
    }
    else {
      FUN_1000f600(local_c,param_2,param_3,(uint *)param_4,param_5);
      param_1 = local_8;
    }
  } while( true );
}



/* ==== FUN_10010220 @ 10010220 ==== 
 * signature: undefined4 __cdecl FUN_10010220(int param_1, LCID param_2, LCTYPE param_3, int * param_4)
 * body: 10010220-100104a9
 */

undefined4 __cdecl FUN_10010220(int param_1,LCID param_2,LCTYPE param_3,int *param_4)

{
  byte bVar1;
  DWORD DVar2;
  void *pvVar3;
  int iVar4;
  uint local_ac;
  int local_a4;
  CHAR local_90 [128];
  LPSTR local_10;
  void *local_c;
  int local_8;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0xffffffff;
    }
    iVar4 = FUN_100111e0(param_2,param_3,(LPWSTR)&DAT_10020188,4,0);
    if (iVar4 != 0) {
      *(undefined1 *)param_4 = 0;
      local_a4 = 0;
      while( true ) {
        if (3 < local_a4) {
          return 0;
        }
        if (DAT_1001e1d4 < 2) {
          bVar1 = (&DAT_10020188)[local_a4 * 2];
          local_ac = *(ushort *)(PTR_DAT_1001dfc8 + (uint)bVar1 * 2) & 4;
        }
        else {
          bVar1 = (&DAT_10020188)[local_a4 * 2];
          local_ac = FUN_100077d0((uint)bVar1,4);
        }
        if (local_ac == 0) break;
        *(byte *)param_4 = (char)*param_4 * '\n' + -0x30 + bVar1;
        local_a4 = local_a4 + 1;
      }
      return 0;
    }
    return 0xffffffff;
  }
  local_10 = local_90;
  local_8 = 0;
  local_c = (void *)FUN_10011360(param_2,param_3,local_10,0x80,0);
  if (local_c == (void *)0x0) {
    DVar2 = GetLastError();
    if (((DVar2 != 0x7a) ||
        (pvVar3 = (void *)FUN_10011360(param_2,param_3,(LPSTR)0x0,0,0), pvVar3 == (void *)0x0)) ||
       (local_10 = (LPSTR)FUN_10001ff0(pvVar3,2,0x1001a6dc,0x58), local_10 == (LPSTR)0x0))
    goto LAB_1001036d;
    local_8 = 1;
    local_c = (void *)FUN_10011360(param_2,param_3,local_10,(int)pvVar3,0);
    if (local_c == (void *)0x0) goto LAB_1001036d;
  }
  iVar4 = FUN_10001ff0(local_c,2,0x1001a6dc,99);
  *param_4 = iVar4;
  if (*param_4 != 0) {
    _strncpy((char *)*param_4,local_10,(size_t)local_c);
    if (local_8 != 0) {
      FUN_10002a80(local_10,2);
    }
    return 0;
  }
LAB_1001036d:
  if (local_8 != 0) {
    FUN_10002a80(local_10,2);
  }
  return 0xffffffff;
}



/* ==== FUN_100104b0 @ 100104b0 ==== 
 * signature: undefined * __stdcall FUN_100104b0(void)
 * body: 100104b0-100104b9
 */

undefined * FUN_100104b0(void)

{
  return PTR_PTR_1001efb8;
}



/* ==== FUN_100104c0 @ 100104c0 ==== 
 * signature: uint __thiscall FUN_100104c0(void * this, byte * param_1, byte * param_2)
 * body: 100104c0-1001058f
 */

uint __thiscall FUN_100104c0(void *this,byte *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  iVar2 = DAT_10020274;
  if (DAT_100200c8 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1001050e;
        bVar5 = *param_2;
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_1001050e:
    uVar7 = (uint)cVar6;
  }
  else {
    LOCK();
    DAT_10020274 = DAT_10020274 + 1;
    UNLOCK();
    bVar1 = 0 < DAT_10020264;
    if (bVar1) {
      LOCK();
      UNLOCK();
      DAT_10020274 = iVar2;
      FUN_10005660(this,0x13);
    }
    uVar9 = (uint)bVar1;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1001056f;
        bVar5 = *param_2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar5);
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar4);
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      uVar8 = FUN_100115a0(uVar8);
      uVar7 = FUN_100115a0(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_1001056f:
    if (uVar9 == 0) {
      LOCK();
      DAT_10020274 = DAT_10020274 + -1;
      UNLOCK();
    }
    else {
      FUN_10005700(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_10010590 @ 10010590 ==== 
 * signature: undefined4 __cdecl FUN_10010590(byte * param_1, char * param_2, void * param_3)
 * body: 10010590-10010690
 */

undefined4 __cdecl FUN_10010590(byte *param_1,char *param_2,void *param_3)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  
  iVar2 = DAT_10020274;
  uVar6 = 0;
  if (param_3 != (void *)0x0) {
    if (DAT_100200c8 == 0) {
      do {
        bVar3 = *param_1;
        cVar1 = *param_2;
        uVar4 = CONCAT11(bVar3,cVar1);
        if (bVar3 == 0) break;
        uVar4 = CONCAT11(bVar3,cVar1);
        uVar7 = (uint)uVar4;
        if (cVar1 == '\0') break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        if ((0x40 < bVar3) && (bVar3 < 0x5b)) {
          uVar7 = (uint)CONCAT11(bVar3 + 0x20,cVar1);
        }
        uVar4 = (ushort)uVar7;
        bVar3 = (byte)uVar7;
        if ((0x40 < bVar3) && (bVar3 < 0x5b)) {
          uVar4 = (ushort)CONCAT31((int3)(uVar7 >> 8),bVar3 + 0x20);
        }
        bVar3 = (byte)(uVar4 >> 8);
        bVar8 = bVar3 < (byte)uVar4;
        if (bVar3 != (byte)uVar4) goto LAB_100105ef;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar6 = 0;
      bVar3 = (byte)(uVar4 >> 8);
      bVar8 = bVar3 < (byte)uVar4;
      if (bVar3 != (byte)uVar4) {
LAB_100105ef:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
    }
    else {
      LOCK();
      DAT_10020274 = DAT_10020274 + 1;
      UNLOCK();
      bVar8 = 0 < DAT_10020264;
      if (bVar8) {
        LOCK();
        UNLOCK();
        DAT_10020274 = iVar2;
        FUN_10005660(param_3,0x13);
      }
      uVar9 = (uint)bVar8;
      uVar7 = 0;
      uVar5 = 0;
      do {
        uVar5 = CONCAT31((int3)(uVar5 >> 8),*param_1);
        uVar7 = CONCAT31((int3)(uVar7 >> 8),*param_2);
        if ((uVar5 == 0) || (uVar7 == 0)) break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        uVar7 = FUN_100115a0(uVar7);
        uVar5 = FUN_100115a0(uVar5);
        bVar8 = uVar5 < uVar7;
        if (uVar5 != uVar7) goto LAB_10010665;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar6 = 0;
      bVar8 = uVar5 < uVar7;
      if (uVar5 != uVar7) {
LAB_10010665:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
      if (uVar9 == 0) {
        LOCK();
        DAT_10020274 = DAT_10020274 + -1;
        UNLOCK();
      }
      else {
        FUN_10005700(0x13);
      }
    }
  }
  return uVar6;
}



/* ==== FUN_100106a0 @ 100106a0 ==== 
 * signature: int __cdecl FUN_100106a0(byte * param_1)
 * body: 100106a0-1001079e
 */

int __cdecl FUN_100106a0(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint local_18;
  uint local_14;
  int local_c;
  uint local_8;
  
  while( true ) {
    if (DAT_1001e1d4 < 2) {
      local_14 = *(ushort *)(PTR_DAT_1001dfc8 + (uint)*param_1 * 2) & 8;
    }
    else {
      local_14 = FUN_100077d0((uint)*param_1,8);
    }
    if (local_14 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar2 = (uint)*param_1;
  if ((uVar2 == 0x2d) || (pbVar1 = param_1 + 1, local_8 = uVar2, uVar2 == 0x2b)) {
    local_8 = (uint)param_1[1];
    pbVar1 = param_1 + 2;
  }
  param_1 = pbVar1;
  local_c = 0;
  while( true ) {
    if (DAT_1001e1d4 < 2) {
      local_18 = *(ushort *)(PTR_DAT_1001dfc8 + local_8 * 2) & 4;
    }
    else {
      local_18 = FUN_100077d0(local_8,4);
    }
    if (local_18 == 0) break;
    local_c = local_c * 10 + -0x30 + local_8;
    local_8 = (uint)*param_1;
    param_1 = param_1 + 1;
  }
  if (uVar2 == 0x2d) {
    local_c = -local_c;
  }
  return local_c;
}



/* ==== FUN_100107a0 @ 100107a0 ==== 
 * signature: undefined __cdecl FUN_100107a0(byte * param_1)
 * body: 100107a0-100107b0
 */

void __cdecl FUN_100107a0(byte *param_1)

{
  FUN_100106a0(param_1);
  return;
}



/* ==== FUN_100107c0 @ 100107c0 ==== 
 * signature: undefined8 __cdecl FUN_100107c0(byte * param_1)
 * body: 100107c0-100108e8
 */

undefined8 __cdecl FUN_100107c0(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  bool bVar3;
  uint local_1c;
  uint local_18;
  undefined8 local_10;
  uint local_8;
  
  while( true ) {
    if (DAT_1001e1d4 < 2) {
      local_18 = *(ushort *)(PTR_DAT_1001dfc8 + (uint)*param_1 * 2) & 8;
    }
    else {
      local_18 = FUN_100077d0((uint)*param_1,8);
    }
    if (local_18 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar2 = (uint)*param_1;
  if ((uVar2 == 0x2d) || (pbVar1 = param_1 + 1, local_8 = uVar2, uVar2 == 0x2b)) {
    local_8 = (uint)param_1[1];
    pbVar1 = param_1 + 2;
  }
  param_1 = pbVar1;
  local_10 = 0;
  while( true ) {
    if (DAT_1001e1d4 < 2) {
      local_1c = *(ushort *)(PTR_DAT_1001dfc8 + local_8 * 2) & 4;
    }
    else {
      local_1c = FUN_100077d0(local_8,4);
    }
    if (local_1c == 0) break;
    local_10 = __allmul((uint)local_10,local_10._4_4_,10,0);
    local_10 = local_10 + (int)(local_8 - 0x30);
    local_8 = (uint)*param_1;
    param_1 = param_1 + 1;
  }
  if (uVar2 == 0x2d) {
    bVar3 = (uint)local_10 != 0;
    local_10._0_4_ = -(uint)local_10;
    local_10._4_4_ = -(local_10._4_4_ + (uint)bVar3);
  }
  return CONCAT44(local_10._4_4_,(uint)local_10);
}



/* ==== FUN_100108f0 @ 100108f0 ==== 
 * signature: undefined __fastcall FUN_100108f0(void * param_1)
 * body: 100108f0-1001092c
 */

void __fastcall FUN_100108f0(void *param_1)

{
  void *extraout_ECX;
  
  if (DAT_10020250 == 0) {
    FUN_10005660(param_1,0xb);
    if (DAT_10020250 == 0) {
      FUN_10010950(extraout_ECX);
      DAT_10020250 = DAT_10020250 + 1;
    }
    FUN_10005700(0xb);
  }
  return;
}



/* ==== FUN_10010930 @ 10010930 ==== 
 * signature: undefined __fastcall FUN_10010930(void * param_1)
 * body: 10010930-1001094d
 */

void __fastcall FUN_10010930(void *param_1)

{
  void *extraout_ECX;
  
  FUN_10005660(param_1,0xb);
  FUN_10010950(extraout_ECX);
  FUN_10005700(0xb);
  return;
}



/* ==== FUN_10010950 @ 10010950 ==== 
 * signature: undefined __fastcall FUN_10010950(void * param_1)
 * body: 10010950-10010cad
 */

void __fastcall FUN_10010950(void *param_1)

{
  char cVar1;
  uint *_Str1;
  DWORD DVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  char *pcVar6;
  uint *local_c;
  
  FUN_10005660(param_1,0xc);
  DAT_10020198 = 0;
  DAT_1001f068 = 0xffffffff;
  DAT_1001f058 = 0xffffffff;
  _Str1 = (uint *)FUN_10011b20("TZ");
  if (_Str1 == (uint *)0x0) {
    FUN_10005700(0xc);
    DVar2 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_100201a0);
    if (DVar2 != 0xffffffff) {
      DAT_10020198 = 1;
      DAT_1001efc0 = DAT_100201a0 * 0x3c;
      if (DAT_100201e6 != 0) {
        DAT_1001efc0 = DAT_1001efc0 + DAT_100201f4 * 0x3c;
      }
      if ((DAT_1002023a == 0) || (DAT_10020248 == 0)) {
        DAT_1001efc4 = 0;
        DAT_1001efc8 = 0;
      }
      else {
        DAT_1001efc4 = 1;
        DAT_1001efc8 = (DAT_10020248 - DAT_100201f4) * 0x3c;
      }
      FUN_10011710(PTR_DAT_1001f050,(LPCWSTR)&DAT_100201a4,0x40);
      FUN_10011710(PTR_DAT_1001f054,(LPCWSTR)&DAT_100201f8,0x40);
      PTR_DAT_1001f054[0x3f] = 0;
      PTR_DAT_1001f050[0x3f] = 0;
    }
  }
  else if (((char)*_Str1 == '\0') ||
          ((DAT_1002024c != (uint *)0x0 &&
           (iVar3 = _strcmp((char *)_Str1,(char *)DAT_1002024c), iVar3 == 0)))) {
    FUN_10005700(0xc);
  }
  else {
    FUN_10002a80(DAT_1002024c,2);
    iVar3 = 0xec;
    pcVar6 = "tzset.c";
    uVar5 = 2;
    sVar4 = _strlen((char *)_Str1);
    DAT_1002024c = (uint *)FUN_10001ff0((void *)(sVar4 + 1),uVar5,(int)pcVar6,iVar3);
    if (DAT_1002024c == (uint *)0x0) {
      FUN_10005700(0xc);
    }
    else {
      FUN_10007890(DAT_1002024c,_Str1);
      FUN_10005700(0xc);
      _strncpy(PTR_DAT_1001f050,(char *)_Str1,3);
      PTR_DAT_1001f050[3] = 0;
      local_c = (uint *)((int)_Str1 + 3);
      cVar1 = *(char *)local_c;
      if (cVar1 == '-') {
        local_c = _Str1 + 1;
      }
      iVar3 = FUN_100106a0((byte *)local_c);
      DAT_1001efc0 = iVar3 * 0xe10;
      for (; ((char)*local_c == '+' || (('/' < (char)*local_c && ((char)*local_c < ':'))));
          local_c = (uint *)((int)local_c + 1)) {
      }
      if ((char)*local_c == ':') {
        local_c = (uint *)((int)local_c + 1);
        iVar3 = FUN_100106a0((byte *)local_c);
        DAT_1001efc0 = DAT_1001efc0 + iVar3 * 0x3c;
        for (; ('/' < (char)*local_c && ((char)*local_c < ':'));
            local_c = (uint *)((int)local_c + 1)) {
        }
        if ((char)*local_c == ':') {
          local_c = (uint *)((int)local_c + 1);
          iVar3 = FUN_100106a0((byte *)local_c);
          DAT_1001efc0 = DAT_1001efc0 + iVar3;
          for (; ('/' < (char)*local_c && ((char)*local_c < ':'));
              local_c = (uint *)((int)local_c + 1)) {
          }
        }
      }
      if (cVar1 == '-') {
        DAT_1001efc0 = -DAT_1001efc0;
      }
      DAT_1001efc4 = (int)(char)*local_c;
      if (DAT_1001efc4 == 0) {
        *PTR_DAT_1001f054 = 0;
      }
      else {
        _strncpy(PTR_DAT_1001f054,(char *)local_c,3);
        PTR_DAT_1001f054[3] = 0;
      }
    }
  }
  return;
}



/* ==== FUN_10010cb0 @ 10010cb0 ==== 
 * signature: undefined4 __thiscall FUN_10010cb0(void * this, int * param_1)
 * body: 10010cb0-10010cdd
 */

undefined4 __thiscall FUN_10010cb0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  FUN_10005660(this,0xb);
  uVar1 = FUN_10010ce0(param_1);
  FUN_10005700(0xb);
  return uVar1;
}



/* ==== FUN_10010ce0 @ 10010ce0 ==== 
 * signature: undefined4 __cdecl FUN_10010ce0(int * param_1)
 * body: 10010ce0-10010fd9
 */

undefined4 __cdecl FUN_10010ce0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_1001efc4 == 0) {
    return 0;
  }
  if ((param_1[5] != DAT_1001f058) || (param_1[5] != DAT_1001f068)) {
    if (DAT_10020198 == 0) {
      FUN_10010fe0(1,1,param_1[5],4,1,0,0,2,0,0,0);
      FUN_10010fe0(0,1,param_1[5],10,5,0,0,2,0,0,0);
    }
    else {
      if (DAT_10020238 == 0) {
        FUN_10010fe0(1,1,param_1[5],(uint)DAT_1002023a,(uint)DAT_1002023e,(uint)DAT_1002023c,0,
                     (uint)DAT_10020240,(uint)DAT_10020242,(uint)DAT_10020244,(uint)DAT_10020246);
      }
      else {
        FUN_10010fe0(1,0,param_1[5],(uint)DAT_1002023a,0,0,(uint)DAT_1002023e,(uint)DAT_10020240,
                     (uint)DAT_10020242,(uint)DAT_10020244,(uint)DAT_10020246);
      }
      if (DAT_100201e4 == 0) {
        FUN_10010fe0(0,1,param_1[5],(uint)DAT_100201e6,(uint)DAT_100201ea,(uint)DAT_100201e8,0,
                     (uint)DAT_100201ec,(uint)DAT_100201ee,(uint)DAT_100201f0,(uint)DAT_100201f2);
      }
      else {
        FUN_10010fe0(0,0,param_1[5],(uint)DAT_100201e6,0,0,(uint)DAT_100201ea,(uint)DAT_100201ec,
                     (uint)DAT_100201ee,(uint)DAT_100201f0,(uint)DAT_100201f2);
      }
    }
  }
  if (DAT_1001f05c < DAT_1001f06c) {
    if ((param_1[7] < DAT_1001f05c) || (DAT_1001f06c < param_1[7])) {
      return 0;
    }
    if ((DAT_1001f05c < param_1[7]) && (param_1[7] < DAT_1001f06c)) {
      return 1;
    }
  }
  else {
    if ((param_1[7] < DAT_1001f06c) || (DAT_1001f05c < param_1[7])) {
      return 1;
    }
    if ((DAT_1001f06c < param_1[7]) && (param_1[7] < DAT_1001f05c)) {
      return 0;
    }
  }
  iVar2 = (*param_1 + param_1[1] * 0x3c + param_1[2] * 0xe10) * 1000;
  if (param_1[7] == DAT_1001f05c) {
    if (iVar2 < DAT_1001f060) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (iVar2 < DAT_1001f070) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10010fe0 @ 10010fe0 ==== 
 * signature: undefined __cdecl FUN_10010fe0(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 10010fe0-100111d7
 */

void __cdecl
FUN_10010fe0(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      local_10 = *(int *)(&DAT_1001f07c + param_4 * 4);
    }
    else {
      local_10 = *(int *)(&DAT_1001f0b4 + param_4 * 4);
    }
    local_10 = local_10 + 1;
    iVar1 = (int)(local_10 + (param_3 - 0x46) * 0x16d + -0xd + ((int)(param_3 - 1) >> 2)) % 7;
    if (iVar1 < param_6) {
      local_c = (param_5 + -1) * 7 + local_10 + (param_6 - iVar1);
    }
    else {
      local_c = param_5 * 7 + local_10 + (param_6 - iVar1);
    }
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        local_14 = *(int *)(&DAT_1001f080 + param_4 * 4);
      }
      else {
        local_14 = *(int *)(&DAT_1001f0b8 + param_4 * 4);
      }
      if (local_14 < local_c) {
        local_c = local_c + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      local_18 = *(int *)(&DAT_1001f07c + param_4 * 4);
    }
    else {
      local_18 = *(int *)(&DAT_1001f0b4 + param_4 * 4);
    }
    local_c = local_18 + param_7;
  }
  if (param_1 == 1) {
    DAT_1001f05c = local_c;
    DAT_1001f060 = param_11 + (param_10 + (param_9 + param_8 * 0x3c) * 0x3c) * 1000;
    DAT_1001f058 = param_3;
  }
  else {
    DAT_1001f06c = local_c;
    DAT_1001f070 = param_11 + (param_10 + (param_9 + param_8 * 0x3c) * 0x3c) * 1000 +
                   DAT_1001efc8 * 1000;
    if (DAT_1001f070 < 0) {
      DAT_1001f070 = DAT_1001f070 + 86399999;
    }
    else if (86399999 < DAT_1001f070) {
      DAT_1001f070 = DAT_1001f070 + -86399999;
    }
    DAT_1001f068 = param_3;
  }
  return;
}



/* ==== FUN_100111e0 @ 100111e0 ==== 
 * signature: undefined __cdecl FUN_100111e0(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 100111e0-10011350
 */

void __cdecl FUN_100111e0(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  void *cchData;
  LPSTR lpLCData;
  
  if (DAT_10020254 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return;
      }
      DAT_10020254 = 2;
    }
    else {
      DAT_10020254 = 1;
    }
  }
  if (DAT_10020254 == 1) {
    GetLocaleInfoW(param_1,param_2,param_3,param_4);
  }
  else if (DAT_10020254 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_100200d8;
    }
    cchData = (void *)GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if ((cchData != (void *)0x0) &&
       (lpLCData = (LPSTR)FUN_10001ff0(cchData,2,0x1001a734,100), lpLCData != (LPSTR)0x0)) {
      iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,(int)cchData);
      if (iVar1 != 0) {
        if (param_4 == 0) {
          iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
        }
        else {
          iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
        }
        if (iVar1 != 0) {
          FUN_10002a80(lpLCData,2);
          return;
        }
      }
      FUN_10002a80(lpLCData,2);
    }
  }
  return;
}



/* ==== FUN_10011360 @ 10011360 ==== 
 * signature: undefined __cdecl FUN_10011360(LCID param_1, LCTYPE param_2, LPSTR param_3, int param_4, UINT param_5)
 * body: 10011360-100114e3
 */

void __cdecl FUN_10011360(LCID param_1,LCTYPE param_2,LPSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  LPWSTR lpLCData;
  
  if (DAT_10020258 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return;
      }
      DAT_10020258 = 2;
    }
    else {
      DAT_10020258 = 1;
    }
  }
  if (DAT_10020258 == 2) {
    GetLocaleInfoA(param_1,param_2,param_3,param_4);
  }
  else if (DAT_10020258 == 1) {
    if (param_5 == 0) {
      param_5 = DAT_100200d8;
    }
    iVar1 = GetLocaleInfoW(param_1,param_2,(LPWSTR)0x0,0);
    if ((iVar1 != 0) &&
       (lpLCData = (LPWSTR)FUN_10001ff0((void *)(iVar1 << 1),2,0x1001a734,0xd2),
       lpLCData != (LPWSTR)0x0)) {
      iVar1 = GetLocaleInfoW(param_1,param_2,lpLCData,iVar1);
      if (iVar1 != 0) {
        if (param_4 == 0) {
          iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                     );
        }
        else {
          iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,param_3,param_4,(LPCSTR)0x0,
                                      (LPBOOL)0x0);
        }
        if (iVar1 != 0) {
          FUN_10002a80(lpLCData,2);
          return;
        }
      }
      FUN_10002a80(lpLCData,2);
    }
  }
  return;
}



/* ==== FUN_100114f0 @ 100114f0 ==== 
 * signature: int __cdecl FUN_100114f0(int param_1)
 * body: 100114f0-100114fa
 */

int __cdecl FUN_100114f0(int param_1)

{
  return param_1 + 0x20;
}



/* ==== FUN_10011500 @ 10011500 ==== 
 * signature: uint __cdecl FUN_10011500(uint param_1)
 * body: 10011500-10011592
 */

uint __cdecl FUN_10011500(uint param_1)

{
  void *this;
  bool bVar1;
  
  if (DAT_100200c8 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
  }
  else {
    InterlockedIncrement(&DAT_10020274);
    bVar1 = DAT_10020264 == 0;
    if (!bVar1) {
      InterlockedDecrement(&DAT_10020274);
      FUN_10005660(this,0x13);
    }
    param_1 = FUN_100115a0(param_1);
    if (bVar1) {
      InterlockedDecrement(&DAT_10020274);
    }
    else {
      FUN_10005700(0x13);
    }
  }
  return param_1;
}



/* ==== FUN_100115a0 @ 100115a0 ==== 
 * signature: uint __cdecl FUN_100115a0(uint param_1)
 * body: 100115a0-100116ca
 */

uint __cdecl FUN_100115a0(uint param_1)

{
  int iVar1;
  uint local_14;
  uint local_10;
  char local_c;
  char local_b;
  undefined1 local_a;
  int local_8;
  
  if (DAT_100200c8 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_1001e1d4 < 2) {
        local_14 = *(ushort *)(PTR_DAT_1001dfc8 + param_1 * 2) & 1;
      }
      else {
        local_14 = FUN_100077d0(param_1,1);
      }
      if (local_14 == 0) {
        return param_1;
      }
    }
    if ((*(ushort *)(PTR_DAT_1001dfc8 + ((int)param_1 >> 8 & 0xffU) * 2) & 0x8000) == 0) {
      local_c = (char)param_1;
      local_b = '\0';
      local_8 = 1;
    }
    else {
      local_c = (char)(param_1 >> 8);
      local_b = (char)param_1;
      local_a = 0;
      local_8 = 2;
    }
    iVar1 = FUN_10007d10(DAT_100200c8,0x100,&local_c,local_8,(LPWSTR)&local_10,3,0,1);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        param_1 = local_10 & 0xff;
      }
      else {
        param_1 = local_10 & 0xff | (local_10 >> 8 & 0xff) << 8;
      }
    }
  }
  return param_1;
}



/* ==== __allmul @ 100116d0 ==== 
 * signature: longlong __stdcall __allmul(uint param_1, int param_2, uint param_3, int param_4)
 * body: 100116d0-10011703
 * note: Library Function - Single Match  __allmul  Library: Visual Studio
 */

/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_10011710 @ 10011710 ==== 
 * signature: uint __cdecl FUN_10011710(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 10011710-10011789
 */

uint __cdecl FUN_10011710(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  uint uVar1;
  void *this;
  bool bVar2;
  
  InterlockedIncrement(&DAT_10020274);
  bVar2 = DAT_10020264 == 0;
  if (!bVar2) {
    InterlockedDecrement(&DAT_10020274);
    FUN_10005660(this,0x13);
  }
  uVar1 = FUN_10011790(param_1,param_2,param_3);
  if (bVar2) {
    InterlockedDecrement(&DAT_10020274);
  }
  else {
    FUN_10005700(0x13);
  }
  return uVar1;
}



/* ==== FUN_10011790 @ 10011790 ==== 
 * signature: uint __cdecl FUN_10011790(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 10011790-10011a74
 */

uint __cdecl FUN_10011790(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  WCHAR WVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  DWORD *pDVar5;
  DWORD DVar6;
  BOOL local_18;
  int local_14;
  CHAR local_10 [4];
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_18 = 0;
  if ((param_1 == (LPSTR)0x0) || (param_3 != 0)) {
    if ((param_2 == (LPCWSTR)0x0) &&
       (iVar3 = FUN_10005d40(2,0x1001a740,0x7e,0,(byte *)"pwcs != NULL"), iVar3 == 1)) {
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return uVar4;
    }
    if (param_1 == (LPSTR)0x0) {
      if (DAT_100200c8 == 0) {
        local_8 = FUN_100083b0(param_2);
      }
      else {
        local_8 = WideCharToMultiByte(DAT_100200d8,0x220,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                      &local_18);
        if ((local_8 == 0) || (local_18 != 0)) {
          pDVar5 = FUN_10009570();
          *pDVar5 = 0x2a;
          local_8 = 0xffffffff;
        }
        else {
          local_8 = local_8 - 1;
        }
      }
    }
    else if (DAT_100200c8 == 0) {
      for (; local_8 < param_3; local_8 = local_8 + 1) {
        if (0xff < (ushort)*param_2) {
          pDVar5 = FUN_10009570();
          *pDVar5 = 0x2a;
          return 0xffffffff;
        }
        param_1[local_8] = (CHAR)*param_2;
        WVar1 = *param_2;
        param_2 = param_2 + 1;
        if (WVar1 == L'\0') {
          return local_8;
        }
      }
    }
    else if (DAT_1001e1d4 == 1) {
      if (param_3 != 0) {
        param_3 = FUN_10011a80(param_2,param_3);
      }
      local_8 = WideCharToMultiByte(DAT_100200d8,0x220,param_2,param_3,param_1,param_3,(LPCSTR)0x0,
                                    &local_18);
      if ((local_8 == 0) || (local_18 != 0)) {
        pDVar5 = FUN_10009570();
        *pDVar5 = 0x2a;
        local_8 = 0xffffffff;
      }
      else if (param_1[local_8 - 1] == '\0') {
        local_8 = local_8 - 1;
      }
    }
    else {
      local_8 = WideCharToMultiByte(DAT_100200d8,0x220,param_2,-1,param_1,param_3,(LPCSTR)0x0,
                                    &local_18);
      if ((local_8 == 0) || (local_18 != 0)) {
        if ((local_18 == 0) && (DVar6 = GetLastError(), DVar6 == 0x7a)) {
          while (local_8 < param_3) {
            local_14 = WideCharToMultiByte(DAT_100200d8,0,param_2,1,local_10,DAT_1001e1d4,
                                           (LPCSTR)0x0,&local_18);
            if ((local_14 == 0) || (local_18 != 0)) {
              pDVar5 = FUN_10009570();
              *pDVar5 = 0x2a;
              return 0xffffffff;
            }
            if (param_3 < local_8 + local_14) {
              return local_8;
            }
            for (local_c = 0; local_c < local_14; local_c = local_c + 1) {
              param_1[local_8] = local_10[local_c];
              if (param_1[local_8] == '\0') {
                return local_8;
              }
              local_8 = local_8 + 1;
            }
            param_2 = param_2 + 1;
          }
        }
        else {
          pDVar5 = FUN_10009570();
          *pDVar5 = 0x2a;
          local_8 = 0xffffffff;
        }
      }
      else {
        local_8 = local_8 - 1;
      }
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* ==== FUN_10011a80 @ 10011a80 ==== 
 * signature: int __cdecl FUN_10011a80(short * param_1, int param_2)
 * body: 10011a80-10011ae0
 */

int __cdecl FUN_10011a80(short *param_1,int param_2)

{
  int local_c;
  short *local_8;
  
  local_c = param_2 + 1;
  for (local_8 = param_1; (local_c = local_c + -1, local_c != 0 && (*local_8 != 0));
      local_8 = local_8 + 1) {
  }
  if ((local_c != 0) && (*local_8 == 0)) {
    param_2 = ((int)local_8 - (int)param_1 >> 1) + 1;
  }
  return param_2;
}



/* ==== FUN_10011af0 @ 10011af0 ==== 
 * signature: int __thiscall FUN_10011af0(void * this, uchar * param_1)
 * body: 10011af0-10011b1d
 */

int __thiscall FUN_10011af0(void *this,uchar *param_1)

{
  int iVar1;
  
  FUN_10005660(this,0xc);
  iVar1 = FUN_10011b20(param_1);
  FUN_10005700(0xc);
  return iVar1;
}



/* ==== FUN_10011b20 @ 10011b20 ==== 
 * signature: int __cdecl FUN_10011b20(uchar * param_1)
 * body: 10011b20-10011bd5
 */

int __cdecl FUN_10011b20(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *local_c;
  
  local_c = DAT_1001fcdc;
  if ((DAT_1001fcdc == (int *)0x0) && (DAT_1001fce4 != 0)) {
    iVar1 = FUN_10011c30();
    if (iVar1 != 0) {
      return 0;
    }
    local_c = DAT_1001fcdc;
  }
  DAT_1001fcdc = local_c;
  if ((local_c != (int *)0x0) && (param_1 != (uchar *)0x0)) {
    _MaxCount = _strlen((char *)param_1);
    for (; *local_c != 0; local_c = local_c + 1) {
      sVar2 = _strlen((char *)*local_c);
      if (((_MaxCount < sVar2) && (*(char *)(*local_c + _MaxCount) == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*local_c,param_1,_MaxCount), iVar1 == 0)) {
        return *local_c + 1 + _MaxCount;
      }
    }
  }
  return 0;
}



/* ==== __mbsnbicoll @ 10011be0 ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 10011be0-10011c2e
 * note: Library Function - Single Match  __mbsnbicoll  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Debug */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  if (_MaxCount == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_10011fe0(DAT_1002002c,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_10020028);
    if (iVar1 == 0) {
      iVar1 = 0x7fffffff;
    }
    else {
      iVar1 = iVar1 + -2;
    }
  }
  return iVar1;
}



/* ==== FUN_10011c30 @ 10011c30 ==== 
 * signature: undefined4 __stdcall FUN_10011c30(void)
 * body: 10011c30-10011cdd
 */

undefined4 FUN_10011c30(void)

{
  void *cbMultiByte;
  uint *lpMultiByteStr;
  int iVar1;
  void *this;
  int *local_8;
  
  local_8 = DAT_1001fce4;
  while( true ) {
    if (*local_8 == 0) {
      return 0;
    }
    cbMultiByte = (void *)WideCharToMultiByte(1,0,(LPCWSTR)*local_8,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                              (LPBOOL)0x0);
    if (cbMultiByte == (void *)0x0) {
      return 0xffffffff;
    }
    lpMultiByteStr = (uint *)FUN_10001ff0(cbMultiByte,2,0x1001a75c,0x3d);
    if (lpMultiByteStr == (uint *)0x0) {
      return 0xffffffff;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*local_8,-1,(LPSTR)lpMultiByteStr,(int)cbMultiByte,
                                (LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) break;
    FUN_100123f0(this,lpMultiByteStr,0);
    local_8 = local_8 + 1;
  }
  return 0xffffffff;
}



/* ==== FUN_10011ce0 @ 10011ce0 ==== 
 * signature: undefined __cdecl FUN_10011ce0(LCID param_1, DWORD param_2, PCNZWCH param_3, int param_4, LPCWSTR param_5, int param_6, UINT param_7)
 * body: 10011ce0-10011f71
 */

void __cdecl
FUN_10011ce0(LCID param_1,DWORD param_2,PCNZWCH param_3,int param_4,LPCWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  void *cbMultiByte;
  PCNZCH lpMultiByteStr;
  void *cbMultiByte_00;
  LPSTR local_8;
  
  if (DAT_1002025c == 0) {
    iVar1 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar1 == 0) {
      iVar1 = CompareStringA(0,0,"",1,"",1);
      if (iVar1 == 0) {
        return;
      }
      DAT_1002025c = 2;
    }
    else {
      DAT_1002025c = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_10011f80(param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_10011f80(param_5,param_6);
  }
  if ((param_4 != 0) && (param_6 != 0)) {
    if (DAT_1002025c == 1) {
      CompareStringW(param_1,param_2,param_3,param_4,param_5,param_6);
    }
    else if (DAT_1002025c == 2) {
      local_8 = (LPSTR)0x0;
      if (param_7 == 0) {
        param_7 = DAT_100200d8;
      }
      cbMultiByte = (void *)WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,
                                                (LPCSTR)0x0,(LPBOOL)0x0);
      if ((cbMultiByte != (void *)0x0) &&
         (lpMultiByteStr = (PCNZCH)FUN_10001ff0(cbMultiByte,2,0x1001a768,0xc4),
         lpMultiByteStr != (PCNZCH)0x0)) {
        iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,(int)cbMultiByte,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        if ((iVar1 == 0) ||
           (((cbMultiByte_00 =
                   (void *)WideCharToMultiByte(param_7,0x220,param_5,param_6,(LPSTR)0x0,0,
                                               (LPCSTR)0x0,(LPBOOL)0x0),
             cbMultiByte_00 == (void *)0x0 ||
             (local_8 = (LPSTR)FUN_10001ff0(cbMultiByte_00,2,0x1001a768,0xd5), local_8 == (LPSTR)0x0
             )) || (iVar1 = WideCharToMultiByte(param_7,0x220,param_5,param_6,local_8,
                                                (int)cbMultiByte_00,(LPCSTR)0x0,(LPBOOL)0x0),
                   iVar1 == 0)))) {
          FUN_10002a80(lpMultiByteStr,2);
          FUN_10002a80(local_8,2);
        }
        else {
          CompareStringA(param_1,param_2,lpMultiByteStr,(int)cbMultiByte,local_8,(int)cbMultiByte_00
                        );
          FUN_10002a80(lpMultiByteStr,2);
          FUN_10002a80(local_8,2);
        }
      }
    }
  }
  return;
}



/* ==== FUN_10011f80 @ 10011f80 ==== 
 * signature: int __cdecl FUN_10011f80(short * param_1, int param_2)
 * body: 10011f80-10011fd5
 */

int __cdecl FUN_10011f80(short *param_1,int param_2)

{
  int local_c;
  short *local_8;
  
  local_c = param_2;
  for (local_8 = param_1; (local_c != 0 && (*local_8 != 0)); local_8 = local_8 + 1) {
    local_c = local_c + -1;
  }
  if (*local_8 == 0) {
    param_2 = (int)local_8 - (int)param_1 >> 1;
  }
  return param_2;
}



/* ==== FUN_10011fe0 @ 10011fe0 ==== 
 * signature: undefined __cdecl FUN_10011fe0(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
 * body: 10011fe0-10012399
 */

void __cdecl
FUN_10011fe0(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
            UINT param_7)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  BYTE *local_30;
  _cpinfo local_2c;
  int local_18;
  LPWSTR local_14;
  LPWSTR local_10;
  int local_c;
  int local_8;
  
  if (DAT_10020260 == 0) {
    iVar2 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar2 == 0) {
      iVar2 = CompareStringA(0,0,"",1,"",1);
      if (iVar2 == 0) {
        return;
      }
      DAT_10020260 = 2;
    }
    else {
      DAT_10020260 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_100123a0((char *)param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_100123a0((char *)param_5,param_6);
  }
  if (DAT_10020260 == 2) {
    CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
  }
  else if (DAT_10020260 == 1) {
    local_18 = 0;
    local_8 = 0;
    local_c = 0;
    local_10 = (LPWSTR)0x0;
    local_14 = (LPWSTR)0x0;
    if (param_7 == 0) {
      param_7 = DAT_100200d8;
    }
    if ((param_4 == 0) || (param_6 == 0)) {
      if (param_4 == param_6) {
        return;
      }
      if (1 < param_6) {
        return;
      }
      if (1 < param_4) {
        return;
      }
      BVar3 = GetCPInfo(param_7,&local_2c);
      if (BVar3 == 0) {
        return;
      }
      if ((((param_4 != 0) || (param_6 != 1)) && ((param_4 != 1 || (param_6 != 0)))) &&
         (iVar2 = FUN_10005d40(2,0x1001a768,0x163,0,
                               (byte *)
                               "cchCount1==0 && cchCount2==1 || cchCount1==1 && cchCount2==0"),
         iVar2 == 1)) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if (0 < param_4) {
        if (local_2c.MaxCharSize < 2) {
          return;
        }
        local_30 = local_2c.LeadByte;
        while( true ) {
          if (*local_30 == 0) {
            return;
          }
          if (local_30[1] == 0) break;
          if ((*local_30 <= *param_3) && (*param_3 <= local_30[1])) {
            return;
          }
          local_30 = local_30 + 2;
        }
        return;
      }
      if (0 < param_6) {
        if (local_2c.MaxCharSize < 2) {
          return;
        }
        local_30 = local_2c.LeadByte;
        while( true ) {
          if (*local_30 == 0) {
            return;
          }
          if (local_30[1] == 0) break;
          if ((*local_30 <= *param_5) && (*param_5 <= local_30[1])) {
            return;
          }
          local_30 = local_30 + 2;
        }
        return;
      }
    }
    local_8 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);
    if ((local_8 != 0) &&
       (local_10 = (LPWSTR)FUN_10001ff0((void *)(local_8 << 1),2,0x1001a768,0x18b),
       local_10 != (LPWSTR)0x0)) {
      iVar2 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,local_10,local_8);
      if ((iVar2 != 0) &&
         (((local_c = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0),
           local_c != 0 &&
           (local_14 = (LPWSTR)FUN_10001ff0((void *)(local_c << 1),2,0x1001a768,0x19a),
           local_14 != (LPWSTR)0x0)) &&
          (iVar2 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,local_14,local_c),
          iVar2 != 0)))) {
        local_18 = CompareStringW(param_1,param_2,local_10,local_8,local_14,local_c);
      }
      FUN_10002a80(local_10,2);
      FUN_10002a80(local_14,2);
    }
  }
  return;
}



/* ==== FUN_100123a0 @ 100123a0 ==== 
 * signature: int __cdecl FUN_100123a0(char * param_1, int param_2)
 * body: 100123a0-100123ef
 */

int __cdecl FUN_100123a0(char *param_1,int param_2)

{
  int local_c;
  char *local_8;
  
  local_c = param_2;
  for (local_8 = param_1; (local_c != 0 && (*local_8 != '\0')); local_8 = local_8 + 1) {
    local_c = local_c + -1;
  }
  if (*local_8 == '\0') {
    param_2 = (int)local_8 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_100123f0 @ 100123f0 ==== 
 * signature: undefined4 __thiscall FUN_100123f0(void * this, uint * param_1, int param_2)
 * body: 100123f0-100126cf
 */

undefined4 __thiscall FUN_100123f0(void *this,uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint *lpName;
  undefined1 *puVar5;
  bool bVar6;
  uint uVar7;
  char *pcVar8;
  void *local_c;
  
  if (((param_1 == (uint *)0x0) ||
      (puVar1 = (uint *)FUN_10012840(this,(byte *)param_1,0x3d), puVar1 == (uint *)0x0)) ||
     (param_1 == puVar1)) {
    return 0xffffffff;
  }
  bVar6 = *(byte *)((int)puVar1 + 1) == 0;
  if (DAT_1001fcdc == DAT_1001fce0) {
    DAT_1001fcdc = copy_environ(DAT_1001fcdc);
  }
  if (DAT_1001fcdc == (int *)0x0) {
    if ((param_2 == 0) || (DAT_1001fce4 == (undefined4 *)0x0)) {
      if (bVar6) {
        return 0;
      }
      DAT_1001fcdc = (int *)FUN_10001ff0((void *)0x4,2,0x1001a7b4,0x87);
      if (DAT_1001fcdc == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_1001fcdc = 0;
      if (DAT_1001fce4 == (undefined4 *)0x0) {
        DAT_1001fce4 = (undefined4 *)FUN_10001ff0((void *)0x4,2,0x1001a7b4,0x8e);
        if (DAT_1001fce4 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_1001fce4 = 0;
      }
    }
    else {
      iVar2 = FUN_10011c30();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_1001fcdc;
  local_c = (void *)findenv((uchar *)param_1,(int)puVar1 - (int)param_1);
  if (((int)local_c < 0) || (*piVar3 == 0)) {
    if (bVar6) {
      return 0;
    }
    if ((int)local_c < 0) {
      local_c = (void *)-(int)local_c;
    }
    piVar3 = FUN_10002480(local_c,piVar3,(void *)((int)local_c * 4 + 8),2,0x1001a7b4,0xce);
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[(int)local_c] = (int)param_1;
    piVar3[(int)local_c + 1] = 0;
    DAT_1001fcdc = piVar3;
  }
  else if (bVar6) {
    FUN_10002a80((void *)piVar3[(int)local_c],2);
    for (; piVar3[(int)local_c] != 0; local_c = (void *)((int)local_c + 1)) {
      piVar3[(int)local_c] = piVar3[(int)local_c + 1];
    }
    piVar3 = FUN_10002480(piVar3,piVar3,(void *)((int)local_c << 2),2,0x1001a7b4,0xb9);
    if (piVar3 != (int *)0x0) {
      DAT_1001fcdc = piVar3;
    }
  }
  else {
    piVar3[(int)local_c] = (int)param_1;
  }
  if (param_2 != 0) {
    iVar2 = 0xe5;
    pcVar8 = "setenv.c";
    uVar7 = 2;
    sVar4 = _strlen((char *)param_1);
    lpName = (uint *)FUN_10001ff0((void *)(sVar4 + 2),uVar7,(int)pcVar8,iVar2);
    if (lpName != (uint *)0x0) {
      FUN_10007890(lpName,param_1);
      puVar5 = (undefined1 *)((int)lpName + ((int)puVar1 - (int)param_1));
      *puVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar6 & (uint)(puVar5 + 1)));
      FUN_10002a80(lpName,2);
    }
  }
  return 0;
}



/* ==== findenv @ 100126d0 ==== 
 * signature: int __cdecl findenv(uchar * param_1, size_t param_2)
 * body: 100126d0-1001274b
 * note: Library Function - Single Match  _findenv  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    _findenv
   
   Library: Visual Studio 2003 Debug */

int __cdecl findenv(uchar *param_1,size_t param_2)

{
  int iVar1;
  int *local_8;
  
  local_8 = DAT_1001fcdc;
  while( true ) {
    if (*local_8 == 0) {
      return -((int)local_8 - (int)DAT_1001fcdc >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*local_8,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*local_8 + param_2) == '=' || (*(char *)(*local_8 + param_2) == '\0')))) break;
    local_8 = local_8 + 1;
  }
  return (int)local_8 - (int)DAT_1001fcdc >> 2;
}



/* ==== copy_environ @ 10012750 ==== 
 * signature: int * __cdecl copy_environ(int * param_1)
 * body: 10012750-1001283d
 * note: Library Function - Single Match  _copy_environ  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    _copy_environ
   
   Library: Visual Studio 2003 Debug */

int * __cdecl copy_environ(int *param_1)

{
  int *piVar1;
  size_t sVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int local_14;
  int *local_10;
  int *local_c;
  
  local_14 = 0;
  local_10 = param_1;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    while (iVar5 = *local_10, local_10 = local_10 + 1, iVar5 != 0) {
      local_14 = local_14 + 1;
    }
    piVar1 = (int *)FUN_10001ff0((void *)(local_14 * 4 + 4),2,0x1001a7b4,0x146);
    if (piVar1 == (int *)0x0) {
      __amsg_exit(9);
    }
    local_c = piVar1;
    for (local_10 = param_1; *local_10 != 0; local_10 = local_10 + 1) {
      iVar5 = 0x14f;
      pcVar4 = "setenv.c";
      uVar3 = 2;
      sVar2 = _strlen((char *)*local_10);
      iVar5 = FUN_10001ff0((void *)(sVar2 + 1),uVar3,(int)pcVar4,iVar5);
      *local_c = iVar5;
      if (*local_c != 0) {
        FUN_10007890((uint *)*local_c,(uint *)*local_10);
      }
      local_c = local_c + 1;
    }
    *local_c = 0;
  }
  return piVar1;
}



/* ==== FUN_10012840 @ 10012840 ==== 
 * signature: byte * __thiscall FUN_10012840(void * this, byte * param_1, uint param_2)
 * body: 10012840-1001292c
 */

byte * __thiscall FUN_10012840(void *this,byte *param_1,uint param_2)

{
  ushort uVar1;
  byte *pbVar2;
  
  if (DAT_10020028 == 0) {
    param_1 = (byte *)_strchr((char *)param_1,param_2);
  }
  else {
    FUN_10005660(this,0x19);
    while( true ) {
      uVar1 = (ushort)*param_1;
      if (uVar1 == 0) break;
      if (((&DAT_1001fe21)[uVar1] & 4) == 0) {
        pbVar2 = param_1;
        if (param_2 == uVar1) break;
      }
      else {
        pbVar2 = param_1 + 1;
        if (*pbVar2 == 0) {
          FUN_10005700(0x19);
          return (byte *)0x0;
        }
        if (param_2 == CONCAT11(*param_1,*pbVar2)) {
          FUN_10005700(0x19);
          return param_1;
        }
      }
      param_1 = pbVar2;
      param_1 = param_1 + 1;
    }
    FUN_10005700(0x19);
    if (param_2 != uVar1) {
      param_1 = (byte *)0x0;
    }
  }
  return param_1;
}



/* ==== _strchr @ 10012940 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 10012930-10012934;10012940-100129fb
 * note: Library Function - Single Match  _strchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}


