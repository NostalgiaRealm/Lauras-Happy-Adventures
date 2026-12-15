/* Ghidra 12.1.4 generated C-like pseudocode for MnuSNDpw.dll.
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



/* ==== thunk_FUN_10001151 @ 10001005 ==== 
 * signature: undefined __cdecl thunk_FUN_10001151(undefined4 param_1)
 * body: 10001005-10001009
 * thunk to: FUN_10001151
 */

void __cdecl thunk_FUN_10001151(undefined4 param_1)

{
  if (DAT_10004684 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10004684)(param_1);
  return;
}



/* ==== thunk_FUN_100010ed @ 1000100a ==== 
 * signature: undefined __cdecl thunk_FUN_100010ed(undefined4 param_1, undefined2 param_2)
 * body: 1000100a-1000100e
 * thunk to: FUN_100010ed
 */

void __cdecl thunk_FUN_100010ed(undefined4 param_1,undefined2 param_2)

{
  undefined4 in_EAX;
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = (undefined2)((uint)in_EAX >> 0x10);
  if (DAT_1000467c == (code *)0x0) {
    DebugBreak();
    uVar1 = extraout_var;
  }
  (*DAT_1000467c)(param_1,CONCAT22(uVar1,param_2));
  return;
}



/* ==== thunk_FUN_10001177 @ 1000101e ==== 
 * signature: undefined __cdecl thunk_FUN_10001177(undefined4 * param_1)
 * body: 1000101e-10001022
 * thunk to: FUN_10001177
 */

void __cdecl thunk_FUN_10001177(undefined4 *param_1)

{
  FUN_10001177(param_1);
  return;
}



/* ==== thunk_FUN_10001125 @ 10001023 ==== 
 * signature: undefined __stdcall thunk_FUN_10001125(void)
 * body: 10001023-10001027
 * thunk to: FUN_10001125
 */

void thunk_FUN_10001125(void)

{
  if (DAT_10004680 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10004680)();
  return;
}



/* ==== SNDMNUInit @ 10001028 ==== 
 * signature: undefined __cdecl SNDMNUInit(HMODULE param_1)
 * body: 10001028-1000102c
 * thunk to: FUN_100011cb
 */

void __cdecl SNDMNUInit(HMODULE param_1)

{
                    /* 0x1028  1  SNDMNUInit */
  DAT_10004674 = GetProcAddress(param_1,s_MNU_fn_vAddCallback_100044a4);
  DAT_10004678 = GetProcAddress(param_1,s_MNU_fn_lGetValue_100044b8);
  DAT_1000467c = GetProcAddress(param_1,s_MNU_fn_bSetValue_100044cc);
  DAT_10004680 = GetProcAddress(param_1,s_SND_fn_bGetReverseStereoSound_100044e0);
  DAT_10004684 = GetProcAddress(param_1,s_SND_fn_vSetReverseStereoSound_10004500);
  thunk_FUN_10001090(thunk_FUN_10001177,s_InitStereo_10004520);
  thunk_FUN_10001090(thunk_FUN_100011a0,s_ChangeStereo_1000452c);
  return;
}



/* ==== thunk_FUN_10001090 @ 1000102d ==== 
 * signature: undefined __cdecl thunk_FUN_10001090(undefined4 param_1, undefined4 param_2)
 * body: 1000102d-10001031
 * thunk to: FUN_10001090
 */

void __cdecl thunk_FUN_10001090(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10004674 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10004674)(param_1,param_2);
  return;
}



/* ==== thunk_FUN_100010ba @ 10001037 ==== 
 * signature: undefined __cdecl thunk_FUN_100010ba(undefined4 param_1)
 * body: 10001037-1000103b
 * thunk to: FUN_100010ba
 */

void __cdecl thunk_FUN_100010ba(undefined4 param_1)

{
  if (DAT_10004678 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10004678)(param_1);
  return;
}



/* ==== thunk_FUN_100011a0 @ 10001041 ==== 
 * signature: undefined __cdecl thunk_FUN_100011a0(undefined4 * param_1)
 * body: 10001041-10001045
 * thunk to: FUN_100011a0
 */

void __cdecl thunk_FUN_100011a0(undefined4 *param_1)

{
  FUN_100011a0(param_1);
  return;
}



/* ==== FUN_10001090 @ 10001090 ==== 
 * signature: undefined __cdecl FUN_10001090(undefined4 param_1, undefined4 param_2)
 * body: 10001090-100010b4
 */

void __cdecl FUN_10001090(undefined4 param_1,undefined4 param_2)

{
  if (DAT_10004674 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10004674)(param_1,param_2);
  return;
}



/* ==== FUN_100010b5 @ 100010b5 ==== 
 * signature: undefined __stdcall FUN_100010b5(void)
 * body: 100010b5-100010b9
 */

void FUN_100010b5(void)

{
  return;
}



/* ==== FUN_100010ba @ 100010ba ==== 
 * signature: undefined __cdecl FUN_100010ba(undefined4 param_1)
 * body: 100010ba-100010da
 */

void __cdecl FUN_100010ba(undefined4 param_1)

{
  if (DAT_10004678 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10004678)(param_1);
  return;
}



/* ==== FUN_100010db @ 100010db ==== 
 * signature: undefined4 __stdcall FUN_100010db(void)
 * body: 100010db-100010ec
 */

undefined4 FUN_100010db(void)

{
  return 0;
}



/* ==== FUN_100010ed @ 100010ed ==== 
 * signature: undefined __cdecl FUN_100010ed(undefined4 param_1, undefined2 param_2)
 * body: 100010ed-10001112
 */

void __cdecl FUN_100010ed(undefined4 param_1,undefined2 param_2)

{
  undefined4 in_EAX;
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = (undefined2)((uint)in_EAX >> 0x10);
  if (DAT_1000467c == (code *)0x0) {
    DebugBreak();
    uVar1 = extraout_var;
  }
  (*DAT_1000467c)(param_1,CONCAT22(uVar1,param_2));
  return;
}



/* ==== FUN_10001113 @ 10001113 ==== 
 * signature: undefined4 __stdcall FUN_10001113(void)
 * body: 10001113-10001124
 */

undefined4 FUN_10001113(void)

{
  return 0;
}



/* ==== FUN_10001125 @ 10001125 ==== 
 * signature: undefined __stdcall FUN_10001125(void)
 * body: 10001125-1000113e
 */

void FUN_10001125(void)

{
  if (DAT_10004680 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10004680)();
  return;
}



/* ==== FUN_1000113f @ 1000113f ==== 
 * signature: undefined4 __stdcall FUN_1000113f(void)
 * body: 1000113f-10001150
 */

undefined4 FUN_1000113f(void)

{
  return 0;
}



/* ==== FUN_10001151 @ 10001151 ==== 
 * signature: undefined __cdecl FUN_10001151(undefined4 param_1)
 * body: 10001151-10001171
 */

void __cdecl FUN_10001151(undefined4 param_1)

{
  if (DAT_10004684 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_10004684)(param_1);
  return;
}



/* ==== FUN_10001172 @ 10001172 ==== 
 * signature: undefined __stdcall FUN_10001172(void)
 * body: 10001172-10001176
 */

void FUN_10001172(void)

{
  return;
}



/* ==== FUN_10001177 @ 10001177 ==== 
 * signature: undefined __cdecl FUN_10001177(undefined4 * param_1)
 * body: 10001177-1000119f
 */

void __cdecl FUN_10001177(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10001125();
  thunk_FUN_100010ed(*param_1,(iVar1 != 0) + 1);
  return;
}



/* ==== FUN_100011a0 @ 100011a0 ==== 
 * signature: undefined __cdecl FUN_100011a0(undefined4 * param_1)
 * body: 100011a0-100011ca
 */

void __cdecl FUN_100011a0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_100010ba(*param_1);
  thunk_FUN_10001151((uint)(iVar1 == 2));
  return;
}



/* ==== FUN_100011cb @ 100011cb ==== 
 * signature: undefined __cdecl FUN_100011cb(HMODULE param_1)
 * body: 100011cb-10001257
 */

void __cdecl FUN_100011cb(HMODULE param_1)

{
  DAT_10004674 = GetProcAddress(param_1,s_MNU_fn_vAddCallback_100044a4);
  DAT_10004678 = GetProcAddress(param_1,s_MNU_fn_lGetValue_100044b8);
  DAT_1000467c = GetProcAddress(param_1,s_MNU_fn_bSetValue_100044cc);
  DAT_10004680 = GetProcAddress(param_1,s_SND_fn_bGetReverseStereoSound_100044e0);
  DAT_10004684 = GetProcAddress(param_1,s_SND_fn_vSetReverseStereoSound_10004500);
  thunk_FUN_10001090(thunk_FUN_10001177,s_InitStereo_10004520);
  thunk_FUN_10001090(thunk_FUN_100011a0,s_ChangeStereo_1000452c);
  return;
}



/* ==== FUN_100012e0 @ 100012e0 ==== 
 * signature: undefined4 __thiscall FUN_100012e0(void * this, undefined4 param_1, int param_2)
 * body: 100012e0-100013e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_100012e0(void *this,undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 == 0) {
    if (DAT_1000468c < 1) {
      return 0;
    }
    DAT_1000468c = DAT_1000468c + -1;
  }
  _DAT_10004690 = *(undefined4 *)_adjust_fdiv_exref;
  if (param_2 == 1) {
    DAT_100046ac = (int *)malloc_dbg(0x80,2,"crtdll.c",0xa9,this);
    if (DAT_100046ac == (int *)0x0) {
      return 0;
    }
    *DAT_100046ac = 0;
    DAT_1000469c = DAT_100046ac;
    initterm(&DAT_10004000,&DAT_10004104);
    DAT_1000468c = DAT_1000468c + 1;
  }
  else if ((param_2 == 0) && (piVar1 = DAT_1000469c, DAT_100046ac != (int *)0x0)) {
    while (piVar1 = piVar1 + -1, DAT_100046ac <= piVar1) {
      if (*piVar1 != 0) {
        (*(code *)*piVar1)();
      }
    }
    free_dbg(DAT_100046ac,2);
    DAT_100046ac = (int *)0x0;
  }
  return 1;
}



/* ==== entry @ 100013f0 ==== 
 * signature: int __stdcall entry(HMODULE param_1, void * param_2, undefined4 param_3)
 * body: 100013f0-100014e2
 */

int entry(HMODULE param_1,void *param_2,undefined4 param_3)

{
  int iVar1;
  int local_8;
  
  local_8 = 1;
  if ((param_2 == (void *)0x0) && (DAT_1000468c == 0)) {
    local_8 = 0;
  }
  else {
    if ((param_2 == (void *)0x1) || (param_2 == (void *)0x2)) {
      if (DAT_100046b0 != (code *)0x0) {
        local_8 = (*DAT_100046b0)(param_1,param_2,param_3);
      }
      if (local_8 != 0) {
        local_8 = FUN_100012e0(param_2,param_1,(int)param_2);
      }
      if (local_8 == 0) {
        return 0;
      }
    }
    local_8 = _DllMain_12(param_1,(int)param_2);
    if ((param_2 == (void *)0x1) && (local_8 == 0)) {
      FUN_100012e0(param_1,param_1,0);
    }
    if ((param_2 == (void *)0x0) || (param_2 == (void *)0x3)) {
      iVar1 = FUN_100012e0(param_1,param_1,(int)param_2);
      if (iVar1 == 0) {
        local_8 = 0;
      }
      if ((local_8 != 0) && (DAT_100046b0 != (code *)0x0)) {
        local_8 = (*DAT_100046b0)(param_1,param_2,param_3);
      }
    }
  }
  return local_8;
}



/* ==== MSVCRTD.DLL::initterm @ 100014ea ==== 
 * signature: undefined __cdecl initterm(void)
 * body: 100014ea-100014ef
 * thunk to: MSVCRTD.DLL::initterm
 */

void __cdecl initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x100014ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}



/* ==== __onexit @ 100014f0 ==== 
 * signature: _onexit_t __thiscall __onexit(void * this, _onexit_t param_1)
 * body: 100014f0-1000152e
 * note: Library Function - Single Match  __onexit  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Debug */

_onexit_t __thiscall __onexit(void *this,_onexit_t param_1)

{
  _onexit_t p_Var1;
  
  if (DAT_100046ac == -1) {
    p_Var1 = _onexit(param_1);
  }
  else {
    p_Var1 = (_onexit_t)__dllonexit(param_1,&DAT_100046ac,&DAT_1000469c,this);
  }
  return p_Var1;
}



/* ==== _atexit @ 10001530 ==== 
 * signature: int __cdecl _atexit(_func_4879 * param_1)
 * body: 10001530-10001547
 * note: Library Function - Single Match  _atexit  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    _atexit
   
   Library: Visual Studio 2003 Debug */

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  void *in_ECX;
  
  p_Var1 = __onexit(in_ECX,(_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



/* ==== _DllMain@12 @ 10001550 ==== 
 * signature: undefined4 __stdcall _DllMain@12(HMODULE param_1, int param_2)
 * body: 10001550-10001574
 * note: Library Function - Single Match  _DllMain@12  Library: Visual Studio
 */

/* Library Function - Single Match
    _DllMain@12
   
   Library: Visual Studio */

undefined4 _DllMain_12(HMODULE param_1,int param_2)

{
  if ((param_2 == 1) && (DAT_100046b0 == 0)) {
    DisableThreadLibraryCalls(param_1);
  }
  return 1;
}



/* ==== MSVCRTD.DLL::__dllonexit @ 10001576 ==== 
 * signature: undefined __dllonexit(void)
 * body: 10001576-1000157b
 * thunk to: MSVCRTD.DLL::__dllonexit
 */

void __dllonexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __dllonexit();
  return;
}


