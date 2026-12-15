/* Ghidra 12.1.4 generated C-like pseudocode for SNDdbgV.DLL.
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



/* ==== dbgSND_fn_vKillVolumeLine @ 1000100f ==== 
 * signature: undefined __stdcall dbgSND_fn_vKillVolumeLine(int param_1)
 * body: 1000100f-10001013
 * note: __stdcall dbgSND_fn_vKillVolumeLine,4
 */

/* __stdcall dbgSND_fn_vKillVolumeLine,4 */

void dbgSND_fn_vKillVolumeLine(int param_1)

{
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_8;
  
                    /* 0x100f  16  _dbgSND_fn_vKillVolumeLine@4 */
  piStack_10 = DAT_10032600;
  if (DAT_10032600 == (int *)0x0) {
    piStack_14 = (int *)0x0;
  }
  else {
    piStack_14 = (int *)DAT_10032600[2];
  }
  piStack_8 = piStack_14;
  while (piStack_10 != (int *)0x0) {
    if (*piStack_10 == param_1) {
      if (piStack_10[2] != 0) {
        *(int *)(piStack_10[2] + 0xc) = piStack_10[3];
      }
      if (piStack_10[3] != 0) {
        *(int *)(piStack_10[3] + 8) = piStack_10[2];
      }
      if (piStack_10[4] != 0) {
        *(int *)(piStack_10[4] + 8) = *(int *)(piStack_10[4] + 8) + -1;
        if (*(int **)piStack_10[4] == piStack_10) {
          *(int *)piStack_10[4] = piStack_10[2];
        }
        if (*(int **)(piStack_10[4] + 4) == piStack_10) {
          *(int *)(piStack_10[4] + 4) = piStack_10[3];
        }
      }
      piStack_10[2] = 0;
      piStack_10[3] = 0;
      piStack_10[4] = 0;
      GlobalFree(piStack_10);
    }
    piStack_10 = piStack_8;
    if (piStack_8 == (int *)0x0) {
      piStack_18 = (int *)0x0;
    }
    else {
      piStack_18 = (int *)piStack_8[2];
    }
    piStack_8 = piStack_18;
  }
  return;
}



/* ==== thunk_FUN_10009d82 @ 1000101e ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009d82(void)
 * body: 1000101e-10001022
 * thunk to: FUN_10009d82
 */

undefined4 thunk_FUN_10009d82(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009d82();
  return uVar1;
}



/* ==== _SND_fn_vSetSupervisaterActive@0 @ 10001028 ==== 
 * signature: undefined __stdcall _SND_fn_vSetSupervisaterActive@0(void)
 * body: 10001028-1000102c
 * thunk to: FUN_100081f2
 */

void _SND_fn_vSetSupervisaterActive_0(void)

{
                    /* 0x1028  4  _SND_fn_vSetSupervisaterActive@0 */
  DAT_1003a254 = 1;
  return;
}



/* ==== _SND_fn_bIsSupervisaterActive@0 @ 10001032 ==== 
 * signature: undefined4 __stdcall _SND_fn_bIsSupervisaterActive@0(void)
 * body: 10001032-10001036
 * thunk to: FUN_10008201
 */

undefined4 _SND_fn_bIsSupervisaterActive_0(void)

{
                    /* 0x1032  1  _SND_fn_bIsSupervisaterActive@0 */
  return DAT_1003a254;
}



/* ==== thunk_FUN_10009e6d @ 10001041 ==== 
 * signature: undefined __stdcall thunk_FUN_10009e6d(void)
 * body: 10001041-10001045
 * thunk to: FUN_10009e6d
 */

void thunk_FUN_10009e6d(void)

{
  FUN_10009e6d();
  return;
}



/* ==== thunk_FUN_10007a77 @ 10001046 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007a77(void)
 * body: 10001046-1000104a
 * thunk to: FUN_10007a77
 */

undefined4 thunk_FUN_10007a77(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007a77();
  return uVar1;
}



/* ==== dbgSND_fn_vSetPosMicro @ 1000104b ==== 
 * signature: undefined __stdcall dbgSND_fn_vSetPosMicro(int param_1, undefined4 param_2)
 * body: 1000104b-1000104f
 * note: __stdcall dbgSND_fn_vSetPosMicro,8
 */

/* __stdcall dbgSND_fn_vSetPosMicro,8 */

void dbgSND_fn_vSetPosMicro(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piStack_8;
  
                    /* 0x104b  24  _dbgSND_fn_vSetPosMicro@8 */
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (piStack_8 = DAT_10032610; piStack_8 != (int *)0x0; piStack_8 = (int *)piStack_8[0xe]) {
      if (*piStack_8 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      FUN_1000bfd0(piStack_8 + 2,param_2,0x30);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== dbgSND_fn_vAddVoiceSample @ 10001050 ==== 
 * signature: undefined __stdcall dbgSND_fn_vAddVoiceSample(int param_1, int * param_2, undefined4 param_3)
 * body: 10001050-10001054
 * note: __stdcall dbgSND_fn_vAddVoiceSample,12
 */

/* __stdcall dbgSND_fn_vAddVoiceSample,12 */

void dbgSND_fn_vAddVoiceSample(int param_1,int *param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  int *piStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 *puStack_6c;
  int iStack_60;
  int iStack_58;
  undefined1 auStack_54 [80];
  
                    /* 0x1050  10  _dbgSND_fn_vAddVoiceSample@12 */
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a290 == 0) {
      DAT_1003a290 = 1;
      DAT_1003a220 = (int *)0x0;
      DAT_1003a224 = (int *)0x0;
      DAT_1003a228 = 0;
    }
    iStack_58 = 0;
    for (piStack_8c = DAT_1003a220; piStack_8c != (int *)0x0; piStack_8c = (int *)piStack_8c[0x16])
    {
      if (*piStack_8c == param_1) {
        bVar1 = true;
        break;
      }
      iStack_58 = iStack_58 + 1;
    }
    if (!bVar1) {
      piStack_8c = GlobalAlloc(0,100);
      _memset(piStack_8c,0,100);
      piStack_8c[0x16] = 0;
      piStack_8c[0x17] = 0;
      piStack_8c[0x18] = 0;
      *piStack_8c = param_1;
      if (piStack_8c[0x16] != 0) {
        *(int *)(piStack_8c[0x16] + 0x5c) = piStack_8c[0x17];
      }
      if (piStack_8c[0x17] != 0) {
        *(int *)(piStack_8c[0x17] + 0x58) = piStack_8c[0x16];
      }
      if (piStack_8c[0x18] != 0) {
        *(int *)(piStack_8c[0x18] + 8) = *(int *)(piStack_8c[0x18] + 8) + -1;
        if (*(int **)piStack_8c[0x18] == piStack_8c) {
          *(int *)piStack_8c[0x18] = piStack_8c[0x16];
        }
        if (*(int **)(piStack_8c[0x18] + 4) == piStack_8c) {
          *(int *)(piStack_8c[0x18] + 4) = piStack_8c[0x17];
        }
      }
      piStack_8c[0x16] = 0;
      piStack_8c[0x17] = 0;
      piStack_8c[0x18] = 0;
      piStack_8c[0x16] = 0;
      piStack_8c[0x17] = (int)DAT_1003a224;
      piStack_8c[0x18] = (int)&DAT_1003a220;
      piVar2 = piStack_8c;
      if (DAT_1003a220 != (int *)0x0) {
        DAT_1003a224[0x16] = (int)piStack_8c;
        piVar2 = DAT_1003a220;
      }
      DAT_1003a220 = piVar2;
      DAT_1003a228 = DAT_1003a228 + 1;
      DAT_1003a224 = piStack_8c;
      if (DAT_1003a248 != (HWND)0x0) {
        _memset(&uStack_80,0,0x28);
        uStack_80 = 5;
        uStack_7c = 0;
        uStack_78 = 0;
        FUN_1000ba60(auStack_54,&DAT_1002d268);
        puStack_6c = auStack_54;
        iStack_60 = *piStack_8c;
        lParam = &uStack_80;
        wParam = 0;
        Msg = 0x1007;
        hWnd = GetDlgItem(DAT_1003a248,0x3f2);
        SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
      }
    }
    piStack_8c[1] = (int)param_2;
    piStack_8c[2] = *param_2;
    FUN_1000bfd0(piStack_8c + 3,param_3,8);
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== thunk_FUN_10005bf8 @ 10001064 ==== 
 * signature: undefined __stdcall thunk_FUN_10005bf8(void)
 * body: 10001064-10001068
 * thunk to: FUN_10005bf8
 */

void thunk_FUN_10005bf8(void)

{
  int iVar1;
  int iStack_118;
  undefined1 auStack_114 [4];
  CHAR aCStack_110 [256];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  iVar1 = thunk_FUN_1000acc7(auStack_114,auStack_8,auStack_10);
  if (iVar1 == 0) {
    SetDlgItemTextA(DAT_1003a24c,0x401,&DAT_1002d214);
    SetDlgItemTextA(DAT_1003a24c,0x402,&DAT_1002d21c);
    SetDlgItemTextA(DAT_1003a24c,0x403,&DAT_1002d224);
  }
  else {
    FUN_1000ba60(aCStack_110,(byte *)s_0x_x___x__1002d1c0);
    SetDlgItemTextA(DAT_1003a24c,0x401,aCStack_110);
    FUN_1000ba60(aCStack_110,&DAT_1002d1cc);
    SetDlgItemTextA(DAT_1003a24c,0x402,aCStack_110);
    FUN_1000ba60(aCStack_110,(byte *)s__d_loops_left_1002d1d0);
    SetDlgItemTextA(DAT_1003a24c,0x403,aCStack_110);
    iVar1 = thunk_FUN_1000ac8f(auStack_c,&iStack_118);
    if (iVar1 != 0) {
      FUN_1000ba60(aCStack_110,(byte *)s_0x_x___x__1002d1e0);
      SetDlgItemTextA(DAT_1003a24c,0x406,aCStack_110);
      if (iStack_118 == 0) {
        FUN_1000ba60(aCStack_110,(byte *)s_waiting_before_transition_1002d1f8);
      }
      else {
        FUN_1000ba60(aCStack_110,(byte *)s_transiting_1002d1ec);
      }
      SetDlgItemTextA(DAT_1003a24c,0x407,aCStack_110);
    }
  }
  return;
}



/* ==== _SND_fn_vKillSupervisater@0 @ 1000106e ==== 
 * signature: undefined __stdcall _SND_fn_vKillSupervisater@0(void)
 * body: 1000106e-10001072
 * thunk to: FUN_10007c17
 */

void _SND_fn_vKillSupervisater_0(void)

{
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
                    /* 0x106e  2  _SND_fn_vKillSupervisater@0 */
  if (DAT_1003a254 != 0) {
    PostThreadMessageA(DAT_1003a238,0x12,0,0);
    WaitForSingleObject(DAT_1003a230,50000);
    CloseHandle(DAT_1003a230);
    CloseHandle(DAT_1003a234);
    DAT_1003a234 = (HANDLE)0x0;
  }
  uStack_30 = DAT_100325f0;
  if (DAT_100325f0 == (HGLOBAL)0x0) {
    uStack_38 = (HGLOBAL)0x0;
  }
  else {
    uStack_38 = *(HGLOBAL *)((int)DAT_100325f0 + 0x58);
  }
  uStack_10 = uStack_38;
  while (uStack_30 != (HGLOBAL)0x0) {
    uStack_14 = *(HGLOBAL *)((int)uStack_30 + 0x4c);
    if (uStack_14 == (HGLOBAL)0x0) {
      uStack_40 = (HGLOBAL)0x0;
    }
    else {
      uStack_40 = *(HGLOBAL *)((int)uStack_14 + 0x10);
    }
    uStack_24 = uStack_40;
    while (uStack_14 != (HGLOBAL)0x0) {
      if (*(int *)((int)uStack_14 + 0x10) != 0) {
        *(undefined4 *)(*(int *)((int)uStack_14 + 0x10) + 0x14) =
             *(undefined4 *)((int)uStack_14 + 0x14);
      }
      if (*(int *)((int)uStack_14 + 0x14) != 0) {
        *(undefined4 *)(*(int *)((int)uStack_14 + 0x14) + 0x10) =
             *(undefined4 *)((int)uStack_14 + 0x10);
      }
      if (*(int *)((int)uStack_14 + 0x18) != 0) {
        *(int *)(*(int *)((int)uStack_14 + 0x18) + 8) =
             *(int *)(*(int *)((int)uStack_14 + 0x18) + 8) + -1;
        if ((HGLOBAL)**(int **)((int)uStack_14 + 0x18) == uStack_14) {
          **(undefined4 **)((int)uStack_14 + 0x18) = *(undefined4 *)((int)uStack_14 + 0x10);
        }
        if (*(HGLOBAL *)(*(int *)((int)uStack_14 + 0x18) + 4) == uStack_14) {
          *(undefined4 *)(*(int *)((int)uStack_14 + 0x18) + 4) =
               *(undefined4 *)((int)uStack_14 + 0x14);
        }
      }
      *(undefined4 *)((int)uStack_14 + 0x10) = 0;
      *(undefined4 *)((int)uStack_14 + 0x14) = 0;
      *(undefined4 *)((int)uStack_14 + 0x18) = 0;
      GlobalFree(uStack_14);
      uStack_14 = uStack_24;
      if (uStack_24 == (HGLOBAL)0x0) {
        uStack_44 = (HGLOBAL)0x0;
      }
      else {
        uStack_44 = *(HGLOBAL *)((int)uStack_24 + 0x10);
      }
      uStack_24 = uStack_44;
    }
    if (*(int *)((int)uStack_30 + 0x58) != 0) {
      *(undefined4 *)(*(int *)((int)uStack_30 + 0x58) + 0x5c) =
           *(undefined4 *)((int)uStack_30 + 0x5c);
    }
    if (*(int *)((int)uStack_30 + 0x5c) != 0) {
      *(undefined4 *)(*(int *)((int)uStack_30 + 0x5c) + 0x58) =
           *(undefined4 *)((int)uStack_30 + 0x58);
    }
    if (*(int *)((int)uStack_30 + 0x60) != 0) {
      *(int *)(*(int *)((int)uStack_30 + 0x60) + 8) =
           *(int *)(*(int *)((int)uStack_30 + 0x60) + 8) + -1;
      if ((HGLOBAL)**(int **)((int)uStack_30 + 0x60) == uStack_30) {
        **(undefined4 **)((int)uStack_30 + 0x60) = *(undefined4 *)((int)uStack_30 + 0x58);
      }
      if (*(HGLOBAL *)(*(int *)((int)uStack_30 + 0x60) + 4) == uStack_30) {
        *(undefined4 *)(*(int *)((int)uStack_30 + 0x60) + 4) =
             *(undefined4 *)((int)uStack_30 + 0x5c);
      }
    }
    *(undefined4 *)((int)uStack_30 + 0x58) = 0;
    *(undefined4 *)((int)uStack_30 + 0x5c) = 0;
    *(undefined4 *)((int)uStack_30 + 0x60) = 0;
    GlobalFree(uStack_30);
    uStack_30 = uStack_10;
    if (uStack_10 == (HGLOBAL)0x0) {
      uStack_3c = (HGLOBAL)0x0;
    }
    else {
      uStack_3c = *(HGLOBAL *)((int)uStack_10 + 0x58);
    }
    uStack_10 = uStack_3c;
  }
  uStack_2c = DAT_1003a220;
  if (DAT_1003a220 == (HGLOBAL)0x0) {
    uStack_48 = (HGLOBAL)0x0;
  }
  else {
    uStack_48 = *(HGLOBAL *)((int)DAT_1003a220 + 0x58);
  }
  uStack_8 = uStack_48;
  while (uStack_2c != (HGLOBAL)0x0) {
    if (*(int *)((int)uStack_2c + 0x58) != 0) {
      *(undefined4 *)(*(int *)((int)uStack_2c + 0x58) + 0x5c) =
           *(undefined4 *)((int)uStack_2c + 0x5c);
    }
    if (*(int *)((int)uStack_2c + 0x5c) != 0) {
      *(undefined4 *)(*(int *)((int)uStack_2c + 0x5c) + 0x58) =
           *(undefined4 *)((int)uStack_2c + 0x58);
    }
    if (*(int *)((int)uStack_2c + 0x60) != 0) {
      *(int *)(*(int *)((int)uStack_2c + 0x60) + 8) =
           *(int *)(*(int *)((int)uStack_2c + 0x60) + 8) + -1;
      if ((HGLOBAL)**(int **)((int)uStack_2c + 0x60) == uStack_2c) {
        **(undefined4 **)((int)uStack_2c + 0x60) = *(undefined4 *)((int)uStack_2c + 0x58);
      }
      if (*(HGLOBAL *)(*(int *)((int)uStack_2c + 0x60) + 4) == uStack_2c) {
        *(undefined4 *)(*(int *)((int)uStack_2c + 0x60) + 4) =
             *(undefined4 *)((int)uStack_2c + 0x5c);
      }
    }
    *(undefined4 *)((int)uStack_2c + 0x58) = 0;
    *(undefined4 *)((int)uStack_2c + 0x5c) = 0;
    *(undefined4 *)((int)uStack_2c + 0x60) = 0;
    GlobalFree(uStack_2c);
    uStack_2c = uStack_8;
    if (uStack_8 == (HGLOBAL)0x0) {
      uStack_4c = (HGLOBAL)0x0;
    }
    else {
      uStack_4c = *(HGLOBAL *)((int)uStack_8 + 0x58);
    }
    uStack_8 = uStack_4c;
  }
  uStack_c = DAT_10032610;
  if (DAT_10032610 == (HGLOBAL)0x0) {
    uStack_50 = (HGLOBAL)0x0;
  }
  else {
    uStack_50 = *(HGLOBAL *)((int)DAT_10032610 + 0x38);
  }
  uStack_34 = uStack_50;
  while (uStack_c != (HGLOBAL)0x0) {
    if (*(int *)((int)uStack_c + 0x38) != 0) {
      *(undefined4 *)(*(int *)((int)uStack_c + 0x38) + 0x3c) = *(undefined4 *)((int)uStack_c + 0x3c)
      ;
    }
    if (*(int *)((int)uStack_c + 0x3c) != 0) {
      *(undefined4 *)(*(int *)((int)uStack_c + 0x3c) + 0x38) = *(undefined4 *)((int)uStack_c + 0x38)
      ;
    }
    if (*(int *)((int)uStack_c + 0x40) != 0) {
      *(int *)(*(int *)((int)uStack_c + 0x40) + 8) =
           *(int *)(*(int *)((int)uStack_c + 0x40) + 8) + -1;
      if ((HGLOBAL)**(int **)((int)uStack_c + 0x40) == uStack_c) {
        **(undefined4 **)((int)uStack_c + 0x40) = *(undefined4 *)((int)uStack_c + 0x38);
      }
      if (*(HGLOBAL *)(*(int *)((int)uStack_c + 0x40) + 4) == uStack_c) {
        *(undefined4 *)(*(int *)((int)uStack_c + 0x40) + 4) = *(undefined4 *)((int)uStack_c + 0x3c);
      }
    }
    *(undefined4 *)((int)uStack_c + 0x38) = 0;
    *(undefined4 *)((int)uStack_c + 0x3c) = 0;
    *(undefined4 *)((int)uStack_c + 0x40) = 0;
    GlobalFree(uStack_c);
    uStack_c = uStack_34;
    if (uStack_34 == (HGLOBAL)0x0) {
      uStack_54 = (HGLOBAL)0x0;
    }
    else {
      uStack_54 = *(HGLOBAL *)((int)uStack_34 + 0x38);
    }
    uStack_34 = uStack_54;
  }
  uStack_1c = DAT_10032600;
  if (DAT_10032600 == (HGLOBAL)0x0) {
    uStack_58 = (HGLOBAL)0x0;
  }
  else {
    uStack_58 = *(HGLOBAL *)((int)DAT_10032600 + 8);
  }
  uStack_18 = uStack_58;
  while (uStack_1c != (HGLOBAL)0x0) {
    if (*(int *)((int)uStack_1c + 8) != 0) {
      *(undefined4 *)(*(int *)((int)uStack_1c + 8) + 0xc) = *(undefined4 *)((int)uStack_1c + 0xc);
    }
    if (*(int *)((int)uStack_1c + 0xc) != 0) {
      *(undefined4 *)(*(int *)((int)uStack_1c + 0xc) + 8) = *(undefined4 *)((int)uStack_1c + 8);
    }
    if (*(int *)((int)uStack_1c + 0x10) != 0) {
      *(int *)(*(int *)((int)uStack_1c + 0x10) + 8) =
           *(int *)(*(int *)((int)uStack_1c + 0x10) + 8) + -1;
      if ((HGLOBAL)**(int **)((int)uStack_1c + 0x10) == uStack_1c) {
        **(undefined4 **)((int)uStack_1c + 0x10) = *(undefined4 *)((int)uStack_1c + 8);
      }
      if (*(HGLOBAL *)(*(int *)((int)uStack_1c + 0x10) + 4) == uStack_1c) {
        *(undefined4 *)(*(int *)((int)uStack_1c + 0x10) + 4) = *(undefined4 *)((int)uStack_1c + 0xc)
        ;
      }
    }
    *(undefined4 *)((int)uStack_1c + 8) = 0;
    *(undefined4 *)((int)uStack_1c + 0xc) = 0;
    *(undefined4 *)((int)uStack_1c + 0x10) = 0;
    GlobalFree(uStack_1c);
    uStack_1c = uStack_18;
    if (uStack_18 == (HGLOBAL)0x0) {
      uStack_5c = (HGLOBAL)0x0;
    }
    else {
      uStack_5c = *(HGLOBAL *)((int)uStack_18 + 8);
    }
    uStack_18 = uStack_5c;
  }
  return;
}



/* ==== thunk_FUN_1000356d @ 10001073 ==== 
 * signature: undefined __stdcall thunk_FUN_1000356d(void)
 * body: 10001073-10001077
 * thunk to: FUN_1000356d
 */

void thunk_FUN_1000356d(void)

{
  int iVar1;
  uint uVar2;
  uint uStack_8;
  
  thunk_FUN_10002b01();
  DAT_1003a288 = 0;
  uStack_8 = DAT_1003a264 + 0xff;
  while( true ) {
    if ((int)uStack_8 <= DAT_1003a264 + -1) {
      return;
    }
    uVar2 = (int)uStack_8 >> 0x1f;
    iVar1 = thunk_FUN_100034a4((short *)(&DAT_10032620 +
                                        (((uStack_8 ^ uVar2) - uVar2 & 0xff ^ uVar2) - uVar2) * 0x7c
                                        ));
    if (iVar1 == 0) {
      thunk_FUN_10003050((int)(&DAT_10032620 +
                              (((uStack_8 ^ uVar2) - uVar2 & 0xff ^ uVar2) - uVar2) * 0x7c));
    }
    if ((DAT_1003a27c != 0) && (DAT_1002ccb8 <= DAT_1003a288)) break;
    uStack_8 = uStack_8 - 1;
  }
  return;
}



/* ==== thunk_FUN_10009dec @ 10001078 ==== 
 * signature: undefined __stdcall thunk_FUN_10009dec(void)
 * body: 10001078-1000107c
 * thunk to: FUN_10009dec
 */

void thunk_FUN_10009dec(void)

{
  if (DAT_1003bbbc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbbc)();
  return;
}



/* ==== thunk_FUN_1000ad8a @ 1000107d ==== 
 * signature: undefined __stdcall thunk_FUN_1000ad8a(void)
 * body: 1000107d-10001081
 * thunk to: FUN_1000ad8a
 */

void thunk_FUN_1000ad8a(void)

{
  FUN_1000ad8a();
  return;
}



/* ==== dbgSND_fn_vAddMicro @ 100010d2 ==== 
 * signature: undefined __stdcall dbgSND_fn_vAddMicro(undefined4 param_1)
 * body: 100010d2-100010d6
 * note: __stdcall dbgSND_fn_vAddMicro,4
 */

/* __stdcall dbgSND_fn_vAddMicro,4 */

void dbgSND_fn_vAddMicro(undefined4 param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 *puStack_6c;
  undefined4 uStack_60;
  undefined1 auStack_58 [80];
  undefined4 *puStack_8;
  
                    /* 0x10d2  9  _dbgSND_fn_vAddMicro@4 */
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    if (DAT_1003a258 == 0) {
      DAT_1003a258 = 1;
      DAT_10032610 = (undefined4 *)0x0;
      DAT_10032614 = (undefined4 *)0x0;
      DAT_10032618 = 0;
    }
    puStack_8 = GlobalAlloc(0,0x44);
    _memset(puStack_8,0,0x44);
    puStack_8[0xe] = 0;
    puStack_8[0xf] = 0;
    puStack_8[0x10] = 0;
    *puStack_8 = param_1;
    if (puStack_8[0xe] != 0) {
      *(undefined4 *)(puStack_8[0xe] + 0x3c) = puStack_8[0xf];
    }
    if (puStack_8[0xf] != 0) {
      *(undefined4 *)(puStack_8[0xf] + 0x38) = puStack_8[0xe];
    }
    if (puStack_8[0x10] != 0) {
      *(int *)(puStack_8[0x10] + 8) = *(int *)(puStack_8[0x10] + 8) + -1;
      if (*(undefined4 **)puStack_8[0x10] == puStack_8) {
        *(undefined4 *)puStack_8[0x10] = puStack_8[0xe];
      }
      if (*(undefined4 **)(puStack_8[0x10] + 4) == puStack_8) {
        *(undefined4 *)(puStack_8[0x10] + 4) = puStack_8[0xf];
      }
    }
    puStack_8[0xe] = 0;
    puStack_8[0xf] = 0;
    puStack_8[0x10] = 0;
    puStack_8[0xe] = 0;
    puStack_8[0xf] = DAT_10032614;
    puStack_8[0x10] = &DAT_10032610;
    if (DAT_10032610 == (undefined4 *)0x0) {
      DAT_10032610 = puStack_8;
    }
    else {
      DAT_10032614[0xe] = puStack_8;
    }
    DAT_10032614 = puStack_8;
    DAT_10032618 = DAT_10032618 + 1;
    if (DAT_1003a240 != (HWND)0x0) {
      _memset(&uStack_80,0,0x28);
      uStack_80 = 5;
      uStack_7c = 0;
      uStack_78 = 0;
      FUN_1000ba60(auStack_58,&DAT_1002d27c);
      puStack_6c = auStack_58;
      uStack_60 = *puStack_8;
      lParam = &uStack_80;
      wParam = 0;
      Msg = 0x1007;
      hWnd = GetDlgItem(DAT_1003a240,0x3e9);
      SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== thunk_FUN_10009dc0 @ 100010dc ==== 
 * signature: undefined __stdcall thunk_FUN_10009dc0(void)
 * body: 100010dc-100010e0
 * thunk to: FUN_10009dc0
 */

void thunk_FUN_10009dc0(void)

{
  if (DAT_1003bbb8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbb8)();
  return;
}



/* ==== thunk_FUN_10001966 @ 100010e1 ==== 
 * signature: undefined __cdecl thunk_FUN_10001966(int * param_1)
 * body: 100010e1-100010e5
 * thunk to: FUN_10001966
 */

void __cdecl thunk_FUN_10001966(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_1000b880(*param_1);
  iVar2 = FUN_1000b880(param_1[1]);
  iVar3 = FUN_1000b880(param_1[2]);
  iVar1 = thunk_FUN_10001920(iVar1,iVar2);
  thunk_FUN_10001920(iVar1,iVar3);
  return;
}



/* ==== dbgSND_fn_vSetVolumeLine @ 100010e6 ==== 
 * signature: undefined __stdcall dbgSND_fn_vSetVolumeLine(int param_1, int param_2)
 * body: 100010e6-100010ea
 * note: __stdcall dbgSND_fn_vSetVolumeLine,8
 */

/* __stdcall dbgSND_fn_vSetVolumeLine,8 */

void dbgSND_fn_vSetVolumeLine(int param_1,int param_2)

{
  int *piStack_c;
  
                    /* 0x10e6  27  _dbgSND_fn_vSetVolumeLine@8 */
  for (piStack_c = DAT_10032600; piStack_c != (int *)0x0; piStack_c = (int *)piStack_c[2]) {
    if (*piStack_c == param_1) {
      piStack_c[1] = param_2;
    }
  }
  thunk_FUN_10007916();
  return;
}



/* ==== dbgSND_fn_vRajListesSxdVirtual @ 100010eb ==== 
 * signature: undefined __stdcall dbgSND_fn_vRajListesSxdVirtual(void)
 * body: 100010eb-100010ef
 * note: __stdcall dbgSND_fn_vRajListesSxdVirtual,12
 */

/* __stdcall dbgSND_fn_vRajListesSxdVirtual,12 */

void dbgSND_fn_vRajListesSxdVirtual(void)

{
                    /* 0x10eb  20  _dbgSND_fn_vRajListesSxdVirtual@12 */
  return;
}



/* ==== thunk_FUN_1000ad2f @ 100010ff ==== 
 * signature: undefined __stdcall thunk_FUN_1000ad2f(void)
 * body: 100010ff-10001103
 * thunk to: FUN_1000ad2f
 */

void thunk_FUN_1000ad2f(void)

{
  FUN_1000ad2f();
  return;
}



/* ==== dbgSND_fn_vPauseVoiceSample @ 10001113 ==== 
 * signature: undefined __stdcall dbgSND_fn_vPauseVoiceSample(int param_1)
 * body: 10001113-10001117
 * note: __stdcall dbgSND_fn_vPauseVoiceSample,4
 */

/* __stdcall dbgSND_fn_vPauseVoiceSample,4 */

void dbgSND_fn_vPauseVoiceSample(int param_1)

{
  bool bVar1;
  int *piStack_10;
  
                    /* 0x1113  18  _dbgSND_fn_vPauseVoiceSample@4 */
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (piStack_10 = DAT_1003a220; piStack_10 != (int *)0x0; piStack_10 = (int *)piStack_10[0x16])
    {
      if (*piStack_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      piStack_10[0x15] = 1;
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== thunk_FUN_1000acef @ 1000111d ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000acef(void)
 * body: 1000111d-10001121
 * thunk to: FUN_1000acef
 */

undefined4 thunk_FUN_1000acef(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000acef();
  return uVar1;
}



/* ==== thunk_FUN_10009d2a @ 10001122 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009d2a(void)
 * body: 10001122-10001126
 * thunk to: FUN_10009d2a
 */

undefined4 thunk_FUN_10009d2a(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009d2a();
  return uVar1;
}



/* ==== dbgSND_fn_vRajListesSxdVirtual2 @ 10001145 ==== 
 * signature: undefined __stdcall dbgSND_fn_vRajListesSxdVirtual2(int * param_1)
 * body: 10001145-10001149
 * note: __stdcall dbgSND_fn_vRajListesSxdVirtual2,4
 */

/* __stdcall dbgSND_fn_vRajListesSxdVirtual2,4 */

void dbgSND_fn_vRajListesSxdVirtual2(int *param_1)

{
  bool bVar1;
  int *piStack_34;
  int *piStack_30;
  int iStack_24;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  
                    /* 0x1145  19  _dbgSND_fn_vRajListesSxdVirtual2@4 */
  if (DAT_1003a250 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    bVar1 = false;
    for (iStack_24 = 0; iStack_24 < DAT_1003a298; iStack_24 = iStack_24 + 1) {
      if (*(int **)(DAT_100325ec + 0xc + iStack_24 * 0x90) == param_1) {
        bVar1 = true;
        break;
      }
    }
    if ((bVar1) && (iStack_24 == DAT_1002ceb8)) {
      piStack_14 = *(int **)(DAT_100325ec + iStack_24 * 0x90);
      if (piStack_14 == (int *)0x0) {
        piStack_30 = (int *)0x0;
      }
      else {
        piStack_30 = (int *)piStack_14[0xb];
      }
      piStack_1c = piStack_30;
      while (piStack_14 != (int *)0x0) {
        bVar1 = false;
        for (piStack_18 = (int *)*param_1; piStack_18 != (int *)0x0;
            piStack_18 = *(int **)((int)piStack_18 + 0x38)) {
          if (piStack_18 == (int *)*piStack_14) {
            bVar1 = true;
            break;
          }
        }
        if (!bVar1) {
          piStack_14[10] = 0;
        }
        piStack_14 = piStack_1c;
        if (piStack_1c == (int *)0x0) {
          piStack_34 = (int *)0x0;
        }
        else {
          piStack_34 = (int *)piStack_1c[0xb];
        }
        piStack_1c = piStack_34;
      }
      for (piStack_18 = (int *)*param_1; piStack_18 != (int *)0x0;
          piStack_18 = (int *)piStack_18[0xe]) {
        bVar1 = false;
        for (piStack_14 = *(int **)(DAT_100325ec + iStack_24 * 0x90); piStack_14 != (int *)0x0;
            piStack_14 = (int *)piStack_14[0xb]) {
          if (((int *)*piStack_14 == piStack_18) && (piStack_14[10] != 0)) {
            bVar1 = true;
            break;
          }
        }
        if (!bVar1) {
          piStack_14 = GlobalAlloc(0,0x38);
          piStack_14[0xb] = 0;
          piStack_14[0xc] = 0;
          piStack_14[0xd] = 0;
          if (piStack_14[0xb] != 0) {
            *(int *)(piStack_14[0xb] + 0x30) = piStack_14[0xc];
          }
          if (piStack_14[0xc] != 0) {
            *(int *)(piStack_14[0xc] + 0x2c) = piStack_14[0xb];
          }
          if (piStack_14[0xd] != 0) {
            *(int *)(piStack_14[0xd] + 8) = *(int *)(piStack_14[0xd] + 8) + -1;
            if (*(int **)piStack_14[0xd] == piStack_14) {
              *(int *)piStack_14[0xd] = piStack_14[0xb];
            }
            if (*(int **)(piStack_14[0xd] + 4) == piStack_14) {
              *(int *)(piStack_14[0xd] + 4) = piStack_14[0xc];
            }
          }
          piStack_14[0xb] = 0;
          piStack_14[0xc] = 0;
          piStack_14[0xd] = 0;
          piStack_14[0xb] = 0;
          piStack_14[0xc] = *(int *)(DAT_100325ec + 4 + iStack_24 * 0x90);
          piStack_14[0xd] = DAT_100325ec + iStack_24 * 0x90;
          if (*(int *)(DAT_100325ec + iStack_24 * 0x90) == 0) {
            *(int **)(DAT_100325ec + iStack_24 * 0x90) = piStack_14;
          }
          else {
            *(int **)(*(int *)(DAT_100325ec + 4 + iStack_24 * 0x90) + 0x2c) = piStack_14;
          }
          *(int **)(DAT_100325ec + 4 + iStack_24 * 0x90) = piStack_14;
          *(int *)(DAT_100325ec + 8 + iStack_24 * 0x90) =
               *(int *)(DAT_100325ec + 8 + iStack_24 * 0x90) + 1;
          piStack_14[9] = 0;
          piStack_14[10] = 1;
        }
        *piStack_14 = (int)piStack_18;
        piStack_14[1] = piStack_18[1];
        piStack_14[2] = piStack_18[3];
        piStack_14[3] = piStack_18[0xc];
        piStack_14[4] = *piStack_18;
        piStack_14[5] = piStack_18[0xb];
        piStack_14[6] = *(int *)piStack_18[6];
        piStack_14[7] = piStack_18[6];
        piStack_14[8] = *(int *)(piStack_18[6] + 0x2c);
      }
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== thunk_FUN_10007916 @ 10001154 ==== 
 * signature: undefined __stdcall thunk_FUN_10007916(void)
 * body: 10001154-10001158
 * thunk to: FUN_10007916
 */

void thunk_FUN_10007916(void)

{
  undefined1 auStack_154 [8];
  undefined4 uStack_14c;
  undefined1 *puStack_140;
  WPARAM WStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 auStack_120 [2];
  undefined4 uStack_118;
  undefined1 auStack_108 [256];
  HWND pHStack_8;
  
  if (DAT_1003a24c != (HWND)0x0) {
    pHStack_8 = GetDlgItem(DAT_1003a24c,0x3f2);
    iStack_124 = 0;
    for (puStack_128 = DAT_10032600; puStack_128 != (undefined4 *)0x0;
        puStack_128 = (undefined4 *)puStack_128[2]) {
      _memset(auStack_120,0,0x18);
      auStack_120[0] = 1;
      uStack_118 = *puStack_128;
      WStack_12c = SendMessageA(pHStack_8,0x100d,0xffffffff,(LPARAM)auStack_120);
      FUN_1000ba60(auStack_108,&DAT_1002d290);
      uStack_14c = DAT_1002cdd4;
      puStack_140 = auStack_108;
      SendMessageA(pHStack_8,0x102e,WStack_12c,(LPARAM)auStack_154);
      iStack_124 = iStack_124 + 1;
    }
  }
  return;
}



/* ==== thunk_FUN_10002d3e @ 10001159 ==== 
 * signature: int __cdecl thunk_FUN_10002d3e(int param_1)
 * body: 10001159-1000115d
 * thunk to: FUN_10002d3e
 */

int __cdecl thunk_FUN_10002d3e(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piStack_10;
  int iStack_8;
  
  iStack_8 = 0;
  piStack_10 = DAT_1003c360;
  do {
    if (piStack_10 == (int *)0x0) {
LAB_10002d89:
      if (iStack_8 == 0) {
        piVar2 = GlobalAlloc(0,0x10);
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
        *piVar2 = param_1;
        if (piVar2[1] != 0) {
          *(int *)(piVar2[1] + 8) = piVar2[2];
        }
        if (piVar2[2] != 0) {
          *(int *)(piVar2[2] + 4) = piVar2[1];
        }
        if (piVar2[3] != 0) {
          *(int *)(piVar2[3] + 8) = *(int *)(piVar2[3] + 8) + -1;
          if (*(int **)piVar2[3] == piVar2) {
            *(int *)piVar2[3] = piVar2[1];
          }
          if (*(int **)(piVar2[3] + 4) == piVar2) {
            *(int *)(piVar2[3] + 4) = piVar2[2];
          }
        }
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar2[1] = 0;
        piVar2[2] = (int)DAT_1003c364;
        piVar2[3] = (int)&DAT_1003c360;
        piVar1 = piVar2;
        if (DAT_1003c360 != (int *)0x0) {
          DAT_1003c364[1] = (int)piVar2;
          piVar1 = DAT_1003c360;
        }
        DAT_1003c360 = piVar1;
        DAT_1003c368 = DAT_1003c368 + 1;
        DAT_1003c364 = piVar2;
      }
      return iStack_8;
    }
    if (*piStack_10 == param_1) {
      iStack_8 = 1;
      goto LAB_10002d89;
    }
    piStack_10 = (int *)piStack_10[1];
  } while( true );
}



/* ==== thunk_FUN_10009e18 @ 1000115e ==== 
 * signature: undefined __thiscall thunk_FUN_10009e18(void * this, undefined2 param_1, undefined4 param_2)
 * body: 1000115e-10001162
 * thunk to: FUN_10009e18
 */

void __thiscall thunk_FUN_10009e18(void *this,undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = (undefined2)((uint)this >> 0x10);
  if (DAT_1003bbc0 == (code *)0x0) {
    DebugBreak();
    uVar1 = extraout_var;
  }
  (*DAT_1003bbc0)(CONCAT22(uVar1,param_1),param_2);
  return;
}



/* ==== thunk_FUN_1000370a @ 10001168 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000370a(HWND param_1, uint param_2, ushort param_3, int param_4)
 * body: 10001168-1000116c
 * thunk to: FUN_1000370a
 */

undefined4 thunk_FUN_1000370a(HWND param_1,uint param_2,ushort param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000370a(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ==== thunk_FUN_1000acb3 @ 10001186 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000acb3(void)
 * body: 10001186-1000118a
 * thunk to: FUN_1000acb3
 */

undefined4 thunk_FUN_1000acb3(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000acb3();
  return uVar1;
}



/* ==== dbgSND_fn_vSetPosObject @ 1000119a ==== 
 * signature: undefined __stdcall dbgSND_fn_vSetPosObject(int param_1, undefined4 param_2)
 * body: 1000119a-1000119e
 * note: __stdcall dbgSND_fn_vSetPosObject,8
 */

/* __stdcall dbgSND_fn_vSetPosObject,8 */

void dbgSND_fn_vSetPosObject(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piStack_10;
  
                    /* 0x119a  25  _dbgSND_fn_vSetPosObject@8 */
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    for (piStack_10 = DAT_100325f0; piStack_10 != (int *)0x0; piStack_10 = (int *)piStack_10[0x16])
    {
      if (*piStack_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      FUN_1000bfd0(piStack_10 + 1,param_2,0x48);
    }
  }
  return;
}



/* ==== dbgSND_fn_vAddHistoric @ 100011c2 ==== 
 * signature: undefined __stdcall dbgSND_fn_vAddHistoric(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 100011c2-100011c6
 * note: __stdcall dbgSND_fn_vAddHistoric,20
 */

/* __stdcall dbgSND_fn_vAddHistoric,20 */

void dbgSND_fn_vAddHistoric
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
                    /* 0x11c2  8  _dbgSND_fn_vAddHistoric@20 */
  if (DAT_1003a254 != 0) {
    if (DAT_1003a26c == 0) {
      DAT_1003a26c = 1;
      _memset(&DAT_10032620,0,0x7c00);
    }
    GetLocalTime((LPSYSTEMTIME)(&DAT_10032620 + DAT_1003a264 * 0x7c));
    *(undefined4 **)(&DAT_10032630 + DAT_1003a264 * 0x7c) = param_1;
    *(undefined4 *)(&DAT_10032634 + DAT_1003a264 * 0x7c) = *param_1;
    *(undefined4 *)(&DAT_10032638 + DAT_1003a264 * 0x7c) = param_1[1];
    *(undefined4 *)(&DAT_10032640 + DAT_1003a264 * 0x7c) = param_2;
    *(undefined4 *)(&DAT_10032644 + DAT_1003a264 * 0x7c) = param_3;
    *(undefined4 *)(&DAT_10032648 + DAT_1003a264 * 0x7c) = param_4;
    *(undefined4 *)(&DAT_1003263c + DAT_1003a264 * 0x7c) = param_5;
    thunk_FUN_1000ad03(param_2,param_3,&DAT_1003264c + DAT_1003a264 * 0x7c,0x4f);
    (&DAT_1003269b)[DAT_1003a264 * 0x7c] = 0;
    if (DAT_1003a28c != 0) {
      iVar1 = thunk_FUN_100034a4((short *)(&DAT_10032620 + DAT_1003a264 * 0x7c));
      if (iVar1 == 0) {
        DebugBreak();
      }
    }
    iVar1 = thunk_FUN_100034a4((short *)(&DAT_10032620 + DAT_1003a264 * 0x7c));
    if (iVar1 == 0) {
      thunk_FUN_10003050((int)(&DAT_10032620 + DAT_1003a264 * 0x7c));
    }
    DAT_1003a264 = DAT_1003a264 + 1;
    if (0xff < DAT_1003a264) {
      DAT_1003a264 = 0;
    }
  }
  return;
}



/* ==== thunk_FUN_10002ec7 @ 100011d1 ==== 
 * signature: int __cdecl thunk_FUN_10002ec7(int param_1)
 * body: 100011d1-100011d5
 * thunk to: FUN_10002ec7
 */

int __cdecl thunk_FUN_10002ec7(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piStack_10;
  int iStack_8;
  
  iStack_8 = 0;
  piStack_10 = DAT_1003c36c;
  do {
    if (piStack_10 == (int *)0x0) {
LAB_10002f12:
      if (iStack_8 == 0) {
        piVar2 = GlobalAlloc(0,0x10);
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
        *piVar2 = param_1;
        if (piVar2[1] != 0) {
          *(int *)(piVar2[1] + 8) = piVar2[2];
        }
        if (piVar2[2] != 0) {
          *(int *)(piVar2[2] + 4) = piVar2[1];
        }
        if (piVar2[3] != 0) {
          *(int *)(piVar2[3] + 8) = *(int *)(piVar2[3] + 8) + -1;
          if (*(int **)piVar2[3] == piVar2) {
            *(int *)piVar2[3] = piVar2[1];
          }
          if (*(int **)(piVar2[3] + 4) == piVar2) {
            *(int *)(piVar2[3] + 4) = piVar2[2];
          }
        }
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar2[1] = 0;
        piVar2[2] = (int)DAT_1003c370;
        piVar2[3] = (int)&DAT_1003c36c;
        piVar1 = piVar2;
        if (DAT_1003c36c != (int *)0x0) {
          DAT_1003c370[1] = (int)piVar2;
          piVar1 = DAT_1003c36c;
        }
        DAT_1003c36c = piVar1;
        DAT_1003c374 = DAT_1003c374 + 1;
        DAT_1003c370 = piVar2;
      }
      return iStack_8;
    }
    if (*piStack_10 == param_1) {
      iStack_8 = 1;
      goto LAB_10002f12;
    }
    piStack_10 = (int *)piStack_10[1];
  } while( true );
}



/* ==== thunk_FUN_1000adc5 @ 100011db ==== 
 * signature: FARPROC __cdecl thunk_FUN_1000adc5(HMODULE param_1, LPCSTR param_2)
 * body: 100011db-100011df
 * thunk to: FUN_1000adc5
 */

FARPROC __cdecl thunk_FUN_1000adc5(HMODULE param_1,LPCSTR param_2)

{
  undefined1 auStack_20c [256];
  CHAR aCStack_10c [256];
  DWORD DStack_c;
  FARPROC pFStack_8;
  
  pFStack_8 = GetProcAddress(param_1,param_2);
  if (pFStack_8 == (FARPROC)0x0) {
    DStack_c = GetModuleFileNameA(param_1,aCStack_10c,0x100);
    FUN_1000ba60(auStack_20c,(byte *)s_Function_cannot_be_loaded_dynami_1002df3c);
    thunk_FUN_10009e18(auStack_20c,0x1d,auStack_20c);
  }
  return pFStack_8;
}



/* ==== thunk_FUN_1000adb1 @ 100011fe ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000adb1(void)
 * body: 100011fe-10001202
 * thunk to: FUN_1000adb1
 */

undefined4 thunk_FUN_1000adb1(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000adb1();
  return uVar1;
}



/* ==== thunk_FUN_1000281e @ 10001208 ==== 
 * signature: undefined __cdecl thunk_FUN_1000281e(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10001208-1000120c
 * thunk to: FUN_1000281e
 */

void __cdecl thunk_FUN_1000281e(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *_Dst;
  
  _Dst = GlobalAlloc(0,0x1c);
  _memset(_Dst,0,0x1c);
  _Dst[4] = 0;
  _Dst[5] = 0;
  _Dst[6] = 0;
  _Dst[3] = param_2;
  *_Dst = param_3;
  _Dst[1] = *param_3;
  _Dst[2] = param_3[1];
  if (_Dst[4] != 0) {
    *(undefined4 *)(_Dst[4] + 0x14) = _Dst[5];
  }
  if (_Dst[5] != 0) {
    *(undefined4 *)(_Dst[5] + 0x10) = _Dst[4];
  }
  if (_Dst[6] != 0) {
    *(int *)(_Dst[6] + 8) = *(int *)(_Dst[6] + 8) + -1;
    if (*(undefined4 **)_Dst[6] == _Dst) {
      *(undefined4 *)_Dst[6] = _Dst[4];
    }
    if (*(undefined4 **)(_Dst[6] + 4) == _Dst) {
      *(undefined4 *)(_Dst[6] + 4) = _Dst[5];
    }
  }
  _Dst[4] = 0;
  _Dst[5] = 0;
  _Dst[6] = 0;
  _Dst[4] = 0;
  _Dst[5] = *(undefined4 *)(param_1 + 0x50);
  _Dst[6] = param_1 + 0x4c;
  if (*(int *)(param_1 + 0x4c) == 0) {
    *(undefined4 **)(param_1 + 0x4c) = _Dst;
  }
  else {
    *(undefined4 **)(*(int *)(param_1 + 0x50) + 0x10) = _Dst;
  }
  *(undefined4 **)(param_1 + 0x50) = _Dst;
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  return;
}



/* ==== thunk_FUN_100019c2 @ 10001212 ==== 
 * signature: undefined __stdcall thunk_FUN_100019c2(void)
 * body: 10001212-10001216
 * thunk to: FUN_100019c2
 */

void thunk_FUN_100019c2(void)

{
  DWORD DVar1;
  HWND pHVar2;
  size_t sVar3;
  UINT UVar4;
  WPARAM WVar5;
  undefined4 *lParam;
  undefined1 *puVar6;
  undefined1 auStack_3e8 [8];
  undefined4 uStack_3e0;
  char *pcStack_3d4;
  undefined1 auStack_3c0 [8];
  undefined4 uStack_3b8;
  char *pcStack_3ac;
  undefined1 auStack_398 [8];
  undefined4 uStack_390;
  char *pcStack_384;
  undefined1 auStack_370 [8];
  undefined4 uStack_368;
  char *pcStack_35c;
  undefined1 auStack_348 [8];
  undefined4 uStack_340;
  char *pcStack_334;
  undefined1 auStack_320 [8];
  undefined4 uStack_318;
  char *pcStack_30c;
  undefined1 auStack_2f8 [8];
  undefined4 uStack_2f0;
  char *pcStack_2e4;
  undefined1 auStack_2d0 [8];
  undefined4 uStack_2c8;
  char *pcStack_2bc;
  undefined1 auStack_2a8 [8];
  undefined4 uStack_2a0;
  char *pcStack_294;
  undefined1 auStack_280 [8];
  undefined4 uStack_278;
  char *pcStack_26c;
  undefined1 auStack_258 [8];
  undefined4 uStack_250;
  char *pcStack_244;
  undefined1 auStack_230 [8];
  undefined4 uStack_228;
  char *pcStack_21c;
  undefined1 auStack_208 [8];
  undefined4 uStack_200;
  char *pcStack_1f4;
  undefined1 auStack_1e0 [8];
  undefined4 uStack_1d8;
  char *pcStack_1cc;
  undefined1 auStack_1b8 [8];
  undefined4 uStack_1b0;
  char *pcStack_1a4;
  char acStack_190 [256];
  WPARAM WStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  int iStack_60;
  char acStack_5c [80];
  undefined4 *puStack_c;
  HWND pHStack_8;
  
  if (DAT_1003a240 != (HWND)0x0) {
    if ((DAT_1003a234 != (HANDLE)0x0) && (DVar1 = WaitForSingleObject(DAT_1003a234,0), DVar1 != 0))
    {
      return;
    }
    iStack_8c = 0;
    for (puStack_88 = DAT_10032610; puStack_88 != (undefined4 *)0x0;
        puStack_88 = (undefined4 *)puStack_88[0xe]) {
      pHStack_8 = GetDlgItem(DAT_1003a240,0x3e9);
      _memset(auStack_78,0,0x18);
      auStack_78[0] = 1;
      uStack_70 = *puStack_88;
      WStack_90 = SendMessageA(pHStack_8,0x100d,0xffffffff,(LPARAM)auStack_78);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002cebc);
      uStack_1b0 = DAT_1002ca64;
      pcStack_1a4 = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_1b8);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002cec4);
      uStack_1d8 = DAT_1002ca80;
      pcStack_1cc = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_1e0);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002cecc);
      uStack_200 = DAT_1002ca9c;
      pcStack_1f4 = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_208);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002ced4);
      uStack_228 = DAT_1002cab8;
      pcStack_21c = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_230);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002cedc);
      uStack_250 = DAT_1002cad4;
      pcStack_244 = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_258);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002cee4);
      uStack_278 = DAT_1002caf0;
      pcStack_26c = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_280);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002ceec);
      uStack_2a0 = DAT_1002cb0c;
      pcStack_294 = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_2a8);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002cef4);
      uStack_2c8 = DAT_1002cb28;
      pcStack_2bc = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_2d0);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002cefc);
      uStack_2f0 = DAT_1002cb44;
      pcStack_2e4 = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_2f8);
      iStack_8c = iStack_8c + 1;
    }
    iStack_8c = 0;
    for (puStack_c = DAT_100325f0; puStack_c != (undefined4 *)0x0;
        puStack_c = (undefined4 *)puStack_c[0x16]) {
      _memset(auStack_78,0,0x18);
      auStack_78[0] = 1;
      uStack_70 = *puStack_c;
      lParam = auStack_78;
      WVar5 = 0xffffffff;
      UVar4 = 0x100d;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      WStack_90 = SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)lParam);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002cf04);
      uStack_318 = DAT_1002cb7c;
      pcStack_30c = acStack_5c;
      puVar6 = auStack_320;
      UVar4 = 0x102e;
      WVar5 = WStack_90;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002cf0c);
      uStack_340 = DAT_1002cb98;
      pcStack_334 = acStack_5c;
      puVar6 = auStack_348;
      UVar4 = 0x102e;
      WVar5 = WStack_90;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002cf14);
      uStack_368 = DAT_1002cbb4;
      pcStack_35c = acStack_5c;
      puVar6 = auStack_370;
      UVar4 = 0x102e;
      WVar5 = WStack_90;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      FUN_1000ba60(acStack_5c,(byte *)s__6_3f_1002cf1c);
      uStack_390 = DAT_1002cbd0;
      pcStack_384 = acStack_5c;
      puVar6 = auStack_398;
      UVar4 = 0x102e;
      WVar5 = WStack_90;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      acStack_190[0] = '\0';
      iStack_8c = 0;
      for (puStack_88 = DAT_10032610; puStack_88 != (undefined4 *)0x0;
          puStack_88 = (undefined4 *)puStack_88[0xe]) {
        iStack_84 = puStack_c[3] - puStack_88[2];
        iStack_80 = puStack_c[4] - puStack_88[3];
        iStack_7c = puStack_c[5] - puStack_88[4];
        thunk_FUN_10001966(&iStack_84);
        FUN_1000ba60(acStack_5c,(byte *)s__6_3f__1002cf24);
        sVar3 = _strlen(acStack_190);
        _strncat(acStack_190,acStack_5c,0xff - sVar3);
        iStack_8c = iStack_8c + 1;
      }
      uStack_3b8 = DAT_1002cbec;
      pcStack_3ac = acStack_190;
      puVar6 = auStack_3c0;
      UVar4 = 0x102e;
      WVar5 = WStack_90;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      acStack_190[0] = '\0';
      iStack_8c = 0;
      for (iStack_60 = puStack_c[0x13]; iStack_60 != 0; iStack_60 = *(int *)(iStack_60 + 0x10)) {
        FUN_1000ba60(acStack_5c,(byte *)s___x__x___x___1002cf2c);
        sVar3 = _strlen(acStack_190);
        _strncat(acStack_190,acStack_5c,0xff - sVar3);
        iStack_8c = iStack_8c + 1;
      }
      uStack_3e0 = DAT_1002cc08;
      pcStack_3d4 = acStack_190;
      puVar6 = auStack_3e8;
      UVar4 = 0x102e;
      WVar5 = WStack_90;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      iStack_8c = iStack_8c + 1;
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== _SND_fn_vLaunchSupervisater@4 @ 1000121c ==== 
 * signature: undefined __stdcall _SND_fn_vLaunchSupervisater@4(undefined4 * param_1)
 * body: 1000121c-10001220
 * thunk to: FUN_10007ba7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _SND_fn_vLaunchSupervisater_4(undefined4 *param_1)

{
                    /* 0x121c  3  _SND_fn_vLaunchSupervisater@4 */
  thunk_FUN_1000ae32((HMODULE)*param_1);
  if ((DAT_1003a254 != 0) && (DAT_1003a230 == (HANDLE)0x0)) {
    InitCommonControls();
    DAT_1003a234 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    _DAT_1003a23c = param_1[1];
    DAT_1003a22c = thunk_FUN_10009d94();
    DAT_1003a230 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_10007a77,(LPVOID)0x0,0,
                                &DAT_1003a238);
  }
  return;
}



/* ==== thunk_FUN_100048a1 @ 10001221 ==== 
 * signature: undefined __stdcall thunk_FUN_100048a1(void)
 * body: 10001221-10001225
 * thunk to: FUN_100048a1
 */

void thunk_FUN_100048a1(void)

{
  HGLOBAL pvStack_224;
  HGLOBAL pvStack_220;
  undefined1 auStack_21c [8];
  undefined4 uStack_214;
  CHAR *pCStack_208;
  undefined1 auStack_1f4 [8];
  undefined4 uStack_1ec;
  CHAR *pCStack_1e0;
  undefined1 auStack_1cc [8];
  undefined4 uStack_1c4;
  CHAR *pCStack_1b8;
  undefined1 auStack_1a4 [8];
  undefined4 uStack_19c;
  CHAR *pCStack_190;
  undefined1 auStack_17c [8];
  undefined4 uStack_174;
  CHAR *pCStack_168;
  undefined1 auStack_154 [8];
  undefined4 uStack_14c;
  CHAR *pCStack_140;
  undefined1 auStack_12c [8];
  undefined4 uStack_124;
  CHAR *pCStack_118;
  undefined1 auStack_104 [8];
  undefined4 uStack_fc;
  CHAR *pCStack_f0;
  undefined1 auStack_dc [8];
  undefined4 uStack_d4;
  CHAR *pCStack_c8;
  WPARAM WStack_b4;
  LRESULT LStack_b0;
  LRESULT LStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  CHAR *pCStack_94;
  HGLOBAL pvStack_88;
  int iStack_80;
  HGLOBAL pvStack_7c;
  undefined4 auStack_78 [2];
  HGLOBAL pvStack_70;
  CHAR aCStack_60 [80];
  undefined4 uStack_10;
  HGLOBAL pvStack_c;
  HWND pHStack_8;
  
  if (DAT_1003a234 != (HANDLE)0x0) {
    WaitForSingleObject(DAT_1003a234,0xffffffff);
  }
  uStack_10 = *(undefined4 *)(DAT_100325ec + 0xc + DAT_1002ceb8 * 0x90);
  FUN_1000ba60(aCStack_60,(byte *)s__d__d_1002d134);
  SetDlgItemTextA(DAT_1003a250,0x412,aCStack_60);
  pHStack_8 = GetDlgItem(DAT_1003a250,0x40b);
  iStack_80 = 0;
  pvStack_c = *(HGLOBAL *)(DAT_100325ec + DAT_1002ceb8 * 0x90);
  if (pvStack_c == (HGLOBAL)0x0) {
    pvStack_220 = (HGLOBAL)0x0;
  }
  else {
    pvStack_220 = *(HGLOBAL *)((int)pvStack_c + 0x2c);
  }
  pvStack_7c = pvStack_220;
  while (pvStack_c != (HGLOBAL)0x0) {
    if (*(int *)((int)pvStack_c + 0x28) == 0) {
      _memset(auStack_78,0,0x18);
      auStack_78[0] = 1;
      pvStack_70 = pvStack_c;
      WStack_b4 = SendMessageA(pHStack_8,0x100d,0xffffffff,(LPARAM)auStack_78);
      if (WStack_b4 != 0xffffffff) {
        LStack_ac = SendMessageA(pHStack_8,0x1008,WStack_b4,0);
      }
      if (*(int *)((int)pvStack_c + 0x2c) != 0) {
        *(undefined4 *)(*(int *)((int)pvStack_c + 0x2c) + 0x30) =
             *(undefined4 *)((int)pvStack_c + 0x30);
      }
      if (*(int *)((int)pvStack_c + 0x30) != 0) {
        *(undefined4 *)(*(int *)((int)pvStack_c + 0x30) + 0x2c) =
             *(undefined4 *)((int)pvStack_c + 0x2c);
      }
      if (*(int *)((int)pvStack_c + 0x34) != 0) {
        *(int *)(*(int *)((int)pvStack_c + 0x34) + 8) =
             *(int *)(*(int *)((int)pvStack_c + 0x34) + 8) + -1;
        if ((HGLOBAL)**(int **)((int)pvStack_c + 0x34) == pvStack_c) {
          **(undefined4 **)((int)pvStack_c + 0x34) = *(undefined4 *)((int)pvStack_c + 0x2c);
        }
        if (*(HGLOBAL *)(*(int *)((int)pvStack_c + 0x34) + 4) == pvStack_c) {
          *(undefined4 *)(*(int *)((int)pvStack_c + 0x34) + 4) =
               *(undefined4 *)((int)pvStack_c + 0x30);
        }
      }
      *(undefined4 *)((int)pvStack_c + 0x2c) = 0;
      *(undefined4 *)((int)pvStack_c + 0x30) = 0;
      *(undefined4 *)((int)pvStack_c + 0x34) = 0;
      GlobalFree(pvStack_c);
    }
    else {
      if (*(int *)((int)pvStack_c + 0x24) == 0) {
        _memset(&uStack_a8,0,0x28);
        uStack_a8 = 5;
        uStack_a4 = 0;
        uStack_a0 = 0;
        FUN_1000ba60(aCStack_60,&DAT_1002d13c);
        pCStack_94 = aCStack_60;
        pvStack_88 = pvStack_c;
        LStack_b0 = SendMessageA(pHStack_8,0x1007,0,(LPARAM)&uStack_a8);
        *(undefined4 *)((int)pvStack_c + 0x24) = 1;
      }
      _memset(auStack_78,0,0x18);
      auStack_78[0] = 1;
      pvStack_70 = pvStack_c;
      WStack_b4 = SendMessageA(pHStack_8,0x100d,0xffffffff,(LPARAM)auStack_78);
      FUN_1000ba60(aCStack_60,&DAT_1002d144);
      uStack_d4 = DAT_1002ce60;
      pCStack_c8 = aCStack_60;
      SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_dc);
      FUN_1000ba60(aCStack_60,&DAT_1002d150);
      uStack_fc = DAT_1002ce0c;
      pCStack_f0 = aCStack_60;
      SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_104);
      FUN_1000ba60(aCStack_60,(byte *)s__d__d__0x_x__1002d154);
      uStack_124 = DAT_1002ce28;
      pCStack_118 = aCStack_60;
      SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_12c);
      FUN_1000ba60(aCStack_60,&DAT_1002d170);
      uStack_14c = DAT_1002ce44;
      pCStack_140 = aCStack_60;
      SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_154);
      FUN_1000ba60(aCStack_60,&DAT_1002d174);
      uStack_174 = DAT_1002ce7c;
      pCStack_168 = aCStack_60;
      SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_17c);
      if (*(int *)((int)pvStack_c + 0xc) == 0) {
        FUN_1000ba60(aCStack_60,&DAT_1002d188);
        uStack_1ec = DAT_1002ce98;
        pCStack_1e0 = aCStack_60;
        SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_1f4);
        FUN_1000ba60(aCStack_60,&DAT_1002d18c);
        uStack_214 = DAT_1002ceb4;
        pCStack_208 = aCStack_60;
        SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_21c);
      }
      else {
        FUN_1000ba60(aCStack_60,&DAT_1002d178);
        uStack_19c = DAT_1002ce98;
        pCStack_190 = aCStack_60;
        SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_1a4);
        FUN_1000ba60(aCStack_60,&DAT_1002d180);
        uStack_1c4 = DAT_1002ceb4;
        pCStack_1b8 = aCStack_60;
        SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_1cc);
      }
    }
    iStack_80 = iStack_80 + 1;
    pvStack_c = pvStack_7c;
    if (pvStack_7c == (HGLOBAL)0x0) {
      pvStack_224 = (HGLOBAL)0x0;
    }
    else {
      pvStack_224 = *(HGLOBAL *)((int)pvStack_7c + 0x2c);
    }
    pvStack_7c = pvStack_224;
  }
  if (DAT_1003a234 != (HANDLE)0x0) {
    ReleaseMutex(DAT_1003a234);
  }
  return;
}



/* ==== thunk_FUN_1000ae32 @ 10001226 ==== 
 * signature: undefined __cdecl thunk_FUN_1000ae32(HMODULE param_1)
 * body: 10001226-1000122a
 * thunk to: FUN_1000ae32
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_1000ae32(HMODULE param_1)

{
  if (DAT_1003bd24 == 0) {
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbc0 = thunk_FUN_10009e3d;
    }
    else {
      DAT_1003bbc0 = thunk_FUN_1000adc5(param_1,s__SND_fn_vDisplayError_8_1002d4f8);
      if (DAT_1003bbc0 == (FARPROC)0x0) {
        DAT_1003bbc0 = thunk_FUN_10009e3d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbc4 = thunk_FUN_10009e6d;
    }
    else {
      DAT_1003bbc4 = thunk_FUN_1000adc5(param_1,s__SND_fn_vDisplayErrorEx_12_1002d510);
      if (DAT_1003bbc4 == (FARPROC)0x0) {
        DAT_1003bbc4 = thunk_FUN_10009e6d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbc8 = thunk_FUN_10009e94;
    }
    else {
      DAT_1003bbc8 = thunk_FUN_1000adc5(param_1,s__SND_fn_iErreurInit_4_1002d530);
      if (DAT_1003bbc8 == (FARPROC)0x0) {
        DAT_1003bbc8 = thunk_FUN_10009e94;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbcc = thunk_FUN_10009ed0;
    }
    else {
      DAT_1003bbcc = thunk_FUN_1000adc5(param_1,s___snd_assert_12_1002d548);
      if (DAT_1003bbcc == (FARPROC)0x0) {
        DAT_1003bbcc = thunk_FUN_10009ed0;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbd0 = thunk_FUN_10009ef7;
    }
    else {
      DAT_1003bbd0 = thunk_FUN_1000adc5(param_1,s__snd_erreur_init_4_1002d558);
      if (DAT_1003bbd0 == (FARPROC)0x0) {
        DAT_1003bbd0 = thunk_FUN_10009ef7;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bba8 = thunk_FUN_10009d2a;
    }
    else {
      DAT_1003bba8 = thunk_FUN_1000adc5(param_1,s__SND_fn_vGetHModuleMpeg_0_1002d440);
      if (DAT_1003bba8 == (FARPROC)0x0) {
        DAT_1003bba8 = thunk_FUN_10009d2a;
      }
    }
    _DAT_1003bd14 = thunk_FUN_10009d10();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbac = thunk_FUN_10009d56;
    }
    else {
      DAT_1003bbac = thunk_FUN_1000adc5(param_1,s__SND_fn_vGetHModuleWav_0_1002d460);
      if (DAT_1003bbac == (FARPROC)0x0) {
        DAT_1003bbac = thunk_FUN_10009d56;
      }
    }
    _DAT_1003bd0c = thunk_FUN_10009d3c();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbb0 = thunk_FUN_10009d82;
    }
    else {
      DAT_1003bbb0 = thunk_FUN_1000adc5(param_1,s__SND_fn_vGetHModuleCd_0_1002d480);
      if (DAT_1003bbb0 == (FARPROC)0x0) {
        DAT_1003bbb0 = thunk_FUN_10009d82;
      }
    }
    _DAT_1003bd10 = thunk_FUN_10009d68();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbb8 = thunk_FUN_10009dda;
    }
    else {
      DAT_1003bbb8 = thunk_FUN_1000adc5(param_1,s__SND_fn_vGetHModuleAdpcm_0_1002d4b8);
      if (DAT_1003bbb8 == (FARPROC)0x0) {
        DAT_1003bbb8 = thunk_FUN_10009dda;
      }
    }
    _DAT_1003bd1c = thunk_FUN_10009dc0();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbbc = thunk_FUN_10009e06;
    }
    else {
      DAT_1003bbbc = thunk_FUN_1000adc5(param_1,s__SND_fn_vGetHModuleRecord_0_1002d4d8);
      if (DAT_1003bbbc == (FARPROC)0x0) {
        DAT_1003bbbc = thunk_FUN_10009e06;
      }
    }
    _DAT_1003bd20 = thunk_FUN_10009dec();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bcf4 = thunk_FUN_1000acb3;
    }
    else {
      DAT_1003bcf4 = thunk_FUN_1000adc5(param_1,s__dbgSND_fn_bGetAskedTheme_8_1002de30);
      if (DAT_1003bcf4 == (FARPROC)0x0) {
        DAT_1003bcf4 = thunk_FUN_1000acb3;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bcf8 = thunk_FUN_1000acef;
    }
    else {
      DAT_1003bcf8 = thunk_FUN_1000adc5(param_1,s__dbgSND_fn_bGetThemePosition_12_1002de50);
      if (DAT_1003bcf8 == (FARPROC)0x0) {
        DAT_1003bcf8 = thunk_FUN_1000acef;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bcfc = thunk_FUN_1000ad2f;
    }
    else {
      DAT_1003bcfc = thunk_FUN_1000adc5(param_1,s__dbgSND_fn_vGetInfoForObjectSoun_1002de70);
      if (DAT_1003bcfc == (FARPROC)0x0) {
        DAT_1003bcfc = thunk_FUN_1000ad2f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd00 = thunk_FUN_1000ad56;
    }
    else {
      DAT_1003bd00 = thunk_FUN_1000adc5(param_1,s__dbgSND_fn_lGetSizeOfSoundParam__1002de98);
      if (DAT_1003bd00 == (FARPROC)0x0) {
        DAT_1003bd00 = thunk_FUN_1000ad56;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd04 = thunk_FUN_1000ad8a;
    }
    else {
      DAT_1003bd04 = thunk_FUN_1000adc5(param_1,s__SND_fn_vSetResNameCallback_4_1002dec0);
      if (DAT_1003bd04 == (FARPROC)0x0) {
        DAT_1003bd04 = thunk_FUN_1000ad8a;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd08 = thunk_FUN_1000adb1;
    }
    else {
      DAT_1003bd08 = thunk_FUN_1000adc5(param_1,s__SND_fn_czGetResNameFromEdId_4_1002dee0);
      if (DAT_1003bd08 == (FARPROC)0x0) {
        DAT_1003bd08 = thunk_FUN_1000adb1;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbb4 = thunk_FUN_10009dae;
    }
    else {
      DAT_1003bbb4 = thunk_FUN_1000adc5(param_1,s__SND_fn_vGetHModuleDbg_0_1002d498);
      if (DAT_1003bbb4 == (FARPROC)0x0) {
        DAT_1003bbb4 = thunk_FUN_10009dae;
      }
    }
    _DAT_1003bd18 = thunk_FUN_10009d94();
    DAT_1003bd24 = 1;
  }
  return;
}



/* ==== dbgSND_fn_vKillEventToObject @ 1000123a ==== 
 * signature: undefined __stdcall dbgSND_fn_vKillEventToObject(undefined4 param_1, undefined4 param_2)
 * body: 1000123a-1000123e
 * note: __stdcall dbgSND_fn_vKillEventToObject,8
 */

/* __stdcall dbgSND_fn_vKillEventToObject,8 */

void dbgSND_fn_vKillEventToObject(int param_1,int param_2)

{
                    /* 0x123a  14  _dbgSND_fn_vKillEventToObject@8 */
  thunk_FUN_10006dc6(param_1,param_2);
  return;
}



/* ==== dbgSND_fn_vAddVolumeLine @ 1000124e ==== 
 * signature: undefined __stdcall dbgSND_fn_vAddVolumeLine(undefined4 param_1)
 * body: 1000124e-10001252
 * note: __stdcall dbgSND_fn_vAddVolumeLine,4
 */

/* __stdcall dbgSND_fn_vAddVolumeLine,4 */

void dbgSND_fn_vAddVolumeLine(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  HWND pHVar3;
  UINT UVar4;
  WPARAM WVar5;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 *puStack_88;
  undefined4 uStack_7c;
  undefined1 auStack_74 [80];
  undefined4 auStack_24 [2];
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_10;
  
                    /* 0x124e  11  _dbgSND_fn_vAddVolumeLine@4 */
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    if (DAT_1003a294 == 0) {
      DAT_10032600 = (undefined4 *)0x0;
      DAT_10032604 = (undefined4 *)0x0;
      DAT_10032608 = 0;
      DAT_1003a294 = 1;
    }
    puVar2 = GlobalAlloc(0,0x14);
    _memset(puVar2,0,0x14);
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    if (puVar2[2] != 0) {
      *(undefined4 *)(puVar2[2] + 0xc) = puVar2[3];
    }
    if (puVar2[3] != 0) {
      *(undefined4 *)(puVar2[3] + 8) = puVar2[2];
    }
    if (puVar2[4] != 0) {
      *(int *)(puVar2[4] + 8) = *(int *)(puVar2[4] + 8) + -1;
      if (*(undefined4 **)puVar2[4] == puVar2) {
        *(undefined4 *)puVar2[4] = puVar2[2];
      }
      if (*(undefined4 **)(puVar2[4] + 4) == puVar2) {
        *(undefined4 *)(puVar2[4] + 4) = puVar2[3];
      }
    }
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[2] = 0;
    puVar2[3] = DAT_10032604;
    puVar2[4] = &DAT_10032600;
    puVar1 = puVar2;
    if (DAT_10032600 != (undefined4 *)0x0) {
      DAT_10032604[2] = puVar2;
      puVar1 = DAT_10032600;
    }
    DAT_10032600 = puVar1;
    DAT_10032608 = DAT_10032608 + 1;
    DAT_10032604 = puVar2;
    *puVar2 = param_1;
    puVar2[1] = 0x7f;
    if (DAT_1003a24c != (HWND)0x0) {
      _memset(&uStack_9c,0,0x28);
      uStack_9c = 5;
      uStack_98 = 0;
      uStack_94 = 0;
      FUN_1000ba60(auStack_74,&DAT_1002d284);
      puStack_88 = auStack_74;
      uStack_7c = param_1;
      puVar2 = &uStack_9c;
      WVar5 = 0;
      UVar4 = 0x1007;
      pHVar3 = GetDlgItem(DAT_1003a24c,0x3f2);
      SendMessageA(pHVar3,UVar4,WVar5,(LPARAM)puVar2);
      _memset(auStack_24,0,0x20);
      FUN_1000ba60(auStack_74,&DAT_1002d28c);
      puStack_18 = auStack_74;
      uStack_1c = DAT_1002cdd0;
      uStack_10 = 1;
      auStack_24[0] = 0xe;
      puVar2 = auStack_24;
      WVar5 = 1;
      UVar4 = 0x101b;
      pHVar3 = GetDlgItem(DAT_1003a24c,0x3f2);
      DAT_1002cdd4 = SendMessageA(pHVar3,UVar4,WVar5,(LPARAM)puVar2);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== thunk_FUN_1000ac8f @ 10001271 ==== 
 * signature: undefined __stdcall thunk_FUN_1000ac8f(undefined4 param_1, undefined4 param_2)
 * body: 10001271-10001275
 * thunk to: FUN_1000ac8f
 */

void thunk_FUN_1000ac8f(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bcf4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcf4)(param_1,param_2);
  return;
}



/* ==== dbgSND_fn_vSetParVoiceSample @ 1000127b ==== 
 * signature: undefined __stdcall dbgSND_fn_vSetParVoiceSample(int param_1, undefined4 param_2)
 * body: 1000127b-1000127f
 * note: __stdcall dbgSND_fn_vSetParVoiceSample,8
 */

/* __stdcall dbgSND_fn_vSetParVoiceSample,8 */

void dbgSND_fn_vSetParVoiceSample(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piStack_10;
  
                    /* 0x127b  23  _dbgSND_fn_vSetParVoiceSample@8 */
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    for (piStack_10 = DAT_1003a220; piStack_10 != (int *)0x0; piStack_10 = (int *)piStack_10[0x16])
    {
      if (*piStack_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      FUN_1000bfd0(piStack_10 + 3,param_2,8);
    }
  }
  return;
}



/* ==== dbgSND_fn_vLoadBank @ 10001280 ==== 
 * signature: undefined __stdcall dbgSND_fn_vLoadBank(void)
 * body: 10001280-10001284
 * note: __stdcall dbgSND_fn_vLoadBank,4
 */

/* __stdcall dbgSND_fn_vLoadBank,4 */

void dbgSND_fn_vLoadBank(void)

{
                    /* 0x1280  17  _dbgSND_fn_vLoadBank@4 */
  return;
}



/* ==== dbgSND_fn_vInitListesSxdVirtual @ 10001285 ==== 
 * signature: undefined __stdcall dbgSND_fn_vInitListesSxdVirtual(undefined4 param_1, char * param_2)
 * body: 10001285-10001289
 * note: __stdcall dbgSND_fn_vInitListesSxdVirtual,8
 */

/* __stdcall dbgSND_fn_vInitListesSxdVirtual,8 */

void dbgSND_fn_vInitListesSxdVirtual(undefined4 param_1,char *param_2)

{
                    /* 0x1285  13  _dbgSND_fn_vInitListesSxdVirtual@8 */
  if (DAT_1003a234 != (HANDLE)0x0) {
    WaitForSingleObject(DAT_1003a234,0xffffffff);
  }
  if (DAT_1003a298 == 0) {
    DAT_100325ec = GlobalAlloc(0,0x90);
  }
  else {
    DAT_100325ec = GlobalReAlloc(DAT_100325ec,(DAT_1003a298 + 1) * 0x90,2);
  }
  *(undefined4 *)((int)DAT_100325ec + DAT_1003a298 * 0x90 + 0xc) = param_1;
  _strncpy((char *)((int)DAT_100325ec + DAT_1003a298 * 0x90 + 0x10),param_2,0x7f);
  DAT_1003a298 = DAT_1003a298 + 1;
  if (DAT_1003a234 != (HANDLE)0x0) {
    ReleaseMutex(DAT_1003a234);
  }
  return;
}



/* ==== dbgSND_fn_vKillMicro @ 1000128a ==== 
 * signature: undefined __stdcall dbgSND_fn_vKillMicro(int param_1)
 * body: 1000128a-1000128e
 * note: __stdcall dbgSND_fn_vKillMicro,4
 */

/* __stdcall dbgSND_fn_vKillMicro,4 */

void dbgSND_fn_vKillMicro(int param_1)

{
  bool bVar1;
  HWND pHVar2;
  UINT UVar3;
  WPARAM WVar4;
  undefined4 *lParam;
  LPARAM lParam_00;
  undefined4 auStack_20 [2];
  int iStack_18;
  int *piStack_8;
  
                    /* 0x128a  15  _dbgSND_fn_vKillMicro@4 */
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (piStack_8 = DAT_10032610; piStack_8 != (int *)0x0; piStack_8 = (int *)piStack_8[0xe]) {
      if (*piStack_8 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      if (DAT_1003a240 != (HWND)0x0) {
        _memset(auStack_20,0,0x18);
        auStack_20[0] = 1;
        iStack_18 = param_1;
        lParam_00 = 0;
        lParam = auStack_20;
        WVar4 = 0xffffffff;
        UVar3 = 0x100d;
        pHVar2 = GetDlgItem(DAT_1003a240,0x3e9);
        WVar4 = SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
        UVar3 = 0x1008;
        pHVar2 = GetDlgItem(DAT_1003a240,0x3e9);
        SendMessageA(pHVar2,UVar3,WVar4,lParam_00);
      }
      if (piStack_8[0xe] != 0) {
        *(int *)(piStack_8[0xe] + 0x3c) = piStack_8[0xf];
      }
      if (piStack_8[0xf] != 0) {
        *(int *)(piStack_8[0xf] + 0x38) = piStack_8[0xe];
      }
      if (piStack_8[0x10] != 0) {
        *(int *)(piStack_8[0x10] + 8) = *(int *)(piStack_8[0x10] + 8) + -1;
        if (*(int **)piStack_8[0x10] == piStack_8) {
          *(int *)piStack_8[0x10] = piStack_8[0xe];
        }
        if (*(int **)(piStack_8[0x10] + 4) == piStack_8) {
          *(int *)(piStack_8[0x10] + 4) = piStack_8[0xf];
        }
      }
      piStack_8[0xe] = 0;
      piStack_8[0xf] = 0;
      piStack_8[0x10] = 0;
      GlobalFree(piStack_8);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== thunk_FUN_10001920 @ 1000129e ==== 
 * signature: int __cdecl thunk_FUN_10001920(int param_1, int param_2)
 * body: 1000129e-100012a2
 * thunk to: FUN_10001920
 */

int __cdecl thunk_FUN_10001920(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000b880(param_1);
  iVar2 = FUN_1000b880(param_2);
  if (iVar1 < iVar2) {
    iVar2 = (iVar1 >> 1) + iVar2;
  }
  else {
    iVar2 = iVar1 + (iVar2 >> 1);
  }
  return iVar2;
}



/* ==== dbgSND_fn_vDelVoiceSample @ 100012a3 ==== 
 * signature: undefined __stdcall dbgSND_fn_vDelVoiceSample(int param_1)
 * body: 100012a3-100012a7
 * note: __stdcall dbgSND_fn_vDelVoiceSample,4
 */

/* __stdcall dbgSND_fn_vDelVoiceSample,4 */

void dbgSND_fn_vDelVoiceSample(int param_1)

{
  bool bVar1;
  HWND pHVar2;
  UINT UVar3;
  WPARAM WVar4;
  undefined4 *lParam;
  LPARAM lParam_00;
  int *piStack_30;
  undefined4 auStack_1c [2];
  int iStack_14;
  
                    /* 0x12a3  12  _dbgSND_fn_vDelVoiceSample@4 */
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (piStack_30 = DAT_1003a220; piStack_30 != (int *)0x0; piStack_30 = (int *)piStack_30[0x16])
    {
      if (*piStack_30 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      if (DAT_1003a248 != (HWND)0x0) {
        _memset(auStack_1c,0,0x18);
        auStack_1c[0] = 1;
        iStack_14 = param_1;
        lParam_00 = 0;
        lParam = auStack_1c;
        WVar4 = 0xffffffff;
        UVar3 = 0x100d;
        pHVar2 = GetDlgItem(DAT_1003a248,0x3f2);
        WVar4 = SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
        UVar3 = 0x1008;
        pHVar2 = GetDlgItem(DAT_1003a248,0x3f2);
        SendMessageA(pHVar2,UVar3,WVar4,lParam_00);
      }
      if (piStack_30[0x16] != 0) {
        *(int *)(piStack_30[0x16] + 0x5c) = piStack_30[0x17];
      }
      if (piStack_30[0x17] != 0) {
        *(int *)(piStack_30[0x17] + 0x58) = piStack_30[0x16];
      }
      if (piStack_30[0x18] != 0) {
        *(int *)(piStack_30[0x18] + 8) = *(int *)(piStack_30[0x18] + 8) + -1;
        if (*(int **)piStack_30[0x18] == piStack_30) {
          *(int *)piStack_30[0x18] = piStack_30[0x16];
        }
        if (*(int **)(piStack_30[0x18] + 4) == piStack_30) {
          *(int *)(piStack_30[0x18] + 4) = piStack_30[0x17];
        }
      }
      piStack_30[0x16] = 0;
      piStack_30[0x17] = 0;
      piStack_30[0x18] = 0;
      GlobalFree(piStack_30);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== thunk_FUN_10009d10 @ 100012cb ==== 
 * signature: undefined __stdcall thunk_FUN_10009d10(void)
 * body: 100012cb-100012cf
 * thunk to: FUN_10009d10
 */

void thunk_FUN_10009d10(void)

{
  if (DAT_1003bba8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bba8)();
  return;
}



/* ==== thunk_FUN_100044b5 @ 100012d0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100044b5(HWND param_1, uint param_2, ushort param_3)
 * body: 100012d0-100012d4
 * thunk to: FUN_100044b5
 */

undefined4 thunk_FUN_100044b5(HWND param_1,uint param_2,ushort param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100044b5(param_1,param_2,param_3);
  return uVar1;
}



/* ==== thunk_FUN_100041ad @ 100012e4 ==== 
 * signature: undefined __stdcall thunk_FUN_100041ad(void)
 * body: 100012e4-100012e8
 * thunk to: FUN_100041ad
 */

void thunk_FUN_100041ad(void)

{
  DWORD DVar1;
  uint *puStack_19c;
  undefined1 auStack_194 [8];
  undefined4 uStack_18c;
  uint *puStack_180;
  undefined1 auStack_16c [8];
  undefined4 uStack_164;
  uint *puStack_158;
  undefined1 auStack_144 [8];
  undefined4 uStack_13c;
  uint *puStack_130;
  undefined1 auStack_11c [8];
  undefined4 uStack_114;
  uint *puStack_108;
  undefined1 auStack_f4 [8];
  undefined4 uStack_ec;
  uint *puStack_e0;
  undefined1 auStack_cc [8];
  undefined4 uStack_c4;
  uint *puStack_b8;
  undefined1 auStack_a4 [8];
  undefined4 uStack_9c;
  uint *puStack_90;
  WPARAM WStack_7c;
  int iStack_78;
  undefined4 auStack_74 [2];
  undefined4 uStack_6c;
  uint auStack_5c [20];
  undefined4 *puStack_c;
  HWND pHStack_8;
  
  if ((DAT_1003a248 != (HWND)0x0) &&
     ((DAT_1003a234 == (HANDLE)0x0 || (DVar1 = WaitForSingleObject(DAT_1003a234,0), DVar1 == 0)))) {
    iStack_78 = 0;
    for (puStack_c = DAT_1003a220; puStack_c != (undefined4 *)0x0;
        puStack_c = (undefined4 *)puStack_c[0x16]) {
      pHStack_8 = GetDlgItem(DAT_1003a248,0x3f2);
      _memset(auStack_74,0,0x18);
      auStack_74[0] = 1;
      uStack_6c = *puStack_c;
      WStack_7c = SendMessageA(pHStack_8,0x100d,0xffffffff,(LPARAM)auStack_74);
      FUN_1000ba60((undefined1 *)auStack_5c,&DAT_1002d0e0);
      uStack_9c = DAT_1002ccf4;
      puStack_90 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_a4);
      FUN_1000ba60((undefined1 *)auStack_5c,&DAT_1002d0e4);
      uStack_c4 = DAT_1002cd10;
      puStack_b8 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_cc);
      FUN_1000ba60((undefined1 *)auStack_5c,&DAT_1002d0e8);
      uStack_ec = DAT_1002cd2c;
      puStack_e0 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_f4);
      if (puStack_c[0x15] == 0) {
        puStack_19c = (uint *)&DAT_1002d0f0;
      }
      else {
        puStack_19c = (uint *)&DAT_1002d0ec;
      }
      FUN_1000be30(auStack_5c,puStack_19c);
      uStack_114 = DAT_1002cd48;
      puStack_108 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_11c);
      FUN_1000ba60((undefined1 *)auStack_5c,&DAT_1002d0f4);
      uStack_13c = DAT_1002cd64;
      puStack_130 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_144);
      FUN_1000ba60((undefined1 *)auStack_5c,&DAT_1002d0f8);
      uStack_164 = DAT_1002cd80;
      puStack_158 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_16c);
      FUN_1000ba60((undefined1 *)auStack_5c,(byte *)s__3_2f_1002d0fc);
      uStack_18c = DAT_1002cd9c;
      puStack_180 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_194);
      iStack_78 = iStack_78 + 1;
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== thunk_FUN_10009e3d @ 100012fd ==== 
 * signature: undefined __stdcall thunk_FUN_10009e3d(void)
 * body: 100012fd-10001301
 * thunk to: FUN_10009e3d
 */

void thunk_FUN_10009e3d(void)

{
  FUN_10009e3d();
  return;
}



/* ==== thunk_FUN_10002987 @ 10001302 ==== 
 * signature: undefined __cdecl thunk_FUN_10002987(int param_1, int param_2)
 * body: 10001302-10001306
 * thunk to: FUN_10002987
 */

void __cdecl thunk_FUN_10002987(int param_1,int param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = *(HGLOBAL *)(param_1 + 0x4c);
  if (uStack_c == (HGLOBAL)0x0) {
    uStack_14 = (HGLOBAL)0x0;
  }
  else {
    uStack_14 = *(HGLOBAL *)((int)uStack_c + 0x10);
  }
  uStack_8 = uStack_14;
  while (uStack_c != (HGLOBAL)0x0) {
    if ((param_2 == 0) || (*(int *)((int)uStack_c + 0xc) == param_2)) {
      if (*(int *)((int)uStack_c + 0x10) != 0) {
        *(undefined4 *)(*(int *)((int)uStack_c + 0x10) + 0x14) =
             *(undefined4 *)((int)uStack_c + 0x14);
      }
      if (*(int *)((int)uStack_c + 0x14) != 0) {
        *(undefined4 *)(*(int *)((int)uStack_c + 0x14) + 0x10) =
             *(undefined4 *)((int)uStack_c + 0x10);
      }
      if (*(int *)((int)uStack_c + 0x18) != 0) {
        *(int *)(*(int *)((int)uStack_c + 0x18) + 8) =
             *(int *)(*(int *)((int)uStack_c + 0x18) + 8) + -1;
        if ((HGLOBAL)**(int **)((int)uStack_c + 0x18) == uStack_c) {
          **(undefined4 **)((int)uStack_c + 0x18) = *(undefined4 *)((int)uStack_c + 0x10);
        }
        if (*(HGLOBAL *)(*(int *)((int)uStack_c + 0x18) + 4) == uStack_c) {
          *(undefined4 *)(*(int *)((int)uStack_c + 0x18) + 4) =
               *(undefined4 *)((int)uStack_c + 0x14);
        }
      }
      *(undefined4 *)((int)uStack_c + 0x10) = 0;
      *(undefined4 *)((int)uStack_c + 0x14) = 0;
      *(undefined4 *)((int)uStack_c + 0x18) = 0;
      GlobalFree(uStack_c);
    }
    uStack_c = uStack_8;
    if (uStack_8 == (HGLOBAL)0x0) {
      uStack_18 = (HGLOBAL)0x0;
    }
    else {
      uStack_18 = *(HGLOBAL *)((int)uStack_8 + 0x10);
    }
    uStack_8 = uStack_18;
  }
  return;
}



/* ==== thunk_FUN_10006dc6 @ 1000130c ==== 
 * signature: undefined __stdcall thunk_FUN_10006dc6(int param_1, int param_2)
 * body: 1000130c-10001310
 * thunk to: FUN_10006dc6
 */

void thunk_FUN_10006dc6(int param_1,int param_2)

{
  bool bVar1;
  HWND pHVar2;
  UINT UVar3;
  WPARAM WVar4;
  undefined4 *lParam;
  LPARAM lParam_00;
  int *piStack_2c;
  undefined4 auStack_1c [2];
  int iStack_14;
  
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (piStack_2c = DAT_100325f0; piStack_2c != (int *)0x0; piStack_2c = (int *)piStack_2c[0x16])
    {
      if (*piStack_2c == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      thunk_FUN_10002987((int)piStack_2c,param_2);
      if ((piStack_2c[0x15] == 0) && (DAT_1003a260 != 0)) {
        if (DAT_1003a240 != (HWND)0x0) {
          _memset(auStack_1c,0,0x18);
          auStack_1c[0] = 1;
          iStack_14 = param_1;
          lParam_00 = 0;
          lParam = auStack_1c;
          WVar4 = 0xffffffff;
          UVar3 = 0x100d;
          pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
          WVar4 = SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
          UVar3 = 0x1008;
          pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
          SendMessageA(pHVar2,UVar3,WVar4,lParam_00);
        }
        if (piStack_2c[0x16] != 0) {
          *(int *)(piStack_2c[0x16] + 0x5c) = piStack_2c[0x17];
        }
        if (piStack_2c[0x17] != 0) {
          *(int *)(piStack_2c[0x17] + 0x58) = piStack_2c[0x16];
        }
        if (piStack_2c[0x18] != 0) {
          *(int *)(piStack_2c[0x18] + 8) = *(int *)(piStack_2c[0x18] + 8) + -1;
          if (*(int **)piStack_2c[0x18] == piStack_2c) {
            *(int *)piStack_2c[0x18] = piStack_2c[0x16];
          }
          if (*(int **)(piStack_2c[0x18] + 4) == piStack_2c) {
            *(int *)(piStack_2c[0x18] + 4) = piStack_2c[0x17];
          }
        }
        piStack_2c[0x16] = 0;
        piStack_2c[0x17] = 0;
        piStack_2c[0x18] = 0;
        GlobalFree(piStack_2c);
      }
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== thunk_FUN_10009e06 @ 10001316 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009e06(void)
 * body: 10001316-1000131a
 * thunk to: FUN_10009e06
 */

undefined4 thunk_FUN_10009e06(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009e06();
  return uVar1;
}



/* ==== thunk_FUN_10009dda @ 1000131b ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009dda(void)
 * body: 1000131b-1000131f
 * thunk to: FUN_10009dda
 */

undefined4 thunk_FUN_10009dda(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009dda();
  return uVar1;
}



/* ==== thunk_FUN_10002ac0 @ 1000132a ==== 
 * signature: undefined __stdcall thunk_FUN_10002ac0(void)
 * body: 1000132a-1000132e
 * thunk to: FUN_10002ac0
 */

void thunk_FUN_10002ac0(void)

{
  DAT_1003c360 = 0;
  DAT_1003c364 = 0;
  DAT_1003c368 = 0;
  DAT_1003c36c = 0;
  DAT_1003c370 = 0;
  DAT_1003c374 = 0;
  return;
}



/* ==== dbgSND_fn_vSetProcessTimeSample @ 1000132f ==== 
 * signature: undefined __stdcall dbgSND_fn_vSetProcessTimeSample(void)
 * body: 1000132f-10001333
 * note: __stdcall dbgSND_fn_vSetProcessTimeSample,4
 */

/* __stdcall dbgSND_fn_vSetProcessTimeSample,4 */

void dbgSND_fn_vSetProcessTimeSample(void)

{
  CHAR aCStack_104 [256];
  
                    /* 0x132f  26  _dbgSND_fn_vSetProcessTimeSample@4 */
  if ((DAT_1003a254 != 0) && (DAT_1003a248 != (HWND)0x0)) {
    __ftol();
    FUN_1000ba60(aCStack_104,(byte *)s__d_1000_1002d260);
    SetDlgItemTextA(DAT_1003a248,0x40e,aCStack_104);
  }
  return;
}



/* ==== thunk_FUN_10004ead @ 10001339 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004ead(HWND param_1, uint param_2, ushort param_3)
 * body: 10001339-1000133d
 * thunk to: FUN_10004ead
 */

undefined4 thunk_FUN_10004ead(HWND param_1,uint param_2,ushort param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10004ead(param_1,param_2,param_3);
  return uVar1;
}



/* ==== dbgSND_fn_vAddEventToObject @ 10001343 ==== 
 * signature: undefined __stdcall dbgSND_fn_vAddEventToObject(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001343-10001347
 * note: __stdcall dbgSND_fn_vAddEventToObject,16
 */

/* __stdcall dbgSND_fn_vAddEventToObject,16 */

void dbgSND_fn_vAddEventToObject
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int *_Dst;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  int *piStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 *puStack_7c;
  int iStack_70;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [9];
  undefined1 uStack_57;
  undefined1 auStack_54 [80];
  
                    /* 0x1343  7  _dbgSND_fn_vAddEventToObject@16 */
  iStack_68 = 0;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    if (DAT_1003a25c == 0) {
      DAT_1003a25c = 1;
      DAT_100325f0 = (int *)0x0;
      DAT_100325f4 = (int *)0x0;
      DAT_100325f8 = 0;
    }
    iStack_64 = 0;
    for (piStack_98 = DAT_100325f0; piStack_98 != (int *)0x0; piStack_98 = (int *)piStack_98[0x16])
    {
      if (*piStack_98 == param_1) {
        iStack_68 = 1;
        break;
      }
      iStack_64 = iStack_64 + 1;
    }
    if (iStack_68 == 0) {
      _Dst = GlobalAlloc(0,100);
      _memset(_Dst,0,100);
      _Dst[0x16] = 0;
      _Dst[0x17] = 0;
      _Dst[0x18] = 0;
      *_Dst = param_1;
      _Dst[0x13] = 0;
      _Dst[0x14] = 0;
      _Dst[0x15] = 0;
      if (_Dst[0x16] != 0) {
        *(int *)(_Dst[0x16] + 0x5c) = _Dst[0x17];
      }
      if (_Dst[0x17] != 0) {
        *(int *)(_Dst[0x17] + 0x58) = _Dst[0x16];
      }
      if (_Dst[0x18] != 0) {
        *(int *)(_Dst[0x18] + 8) = *(int *)(_Dst[0x18] + 8) + -1;
        if (*(int **)_Dst[0x18] == _Dst) {
          *(int *)_Dst[0x18] = _Dst[0x16];
        }
        if (*(int **)(_Dst[0x18] + 4) == _Dst) {
          *(int *)(_Dst[0x18] + 4) = _Dst[0x17];
        }
      }
      _Dst[0x16] = 0;
      _Dst[0x17] = 0;
      _Dst[0x18] = 0;
      _Dst[0x16] = 0;
      _Dst[0x17] = (int)DAT_100325f4;
      _Dst[0x18] = (int)&DAT_100325f0;
      piVar1 = _Dst;
      if (DAT_100325f0 != (int *)0x0) {
        DAT_100325f4[0x16] = (int)_Dst;
        piVar1 = DAT_100325f0;
      }
      DAT_100325f0 = piVar1;
      DAT_100325f8 = DAT_100325f8 + 1;
      DAT_100325f4 = _Dst;
      thunk_FUN_1000281e((int)_Dst,param_3,param_4);
      if (DAT_1003a240 != (HWND)0x0) {
        _memset(&uStack_90,0,0x28);
        uStack_90 = 5;
        uStack_8c = 0;
        uStack_88 = 0;
        thunk_FUN_1000ad03(param_1,param_2,auStack_60,9);
        uStack_57 = 0;
        FUN_1000ba60(auStack_54,(byte *)s_0x_x___s__1002d270);
        puStack_7c = auStack_54;
        iStack_70 = *_Dst;
        lParam = &uStack_90;
        wParam = 0;
        Msg = 0x1007;
        hWnd = GetDlgItem(DAT_1003a240,0x3ea);
        SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
      }
    }
    else {
      thunk_FUN_1000281e((int)piStack_98,param_3,param_4);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== dbgSND_fn_vResumeVoiceSample @ 10001348 ==== 
 * signature: undefined __stdcall dbgSND_fn_vResumeVoiceSample(int param_1)
 * body: 10001348-1000134c
 * note: __stdcall dbgSND_fn_vResumeVoiceSample,4
 */

/* __stdcall dbgSND_fn_vResumeVoiceSample,4 */

void dbgSND_fn_vResumeVoiceSample(int param_1)

{
  bool bVar1;
  int *piStack_10;
  
                    /* 0x1348  22  _dbgSND_fn_vResumeVoiceSample@4 */
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (piStack_10 = DAT_1003a220; piStack_10 != (int *)0x0; piStack_10 = (int *)piStack_10[0x16])
    {
      if (*piStack_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      piStack_10[0x15] = 0;
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== thunk_FUN_10009ed0 @ 10001370 ==== 
 * signature: undefined __stdcall thunk_FUN_10009ed0(void)
 * body: 10001370-10001374
 * thunk to: FUN_10009ed0
 */

void thunk_FUN_10009ed0(void)

{
  FUN_10009ed0();
  return;
}



/* ==== thunk_FUN_10009e94 @ 10001375 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009e94(void)
 * body: 10001375-10001379
 * thunk to: FUN_10009e94
 */

undefined4 thunk_FUN_10009e94(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009e94();
  return uVar1;
}



/* ==== thunk_FUN_10009ef7 @ 100013a2 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009ef7(void)
 * body: 100013a2-100013a6
 * thunk to: FUN_10009ef7
 */

undefined4 thunk_FUN_10009ef7(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009ef7();
  return uVar1;
}



/* ==== thunk_FUN_100021c8 @ 100013b1 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100021c8(HWND param_1, uint param_2, ushort param_3)
 * body: 100013b1-100013b5
 * thunk to: FUN_100021c8
 */

undefined4 thunk_FUN_100021c8(HWND param_1,uint param_2,ushort param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100021c8(param_1,param_2,param_3);
  return uVar1;
}



/* ==== thunk_FUN_10009d56 @ 100013b6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009d56(void)
 * body: 100013b6-100013ba
 * thunk to: FUN_10009d56
 */

undefined4 thunk_FUN_10009d56(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009d56();
  return uVar1;
}



/* ==== thunk_FUN_1000ad91 @ 100013bb ==== 
 * signature: undefined __stdcall thunk_FUN_1000ad91(undefined4 param_1)
 * body: 100013bb-100013bf
 * thunk to: FUN_1000ad91
 */

void thunk_FUN_1000ad91(undefined4 param_1)

{
  if (DAT_1003bd08 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd08)(param_1);
  return;
}



/* ==== thunk_FUN_1000ad03 @ 100013c0 ==== 
 * signature: undefined __stdcall thunk_FUN_1000ad03(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100013c0-100013c4
 * thunk to: FUN_1000ad03
 */

void thunk_FUN_1000ad03(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1003bcfc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcfc)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== dbgSND_fn_bDoesSupervisaterSelectResource @ 100013d4 ==== 
 * signature: undefined4 __stdcall dbgSND_fn_bDoesSupervisaterSelectResource(void)
 * body: 100013d4-100013d8
 * note: __stdcall dbgSND_fn_bDoesSupervisaterSelectResource,0
 */

/* __stdcall dbgSND_fn_bDoesSupervisaterSelectResource,0 */

undefined4 dbgSND_fn_bDoesSupervisaterSelectResource(void)

{
  LRESULT LVar1;
  
                    /* 0x13d4  5  _dbgSND_fn_bDoesSupervisaterSelectResource@0 */
  if ((DAT_1003a244 != (HWND)0x0) &&
     (LVar1 = SendDlgItemMessageA(DAT_1003a244,0x408,0xf0,0,0), LVar1 == 1)) {
    return 1;
  }
  return 0;
}



/* ==== thunk_FUN_10005d9f @ 100013d9 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005d9f(HWND param_1, uint param_2, ushort param_3)
 * body: 100013d9-100013dd
 * thunk to: FUN_10005d9f
 */

undefined4 thunk_FUN_10005d9f(HWND param_1,uint param_2,ushort param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10005d9f(param_1,param_2,param_3);
  return uVar1;
}



/* ==== thunk_FUN_10009d3c @ 100013ed ==== 
 * signature: undefined __stdcall thunk_FUN_10009d3c(void)
 * body: 100013ed-100013f1
 * thunk to: FUN_10009d3c
 */

void thunk_FUN_10009d3c(void)

{
  if (DAT_1003bbac == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbac)();
  return;
}



/* ==== dbgSND_fn_vUnLoadBank @ 10001401 ==== 
 * signature: undefined __stdcall dbgSND_fn_vUnLoadBank(void)
 * body: 10001401-10001405
 * note: __stdcall dbgSND_fn_vUnLoadBank,4
 */

/* __stdcall dbgSND_fn_vUnLoadBank,4 */

void dbgSND_fn_vUnLoadBank(void)

{
                    /* 0x1401  28  _dbgSND_fn_vUnLoadBank@4 */
  return;
}



/* ==== thunk_FUN_10009d94 @ 1000140b ==== 
 * signature: undefined __stdcall thunk_FUN_10009d94(void)
 * body: 1000140b-1000140f
 * thunk to: FUN_10009d94
 */

void thunk_FUN_10009d94(void)

{
  if (DAT_1003bbb4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbb4)();
  return;
}



/* ==== thunk_FUN_10003050 @ 10001410 ==== 
 * signature: undefined __cdecl thunk_FUN_10003050(int param_1)
 * body: 10001410-10001414
 * thunk to: FUN_10003050
 */

void __cdecl thunk_FUN_10003050(int param_1)

{
  char *_Source;
  size_t _Count;
  undefined1 auStack_1d0 [8];
  undefined4 uStack_1c8;
  int iStack_1bc;
  undefined1 auStack_1a8 [8];
  undefined4 uStack_1a0;
  undefined *puStack_194;
  undefined1 auStack_180 [8];
  undefined4 uStack_178;
  char *pcStack_16c;
  undefined1 auStack_158 [8];
  undefined4 uStack_150;
  undefined1 *puStack_144;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  undefined1 *puStack_11c;
  undefined1 auStack_108 [8];
  undefined4 uStack_100;
  undefined1 *puStack_f4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined1 *puStack_cc;
  char acStack_b8 [52];
  WPARAM WStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 *puStack_6c;
  int iStack_60;
  undefined1 auStack_58 [80];
  HWND pHStack_8;
  
  if (DAT_1003a244 != (HWND)0x0) {
    pHStack_8 = GetDlgItem(DAT_1003a244,0x3f2);
    _memset(&uStack_80,0,0x28);
    uStack_80 = 5;
    uStack_7c = 0;
    uStack_78 = 0;
    FUN_1000ba60(auStack_58,(byte *)s__02d__02d__02d__03d__d__1002cf74);
    puStack_6c = auStack_58;
    iStack_60 = param_1;
    if ((DAT_1003a27c == 0) || (DAT_1003a288 <= DAT_1002ccb8)) {
      DAT_1003a288 = DAT_1003a288 + 1;
    }
    else {
      SendMessageA(pHStack_8,0x1008,0,0);
    }
    WStack_84 = SendMessageA(pHStack_8,0x1007,0,(LPARAM)&uStack_80);
    FUN_1000ba60(auStack_58,(byte *)s_0x_x___d__1002cf8c);
    uStack_d8 = DAT_1002cc44;
    puStack_cc = auStack_58;
    SendMessageA(pHStack_8,0x102e,WStack_84,(LPARAM)auStack_e0);
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 1:
      FUN_1000ba60(acStack_b8,&DAT_1002cf98);
      break;
    case 2:
      FUN_1000ba60(acStack_b8,&DAT_1002cfa0);
      break;
    case 3:
      FUN_1000ba60(acStack_b8,(byte *)s_STOP_ALL_1002cfa8);
      break;
    case 4:
      FUN_1000ba60(acStack_b8,(byte *)s_STOP_N_GO_1002cfb4);
      break;
    case 5:
      FUN_1000ba60(acStack_b8,(byte *)s_STOP_N_GO_CROSSFADE_1002cfc0);
      break;
    case 6:
      FUN_1000ba60(acStack_b8,(byte *)s_XTRAPITCH_1002cfd4);
      break;
    case 7:
      FUN_1000ba60(acStack_b8,(byte *)s_XTRAVOLUME_1002cfe0);
      break;
    case 8:
      FUN_1000ba60(acStack_b8,(byte *)s_XTRAPAN_1002cfec);
      break;
    case 9:
      FUN_1000ba60(acStack_b8,(byte *)s_EFFET_1002cff4);
      break;
    default:
      FUN_1000ba60(acStack_b8,&DAT_1002d004);
      break;
    case 0xb:
      FUN_1000ba60(acStack_b8,(byte *)s_CHNGVOL_1002cffc);
    }
    FUN_1000ba60(auStack_58,(byte *)s__s__0x_x_Ox_x_1002d00c);
    uStack_100 = DAT_1002cc60;
    puStack_f4 = auStack_58;
    SendMessageA(pHStack_8,0x102e,WStack_84,(LPARAM)auStack_108);
    if (*(int *)(param_1 + 0x1c) == 0) {
      uStack_178 = DAT_1002cc7c;
      pcStack_16c = s_no_resource_1002d030;
      SendMessageA(pHStack_8,0x102e,WStack_84,(LPARAM)auStack_180);
      uStack_1a0 = DAT_1002cc98;
      puStack_194 = &DAT_1002d03c;
      SendMessageA(pHStack_8,0x102e,WStack_84,(LPARAM)auStack_1a8);
    }
    else {
      _Count = 0x31;
      _Source = (char *)thunk_FUN_1000ad91(**(undefined4 **)(param_1 + 0x1c));
      _strncpy(acStack_b8,_Source,_Count);
      FUN_1000ba60(auStack_58,(byte *)s__s__0x_x_0x_x_1002d01c);
      uStack_128 = DAT_1002cc7c;
      puStack_11c = auStack_58;
      SendMessageA(pHStack_8,0x102e,WStack_84,(LPARAM)auStack_130);
      FUN_1000ba60(auStack_58,&DAT_1002d02c);
      uStack_150 = DAT_1002cc98;
      puStack_144 = auStack_58;
      SendMessageA(pHStack_8,0x102e,WStack_84,(LPARAM)auStack_158);
    }
    uStack_1c8 = DAT_1002ccb4;
    iStack_1bc = param_1 + 0x2c;
    SendMessageA(pHStack_8,0x102e,WStack_84,(LPARAM)auStack_1d0);
  }
  return;
}



/* ==== thunk_FUN_100034a4 @ 10001415 ==== 
 * signature: undefined4 __cdecl thunk_FUN_100034a4(short * param_1)
 * body: 10001415-10001419
 * thunk to: FUN_100034a4
 */

undefined4 __cdecl thunk_FUN_100034a4(short *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    uVar1 = 1;
  }
  else if ((DAT_1003a270 == 0) || (*(int *)(param_1 + 8) == DAT_100325e8)) {
    if ((DAT_1003a274 == 0) || (*(int *)(param_1 + 0x10) == DAT_1003260c)) {
      if ((DAT_1003a278 == 0) || (*(int *)(param_1 + 0xc) == DAT_100325fc)) {
        if ((DAT_1003a280 != 0) && (iVar2 = thunk_FUN_10002d3e(*(int *)(param_1 + 8)), iVar2 != 0))
        {
          return 1;
        }
        if (((DAT_1003a284 != 0) && (*(int *)(param_1 + 0xe) != 0)) &&
           (iVar2 = thunk_FUN_10002ec7(*(int *)(param_1 + 0xe)), iVar2 != 0)) {
          return 1;
        }
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== thunk_FUN_10009dae @ 10001433 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009dae(void)
 * body: 10001433-10001437
 * thunk to: FUN_10009dae
 */

undefined4 thunk_FUN_10009dae(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009dae();
  return uVar1;
}



/* ==== dbgSND_fn_vRefreshSupervisater @ 10001438 ==== 
 * signature: undefined __stdcall dbgSND_fn_vRefreshSupervisater(void)
 * body: 10001438-1000143c
 * note: __stdcall dbgSND_fn_vRefreshSupervisater,0
 */

/* __stdcall dbgSND_fn_vRefreshSupervisater,0 */

void dbgSND_fn_vRefreshSupervisater(void)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
                    /* 0x1438  21  _dbgSND_fn_vRefreshSupervisater@0 */
  if ((DAT_1003a254 != 0) && (DAT_1003a244 != (HWND)0x0)) {
    lParam = 0;
    wParam = 0;
    Msg = 0x1009;
    hWnd = GetDlgItem(DAT_1003a244,0x3f2);
    SendMessageA(hWnd,Msg,wParam,lParam);
    thunk_FUN_1000356d();
  }
  return;
}



/* ==== thunk_FUN_1000360c @ 10001442 ==== 
 * signature: undefined __cdecl thunk_FUN_1000360c(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 10001442-10001446
 * thunk to: FUN_1000360c
 */

void __cdecl
thunk_FUN_1000360c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  HWND hWnd;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  uVar1 = (uint)(param_1 == 1);
  uVar3 = (uint)(param_2 == 1);
  uVar5 = (uint)(param_3 == 1);
  uVar2 = (uint)(param_4 == 1);
  uVar4 = (uint)(param_5 == 1);
  uVar6 = (uint)(param_6 == 1);
  if ((((DAT_1003a270 != uVar1) || (DAT_1003a274 != uVar3)) || (DAT_1003a278 != uVar5)) ||
     (((DAT_1003a27c != uVar2 || (DAT_1003a280 != uVar4)) ||
      (bVar7 = DAT_1003a284 != uVar6, DAT_1003a270 = uVar1, DAT_1003a274 = uVar3,
      DAT_1003a278 = uVar5, DAT_1003a27c = uVar2, DAT_1003a280 = uVar4, DAT_1003a284 = uVar6, bVar7)
      ))) {
    lParam = 0;
    wParam = 0;
    Msg = 0x1009;
    DAT_1003a270 = uVar1;
    DAT_1003a274 = uVar3;
    DAT_1003a278 = uVar5;
    DAT_1003a27c = uVar2;
    DAT_1003a280 = uVar4;
    DAT_1003a284 = uVar6;
    hWnd = GetDlgItem(DAT_1003a244,0x3f2);
    SendMessageA(hWnd,Msg,wParam,lParam);
    thunk_FUN_1000356d();
  }
  return;
}



/* ==== thunk_FUN_10009d68 @ 1000144c ==== 
 * signature: undefined __stdcall thunk_FUN_10009d68(void)
 * body: 1000144c-10001450
 * thunk to: FUN_10009d68
 */

void thunk_FUN_10009d68(void)

{
  if (DAT_1003bbb0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbb0)();
  return;
}



/* ==== thunk_FUN_1000ad56 @ 10001456 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000ad56(void)
 * body: 10001456-1000145a
 * thunk to: FUN_1000ad56
 */

undefined4 thunk_FUN_1000ad56(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000ad56();
  return uVar1;
}



/* ==== dbgSND_fn_pstGetSelectedResource @ 10001460 ==== 
 * signature: undefined4 __stdcall dbgSND_fn_pstGetSelectedResource(void)
 * body: 10001460-10001464
 * note: __stdcall dbgSND_fn_pstGetSelectedResource,0
 */

/* __stdcall dbgSND_fn_pstGetSelectedResource,0 */

undefined4 dbgSND_fn_pstGetSelectedResource(void)

{
  undefined4 uVar1;
  
                    /* 0x1460  6  _dbgSND_fn_pstGetSelectedResource@0 */
  uVar1 = DAT_1003a268;
  if (DAT_1003a244 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== thunk_FUN_10002b01 @ 10001465 ==== 
 * signature: undefined __stdcall thunk_FUN_10002b01(void)
 * body: 10001465-10001469
 * thunk to: FUN_10002b01
 */

void thunk_FUN_10002b01(void)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_18 = DAT_1003c360;
  if (DAT_1003c360 == (HGLOBAL)0x0) {
    uStack_1c = (HGLOBAL)0x0;
  }
  else {
    uStack_1c = *(HGLOBAL *)((int)DAT_1003c360 + 4);
  }
  uStack_10 = uStack_1c;
  while (uStack_18 != (HGLOBAL)0x0) {
    if (*(int *)((int)uStack_18 + 4) != 0) {
      *(undefined4 *)(*(int *)((int)uStack_18 + 4) + 8) = *(undefined4 *)((int)uStack_18 + 8);
    }
    if (*(int *)((int)uStack_18 + 8) != 0) {
      *(undefined4 *)(*(int *)((int)uStack_18 + 8) + 4) = *(undefined4 *)((int)uStack_18 + 4);
    }
    if (*(int *)((int)uStack_18 + 0xc) != 0) {
      *(int *)(*(int *)((int)uStack_18 + 0xc) + 8) =
           *(int *)(*(int *)((int)uStack_18 + 0xc) + 8) + -1;
      if ((HGLOBAL)**(int **)((int)uStack_18 + 0xc) == uStack_18) {
        **(undefined4 **)((int)uStack_18 + 0xc) = *(undefined4 *)((int)uStack_18 + 4);
      }
      if (*(HGLOBAL *)(*(int *)((int)uStack_18 + 0xc) + 4) == uStack_18) {
        *(undefined4 *)(*(int *)((int)uStack_18 + 0xc) + 4) = *(undefined4 *)((int)uStack_18 + 8);
      }
    }
    *(undefined4 *)((int)uStack_18 + 4) = 0;
    *(undefined4 *)((int)uStack_18 + 8) = 0;
    *(undefined4 *)((int)uStack_18 + 0xc) = 0;
    GlobalFree(uStack_18);
    uStack_18 = uStack_10;
    if (uStack_10 == (HGLOBAL)0x0) {
      uStack_20 = (HGLOBAL)0x0;
    }
    else {
      uStack_20 = *(HGLOBAL *)((int)uStack_10 + 4);
    }
    uStack_10 = uStack_20;
  }
  uStack_c = DAT_1003c36c;
  if (DAT_1003c36c == (HGLOBAL)0x0) {
    uStack_24 = (HGLOBAL)0x0;
  }
  else {
    uStack_24 = *(HGLOBAL *)((int)DAT_1003c36c + 4);
  }
  uStack_14 = uStack_24;
  while (uStack_c != (HGLOBAL)0x0) {
    if (*(int *)((int)uStack_c + 4) != 0) {
      *(undefined4 *)(*(int *)((int)uStack_c + 4) + 8) = *(undefined4 *)((int)uStack_c + 8);
    }
    if (*(int *)((int)uStack_c + 8) != 0) {
      *(undefined4 *)(*(int *)((int)uStack_c + 8) + 4) = *(undefined4 *)((int)uStack_c + 4);
    }
    if (*(int *)((int)uStack_c + 0xc) != 0) {
      *(int *)(*(int *)((int)uStack_c + 0xc) + 8) = *(int *)(*(int *)((int)uStack_c + 0xc) + 8) + -1
      ;
      if ((HGLOBAL)**(int **)((int)uStack_c + 0xc) == uStack_c) {
        **(undefined4 **)((int)uStack_c + 0xc) = *(undefined4 *)((int)uStack_c + 4);
      }
      if (*(HGLOBAL *)(*(int *)((int)uStack_c + 0xc) + 4) == uStack_c) {
        *(undefined4 *)(*(int *)((int)uStack_c + 0xc) + 4) = *(undefined4 *)((int)uStack_c + 8);
      }
    }
    *(undefined4 *)((int)uStack_c + 4) = 0;
    *(undefined4 *)((int)uStack_c + 8) = 0;
    *(undefined4 *)((int)uStack_c + 0xc) = 0;
    GlobalFree(uStack_c);
    uStack_c = uStack_14;
    if (uStack_14 == (HGLOBAL)0x0) {
      uStack_28 = (HGLOBAL)0x0;
    }
    else {
      uStack_28 = *(HGLOBAL *)((int)uStack_14 + 4);
    }
    uStack_14 = uStack_28;
  }
  return;
}



/* ==== thunk_FUN_1000acc7 @ 1000146f ==== 
 * signature: undefined __stdcall thunk_FUN_1000acc7(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000146f-10001473
 * thunk to: FUN_1000acc7
 */

void thunk_FUN_1000acc7(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bcf8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcf8)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10001920 @ 10001920 ==== 
 * signature: int __cdecl FUN_10001920(int param_1, int param_2)
 * body: 10001920-10001965
 */

int __cdecl FUN_10001920(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000b880(param_1);
  iVar2 = FUN_1000b880(param_2);
  if (iVar1 < iVar2) {
    iVar2 = (iVar1 >> 1) + iVar2;
  }
  else {
    iVar2 = iVar1 + (iVar2 >> 1);
  }
  return iVar2;
}



/* ==== FUN_10001966 @ 10001966 ==== 
 * signature: undefined __cdecl FUN_10001966(int * param_1)
 * body: 10001966-100019c1
 */

void __cdecl FUN_10001966(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_1000b880(*param_1);
  iVar2 = FUN_1000b880(param_1[1]);
  iVar3 = FUN_1000b880(param_1[2]);
  iVar1 = thunk_FUN_10001920(iVar1,iVar2);
  thunk_FUN_10001920(iVar1,iVar3);
  return;
}



/* ==== FUN_100019c2 @ 100019c2 ==== 
 * signature: undefined __stdcall FUN_100019c2(void)
 * body: 100019c2-100021c7
 */

void FUN_100019c2(void)

{
  DWORD DVar1;
  HWND pHVar2;
  size_t sVar3;
  UINT UVar4;
  WPARAM WVar5;
  undefined4 *lParam;
  undefined1 *puVar6;
  undefined1 local_3e8 [8];
  undefined4 local_3e0;
  char *local_3d4;
  undefined1 local_3c0 [8];
  undefined4 local_3b8;
  char *local_3ac;
  undefined1 local_398 [8];
  undefined4 local_390;
  char *local_384;
  undefined1 local_370 [8];
  undefined4 local_368;
  char *local_35c;
  undefined1 local_348 [8];
  undefined4 local_340;
  char *local_334;
  undefined1 local_320 [8];
  undefined4 local_318;
  char *local_30c;
  undefined1 local_2f8 [8];
  undefined4 local_2f0;
  char *local_2e4;
  undefined1 local_2d0 [8];
  undefined4 local_2c8;
  char *local_2bc;
  undefined1 local_2a8 [8];
  undefined4 local_2a0;
  char *local_294;
  undefined1 local_280 [8];
  undefined4 local_278;
  char *local_26c;
  undefined1 local_258 [8];
  undefined4 local_250;
  char *local_244;
  undefined1 local_230 [8];
  undefined4 local_228;
  char *local_21c;
  undefined1 local_208 [8];
  undefined4 local_200;
  char *local_1f4;
  undefined1 local_1e0 [8];
  undefined4 local_1d8;
  char *local_1cc;
  undefined1 local_1b8 [8];
  undefined4 local_1b0;
  char *local_1a4;
  char local_190 [256];
  WPARAM local_90;
  int local_8c;
  undefined4 *local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined4 local_78 [2];
  undefined4 local_70;
  int local_60;
  char local_5c [80];
  undefined4 *local_c;
  HWND local_8;
  
  if (DAT_1003a240 != (HWND)0x0) {
    if ((DAT_1003a234 != (HANDLE)0x0) && (DVar1 = WaitForSingleObject(DAT_1003a234,0), DVar1 != 0))
    {
      return;
    }
    local_8c = 0;
    for (local_88 = DAT_10032610; local_88 != (undefined4 *)0x0;
        local_88 = (undefined4 *)local_88[0xe]) {
      local_8 = GetDlgItem(DAT_1003a240,0x3e9);
      _memset(local_78,0,0x18);
      local_78[0] = 1;
      local_70 = *local_88;
      local_90 = SendMessageA(local_8,0x100d,0xffffffff,(LPARAM)local_78);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002cebc);
      local_1b0 = DAT_1002ca64;
      local_1a4 = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_1b8);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002cec4);
      local_1d8 = DAT_1002ca80;
      local_1cc = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_1e0);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002cecc);
      local_200 = DAT_1002ca9c;
      local_1f4 = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_208);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002ced4);
      local_228 = DAT_1002cab8;
      local_21c = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_230);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002cedc);
      local_250 = DAT_1002cad4;
      local_244 = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_258);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002cee4);
      local_278 = DAT_1002caf0;
      local_26c = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_280);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002ceec);
      local_2a0 = DAT_1002cb0c;
      local_294 = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_2a8);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002cef4);
      local_2c8 = DAT_1002cb28;
      local_2bc = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_2d0);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002cefc);
      local_2f0 = DAT_1002cb44;
      local_2e4 = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_2f8);
      local_8c = local_8c + 1;
    }
    local_8c = 0;
    for (local_c = DAT_100325f0; local_c != (undefined4 *)0x0; local_c = (undefined4 *)local_c[0x16]
        ) {
      _memset(local_78,0,0x18);
      local_78[0] = 1;
      local_70 = *local_c;
      lParam = local_78;
      WVar5 = 0xffffffff;
      UVar4 = 0x100d;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      local_90 = SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)lParam);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002cf04);
      local_318 = DAT_1002cb7c;
      local_30c = local_5c;
      puVar6 = local_320;
      UVar4 = 0x102e;
      WVar5 = local_90;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002cf0c);
      local_340 = DAT_1002cb98;
      local_334 = local_5c;
      puVar6 = local_348;
      UVar4 = 0x102e;
      WVar5 = local_90;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002cf14);
      local_368 = DAT_1002cbb4;
      local_35c = local_5c;
      puVar6 = local_370;
      UVar4 = 0x102e;
      WVar5 = local_90;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      FUN_1000ba60(local_5c,(byte *)s__6_3f_1002cf1c);
      local_390 = DAT_1002cbd0;
      local_384 = local_5c;
      puVar6 = local_398;
      UVar4 = 0x102e;
      WVar5 = local_90;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      local_190[0] = '\0';
      local_8c = 0;
      for (local_88 = DAT_10032610; local_88 != (undefined4 *)0x0;
          local_88 = (undefined4 *)local_88[0xe]) {
        local_84 = local_c[3] - local_88[2];
        local_80 = local_c[4] - local_88[3];
        local_7c = local_c[5] - local_88[4];
        thunk_FUN_10001966(&local_84);
        FUN_1000ba60(local_5c,(byte *)s__6_3f__1002cf24);
        sVar3 = _strlen(local_190);
        _strncat(local_190,local_5c,0xff - sVar3);
        local_8c = local_8c + 1;
      }
      local_3b8 = DAT_1002cbec;
      local_3ac = local_190;
      puVar6 = local_3c0;
      UVar4 = 0x102e;
      WVar5 = local_90;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      local_190[0] = '\0';
      local_8c = 0;
      for (local_60 = local_c[0x13]; local_60 != 0; local_60 = *(int *)(local_60 + 0x10)) {
        FUN_1000ba60(local_5c,(byte *)s___x__x___x___1002cf2c);
        sVar3 = _strlen(local_190);
        _strncat(local_190,local_5c,0xff - sVar3);
        local_8c = local_8c + 1;
      }
      local_3e0 = DAT_1002cc08;
      local_3d4 = local_190;
      puVar6 = local_3e8;
      UVar4 = 0x102e;
      WVar5 = local_90;
      pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      local_8c = local_8c + 1;
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_100021c8 @ 100021c8 ==== 
 * signature: undefined4 __stdcall FUN_100021c8(HWND param_1, uint param_2, ushort param_3)
 * body: 100021c8-100027cf
 */

undefined4 FUN_100021c8(HWND param_1,uint param_2,ushort param_3)

{
  HWND pHVar1;
  LRESULT LVar2;
  UINT UVar3;
  WPARAM WVar4;
  undefined4 *puVar5;
  int *local_c4;
  int *local_c0;
  char *local_bc;
  int *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 *local_94;
  int local_88;
  WPARAM local_80;
  int *local_7c;
  undefined1 local_78 [80];
  undefined4 local_28 [2];
  undefined4 local_20;
  char *local_1c;
  int local_14;
  int *local_8;
  
  if (param_2 < 0x13) {
    if ((param_2 == 0x12) || (param_2 == 2)) {
      DAT_1003a240 = (HWND)0x0;
      EndDialog(param_1,0);
      return 0;
    }
  }
  else if (param_2 == 0x110) {
    DAT_1003a240 = param_1;
    for (local_80 = 0; (int)local_80 < 10; local_80 = local_80 + 1) {
      _memset(local_28,0,0x20);
      local_1c = s_Micro_ID_1002ca30 + local_80 * 0x1c;
      local_14 = local_80 - 1;
      local_20 = *(undefined4 *)(&DAT_1002ca44 + local_80 * 0x1c);
      local_28[0] = 0xe;
      puVar5 = local_28;
      UVar3 = 0x101b;
      WVar4 = local_80;
      pHVar1 = GetDlgItem(param_1,0x3e9);
      LVar2 = SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)puVar5);
      *(LRESULT *)(&DAT_1002ca48 + local_80 * 0x1c) = LVar2;
    }
    for (local_80 = 0; (int)local_80 < 7; local_80 = local_80 + 1) {
      _memset(local_28,0,0x20);
      local_1c = s_Object_ID_1002cb48 + local_80 * 0x1c;
      local_20 = *(undefined4 *)(&DAT_1002cb5c + local_80 * 0x1c);
      local_14 = local_80 - 1;
      local_28[0] = 0xe;
      puVar5 = local_28;
      UVar3 = 0x101b;
      WVar4 = local_80;
      pHVar1 = GetDlgItem(param_1,0x3ea);
      LVar2 = SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)puVar5);
      *(LRESULT *)(&DAT_1002cb60 + local_80 * 0x1c) = LVar2;
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    local_80 = 0;
    for (local_7c = DAT_10032610; local_7c != (int *)0x0; local_7c = (int *)local_7c[0xe]) {
      _memset(&local_a8,0,0x28);
      local_a8 = 5;
      local_a4 = 0;
      local_a0 = 0;
      FUN_1000ba60(local_78,&DAT_1002cf3c);
      local_94 = local_78;
      local_88 = *local_7c;
      puVar5 = &local_a8;
      WVar4 = 0;
      UVar3 = 0x1007;
      pHVar1 = GetDlgItem(DAT_1003a240,0x3e9);
      SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)puVar5);
      local_80 = local_80 + 1;
    }
    local_80 = 0;
    for (local_ac = DAT_100325f0; local_ac != (int *)0x0; local_ac = (int *)local_ac[0x16]) {
      _memset(&local_a8,0,0x28);
      local_a8 = 5;
      local_a4 = 0;
      local_a0 = 0;
      FUN_1000ba60(local_78,&DAT_1002cf44);
      local_94 = local_78;
      local_88 = *local_ac;
      puVar5 = &local_a8;
      WVar4 = 0;
      UVar3 = 0x1007;
      pHVar1 = GetDlgItem(DAT_1003a240,0x3ea);
      SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)puVar5);
      local_80 = local_80 + 1;
    }
    SendDlgItemMessageA(param_1,0x3ed,0xf1,(uint)(DAT_1003a260 != 0),0);
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  else if (param_2 == 0x111) {
    if (param_3 < 0x3ec) {
      if (param_3 == 0x3eb) {
        if (DAT_1003a2a0 == 0) {
          DAT_1003a2a0 = 1;
          SetTimer(param_1,0,100,(TIMERPROC)0x0);
        }
      }
      else if (param_3 == 2) {
        EndDialog(param_1,0);
        return 1;
      }
    }
    else {
      switch(param_3) {
      case 0x3ec:
        if (DAT_1003a2a0 != 0) {
          DAT_1003a2a0 = 0;
          KillTimer(param_1,0);
        }
        thunk_FUN_100019c2();
        break;
      case 0x3ed:
        LVar2 = SendDlgItemMessageA(param_1,0x3ed,0xf0,0,0);
        if (LVar2 == 1) {
          if (DAT_1003a260 == 0) {
            DAT_1003a260 = 1;
            local_80 = 0;
            local_ac = DAT_100325f0;
            if (DAT_100325f0 == (int *)0x0) {
              local_c0 = (int *)0x0;
            }
            else {
              local_c0 = (int *)DAT_100325f0[0x16];
            }
            local_8 = local_c0;
            while (local_ac != (int *)0x0) {
              thunk_FUN_10006dc6(*local_ac,0);
              local_80 = local_80 + 1;
              local_ac = local_8;
              if (local_8 == (int *)0x0) {
                local_c4 = (int *)0x0;
              }
              else {
                local_c4 = (int *)local_8[0x16];
              }
              local_8 = local_c4;
            }
          }
        }
        else {
          DAT_1003a260 = 0;
        }
        break;
      case 0x3ef:
        EndDialog(param_1,4);
        break;
      case 0x3f0:
        EndDialog(param_1,5);
        break;
      case 0x3f1:
        EndDialog(param_1,2);
        break;
      case 0x405:
        EndDialog(param_1,6);
        return 1;
      case 0x40d:
        EndDialog(param_1,7);
        return 1;
      case 0x415:
        DAT_1003a29c = (uint)(DAT_1003a29c == 0);
        if (DAT_1003a29c == 0) {
          local_bc = s_Go_to_Fore_Ground_1002cf60;
        }
        else {
          local_bc = s_Go_to_back_ground_1002cf4c;
        }
        pHVar1 = GetDlgItem(param_1,0x415);
        SetWindowTextA(pHVar1,local_bc);
        SetWindowPos(param_1,(HWND)((-(uint)(DAT_1003a29c != 0) & 0xfffffffe) + 1),0,0,0,0,3);
      }
    }
  }
  else if (param_2 == 0x113) {
    thunk_FUN_100019c2();
  }
  return 0;
}



/* ==== FUN_1000281e @ 1000281e ==== 
 * signature: undefined __cdecl FUN_1000281e(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000281e-10002986
 */

void __cdecl FUN_1000281e(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *_Dst;
  
  _Dst = GlobalAlloc(0,0x1c);
  _memset(_Dst,0,0x1c);
  _Dst[4] = 0;
  _Dst[5] = 0;
  _Dst[6] = 0;
  _Dst[3] = param_2;
  *_Dst = param_3;
  _Dst[1] = *param_3;
  _Dst[2] = param_3[1];
  if (_Dst[4] != 0) {
    *(undefined4 *)(_Dst[4] + 0x14) = _Dst[5];
  }
  if (_Dst[5] != 0) {
    *(undefined4 *)(_Dst[5] + 0x10) = _Dst[4];
  }
  if (_Dst[6] != 0) {
    *(int *)(_Dst[6] + 8) = *(int *)(_Dst[6] + 8) + -1;
    if (*(undefined4 **)_Dst[6] == _Dst) {
      *(undefined4 *)_Dst[6] = _Dst[4];
    }
    if (*(undefined4 **)(_Dst[6] + 4) == _Dst) {
      *(undefined4 *)(_Dst[6] + 4) = _Dst[5];
    }
  }
  _Dst[4] = 0;
  _Dst[5] = 0;
  _Dst[6] = 0;
  _Dst[4] = 0;
  _Dst[5] = *(undefined4 *)(param_1 + 0x50);
  _Dst[6] = param_1 + 0x4c;
  if (*(int *)(param_1 + 0x4c) == 0) {
    *(undefined4 **)(param_1 + 0x4c) = _Dst;
  }
  else {
    *(undefined4 **)(*(int *)(param_1 + 0x50) + 0x10) = _Dst;
  }
  *(undefined4 **)(param_1 + 0x50) = _Dst;
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  return;
}



/* ==== FUN_10002987 @ 10002987 ==== 
 * signature: undefined __cdecl FUN_10002987(int param_1, int param_2)
 * body: 10002987-10002abf
 */

void __cdecl FUN_10002987(int param_1,int param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(HGLOBAL *)(param_1 + 0x4c);
  if (local_c == (HGLOBAL)0x0) {
    local_14 = (HGLOBAL)0x0;
  }
  else {
    local_14 = *(HGLOBAL *)((int)local_c + 0x10);
  }
  local_8 = local_14;
  while (local_c != (HGLOBAL)0x0) {
    if ((param_2 == 0) || (*(int *)((int)local_c + 0xc) == param_2)) {
      if (*(int *)((int)local_c + 0x10) != 0) {
        *(undefined4 *)(*(int *)((int)local_c + 0x10) + 0x14) = *(undefined4 *)((int)local_c + 0x14)
        ;
      }
      if (*(int *)((int)local_c + 0x14) != 0) {
        *(undefined4 *)(*(int *)((int)local_c + 0x14) + 0x10) = *(undefined4 *)((int)local_c + 0x10)
        ;
      }
      if (*(int *)((int)local_c + 0x18) != 0) {
        *(int *)(*(int *)((int)local_c + 0x18) + 8) =
             *(int *)(*(int *)((int)local_c + 0x18) + 8) + -1;
        if ((HGLOBAL)**(int **)((int)local_c + 0x18) == local_c) {
          **(undefined4 **)((int)local_c + 0x18) = *(undefined4 *)((int)local_c + 0x10);
        }
        if (*(HGLOBAL *)(*(int *)((int)local_c + 0x18) + 4) == local_c) {
          *(undefined4 *)(*(int *)((int)local_c + 0x18) + 4) = *(undefined4 *)((int)local_c + 0x14);
        }
      }
      *(undefined4 *)((int)local_c + 0x10) = 0;
      *(undefined4 *)((int)local_c + 0x14) = 0;
      *(undefined4 *)((int)local_c + 0x18) = 0;
      GlobalFree(local_c);
    }
    local_c = local_8;
    if (local_8 == (HGLOBAL)0x0) {
      local_18 = (HGLOBAL)0x0;
    }
    else {
      local_18 = *(HGLOBAL *)((int)local_8 + 0x10);
    }
    local_8 = local_18;
  }
  return;
}



/* ==== FUN_10002ac0 @ 10002ac0 ==== 
 * signature: undefined __stdcall FUN_10002ac0(void)
 * body: 10002ac0-10002b00
 */

void FUN_10002ac0(void)

{
  DAT_1003c360 = 0;
  DAT_1003c364 = 0;
  DAT_1003c368 = 0;
  DAT_1003c36c = 0;
  DAT_1003c370 = 0;
  DAT_1003c374 = 0;
  return;
}



/* ==== FUN_10002b01 @ 10002b01 ==== 
 * signature: undefined __stdcall FUN_10002b01(void)
 * body: 10002b01-10002d3d
 */

void FUN_10002b01(void)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = DAT_1003c360;
  if (DAT_1003c360 == (HGLOBAL)0x0) {
    local_1c = (HGLOBAL)0x0;
  }
  else {
    local_1c = *(HGLOBAL *)((int)DAT_1003c360 + 4);
  }
  local_10 = local_1c;
  while (local_18 != (HGLOBAL)0x0) {
    if (*(int *)((int)local_18 + 4) != 0) {
      *(undefined4 *)(*(int *)((int)local_18 + 4) + 8) = *(undefined4 *)((int)local_18 + 8);
    }
    if (*(int *)((int)local_18 + 8) != 0) {
      *(undefined4 *)(*(int *)((int)local_18 + 8) + 4) = *(undefined4 *)((int)local_18 + 4);
    }
    if (*(int *)((int)local_18 + 0xc) != 0) {
      *(int *)(*(int *)((int)local_18 + 0xc) + 8) = *(int *)(*(int *)((int)local_18 + 0xc) + 8) + -1
      ;
      if ((HGLOBAL)**(int **)((int)local_18 + 0xc) == local_18) {
        **(undefined4 **)((int)local_18 + 0xc) = *(undefined4 *)((int)local_18 + 4);
      }
      if (*(HGLOBAL *)(*(int *)((int)local_18 + 0xc) + 4) == local_18) {
        *(undefined4 *)(*(int *)((int)local_18 + 0xc) + 4) = *(undefined4 *)((int)local_18 + 8);
      }
    }
    *(undefined4 *)((int)local_18 + 4) = 0;
    *(undefined4 *)((int)local_18 + 8) = 0;
    *(undefined4 *)((int)local_18 + 0xc) = 0;
    GlobalFree(local_18);
    local_18 = local_10;
    if (local_10 == (HGLOBAL)0x0) {
      local_20 = (HGLOBAL)0x0;
    }
    else {
      local_20 = *(HGLOBAL *)((int)local_10 + 4);
    }
    local_10 = local_20;
  }
  local_c = DAT_1003c36c;
  if (DAT_1003c36c == (HGLOBAL)0x0) {
    local_24 = (HGLOBAL)0x0;
  }
  else {
    local_24 = *(HGLOBAL *)((int)DAT_1003c36c + 4);
  }
  local_14 = local_24;
  while (local_c != (HGLOBAL)0x0) {
    if (*(int *)((int)local_c + 4) != 0) {
      *(undefined4 *)(*(int *)((int)local_c + 4) + 8) = *(undefined4 *)((int)local_c + 8);
    }
    if (*(int *)((int)local_c + 8) != 0) {
      *(undefined4 *)(*(int *)((int)local_c + 8) + 4) = *(undefined4 *)((int)local_c + 4);
    }
    if (*(int *)((int)local_c + 0xc) != 0) {
      *(int *)(*(int *)((int)local_c + 0xc) + 8) = *(int *)(*(int *)((int)local_c + 0xc) + 8) + -1;
      if ((HGLOBAL)**(int **)((int)local_c + 0xc) == local_c) {
        **(undefined4 **)((int)local_c + 0xc) = *(undefined4 *)((int)local_c + 4);
      }
      if (*(HGLOBAL *)(*(int *)((int)local_c + 0xc) + 4) == local_c) {
        *(undefined4 *)(*(int *)((int)local_c + 0xc) + 4) = *(undefined4 *)((int)local_c + 8);
      }
    }
    *(undefined4 *)((int)local_c + 4) = 0;
    *(undefined4 *)((int)local_c + 8) = 0;
    *(undefined4 *)((int)local_c + 0xc) = 0;
    GlobalFree(local_c);
    local_c = local_14;
    if (local_14 == (HGLOBAL)0x0) {
      local_28 = (HGLOBAL)0x0;
    }
    else {
      local_28 = *(HGLOBAL *)((int)local_14 + 4);
    }
    local_14 = local_28;
  }
  return;
}



/* ==== FUN_10002d3e @ 10002d3e ==== 
 * signature: int __cdecl FUN_10002d3e(int param_1)
 * body: 10002d3e-10002ec6
 */

int __cdecl FUN_10002d3e(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *local_10;
  int local_8;
  
  local_8 = 0;
  local_10 = DAT_1003c360;
  do {
    if (local_10 == (int *)0x0) {
LAB_10002d89:
      if (local_8 == 0) {
        piVar2 = GlobalAlloc(0,0x10);
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
        *piVar2 = param_1;
        if (piVar2[1] != 0) {
          *(int *)(piVar2[1] + 8) = piVar2[2];
        }
        if (piVar2[2] != 0) {
          *(int *)(piVar2[2] + 4) = piVar2[1];
        }
        if (piVar2[3] != 0) {
          *(int *)(piVar2[3] + 8) = *(int *)(piVar2[3] + 8) + -1;
          if (*(int **)piVar2[3] == piVar2) {
            *(int *)piVar2[3] = piVar2[1];
          }
          if (*(int **)(piVar2[3] + 4) == piVar2) {
            *(int *)(piVar2[3] + 4) = piVar2[2];
          }
        }
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar2[1] = 0;
        piVar2[2] = (int)DAT_1003c364;
        piVar2[3] = (int)&DAT_1003c360;
        piVar1 = piVar2;
        if (DAT_1003c360 != (int *)0x0) {
          DAT_1003c364[1] = (int)piVar2;
          piVar1 = DAT_1003c360;
        }
        DAT_1003c360 = piVar1;
        DAT_1003c368 = DAT_1003c368 + 1;
        DAT_1003c364 = piVar2;
      }
      return local_8;
    }
    if (*local_10 == param_1) {
      local_8 = 1;
      goto LAB_10002d89;
    }
    local_10 = (int *)local_10[1];
  } while( true );
}



/* ==== FUN_10002ec7 @ 10002ec7 ==== 
 * signature: int __cdecl FUN_10002ec7(int param_1)
 * body: 10002ec7-1000304f
 */

int __cdecl FUN_10002ec7(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *local_10;
  int local_8;
  
  local_8 = 0;
  local_10 = DAT_1003c36c;
  do {
    if (local_10 == (int *)0x0) {
LAB_10002f12:
      if (local_8 == 0) {
        piVar2 = GlobalAlloc(0,0x10);
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
        *piVar2 = param_1;
        if (piVar2[1] != 0) {
          *(int *)(piVar2[1] + 8) = piVar2[2];
        }
        if (piVar2[2] != 0) {
          *(int *)(piVar2[2] + 4) = piVar2[1];
        }
        if (piVar2[3] != 0) {
          *(int *)(piVar2[3] + 8) = *(int *)(piVar2[3] + 8) + -1;
          if (*(int **)piVar2[3] == piVar2) {
            *(int *)piVar2[3] = piVar2[1];
          }
          if (*(int **)(piVar2[3] + 4) == piVar2) {
            *(int *)(piVar2[3] + 4) = piVar2[2];
          }
        }
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar2[1] = 0;
        piVar2[2] = (int)DAT_1003c370;
        piVar2[3] = (int)&DAT_1003c36c;
        piVar1 = piVar2;
        if (DAT_1003c36c != (int *)0x0) {
          DAT_1003c370[1] = (int)piVar2;
          piVar1 = DAT_1003c36c;
        }
        DAT_1003c36c = piVar1;
        DAT_1003c374 = DAT_1003c374 + 1;
        DAT_1003c370 = piVar2;
      }
      return local_8;
    }
    if (*local_10 == param_1) {
      local_8 = 1;
      goto LAB_10002f12;
    }
    local_10 = (int *)local_10[1];
  } while( true );
}



/* ==== FUN_10003050 @ 10003050 ==== 
 * signature: undefined __cdecl FUN_10003050(int param_1)
 * body: 10003050-10003477
 */

void __cdecl FUN_10003050(int param_1)

{
  char *_Source;
  size_t _Count;
  undefined1 local_1d0 [8];
  undefined4 local_1c8;
  int local_1bc;
  undefined1 local_1a8 [8];
  undefined4 local_1a0;
  undefined *local_194;
  undefined1 local_180 [8];
  undefined4 local_178;
  char *local_16c;
  undefined1 local_158 [8];
  undefined4 local_150;
  undefined1 *local_144;
  undefined1 local_130 [8];
  undefined4 local_128;
  undefined1 *local_11c;
  undefined1 local_108 [8];
  undefined4 local_100;
  undefined1 *local_f4;
  undefined1 local_e0 [8];
  undefined4 local_d8;
  undefined1 *local_cc;
  char local_b8 [52];
  WPARAM local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 *local_6c;
  int local_60;
  undefined1 local_58 [80];
  HWND local_8;
  
  if (DAT_1003a244 != (HWND)0x0) {
    local_8 = GetDlgItem(DAT_1003a244,0x3f2);
    _memset(&local_80,0,0x28);
    local_80 = 5;
    local_7c = 0;
    local_78 = 0;
    FUN_1000ba60(local_58,(byte *)s__02d__02d__02d__03d__d__1002cf74);
    local_6c = local_58;
    local_60 = param_1;
    if ((DAT_1003a27c == 0) || (DAT_1003a288 <= DAT_1002ccb8)) {
      DAT_1003a288 = DAT_1003a288 + 1;
    }
    else {
      SendMessageA(local_8,0x1008,0,0);
    }
    local_84 = SendMessageA(local_8,0x1007,0,(LPARAM)&local_80);
    FUN_1000ba60(local_58,(byte *)s_0x_x___d__1002cf8c);
    local_d8 = DAT_1002cc44;
    local_cc = local_58;
    SendMessageA(local_8,0x102e,local_84,(LPARAM)local_e0);
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 1:
      FUN_1000ba60(local_b8,&DAT_1002cf98);
      break;
    case 2:
      FUN_1000ba60(local_b8,&DAT_1002cfa0);
      break;
    case 3:
      FUN_1000ba60(local_b8,(byte *)s_STOP_ALL_1002cfa8);
      break;
    case 4:
      FUN_1000ba60(local_b8,(byte *)s_STOP_N_GO_1002cfb4);
      break;
    case 5:
      FUN_1000ba60(local_b8,(byte *)s_STOP_N_GO_CROSSFADE_1002cfc0);
      break;
    case 6:
      FUN_1000ba60(local_b8,(byte *)s_XTRAPITCH_1002cfd4);
      break;
    case 7:
      FUN_1000ba60(local_b8,(byte *)s_XTRAVOLUME_1002cfe0);
      break;
    case 8:
      FUN_1000ba60(local_b8,(byte *)s_XTRAPAN_1002cfec);
      break;
    case 9:
      FUN_1000ba60(local_b8,(byte *)s_EFFET_1002cff4);
      break;
    default:
      FUN_1000ba60(local_b8,&DAT_1002d004);
      break;
    case 0xb:
      FUN_1000ba60(local_b8,(byte *)s_CHNGVOL_1002cffc);
    }
    FUN_1000ba60(local_58,(byte *)s__s__0x_x_Ox_x_1002d00c);
    local_100 = DAT_1002cc60;
    local_f4 = local_58;
    SendMessageA(local_8,0x102e,local_84,(LPARAM)local_108);
    if (*(int *)(param_1 + 0x1c) == 0) {
      local_178 = DAT_1002cc7c;
      local_16c = s_no_resource_1002d030;
      SendMessageA(local_8,0x102e,local_84,(LPARAM)local_180);
      local_1a0 = DAT_1002cc98;
      local_194 = &DAT_1002d03c;
      SendMessageA(local_8,0x102e,local_84,(LPARAM)local_1a8);
    }
    else {
      _Count = 0x31;
      _Source = (char *)thunk_FUN_1000ad91(**(undefined4 **)(param_1 + 0x1c));
      _strncpy(local_b8,_Source,_Count);
      FUN_1000ba60(local_58,(byte *)s__s__0x_x_0x_x_1002d01c);
      local_128 = DAT_1002cc7c;
      local_11c = local_58;
      SendMessageA(local_8,0x102e,local_84,(LPARAM)local_130);
      FUN_1000ba60(local_58,&DAT_1002d02c);
      local_150 = DAT_1002cc98;
      local_144 = local_58;
      SendMessageA(local_8,0x102e,local_84,(LPARAM)local_158);
    }
    local_1c8 = DAT_1002ccb4;
    local_1bc = param_1 + 0x2c;
    SendMessageA(local_8,0x102e,local_84,(LPARAM)local_1d0);
  }
  return;
}



/* ==== FUN_100034a4 @ 100034a4 ==== 
 * signature: undefined4 __cdecl FUN_100034a4(short * param_1)
 * body: 100034a4-1000356c
 */

undefined4 __cdecl FUN_100034a4(short *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    uVar1 = 1;
  }
  else if ((DAT_1003a270 == 0) || (*(int *)(param_1 + 8) == DAT_100325e8)) {
    if ((DAT_1003a274 == 0) || (*(int *)(param_1 + 0x10) == DAT_1003260c)) {
      if ((DAT_1003a278 == 0) || (*(int *)(param_1 + 0xc) == DAT_100325fc)) {
        if ((DAT_1003a280 != 0) && (iVar2 = thunk_FUN_10002d3e(*(int *)(param_1 + 8)), iVar2 != 0))
        {
          return 1;
        }
        if (((DAT_1003a284 != 0) && (*(int *)(param_1 + 0xe) != 0)) &&
           (iVar2 = thunk_FUN_10002ec7(*(int *)(param_1 + 0xe)), iVar2 != 0)) {
          return 1;
        }
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1000356d @ 1000356d ==== 
 * signature: undefined __stdcall FUN_1000356d(void)
 * body: 1000356d-1000360b
 */

void FUN_1000356d(void)

{
  int iVar1;
  uint uVar2;
  uint local_8;
  
  thunk_FUN_10002b01();
  DAT_1003a288 = 0;
  local_8 = DAT_1003a264 + 0xff;
  while( true ) {
    if ((int)local_8 <= DAT_1003a264 + -1) {
      return;
    }
    uVar2 = (int)local_8 >> 0x1f;
    iVar1 = thunk_FUN_100034a4((short *)(&DAT_10032620 +
                                        (((local_8 ^ uVar2) - uVar2 & 0xff ^ uVar2) - uVar2) * 0x7c)
                              );
    if (iVar1 == 0) {
      thunk_FUN_10003050((int)(&DAT_10032620 +
                              (((local_8 ^ uVar2) - uVar2 & 0xff ^ uVar2) - uVar2) * 0x7c));
    }
    if ((DAT_1003a27c != 0) && (DAT_1002ccb8 <= DAT_1003a288)) break;
    local_8 = local_8 - 1;
  }
  return;
}



/* ==== FUN_1000360c @ 1000360c ==== 
 * signature: undefined __cdecl FUN_1000360c(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1000360c-10003709
 */

void __cdecl FUN_1000360c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  HWND hWnd;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  uVar1 = (uint)(param_1 == 1);
  uVar3 = (uint)(param_2 == 1);
  uVar5 = (uint)(param_3 == 1);
  uVar2 = (uint)(param_4 == 1);
  uVar4 = (uint)(param_5 == 1);
  uVar6 = (uint)(param_6 == 1);
  if ((((DAT_1003a270 != uVar1) || (DAT_1003a274 != uVar3)) || (DAT_1003a278 != uVar5)) ||
     (((DAT_1003a27c != uVar2 || (DAT_1003a280 != uVar4)) ||
      (bVar7 = DAT_1003a284 != uVar6, DAT_1003a270 = uVar1, DAT_1003a274 = uVar3,
      DAT_1003a278 = uVar5, DAT_1003a27c = uVar2, DAT_1003a280 = uVar4, DAT_1003a284 = uVar6, bVar7)
      ))) {
    lParam = 0;
    wParam = 0;
    Msg = 0x1009;
    DAT_1003a270 = uVar1;
    DAT_1003a274 = uVar3;
    DAT_1003a278 = uVar5;
    DAT_1003a27c = uVar2;
    DAT_1003a280 = uVar4;
    DAT_1003a284 = uVar6;
    hWnd = GetDlgItem(DAT_1003a244,0x3f2);
    SendMessageA(hWnd,Msg,wParam,lParam);
    thunk_FUN_1000356d();
  }
  return;
}



/* ==== FUN_1000370a @ 1000370a ==== 
 * signature: undefined4 __stdcall FUN_1000370a(HWND param_1, uint param_2, ushort param_3, int param_4)
 * body: 1000370a-10004075
 */

undefined4 FUN_1000370a(HWND param_1,uint param_2,ushort param_3,int param_4)

{
  HWND pHVar1;
  LRESULT LVar2;
  int iVar3;
  LRESULT LVar4;
  LRESULT LVar5;
  LRESULT LVar6;
  LRESULT LVar7;
  LRESULT LVar8;
  LONG LVar9;
  UINT UVar10;
  WPARAM WVar11;
  undefined4 *lParam;
  LPARAM LVar12;
  char *local_b4;
  WPARAM local_98;
  _SYSTEMTIME local_94;
  CHAR aCStack_84 [80];
  undefined4 local_34 [2];
  undefined4 local_2c;
  undefined *local_28;
  int local_20;
  _FILETIME local_14;
  _FILETIME local_c;
  
  if (param_2 < 0x13) {
    if ((param_2 == 0x12) || (param_2 == 2)) {
      EndDialog(param_1,0);
      return 0;
    }
  }
  else {
    switch(param_2) {
    case 0x4e:
      if (((param_3 == 0x3f2) && (*(int *)(param_4 + 8) == -0x65)) &&
         ((*(uint *)(param_4 + 0x14) & 2) != 0)) {
        if (*(int *)(param_4 + 0x28) == 0) {
          DAT_1003a268 = (undefined4 *)0x0;
        }
        else {
          DAT_1003a268 = *(undefined4 **)(*(int *)(param_4 + 0x28) + 0x1c);
        }
        if (DAT_1003a268 == (undefined4 *)0x0) {
          FUN_1000ba60(aCStack_84,&DAT_1002d070);
        }
        else {
          thunk_FUN_1000ad91(*DAT_1003a268);
          FUN_1000ba60(aCStack_84,(byte *)s__40s__EdId_0x_d__ptr_0x_d__1002d078);
        }
        SetDlgItemTextA(param_1,0x409,aCStack_84);
      }
      break;
    case 0x110:
      DAT_1003a244 = param_1;
      thunk_FUN_10002ac0();
      for (local_98 = 0; (int)local_98 < 6; local_98 = local_98 + 1) {
        _memset(local_34,0,0x20);
        local_28 = &DAT_1002cc10 + local_98 * 0x1c;
        local_20 = local_98 - 1;
        local_2c = *(undefined4 *)(&DAT_1002cc24 + local_98 * 0x1c);
        local_34[0] = 0xe;
        lParam = local_34;
        UVar10 = 0x101b;
        WVar11 = local_98;
        pHVar1 = GetDlgItem(param_1,0x3f2);
        LVar2 = SendMessageA(pHVar1,UVar10,WVar11,(LPARAM)lParam);
        *(LRESULT *)(&DAT_1002cc28 + local_98 * 0x1c) = LVar2;
      }
      for (local_98 = 0; (int)local_98 < 0x100; local_98 = local_98 + 1) {
        iVar3 = thunk_FUN_100034a4((short *)(&DAT_10032620 + local_98 * 0x7c));
        if (iVar3 == 0) {
          thunk_FUN_10003050((int)(&DAT_10032620 + local_98 * 0x7c));
        }
      }
      SendDlgItemMessageA(param_1,0x3ed,0xf1,(uint)(DAT_1003a260 != 0),0);
      if (DAT_1003a234 != (HANDLE)0x0) {
        ReleaseMutex(DAT_1003a234);
      }
      SendDlgItemMessageA(param_1,0x3f6,0xf1,(uint)(DAT_1003a270 != 0),0);
      SendDlgItemMessageA(param_1,0x3f8,0xf1,(uint)(DAT_1003a274 != 0),0);
      SendDlgItemMessageA(param_1,0x3fa,0xf1,(uint)(DAT_1003a278 != 0),0);
      SendDlgItemMessageA(param_1,0x3fe,0xf1,(uint)(DAT_1003a27c != 0),0);
      SendDlgItemMessageA(param_1,0x413,0xf1,(uint)(DAT_1003a280 != 0),0);
      SendDlgItemMessageA(param_1,0x414,0xf1,(uint)(DAT_1003a284 != 0),0);
      FUN_1000ba60(aCStack_84,&DAT_1002d040);
      SetDlgItemTextA(param_1,0x3f7,aCStack_84);
      FUN_1000ba60(aCStack_84,&DAT_1002d048);
      SetDlgItemTextA(param_1,0x3f9,aCStack_84);
      FUN_1000ba60(aCStack_84,&DAT_1002d050);
      SetDlgItemTextA(param_1,0x3fb,aCStack_84);
      FUN_1000ba60(aCStack_84,&DAT_1002d058);
      SetDlgItemTextA(param_1,0x3ff,aCStack_84);
      SetTimer(param_1,1,1000,(TIMERPROC)0x0);
      break;
    case 0x111:
      if (param_3 < 0x3f1) {
        if (param_3 == 0x3f0) {
          EndDialog(param_1,5);
        }
        else if (param_3 == 2) {
          EndDialog(param_1,0);
          return 1;
        }
      }
      else {
        switch(param_3) {
        case 0x3f1:
          EndDialog(param_1,2);
          return 1;
        case 0x3f3:
          _memset(&DAT_10032620,0,0x7c00);
          LVar12 = 0;
          WVar11 = 0;
          UVar10 = 0x1009;
          pHVar1 = GetDlgItem(param_1,0x3f2);
          SendMessageA(pHVar1,UVar10,WVar11,LVar12);
          thunk_FUN_1000356d();
          break;
        case 0x3f4:
          EndDialog(param_1,3);
          return 1;
        case 0x3f6:
        case 0x3f8:
        case 0x3fa:
        case 0x3fe:
        case 0x413:
        case 0x414:
          GetDlgItemTextA(param_1,0x3f7,aCStack_84,0x50);
          FUN_1000bd70(aCStack_84,&DAT_1002d0bc);
          FUN_1000ba60(aCStack_84,&DAT_1002d0c0);
          SetDlgItemTextA(param_1,0x3f7,aCStack_84);
          GetDlgItemTextA(param_1,0x3f9,aCStack_84,0x50);
          FUN_1000bd70(aCStack_84,&DAT_1002d0c4);
          FUN_1000ba60(aCStack_84,&DAT_1002d0c8);
          SetDlgItemTextA(param_1,0x3f9,aCStack_84);
          GetDlgItemTextA(param_1,0x3fb,aCStack_84,0x50);
          FUN_1000bd70(aCStack_84,&DAT_1002d0cc);
          FUN_1000ba60(aCStack_84,&DAT_1002d0d0);
          SetDlgItemTextA(param_1,0x3fb,aCStack_84);
          GetDlgItemTextA(param_1,0x3ff,aCStack_84,0x50);
          FUN_1000bd70(aCStack_84,&DAT_1002d0d4);
          FUN_1000ba60(aCStack_84,&DAT_1002d0d8);
          SetDlgItemTextA(param_1,0x3ff,aCStack_84);
          FUN_1000bd70(aCStack_84,&DAT_1002d0dc);
          LVar2 = SendDlgItemMessageA(param_1,0x414,0xf0,0,0);
          LVar4 = SendDlgItemMessageA(param_1,0x413,0xf0,0,0);
          LVar5 = SendDlgItemMessageA(param_1,0x3fe,0xf0,0,0);
          LVar6 = SendDlgItemMessageA(param_1,0x3fa,0xf0,0,0);
          LVar7 = SendDlgItemMessageA(param_1,0x3f8,0xf0,0,0);
          LVar8 = SendDlgItemMessageA(param_1,0x3f6,0xf0,0,0);
          thunk_FUN_1000360c(LVar8,LVar7,LVar6,LVar5,LVar4,LVar2);
          break;
        case 0x3fc:
          LVar12 = 0;
          WVar11 = 0;
          UVar10 = 0x1009;
          pHVar1 = GetDlgItem(param_1,0x3f2);
          SendMessageA(pHVar1,UVar10,WVar11,LVar12);
          GetLocalTime(&local_94);
          SystemTimeToFileTime(&local_94,&local_c);
          for (local_98 = 0; (int)local_98 < 0x100; local_98 = local_98 + 1) {
            SystemTimeToFileTime((SYSTEMTIME *)(&DAT_10032620 + local_98 * 0x7c),&local_14);
            local_14.dwLowDateTime = local_14.dwLowDateTime + 200000000;
            if (local_14.dwLowDateTime < 200000000) {
              local_14.dwHighDateTime = local_14.dwHighDateTime + 1;
            }
            LVar9 = CompareFileTime(&local_14,&local_c);
            if (LVar9 == -1) {
              _memset(&DAT_10032620 + local_98 * 0x7c,0,0x7c);
            }
          }
          thunk_FUN_1000356d();
          break;
        case 0x400:
          LVar2 = SendDlgItemMessageA(param_1,0x3f6,0xf0,0,0);
          DAT_1003a28c = (uint)(LVar2 == 1);
          break;
        case 0x405:
          EndDialog(param_1,6);
          return 1;
        case 0x40d:
          EndDialog(param_1,7);
          break;
        case 0x415:
          DAT_1003a29c = (uint)(DAT_1003a29c == 0);
          if (DAT_1003a29c == 0) {
            local_b4 = s_Go_to_Fore_Ground_1002d0a8;
          }
          else {
            local_b4 = s_Go_to_back_ground_1002d094;
          }
          pHVar1 = GetDlgItem(param_1,0x415);
          SetWindowTextA(pHVar1,local_b4);
          SetWindowPos(param_1,(HWND)((-(uint)(DAT_1003a29c != 0) & 0xfffffffe) + 1),0,0,0,0,3);
        }
      }
      break;
    case 0x113:
      GetLocalTime(&local_94);
      FUN_1000ba60(aCStack_84,(byte *)s__02d__02d__02d__03d_1002d05c);
      SetDlgItemTextA(param_1,0x3f5,aCStack_84);
    }
  }
  return 0;
}



/* ==== FUN_100041ad @ 100041ad ==== 
 * signature: undefined __stdcall FUN_100041ad(void)
 * body: 100041ad-100044b4
 */

void FUN_100041ad(void)

{
  DWORD DVar1;
  uint *local_19c;
  undefined1 local_194 [8];
  undefined4 local_18c;
  uint *local_180;
  undefined1 local_16c [8];
  undefined4 local_164;
  uint *local_158;
  undefined1 local_144 [8];
  undefined4 local_13c;
  uint *local_130;
  undefined1 local_11c [8];
  undefined4 local_114;
  uint *local_108;
  undefined1 local_f4 [8];
  undefined4 local_ec;
  uint *local_e0;
  undefined1 local_cc [8];
  undefined4 local_c4;
  uint *local_b8;
  undefined1 local_a4 [8];
  undefined4 local_9c;
  uint *local_90;
  WPARAM local_7c;
  int local_78;
  undefined4 local_74 [2];
  undefined4 local_6c;
  uint local_5c [20];
  undefined4 *local_c;
  HWND local_8;
  
  if ((DAT_1003a248 != (HWND)0x0) &&
     ((DAT_1003a234 == (HANDLE)0x0 || (DVar1 = WaitForSingleObject(DAT_1003a234,0), DVar1 == 0)))) {
    local_78 = 0;
    for (local_c = DAT_1003a220; local_c != (undefined4 *)0x0; local_c = (undefined4 *)local_c[0x16]
        ) {
      local_8 = GetDlgItem(DAT_1003a248,0x3f2);
      _memset(local_74,0,0x18);
      local_74[0] = 1;
      local_6c = *local_c;
      local_7c = SendMessageA(local_8,0x100d,0xffffffff,(LPARAM)local_74);
      FUN_1000ba60((undefined1 *)local_5c,&DAT_1002d0e0);
      local_9c = DAT_1002ccf4;
      local_90 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_a4);
      FUN_1000ba60((undefined1 *)local_5c,&DAT_1002d0e4);
      local_c4 = DAT_1002cd10;
      local_b8 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_cc);
      FUN_1000ba60((undefined1 *)local_5c,&DAT_1002d0e8);
      local_ec = DAT_1002cd2c;
      local_e0 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_f4);
      if (local_c[0x15] == 0) {
        local_19c = (uint *)&DAT_1002d0f0;
      }
      else {
        local_19c = (uint *)&DAT_1002d0ec;
      }
      FUN_1000be30(local_5c,local_19c);
      local_114 = DAT_1002cd48;
      local_108 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_11c);
      FUN_1000ba60((undefined1 *)local_5c,&DAT_1002d0f4);
      local_13c = DAT_1002cd64;
      local_130 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_144);
      FUN_1000ba60((undefined1 *)local_5c,&DAT_1002d0f8);
      local_164 = DAT_1002cd80;
      local_158 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_16c);
      FUN_1000ba60((undefined1 *)local_5c,(byte *)s__3_2f_1002d0fc);
      local_18c = DAT_1002cd9c;
      local_180 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_194);
      local_78 = local_78 + 1;
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_100044b5 @ 100044b5 ==== 
 * signature: undefined4 __stdcall FUN_100044b5(HWND param_1, uint param_2, ushort param_3)
 * body: 100044b5-10004856
 */

undefined4 FUN_100044b5(HWND param_1,uint param_2,ushort param_3)

{
  HWND pHVar1;
  LRESULT LVar2;
  UINT UVar3;
  WPARAM WVar4;
  undefined4 *puVar5;
  char *local_b4;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 *local_90;
  undefined4 local_84;
  WPARAM local_7c;
  undefined1 local_78 [80];
  undefined4 local_28 [2];
  undefined4 local_20;
  undefined *local_1c;
  int local_14;
  undefined4 *local_8;
  
  if (param_2 < 0x13) {
    if ((param_2 == 0x12) || (param_2 == 2)) {
      EndDialog(param_1,0);
      return 0;
    }
  }
  else if (param_2 == 0x110) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    DAT_1003a248 = param_1;
    for (local_7c = 0; (int)local_7c < 8; local_7c = local_7c + 1) {
      _memset(local_28,0,0x20);
      local_1c = &DAT_1002ccc0 + local_7c * 0x1c;
      local_14 = local_7c - 1;
      local_20 = *(undefined4 *)(&DAT_1002ca44 + local_7c * 0x1c);
      local_28[0] = 0xe;
      puVar5 = local_28;
      UVar3 = 0x101b;
      WVar4 = local_7c;
      pHVar1 = GetDlgItem(param_1,0x3f2);
      LVar2 = SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)puVar5);
      *(LRESULT *)(&DAT_1002ccd8 + local_7c * 0x1c) = LVar2;
    }
    local_7c = 0;
    for (local_8 = DAT_1003a220; local_8 != (undefined4 *)0x0; local_8 = (undefined4 *)local_8[0x16]
        ) {
      _memset(&local_a4,0,0x28);
      local_a4 = 5;
      local_a0 = 0;
      local_9c = 0;
      FUN_1000ba60(local_78,&DAT_1002d104);
      local_90 = local_78;
      local_84 = *local_8;
      puVar5 = &local_a4;
      WVar4 = 0;
      UVar3 = 0x1007;
      pHVar1 = GetDlgItem(DAT_1003a248,0x3f2);
      SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)puVar5);
      local_7c = local_7c + 1;
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  else if (param_2 == 0x111) {
    if (param_3 < 0x3ec) {
      if (param_3 == 0x3eb) {
        if (DAT_1003a2a8 == 0) {
          DAT_1003a2a8 = 1;
          SetTimer(param_1,0,100,(TIMERPROC)0x0);
        }
      }
      else if (param_3 == 2) {
        EndDialog(param_1,0);
        return 1;
      }
    }
    else {
      switch(param_3) {
      case 0x3ec:
        if (DAT_1003a2a8 != 0) {
          DAT_1003a2a8 = 0;
          KillTimer(param_1,0);
        }
        thunk_FUN_100041ad();
        break;
      case 0x3ef:
        EndDialog(param_1,4);
        break;
      case 0x3f1:
        EndDialog(param_1,2);
        break;
      case 0x3f4:
        EndDialog(param_1,3);
        return 1;
      case 0x405:
        EndDialog(param_1,6);
        return 1;
      case 0x40d:
        EndDialog(param_1,7);
        break;
      case 0x415:
        DAT_1003a29c = (uint)(DAT_1003a29c == 0);
        if (DAT_1003a29c == 0) {
          local_b4 = s_Go_to_Fore_Ground_1002d120;
        }
        else {
          local_b4 = s_Go_to_back_ground_1002d10c;
        }
        pHVar1 = GetDlgItem(param_1,0x415);
        SetWindowTextA(pHVar1,local_b4);
        SetWindowPos(param_1,(HWND)((-(uint)(DAT_1003a29c != 0) & 0xfffffffe) + 1),0,0,0,0,3);
      }
    }
  }
  else if (param_2 == 0x113) {
    thunk_FUN_100041ad();
  }
  return 0;
}



/* ==== FUN_100048a1 @ 100048a1 ==== 
 * signature: undefined __stdcall FUN_100048a1(void)
 * body: 100048a1-10004eac
 */

void FUN_100048a1(void)

{
  HGLOBAL local_224;
  HGLOBAL local_220;
  undefined1 local_21c [8];
  undefined4 local_214;
  CHAR *local_208;
  undefined1 local_1f4 [8];
  undefined4 local_1ec;
  CHAR *local_1e0;
  undefined1 local_1cc [8];
  undefined4 local_1c4;
  CHAR *local_1b8;
  undefined1 local_1a4 [8];
  undefined4 local_19c;
  CHAR *local_190;
  undefined1 local_17c [8];
  undefined4 local_174;
  CHAR *local_168;
  undefined1 local_154 [8];
  undefined4 local_14c;
  CHAR *local_140;
  undefined1 local_12c [8];
  undefined4 local_124;
  CHAR *local_118;
  undefined1 local_104 [8];
  undefined4 local_fc;
  CHAR *local_f0;
  undefined1 local_dc [8];
  undefined4 local_d4;
  CHAR *local_c8;
  WPARAM local_b4;
  LRESULT local_b0;
  LRESULT local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  CHAR *local_94;
  HGLOBAL local_88;
  int local_80;
  HGLOBAL local_7c;
  undefined4 local_78 [2];
  HGLOBAL local_70;
  CHAR local_60 [80];
  undefined4 local_10;
  HGLOBAL local_c;
  HWND local_8;
  
  if (DAT_1003a234 != (HANDLE)0x0) {
    WaitForSingleObject(DAT_1003a234,0xffffffff);
  }
  local_10 = *(undefined4 *)(DAT_100325ec + 0xc + DAT_1002ceb8 * 0x90);
  FUN_1000ba60(local_60,(byte *)s__d__d_1002d134);
  SetDlgItemTextA(DAT_1003a250,0x412,local_60);
  local_8 = GetDlgItem(DAT_1003a250,0x40b);
  local_80 = 0;
  local_c = *(HGLOBAL *)(DAT_100325ec + DAT_1002ceb8 * 0x90);
  if (local_c == (HGLOBAL)0x0) {
    local_220 = (HGLOBAL)0x0;
  }
  else {
    local_220 = *(HGLOBAL *)((int)local_c + 0x2c);
  }
  local_7c = local_220;
  while (local_c != (HGLOBAL)0x0) {
    if (*(int *)((int)local_c + 0x28) == 0) {
      _memset(local_78,0,0x18);
      local_78[0] = 1;
      local_70 = local_c;
      local_b4 = SendMessageA(local_8,0x100d,0xffffffff,(LPARAM)local_78);
      if (local_b4 != 0xffffffff) {
        local_ac = SendMessageA(local_8,0x1008,local_b4,0);
      }
      if (*(int *)((int)local_c + 0x2c) != 0) {
        *(undefined4 *)(*(int *)((int)local_c + 0x2c) + 0x30) = *(undefined4 *)((int)local_c + 0x30)
        ;
      }
      if (*(int *)((int)local_c + 0x30) != 0) {
        *(undefined4 *)(*(int *)((int)local_c + 0x30) + 0x2c) = *(undefined4 *)((int)local_c + 0x2c)
        ;
      }
      if (*(int *)((int)local_c + 0x34) != 0) {
        *(int *)(*(int *)((int)local_c + 0x34) + 8) =
             *(int *)(*(int *)((int)local_c + 0x34) + 8) + -1;
        if ((HGLOBAL)**(int **)((int)local_c + 0x34) == local_c) {
          **(undefined4 **)((int)local_c + 0x34) = *(undefined4 *)((int)local_c + 0x2c);
        }
        if (*(HGLOBAL *)(*(int *)((int)local_c + 0x34) + 4) == local_c) {
          *(undefined4 *)(*(int *)((int)local_c + 0x34) + 4) = *(undefined4 *)((int)local_c + 0x30);
        }
      }
      *(undefined4 *)((int)local_c + 0x2c) = 0;
      *(undefined4 *)((int)local_c + 0x30) = 0;
      *(undefined4 *)((int)local_c + 0x34) = 0;
      GlobalFree(local_c);
    }
    else {
      if (*(int *)((int)local_c + 0x24) == 0) {
        _memset(&local_a8,0,0x28);
        local_a8 = 5;
        local_a4 = 0;
        local_a0 = 0;
        FUN_1000ba60(local_60,&DAT_1002d13c);
        local_94 = local_60;
        local_88 = local_c;
        local_b0 = SendMessageA(local_8,0x1007,0,(LPARAM)&local_a8);
        *(undefined4 *)((int)local_c + 0x24) = 1;
      }
      _memset(local_78,0,0x18);
      local_78[0] = 1;
      local_70 = local_c;
      local_b4 = SendMessageA(local_8,0x100d,0xffffffff,(LPARAM)local_78);
      FUN_1000ba60(local_60,&DAT_1002d144);
      local_d4 = DAT_1002ce60;
      local_c8 = local_60;
      SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_dc);
      FUN_1000ba60(local_60,&DAT_1002d150);
      local_fc = DAT_1002ce0c;
      local_f0 = local_60;
      SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_104);
      FUN_1000ba60(local_60,(byte *)s__d__d__0x_x__1002d154);
      local_124 = DAT_1002ce28;
      local_118 = local_60;
      SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_12c);
      FUN_1000ba60(local_60,&DAT_1002d170);
      local_14c = DAT_1002ce44;
      local_140 = local_60;
      SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_154);
      FUN_1000ba60(local_60,&DAT_1002d174);
      local_174 = DAT_1002ce7c;
      local_168 = local_60;
      SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_17c);
      if (*(int *)((int)local_c + 0xc) == 0) {
        FUN_1000ba60(local_60,&DAT_1002d188);
        local_1ec = DAT_1002ce98;
        local_1e0 = local_60;
        SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_1f4);
        FUN_1000ba60(local_60,&DAT_1002d18c);
        local_214 = DAT_1002ceb4;
        local_208 = local_60;
        SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_21c);
      }
      else {
        FUN_1000ba60(local_60,&DAT_1002d178);
        local_19c = DAT_1002ce98;
        local_190 = local_60;
        SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_1a4);
        FUN_1000ba60(local_60,&DAT_1002d180);
        local_1c4 = DAT_1002ceb4;
        local_1b8 = local_60;
        SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_1cc);
      }
    }
    local_80 = local_80 + 1;
    local_c = local_7c;
    if (local_7c == (HGLOBAL)0x0) {
      local_224 = (HGLOBAL)0x0;
    }
    else {
      local_224 = *(HGLOBAL *)((int)local_7c + 0x2c);
    }
    local_7c = local_224;
  }
  if (DAT_1003a234 != (HANDLE)0x0) {
    ReleaseMutex(DAT_1003a234);
  }
  return;
}



/* ==== FUN_10004ead @ 10004ead ==== 
 * signature: undefined4 __stdcall FUN_10004ead(HWND param_1, uint param_2, ushort param_3)
 * body: 10004ead-100056c4
 */

undefined4 FUN_10004ead(HWND param_1,uint param_2,ushort param_3)

{
  HWND pHVar1;
  LRESULT LVar2;
  WPARAM WVar3;
  int iVar4;
  UINT UVar5;
  undefined4 *lParam;
  char *lParam_00;
  LPARAM lParam_01;
  HGLOBAL local_d4;
  HGLOBAL local_d0;
  HGLOBAL local_cc;
  HGLOBAL local_c8;
  char *local_c4;
  WPARAM local_b4;
  HGLOBAL local_b0;
  char local_ac [128];
  LRESULT local_2c;
  undefined4 local_28 [2];
  undefined4 local_20;
  char *local_1c;
  int local_14;
  HGLOBAL local_8;
  
  if (param_2 < 0x13) {
    if ((param_2 == 0x12) || (param_2 == 2)) {
      if (DAT_1003a234 != (HANDLE)0x0) {
        WaitForSingleObject(DAT_1003a234,0xffffffff);
      }
      for (local_b4 = 0; (int)local_b4 < DAT_1003a298; local_b4 = local_b4 + 1) {
        local_8 = *(HGLOBAL *)(DAT_100325ec + local_b4 * 0x90);
        if (local_8 == (HGLOBAL)0x0) {
          local_d0 = (HGLOBAL)0x0;
        }
        else {
          local_d0 = *(HGLOBAL *)((int)local_8 + 0x2c);
        }
        local_b0 = local_d0;
        while (local_8 != (HGLOBAL)0x0) {
          if (*(int *)((int)local_8 + 0x2c) != 0) {
            *(undefined4 *)(*(int *)((int)local_8 + 0x2c) + 0x30) =
                 *(undefined4 *)((int)local_8 + 0x30);
          }
          if (*(int *)((int)local_8 + 0x30) != 0) {
            *(undefined4 *)(*(int *)((int)local_8 + 0x30) + 0x2c) =
                 *(undefined4 *)((int)local_8 + 0x2c);
          }
          if (*(int *)((int)local_8 + 0x34) != 0) {
            *(int *)(*(int *)((int)local_8 + 0x34) + 8) =
                 *(int *)(*(int *)((int)local_8 + 0x34) + 8) + -1;
            if ((HGLOBAL)**(int **)((int)local_8 + 0x34) == local_8) {
              **(undefined4 **)((int)local_8 + 0x34) = *(undefined4 *)((int)local_8 + 0x2c);
            }
            if (*(HGLOBAL *)(*(int *)((int)local_8 + 0x34) + 4) == local_8) {
              *(undefined4 *)(*(int *)((int)local_8 + 0x34) + 4) =
                   *(undefined4 *)((int)local_8 + 0x30);
            }
          }
          *(undefined4 *)((int)local_8 + 0x2c) = 0;
          *(undefined4 *)((int)local_8 + 0x30) = 0;
          *(undefined4 *)((int)local_8 + 0x34) = 0;
          GlobalFree(local_8);
          local_8 = local_b0;
          if (local_b0 == (HGLOBAL)0x0) {
            local_d4 = (HGLOBAL)0x0;
          }
          else {
            local_d4 = *(HGLOBAL *)((int)local_b0 + 0x2c);
          }
          local_b0 = local_d4;
        }
      }
      if (DAT_1003a234 != (HANDLE)0x0) {
        ReleaseMutex(DAT_1003a234);
      }
      DAT_1003a250 = (HWND)0x0;
      EndDialog(param_1,0);
      return 0;
    }
  }
  else if (param_2 == 0x110) {
    DAT_1003a250 = param_1;
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (local_b4 = 0; (int)local_b4 < 8; local_b4 = local_b4 + 1) {
      _memset(local_28,0,0x20);
      local_1c = s_Id_Voie_1002cdd8 + local_b4 * 0x1c;
      local_14 = local_b4 - 1;
      local_20 = *(undefined4 *)(&DAT_1002cdec + local_b4 * 0x1c);
      local_28[0] = 0xe;
      lParam = local_28;
      UVar5 = 0x101b;
      WVar3 = local_b4;
      pHVar1 = GetDlgItem(param_1,0x40b);
      LVar2 = SendMessageA(pHVar1,UVar5,WVar3,(LPARAM)lParam);
      *(LRESULT *)(&DAT_1002cdf0 + local_b4 * 0x1c) = LVar2;
    }
    local_2c = SendDlgItemMessageA(param_1,0x411,0x14b,0,0);
    for (local_b4 = 0; (int)local_b4 < DAT_1003a298; local_b4 = local_b4 + 1) {
      *(undefined4 *)(DAT_100325ec + local_b4 * 0x90) = 0;
      *(undefined4 *)(DAT_100325ec + 4 + local_b4 * 0x90) = 0;
      *(undefined4 *)(DAT_100325ec + 8 + local_b4 * 0x90) = 0;
      local_2c = SendDlgItemMessageA(param_1,0x411,0x143,0,DAT_100325ec + 0x10 + local_b4 * 0x90);
    }
    DAT_1002ceb8 = DAT_1003a298 + -1;
    if (-1 < DAT_1002ceb8) {
      local_2c = SendDlgItemMessageA(param_1,0x411,0x14d,0,DAT_100325ec + 0x10 + DAT_1002ceb8 * 0x90
                                    );
      SetDlgItemTextA(param_1,0x412,&DAT_1002d190);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
    SetTimer(param_1,0,100,(TIMERPROC)0x0);
  }
  else if (param_2 == 0x111) {
    if (param_3 < 0x3f0) {
      if (param_3 == 0x3ef) {
        EndDialog(param_1,4);
      }
      else if (param_3 == 2) {
        EndDialog(param_1,0);
        return 1;
      }
    }
    else {
      switch(param_3) {
      case 0x3f0:
        EndDialog(param_1,5);
        break;
      case 0x3f1:
        EndDialog(param_1,2);
        break;
      case 0x405:
        EndDialog(param_1,6);
        return 1;
      case 0x40d:
        EndDialog(param_1,7);
        return 1;
      case 0x411:
        lParam_00 = local_ac;
        WVar3 = SendDlgItemMessageA(param_1,0x411,0x147,0,0);
        SendDlgItemMessageA(param_1,0x411,0x148,WVar3,(LPARAM)lParam_00);
        if (DAT_1003a234 != (HANDLE)0x0) {
          WaitForSingleObject(DAT_1003a234,0xffffffff);
        }
        for (local_b4 = 0; (int)local_b4 < DAT_1003a298; local_b4 = local_b4 + 1) {
          iVar4 = _strcmp((char *)(DAT_100325ec + 0x10 + local_b4 * 0x90),local_ac);
          if ((iVar4 == 0) && (local_b4 != DAT_1002ceb8)) {
            local_8 = *(HGLOBAL *)(DAT_100325ec + DAT_1002ceb8 * 0x90);
            if (local_8 == (HGLOBAL)0x0) {
              local_c8 = (HGLOBAL)0x0;
            }
            else {
              local_c8 = *(HGLOBAL *)((int)local_8 + 0x2c);
            }
            local_b0 = local_c8;
            while (local_8 != (HGLOBAL)0x0) {
              if (*(int *)((int)local_8 + 0x2c) != 0) {
                *(undefined4 *)(*(int *)((int)local_8 + 0x2c) + 0x30) =
                     *(undefined4 *)((int)local_8 + 0x30);
              }
              if (*(int *)((int)local_8 + 0x30) != 0) {
                *(undefined4 *)(*(int *)((int)local_8 + 0x30) + 0x2c) =
                     *(undefined4 *)((int)local_8 + 0x2c);
              }
              if (*(int *)((int)local_8 + 0x34) != 0) {
                *(int *)(*(int *)((int)local_8 + 0x34) + 8) =
                     *(int *)(*(int *)((int)local_8 + 0x34) + 8) + -1;
                if ((HGLOBAL)**(int **)((int)local_8 + 0x34) == local_8) {
                  **(undefined4 **)((int)local_8 + 0x34) = *(undefined4 *)((int)local_8 + 0x2c);
                }
                if (*(HGLOBAL *)(*(int *)((int)local_8 + 0x34) + 4) == local_8) {
                  *(undefined4 *)(*(int *)((int)local_8 + 0x34) + 4) =
                       *(undefined4 *)((int)local_8 + 0x30);
                }
              }
              *(undefined4 *)((int)local_8 + 0x2c) = 0;
              *(undefined4 *)((int)local_8 + 0x30) = 0;
              *(undefined4 *)((int)local_8 + 0x34) = 0;
              GlobalFree(local_8);
              local_8 = local_b0;
              if (local_b0 == (HGLOBAL)0x0) {
                local_cc = (HGLOBAL)0x0;
              }
              else {
                local_cc = *(HGLOBAL *)((int)local_b0 + 0x2c);
              }
              local_b0 = local_cc;
            }
            DAT_1002ceb8 = local_b4;
            lParam_01 = 0;
            WVar3 = 0;
            UVar5 = 0x1009;
            pHVar1 = GetDlgItem(param_1,0x40b);
            SendMessageA(pHVar1,UVar5,WVar3,lParam_01);
            SetDlgItemTextA(param_1,0x412,&DAT_1002d1bc);
          }
        }
        if (DAT_1003a234 != (HANDLE)0x0) {
          ReleaseMutex(DAT_1003a234);
        }
        break;
      case 0x415:
        DAT_1003a29c = (uint)(DAT_1003a29c == 0);
        if (DAT_1003a29c == 0) {
          local_c4 = s_Go_to_Fore_Ground_1002d1a8;
        }
        else {
          local_c4 = s_Go_to_back_ground_1002d194;
        }
        pHVar1 = GetDlgItem(param_1,0x415);
        SetWindowTextA(pHVar1,local_c4);
        SetWindowPos(param_1,(HWND)((-(uint)(DAT_1003a29c != 0) & 0xfffffffe) + 1),0,0,0,0,3);
      }
    }
  }
  else if (param_2 == 0x113) {
    thunk_FUN_100048a1();
  }
  return 0;
}



/* ==== FUN_10005707 @ 10005707 ==== 
 * signature: undefined __stdcall FUN_10005707(void)
 * body: 10005707-1000570d
 */

void FUN_10005707(void)

{
  return;
}



/* ==== FUN_1000570e @ 1000570e ==== 
 * signature: undefined __stdcall FUN_1000570e(undefined4 param_1, char * param_2)
 * body: 1000570e-100057ce
 */

void FUN_1000570e(undefined4 param_1,char *param_2)

{
  if (DAT_1003a234 != (HANDLE)0x0) {
    WaitForSingleObject(DAT_1003a234,0xffffffff);
  }
  if (DAT_1003a298 == 0) {
    DAT_100325ec = GlobalAlloc(0,0x90);
  }
  else {
    DAT_100325ec = GlobalReAlloc(DAT_100325ec,(DAT_1003a298 + 1) * 0x90,2);
  }
  *(undefined4 *)((int)DAT_100325ec + DAT_1003a298 * 0x90 + 0xc) = param_1;
  _strncpy((char *)((int)DAT_100325ec + DAT_1003a298 * 0x90 + 0x10),param_2,0x7f);
  DAT_1003a298 = DAT_1003a298 + 1;
  if (DAT_1003a234 != (HANDLE)0x0) {
    ReleaseMutex(DAT_1003a234);
  }
  return;
}



/* ==== FUN_100057cf @ 100057cf ==== 
 * signature: undefined __stdcall FUN_100057cf(int * param_1)
 * body: 100057cf-10005bf7
 */

void FUN_100057cf(int *param_1)

{
  bool bVar1;
  int *local_34;
  int *local_30;
  int local_24;
  int *local_1c;
  int *local_18;
  int *local_14;
  
  if (DAT_1003a250 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    bVar1 = false;
    for (local_24 = 0; local_24 < DAT_1003a298; local_24 = local_24 + 1) {
      if (*(int **)(DAT_100325ec + 0xc + local_24 * 0x90) == param_1) {
        bVar1 = true;
        break;
      }
    }
    if ((bVar1) && (local_24 == DAT_1002ceb8)) {
      local_14 = *(int **)(DAT_100325ec + local_24 * 0x90);
      if (local_14 == (int *)0x0) {
        local_30 = (int *)0x0;
      }
      else {
        local_30 = (int *)local_14[0xb];
      }
      local_1c = local_30;
      while (local_14 != (int *)0x0) {
        bVar1 = false;
        for (local_18 = (int *)*param_1; local_18 != (int *)0x0;
            local_18 = *(int **)((int)local_18 + 0x38)) {
          if (local_18 == (int *)*local_14) {
            bVar1 = true;
            break;
          }
        }
        if (!bVar1) {
          local_14[10] = 0;
        }
        local_14 = local_1c;
        if (local_1c == (int *)0x0) {
          local_34 = (int *)0x0;
        }
        else {
          local_34 = (int *)local_1c[0xb];
        }
        local_1c = local_34;
      }
      for (local_18 = (int *)*param_1; local_18 != (int *)0x0; local_18 = (int *)local_18[0xe]) {
        bVar1 = false;
        for (local_14 = *(int **)(DAT_100325ec + local_24 * 0x90); local_14 != (int *)0x0;
            local_14 = (int *)local_14[0xb]) {
          if (((int *)*local_14 == local_18) && (local_14[10] != 0)) {
            bVar1 = true;
            break;
          }
        }
        if (!bVar1) {
          local_14 = GlobalAlloc(0,0x38);
          local_14[0xb] = 0;
          local_14[0xc] = 0;
          local_14[0xd] = 0;
          if (local_14[0xb] != 0) {
            *(int *)(local_14[0xb] + 0x30) = local_14[0xc];
          }
          if (local_14[0xc] != 0) {
            *(int *)(local_14[0xc] + 0x2c) = local_14[0xb];
          }
          if (local_14[0xd] != 0) {
            *(int *)(local_14[0xd] + 8) = *(int *)(local_14[0xd] + 8) + -1;
            if (*(int **)local_14[0xd] == local_14) {
              *(int *)local_14[0xd] = local_14[0xb];
            }
            if (*(int **)(local_14[0xd] + 4) == local_14) {
              *(int *)(local_14[0xd] + 4) = local_14[0xc];
            }
          }
          local_14[0xb] = 0;
          local_14[0xc] = 0;
          local_14[0xd] = 0;
          local_14[0xb] = 0;
          local_14[0xc] = *(int *)(DAT_100325ec + 4 + local_24 * 0x90);
          local_14[0xd] = DAT_100325ec + local_24 * 0x90;
          if (*(int *)(DAT_100325ec + local_24 * 0x90) == 0) {
            *(int **)(DAT_100325ec + local_24 * 0x90) = local_14;
          }
          else {
            *(int **)(*(int *)(DAT_100325ec + 4 + local_24 * 0x90) + 0x2c) = local_14;
          }
          *(int **)(DAT_100325ec + 4 + local_24 * 0x90) = local_14;
          *(int *)(DAT_100325ec + 8 + local_24 * 0x90) =
               *(int *)(DAT_100325ec + 8 + local_24 * 0x90) + 1;
          local_14[9] = 0;
          local_14[10] = 1;
        }
        *local_14 = (int)local_18;
        local_14[1] = local_18[1];
        local_14[2] = local_18[3];
        local_14[3] = local_18[0xc];
        local_14[4] = *local_18;
        local_14[5] = local_18[0xb];
        local_14[6] = *(int *)local_18[6];
        local_14[7] = local_18[6];
        local_14[8] = *(int *)(local_18[6] + 0x2c);
      }
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_10005bf8 @ 10005bf8 ==== 
 * signature: undefined __stdcall FUN_10005bf8(void)
 * body: 10005bf8-10005d9e
 */

void FUN_10005bf8(void)

{
  int iVar1;
  int local_118;
  undefined1 local_114 [4];
  CHAR local_110 [256];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  iVar1 = thunk_FUN_1000acc7(local_114,local_8,local_10);
  if (iVar1 == 0) {
    SetDlgItemTextA(DAT_1003a24c,0x401,&DAT_1002d214);
    SetDlgItemTextA(DAT_1003a24c,0x402,&DAT_1002d21c);
    SetDlgItemTextA(DAT_1003a24c,0x403,&DAT_1002d224);
  }
  else {
    FUN_1000ba60(local_110,(byte *)s_0x_x___x__1002d1c0);
    SetDlgItemTextA(DAT_1003a24c,0x401,local_110);
    FUN_1000ba60(local_110,&DAT_1002d1cc);
    SetDlgItemTextA(DAT_1003a24c,0x402,local_110);
    FUN_1000ba60(local_110,(byte *)s__d_loops_left_1002d1d0);
    SetDlgItemTextA(DAT_1003a24c,0x403,local_110);
    iVar1 = thunk_FUN_1000ac8f(local_c,&local_118);
    if (iVar1 != 0) {
      FUN_1000ba60(local_110,(byte *)s_0x_x___x__1002d1e0);
      SetDlgItemTextA(DAT_1003a24c,0x406,local_110);
      if (local_118 == 0) {
        FUN_1000ba60(local_110,(byte *)s_waiting_before_transition_1002d1f8);
      }
      else {
        FUN_1000ba60(local_110,(byte *)s_transiting_1002d1ec);
      }
      SetDlgItemTextA(DAT_1003a24c,0x407,local_110);
    }
  }
  return;
}



/* ==== FUN_10005d9f @ 10005d9f ==== 
 * signature: undefined4 __stdcall FUN_10005d9f(HWND param_1, uint param_2, ushort param_3)
 * body: 10005d9f-100061a5
 */

undefined4 FUN_10005d9f(HWND param_1,uint param_2,ushort param_3)

{
  HWND pHVar1;
  LRESULT LVar2;
  UINT UVar3;
  WPARAM WVar4;
  undefined4 *puVar5;
  undefined1 *lParam;
  char *local_dc;
  undefined1 local_d0 [8];
  undefined4 local_c8;
  undefined1 *local_bc;
  WPARAM local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 *local_90;
  undefined4 local_84;
  WPARAM local_7c;
  undefined1 local_78 [80];
  undefined4 *local_28;
  undefined4 local_24 [2];
  undefined4 local_1c;
  undefined *local_18;
  int local_10;
  
  if (param_2 < 0x13) {
    if ((param_2 == 0x12) || (param_2 == 2)) {
      EndDialog(param_1,0);
      return 0;
    }
  }
  else if (param_2 == 0x110) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    DAT_1003a24c = param_1;
    for (local_7c = 0; (int)local_7c < 2; local_7c = local_7c + 1) {
      _memset(local_24,0,0x20);
      local_18 = &DAT_1002cda0 + local_7c * 0x1c;
      local_10 = local_7c - 1;
      local_1c = *(undefined4 *)(&DAT_1002ca44 + local_7c * 0x1c);
      local_24[0] = 0xe;
      puVar5 = local_24;
      UVar3 = 0x101b;
      WVar4 = local_7c;
      pHVar1 = GetDlgItem(param_1,0x3f2);
      LVar2 = SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)puVar5);
      *(LRESULT *)(&DAT_1002cdb8 + local_7c * 0x1c) = LVar2;
    }
    local_7c = 0;
    for (local_28 = DAT_10032600; local_28 != (undefined4 *)0x0;
        local_28 = (undefined4 *)local_28[2]) {
      _memset(&local_a4,0,0x28);
      local_a4 = 5;
      local_a0 = 0;
      local_9c = 0;
      FUN_1000ba60(local_78,&DAT_1002d22c);
      local_90 = local_78;
      local_84 = *local_28;
      puVar5 = &local_a4;
      WVar4 = 0;
      UVar3 = 0x1007;
      pHVar1 = GetDlgItem(param_1,0x3f2);
      local_a8 = SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)puVar5);
      FUN_1000ba60(local_78,&DAT_1002d234);
      local_c8 = DAT_1002cdd4;
      local_bc = local_78;
      lParam = local_d0;
      UVar3 = 0x102e;
      WVar4 = local_a8;
      pHVar1 = GetDlgItem(param_1,0x3f2);
      SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)lParam);
      local_7c = local_7c + 1;
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
    SetTimer(param_1,0,100,(TIMERPROC)0x0);
  }
  else if (param_2 == 0x111) {
    if (param_3 < 0x3ec) {
      if (param_3 == 0x3eb) {
        if (DAT_1003a2ac == 0) {
          DAT_1003a2ac = 1;
          SetTimer(param_1,0,100,(TIMERPROC)0x0);
        }
      }
      else if (param_3 == 2) {
        EndDialog(param_1,0);
        return 1;
      }
    }
    else {
      switch(param_3) {
      case 0x3ec:
        if (DAT_1003a2ac != 0) {
          DAT_1003a2ac = 0;
          KillTimer(param_1,0);
        }
        thunk_FUN_100041ad();
        break;
      case 0x3ef:
        EndDialog(param_1,4);
        break;
      case 0x3f1:
        EndDialog(param_1,2);
        break;
      case 0x3f4:
        EndDialog(param_1,3);
        return 1;
      case 0x405:
        EndDialog(param_1,6);
        return 1;
      case 0x40d:
        EndDialog(param_1,7);
        break;
      case 0x415:
        DAT_1003a29c = (uint)(DAT_1003a29c == 0);
        if (DAT_1003a29c == 0) {
          local_dc = s_Go_to_Fore_Ground_1002d24c;
        }
        else {
          local_dc = s_Go_to_back_ground_1002d238;
        }
        pHVar1 = GetDlgItem(param_1,0x415);
        SetWindowTextA(pHVar1,local_dc);
        SetWindowPos(param_1,(HWND)((-(uint)(DAT_1003a29c != 0) & 0xfffffffe) + 1),0,0,0,0,3);
      }
    }
  }
  else if (param_2 == 0x113) {
    thunk_FUN_10005bf8();
  }
  return 0;
}



/* ==== FUN_100061f0 @ 100061f0 ==== 
 * signature: undefined __stdcall FUN_100061f0(void)
 * body: 100061f0-1000624c
 */

void FUN_100061f0(void)

{
  CHAR local_104 [256];
  
  if ((DAT_1003a254 != 0) && (DAT_1003a248 != (HWND)0x0)) {
    __ftol();
    FUN_1000ba60(local_104,(byte *)s__d_1000_1002d260);
    SetDlgItemTextA(DAT_1003a248,0x40e,local_104);
  }
  return;
}



/* ==== FUN_1000624d @ 1000624d ==== 
 * signature: undefined __stdcall FUN_1000624d(int param_1, int * param_2, undefined4 * param_3)
 * body: 1000624d-10006567
 */

void FUN_1000624d(int param_1,int *param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  int *local_8c;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 *local_6c;
  int local_60;
  int local_58;
  undefined1 local_54 [80];
  
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a290 == 0) {
      DAT_1003a290 = 1;
      DAT_1003a220 = (int *)0x0;
      DAT_1003a224 = (int *)0x0;
      DAT_1003a228 = 0;
    }
    local_58 = 0;
    for (local_8c = DAT_1003a220; local_8c != (int *)0x0; local_8c = (int *)local_8c[0x16]) {
      if (*local_8c == param_1) {
        bVar1 = true;
        break;
      }
      local_58 = local_58 + 1;
    }
    if (!bVar1) {
      local_8c = GlobalAlloc(0,100);
      _memset(local_8c,0,100);
      local_8c[0x16] = 0;
      local_8c[0x17] = 0;
      local_8c[0x18] = 0;
      *local_8c = param_1;
      if (local_8c[0x16] != 0) {
        *(int *)(local_8c[0x16] + 0x5c) = local_8c[0x17];
      }
      if (local_8c[0x17] != 0) {
        *(int *)(local_8c[0x17] + 0x58) = local_8c[0x16];
      }
      if (local_8c[0x18] != 0) {
        *(int *)(local_8c[0x18] + 8) = *(int *)(local_8c[0x18] + 8) + -1;
        if (*(int **)local_8c[0x18] == local_8c) {
          *(int *)local_8c[0x18] = local_8c[0x16];
        }
        if (*(int **)(local_8c[0x18] + 4) == local_8c) {
          *(int *)(local_8c[0x18] + 4) = local_8c[0x17];
        }
      }
      local_8c[0x16] = 0;
      local_8c[0x17] = 0;
      local_8c[0x18] = 0;
      local_8c[0x16] = 0;
      local_8c[0x17] = (int)DAT_1003a224;
      local_8c[0x18] = (int)&DAT_1003a220;
      piVar2 = local_8c;
      if (DAT_1003a220 != (int *)0x0) {
        DAT_1003a224[0x16] = (int)local_8c;
        piVar2 = DAT_1003a220;
      }
      DAT_1003a220 = piVar2;
      DAT_1003a228 = DAT_1003a228 + 1;
      DAT_1003a224 = local_8c;
      if (DAT_1003a248 != (HWND)0x0) {
        _memset(&local_80,0,0x28);
        local_80 = 5;
        local_7c = 0;
        local_78 = 0;
        FUN_1000ba60(local_54,&DAT_1002d268);
        local_6c = local_54;
        local_60 = *local_8c;
        lParam = &local_80;
        wParam = 0;
        Msg = 0x1007;
        hWnd = GetDlgItem(DAT_1003a248,0x3f2);
        SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
      }
    }
    local_8c[1] = (int)param_2;
    local_8c[2] = *param_2;
    FUN_1000bfd0(local_8c + 3,param_3,8);
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_10006568 @ 10006568 ==== 
 * signature: undefined __stdcall FUN_10006568(int param_1, undefined4 * param_2)
 * body: 10006568-100065dc
 */

void FUN_10006568(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *local_10;
  
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    for (local_10 = DAT_1003a220; local_10 != (int *)0x0; local_10 = (int *)local_10[0x16]) {
      if (*local_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      FUN_1000bfd0(local_10 + 3,param_2,8);
    }
  }
  return;
}



/* ==== FUN_100065dd @ 100065dd ==== 
 * signature: undefined __stdcall FUN_100065dd(int param_1)
 * body: 100065dd-10006793
 */

void FUN_100065dd(int param_1)

{
  bool bVar1;
  HWND pHVar2;
  UINT UVar3;
  WPARAM WVar4;
  undefined4 *lParam;
  LPARAM lParam_00;
  int *local_30;
  undefined4 local_1c [2];
  int local_14;
  
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (local_30 = DAT_1003a220; local_30 != (int *)0x0; local_30 = (int *)local_30[0x16]) {
      if (*local_30 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      if (DAT_1003a248 != (HWND)0x0) {
        _memset(local_1c,0,0x18);
        local_1c[0] = 1;
        local_14 = param_1;
        lParam_00 = 0;
        lParam = local_1c;
        WVar4 = 0xffffffff;
        UVar3 = 0x100d;
        pHVar2 = GetDlgItem(DAT_1003a248,0x3f2);
        WVar4 = SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
        UVar3 = 0x1008;
        pHVar2 = GetDlgItem(DAT_1003a248,0x3f2);
        SendMessageA(pHVar2,UVar3,WVar4,lParam_00);
      }
      if (local_30[0x16] != 0) {
        *(int *)(local_30[0x16] + 0x5c) = local_30[0x17];
      }
      if (local_30[0x17] != 0) {
        *(int *)(local_30[0x17] + 0x58) = local_30[0x16];
      }
      if (local_30[0x18] != 0) {
        *(int *)(local_30[0x18] + 8) = *(int *)(local_30[0x18] + 8) + -1;
        if (*(int **)local_30[0x18] == local_30) {
          *(int *)local_30[0x18] = local_30[0x16];
        }
        if (*(int **)(local_30[0x18] + 4) == local_30) {
          *(int *)(local_30[0x18] + 4) = local_30[0x17];
        }
      }
      local_30[0x16] = 0;
      local_30[0x17] = 0;
      local_30[0x18] = 0;
      GlobalFree(local_30);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_10006794 @ 10006794 ==== 
 * signature: undefined __stdcall FUN_10006794(int param_1)
 * body: 10006794-1000682b
 */

void FUN_10006794(int param_1)

{
  bool bVar1;
  int *local_10;
  
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (local_10 = DAT_1003a220; local_10 != (int *)0x0; local_10 = (int *)local_10[0x16]) {
      if (*local_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      local_10[0x15] = 1;
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_1000682c @ 1000682c ==== 
 * signature: undefined __stdcall FUN_1000682c(int param_1)
 * body: 1000682c-100068c3
 */

void FUN_1000682c(int param_1)

{
  bool bVar1;
  int *local_10;
  
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (local_10 = DAT_1003a220; local_10 != (int *)0x0; local_10 = (int *)local_10[0x16]) {
      if (*local_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      local_10[0x15] = 0;
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_100068c4 @ 100068c4 ==== 
 * signature: undefined __stdcall FUN_100068c4(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 100068c4-10006a40
 */

void FUN_100068c4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  if (DAT_1003a254 != 0) {
    if (DAT_1003a26c == 0) {
      DAT_1003a26c = 1;
      _memset(&DAT_10032620,0,0x7c00);
    }
    GetLocalTime((LPSYSTEMTIME)(&DAT_10032620 + DAT_1003a264 * 0x7c));
    *(undefined4 **)(&DAT_10032630 + DAT_1003a264 * 0x7c) = param_1;
    *(undefined4 *)(&DAT_10032634 + DAT_1003a264 * 0x7c) = *param_1;
    *(undefined4 *)(&DAT_10032638 + DAT_1003a264 * 0x7c) = param_1[1];
    *(undefined4 *)(&DAT_10032640 + DAT_1003a264 * 0x7c) = param_2;
    *(undefined4 *)(&DAT_10032644 + DAT_1003a264 * 0x7c) = param_3;
    *(undefined4 *)(&DAT_10032648 + DAT_1003a264 * 0x7c) = param_4;
    *(undefined4 *)(&DAT_1003263c + DAT_1003a264 * 0x7c) = param_5;
    thunk_FUN_1000ad03(param_2,param_3,&DAT_1003264c + DAT_1003a264 * 0x7c,0x4f);
    (&DAT_1003269b)[DAT_1003a264 * 0x7c] = 0;
    if (DAT_1003a28c != 0) {
      iVar1 = thunk_FUN_100034a4((short *)(&DAT_10032620 + DAT_1003a264 * 0x7c));
      if (iVar1 == 0) {
        DebugBreak();
      }
    }
    iVar1 = thunk_FUN_100034a4((short *)(&DAT_10032620 + DAT_1003a264 * 0x7c));
    if (iVar1 == 0) {
      thunk_FUN_10003050((int)(&DAT_10032620 + DAT_1003a264 * 0x7c));
    }
    DAT_1003a264 = DAT_1003a264 + 1;
    if (0xff < DAT_1003a264) {
      DAT_1003a264 = 0;
    }
  }
  return;
}



/* ==== FUN_10006a41 @ 10006a41 ==== 
 * signature: undefined __stdcall FUN_10006a41(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10006a41-10006dc5
 */

void FUN_10006a41(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int *_Dst;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  int *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 *local_7c;
  int local_70;
  int local_68;
  int local_64;
  undefined1 local_60 [9];
  undefined1 local_57;
  undefined1 local_54 [80];
  
  local_68 = 0;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    if (DAT_1003a25c == 0) {
      DAT_1003a25c = 1;
      DAT_100325f0 = (int *)0x0;
      DAT_100325f4 = (int *)0x0;
      DAT_100325f8 = 0;
    }
    local_64 = 0;
    for (local_98 = DAT_100325f0; local_98 != (int *)0x0; local_98 = (int *)local_98[0x16]) {
      if (*local_98 == param_1) {
        local_68 = 1;
        break;
      }
      local_64 = local_64 + 1;
    }
    if (local_68 == 0) {
      _Dst = GlobalAlloc(0,100);
      _memset(_Dst,0,100);
      _Dst[0x16] = 0;
      _Dst[0x17] = 0;
      _Dst[0x18] = 0;
      *_Dst = param_1;
      _Dst[0x13] = 0;
      _Dst[0x14] = 0;
      _Dst[0x15] = 0;
      if (_Dst[0x16] != 0) {
        *(int *)(_Dst[0x16] + 0x5c) = _Dst[0x17];
      }
      if (_Dst[0x17] != 0) {
        *(int *)(_Dst[0x17] + 0x58) = _Dst[0x16];
      }
      if (_Dst[0x18] != 0) {
        *(int *)(_Dst[0x18] + 8) = *(int *)(_Dst[0x18] + 8) + -1;
        if (*(int **)_Dst[0x18] == _Dst) {
          *(int *)_Dst[0x18] = _Dst[0x16];
        }
        if (*(int **)(_Dst[0x18] + 4) == _Dst) {
          *(int *)(_Dst[0x18] + 4) = _Dst[0x17];
        }
      }
      _Dst[0x16] = 0;
      _Dst[0x17] = 0;
      _Dst[0x18] = 0;
      _Dst[0x16] = 0;
      _Dst[0x17] = (int)DAT_100325f4;
      _Dst[0x18] = (int)&DAT_100325f0;
      piVar1 = _Dst;
      if (DAT_100325f0 != (int *)0x0) {
        DAT_100325f4[0x16] = (int)_Dst;
        piVar1 = DAT_100325f0;
      }
      DAT_100325f0 = piVar1;
      DAT_100325f8 = DAT_100325f8 + 1;
      DAT_100325f4 = _Dst;
      thunk_FUN_1000281e((int)_Dst,param_3,param_4);
      if (DAT_1003a240 != (HWND)0x0) {
        _memset(&local_90,0,0x28);
        local_90 = 5;
        local_8c = 0;
        local_88 = 0;
        thunk_FUN_1000ad03(param_1,param_2,local_60,9);
        local_57 = 0;
        FUN_1000ba60(local_54,(byte *)s_0x_x___s__1002d270);
        local_7c = local_54;
        local_70 = *_Dst;
        lParam = &local_90;
        wParam = 0;
        Msg = 0x1007;
        hWnd = GetDlgItem(DAT_1003a240,0x3ea);
        SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
      }
    }
    else {
      thunk_FUN_1000281e((int)local_98,param_3,param_4);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_10006dc6 @ 10006dc6 ==== 
 * signature: undefined __stdcall FUN_10006dc6(int param_1, int param_2)
 * body: 10006dc6-10006fad
 */

void FUN_10006dc6(int param_1,int param_2)

{
  bool bVar1;
  HWND pHVar2;
  UINT UVar3;
  WPARAM WVar4;
  undefined4 *lParam;
  LPARAM lParam_00;
  int *local_2c;
  undefined4 local_1c [2];
  int local_14;
  
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (local_2c = DAT_100325f0; local_2c != (int *)0x0; local_2c = (int *)local_2c[0x16]) {
      if (*local_2c == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      thunk_FUN_10002987((int)local_2c,param_2);
      if ((local_2c[0x15] == 0) && (DAT_1003a260 != 0)) {
        if (DAT_1003a240 != (HWND)0x0) {
          _memset(local_1c,0,0x18);
          local_1c[0] = 1;
          local_14 = param_1;
          lParam_00 = 0;
          lParam = local_1c;
          WVar4 = 0xffffffff;
          UVar3 = 0x100d;
          pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
          WVar4 = SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
          UVar3 = 0x1008;
          pHVar2 = GetDlgItem(DAT_1003a240,0x3ea);
          SendMessageA(pHVar2,UVar3,WVar4,lParam_00);
        }
        if (local_2c[0x16] != 0) {
          *(int *)(local_2c[0x16] + 0x5c) = local_2c[0x17];
        }
        if (local_2c[0x17] != 0) {
          *(int *)(local_2c[0x17] + 0x58) = local_2c[0x16];
        }
        if (local_2c[0x18] != 0) {
          *(int *)(local_2c[0x18] + 8) = *(int *)(local_2c[0x18] + 8) + -1;
          if (*(int **)local_2c[0x18] == local_2c) {
            *(int *)local_2c[0x18] = local_2c[0x16];
          }
          if (*(int **)(local_2c[0x18] + 4) == local_2c) {
            *(int *)(local_2c[0x18] + 4) = local_2c[0x17];
          }
        }
        local_2c[0x16] = 0;
        local_2c[0x17] = 0;
        local_2c[0x18] = 0;
        GlobalFree(local_2c);
      }
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_10006fae @ 10006fae ==== 
 * signature: undefined __stdcall FUN_10006fae(int param_1, int param_2)
 * body: 10006fae-10006fc1
 */

void FUN_10006fae(int param_1,int param_2)

{
  thunk_FUN_10006dc6(param_1,param_2);
  return;
}



/* ==== FUN_10006fc2 @ 10006fc2 ==== 
 * signature: undefined __stdcall FUN_10006fc2(int param_1, undefined4 * param_2)
 * body: 10006fc2-1000703d
 */

void FUN_10006fc2(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *local_10;
  
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    for (local_10 = DAT_100325f0; local_10 != (int *)0x0; local_10 = (int *)local_10[0x16]) {
      if (*local_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      FUN_1000bfd0(local_10 + 1,param_2,0x48);
    }
  }
  return;
}



/* ==== FUN_1000703e @ 1000703e ==== 
 * signature: undefined __stdcall FUN_1000703e(undefined4 param_1)
 * body: 1000703e-1000726b
 */

void FUN_1000703e(undefined4 param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 *local_6c;
  undefined4 local_60;
  undefined1 local_58 [80];
  undefined4 *local_8;
  
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    if (DAT_1003a258 == 0) {
      DAT_1003a258 = 1;
      DAT_10032610 = (undefined4 *)0x0;
      DAT_10032614 = (undefined4 *)0x0;
      DAT_10032618 = 0;
    }
    local_8 = GlobalAlloc(0,0x44);
    _memset(local_8,0,0x44);
    local_8[0xe] = 0;
    local_8[0xf] = 0;
    local_8[0x10] = 0;
    *local_8 = param_1;
    if (local_8[0xe] != 0) {
      *(undefined4 *)(local_8[0xe] + 0x3c) = local_8[0xf];
    }
    if (local_8[0xf] != 0) {
      *(undefined4 *)(local_8[0xf] + 0x38) = local_8[0xe];
    }
    if (local_8[0x10] != 0) {
      *(int *)(local_8[0x10] + 8) = *(int *)(local_8[0x10] + 8) + -1;
      if (*(undefined4 **)local_8[0x10] == local_8) {
        *(undefined4 *)local_8[0x10] = local_8[0xe];
      }
      if (*(undefined4 **)(local_8[0x10] + 4) == local_8) {
        *(undefined4 *)(local_8[0x10] + 4) = local_8[0xf];
      }
    }
    local_8[0xe] = 0;
    local_8[0xf] = 0;
    local_8[0x10] = 0;
    local_8[0xe] = 0;
    local_8[0xf] = DAT_10032614;
    local_8[0x10] = &DAT_10032610;
    if (DAT_10032610 == (undefined4 *)0x0) {
      DAT_10032610 = local_8;
    }
    else {
      DAT_10032614[0xe] = local_8;
    }
    DAT_10032614 = local_8;
    DAT_10032618 = DAT_10032618 + 1;
    if (DAT_1003a240 != (HWND)0x0) {
      _memset(&local_80,0,0x28);
      local_80 = 5;
      local_7c = 0;
      local_78 = 0;
      FUN_1000ba60(local_58,&DAT_1002d27c);
      local_6c = local_58;
      local_60 = *local_8;
      lParam = &local_80;
      wParam = 0;
      Msg = 0x1007;
      hWnd = GetDlgItem(DAT_1003a240,0x3e9);
      SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_1000726c @ 1000726c ==== 
 * signature: undefined __stdcall FUN_1000726c(int param_1)
 * body: 1000726c-10007422
 */

void FUN_1000726c(int param_1)

{
  bool bVar1;
  HWND pHVar2;
  UINT UVar3;
  WPARAM WVar4;
  undefined4 *lParam;
  LPARAM lParam_00;
  undefined4 local_20 [2];
  int local_18;
  int *local_8;
  
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (local_8 = DAT_10032610; local_8 != (int *)0x0; local_8 = (int *)local_8[0xe]) {
      if (*local_8 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      if (DAT_1003a240 != (HWND)0x0) {
        _memset(local_20,0,0x18);
        local_20[0] = 1;
        local_18 = param_1;
        lParam_00 = 0;
        lParam = local_20;
        WVar4 = 0xffffffff;
        UVar3 = 0x100d;
        pHVar2 = GetDlgItem(DAT_1003a240,0x3e9);
        WVar4 = SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
        UVar3 = 0x1008;
        pHVar2 = GetDlgItem(DAT_1003a240,0x3e9);
        SendMessageA(pHVar2,UVar3,WVar4,lParam_00);
      }
      if (local_8[0xe] != 0) {
        *(int *)(local_8[0xe] + 0x3c) = local_8[0xf];
      }
      if (local_8[0xf] != 0) {
        *(int *)(local_8[0xf] + 0x38) = local_8[0xe];
      }
      if (local_8[0x10] != 0) {
        *(int *)(local_8[0x10] + 8) = *(int *)(local_8[0x10] + 8) + -1;
        if (*(int **)local_8[0x10] == local_8) {
          *(int *)local_8[0x10] = local_8[0xe];
        }
        if (*(int **)(local_8[0x10] + 4) == local_8) {
          *(int *)(local_8[0x10] + 4) = local_8[0xf];
        }
      }
      local_8[0xe] = 0;
      local_8[0xf] = 0;
      local_8[0x10] = 0;
      GlobalFree(local_8);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_10007423 @ 10007423 ==== 
 * signature: undefined __stdcall FUN_10007423(int param_1, undefined4 * param_2)
 * body: 10007423-100074c8
 */

void FUN_10007423(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *local_8;
  
  bVar1 = false;
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    for (local_8 = DAT_10032610; local_8 != (int *)0x0; local_8 = (int *)local_8[0xe]) {
      if (*local_8 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      FUN_1000bfd0(local_8 + 2,param_2,0x30);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_100074c9 @ 100074c9 ==== 
 * signature: undefined __stdcall FUN_100074c9(int param_1)
 * body: 100074c9-100075fb
 */

void FUN_100074c9(int param_1)

{
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_8;
  
  local_10 = DAT_10032600;
  if (DAT_10032600 == (int *)0x0) {
    local_14 = (int *)0x0;
  }
  else {
    local_14 = (int *)DAT_10032600[2];
  }
  local_8 = local_14;
  while (local_10 != (int *)0x0) {
    if (*local_10 == param_1) {
      if (local_10[2] != 0) {
        *(int *)(local_10[2] + 0xc) = local_10[3];
      }
      if (local_10[3] != 0) {
        *(int *)(local_10[3] + 8) = local_10[2];
      }
      if (local_10[4] != 0) {
        *(int *)(local_10[4] + 8) = *(int *)(local_10[4] + 8) + -1;
        if (*(int **)local_10[4] == local_10) {
          *(int *)local_10[4] = local_10[2];
        }
        if (*(int **)(local_10[4] + 4) == local_10) {
          *(int *)(local_10[4] + 4) = local_10[3];
        }
      }
      local_10[2] = 0;
      local_10[3] = 0;
      local_10[4] = 0;
      GlobalFree(local_10);
    }
    local_10 = local_8;
    if (local_8 == (int *)0x0) {
      local_18 = (int *)0x0;
    }
    else {
      local_18 = (int *)local_8[2];
    }
    local_8 = local_18;
  }
  return;
}



/* ==== FUN_100075fc @ 100075fc ==== 
 * signature: undefined __stdcall FUN_100075fc(undefined4 param_1)
 * body: 100075fc-10007915
 */

void FUN_100075fc(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  HWND pHVar3;
  UINT UVar4;
  WPARAM WVar5;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 *local_88;
  undefined4 local_7c;
  undefined1 local_74 [80];
  undefined4 local_24 [2];
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_10;
  
  if (DAT_1003a254 != 0) {
    if (DAT_1003a234 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a234,0xffffffff);
    }
    if (DAT_1003a294 == 0) {
      DAT_10032600 = (undefined4 *)0x0;
      DAT_10032604 = (undefined4 *)0x0;
      DAT_10032608 = 0;
      DAT_1003a294 = 1;
    }
    puVar2 = GlobalAlloc(0,0x14);
    _memset(puVar2,0,0x14);
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    if (puVar2[2] != 0) {
      *(undefined4 *)(puVar2[2] + 0xc) = puVar2[3];
    }
    if (puVar2[3] != 0) {
      *(undefined4 *)(puVar2[3] + 8) = puVar2[2];
    }
    if (puVar2[4] != 0) {
      *(int *)(puVar2[4] + 8) = *(int *)(puVar2[4] + 8) + -1;
      if (*(undefined4 **)puVar2[4] == puVar2) {
        *(undefined4 *)puVar2[4] = puVar2[2];
      }
      if (*(undefined4 **)(puVar2[4] + 4) == puVar2) {
        *(undefined4 *)(puVar2[4] + 4) = puVar2[3];
      }
    }
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[2] = 0;
    puVar2[3] = DAT_10032604;
    puVar2[4] = &DAT_10032600;
    puVar1 = puVar2;
    if (DAT_10032600 != (undefined4 *)0x0) {
      DAT_10032604[2] = puVar2;
      puVar1 = DAT_10032600;
    }
    DAT_10032600 = puVar1;
    DAT_10032608 = DAT_10032608 + 1;
    DAT_10032604 = puVar2;
    *puVar2 = param_1;
    puVar2[1] = 0x7f;
    if (DAT_1003a24c != (HWND)0x0) {
      _memset(&local_9c,0,0x28);
      local_9c = 5;
      local_98 = 0;
      local_94 = 0;
      FUN_1000ba60(local_74,&DAT_1002d284);
      local_88 = local_74;
      local_7c = param_1;
      puVar2 = &local_9c;
      WVar5 = 0;
      UVar4 = 0x1007;
      pHVar3 = GetDlgItem(DAT_1003a24c,0x3f2);
      SendMessageA(pHVar3,UVar4,WVar5,(LPARAM)puVar2);
      _memset(local_24,0,0x20);
      FUN_1000ba60(local_74,&DAT_1002d28c);
      local_18 = local_74;
      local_1c = DAT_1002cdd0;
      local_10 = 1;
      local_24[0] = 0xe;
      puVar2 = local_24;
      WVar5 = 1;
      UVar4 = 0x101b;
      pHVar3 = GetDlgItem(DAT_1003a24c,0x3f2);
      DAT_1002cdd4 = SendMessageA(pHVar3,UVar4,WVar5,(LPARAM)puVar2);
    }
    if (DAT_1003a234 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a234);
    }
  }
  return;
}



/* ==== FUN_10007916 @ 10007916 ==== 
 * signature: undefined __stdcall FUN_10007916(void)
 * body: 10007916-10007a27
 */

void FUN_10007916(void)

{
  undefined1 local_154 [8];
  undefined4 local_14c;
  undefined1 *local_140;
  WPARAM local_12c;
  undefined4 *local_128;
  int local_124;
  undefined4 local_120 [2];
  undefined4 local_118;
  undefined1 local_108 [256];
  HWND local_8;
  
  if (DAT_1003a24c != (HWND)0x0) {
    local_8 = GetDlgItem(DAT_1003a24c,0x3f2);
    local_124 = 0;
    for (local_128 = DAT_10032600; local_128 != (undefined4 *)0x0;
        local_128 = (undefined4 *)local_128[2]) {
      _memset(local_120,0,0x18);
      local_120[0] = 1;
      local_118 = *local_128;
      local_12c = SendMessageA(local_8,0x100d,0xffffffff,(LPARAM)local_120);
      FUN_1000ba60(local_108,&DAT_1002d290);
      local_14c = DAT_1002cdd4;
      local_140 = local_108;
      SendMessageA(local_8,0x102e,local_12c,(LPARAM)local_154);
      local_124 = local_124 + 1;
    }
  }
  return;
}



/* ==== FUN_10007a28 @ 10007a28 ==== 
 * signature: undefined __stdcall FUN_10007a28(int param_1, int param_2)
 * body: 10007a28-10007a76
 */

void FUN_10007a28(int param_1,int param_2)

{
  int *local_c;
  
  for (local_c = DAT_10032600; local_c != (int *)0x0; local_c = (int *)local_c[2]) {
    if (*local_c == param_1) {
      local_c[1] = param_2;
    }
  }
  thunk_FUN_10007916();
  return;
}



/* ==== FUN_10007a77 @ 10007a77 ==== 
 * signature: undefined4 __stdcall FUN_10007a77(void)
 * body: 10007a77-10007b92
 */

undefined4 FUN_10007a77(void)

{
  int local_8;
  
  local_8 = 7;
  while ((local_8 != 2 && (local_8 != -1))) {
    switch(local_8) {
    case 3:
      local_8 = DialogBoxParamA(DAT_1003a22c,(LPCSTR)0x65,(HWND)0x0,thunk_FUN_100021c8,0);
      DAT_1003a240 = 0;
      break;
    case 4:
      local_8 = DialogBoxParamA(DAT_1003a22c,(LPCSTR)0x66,(HWND)0x0,thunk_FUN_1000370a,0);
      DAT_1003a244 = 0;
      break;
    case 5:
      local_8 = DialogBoxParamA(DAT_1003a22c,(LPCSTR)0x67,(HWND)0x0,thunk_FUN_100044b5,0);
      DAT_1003a248 = 0;
      break;
    case 6:
      local_8 = DialogBoxParamA(DAT_1003a22c,(LPCSTR)0x68,(HWND)0x0,thunk_FUN_10005d9f,0);
      DAT_1003a24c = 0;
      break;
    case 7:
      local_8 = DialogBoxParamA(DAT_1003a22c,(LPCSTR)0x69,(HWND)0x0,thunk_FUN_10004ead,0);
      DAT_1003a250 = 0;
      break;
    default:
      local_8 = 2;
    }
  }
  return 0;
}



/* ==== FUN_10007ba7 @ 10007ba7 ==== 
 * signature: undefined __stdcall FUN_10007ba7(undefined4 * param_1)
 * body: 10007ba7-10007c16
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10007ba7(undefined4 *param_1)

{
  thunk_FUN_1000ae32((HMODULE)*param_1);
  if ((DAT_1003a254 != 0) && (DAT_1003a230 == (HANDLE)0x0)) {
    InitCommonControls();
    DAT_1003a234 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    _DAT_1003a23c = param_1[1];
    DAT_1003a22c = thunk_FUN_10009d94();
    DAT_1003a230 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_10007a77,(LPVOID)0x0,0,
                                &DAT_1003a238);
  }
  return;
}



/* ==== FUN_10007c17 @ 10007c17 ==== 
 * signature: undefined __stdcall FUN_10007c17(void)
 * body: 10007c17-100081f1
 */

void FUN_10007c17(void)

{
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_1003a254 != 0) {
    PostThreadMessageA(DAT_1003a238,0x12,0,0);
    WaitForSingleObject(DAT_1003a230,50000);
    CloseHandle(DAT_1003a230);
    CloseHandle(DAT_1003a234);
    DAT_1003a234 = (HANDLE)0x0;
  }
  local_30 = DAT_100325f0;
  if (DAT_100325f0 == (HGLOBAL)0x0) {
    local_38 = (HGLOBAL)0x0;
  }
  else {
    local_38 = *(HGLOBAL *)((int)DAT_100325f0 + 0x58);
  }
  local_10 = local_38;
  while (local_30 != (HGLOBAL)0x0) {
    local_14 = *(HGLOBAL *)((int)local_30 + 0x4c);
    if (local_14 == (HGLOBAL)0x0) {
      local_40 = (HGLOBAL)0x0;
    }
    else {
      local_40 = *(HGLOBAL *)((int)local_14 + 0x10);
    }
    local_24 = local_40;
    while (local_14 != (HGLOBAL)0x0) {
      if (*(int *)((int)local_14 + 0x10) != 0) {
        *(undefined4 *)(*(int *)((int)local_14 + 0x10) + 0x14) =
             *(undefined4 *)((int)local_14 + 0x14);
      }
      if (*(int *)((int)local_14 + 0x14) != 0) {
        *(undefined4 *)(*(int *)((int)local_14 + 0x14) + 0x10) =
             *(undefined4 *)((int)local_14 + 0x10);
      }
      if (*(int *)((int)local_14 + 0x18) != 0) {
        *(int *)(*(int *)((int)local_14 + 0x18) + 8) =
             *(int *)(*(int *)((int)local_14 + 0x18) + 8) + -1;
        if ((HGLOBAL)**(int **)((int)local_14 + 0x18) == local_14) {
          **(undefined4 **)((int)local_14 + 0x18) = *(undefined4 *)((int)local_14 + 0x10);
        }
        if (*(HGLOBAL *)(*(int *)((int)local_14 + 0x18) + 4) == local_14) {
          *(undefined4 *)(*(int *)((int)local_14 + 0x18) + 4) =
               *(undefined4 *)((int)local_14 + 0x14);
        }
      }
      *(undefined4 *)((int)local_14 + 0x10) = 0;
      *(undefined4 *)((int)local_14 + 0x14) = 0;
      *(undefined4 *)((int)local_14 + 0x18) = 0;
      GlobalFree(local_14);
      local_14 = local_24;
      if (local_24 == (HGLOBAL)0x0) {
        local_44 = (HGLOBAL)0x0;
      }
      else {
        local_44 = *(HGLOBAL *)((int)local_24 + 0x10);
      }
      local_24 = local_44;
    }
    if (*(int *)((int)local_30 + 0x58) != 0) {
      *(undefined4 *)(*(int *)((int)local_30 + 0x58) + 0x5c) = *(undefined4 *)((int)local_30 + 0x5c)
      ;
    }
    if (*(int *)((int)local_30 + 0x5c) != 0) {
      *(undefined4 *)(*(int *)((int)local_30 + 0x5c) + 0x58) = *(undefined4 *)((int)local_30 + 0x58)
      ;
    }
    if (*(int *)((int)local_30 + 0x60) != 0) {
      *(int *)(*(int *)((int)local_30 + 0x60) + 8) =
           *(int *)(*(int *)((int)local_30 + 0x60) + 8) + -1;
      if ((HGLOBAL)**(int **)((int)local_30 + 0x60) == local_30) {
        **(undefined4 **)((int)local_30 + 0x60) = *(undefined4 *)((int)local_30 + 0x58);
      }
      if (*(HGLOBAL *)(*(int *)((int)local_30 + 0x60) + 4) == local_30) {
        *(undefined4 *)(*(int *)((int)local_30 + 0x60) + 4) = *(undefined4 *)((int)local_30 + 0x5c);
      }
    }
    *(undefined4 *)((int)local_30 + 0x58) = 0;
    *(undefined4 *)((int)local_30 + 0x5c) = 0;
    *(undefined4 *)((int)local_30 + 0x60) = 0;
    GlobalFree(local_30);
    local_30 = local_10;
    if (local_10 == (HGLOBAL)0x0) {
      local_3c = (HGLOBAL)0x0;
    }
    else {
      local_3c = *(HGLOBAL *)((int)local_10 + 0x58);
    }
    local_10 = local_3c;
  }
  local_2c = DAT_1003a220;
  if (DAT_1003a220 == (HGLOBAL)0x0) {
    local_48 = (HGLOBAL)0x0;
  }
  else {
    local_48 = *(HGLOBAL *)((int)DAT_1003a220 + 0x58);
  }
  local_8 = local_48;
  while (local_2c != (HGLOBAL)0x0) {
    if (*(int *)((int)local_2c + 0x58) != 0) {
      *(undefined4 *)(*(int *)((int)local_2c + 0x58) + 0x5c) = *(undefined4 *)((int)local_2c + 0x5c)
      ;
    }
    if (*(int *)((int)local_2c + 0x5c) != 0) {
      *(undefined4 *)(*(int *)((int)local_2c + 0x5c) + 0x58) = *(undefined4 *)((int)local_2c + 0x58)
      ;
    }
    if (*(int *)((int)local_2c + 0x60) != 0) {
      *(int *)(*(int *)((int)local_2c + 0x60) + 8) =
           *(int *)(*(int *)((int)local_2c + 0x60) + 8) + -1;
      if ((HGLOBAL)**(int **)((int)local_2c + 0x60) == local_2c) {
        **(undefined4 **)((int)local_2c + 0x60) = *(undefined4 *)((int)local_2c + 0x58);
      }
      if (*(HGLOBAL *)(*(int *)((int)local_2c + 0x60) + 4) == local_2c) {
        *(undefined4 *)(*(int *)((int)local_2c + 0x60) + 4) = *(undefined4 *)((int)local_2c + 0x5c);
      }
    }
    *(undefined4 *)((int)local_2c + 0x58) = 0;
    *(undefined4 *)((int)local_2c + 0x5c) = 0;
    *(undefined4 *)((int)local_2c + 0x60) = 0;
    GlobalFree(local_2c);
    local_2c = local_8;
    if (local_8 == (HGLOBAL)0x0) {
      local_4c = (HGLOBAL)0x0;
    }
    else {
      local_4c = *(HGLOBAL *)((int)local_8 + 0x58);
    }
    local_8 = local_4c;
  }
  local_c = DAT_10032610;
  if (DAT_10032610 == (HGLOBAL)0x0) {
    local_50 = (HGLOBAL)0x0;
  }
  else {
    local_50 = *(HGLOBAL *)((int)DAT_10032610 + 0x38);
  }
  local_34 = local_50;
  while (local_c != (HGLOBAL)0x0) {
    if (*(int *)((int)local_c + 0x38) != 0) {
      *(undefined4 *)(*(int *)((int)local_c + 0x38) + 0x3c) = *(undefined4 *)((int)local_c + 0x3c);
    }
    if (*(int *)((int)local_c + 0x3c) != 0) {
      *(undefined4 *)(*(int *)((int)local_c + 0x3c) + 0x38) = *(undefined4 *)((int)local_c + 0x38);
    }
    if (*(int *)((int)local_c + 0x40) != 0) {
      *(int *)(*(int *)((int)local_c + 0x40) + 8) = *(int *)(*(int *)((int)local_c + 0x40) + 8) + -1
      ;
      if ((HGLOBAL)**(int **)((int)local_c + 0x40) == local_c) {
        **(undefined4 **)((int)local_c + 0x40) = *(undefined4 *)((int)local_c + 0x38);
      }
      if (*(HGLOBAL *)(*(int *)((int)local_c + 0x40) + 4) == local_c) {
        *(undefined4 *)(*(int *)((int)local_c + 0x40) + 4) = *(undefined4 *)((int)local_c + 0x3c);
      }
    }
    *(undefined4 *)((int)local_c + 0x38) = 0;
    *(undefined4 *)((int)local_c + 0x3c) = 0;
    *(undefined4 *)((int)local_c + 0x40) = 0;
    GlobalFree(local_c);
    local_c = local_34;
    if (local_34 == (HGLOBAL)0x0) {
      local_54 = (HGLOBAL)0x0;
    }
    else {
      local_54 = *(HGLOBAL *)((int)local_34 + 0x38);
    }
    local_34 = local_54;
  }
  local_1c = DAT_10032600;
  if (DAT_10032600 == (HGLOBAL)0x0) {
    local_58 = (HGLOBAL)0x0;
  }
  else {
    local_58 = *(HGLOBAL *)((int)DAT_10032600 + 8);
  }
  local_18 = local_58;
  while (local_1c != (HGLOBAL)0x0) {
    if (*(int *)((int)local_1c + 8) != 0) {
      *(undefined4 *)(*(int *)((int)local_1c + 8) + 0xc) = *(undefined4 *)((int)local_1c + 0xc);
    }
    if (*(int *)((int)local_1c + 0xc) != 0) {
      *(undefined4 *)(*(int *)((int)local_1c + 0xc) + 8) = *(undefined4 *)((int)local_1c + 8);
    }
    if (*(int *)((int)local_1c + 0x10) != 0) {
      *(int *)(*(int *)((int)local_1c + 0x10) + 8) =
           *(int *)(*(int *)((int)local_1c + 0x10) + 8) + -1;
      if ((HGLOBAL)**(int **)((int)local_1c + 0x10) == local_1c) {
        **(undefined4 **)((int)local_1c + 0x10) = *(undefined4 *)((int)local_1c + 8);
      }
      if (*(HGLOBAL *)(*(int *)((int)local_1c + 0x10) + 4) == local_1c) {
        *(undefined4 *)(*(int *)((int)local_1c + 0x10) + 4) = *(undefined4 *)((int)local_1c + 0xc);
      }
    }
    *(undefined4 *)((int)local_1c + 8) = 0;
    *(undefined4 *)((int)local_1c + 0xc) = 0;
    *(undefined4 *)((int)local_1c + 0x10) = 0;
    GlobalFree(local_1c);
    local_1c = local_18;
    if (local_18 == (HGLOBAL)0x0) {
      local_5c = (HGLOBAL)0x0;
    }
    else {
      local_5c = *(HGLOBAL *)((int)local_18 + 8);
    }
    local_18 = local_5c;
  }
  return;
}



/* ==== FUN_100081f2 @ 100081f2 ==== 
 * signature: undefined __stdcall FUN_100081f2(void)
 * body: 100081f2-10008200
 */

void FUN_100081f2(void)

{
  DAT_1003a254 = 1;
  return;
}



/* ==== FUN_10008201 @ 10008201 ==== 
 * signature: undefined4 __stdcall FUN_10008201(void)
 * body: 10008201-1000820a
 */

undefined4 FUN_10008201(void)

{
  return DAT_1003a254;
}



/* ==== FUN_1000820b @ 1000820b ==== 
 * signature: undefined4 __stdcall FUN_1000820b(void)
 * body: 1000820b-10008221
 */

undefined4 FUN_1000820b(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1003a268;
  if (DAT_1003a244 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10008222 @ 10008222 ==== 
 * signature: undefined4 __stdcall FUN_10008222(void)
 * body: 10008222-10008257
 */

undefined4 FUN_10008222(void)

{
  LRESULT LVar1;
  
  if ((DAT_1003a244 != (HWND)0x0) &&
     (LVar1 = SendDlgItemMessageA(DAT_1003a244,0x408,0xf0,0,0), LVar1 == 1)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10008258 @ 10008258 ==== 
 * signature: undefined __stdcall FUN_10008258(void)
 * body: 10008258-1000825e
 */

void FUN_10008258(void)

{
  return;
}



/* ==== FUN_1000825f @ 1000825f ==== 
 * signature: undefined __stdcall FUN_1000825f(void)
 * body: 1000825f-10008265
 */

void FUN_1000825f(void)

{
  return;
}



/* ==== FUN_10008266 @ 10008266 ==== 
 * signature: undefined __stdcall FUN_10008266(void)
 * body: 10008266-100082a2
 */

void FUN_10008266(void)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  if ((DAT_1003a254 != 0) && (DAT_1003a244 != (HWND)0x0)) {
    lParam = 0;
    wParam = 0;
    Msg = 0x1009;
    hWnd = GetDlgItem(DAT_1003a244,0x3f2);
    SendMessageA(hWnd,Msg,wParam,lParam);
    thunk_FUN_1000356d();
  }
  return;
}



/* ==== FUN_10009d10 @ 10009d10 ==== 
 * signature: undefined __stdcall FUN_10009d10(void)
 * body: 10009d10-10009d29
 */

void FUN_10009d10(void)

{
  if (DAT_1003bba8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bba8)();
  return;
}



/* ==== FUN_10009d2a @ 10009d2a ==== 
 * signature: undefined4 __stdcall FUN_10009d2a(void)
 * body: 10009d2a-10009d3b
 */

undefined4 FUN_10009d2a(void)

{
  return 0;
}



/* ==== FUN_10009d3c @ 10009d3c ==== 
 * signature: undefined __stdcall FUN_10009d3c(void)
 * body: 10009d3c-10009d55
 */

void FUN_10009d3c(void)

{
  if (DAT_1003bbac == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbac)();
  return;
}



/* ==== FUN_10009d56 @ 10009d56 ==== 
 * signature: undefined4 __stdcall FUN_10009d56(void)
 * body: 10009d56-10009d67
 */

undefined4 FUN_10009d56(void)

{
  return 0;
}



/* ==== FUN_10009d68 @ 10009d68 ==== 
 * signature: undefined __stdcall FUN_10009d68(void)
 * body: 10009d68-10009d81
 */

void FUN_10009d68(void)

{
  if (DAT_1003bbb0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbb0)();
  return;
}



/* ==== FUN_10009d82 @ 10009d82 ==== 
 * signature: undefined4 __stdcall FUN_10009d82(void)
 * body: 10009d82-10009d93
 */

undefined4 FUN_10009d82(void)

{
  return 0;
}



/* ==== FUN_10009d94 @ 10009d94 ==== 
 * signature: undefined __stdcall FUN_10009d94(void)
 * body: 10009d94-10009dad
 */

void FUN_10009d94(void)

{
  if (DAT_1003bbb4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbb4)();
  return;
}



/* ==== FUN_10009dae @ 10009dae ==== 
 * signature: undefined4 __stdcall FUN_10009dae(void)
 * body: 10009dae-10009dbf
 */

undefined4 FUN_10009dae(void)

{
  return 0;
}



/* ==== FUN_10009dc0 @ 10009dc0 ==== 
 * signature: undefined __stdcall FUN_10009dc0(void)
 * body: 10009dc0-10009dd9
 */

void FUN_10009dc0(void)

{
  if (DAT_1003bbb8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbb8)();
  return;
}



/* ==== FUN_10009dda @ 10009dda ==== 
 * signature: undefined4 __stdcall FUN_10009dda(void)
 * body: 10009dda-10009deb
 */

undefined4 FUN_10009dda(void)

{
  return 0;
}



/* ==== FUN_10009dec @ 10009dec ==== 
 * signature: undefined __stdcall FUN_10009dec(void)
 * body: 10009dec-10009e05
 */

void FUN_10009dec(void)

{
  if (DAT_1003bbbc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbbc)();
  return;
}



/* ==== FUN_10009e06 @ 10009e06 ==== 
 * signature: undefined4 __stdcall FUN_10009e06(void)
 * body: 10009e06-10009e17
 */

undefined4 FUN_10009e06(void)

{
  return 0;
}



/* ==== FUN_10009e18 @ 10009e18 ==== 
 * signature: undefined __thiscall FUN_10009e18(void * this, undefined2 param_1, undefined4 param_2)
 * body: 10009e18-10009e3c
 */

void __thiscall FUN_10009e18(void *this,undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = (undefined2)((uint)this >> 0x10);
  if (DAT_1003bbc0 == (code *)0x0) {
    DebugBreak();
    uVar1 = extraout_var;
  }
  (*DAT_1003bbc0)(CONCAT22(uVar1,param_1),param_2);
  return;
}



/* ==== FUN_10009e3d @ 10009e3d ==== 
 * signature: undefined __stdcall FUN_10009e3d(void)
 * body: 10009e3d-10009e43
 */

void FUN_10009e3d(void)

{
  return;
}



/* ==== FUN_10009e44 @ 10009e44 ==== 
 * signature: undefined __fastcall FUN_10009e44(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10009e44-10009e6c
 */

void __fastcall
FUN_10009e44(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = (undefined2)((uint)param_2 >> 0x10);
  if (DAT_1003bbc4 == (code *)0x0) {
    DebugBreak();
    uVar1 = extraout_var;
  }
  (*DAT_1003bbc4)(CONCAT22(uVar1,param_3),param_4,param_5);
  return;
}



/* ==== FUN_10009e6d @ 10009e6d ==== 
 * signature: undefined __stdcall FUN_10009e6d(void)
 * body: 10009e6d-10009e73
 */

void FUN_10009e6d(void)

{
  return;
}



/* ==== FUN_10009e74 @ 10009e74 ==== 
 * signature: undefined __stdcall FUN_10009e74(undefined4 param_1)
 * body: 10009e74-10009e93
 */

void FUN_10009e74(undefined4 param_1)

{
  if (DAT_1003bbc8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbc8)(param_1);
  return;
}



/* ==== FUN_10009e94 @ 10009e94 ==== 
 * signature: undefined4 __stdcall FUN_10009e94(void)
 * body: 10009e94-10009ea7
 */

undefined4 FUN_10009e94(void)

{
  return 0;
}



/* ==== FUN_10009ea8 @ 10009ea8 ==== 
 * signature: undefined __stdcall FUN_10009ea8(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10009ea8-10009ecf
 */

void FUN_10009ea8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bbcc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbcc)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10009ed0 @ 10009ed0 ==== 
 * signature: undefined __stdcall FUN_10009ed0(void)
 * body: 10009ed0-10009ed6
 */

void FUN_10009ed0(void)

{
  return;
}



/* ==== FUN_10009ed7 @ 10009ed7 ==== 
 * signature: undefined __stdcall FUN_10009ed7(undefined4 param_1)
 * body: 10009ed7-10009ef6
 */

void FUN_10009ed7(undefined4 param_1)

{
  if (DAT_1003bbd0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbd0)(param_1);
  return;
}



/* ==== FUN_10009ef7 @ 10009ef7 ==== 
 * signature: undefined4 __stdcall FUN_10009ef7(void)
 * body: 10009ef7-10009f0a
 */

undefined4 FUN_10009ef7(void)

{
  return 0;
}



/* ==== FUN_10009f0b @ 10009f0b ==== 
 * signature: undefined __stdcall FUN_10009f0b(void)
 * body: 10009f0b-10009f24
 */

void FUN_10009f0b(void)

{
  if (DAT_1003bbd4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbd4)();
  return;
}



/* ==== FUN_10009f25 @ 10009f25 ==== 
 * signature: undefined __stdcall FUN_10009f25(void)
 * body: 10009f25-10009f29
 */

void FUN_10009f25(void)

{
  return;
}



/* ==== FUN_10009f2a @ 10009f2a ==== 
 * signature: undefined __stdcall FUN_10009f2a(void)
 * body: 10009f2a-10009f43
 */

void FUN_10009f2a(void)

{
  if (DAT_1003bbd8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbd8)();
  return;
}



/* ==== FUN_10009f44 @ 10009f44 ==== 
 * signature: undefined __stdcall FUN_10009f44(void)
 * body: 10009f44-10009f48
 */

void FUN_10009f44(void)

{
  return;
}



/* ==== FUN_10009f49 @ 10009f49 ==== 
 * signature: undefined __stdcall FUN_10009f49(undefined4 param_1)
 * body: 10009f49-10009f68
 */

void FUN_10009f49(undefined4 param_1)

{
  if (DAT_1003bbdc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbdc)(param_1);
  return;
}



/* ==== FUN_10009f69 @ 10009f69 ==== 
 * signature: undefined4 __stdcall FUN_10009f69(void)
 * body: 10009f69-10009f7c
 */

undefined4 FUN_10009f69(void)

{
  return 0;
}



/* ==== FUN_10009f7d @ 10009f7d ==== 
 * signature: undefined __stdcall FUN_10009f7d(undefined4 param_1, undefined4 param_2)
 * body: 10009f7d-10009fa0
 */

void FUN_10009f7d(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bbe0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbe0)(param_1,param_2);
  return;
}



/* ==== FUN_10009fa1 @ 10009fa1 ==== 
 * signature: undefined4 __stdcall FUN_10009fa1(void)
 * body: 10009fa1-10009fb4
 */

undefined4 FUN_10009fa1(void)

{
  return 0;
}



/* ==== FUN_10009fb5 @ 10009fb5 ==== 
 * signature: undefined __stdcall FUN_10009fb5(undefined4 param_1)
 * body: 10009fb5-10009fd4
 */

void FUN_10009fb5(undefined4 param_1)

{
  if (DAT_1003bbe4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbe4)(param_1);
  return;
}



/* ==== FUN_10009fd5 @ 10009fd5 ==== 
 * signature: undefined __stdcall FUN_10009fd5(void)
 * body: 10009fd5-10009fdb
 */

void FUN_10009fd5(void)

{
  return;
}



/* ==== FUN_10009fdc @ 10009fdc ==== 
 * signature: undefined __stdcall FUN_10009fdc(undefined1 param_1, undefined4 param_2)
 * body: 10009fdc-10009fff
 */

void FUN_10009fdc(undefined1 param_1,undefined4 param_2)

{
  if (DAT_1003bbe8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbe8)(param_1,param_2);
  return;
}



/* ==== FUN_1000a000 @ 1000a000 ==== 
 * signature: undefined4 __stdcall FUN_1000a000(void)
 * body: 1000a000-1000a013
 */

undefined4 FUN_1000a000(void)

{
  return 0;
}



/* ==== FUN_1000a014 @ 1000a014 ==== 
 * signature: undefined __stdcall FUN_1000a014(undefined1 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a014-1000a03b
 */

void FUN_1000a014(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bbec == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbec)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a03c @ 1000a03c ==== 
 * signature: undefined4 __stdcall FUN_1000a03c(void)
 * body: 1000a03c-1000a04f
 */

undefined4 FUN_1000a03c(void)

{
  return 0;
}



/* ==== FUN_1000a050 @ 1000a050 ==== 
 * signature: undefined __stdcall FUN_1000a050(undefined1 param_1, undefined4 param_2)
 * body: 1000a050-1000a073
 */

void FUN_1000a050(undefined1 param_1,undefined4 param_2)

{
  if (DAT_1003bbf0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbf0)(param_1,param_2);
  return;
}



/* ==== FUN_1000a074 @ 1000a074 ==== 
 * signature: undefined __stdcall FUN_1000a074(void)
 * body: 1000a074-1000a07a
 */

void FUN_1000a074(void)

{
  return;
}



/* ==== FUN_1000a07b @ 1000a07b ==== 
 * signature: undefined __stdcall FUN_1000a07b(undefined1 param_1, undefined4 param_2)
 * body: 1000a07b-1000a09e
 */

void FUN_1000a07b(undefined1 param_1,undefined4 param_2)

{
  if (DAT_1003bbf4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbf4)(param_1,param_2);
  return;
}



/* ==== FUN_1000a09f @ 1000a09f ==== 
 * signature: undefined __stdcall FUN_1000a09f(void)
 * body: 1000a09f-1000a0a5
 */

void FUN_1000a09f(void)

{
  return;
}



/* ==== FUN_1000a0a6 @ 1000a0a6 ==== 
 * signature: undefined __stdcall FUN_1000a0a6(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000a0a6-1000a0d1
 */

void FUN_1000a0a6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1003bbf8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbf8)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a0d2 @ 1000a0d2 ==== 
 * signature: undefined4 __stdcall FUN_1000a0d2(void)
 * body: 1000a0d2-1000a0e5
 */

undefined4 FUN_1000a0d2(void)

{
  return 0;
}



/* ==== FUN_1000a0e6 @ 1000a0e6 ==== 
 * signature: undefined __stdcall FUN_1000a0e6(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 1000a0e6-1000a115
 */

void FUN_1000a0e6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (DAT_1003bbfc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bbfc)(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_1000a116 @ 1000a116 ==== 
 * signature: undefined4 __stdcall FUN_1000a116(void)
 * body: 1000a116-1000a129
 */

undefined4 FUN_1000a116(void)

{
  return 0;
}



/* ==== FUN_1000a12a @ 1000a12a ==== 
 * signature: undefined __stdcall FUN_1000a12a(undefined4 param_1)
 * body: 1000a12a-1000a149
 */

void FUN_1000a12a(undefined4 param_1)

{
  if (DAT_1003bc00 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc00)(param_1);
  return;
}



/* ==== FUN_1000a14a @ 1000a14a ==== 
 * signature: undefined4 __stdcall FUN_1000a14a(void)
 * body: 1000a14a-1000a15d
 */

undefined4 FUN_1000a14a(void)

{
  return 0;
}



/* ==== FUN_1000a15e @ 1000a15e ==== 
 * signature: undefined __stdcall FUN_1000a15e(undefined4 param_1)
 * body: 1000a15e-1000a17d
 */

void FUN_1000a15e(undefined4 param_1)

{
  if (DAT_1003bc04 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc04)(param_1);
  return;
}



/* ==== FUN_1000a17e @ 1000a17e ==== 
 * signature: undefined4 __stdcall FUN_1000a17e(void)
 * body: 1000a17e-1000a191
 */

undefined4 FUN_1000a17e(void)

{
  return 0;
}



/* ==== FUN_1000a192 @ 1000a192 ==== 
 * signature: undefined __stdcall FUN_1000a192(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a192-1000a1b9
 */

void FUN_1000a192(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bc08 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc08)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a1ba @ 1000a1ba ==== 
 * signature: undefined4 __stdcall FUN_1000a1ba(void)
 * body: 1000a1ba-1000a1cd
 */

undefined4 FUN_1000a1ba(void)

{
  return 0;
}



/* ==== FUN_1000a1ce @ 1000a1ce ==== 
 * signature: undefined __stdcall FUN_1000a1ce(undefined4 param_1)
 * body: 1000a1ce-1000a1ed
 */

void FUN_1000a1ce(undefined4 param_1)

{
  if (DAT_1003bc0c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc0c)(param_1);
  return;
}



/* ==== FUN_1000a1ee @ 1000a1ee ==== 
 * signature: undefined __stdcall FUN_1000a1ee(void)
 * body: 1000a1ee-1000a1f4
 */

void FUN_1000a1ee(void)

{
  return;
}



/* ==== FUN_1000a1f5 @ 1000a1f5 ==== 
 * signature: undefined __stdcall FUN_1000a1f5(undefined4 param_1)
 * body: 1000a1f5-1000a214
 */

void FUN_1000a1f5(undefined4 param_1)

{
  if (DAT_1003bc10 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc10)(param_1);
  return;
}



/* ==== FUN_1000a215 @ 1000a215 ==== 
 * signature: undefined __stdcall FUN_1000a215(void)
 * body: 1000a215-1000a21b
 */

void FUN_1000a215(void)

{
  return;
}



/* ==== FUN_1000a21c @ 1000a21c ==== 
 * signature: undefined __stdcall FUN_1000a21c(void)
 * body: 1000a21c-1000a235
 */

void FUN_1000a21c(void)

{
  if (DAT_1003bc14 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc14)();
  return;
}



/* ==== FUN_1000a236 @ 1000a236 ==== 
 * signature: undefined __stdcall FUN_1000a236(void)
 * body: 1000a236-1000a23a
 */

void FUN_1000a236(void)

{
  return;
}



/* ==== FUN_1000a23b @ 1000a23b ==== 
 * signature: undefined __stdcall FUN_1000a23b(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a23b-1000a262
 */

void FUN_1000a23b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bc18 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc18)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a263 @ 1000a263 ==== 
 * signature: undefined4 __stdcall FUN_1000a263(void)
 * body: 1000a263-1000a276
 */

undefined4 FUN_1000a263(void)

{
  return 0;
}



/* ==== FUN_1000a277 @ 1000a277 ==== 
 * signature: undefined __stdcall FUN_1000a277(void)
 * body: 1000a277-1000a290
 */

void FUN_1000a277(void)

{
  if (DAT_1003bc1c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc1c)();
  return;
}



/* ==== FUN_1000a291 @ 1000a291 ==== 
 * signature: undefined4 __stdcall FUN_1000a291(void)
 * body: 1000a291-1000a2a2
 */

undefined4 FUN_1000a291(void)

{
  return 0;
}



/* ==== FUN_1000a2a3 @ 1000a2a3 ==== 
 * signature: undefined __stdcall FUN_1000a2a3(undefined4 param_1)
 * body: 1000a2a3-1000a2c2
 */

void FUN_1000a2a3(undefined4 param_1)

{
  if (DAT_1003bc20 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc20)(param_1);
  return;
}



/* ==== FUN_1000a2c3 @ 1000a2c3 ==== 
 * signature: undefined4 __stdcall FUN_1000a2c3(void)
 * body: 1000a2c3-1000a2d6
 */

undefined4 FUN_1000a2c3(void)

{
  return 0;
}



/* ==== FUN_1000a2d7 @ 1000a2d7 ==== 
 * signature: undefined __stdcall FUN_1000a2d7(undefined4 param_1)
 * body: 1000a2d7-1000a2f6
 */

void FUN_1000a2d7(undefined4 param_1)

{
  if (DAT_1003bc24 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc24)(param_1);
  return;
}



/* ==== FUN_1000a2f7 @ 1000a2f7 ==== 
 * signature: undefined4 __stdcall FUN_1000a2f7(void)
 * body: 1000a2f7-1000a30a
 */

undefined4 FUN_1000a2f7(void)

{
  return 0;
}



/* ==== FUN_1000a30b @ 1000a30b ==== 
 * signature: undefined __stdcall FUN_1000a30b(undefined4 param_1, undefined4 param_2)
 * body: 1000a30b-1000a32e
 */

void FUN_1000a30b(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bc28 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc28)(param_1,param_2);
  return;
}



/* ==== FUN_1000a32f @ 1000a32f ==== 
 * signature: undefined __stdcall FUN_1000a32f(void)
 * body: 1000a32f-1000a335
 */

void FUN_1000a32f(void)

{
  return;
}



/* ==== FUN_1000a336 @ 1000a336 ==== 
 * signature: undefined __stdcall FUN_1000a336(undefined4 param_1)
 * body: 1000a336-1000a355
 */

void FUN_1000a336(undefined4 param_1)

{
  if (DAT_1003bc2c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc2c)(param_1);
  return;
}



/* ==== FUN_1000a356 @ 1000a356 ==== 
 * signature: undefined __stdcall FUN_1000a356(void)
 * body: 1000a356-1000a35c
 */

void FUN_1000a356(void)

{
  return;
}



/* ==== FUN_1000a35d @ 1000a35d ==== 
 * signature: undefined __stdcall FUN_1000a35d(void)
 * body: 1000a35d-1000a376
 */

void FUN_1000a35d(void)

{
  if (DAT_1003bc30 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc30)();
  return;
}



/* ==== FUN_1000a377 @ 1000a377 ==== 
 * signature: undefined4 __stdcall FUN_1000a377(void)
 * body: 1000a377-1000a388
 */

undefined4 FUN_1000a377(void)

{
  return 0;
}



/* ==== FUN_1000a389 @ 1000a389 ==== 
 * signature: undefined __stdcall FUN_1000a389(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a389-1000a3b0
 */

void FUN_1000a389(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bc34 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc34)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a3b1 @ 1000a3b1 ==== 
 * signature: undefined4 __stdcall FUN_1000a3b1(void)
 * body: 1000a3b1-1000a3c4
 */

undefined4 FUN_1000a3b1(void)

{
  return 0;
}



/* ==== FUN_1000a3c5 @ 1000a3c5 ==== 
 * signature: undefined __stdcall FUN_1000a3c5(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a3c5-1000a3ec
 */

void FUN_1000a3c5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bc38 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc38)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a3ed @ 1000a3ed ==== 
 * signature: undefined4 __stdcall FUN_1000a3ed(void)
 * body: 1000a3ed-1000a400
 */

undefined4 FUN_1000a3ed(void)

{
  return 0;
}



/* ==== FUN_1000a401 @ 1000a401 ==== 
 * signature: undefined __stdcall FUN_1000a401(undefined4 param_1)
 * body: 1000a401-1000a420
 */

void FUN_1000a401(undefined4 param_1)

{
  if (DAT_1003bc3c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc3c)(param_1);
  return;
}



/* ==== FUN_1000a421 @ 1000a421 ==== 
 * signature: undefined4 __stdcall FUN_1000a421(void)
 * body: 1000a421-1000a434
 */

undefined4 FUN_1000a421(void)

{
  return 0;
}



/* ==== FUN_1000a435 @ 1000a435 ==== 
 * signature: undefined __stdcall FUN_1000a435(undefined4 param_1)
 * body: 1000a435-1000a454
 */

void FUN_1000a435(undefined4 param_1)

{
  if (DAT_1003bc40 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc40)(param_1);
  return;
}



/* ==== FUN_1000a455 @ 1000a455 ==== 
 * signature: undefined __stdcall FUN_1000a455(void)
 * body: 1000a455-1000a45b
 */

void FUN_1000a455(void)

{
  return;
}



/* ==== FUN_1000a45c @ 1000a45c ==== 
 * signature: undefined __stdcall FUN_1000a45c(void)
 * body: 1000a45c-1000a475
 */

void FUN_1000a45c(void)

{
  if (DAT_1003bc44 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc44)();
  return;
}



/* ==== FUN_1000a476 @ 1000a476 ==== 
 * signature: undefined4 __stdcall FUN_1000a476(void)
 * body: 1000a476-1000a487
 */

undefined4 FUN_1000a476(void)

{
  return 0;
}



/* ==== FUN_1000a488 @ 1000a488 ==== 
 * signature: undefined __stdcall FUN_1000a488(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000a488-1000a4b3
 */

void FUN_1000a488(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1003bc48 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc48)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a4b4 @ 1000a4b4 ==== 
 * signature: undefined4 __stdcall FUN_1000a4b4(void)
 * body: 1000a4b4-1000a4c7
 */

undefined4 FUN_1000a4b4(void)

{
  return 0;
}



/* ==== FUN_1000a4c8 @ 1000a4c8 ==== 
 * signature: undefined __stdcall FUN_1000a4c8(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a4c8-1000a4ef
 */

void FUN_1000a4c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bc4c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc4c)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a4f0 @ 1000a4f0 ==== 
 * signature: undefined __stdcall FUN_1000a4f0(void)
 * body: 1000a4f0-1000a4f6
 */

void FUN_1000a4f0(void)

{
  return;
}



/* ==== FUN_1000a4f7 @ 1000a4f7 ==== 
 * signature: undefined __stdcall FUN_1000a4f7(void)
 * body: 1000a4f7-1000a510
 */

void FUN_1000a4f7(void)

{
  if (DAT_1003bc50 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc50)();
  return;
}



/* ==== FUN_1000a511 @ 1000a511 ==== 
 * signature: undefined4 __stdcall FUN_1000a511(void)
 * body: 1000a511-1000a522
 */

undefined4 FUN_1000a511(void)

{
  return 0;
}



/* ==== FUN_1000a523 @ 1000a523 ==== 
 * signature: undefined __stdcall FUN_1000a523(undefined4 param_1)
 * body: 1000a523-1000a542
 */

void FUN_1000a523(undefined4 param_1)

{
  if (DAT_1003bc54 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc54)(param_1);
  return;
}



/* ==== FUN_1000a543 @ 1000a543 ==== 
 * signature: undefined4 __stdcall FUN_1000a543(void)
 * body: 1000a543-1000a556
 */

undefined4 FUN_1000a543(void)

{
  return 0;
}



/* ==== FUN_1000a557 @ 1000a557 ==== 
 * signature: undefined __stdcall FUN_1000a557(void)
 * body: 1000a557-1000a570
 */

void FUN_1000a557(void)

{
  if (DAT_1003bc58 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc58)();
  return;
}



/* ==== FUN_1000a571 @ 1000a571 ==== 
 * signature: undefined4 __stdcall FUN_1000a571(void)
 * body: 1000a571-1000a582
 */

undefined4 FUN_1000a571(void)

{
  return 0;
}



/* ==== FUN_1000a583 @ 1000a583 ==== 
 * signature: undefined __stdcall FUN_1000a583(undefined4 param_1)
 * body: 1000a583-1000a5a2
 */

void FUN_1000a583(undefined4 param_1)

{
  if (DAT_1003bc5c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc5c)(param_1);
  return;
}



/* ==== FUN_1000a5a3 @ 1000a5a3 ==== 
 * signature: undefined4 __stdcall FUN_1000a5a3(void)
 * body: 1000a5a3-1000a5b6
 */

undefined4 FUN_1000a5a3(void)

{
  return 0;
}



/* ==== FUN_1000a5b7 @ 1000a5b7 ==== 
 * signature: undefined __stdcall FUN_1000a5b7(undefined4 param_1)
 * body: 1000a5b7-1000a5d6
 */

void FUN_1000a5b7(undefined4 param_1)

{
  if (DAT_1003bc60 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc60)(param_1);
  return;
}



/* ==== FUN_1000a5d7 @ 1000a5d7 ==== 
 * signature: undefined4 __stdcall FUN_1000a5d7(void)
 * body: 1000a5d7-1000a5ea
 */

undefined4 FUN_1000a5d7(void)

{
  return 0;
}



/* ==== FUN_1000a5eb @ 1000a5eb ==== 
 * signature: undefined __stdcall FUN_1000a5eb(undefined4 param_1, undefined4 param_2)
 * body: 1000a5eb-1000a60e
 */

void FUN_1000a5eb(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bc64 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc64)(param_1,param_2);
  return;
}



/* ==== FUN_1000a60f @ 1000a60f ==== 
 * signature: undefined4 __stdcall FUN_1000a60f(void)
 * body: 1000a60f-1000a622
 */

undefined4 FUN_1000a60f(void)

{
  return 0;
}



/* ==== FUN_1000a623 @ 1000a623 ==== 
 * signature: undefined __stdcall FUN_1000a623(void)
 * body: 1000a623-1000a63c
 */

void FUN_1000a623(void)

{
  if (DAT_1003bc68 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc68)();
  return;
}



/* ==== FUN_1000a63d @ 1000a63d ==== 
 * signature: undefined4 __stdcall FUN_1000a63d(void)
 * body: 1000a63d-1000a64e
 */

undefined4 FUN_1000a63d(void)

{
  return 0;
}



/* ==== FUN_1000a64f @ 1000a64f ==== 
 * signature: undefined __stdcall FUN_1000a64f(undefined4 param_1)
 * body: 1000a64f-1000a66e
 */

void FUN_1000a64f(undefined4 param_1)

{
  if (DAT_1003bc6c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc6c)(param_1);
  return;
}



/* ==== FUN_1000a66f @ 1000a66f ==== 
 * signature: undefined4 __stdcall FUN_1000a66f(void)
 * body: 1000a66f-1000a682
 */

undefined4 FUN_1000a66f(void)

{
  return 0;
}



/* ==== FUN_1000a683 @ 1000a683 ==== 
 * signature: undefined __stdcall FUN_1000a683(undefined4 param_1)
 * body: 1000a683-1000a6a2
 */

void FUN_1000a683(undefined4 param_1)

{
  if (DAT_1003bc70 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc70)(param_1);
  return;
}



/* ==== FUN_1000a6a3 @ 1000a6a3 ==== 
 * signature: undefined4 __stdcall FUN_1000a6a3(void)
 * body: 1000a6a3-1000a6b6
 */

undefined4 FUN_1000a6a3(void)

{
  return 0;
}



/* ==== FUN_1000a6b7 @ 1000a6b7 ==== 
 * signature: undefined __stdcall FUN_1000a6b7(undefined4 param_1)
 * body: 1000a6b7-1000a6d6
 */

void FUN_1000a6b7(undefined4 param_1)

{
  if (DAT_1003bc74 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc74)(param_1);
  return;
}



/* ==== FUN_1000a6d7 @ 1000a6d7 ==== 
 * signature: undefined4 __stdcall FUN_1000a6d7(void)
 * body: 1000a6d7-1000a6ea
 */

undefined4 FUN_1000a6d7(void)

{
  return 0;
}



/* ==== FUN_1000a6eb @ 1000a6eb ==== 
 * signature: undefined __stdcall FUN_1000a6eb(undefined4 param_1)
 * body: 1000a6eb-1000a70a
 */

void FUN_1000a6eb(undefined4 param_1)

{
  if (DAT_1003bc78 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc78)(param_1);
  return;
}



/* ==== FUN_1000a70b @ 1000a70b ==== 
 * signature: undefined4 __stdcall FUN_1000a70b(void)
 * body: 1000a70b-1000a71e
 */

undefined4 FUN_1000a70b(void)

{
  return 0;
}



/* ==== FUN_1000a71f @ 1000a71f ==== 
 * signature: undefined __stdcall FUN_1000a71f(undefined4 param_1)
 * body: 1000a71f-1000a73e
 */

void FUN_1000a71f(undefined4 param_1)

{
  if (DAT_1003bc7c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc7c)(param_1);
  return;
}



/* ==== FUN_1000a73f @ 1000a73f ==== 
 * signature: undefined __stdcall FUN_1000a73f(void)
 * body: 1000a73f-1000a745
 */

void FUN_1000a73f(void)

{
  return;
}



/* ==== FUN_1000a746 @ 1000a746 ==== 
 * signature: undefined __stdcall FUN_1000a746(void)
 * body: 1000a746-1000a75f
 */

void FUN_1000a746(void)

{
  if (DAT_1003bc80 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc80)();
  return;
}



/* ==== FUN_1000a760 @ 1000a760 ==== 
 * signature: undefined __stdcall FUN_1000a760(void)
 * body: 1000a760-1000a764
 */

void FUN_1000a760(void)

{
  return;
}



/* ==== FUN_1000a765 @ 1000a765 ==== 
 * signature: undefined __stdcall FUN_1000a765(undefined4 param_1)
 * body: 1000a765-1000a784
 */

void FUN_1000a765(undefined4 param_1)

{
  if (DAT_1003bc84 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc84)(param_1);
  return;
}



/* ==== FUN_1000a785 @ 1000a785 ==== 
 * signature: undefined1 __stdcall FUN_1000a785(void)
 * body: 1000a785-1000a795
 */

undefined1 FUN_1000a785(void)

{
  return 0;
}



/* ==== FUN_1000a796 @ 1000a796 ==== 
 * signature: undefined __stdcall FUN_1000a796(undefined4 param_1, undefined4 param_2)
 * body: 1000a796-1000a7b9
 */

void FUN_1000a796(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bc88 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc88)(param_1,param_2);
  return;
}



/* ==== FUN_1000a7ba @ 1000a7ba ==== 
 * signature: undefined1 __stdcall FUN_1000a7ba(void)
 * body: 1000a7ba-1000a7ca
 */

undefined1 FUN_1000a7ba(void)

{
  return 0;
}



/* ==== FUN_1000a7cb @ 1000a7cb ==== 
 * signature: undefined __stdcall FUN_1000a7cb(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000a7cb-1000a7f6
 */

void FUN_1000a7cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1003bc8c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc8c)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a7f7 @ 1000a7f7 ==== 
 * signature: undefined4 __stdcall FUN_1000a7f7(void)
 * body: 1000a7f7-1000a80a
 */

undefined4 FUN_1000a7f7(void)

{
  return 0;
}



/* ==== FUN_1000a80b @ 1000a80b ==== 
 * signature: undefined __stdcall FUN_1000a80b(undefined4 param_1)
 * body: 1000a80b-1000a82a
 */

void FUN_1000a80b(undefined4 param_1)

{
  if (DAT_1003bc90 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc90)(param_1);
  return;
}



/* ==== FUN_1000a82b @ 1000a82b ==== 
 * signature: undefined __stdcall FUN_1000a82b(void)
 * body: 1000a82b-1000a831
 */

void FUN_1000a82b(void)

{
  return;
}



/* ==== FUN_1000a832 @ 1000a832 ==== 
 * signature: undefined __stdcall FUN_1000a832(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000a832-1000a85d
 */

void FUN_1000a832(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1003bc94 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc94)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a85e @ 1000a85e ==== 
 * signature: undefined1 __stdcall FUN_1000a85e(void)
 * body: 1000a85e-1000a86e
 */

undefined1 FUN_1000a85e(void)

{
  return 0;
}



/* ==== FUN_1000a86f @ 1000a86f ==== 
 * signature: undefined __stdcall FUN_1000a86f(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a86f-1000a896
 */

void FUN_1000a86f(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bc98 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc98)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a897 @ 1000a897 ==== 
 * signature: undefined1 __stdcall FUN_1000a897(void)
 * body: 1000a897-1000a8a7
 */

undefined1 FUN_1000a897(void)

{
  return 0;
}



/* ==== FUN_1000a8a8 @ 1000a8a8 ==== 
 * signature: undefined __stdcall FUN_1000a8a8(undefined4 param_1)
 * body: 1000a8a8-1000a8c7
 */

void FUN_1000a8a8(undefined4 param_1)

{
  if (DAT_1003bc9c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc9c)(param_1);
  return;
}



/* ==== FUN_1000a8c8 @ 1000a8c8 ==== 
 * signature: undefined __stdcall FUN_1000a8c8(void)
 * body: 1000a8c8-1000a8ce
 */

void FUN_1000a8c8(void)

{
  return;
}



/* ==== FUN_1000a8cf @ 1000a8cf ==== 
 * signature: undefined __stdcall FUN_1000a8cf(undefined4 param_1)
 * body: 1000a8cf-1000a8ee
 */

void FUN_1000a8cf(undefined4 param_1)

{
  if (DAT_1003bca0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bca0)(param_1);
  return;
}



/* ==== FUN_1000a8ef @ 1000a8ef ==== 
 * signature: undefined __stdcall FUN_1000a8ef(void)
 * body: 1000a8ef-1000a8f5
 */

void FUN_1000a8ef(void)

{
  return;
}



/* ==== FUN_1000a8f6 @ 1000a8f6 ==== 
 * signature: undefined __stdcall FUN_1000a8f6(undefined4 param_1, undefined4 param_2)
 * body: 1000a8f6-1000a919
 */

void FUN_1000a8f6(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bca4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bca4)(param_1,param_2);
  return;
}



/* ==== FUN_1000a91a @ 1000a91a ==== 
 * signature: undefined4 __stdcall FUN_1000a91a(void)
 * body: 1000a91a-1000a92d
 */

undefined4 FUN_1000a91a(void)

{
  return 0;
}



/* ==== FUN_1000a92e @ 1000a92e ==== 
 * signature: undefined __stdcall FUN_1000a92e(undefined4 param_1, undefined4 param_2)
 * body: 1000a92e-1000a951
 */

void FUN_1000a92e(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bca8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bca8)(param_1,param_2);
  return;
}



/* ==== FUN_1000a952 @ 1000a952 ==== 
 * signature: undefined4 __stdcall FUN_1000a952(void)
 * body: 1000a952-1000a965
 */

undefined4 FUN_1000a952(void)

{
  return 0;
}



/* ==== FUN_1000a966 @ 1000a966 ==== 
 * signature: undefined __stdcall FUN_1000a966(undefined4 param_1, undefined4 param_2)
 * body: 1000a966-1000a989
 */

void FUN_1000a966(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bcac == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcac)(param_1,param_2);
  return;
}



/* ==== FUN_1000a98a @ 1000a98a ==== 
 * signature: undefined4 __stdcall FUN_1000a98a(void)
 * body: 1000a98a-1000a99d
 */

undefined4 FUN_1000a98a(void)

{
  return 0;
}



/* ==== FUN_1000a99e @ 1000a99e ==== 
 * signature: undefined __stdcall FUN_1000a99e(undefined4 param_1)
 * body: 1000a99e-1000a9bd
 */

void FUN_1000a99e(undefined4 param_1)

{
  if (DAT_1003bcb0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcb0)(param_1);
  return;
}



/* ==== FUN_1000a9be @ 1000a9be ==== 
 * signature: undefined4 __stdcall FUN_1000a9be(void)
 * body: 1000a9be-1000a9d1
 */

undefined4 FUN_1000a9be(void)

{
  return 0;
}



/* ==== FUN_1000a9d2 @ 1000a9d2 ==== 
 * signature: undefined __stdcall FUN_1000a9d2(undefined4 param_1)
 * body: 1000a9d2-1000a9f1
 */

void FUN_1000a9d2(undefined4 param_1)

{
  if (DAT_1003bcb4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcb4)(param_1);
  return;
}



/* ==== FUN_1000a9f2 @ 1000a9f2 ==== 
 * signature: undefined4 __stdcall FUN_1000a9f2(void)
 * body: 1000a9f2-1000aa05
 */

undefined4 FUN_1000a9f2(void)

{
  return 0;
}



/* ==== FUN_1000aa06 @ 1000aa06 ==== 
 * signature: undefined __stdcall FUN_1000aa06(undefined4 param_1)
 * body: 1000aa06-1000aa25
 */

void FUN_1000aa06(undefined4 param_1)

{
  if (DAT_1003bcb8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcb8)(param_1);
  return;
}



/* ==== FUN_1000aa26 @ 1000aa26 ==== 
 * signature: undefined4 __stdcall FUN_1000aa26(void)
 * body: 1000aa26-1000aa39
 */

undefined4 FUN_1000aa26(void)

{
  return 0;
}



/* ==== FUN_1000aa3a @ 1000aa3a ==== 
 * signature: undefined __stdcall FUN_1000aa3a(undefined4 param_1, undefined4 param_2)
 * body: 1000aa3a-1000aa5d
 */

void FUN_1000aa3a(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bcbc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcbc)(param_1,param_2);
  return;
}



/* ==== FUN_1000aa5e @ 1000aa5e ==== 
 * signature: undefined4 __stdcall FUN_1000aa5e(void)
 * body: 1000aa5e-1000aa71
 */

undefined4 FUN_1000aa5e(void)

{
  return 0;
}



/* ==== FUN_1000aa72 @ 1000aa72 ==== 
 * signature: undefined __stdcall FUN_1000aa72(undefined4 param_1, undefined4 param_2)
 * body: 1000aa72-1000aa95
 */

void FUN_1000aa72(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bcc0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcc0)(param_1,param_2);
  return;
}



/* ==== FUN_1000aa96 @ 1000aa96 ==== 
 * signature: undefined4 __stdcall FUN_1000aa96(void)
 * body: 1000aa96-1000aaa9
 */

undefined4 FUN_1000aa96(void)

{
  return 0;
}



/* ==== FUN_1000aaaa @ 1000aaaa ==== 
 * signature: undefined __stdcall FUN_1000aaaa(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000aaaa-1000aad1
 */

void FUN_1000aaaa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bcc4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcc4)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000aad2 @ 1000aad2 ==== 
 * signature: undefined __stdcall FUN_1000aad2(void)
 * body: 1000aad2-1000aad8
 */

void FUN_1000aad2(void)

{
  return;
}



/* ==== FUN_1000aad9 @ 1000aad9 ==== 
 * signature: undefined __stdcall FUN_1000aad9(void)
 * body: 1000aad9-1000aaf2
 */

void FUN_1000aad9(void)

{
  if (DAT_1003bcc8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcc8)();
  return;
}



/* ==== FUN_1000aaf3 @ 1000aaf3 ==== 
 * signature: undefined __stdcall FUN_1000aaf3(void)
 * body: 1000aaf3-1000aaf7
 */

void FUN_1000aaf3(void)

{
  return;
}



/* ==== FUN_1000aaf8 @ 1000aaf8 ==== 
 * signature: undefined __stdcall FUN_1000aaf8(void)
 * body: 1000aaf8-1000ab11
 */

void FUN_1000aaf8(void)

{
  if (DAT_1003bccc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bccc)();
  return;
}



/* ==== FUN_1000ab12 @ 1000ab12 ==== 
 * signature: undefined __stdcall FUN_1000ab12(void)
 * body: 1000ab12-1000ab16
 */

void FUN_1000ab12(void)

{
  return;
}



/* ==== FUN_1000ab17 @ 1000ab17 ==== 
 * signature: undefined __stdcall FUN_1000ab17(void)
 * body: 1000ab17-1000ab30
 */

void FUN_1000ab17(void)

{
  if (DAT_1003bcd0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcd0)();
  return;
}



/* ==== FUN_1000ab31 @ 1000ab31 ==== 
 * signature: undefined __stdcall FUN_1000ab31(void)
 * body: 1000ab31-1000ab35
 */

void FUN_1000ab31(void)

{
  return;
}



/* ==== FUN_1000ab36 @ 1000ab36 ==== 
 * signature: undefined __stdcall FUN_1000ab36(void)
 * body: 1000ab36-1000ab4f
 */

void FUN_1000ab36(void)

{
  if (DAT_1003bcd4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcd4)();
  return;
}



/* ==== FUN_1000ab50 @ 1000ab50 ==== 
 * signature: undefined __stdcall FUN_1000ab50(void)
 * body: 1000ab50-1000ab54
 */

void FUN_1000ab50(void)

{
  return;
}



/* ==== FUN_1000ab55 @ 1000ab55 ==== 
 * signature: undefined __stdcall FUN_1000ab55(undefined4 param_1, undefined4 param_2)
 * body: 1000ab55-1000ab78
 */

void FUN_1000ab55(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bcd8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcd8)(param_1,param_2);
  return;
}



/* ==== FUN_1000ab79 @ 1000ab79 ==== 
 * signature: undefined __stdcall FUN_1000ab79(void)
 * body: 1000ab79-1000ab7f
 */

void FUN_1000ab79(void)

{
  return;
}



/* ==== FUN_1000ab80 @ 1000ab80 ==== 
 * signature: undefined __stdcall FUN_1000ab80(undefined4 param_1, undefined4 param_2)
 * body: 1000ab80-1000aba3
 */

void FUN_1000ab80(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bcdc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcdc)(param_1,param_2);
  return;
}



/* ==== FUN_1000aba4 @ 1000aba4 ==== 
 * signature: undefined __stdcall FUN_1000aba4(void)
 * body: 1000aba4-1000abaa
 */

void FUN_1000aba4(void)

{
  return;
}



/* ==== FUN_1000abab @ 1000abab ==== 
 * signature: undefined __stdcall FUN_1000abab(void)
 * body: 1000abab-1000abc4
 */

void FUN_1000abab(void)

{
  if (DAT_1003bce0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bce0)();
  return;
}



/* ==== FUN_1000abc5 @ 1000abc5 ==== 
 * signature: undefined4 __stdcall FUN_1000abc5(void)
 * body: 1000abc5-1000abd6
 */

undefined4 FUN_1000abc5(void)

{
  return 0;
}



/* ==== FUN_1000abd7 @ 1000abd7 ==== 
 * signature: undefined __stdcall FUN_1000abd7(void)
 * body: 1000abd7-1000abf0
 */

void FUN_1000abd7(void)

{
  if (DAT_1003bce4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bce4)();
  return;
}



/* ==== FUN_1000abf1 @ 1000abf1 ==== 
 * signature: undefined4 __stdcall FUN_1000abf1(void)
 * body: 1000abf1-1000ac02
 */

undefined4 FUN_1000abf1(void)

{
  return 0;
}



/* ==== FUN_1000ac03 @ 1000ac03 ==== 
 * signature: undefined __stdcall FUN_1000ac03(undefined4 param_1)
 * body: 1000ac03-1000ac22
 */

void FUN_1000ac03(undefined4 param_1)

{
  if (DAT_1003bce8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bce8)(param_1);
  return;
}



/* ==== FUN_1000ac23 @ 1000ac23 ==== 
 * signature: undefined4 __stdcall FUN_1000ac23(void)
 * body: 1000ac23-1000ac36
 */

undefined4 FUN_1000ac23(void)

{
  return 0;
}



/* ==== FUN_1000ac37 @ 1000ac37 ==== 
 * signature: undefined __stdcall FUN_1000ac37(void)
 * body: 1000ac37-1000ac50
 */

void FUN_1000ac37(void)

{
  if (DAT_1003bcec == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcec)();
  return;
}



/* ==== FUN_1000ac51 @ 1000ac51 ==== 
 * signature: undefined4 __stdcall FUN_1000ac51(void)
 * body: 1000ac51-1000ac62
 */

undefined4 FUN_1000ac51(void)

{
  return 0;
}



/* ==== FUN_1000ac63 @ 1000ac63 ==== 
 * signature: undefined __stdcall FUN_1000ac63(void)
 * body: 1000ac63-1000ac7c
 */

void FUN_1000ac63(void)

{
  if (DAT_1003bcf0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcf0)();
  return;
}



/* ==== FUN_1000ac7d @ 1000ac7d ==== 
 * signature: undefined4 __stdcall FUN_1000ac7d(void)
 * body: 1000ac7d-1000ac8e
 */

undefined4 FUN_1000ac7d(void)

{
  return 0;
}



/* ==== FUN_1000ac8f @ 1000ac8f ==== 
 * signature: undefined __stdcall FUN_1000ac8f(undefined4 param_1, undefined4 param_2)
 * body: 1000ac8f-1000acb2
 */

void FUN_1000ac8f(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bcf4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcf4)(param_1,param_2);
  return;
}



/* ==== FUN_1000acb3 @ 1000acb3 ==== 
 * signature: undefined4 __stdcall FUN_1000acb3(void)
 * body: 1000acb3-1000acc6
 */

undefined4 FUN_1000acb3(void)

{
  return 0;
}



/* ==== FUN_1000acc7 @ 1000acc7 ==== 
 * signature: undefined __stdcall FUN_1000acc7(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000acc7-1000acee
 */

void FUN_1000acc7(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bcf8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcf8)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000acef @ 1000acef ==== 
 * signature: undefined4 __stdcall FUN_1000acef(void)
 * body: 1000acef-1000ad02
 */

undefined4 FUN_1000acef(void)

{
  return 0;
}



/* ==== FUN_1000ad03 @ 1000ad03 ==== 
 * signature: undefined __stdcall FUN_1000ad03(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000ad03-1000ad2e
 */

void FUN_1000ad03(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1003bcfc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcfc)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000ad2f @ 1000ad2f ==== 
 * signature: undefined __stdcall FUN_1000ad2f(void)
 * body: 1000ad2f-1000ad35
 */

void FUN_1000ad2f(void)

{
  return;
}



/* ==== FUN_1000ad36 @ 1000ad36 ==== 
 * signature: undefined __stdcall FUN_1000ad36(undefined4 param_1)
 * body: 1000ad36-1000ad55
 */

void FUN_1000ad36(undefined4 param_1)

{
  if (DAT_1003bd00 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd00)(param_1);
  return;
}



/* ==== FUN_1000ad56 @ 1000ad56 ==== 
 * signature: undefined4 __stdcall FUN_1000ad56(void)
 * body: 1000ad56-1000ad69
 */

undefined4 FUN_1000ad56(void)

{
  return 0;
}



/* ==== FUN_1000ad6a @ 1000ad6a ==== 
 * signature: undefined __stdcall FUN_1000ad6a(undefined4 param_1)
 * body: 1000ad6a-1000ad89
 */

void FUN_1000ad6a(undefined4 param_1)

{
  if (DAT_1003bd04 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd04)(param_1);
  return;
}



/* ==== FUN_1000ad8a @ 1000ad8a ==== 
 * signature: undefined __stdcall FUN_1000ad8a(void)
 * body: 1000ad8a-1000ad90
 */

void FUN_1000ad8a(void)

{
  return;
}



/* ==== FUN_1000ad91 @ 1000ad91 ==== 
 * signature: undefined __stdcall FUN_1000ad91(undefined4 param_1)
 * body: 1000ad91-1000adb0
 */

void FUN_1000ad91(undefined4 param_1)

{
  if (DAT_1003bd08 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd08)(param_1);
  return;
}



/* ==== FUN_1000adb1 @ 1000adb1 ==== 
 * signature: undefined4 __stdcall FUN_1000adb1(void)
 * body: 1000adb1-1000adc4
 */

undefined4 FUN_1000adb1(void)

{
  return 0;
}



/* ==== FUN_1000adc5 @ 1000adc5 ==== 
 * signature: FARPROC __cdecl FUN_1000adc5(HMODULE param_1, LPCSTR param_2)
 * body: 1000adc5-1000ae31
 */

FARPROC __cdecl FUN_1000adc5(HMODULE param_1,LPCSTR param_2)

{
  undefined1 local_20c [256];
  CHAR local_10c [256];
  DWORD local_c;
  FARPROC local_8;
  
  local_8 = GetProcAddress(param_1,param_2);
  if (local_8 == (FARPROC)0x0) {
    local_c = GetModuleFileNameA(param_1,local_10c,0x100);
    FUN_1000ba60(local_20c,(byte *)s_Function_cannot_be_loaded_dynami_1002df3c);
    thunk_FUN_10009e18(local_20c,0x1d,local_20c);
  }
  return local_8;
}



/* ==== FUN_1000ae32 @ 1000ae32 ==== 
 * signature: undefined __cdecl FUN_1000ae32(HMODULE param_1)
 * body: 1000ae32-1000b275
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1000ae32(HMODULE param_1)

{
  if (DAT_1003bd24 == 0) {
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbc0 = thunk_FUN_10009e3d;
    }
    else {
      DAT_1003bbc0 = thunk_FUN_1000adc5(param_1,s__SND_fn_vDisplayError_8_1002d4f8);
      if (DAT_1003bbc0 == (FARPROC)0x0) {
        DAT_1003bbc0 = thunk_FUN_10009e3d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbc4 = thunk_FUN_10009e6d;
    }
    else {
      DAT_1003bbc4 = thunk_FUN_1000adc5(param_1,s__SND_fn_vDisplayErrorEx_12_1002d510);
      if (DAT_1003bbc4 == (FARPROC)0x0) {
        DAT_1003bbc4 = thunk_FUN_10009e6d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbc8 = thunk_FUN_10009e94;
    }
    else {
      DAT_1003bbc8 = thunk_FUN_1000adc5(param_1,s__SND_fn_iErreurInit_4_1002d530);
      if (DAT_1003bbc8 == (FARPROC)0x0) {
        DAT_1003bbc8 = thunk_FUN_10009e94;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbcc = thunk_FUN_10009ed0;
    }
    else {
      DAT_1003bbcc = thunk_FUN_1000adc5(param_1,s___snd_assert_12_1002d548);
      if (DAT_1003bbcc == (FARPROC)0x0) {
        DAT_1003bbcc = thunk_FUN_10009ed0;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbd0 = thunk_FUN_10009ef7;
    }
    else {
      DAT_1003bbd0 = thunk_FUN_1000adc5(param_1,s__snd_erreur_init_4_1002d558);
      if (DAT_1003bbd0 == (FARPROC)0x0) {
        DAT_1003bbd0 = thunk_FUN_10009ef7;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bba8 = thunk_FUN_10009d2a;
    }
    else {
      DAT_1003bba8 = thunk_FUN_1000adc5(param_1,s__SND_fn_vGetHModuleMpeg_0_1002d440);
      if (DAT_1003bba8 == (FARPROC)0x0) {
        DAT_1003bba8 = thunk_FUN_10009d2a;
      }
    }
    _DAT_1003bd14 = thunk_FUN_10009d10();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbac = thunk_FUN_10009d56;
    }
    else {
      DAT_1003bbac = thunk_FUN_1000adc5(param_1,s__SND_fn_vGetHModuleWav_0_1002d460);
      if (DAT_1003bbac == (FARPROC)0x0) {
        DAT_1003bbac = thunk_FUN_10009d56;
      }
    }
    _DAT_1003bd0c = thunk_FUN_10009d3c();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbb0 = thunk_FUN_10009d82;
    }
    else {
      DAT_1003bbb0 = thunk_FUN_1000adc5(param_1,s__SND_fn_vGetHModuleCd_0_1002d480);
      if (DAT_1003bbb0 == (FARPROC)0x0) {
        DAT_1003bbb0 = thunk_FUN_10009d82;
      }
    }
    _DAT_1003bd10 = thunk_FUN_10009d68();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbb8 = thunk_FUN_10009dda;
    }
    else {
      DAT_1003bbb8 = thunk_FUN_1000adc5(param_1,s__SND_fn_vGetHModuleAdpcm_0_1002d4b8);
      if (DAT_1003bbb8 == (FARPROC)0x0) {
        DAT_1003bbb8 = thunk_FUN_10009dda;
      }
    }
    _DAT_1003bd1c = thunk_FUN_10009dc0();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbbc = thunk_FUN_10009e06;
    }
    else {
      DAT_1003bbbc = thunk_FUN_1000adc5(param_1,s__SND_fn_vGetHModuleRecord_0_1002d4d8);
      if (DAT_1003bbbc == (FARPROC)0x0) {
        DAT_1003bbbc = thunk_FUN_10009e06;
      }
    }
    _DAT_1003bd20 = thunk_FUN_10009dec();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bcf4 = thunk_FUN_1000acb3;
    }
    else {
      DAT_1003bcf4 = thunk_FUN_1000adc5(param_1,s__dbgSND_fn_bGetAskedTheme_8_1002de30);
      if (DAT_1003bcf4 == (FARPROC)0x0) {
        DAT_1003bcf4 = thunk_FUN_1000acb3;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bcf8 = thunk_FUN_1000acef;
    }
    else {
      DAT_1003bcf8 = thunk_FUN_1000adc5(param_1,s__dbgSND_fn_bGetThemePosition_12_1002de50);
      if (DAT_1003bcf8 == (FARPROC)0x0) {
        DAT_1003bcf8 = thunk_FUN_1000acef;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bcfc = thunk_FUN_1000ad2f;
    }
    else {
      DAT_1003bcfc = thunk_FUN_1000adc5(param_1,s__dbgSND_fn_vGetInfoForObjectSoun_1002de70);
      if (DAT_1003bcfc == (FARPROC)0x0) {
        DAT_1003bcfc = thunk_FUN_1000ad2f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd00 = thunk_FUN_1000ad56;
    }
    else {
      DAT_1003bd00 = thunk_FUN_1000adc5(param_1,s__dbgSND_fn_lGetSizeOfSoundParam__1002de98);
      if (DAT_1003bd00 == (FARPROC)0x0) {
        DAT_1003bd00 = thunk_FUN_1000ad56;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd04 = thunk_FUN_1000ad8a;
    }
    else {
      DAT_1003bd04 = thunk_FUN_1000adc5(param_1,s__SND_fn_vSetResNameCallback_4_1002dec0);
      if (DAT_1003bd04 == (FARPROC)0x0) {
        DAT_1003bd04 = thunk_FUN_1000ad8a;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd08 = thunk_FUN_1000adb1;
    }
    else {
      DAT_1003bd08 = thunk_FUN_1000adc5(param_1,s__SND_fn_czGetResNameFromEdId_4_1002dee0);
      if (DAT_1003bd08 == (FARPROC)0x0) {
        DAT_1003bd08 = thunk_FUN_1000adb1;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bbb4 = thunk_FUN_10009dae;
    }
    else {
      DAT_1003bbb4 = thunk_FUN_1000adc5(param_1,s__SND_fn_vGetHModuleDbg_0_1002d498);
      if (DAT_1003bbb4 == (FARPROC)0x0) {
        DAT_1003bbb4 = thunk_FUN_10009dae;
      }
    }
    _DAT_1003bd18 = thunk_FUN_10009d94();
    DAT_1003bd24 = 1;
  }
  return;
}



/* ==== FUN_1000b880 @ 1000b880 ==== 
 * signature: int __cdecl FUN_1000b880(int param_1)
 * body: 1000b880-1000b8a0
 */

int __cdecl FUN_1000b880(int param_1)

{
  undefined4 local_8;
  
  if (param_1 < 0) {
    local_8 = -param_1;
  }
  else {
    local_8 = param_1;
  }
  return local_8;
}



/* ==== _strncat @ 1000b8b0 ==== 
 * signature: char * __cdecl _strncat(char * _Dest, char * _Source, size_t _Count)
 * body: 1000b8b0-1000b9d2
 * note: Library Function - Single Match  _strncat  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncat
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncat(char *_Dest,char *_Source,size_t _Count)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar5 = (uint *)_Dest;
  if (_Count == 0) {
    return _Dest;
  }
  do {
    if (((uint)puVar5 & 3) == 0) goto LAB_1000b8da;
    uVar4 = *puVar5;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000b90b;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar6 = (uint *)((int)puVar6 + 2);
      goto LAB_1000b91b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000b8da:
    do {
      puVar6 = puVar5;
      puVar5 = puVar6 + 1;
    } while (((*puVar6 ^ 0xffffffff ^ *puVar6 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar6;
    if ((char)uVar4 == '\0') goto LAB_1000b91b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar6 = (uint *)((int)puVar6 + 1);
      goto LAB_1000b91b;
    }
  }
LAB_1000b90b:
  puVar6 = (uint *)((int)puVar5 + -1);
LAB_1000b91b:
  if (((uint)_Source & 3) == 0) {
    uVar3 = _Count >> 2;
  }
  else {
    do {
      bVar1 = (byte)*(uint *)_Source;
      uVar4 = (uint)bVar1;
      _Source = (char *)((int)_Source + 1);
      if (bVar1 == 0) goto LAB_1000b96a;
      *(byte *)puVar6 = bVar1;
      puVar6 = (uint *)((int)puVar6 + 1);
      _Count = _Count - 1;
      if (_Count == 0) goto LAB_1000b960;
    } while (((uint)_Source & 3) != 0);
    uVar3 = _Count >> 2;
  }
  do {
    if (uVar3 == 0) {
      for (uVar4 = _Count & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar3 = *(uint *)_Source;
        _Source = (char *)((int)_Source + 1);
        *(byte *)puVar6 = (byte)uVar3;
        puVar6 = (uint *)((int)puVar6 + 1);
        if ((byte)uVar3 == 0) {
          return _Dest;
        }
      }
LAB_1000b960:
      *(byte *)puVar6 = 0;
      return _Dest;
    }
    uVar2 = *(uint *)_Source;
    uVar4 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar4 == '\0') {
LAB_1000b96a:
        *(byte *)puVar6 = (byte)uVar4;
        return _Dest;
      }
      if ((char)(uVar4 >> 8) == '\0') {
        *(short *)puVar6 = (short)uVar4;
        return _Dest;
      }
      if ((uVar4 & 0xff0000) == 0) {
        *(short *)puVar6 = (short)uVar4;
        *(byte *)((int)puVar6 + 2) = 0;
        return _Dest;
      }
      if ((uVar4 & 0xff000000) == 0) {
        *puVar6 = uVar4;
        return _Dest;
      }
    }
    *puVar6 = uVar4;
    puVar6 = puVar6 + 1;
    uVar3 = uVar3 - 1;
  } while( true );
}



/* ==== _strlen @ 1000b9e0 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 1000b9e0-1000ba5a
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
    if (((uint)puVar2 & 3) == 0) goto LAB_1000ba00;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_1000ba33:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_1000ba00:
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
  goto LAB_1000ba33;
}



/* ==== FUN_1000ba60 @ 1000ba60 ==== 
 * signature: int __cdecl FUN_1000ba60(undefined1 * param_1, byte * param_2)
 * body: 1000ba60-1000bb59
 */

int __cdecl FUN_1000ba60(undefined1 *param_1,byte *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  if ((param_1 == (undefined1 *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x1002907c,0x5d,0,(byte *)"string != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((param_2 == (byte *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x1002907c,0x5e,0,(byte *)"format != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = 0x7fffffff;
  iVar2 = FUN_1000c830((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_1000c5b0(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar2;
}



/* ==== _memset @ 1000bb60 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 1000bb60-1000bbb7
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



/* ==== FUN_1000bbc0 @ 1000bbc0 ==== 
 * signature: undefined __stdcall FUN_1000bbc0(void)
 * body: 1000bbc0-1000bbe0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000bbc0(void)

{
  FUN_1000bc00();
  _DAT_1003bd98 = __ms_p5_mp_test_fdiv();
  __setdefaultprecision();
  return;
}



/* ==== FUN_1000bbf0 @ 1000bbf0 ==== 
 * signature: undefined __stdcall FUN_1000bbf0(void)
 * body: 1000bbf0-1000bbf4
 */

void FUN_1000bbf0(void)

{
  return;
}



/* ==== FUN_1000bc00 @ 1000bc00 ==== 
 * signature: undefined __stdcall FUN_1000bc00(void)
 * body: 1000bc00-1000bc40
 */

void FUN_1000bc00(void)

{
  PTR___fptrap_1002e228 = __cfltcvt;
  PTR___fptrap_1002e22c = __cropzeros;
  PTR___fptrap_1002e230 = __fassign;
  PTR___fptrap_1002e234 = FUN_1000df50;
  PTR___fptrap_1002e238 = __positive;
  PTR___fptrap_1002e23c = __cfltcvt;
  return;
}



/* ==== FUN_1000bc50 @ 1000bc50 ==== 
 * signature: undefined4 __cdecl FUN_1000bc50(undefined4 param_1)
 * body: 1000bc50-1000bc6b
 */

undefined4 __cdecl FUN_1000bc50(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1003bd94;
  DAT_1003bd94 = param_1;
  return uVar1;
}



/* ==== _strncpy @ 1000bc70 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 1000bc70-1000bd6d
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
        goto joined_r0x1000bcae;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000bceb;
        goto LAB_1000bd59;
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
joined_r0x1000bd55:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_1000bd59:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000bceb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x1000bd55;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x1000bd55;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x1000bd55;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000bcae:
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
LAB_1000bceb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_1000bd70 @ 1000bd70 ==== 
 * signature: int __cdecl FUN_1000bd70(char * param_1, byte * param_2)
 * body: 1000bd70-1000be26
 */

int __cdecl FUN_1000bd70(char *param_1,byte *param_2)

{
  code *pcVar1;
  int iVar2;
  char *local_24;
  size_t local_20;
  char *local_1c;
  undefined4 local_18;
  
  if ((param_1 == (char *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x10029098,0x42,0,(byte *)"string != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((param_2 == (byte *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x10029098,0x43,0,(byte *)"format != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  local_18 = 0x49;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = _strlen(param_1);
  iVar2 = FUN_1000e6a0((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  return iVar2;
}



/* ==== FUN_1000be30 @ 1000be30 ==== 
 * signature: uint * __cdecl FUN_1000be30(uint * param_1, uint * param_2)
 * body: 1000be30-1000be36
 */

uint * __cdecl FUN_1000be30(uint *param_1,uint *param_2)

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
    if (bVar1 == 0) goto LAB_1000bf18;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_1000bf18:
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



/* ==== FUN_1000be40 @ 1000be40 ==== 
 * signature: uint * __cdecl FUN_1000be40(uint * param_1, uint * param_2)
 * body: 1000be40-1000bf1f
 */

uint * __cdecl FUN_1000be40(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1000be5c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000be8f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000beab;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000be5c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000beab;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000beab;
    }
  }
LAB_1000be8f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000beab:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_1000bf18:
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
    if (bVar1 == 0) goto LAB_1000bf18;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== _strcmp @ 1000bf20 ==== 
 * signature: int __cdecl _strcmp(char * _Str1, char * _Str2)
 * body: 1000bf20-1000bf62;1000bf64-1000bf69;1000bf6c-1000bfa3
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
      if (bVar4 != *_Str2) goto LAB_1000bf64;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_1000bf30;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_1000bf64;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_1000bf64;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_1000bf30:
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
LAB_1000bf64:
  return (uint)bVar5 * -2 + 1;
}



/* ==== __ftol @ 1000bfa4 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 1000bfa4-1000bfca
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== FUN_1000bfd0 @ 1000bfd0 ==== 
 * signature: undefined4 * __cdecl FUN_1000bfd0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 1000bfd0-1000c02a;1000c02c-1000c032;1000c040-1000c068;1000c06c-1000c08e;1000c090-1000c0a8;1000c0cc-1000c115;1000c128-1000c12e;1000c130-1000c13a;1000c13c-1000c14c;1000c150-1000c166;1000c168-1000c18d;1000c190-1000c198;1000c19c-1000c1ba;1000c1c8-1000c1e4;1000c1e8-1000c20e;1000c210-1000c240;1000c264-1000c2ad;1000c2c0-1000c2c6;1000c2c8-1000c2d4;1000c2d8-1000c2ea;1000c2ec-1000c304
 */

undefined4 * __cdecl FUN_1000bfd0(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_1000c187_caseD_2;
        case 3:
          goto switchD_1000c187_caseD_3;
        }
        goto switchD_1000c187_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_1000c187_caseD_0;
      case 1:
        goto switchD_1000c187_caseD_1;
      case 2:
        goto switchD_1000c187_caseD_2;
      case 3:
        goto switchD_1000c187_caseD_3;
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
              goto switchD_1000c187_caseD_2;
            case 3:
              goto switchD_1000c187_caseD_3;
            }
            goto switchD_1000c187_caseD_1;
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
              goto switchD_1000c187_caseD_2;
            case 3:
              goto switchD_1000c187_caseD_3;
            }
            goto switchD_1000c187_caseD_1;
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
              goto switchD_1000c187_caseD_2;
            case 3:
              goto switchD_1000c187_caseD_3;
            }
            goto switchD_1000c187_caseD_1;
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
switchD_1000c187_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_1000c187_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_1000c187_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_1000c187_caseD_0:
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
        goto switchD_1000c005_caseD_2;
      case 3:
        goto switchD_1000c005_caseD_3;
      }
      goto switchD_1000c005_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_1000c005_caseD_0;
    case 1:
      goto switchD_1000c005_caseD_1;
    case 2:
      goto switchD_1000c005_caseD_2;
    case 3:
      goto switchD_1000c005_caseD_3;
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
            goto switchD_1000c005_caseD_2;
          case 3:
            goto switchD_1000c005_caseD_3;
          }
          goto switchD_1000c005_caseD_1;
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
            goto switchD_1000c005_caseD_2;
          case 3:
            goto switchD_1000c005_caseD_3;
          }
          goto switchD_1000c005_caseD_1;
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
            goto switchD_1000c005_caseD_2;
          case 3:
            goto switchD_1000c005_caseD_3;
          }
          goto switchD_1000c005_caseD_1;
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
switchD_1000c005_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_1000c005_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_1000c005_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_1000c005_caseD_0:
  return param_1;
}



/* ==== FUN_1000c310 @ 1000c310 ==== 
 * signature: undefined4 __stdcall FUN_1000c310(undefined4 param_1, int param_2)
 * body: 1000c310-1000c46b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000c310(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *extraout_ECX;
  
  if (param_2 == 1) {
    DAT_1003bdb8 = GetVersion();
    iVar1 = FUN_10013690();
    if (iVar1 == 0) {
      return 0;
    }
    _DAT_1003bdc4 = DAT_1003bdb8 >> 8 & 0xff;
    DAT_1003bdc0 = DAT_1003bdb8 & 0xff;
    _DAT_1003bdbc = DAT_1003bdc0 * 0x100 + _DAT_1003bdc4;
    DAT_1003bdb8 = DAT_1003bdb8 >> 0x10;
    iVar1 = FUN_1000fdb0();
    if (iVar1 == 0) {
      FUN_100136e0();
      return 0;
    }
    DAT_1003d880 = GetCommandLineA();
    DAT_1003bda0 = FUN_10013470();
    if ((DAT_1003d880 == (LPSTR)0x0) || (DAT_1003bda0 == (LPSTR)0x0)) {
      FUN_1000fe40();
      FUN_100136e0();
      return 0;
    }
    FUN_10010060();
    FUN_100131e0(extraout_ECX);
    FUN_10012500();
    FUN_100123c0();
    FUN_1000fbb0();
    DAT_1003bd9c = DAT_1003bd9c + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1003bd9c < 1) {
      return 0;
    }
    DAT_1003bd9c = DAT_1003bd9c + -1;
    if (DAT_1003bdf0 == 0) {
      FUN_1000fc30();
    }
    uVar2 = FUN_10011960(-1);
    if ((uVar2 & 0x20) != 0) {
      FUN_10012270();
    }
    __ioterm();
    FUN_1000fe40();
    FUN_100136e0();
  }
  else if (param_2 == 3) {
    FUN_1000ff30((LPVOID)0x0);
  }
  return 1;
}



/* ==== entry @ 1000c470 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000c470-1000c562
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_8;
  
  local_8 = 1;
  if ((param_2 == 0) && (DAT_1003bd9c == 0)) {
    local_8 = 0;
  }
  else {
    if ((param_2 == 1) || (param_2 == 2)) {
      if (DAT_1003d890 != (code *)0x0) {
        local_8 = (*DAT_1003d890)(param_1,param_2,param_3);
      }
      if (local_8 != 0) {
        local_8 = FUN_1000c310(param_1,param_2);
      }
      if (local_8 == 0) {
        return 0;
      }
    }
    local_8 = FUN_10013730();
    if ((param_2 == 1) && (local_8 == 0)) {
      FUN_1000c310(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar1 = FUN_1000c310(param_1,param_2);
      if (iVar1 == 0) {
        local_8 = 0;
      }
      if ((local_8 != 0) && (DAT_1003d890 != (code *)0x0)) {
        local_8 = (*DAT_1003d890)(param_1,param_2,param_3);
      }
    }
  }
  return local_8;
}



/* ==== __amsg_exit @ 1000c570 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000c570-1000c5a9
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Debug
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000c5aa-1000c5ae
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Debug */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1003bda8 == 1) || ((DAT_1003bda8 == 0 && (DAT_1003bdac == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10013790(param_1);
  (*(code *)PTR___exit_1002e1e0)(0xff);
  return;
}



/* ==== FUN_1000c5b0 @ 1000c5b0 ==== 
 * signature: uint __cdecl FUN_1000c5b0(uint param_1, int * param_2)
 * body: 1000c5b0-1000c823
 */

uint __cdecl FUN_1000c5b0(uint param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined *local_18;
  uint local_10;
  uint local_8;
  
  if ((param_2 == (int *)0x0) &&
     (iVar3 = FUN_1000d7e0(2,0x100290e4,0x69,0,(byte *)"str != NULL"), iVar3 == 1)) {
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
       (((param_2 != (int *)&DAT_1002e458 && (param_2 != (int *)&DAT_1002e478)) ||
        (iVar3 = __isatty(uVar4), iVar3 == 0)))) {
      FUN_10013e40(piVar2);
    }
    if ((piVar2[3] & 0x108U) == 0) {
      local_8 = 1;
      local_10 = FUN_10013b30(uVar4,(char *)&param_1,1);
    }
    else {
      if ((*piVar2 - piVar2[2] < 0) &&
         (iVar3 = FUN_1000d7e0(2,0x100290e4,0xa0,0,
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
          local_18 = &DAT_1002e250;
        }
        else {
          local_18 = (undefined *)((&DAT_1003d720)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 0x24);
        }
        if ((local_18[4] & 0x20) != 0) {
          FUN_100139e0(uVar4,0,2);
        }
      }
      else {
        local_10 = FUN_10013b30(uVar4,(char *)piVar2[2],local_8);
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



/* ==== FUN_1000c830 @ 1000c830 ==== 
 * signature: int __cdecl FUN_1000c830(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 1000c830-1000d44c
 */

int __cdecl FUN_1000c830(int *param_1,byte *param_2,undefined4 *param_3)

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
                       [(char)bVar1 + 0x3c] & 0xf;
    }
    local_10 = local_294;
    local_1c = (int)(char)(&DAT_10029100)[local_294 * 8 + local_1c] >> 4;
    switch(local_1c) {
    case 0:
switchD_1000c8e9_caseD_0:
      local_20 = 0;
      pbVar4 = pbVar5;
      if ((*(ushort *)(PTR_DAT_1002e6b8 + (uint)bVar1 * 2) & 0x8000) != 0) {
        FUN_1000d560((int)(char)bVar1,param_1,&local_230);
        stack0xffffffd4 = CONCAT31(uStack_2b,*pbVar5);
        pbVar4 = param_2 + 2;
        if ((*pbVar5 == 0) &&
           (iVar9 = FUN_1000d7e0(2,0x10029174,0x186,0,(byte *)"ch != _T(\'\\0\')"), iVar9 == 1)) {
          pcVar3 = (code *)swi(3);
          iVar9 = (*pcVar3)();
          return iVar9;
        }
      }
      param_2 = pbVar4;
      FUN_1000d560((int)uStack_2d._1_1_,param_1,&local_230);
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
        local_248 = FUN_1000d670((int *)&param_3);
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
        local_238 = FUN_1000d670((int *)&param_3);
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
          goto switchD_1000c8e9_caseD_0;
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
          uVar6 = FUN_1000d670((int *)&param_3);
          local_24c._0_1_ = (undefined1)uVar6;
          local_22c[0]._0_1_ = (undefined1)local_24c;
          local_28 = 1;
          local_24c = (short)uVar6;
        }
        else {
          local_18 = FUN_1000d6b0((int *)&param_3);
          local_28 = FUN_100140a0((LPSTR)local_22c,local_18);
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
        (*(code *)PTR___fptrap_1002e228)(&local_268,local_24,(int)uStack_2d._1_1_,local_238,local_c)
        ;
        if (((local_8 & 0x80) != 0) && (local_238 == 0)) {
          (*(code *)PTR___fptrap_1002e234)(local_24);
        }
        if ((uStack_2d._1_1_ == 'g') && ((local_8 & 0x80) == 0)) {
          (*(code *)PTR___fptrap_1002e22c)(local_24);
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
        local_24 = (short *)FUN_1000d670((int *)&param_3);
        if ((local_8 & 0x810) == 0) {
          if (local_24 == (short *)0x0) {
            local_24 = (short *)PTR_DAT_1002e1e4;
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
            local_24 = (short *)PTR_DAT_1002e1e8;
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
        local_250 = (short *)FUN_1000d670((int *)&param_3);
        if ((local_250 == (short *)0x0) || (*(int *)(local_250 + 2) == 0)) {
          local_24 = (short *)PTR_DAT_1002e1e4;
          local_28 = _strlen(PTR_DAT_1002e1e4);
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
        goto LAB_1000cff5;
      case 0x6e:
        local_260 = (int *)FUN_1000d670((int *)&param_3);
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
        goto LAB_1000cff5;
      case 0x70:
        local_238 = 8;
      case 0x58:
        local_234 = 7;
        goto LAB_1000cf9f;
      case 0x75:
        local_23c = 10;
        goto LAB_1000cff5;
      case 0x78:
        local_234 = 0x27;
LAB_1000cf9f:
        local_23c = 0x10;
        if ((local_8 & 0x80) != 0) {
          local_244 = '0';
          local_243 = (char)local_234 + 'Q';
          local_14 = 2;
        }
LAB_1000cff5:
        if ((local_8 & 0x8000) == 0) {
          if ((local_8 & 0x20) == 0) {
            if ((local_8 & 0x40) == 0) {
              uVar7 = FUN_1000d670((int *)&param_3);
              local_27c = (ulonglong)uVar7;
            }
            else {
              iVar9 = FUN_1000d670((int *)&param_3);
              local_27c = (ulonglong)iVar9;
            }
          }
          else if ((local_8 & 0x40) == 0) {
            uVar7 = FUN_1000d670((int *)&param_3);
            local_27c = (ulonglong)(uVar7 & 0xffff);
          }
          else {
            uVar6 = FUN_1000d670((int *)&param_3);
            local_27c = (ulonglong)(int)(short)uVar6;
          }
        }
        else {
          local_27c = FUN_1000d690((int *)&param_3);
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
          FUN_1000d5e0(0x20,local_280,param_1,&local_230);
        }
        FUN_1000d620(&local_244,local_14,param_1,&local_230);
        if (((local_8 & 8) != 0) && ((local_8 & 4) == 0)) {
          FUN_1000d5e0(0x30,local_280,param_1,&local_230);
        }
        if ((local_20 == 0) || ((int)local_28 < 1)) {
          FUN_1000d620((char *)local_24,local_28,param_1,&local_230);
        }
        else {
          local_284 = local_24;
          local_288 = local_28;
          while (sVar8 = local_288 - 1, bVar11 = local_288 != 0, local_288 = sVar8, bVar11) {
            sVar2 = *local_284;
            local_284 = local_284 + 1;
            iVar9 = FUN_100140a0(local_28c,sVar2);
            if (iVar9 < 1) break;
            FUN_1000d620(local_28c,iVar9,param_1,&local_230);
          }
        }
        if ((local_8 & 4) != 0) {
          FUN_1000d5e0(0x20,local_280,param_1,&local_230);
        }
      }
    }
  } while( true );
}



/* ==== FUN_1000d560 @ 1000d560 ==== 
 * signature: undefined __cdecl FUN_1000d560(uint param_1, int * param_2, int * param_3)
 * body: 1000d560-1000d5d6
 */

void __cdecl FUN_1000d560(uint param_1,int *param_2,int *param_3)

{
  uint local_8;
  
  param_2[1] = param_2[1] + -1;
  if (param_2[1] < 0) {
    local_8 = FUN_1000c5b0(param_1,param_2);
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



/* ==== FUN_1000d5e0 @ 1000d5e0 ==== 
 * signature: undefined __cdecl FUN_1000d5e0(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 1000d5e0-1000d614
 */

void __cdecl FUN_1000d5e0(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_1000d560(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_1000d620 @ 1000d620 ==== 
 * signature: undefined __cdecl FUN_1000d620(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 1000d620-1000d669
 */

void __cdecl FUN_1000d620(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_1000d560((int)cVar1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_1000d670 @ 1000d670 ==== 
 * signature: undefined4 __cdecl FUN_1000d670(int * param_1)
 * body: 1000d670-1000d689
 */

undefined4 __cdecl FUN_1000d670(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}



/* ==== FUN_1000d690 @ 1000d690 ==== 
 * signature: undefined8 __cdecl FUN_1000d690(int * param_1)
 * body: 1000d690-1000d6ae
 */

undefined8 __cdecl FUN_1000d690(int *param_1)

{
  *param_1 = *param_1 + 8;
  return *(undefined8 *)(*param_1 + -8);
}



/* ==== FUN_1000d6b0 @ 1000d6b0 ==== 
 * signature: undefined2 __cdecl FUN_1000d6b0(int * param_1)
 * body: 1000d6b0-1000d6ca
 */

undefined2 __cdecl FUN_1000d6b0(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined2 *)(*param_1 + -4);
}



/* ==== FUN_1000d6d0 @ 1000d6d0 ==== 
 * signature: undefined __stdcall FUN_1000d6d0(void)
 * body: 1000d6d0-1000d6da
 */

void FUN_1000d6d0(void)

{
  DebugBreak();
  return;
}



/* ==== FUN_1000d6e0 @ 1000d6e0 ==== 
 * signature: undefined4 __cdecl FUN_1000d6e0(int param_1, uint param_2)
 * body: 1000d6e0-1000d736
 */

undefined4 __cdecl FUN_1000d6e0(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (2 < param_1)) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 == 0xffffffff) {
    uVar1 = *(undefined4 *)(&DAT_1002e1f8 + param_1 * 4);
  }
  else if ((param_2 & 0xfffffff8) == 0) {
    uVar1 = *(undefined4 *)(&DAT_1002e1f8 + param_1 * 4);
    *(uint *)(&DAT_1002e1f8 + param_1 * 4) = param_2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ==== __CrtSetReportFile @ 1000d740 ==== 
 * signature: undefined4 __cdecl __CrtSetReportFile(int param_1, int param_2)
 * body: 1000d740-1000d7bd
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
    uVar1 = *(undefined4 *)(&DAT_1002e208 + param_1 * 4);
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_1002e208 + param_1 * 4);
    if (param_2 == -4) {
      pvVar2 = GetStdHandle(0xfffffff5);
      *(HANDLE *)(&DAT_1002e208 + param_1 * 4) = pvVar2;
    }
    else if (param_2 == -5) {
      pvVar2 = GetStdHandle(0xfffffff4);
      *(HANDLE *)(&DAT_1002e208 + param_1 * 4) = pvVar2;
    }
    else {
      *(int *)(&DAT_1002e208 + param_1 * 4) = param_2;
    }
  }
  return uVar1;
}



/* ==== FUN_1000d7c0 @ 1000d7c0 ==== 
 * signature: undefined4 __cdecl FUN_1000d7c0(undefined4 param_1)
 * body: 1000d7c0-1000d7db
 */

undefined4 __cdecl FUN_1000d7c0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1003d874;
  DAT_1003d874 = param_1;
  return uVar1;
}



/* ==== FUN_1000d7e0 @ 1000d7e0 ==== 
 * signature: undefined4 __cdecl FUN_1000d7e0(int param_1, int param_2, int param_3, undefined4 param_4, byte * param_5)
 * body: 1000d7e0-1000db6f
 */

undefined4 __cdecl
FUN_1000d7e0(int param_1,int param_2,int param_3,undefined4 param_4,byte *param_5)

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
  
  FUN_10014780();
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
  else if ((param_1 == 2) && (LVar2 = InterlockedIncrement((LONG *)&DAT_1002e1f0), 0 < LVar2)) {
    if ((DAT_1003bdb0 == (FARPROC)0x0) &&
       ((local_3010 = LoadLibraryA("user32.dll"), local_3010 == (HMODULE)0x0 ||
        (DAT_1003bdb0 = GetProcAddress(local_3010,"wsprintfA"), DAT_1003bdb0 == (FARPROC)0x0)))) {
      local_100c = 0xffffffff;
    }
    else {
      (*DAT_1003bdb0)();
      OutputDebugStringA(&local_200c);
      InterlockedDecrement((LONG *)&DAT_1002e1f0);
      FUN_1000d6d0();
      local_100c = 0xffffffff;
    }
  }
  else {
    if ((param_5 != (byte *)0x0) &&
       (iVar3 = FUN_10014680(&local_1004,0xfed,param_5,local_1008), iVar3 < 0)) {
      FUN_1000be30((uint *)&local_1004,(uint *)"_CrtDbgReport: String too long or IO Error");
    }
    if (param_1 == 2) {
      if (param_5 == (byte *)0x0) {
        local_302c = (uint *)0x100291c8;
      }
      else {
        local_302c = (uint *)0x100291dc;
      }
      FUN_1000be30((uint *)&local_300c,local_302c);
    }
    FUN_1000be40((uint *)&local_300c,(uint *)&local_1004);
    if (param_1 == 2) {
      if ((uRam1002e200 & 1) != 0) {
        FUN_1000be40((uint *)&local_300c,(uint *)&DAT_100291c4);
      }
      FUN_1000be40((uint *)&local_300c,(uint *)&DAT_100291c0);
    }
    if (param_2 == 0) {
      FUN_1000be30((uint *)&local_200c,(uint *)&local_300c);
    }
    else {
      uStackY_24 = 0x1000d9f5;
      iVar3 = FUN_10014580(&local_200c,0x1000,(byte *)"%s(%d) : %s");
      if (iVar3 < 0) {
        FUN_1000be30((uint *)&local_200c,(uint *)"_CrtDbgReport: String too long or IO Error");
      }
    }
    if ((DAT_1003d874 == (code *)0x0) || (iVar3 = (*DAT_1003d874)(), iVar3 == 0)) {
      if (((*(uint *)(&DAT_1002e1f8 + param_1 * 4) & 1) != 0) &&
         (*(int *)(&DAT_1002e208 + param_1 * 4) != -1)) {
        lpOverlapped = (LPOVERLAPPED)0x0;
        lpNumberOfBytesWritten = &local_3014;
        nNumberOfBytesToWrite = _strlen(&local_200c);
        WriteFile(*(HANDLE *)(&DAT_1002e208 + param_1 * 4),&local_200c,nNumberOfBytesToWrite,
                  lpNumberOfBytesWritten,lpOverlapped);
      }
      if ((*(uint *)(&DAT_1002e1f8 + param_1 * 4) & 2) != 0) {
        OutputDebugStringA(&local_200c);
      }
      if ((*(uint *)(&DAT_1002e1f8 + param_1 * 4) & 4) == 0) {
        if (param_1 == 2) {
          InterlockedDecrement((LONG *)&DAT_1002e1f0);
        }
        local_100c = 0;
      }
      else {
        if (param_3 != 0) {
          __itoa(param_3,local_3028,10);
        }
        bVar1 = FUN_1000db70();
        local_100c = CONCAT31(extraout_var,bVar1);
        if (param_1 == 2) {
          InterlockedDecrement((LONG *)&DAT_1002e1f0);
        }
      }
    }
    else if (param_1 == 2) {
      InterlockedDecrement((LONG *)&DAT_1002e1f0);
    }
  }
  return local_100c;
}



/* ==== FUN_1000db70 @ 1000db70 ==== 
 * signature: bool __stdcall FUN_1000db70(void)
 * body: 1000db70-1000de65;1000de69-1000de7e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000de66-1000de68
 */

bool FUN_1000db70(void)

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
  
  FUN_10014780();
  if ((in_stack_00000014 == 0) &&
     (iVar1 = FUN_1000d7e0(2,0x100293a4,0x1da,0,(byte *)"szUserMessage != NULL"), iVar1 == 1)) {
    FUN_1000d6d0();
  }
  DVar2 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_10c,0x104);
  if (DVar2 == 0) {
    FUN_1000be30(local_10c,(uint *)"<program name unknown>");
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
  uStackY_44 = 0x1000de12;
  iVar1 = FUN_10014580((undefined1 *)local_1110,0x1000,
                       (byte *)
                       "Debug %s!\n\nProgram: %s%s%s%s%s%s%s%s%s%s%s\n\n(Press Retry to debug the application)"
                      );
  if (iVar1 < 0) {
    FUN_1000be30(local_1110,(uint *)"_CrtDbgReport: String too long or IO Error");
  }
  local_110 = FUN_10014d50(local_1110,"Microsoft Visual C++ Debug Library",0x12012);
  if (local_110 == 3) {
    FUN_10014a80(0x16);
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  return local_110 == 4;
}



/* ==== __setdefaultprecision @ 1000de80 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 1000de80-1000de96
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 2003 Debug */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ==== FUN_1000dea0 @ 1000dea0 ==== 
 * signature: undefined4 __stdcall FUN_1000dea0(void)
 * body: 1000dea0-1000defd
 */

/* WARNING: Removing unreachable block (ram,0x1000dee4) */

undefined4 FUN_1000dea0(void)

{
  return 0;
}



/* ==== __ms_p5_mp_test_fdiv @ 1000df00 ==== 
 * signature: undefined __stdcall __ms_p5_mp_test_fdiv(void)
 * body: 1000df00-1000df41
 * note: Library Function - Single Match  __ms_p5_mp_test_fdiv  Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __ms_p5_mp_test_fdiv
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __ms_p5_mp_test_fdiv(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if ((hModule != (HMODULE)0x0) &&
     (pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent"), pFVar1 != (FARPROC)0x0)) {
    (*pFVar1)(0);
    return;
  }
  FUN_1000dea0();
  return;
}



/* ==== FUN_1000df50 @ 1000df50 ==== 
 * signature: undefined __cdecl FUN_1000df50(char * param_1)
 * body: 1000df50-1000dff7
 */

void __cdecl FUN_1000df50(char *param_1)

{
  char cVar1;
  uint uVar2;
  uint local_10;
  char local_c;
  
  uVar2 = FUN_10015380((int)*param_1);
  if (uVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_1002e8d0 < 2) {
        local_10 = *(ushort *)(PTR_DAT_1002e6b8 + *param_1 * 2) & 4;
      }
      else {
        local_10 = FUN_100152b0((int)*param_1,4);
      }
    } while (local_10 != 0);
  }
  local_c = *param_1;
  *param_1 = DAT_1002e8d4;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = local_c;
    local_c = cVar1;
  } while (*param_1 != '\0');
  return;
}



/* ==== __cropzeros @ 1000e000 ==== 
 * signature: void __cdecl __cropzeros(char * _Buf)
 * body: 1000e000-1000e0d6
 * note: Library Function - Single Match  __cropzeros  Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __cropzeros
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release */

void __cdecl __cropzeros(char *_Buf)

{
  char *pcVar1;
  char *local_8;
  
  for (; (*_Buf != '\0' && (*_Buf != DAT_1002e8d4)); _Buf = _Buf + 1) {
  }
  if (*_Buf != '\0') {
    do {
      pcVar1 = _Buf;
      _Buf = pcVar1 + 1;
      if ((*_Buf == '\0') || (*_Buf == 'e')) break;
    } while (*_Buf != 'E');
    local_8 = _Buf;
    for (_Buf = pcVar1; *_Buf == '0'; _Buf = _Buf + -1) {
    }
    if (*_Buf == DAT_1002e8d4) {
      _Buf = _Buf + -1;
    }
    do {
      _Buf = _Buf + 1;
      *_Buf = *local_8;
      local_8 = local_8 + 1;
    } while (*_Buf != '\0');
  }
  return;
}



/* ==== __positive @ 1000e0e0 ==== 
 * signature: int __cdecl __positive(double * arg)
 * body: 1000e0e0-1000e10c
 * note: Library Function - Single Match  __positive  Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __positive
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release */

int __cdecl __positive(double *arg)

{
  uint local_8;
  
  local_8 = (uint)(0.0 <= *arg);
  return local_8;
}



/* ==== __fassign @ 1000e110 ==== 
 * signature: void __cdecl __fassign(int flag, char * argument, char * number)
 * body: 1000e110-1000e157
 * note: Library Function - Single Match  __fassign  Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __fassign
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  if (flag == 0) {
    FUN_10015cf0(&local_10,(byte *)number);
    *(uint *)argument = local_10;
  }
  else {
    FUN_10015c70(&local_c,(byte *)number);
    *(uint *)argument = local_c;
    *(undefined4 *)(argument + 4) = local_8;
  }
  return;
}



/* ==== FUN_1000e160 @ 1000e160 ==== 
 * signature: undefined1 * __cdecl FUN_1000e160(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 1000e160-1000e1d5
 */

undefined1 * __cdecl FUN_1000e160(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  uint local_30 [6];
  int local_18 [4];
  int *local_8;
  
  local_8 = local_18;
  FUN_10015e20(*param_1,param_1[1],local_18,local_30);
  FUN_10015d30((uint *)(param_2 + (uint)(0 < param_3) + (uint)(*local_8 == 0x2d)),param_3 + 1,
               (int)local_8);
  FUN_1000e1e0(param_2,param_3,param_4,local_8,'\0');
  return param_2;
}



/* ==== FUN_1000e1e0 @ 1000e1e0 ==== 
 * signature: undefined1 * __cdecl FUN_1000e1e0(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 1000e1e0-1000e352
 */

undefined1 * __cdecl
FUN_1000e1e0(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  uint *puVar1;
  int local_10;
  undefined1 *local_8;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  local_8 = param_1;
  if (*param_4 == 0x2d) {
    *param_1 = 0x2d;
    local_8 = param_1 + 1;
  }
  if (0 < param_2) {
    *local_8 = local_8[1];
    local_8 = local_8 + 1;
    *local_8 = DAT_1002e8d4;
  }
  puVar1 = FUN_1000be30((uint *)(local_8 + (uint)(param_5 == '\0') + param_2),(uint *)"e+000");
  if (param_3 != 0) {
    *(undefined1 *)puVar1 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    local_10 = param_4[1] + -1;
    if (local_10 < 0) {
      local_10 = -local_10;
      *(undefined1 *)((int)puVar1 + 1) = 0x2d;
    }
    if (99 < local_10) {
      *(char *)((int)puVar1 + 2) = *(char *)((int)puVar1 + 2) + (char)(local_10 / 100);
      local_10 = local_10 % 100;
    }
    if (9 < local_10) {
      *(char *)((int)puVar1 + 3) = *(char *)((int)puVar1 + 3) + (char)(local_10 / 10);
      local_10 = local_10 % 10;
    }
    *(char *)(puVar1 + 1) = (char)puVar1[1] + (char)local_10;
  }
  return param_1;
}



/* ==== FUN_1000e360 @ 1000e360 ==== 
 * signature: char * __cdecl FUN_1000e360(undefined4 * param_1, char * param_2, size_t param_3)
 * body: 1000e360-1000e3c9
 */

char * __cdecl FUN_1000e360(undefined4 *param_1,char *param_2,size_t param_3)

{
  uint local_30 [6];
  int local_18 [4];
  int *local_8;
  
  local_8 = local_18;
  FUN_10015e20(*param_1,param_1[1],local_18,local_30);
  FUN_10015d30((uint *)(param_2 + (*local_8 == 0x2d)),param_3 + local_8[1],(int)local_8);
  FUN_1000e3d0(param_2,param_3,local_8,'\0');
  return param_2;
}



/* ==== FUN_1000e3d0 @ 1000e3d0 ==== 
 * signature: char * __cdecl FUN_1000e3d0(char * param_1, size_t param_2, int * param_3, char param_4)
 * body: 1000e3d0-1000e510
 */

char * __cdecl FUN_1000e3d0(char *param_1,size_t param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  size_t local_18;
  char *local_8;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, iVar1 - 1U == param_2)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  local_8 = param_1;
  if (*param_3 == 0x2d) {
    *param_1 = '-';
    local_8 = param_1 + 1;
  }
  if (param_3[1] < 1) {
    __shift(local_8,1);
    *local_8 = '0';
    local_8 = local_8 + 1;
  }
  else {
    local_8 = local_8 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(local_8,1);
    *local_8 = DAT_1002e8d4;
    if (param_3[1] < 0) {
      if (param_4 == '\0') {
        if ((int)param_2 < -param_3[1]) {
          local_18 = param_2;
        }
        else {
          local_18 = -param_3[1];
        }
        param_2 = local_18;
      }
      else {
        param_2 = -param_3[1];
      }
      __shift(local_8 + 1,param_2);
      _memset(local_8 + 1,0x30,param_2);
    }
  }
  return param_1;
}



/* ==== FUN_1000e520 @ 1000e520 ==== 
 * signature: undefined __cdecl FUN_1000e520(undefined4 * param_1, char * param_2, size_t param_3, int param_4)
 * body: 1000e520-1000e604
 */

void __cdecl FUN_1000e520(undefined4 *param_1,char *param_2,size_t param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint local_30 [6];
  int local_18;
  int local_14;
  uint *local_8;
  
  FUN_10015e20(*param_1,param_1[1],&local_18,local_30);
  iVar2 = local_14 + -1;
  local_8 = (uint *)(param_2 + (local_18 == 0x2d));
  FUN_10015d30(local_8,param_3,(int)&local_18);
  if ((local_14 + -1 < -4) || ((int)param_3 <= local_14 + -1)) {
    FUN_1000e1e0(param_2,param_3,param_4,&local_18,'\x01');
  }
  else {
    puVar1 = local_8;
    if (iVar2 < local_14 + -1) {
      do {
        local_8 = puVar1;
        puVar1 = (uint *)((int)local_8 + 1);
      } while ((char)*local_8 != '\0');
      *(char *)((int)local_8 + -1) = '\0';
      local_8 = (uint *)((int)local_8 + 1);
    }
    FUN_1000e3d0(param_2,param_3,&local_18,'\x01');
  }
  return;
}



/* ==== __cfltcvt @ 1000e610 ==== 
 * signature: errno_t __cdecl __cfltcvt(double * arg, char * buffer, size_t sizeInBytes, int format, int precision, int caps)
 * body: 1000e610-1000e66e
 * note: Library Function - Single Match  __cfltcvt  Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __cfltcvt
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release */

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  char *pcVar1;
  
  if ((sizeInBytes == 0x65) || (sizeInBytes == 0x45)) {
    pcVar1 = FUN_1000e160((undefined4 *)arg,buffer,format,precision);
  }
  else if (sizeInBytes == 0x66) {
    pcVar1 = FUN_1000e360((undefined4 *)arg,buffer,format);
  }
  else {
    pcVar1 = (char *)FUN_1000e520((undefined4 *)arg,buffer,format,precision);
  }
  return (errno_t)pcVar1;
}



/* ==== __shift @ 1000e670 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 1000e670-1000e69d
 * note: Library Function - Single Match  __shift  Library: Visual Studio
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio */

void __cdecl __shift(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_10016010((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}



/* ==== FUN_1000e6a0 @ 1000e6a0 ==== 
 * signature: int __cdecl FUN_1000e6a0(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 1000e6a0-1000f9c7
 */

int __cdecl FUN_1000e6a0(int *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  longlong lVar8;
  int *piVar9;
  int local_228;
  uint local_224;
  uint local_220;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint local_200;
  uint local_1fc;
  byte local_1f4;
  undefined1 local_1f3;
  uint local_1f0;
  int local_1ec;
  WCHAR *local_1e8;
  byte *local_1e4;
  int local_1e0;
  uint local_1dc;
  undefined4 *local_1d8;
  byte local_1d4;
  byte local_1d3 [351];
  char local_74;
  int local_70;
  char local_6c;
  char local_68;
  byte local_64 [11];
  undefined1 local_59;
  int local_44;
  WCHAR *local_40;
  char local_3c;
  int local_38;
  undefined8 local_34;
  char local_2c;
  uint local_28;
  int local_24;
  int local_20;
  char local_1c;
  char local_18;
  byte local_14;
  uint local_10;
  uint local_c;
  WCHAR local_8 [2];
  
  if ((param_2 == (byte *)0x0) &&
     (iVar4 = FUN_1000d7e0(2,0x10029418,0x109,0,(byte *)"format != NULL"), iVar4 == 1)) {
    pcVar2 = (code *)swi(3);
    iVar4 = (*pcVar2)();
    return iVar4;
  }
  if ((param_1 == (int *)0x0) &&
     (iVar4 = FUN_1000d7e0(2,0x10029418,0x10c,0,(byte *)"stream != NULL"), iVar4 == 1)) {
    pcVar2 = (code *)swi(3);
    iVar4 = (*pcVar2)();
    return iVar4;
  }
  local_2c = '\0';
  local_38 = 0;
  local_24 = local_38;
  do {
    if (*param_2 == 0) {
LAB_1000f98a:
      if ((local_1dc == 0xffffffff) && ((local_38 == 0 && (local_2c == '\0')))) {
        local_228 = -1;
        local_38 = local_228;
      }
      return local_38;
    }
    if ((int)DAT_1002e8d0 < 2) {
      local_1fc = *(ushort *)(PTR_DAT_1002e6b8 + (uint)*param_2 * 2) & 8;
    }
    else {
      local_1fc = FUN_100152b0((uint)*param_2,8);
    }
    if (local_1fc != 0) {
      local_24 = local_24 + -1;
      piVar9 = param_1;
      uVar5 = __whiteout(&local_24,param_1);
      FUN_1000fb50(uVar5,piVar9);
      do {
        param_2 = param_2 + 1;
        uVar5 = FUN_100166a0((uint)*param_2);
      } while (uVar5 != 0);
    }
    if (*param_2 == 0x25) {
      local_44 = 0;
      local_c = local_c & 0xffffff00;
      local_70 = 0;
      local_1ec = 0;
      local_20 = 0;
      local_14 = 0;
      local_6c = '\0';
      local_74 = '\0';
      local_1c = '\0';
      local_68 = '\0';
      local_18 = '\0';
      local_3c = '\x01';
      local_1e0 = 0;
LAB_1000e815:
      if (local_1c == '\0') {
        pbVar6 = param_2 + 1;
        local_10 = (uint)*pbVar6;
        if ((int)DAT_1002e8d0 < 2) {
          local_200 = *(ushort *)(PTR_DAT_1002e6b8 + local_10 * 2) & 4;
        }
        else {
          local_200 = FUN_100152b0(local_10,4);
        }
        if (local_200 == 0) {
          switch(local_10) {
          case 0x2a:
            local_74 = local_74 + '\x01';
            param_2 = pbVar6;
            break;
          case 0x46:
          case 0x4e:
            param_2 = pbVar6;
            break;
          case 0x49:
            if ((param_2[2] == 0x36) && (param_2[3] == 0x34)) {
              local_1e0 = local_1e0 + 1;
              local_34 = 0;
              param_2 = param_2 + 3;
              break;
            }
          default:
            local_1c = local_1c + '\x01';
            param_2 = pbVar6;
            break;
          case 0x4c:
            local_3c = local_3c + '\x01';
            param_2 = pbVar6;
            break;
          case 0x68:
            local_3c = local_3c + -1;
            local_18 = local_18 + -1;
            param_2 = pbVar6;
            break;
          case 0x6c:
            local_3c = local_3c + '\x01';
          case 0x77:
            local_18 = local_18 + '\x01';
            param_2 = pbVar6;
          }
        }
        else {
          local_1ec = local_1ec + 1;
          local_20 = (local_10 - 0x30) + local_20 * 10;
          param_2 = pbVar6;
        }
        goto LAB_1000e815;
      }
      if (local_74 == '\0') {
        local_1d8 = param_3;
        local_40 = (WCHAR *)*param_3;
        param_3 = param_3 + 1;
      }
      local_1c = '\0';
      if (local_18 == '\0') {
        if ((*param_2 == 0x53) || (*param_2 == 0x43)) {
          local_18 = '\x01';
        }
        else {
          local_18 = -1;
        }
      }
      local_10 = *param_2 | 0x20;
      if (local_10 != 0x6e) {
        if ((local_10 == 99) || (local_10 == 0x7b)) {
          local_24 = local_24 + 1;
          local_1dc = __inc(param_1);
        }
        else {
          local_1dc = __whiteout(&local_24,param_1);
        }
      }
      if ((local_1ec != 0) && (local_20 == 0)) {
        local_24 = local_24 + -1;
        FUN_1000fb50(local_1dc,param_1);
        goto LAB_1000f98a;
      }
      pbVar6 = param_2;
      switch(local_10) {
      case 99:
        if (local_1ec == 0) {
          local_1ec = 1;
          local_20 = local_20 + 1;
        }
        if ('\0' < local_18) {
          local_68 = local_68 + '\x01';
        }
        local_1e4 = &DAT_1002e248;
        local_14 = local_14 - 1;
        goto LAB_1000eb20;
      case 100:
      case 0x6f:
      case 0x75:
        goto switchD_1000ea64_caseD_64;
      case 0x65:
      case 0x66:
      case 0x67:
        local_1e4 = &local_1d4;
        if (local_1dc == 0x2d) {
          local_1d4 = 0x2d;
          local_1e4 = local_1d3;
LAB_1000f44f:
          local_20 = local_20 + -1;
          local_24 = local_24 + 1;
          local_1dc = __inc(param_1);
        }
        else if (local_1dc == 0x2b) goto LAB_1000f44f;
        if ((local_1ec == 0) || (0x15d < local_20)) {
          local_20 = 0x15d;
        }
        while( true ) {
          if ((int)DAT_1002e8d0 < 2) {
            local_21c = *(ushort *)(PTR_DAT_1002e6b8 + local_1dc * 2) & 4;
          }
          else {
            local_21c = FUN_100152b0(local_1dc,4);
          }
          if ((local_21c == 0) ||
             (iVar4 = local_20 + -1, bVar7 = local_20 == 0, local_20 = iVar4, bVar7)) break;
          local_70 = local_70 + 1;
          *local_1e4 = (byte)local_1dc;
          local_1e4 = local_1e4 + 1;
          local_24 = local_24 + 1;
          local_1dc = __inc(param_1);
        }
        if ((DAT_1002e8d4 == (byte)local_1dc) &&
           (iVar4 = local_20 + -1, bVar7 = local_20 != 0, local_20 = iVar4, bVar7)) {
          local_24 = local_24 + 1;
          local_1dc = __inc(param_1);
          *local_1e4 = DAT_1002e8d4;
          local_1e4 = local_1e4 + 1;
          while( true ) {
            if ((int)DAT_1002e8d0 < 2) {
              local_220 = *(ushort *)(PTR_DAT_1002e6b8 + local_1dc * 2) & 4;
            }
            else {
              local_220 = FUN_100152b0(local_1dc,4);
            }
            if ((local_220 == 0) ||
               (iVar4 = local_20 + -1, bVar7 = local_20 == 0, local_20 = iVar4, bVar7)) break;
            local_70 = local_70 + 1;
            *local_1e4 = (byte)local_1dc;
            local_1e4 = local_1e4 + 1;
            local_24 = local_24 + 1;
            local_1dc = __inc(param_1);
          }
        }
        if ((local_70 != 0) &&
           (((local_1dc == 0x65 || (local_1dc == 0x45)) &&
            (iVar4 = local_20 + -1, bVar7 = local_20 != 0, local_20 = iVar4, bVar7)))) {
          *local_1e4 = 0x65;
          local_1e4 = local_1e4 + 1;
          local_24 = local_24 + 1;
          local_1dc = __inc(param_1);
          if (local_1dc == 0x2d) {
            *local_1e4 = 0x2d;
            local_1e4 = local_1e4 + 1;
LAB_1000f6b7:
            if (local_20 != 0) {
              local_24 = local_24 + 1;
              local_20 = local_20 + -1;
              local_1dc = __inc(param_1);
            }
          }
          else if (local_1dc == 0x2b) goto LAB_1000f6b7;
          while( true ) {
            if ((int)DAT_1002e8d0 < 2) {
              local_224 = *(ushort *)(PTR_DAT_1002e6b8 + local_1dc * 2) & 4;
            }
            else {
              local_224 = FUN_100152b0(local_1dc,4);
            }
            if ((local_224 == 0) ||
               (iVar4 = local_20 + -1, bVar7 = local_20 == 0, local_20 = iVar4, bVar7)) break;
            local_70 = local_70 + 1;
            *local_1e4 = (byte)local_1dc;
            local_1e4 = local_1e4 + 1;
            local_24 = local_24 + 1;
            local_1dc = __inc(param_1);
          }
        }
        local_24 = local_24 + -1;
        FUN_1000fb50(local_1dc,param_1);
        if (local_70 == 0) goto LAB_1000f98a;
        if (local_74 == '\0') {
          local_38 = local_38 + 1;
          *local_1e4 = 0;
          (*(code *)PTR___fptrap_1002e230)(local_3c + -1,local_40,&local_1d4);
        }
        break;
      default:
        if (*param_2 != local_1dc) {
          local_24 = local_24 + -1;
          FUN_1000fb50(local_1dc,param_1);
          goto LAB_1000f98a;
        }
        local_2c = local_2c + -1;
        if (local_74 == '\0') {
          param_3 = local_1d8;
        }
        break;
      case 0x69:
        local_10 = 100;
      case 0x78:
        if (local_1dc == 0x2d) {
          local_6c = local_6c + '\x01';
LAB_1000eebf:
          local_20 = local_20 + -1;
          if ((local_20 == 0) && (local_1ec != 0)) {
            local_1c = local_1c + '\x01';
          }
          else {
            local_24 = local_24 + 1;
            local_1dc = __inc(param_1);
          }
        }
        else if (local_1dc == 0x2b) goto LAB_1000eebf;
        if (local_1dc == 0x30) {
          local_24 = local_24 + 1;
          local_1dc = __inc(param_1);
          if (((byte)local_1dc == 'x') || ((byte)local_1dc == 'X')) {
            local_24 = local_24 + 1;
            local_1dc = __inc(param_1);
            local_10 = 0x78;
          }
          else {
            local_70 = local_70 + 1;
            if (local_10 == 0x78) {
              local_24 = local_24 + -1;
              FUN_1000fb50(local_1dc,param_1);
              local_1dc = 0x30;
            }
            else {
              local_10 = 0x6f;
            }
          }
        }
        goto LAB_1000effe;
      case 0x6e:
        local_44 = local_24;
        if (local_74 != '\0') break;
        goto LAB_1000f3c1;
      case 0x70:
        local_3c = '\x01';
switchD_1000ea64_caseD_64:
        if (local_1dc == 0x2d) {
          local_6c = local_6c + '\x01';
LAB_1000efc1:
          local_20 = local_20 + -1;
          if ((local_20 == 0) && (local_1ec != 0)) {
            local_1c = local_1c + '\x01';
          }
          else {
            local_24 = local_24 + 1;
            local_1dc = __inc(param_1);
          }
        }
        else if (local_1dc == 0x2b) goto LAB_1000efc1;
LAB_1000effe:
        if (local_1e0 == 0) {
          while (local_1c == '\0') {
            if ((local_10 == 0x78) || (local_10 == 0x70)) {
              if ((int)DAT_1002e8d0 < 2) {
                local_214 = *(ushort *)(PTR_DAT_1002e6b8 + local_1dc * 2) & 0x80;
              }
              else {
                local_214 = FUN_100152b0(local_1dc,0x80);
              }
              if (local_214 == 0) {
                local_1c = local_1c + '\x01';
              }
              else {
                local_44 = local_44 << 4;
                local_1dc = FUN_1000fa90(local_1dc);
              }
            }
            else {
              if ((int)DAT_1002e8d0 < 2) {
                local_218 = *(ushort *)(PTR_DAT_1002e6b8 + local_1dc * 2) & 4;
              }
              else {
                local_218 = FUN_100152b0(local_1dc,4);
              }
              if (local_218 == 0) {
                local_1c = local_1c + '\x01';
              }
              else if (local_10 == 0x6f) {
                if ((int)local_1dc < 0x38) {
                  local_44 = local_44 << 3;
                }
                else {
                  local_1c = local_1c + '\x01';
                }
              }
              else {
                local_44 = local_44 * 10;
              }
            }
            if (local_1c == '\0') {
              local_70 = local_70 + 1;
              local_44 = local_44 + -0x30 + local_1dc;
              if ((local_1ec == 0) || (local_20 = local_20 + -1, local_20 != 0)) {
                local_24 = local_24 + 1;
                local_1dc = __inc(param_1);
              }
              else {
                local_1c = '\x01';
              }
            }
            else {
              local_24 = local_24 + -1;
              FUN_1000fb50(local_1dc,param_1);
            }
          }
          if (local_6c != '\0') {
            local_44 = -local_44;
          }
        }
        else {
          while (local_1c == '\0') {
            if (local_10 == 0x78) {
              if ((int)DAT_1002e8d0 < 2) {
                local_20c = *(ushort *)(PTR_DAT_1002e6b8 + local_1dc * 2) & 0x80;
              }
              else {
                local_20c = FUN_100152b0(local_1dc,0x80);
              }
              if (local_20c == 0) {
                local_1c = local_1c + '\x01';
              }
              else {
                local_34 = __allshl(4,local_34._4_4_);
                local_1dc = FUN_1000fa90(local_1dc);
              }
            }
            else {
              if ((int)DAT_1002e8d0 < 2) {
                local_210 = *(ushort *)(PTR_DAT_1002e6b8 + local_1dc * 2) & 4;
              }
              else {
                local_210 = FUN_100152b0(local_1dc,4);
              }
              if (local_210 == 0) {
                local_1c = local_1c + '\x01';
              }
              else if (local_10 == 0x6f) {
                if ((int)local_1dc < 0x38) {
                  local_34 = __allshl(3,local_34._4_4_);
                }
                else {
                  local_1c = local_1c + '\x01';
                }
              }
              else {
                lVar8 = __allshl(2,local_34._4_4_);
                local_34 = __allshl(1,(int)((ulonglong)lVar8 >> 0x20) + local_34._4_4_ +
                                      (uint)CARRY4((uint)lVar8,(uint)local_34));
              }
            }
            if (local_1c == '\0') {
              local_70 = local_70 + 1;
              uVar5 = local_1dc - 0x30;
              local_34 = CONCAT44(local_34._4_4_ + ((int)uVar5 >> 0x1f) +
                                  (uint)CARRY4((uint)local_34,uVar5),(uint)local_34 + uVar5);
              if ((local_1ec == 0) || (local_20 = local_20 + -1, local_20 != 0)) {
                local_24 = local_24 + 1;
                local_1dc = __inc(param_1);
              }
              else {
                local_1c = '\x01';
              }
            }
            else {
              local_24 = local_24 + -1;
              FUN_1000fb50(local_1dc,param_1);
            }
          }
          if (local_6c != '\0') {
            local_34 = CONCAT44(-(local_34._4_4_ + (uint)((uint)local_34 != 0)),-(uint)local_34);
          }
        }
        if (local_10 == 0x46) {
          local_70 = 0;
        }
        if (local_70 == 0) goto LAB_1000f98a;
        if (local_74 == '\0') {
          local_38 = local_38 + 1;
LAB_1000f3c1:
          if (local_1e0 == 0) {
            if (local_3c == '\0') {
              *local_40 = (WCHAR)local_44;
            }
            else {
              *(int *)local_40 = local_44;
            }
          }
          else {
            *(uint *)local_40 = (uint)local_34;
            *(int *)(local_40 + 2) = local_34._4_4_;
          }
        }
        break;
      case 0x73:
        if ('\0' < local_18) {
          local_68 = local_68 + '\x01';
        }
        local_1e4 = (byte *)s_____1002e240;
        local_14 = local_14 - 1;
        goto LAB_1000eb20;
      case 0x7b:
        if ('\0' < local_18) {
          local_68 = local_68 + '\x01';
        }
        pbVar6 = param_2 + 1;
        local_1e4 = pbVar6;
        if (*pbVar6 == 0x5e) {
          local_1e4 = param_2 + 2;
          local_14 = local_14 - 1;
        }
LAB_1000eb20:
        param_2 = pbVar6;
        _memset(local_64,0,0x20);
        if ((local_10 == 0x7b) && (*local_1e4 == 0x5d)) {
          local_c = CONCAT31(local_c._1_3_,0x5d);
          local_59 = 0x20;
          local_1e4 = local_1e4 + 1;
        }
        while (*local_1e4 != 0x5d) {
          bVar1 = *local_1e4;
          local_1f0 = CONCAT31(local_1f0._1_3_,bVar1);
          pbVar6 = local_1e4 + 1;
          if (((bVar1 == 0x2d) && ((local_c & 0xff) != 0)) && (*pbVar6 != 0x5d)) {
            bVar1 = *pbVar6;
            local_1e4 = local_1e4 + 2;
            if ((uint)bVar1 <= (local_c & 0xff)) {
              bVar3 = (byte)local_c;
              local_c = CONCAT31(local_c._1_3_,bVar1);
              bVar1 = bVar3;
            }
            local_28 = CONCAT31(local_28._1_3_,bVar1);
            for (local_1f0 = CONCAT31(local_1f0._1_3_,(byte)local_c);
                (local_1f0 & 0xff) <= (local_28 & 0xff);
                local_1f0 = CONCAT31(local_1f0._1_3_,(byte)local_1f0 + 1)) {
              local_64[(int)(local_1f0 & 0xff) >> 3] =
                   local_64[(int)(local_1f0 & 0xff) >> 3] | (byte)(1 << ((byte)local_1f0 & 7));
            }
            local_c = local_c & 0xffffff00;
          }
          else {
            local_c = CONCAT31(local_c._1_3_,bVar1);
            local_64[(int)(uint)bVar1 >> 3] =
                 local_64[(int)(uint)bVar1 >> 3] | (byte)(1 << (bVar1 & 7));
            local_1e4 = pbVar6;
          }
        }
        if (*local_1e4 == 0) goto LAB_1000f98a;
        if (local_10 == 0x7b) {
          param_2 = local_1e4;
        }
        local_1e8 = local_40;
        local_24 = local_24 + -1;
        FUN_1000fb50(local_1dc,param_1);
        while( true ) {
          if ((local_1ec != 0) &&
             (iVar4 = local_20 + -1, bVar7 = local_20 == 0, local_20 = iVar4, bVar7))
          goto LAB_1000ee55;
          local_24 = local_24 + 1;
          local_1dc = __inc(param_1);
          if ((local_1dc == 0xffffffff) ||
             (bVar1 = (byte)local_1dc,
             ((int)(char)(local_64[(int)local_1dc >> 3] ^ local_14) & 1 << (bVar1 & 7)) == 0))
          break;
          if (local_74 == '\0') {
            if (local_68 == '\0') {
              *(byte *)local_40 = bVar1;
              local_40 = (WCHAR *)((int)local_40 + 1);
            }
            else {
              local_1f4 = bVar1;
              if ((*(ushort *)(PTR_DAT_1002e6b8 + (local_1dc & 0xff) * 2) & 0x8000) != 0) {
                local_24 = local_24 + 1;
                uVar5 = __inc(param_1);
                local_1f3 = (undefined1)uVar5;
              }
              FUN_10016360(local_8,&local_1f4,DAT_1002e8d0);
              *local_40 = local_8[0];
              local_40 = local_40 + 1;
            }
          }
          else {
            local_1e8 = (WCHAR *)((int)local_1e8 + 1);
          }
        }
        local_24 = local_24 + -1;
        FUN_1000fb50(local_1dc,param_1);
LAB_1000ee55:
        if (local_1e8 == local_40) goto LAB_1000f98a;
        if ((local_74 == '\0') && (local_38 = local_38 + 1, local_10 != 99)) {
          if (local_68 == '\0') {
            *(byte *)local_40 = 0;
          }
          else {
            *local_40 = L'\0';
          }
        }
      }
      local_2c = local_2c + '\x01';
      pbVar6 = param_2 + 1;
    }
    else {
      local_24 = local_24 + 1;
      bVar1 = *param_2;
      local_1dc = __inc(param_1);
      if (bVar1 != local_1dc) {
        local_24 = local_24 + -1;
        FUN_1000fb50(local_1dc,param_1);
        goto LAB_1000f98a;
      }
      pbVar6 = param_2 + 1;
      if ((*(ushort *)(PTR_DAT_1002e6b8 + (local_1dc & 0xff) * 2) & 0x8000) != 0) {
        local_24 = local_24 + 1;
        bVar1 = param_2[1];
        uVar5 = __inc(param_1);
        if (bVar1 == uVar5) {
          local_24 = local_24 + -1;
          pbVar6 = param_2 + 2;
          goto LAB_1000f961;
        }
        local_24 = local_24 + -1;
        FUN_1000fb50(uVar5,param_1);
        local_24 = local_24 + -1;
        FUN_1000fb50(local_1dc,param_1);
        goto LAB_1000f98a;
      }
    }
LAB_1000f961:
    param_2 = pbVar6;
    if ((local_1dc == 0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e))))
    goto LAB_1000f98a;
  } while( true );
}



/* ==== FUN_1000fa90 @ 1000fa90 ==== 
 * signature: uint __cdecl FUN_1000fa90(uint param_1)
 * body: 1000fa90-1000fae7
 */

uint __cdecl FUN_1000fa90(uint param_1)

{
  uint local_c;
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 4;
  }
  else {
    local_8 = FUN_100152b0(param_1,4);
  }
  if (local_8 == 0) {
    local_c = (param_1 & 0xffffffdf) - 7;
  }
  else {
    local_c = param_1;
  }
  return local_c;
}



/* ==== __inc @ 1000faf0 ==== 
 * signature: uint __cdecl __inc(int * param_1)
 * body: 1000faf0-1000fb40
 * note: Library Function - Single Match  __inc  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __inc
   
   Library: Visual Studio 2003 Debug */

uint __cdecl __inc(int *param_1)

{
  uint local_8;
  
  param_1[1] = param_1[1] + -1;
  if (param_1[1] < 0) {
    local_8 = FUN_10016950(param_1);
  }
  else {
    local_8 = (uint)*(byte *)*param_1;
    *param_1 = *param_1 + 1;
  }
  return local_8;
}



/* ==== FUN_1000fb50 @ 1000fb50 ==== 
 * signature: undefined __cdecl FUN_1000fb50(uint param_1, int * param_2)
 * body: 1000fb50-1000fb6a
 */

void __cdecl FUN_1000fb50(uint param_1,int *param_2)

{
  if (param_1 != 0xffffffff) {
    FUN_10016bb0(param_1,param_2);
  }
  return;
}



/* ==== __whiteout @ 1000fb70 ==== 
 * signature: uint __cdecl __whiteout(int * param_1, int * param_2)
 * body: 1000fb70-1000fba8
 * note: Library Function - Single Match  __whiteout  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __whiteout
   
   Library: Visual Studio 2003 Debug */

uint __cdecl __whiteout(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  do {
    *param_1 = *param_1 + 1;
    uVar1 = __inc(param_2);
    uVar2 = FUN_100166a0(uVar1);
  } while (uVar2 != 0);
  return uVar1;
}



/* ==== FUN_1000fbb0 @ 1000fbb0 ==== 
 * signature: undefined __stdcall FUN_1000fbb0(void)
 * body: 1000fbb0-1000fbe7
 */

void FUN_1000fbb0(void)

{
  if (PTR_FUN_1002e1c8 != (undefined *)0x0) {
    (*(code *)PTR_FUN_1002e1c8)();
  }
  __initterm((int *)&DAT_1002c208,(int *)&DAT_1002c410);
  __initterm((int *)&DAT_1002c000,(int *)&DAT_1002c104);
  return;
}



/* ==== FUN_1000fbf0 @ 1000fbf0 ==== 
 * signature: undefined __cdecl FUN_1000fbf0(UINT param_1)
 * body: 1000fbf0-1000fc04
 */

void __cdecl FUN_1000fbf0(UINT param_1)

{
  FUN_1000fc70(param_1,0,0);
  return;
}



/* ==== __exit @ 1000fc10 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 1000fc10-1000fc24
 * note: Library Function - Single Match  __exit  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Debug */

void __cdecl __exit(int _Code)

{
  FUN_1000fc70(_Code,1,0);
  return;
}



/* ==== FUN_1000fc30 @ 1000fc30 ==== 
 * signature: undefined __stdcall FUN_1000fc30(void)
 * body: 1000fc30-1000fc42
 */

void FUN_1000fc30(void)

{
  FUN_1000fc70(0,0,1);
  return;
}



/* ==== FUN_1000fc50 @ 1000fc50 ==== 
 * signature: undefined __stdcall FUN_1000fc50(void)
 * body: 1000fc50-1000fc62
 */

void FUN_1000fc50(void)

{
  FUN_1000fc70(0,1,1);
  return;
}



/* ==== FUN_1000fc70 @ 1000fc70 ==== 
 * signature: undefined __cdecl FUN_1000fc70(UINT param_1, int param_2, int param_3)
 * body: 1000fc70-1000fd52
 */

void __cdecl FUN_1000fc70(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  uint uVar1;
  UINT uExitCode;
  int *local_8;
  
  FUN_1000fd60();
  if (DAT_1003bdf4 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1003bdf0 = 1;
  DAT_1003bdec = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_1003d870 != (int *)0x0) {
      local_8 = DAT_1003d860;
      while (local_8 = local_8 + -1, DAT_1003d870 <= local_8) {
        if (*local_8 != 0) {
          (*(code *)*local_8)();
        }
      }
    }
    __initterm((int *)&DAT_1002c514,(int *)&DAT_1002c71c);
  }
  __initterm((int *)&DAT_1002c820,(int *)&DAT_1002c924);
  if ((DAT_1003bdf8 == 0) && (uVar1 = FUN_10011960(-1), (uVar1 & 0x20) != 0)) {
    DAT_1003bdf8 = 1;
    FUN_10012270();
  }
  if (param_3 == 0) {
    DAT_1003bdf4 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FUN_1000fd70();
  return;
}



/* ==== FUN_1000fd60 @ 1000fd60 ==== 
 * signature: undefined __stdcall FUN_1000fd60(void)
 * body: 1000fd60-1000fd6e
 */

void FUN_1000fd60(void)

{
  void *in_ECX;
  
  FUN_10016dd0(in_ECX,0xd);
  return;
}



/* ==== FUN_1000fd70 @ 1000fd70 ==== 
 * signature: undefined __stdcall FUN_1000fd70(void)
 * body: 1000fd70-1000fd7e
 */

void FUN_1000fd70(void)

{
  FUN_10016e70(0xd);
  return;
}



/* ==== __initterm @ 1000fd80 ==== 
 * signature: undefined __cdecl __initterm(int * param_1, int * param_2)
 * body: 1000fd80-1000fda4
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



/* ==== FUN_1000fdb0 @ 1000fdb0 ==== 
 * signature: undefined4 __stdcall FUN_1000fdb0(void)
 * body: 1000fdb0-1000fe31
 */

undefined4 FUN_1000fdb0(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10016cf0();
  DAT_1002e24c = TlsAlloc();
  if (((DAT_1002e24c != 0xffffffff) &&
      (lpTlsValue = (DWORD *)__calloc_dbg(1,0x74,2,0x10029420,0x61), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_1002e24c,lpTlsValue), BVar1 != 0)) {
    FUN_1000fe70((int)lpTlsValue);
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    return 1;
  }
  return 0;
}



/* ==== FUN_1000fe40 @ 1000fe40 ==== 
 * signature: undefined __stdcall FUN_1000fe40(void)
 * body: 1000fe40-1000fe68
 */

void FUN_1000fe40(void)

{
  FUN_10016d30();
  if (DAT_1002e24c != 0xffffffff) {
    TlsFree(DAT_1002e24c);
    DAT_1002e24c = 0xffffffff;
  }
  return;
}



/* ==== FUN_1000fe70 @ 1000fe70 ==== 
 * signature: undefined __cdecl FUN_1000fe70(int param_1)
 * body: 1000fe70-1000fe88
 */

void __cdecl FUN_1000fe70(int param_1)

{
  *(undefined **)(param_1 + 0x50) = &DAT_1002e9d0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



/* ==== FUN_1000fe90 @ 1000fe90 ==== 
 * signature: DWORD * __stdcall FUN_1000fe90(void)
 * body: 1000fe90-1000ff27
 */

DWORD * FUN_1000fe90(void)

{
  DWORD dwErrCode;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *local_8;
  
  dwErrCode = GetLastError();
  local_8 = TlsGetValue(DAT_1002e24c);
  if (local_8 == (DWORD *)0x0) {
    local_8 = (DWORD *)__calloc_dbg(1,0x74,2,0x10029420,0xe7);
    if (local_8 != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_1002e24c,local_8);
      if (BVar1 != 0) {
        FUN_1000fe70((int)local_8);
        DVar2 = GetCurrentThreadId();
        *local_8 = DVar2;
        local_8[1] = 0xffffffff;
        goto LAB_1000ff17;
      }
    }
    __amsg_exit(0x10);
  }
LAB_1000ff17:
  SetLastError(dwErrCode);
  return local_8;
}



/* ==== FUN_1000ff30 @ 1000ff30 ==== 
 * signature: undefined __cdecl FUN_1000ff30(LPVOID param_1)
 * body: 1000ff30-10010036
 */

void __cdecl FUN_1000ff30(LPVOID param_1)

{
  if (DAT_1002e24c != 0xffffffff) {
    if (param_1 == (LPVOID)0x0) {
      param_1 = TlsGetValue(DAT_1002e24c);
    }
    if (param_1 != (LPVOID)0x0) {
      if (*(int *)((int)param_1 + 0x24) != 0) {
        FUN_10010ee0(*(void **)((int)param_1 + 0x24),2);
      }
      if (*(int *)((int)param_1 + 0x28) != 0) {
        FUN_10010ee0(*(void **)((int)param_1 + 0x28),2);
      }
      if (*(int *)((int)param_1 + 0x30) != 0) {
        FUN_10010ee0(*(void **)((int)param_1 + 0x30),2);
      }
      if (*(int *)((int)param_1 + 0x38) != 0) {
        FUN_10010ee0(*(void **)((int)param_1 + 0x38),2);
      }
      if (*(int *)((int)param_1 + 0x40) != 0) {
        FUN_10010ee0(*(void **)((int)param_1 + 0x40),2);
      }
      if (*(int *)((int)param_1 + 0x44) != 0) {
        FUN_10010ee0(*(void **)((int)param_1 + 0x44),2);
      }
      if (*(undefined **)((int)param_1 + 0x50) != &DAT_1002e9d0) {
        FUN_10010ee0(*(void **)((int)param_1 + 0x50),2);
      }
      FUN_10010ee0(param_1,2);
    }
    TlsSetValue(DAT_1002e24c,(LPVOID)0x0);
  }
  return;
}



/* ==== FUN_10010040 @ 10010040 ==== 
 * signature: undefined __stdcall FUN_10010040(void)
 * body: 10010040-1001004a
 */

void FUN_10010040(void)

{
  GetCurrentThreadId();
  return;
}



/* ==== FUN_10010050 @ 10010050 ==== 
 * signature: undefined __stdcall FUN_10010050(void)
 * body: 10010050-1001005a
 */

void FUN_10010050(void)

{
  GetCurrentThread();
  return;
}



/* ==== FUN_10010060 @ 10010060 ==== 
 * signature: undefined __stdcall FUN_10010060(void)
 * body: 10010060-10010383
 */

void FUN_10010060(void)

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
  
  local_54 = (undefined4 *)FUN_10010450((void *)0x480,2,0x1002942c,0x81);
  if (local_54 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1003d85c = 0x20;
  DAT_1003d720 = local_54;
  for (; local_54 < DAT_1003d720 + 0x120; local_54 = local_54 + 9) {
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
    while ((int)DAT_1003d85c < (int)local_6c) {
      local_54 = (undefined4 *)FUN_10010450((void *)0x480,2,0x1002942c,0xb6);
      if (local_54 == (undefined4 *)0x0) {
        local_68 = DAT_1003d85c;
        break;
      }
      (&DAT_1003d720)[local_60] = local_54;
      DAT_1003d85c = DAT_1003d85c + 0x20;
      for (; local_54 < (undefined4 *)((int)(&DAT_1003d720)[local_60] + 0x480);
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
        puVar2 = (undefined4 *)((int)(&DAT_1003d720)[(int)local_5c >> 5] + (local_5c & 0x1f) * 0x24)
        ;
        *puVar2 = *(undefined4 *)local_64;
        *(byte *)(puVar2 + 1) = *local_8;
      }
      local_8 = local_8 + 1;
      local_64 = local_64 + 4;
    }
  }
  for (local_5c = 0; (int)local_5c < 3; local_5c = local_5c + 1) {
    piVar3 = DAT_1003d720 + local_5c * 9;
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
  SetHandleCount(DAT_1003d85c);
  return;
}



/* ==== __ioterm @ 10010390 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10010390-1001042a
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
    if ((&DAT_1003d720)[local_c] != 0) {
      for (local_8 = (&DAT_1003d720)[local_c]; local_8 < (&DAT_1003d720)[local_c] + 0x480;
          local_8 = local_8 + 0x24) {
        if (*(int *)(local_8 + 8) != 0) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(local_8 + 0xc));
        }
      }
      FUN_10010ee0((void *)(&DAT_1003d720)[local_c],2);
      (&DAT_1003d720)[local_c] = 0;
    }
  }
  return;
}



/* ==== FUN_10010430 @ 10010430 ==== 
 * signature: undefined __cdecl FUN_10010430(void * param_1)
 * body: 10010430-1001044c
 */

void __cdecl FUN_10010430(void *param_1)

{
  FUN_100104a0(param_1,(uint)param_1,DAT_1003c1c8,1,0,0);
  return;
}



/* ==== FUN_10010450 @ 10010450 ==== 
 * signature: undefined __cdecl FUN_10010450(void * param_1, uint param_2, int param_3, int param_4)
 * body: 10010450-10010472
 */

void __cdecl FUN_10010450(void *param_1,uint param_2,int param_3,int param_4)

{
  FUN_100104a0(param_1,(uint)param_1,DAT_1003c1c8,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10010480 @ 10010480 ==== 
 * signature: undefined __cdecl FUN_10010480(void * param_1, int param_2)
 * body: 10010480-1001049a
 */

void __cdecl FUN_10010480(void *param_1,int param_2)

{
  FUN_100104a0(param_1,(uint)param_1,param_2,1,0,0);
  return;
}



/* ==== FUN_100104a0 @ 100104a0 ==== 
 * signature: int * __thiscall FUN_100104a0(void * this, uint param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 100104a0-100104fd
 */

int * __thiscall
FUN_100104a0(void *this,uint param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  void *extraout_ECX;
  
  while( true ) {
    FUN_10016dd0(this,9);
    piVar1 = FUN_10010520(param_1,param_3,param_4,param_5);
    FUN_10016e70(9);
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



/* ==== FUN_10010500 @ 10010500 ==== 
 * signature: undefined __cdecl FUN_10010500(uint param_1)
 * body: 10010500-10010516
 */

void __cdecl FUN_10010500(uint param_1)

{
  FUN_10010520(param_1,1,0,0);
  return;
}



/* ==== FUN_10010520 @ 10010520 ==== 
 * signature: int * __cdecl FUN_10010520(uint param_1, uint param_2, int param_3, int param_4)
 * body: 10010520-10010832
 */

int * __cdecl FUN_10010520(uint param_1,uint param_2,int param_3,int param_4)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  bVar2 = false;
  if ((((DAT_1002e278 & 4) != 0) && (iVar4 = FUN_100115f0(), iVar4 == 0)) &&
     (iVar4 = FUN_1000d7e0(2,0x10029514,0x141,0,(byte *)"_CrtCheckMemory()"), iVar4 == 1)) {
    pcVar1 = (code *)swi(3);
    piVar5 = (int *)(*pcVar1)();
    return piVar5;
  }
  iVar4 = DAT_1002e27c;
  if (DAT_1002e27c == DAT_1002e280) {
    pcVar1 = (code *)swi(3);
    piVar5 = (int *)(*pcVar1)();
    return piVar5;
  }
  iVar6 = (*(code *)PTR_FUN_1002ea58)(1,0,param_1,param_2,DAT_1002e27c,param_3,param_4);
  if (iVar6 == 0) {
    if (param_3 == 0) {
      iVar4 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
      if (iVar4 == 1) {
        pcVar1 = (code *)swi(3);
        piVar5 = (int *)(*pcVar1)();
        return piVar5;
      }
    }
    else {
      iVar4 = FUN_1000d7e0(0,0,0,0,(byte *)"Client hook allocation failure at file %hs line %d.\n");
      if (iVar4 == 1) {
        pcVar1 = (code *)swi(3);
        piVar5 = (int *)(*pcVar1)();
        return piVar5;
      }
    }
    piVar5 = (int *)0x0;
  }
  else {
    if (((param_2 & 0xffff) != 2) && ((DAT_1002e278 & 1) == 0)) {
      bVar2 = true;
    }
    if ((param_1 < 0xffffffe1) && (param_1 + 0x24 < 0xffffffe1)) {
      if (((((param_2 & 0xffff) != 4) && (param_2 != 1)) && ((param_2 & 0xffff) != 2)) &&
         ((param_2 != 3 && (iVar6 = FUN_1000d7e0(1,0,0,0,&DAT_100294b4), iVar6 == 1)))) {
        pcVar1 = (code *)swi(3);
        piVar5 = (int *)(*pcVar1)();
        return piVar5;
      }
      piVar5 = FUN_100172c0(param_1 + 0x24);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        DAT_1002e27c = DAT_1002e27c + 1;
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
          DAT_1003be00 = DAT_1003be00 + param_1;
          DAT_1003be08 = DAT_1003be08 + param_1;
          if (DAT_1003be0c < DAT_1003be08) {
            DAT_1003be0c = DAT_1003be08;
          }
          piVar3 = piVar5;
          if (DAT_1003be04 != (int *)0x0) {
            DAT_1003be04[1] = (int)piVar5;
            piVar3 = DAT_1003bdfc;
          }
          DAT_1003bdfc = piVar3;
          *piVar5 = (int)DAT_1003be04;
          piVar5[1] = 0;
          piVar5[2] = param_3;
          piVar5[3] = param_4;
          piVar5[4] = param_1;
          piVar5[5] = param_2;
          piVar5[6] = iVar4;
          DAT_1003be04 = piVar5;
        }
        _memset(piVar5 + 7,(uint)DAT_1002e284,4);
        _memset((void *)((int)piVar5 + param_1 + 0x20),(uint)DAT_1002e284,4);
        _memset(piVar5 + 8,(uint)DAT_1002e28c,param_1);
        piVar5 = piVar5 + 8;
      }
    }
    else {
      iVar4 = FUN_1000d7e0(1,0,0,0,(byte *)"Invalid allocation size: %u bytes.\n");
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



/* ==== FUN_10010840 @ 10010840 ==== 
 * signature: undefined __cdecl FUN_10010840(int param_1, int param_2)
 * body: 10010840-1001085a
 */

void __cdecl FUN_10010840(int param_1,int param_2)

{
  __calloc_dbg(param_1,param_2,1,0,0);
  return;
}



/* ==== __calloc_dbg @ 10010860 ==== 
 * signature: undefined1 * __cdecl __calloc_dbg(int param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 10010860-100108bf
 * note: Library Function - Single Match  __calloc_dbg  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __calloc_dbg
   
   Library: Visual Studio 2003 Debug */

undefined1 * __cdecl __calloc_dbg(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *local_10;
  
  puVar1 = (undefined1 *)FUN_10010450((void *)(param_2 * param_1),param_3,param_4,param_5);
  if (puVar1 != (undefined1 *)0x0) {
    for (local_10 = puVar1; local_10 < puVar1 + param_2 * param_1; local_10 = local_10 + 1) {
      *local_10 = 0;
    }
  }
  return puVar1;
}



/* ==== FUN_100108c0 @ 100108c0 ==== 
 * signature: undefined __cdecl FUN_100108c0(void * param_1, void * param_2)
 * body: 100108c0-100108da
 */

void __cdecl FUN_100108c0(void *param_1,void *param_2)

{
  FUN_100108e0(param_1,param_1,param_2,1,0,0);
  return;
}



/* ==== FUN_100108e0 @ 100108e0 ==== 
 * signature: int * __thiscall FUN_100108e0(void * this, void * param_1, void * param_2, uint param_3, int param_4, int param_5)
 * body: 100108e0-1001091f
 */

int * __thiscall
FUN_100108e0(void *this,void *param_1,void *param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  
  FUN_10016dd0(this,9);
  piVar1 = FUN_10010920(param_1,param_2,param_3,param_4,param_5,1);
  FUN_10016e70(9);
  return piVar1;
}



/* ==== FUN_10010920 @ 10010920 ==== 
 * signature: int * __cdecl FUN_10010920(void * param_1, void * param_2, uint param_3, int param_4, int param_5, int param_6)
 * body: 10010920-10010e30
 */

int * __cdecl
FUN_10010920(void *param_1,void *param_2,uint param_3,int param_4,int param_5,int param_6)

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
    piVar2 = (int *)FUN_10010450(param_2,param_3,param_4,param_5);
  }
  else if ((param_6 == 0) || (param_2 != (void *)0x0)) {
    if (((DAT_1002e278 & 4) != 0) &&
       ((iVar3 = FUN_100115f0(), iVar3 == 0 &&
        (iVar3 = FUN_1000d7e0(2,0x10029514,0x239,0,(byte *)"_CrtCheckMemory()"), iVar3 == 1)))) {
      pcVar1 = (code *)swi(3);
      piVar4 = (int *)(*pcVar1)();
      return piVar4;
    }
    iVar3 = DAT_1002e27c;
    if (DAT_1002e27c == DAT_1002e280) {
      pcVar1 = (code *)swi(3);
      piVar4 = (int *)(*pcVar1)();
      return piVar4;
    }
    iVar5 = (*(code *)PTR_FUN_1002ea58)(2,param_1,param_2,param_3,DAT_1002e27c,param_4,param_5);
    if (iVar5 == 0) {
      if (param_4 == 0) {
        iVar3 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          piVar4 = (int *)(*pcVar1)();
          return piVar4;
        }
      }
      else {
        iVar3 = FUN_1000d7e0(0,0,0,0,(byte *)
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
         (iVar5 = FUN_1000d7e0(1,0,0,0,&DAT_100294b4), iVar5 == 1)) {
        pcVar1 = (code *)swi(3);
        piVar4 = (int *)(*pcVar1)();
        return piVar4;
      }
      BVar6 = FUN_10011a50((int)param_1);
      if ((BVar6 == 0) &&
         (iVar5 = FUN_1000d7e0(2,0x10029514,0x261,0,(byte *)"_CrtIsValidHeapPointer(pUserData)"),
         iVar5 == 1)) {
        pcVar1 = (code *)swi(3);
        piVar4 = (int *)(*pcVar1)();
        return piVar4;
      }
      piVar4 = (int *)((int)param_1 + -0x20);
      bVar7 = *(int *)((int)param_1 + -0xc) == 3;
      if (bVar7) {
        if (((*(int *)((int)param_1 + -0x14) != -0x1234544) || (*(int *)((int)param_1 + -8) != 0))
           && (iVar5 = FUN_1000d7e0(2,0x10029514,0x26b,0,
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
           (iVar5 = FUN_1000d7e0(2,0x10029514,0x272,0,
                                 (byte *)"_BLOCK_TYPE(pOldBlock->nBlockUse)==_BLOCK_TYPE(nBlockUse)"
                                ), this = extraout_ECX, iVar5 == 1)) {
          pcVar1 = (code *)swi(3);
          piVar4 = (int *)(*pcVar1)();
          return piVar4;
        }
      }
      if (param_6 == 0) {
        local_10 = (int *)FUN_10017340(this,(undefined *)piVar4,(int)param_2 + 0x24);
        if (local_10 == (int *)0x0) {
          return (int *)0x0;
        }
      }
      else {
        local_10 = FUN_10017400(piVar4,piVar4,(int)param_2 + 0x24);
        if (local_10 == (int *)0x0) {
          return (int *)0x0;
        }
      }
      DAT_1002e27c = DAT_1002e27c + 1;
      if (!bVar7) {
        DAT_1003be00 = (DAT_1003be00 - local_10[4]) + (int)param_2;
        DAT_1003be08 = (DAT_1003be08 - local_10[4]) + (int)param_2;
        if (DAT_1003be0c < DAT_1003be08) {
          DAT_1003be0c = DAT_1003be08;
        }
      }
      piVar2 = local_10 + 8;
      if ((void *)local_10[4] < param_2) {
        _memset((void *)((int)piVar2 + local_10[4]),(uint)DAT_1002e28c,(int)param_2 - local_10[4]);
      }
      _memset((void *)((int)piVar2 + (int)param_2),(uint)DAT_1002e284,4);
      if (!bVar7) {
        local_10[2] = param_4;
        local_10[3] = param_5;
        local_10[6] = iVar3;
      }
      local_10[4] = (int)param_2;
      if (((param_6 == 0) && (local_10 != piVar4)) &&
         (iVar3 = FUN_1000d7e0(2,0x10029514,0x2a8,0,
                               (byte *)"fRealloc || (!fRealloc && pNewBlock == pOldBlock)"),
         iVar3 == 1)) {
        pcVar1 = (code *)swi(3);
        piVar4 = (int *)(*pcVar1)();
        return piVar4;
      }
      if ((local_10 != piVar4) && (!bVar7)) {
        if (*local_10 == 0) {
          if ((DAT_1003bdfc != piVar4) &&
             (iVar3 = FUN_1000d7e0(2,0x10029514,0x2b7,0,(byte *)"_pLastBlock == pOldBlock"),
             iVar3 == 1)) {
            pcVar1 = (code *)swi(3);
            piVar4 = (int *)(*pcVar1)();
            return piVar4;
          }
          DAT_1003bdfc = (int *)local_10[1];
        }
        else {
          *(int *)(*local_10 + 4) = local_10[1];
        }
        if (local_10[1] == 0) {
          if ((DAT_1003be04 != piVar4) &&
             (iVar3 = FUN_1000d7e0(2,0x10029514,0x2c2,0,(byte *)"_pFirstBlock == pOldBlock"),
             iVar3 == 1)) {
            pcVar1 = (code *)swi(3);
            piVar4 = (int *)(*pcVar1)();
            return piVar4;
          }
          DAT_1003be04 = (int *)*local_10;
        }
        else {
          *(int *)local_10[1] = *local_10;
        }
        if (DAT_1003be04 == (int *)0x0) {
          DAT_1003bdfc = local_10;
        }
        else {
          DAT_1003be04[1] = (int)local_10;
        }
        *local_10 = (int)DAT_1003be04;
        local_10[1] = 0;
        DAT_1003be04 = local_10;
      }
    }
    else {
      iVar3 = FUN_1000d7e0(1,0,0,0,(byte *)"Allocation too large or negative: %u bytes.\n");
      if (iVar3 == 1) {
        pcVar1 = (code *)swi(3);
        piVar4 = (int *)(*pcVar1)();
        return piVar4;
      }
      piVar2 = (int *)0x0;
    }
  }
  else {
    FUN_10010ee0(param_1,param_3);
    piVar2 = (int *)0x0;
  }
  return piVar2;
}



/* ==== FUN_10010e40 @ 10010e40 ==== 
 * signature: undefined __cdecl FUN_10010e40(void * param_1, void * param_2)
 * body: 10010e40-10010e5a
 */

void __cdecl FUN_10010e40(void *param_1,void *param_2)

{
  FUN_10010e60(param_1,param_1,param_2,1,0,0);
  return;
}



/* ==== FUN_10010e60 @ 10010e60 ==== 
 * signature: int * __thiscall FUN_10010e60(void * this, void * param_1, void * param_2, uint param_3, int param_4, int param_5)
 * body: 10010e60-10010e9f
 */

int * __thiscall
FUN_10010e60(void *this,void *param_1,void *param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  
  FUN_10016dd0(this,9);
  piVar1 = FUN_10010920(param_1,param_2,param_3,param_4,param_5,0);
  FUN_10016e70(9);
  return piVar1;
}



/* ==== FUN_10010ea0 @ 10010ea0 ==== 
 * signature: undefined __cdecl FUN_10010ea0(void * param_1)
 * body: 10010ea0-10010eb2
 */

void __cdecl FUN_10010ea0(void *param_1)

{
  FUN_10010ee0(param_1,1);
  return;
}



/* ==== FUN_10010ec0 @ 10010ec0 ==== 
 * signature: undefined __cdecl FUN_10010ec0(void * param_1)
 * body: 10010ec0-10010ed2
 */

void __cdecl FUN_10010ec0(void *param_1)

{
  FUN_10010f10(param_1,1);
  return;
}



/* ==== FUN_10010ee0 @ 10010ee0 ==== 
 * signature: undefined __cdecl FUN_10010ee0(void * param_1, int param_2)
 * body: 10010ee0-10010f08
 */

void __cdecl FUN_10010ee0(void *param_1,int param_2)

{
  void *in_ECX;
  
  FUN_10016dd0(in_ECX,9);
  FUN_10010f10(param_1,param_2);
  FUN_10016e70(9);
  return;
}



/* ==== FUN_10010f10 @ 10010f10 ==== 
 * signature: undefined __cdecl FUN_10010f10(void * param_1, int param_2)
 * body: 10010f10-100112fb
 */

void __cdecl FUN_10010f10(void *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  int *_Dst;
  
  if ((((DAT_1002e278 & 4) != 0) && (iVar2 = FUN_100115f0(), iVar2 == 0)) &&
     (iVar2 = FUN_1000d7e0(2,0x10029514,0x3e1,0,(byte *)"_CrtCheckMemory()"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (param_1 != (void *)0x0) {
    iVar2 = (*(code *)PTR_FUN_1002ea58)(3,param_1,0,param_2,0,0,0);
    if (iVar2 == 0) {
      iVar2 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
      if (iVar2 == 1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    else {
      BVar3 = FUN_10011a50((int)param_1);
      if ((BVar3 == 0) &&
         (iVar2 = FUN_1000d7e0(2,0x10029514,0x3f3,0,(byte *)"_CrtIsValidHeapPointer(pUserData)"),
         iVar2 == 1)) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      _Dst = (int *)((int)param_1 + -0x20);
      if ((((*(uint *)((int)param_1 + -0xc) & 0xffff) != 4) && (*(int *)((int)param_1 + -0xc) != 1))
         && (((*(uint *)((int)param_1 + -0xc) & 0xffff) != 2 &&
             ((*(int *)((int)param_1 + -0xc) != 3 &&
              (iVar2 = FUN_1000d7e0(2,0x10029514,0x3f9,0,
                                    (byte *)"_BLOCK_TYPE_IS_VALID(pHead->nBlockUse)"), iVar2 == 1)))
             ))) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if ((DAT_1002e278 & 4) == 0) {
        iVar2 = FUN_10011560((char *)((int)param_1 + -4),DAT_1002e284,4);
        if ((iVar2 == 0) &&
           (iVar2 = FUN_1000d7e0(1,0,0,0,(byte *)"DAMAGE: before %hs block (#%d) at 0x%08X.\n"),
           iVar2 == 1)) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        iVar2 = FUN_10011560((char *)((int)param_1 + *(int *)((int)param_1 + -0x10)),DAT_1002e284,4)
        ;
        if ((iVar2 == 0) &&
           (iVar2 = FUN_1000d7e0(1,0,0,0,(byte *)"DAMAGE: after %hs block (#%d) at 0x%08X.\n"),
           iVar2 == 1)) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      if (*(int *)((int)param_1 + -0xc) == 3) {
        if (((*(int *)((int)param_1 + -0x14) != -0x1234544) || (*(int *)((int)param_1 + -8) != 0))
           && (iVar2 = FUN_1000d7e0(2,0x10029514,0x40e,0,
                                    (byte *)
                                    "pHead->nLine == IGNORE_LINE && pHead->lRequest == IGNORE_REQ"),
              iVar2 == 1)) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        _memset(_Dst,(uint)DAT_1002e288,*(int *)((int)param_1 + -0x10) + 0x24);
        FUN_10017600((undefined *)_Dst);
      }
      else {
        if ((*(int *)((int)param_1 + -0xc) == 2) && (param_2 == 1)) {
          param_2 = 2;
        }
        if ((*(int *)((int)param_1 + -0xc) != param_2) &&
           (iVar2 = FUN_1000d7e0(2,0x10029514,0x41b,0,(byte *)"pHead->nBlockUse == nBlockUse"),
           iVar2 == 1)) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        DAT_1003be08 = DAT_1003be08 - *(int *)((int)param_1 + -0x10);
        if ((DAT_1002e278 & 2) == 0) {
          if (*_Dst == 0) {
            if ((DAT_1003bdfc != _Dst) &&
               (iVar2 = FUN_1000d7e0(2,0x10029514,0x42a,0,(byte *)"_pLastBlock == pHead"),
               iVar2 == 1)) {
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            DAT_1003bdfc = *(int **)((int)param_1 + -0x1c);
          }
          else {
            *(undefined4 *)(*_Dst + 4) = *(undefined4 *)((int)param_1 + -0x1c);
          }
          if (*(int *)((int)param_1 + -0x1c) == 0) {
            if ((DAT_1003be04 != _Dst) &&
               (iVar2 = FUN_1000d7e0(2,0x10029514,0x434,0,(byte *)"_pFirstBlock == pHead"),
               iVar2 == 1)) {
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            DAT_1003be04 = (int *)*_Dst;
          }
          else {
            **(int **)((int)param_1 + -0x1c) = *_Dst;
          }
          _memset(_Dst,(uint)DAT_1002e288,*(int *)((int)param_1 + -0x10) + 0x24);
          FUN_10017600((undefined *)_Dst);
        }
        else {
          *(undefined4 *)((int)param_1 + -0xc) = 0;
          _memset(param_1,(uint)DAT_1002e288,*(size_t *)((int)param_1 + -0x10));
        }
      }
    }
  }
  return;
}



/* ==== FUN_10011300 @ 10011300 ==== 
 * signature: undefined __thiscall FUN_10011300(void * this, int param_1)
 * body: 10011300-10011312
 */

void __thiscall FUN_10011300(void *this,int param_1)

{
  FUN_10011320(this,param_1,1);
  return;
}



/* ==== FUN_10011320 @ 10011320 ==== 
 * signature: undefined4 __thiscall FUN_10011320(void * this, int param_1, int param_2)
 * body: 10011320-10011475
 */

undefined4 __thiscall FUN_10011320(void *this,int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  BOOL BVar4;
  
  if ((DAT_1002e278 & 4) != 0) {
    iVar2 = FUN_100115f0();
    if ((iVar2 == 0) &&
       (iVar2 = FUN_1000d7e0(2,0x10029514,0x47c,0,(byte *)"_CrtCheckMemory()"), iVar2 == 1)) {
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    this = (void *)0x0;
  }
  FUN_10016dd0(this,9);
  BVar4 = FUN_10011a50(param_1);
  if ((BVar4 == 0) &&
     (iVar2 = FUN_1000d7e0(2,0x10029514,0x485,0,(byte *)"_CrtIsValidHeapPointer(pUserData)"),
     iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if (((((*(uint *)(param_1 + -0xc) & 0xffff) != 4) && (*(int *)(param_1 + -0xc) != 1)) &&
      ((*(uint *)(param_1 + -0xc) & 0xffff) != 2)) &&
     ((*(int *)(param_1 + -0xc) != 3 &&
      (iVar2 = FUN_1000d7e0(2,0x10029514,0x48b,0,(byte *)"_BLOCK_TYPE_IS_VALID(pHead->nBlockUse)"),
      iVar2 == 1)))) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if ((*(int *)(param_1 + -0xc) == 2) && (param_2 == 1)) {
    param_2 = 2;
  }
  if (((*(int *)(param_1 + -0xc) != 3) && (*(int *)(param_1 + -0xc) != param_2)) &&
     (iVar2 = FUN_1000d7e0(2,0x10029514,0x492,0,(byte *)"pHead->nBlockUse == nBlockUse"), iVar2 == 1
     )) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  uVar3 = *(undefined4 *)(param_1 + -0x10);
  FUN_10016e70(9);
  return uVar3;
}



/* ==== FUN_10011480 @ 10011480 ==== 
 * signature: undefined4 __cdecl FUN_10011480(undefined4 param_1)
 * body: 10011480-1001149b
 */

undefined4 __cdecl FUN_10011480(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1002e280;
  DAT_1002e280 = param_1;
  return uVar1;
}



/* ==== FUN_100114a0 @ 100114a0 ==== 
 * signature: undefined __thiscall FUN_100114a0(void * this, int param_1, undefined4 param_2)
 * body: 100114a0-1001153c
 */

void __thiscall FUN_100114a0(void *this,int param_1,undefined4 param_2)

{
  code *pcVar1;
  BOOL BVar2;
  int iVar3;
  
  FUN_10016dd0(this,9);
  BVar2 = FUN_10011a50(param_1);
  if (BVar2 != 0) {
    if (((((*(uint *)(param_1 + -0xc) & 0xffff) != 4) && (*(int *)(param_1 + -0xc) != 1)) &&
        ((*(uint *)(param_1 + -0xc) & 0xffff) != 2)) &&
       ((*(int *)(param_1 + -0xc) != 3 &&
        (iVar3 = FUN_1000d7e0(2,0x10029514,0x4d3,0,(byte *)"_BLOCK_TYPE_IS_VALID(pHead->nBlockUse)")
        , iVar3 == 1)))) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    *(undefined4 *)(param_1 + -0xc) = param_2;
  }
  FUN_10016e70(9);
  return;
}



/* ==== FUN_10011540 @ 10011540 ==== 
 * signature: undefined * __cdecl FUN_10011540(undefined * param_1)
 * body: 10011540-1001155b
 */

undefined * __cdecl FUN_10011540(undefined *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_FUN_1002ea58;
  PTR_FUN_1002ea58 = param_1;
  return puVar1;
}



/* ==== FUN_10011560 @ 10011560 ==== 
 * signature: undefined4 __cdecl FUN_10011560(char * param_1, char param_2, int param_3)
 * body: 10011560-100115e7
 */

undefined4 __cdecl FUN_10011560(char *param_1,char param_2,int param_3)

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
    iVar4 = FUN_1000d7e0(0,0,0,0,(byte *)
                                 "memory check error at 0x%08X = 0x%02X, should be 0x%02X.\n");
    if (iVar4 == 1) break;
    local_8 = 0;
  }
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return uVar3;
}



/* ==== FUN_100115f0 @ 100115f0 ==== 
 * signature: undefined4 __stdcall FUN_100115f0(void)
 * body: 100115f0-1001194e
 */

undefined4 FUN_100115f0(void)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  void *in_ECX;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = 1;
  if ((DAT_1002e278 & 1) == 0) {
    local_8 = 1;
  }
  else {
    FUN_10016dd0(in_ECX,9);
    iVar3 = FUN_10017680();
    if ((iVar3 == -1) || (iVar3 == -2)) {
      for (local_c = DAT_1003be04; local_c != (undefined4 *)0x0; local_c = (undefined4 *)*local_c) {
        bVar2 = true;
        iVar3 = FUN_10011560((char *)(local_c + 7),DAT_1002e284,4);
        if (iVar3 == 0) {
          iVar3 = FUN_1000d7e0(0,0,0,0,(byte *)"DAMAGE: before %hs block (#%d) at 0x%08X.\n");
          if (iVar3 == 1) {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          bVar2 = false;
        }
        iVar3 = FUN_10011560((char *)((int)local_c + local_c[4] + 0x20),DAT_1002e284,4);
        if (iVar3 == 0) {
          iVar3 = FUN_1000d7e0(0,0,0,0,(byte *)"DAMAGE: after %hs block (#%d) at 0x%08X.\n");
          if (iVar3 == 1) {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          bVar2 = false;
        }
        if ((local_c[5] == 0) &&
           (iVar3 = FUN_10011560((char *)(local_c + 8),DAT_1002e288,local_c[4]), iVar3 == 0)) {
          iVar3 = FUN_1000d7e0(0,0,0,0,(byte *)"DAMAGE: on top of Free block at 0x%08X.\n");
          if (iVar3 == 1) {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          bVar2 = false;
        }
        if (!bVar2) {
          if ((local_c[2] != 0) &&
             (iVar3 = FUN_1000d7e0(0,0,0,0,(byte *)"%hs allocated at file %hs(%d).\n"), iVar3 == 1))
          {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          iVar3 = FUN_1000d7e0(0,0,0,0,(byte *)"%hs located at 0x%08X is %u bytes long.\n");
          if (iVar3 == 1) {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          local_8 = 0;
        }
      }
      FUN_10016e70(9);
    }
    else {
      switch(iVar3) {
      case -6:
        iVar3 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
        break;
      case -5:
        iVar3 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
        break;
      case -4:
        iVar3 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
        break;
      case -3:
        iVar3 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
        break;
      default:
        iVar3 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
      }
      FUN_10016e70(9);
      local_8 = 0;
    }
  }
  return local_8;
}



/* ==== FUN_10011960 @ 10011960 ==== 
 * signature: int __cdecl FUN_10011960(int param_1)
 * body: 10011960-10011981
 */

int __cdecl FUN_10011960(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_1002e278;
  if (param_1 != -1) {
    DAT_1002e278 = param_1;
  }
  return iVar1;
}



/* ==== FUN_10011990 @ 10011990 ==== 
 * signature: undefined __thiscall FUN_10011990(void * this, undefined * param_1, undefined4 param_2)
 * body: 10011990-100119f6
 */

void __thiscall FUN_10011990(void *this,undefined *param_1,undefined4 param_2)

{
  undefined4 *local_8;
  
  if ((DAT_1002e278 & 1) != 0) {
    FUN_10016dd0(this,9);
    for (local_8 = DAT_1003be04; local_8 != (undefined4 *)0x0; local_8 = (undefined4 *)*local_8) {
      if ((local_8[5] & 0xffff) == 4) {
        (*(code *)param_1)(local_8 + 8,param_2);
      }
    }
    FUN_10016e70(9);
  }
  return;
}



/* ==== FID_conflict:AtlIsValidAddress @ 10011a00 ==== 
 * signature: undefined4 __cdecl FID_conflict:AtlIsValidAddress(void * param_1, UINT_PTR param_2, int param_3)
 * body: 10011a00-10011a4a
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



/* ==== FUN_10011a50 @ 10011a50 ==== 
 * signature: BOOL __cdecl FUN_10011a50(int param_1)
 * body: 10011a50-10011adf
 */

BOOL __cdecl FUN_10011a50(int param_1)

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
      local_c = (char *)FUN_10017b10((undefined *)(param_1 + -0x20),&local_10,&local_8);
      if (local_c == (char *)0x0) {
        if ((DAT_1003bdb8 & 0x8000) == 0) {
          BVar1 = HeapValidate(DAT_1003d6e4,0,(LPCVOID)(param_1 + -0x20));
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



/* ==== FUN_10011ae0 @ 10011ae0 ==== 
 * signature: undefined4 __cdecl FUN_10011ae0(void * param_1, UINT_PTR param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 10011ae0-10011bc2
 */

undefined4 __cdecl
FUN_10011ae0(void *param_1,UINT_PTR param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  BOOL BVar1;
  int iVar2;
  void *this;
  
  BVar1 = FUN_10011a50((int)param_1);
  if (BVar1 != 0) {
    FUN_10016dd0(this,9);
    if ((((((*(uint *)((int)param_1 + -0xc) & 0xffff) == 4) || (*(int *)((int)param_1 + -0xc) == 1))
         || ((*(uint *)((int)param_1 + -0xc) & 0xffff) == 2)) ||
        (*(int *)((int)param_1 + -0xc) == 3)) &&
       (((iVar2 = FID_conflict_AtlIsValidAddress(param_1,param_2,1), iVar2 != 0 &&
         (*(UINT_PTR *)((int)param_1 + -0x10) == param_2)) &&
        (*(int *)((int)param_1 + -8) <= DAT_1002e27c)))) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)((int)param_1 + -8);
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)((int)param_1 + -0x18);
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = *(undefined4 *)((int)param_1 + -0x14);
      }
      FUN_10016e70(9);
      return 1;
    }
    FUN_10016e70(9);
  }
  return 0;
}



/* ==== FUN_10011bd0 @ 10011bd0 ==== 
 * signature: undefined4 __cdecl FUN_10011bd0(undefined4 param_1)
 * body: 10011bd0-10011beb
 */

undefined4 __cdecl FUN_10011bd0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1003d6fc;
  DAT_1003d6fc = param_1;
  return uVar1;
}



/* ==== FUN_10011bf0 @ 10011bf0 ==== 
 * signature: undefined __cdecl FUN_10011bf0(undefined4 * param_1)
 * body: 10011bf0-10011d59
 */

void __cdecl FUN_10011bf0(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  void *in_ECX;
  undefined4 *local_c;
  int local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  else {
    FUN_10016dd0(in_ECX,9);
    *param_1 = DAT_1003be04;
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      param_1[local_8 + 6] = 0;
      param_1[local_8 + 1] = 0;
    }
    for (local_c = DAT_1003be04; local_c != (undefined4 *)0x0; local_c = (undefined4 *)*local_c) {
      if ((local_c[5] & 0xffff) < 5) {
        param_1[(local_c[5] & 0xffff) + 1] = param_1[(local_c[5] & 0xffff) + 1] + 1;
        param_1[(local_c[5] & 0xffff) + 6] = param_1[(local_c[5] & 0xffff) + 6] + local_c[4];
      }
      else {
        iVar2 = FUN_1000d7e0(0,0,0,0,(byte *)"Bad memory block found at 0x%08X.\n");
        if (iVar2 == 1) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
    }
    param_1[0xb] = DAT_1003be0c;
    param_1[0xc] = DAT_1003be00;
    FUN_10016e70(9);
  }
  return;
}



/* ==== FUN_10011d60 @ 10011d60 ==== 
 * signature: undefined4 __cdecl FUN_10011d60(undefined4 * param_1, int param_2, int param_3)
 * body: 10011d60-10011e82
 */

undefined4 __cdecl FUN_10011d60(undefined4 *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  if (((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar2 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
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
         ((local_8 != 0 && ((local_8 != 2 || ((DAT_1002e278 & 0x10) != 0)))))) {
        local_c = 1;
      }
    }
    param_1[0xb] = *(int *)(param_3 + 0x2c) - *(int *)(param_2 + 0x2c);
    param_1[0xc] = *(int *)(param_3 + 0x30) - *(int *)(param_2 + 0x30);
    *param_1 = 0;
  }
  return local_c;
}



/* ==== FUN_10011e90 @ 10011e90 ==== 
 * signature: undefined __cdecl FUN_10011e90(undefined4 * param_1)
 * body: 10011e90-10012148
 */

void __cdecl FUN_10011e90(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  void *in_ECX;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = (undefined4 *)0x0;
  FUN_10016dd0(in_ECX,9);
  iVar2 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
  if (iVar2 == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (param_1 != (undefined4 *)0x0) {
    local_c = (undefined4 *)*param_1;
  }
  local_8 = DAT_1003be04;
  do {
    if ((local_8 == (undefined4 *)0x0) || (local_8 == local_c)) {
      FUN_10016e70(9);
      iVar2 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
      if (iVar2 == 1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      return;
    }
    if ((((local_8[5] & 0xffff) != 3) && ((local_8[5] & 0xffff) != 0)) &&
       (((local_8[5] & 0xffff) != 2 || ((DAT_1002e278 & 0x10) != 0)))) {
      if (local_8[2] != 0) {
        iVar2 = FID_conflict_AtlIsValidAddress((void *)local_8[2],1,0);
        if (iVar2 == 0) {
          iVar2 = FUN_1000d7e0(0,0,0,0,(byte *)"#File Error#(%d) : ");
          if (iVar2 == 1) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        else {
          iVar2 = FUN_1000d7e0(0,0,0,0,(byte *)"%hs(%d) : ");
          if (iVar2 == 1) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
      }
      iVar2 = FUN_1000d7e0(0,0,0,0,(byte *)"{%ld} ");
      if (iVar2 == 1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if ((local_8[5] & 0xffff) == 4) {
        iVar2 = FUN_1000d7e0(0,0,0,0,(byte *)"client block at 0x%08X, subtype %x, %u bytes long.\n")
        ;
        if (iVar2 == 1) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        if (DAT_1003d6fc == (code *)0x0) {
          FUN_10012150((int)local_8);
        }
        else {
          (*DAT_1003d6fc)(local_8 + 8,local_8[4]);
        }
      }
      else if (local_8[5] == 1) {
        iVar2 = FUN_1000d7e0(0,0,0,0,(byte *)"normal block at 0x%08X, %u bytes long.\n");
        if (iVar2 == 1) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_10012150((int)local_8);
      }
      else if ((local_8[5] & 0xffff) == 2) {
        iVar2 = FUN_1000d7e0(0,0,0,0,(byte *)"crt block at 0x%08X, subtype %x, %u bytes long.\n");
        if (iVar2 == 1) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_10012150((int)local_8);
      }
    }
    local_8 = (undefined4 *)*local_8;
  } while( true );
}



/* ==== FUN_10012150 @ 10012150 ==== 
 * signature: undefined __cdecl FUN_10012150(int param_1)
 * body: 10012150-10012263
 */

void __cdecl FUN_10012150(int param_1)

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
    if (DAT_1002e8d0 < 2) {
      local_5c = *(ushort *)(PTR_DAT_1002e6b8 + (uint)bVar1 * 2) & 0x157;
    }
    else {
      local_5c = FUN_100152b0((uint)bVar1,0x157);
    }
    if (local_5c == 0) {
      bVar1 = 0x20;
    }
    local_4c[local_50] = bVar1;
    FUN_1000ba60(local_38 + local_50 * 3,(byte *)"%.2X ");
    local_50 = local_50 + 1;
  }
  local_4c[local_50] = 0;
  iVar3 = FUN_1000d7e0(0,0,0,0,(byte *)" Data: <%s> %s\n");
  if (iVar3 == 1) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  return;
}



/* ==== FUN_10012270 @ 10012270 ==== 
 * signature: undefined4 __stdcall FUN_10012270(void)
 * body: 10012270-100122e3
 */

undefined4 FUN_10012270(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_38 [2];
  int local_30;
  int local_2c;
  int local_24;
  
  FUN_10011bf0(local_38);
  if (((local_24 == 0) && (local_30 == 0)) && (((DAT_1002e278 & 0x10) == 0 || (local_2c == 0)))) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_1000d7e0(0,0,0,0,&DAT_100294b4);
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    FUN_10011e90((undefined4 *)0x0);
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_100122f0 @ 100122f0 ==== 
 * signature: undefined __cdecl FUN_100122f0(int param_1)
 * body: 100122f0-100123b4
 */

void __cdecl FUN_100122f0(int param_1)

{
  code *pcVar1;
  int iVar2;
  int local_8;
  
  if (param_1 != 0) {
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      iVar2 = FUN_1000d7e0(0,0,0,0,(byte *)"%ld bytes in %ld %hs Blocks.\n");
      if (iVar2 == 1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    iVar2 = FUN_1000d7e0(0,0,0,0,(byte *)"Largest number used: %ld bytes.\n");
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar2 = FUN_1000d7e0(0,0,0,0,(byte *)"Total allocations: %ld bytes.\n");
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}



/* ==== FUN_100123c0 @ 100123c0 ==== 
 * signature: undefined __stdcall FUN_100123c0(void)
 * body: 100123c0-100124f0
 */

void FUN_100123c0(void)

{
  size_t sVar1;
  int iVar2;
  int *local_10;
  int local_c;
  uint *local_8;
  
  local_c = 0;
  for (local_8 = DAT_1003bda0; (char)*local_8 != '\0'; local_8 = (uint *)((int)local_8 + sVar1 + 1))
  {
    if ((char)*local_8 != '=') {
      local_c = local_c + 1;
    }
    sVar1 = _strlen((char *)local_8);
  }
  local_10 = (int *)FUN_10010450((void *)(local_c * 4 + 4),2,0x10029b64,0x55);
  DAT_1003bdd4 = local_10;
  if (local_10 == (int *)0x0) {
    __amsg_exit(9);
  }
  for (local_8 = DAT_1003bda0; (char)*local_8 != '\0';
      local_8 = (uint *)((int)local_8 + (int)(sVar1 + 1))) {
    sVar1 = _strlen((char *)local_8);
    if ((char)*local_8 != '=') {
      iVar2 = FUN_10010450((void *)(sVar1 + 1),2,0x10029b64,0x61);
      *local_10 = iVar2;
      if (*local_10 == 0) {
        __amsg_exit(9);
      }
      FUN_1000be30((uint *)*local_10,local_8);
      local_10 = local_10 + 1;
    }
  }
  FUN_10010ee0(DAT_1003bda0,2);
  DAT_1003bda0 = (uint *)0x0;
  *local_10 = 0;
  return;
}



/* ==== FUN_10012500 @ 10012500 ==== 
 * signature: undefined __stdcall FUN_10012500(void)
 * body: 10012500-100125c6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10012500(void)

{
  byte *local_18;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1003be10,0x104);
  DAT_1003bde4 = &DAT_1003be10;
  if (*DAT_1003d880 == 0) {
    local_18 = &DAT_1003be10;
  }
  else {
    local_18 = DAT_1003d880;
  }
  FUN_100125d0(local_18,(undefined4 *)0x0,(byte *)0x0,&local_10,&local_8);
  local_c = (undefined4 *)FUN_10010450((void *)(local_8 + local_10 * 4),2,0x10029b70,0x75);
  if (local_c == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_100125d0(local_18,local_c,(byte *)(local_c + local_10),&local_10,&local_8);
  _DAT_1003bdc8 = local_10 + -1;
  _DAT_1003bdcc = local_c;
  return;
}



/* ==== FUN_100125d0 @ 100125d0 ==== 
 * signature: undefined __cdecl FUN_100125d0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 100125d0-100129f3
 */

void __cdecl FUN_100125d0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if ((((&DAT_1003bf19)[*pbVar3] & 4) != 0) && (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)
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
      if (((&DAT_1003bf19)[bVar1] & 4) != 0) {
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
          if (((&DAT_1003bf19)[*local_8] & 4) != 0) {
            local_8 = local_8 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if (((&DAT_1003bf19)[*local_8] & 4) != 0) {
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



/* ==== FUN_10012a00 @ 10012a00 ==== 
 * signature: undefined4 __thiscall FUN_10012a00(void * this, UINT param_1)
 * body: 10012a00-10012d43
 */

undefined4 __thiscall FUN_10012a00(void *this,UINT param_1)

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
  
  FUN_10016dd0(this,0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_1003c120) {
    FUN_10016e70(0x19);
    uVar1 = 0;
  }
  else if (CodePage == 0) {
    setSBCS();
    FUN_10012eb0();
    FUN_10016e70(0x19);
    uVar1 = 0;
  }
  else {
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      if (*(UINT *)(&DAT_1002e2b0 + local_8 * 0x30) == CodePage) {
        for (local_28 = 0; local_28 < 0x101; local_28 = local_28 + 1) {
          (&DAT_1003bf18)[local_28] = 0;
        }
        for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
          for (local_c = &DAT_1002e2c0 + local_10 * 8 + local_8 * 0x30;
              (*local_c != 0 && (local_c[1] != 0)); local_c = local_c + 2) {
            for (local_28 = (uint)*local_c; local_28 <= local_c[1]; local_28 = local_28 + 1) {
              (&DAT_1003bf19)[local_28] = (&DAT_1003bf19)[local_28] | (&DAT_1002e2a8)[local_10];
            }
          }
        }
        DAT_1003d6f0 = 1;
        DAT_1003c120 = CodePage;
        DAT_1003c124 = FUN_10012db0(CodePage);
        for (local_10 = 0; local_10 < 6; local_10 = local_10 + 1) {
          *(undefined2 *)(&DAT_1003c128 + local_10 * 2) =
               *(undefined2 *)(&DAT_1002e2b4 + local_10 * 2 + local_8 * 0x30);
        }
        FUN_10012eb0();
        FUN_10016e70(0x19);
        return 0;
      }
    }
    BVar2 = GetCPInfo(CodePage,&local_24);
    if (BVar2 == 1) {
      for (local_28 = 0; local_28 < 0x101; local_28 = local_28 + 1) {
        (&DAT_1003bf18)[local_28] = 0;
      }
      DAT_1003c124 = 0;
      if (local_24.MaxCharSize < 2) {
        DAT_1003d6f0 = 0;
        DAT_1003c120 = CodePage;
      }
      else {
        DAT_1003c120 = CodePage;
        for (local_2c = local_24.LeadByte; (*local_2c != 0 && (local_2c[1] != 0));
            local_2c = local_2c + 2) {
          for (local_28 = (uint)*local_2c; local_28 <= local_2c[1]; local_28 = local_28 + 1) {
            (&DAT_1003bf19)[local_28] = (&DAT_1003bf19)[local_28] | 4;
          }
        }
        for (local_28 = 1; local_28 < 0xff; local_28 = local_28 + 1) {
          (&DAT_1003bf19)[local_28] = (&DAT_1003bf19)[local_28] | 8;
        }
        DAT_1003c124 = FUN_10012db0(DAT_1003c120);
        DAT_1003d6f0 = 1;
      }
      for (local_10 = 0; local_10 < 6; local_10 = local_10 + 1) {
        *(undefined2 *)(&DAT_1003c128 + local_10 * 2) = 0;
      }
      FUN_10012eb0();
      FUN_10016e70(0x19);
      uVar1 = 0;
    }
    else if (DAT_1003c134 == 0) {
      FUN_10016e70(0x19);
      uVar1 = 0xffffffff;
    }
    else {
      setSBCS();
      FUN_10012eb0();
      FUN_10016e70(0x19);
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== getSystemCP @ 10012d50 ==== 
 * signature: UINT __cdecl getSystemCP(UINT param_1)
 * body: 10012d50-10012da8
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 2003 Debug */

UINT __cdecl getSystemCP(UINT param_1)

{
  DAT_1003c134 = 0;
  if (param_1 == 0xfffffffe) {
    DAT_1003c134 = 1;
    param_1 = GetOEMCP();
  }
  else if (param_1 == 0xfffffffd) {
    DAT_1003c134 = 1;
    param_1 = GetACP();
  }
  else if (param_1 == 0xfffffffc) {
    DAT_1003c134 = 1;
    param_1 = DAT_1003c1f0;
  }
  return param_1;
}



/* ==== FUN_10012db0 @ 10012db0 ==== 
 * signature: undefined4 __cdecl FUN_10012db0(undefined4 param_1)
 * body: 10012db0-10012dff
 */

undefined4 __cdecl FUN_10012db0(undefined4 param_1)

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



/* ==== setSBCS @ 10012e30 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10012e30-10012ea3
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Debug */

void __cdecl setSBCS(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x101; local_8 = local_8 + 1) {
    (&DAT_1003bf18)[local_8] = 0;
  }
  DAT_1003c120 = 0;
  DAT_1003d6f0 = 0;
  DAT_1003c124 = 0;
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    *(undefined2 *)(&DAT_1003c128 + local_8 * 2) = 0;
  }
  return;
}



/* ==== FUN_10012eb0 @ 10012eb0 ==== 
 * signature: undefined __stdcall FUN_10012eb0(void)
 * body: 10012eb0-100131b1
 */

void FUN_10012eb0(void)

{
  BOOL BVar1;
  uint local_520;
  WCHAR local_51c [128];
  WCHAR local_41c [128];
  _cpinfo local_31c;
  CHAR local_308 [256];
  WORD local_208 [256];
  BYTE *local_8;
  
  BVar1 = GetCPInfo(DAT_1003c120,&local_31c);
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
    FUN_10018e70(1,local_308,0x100,local_208,DAT_1003c120,DAT_1003c124,0);
    FUN_10018940(DAT_1003c124,0x100,local_308,0x100,local_41c,0x100,DAT_1003c120,0);
    FUN_10018940(DAT_1003c124,0x200,local_308,0x100,local_51c,0x100,DAT_1003c120,0);
    for (local_520 = 0; local_520 < 0x100; local_520 = local_520 + 1) {
      if ((local_208[local_520] & 1) == 0) {
        if ((local_208[local_520] & 2) == 0) {
          (&DAT_1003c020)[local_520] = 0;
        }
        else {
          (&DAT_1003bf19)[local_520] = (&DAT_1003bf19)[local_520] | 0x20;
          (&DAT_1003c020)[local_520] = *(undefined1 *)((int)local_51c + local_520);
        }
      }
      else {
        (&DAT_1003bf19)[local_520] = (&DAT_1003bf19)[local_520] | 0x10;
        (&DAT_1003c020)[local_520] = *(undefined1 *)((int)local_41c + local_520);
      }
    }
  }
  else {
    for (local_520 = 0; local_520 < 0x100; local_520 = local_520 + 1) {
      if ((local_520 < 0x41) || (0x5a < local_520)) {
        if ((local_520 < 0x61) || (0x7a < local_520)) {
          (&DAT_1003c020)[local_520] = 0;
        }
        else {
          (&DAT_1003bf19)[local_520] = (&DAT_1003bf19)[local_520] | 0x20;
          (&DAT_1003c020)[local_520] = (char)local_520 + -0x20;
        }
      }
      else {
        (&DAT_1003bf19)[local_520] = (&DAT_1003bf19)[local_520] | 0x10;
        (&DAT_1003c020)[local_520] = (char)local_520 + ' ';
      }
    }
  }
  return;
}



/* ==== FUN_100131c0 @ 100131c0 ==== 
 * signature: undefined4 __stdcall FUN_100131c0(void)
 * body: 100131c0-100131d6
 */

undefined4 FUN_100131c0(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1003c120;
  if (DAT_1003d6f0 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_100131e0 @ 100131e0 ==== 
 * signature: undefined __fastcall FUN_100131e0(void * param_1)
 * body: 100131e0-100131ee
 */

void __fastcall FUN_100131e0(void *param_1)

{
  FUN_10012a00(param_1,0xfffffffd);
  return;
}



/* ==== FUN_100131f0 @ 100131f0 ==== 
 * signature: undefined __stdcall FUN_100131f0(void)
 * body: 100131f0-10013468
 */

void FUN_100131f0(void)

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
  if (DAT_1003c138 == 0) {
    local_18 = GetEnvironmentStringsW();
    if (local_18 == (LPWCH)0x0) {
      local_18 = (LPWCH)GetEnvironmentStrings();
      if (local_18 == (LPWCH)0x0) {
        return;
      }
      DAT_1003c138 = 2;
    }
    else {
      DAT_1003c138 = 1;
    }
  }
  if (DAT_1003c138 == 1) {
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
      puVar2 = (undefined4 *)FUN_10010450(pvVar6,2,0x10029b7c,0x57);
      if (puVar2 == (undefined4 *)0x0) {
        FreeEnvironmentStringsW(local_18);
      }
      else {
        FUN_1000bfd0(puVar2,(undefined4 *)local_18,(uint)pvVar6);
        FreeEnvironmentStringsW(local_18);
      }
    }
  }
  else if ((DAT_1003c138 == 2) &&
          ((local_18 != (LPWCH)0x0 ||
           (local_18 = (LPWCH)GetEnvironmentStrings(), local_18 != (LPWCH)0x0)))) {
    for (local_c = local_18; (char)*local_c != '\0'; local_c = (LPWCH)((int)local_c + sVar4 + 1)) {
      iVar3 = MultiByteToWideChar(DAT_1003c1f0,1,(LPCSTR)local_c,-1,(LPWSTR)0x0,0);
      if (iVar3 == 0) {
        return;
      }
      local_10 = local_10 + iVar3;
      sVar4 = _strlen((char *)local_c);
    }
    pWVar5 = (LPWSTR)FUN_10010450((void *)((local_10 + 1) * 2),2,0x10029b7c,0x87);
    if (pWVar5 == (LPWSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_18);
    }
    else {
      local_c = local_18;
      local_14 = pWVar5;
      while ((char)*local_c != '\0') {
        iVar3 = MultiByteToWideChar(DAT_1003c1f0,1,(LPCSTR)local_c,-1,local_14,
                                    (local_10 + 1) - ((int)local_14 - (int)pWVar5 >> 1));
        if (iVar3 == 0) {
          FUN_10010ee0(pWVar5,2);
          FreeEnvironmentStringsA((LPCH)local_18);
          return;
        }
        sVar4 = _strlen((char *)local_c);
        local_c = (LPWCH)((int)local_c + sVar4 + 1);
        iVar3 = FUN_10018fe0(local_14);
        local_14 = local_14 + iVar3 + 1;
      }
      *local_14 = L'\0';
      FreeEnvironmentStringsA((LPCH)local_18);
    }
  }
  return;
}



/* ==== FUN_10013470 @ 10013470 ==== 
 * signature: LPSTR __stdcall FUN_10013470(void)
 * body: 10013470-1001368b
 */

LPSTR FUN_10013470(void)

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
  if (DAT_1003c13c == 0) {
    local_18 = GetEnvironmentStringsW();
    if (local_18 == (LPWCH)0x0) {
      local_1c = GetEnvironmentStrings();
      if (local_1c == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1003c13c = 2;
    }
    else {
      DAT_1003c13c = 1;
    }
  }
  if (DAT_1003c13c == 1) {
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
         (local_1c = (LPCH)FUN_10010450(cbMultiByte,2,0x10029b7c,0xfb), local_1c == (LPSTR)0x0)) {
        FreeEnvironmentStringsW(local_18);
        pCVar3 = (LPSTR)0x0;
      }
      else {
        iVar4 = WideCharToMultiByte(0,0,local_18,iVar4,local_1c,(int)cbMultiByte,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar4 == 0) {
          FUN_10010ee0(local_1c,2);
          local_1c = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(local_18);
        pCVar3 = local_1c;
      }
    }
  }
  else if (DAT_1003c13c == 2) {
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
      pCVar3 = (LPSTR)FUN_10010450(local_10 + (1 - (int)local_1c),2,0x10029b7c,0x126);
      if (pCVar3 == (LPSTR)0x0) {
        FreeEnvironmentStringsA(local_1c);
        pCVar3 = (LPSTR)0x0;
      }
      else {
        FUN_1000bfd0((undefined4 *)pCVar3,(undefined4 *)local_1c,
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



/* ==== FUN_10013690 @ 10013690 ==== 
 * signature: undefined4 __stdcall FUN_10013690(void)
 * body: 10013690-100136d3
 */

undefined4 FUN_10013690(void)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  
  DAT_1003d6e4 = HeapCreate(0,0x1000,0);
  if (DAT_1003d6e4 == (HANDLE)0x0) {
    uVar1 = 0;
  }
  else {
    ppuVar2 = FUN_10017750();
    if (ppuVar2 == (undefined **)0x0) {
      HeapDestroy(DAT_1003d6e4);
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ==== FUN_100136e0 @ 100136e0 ==== 
 * signature: undefined __stdcall FUN_100136e0(void)
 * body: 100136e0-10013729
 */

void FUN_100136e0(void)

{
  undefined **local_8;
  
  local_8 = &PTR_LOOP_1002ea60;
  do {
    if (local_8[4] != (undefined *)0x0) {
      VirtualFree(local_8[4],0,0x8000);
    }
    local_8 = (undefined **)*local_8;
  } while (local_8 != &PTR_LOOP_1002ea60);
  HeapDestroy(DAT_1003d6e4);
  return;
}



/* ==== FUN_10013730 @ 10013730 ==== 
 * signature: undefined4 __stdcall FUN_10013730(void)
 * body: 10013730-1001373b
 */

undefined4 FUN_10013730(void)

{
  return 1;
}



/* ==== __FF_MSGBANNER @ 10013740 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10013740-10013788
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2003 Debug */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1003bda8 == 1) || ((DAT_1003bda8 == 0 && (DAT_1003bdac == 1)))) {
    FUN_10013790(0xfc);
    if (DAT_1003c140 != (code *)0x0) {
      (*DAT_1003c140)();
    }
    FUN_10013790(0xff);
  }
  return;
}



/* ==== FUN_10013790 @ 10013790 ==== 
 * signature: undefined __cdecl FUN_10013790(int param_1)
 * body: 10013790-10013980
 */

void __cdecl FUN_10013790(int param_1)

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
  
  for (local_c = 0; (local_c < 0x12 && (param_1 != *(int *)(&DAT_1002e3a8 + local_c * 8)));
      local_c = local_c + 1) {
  }
  if (param_1 == *(int *)(&DAT_1002e3a8 + local_c * 8)) {
    if ((param_1 != 0xfc) &&
       (iVar2 = FUN_1000d7e0(1,0,0,0,(&PTR_s_R6002___floating_point_not_loade_1002e3ac)[local_c * 2]
                            ), iVar2 == 1)) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if ((DAT_1003bda8 == 1) || ((DAT_1003bda8 == 0 && (DAT_1003bdac == 1)))) {
      if ((DAT_1003d720 == 0) || (*(int *)(DAT_1003d720 + 0x48) == -1)) {
        local_1b8 = GetStdHandle(0xfffffff4);
      }
      else {
        local_1b8 = *(HANDLE *)(DAT_1003d720 + 0x48);
      }
      lpOverlapped = (LPOVERLAPPED)0x0;
      lpNumberOfBytesWritten = &local_8;
      sVar3 = _strlen((&PTR_s_R6002___floating_point_not_loade_1002e3ac)[local_c * 2]);
      WriteFile(local_1b8,(&PTR_s_R6002___floating_point_not_loade_1002e3ac)[local_c * 2],sVar3,
                lpNumberOfBytesWritten,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar4 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_114,0x104);
      if (DVar4 == 0) {
        FUN_1000be30(local_114,(uint *)"<program name unknown>");
      }
      local_10 = local_114;
      sVar3 = _strlen((char *)local_10);
      if (0x3c < sVar3 + 1) {
        sVar3 = _strlen((char *)local_114);
        local_10 = (uint *)((int)local_10 + (sVar3 - 0x3b));
        _strncpy((char *)local_10,"...",3);
      }
      FUN_1000be30(local_1b4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_1000be40(local_1b4,local_10);
      FUN_1000be40(local_1b4,(uint *)&DAT_100292fc);
      FUN_1000be40(local_1b4,(uint *)(&PTR_s_R6002___floating_point_not_loade_1002e3ac)[local_c * 2]
                  );
      FUN_10014d50(local_1b4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



/* ==== __GET_RTERRMSG @ 10013990 ==== 
 * signature: wchar_t * __cdecl __GET_RTERRMSG(int param_1)
 * body: 10013990-100139df
 * note: Library Function - Single Match  __GET_RTERRMSG  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __GET_RTERRMSG
   
   Library: Visual Studio 2003 Debug */

wchar_t * __cdecl __GET_RTERRMSG(int param_1)

{
  wchar_t *pwVar1;
  uint local_8;
  
  for (local_8 = 0; (local_8 < 0x12 && (param_1 != *(int *)(&DAT_1002e3a8 + local_8 * 8)));
      local_8 = local_8 + 1) {
  }
  if (param_1 == *(int *)(&DAT_1002e3a8 + local_8 * 8)) {
    pwVar1 = (wchar_t *)(&PTR_s_R6002___floating_point_not_loade_1002e3ac)[local_8 * 2];
  }
  else {
    pwVar1 = (wchar_t *)0x0;
  }
  return pwVar1;
}



/* ==== FUN_100139e0 @ 100139e0 ==== 
 * signature: DWORD __cdecl FUN_100139e0(uint param_1, LONG param_2, DWORD param_3)
 * body: 100139e0-10013a61
 */

DWORD __cdecl FUN_100139e0(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD *pDVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_1003d85c) &&
     ((*(byte *)((&DAT_1003d720)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10019500(param_1);
    DVar2 = FUN_10013a70(param_1,param_2,param_3);
    __unlock_fhandle(param_1);
  }
  else {
    pDVar1 = FUN_10019660();
    *pDVar1 = 9;
    pDVar1 = FUN_10019670();
    *pDVar1 = 0;
    DVar2 = 0xffffffff;
  }
  return DVar2;
}



/* ==== FUN_10013a70 @ 10013a70 ==== 
 * signature: DWORD __cdecl FUN_10013a70(uint param_1, LONG param_2, DWORD param_3)
 * body: 10013a70-10013b21
 */

DWORD __cdecl FUN_10013a70(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  ulong local_8;
  
  hFile = (HANDLE)FUN_100193a0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_10019660();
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
      *(byte *)((&DAT_1003d720)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
           *(byte *)((&DAT_1003d720)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
    }
    else {
      __dosmaperr(local_8);
      DVar2 = 0xffffffff;
    }
  }
  return DVar2;
}



/* ==== FUN_10013b30 @ 10013b30 ==== 
 * signature: int __cdecl FUN_10013b30(uint param_1, char * param_2, uint param_3)
 * body: 10013b30-10013bb1
 */

int __cdecl FUN_10013b30(uint param_1,char *param_2,uint param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if ((param_1 < DAT_1003d85c) &&
     ((*(byte *)((&DAT_1003d720)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10019500(param_1);
    iVar2 = FUN_10013bc0(param_1,param_2,param_3);
    __unlock_fhandle(param_1);
  }
  else {
    pDVar1 = FUN_10019660();
    *pDVar1 = 9;
    pDVar1 = FUN_10019670();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== FUN_10013bc0 @ 10013bc0 ==== 
 * signature: int __cdecl FUN_10013bc0(uint param_1, char * param_2, uint param_3)
 * body: 10013bc0-10013e32
 */

int __cdecl FUN_10013bc0(uint param_1,char *param_2,uint param_3)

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
    if ((*(byte *)((&DAT_1003d720)[iVar4] + 4 + (param_1 & 0x1f) * 0x24) & 0x20) != 0) {
      FUN_10013a70(param_1,0,2);
    }
    if (((int)*(char *)((&DAT_1003d720)[iVar4] + 4 + (param_1 & 0x1f) * 0x24) & 0x80U) == 0) {
      BVar2 = WriteFile(*(HANDLE *)((&DAT_1003d720)[iVar4] + (param_1 & 0x1f) * 0x24),param_2,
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
        BVar2 = WriteFile(*(HANDLE *)((&DAT_1003d720)[iVar4] + (param_1 & 0x1f) * 0x24),local_418,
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
        if (((*(byte *)((&DAT_1003d720)[iVar4] + 4 + (param_1 & 0x1f) * 0x24) & 0x40) == 0) ||
           (*param_2 != '\x1a')) {
          pDVar3 = FUN_10019660();
          *pDVar3 = 0x1c;
          pDVar3 = FUN_10019670();
          *pDVar3 = 0;
          local_424 = -1;
        }
        else {
          local_424 = 0;
        }
      }
      else {
        if (local_10 == 5) {
          pDVar3 = FUN_10019660();
          *pDVar3 = 9;
          pDVar3 = FUN_10019670();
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



/* ==== FUN_10013e40 @ 10013e40 ==== 
 * signature: undefined __cdecl FUN_10013e40(undefined4 * param_1)
 * body: 10013e40-10013f06
 */

void __cdecl FUN_10013e40(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 == (undefined4 *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x10029e58,0x2e,0,(byte *)"str != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  DAT_1003c144 = DAT_1003c144 + 1;
  uVar3 = FUN_10010450((void *)0x1000,2,0x10029e58,0x3b);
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



/* ==== __isatty @ 10013f10 ==== 
 * signature: int __cdecl __isatty(int _FileHandle)
 * body: 10013f10-10013f41
 * note: Library Function - Single Match  __isatty  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Debug */

int __cdecl __isatty(int _FileHandle)

{
  uint uVar1;
  
  if ((uint)_FileHandle < DAT_1003d85c) {
    uVar1 = (int)*(char *)((&DAT_1003d720)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x24) &
            0x40;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10013f50 @ 10013f50 ==== 
 * signature: undefined __stdcall FUN_10013f50(void)
 * body: 10013f50-1001407b
 */

void FUN_10013f50(void)

{
  uint local_8;
  
  if (DAT_1003d6e0 == 0) {
    DAT_1003d6e0 = 0x200;
  }
  else if (DAT_1003d6e0 < 0x14) {
    DAT_1003d6e0 = 0x14;
  }
  DAT_1003c398 = __calloc_dbg(DAT_1003d6e0,4,2,0x10029e64,0x84);
  if (DAT_1003c398 == (undefined1 *)0x0) {
    DAT_1003d6e0 = 0x14;
    DAT_1003c398 = __calloc_dbg(0x14,4,2,0x10029e64,0x87);
    if (DAT_1003c398 == (undefined1 *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  for (local_8 = 0; (int)local_8 < 0x14; local_8 = local_8 + 1) {
    *(undefined ***)(DAT_1003c398 + local_8 * 4) = &PTR_DAT_1002e438 + local_8 * 8;
  }
  for (local_8 = 0; (int)local_8 < 3; local_8 = local_8 + 1) {
    if ((*(int *)((&DAT_1003d720)[(int)local_8 >> 5] + (local_8 & 0x1f) * 0x24) == -1) ||
       (*(int *)((&DAT_1003d720)[(int)local_8 >> 5] + (local_8 & 0x1f) * 0x24) == 0)) {
      *(undefined4 *)(&DAT_1002e448 + local_8 * 0x20) = 0xffffffff;
    }
  }
  return;
}



/* ==== FUN_10014080 @ 10014080 ==== 
 * signature: undefined __fastcall FUN_10014080(void * param_1)
 * body: 10014080-10014099
 */

void __fastcall FUN_10014080(void *param_1)

{
  void *extraout_ECX;
  
  FUN_100198c0(param_1);
  if (DAT_1003bdec != '\0') {
    FUN_10019680(extraout_ECX);
  }
  return;
}



/* ==== FUN_100140a0 @ 100140a0 ==== 
 * signature: int __cdecl FUN_100140a0(LPSTR param_1, undefined2 param_2)
 * body: 100140a0-10014116
 */

int __cdecl FUN_100140a0(LPSTR param_1,undefined2 param_2)

{
  LONG LVar1;
  undefined2 extraout_var;
  undefined2 uVar3;
  int iVar2;
  void *this;
  bool bVar4;
  
  LVar1 = InterlockedIncrement(&DAT_1003c394);
  bVar4 = DAT_1003c384 == 0;
  uVar3 = (short)((uint)LVar1 >> 0x10);
  if (!bVar4) {
    InterlockedDecrement(&DAT_1003c394);
    FUN_10016dd0(this,0x13);
    uVar3 = extraout_var;
  }
  iVar2 = FUN_10014120(param_1,CONCAT22(uVar3,param_2));
  if (bVar4) {
    InterlockedDecrement(&DAT_1003c394);
  }
  else {
    FUN_10016e70(0x13);
  }
  return iVar2;
}



/* ==== FUN_10014120 @ 10014120 ==== 
 * signature: int __cdecl FUN_10014120(LPSTR param_1, uint param_2)
 * body: 10014120-100141bf
 */

int __cdecl FUN_10014120(LPSTR param_1,uint param_2)

{
  DWORD *pDVar1;
  BOOL local_c;
  int local_8;
  
  if (param_1 == (LPSTR)0x0) {
    local_8 = 0;
  }
  else if (DAT_1003c1e0 == 0) {
    if ((param_2 & 0xffff) < 0x100) {
      *param_1 = (CHAR)param_2;
      local_8 = 1;
    }
    else {
      pDVar1 = FUN_10019660();
      *pDVar1 = 0x2a;
      local_8 = -1;
    }
  }
  else {
    local_c = 0;
    local_8 = WideCharToMultiByte(DAT_1003c1f0,0x220,(LPCWSTR)&param_2,1,param_1,DAT_1002e8d0,
                                  (LPCSTR)0x0,&local_c);
    if ((local_8 == 0) || (local_c != 0)) {
      pDVar1 = FUN_10019660();
      *pDVar1 = 0x2a;
      local_8 = -1;
    }
  }
  return local_8;
}



/* ==== __aulldiv @ 100141c0 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 100141c0-10014227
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



/* ==== __aullrem @ 10014230 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10014230-100142a4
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



/* ==== __itoa @ 100142b0 ==== 
 * signature: char * __cdecl __itoa(int _Value, char * _Dest, int _Radix)
 * body: 100142b0-100142f1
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



/* ==== xtoa @ 10014300 ==== 
 * signature: undefined __cdecl xtoa(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 10014300-100143c1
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



/* ==== __ltoa @ 100143d0 ==== 
 * signature: char * __cdecl __ltoa(long _Value, char * _Dest, int _Radix)
 * body: 100143d0-1001440e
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



/* ==== __ultoa @ 10014410 ==== 
 * signature: char * __cdecl __ultoa(ulong _Value, char * _Dest, int _Radix)
 * body: 10014410-1001442d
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



/* ==== __i64toa @ 10014430 ==== 
 * signature: char * __cdecl __i64toa(longlong _Val, char * _DstBuf, int _Radix)
 * body: 10014430-10014477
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
  FUN_10014480(_Val,_DstBuf,_Radix,local_8);
  return _DstBuf;
}



/* ==== FUN_10014480 @ 10014480 ==== 
 * signature: undefined __stdcall FUN_10014480(undefined8 param_1, char * param_2, uint param_3, int param_4)
 * body: 10014480-1001455e
 */

void FUN_10014480(undefined8 param_1,char *param_2,uint param_3,int param_4)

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



/* ==== __ui64toa @ 10014560 ==== 
 * signature: char * __cdecl __ui64toa(ulonglong _Val, char * _DstBuf, int _Radix)
 * body: 10014560-1001457e
 * note: Library Function - Single Match  __ui64toa  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __ui64toa
   
   Library: Visual Studio 2003 Debug */

char * __cdecl __ui64toa(ulonglong _Val,char *_DstBuf,int _Radix)

{
  FUN_10014480(_Val,_DstBuf,_Radix,0);
  return _DstBuf;
}



/* ==== FUN_10014580 @ 10014580 ==== 
 * signature: int __cdecl FUN_10014580(undefined1 * param_1, int param_2, byte * param_3)
 * body: 10014580-10014678
 */

int __cdecl FUN_10014580(undefined1 *param_1,int param_2,byte *param_3)

{
  code *pcVar1;
  int iVar2;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  if ((param_1 == (undefined1 *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x1002907c,0x5d,0,(byte *)"string != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((param_3 == (byte *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x1002907c,0x5e,0,(byte *)"format != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = param_2;
  iVar2 = FUN_1000c830((int *)&local_24,param_3,(undefined4 *)&stack0x00000010);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_1000c5b0(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar2;
}



/* ==== FUN_10014680 @ 10014680 ==== 
 * signature: int __cdecl FUN_10014680(undefined1 * param_1, int param_2, byte * param_3, undefined4 * param_4)
 * body: 10014680-10014772
 */

int __cdecl FUN_10014680(undefined1 *param_1,int param_2,byte *param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  if ((param_1 == (undefined1 *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x10029e6c,0x5a,0,(byte *)"string != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((param_3 == (byte *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x10029e6c,0x5b,0,(byte *)"format != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = param_2;
  iVar2 = FUN_1000c830((int *)&local_24,param_3,param_4);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_1000c5b0(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar2;
}



/* ==== FUN_10014780 @ 10014780 ==== 
 * signature: undefined __stdcall FUN_10014780(void)
 * body: 10014780-100147ae
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10014780(void)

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



/* ==== FUN_100147b0 @ 100147b0 ==== 
 * signature: int __thiscall FUN_100147b0(void * this, int param_1, int param_2)
 * body: 100147b0-100149aa
 */

int __thiscall FUN_100147b0(void *this,int param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int local_10;
  uint local_c;
  
  if ((param_2 != 4) && (param_2 != 3)) {
    if ((param_1 == 2) || (((param_1 == 0x15 || (param_1 == 0x16)) || (param_1 == 0xf)))) {
      FUN_10016dd0(this,1);
      if (((param_1 == 2) || (param_1 == 0x15)) && (DAT_1003c158 == 0)) {
        BVar2 = SetConsoleCtrlHandler(FUN_100149e0,1);
        if (BVar2 != 1) {
          DVar3 = GetLastError();
          pDVar4 = FUN_10019670();
          *pDVar4 = DVar3;
          FUN_10016e70(1);
          goto LAB_10014998;
        }
        DAT_1003c158 = 1;
      }
      switch(param_1) {
      case 2:
        local_10 = DAT_1003c148;
        DAT_1003c148 = param_2;
        break;
      case 0xf:
        local_10 = DAT_1003c154;
        DAT_1003c154 = param_2;
        break;
      case 0x15:
        local_10 = DAT_1003c14c;
        DAT_1003c14c = param_2;
        break;
      case 0x16:
        local_10 = DAT_1003c150;
        DAT_1003c150 = param_2;
      }
      FUN_10016e70(1);
      return local_10;
    }
    if (((param_1 == 8) || (param_1 == 4)) || (param_1 == 0xb)) {
      pDVar4 = FUN_1000fe90();
      if ((undefined *)pDVar4[0x14] == &DAT_1002e9d0) {
        DVar3 = FUN_10010450(DAT_1002ea50,2,0x10029e78,0x133);
        pDVar4[0x14] = DVar3;
        if (pDVar4[0x14] == 0) goto LAB_10014998;
        FUN_1000bfd0((undefined4 *)pDVar4[0x14],(undefined4 *)&DAT_1002e9d0,(uint)DAT_1002ea50);
      }
      local_c = FUN_10014cd0(param_1,pDVar4[0x14]);
      if (local_c != 0) {
        iVar1 = *(int *)(local_c + 8);
        do {
          if (*(int *)(local_c + 4) != param_1) {
            return iVar1;
          }
          *(int *)(local_c + 8) = param_2;
          local_c = local_c + 0xc;
        } while (local_c < pDVar4[0x14] + DAT_1002ea54 * 0xc);
        return iVar1;
      }
    }
  }
LAB_10014998:
  pDVar4 = FUN_10019660();
  *pDVar4 = 0x16;
  return -1;
}



/* ==== FUN_100149e0 @ 100149e0 ==== 
 * signature: undefined4 __thiscall FUN_100149e0(void * this, int param_1)
 * body: 100149e0-10014a71
 */

undefined4 __thiscall FUN_100149e0(void *this,int param_1)

{
  undefined4 uVar1;
  code *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  FUN_10016dd0(this,1);
  if (param_1 == 0) {
    local_c = &DAT_1003c148;
    local_10 = DAT_1003c148;
    local_8 = 2;
  }
  else {
    local_c = &DAT_1003c14c;
    local_10 = DAT_1003c14c;
    local_8 = 0x15;
  }
  if (local_10 == (code *)0x0) {
    FUN_10016e70(1);
    uVar1 = 0;
  }
  else {
    if (local_10 == (code *)0x1) {
      FUN_10016e70(1);
    }
    else {
      *local_c = 0;
      FUN_10016e70(1);
      (*local_10)(local_8);
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_10014a80 @ 10014a80 ==== 
 * signature: undefined4 __cdecl FUN_10014a80(int param_1)
 * body: 10014a80-10014b9f;10014ba3-10014c8c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10014ba0-10014ba2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10014a80(int param_1)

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
    local_1c = &DAT_1003c148;
    local_20 = DAT_1003c148;
    bVar1 = true;
    break;
  default:
    return 0xffffffff;
  case 4:
  case 8:
  case 0xb:
    local_8 = FUN_1000fe90();
    uVar2 = FUN_10014cd0(param_1,local_8[0x14]);
    local_1c = (undefined4 *)(uVar2 + 8);
    local_20 = (code *)*local_1c;
    break;
  case 0xf:
    local_1c = &DAT_1003c154;
    local_20 = DAT_1003c154;
    bVar1 = true;
    break;
  case 0x15:
    local_1c = &DAT_1003c14c;
    local_20 = DAT_1003c14c;
    bVar1 = true;
    break;
  case 0x16:
    local_1c = &DAT_1003c150;
    local_20 = DAT_1003c150;
    bVar1 = true;
  }
  if (bVar1) {
    FUN_10016dd0(local_1c,1);
  }
  if (local_20 != (code *)0x1) {
    if (local_20 == (code *)0x0) {
      if (bVar1) {
        FUN_10016e70(1);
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
      for (local_14 = DAT_1002ea48; local_14 < DAT_1002ea48 + _DAT_1002ea4c; local_14 = local_14 + 1
          ) {
        *(undefined4 *)(local_8[0x14] + 8 + local_14 * 0xc) = 0;
      }
    }
    else {
      *local_1c = 0;
    }
    if (bVar1) {
      FUN_10016e70(1);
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
    FUN_10016e70(1);
  }
  return 0;
}



/* ==== FUN_10014cd0 @ 10014cd0 ==== 
 * signature: uint __cdecl FUN_10014cd0(int param_1, uint param_2)
 * body: 10014cd0-10014d2a
 */

uint __cdecl FUN_10014cd0(int param_1,uint param_2)

{
  uint local_8;
  
  local_8 = param_2;
  do {
    if (*(int *)(local_8 + 4) == param_1) break;
    local_8 = local_8 + 0xc;
  } while (local_8 < param_2 + DAT_1002ea54 * 0xc);
  if ((param_2 + DAT_1002ea54 * 0xc <= local_8) || (*(int *)(local_8 + 4) != param_1)) {
    local_8 = 0;
  }
  return local_8;
}



/* ==== FUN_10014d30 @ 10014d30 ==== 
 * signature: DWORD * __stdcall FUN_10014d30(void)
 * body: 10014d30-10014d3c
 */

DWORD * FUN_10014d30(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_1000fe90();
  return pDVar1 + 0x16;
}



/* ==== FUN_10014d40 @ 10014d40 ==== 
 * signature: DWORD * __stdcall FUN_10014d40(void)
 * body: 10014d40-10014d4c
 */

DWORD * FUN_10014d40(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_1000fe90();
  return pDVar1 + 0x15;
}



/* ==== FUN_10014d50 @ 10014d50 ==== 
 * signature: int __cdecl FUN_10014d50(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10014d50-10014e0a
 */

int __cdecl FUN_10014d50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if (DAT_1003c15c == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_1003c15c = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_1003c15c != (FARPROC)0x0) {
        DAT_1003c160 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_1003c164 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_10014dc3;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_10014dc3:
    if (DAT_1003c160 != (FARPROC)0x0) {
      local_8 = (*DAT_1003c160)();
    }
    if ((local_8 != 0) && (DAT_1003c164 != (FARPROC)0x0)) {
      local_8 = (*DAT_1003c164)(local_8);
    }
    iVar1 = (*DAT_1003c15c)(local_8,param_1,param_2,param_3);
  }
  return iVar1;
}



/* ==== FUN_10014e10 @ 10014e10 ==== 
 * signature: undefined __stdcall FUN_10014e10(void)
 * body: 10014e10-10014e2e
 */

void FUN_10014e10(void)

{
  undefined4 in_EAX;
  undefined2 in_FPUStatusWord;
  
  FUN_10015200(CONCAT22((short)((uint)in_EAX >> 0x10),in_FPUStatusWord));
  return;
}



/* ==== FUN_10014e30 @ 10014e30 ==== 
 * signature: undefined __stdcall FUN_10014e30(void)
 * body: 10014e30-10014e4f
 */

void FUN_10014e30(void)

{
  undefined4 in_EAX;
  undefined2 in_FPUStatusWord;
  
  FUN_10015200(CONCAT22((short)((uint)in_EAX >> 0x10),in_FPUStatusWord));
  return;
}



/* ==== FUN_10014e50 @ 10014e50 ==== 
 * signature: uint __cdecl FUN_10014e50(uint param_1, uint param_2)
 * body: 10014e50-10014e9e
 */

uint __cdecl FUN_10014e50(uint param_1,uint param_2)

{
  undefined4 in_EAX;
  uint uVar1;
  undefined2 in_FPUControlWord;
  
  uVar1 = FUN_10014f20(CONCAT22((short)((uint)in_EAX >> 0x10),in_FPUControlWord));
  uVar1 = param_1 & param_2 | uVar1 & ~param_2;
  FUN_100150a0(uVar1);
  return uVar1;
}



/* ==== __controlfp @ 10014ea0 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 10014ea0-10014eb9
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 2003 Debug */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = FUN_10014e50(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== FUN_10014ec0 @ 10014ec0 ==== 
 * signature: undefined __stdcall FUN_10014ec0(void)
 * body: 10014ec0-10014f17
 */

void FUN_10014ec0(void)

{
  DWORD DVar1;
  int iVar2;
  DWORD *pDVar3;
  
  pDVar3 = FUN_10014d40();
  DVar1 = *pDVar3;
  __setdefaultprecision();
  if ((DVar1 != 0) && ((**(uint **)(DVar1 + 4) & 0x10008) != 0)) {
    iVar2 = *(int *)(DVar1 + 4);
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0xffff;
  }
  return;
}



/* ==== FUN_10014f20 @ 10014f20 ==== 
 * signature: uint __cdecl FUN_10014f20(uint param_1)
 * body: 10014f20-10015098
 */

uint __cdecl FUN_10014f20(uint param_1)

{
  uint uVar1;
  uint local_8;
  
  local_8 = 0;
  if ((param_1 & 1) != 0) {
    local_8 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    local_8 = local_8 | 8;
  }
  if ((param_1 & 8) != 0) {
    local_8 = local_8 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    local_8 = local_8 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    local_8 = local_8 | 1;
  }
  if ((param_1 & 2) != 0) {
    local_8 = local_8 | 0x80000;
  }
  uVar1 = param_1 & 0xc00;
  if (uVar1 < 0x401) {
    if (uVar1 == 0x400) {
      local_8 = local_8 | 0x100;
    }
  }
  else if (uVar1 == 0x800) {
    local_8 = local_8 | 0x200;
  }
  else if (uVar1 == 0xc00) {
    local_8 = local_8 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    local_8 = local_8 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    local_8 = local_8 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    local_8 = local_8 | 0x40000;
  }
  return local_8;
}



/* ==== FUN_100150a0 @ 100150a0 ==== 
 * signature: undefined4 __cdecl FUN_100150a0(uint param_1)
 * body: 100150a0-100151f9
 */

undefined4 __cdecl FUN_100150a0(uint param_1)

{
  uint uVar1;
  ushort local_8;
  
  local_8 = (ushort)((param_1 & 0x10) != 0);
  if ((param_1 & 8) != 0) {
    local_8 = local_8 | 4;
  }
  if ((param_1 & 4) != 0) {
    local_8 = local_8 | 8;
  }
  if ((param_1 & 2) != 0) {
    local_8 = local_8 | 0x10;
  }
  if ((param_1 & 1) != 0) {
    local_8 = local_8 | 0x20;
  }
  if ((param_1 & 0x80000) != 0) {
    local_8 = local_8 | 2;
  }
  uVar1 = param_1 & 0x300;
  if (uVar1 < 0x101) {
    if (uVar1 == 0x100) {
      local_8 = local_8 | 0x400;
    }
  }
  else if (uVar1 == 0x200) {
    local_8 = local_8 | 0x800;
  }
  else if (uVar1 == 0x300) {
    local_8 = local_8 | 0xc00;
  }
  if ((param_1 & 0x30000) == 0) {
    local_8 = local_8 | 0x300;
  }
  else if ((param_1 & 0x30000) == 0x10000) {
    local_8 = local_8 | 0x200;
  }
  if ((param_1 & 0x40000) != 0) {
    local_8 = local_8 | 0x1000;
  }
  return CONCAT22((short)((param_1 & 0x40000) >> 0x10),local_8);
}



/* ==== FUN_10015200 @ 10015200 ==== 
 * signature: uint __cdecl FUN_10015200(uint param_1)
 * body: 10015200-100152a6
 */

uint __cdecl FUN_10015200(uint param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1 & 1) != 0) {
    local_8 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    local_8 = local_8 | 8;
  }
  if ((param_1 & 8) != 0) {
    local_8 = local_8 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    local_8 = local_8 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    local_8 = local_8 | 1;
  }
  if ((param_1 & 2) != 0) {
    local_8 = local_8 | 0x80000;
  }
  return local_8;
}



/* ==== FUN_100152b0 @ 100152b0 ==== 
 * signature: uint __cdecl FUN_100152b0(int param_1, uint param_2)
 * body: 100152b0-10015366
 */

uint __cdecl FUN_100152b0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  CHAR local_10;
  CHAR local_f;
  undefined1 local_e;
  int local_c;
  uint local_8;
  
  if (param_1 + 1U < 0x101) {
    uVar1 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & param_2;
  }
  else {
    if ((*(ushort *)(PTR_DAT_1002e6b8 + (param_1 >> 8 & 0xffU) * 2) & 0x8000) == 0) {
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
    iVar2 = FUN_10018e70(1,&local_10,local_c,(LPWORD)&local_8,0,0,1);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = local_8 & 0xffff & param_2;
    }
  }
  return uVar1;
}



/* ==== FUN_10015370 @ 10015370 ==== 
 * signature: int __cdecl FUN_10015370(int param_1)
 * body: 10015370-1001537a
 */

int __cdecl FUN_10015370(int param_1)

{
  return param_1 + 0x20;
}



/* ==== FUN_10015380 @ 10015380 ==== 
 * signature: uint __cdecl FUN_10015380(uint param_1)
 * body: 10015380-10015412
 */

uint __cdecl FUN_10015380(uint param_1)

{
  void *this;
  bool bVar1;
  
  if (DAT_1003c1e0 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
  }
  else {
    InterlockedIncrement(&DAT_1003c394);
    bVar1 = DAT_1003c384 == 0;
    if (!bVar1) {
      InterlockedDecrement(&DAT_1003c394);
      FUN_10016dd0(this,0x13);
    }
    param_1 = FUN_10015420(param_1);
    if (bVar1) {
      InterlockedDecrement(&DAT_1003c394);
    }
    else {
      FUN_10016e70(0x13);
    }
  }
  return param_1;
}



/* ==== FUN_10015420 @ 10015420 ==== 
 * signature: uint __cdecl FUN_10015420(uint param_1)
 * body: 10015420-1001554a
 */

uint __cdecl FUN_10015420(uint param_1)

{
  int iVar1;
  uint local_14;
  uint local_10;
  char local_c;
  char local_b;
  undefined1 local_a;
  int local_8;
  
  if (DAT_1003c1e0 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_1002e8d0 < 2) {
        local_14 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 1;
      }
      else {
        local_14 = FUN_100152b0(param_1,1);
      }
      if (local_14 == 0) {
        return param_1;
      }
    }
    if ((*(ushort *)(PTR_DAT_1002e6b8 + ((int)param_1 >> 8 & 0xffU) * 2) & 0x8000) == 0) {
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
    iVar1 = FUN_10018940(DAT_1003c1e0,0x100,&local_c,local_8,(LPWSTR)&local_10,3,0,1);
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



/* ==== FUN_10015550 @ 10015550 ==== 
 * signature: undefined4 __cdecl FUN_10015550(int param_1, int param_2)
 * body: 10015550-100155d3
 */

undefined4 __cdecl FUN_10015550(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int local_10;
  
  local_10 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  uVar2 = *(uint *)(param_1 + local_10 * 4) &
          ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f));
  while( true ) {
    if (uVar2 != 0) {
      return 0;
    }
    local_10 = local_10 + 1;
    if (2 < local_10) break;
    uVar2 = *(uint *)(param_1 + local_10 * 4);
  }
  return 1;
}



/* ==== FUN_100155e0 @ 100155e0 ==== 
 * signature: int __cdecl FUN_100155e0(int param_1, int param_2)
 * body: 100155e0-10015687
 */

int __cdecl FUN_100155e0(int param_1,int param_2)

{
  byte bVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  local_14 = ___addl(*(uint *)(param_1 + local_10 * 4),
                     1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f)
                     ,(uint *)(param_1 + local_10 * 4));
  while ((local_10 = local_10 + -1, -1 < local_10 && (local_14 != 0))) {
    local_14 = ___addl(*(uint *)(param_1 + local_10 * 4),1,(uint *)(param_1 + local_10 * 4));
  }
  return local_14;
}



/* ==== FUN_10015690 @ 10015690 ==== 
 * signature: int __cdecl FUN_10015690(int param_1, int param_2)
 * body: 10015690-10015769
 */

int __cdecl FUN_10015690(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 local_1c;
  undefined4 local_14;
  
  local_1c = 0;
  local_14 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  if ((*(uint *)(param_1 + local_14 * 4) & 1 << (bVar2 & 0x1f)) != 0) {
    iVar1 = FUN_10015550(param_1,param_2 + 1);
    if (iVar1 == 0) {
      local_1c = FUN_100155e0(param_1,param_2 + -1);
    }
  }
  *(uint *)(param_1 + local_14 * 4) = *(uint *)(param_1 + local_14 * 4) & -1 << (bVar2 & 0x1f);
  while (local_14 = local_14 + 1, local_14 < 3) {
    *(undefined4 *)(param_1 + local_14 * 4) = 0;
  }
  return local_1c;
}



/* ==== __CopyMan @ 10015770 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 10015770-100157bb
 * note: Library Function - Single Match  __CopyMan  Library: Visual Studio
 */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = param_2;
  local_c = param_1;
  for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
    *local_c = *local_8;
    local_c = local_c + 1;
    local_8 = local_8 + 1;
  }
  return;
}



/* ==== __FillZeroMan @ 100157c0 ==== 
 * signature: undefined __cdecl __FillZeroMan(int param_1)
 * body: 100157c0-100157ee
 * note: Library Function - Single Match  __FillZeroMan  Library: Visual Studio
 */

/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio */

void __cdecl __FillZeroMan(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}



/* ==== __IsZeroMan @ 100157f0 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int param_1)
 * body: 100157f0-10015826
 * note: Library Function - Single Match  __IsZeroMan  Library: Visual Studio
 */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio */

undefined4 __cdecl __IsZeroMan(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (2 < local_8) {
      return 1;
    }
    if (*(int *)(param_1 + local_8 * 4) != 0) break;
    local_8 = local_8 + 1;
  }
  return 0;
}



/* ==== FUN_10015830 @ 10015830 ==== 
 * signature: undefined __cdecl FUN_10015830(int param_1, int param_2)
 * body: 10015830-1001591b
 */

void __cdecl FUN_10015830(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar3 = (byte)(param_2 >> 0x1f);
  bVar3 = (((byte)param_2 ^ bVar3) - bVar3 & 0x1f ^ bVar3) - bVar3;
  local_c = 0;
  for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
    uVar1 = *(uint *)(param_1 + local_10 * 4);
    *(uint *)(param_1 + local_10 * 4) = *(uint *)(param_1 + local_10 * 4) >> (bVar3 & 0x1f);
    *(uint *)(param_1 + local_10 * 4) = *(uint *)(param_1 + local_10 * 4) | local_c;
    local_c = (uVar1 & ~(-1 << (bVar3 & 0x1f))) << (0x20 - bVar3 & 0x1f);
  }
  for (local_10 = 2; -1 < local_10; local_10 = local_10 + -1) {
    if (local_10 < iVar2) {
      *(undefined4 *)(param_1 + local_10 * 4) = 0;
    }
    else {
      *(undefined4 *)(param_1 + local_10 * 4) = *(undefined4 *)(param_1 + (local_10 - iVar2) * 4);
    }
  }
  return;
}



/* ==== FUN_10015920 @ 10015920 ==== 
 * signature: undefined4 __cdecl FUN_10015920(ushort * param_1, uint * param_2, int * param_3)
 * body: 10015920-10015b61
 */

undefined4 __cdecl FUN_10015920(ushort *param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_34 [4];
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_c;
  int local_8;
  
  local_8 = (param_1[5] & 0x7fff) - 0x3fff;
  local_24 = param_1[5] & 0x8000;
  local_1c = *(uint *)(param_1 + 3);
  local_18 = *(uint *)(param_1 + 1);
  local_14 = (uint)*param_1 << 0x10;
  if (local_8 == -0x3fff) {
    local_c = 0;
    iVar1 = __IsZeroMan((int)&local_1c);
    if (iVar1 == 0) {
      __FillZeroMan((int)&local_1c);
      local_20 = 2;
    }
    else {
      local_20 = 0;
    }
  }
  else {
    __CopyMan(local_34,&local_1c);
    iVar1 = FUN_10015690((int)&local_1c,param_3[2]);
    if (iVar1 != 0) {
      local_8 = local_8 + 1;
    }
    if (local_8 < param_3[1] - param_3[2]) {
      __FillZeroMan((int)&local_1c);
      local_c = 0;
      local_20 = 2;
    }
    else if (param_3[1] < local_8) {
      if (local_8 < *param_3) {
        local_c = local_8 + param_3[5];
        local_1c = local_1c & 0x7fffffff;
        FUN_10015830((int)&local_1c,param_3[3]);
        local_20 = 0;
      }
      else {
        __FillZeroMan((int)&local_1c);
        local_1c = local_1c | 0x80000000;
        FUN_10015830((int)&local_1c,param_3[3]);
        local_c = *param_3 + param_3[5];
        local_20 = 1;
      }
    }
    else {
      iVar1 = param_3[1] - local_8;
      __CopyMan(&local_1c,local_34);
      FUN_10015830((int)&local_1c,iVar1);
      FUN_10015690((int)&local_1c,param_3[2]);
      FUN_10015830((int)&local_1c,param_3[3] + 1);
      local_c = 0;
      local_20 = 2;
    }
  }
  uVar2 = local_1c | local_c << (0x20U - ((char)param_3[3] + '\x01') & 0x1f) |
          -(uint)(local_24 != 0) & 0x80000000;
  if (param_3[4] == 0x40) {
    param_2[1] = uVar2;
    *param_2 = local_18;
  }
  else if (param_3[4] == 0x20) {
    *param_2 = uVar2;
  }
  return local_20;
}



/* ==== FUN_10015b70 @ 10015b70 ==== 
 * signature: undefined __cdecl FUN_10015b70(ushort * param_1, uint * param_2)
 * body: 10015b70-10015b89
 */

void __cdecl FUN_10015b70(ushort *param_1,uint *param_2)

{
  FUN_10015920(param_1,param_2,(int *)&DAT_1002e8e0);
  return;
}



/* ==== FUN_10015b90 @ 10015b90 ==== 
 * signature: undefined __cdecl FUN_10015b90(ushort * param_1, uint * param_2)
 * body: 10015b90-10015ba9
 */

void __cdecl FUN_10015b90(ushort *param_1,uint *param_2)

{
  FUN_10015920(param_1,param_2,(int *)&DAT_1002e8f8);
  return;
}



/* ==== FUN_10015bb0 @ 10015bb0 ==== 
 * signature: bool __cdecl FUN_10015bb0(ushort * param_1, undefined4 * param_2)
 * body: 10015bb0-10015c6e
 */

bool __cdecl FUN_10015bb0(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = CONCAT22(local_8._2_2_,param_1[5]) & 0xffff7fff;
  uVar1 = param_1[5];
  local_14 = *(undefined4 *)(param_1 + 3);
  local_10 = *(undefined4 *)(param_1 + 1);
  local_c = (uint)*param_1 << 0x10;
  iVar2 = FUN_10015690((int)&local_14,0x40);
  if (iVar2 != 0) {
    local_14 = 0x80000000;
    local_8 = (uint)(ushort)((short)local_8 + 1);
  }
  param_2[1] = local_14;
  *param_2 = local_10;
  *(ushort *)(param_2 + 2) = uVar1 & 0x8000 | (ushort)local_8;
  return (local_8 & 0xffff) == 0x7fff;
}



/* ==== FUN_10015c70 @ 10015c70 ==== 
 * signature: undefined __cdecl FUN_10015c70(uint * param_1, byte * param_2)
 * body: 10015c70-10015ca5
 */

void __cdecl FUN_10015c70(uint *param_1,byte *param_2)

{
  undefined4 local_14;
  ushort local_10 [6];
  
  FUN_1001a750(local_10,&local_14,param_2,0,0,0,0);
  FUN_10015b70(local_10,param_1);
  return;
}



/* ==== FUN_10015cb0 @ 10015cb0 ==== 
 * signature: undefined __cdecl FUN_10015cb0(undefined4 * param_1, byte * param_2)
 * body: 10015cb0-10015ce5
 */

void __cdecl FUN_10015cb0(undefined4 *param_1,byte *param_2)

{
  undefined4 local_14;
  ushort local_10 [6];
  
  FUN_1001a750(local_10,&local_14,param_2,1,0,0,0);
  FUN_10015bb0(local_10,param_1);
  return;
}



/* ==== FUN_10015cf0 @ 10015cf0 ==== 
 * signature: undefined __cdecl FUN_10015cf0(uint * param_1, byte * param_2)
 * body: 10015cf0-10015d25
 */

void __cdecl FUN_10015cf0(uint *param_1,byte *param_2)

{
  undefined4 local_14;
  ushort local_10 [6];
  
  FUN_1001a750(local_10,&local_14,param_2,0,0,0,0);
  FUN_10015b90(local_10,param_1);
  return;
}



/* ==== FUN_10015d30 @ 10015d30 ==== 
 * signature: undefined __cdecl FUN_10015d30(uint * param_1, int param_2, int param_3)
 * body: 10015d30-10015e16
 */

void __cdecl FUN_10015d30(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  uint *puVar2;
  char *local_c;
  uint *local_8;
  
  local_c = *(char **)(param_3 + 0xc);
  *(undefined1 *)param_1 = 0x30;
  puVar2 = param_1;
  for (; local_8 = (uint *)((int)puVar2 + 1), 0 < param_2; param_2 = param_2 + -1) {
    if (*local_c == '\0') {
      cVar1 = '0';
    }
    else {
      cVar1 = *local_c;
      local_c = local_c + 1;
    }
    *(char *)local_8 = cVar1;
    puVar2 = local_8;
  }
  *(char *)local_8 = '\0';
  if ((-1 < param_2) && (local_8 = puVar2, '4' < *local_c)) {
    for (; (char)*local_8 == '9'; local_8 = (uint *)((int)local_8 + -1)) {
      *(char *)local_8 = '0';
    }
    *(char *)local_8 = (char)*local_8 + '\x01';
  }
  if ((char)*param_1 == '1') {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  else {
    FUN_1000be30(param_1,(uint *)((int)param_1 + 1));
  }
  return;
}



/* ==== FUN_10015e20 @ 10015e20 ==== 
 * signature: int * __cdecl FUN_10015e20(undefined4 param_1, undefined4 param_2, int * param_3, uint * param_4)
 * body: 10015e20-10015e96
 */

int * __cdecl FUN_10015e20(undefined4 param_1,undefined4 param_2,int *param_3,uint *param_4)

{
  int iVar1;
  short local_2c;
  char local_2a;
  uint local_28 [6];
  uint local_10;
  uint local_c;
  ushort local_8;
  
  FUN_10015ea0(&local_10,&param_1);
  iVar1 = FUN_1001b2e0(local_10,local_c,local_8,0x11,0,&local_2c);
  param_3[2] = iVar1;
  *param_3 = (int)local_2a;
  param_3[1] = (int)local_2c;
  FUN_1000be30(param_4,local_28);
  param_3[3] = (int)param_4;
  return param_3;
}



/* ==== FUN_10015ea0 @ 10015ea0 ==== 
 * signature: undefined __cdecl FUN_10015ea0(uint * param_1, uint * param_2)
 * body: 10015ea0-10016001
 */

void __cdecl FUN_10015ea0(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  short local_18;
  uint local_10;
  
  local_10 = 0x80000000;
  iVar3 = (int)(*(ushort *)((int)param_2 + 6) & 0x7ff0) >> 4;
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar2 = *param_2;
  local_18 = (short)iVar3;
  if (iVar3 == 0) {
    if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      return;
    }
    uVar4 = 0x3c01;
    local_10 = 0;
  }
  else if (iVar3 == 0x7ff) {
    uVar4 = 0x7fff;
  }
  else {
    uVar4 = local_18 + 0x3c00;
  }
  param_1[1] = local_10 | (param_2[1] & 0xfffff) << 0xb | uVar2 >> 0x15;
  *param_1 = uVar2 << 0xb;
  while ((param_1[1] & 0x80000000) == 0) {
    param_1[1] = param_1[1] << 1 | (uint)((*param_1 & 0x80000000) != 0);
    *param_1 = *param_1 << 1;
    uVar4 = uVar4 - 1;
  }
  *(ushort *)(param_1 + 2) = uVar1 & 0x8000 | uVar4;
  return;
}



/* ==== FUN_10016010 @ 10016010 ==== 
 * signature: undefined4 * __cdecl FUN_10016010(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 10016010-1001606a;1001606c-10016072;10016080-100160a8;100160ac-100160ce;100160d0-100160e8;1001610c-10016155;10016168-1001616e;10016170-1001617a;1001617c-1001618c;10016190-100161a6;100161a8-100161cd;100161d0-100161d8;100161dc-100161fa;10016208-10016224;10016228-1001624e;10016250-10016280;100162a4-100162ed;10016300-10016306;10016308-10016314;10016318-1001632a;1001632c-10016344
 */

undefined4 * __cdecl FUN_10016010(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_100161c7_caseD_2;
        case 3:
          goto switchD_100161c7_caseD_3;
        }
        goto switchD_100161c7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_100161c7_caseD_0;
      case 1:
        goto switchD_100161c7_caseD_1;
      case 2:
        goto switchD_100161c7_caseD_2;
      case 3:
        goto switchD_100161c7_caseD_3;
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
              goto switchD_100161c7_caseD_2;
            case 3:
              goto switchD_100161c7_caseD_3;
            }
            goto switchD_100161c7_caseD_1;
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
              goto switchD_100161c7_caseD_2;
            case 3:
              goto switchD_100161c7_caseD_3;
            }
            goto switchD_100161c7_caseD_1;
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
              goto switchD_100161c7_caseD_2;
            case 3:
              goto switchD_100161c7_caseD_3;
            }
            goto switchD_100161c7_caseD_1;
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
switchD_100161c7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_100161c7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_100161c7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_100161c7_caseD_0:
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
        goto switchD_10016045_caseD_2;
      case 3:
        goto switchD_10016045_caseD_3;
      }
      goto switchD_10016045_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_10016045_caseD_0;
    case 1:
      goto switchD_10016045_caseD_1;
    case 2:
      goto switchD_10016045_caseD_2;
    case 3:
      goto switchD_10016045_caseD_3;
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
            goto switchD_10016045_caseD_2;
          case 3:
            goto switchD_10016045_caseD_3;
          }
          goto switchD_10016045_caseD_1;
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
            goto switchD_10016045_caseD_2;
          case 3:
            goto switchD_10016045_caseD_3;
          }
          goto switchD_10016045_caseD_1;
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
            goto switchD_10016045_caseD_2;
          case 3:
            goto switchD_10016045_caseD_3;
          }
          goto switchD_10016045_caseD_1;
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
switchD_10016045_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_10016045_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_10016045_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_10016045_caseD_0:
  return param_1;
}



/* ==== __fptrap @ 10016350 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 10016350-1001635e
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



/* ==== FUN_10016360 @ 10016360 ==== 
 * signature: uint __cdecl FUN_10016360(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 10016360-100163d9
 */

uint __cdecl FUN_10016360(LPWSTR param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  void *this;
  bool bVar2;
  
  InterlockedIncrement(&DAT_1003c394);
  bVar2 = DAT_1003c384 == 0;
  if (!bVar2) {
    InterlockedDecrement(&DAT_1003c394);
    FUN_10016dd0(this,0x13);
  }
  uVar1 = FUN_100163e0(param_1,param_2,param_3);
  if (bVar2) {
    InterlockedDecrement(&DAT_1003c394);
  }
  else {
    FUN_10016e70(0x13);
  }
  return uVar1;
}



/* ==== FUN_100163e0 @ 100163e0 ==== 
 * signature: uint __cdecl FUN_100163e0(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 100163e0-1001653d
 */

uint __cdecl FUN_100163e0(LPWSTR param_1,byte *param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  DWORD *pDVar4;
  
  if (((DAT_1002e8d0 != 1) && (DAT_1002e8d0 != 2)) &&
     (iVar2 = FUN_1000d7e0(2,0x10029eb4,0x4f,0,(byte *)"MB_CUR_MAX == 1 || MB_CUR_MAX == 2"),
     iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if ((param_2 == (byte *)0x0) || (param_3 == 0)) {
    uVar3 = 0;
  }
  else if (*param_2 == 0) {
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = L'\0';
    }
    uVar3 = 0;
  }
  else if (DAT_1003c1e0 == 0) {
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = (ushort)*param_2;
    }
    uVar3 = 1;
  }
  else if ((*(ushort *)(PTR_DAT_1002e6b8 + (uint)*param_2 * 2) & 0x8000) == 0) {
    iVar2 = MultiByteToWideChar(DAT_1003c1f0,9,(LPCSTR)param_2,1,param_1,
                                (uint)(param_1 != (LPWSTR)0x0));
    if (iVar2 == 0) {
      pDVar4 = FUN_10019660();
      *pDVar4 = 0x2a;
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 1;
    }
  }
  else if (((((int)DAT_1002e8d0 < 2) || ((int)param_3 < (int)DAT_1002e8d0)) ||
           (iVar2 = MultiByteToWideChar(DAT_1003c1f0,9,(LPCSTR)param_2,DAT_1002e8d0,param_1,
                                        (uint)(param_1 != (LPWSTR)0x0)), uVar3 = DAT_1002e8d0,
           iVar2 == 0)) && ((param_3 < DAT_1002e8d0 || (uVar3 = DAT_1002e8d0, param_2[1] == 0)))) {
    pDVar4 = FUN_10019660();
    *pDVar4 = 0x2a;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* ==== FUN_10016540 @ 10016540 ==== 
 * signature: uint __cdecl FUN_10016540(int param_1)
 * body: 10016540-10016580
 */

uint __cdecl FUN_10016540(int param_1)

{
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 0x103;
  }
  else {
    local_8 = FUN_100152b0(param_1,0x103);
  }
  return local_8;
}



/* ==== FUN_10016590 @ 10016590 ==== 
 * signature: uint __cdecl FUN_10016590(int param_1)
 * body: 10016590-100165cb
 */

uint __cdecl FUN_10016590(int param_1)

{
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 1;
  }
  else {
    local_8 = FUN_100152b0(param_1,1);
  }
  return local_8;
}



/* ==== FUN_100165d0 @ 100165d0 ==== 
 * signature: uint __cdecl FUN_100165d0(int param_1)
 * body: 100165d0-1001660b
 */

uint __cdecl FUN_100165d0(int param_1)

{
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 2;
  }
  else {
    local_8 = FUN_100152b0(param_1,2);
  }
  return local_8;
}



/* ==== FUN_10016610 @ 10016610 ==== 
 * signature: uint __cdecl FUN_10016610(int param_1)
 * body: 10016610-1001664b
 */

uint __cdecl FUN_10016610(int param_1)

{
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 4;
  }
  else {
    local_8 = FUN_100152b0(param_1,4);
  }
  return local_8;
}



/* ==== FUN_10016650 @ 10016650 ==== 
 * signature: uint __cdecl FUN_10016650(int param_1)
 * body: 10016650-10016690
 */

uint __cdecl FUN_10016650(int param_1)

{
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 0x80;
  }
  else {
    local_8 = FUN_100152b0(param_1,0x80);
  }
  return local_8;
}



/* ==== FUN_100166a0 @ 100166a0 ==== 
 * signature: uint __cdecl FUN_100166a0(int param_1)
 * body: 100166a0-100166db
 */

uint __cdecl FUN_100166a0(int param_1)

{
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 8;
  }
  else {
    local_8 = FUN_100152b0(param_1,8);
  }
  return local_8;
}



/* ==== FUN_100166e0 @ 100166e0 ==== 
 * signature: uint __cdecl FUN_100166e0(int param_1)
 * body: 100166e0-1001671b
 */

uint __cdecl FUN_100166e0(int param_1)

{
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 0x10;
  }
  else {
    local_8 = FUN_100152b0(param_1,0x10);
  }
  return local_8;
}



/* ==== FUN_10016720 @ 10016720 ==== 
 * signature: uint __cdecl FUN_10016720(int param_1)
 * body: 10016720-10016760
 */

uint __cdecl FUN_10016720(int param_1)

{
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 0x107;
  }
  else {
    local_8 = FUN_100152b0(param_1,0x107);
  }
  return local_8;
}



/* ==== FUN_10016770 @ 10016770 ==== 
 * signature: uint __cdecl FUN_10016770(int param_1)
 * body: 10016770-100167b0
 */

uint __cdecl FUN_10016770(int param_1)

{
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 0x157;
  }
  else {
    local_8 = FUN_100152b0(param_1,0x157);
  }
  return local_8;
}



/* ==== FUN_100167c0 @ 100167c0 ==== 
 * signature: uint __cdecl FUN_100167c0(int param_1)
 * body: 100167c0-10016800
 */

uint __cdecl FUN_100167c0(int param_1)

{
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 0x117;
  }
  else {
    local_8 = FUN_100152b0(param_1,0x117);
  }
  return local_8;
}



/* ==== FUN_10016810 @ 10016810 ==== 
 * signature: uint __cdecl FUN_10016810(int param_1)
 * body: 10016810-1001684b
 */

uint __cdecl FUN_10016810(int param_1)

{
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 0x20;
  }
  else {
    local_8 = FUN_100152b0(param_1,0x20);
  }
  return local_8;
}



/* ==== FUN_10016850 @ 10016850 ==== 
 * signature: bool __cdecl FUN_10016850(uint param_1)
 * body: 10016850-1001685f
 */

bool __cdecl FUN_10016850(uint param_1)

{
  return param_1 < 0x80;
}



/* ==== FUN_10016860 @ 10016860 ==== 
 * signature: uint __cdecl FUN_10016860(uint param_1)
 * body: 10016860-1001686a
 */

uint __cdecl FUN_10016860(uint param_1)

{
  return param_1 & 0x7f;
}



/* ==== FUN_10016870 @ 10016870 ==== 
 * signature: undefined4 __cdecl FUN_10016870(int param_1)
 * body: 10016870-100168ce
 */

undefined4 __cdecl FUN_10016870(int param_1)

{
  undefined4 local_c;
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 0x103;
  }
  else {
    local_8 = FUN_100152b0(param_1,0x103);
  }
  if ((local_8 == 0) && (param_1 != 0x5f)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}



/* ==== FUN_100168d0 @ 100168d0 ==== 
 * signature: undefined4 __cdecl FUN_100168d0(int param_1)
 * body: 100168d0-1001692e
 */

undefined4 __cdecl FUN_100168d0(int param_1)

{
  undefined4 local_c;
  uint local_8;
  
  if (DAT_1002e8d0 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e6b8 + param_1 * 2) & 0x107;
  }
  else {
    local_8 = FUN_100152b0(param_1,0x107);
  }
  if ((local_8 == 0) && (param_1 != 0x5f)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}



/* ==== __allshl @ 10016930 ==== 
 * signature: longlong __fastcall __allshl(byte param_1, int param_2)
 * body: 10016930-1001694e
 * note: Library Function - Single Match  __allshl  Library: Visual Studio
 */

/* Library Function - Single Match
    __allshl
   
   Library: Visual Studio */

longlong __fastcall __allshl(byte param_1,int param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 << (param_1 & 0x1f) | in_EAX >> 0x20 - (param_1 & 0x1f),
                    in_EAX << (param_1 & 0x1f));
  }
  return (ulonglong)(in_EAX << (param_1 & 0x1f)) << 0x20;
}



/* ==== FUN_10016950 @ 10016950 ==== 
 * signature: uint __cdecl FUN_10016950(int * param_1)
 * body: 10016950-10016b33
 */

uint __cdecl FUN_10016950(int *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined *local_c;
  
  if ((param_1 == (int *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x10029ee4,0x69,0,(byte *)"str != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if (((param_1[3] & 0x83U) == 0) || ((param_1[3] & 0x40U) != 0)) {
    uVar3 = 0xffffffff;
  }
  else if ((param_1[3] & 2U) == 0) {
    param_1[3] = param_1[3] | 1;
    if ((param_1[3] & 0x10cU) == 0) {
      FUN_10013e40(param_1);
    }
    else {
      *param_1 = param_1[2];
    }
    iVar2 = FUN_1001b800(param_1[4],(char *)param_1[2],param_1[6]);
    param_1[1] = iVar2;
    if ((param_1[1] == 0) || (param_1[1] == -1)) {
      param_1[3] = param_1[3] | (-(uint)(param_1[1] != 0) & 0x10) + 0x10;
      param_1[1] = 0;
      uVar3 = 0xffffffff;
    }
    else {
      if ((param_1[3] & 0x82U) == 0) {
        if (param_1[4] == -1) {
          local_c = &DAT_1002e250;
        }
        else {
          local_c = (undefined *)((&DAT_1003d720)[param_1[4] >> 5] + (param_1[4] & 0x1fU) * 0x24);
        }
        if (((int)(char)local_c[4] & 0x82U) == 0x82) {
          param_1[3] = param_1[3] | 0x2000;
        }
      }
      if (((param_1[6] == 0x200) && ((param_1[3] & 8U) != 0)) && ((param_1[3] & 0x400U) == 0)) {
        param_1[6] = 0x1000;
      }
      param_1[1] = param_1[1] + -1;
      uVar3 = (uint)*(byte *)*param_1;
      *param_1 = *param_1 + 1;
    }
  }
  else {
    param_1[3] = param_1[3] | 0x20;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* ==== FUN_10016b40 @ 10016b40 ==== 
 * signature: uint __cdecl FUN_10016b40(uint param_1, undefined * * param_2)
 * body: 10016b40-10016ba5
 */

uint __cdecl FUN_10016b40(uint param_1,undefined **param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 == (undefined **)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x10029ef0,0x31,0,(byte *)"stream != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  FUN_10016e90(param_2,param_2);
  uVar3 = FUN_10016bb0(param_1,(int *)param_2);
  FUN_10016f00(param_2);
  return uVar3;
}



/* ==== FUN_10016bb0 @ 10016bb0 ==== 
 * signature: uint __cdecl FUN_10016bb0(uint param_1, int * param_2)
 * body: 10016bb0-10016ced
 */

uint __cdecl FUN_10016bb0(uint param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 == (int *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x10029ef0,0x60,0,(byte *)"str != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if ((param_1 == 0xffffffff) ||
     (((param_2[3] & 1U) == 0 && (((param_2[3] & 0x80U) == 0 || ((param_2[3] & 2U) != 0)))))) {
    uVar3 = 0xffffffff;
  }
  else {
    if (param_2[2] == 0) {
      FUN_10013e40(param_2);
    }
    if (*param_2 == param_2[2]) {
      if (param_2[1] != 0) {
        return 0xffffffff;
      }
      *param_2 = *param_2 + 1;
    }
    if ((param_2[3] & 0x40U) == 0) {
      *param_2 = *param_2 + -1;
      *(char *)*param_2 = (char)param_1;
    }
    else {
      *param_2 = *param_2 + -1;
      if (*(char *)*param_2 != (char)param_1) {
        *param_2 = *param_2 + 1;
        return 0xffffffff;
      }
    }
    param_2[1] = param_2[1] + 1;
    param_2[3] = param_2[3] & 0xffffffef;
    param_2[3] = param_2[3] | 1;
    uVar3 = param_1 & 0xff;
  }
  return uVar3;
}



/* ==== FUN_10016cf0 @ 10016cf0 ==== 
 * signature: undefined __stdcall FUN_10016cf0(void)
 * body: 10016cf0-10016d26
 */

void FUN_10016cf0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e954);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e944);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e934);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e914);
  return;
}



/* ==== FUN_10016d30 @ 10016d30 ==== 
 * signature: undefined __stdcall FUN_10016d30(void)
 * body: 10016d30-10016dce
 */

void FUN_10016d30(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x30; local_8 = local_8 + 1) {
    if ((((*(int *)(&DAT_1002e910 + local_8 * 4) != 0) && (local_8 != 0x11)) && (local_8 != 0xd)) &&
       ((local_8 != 9 && (local_8 != 1)))) {
      DeleteCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_1002e910 + local_8 * 4));
      FUN_10010ee0(*(void **)(&DAT_1002e910 + local_8 * 4),2);
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e934);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e944);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e954);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e914);
  return;
}



/* ==== FUN_10016dd0 @ 10016dd0 ==== 
 * signature: undefined __thiscall FUN_10016dd0(void * this, int param_1)
 * body: 10016dd0-10016e66
 */

void __thiscall FUN_10016dd0(void *this,int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this_00;
  
  if (*(int *)(&DAT_1002e910 + param_1 * 4) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10010450((void *)0x18,2,0x10029efc,0xe1);
    this_00 = extraout_ECX;
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
      this_00 = extraout_ECX_00;
    }
    FUN_10016dd0(this_00,0x11);
    if (*(int *)(&DAT_1002e910 + param_1 * 4) == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *(LPCRITICAL_SECTION *)(&DAT_1002e910 + param_1 * 4) = lpCriticalSection;
    }
    else {
      FUN_10010ee0(lpCriticalSection,2);
    }
    FUN_10016e70(0x11);
  }
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_1002e910 + param_1 * 4));
  return;
}



/* ==== FUN_10016e70 @ 10016e70 ==== 
 * signature: undefined __cdecl FUN_10016e70(int param_1)
 * body: 10016e70-10016e85
 */

void __cdecl FUN_10016e70(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_1002e910 + param_1 * 4));
  return;
}



/* ==== FUN_10016e90 @ 10016e90 ==== 
 * signature: undefined __thiscall FUN_10016e90(void * this, undefined * * param_1)
 * body: 10016e90-10016ecc
 */

void __thiscall FUN_10016e90(void *this,undefined **param_1)

{
  if ((param_1 < &PTR_DAT_1002e438) || (&DAT_1002e698 < param_1)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  }
  else {
    FUN_10016dd0(this,((int)(param_1 + -0x400b90e) >> 5) + 0x1c);
  }
  return;
}



/* ==== FUN_10016ed0 @ 10016ed0 ==== 
 * signature: undefined __thiscall FUN_10016ed0(void * this, int param_1, int param_2)
 * body: 10016ed0-10016ef8
 */

void __thiscall FUN_10016ed0(void *this,int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10016dd0(this,param_1 + 0x1c);
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  }
  return;
}



/* ==== FUN_10016f00 @ 10016f00 ==== 
 * signature: undefined __cdecl FUN_10016f00(undefined * * param_1)
 * body: 10016f00-10016f3c
 */

void __cdecl FUN_10016f00(undefined **param_1)

{
  if ((param_1 < &PTR_DAT_1002e438) || (&DAT_1002e698 < param_1)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  }
  else {
    FUN_10016e70(((int)(param_1 + -0x400b90e) >> 5) + 0x1c);
  }
  return;
}



/* ==== FUN_10016f40 @ 10016f40 ==== 
 * signature: undefined __cdecl FUN_10016f40(int param_1, int param_2)
 * body: 10016f40-10016f68
 */

void __cdecl FUN_10016f40(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10016e70(param_1 + 0x1c);
  }
  else {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  }
  return;
}



/* ==== FUN_10016f70 @ 10016f70 ==== 
 * signature: undefined __cdecl FUN_10016f70(LPCSTR param_1)
 * body: 10016f70-10016f89
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10016f8a-10016f8b
 */

void __cdecl FUN_10016f70(LPCSTR param_1)

{
  FatalAppExitA(0,param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== __XcptFilter @ 10016f90 ==== 
 * signature: int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 * body: 10016f90-1001714d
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
  
  pDVar4 = FUN_1000fe90();
  piVar5 = FUN_10017150(_ExceptionNum,(int *)pDVar4[0x14]);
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
      for (local_18 = DAT_1002ea48; local_18 < DAT_1002ea48 + _DAT_1002ea4c; local_18 = local_18 + 1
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



/* ==== FUN_10017150 @ 10017150 ==== 
 * signature: int * __cdecl FUN_10017150(int param_1, int * param_2)
 * body: 10017150-100171a8
 */

int * __cdecl FUN_10017150(int param_1,int *param_2)

{
  int *local_8;
  
  local_8 = param_2;
  do {
    if (*local_8 == param_1) break;
    local_8 = local_8 + 3;
  } while (local_8 < param_2 + DAT_1002ea54 * 3);
  if ((param_2 + DAT_1002ea54 * 3 <= local_8) || (*local_8 != param_1)) {
    local_8 = (int *)0x0;
  }
  return local_8;
}



/* ==== _set_new_handler @ 100171b0 ==== 
 * signature: _func_int_uint * __cdecl _set_new_handler(_func_int_uint * param_1)
 * body: 100171b0-100171df
 * note: Library Function - Single Match  int (__cdecl*__cdecl _set_new_handler(int (__cdecl*)(unsigned int)))(unsigned int)  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    int (__cdecl*__cdecl _set_new_handler(int (__cdecl*)(unsigned int)))(unsigned int)
   
   Library: Visual Studio 2003 Debug */

_func_int_uint * __cdecl _set_new_handler(_func_int_uint *param_1)

{
  _func_int_uint *p_Var1;
  void *in_ECX;
  
  FUN_10016dd0(in_ECX,9);
  p_Var1 = DAT_1003c1cc;
  DAT_1003c1cc = param_1;
  FUN_10016e70(9);
  return p_Var1;
}



/* ==== FUN_100171e0 @ 100171e0 ==== 
 * signature: undefined4 __stdcall FUN_100171e0(void)
 * body: 100171e0-100171e9
 */

undefined4 FUN_100171e0(void)

{
  return DAT_1003c1cc;
}



/* ==== __callnewh @ 100171f0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 100171f0-1001721c
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2003 Debug */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if ((DAT_1003c1cc != (code *)0x0) && (iVar1 = (*DAT_1003c1cc)(_Size), iVar1 != 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10017220 @ 10017220 ==== 
 * signature: undefined __cdecl FUN_10017220(uint param_1)
 * body: 10017220-10017236
 */

void __cdecl FUN_10017220(uint param_1)

{
  FUN_10017240(param_1,DAT_1003c1c8);
  return;
}



/* ==== FUN_10017240 @ 10017240 ==== 
 * signature: int * __cdecl FUN_10017240(uint param_1, int param_2)
 * body: 10017240-100172b3
 */

int * __cdecl FUN_10017240(uint param_1,int param_2)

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
        local_8 = FUN_100172c0(local_c);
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



/* ==== FUN_100172c0 @ 100172c0 ==== 
 * signature: int * __cdecl FUN_100172c0(int param_1)
 * body: 100172c0-10017321
 */

int * __cdecl FUN_100172c0(int param_1)

{
  void *this;
  int *piVar1;
  
  this = (void *)(param_1 + 0xfU & 0xfffffff0);
  if (this <= DAT_10030a84) {
    FUN_10016dd0(this,9);
    piVar1 = FUN_10017c10(param_1 + 0xfU >> 4);
    FUN_10016e70(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_1003d6e4,0,(SIZE_T)this);
  return piVar1;
}



/* ==== FUN_10017330 @ 10017330 ==== 
 * signature: undefined4 __stdcall FUN_10017330(void)
 * body: 10017330-10017339
 */

undefined4 FUN_10017330(void)

{
  return 1;
}



/* ==== FUN_10017340 @ 10017340 ==== 
 * signature: undefined * __thiscall FUN_10017340(void * this, undefined * param_1, uint param_2)
 * body: 10017340-100173fd
 */

undefined * __thiscall FUN_10017340(void *this,undefined *param_1,uint param_2)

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
    FUN_10016dd0(this,9);
    local_10 = (byte *)FUN_10017b10(param_1,&local_14,(uint *)&local_8);
    if (local_10 == (byte *)0x0) {
      FUN_10016e70(9);
      local_c = HeapReAlloc(DAT_1003d6e4,0x10,param_1,param_2);
    }
    else {
      local_c = (undefined *)0x0;
      if (param_2 <= DAT_10030a84) {
        iVar1 = FUN_10018280(local_14,local_8,local_10,param_2 >> 4);
        if (iVar1 != 0) {
          local_c = param_1;
        }
      }
      FUN_10016e70(9);
    }
  }
  else {
    local_c = (undefined *)0x0;
  }
  return local_c;
}



/* ==== FUN_10017400 @ 10017400 ==== 
 * signature: int * __thiscall FUN_10017400(void * this, int * param_1, uint param_2)
 * body: 10017400-100175f8
 */

int * __thiscall FUN_10017400(void *this,int *param_1,uint param_2)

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
    piVar1 = (int *)FUN_10017220(param_2);
  }
  else if (param_2 == 0) {
    FUN_10017600((undefined *)param_1);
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
        FUN_10016dd0(this,9);
        local_10 = (byte *)FUN_10017b10((undefined *)param_1,&local_18,(uint *)&local_8);
        if (local_10 == (byte *)0x0) {
          FUN_10016e70(9);
          local_c = HeapReAlloc(DAT_1003d6e4,0,param_1,param_2);
        }
        else {
          if (param_2 < DAT_10030a84) {
            iVar2 = FUN_10018280(local_18,local_8,local_10,param_2 >> 4);
            if (iVar2 == 0) {
              local_c = FUN_10017c10(param_2 >> 4);
              if (local_c != (int *)0x0) {
                local_14 = (uint)*local_10 << 4;
                local_1c = local_14;
                if (param_2 <= local_14) {
                  local_1c = param_2;
                }
                FUN_1000bfd0(local_c,param_1,local_1c);
                FUN_10017ba0(local_18,(int)local_8,local_10);
              }
            }
            else {
              local_c = param_1;
            }
          }
          if ((local_c == (int *)0x0) &&
             (local_c = HeapAlloc(DAT_1003d6e4,0,param_2), local_c != (int *)0x0)) {
            local_14 = (uint)*local_10 << 4;
            local_20 = local_14;
            if (param_2 <= local_14) {
              local_20 = param_2;
            }
            FUN_1000bfd0(local_c,param_1,local_20);
            FUN_10017ba0(local_18,(int)local_8,local_10);
          }
          FUN_10016e70(9);
        }
      }
      if (local_c != (int *)0x0) {
        return local_c;
      }
      if (DAT_1003c1c8 == 0) {
        return (int *)0x0;
      }
      iVar2 = __callnewh(param_2);
      this = extraout_ECX;
    } while (iVar2 != 0);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_10017600 @ 10017600 ==== 
 * signature: undefined __cdecl FUN_10017600(undefined * param_1)
 * body: 10017600-10017675
 */

void __cdecl FUN_10017600(undefined *param_1)

{
  void *in_ECX;
  int local_10;
  byte *local_c;
  uint local_8;
  
  if (param_1 != (undefined *)0x0) {
    FUN_10016dd0(in_ECX,9);
    local_c = (byte *)FUN_10017b10(param_1,&local_10,&local_8);
    if (local_c == (byte *)0x0) {
      FUN_10016e70(9);
      HeapFree(DAT_1003d6e4,0,param_1);
    }
    else {
      FUN_10017ba0(local_10,local_8,local_c);
      FUN_10016e70(9);
    }
  }
  return;
}



/* ==== FUN_10017680 @ 10017680 ==== 
 * signature: undefined4 __stdcall FUN_10017680(void)
 * body: 10017680-100176f3
 */

undefined4 FUN_10017680(void)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  void *in_ECX;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  FUN_10016dd0(in_ECX,9);
  iVar1 = FUN_100183f0();
  if (iVar1 < 0) {
    local_8 = 0xfffffffc;
  }
  FUN_10016e70(9);
  BVar2 = HeapValidate(DAT_1003d6e4,0,(LPCVOID)0x0);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    if (DVar3 == 0x78) {
      pDVar4 = FUN_10019670();
      *pDVar4 = 0x78;
      pDVar4 = FUN_10019660();
      *pDVar4 = 0x28;
    }
    else {
      local_8 = 0xfffffffc;
    }
  }
  return local_8;
}



/* ==== FUN_10017700 @ 10017700 ==== 
 * signature: undefined __stdcall FUN_10017700(void)
 * body: 10017700-10017709
 */

void FUN_10017700(void)

{
  FUN_10017680();
  return;
}



/* ==== FUN_10017710 @ 10017710 ==== 
 * signature: undefined4 __stdcall FUN_10017710(void)
 * body: 10017710-10017719
 */

undefined4 FUN_10017710(void)

{
  return DAT_10030a84;
}



/* ==== FUN_10017720 @ 10017720 ==== 
 * signature: bool __cdecl FUN_10017720(int param_1)
 * body: 10017720-1001774a
 */

bool __cdecl FUN_10017720(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0xfU & 0xfffffff0;
  if (uVar1 < 0x781) {
    DAT_10030a84 = uVar1;
  }
  return uVar1 < 0x781;
}



/* ==== FUN_10017750 @ 10017750 ==== 
 * signature: undefined * * __stdcall FUN_10017750(void)
 * body: 10017750-1001792d
 */

undefined ** FUN_10017750(void)

{
  LPVOID pvVar1;
  undefined **local_10;
  int local_c;
  undefined4 *local_8;
  
  if (DAT_1002ea70 == -1) {
    local_10 = &PTR_LOOP_1002ea60;
  }
  else {
    local_10 = HeapAlloc(DAT_1003d6e4,0,0x2020);
    if (local_10 == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  local_8 = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (local_8 != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(local_8,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (local_10 == &PTR_LOOP_1002ea60) {
        if (PTR_LOOP_1002ea60 == (undefined *)0x0) {
          PTR_LOOP_1002ea60 = (undefined *)&PTR_LOOP_1002ea60;
        }
        if (PTR_LOOP_1002ea64 == (undefined *)0x0) {
          PTR_LOOP_1002ea64 = (undefined *)&PTR_LOOP_1002ea60;
        }
      }
      else {
        *local_10 = (undefined *)&PTR_LOOP_1002ea60;
        local_10[1] = PTR_LOOP_1002ea64;
        PTR_LOOP_1002ea64 = (undefined *)local_10;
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
  if (local_10 != &PTR_LOOP_1002ea60) {
    HeapFree(DAT_1003d6e4,0,local_10);
  }
  return (undefined **)0x0;
}



/* ==== FUN_10017930 @ 10017930 ==== 
 * signature: undefined __cdecl FUN_10017930(undefined * * param_1)
 * body: 10017930-100179a2
 */

void __cdecl FUN_10017930(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_10030a80 == param_1) {
    PTR_LOOP_10030a80 = param_1[1];
  }
  if (param_1 == &PTR_LOOP_1002ea60) {
    DAT_1002ea70 = 0xffffffff;
  }
  else {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_1003d6e4,0,param_1);
  }
  return;
}



/* ==== FUN_100179b0 @ 100179b0 ==== 
 * signature: undefined __cdecl FUN_100179b0(int param_1)
 * body: 100179b0-10017b06
 */

void __cdecl FUN_100179b0(int param_1)

{
  undefined **ppuVar1;
  BOOL BVar2;
  undefined **local_18;
  int local_14;
  int local_10;
  undefined **local_8;
  
  local_18 = (undefined **)PTR_LOOP_1002ea64;
  do {
    ppuVar1 = local_18;
    if (local_18[4] != (undefined *)0xffffffff) {
      local_14 = 0;
      local_8 = local_18 + 0x804;
      for (local_10 = 0x3ff; -1 < local_10; local_10 = local_10 + -1) {
        if ((*local_8 == (undefined *)0xf0) &&
           (BVar2 = VirtualFree(local_18[4] + local_10 * 0x1000,0x1000,0x4000), BVar2 != 0)) {
          *local_8 = (undefined *)0xffffffff;
          DAT_1003c1d0 = DAT_1003c1d0 + -1;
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
          FUN_10017930(local_18);
        }
      }
    }
    local_18 = ppuVar1;
    if ((local_18 == (undefined **)PTR_LOOP_1002ea64) || (param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_10017b10 @ 10017b10 ==== 
 * signature: int __cdecl FUN_10017b10(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 10017b10-10017b9f
 */

int __cdecl FUN_10017b10(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  undefined **local_c;
  
  local_c = &PTR_LOOP_1002ea60;
  while ((param_1 <= local_c[4] || (local_c[5] <= param_1))) {
    local_c = (undefined **)*local_c;
    if (local_c == &PTR_LOOP_1002ea60) {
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



/* ==== FUN_10017ba0 @ 10017ba0 ==== 
 * signature: undefined __cdecl FUN_10017ba0(int param_1, int param_2, byte * param_3)
 * body: 10017ba0-10017c0b
 */

void __cdecl FUN_10017ba0(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18 + (param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  *piVar1 = *piVar1 + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_1003c1d0 = DAT_1003c1d0 + 1, DAT_1003c1d0 == 0x20)) {
    FUN_100179b0(0x10);
  }
  return;
}



/* ==== FUN_10017c10 @ 10017c10 ==== 
 * signature: int * __cdecl FUN_10017c10(uint param_1)
 * body: 10017c10-10017fc7
 */

int * __cdecl FUN_10017c10(uint param_1)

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
  
  local_24 = (undefined **)PTR_LOOP_10030a80;
  do {
    if (local_24[4] != (undefined *)0xffffffff) {
      local_8 = (uint *)local_24[2];
      local_c = (int *)((int)local_24[4] + ((int)local_8 - (int)(local_24 + 6) >> 3) * 0x1000);
      for (; local_8 < local_24 + 0x806; local_8 = local_8 + 2) {
        if (((int)param_1 <= (int)*local_8) && (param_1 < local_8[1])) {
          piVar2 = (int *)FUN_10017fd0(local_c,*local_8,param_1);
          if (piVar2 != (int *)0x0) {
            PTR_LOOP_10030a80 = (undefined *)local_24;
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
          piVar2 = (int *)FUN_10017fd0(local_c,*local_8,param_1);
          if (piVar2 != (int *)0x0) {
            PTR_LOOP_10030a80 = (undefined *)local_24;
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
  } while (local_24 != (undefined **)PTR_LOOP_10030a80);
  local_24 = &PTR_LOOP_1002ea60;
  while ((local_24[4] == (undefined *)0xffffffff || (local_24[3] == (undefined *)0x0))) {
    local_24 = (undefined **)*local_24;
    if (local_24 == &PTR_LOOP_1002ea60) {
      ppuVar4 = FUN_10017750();
      if (ppuVar4 == (undefined **)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)ppuVar4[4];
        *(undefined1 *)(piVar2 + 2) = (undefined1)param_1;
        PTR_LOOP_10030a80 = (undefined *)ppuVar4;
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
    PTR_LOOP_10030a80 = (undefined *)local_24;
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



/* ==== FUN_10017fd0 @ 10017fd0 ==== 
 * signature: int __cdecl FUN_10017fd0(int * param_1, uint param_2, uint param_3)
 * body: 10017fd0-10018278
 */

int __cdecl FUN_10017fd0(int *param_1,uint param_2,uint param_3)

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



/* ==== FUN_10018280 @ 10018280 ==== 
 * signature: undefined4 __cdecl FUN_10018280(int param_1, uint * param_2, byte * param_3, uint param_4)
 * body: 10018280-100183e3
 */

undefined4 __cdecl FUN_10018280(int param_1,uint *param_2,byte *param_3,uint param_4)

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



/* ==== FUN_100183f0 @ 100183f0 ==== 
 * signature: undefined4 __stdcall FUN_100183f0(void)
 * body: 100183f0-10018626
 */

undefined4 FUN_100183f0(void)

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
  local_20 = &PTR_LOOP_1002ea60;
  do {
    if ((undefined **)PTR_LOOP_10030a80 == local_20) {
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
    if (local_20 == &PTR_LOOP_1002ea60) {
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



/* ==== FUN_10018630 @ 10018630 ==== 
 * signature: undefined __cdecl FUN_10018630(LCID param_1, uint param_2, LPCWSTR param_3, int param_4, LPWSTR param_5, void * param_6, UINT param_7)
 * body: 10018630-100188d6
 */

void __cdecl
FUN_10018630(LCID param_1,uint param_2,LPCWSTR param_3,int param_4,LPWSTR param_5,void *param_6,
            UINT param_7)

{
  int iVar1;
  void *cbMultiByte;
  LPCSTR lpMultiByteStr;
  void *local_1c;
  char *local_10;
  
  if (DAT_1003c1f4 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return;
      }
      DAT_1003c1f4 = 2;
    }
    else {
      DAT_1003c1f4 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_100188e0(param_3,param_4);
  }
  if (DAT_1003c1f4 == 1) {
    LCMapStringW(param_1,param_2,param_3,param_4,param_5,(int)param_6);
    return;
  }
  if (DAT_1003c1f4 != 2) {
    return;
  }
  local_10 = (char *)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1003c1f0;
  }
  cbMultiByte = (void *)WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,(LPCSTR)0x0,
                                            (LPBOOL)0x0);
  if (cbMultiByte == (void *)0x0) {
    return;
  }
  lpMultiByteStr = (LPCSTR)FUN_10010450(cbMultiByte,2,0x10029f04,0xcc);
  if (lpMultiByteStr == (LPCSTR)0x0) {
    return;
  }
  iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,(int)cbMultiByte,
                              (LPCSTR)0x0,(LPBOOL)0x0);
  if ((((iVar1 == 0) ||
       (local_1c = (void *)LCMapStringA(param_1,param_2,lpMultiByteStr,(int)cbMultiByte,(LPSTR)0x0,0
                                       ), local_1c == (void *)0x0)) ||
      (local_10 = (char *)FUN_10010450(local_1c,2,0x10029f04,0xdb), local_10 == (char *)0x0)) ||
     (iVar1 = LCMapStringA(param_1,param_2,lpMultiByteStr,(int)cbMultiByte,local_10,(int)local_1c),
     iVar1 == 0)) {
LAB_100188b5:
    FUN_10010ee0(lpMultiByteStr,2);
    FUN_10010ee0(local_10,2);
  }
  else {
    if ((param_2 & 0x400) == 0) {
      if (param_6 == (void *)0x0) {
        iVar1 = MultiByteToWideChar(param_7,1,local_10,(int)local_1c,(LPWSTR)0x0,0);
      }
      else {
        iVar1 = MultiByteToWideChar(param_7,1,local_10,(int)local_1c,param_5,(int)param_6);
      }
      if (iVar1 == 0) goto LAB_100188b5;
    }
    else if (param_6 != (void *)0x0) {
      if ((int)param_6 < (int)local_1c) {
        local_1c = param_6;
      }
      _strncpy((char *)param_5,local_10,(size_t)local_1c);
    }
    FUN_10010ee0(lpMultiByteStr,2);
    FUN_10010ee0(local_10,2);
  }
  return;
}



/* ==== FUN_100188e0 @ 100188e0 ==== 
 * signature: int __cdecl FUN_100188e0(short * param_1, int param_2)
 * body: 100188e0-10018935
 */

int __cdecl FUN_100188e0(short *param_1,int param_2)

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



/* ==== FUN_10018940 @ 10018940 ==== 
 * signature: undefined __cdecl FUN_10018940(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 10018940-10018c03
 */

void __cdecl
FUN_10018940(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR local_c;
  
  if (DAT_1003c1f8 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return;
      }
      DAT_1003c1f8 = 2;
    }
    else {
      DAT_1003c1f8 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_10018c10(param_3,param_4);
  }
  if (DAT_1003c1f8 == 2) {
    LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return;
  }
  if (DAT_1003c1f8 != 1) {
    return;
  }
  local_c = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1003c1f0;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,(LPWSTR)0x0,0)
  ;
  if (iVar1 == 0) {
    return;
  }
  lpWideCharStr = (LPCWSTR)FUN_10010450((void *)(iVar1 << 1),2,0x10029f04,0x174);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      local_c = (LPCWSTR)FUN_10010450((void *)(iVar2 << 1),2,0x10029f04,0x198);
      if ((local_c == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,local_c,iVar2), iVar1 == 0))
      goto LAB_10018be2;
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
      if (param_6 == 0) goto LAB_10018bc1;
      if (param_6 < iVar2) goto LAB_10018be2;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_10018bc1:
      FUN_10010ee0(lpWideCharStr,2);
      FUN_10010ee0(local_c,2);
      return;
    }
  }
LAB_10018be2:
  FUN_10010ee0(lpWideCharStr,2);
  FUN_10010ee0(local_c,2);
  return;
}



/* ==== FUN_10018c10 @ 10018c10 ==== 
 * signature: int __cdecl FUN_10018c10(char * param_1, int param_2)
 * body: 10018c10-10018c5f
 */

int __cdecl FUN_10018c10(char *param_1,int param_2)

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



/* ==== FUN_10018c60 @ 10018c60 ==== 
 * signature: undefined __cdecl FUN_10018c60(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 10018c60-10018e6f
 */

void __cdecl
FUN_10018c60(DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int cbMultiByte;
  LPCSTR lpMultiByteStr;
  int iVar2;
  LPWORD local_10;
  WORD local_8 [2];
  
  if (DAT_1003c1fc == 0) {
    BVar1 = GetStringTypeW(1,L"",1,local_8);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,local_8);
      if (BVar1 == 0) {
        return;
      }
      DAT_1003c1fc = 2;
    }
    else {
      DAT_1003c1fc = 1;
    }
  }
  if (DAT_1003c1fc == 1) {
    GetStringTypeW(param_1,param_2,param_3,param_4);
  }
  else if (DAT_1003c1fc == 2) {
    local_10 = (LPWORD)0x0;
    if (param_5 == 0) {
      param_5 = DAT_1003c1f0;
    }
    cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                      (LPBOOL)0x0);
    if ((cbMultiByte != 0) &&
       (lpMultiByteStr = __calloc_dbg(1,cbMultiByte,2,0x10029f18,0x78),
       lpMultiByteStr != (LPCSTR)0x0)) {
      iVar2 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar2 != 0) &&
         (local_10 = (LPWORD)FUN_10010450((void *)(cbMultiByte * 2 + 2),2,0x10029f18,0x83),
         local_10 != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_1003c1e0;
        }
        local_10[param_3] = 0xffff;
        local_10[param_3 + -1] = 0xffff;
        GetStringTypeA(param_6,param_1,lpMultiByteStr,cbMultiByte,local_10);
        if ((local_10[param_3 + -1] != 0xffff) && (local_10[param_3] == 0xffff)) {
          FUN_10016010((undefined4 *)param_4,(undefined4 *)local_10,param_3 << 1);
        }
      }
      FUN_10010ee0(lpMultiByteStr,2);
      FUN_10010ee0(local_10,2);
    }
  }
  return;
}



/* ==== FUN_10018e70 @ 10018e70 ==== 
 * signature: undefined __cdecl FUN_10018e70(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 10018e70-10018fd7
 */

void __cdecl
FUN_10018e70(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR local_14;
  WORD local_8 [2];
  
  if (DAT_1003c200 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,local_8);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,local_8);
      if (BVar1 == 0) {
        return;
      }
      DAT_1003c200 = 2;
    }
    else {
      DAT_1003c200 = 1;
    }
  }
  if (DAT_1003c200 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_1003c1e0;
    }
    GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  }
  else if (DAT_1003c200 == 1) {
    local_14 = (LPCWSTR)0x0;
    if (param_5 == 0) {
      param_5 = DAT_1003c1f0;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (((iVar2 != 0) &&
        (local_14 = (LPCWSTR)__calloc_dbg(2,iVar2,2,0x10029f18,0x10e), local_14 != (LPCWSTR)0x0)) &&
       (iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,local_14,iVar2), iVar2 != 0)) {
      GetStringTypeW(param_1,local_14,iVar2,param_4);
    }
    FUN_10010ee0(local_14,2);
  }
  return;
}



/* ==== FUN_10018fe0 @ 10018fe0 ==== 
 * signature: int __cdecl FUN_10018fe0(short * param_1)
 * body: 10018fe0-1001900f
 */

int __cdecl FUN_10018fe0(short *param_1)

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



/* ==== FUN_10019010 @ 10019010 ==== 
 * signature: uint __fastcall FUN_10019010(void * param_1)
 * body: 10019010-100191f1
 */

uint __fastcall FUN_10019010(void *param_1)

{
  int local_10;
  uint local_c;
  undefined4 *local_8;
  
  local_c = 0xffffffff;
  FUN_10016dd0(param_1,0x12);
  local_10 = 0;
  do {
    if (0x3f < local_10) {
LAB_100191e0:
      FUN_10016e70(0x12);
      return local_c;
    }
    if ((&DAT_1003d720)[local_10] == 0) {
      local_8 = (undefined4 *)FUN_10010450((void *)0x480,2,0x10029f24,0x79);
      if (local_8 != (undefined4 *)0x0) {
        (&DAT_1003d720)[local_10] = local_8;
        DAT_1003d85c = DAT_1003d85c + 0x20;
        for (; local_8 < (undefined4 *)((&DAT_1003d720)[local_10] + 0x480); local_8 = local_8 + 9) {
          *(undefined1 *)(local_8 + 1) = 0;
          *local_8 = 0xffffffff;
          *(undefined1 *)((int)local_8 + 5) = 10;
          local_8[2] = 0;
        }
        local_c = local_10 << 5;
        FUN_10019500(local_c);
      }
      goto LAB_100191e0;
    }
    for (local_8 = (undefined4 *)(&DAT_1003d720)[local_10];
        local_8 < (undefined4 *)((&DAT_1003d720)[local_10] + 0x480); local_8 = local_8 + 9) {
      if ((*(byte *)(local_8 + 1) & 1) == 0) {
        if (local_8[2] == 0) {
          FUN_10016dd0(local_8,0x11);
          if (local_8[2] == 0) {
            InitializeCriticalSection((LPCRITICAL_SECTION)(local_8 + 3));
            local_8[2] = local_8[2] + 1;
          }
          FUN_10016e70(0x11);
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(local_8 + 3));
        if ((*(byte *)(local_8 + 1) & 1) == 0) {
          *local_8 = 0xffffffff;
          local_c = local_10 * 0x20 + ((int)local_8 - (&DAT_1003d720)[local_10]) / 0x24;
          break;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(local_8 + 3));
      }
    }
    if (local_c != 0xffffffff) goto LAB_100191e0;
    local_10 = local_10 + 1;
  } while( true );
}



/* ==== __set_osfhnd @ 10019200 ==== 
 * signature: int __cdecl __set_osfhnd(int param_1, intptr_t param_2)
 * body: 10019200-100192b6
 * note: Library Function - Single Match  __set_osfhnd  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2003 Debug */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int iVar1;
  DWORD *pDVar2;
  
  if (((uint)param_1 < DAT_1003d85c) &&
     (*(int *)((&DAT_1003d720)[param_1 >> 5] + (param_1 & 0x1fU) * 0x24) == -1)) {
    if (DAT_1003bdac == 1) {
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
    *(intptr_t *)((&DAT_1003d720)[param_1 >> 5] + (param_1 & 0x1fU) * 0x24) = param_2;
    iVar1 = 0;
  }
  else {
    pDVar2 = FUN_10019660();
    *pDVar2 = 9;
    pDVar2 = FUN_10019670();
    *pDVar2 = 0;
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_100192c0 @ 100192c0 ==== 
 * signature: undefined4 __cdecl FUN_100192c0(uint param_1)
 * body: 100192c0-10019397
 */

undefined4 __cdecl FUN_100192c0(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  int iVar3;
  
  if (((param_1 < DAT_1003d85c) &&
      (iVar3 = (int)param_1 >> 5,
      (*(byte *)((&DAT_1003d720)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) &&
     (*(int *)((&DAT_1003d720)[iVar3] + (param_1 & 0x1f) * 0x24) != -1)) {
    if (DAT_1003bdac == 1) {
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
    *(undefined4 *)((&DAT_1003d720)[iVar3] + (param_1 & 0x1f) * 0x24) = 0xffffffff;
    uVar1 = 0;
  }
  else {
    pDVar2 = FUN_10019660();
    *pDVar2 = 9;
    pDVar2 = FUN_10019670();
    *pDVar2 = 0;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ==== FUN_100193a0 @ 100193a0 ==== 
 * signature: undefined4 __cdecl FUN_100193a0(uint param_1)
 * body: 100193a0-10019405
 */

undefined4 __cdecl FUN_100193a0(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_1003d85c) &&
     ((*(byte *)((&DAT_1003d720)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    uVar2 = *(undefined4 *)((&DAT_1003d720)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  else {
    pDVar1 = FUN_10019660();
    *pDVar1 = 9;
    pDVar1 = FUN_10019670();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_10019410 @ 10019410 ==== 
 * signature: uint __cdecl FUN_10019410(HANDLE param_1, uint param_2)
 * body: 10019410-100194fb
 */

uint __cdecl FUN_10019410(HANDLE param_1,uint param_2)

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
    _Filehandle = FUN_10019010(extraout_ECX);
    if (_Filehandle == 0xffffffff) {
      pDVar2 = FUN_10019660();
      *pDVar2 = 0x18;
      pDVar2 = FUN_10019670();
      *pDVar2 = 0;
      _Filehandle = 0xffffffff;
    }
    else {
      __set_osfhnd(_Filehandle,(intptr_t)param_1);
      *(byte *)((&DAT_1003d720)[(int)_Filehandle >> 5] + 4 + (_Filehandle & 0x1f) * 0x24) =
           local_10 | 1;
      __unlock_fhandle(_Filehandle);
    }
  }
  return _Filehandle;
}



/* ==== FUN_10019500 @ 10019500 ==== 
 * signature: undefined __cdecl FUN_10019500(uint param_1)
 * body: 10019500-10019585
 */

void __cdecl FUN_10019500(uint param_1)

{
  int iVar1;
  void *this;
  
  this = (void *)((param_1 & 0x1f) * 0x24);
  iVar1 = (&DAT_1003d720)[(int)param_1 >> 5];
  if (*(int *)((int)this + iVar1 + 8) == 0) {
    FUN_10016dd0(this,0x11);
    if (*(int *)((int)this + iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + iVar1 + 0xc));
      *(int *)((int)this + iVar1 + 8) = *(int *)((int)this + iVar1 + 8) + 1;
    }
    FUN_10016e70(0x11);
  }
  EnterCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_1003d720)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



/* ==== __unlock_fhandle @ 10019590 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10019590-100195b5
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 2003 Debug */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_1003d720)[_Filehandle >> 5] + 0xc + (_Filehandle & 0x1fU) * 0x24));
  return;
}



/* ==== __dosmaperr @ 100195c0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 100195c0-10019650
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 2003 Debug */

void __cdecl __dosmaperr(ulong param_1)

{
  DWORD *pDVar1;
  uint local_8;
  
  pDVar1 = FUN_10019670();
  *pDVar1 = param_1;
  local_8 = 0;
  while( true ) {
    if (0x2c < local_8) {
      if ((param_1 < 0x13) || (0x24 < param_1)) {
        if ((param_1 < 0xbc) || (0xca < param_1)) {
          pDVar1 = FUN_10019660();
          *pDVar1 = 0x16;
        }
        else {
          pDVar1 = FUN_10019660();
          *pDVar1 = 8;
        }
      }
      else {
        pDVar1 = FUN_10019660();
        *pDVar1 = 0xd;
      }
      return;
    }
    if (param_1 == *(ulong *)(&DAT_10030a88 + local_8 * 8)) break;
    local_8 = local_8 + 1;
  }
  pDVar1 = FUN_10019660();
  *pDVar1 = *(DWORD *)(&DAT_10030a8c + local_8 * 8);
  return;
}



/* ==== FUN_10019660 @ 10019660 ==== 
 * signature: DWORD * __stdcall FUN_10019660(void)
 * body: 10019660-1001966c
 */

DWORD * FUN_10019660(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_1000fe90();
  return pDVar1 + 2;
}



/* ==== FUN_10019670 @ 10019670 ==== 
 * signature: DWORD * __stdcall FUN_10019670(void)
 * body: 10019670-1001967c
 */

DWORD * FUN_10019670(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_1000fe90();
  return pDVar1 + 3;
}



/* ==== FUN_10019680 @ 10019680 ==== 
 * signature: int __fastcall FUN_10019680(void * param_1)
 * body: 10019680-10019759
 */

int __fastcall FUN_10019680(void *param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_10016dd0(param_1,2);
  for (local_c = 3; local_c < DAT_1003d6e0; local_c = local_c + 1) {
    if (*(int *)(DAT_1003c398 + local_c * 4) != 0) {
      if ((*(uint *)(*(int *)(DAT_1003c398 + local_c * 4) + 0xc) & 0x83) != 0) {
        iVar1 = FUN_1001bce0(*(undefined ***)(DAT_1003c398 + local_c * 4));
        if (iVar1 != -1) {
          local_8 = local_8 + 1;
        }
      }
      if (0x13 < local_c) {
        DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1003c398 + local_c * 4) + 0x20));
        FUN_10010ee0(*(void **)(DAT_1003c398 + local_c * 4),2);
        *(undefined4 *)(DAT_1003c398 + local_c * 4) = 0;
      }
    }
  }
  FUN_10016e70(2);
  return local_8;
}



/* ==== FUN_10019760 @ 10019760 ==== 
 * signature: int __thiscall FUN_10019760(void * this, undefined * * param_1)
 * body: 10019760-100197a3
 */

int __thiscall FUN_10019760(void *this,undefined **param_1)

{
  int iVar1;
  
  if (param_1 == (undefined **)0x0) {
    iVar1 = FUN_100198d0(this,0);
  }
  else {
    FUN_10016e90(this,param_1);
    iVar1 = FUN_100197b0((int *)param_1);
    FUN_10016f00(param_1);
  }
  return iVar1;
}



/* ==== FUN_100197b0 @ 100197b0 ==== 
 * signature: int __cdecl FUN_100197b0(int * param_1)
 * body: 100197b0-100197f0
 */

int __cdecl FUN_100197b0(int *param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_10019800(param_1);
  if (iVar1 == 0) {
    if ((param_1[3] & 0x4000U) == 0) {
      iVar1 = 0;
    }
    else {
      DVar2 = FUN_1001be30(param_1[4]);
      iVar1 = -(uint)(DVar2 != 0);
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_10019800 @ 10019800 ==== 
 * signature: undefined4 __cdecl FUN_10019800(int * param_1)
 * body: 10019800-100198b6
 */

undefined4 __cdecl FUN_10019800(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if ((((param_1[3] & 3U) == 2) && ((param_1[3] & 0x108U) != 0)) &&
     (uVar2 = *param_1 - param_1[2], 0 < (int)uVar2)) {
    uVar1 = FUN_10013b30(param_1[4],(char *)param_1[2],uVar2);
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



/* ==== FUN_100198c0 @ 100198c0 ==== 
 * signature: undefined __fastcall FUN_100198c0(void * param_1)
 * body: 100198c0-100198ce
 */

void __fastcall FUN_100198c0(void *param_1)

{
  FUN_100198d0(param_1,1);
  return;
}



/* ==== FUN_100198d0 @ 100198d0 ==== 
 * signature: int __thiscall FUN_100198d0(void * this, int param_1)
 * body: 100198d0-10019a0e
 */

int __thiscall FUN_100198d0(void *this,int param_1)

{
  void *this_00;
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  FUN_10016dd0(this,2);
  for (local_10 = 0; local_10 < DAT_1003d6e0; local_10 = local_10 + 1) {
    if ((*(int *)(DAT_1003c398 + local_10 * 4) != 0) &&
       ((*(uint *)(*(int *)(DAT_1003c398 + local_10 * 4) + 0xc) & 0x83) != 0)) {
      this_00 = *(void **)(DAT_1003c398 + local_10 * 4);
      FUN_10016ed0(this_00,local_10,(int)this_00);
      if ((*(uint *)(*(int *)(DAT_1003c398 + local_10 * 4) + 0xc) & 0x83) != 0) {
        if (param_1 == 1) {
          iVar1 = FUN_100197b0(*(int **)(DAT_1003c398 + local_10 * 4));
          if (iVar1 != -1) {
            local_8 = local_8 + 1;
          }
        }
        else if (((param_1 == 0) &&
                 ((*(uint *)(*(int *)(DAT_1003c398 + local_10 * 4) + 0xc) & 2) != 0)) &&
                (iVar1 = FUN_100197b0(*(int **)(DAT_1003c398 + local_10 * 4)), iVar1 == -1)) {
          local_c = -1;
        }
      }
      FUN_10016f40(local_10,*(int *)(DAT_1003c398 + local_10 * 4));
    }
  }
  FUN_10016e70(2);
  if (param_1 == 1) {
    local_c = local_8;
  }
  return local_c;
}



/* ==== FUN_10019a10 @ 10019a10 ==== 
 * signature: uint * __thiscall FUN_10019a10(void * this, int param_1, uint * param_2)
 * body: 10019a10-10019dfe
 */

uint * __thiscall FUN_10019a10(void *this,int param_1,uint *param_2)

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
    FUN_10016dd0(this,0x13);
    local_8 = 1;
    DAT_1003c384 = DAT_1003c384 + 1;
    while (DAT_1003c394 != 0) {
      Sleep(1);
    }
    if (param_1 == 0) {
      local_18 = 1;
      local_10 = 0;
      if (param_2 == (uint *)0x0) {
        local_c = FUN_10019f90();
      }
      else if ((((char)*param_2 == 'L') && (*(char *)((int)param_2 + 1) == 'C')) &&
              (*(char *)((int)param_2 + 2) == '_')) {
        local_a0 = param_2;
        do {
          pcVar1 = _strpbrk((char *)local_a0,"=;");
          if (((pcVar1 == (char *)0x0) || (sVar4 = (int)pcVar1 - (int)local_a0, sVar4 == 0)) ||
             (*pcVar1 == ';')) {
            if (local_8 != 0) {
              FUN_10016e70(0x13);
              DAT_1003c384 = DAT_1003c384 + -1;
            }
            return (uint *)0x0;
          }
          local_14 = 1;
          while ((local_14 < 6 &&
                 ((iVar2 = _strncmp(*(char **)(local_14 * 0xc + 0x10030bf8),(char *)local_a0,sVar4),
                  iVar2 != 0 ||
                  (sVar3 = _strlen(*(char **)(local_14 * 0xc + 0x10030bf8)), sVar4 != sVar3))))) {
            local_14 = local_14 + 1;
          }
          pcVar1 = pcVar1 + 1;
          sVar4 = _strcspn(pcVar1,";");
          if ((sVar4 == 0) && (*pcVar1 != ';')) {
            if (local_8 != 0) {
              FUN_10016e70(0x13);
              DAT_1003c384 = DAT_1003c384 + -1;
            }
            return (uint *)0x0;
          }
          if (local_14 < 6) {
            _strncpy((char *)local_9c,pcVar1,sVar4);
            *(undefined1 *)((int)local_9c + sVar4) = 0;
            iVar2 = FUN_10019e00(local_14,local_9c);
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
          local_b0 = FUN_10019f90();
        }
        local_c = local_b0;
      }
      else {
        local_c = FUN_1001a090(param_2,local_9c,(undefined4 *)0x0,(undefined4 *)0x0);
        if (local_c != (uint *)0x0) {
          for (local_14 = 0; local_14 < 6; local_14 = local_14 + 1) {
            if (local_14 != 0) {
              iVar2 = _strcmp((char *)local_9c,(&DAT_10030bfc)[local_14 * 3]);
              if (iVar2 == 0) {
                local_10 = local_10 + 1;
              }
              else {
                iVar2 = FUN_10019e00(local_14,local_9c);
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
              local_b4 = FUN_10019f90();
            }
            local_c = local_b4;
          }
          else {
            local_c = FUN_10019f90();
            FUN_10010ee0(DAT_10030bfc,2);
            DAT_10030bfc = (void *)0x0;
          }
        }
      }
    }
    else {
      if (param_2 == (uint *)0x0) {
        local_ac = (&DAT_10030bfc)[param_1 * 3];
      }
      else {
        local_ac = (uint *)FUN_10019e00(param_1,param_2);
      }
      local_c = local_ac;
    }
    if (local_8 != 0) {
      FUN_10016e70(0x13);
      DAT_1003c384 = DAT_1003c384 + -1;
    }
  }
  return local_c;
}



/* ==== FUN_10019e00 @ 10019e00 ==== 
 * signature: undefined4 __cdecl FUN_10019e00(int param_1, uint * param_2)
 * body: 10019e00-10019f80
 */

undefined4 __cdecl FUN_10019e00(int param_1,uint *param_2)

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
  
  puVar1 = FUN_1001a090(param_2,local_a0,local_ac,&local_a4);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar6 = 0x134;
    pcVar5 = "setlocal.c";
    uVar4 = 2;
    sVar3 = _strlen((char *)local_a0);
    local_c = (uint *)FUN_10010450((void *)(sVar3 + 1),uVar4,(int)pcVar5,iVar6);
    if (local_c == (uint *)0x0) {
      uVar2 = 0;
    }
    else {
      local_10 = (undefined *)(&DAT_10030bfc)[param_1 * 3];
      local_8 = *(undefined4 *)(&DAT_1003c1d8 + param_1 * 4);
      FUN_1000bfd0(local_18,(undefined4 *)(&DAT_1003c230 + param_1 * 6),6);
      local_1c = DAT_1003c1f0;
      puVar1 = FUN_1000be30(local_c,local_a0);
      (&DAT_10030bfc)[param_1 * 3] = puVar1;
      *(uint *)(&DAT_1003c1d8 + param_1 * 4) = local_ac[0] & 0xffff;
      FUN_1000bfd0((undefined4 *)(&DAT_1003c230 + param_1 * 6),local_ac,6);
      if (param_1 == 2) {
        DAT_1003c1f0 = local_a4;
      }
      iVar6 = (**(code **)(&DAT_10030c00 + param_1 * 0xc))();
      if (iVar6 == 0) {
        if (local_10 != &DAT_10030bf0) {
          FUN_10010ee0(local_10,2);
        }
        uVar2 = (&DAT_10030bfc)[param_1 * 3];
      }
      else {
        (&DAT_10030bfc)[param_1 * 3] = local_10;
        FUN_10010ee0(local_c,2);
        *(undefined4 *)(&DAT_1003c1d8 + param_1 * 4) = local_8;
        DAT_1003c1f0 = local_1c;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* ==== FUN_10019f90 @ 10019f90 ==== 
 * signature: uint * __stdcall FUN_10019f90(void)
 * body: 10019f90-1001a08f
 */

uint * FUN_10019f90(void)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int local_8;
  
  bVar1 = true;
  if (DAT_10030bfc == (uint *)0x0) {
    DAT_10030bfc = (uint *)FUN_10010450((void *)0x351,2,0x10029f78,0x166);
  }
  *(undefined1 *)DAT_10030bfc = 0;
  for (local_8 = 1; __strcats(DAT_10030bfc,3), local_8 < 5; local_8 = local_8 + 1) {
    FUN_1000be40(DAT_10030bfc,(uint *)&DAT_10029f70);
    iVar2 = _strcmp((char *)(&DAT_10030bfc)[local_8 * 3],(char *)(&DAT_10030bfc)[(local_8 + 1) * 3])
    ;
    if (iVar2 != 0) {
      bVar1 = false;
    }
  }
  puVar3 = DAT_10030bfc;
  if (bVar1) {
    FUN_10010ee0(DAT_10030bfc,2);
    DAT_10030bfc = (uint *)0x0;
    puVar3 = (uint *)PTR_DAT_10030c14;
  }
  return puVar3;
}



/* ==== FUN_1001a090 @ 1001a090 ==== 
 * signature: uint * __cdecl FUN_1001a090(uint * param_1, uint * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1001a090-1001a213
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl FUN_1001a090(uint *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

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
    iVar1 = _strcmp(&DAT_10030cc8,(char *)param_1);
    if ((iVar1 != 0) && (iVar1 = _strcmp(&DAT_10030c40,(char *)param_1), iVar1 != 0)) {
      iVar1 = FUN_1001a280((char *)local_8c,(char *)param_1);
      if (iVar1 != 0) {
        return (uint *)0x0;
      }
      iVar1 = FUN_1001d650((char *)local_8c,(undefined2 *)&DAT_1003c204,(int)local_8c);
      if (iVar1 == 0) {
        return (uint *)0x0;
      }
      _DAT_1003c20c = (uint)DAT_1003c208;
      ___lc_lctostr((uint *)&DAT_10030cc8,local_8c);
      if ((char)*param_1 == '\0') {
        FUN_1000be30((uint *)&DAT_10030c40,(uint *)&DAT_10030cc8);
      }
      else {
        FUN_1000be30((uint *)&DAT_10030c40,param_1);
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      FUN_1000bfd0(param_3,(undefined4 *)&DAT_1003c204,6);
    }
    if (param_4 != (undefined4 *)0x0) {
      FUN_1000bfd0(param_4,(undefined4 *)&DAT_1003c20c,4);
    }
    FUN_1000be30(param_2,(uint *)&DAT_10030cc8);
    param_2 = (uint *)&DAT_10030cc8;
  }
  return param_2;
}



/* ==== FUN_1001a220 @ 1001a220 ==== 
 * signature: undefined4 __stdcall FUN_1001a220(void)
 * body: 1001a220-1001a226
 */

undefined4 FUN_1001a220(void)

{
  return 0;
}



/* ==== __strcats @ 1001a230 ==== 
 * signature: undefined __cdecl __strcats(uint * param_1, int param_2)
 * body: 1001a230-1001a27e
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
    FUN_1000be40(param_1,(uint *)*local_8);
    local_8 = local_8 + 1;
  }
  return;
}



/* ==== FUN_1001a280 @ 1001a280 ==== 
 * signature: undefined4 __cdecl FUN_1001a280(char * param_1, char * param_2)
 * body: 1001a280-1001a3dc
 */

undefined4 __cdecl FUN_1001a280(char *param_1,char *param_2)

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
    FUN_1000be30((uint *)(param_1 + 0x80),(uint *)(param_2 + 1));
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



/* ==== ___lc_lctostr @ 1001a3e0 ==== 
 * signature: undefined __cdecl ___lc_lctostr(uint * param_1, uint * param_2)
 * body: 1001a3e0-1001a444
 * note: Library Function - Single Match  ___lc_lctostr  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    ___lc_lctostr
   
   Library: Visual Studio 2003 Debug */

void __cdecl ___lc_lctostr(uint *param_1,uint *param_2)

{
  FUN_1000be30(param_1,param_2);
  if ((char)param_2[0x10] != '\0') {
    __strcats(param_1,2);
  }
  if ((char)param_2[0x20] != '\0') {
    __strcats(param_1,2);
  }
  return;
}



/* ==== ___addl @ 1001a450 ==== 
 * signature: undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
 * body: 1001a450-1001a48d
 * note: Library Function - Single Match  ___addl  Library: Visual Studio 2012 Debug
 */

/* Library Function - Single Match
    ___addl
   
   Library: Visual Studio 2012 Debug */

undefined4 __cdecl ___addl(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 local_c;
  
  local_c = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    local_c = 1;
  }
  *param_3 = uVar1;
  return local_c;
}



/* ==== ___add_12 @ 1001a490 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 1001a490-1001a53c
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = ___addl(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = ___addl(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = ___addl(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  ___addl(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 1001a540 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 1001a540-1001a59f
 * note: Library Function - Single Match  ___shl_12  Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010
 */

/* Library Function - Single Match
    ___shl_12
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = *param_1 << 1;
  param_1[1] = param_1[1] << 1 | (uint)((uVar1 & 0x80000000) != 0);
  param_1[2] = param_1[2] << 1 | (uint)((uVar2 & 0x80000000) != 0);
  return;
}



/* ==== ___shr_12 @ 1001a5a0 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 1001a5a0-1001a602
 * note: Library Function - Single Match  ___shr_12  Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010
 */

/* Library Function - Single Match
    ___shr_12
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = param_1[2] >> 1;
  param_1[1] = param_1[1] >> 1 | -(uint)((uVar1 & 1) != 0) & 0x80000000;
  *param_1 = *param_1 >> 1 | -(uint)((uVar2 & 1) != 0) & 0x80000000;
  return;
}



/* ==== FUN_1001a610 @ 1001a610 ==== 
 * signature: undefined __cdecl FUN_1001a610(char * param_1, int param_2, uint * param_3)
 * body: 1001a610-1001a74a
 */

void __cdecl FUN_1001a610(char *param_1,int param_2,uint *param_3)

{
  short local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_14 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_10 = *param_3;
    local_c = param_3[1];
    local_8 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    ___add_12(param_3,&local_10);
    ___shl_12(param_3);
    local_10 = (uint)*param_1;
    local_c = 0;
    local_8 = 0;
    ___add_12(param_3,&local_10);
    param_1 = param_1 + 1;
  }
  while (param_3[2] == 0) {
    param_3[2] = param_3[1] >> 0x10;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
    local_14 = local_14 + -0x10;
  }
  while ((param_3[2] & 0x8000) == 0) {
    ___shl_12(param_3);
    local_14 = local_14 + -1;
  }
  *(short *)((int)param_3 + 10) = local_14;
  return;
}



/* ==== FUN_1001a750 @ 1001a750 ==== 
 * signature: uint __cdecl FUN_1001a750(undefined2 * param_1, undefined4 * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 1001a750-1001b169
 */

uint __cdecl
FUN_1001a750(undefined2 *param_1,undefined4 *param_2,byte *param_3,int param_4,int param_5,
            int param_6,int param_7)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint local_b4;
  uint local_b0;
  uint local_a4;
  uint local_9c;
  uint local_94;
  int local_80;
  int local_78;
  uint local_74;
  int local_70;
  char *local_6c;
  byte *local_68;
  undefined2 local_64;
  undefined4 local_62;
  undefined4 local_5e;
  ushort local_5a;
  int local_58;
  ushort local_54;
  int local_50;
  undefined2 local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  char local_3c [23];
  char local_25;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  byte *local_8;
  
  local_6c = local_3c;
  local_20 = local_20 & 0xffff0000;
  local_78 = 1;
  local_74 = 0;
  local_58 = 0;
  local_10 = 0;
  local_1c = 0;
  local_44 = 0;
  bVar2 = false;
  local_18 = 0;
  local_70 = 0;
  local_48 = 0;
  local_50 = 0;
  local_68 = param_3;
  for (local_8 = param_3;
      (((*local_8 == 0x20 || (*local_8 == 9)) || (*local_8 == 10)) || (*local_8 == 0xd));
      local_8 = local_8 + 1) {
  }
  do {
    if (local_50 == 10) {
      *param_2 = local_8;
      if ((local_58 != 0) && (local_44 == 0)) {
        if (0x18 < local_74) {
          if ('\x04' < local_25) {
            local_25 = local_25 + '\x01';
          }
          local_74 = 0x18;
          local_6c = local_6c + -1;
          local_70 = local_70 + 1;
        }
        if (local_74 == 0) {
          local_4c = 0;
          local_54 = 0;
          local_14 = 0;
          local_c = 0;
        }
        else {
          while (local_6c = local_6c + -1, *local_6c == '\0') {
            local_74 = local_74 - 1;
            local_70 = local_70 + 1;
          }
          FUN_1001a610(local_3c,local_74,(uint *)&local_64);
          if (local_78 < 0) {
            local_18 = -local_18;
          }
          local_18 = local_18 + local_70;
          if (local_1c == 0) {
            local_18 = local_18 + param_5;
          }
          if (local_10 == 0) {
            local_18 = local_18 - param_6;
          }
          if ((int)local_18 < 0x1451) {
            if ((int)local_18 < -0x1450) {
              bVar2 = true;
            }
            else {
              FUN_1001e850((int *)&local_64,local_18,param_4);
              local_4c = local_64;
              local_c = local_62;
              local_14 = local_5e;
              local_54 = local_5a;
            }
          }
          else {
            local_44 = 1;
          }
        }
      }
      if (local_58 == 0) {
        local_4c = 0;
        local_54 = 0;
        local_14 = 0;
        local_c = 0;
        local_48 = local_48 | 4;
      }
      else if (local_44 == 0) {
        if (bVar2) {
          local_4c = 0;
          local_54 = 0;
          local_14 = 0;
          local_c = 0;
          local_48 = local_48 | 1;
        }
      }
      else {
        local_54 = 0x7fff;
        local_14 = 0x80000000;
        local_c = 0;
        local_4c = 0;
        local_48 = local_48 | 2;
      }
      *param_1 = local_4c;
      *(undefined4 *)(param_1 + 1) = local_c;
      *(undefined4 *)(param_1 + 3) = local_14;
      param_1[5] = local_54 | (ushort)local_20;
      return local_48;
    }
    bVar1 = *local_8;
    local_40 = CONCAT31(local_40._1_3_,bVar1);
    pbVar3 = local_8 + 1;
    switch(local_50) {
    case 0:
      if (((char)bVar1 < '1') || ('9' < (char)bVar1)) {
        if (bVar1 == DAT_1002e8d4) {
          local_50 = 5;
        }
        else if (bVar1 == 0x2b) {
          local_50 = 2;
          local_20 = (uint)local_20._2_2_ << 0x10;
        }
        else if (bVar1 == 0x2d) {
          local_50 = 2;
          local_20 = CONCAT22(local_20._2_2_,0x8000);
        }
        else if (bVar1 == 0x30) {
          local_50 = 1;
        }
        else {
          local_50 = 10;
          pbVar3 = local_8;
        }
      }
      else {
        local_50 = 3;
        pbVar3 = local_8;
      }
      break;
    case 1:
      local_58 = 1;
      if (((char)bVar1 < '1') || ('9' < (char)bVar1)) {
        if (bVar1 == DAT_1002e8d4) {
          local_50 = 4;
        }
        else {
          switch(bVar1) {
          case 0x2b:
          case 0x2d:
            local_50 = 0xb;
            pbVar3 = local_8;
            break;
          default:
            local_50 = 10;
            pbVar3 = local_8;
            break;
          case 0x30:
            local_50 = 1;
            break;
          case 0x44:
          case 0x45:
          case 100:
          case 0x65:
            local_50 = 6;
          }
        }
      }
      else {
        local_50 = 3;
        pbVar3 = local_8;
      }
      break;
    case 2:
      if (((char)bVar1 < '1') || ('9' < (char)bVar1)) {
        if (bVar1 == DAT_1002e8d4) {
          local_50 = 5;
        }
        else if (bVar1 == 0x30) {
          local_50 = 1;
        }
        else {
          local_50 = 10;
          local_8 = local_68;
          pbVar3 = local_8;
        }
      }
      else {
        local_50 = 3;
        pbVar3 = local_8;
      }
      break;
    case 3:
      local_58 = 1;
      local_8 = pbVar3;
      while( true ) {
        if (DAT_1002e8d0 < 2) {
          local_94 = *(ushort *)(PTR_DAT_1002e6b8 + (local_40 & 0xff) * 2) & 4;
        }
        else {
          local_94 = FUN_100152b0(local_40 & 0xff,4);
        }
        if (local_94 == 0) break;
        if (local_74 < 0x19) {
          local_74 = local_74 + 1;
          *local_6c = (byte)local_40 - 0x30;
          local_6c = local_6c + 1;
        }
        else {
          local_70 = local_70 + 1;
        }
        local_40 = CONCAT31(local_40._1_3_,*local_8);
        local_8 = local_8 + 1;
      }
      pbVar3 = local_8;
      if ((byte)local_40 == DAT_1002e8d4) {
        local_50 = 4;
      }
      else {
        switch((byte)local_40) {
        case 0x2b:
        case 0x2d:
          local_50 = 0xb;
          pbVar3 = local_8 + -1;
          break;
        default:
          local_50 = 10;
          pbVar3 = local_8 + -1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          local_50 = 6;
        }
      }
      break;
    case 4:
      local_58 = 1;
      local_10 = 1;
      local_8 = pbVar3;
      if (local_74 == 0) {
        while ((byte)local_40 == '0') {
          local_70 = local_70 + -1;
          local_40 = CONCAT31(local_40._1_3_,*local_8);
          local_8 = local_8 + 1;
        }
      }
      while( true ) {
        if (DAT_1002e8d0 < 2) {
          local_9c = *(ushort *)(PTR_DAT_1002e6b8 + (local_40 & 0xff) * 2) & 4;
        }
        else {
          local_9c = FUN_100152b0(local_40 & 0xff,4);
        }
        if (local_9c == 0) break;
        if (local_74 < 0x19) {
          local_74 = local_74 + 1;
          *local_6c = (byte)local_40 + -0x30;
          local_6c = local_6c + 1;
          local_70 = local_70 + -1;
        }
        local_40 = CONCAT31(local_40._1_3_,*local_8);
        local_8 = local_8 + 1;
      }
      switch((byte)local_40) {
      case 0x2b:
      case 0x2d:
        local_50 = 0xb;
        pbVar3 = local_8 + -1;
        break;
      default:
        local_50 = 10;
        pbVar3 = local_8 + -1;
        break;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        local_50 = 6;
        pbVar3 = local_8;
      }
      break;
    case 5:
      local_10 = 1;
      if (DAT_1002e8d0 < 2) {
        local_a4 = *(ushort *)(PTR_DAT_1002e6b8 + (uint)bVar1 * 2) & 4;
        local_8 = pbVar3;
      }
      else {
        local_8 = pbVar3;
        local_a4 = FUN_100152b0((uint)bVar1,4);
      }
      if (local_a4 == 0) {
        local_50 = 10;
        local_8 = local_68;
        pbVar3 = local_8;
      }
      else {
        local_50 = 4;
        pbVar3 = local_8 + -1;
      }
      break;
    case 6:
      local_68 = local_8 + -1;
      if (((char)bVar1 < '1') || ('9' < (char)bVar1)) {
        if (bVar1 == 0x2b) {
          local_50 = 7;
        }
        else if (bVar1 == 0x2d) {
          local_50 = 7;
          local_78 = -1;
        }
        else if (bVar1 == 0x30) {
          local_50 = 8;
        }
        else {
          local_50 = 10;
          pbVar3 = local_68;
        }
      }
      else {
        local_50 = 9;
        pbVar3 = local_8;
      }
      break;
    case 7:
      if (((char)bVar1 < '1') || ('9' < (char)bVar1)) {
        if (bVar1 == 0x30) {
          local_50 = 8;
        }
        else {
          local_50 = 10;
          local_8 = local_68;
          pbVar3 = local_8;
        }
      }
      else {
        local_50 = 9;
        pbVar3 = local_8;
      }
      break;
    case 8:
      local_1c = 1;
      local_8 = pbVar3;
      while ((byte)local_40 == '0') {
        bVar1 = *local_8;
        local_8 = local_8 + 1;
        local_40 = CONCAT31(local_40._1_3_,bVar1);
      }
      if (((char)(byte)local_40 < '1') || ('9' < (char)(byte)local_40)) {
        local_50 = 10;
      }
      else {
        local_50 = 9;
      }
      local_8 = local_8 + -1;
      pbVar3 = local_8;
      break;
    case 9:
      local_1c = 1;
      local_80 = 0;
      local_8 = pbVar3;
      while( true ) {
        if (DAT_1002e8d0 < 2) {
          local_b0 = *(ushort *)(PTR_DAT_1002e6b8 + (local_40 & 0xff) * 2) & 4;
        }
        else {
          local_b0 = FUN_100152b0(local_40 & 0xff,4);
        }
        if (local_b0 == 0) goto LAB_1001ae77;
        local_80 = local_80 * 10 + -0x30 + (int)(char)(byte)local_40;
        if (0x1450 < local_80) break;
        local_40 = CONCAT31(local_40._1_3_,*local_8);
        local_8 = local_8 + 1;
      }
      local_80 = 0x1451;
LAB_1001ae77:
      local_18 = local_80;
      while( true ) {
        if (DAT_1002e8d0 < 2) {
          local_b4 = *(ushort *)(PTR_DAT_1002e6b8 + (local_40 & 0xff) * 2) & 4;
        }
        else {
          local_b4 = FUN_100152b0(local_40 & 0xff,4);
        }
        if (local_b4 == 0) break;
        local_40 = CONCAT31(local_40._1_3_,*local_8);
        local_8 = local_8 + 1;
      }
      local_50 = 10;
      pbVar3 = local_8 + -1;
      break;
    case 0xb:
      if (param_7 == 0) {
        local_50 = 10;
        pbVar3 = local_8;
      }
      else {
        local_68 = local_8;
        if (bVar1 == 0x2b) {
          local_50 = 7;
        }
        else if (bVar1 == 0x2d) {
          local_50 = 7;
          local_78 = -1;
        }
        else {
          local_50 = 10;
          pbVar3 = local_8;
        }
      }
    }
    local_8 = pbVar3;
  } while( true );
}



/* ==== FUN_1001b290 @ 1001b290 ==== 
 * signature: uint __cdecl FUN_1001b290(undefined4 * param_1, undefined4 * param_2, byte * param_3, int param_4)
 * body: 1001b290-1001b2de
 */

uint __cdecl FUN_1001b290(undefined4 *param_1,undefined4 *param_2,byte *param_3,int param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  uint local_18;
  ushort local_10 [6];
  
  local_18 = FUN_1001a750(local_10,param_2,param_3,param_4,0,0,0);
  bVar1 = FUN_10015bb0(local_10,param_1);
  if (CONCAT31(extraout_var,bVar1) == 1) {
    local_18 = local_18 | 2;
  }
  return local_18;
}



/* ==== FUN_1001b2e0 @ 1001b2e0 ==== 
 * signature: undefined4 __cdecl FUN_1001b2e0(int param_1, uint param_2, ushort param_3, int param_4, uint param_5, short * param_6)
 * body: 1001b2e0-1001b7f5
 */

undefined4 __cdecl
FUN_1001b2e0(int param_1,uint param_2,ushort param_3,int param_4,uint param_5,short *param_6)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  char *pcVar4;
  uint local_78;
  short local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  int local_4c;
  int local_48;
  ushort local_44;
  undefined2 uStack_42;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 local_3c;
  undefined4 uStack_3a;
  undefined4 uStack_36;
  undefined1 local_32;
  char cStack_31;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  char cStack_2d;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  ushort local_10;
  int local_c;
  short *local_8;
  
  _local_40 = CONCAT22(uStack_3e,0x4d);
  local_24 = 0x134312f4;
  local_58 = 0xcc;
  local_57 = 0xcc;
  local_56 = 0xcc;
  local_55 = 0xcc;
  local_54 = 0xcc;
  local_53 = 0xcc;
  local_52 = 0xcc;
  local_51 = 0xcc;
  local_50 = 0xcc;
  local_4f = 0xcc;
  local_4e = 0xfb;
  local_4d = 0x3f;
  local_5c = 1;
  local_28 = param_2;
  local_4c = param_1;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((param_3 & 0x7fff) == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *param_6 = 0;
    *(undefined1 *)(param_6 + 1) = 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    local_5c = 1;
  }
  else if ((param_3 & 0x7fff) == 0x7fff) {
    *param_6 = 1;
    if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
      if ((((param_3 & 0x8000) == 0) || (param_2 != 0xc0000000)) || (param_1 != 0)) {
        if ((param_2 == 0x80000000) && (param_1 == 0)) {
          FUN_1000be30((uint *)(param_6 + 2),(uint *)"1#INF");
          *(undefined1 *)((int)param_6 + 3) = 5;
        }
        else {
          FUN_1000be30((uint *)(param_6 + 2),(uint *)"1#QNAN");
          *(undefined1 *)((int)param_6 + 3) = 6;
        }
      }
      else {
        FUN_1000be30((uint *)(param_6 + 2),(uint *)"1#IND");
        *(undefined1 *)((int)param_6 + 3) = 5;
      }
    }
    else {
      FUN_1000be30((uint *)(param_6 + 2),(uint *)"1#SNAN");
      *(undefined1 *)((int)param_6 + 3) = 6;
    }
    local_5c = 0;
  }
  else {
    local_10 = param_3 & 0xff;
    uVar3 = (ushort)(byte)(param_2 >> 0x18);
    _local_44 = CONCAT22(uStack_42,uVar3);
    local_c = (param_3 & 0x7fff) * 0x4d10 + (uint)(param_3 >> 8 & 0x7f) * 0x4d + (uint)uVar3 * 0x9a
              + -0x134312f4;
    local_60 = (short)((uint)local_c >> 0x10);
    local_32 = (undefined1)(param_3 & 0x7fff);
    cStack_31 = (char)((param_3 & 0x7fff) >> 8);
    local_3c = 0;
    uStack_36 = param_2;
    uStack_3a = param_1;
    FUN_1001e850((int *)&local_3c,-(int)local_60,1);
    if (0x3ffe < CONCAT11(cStack_31,local_32)) {
      local_60 = local_60 + 1;
      FUN_1001e400((int *)&local_3c,(int *)&local_58);
    }
    *param_6 = local_60;
    if (((param_5 & 1) == 0) || (param_4 = param_4 + local_60, 0 < param_4)) {
      if (0x15 < param_4) {
        param_4 = 0x15;
      }
      iVar2 = CONCAT11(cStack_31,local_32) - 0x3ffe;
      uStack_30 = (undefined2)iVar2;
      uStack_2e = (undefined1)((uint)iVar2 >> 0x10);
      cStack_2d = (char)((uint)iVar2 >> 0x18);
      local_32 = 0;
      cStack_31 = '\0';
      for (local_48 = 0; local_48 < 8; local_48 = local_48 + 1) {
        ___shl_12((uint *)&local_3c);
      }
      if (cStack_2d < '\0') {
        for (local_78 = -CONCAT13(cStack_2d,CONCAT12(uStack_2e,uStack_30)) & 0xff; 0 < (int)local_78
            ; local_78 = local_78 - 1) {
          ___shr_12((uint *)&local_3c);
        }
      }
      local_8 = param_6 + 2;
      local_14 = param_4 + 1;
      iVar2 = uStack_3a;
      uVar1 = uStack_36;
      while( true ) {
        uStack_36._2_2_ = (undefined2)(uVar1 >> 0x10);
        uStack_36._0_2_ = (undefined2)uVar1;
        uStack_3a._2_2_ = (undefined2)((uint)iVar2 >> 0x10);
        uStack_3a._0_2_ = (undefined2)iVar2;
        if (local_14 < 1) break;
        local_20 = CONCAT22((undefined2)uStack_3a,local_3c);
        local_1c = CONCAT22((undefined2)uStack_36,uStack_3a._2_2_);
        local_18 = CONCAT13(cStack_31,CONCAT12(local_32,uStack_36._2_2_));
        uStack_3a = iVar2;
        uStack_36 = uVar1;
        ___shl_12((uint *)&local_3c);
        ___shl_12((uint *)&local_3c);
        ___add_12((uint *)&local_3c,&local_20);
        ___shl_12((uint *)&local_3c);
        *(char *)local_8 = cStack_31 + '0';
        local_8 = (short *)((int)local_8 + 1);
        cStack_31 = '\0';
        local_14 = local_14 + -1;
        iVar2 = uStack_3a;
        uVar1 = uStack_36;
      }
      pcVar4 = (char *)((int)local_8 + -1);
      local_8 = local_8 + -1;
      if (*pcVar4 < '5') {
        for (; (param_6 + 2 <= local_8 && ((char)*local_8 == '0'));
            local_8 = (short *)((int)local_8 + -1)) {
        }
        if (local_8 < param_6 + 2) {
          *param_6 = 0;
          *(undefined1 *)(param_6 + 1) = 0x20;
          *(undefined1 *)((int)param_6 + 3) = 1;
          *(undefined1 *)(param_6 + 2) = 0x30;
          *(undefined1 *)((int)param_6 + 5) = 0;
          return 1;
        }
      }
      else {
        for (; (param_6 + 2 <= local_8 && ((char)*local_8 == '9'));
            local_8 = (short *)((int)local_8 + -1)) {
          *(char *)local_8 = '0';
        }
        if (local_8 < param_6 + 2) {
          local_8 = (short *)((int)local_8 + 1);
          *param_6 = *param_6 + 1;
        }
        *(char *)local_8 = (char)*local_8 + '\x01';
      }
      *(char *)((int)param_6 + 3) = ((char)local_8 - ((char)param_6 + '\x04')) + '\x01';
      *(undefined1 *)((int)param_6 + *(char *)((int)param_6 + 3) + 4) = 0;
    }
    else {
      *param_6 = 0;
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)(param_6 + 2) = 0x30;
      *(undefined1 *)((int)param_6 + 5) = 0;
      local_5c = 1;
    }
  }
  return local_5c;
}



/* ==== FUN_1001b800 @ 1001b800 ==== 
 * signature: int __cdecl FUN_1001b800(uint param_1, char * param_2, DWORD param_3)
 * body: 1001b800-1001b881
 */

int __cdecl FUN_1001b800(uint param_1,char *param_2,DWORD param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if ((param_1 < DAT_1003d85c) &&
     ((*(byte *)((&DAT_1003d720)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10019500(param_1);
    iVar2 = FUN_1001b890(param_1,param_2,param_3);
    __unlock_fhandle(param_1);
  }
  else {
    pDVar1 = FUN_10019660();
    *pDVar1 = 9;
    pDVar1 = FUN_10019670();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== FUN_1001b890 @ 1001b890 ==== 
 * signature: int __cdecl FUN_1001b890(uint param_1, char * param_2, DWORD param_3)
 * body: 1001b890-1001bcd4
 */

int __cdecl FUN_1001b890(uint param_1,char *param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD *pDVar2;
  int iVar3;
  char local_20 [4];
  int local_1c;
  char *local_18;
  DWORD local_14;
  char *local_10;
  DWORD local_c;
  char *local_8;
  
  local_1c = 0;
  local_18 = param_2;
  if ((param_3 == 0) ||
     (iVar3 = (int)param_1 >> 5,
     (*(byte *)((&DAT_1003d720)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 2) != 0)) {
    local_1c = 0;
  }
  else {
    if (((*(byte *)((&DAT_1003d720)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 0x48) != 0) &&
       (*(char *)((&DAT_1003d720)[iVar3] + 5 + (param_1 & 0x1f) * 0x24) != '\n')) {
      *param_2 = *(char *)((&DAT_1003d720)[iVar3] + 5 + (param_1 & 0x1f) * 0x24);
      local_18 = param_2 + 1;
      local_1c = 1;
      param_3 = param_3 - 1;
      *(undefined1 *)((&DAT_1003d720)[iVar3] + 5 + (param_1 & 0x1f) * 0x24) = 10;
    }
    BVar1 = ReadFile(*(HANDLE *)((&DAT_1003d720)[iVar3] + (param_1 & 0x1f) * 0x24),local_18,param_3,
                     &local_14,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      local_c = GetLastError();
      if (local_c == 5) {
        pDVar2 = FUN_10019660();
        *pDVar2 = 9;
        pDVar2 = FUN_10019670();
        *pDVar2 = local_c;
        local_1c = -1;
      }
      else if (local_c == 0x6d) {
        local_1c = 0;
      }
      else {
        __dosmaperr(local_c);
        local_1c = -1;
      }
    }
    else {
      local_1c = local_1c + local_14;
      if (((int)*(char *)((&DAT_1003d720)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 0x80U) != 0) {
        if ((local_14 == 0) || (*param_2 != '\n')) {
          *(byte *)((&DAT_1003d720)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) =
               *(byte *)((&DAT_1003d720)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 0xfb;
        }
        else {
          *(byte *)((&DAT_1003d720)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) =
               *(byte *)((&DAT_1003d720)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) | 4;
        }
        local_10 = param_2;
        local_8 = param_2;
        while (local_8 < param_2 + local_1c) {
          if (*local_8 == '\x1a') {
            if ((*(byte *)((&DAT_1003d720)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 0x40) == 0) {
              *(byte *)((&DAT_1003d720)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) =
                   *(byte *)((&DAT_1003d720)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) | 2;
            }
            break;
          }
          if (*local_8 == '\r') {
            if (local_8 < param_2 + local_1c + -1) {
              if (local_8[1] == '\n') {
                local_8 = local_8 + 2;
                *local_10 = '\n';
              }
              else {
                *local_10 = *local_8;
                local_8 = local_8 + 1;
              }
              local_10 = local_10 + 1;
            }
            else {
              local_8 = local_8 + 1;
              local_c = 0;
              BVar1 = ReadFile(*(HANDLE *)((&DAT_1003d720)[iVar3] + (param_1 & 0x1f) * 0x24),
                               local_20,1,&local_14,(LPOVERLAPPED)0x0);
              if (BVar1 == 0) {
                local_c = GetLastError();
              }
              if ((local_c == 0) && (local_14 != 0)) {
                if ((*(byte *)((&DAT_1003d720)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 0x48) == 0) {
                  if ((local_10 == param_2) && (local_20[0] == '\n')) {
                    *local_10 = '\n';
                    local_10 = local_10 + 1;
                  }
                  else {
                    FUN_10013a70(param_1,-1,1);
                    if (local_20[0] != '\n') {
                      *local_10 = '\r';
                      local_10 = local_10 + 1;
                    }
                  }
                }
                else {
                  if (local_20[0] == '\n') {
                    *local_10 = '\n';
                  }
                  else {
                    *local_10 = '\r';
                    *(char *)((&DAT_1003d720)[iVar3] + 5 + (param_1 & 0x1f) * 0x24) = local_20[0];
                  }
                  local_10 = local_10 + 1;
                }
              }
              else {
                *local_10 = '\r';
                local_10 = local_10 + 1;
              }
            }
          }
          else {
            *local_10 = *local_8;
            local_10 = local_10 + 1;
            local_8 = local_8 + 1;
          }
        }
        local_1c = (int)local_10 - (int)param_2;
      }
    }
  }
  return local_1c;
}



/* ==== FUN_1001bce0 @ 1001bce0 ==== 
 * signature: undefined4 __cdecl FUN_1001bce0(undefined * * param_1)
 * body: 1001bce0-1001bd61
 */

undefined4 __cdecl FUN_1001bce0(undefined **param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  if ((param_1 == (undefined **)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x10029fb4,0x3a,0,(byte *)"stream != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if (((uint)param_1[3] & 0x40) == 0) {
    FUN_10016e90(param_1,param_1);
    local_8 = FUN_1001bd70((int *)param_1);
    FUN_10016f00(param_1);
  }
  else {
    param_1[3] = (undefined *)0x0;
  }
  return local_8;
}



/* ==== FUN_1001bd70 @ 1001bd70 ==== 
 * signature: undefined4 __cdecl FUN_1001bd70(int * param_1)
 * body: 1001bd70-1001be2d
 */

undefined4 __cdecl FUN_1001bd70(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  if ((param_1 == (int *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x10029fb4,0x77,0,(byte *)"str != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if ((param_1[3] & 0x83U) != 0) {
    local_8 = FUN_10019800(param_1);
    FUN_1001ea50(param_1);
    iVar2 = FUN_1001e920(param_1[4]);
    if (iVar2 < 0) {
      local_8 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_10010ee0((void *)param_1[7],2);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return local_8;
}



/* ==== FUN_1001be30 @ 1001be30 ==== 
 * signature: DWORD __cdecl FUN_1001be30(uint param_1)
 * body: 1001be30-1001bf01
 */

DWORD __cdecl FUN_1001be30(uint param_1)

{
  DWORD *pDVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD local_8;
  
  if ((DAT_1003d85c <= param_1) ||
     ((*(byte *)((&DAT_1003d720)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) == 0)) {
    pDVar1 = FUN_10019660();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  FUN_10019500(param_1);
  if ((*(byte *)((&DAT_1003d720)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0) {
    hFile = (HANDLE)FUN_100193a0(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      local_8 = GetLastError();
    }
    else {
      local_8 = 0;
    }
    if (local_8 == 0) goto LAB_1001beef;
    pDVar1 = FUN_10019670();
    *pDVar1 = local_8;
  }
  pDVar1 = FUN_10019660();
  *pDVar1 = 9;
  local_8 = 0xffffffff;
LAB_1001beef:
  __unlock_fhandle(param_1);
  return local_8;
}



/* ==== ___init_time @ 1001bf10 ==== 
 * signature: int __cdecl ___init_time(threadlocinfo * _LocInfo)
 * body: 1001bf10-1001bfea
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
  
  if (DAT_1003c1ec == 0) {
    PTR_PTR_1003157c = (undefined *)&PTR_DAT_100314d0;
    ___free_lc_time(DAT_1003c210);
    FUN_10010ee0(DAT_1003c210,2);
    DAT_1003c210 = (int *)0x0;
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)__calloc_dbg(1,0xac,2,0x10029fc0,0x4c);
    if (piVar1 == (int *)0x0) {
      iVar2 = 1;
    }
    else {
      uVar3 = FUN_1001bff0(piVar1);
      if (uVar3 == 0) {
        PTR_PTR_1003157c = (undefined *)piVar1;
        ___free_lc_time(DAT_1003c210);
        FUN_10010ee0(DAT_1003c210,2);
        iVar2 = 0;
        DAT_1003c210 = piVar1;
      }
      else {
        ___free_lc_time(piVar1);
        FUN_10010ee0(piVar1,2);
        iVar2 = 1;
      }
    }
  }
  return iVar2;
}



/* ==== FUN_1001bff0 @ 1001bff0 ==== 
 * signature: uint __cdecl FUN_1001bff0(int * param_1)
 * body: 1001bff0-1001c571
 */

uint __cdecl FUN_1001bff0(int *param_1)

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
  
  uVar41 = (uint)DAT_1003c24e;
  uVar1 = (uint)DAT_1003c250;
  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = FUN_1001fe90(1,uVar41,0x31,param_1 + 1);
    uVar3 = FUN_1001fe90(1,uVar41,0x32,param_1 + 2);
    uVar4 = FUN_1001fe90(1,uVar41,0x33,param_1 + 3);
    uVar5 = FUN_1001fe90(1,uVar41,0x34,param_1 + 4);
    uVar6 = FUN_1001fe90(1,uVar41,0x35,param_1 + 5);
    uVar7 = FUN_1001fe90(1,uVar41,0x36,param_1 + 6);
    uVar8 = FUN_1001fe90(1,uVar41,0x37,param_1);
    uVar9 = FUN_1001fe90(1,uVar41,0x2a,param_1 + 8);
    uVar10 = FUN_1001fe90(1,uVar41,0x2b,param_1 + 9);
    uVar11 = FUN_1001fe90(1,uVar41,0x2c,param_1 + 10);
    uVar12 = FUN_1001fe90(1,uVar41,0x2d,param_1 + 0xb);
    uVar13 = FUN_1001fe90(1,uVar41,0x2e,param_1 + 0xc);
    uVar14 = FUN_1001fe90(1,uVar41,0x2f,param_1 + 0xd);
    uVar15 = FUN_1001fe90(1,uVar41,0x30,param_1 + 7);
    uVar16 = FUN_1001fe90(1,uVar41,0x44,param_1 + 0xe);
    uVar17 = FUN_1001fe90(1,uVar41,0x45,param_1 + 0xf);
    uVar18 = FUN_1001fe90(1,uVar41,0x46,param_1 + 0x10);
    uVar19 = FUN_1001fe90(1,uVar41,0x47,param_1 + 0x11);
    uVar20 = FUN_1001fe90(1,uVar41,0x48,param_1 + 0x12);
    uVar21 = FUN_1001fe90(1,uVar41,0x49,param_1 + 0x13);
    uVar22 = FUN_1001fe90(1,uVar41,0x4a,param_1 + 0x14);
    uVar23 = FUN_1001fe90(1,uVar41,0x4b,param_1 + 0x15);
    uVar24 = FUN_1001fe90(1,uVar41,0x4c,param_1 + 0x16);
    uVar25 = FUN_1001fe90(1,uVar41,0x4d,param_1 + 0x17);
    uVar26 = FUN_1001fe90(1,uVar41,0x4e,param_1 + 0x18);
    uVar27 = FUN_1001fe90(1,uVar41,0x4f,param_1 + 0x19);
    uVar28 = FUN_1001fe90(1,uVar41,0x38,param_1 + 0x1a);
    uVar29 = FUN_1001fe90(1,uVar41,0x39,param_1 + 0x1b);
    uVar30 = FUN_1001fe90(1,uVar41,0x3a,param_1 + 0x1c);
    uVar31 = FUN_1001fe90(1,uVar41,0x3b,param_1 + 0x1d);
    uVar32 = FUN_1001fe90(1,uVar41,0x3c,param_1 + 0x1e);
    uVar33 = FUN_1001fe90(1,uVar41,0x3d,param_1 + 0x1f);
    uVar34 = FUN_1001fe90(1,uVar41,0x3e,param_1 + 0x20);
    uVar35 = FUN_1001fe90(1,uVar41,0x3f,param_1 + 0x21);
    uVar36 = FUN_1001fe90(1,uVar41,0x40,param_1 + 0x22);
    uVar37 = FUN_1001fe90(1,uVar41,0x41,param_1 + 0x23);
    uVar38 = FUN_1001fe90(1,uVar41,0x42,param_1 + 0x24);
    uVar39 = FUN_1001fe90(1,uVar41,0x43,param_1 + 0x25);
    uVar40 = FUN_1001fe90(1,uVar41,0x28,param_1 + 0x26);
    uVar41 = FUN_1001fe90(1,uVar41,0x29,param_1 + 0x27);
    uVar42 = FUN_1001fe90(1,uVar1,0x1f,param_1 + 0x28);
    uVar43 = FUN_1001fe90(1,uVar1,0x20,param_1 + 0x29);
    uVar1 = FUN_1001c890(uVar1,(int)param_1);
    uVar1 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12
            | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
            uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31
            | uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 |
            uVar41 | uVar42 | uVar43 | uVar1;
  }
  return uVar1;
}



/* ==== ___free_lc_time @ 1001c580 ==== 
 * signature: undefined __cdecl ___free_lc_time(undefined4 * param_1)
 * body: 1001c580-1001c88a
 * note: Library Function - Single Match  ___free_lc_time  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    ___free_lc_time
   
   Library: Visual Studio 2003 Debug */

void __cdecl ___free_lc_time(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_10010ee0((void *)param_1[1],2);
    FUN_10010ee0((void *)param_1[2],2);
    FUN_10010ee0((void *)param_1[3],2);
    FUN_10010ee0((void *)param_1[4],2);
    FUN_10010ee0((void *)param_1[5],2);
    FUN_10010ee0((void *)param_1[6],2);
    FUN_10010ee0((void *)*param_1,2);
    FUN_10010ee0((void *)param_1[8],2);
    FUN_10010ee0((void *)param_1[9],2);
    FUN_10010ee0((void *)param_1[10],2);
    FUN_10010ee0((void *)param_1[0xb],2);
    FUN_10010ee0((void *)param_1[0xc],2);
    FUN_10010ee0((void *)param_1[0xd],2);
    FUN_10010ee0((void *)param_1[7],2);
    FUN_10010ee0((void *)param_1[0xe],2);
    FUN_10010ee0((void *)param_1[0xf],2);
    FUN_10010ee0((void *)param_1[0x10],2);
    FUN_10010ee0((void *)param_1[0x11],2);
    FUN_10010ee0((void *)param_1[0x12],2);
    FUN_10010ee0((void *)param_1[0x13],2);
    FUN_10010ee0((void *)param_1[0x14],2);
    FUN_10010ee0((void *)param_1[0x15],2);
    FUN_10010ee0((void *)param_1[0x16],2);
    FUN_10010ee0((void *)param_1[0x17],2);
    FUN_10010ee0((void *)param_1[0x18],2);
    FUN_10010ee0((void *)param_1[0x19],2);
    FUN_10010ee0((void *)param_1[0x1a],2);
    FUN_10010ee0((void *)param_1[0x1b],2);
    FUN_10010ee0((void *)param_1[0x1c],2);
    FUN_10010ee0((void *)param_1[0x1d],2);
    FUN_10010ee0((void *)param_1[0x1e],2);
    FUN_10010ee0((void *)param_1[0x1f],2);
    FUN_10010ee0((void *)param_1[0x20],2);
    FUN_10010ee0((void *)param_1[0x21],2);
    FUN_10010ee0((void *)param_1[0x22],2);
    FUN_10010ee0((void *)param_1[0x23],2);
    FUN_10010ee0((void *)param_1[0x24],2);
    FUN_10010ee0((void *)param_1[0x25],2);
    FUN_10010ee0((void *)param_1[0x26],2);
    FUN_10010ee0((void *)param_1[0x27],2);
    FUN_10010ee0((void *)param_1[0x28],2);
    FUN_10010ee0((void *)param_1[0x29],2);
    FUN_10010ee0((void *)param_1[0x2a],2);
  }
  return;
}



/* ==== FUN_1001c890 @ 1001c890 ==== 
 * signature: uint __cdecl FUN_1001c890(LCID param_1, int param_2)
 * body: 1001c890-1001ca44
 */

uint __cdecl FUN_1001c890(LCID param_1,int param_2)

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
  uVar3 = FUN_1001fe90(0,param_1,0x23,&local_c);
  uVar4 = FUN_1001fe90(0,param_1,0x25,&local_14);
  uVar5 = FUN_1001fe90(1,param_1,0x1e,(int *)&local_10);
  uVar5 = uVar3 | uVar4 | uVar5;
  if (uVar5 == 0) {
    uVar6 = FUN_10010450((void *)0xd,2,0x10029fc0,0x107);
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
    FUN_10010ee0(local_10,2);
  }
  return uVar5;
}



/* ==== FUN_1001ca50 @ 1001ca50 ==== 
 * signature: undefined4 __stdcall FUN_1001ca50(void)
 * body: 1001ca50-1001ccf5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1001ca50(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = (uint)DAT_1003c24a;
  if (DAT_1003c1e8 == 0) {
    FUN_10010ee0(DAT_1003c214,2);
    FUN_10010ee0(DAT_1003c218,2);
    FUN_10010ee0(DAT_1003c21c,2);
    DAT_1003c214 = (void *)0x0;
    DAT_1003c218 = (void *)0x0;
    DAT_1003c21c = (char *)0x0;
    uVar5 = FUN_10010450((void *)0x2,2,0x10029fcc,0x88);
    *(undefined4 *)PTR_PTR_100315b8 = uVar5;
    if (*(int *)PTR_PTR_100315b8 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      FUN_1000be30(*(uint **)PTR_PTR_100315b8,(uint *)&DAT_10029f8c);
      uVar5 = FUN_10010450((void *)0x2,2,0x10029fcc,0x8d);
      *(undefined4 *)(PTR_PTR_100315b8 + 4) = uVar5;
      if (*(int *)(PTR_PTR_100315b8 + 4) == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        **(undefined1 **)(PTR_PTR_100315b8 + 4) = 0;
        uVar5 = FUN_10010450((void *)0x2,2,0x10029fcc,0x92);
        *(undefined4 *)(PTR_PTR_100315b8 + 8) = uVar5;
        if (*(int *)(PTR_PTR_100315b8 + 8) == 0) {
          uVar5 = 0xffffffff;
        }
        else {
          **(undefined1 **)(PTR_PTR_100315b8 + 8) = 0;
          DAT_1002e8d4 = **(undefined1 **)PTR_PTR_100315b8;
          _DAT_1002e8d8 = 1;
          uVar5 = 0;
        }
      }
    }
  }
  else {
    iVar2 = FUN_1001fe90(1,uVar1,0xe,(int *)&DAT_1003c214);
    iVar3 = FUN_1001fe90(1,uVar1,0xf,(int *)&DAT_1003c218);
    iVar4 = FUN_1001fe90(1,uVar1,0x10,(int *)&DAT_1003c21c);
    fix_grouping(DAT_1003c21c);
    if ((iVar2 == 0 && iVar3 == 0) && iVar4 == 0) {
      if (*(undefined **)PTR_PTR_100315b8 != &DAT_10031580) {
        FUN_10010ee0(*(void **)PTR_PTR_100315b8,2);
        FUN_10010ee0(*(void **)(PTR_PTR_100315b8 + 4),2);
        FUN_10010ee0(*(void **)(PTR_PTR_100315b8 + 8),2);
      }
      *(void **)PTR_PTR_100315b8 = DAT_1003c214;
      *(void **)(PTR_PTR_100315b8 + 4) = DAT_1003c218;
      *(char **)(PTR_PTR_100315b8 + 8) = DAT_1003c21c;
      DAT_1002e8d4 = **(undefined1 **)PTR_PTR_100315b8;
      _DAT_1002e8d8 = 1;
      uVar5 = 0;
    }
    else {
      FUN_10010ee0(DAT_1003c214,2);
      FUN_10010ee0(DAT_1003c218,2);
      FUN_10010ee0(DAT_1003c21c,2);
      DAT_1003c214 = (void *)0x0;
      DAT_1003c218 = (void *)0x0;
      DAT_1003c21c = (char *)0x0;
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}



/* ==== fix_grouping @ 1001cd00 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 1001cd00-1001cd7c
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



/* ==== FUN_1001cd80 @ 1001cd80 ==== 
 * signature: undefined4 __stdcall FUN_1001cd80(void)
 * body: 1001cd80-1001ceaf
 */

undefined4 FUN_1001cd80(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (DAT_1003c1e4 == 0) {
    PTR_DAT_10031588 = *(undefined **)PTR_PTR_100315b8;
    PTR_DAT_1003158c = *(undefined **)(PTR_PTR_100315b8 + 4);
    PTR_DAT_10031590 = *(undefined **)(PTR_PTR_100315b8 + 8);
    PTR_PTR_100315b8 = (undefined *)&PTR_DAT_10031588;
    FUN_1001d140((int)DAT_1003c220);
    FUN_10010ee0(DAT_1003c220,2);
    DAT_1003c220 = (undefined4 *)0x0;
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)__calloc_dbg(1,0x30,2,0x10029fd8,0x4a);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar3 = FUN_1001ceb0((int)puVar1);
      if (uVar3 == 0) {
        *puVar1 = *(undefined4 *)PTR_PTR_100315b8;
        puVar1[1] = *(undefined4 *)(PTR_PTR_100315b8 + 4);
        puVar1[2] = *(undefined4 *)(PTR_PTR_100315b8 + 8);
        PTR_PTR_100315b8 = (undefined *)puVar1;
        FUN_1001d140((int)DAT_1003c220);
        FUN_10010ee0(DAT_1003c220,2);
        uVar2 = 0;
        DAT_1003c220 = puVar1;
      }
      else {
        FUN_1001d140((int)puVar1);
        FUN_10010ee0(puVar1,2);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}



/* ==== FUN_1001ceb0 @ 1001ceb0 ==== 
 * signature: uint __cdecl FUN_1001ceb0(int param_1)
 * body: 1001ceb0-1001d0bc
 */

uint __cdecl FUN_1001ceb0(int param_1)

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
  
  uVar1 = (uint)DAT_1003c244;
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = FUN_1001fe90(1,uVar1,0x15,(int *)(param_1 + 0xc));
    uVar3 = FUN_1001fe90(1,uVar1,0x14,(int *)(param_1 + 0x10));
    uVar4 = FUN_1001fe90(1,uVar1,0x16,(int *)(param_1 + 0x14));
    uVar5 = FUN_1001fe90(1,uVar1,0x17,(int *)(param_1 + 0x18));
    uVar6 = FUN_1001fe90(1,uVar1,0x18,(int *)(param_1 + 0x1c));
    fix_grouping(*(char **)(param_1 + 0x1c));
    uVar7 = FUN_1001fe90(1,uVar1,0x50,(int *)(param_1 + 0x20));
    uVar8 = FUN_1001fe90(1,uVar1,0x51,(int *)(param_1 + 0x24));
    uVar9 = FUN_1001fe90(0,uVar1,0x1a,(int *)(param_1 + 0x28));
    uVar10 = FUN_1001fe90(0,uVar1,0x19,(int *)(param_1 + 0x29));
    uVar11 = FUN_1001fe90(0,uVar1,0x54,(int *)(param_1 + 0x2a));
    uVar12 = FUN_1001fe90(0,uVar1,0x55,(int *)(param_1 + 0x2b));
    uVar13 = FUN_1001fe90(0,uVar1,0x56,(int *)(param_1 + 0x2c));
    uVar14 = FUN_1001fe90(0,uVar1,0x57,(int *)(param_1 + 0x2d));
    uVar15 = FUN_1001fe90(0,uVar1,0x52,(int *)(param_1 + 0x2e));
    uVar1 = FUN_1001fe90(0,uVar1,0x53,(int *)(param_1 + 0x2f));
    uVar1 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12
            | uVar13 | uVar14 | uVar15 | uVar1;
  }
  return uVar1;
}



/* ==== fix_grouping @ 1001d0c0 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 1001d0c0-1001d13c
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



/* ==== FUN_1001d140 @ 1001d140 ==== 
 * signature: undefined __cdecl FUN_1001d140(int param_1)
 * body: 1001d140-1001d1d2
 */

void __cdecl FUN_1001d140(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_1003c288)) {
    FUN_10010ee0(*(void **)(param_1 + 0xc),2);
    FUN_10010ee0(*(void **)(param_1 + 0x10),2);
    FUN_10010ee0(*(void **)(param_1 + 0x14),2);
    FUN_10010ee0(*(void **)(param_1 + 0x18),2);
    FUN_10010ee0(*(void **)(param_1 + 0x1c),2);
    FUN_10010ee0(*(void **)(param_1 + 0x20),2);
    FUN_10010ee0(*(void **)(param_1 + 0x24),2);
  }
  return;
}



/* ==== FUN_1001d1e0 @ 1001d1e0 ==== 
 * signature: undefined4 __stdcall FUN_1001d1e0(void)
 * body: 1001d1e0-1001d57c
 */

undefined4 FUN_1001d1e0(void)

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
  if (DAT_1003c1e0 == 0) {
    PTR_DAT_1002e6b8 = &DAT_1002e6c2;
    PTR_DAT_1002e6bc = &DAT_1002e6c2;
    FUN_10010ee0(DAT_1003c224,2);
    FUN_10010ee0(DAT_1003c228,2);
    DAT_1003c224 = (void *)0x0;
    DAT_1003c228 = (void *)0x0;
    uVar3 = 0;
  }
  else {
    if ((DAT_1003c1f0 != 0) ||
       (iVar1 = FUN_1001fe90(0,(uint)DAT_1003c23c,0xb,(int *)&DAT_1003c1f0), iVar1 == 0)) {
      local_34 = (undefined2 *)FUN_10010450((void *)0x202,2,0x10029fe4,0x5b);
      local_20 = (undefined2 *)FUN_10010450((void *)0x202,2,0x10029fe4,0x5d);
      local_30 = (LPCSTR)FUN_10010450((void *)0x101,2,0x10029fe4,0x5f);
      local_2c = (LPCWSTR)FUN_10010450((void *)0x202,2,0x10029fe4,0x61);
      if ((local_34 != (undefined2 *)0x0) &&
         (((local_20 != (undefined2 *)0x0 && (local_30 != (LPCSTR)0x0)) &&
          (local_2c != (LPCWSTR)0x0)))) {
        local_1c = (BYTE *)local_30;
        for (local_24 = 0; (int)local_24 < 0x100; local_24 = local_24 + 1) {
          *local_1c = (CHAR)local_24;
          local_1c = local_1c + 1;
        }
        BVar2 = GetCPInfo(DAT_1003c1f0,&local_18);
        if ((BVar2 != 0) && (local_18.MaxCharSize < 3)) {
          DAT_1002e8d0 = local_18.MaxCharSize & 0xffff;
          if (1 < DAT_1002e8d0) {
            for (local_1c = local_18.LeadByte; (*local_1c != 0 && (local_1c[1] != 0));
                local_1c = local_1c + 2) {
              for (local_24 = (uint)*local_1c; (int)local_24 <= (int)(uint)local_1c[1];
                  local_24 = local_24 + 1) {
                local_30[local_24] = '\0';
              }
            }
          }
          iVar1 = FUN_10018e70(1,local_30,0x100,local_34 + 1,0,0,0);
          if (iVar1 != 0) {
            *local_34 = 0;
            local_28 = local_2c;
            for (local_24 = 0; (int)local_24 < 0x100; local_24 = local_24 + 1) {
              *local_28 = (WCHAR)local_24;
              local_28 = local_28 + 1;
            }
            iVar1 = FUN_10018c60(1,local_2c,0x100,local_20 + 1,0,0);
            if (iVar1 != 0) {
              *local_20 = 0;
              if (1 < (int)DAT_1002e8d0) {
                for (local_1c = local_18.LeadByte; (*local_1c != 0 && (local_1c[1] != 0));
                    local_1c = local_1c + 2) {
                  for (local_24 = (uint)*local_1c; (int)local_24 <= (int)(uint)local_1c[1];
                      local_24 = local_24 + 1) {
                    local_34[local_24 + 1] = 0x8000;
                  }
                }
              }
              PTR_DAT_1002e6b8 = (undefined *)(local_34 + 1);
              PTR_DAT_1002e6bc = (undefined *)(local_20 + 1);
              if (DAT_1003c224 != (void *)0x0) {
                FUN_10010ee0(DAT_1003c224,2);
              }
              DAT_1003c224 = local_34;
              if (DAT_1003c228 != (void *)0x0) {
                FUN_10010ee0(DAT_1003c228,2);
              }
              DAT_1003c228 = local_20;
              FUN_10010ee0(local_30,2);
              FUN_10010ee0(local_2c,2);
              return 0;
            }
          }
        }
      }
    }
    FUN_10010ee0(local_34,2);
    FUN_10010ee0(local_20,2);
    FUN_10010ee0(local_30,2);
    FUN_10010ee0(local_2c,2);
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_1001d580 @ 1001d580 ==== 
 * signature: undefined4 __stdcall FUN_1001d580(void)
 * body: 1001d580-1001d586
 */

undefined4 FUN_1001d580(void)

{
  return 0;
}



/* ==== _strcspn @ 1001d590 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 1001d590-1001d5cd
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



/* ==== _strncmp @ 1001d5d0 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 1001d5d0-1001d607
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



/* ==== _strpbrk @ 1001d610 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 1001d610-1001d649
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



/* ==== FUN_1001d650 @ 1001d650 ==== 
 * signature: undefined4 __cdecl FUN_1001d650(char * param_1, undefined2 * param_2, int param_3)
 * body: 1001d650-1001d84f
 */

undefined4 __cdecl FUN_1001d650(char *param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint _Value;
  BOOL BVar3;
  code *local_c;
  undefined2 local_8;
  
  if (DAT_1003c274 == (code *)0x0) {
    iVar1 = FUN_1001e120();
    if (iVar1 == 0) {
      local_c = FUN_1001e170;
    }
    else {
      local_c = GetLocaleInfoA_exref;
    }
    DAT_1003c274 = local_c;
  }
  if (param_1 == (char *)0x0) {
    FUN_1001df70();
  }
  else {
    DAT_1003c264 = param_1;
    if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
      FUN_1001d850(0x10030d50,0x40,(int *)&DAT_1003c264);
    }
    DAT_1003c268 = param_1 + 0x40;
    if ((DAT_1003c268 != (char *)0x0) && (*DAT_1003c268 != '\0')) {
      FUN_1001d850(0x10030f58,0x16,(int *)&DAT_1003c268);
    }
    DAT_1003c26c = 0;
    if ((DAT_1003c264 == (char *)0x0) || (*DAT_1003c264 == '\0')) {
      if ((DAT_1003c268 == (char *)0x0) || (*DAT_1003c268 == '\0')) {
        FUN_1001df70();
      }
      else {
        FUN_1001de70();
      }
    }
    else if ((DAT_1003c268 == (char *)0x0) || (*DAT_1003c268 == '\0')) {
      FUN_1001dcd0();
    }
    else {
      FUN_1001d8e0();
    }
  }
  if (DAT_1003c26c == 0) {
    uVar2 = 0;
  }
  else {
    _Value = FUN_1001dfa0((byte *)(param_1 + 0x80));
    if ((_Value == 0) || (BVar3 = IsValidCodePage(_Value & 0xffff), BVar3 == 0)) {
      uVar2 = 0;
    }
    else {
      BVar3 = IsValidLocale(DAT_1003c254,1);
      if (BVar3 == 0) {
        uVar2 = 0;
      }
      else {
        if (param_2 != (undefined2 *)0x0) {
          *param_2 = (undefined2)DAT_1003c254;
          param_2[1] = (undefined2)DAT_1003c270;
          local_8 = (undefined2)_Value;
          param_2[2] = local_8;
        }
        if (param_3 != 0) {
          iVar1 = (*DAT_1003c274)(DAT_1003c254,0x1001,param_3,0x40);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = (*DAT_1003c274)(DAT_1003c270,0x1002,param_3 + 0x40,0x40);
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



/* ==== FUN_1001d850 @ 1001d850 ==== 
 * signature: undefined __cdecl FUN_1001d850(int param_1, int param_2, int * param_3)
 * body: 1001d850-1001d8d1
 */

void __cdecl FUN_1001d850(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_10;
  uint local_c;
  
  local_c = 1;
  local_10 = 0;
  while ((local_10 <= param_2 && (local_c != 0))) {
    iVar1 = (local_10 + param_2) / 2;
    local_c = FUN_10020130(param_3,(byte *)*param_3,*(byte **)(param_1 + iVar1 * 8));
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



/* ==== FUN_1001d8e0 @ 1001d8e0 ==== 
 * signature: undefined __stdcall FUN_1001d8e0(void)
 * body: 1001d8e0-1001d999
 */

void FUN_1001d8e0(void)

{
  size_t sVar1;
  int local_8;
  
  sVar1 = _strlen(DAT_1003c264);
  DAT_1003c260 = (uint)(sVar1 == 3);
  sVar1 = _strlen(DAT_1003c268);
  DAT_1003c258 = (uint)(sVar1 == 3);
  DAT_1003c254 = 0;
  if (DAT_1003c260 == 0) {
    local_8 = _GetPrimaryLen(DAT_1003c264);
  }
  else {
    local_8 = 2;
  }
  DAT_1003c25c = local_8;
  EnumSystemLocalesA(FUN_1001d9a0,1);
  if ((((DAT_1003c26c & 0x100) == 0) || ((DAT_1003c26c & 0x200) == 0)) || ((DAT_1003c26c & 7) == 0))
  {
    DAT_1003c26c = 0;
  }
  return;
}



/* ==== FUN_1001d9a0 @ 1001d9a0 ==== 
 * signature: bool __stdcall FUN_1001d9a0(char * param_1)
 * body: 1001d9a0-1001dcc3
 */

bool FUN_1001d9a0(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  byte local_7c [120];
  
  iVar2 = FUN_1001e310(param_1);
  iVar3 = (*DAT_1003c274)(iVar2,(-(uint)(DAT_1003c258 != 0) & 0xfffff005) + 0x1002,local_7c,0x78);
  if (iVar3 == 0) {
    DAT_1003c26c = 0;
    cVar1 = '\x01';
  }
  else {
    uVar4 = FUN_10020130(local_7c,DAT_1003c268,local_7c);
    if (uVar4 == 0) {
      iVar3 = (*DAT_1003c274)(iVar2,(-(uint)(DAT_1003c260 != 0) & 0xfffff002) + 0x1001,local_7c,0x78
                             );
      if (iVar3 == 0) {
        DAT_1003c26c = 0;
        return true;
      }
      uVar4 = FUN_10020130(DAT_1003c264,DAT_1003c264,local_7c);
      if (uVar4 == 0) {
        DAT_1003c26c = DAT_1003c26c | 0x304;
        DAT_1003c254 = iVar2;
        DAT_1003c270 = iVar2;
      }
      else if ((DAT_1003c26c & 2) == 0) {
        if ((DAT_1003c25c == (void *)0x0) ||
           (iVar3 = FUN_10020200(DAT_1003c264,(char *)local_7c,DAT_1003c25c), iVar3 != 0)) {
          if (((DAT_1003c26c & 1) == 0) && (iVar3 = FUN_1001e040((short)iVar2), iVar3 != 0)) {
            DAT_1003c26c = DAT_1003c26c | 1;
            DAT_1003c270 = iVar2;
          }
        }
        else {
          DAT_1003c26c = DAT_1003c26c | 2;
          DAT_1003c270 = iVar2;
          pvVar5 = (void *)_strlen((char *)DAT_1003c264);
          if (pvVar5 == DAT_1003c25c) {
            DAT_1003c254 = iVar2;
          }
        }
      }
    }
    if ((DAT_1003c26c & 0x300) != 0x300) {
      iVar3 = (*DAT_1003c274)(iVar2,(-(uint)(DAT_1003c260 != 0) & 0xfffff002) + 0x1001,local_7c,0x78
                             );
      if (iVar3 == 0) {
        DAT_1003c26c = 0;
        return true;
      }
      uVar4 = FUN_10020130(DAT_1003c264,DAT_1003c264,local_7c);
      if (uVar4 == 0) {
        uVar4 = DAT_1003c26c | 0x200;
        if (DAT_1003c260 == 0) {
          DAT_1003c26c = uVar4;
          if ((DAT_1003c25c == (void *)0x0) ||
             (pvVar5 = (void *)_strlen((char *)DAT_1003c264), pvVar5 != DAT_1003c25c)) {
            DAT_1003c26c = DAT_1003c26c | 0x100;
            if (DAT_1003c254 == 0) {
              DAT_1003c254 = iVar2;
            }
          }
          else {
            iVar3 = FUN_1001e090(iVar2,1);
            if ((iVar3 != 0) && (DAT_1003c26c = DAT_1003c26c | 0x100, DAT_1003c254 == 0)) {
              DAT_1003c254 = iVar2;
            }
          }
        }
        else {
          DAT_1003c26c = DAT_1003c26c | 0x300;
          if (DAT_1003c254 == 0) {
            DAT_1003c254 = iVar2;
          }
        }
      }
      else if ((((DAT_1003c260 == 0) && (DAT_1003c25c != (void *)0x0)) &&
               (iVar3 = FUN_10020200(DAT_1003c264,(char *)local_7c,DAT_1003c25c), iVar3 == 0)) &&
              ((iVar3 = FUN_1001e090(iVar2,0), iVar3 != 0 &&
               (DAT_1003c26c = DAT_1003c26c | 0x100, DAT_1003c254 == 0)))) {
        DAT_1003c254 = iVar2;
      }
    }
    cVar1 = '\x01' - ((DAT_1003c26c & 4) != 0);
  }
  return (bool)cVar1;
}



/* ==== FUN_1001dcd0 @ 1001dcd0 ==== 
 * signature: undefined __stdcall FUN_1001dcd0(void)
 * body: 1001dcd0-1001dd43
 */

void FUN_1001dcd0(void)

{
  size_t sVar1;
  int local_8;
  
  sVar1 = _strlen(DAT_1003c264);
  DAT_1003c260 = (uint)(sVar1 == 3);
  if (DAT_1003c260 == 0) {
    local_8 = _GetPrimaryLen(DAT_1003c264);
  }
  else {
    local_8 = 2;
  }
  DAT_1003c25c = local_8;
  EnumSystemLocalesA(FUN_1001dd50,1);
  if ((DAT_1003c26c & 4) == 0) {
    DAT_1003c26c = 0;
  }
  return;
}



/* ==== FUN_1001dd50 @ 1001dd50 ==== 
 * signature: bool __stdcall FUN_1001dd50(char * param_1)
 * body: 1001dd50-1001de6e
 */

bool FUN_1001dd50(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char local_7c [120];
  
  iVar2 = FUN_1001e310(param_1);
  iVar3 = (*DAT_1003c274)(iVar2,(-(uint)(DAT_1003c260 != 0) & 0xfffff002) + 0x1001,local_7c,0x78);
  if (iVar3 == 0) {
    DAT_1003c26c = 0;
    cVar1 = '\x01';
  }
  else {
    uVar4 = FUN_10020130(local_7c,DAT_1003c264,(byte *)local_7c);
    if (uVar4 == 0) {
      if ((DAT_1003c260 != 0) || (iVar3 = FUN_1001e090(iVar2,1), iVar3 != 0)) {
        DAT_1003c26c = DAT_1003c26c | 4;
        DAT_1003c254 = iVar2;
        DAT_1003c270 = iVar2;
      }
    }
    else if ((((DAT_1003c260 == 0) && (DAT_1003c25c != (void *)0x0)) &&
             (iVar3 = FUN_10020200(DAT_1003c264,local_7c,DAT_1003c25c), iVar3 == 0)) &&
            (iVar3 = FUN_1001e090(iVar2,0), iVar3 != 0)) {
      DAT_1003c26c = DAT_1003c26c | 4;
      DAT_1003c254 = iVar2;
      DAT_1003c270 = iVar2;
    }
    cVar1 = '\x01' - ((DAT_1003c26c & 4) != 0);
  }
  return (bool)cVar1;
}



/* ==== FUN_1001de70 @ 1001de70 ==== 
 * signature: undefined __stdcall FUN_1001de70(void)
 * body: 1001de70-1001deb4
 */

void FUN_1001de70(void)

{
  size_t sVar1;
  
  sVar1 = _strlen(DAT_1003c268);
  DAT_1003c258 = (uint)(sVar1 == 3);
  EnumSystemLocalesA(FUN_1001dec0,1);
  if ((DAT_1003c26c & 4) == 0) {
    DAT_1003c26c = 0;
  }
  return;
}



/* ==== FUN_1001dec0 @ 1001dec0 ==== 
 * signature: bool __stdcall FUN_1001dec0(char * param_1)
 * body: 1001dec0-1001df6b
 */

bool FUN_1001dec0(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_7c [120];
  
  iVar2 = FUN_1001e310(param_1);
  iVar3 = (*DAT_1003c274)(iVar2,(-(uint)(DAT_1003c258 != 0) & 0xfffff005) + 0x1002,local_7c,0x78);
  if (iVar3 == 0) {
    DAT_1003c26c = 0;
    cVar1 = '\x01';
  }
  else {
    uVar4 = FUN_10020130(local_7c,DAT_1003c268,local_7c);
    if (uVar4 == 0) {
      iVar3 = FUN_1001e040((short)iVar2);
      if (iVar3 != 0) {
        DAT_1003c26c = DAT_1003c26c | 4;
        DAT_1003c254 = iVar2;
        DAT_1003c270 = iVar2;
      }
    }
    cVar1 = '\x01' - ((DAT_1003c26c & 4) != 0);
  }
  return (bool)cVar1;
}



/* ==== FUN_1001df70 @ 1001df70 ==== 
 * signature: undefined __stdcall FUN_1001df70(void)
 * body: 1001df70-1001df9a
 */

void FUN_1001df70(void)

{
  DAT_1003c26c = DAT_1003c26c | 0x104;
  DAT_1003c270 = GetUserDefaultLCID();
  DAT_1003c254 = DAT_1003c270;
  return;
}



/* ==== FUN_1001dfa0 @ 1001dfa0 ==== 
 * signature: int __cdecl FUN_1001dfa0(byte * param_1)
 * body: 1001dfa0-1001e03a
 */

int __cdecl FUN_1001dfa0(byte *param_1)

{
  int iVar1;
  byte local_c [8];
  
  if (((param_1 == (byte *)0x0) || (*param_1 == 0)) ||
     (iVar1 = _strcmp((char *)param_1,"ACP"), iVar1 == 0)) {
    iVar1 = (*DAT_1003c274)(DAT_1003c270,0x1004,local_c,8);
    if (iVar1 == 0) {
      return 0;
    }
    param_1 = local_c;
  }
  else {
    iVar1 = _strcmp((char *)param_1,"OCP");
    if (iVar1 == 0) {
      iVar1 = (*DAT_1003c274)(DAT_1003c270,0xb,local_c,8);
      if (iVar1 == 0) {
        return 0;
      }
      param_1 = local_c;
    }
  }
  iVar1 = FUN_10020310(param_1);
  return iVar1;
}



/* ==== FUN_1001e040 @ 1001e040 ==== 
 * signature: undefined4 __cdecl FUN_1001e040(short param_1)
 * body: 1001e040-1001e08e
 */

undefined4 __cdecl FUN_1001e040(short param_1)

{
  uint local_c;
  
  local_c = 0;
  while( true ) {
    if (9 < local_c) {
      return 1;
    }
    if (param_1 == *(short *)(&DAT_10031010 + local_c * 2)) break;
    local_c = local_c + 1;
  }
  return 0;
}



/* ==== FUN_1001e090 @ 1001e090 ==== 
 * signature: undefined4 __cdecl FUN_1001e090(int param_1, int param_2)
 * body: 1001e090-1001e116
 */

undefined4 __cdecl FUN_1001e090(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  char local_80 [120];
  uint local_8;
  
  local_8 = (uint)((ushort)param_1 & 0x3ff | 0x400);
  iVar1 = (*DAT_1003c274)(local_8,1,local_80,0x78);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_1001e310(local_80);
    if ((param_1 != iVar1) && (param_2 != 0)) {
      sVar3 = _GetPrimaryLen(DAT_1003c264);
      sVar4 = _strlen(DAT_1003c264);
      if (sVar3 == sVar4) {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_1001e120 @ 1001e120 ==== 
 * signature: undefined4 __stdcall FUN_1001e120(void)
 * body: 1001e120-1001e16c
 */

undefined4 FUN_1001e120(void)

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



/* ==== FUN_1001e170 @ 1001e170 ==== 
 * signature: int __stdcall FUN_1001e170(uint param_1, uint param_2, char * param_3, int param_4)
 * body: 1001e170-1001e301
 */

int FUN_1001e170(uint param_1,uint param_2,char *param_3,int param_4)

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
LAB_1001e2e6:
      iVar1 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
      return iVar1;
    }
    iVar1 = (local_14 + local_8) / 2;
    if (param_1 == *(uint *)(&DAT_10031028 + iVar1 * 0x2c)) {
      if (param_2 < 8) {
        if (param_2 == 7) {
          local_c = &DAT_10031040 + iVar1 * 0x2c;
        }
        else if (param_2 == 1) {
          local_c = &DAT_1003102c + iVar1 * 0x2c;
        }
        else if (param_2 == 3) {
          local_c = &DAT_10031038 + iVar1 * 0x2c;
        }
      }
      else if (param_2 < 0x1002) {
        if (param_2 == 0x1001) {
          local_c = (&PTR_s_Spanish___Traditional_Sort_10031034)[iVar1 * 0xb];
        }
        else if (param_2 == 0xb) {
          local_c = &DAT_10031044 + iVar1 * 0x2c;
        }
      }
      else if (param_2 == 0x1002) {
        local_c = (&PTR_s_Spain_1003103c)[iVar1 * 0xb];
      }
      else if (param_2 == 0x1004) {
        local_c = &DAT_1003104c + iVar1 * 0x2c;
      }
      if ((local_c != (char *)0x0) && (0 < param_4)) {
        _strncpy(param_3,local_c,param_4 - 1);
        param_3[param_4 + -1] = '\0';
        return 1;
      }
      goto LAB_1001e2e6;
    }
    if (param_1 < *(uint *)(&DAT_10031028 + iVar1 * 0x2c)) {
      local_8 = iVar1 + -1;
    }
    else {
      local_14 = iVar1 + 1;
    }
  } while( true );
}



/* ==== FUN_1001e310 @ 1001e310 ==== 
 * signature: int __cdecl FUN_1001e310(char * param_1)
 * body: 1001e310-1001e385
 */

int __cdecl FUN_1001e310(char *param_1)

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



/* ==== _GetPrimaryLen @ 1001e390 ==== 
 * signature: int __cdecl _GetPrimaryLen(char * param_1)
 * body: 1001e390-1001e3f4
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



/* ==== FUN_1001e400 @ 1001e400 ==== 
 * signature: undefined __cdecl FUN_1001e400(int * param_1, int * param_2)
 * body: 1001e400-1001e842
 */

void __cdecl FUN_1001e400(int *param_1,int *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int local_3c;
  ushort local_38;
  int local_30;
  int local_2c;
  int local_24;
  undefined4 local_1c;
  short local_18 [6];
  int local_c;
  int local_8;
  
  local_18[4] = 0;
  local_8 = 0;
  local_1c._0_2_ = 0;
  local_1c._2_2_ = 0;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  uVar1 = *(ushort *)((int)param_1 + 10);
  uVar2 = *(ushort *)((int)param_2 + 10);
  uVar3 = uVar1 ^ uVar2;
  local_38 = (uVar1 & 0x7fff) + (uVar2 & 0x7fff);
  if ((((uVar1 & 0x7fff) < 0x7fff) && ((uVar2 & 0x7fff) < 0x7fff)) && (local_38 < 0xbffe)) {
    if (local_38 < 0x3fc0) {
      param_1[2] = 0;
      param_1[1] = 0;
      *param_1 = 0;
    }
    else if ((((uVar1 & 0x7fff) == 0) && (local_38 = local_38 + 1, (param_1[2] & 0x7fffffffU) == 0))
            && ((param_1[1] == 0 && (*param_1 == 0)))) {
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
    else if ((((uVar2 & 0x7fff) == 0) && (local_38 = local_38 + 1, (param_2[2] & 0x7fffffffU) == 0))
            && ((param_2[1] == 0 && (*param_2 == 0)))) {
      param_1[2] = 0;
      param_1[1] = 0;
      *param_1 = 0;
    }
    else {
      local_30 = 0;
      for (local_24 = 0; local_24 < 5; local_24 = local_24 + 1) {
        local_2c = local_24 << 1;
        local_c = 8;
        for (local_3c = 5 - local_24; 0 < local_3c; local_3c = local_3c + -1) {
          iVar4 = ___addl(*(uint *)((int)&local_1c + local_30),
                          (uint)*(ushort *)((int)param_1 + local_2c) *
                          (uint)*(ushort *)((int)param_2 + local_c),
                          (uint *)((int)&local_1c + local_30));
          if (iVar4 != 0) {
            *(short *)((int)local_18 + local_30) = *(short *)((int)local_18 + local_30) + 1;
          }
          local_2c = local_2c + 2;
          local_c = local_c + -2;
        }
        local_30 = local_30 + 2;
      }
      local_38 = local_38 + 0xc002;
      while ((0 < (short)local_38 && ((local_18[3] & 0x8000U) == 0))) {
        ___shl_12(&local_1c);
        local_38 = local_38 - 1;
      }
      if ((short)local_38 < 1) {
        for (local_38 = local_38 - 1; (short)local_38 < 0; local_38 = local_38 + 1) {
          if (((ushort)local_1c & 1) != 0) {
            local_8 = local_8 + 1;
          }
          ___shr_12(&local_1c);
        }
        if (local_8 != 0) {
          local_1c._0_2_ = (ushort)local_1c | 1;
        }
      }
      iVar4 = CONCAT22(local_18[0],local_1c._2_2_);
      if ((0x8000 < (ushort)local_1c) ||
         (iVar5 = CONCAT22(local_18[2],local_18[1]),
         (CONCAT22(local_1c._2_2_,(ushort)local_1c) & 0x1ffff) == 0x18000)) {
        if (CONCAT22(local_18[0],local_1c._2_2_) == -1) {
          iVar4 = 0;
          if (CONCAT22(local_18[2],local_18[1]) == -1) {
            iVar5 = 0;
            if (local_18[3] == 0xffff) {
              local_18[3] = 0x8000;
              local_38 = local_38 + 1;
            }
            else {
              local_18[3] = local_18[3] + 1;
            }
          }
          else {
            iVar5 = CONCAT22(local_18[2],local_18[1]) + 1;
          }
        }
        else {
          iVar4 = CONCAT22(local_18[0],local_1c._2_2_) + 1;
          iVar5 = CONCAT22(local_18[2],local_18[1]);
        }
      }
      local_18[0] = (short)((uint)iVar4 >> 0x10);
      local_1c._2_2_ = (undefined2)iVar4;
      local_18[2] = (short)((uint)iVar5 >> 0x10);
      local_18[1] = (short)iVar5;
      if (local_38 < 0x7fff) {
        *(undefined2 *)param_1 = local_1c._2_2_;
        *(uint *)((int)param_1 + 2) = CONCAT22(local_18[1],local_18[0]);
        *(uint *)((int)param_1 + 6) = CONCAT22(local_18[3],local_18[2]);
        *(ushort *)((int)param_1 + 10) = local_38 | uVar3 & 0x8000;
      }
      else {
        param_1[2] = (-(uint)((uVar3 & 0x8000) != 0) & 0x80000000) + 0x7fff8000;
        param_1[1] = 0;
        *param_1 = 0;
      }
    }
  }
  else {
    param_1[2] = (-(uint)((uVar3 & 0x8000) != 0) & 0x80000000) + 0x7fff8000;
    param_1[1] = 0;
    *param_1 = 0;
  }
  return;
}



/* ==== FUN_1001e850 @ 1001e850 ==== 
 * signature: undefined __cdecl FUN_1001e850(int * param_1, uint param_2, int param_3)
 * body: 1001e850-1001e912
 */

void __cdecl FUN_1001e850(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined2 local_18;
  undefined4 uStack_16;
  undefined2 uStack_12;
  undefined *local_10;
  undefined **local_c;
  undefined **local_8;
  
  local_8 = &PTR_s_November_10031560;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      local_8 = (undefined **)&DAT_100316c0;
    }
    uStack_16 = CONCAT22(uStack_16._2_2_,(undefined2)uStack_16);
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
      uStack_16 = CONCAT22(uStack_16._2_2_,(undefined2)uStack_16);
    }
    while (param_2 != 0) {
      local_8 = local_8 + 0x15;
      uVar1 = param_2 & 7;
      param_2 = (int)param_2 >> 3;
      if (uVar1 != 0) {
        local_c = local_8 + uVar1 * 3;
        if (0x7fff < *(ushort *)local_c) {
          local_18 = SUB42(*local_c,0);
          uStack_16._0_2_ = (undefined2)((uint)*local_c >> 0x10);
          uStack_16._2_2_ = SUB42(local_c[1],0);
          uStack_12 = (undefined2)((uint)local_c[1] >> 0x10);
          local_10 = local_c[2];
          uStack_16 = CONCAT22(uStack_16._2_2_,(undefined2)uStack_16) + -1;
          local_c = (undefined **)&local_18;
        }
        FUN_1001e400(param_1,(int *)local_c);
      }
    }
  }
  return;
}



/* ==== FUN_1001e920 @ 1001e920 ==== 
 * signature: undefined4 __cdecl FUN_1001e920(uint param_1)
 * body: 1001e920-1001e999
 */

undefined4 __cdecl FUN_1001e920(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_1003d85c) &&
     ((*(byte *)((&DAT_1003d720)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10019500(param_1);
    uVar2 = __close_lk(param_1);
    __unlock_fhandle(param_1);
  }
  else {
    pDVar1 = FUN_10019660();
    *pDVar1 = 9;
    pDVar1 = FUN_10019670();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== __close_lk @ 1001e9a0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 1001e9a0-1001ea49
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
  
  iVar1 = FUN_100193a0(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_100193a0(1);
      iVar2 = FUN_100193a0(2);
      if (iVar1 == iVar2) goto LAB_1001e9f3;
    }
    hObject = (HANDLE)FUN_100193a0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      local_8 = GetLastError();
      goto LAB_1001ea05;
    }
  }
LAB_1001e9f3:
  local_8 = 0;
LAB_1001ea05:
  FUN_100192c0(param_1);
  *(undefined1 *)((&DAT_1003d720)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
  if (local_8 == 0) {
    uVar4 = 0;
  }
  else {
    __dosmaperr(local_8);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}



/* ==== FUN_1001ea50 @ 1001ea50 ==== 
 * signature: undefined __cdecl FUN_1001ea50(undefined4 * param_1)
 * body: 1001ea50-1001eae1
 */

void __cdecl FUN_1001ea50(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if ((param_1 == (undefined4 *)0x0) &&
     (iVar2 = FUN_1000d7e0(2,0x1002a678,0x30,0,(byte *)"stream != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_10010ee0((void *)param_1[2],2);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== FUN_1001eaf0 @ 1001eaf0 ==== 
 * signature: undefined1 * __stdcall FUN_1001eaf0(void)
 * body: 1001eaf0-1001ec10
 */

undefined1 * FUN_1001eaf0(void)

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
  
  puVar1 = PTR_PTR_1003157c;
  local_c = 0;
  for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
    sVar2 = _strlen(*(char **)(puVar1 + local_14 * 4));
    sVar3 = _strlen(*(char **)(puVar1 + local_14 * 4 + 0x1c));
    local_c = sVar3 + local_c + 2 + sVar2;
  }
  puVar4 = (undefined1 *)FUN_10010430((void *)(local_c + 1));
  if (puVar4 != (undefined1 *)0x0) {
    local_18 = puVar4;
    for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
      *local_18 = 0x3a;
      puVar5 = FUN_1000be30((uint *)(local_18 + 1),*(uint **)(puVar1 + local_14 * 4));
      sVar2 = _strlen((char *)puVar5);
      puVar6 = (undefined1 *)((int)(local_18 + 1) + sVar2);
      *puVar6 = 0x3a;
      puVar5 = (uint *)(puVar6 + 1);
      _Str = FUN_1000be30(puVar5,*(uint **)(puVar1 + local_14 * 4 + 0x1c));
      sVar2 = _strlen((char *)_Str);
      local_18 = (undefined1 *)((int)puVar5 + sVar2);
    }
    *local_18 = 0;
  }
  return puVar4;
}



/* ==== FUN_1001ec20 @ 1001ec20 ==== 
 * signature: undefined1 * __stdcall FUN_1001ec20(void)
 * body: 1001ec20-1001ed42
 */

undefined1 * FUN_1001ec20(void)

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
  
  puVar1 = PTR_PTR_1003157c;
  local_c = 0;
  for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
    sVar2 = _strlen(*(char **)(puVar1 + local_14 * 4 + 0x38));
    sVar3 = _strlen(*(char **)(puVar1 + local_14 * 4 + 0x68));
    local_c = sVar3 + local_c + 2 + sVar2;
  }
  puVar4 = (undefined1 *)FUN_10010430((void *)(local_c + 1));
  if (puVar4 != (undefined1 *)0x0) {
    local_18 = puVar4;
    for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
      *local_18 = 0x3a;
      puVar5 = FUN_1000be30((uint *)(local_18 + 1),*(uint **)(puVar1 + local_14 * 4 + 0x38));
      sVar2 = _strlen((char *)puVar5);
      puVar6 = (undefined1 *)((int)(local_18 + 1) + sVar2);
      *puVar6 = 0x3a;
      puVar5 = (uint *)(puVar6 + 1);
      _Str = FUN_1000be30(puVar5,*(uint **)(puVar1 + local_14 * 4 + 0x68));
      sVar2 = _strlen((char *)_Str);
      local_18 = (undefined1 *)((int)puVar5 + sVar2);
    }
    *local_18 = 0;
  }
  return puVar4;
}



/* ==== FUN_1001ed50 @ 1001ed50 ==== 
 * signature: undefined4 * __stdcall FUN_1001ed50(void)
 * body: 1001ed50-1001f0bd
 */

undefined4 * FUN_1001ed50(void)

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
  
  puVar1 = PTR_PTR_1003157c;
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
           FUN_10010430((void *)(sVar3 + local_c + sVar2 + sVar4 + sVar5 + sVar6 + 0xb1));
  if (puVar7 != (undefined4 *)0x0) {
    local_18 = puVar7 + 0x2b;
    FUN_1000bfd0(puVar7,(undefined4 *)PTR_PTR_1003157c,0xac);
    for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
      puVar7[local_14] = local_18;
      puVar8 = FUN_1000be30(local_18,*(uint **)(puVar1 + local_14 * 4));
      sVar2 = _strlen((char *)puVar8);
      local_18 = (uint *)((int)local_18 + sVar2 + 1);
      puVar7[local_14 + 7] = local_18;
      puVar8 = FUN_1000be30(local_18,*(uint **)(puVar1 + local_14 * 4 + 0x1c));
      sVar2 = _strlen((char *)puVar8);
      local_18 = (uint *)((int)local_18 + sVar2 + 1);
    }
    for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
      puVar7[local_14 + 0xe] = local_18;
      puVar8 = FUN_1000be30(local_18,*(uint **)(puVar1 + local_14 * 4 + 0x38));
      sVar2 = _strlen((char *)puVar8);
      local_18 = (uint *)((int)local_18 + sVar2 + 1);
      puVar7[local_14 + 0x1a] = local_18;
      puVar8 = FUN_1000be30(local_18,*(uint **)(puVar1 + local_14 * 4 + 0x68));
      sVar2 = _strlen((char *)puVar8);
      local_18 = (uint *)((int)local_18 + sVar2 + 1);
    }
    puVar7[0x26] = local_18;
    puVar8 = FUN_1000be30(local_18,*(uint **)(puVar1 + 0x98));
    sVar2 = _strlen((char *)puVar8);
    local_18 = (uint *)((int)local_18 + sVar2 + 1);
    puVar7[0x27] = local_18;
    puVar8 = FUN_1000be30(local_18,*(uint **)(puVar1 + 0x9c));
    sVar2 = _strlen((char *)puVar8);
    local_18 = (uint *)((int)local_18 + sVar2 + 1);
    puVar7[0x28] = local_18;
    puVar8 = FUN_1000be30(local_18,*(uint **)(puVar1 + 0xa0));
    sVar2 = _strlen((char *)puVar8);
    local_18 = (uint *)((int)local_18 + sVar2 + 1);
    puVar7[0x29] = local_18;
    puVar8 = FUN_1000be30(local_18,*(uint **)(puVar1 + 0xa4));
    sVar2 = _strlen((char *)puVar8);
    puVar7[0x2a] = (int)local_18 + sVar2 + 1;
  }
  return puVar7;
}



/* ==== FUN_1001f0c0 @ 1001f0c0 ==== 
 * signature: undefined __cdecl FUN_1001f0c0(byte * param_1, uint param_2, byte * param_3, int * param_4)
 * body: 1001f0c0-1001f0de
 */

void __cdecl FUN_1001f0c0(byte *param_1,uint param_2,byte *param_3,int *param_4)

{
  FUN_1001f0e0(param_1,param_2,param_3,param_4,(undefined *)0x0);
  return;
}



/* ==== FUN_1001f0e0 @ 1001f0e0 ==== 
 * signature: int __cdecl FUN_1001f0e0(byte * param_1, uint param_2, byte * param_3, int * param_4, undefined * param_5)
 * body: 1001f0e0-1001f268
 */

int __cdecl FUN_1001f0e0(byte *param_1,uint param_2,byte *param_3,int *param_4,undefined *param_5)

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
    local_14 = PTR_PTR_1003157c;
  }
  else {
    local_14 = param_5;
  }
  local_8 = local_14;
  local_10 = param_2;
  InterlockedIncrement(&DAT_1003c394);
  if (DAT_1003c384 == 0) {
    local_c = 0;
  }
  else {
    InterlockedDecrement(&DAT_1003c394);
    FUN_10016dd0(this,0x13);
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
      DAT_1003c278 = (uint)bVar3;
      FUN_1001f270(*param_3,param_4,(int *)&param_1,&local_10,(int)local_8);
    }
    else {
      if (((*(ushort *)(PTR_DAT_1002e6b8 + (uint)*param_3 * 2) & 0x8000) != 0) && (1 < local_10)) {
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
    InterlockedDecrement(&DAT_1003c394);
  }
  else {
    FUN_10016e70(0x13);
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



/* ==== FUN_1001f270 @ 1001f270 ==== 
 * signature: undefined __cdecl FUN_1001f270(char param_1, int * param_2, int * param_3, uint * param_4, int param_5)
 * body: 1001f270-1001f7dc
 */

void __cdecl FUN_1001f270(char param_1,int *param_2,int *param_3,uint *param_4,int param_5)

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
    DAT_1003c27c = DAT_1003c278;
    FUN_1001f8f0(param_2[2],2,param_3,param_4);
    break;
  case 'I':
    DAT_1003c27c = DAT_1003c278;
    local_8 = param_2[2] % 0xc;
    if (local_8 == 0) {
      local_8 = 0xc;
    }
    FUN_1001f8f0(local_8,2,param_3,param_4);
    break;
  case 'M':
    DAT_1003c27c = DAT_1003c278;
    FUN_1001f8f0(param_2[1],2,param_3,param_4);
    break;
  case 'S':
    DAT_1003c27c = DAT_1003c278;
    FUN_1001f8f0(*param_2,2,param_3,param_4);
    break;
  case 'U':
    local_c = param_2[6];
    goto LAB_1001f61d;
  case 'W':
    if (param_2[6] == 0) {
      local_c = 6;
    }
    else {
      local_c = param_2[6] + -1;
    }
LAB_1001f61d:
    DAT_1003c27c = DAT_1003c278;
    if (param_2[7] < local_c) {
      local_8 = 0;
    }
    else {
      local_8 = param_2[7] / 7;
      if (local_c <= param_2[7] % 7) {
        local_8 = local_8 + 1;
      }
    }
    FUN_1001f8f0(local_8,2,param_3,param_4);
    break;
  case 'X':
    DAT_1003c278 = 0;
    FUN_1001fa50(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
    break;
  case 'Y':
    DAT_1003c27c = DAT_1003c278;
    FUN_1001f8f0((param_2[5] / 100 + 0x13) * 100 + param_2[5] % 100,4,param_3,param_4);
    break;
  case 'Z':
  case 'z':
    FUN_10020560((void *)(param_1 + -0x25));
    FID_conflict__store_str((&PTR_DAT_10031910)[param_2[8] != 0],param_3,(int *)param_4);
    break;
  case 'a':
    FID_conflict__store_str(*(char **)(param_5 + param_2[6] * 4),param_3,(int *)param_4);
    break;
  case 'b':
    FID_conflict__store_str(*(char **)(param_5 + 0x38 + param_2[4] * 4),param_3,(int *)param_4);
    break;
  case 'c':
    if (DAT_1003c278 == 0) {
      FUN_1001fa50(*(byte **)(param_5 + 0xa0),param_2,param_3,(int *)param_4,param_5);
      if (*param_4 != 0) {
        *(undefined1 *)*param_3 = 0x20;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 - 1;
        FUN_1001fa50(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
      }
    }
    else {
      DAT_1003c278 = 0;
      FUN_1001fa50(*(byte **)(param_5 + 0xa4),param_2,param_3,(int *)param_4,param_5);
      if (*param_4 != 0) {
        *(undefined1 *)*param_3 = 0x20;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 - 1;
        FUN_1001fa50(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
      }
    }
    break;
  case 'd':
    DAT_1003c27c = DAT_1003c278;
    FUN_1001f8f0(param_2[3],2,param_3,param_4);
    break;
  case 'j':
    DAT_1003c27c = DAT_1003c278;
    FUN_1001f8f0(param_2[7] + 1,3,param_3,param_4);
    break;
  case 'm':
    DAT_1003c27c = DAT_1003c278;
    FUN_1001f8f0(param_2[4] + 1,2,param_3,param_4);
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
    DAT_1003c27c = DAT_1003c278;
    FUN_1001f8f0(param_2[6],1,param_3,param_4);
    break;
  case 'x':
    if (DAT_1003c278 == 0) {
      FUN_1001fa50(*(byte **)(param_5 + 0xa0),param_2,param_3,(int *)param_4,param_5);
    }
    else {
      DAT_1003c278 = 0;
      FUN_1001fa50(*(byte **)(param_5 + 0xa4),param_2,param_3,(int *)param_4,param_5);
    }
    break;
  case 'y':
    DAT_1003c27c = DAT_1003c278;
    FUN_1001f8f0(param_2[5] % 100,2,param_3,param_4);
  }
  return;
}



/* ==== FID_conflict:_store_str @ 1001f8a0 ==== 
 * signature: undefined __cdecl FID_conflict:_store_str(char * param_1, int * param_2, int * param_3)
 * body: 1001f8a0-1001f8e7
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



/* ==== FUN_1001f8f0 @ 1001f8f0 ==== 
 * signature: undefined __cdecl FUN_1001f8f0(int param_1, uint param_2, int * param_3, uint * param_4)
 * body: 1001f8f0-1001f99c
 */

void __cdecl FUN_1001f8f0(int param_1,uint param_2,int *param_3,uint *param_4)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (DAT_1003c27c == 0) {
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



/* ==== FID_conflict:_store_number @ 1001f9a0 ==== 
 * signature: undefined __cdecl FID_conflict:_store_number(int param_1, int * param_2, uint * param_3)
 * body: 1001f9a0-1001fa4b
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



/* ==== FUN_1001fa50 @ 1001fa50 ==== 
 * signature: undefined __cdecl FUN_1001fa50(byte * param_1, undefined4 param_2, int * param_3, int * param_4, undefined4 param_5)
 * body: 1001fa50-1001fdef
 */

void __cdecl FUN_1001fa50(byte *param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  uint uVar1;
  void *this;
  uint local_10;
  char local_c;
  byte *local_8;
  
LAB_1001fa56:
  do {
    if ((*param_1 == 0) || (*param_4 == 0)) {
      return;
    }
    local_c = '\0';
    DAT_1003c27c = 0;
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
          if ((*param_1 == 0) || (*param_4 == 0)) goto LAB_1001fa56;
          if (*param_1 == 0x27) break;
          if ((*(ushort *)(PTR_DAT_1002e6b8 + (uint)*param_1 * 2) & 0x8000) != 0) {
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
      goto LAB_1001fa56;
    case 0x41:
    case 0x61:
      uVar1 = FUN_10020130(param_1,param_1,(byte *)"am/pm");
      if (uVar1 == 0) {
        local_8 = param_1 + 5;
      }
      else {
        uVar1 = FUN_10020130(this,param_1,&DAT_1002a7a8);
        if (uVar1 == 0) {
          local_8 = param_1 + 3;
        }
      }
      local_c = 'p';
      break;
    case 0x48:
      if (local_10 == 1) {
        DAT_1003c27c = 1;
      }
      else if (local_10 != 2) break;
      local_c = 'H';
      break;
    case 0x4d:
      switch(local_10) {
      case 1:
        DAT_1003c27c = 1;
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
        DAT_1003c27c = 1;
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
        DAT_1003c27c = 1;
      }
      else if (local_10 != 2) break;
      local_c = 'I';
      break;
    case 0x6d:
      if (local_10 == 1) {
        DAT_1003c27c = 1;
      }
      else if (local_10 != 2) break;
      local_c = 'M';
      break;
    case 0x73:
      if (local_10 == 1) {
        DAT_1003c27c = 1;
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
      if ((*(ushort *)(PTR_DAT_1002e6b8 + (uint)*param_1 * 2) & 0x8000) != 0) {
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
      FUN_1001f270(local_c,param_2,param_3,(uint *)param_4,param_5);
      param_1 = local_8;
    }
  } while( true );
}



/* ==== FUN_1001fe90 @ 1001fe90 ==== 
 * signature: undefined4 __cdecl FUN_1001fe90(int param_1, LCID param_2, LCTYPE param_3, int * param_4)
 * body: 1001fe90-10020119
 */

undefined4 __cdecl FUN_1001fe90(int param_1,LCID param_2,LCTYPE param_3,int *param_4)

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
    iVar4 = FUN_10020e50(param_2,param_3,(LPWSTR)&DAT_1003c280,4,0);
    if (iVar4 != 0) {
      *(undefined1 *)param_4 = 0;
      local_a4 = 0;
      while( true ) {
        if (3 < local_a4) {
          return 0;
        }
        if (DAT_1002e8d0 < 2) {
          bVar1 = (&DAT_1003c280)[local_a4 * 2];
          local_ac = *(ushort *)(PTR_DAT_1002e6b8 + (uint)bVar1 * 2) & 4;
        }
        else {
          bVar1 = (&DAT_1003c280)[local_a4 * 2];
          local_ac = FUN_100152b0((uint)bVar1,4);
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
  local_c = (void *)FUN_10020fd0(param_2,param_3,local_10,0x80,0);
  if (local_c == (void *)0x0) {
    DVar2 = GetLastError();
    if (((DVar2 != 0x7a) ||
        (pvVar3 = (void *)FUN_10020fd0(param_2,param_3,(LPSTR)0x0,0,0), pvVar3 == (void *)0x0)) ||
       (local_10 = (LPSTR)FUN_10010450(pvVar3,2,0x1002a7b4,0x58), local_10 == (LPSTR)0x0))
    goto LAB_1001ffdd;
    local_8 = 1;
    local_c = (void *)FUN_10020fd0(param_2,param_3,local_10,(int)pvVar3,0);
    if (local_c == (void *)0x0) goto LAB_1001ffdd;
  }
  iVar4 = FUN_10010450(local_c,2,0x1002a7b4,99);
  *param_4 = iVar4;
  if (*param_4 != 0) {
    _strncpy((char *)*param_4,local_10,(size_t)local_c);
    if (local_8 != 0) {
      FUN_10010ee0(local_10,2);
    }
    return 0;
  }
LAB_1001ffdd:
  if (local_8 != 0) {
    FUN_10010ee0(local_10,2);
  }
  return 0xffffffff;
}



/* ==== FUN_10020120 @ 10020120 ==== 
 * signature: undefined * __stdcall FUN_10020120(void)
 * body: 10020120-10020129
 */

undefined * FUN_10020120(void)

{
  return PTR_PTR_100315b8;
}



/* ==== FUN_10020130 @ 10020130 ==== 
 * signature: uint __thiscall FUN_10020130(void * this, byte * param_1, byte * param_2)
 * body: 10020130-100201ff
 */

uint __thiscall FUN_10020130(void *this,byte *param_1,byte *param_2)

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
  
  iVar2 = DAT_1003c394;
  if (DAT_1003c1e0 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1002017e;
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
LAB_1002017e:
    uVar7 = (uint)cVar6;
  }
  else {
    LOCK();
    DAT_1003c394 = DAT_1003c394 + 1;
    UNLOCK();
    bVar1 = 0 < DAT_1003c384;
    if (bVar1) {
      LOCK();
      UNLOCK();
      DAT_1003c394 = iVar2;
      FUN_10016dd0(this,0x13);
    }
    uVar9 = (uint)bVar1;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_100201df;
        bVar5 = *param_2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar5);
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar4);
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      uVar8 = FUN_10015420(uVar8);
      uVar7 = FUN_10015420(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_100201df:
    if (uVar9 == 0) {
      LOCK();
      DAT_1003c394 = DAT_1003c394 + -1;
      UNLOCK();
    }
    else {
      FUN_10016e70(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_10020200 @ 10020200 ==== 
 * signature: undefined4 __cdecl FUN_10020200(byte * param_1, char * param_2, void * param_3)
 * body: 10020200-10020300
 */

undefined4 __cdecl FUN_10020200(byte *param_1,char *param_2,void *param_3)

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
  
  iVar2 = DAT_1003c394;
  uVar6 = 0;
  if (param_3 != (void *)0x0) {
    if (DAT_1003c1e0 == 0) {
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
        if (bVar3 != (byte)uVar4) goto LAB_1002025f;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar6 = 0;
      bVar3 = (byte)(uVar4 >> 8);
      bVar8 = bVar3 < (byte)uVar4;
      if (bVar3 != (byte)uVar4) {
LAB_1002025f:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
    }
    else {
      LOCK();
      DAT_1003c394 = DAT_1003c394 + 1;
      UNLOCK();
      bVar8 = 0 < DAT_1003c384;
      if (bVar8) {
        LOCK();
        UNLOCK();
        DAT_1003c394 = iVar2;
        FUN_10016dd0(param_3,0x13);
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
        uVar7 = FUN_10015420(uVar7);
        uVar5 = FUN_10015420(uVar5);
        bVar8 = uVar5 < uVar7;
        if (uVar5 != uVar7) goto LAB_100202d5;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar6 = 0;
      bVar8 = uVar5 < uVar7;
      if (uVar5 != uVar7) {
LAB_100202d5:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
      if (uVar9 == 0) {
        LOCK();
        DAT_1003c394 = DAT_1003c394 + -1;
        UNLOCK();
      }
      else {
        FUN_10016e70(0x13);
      }
    }
  }
  return uVar6;
}



/* ==== FUN_10020310 @ 10020310 ==== 
 * signature: int __cdecl FUN_10020310(byte * param_1)
 * body: 10020310-1002040e
 */

int __cdecl FUN_10020310(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint local_18;
  uint local_14;
  int local_c;
  uint local_8;
  
  while( true ) {
    if (DAT_1002e8d0 < 2) {
      local_14 = *(ushort *)(PTR_DAT_1002e6b8 + (uint)*param_1 * 2) & 8;
    }
    else {
      local_14 = FUN_100152b0((uint)*param_1,8);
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
    if (DAT_1002e8d0 < 2) {
      local_18 = *(ushort *)(PTR_DAT_1002e6b8 + local_8 * 2) & 4;
    }
    else {
      local_18 = FUN_100152b0(local_8,4);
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



/* ==== FUN_10020410 @ 10020410 ==== 
 * signature: undefined __cdecl FUN_10020410(byte * param_1)
 * body: 10020410-10020420
 */

void __cdecl FUN_10020410(byte *param_1)

{
  FUN_10020310(param_1);
  return;
}



/* ==== FUN_10020430 @ 10020430 ==== 
 * signature: undefined8 __cdecl FUN_10020430(byte * param_1)
 * body: 10020430-10020558
 */

undefined8 __cdecl FUN_10020430(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  bool bVar3;
  uint local_1c;
  uint local_18;
  undefined8 local_10;
  uint local_8;
  
  while( true ) {
    if (DAT_1002e8d0 < 2) {
      local_18 = *(ushort *)(PTR_DAT_1002e6b8 + (uint)*param_1 * 2) & 8;
    }
    else {
      local_18 = FUN_100152b0((uint)*param_1,8);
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
    if (DAT_1002e8d0 < 2) {
      local_1c = *(ushort *)(PTR_DAT_1002e6b8 + local_8 * 2) & 4;
    }
    else {
      local_1c = FUN_100152b0(local_8,4);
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



/* ==== FUN_10020560 @ 10020560 ==== 
 * signature: undefined __fastcall FUN_10020560(void * param_1)
 * body: 10020560-1002059c
 */

void __fastcall FUN_10020560(void *param_1)

{
  void *extraout_ECX;
  
  if (DAT_1003c348 == 0) {
    FUN_10016dd0(param_1,0xb);
    if (DAT_1003c348 == 0) {
      FUN_100205c0(extraout_ECX);
      DAT_1003c348 = DAT_1003c348 + 1;
    }
    FUN_10016e70(0xb);
  }
  return;
}



/* ==== FUN_100205a0 @ 100205a0 ==== 
 * signature: undefined __fastcall FUN_100205a0(void * param_1)
 * body: 100205a0-100205bd
 */

void __fastcall FUN_100205a0(void *param_1)

{
  void *extraout_ECX;
  
  FUN_10016dd0(param_1,0xb);
  FUN_100205c0(extraout_ECX);
  FUN_10016e70(0xb);
  return;
}



/* ==== FUN_100205c0 @ 100205c0 ==== 
 * signature: undefined __fastcall FUN_100205c0(void * param_1)
 * body: 100205c0-1002091d
 */

void __fastcall FUN_100205c0(void *param_1)

{
  char cVar1;
  uint *_Str1;
  DWORD DVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  char *pcVar6;
  uint *local_c;
  
  FUN_10016dd0(param_1,0xc);
  DAT_1003c290 = 0;
  DAT_10031928 = 0xffffffff;
  DAT_10031918 = 0xffffffff;
  _Str1 = (uint *)FUN_100215b0("TZ");
  if (_Str1 == (uint *)0x0) {
    FUN_10016e70(0xc);
    DVar2 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_1003c298);
    if (DVar2 != 0xffffffff) {
      DAT_1003c290 = 1;
      DAT_10031880 = DAT_1003c298 * 0x3c;
      if (DAT_1003c2de != 0) {
        DAT_10031880 = DAT_10031880 + DAT_1003c2ec * 0x3c;
      }
      if ((DAT_1003c332 == 0) || (DAT_1003c340 == 0)) {
        DAT_10031884 = 0;
        DAT_10031888 = 0;
      }
      else {
        DAT_10031884 = 1;
        DAT_10031888 = (DAT_1003c340 - DAT_1003c2ec) * 0x3c;
      }
      FUN_100211a0(PTR_DAT_10031910,(LPCWSTR)&DAT_1003c29c,0x40);
      FUN_100211a0(PTR_DAT_10031914,(LPCWSTR)&DAT_1003c2f0,0x40);
      PTR_DAT_10031914[0x3f] = 0;
      PTR_DAT_10031910[0x3f] = 0;
    }
  }
  else if (((char)*_Str1 == '\0') ||
          ((DAT_1003c344 != (uint *)0x0 &&
           (iVar3 = _strcmp((char *)_Str1,(char *)DAT_1003c344), iVar3 == 0)))) {
    FUN_10016e70(0xc);
  }
  else {
    FUN_10010ee0(DAT_1003c344,2);
    iVar3 = 0xec;
    pcVar6 = "tzset.c";
    uVar5 = 2;
    sVar4 = _strlen((char *)_Str1);
    DAT_1003c344 = (uint *)FUN_10010450((void *)(sVar4 + 1),uVar5,(int)pcVar6,iVar3);
    if (DAT_1003c344 == (uint *)0x0) {
      FUN_10016e70(0xc);
    }
    else {
      FUN_1000be30(DAT_1003c344,_Str1);
      FUN_10016e70(0xc);
      _strncpy(PTR_DAT_10031910,(char *)_Str1,3);
      PTR_DAT_10031910[3] = 0;
      local_c = (uint *)((int)_Str1 + 3);
      cVar1 = *(char *)local_c;
      if (cVar1 == '-') {
        local_c = _Str1 + 1;
      }
      iVar3 = FUN_10020310((byte *)local_c);
      DAT_10031880 = iVar3 * 0xe10;
      for (; ((char)*local_c == '+' || (('/' < (char)*local_c && ((char)*local_c < ':'))));
          local_c = (uint *)((int)local_c + 1)) {
      }
      if ((char)*local_c == ':') {
        local_c = (uint *)((int)local_c + 1);
        iVar3 = FUN_10020310((byte *)local_c);
        DAT_10031880 = DAT_10031880 + iVar3 * 0x3c;
        for (; ('/' < (char)*local_c && ((char)*local_c < ':'));
            local_c = (uint *)((int)local_c + 1)) {
        }
        if ((char)*local_c == ':') {
          local_c = (uint *)((int)local_c + 1);
          iVar3 = FUN_10020310((byte *)local_c);
          DAT_10031880 = DAT_10031880 + iVar3;
          for (; ('/' < (char)*local_c && ((char)*local_c < ':'));
              local_c = (uint *)((int)local_c + 1)) {
          }
        }
      }
      if (cVar1 == '-') {
        DAT_10031880 = -DAT_10031880;
      }
      DAT_10031884 = (int)(char)*local_c;
      if (DAT_10031884 == 0) {
        *PTR_DAT_10031914 = 0;
      }
      else {
        _strncpy(PTR_DAT_10031914,(char *)local_c,3);
        PTR_DAT_10031914[3] = 0;
      }
    }
  }
  return;
}



/* ==== FUN_10020920 @ 10020920 ==== 
 * signature: undefined4 __thiscall FUN_10020920(void * this, int * param_1)
 * body: 10020920-1002094d
 */

undefined4 __thiscall FUN_10020920(void *this,int *param_1)

{
  undefined4 uVar1;
  
  FUN_10016dd0(this,0xb);
  uVar1 = FUN_10020950(param_1);
  FUN_10016e70(0xb);
  return uVar1;
}



/* ==== FUN_10020950 @ 10020950 ==== 
 * signature: undefined4 __cdecl FUN_10020950(int * param_1)
 * body: 10020950-10020c49
 */

undefined4 __cdecl FUN_10020950(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_10031884 == 0) {
    return 0;
  }
  if ((param_1[5] != DAT_10031918) || (param_1[5] != DAT_10031928)) {
    if (DAT_1003c290 == 0) {
      FUN_10020c50(1,1,param_1[5],4,1,0,0,2,0,0,0);
      FUN_10020c50(0,1,param_1[5],10,5,0,0,2,0,0,0);
    }
    else {
      if (DAT_1003c330 == 0) {
        FUN_10020c50(1,1,param_1[5],(uint)DAT_1003c332,(uint)DAT_1003c336,(uint)DAT_1003c334,0,
                     (uint)DAT_1003c338,(uint)DAT_1003c33a,(uint)DAT_1003c33c,(uint)DAT_1003c33e);
      }
      else {
        FUN_10020c50(1,0,param_1[5],(uint)DAT_1003c332,0,0,(uint)DAT_1003c336,(uint)DAT_1003c338,
                     (uint)DAT_1003c33a,(uint)DAT_1003c33c,(uint)DAT_1003c33e);
      }
      if (DAT_1003c2dc == 0) {
        FUN_10020c50(0,1,param_1[5],(uint)DAT_1003c2de,(uint)DAT_1003c2e2,(uint)DAT_1003c2e0,0,
                     (uint)DAT_1003c2e4,(uint)DAT_1003c2e6,(uint)DAT_1003c2e8,(uint)DAT_1003c2ea);
      }
      else {
        FUN_10020c50(0,0,param_1[5],(uint)DAT_1003c2de,0,0,(uint)DAT_1003c2e2,(uint)DAT_1003c2e4,
                     (uint)DAT_1003c2e6,(uint)DAT_1003c2e8,(uint)DAT_1003c2ea);
      }
    }
  }
  if (DAT_1003191c < DAT_1003192c) {
    if ((param_1[7] < DAT_1003191c) || (DAT_1003192c < param_1[7])) {
      return 0;
    }
    if ((DAT_1003191c < param_1[7]) && (param_1[7] < DAT_1003192c)) {
      return 1;
    }
  }
  else {
    if ((param_1[7] < DAT_1003192c) || (DAT_1003191c < param_1[7])) {
      return 1;
    }
    if ((DAT_1003192c < param_1[7]) && (param_1[7] < DAT_1003191c)) {
      return 0;
    }
  }
  iVar2 = (*param_1 + param_1[1] * 0x3c + param_1[2] * 0xe10) * 1000;
  if (param_1[7] == DAT_1003191c) {
    if (iVar2 < DAT_10031920) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (iVar2 < DAT_10031930) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10020c50 @ 10020c50 ==== 
 * signature: undefined __cdecl FUN_10020c50(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 10020c50-10020e47
 */

void __cdecl
FUN_10020c50(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      local_10 = *(int *)(&DAT_1003193c + param_4 * 4);
    }
    else {
      local_10 = *(int *)(&DAT_10031974 + param_4 * 4);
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
        local_14 = *(int *)(&DAT_10031940 + param_4 * 4);
      }
      else {
        local_14 = *(int *)(&DAT_10031978 + param_4 * 4);
      }
      if (local_14 < local_c) {
        local_c = local_c + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      local_18 = *(int *)(&DAT_1003193c + param_4 * 4);
    }
    else {
      local_18 = *(int *)(&DAT_10031974 + param_4 * 4);
    }
    local_c = local_18 + param_7;
  }
  if (param_1 == 1) {
    DAT_1003191c = local_c;
    DAT_10031920 = param_11 + (param_10 + (param_9 + param_8 * 0x3c) * 0x3c) * 1000;
    DAT_10031918 = param_3;
  }
  else {
    DAT_1003192c = local_c;
    DAT_10031930 = param_11 + (param_10 + (param_9 + param_8 * 0x3c) * 0x3c) * 1000 +
                   DAT_10031888 * 1000;
    if (DAT_10031930 < 0) {
      DAT_10031930 = DAT_10031930 + 86399999;
    }
    else if (86399999 < DAT_10031930) {
      DAT_10031930 = DAT_10031930 + -86399999;
    }
    DAT_10031928 = param_3;
  }
  return;
}



/* ==== FUN_10020e50 @ 10020e50 ==== 
 * signature: undefined __cdecl FUN_10020e50(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 10020e50-10020fc0
 */

void __cdecl FUN_10020e50(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  void *cchData;
  LPSTR lpLCData;
  
  if (DAT_1003c34c == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return;
      }
      DAT_1003c34c = 2;
    }
    else {
      DAT_1003c34c = 1;
    }
  }
  if (DAT_1003c34c == 1) {
    GetLocaleInfoW(param_1,param_2,param_3,param_4);
  }
  else if (DAT_1003c34c == 2) {
    if (param_5 == 0) {
      param_5 = DAT_1003c1f0;
    }
    cchData = (void *)GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if ((cchData != (void *)0x0) &&
       (lpLCData = (LPSTR)FUN_10010450(cchData,2,0x1002a80c,100), lpLCData != (LPSTR)0x0)) {
      iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,(int)cchData);
      if (iVar1 != 0) {
        if (param_4 == 0) {
          iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
        }
        else {
          iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
        }
        if (iVar1 != 0) {
          FUN_10010ee0(lpLCData,2);
          return;
        }
      }
      FUN_10010ee0(lpLCData,2);
    }
  }
  return;
}



/* ==== FUN_10020fd0 @ 10020fd0 ==== 
 * signature: undefined __cdecl FUN_10020fd0(LCID param_1, LCTYPE param_2, LPSTR param_3, int param_4, UINT param_5)
 * body: 10020fd0-10021153
 */

void __cdecl FUN_10020fd0(LCID param_1,LCTYPE param_2,LPSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  LPWSTR lpLCData;
  
  if (DAT_1003c350 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return;
      }
      DAT_1003c350 = 2;
    }
    else {
      DAT_1003c350 = 1;
    }
  }
  if (DAT_1003c350 == 2) {
    GetLocaleInfoA(param_1,param_2,param_3,param_4);
  }
  else if (DAT_1003c350 == 1) {
    if (param_5 == 0) {
      param_5 = DAT_1003c1f0;
    }
    iVar1 = GetLocaleInfoW(param_1,param_2,(LPWSTR)0x0,0);
    if ((iVar1 != 0) &&
       (lpLCData = (LPWSTR)FUN_10010450((void *)(iVar1 << 1),2,0x1002a80c,0xd2),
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
          FUN_10010ee0(lpLCData,2);
          return;
        }
      }
      FUN_10010ee0(lpLCData,2);
    }
  }
  return;
}



/* ==== __allmul @ 10021160 ==== 
 * signature: longlong __stdcall __allmul(uint param_1, int param_2, uint param_3, int param_4)
 * body: 10021160-10021193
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



/* ==== FUN_100211a0 @ 100211a0 ==== 
 * signature: uint __cdecl FUN_100211a0(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 100211a0-10021219
 */

uint __cdecl FUN_100211a0(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  uint uVar1;
  void *this;
  bool bVar2;
  
  InterlockedIncrement(&DAT_1003c394);
  bVar2 = DAT_1003c384 == 0;
  if (!bVar2) {
    InterlockedDecrement(&DAT_1003c394);
    FUN_10016dd0(this,0x13);
  }
  uVar1 = FUN_10021220(param_1,param_2,param_3);
  if (bVar2) {
    InterlockedDecrement(&DAT_1003c394);
  }
  else {
    FUN_10016e70(0x13);
  }
  return uVar1;
}



/* ==== FUN_10021220 @ 10021220 ==== 
 * signature: uint __cdecl FUN_10021220(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 10021220-10021504
 */

uint __cdecl FUN_10021220(LPSTR param_1,LPCWSTR param_2,uint param_3)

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
       (iVar3 = FUN_1000d7e0(2,0x1002a818,0x7e,0,(byte *)"pwcs != NULL"), iVar3 == 1)) {
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return uVar4;
    }
    if (param_1 == (LPSTR)0x0) {
      if (DAT_1003c1e0 == 0) {
        local_8 = FUN_10018fe0(param_2);
      }
      else {
        local_8 = WideCharToMultiByte(DAT_1003c1f0,0x220,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                      &local_18);
        if ((local_8 == 0) || (local_18 != 0)) {
          pDVar5 = FUN_10019660();
          *pDVar5 = 0x2a;
          local_8 = 0xffffffff;
        }
        else {
          local_8 = local_8 - 1;
        }
      }
    }
    else if (DAT_1003c1e0 == 0) {
      for (; local_8 < param_3; local_8 = local_8 + 1) {
        if (0xff < (ushort)*param_2) {
          pDVar5 = FUN_10019660();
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
    else if (DAT_1002e8d0 == 1) {
      if (param_3 != 0) {
        param_3 = FUN_10021510(param_2,param_3);
      }
      local_8 = WideCharToMultiByte(DAT_1003c1f0,0x220,param_2,param_3,param_1,param_3,(LPCSTR)0x0,
                                    &local_18);
      if ((local_8 == 0) || (local_18 != 0)) {
        pDVar5 = FUN_10019660();
        *pDVar5 = 0x2a;
        local_8 = 0xffffffff;
      }
      else if (param_1[local_8 - 1] == '\0') {
        local_8 = local_8 - 1;
      }
    }
    else {
      local_8 = WideCharToMultiByte(DAT_1003c1f0,0x220,param_2,-1,param_1,param_3,(LPCSTR)0x0,
                                    &local_18);
      if ((local_8 == 0) || (local_18 != 0)) {
        if ((local_18 == 0) && (DVar6 = GetLastError(), DVar6 == 0x7a)) {
          while (local_8 < param_3) {
            local_14 = WideCharToMultiByte(DAT_1003c1f0,0,param_2,1,local_10,DAT_1002e8d0,
                                           (LPCSTR)0x0,&local_18);
            if ((local_14 == 0) || (local_18 != 0)) {
              pDVar5 = FUN_10019660();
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
          pDVar5 = FUN_10019660();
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



/* ==== FUN_10021510 @ 10021510 ==== 
 * signature: int __cdecl FUN_10021510(short * param_1, int param_2)
 * body: 10021510-10021570
 */

int __cdecl FUN_10021510(short *param_1,int param_2)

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



/* ==== FUN_10021580 @ 10021580 ==== 
 * signature: int __thiscall FUN_10021580(void * this, uchar * param_1)
 * body: 10021580-100215ad
 */

int __thiscall FUN_10021580(void *this,uchar *param_1)

{
  int iVar1;
  
  FUN_10016dd0(this,0xc);
  iVar1 = FUN_100215b0(param_1);
  FUN_10016e70(0xc);
  return iVar1;
}



/* ==== FUN_100215b0 @ 100215b0 ==== 
 * signature: int __cdecl FUN_100215b0(uchar * param_1)
 * body: 100215b0-10021665
 */

int __cdecl FUN_100215b0(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *local_c;
  
  local_c = DAT_1003bdd4;
  if ((DAT_1003bdd4 == (int *)0x0) && (DAT_1003bddc != 0)) {
    iVar1 = FUN_100216c0();
    if (iVar1 != 0) {
      return 0;
    }
    local_c = DAT_1003bdd4;
  }
  DAT_1003bdd4 = local_c;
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



/* ==== __mbsnbicoll @ 10021670 ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 10021670-100216be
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
    iVar1 = FUN_10021a70(DAT_1003c124,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_1003c120);
    if (iVar1 == 0) {
      iVar1 = 0x7fffffff;
    }
    else {
      iVar1 = iVar1 + -2;
    }
  }
  return iVar1;
}



/* ==== FUN_100216c0 @ 100216c0 ==== 
 * signature: undefined4 __stdcall FUN_100216c0(void)
 * body: 100216c0-1002176d
 */

undefined4 FUN_100216c0(void)

{
  void *cbMultiByte;
  uint *lpMultiByteStr;
  int iVar1;
  void *this;
  int *local_8;
  
  local_8 = DAT_1003bddc;
  while( true ) {
    if (*local_8 == 0) {
      return 0;
    }
    cbMultiByte = (void *)WideCharToMultiByte(1,0,(LPCWSTR)*local_8,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                              (LPBOOL)0x0);
    if (cbMultiByte == (void *)0x0) {
      return 0xffffffff;
    }
    lpMultiByteStr = (uint *)FUN_10010450(cbMultiByte,2,0x1002a834,0x3d);
    if (lpMultiByteStr == (uint *)0x0) {
      return 0xffffffff;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*local_8,-1,(LPSTR)lpMultiByteStr,(int)cbMultiByte,
                                (LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) break;
    FUN_10021e80(this,lpMultiByteStr,0);
    local_8 = local_8 + 1;
  }
  return 0xffffffff;
}



/* ==== FUN_10021770 @ 10021770 ==== 
 * signature: undefined __cdecl FUN_10021770(LCID param_1, DWORD param_2, PCNZWCH param_3, int param_4, LPCWSTR param_5, int param_6, UINT param_7)
 * body: 10021770-10021a01
 */

void __cdecl
FUN_10021770(LCID param_1,DWORD param_2,PCNZWCH param_3,int param_4,LPCWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  void *cbMultiByte;
  PCNZCH lpMultiByteStr;
  void *cbMultiByte_00;
  LPSTR local_8;
  
  if (DAT_1003c354 == 0) {
    iVar1 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar1 == 0) {
      iVar1 = CompareStringA(0,0,"",1,"",1);
      if (iVar1 == 0) {
        return;
      }
      DAT_1003c354 = 2;
    }
    else {
      DAT_1003c354 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_10021a10(param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_10021a10(param_5,param_6);
  }
  if ((param_4 != 0) && (param_6 != 0)) {
    if (DAT_1003c354 == 1) {
      CompareStringW(param_1,param_2,param_3,param_4,param_5,param_6);
    }
    else if (DAT_1003c354 == 2) {
      local_8 = (LPSTR)0x0;
      if (param_7 == 0) {
        param_7 = DAT_1003c1f0;
      }
      cbMultiByte = (void *)WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,
                                                (LPCSTR)0x0,(LPBOOL)0x0);
      if ((cbMultiByte != (void *)0x0) &&
         (lpMultiByteStr = (PCNZCH)FUN_10010450(cbMultiByte,2,0x1002a840,0xc4),
         lpMultiByteStr != (PCNZCH)0x0)) {
        iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,(int)cbMultiByte,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        if ((iVar1 == 0) ||
           (((cbMultiByte_00 =
                   (void *)WideCharToMultiByte(param_7,0x220,param_5,param_6,(LPSTR)0x0,0,
                                               (LPCSTR)0x0,(LPBOOL)0x0),
             cbMultiByte_00 == (void *)0x0 ||
             (local_8 = (LPSTR)FUN_10010450(cbMultiByte_00,2,0x1002a840,0xd5), local_8 == (LPSTR)0x0
             )) || (iVar1 = WideCharToMultiByte(param_7,0x220,param_5,param_6,local_8,
                                                (int)cbMultiByte_00,(LPCSTR)0x0,(LPBOOL)0x0),
                   iVar1 == 0)))) {
          FUN_10010ee0(lpMultiByteStr,2);
          FUN_10010ee0(local_8,2);
        }
        else {
          CompareStringA(param_1,param_2,lpMultiByteStr,(int)cbMultiByte,local_8,(int)cbMultiByte_00
                        );
          FUN_10010ee0(lpMultiByteStr,2);
          FUN_10010ee0(local_8,2);
        }
      }
    }
  }
  return;
}



/* ==== FUN_10021a10 @ 10021a10 ==== 
 * signature: int __cdecl FUN_10021a10(short * param_1, int param_2)
 * body: 10021a10-10021a65
 */

int __cdecl FUN_10021a10(short *param_1,int param_2)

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



/* ==== FUN_10021a70 @ 10021a70 ==== 
 * signature: undefined __cdecl FUN_10021a70(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
 * body: 10021a70-10021e29
 */

void __cdecl
FUN_10021a70(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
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
  
  if (DAT_1003c358 == 0) {
    iVar2 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar2 == 0) {
      iVar2 = CompareStringA(0,0,"",1,"",1);
      if (iVar2 == 0) {
        return;
      }
      DAT_1003c358 = 2;
    }
    else {
      DAT_1003c358 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_10021e30((char *)param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_10021e30((char *)param_5,param_6);
  }
  if (DAT_1003c358 == 2) {
    CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
  }
  else if (DAT_1003c358 == 1) {
    local_18 = 0;
    local_8 = 0;
    local_c = 0;
    local_10 = (LPWSTR)0x0;
    local_14 = (LPWSTR)0x0;
    if (param_7 == 0) {
      param_7 = DAT_1003c1f0;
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
         (iVar2 = FUN_1000d7e0(2,0x1002a840,0x163,0,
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
       (local_10 = (LPWSTR)FUN_10010450((void *)(local_8 << 1),2,0x1002a840,0x18b),
       local_10 != (LPWSTR)0x0)) {
      iVar2 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,local_10,local_8);
      if ((iVar2 != 0) &&
         (((local_c = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0),
           local_c != 0 &&
           (local_14 = (LPWSTR)FUN_10010450((void *)(local_c << 1),2,0x1002a840,0x19a),
           local_14 != (LPWSTR)0x0)) &&
          (iVar2 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,local_14,local_c),
          iVar2 != 0)))) {
        local_18 = CompareStringW(param_1,param_2,local_10,local_8,local_14,local_c);
      }
      FUN_10010ee0(local_10,2);
      FUN_10010ee0(local_14,2);
    }
  }
  return;
}



/* ==== FUN_10021e30 @ 10021e30 ==== 
 * signature: int __cdecl FUN_10021e30(char * param_1, int param_2)
 * body: 10021e30-10021e7f
 */

int __cdecl FUN_10021e30(char *param_1,int param_2)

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



/* ==== FUN_10021e80 @ 10021e80 ==== 
 * signature: undefined4 __thiscall FUN_10021e80(void * this, uint * param_1, int param_2)
 * body: 10021e80-1002215f
 */

undefined4 __thiscall FUN_10021e80(void *this,uint *param_1,int param_2)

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
      (puVar1 = (uint *)FUN_100222d0(this,(byte *)param_1,0x3d), puVar1 == (uint *)0x0)) ||
     (param_1 == puVar1)) {
    return 0xffffffff;
  }
  bVar6 = *(byte *)((int)puVar1 + 1) == 0;
  if (DAT_1003bdd4 == DAT_1003bdd8) {
    DAT_1003bdd4 = copy_environ(DAT_1003bdd4);
  }
  if (DAT_1003bdd4 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_1003bddc == (undefined4 *)0x0)) {
      if (bVar6) {
        return 0;
      }
      DAT_1003bdd4 = (int *)FUN_10010450((void *)0x4,2,0x1002a88c,0x87);
      if (DAT_1003bdd4 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_1003bdd4 = 0;
      if (DAT_1003bddc == (undefined4 *)0x0) {
        DAT_1003bddc = (undefined4 *)FUN_10010450((void *)0x4,2,0x1002a88c,0x8e);
        if (DAT_1003bddc == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_1003bddc = 0;
      }
    }
    else {
      iVar2 = FUN_100216c0();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_1003bdd4;
  local_c = (void *)findenv((uchar *)param_1,(int)puVar1 - (int)param_1);
  if (((int)local_c < 0) || (*piVar3 == 0)) {
    if (bVar6) {
      return 0;
    }
    if ((int)local_c < 0) {
      local_c = (void *)-(int)local_c;
    }
    piVar3 = FUN_100108e0(local_c,piVar3,(void *)((int)local_c * 4 + 8),2,0x1002a88c,0xce);
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[(int)local_c] = (int)param_1;
    piVar3[(int)local_c + 1] = 0;
    DAT_1003bdd4 = piVar3;
  }
  else if (bVar6) {
    FUN_10010ee0((void *)piVar3[(int)local_c],2);
    for (; piVar3[(int)local_c] != 0; local_c = (void *)((int)local_c + 1)) {
      piVar3[(int)local_c] = piVar3[(int)local_c + 1];
    }
    piVar3 = FUN_100108e0(piVar3,piVar3,(void *)((int)local_c << 2),2,0x1002a88c,0xb9);
    if (piVar3 != (int *)0x0) {
      DAT_1003bdd4 = piVar3;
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
    lpName = (uint *)FUN_10010450((void *)(sVar4 + 2),uVar7,(int)pcVar8,iVar2);
    if (lpName != (uint *)0x0) {
      FUN_1000be30(lpName,param_1);
      puVar5 = (undefined1 *)((int)lpName + ((int)puVar1 - (int)param_1));
      *puVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar6 & (uint)(puVar5 + 1)));
      FUN_10010ee0(lpName,2);
    }
  }
  return 0;
}



/* ==== findenv @ 10022160 ==== 
 * signature: int __cdecl findenv(uchar * param_1, size_t param_2)
 * body: 10022160-100221db
 * note: Library Function - Single Match  _findenv  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    _findenv
   
   Library: Visual Studio 2003 Debug */

int __cdecl findenv(uchar *param_1,size_t param_2)

{
  int iVar1;
  int *local_8;
  
  local_8 = DAT_1003bdd4;
  while( true ) {
    if (*local_8 == 0) {
      return -((int)local_8 - (int)DAT_1003bdd4 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*local_8,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*local_8 + param_2) == '=' || (*(char *)(*local_8 + param_2) == '\0')))) break;
    local_8 = local_8 + 1;
  }
  return (int)local_8 - (int)DAT_1003bdd4 >> 2;
}



/* ==== copy_environ @ 100221e0 ==== 
 * signature: int * __cdecl copy_environ(int * param_1)
 * body: 100221e0-100222cd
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
    piVar1 = (int *)FUN_10010450((void *)(local_14 * 4 + 4),2,0x1002a88c,0x146);
    if (piVar1 == (int *)0x0) {
      __amsg_exit(9);
    }
    local_c = piVar1;
    for (local_10 = param_1; *local_10 != 0; local_10 = local_10 + 1) {
      iVar5 = 0x14f;
      pcVar4 = "setenv.c";
      uVar3 = 2;
      sVar2 = _strlen((char *)*local_10);
      iVar5 = FUN_10010450((void *)(sVar2 + 1),uVar3,(int)pcVar4,iVar5);
      *local_c = iVar5;
      if (*local_c != 0) {
        FUN_1000be30((uint *)*local_c,(uint *)*local_10);
      }
      local_c = local_c + 1;
    }
    *local_c = 0;
  }
  return piVar1;
}



/* ==== FUN_100222d0 @ 100222d0 ==== 
 * signature: byte * __thiscall FUN_100222d0(void * this, byte * param_1, uint param_2)
 * body: 100222d0-100223bc
 */

byte * __thiscall FUN_100222d0(void *this,byte *param_1,uint param_2)

{
  ushort uVar1;
  byte *pbVar2;
  
  if (DAT_1003c120 == 0) {
    param_1 = (byte *)_strchr((char *)param_1,param_2);
  }
  else {
    FUN_10016dd0(this,0x19);
    while( true ) {
      uVar1 = (ushort)*param_1;
      if (uVar1 == 0) break;
      if (((&DAT_1003bf19)[uVar1] & 4) == 0) {
        pbVar2 = param_1;
        if (param_2 == uVar1) break;
      }
      else {
        pbVar2 = param_1 + 1;
        if (*pbVar2 == 0) {
          FUN_10016e70(0x19);
          return (byte *)0x0;
        }
        if (param_2 == CONCAT11(*param_1,*pbVar2)) {
          FUN_10016e70(0x19);
          return param_1;
        }
      }
      param_1 = pbVar2;
      param_1 = param_1 + 1;
    }
    FUN_10016e70(0x19);
    if (param_2 != uVar1) {
      param_1 = (byte *)0x0;
    }
  }
  return param_1;
}



/* ==== _strchr @ 100223d0 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 100223c0-100223c4;100223d0-1002248b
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


