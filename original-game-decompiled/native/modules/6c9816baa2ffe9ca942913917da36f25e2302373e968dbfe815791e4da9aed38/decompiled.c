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
  piStack_10 = DAT_10032680;
  if (DAT_10032680 == (int *)0x0) {
    piStack_14 = (int *)0x0;
  }
  else {
    piStack_14 = (int *)DAT_10032680[2];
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



/* ==== thunk_FUN_10009dc2 @ 1000101e ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009dc2(void)
 * body: 1000101e-10001022
 * thunk to: FUN_10009dc2
 */

undefined4 thunk_FUN_10009dc2(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009dc2();
  return uVar1;
}



/* ==== _SND_fn_vSetSupervisaterActive@0 @ 10001028 ==== 
 * signature: undefined __stdcall _SND_fn_vSetSupervisaterActive@0(void)
 * body: 10001028-1000102c
 * thunk to: FUN_10008232
 */

void _SND_fn_vSetSupervisaterActive_0(void)

{
                    /* 0x1028  4  _SND_fn_vSetSupervisaterActive@0 */
  DAT_1003a2d4 = 1;
  return;
}



/* ==== _SND_fn_bIsSupervisaterActive@0 @ 10001032 ==== 
 * signature: undefined4 __stdcall _SND_fn_bIsSupervisaterActive@0(void)
 * body: 10001032-10001036
 * thunk to: FUN_10008241
 */

undefined4 _SND_fn_bIsSupervisaterActive_0(void)

{
                    /* 0x1032  1  _SND_fn_bIsSupervisaterActive@0 */
  return DAT_1003a2d4;
}



/* ==== thunk_FUN_10009ead @ 10001041 ==== 
 * signature: undefined __stdcall thunk_FUN_10009ead(void)
 * body: 10001041-10001045
 * thunk to: FUN_10009ead
 */

void thunk_FUN_10009ead(void)

{
  FUN_10009ead();
  return;
}



/* ==== thunk_FUN_10007ab7 @ 10001046 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007ab7(void)
 * body: 10001046-1000104a
 * thunk to: FUN_10007ab7
 */

undefined4 thunk_FUN_10007ab7(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007ab7();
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
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    for (piStack_8 = DAT_10032690; piStack_8 != (int *)0x0; piStack_8 = (int *)piStack_8[0xe]) {
      if (*piStack_8 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      FUN_1000c150(piStack_8 + 2,param_2,0x30);
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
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
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a310 == 0) {
      DAT_1003a310 = 1;
      DAT_1003a2a0 = (int *)0x0;
      DAT_1003a2a4 = (int *)0x0;
      DAT_1003a2a8 = 0;
    }
    iStack_58 = 0;
    for (piStack_8c = DAT_1003a2a0; piStack_8c != (int *)0x0; piStack_8c = (int *)piStack_8c[0x16])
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
      piStack_8c[0x17] = (int)DAT_1003a2a4;
      piStack_8c[0x18] = (int)&DAT_1003a2a0;
      piVar2 = piStack_8c;
      if (DAT_1003a2a0 != (int *)0x0) {
        DAT_1003a2a4[0x16] = (int)piStack_8c;
        piVar2 = DAT_1003a2a0;
      }
      DAT_1003a2a0 = piVar2;
      DAT_1003a2a8 = DAT_1003a2a8 + 1;
      DAT_1003a2a4 = piStack_8c;
      if (DAT_1003a2c8 != (HWND)0x0) {
        _memset(&uStack_80,0,0x28);
        uStack_80 = 5;
        uStack_7c = 0;
        uStack_78 = 0;
        FUN_1000bbe0(auStack_54,&DAT_1002d268);
        puStack_6c = auStack_54;
        iStack_60 = *piStack_8c;
        lParam = &uStack_80;
        wParam = 0;
        Msg = 0x1007;
        hWnd = GetDlgItem(DAT_1003a2c8,0x3f2);
        SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
      }
    }
    piStack_8c[1] = (int)param_2;
    piStack_8c[2] = *param_2;
    FUN_1000c150(piStack_8c + 3,param_3,8);
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== thunk_FUN_10005c38 @ 10001064 ==== 
 * signature: undefined __stdcall thunk_FUN_10005c38(void)
 * body: 10001064-10001068
 * thunk to: FUN_10005c38
 */

void thunk_FUN_10005c38(void)

{
  int iVar1;
  int iStack_118;
  undefined1 auStack_114 [4];
  CHAR aCStack_110 [256];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  iVar1 = thunk_FUN_1000ad33(auStack_114,auStack_8,auStack_10);
  if (iVar1 == 0) {
    SetDlgItemTextA(DAT_1003a2cc,0x401,&DAT_1002d214);
    SetDlgItemTextA(DAT_1003a2cc,0x402,&DAT_1002d21c);
    SetDlgItemTextA(DAT_1003a2cc,0x403,&DAT_1002d224);
  }
  else {
    FUN_1000bbe0(aCStack_110,(byte *)s_0x_x___x__1002d1c0);
    SetDlgItemTextA(DAT_1003a2cc,0x401,aCStack_110);
    FUN_1000bbe0(aCStack_110,&DAT_1002d1cc);
    SetDlgItemTextA(DAT_1003a2cc,0x402,aCStack_110);
    FUN_1000bbe0(aCStack_110,(byte *)s__d_loops_left_1002d1d0);
    SetDlgItemTextA(DAT_1003a2cc,0x403,aCStack_110);
    iVar1 = thunk_FUN_1000acfb(auStack_c,&iStack_118);
    if (iVar1 != 0) {
      FUN_1000bbe0(aCStack_110,(byte *)s_0x_x___x__1002d1e0);
      SetDlgItemTextA(DAT_1003a2cc,0x406,aCStack_110);
      if (iStack_118 == 0) {
        FUN_1000bbe0(aCStack_110,(byte *)s_waiting_before_transition_1002d1f8);
      }
      else {
        FUN_1000bbe0(aCStack_110,(byte *)s_transiting_1002d1ec);
      }
      SetDlgItemTextA(DAT_1003a2cc,0x407,aCStack_110);
    }
  }
  return;
}



/* ==== _SND_fn_vKillSupervisater@0 @ 1000106e ==== 
 * signature: undefined __stdcall _SND_fn_vKillSupervisater@0(void)
 * body: 1000106e-10001072
 * thunk to: FUN_10007c57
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
  if (DAT_1003a2d4 != 0) {
    PostThreadMessageA(DAT_1003a2b8,0x12,0,0);
    WaitForSingleObject(DAT_1003a2b0,50000);
    CloseHandle(DAT_1003a2b0);
    CloseHandle(DAT_1003a2b4);
    DAT_1003a2b4 = (HANDLE)0x0;
  }
  uStack_30 = DAT_10032670;
  if (DAT_10032670 == (HGLOBAL)0x0) {
    uStack_38 = (HGLOBAL)0x0;
  }
  else {
    uStack_38 = *(HGLOBAL *)((int)DAT_10032670 + 0x58);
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
  uStack_2c = DAT_1003a2a0;
  if (DAT_1003a2a0 == (HGLOBAL)0x0) {
    uStack_48 = (HGLOBAL)0x0;
  }
  else {
    uStack_48 = *(HGLOBAL *)((int)DAT_1003a2a0 + 0x58);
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
  uStack_c = DAT_10032690;
  if (DAT_10032690 == (HGLOBAL)0x0) {
    uStack_50 = (HGLOBAL)0x0;
  }
  else {
    uStack_50 = *(HGLOBAL *)((int)DAT_10032690 + 0x38);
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
  uStack_1c = DAT_10032680;
  if (DAT_10032680 == (HGLOBAL)0x0) {
    uStack_58 = (HGLOBAL)0x0;
  }
  else {
    uStack_58 = *(HGLOBAL *)((int)DAT_10032680 + 8);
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



/* ==== thunk_FUN_100035ad @ 10001073 ==== 
 * signature: undefined __stdcall thunk_FUN_100035ad(void)
 * body: 10001073-10001077
 * thunk to: FUN_100035ad
 */

void thunk_FUN_100035ad(void)

{
  int iVar1;
  uint uVar2;
  uint uStack_8;
  
  thunk_FUN_10002b41();
  DAT_1003a308 = 0;
  uStack_8 = DAT_1003a2e4 + 0xff;
  while( true ) {
    if ((int)uStack_8 <= DAT_1003a2e4 + -1) {
      return;
    }
    uVar2 = (int)uStack_8 >> 0x1f;
    iVar1 = thunk_FUN_100034e4((short *)(&DAT_100326a0 +
                                        (((uStack_8 ^ uVar2) - uVar2 & 0xff ^ uVar2) - uVar2) * 0x7c
                                        ));
    if (iVar1 == 0) {
      thunk_FUN_10003090((int)(&DAT_100326a0 +
                              (((uStack_8 ^ uVar2) - uVar2 & 0xff ^ uVar2) - uVar2) * 0x7c));
    }
    if ((DAT_1003a2fc != 0) && (DAT_1002ccb8 <= DAT_1003a308)) break;
    uStack_8 = uStack_8 - 1;
  }
  return;
}



/* ==== thunk_FUN_10009e2c @ 10001078 ==== 
 * signature: undefined __stdcall thunk_FUN_10009e2c(void)
 * body: 10001078-1000107c
 * thunk to: FUN_10009e2c
 */

void thunk_FUN_10009e2c(void)

{
  if (DAT_1003bc3c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc3c)();
  return;
}



/* ==== thunk_FUN_1000adf6 @ 1000107d ==== 
 * signature: undefined __stdcall thunk_FUN_1000adf6(void)
 * body: 1000107d-10001081
 * thunk to: FUN_1000adf6
 */

void thunk_FUN_1000adf6(void)

{
  FUN_1000adf6();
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
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    if (DAT_1003a2d8 == 0) {
      DAT_1003a2d8 = 1;
      DAT_10032690 = (undefined4 *)0x0;
      DAT_10032694 = (undefined4 *)0x0;
      DAT_10032698 = 0;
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
    puStack_8[0xf] = DAT_10032694;
    puStack_8[0x10] = &DAT_10032690;
    if (DAT_10032690 == (undefined4 *)0x0) {
      DAT_10032690 = puStack_8;
    }
    else {
      DAT_10032694[0xe] = puStack_8;
    }
    DAT_10032694 = puStack_8;
    DAT_10032698 = DAT_10032698 + 1;
    if (DAT_1003a2c0 != (HWND)0x0) {
      _memset(&uStack_80,0,0x28);
      uStack_80 = 5;
      uStack_7c = 0;
      uStack_78 = 0;
      FUN_1000bbe0(auStack_58,&DAT_1002d27c);
      puStack_6c = auStack_58;
      uStack_60 = *puStack_8;
      lParam = &uStack_80;
      wParam = 0;
      Msg = 0x1007;
      hWnd = GetDlgItem(DAT_1003a2c0,0x3e9);
      SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== thunk_FUN_10009e00 @ 100010dc ==== 
 * signature: undefined __stdcall thunk_FUN_10009e00(void)
 * body: 100010dc-100010e0
 * thunk to: FUN_10009e00
 */

void thunk_FUN_10009e00(void)

{
  if (DAT_1003bc38 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc38)();
  return;
}



/* ==== thunk_FUN_100019a6 @ 100010e1 ==== 
 * signature: undefined __cdecl thunk_FUN_100019a6(int * param_1)
 * body: 100010e1-100010e5
 * thunk to: FUN_100019a6
 */

void __cdecl thunk_FUN_100019a6(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_1000ba00(*param_1);
  iVar2 = FUN_1000ba00(param_1[1]);
  iVar3 = FUN_1000ba00(param_1[2]);
  iVar1 = thunk_FUN_10001960(iVar1,iVar2);
  thunk_FUN_10001960(iVar1,iVar3);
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
  for (piStack_c = DAT_10032680; piStack_c != (int *)0x0; piStack_c = (int *)piStack_c[2]) {
    if (*piStack_c == param_1) {
      piStack_c[1] = param_2;
    }
  }
  thunk_FUN_10007956();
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



/* ==== thunk_FUN_1000ad9b @ 10001104 ==== 
 * signature: undefined __stdcall thunk_FUN_1000ad9b(void)
 * body: 10001104-10001108
 * thunk to: FUN_1000ad9b
 */

void thunk_FUN_1000ad9b(void)

{
  FUN_1000ad9b();
  return;
}



/* ==== dbgSND_fn_vPauseVoiceSample @ 10001118 ==== 
 * signature: undefined __stdcall dbgSND_fn_vPauseVoiceSample(int param_1)
 * body: 10001118-1000111c
 * note: __stdcall dbgSND_fn_vPauseVoiceSample,4
 */

/* __stdcall dbgSND_fn_vPauseVoiceSample,4 */

void dbgSND_fn_vPauseVoiceSample(int param_1)

{
  bool bVar1;
  int *piStack_10;
  
                    /* 0x1118  18  _dbgSND_fn_vPauseVoiceSample@4 */
  bVar1 = false;
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    for (piStack_10 = DAT_1003a2a0; piStack_10 != (int *)0x0; piStack_10 = (int *)piStack_10[0x16])
    {
      if (*piStack_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      piStack_10[0x15] = 1;
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== thunk_FUN_1000ad5b @ 10001122 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000ad5b(void)
 * body: 10001122-10001126
 * thunk to: FUN_1000ad5b
 */

undefined4 thunk_FUN_1000ad5b(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000ad5b();
  return uVar1;
}



/* ==== thunk_FUN_10009d6a @ 10001127 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009d6a(void)
 * body: 10001127-1000112b
 * thunk to: FUN_10009d6a
 */

undefined4 thunk_FUN_10009d6a(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009d6a();
  return uVar1;
}



/* ==== thunk_FUN_1000ae55 @ 10001145 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000ae55(void)
 * body: 10001145-10001149
 * thunk to: FUN_1000ae55
 */

undefined4 thunk_FUN_1000ae55(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000ae55();
  return uVar1;
}



/* ==== dbgSND_fn_vRajListesSxdVirtual2 @ 1000114f ==== 
 * signature: undefined __stdcall dbgSND_fn_vRajListesSxdVirtual2(int * param_1)
 * body: 1000114f-10001153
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
  
                    /* 0x114f  19  _dbgSND_fn_vRajListesSxdVirtual2@4 */
  if (DAT_1003a2d0 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    bVar1 = false;
    for (iStack_24 = 0; iStack_24 < DAT_1003a318; iStack_24 = iStack_24 + 1) {
      if (*(int **)(DAT_1003266c + 0xc + iStack_24 * 0x90) == param_1) {
        bVar1 = true;
        break;
      }
    }
    if ((bVar1) && (iStack_24 == DAT_1002ceb8)) {
      piStack_14 = *(int **)(DAT_1003266c + iStack_24 * 0x90);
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
        for (piStack_14 = *(int **)(DAT_1003266c + iStack_24 * 0x90); piStack_14 != (int *)0x0;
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
          piStack_14[0xc] = *(int *)(DAT_1003266c + 4 + iStack_24 * 0x90);
          piStack_14[0xd] = DAT_1003266c + iStack_24 * 0x90;
          if (*(int *)(DAT_1003266c + iStack_24 * 0x90) == 0) {
            *(int **)(DAT_1003266c + iStack_24 * 0x90) = piStack_14;
          }
          else {
            *(int **)(*(int *)(DAT_1003266c + 4 + iStack_24 * 0x90) + 0x2c) = piStack_14;
          }
          *(int **)(DAT_1003266c + 4 + iStack_24 * 0x90) = piStack_14;
          *(int *)(DAT_1003266c + 8 + iStack_24 * 0x90) =
               *(int *)(DAT_1003266c + 8 + iStack_24 * 0x90) + 1;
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
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== thunk_FUN_10007956 @ 1000115e ==== 
 * signature: undefined __stdcall thunk_FUN_10007956(void)
 * body: 1000115e-10001162
 * thunk to: FUN_10007956
 */

void thunk_FUN_10007956(void)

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
  
  if (DAT_1003a2cc != (HWND)0x0) {
    pHStack_8 = GetDlgItem(DAT_1003a2cc,0x3f2);
    iStack_124 = 0;
    for (puStack_128 = DAT_10032680; puStack_128 != (undefined4 *)0x0;
        puStack_128 = (undefined4 *)puStack_128[2]) {
      _memset(auStack_120,0,0x18);
      auStack_120[0] = 1;
      uStack_118 = *puStack_128;
      WStack_12c = SendMessageA(pHStack_8,0x100d,0xffffffff,(LPARAM)auStack_120);
      FUN_1000bbe0(auStack_108,&DAT_1002d290);
      uStack_14c = DAT_1002cdd4;
      puStack_140 = auStack_108;
      SendMessageA(pHStack_8,0x102e,WStack_12c,(LPARAM)auStack_154);
      iStack_124 = iStack_124 + 1;
    }
  }
  return;
}



/* ==== thunk_FUN_10002d7e @ 10001163 ==== 
 * signature: int __cdecl thunk_FUN_10002d7e(int param_1)
 * body: 10001163-10001167
 * thunk to: FUN_10002d7e
 */

int __cdecl thunk_FUN_10002d7e(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piStack_10;
  int iStack_8;
  
  iStack_8 = 0;
  piStack_10 = DAT_1003c400;
  do {
    if (piStack_10 == (int *)0x0) {
LAB_10002dc9:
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
        piVar2[2] = (int)DAT_1003c404;
        piVar2[3] = (int)&DAT_1003c400;
        piVar1 = piVar2;
        if (DAT_1003c400 != (int *)0x0) {
          DAT_1003c404[1] = (int)piVar2;
          piVar1 = DAT_1003c400;
        }
        DAT_1003c400 = piVar1;
        DAT_1003c408 = DAT_1003c408 + 1;
        DAT_1003c404 = piVar2;
      }
      return iStack_8;
    }
    if (*piStack_10 == param_1) {
      iStack_8 = 1;
      goto LAB_10002dc9;
    }
    piStack_10 = (int *)piStack_10[1];
  } while( true );
}



/* ==== thunk_FUN_10009e58 @ 10001168 ==== 
 * signature: undefined __thiscall thunk_FUN_10009e58(void * this, undefined2 param_1, undefined4 param_2)
 * body: 10001168-1000116c
 * thunk to: FUN_10009e58
 */

void __thiscall thunk_FUN_10009e58(void *this,undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = (undefined2)((uint)this >> 0x10);
  if (DAT_1003bc40 == (code *)0x0) {
    DebugBreak();
    uVar1 = extraout_var;
  }
  (*DAT_1003bc40)(CONCAT22(uVar1,param_1),param_2);
  return;
}



/* ==== thunk_FUN_1000374a @ 10001172 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000374a(HWND param_1, uint param_2, ushort param_3, int param_4)
 * body: 10001172-10001176
 * thunk to: FUN_1000374a
 */

undefined4 thunk_FUN_1000374a(HWND param_1,uint param_2,ushort param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000374a(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ==== thunk_FUN_1000ad1f @ 10001190 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000ad1f(void)
 * body: 10001190-10001194
 * thunk to: FUN_1000ad1f
 */

undefined4 thunk_FUN_1000ad1f(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000ad1f();
  return uVar1;
}



/* ==== dbgSND_fn_vSetPosObject @ 100011a4 ==== 
 * signature: undefined __stdcall dbgSND_fn_vSetPosObject(int param_1, undefined4 * param_2)
 * body: 100011a4-100011a8
 * note: __stdcall dbgSND_fn_vSetPosObject,8
 */

/* __stdcall dbgSND_fn_vSetPosObject,8 */

void dbgSND_fn_vSetPosObject(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piStack_10;
  
                    /* 0x11a4  25  _dbgSND_fn_vSetPosObject@8 */
  bVar1 = false;
  if (DAT_1003a2d4 != 0) {
    for (piStack_10 = DAT_10032670; piStack_10 != (int *)0x0; piStack_10 = (int *)piStack_10[0x16])
    {
      if (*piStack_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      FUN_1000c150(piStack_10 + 1,param_2,0x48);
    }
  }
  return;
}



/* ==== dbgSND_fn_vAddHistoric @ 100011cc ==== 
 * signature: undefined __stdcall dbgSND_fn_vAddHistoric(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 100011cc-100011d0
 * note: __stdcall dbgSND_fn_vAddHistoric,20
 */

/* __stdcall dbgSND_fn_vAddHistoric,20 */

void dbgSND_fn_vAddHistoric
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
                    /* 0x11cc  8  _dbgSND_fn_vAddHistoric@20 */
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2ec == 0) {
      DAT_1003a2ec = 1;
      _memset(&DAT_100326a0,0,0x7c00);
    }
    GetLocalTime((LPSYSTEMTIME)(&DAT_100326a0 + DAT_1003a2e4 * 0x7c));
    *(undefined4 **)(&DAT_100326b0 + DAT_1003a2e4 * 0x7c) = param_1;
    *(undefined4 *)(&DAT_100326b4 + DAT_1003a2e4 * 0x7c) = *param_1;
    *(undefined4 *)(&DAT_100326b8 + DAT_1003a2e4 * 0x7c) = param_1[1];
    *(undefined4 *)(&DAT_100326c0 + DAT_1003a2e4 * 0x7c) = param_2;
    *(undefined4 *)(&DAT_100326c4 + DAT_1003a2e4 * 0x7c) = param_3;
    *(undefined4 *)(&DAT_100326c8 + DAT_1003a2e4 * 0x7c) = param_4;
    *(undefined4 *)(&DAT_100326bc + DAT_1003a2e4 * 0x7c) = param_5;
    thunk_FUN_1000ad6f(param_2,param_3,&DAT_100326cc + DAT_1003a2e4 * 0x7c,0x4f);
    (&DAT_1003271b)[DAT_1003a2e4 * 0x7c] = 0;
    if (DAT_1003a30c != 0) {
      iVar1 = thunk_FUN_100034e4((short *)(&DAT_100326a0 + DAT_1003a2e4 * 0x7c));
      if (iVar1 == 0) {
        DebugBreak();
      }
    }
    iVar1 = thunk_FUN_100034e4((short *)(&DAT_100326a0 + DAT_1003a2e4 * 0x7c));
    if (iVar1 == 0) {
      thunk_FUN_10003090((int)(&DAT_100326a0 + DAT_1003a2e4 * 0x7c));
    }
    DAT_1003a2e4 = DAT_1003a2e4 + 1;
    if (0xff < DAT_1003a2e4) {
      DAT_1003a2e4 = 0;
    }
  }
  return;
}



/* ==== thunk_FUN_10002f07 @ 100011db ==== 
 * signature: int __cdecl thunk_FUN_10002f07(int param_1)
 * body: 100011db-100011df
 * thunk to: FUN_10002f07
 */

int __cdecl thunk_FUN_10002f07(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piStack_10;
  int iStack_8;
  
  iStack_8 = 0;
  piStack_10 = DAT_1003c40c;
  do {
    if (piStack_10 == (int *)0x0) {
LAB_10002f52:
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
        piVar2[2] = (int)DAT_1003c410;
        piVar2[3] = (int)&DAT_1003c40c;
        piVar1 = piVar2;
        if (DAT_1003c40c != (int *)0x0) {
          DAT_1003c410[1] = (int)piVar2;
          piVar1 = DAT_1003c40c;
        }
        DAT_1003c40c = piVar1;
        DAT_1003c414 = DAT_1003c414 + 1;
        DAT_1003c410 = piVar2;
      }
      return iStack_8;
    }
    if (*piStack_10 == param_1) {
      iStack_8 = 1;
      goto LAB_10002f52;
    }
    piStack_10 = (int *)piStack_10[1];
  } while( true );
}



/* ==== thunk_FUN_1000ae95 @ 100011e5 ==== 
 * signature: FARPROC __cdecl thunk_FUN_1000ae95(HMODULE param_1, LPCSTR param_2)
 * body: 100011e5-100011e9
 * thunk to: FUN_1000ae95
 */

FARPROC __cdecl thunk_FUN_1000ae95(HMODULE param_1,LPCSTR param_2)

{
  undefined1 auStack_20c [256];
  CHAR aCStack_10c [256];
  DWORD DStack_c;
  FARPROC pFStack_8;
  
  pFStack_8 = GetProcAddress(param_1,param_2);
  if (pFStack_8 == (FARPROC)0x0) {
    DStack_c = GetModuleFileNameA(param_1,aCStack_10c,0x100);
    FUN_1000bbe0(auStack_20c,(byte *)s_Function_cannot_be_loaded_dynami_1002dfa8);
    thunk_FUN_10009e58(auStack_20c,0x1d,auStack_20c);
  }
  return pFStack_8;
}



/* ==== thunk_FUN_1000ae1d @ 10001208 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000ae1d(void)
 * body: 10001208-1000120c
 * thunk to: FUN_1000ae1d
 */

undefined4 thunk_FUN_1000ae1d(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000ae1d();
  return uVar1;
}



/* ==== thunk_FUN_1000285e @ 10001212 ==== 
 * signature: undefined __cdecl thunk_FUN_1000285e(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10001212-10001216
 * thunk to: FUN_1000285e
 */

void __cdecl thunk_FUN_1000285e(int param_1,undefined4 param_2,undefined4 *param_3)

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



/* ==== thunk_FUN_10001a02 @ 1000121c ==== 
 * signature: undefined __stdcall thunk_FUN_10001a02(void)
 * body: 1000121c-10001220
 * thunk to: FUN_10001a02
 */

void thunk_FUN_10001a02(void)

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
  
  if (DAT_1003a2c0 != (HWND)0x0) {
    if ((DAT_1003a2b4 != (HANDLE)0x0) && (DVar1 = WaitForSingleObject(DAT_1003a2b4,0), DVar1 != 0))
    {
      return;
    }
    iStack_8c = 0;
    for (puStack_88 = DAT_10032690; puStack_88 != (undefined4 *)0x0;
        puStack_88 = (undefined4 *)puStack_88[0xe]) {
      pHStack_8 = GetDlgItem(DAT_1003a2c0,0x3e9);
      _memset(auStack_78,0,0x18);
      auStack_78[0] = 1;
      uStack_70 = *puStack_88;
      WStack_90 = SendMessageA(pHStack_8,0x100d,0xffffffff,(LPARAM)auStack_78);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002cebc);
      uStack_1b0 = DAT_1002ca64;
      pcStack_1a4 = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_1b8);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002cec4);
      uStack_1d8 = DAT_1002ca80;
      pcStack_1cc = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_1e0);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002cecc);
      uStack_200 = DAT_1002ca9c;
      pcStack_1f4 = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_208);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002ced4);
      uStack_228 = DAT_1002cab8;
      pcStack_21c = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_230);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002cedc);
      uStack_250 = DAT_1002cad4;
      pcStack_244 = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_258);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002cee4);
      uStack_278 = DAT_1002caf0;
      pcStack_26c = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_280);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002ceec);
      uStack_2a0 = DAT_1002cb0c;
      pcStack_294 = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_2a8);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002cef4);
      uStack_2c8 = DAT_1002cb28;
      pcStack_2bc = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_2d0);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002cefc);
      uStack_2f0 = DAT_1002cb44;
      pcStack_2e4 = acStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_90,(LPARAM)auStack_2f8);
      iStack_8c = iStack_8c + 1;
    }
    iStack_8c = 0;
    for (puStack_c = DAT_10032670; puStack_c != (undefined4 *)0x0;
        puStack_c = (undefined4 *)puStack_c[0x16]) {
      _memset(auStack_78,0,0x18);
      auStack_78[0] = 1;
      uStack_70 = *puStack_c;
      lParam = auStack_78;
      WVar5 = 0xffffffff;
      UVar4 = 0x100d;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      WStack_90 = SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)lParam);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002cf04);
      uStack_318 = DAT_1002cb7c;
      pcStack_30c = acStack_5c;
      puVar6 = auStack_320;
      UVar4 = 0x102e;
      WVar5 = WStack_90;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002cf0c);
      uStack_340 = DAT_1002cb98;
      pcStack_334 = acStack_5c;
      puVar6 = auStack_348;
      UVar4 = 0x102e;
      WVar5 = WStack_90;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002cf14);
      uStack_368 = DAT_1002cbb4;
      pcStack_35c = acStack_5c;
      puVar6 = auStack_370;
      UVar4 = 0x102e;
      WVar5 = WStack_90;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      FUN_1000bbe0(acStack_5c,(byte *)s__6_3f_1002cf1c);
      uStack_390 = DAT_1002cbd0;
      pcStack_384 = acStack_5c;
      puVar6 = auStack_398;
      UVar4 = 0x102e;
      WVar5 = WStack_90;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      acStack_190[0] = '\0';
      iStack_8c = 0;
      for (puStack_88 = DAT_10032690; puStack_88 != (undefined4 *)0x0;
          puStack_88 = (undefined4 *)puStack_88[0xe]) {
        iStack_84 = puStack_c[3] - puStack_88[2];
        iStack_80 = puStack_c[4] - puStack_88[3];
        iStack_7c = puStack_c[5] - puStack_88[4];
        thunk_FUN_100019a6(&iStack_84);
        FUN_1000bbe0(acStack_5c,(byte *)s__6_3f__1002cf24);
        sVar3 = _strlen(acStack_190);
        _strncat(acStack_190,acStack_5c,0xff - sVar3);
        iStack_8c = iStack_8c + 1;
      }
      uStack_3b8 = DAT_1002cbec;
      pcStack_3ac = acStack_190;
      puVar6 = auStack_3c0;
      UVar4 = 0x102e;
      WVar5 = WStack_90;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      acStack_190[0] = '\0';
      iStack_8c = 0;
      for (iStack_60 = puStack_c[0x13]; iStack_60 != 0; iStack_60 = *(int *)(iStack_60 + 0x10)) {
        FUN_1000bbe0(acStack_5c,(byte *)s___x__x___x___1002cf2c);
        sVar3 = _strlen(acStack_190);
        _strncat(acStack_190,acStack_5c,0xff - sVar3);
        iStack_8c = iStack_8c + 1;
      }
      uStack_3e0 = DAT_1002cc08;
      pcStack_3d4 = acStack_190;
      puVar6 = auStack_3e8;
      UVar4 = 0x102e;
      WVar5 = WStack_90;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      iStack_8c = iStack_8c + 1;
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== _SND_fn_vLaunchSupervisater@4 @ 1000122b ==== 
 * signature: undefined __stdcall _SND_fn_vLaunchSupervisater@4(undefined4 * param_1)
 * body: 1000122b-1000122f
 * thunk to: FUN_10007be7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _SND_fn_vLaunchSupervisater_4(undefined4 *param_1)

{
                    /* 0x122b  3  _SND_fn_vLaunchSupervisater@4 */
  thunk_FUN_1000af02((HMODULE)*param_1);
  if ((DAT_1003a2d4 != 0) && (DAT_1003a2b0 == (HANDLE)0x0)) {
    InitCommonControls();
    DAT_1003a2b4 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    _DAT_1003a2bc = param_1[1];
    DAT_1003a2ac = thunk_FUN_10009dd4();
    DAT_1003a2b0 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_10007ab7,(LPVOID)0x0,0,
                                &DAT_1003a2b8);
  }
  return;
}



/* ==== thunk_FUN_100048e1 @ 10001230 ==== 
 * signature: undefined __stdcall thunk_FUN_100048e1(void)
 * body: 10001230-10001234
 * thunk to: FUN_100048e1
 */

void thunk_FUN_100048e1(void)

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
  
  if (DAT_1003a2b4 != (HANDLE)0x0) {
    WaitForSingleObject(DAT_1003a2b4,0xffffffff);
  }
  uStack_10 = *(undefined4 *)(DAT_1003266c + 0xc + DAT_1002ceb8 * 0x90);
  FUN_1000bbe0(aCStack_60,(byte *)s__d__d_1002d134);
  SetDlgItemTextA(DAT_1003a2d0,0x412,aCStack_60);
  pHStack_8 = GetDlgItem(DAT_1003a2d0,0x40b);
  iStack_80 = 0;
  pvStack_c = *(HGLOBAL *)(DAT_1003266c + DAT_1002ceb8 * 0x90);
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
        FUN_1000bbe0(aCStack_60,&DAT_1002d13c);
        pCStack_94 = aCStack_60;
        pvStack_88 = pvStack_c;
        LStack_b0 = SendMessageA(pHStack_8,0x1007,0,(LPARAM)&uStack_a8);
        *(undefined4 *)((int)pvStack_c + 0x24) = 1;
      }
      _memset(auStack_78,0,0x18);
      auStack_78[0] = 1;
      pvStack_70 = pvStack_c;
      WStack_b4 = SendMessageA(pHStack_8,0x100d,0xffffffff,(LPARAM)auStack_78);
      FUN_1000bbe0(aCStack_60,&DAT_1002d144);
      uStack_d4 = DAT_1002ce60;
      pCStack_c8 = aCStack_60;
      SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_dc);
      FUN_1000bbe0(aCStack_60,&DAT_1002d150);
      uStack_fc = DAT_1002ce0c;
      pCStack_f0 = aCStack_60;
      SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_104);
      FUN_1000bbe0(aCStack_60,(byte *)s__d__d__0x_x__1002d154);
      uStack_124 = DAT_1002ce28;
      pCStack_118 = aCStack_60;
      SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_12c);
      FUN_1000bbe0(aCStack_60,&DAT_1002d170);
      uStack_14c = DAT_1002ce44;
      pCStack_140 = aCStack_60;
      SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_154);
      FUN_1000bbe0(aCStack_60,&DAT_1002d174);
      uStack_174 = DAT_1002ce7c;
      pCStack_168 = aCStack_60;
      SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_17c);
      if (*(int *)((int)pvStack_c + 0xc) == 0) {
        FUN_1000bbe0(aCStack_60,&DAT_1002d188);
        uStack_1ec = DAT_1002ce98;
        pCStack_1e0 = aCStack_60;
        SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_1f4);
        FUN_1000bbe0(aCStack_60,&DAT_1002d18c);
        uStack_214 = DAT_1002ceb4;
        pCStack_208 = aCStack_60;
        SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_21c);
      }
      else {
        FUN_1000bbe0(aCStack_60,&DAT_1002d178);
        uStack_19c = DAT_1002ce98;
        pCStack_190 = aCStack_60;
        SendMessageA(pHStack_8,0x102e,WStack_b4,(LPARAM)auStack_1a4);
        FUN_1000bbe0(aCStack_60,&DAT_1002d180);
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
  if (DAT_1003a2b4 != (HANDLE)0x0) {
    ReleaseMutex(DAT_1003a2b4);
  }
  return;
}



/* ==== thunk_FUN_1000af02 @ 10001235 ==== 
 * signature: undefined __cdecl thunk_FUN_1000af02(HMODULE param_1)
 * body: 10001235-10001239
 * thunk to: FUN_1000af02
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_1000af02(HMODULE param_1)

{
  if (DAT_1003bdb0 == 0) {
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc40 = thunk_FUN_10009e7d;
    }
    else {
      DAT_1003bc40 = thunk_FUN_1000ae95(param_1,s__SND_fn_vDisplayError_8_1002d4f8);
      if (DAT_1003bc40 == (FARPROC)0x0) {
        DAT_1003bc40 = thunk_FUN_10009e7d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc44 = thunk_FUN_10009ead;
    }
    else {
      DAT_1003bc44 = thunk_FUN_1000ae95(param_1,s__SND_fn_vDisplayErrorEx_12_1002d510);
      if (DAT_1003bc44 == (FARPROC)0x0) {
        DAT_1003bc44 = thunk_FUN_10009ead;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc48 = thunk_FUN_10009ed4;
    }
    else {
      DAT_1003bc48 = thunk_FUN_1000ae95(param_1,s__SND_fn_iErreurInit_4_1002d530);
      if (DAT_1003bc48 == (FARPROC)0x0) {
        DAT_1003bc48 = thunk_FUN_10009ed4;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc4c = thunk_FUN_10009f10;
    }
    else {
      DAT_1003bc4c = thunk_FUN_1000ae95(param_1,s___snd_assert_12_1002d548);
      if (DAT_1003bc4c == (FARPROC)0x0) {
        DAT_1003bc4c = thunk_FUN_10009f10;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc50 = thunk_FUN_10009f37;
    }
    else {
      DAT_1003bc50 = thunk_FUN_1000ae95(param_1,s__snd_erreur_init_4_1002d558);
      if (DAT_1003bc50 == (FARPROC)0x0) {
        DAT_1003bc50 = thunk_FUN_10009f37;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc28 = thunk_FUN_10009d6a;
    }
    else {
      DAT_1003bc28 = thunk_FUN_1000ae95(param_1,s__SND_fn_vGetHModuleMpeg_0_1002d440);
      if (DAT_1003bc28 == (FARPROC)0x0) {
        DAT_1003bc28 = thunk_FUN_10009d6a;
      }
    }
    _DAT_1003bda0 = thunk_FUN_10009d50();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc2c = thunk_FUN_10009d96;
    }
    else {
      DAT_1003bc2c = thunk_FUN_1000ae95(param_1,s__SND_fn_vGetHModuleWav_0_1002d460);
      if (DAT_1003bc2c == (FARPROC)0x0) {
        DAT_1003bc2c = thunk_FUN_10009d96;
      }
    }
    _DAT_1003bd98 = thunk_FUN_10009d7c();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc30 = thunk_FUN_10009dc2;
    }
    else {
      DAT_1003bc30 = thunk_FUN_1000ae95(param_1,s__SND_fn_vGetHModuleCd_0_1002d480);
      if (DAT_1003bc30 == (FARPROC)0x0) {
        DAT_1003bc30 = thunk_FUN_10009dc2;
      }
    }
    _DAT_1003bd9c = thunk_FUN_10009da8();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc38 = thunk_FUN_10009e1a;
    }
    else {
      DAT_1003bc38 = thunk_FUN_1000ae95(param_1,s__SND_fn_vGetHModuleAdpcm_0_1002d4b8);
      if (DAT_1003bc38 == (FARPROC)0x0) {
        DAT_1003bc38 = thunk_FUN_10009e1a;
      }
    }
    _DAT_1003bda8 = thunk_FUN_10009e00();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc3c = thunk_FUN_10009e46;
    }
    else {
      DAT_1003bc3c = thunk_FUN_1000ae95(param_1,s__SND_fn_vGetHModuleRecord_0_1002d4d8);
      if (DAT_1003bc3c == (FARPROC)0x0) {
        DAT_1003bc3c = thunk_FUN_10009e46;
      }
    }
    _DAT_1003bdac = thunk_FUN_10009e2c();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd78 = thunk_FUN_1000ad1f;
    }
    else {
      DAT_1003bd78 = thunk_FUN_1000ae95(param_1,s__dbgSND_fn_bGetAskedTheme_8_1002de50);
      if (DAT_1003bd78 == (FARPROC)0x0) {
        DAT_1003bd78 = thunk_FUN_1000ad1f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd7c = thunk_FUN_1000ad5b;
    }
    else {
      DAT_1003bd7c = thunk_FUN_1000ae95(param_1,s__dbgSND_fn_bGetThemePosition_12_1002de70);
      if (DAT_1003bd7c == (FARPROC)0x0) {
        DAT_1003bd7c = thunk_FUN_1000ad5b;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd80 = thunk_FUN_1000ad9b;
    }
    else {
      DAT_1003bd80 = thunk_FUN_1000ae95(param_1,s__dbgSND_fn_vGetInfoForObjectSoun_1002de90);
      if (DAT_1003bd80 == (FARPROC)0x0) {
        DAT_1003bd80 = thunk_FUN_1000ad9b;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd84 = thunk_FUN_1000adc2;
    }
    else {
      DAT_1003bd84 = thunk_FUN_1000ae95(param_1,s__dbgSND_fn_lGetSizeOfSoundParam__1002deb8);
      if (DAT_1003bd84 == (FARPROC)0x0) {
        DAT_1003bd84 = thunk_FUN_1000adc2;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd88 = thunk_FUN_1000adf6;
    }
    else {
      DAT_1003bd88 = thunk_FUN_1000ae95(param_1,s__SND_fn_vSetResNameCallback_4_1002dee0);
      if (DAT_1003bd88 == (FARPROC)0x0) {
        DAT_1003bd88 = thunk_FUN_1000adf6;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd8c = thunk_FUN_1000ae1d;
    }
    else {
      DAT_1003bd8c = thunk_FUN_1000ae95(param_1,s__SND_fn_czGetResNameFromEdId_4_1002df00);
      if (DAT_1003bd8c == (FARPROC)0x0) {
        DAT_1003bd8c = thunk_FUN_1000ae1d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd90 = thunk_FUN_1000ae55;
    }
    else {
      DAT_1003bd90 = thunk_FUN_1000ae95(param_1,s__dbgSND_fn_bSetResourceStaticVol_1002df20);
      if (DAT_1003bd90 == (FARPROC)0x0) {
        DAT_1003bd90 = thunk_FUN_1000ae55;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd94 = thunk_FUN_1000ae83;
    }
    else {
      DAT_1003bd94 = thunk_FUN_1000ae95(param_1,s__dbgSND_fn_rGetDopplerFactor_0_1002df48);
      if (DAT_1003bd94 == (FARPROC)0x0) {
        DAT_1003bd94 = thunk_FUN_1000ae83;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc34 = thunk_FUN_10009dee;
    }
    else {
      DAT_1003bc34 = thunk_FUN_1000ae95(param_1,s__SND_fn_vGetHModuleDbg_0_1002d498);
      if (DAT_1003bc34 == (FARPROC)0x0) {
        DAT_1003bc34 = thunk_FUN_10009dee;
      }
    }
    _DAT_1003bda4 = thunk_FUN_10009dd4();
    DAT_1003bdb0 = 1;
  }
  return;
}



/* ==== dbgSND_fn_vKillEventToObject @ 10001249 ==== 
 * signature: undefined __stdcall dbgSND_fn_vKillEventToObject(undefined4 param_1, undefined4 param_2)
 * body: 10001249-1000124d
 * note: __stdcall dbgSND_fn_vKillEventToObject,8
 */

/* __stdcall dbgSND_fn_vKillEventToObject,8 */

void dbgSND_fn_vKillEventToObject(int param_1,int param_2)

{
                    /* 0x1249  14  _dbgSND_fn_vKillEventToObject@8 */
  thunk_FUN_10006e06(param_1,param_2);
  return;
}



/* ==== dbgSND_fn_vAddVolumeLine @ 1000125d ==== 
 * signature: undefined __stdcall dbgSND_fn_vAddVolumeLine(undefined4 param_1)
 * body: 1000125d-10001261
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
  
                    /* 0x125d  11  _dbgSND_fn_vAddVolumeLine@4 */
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    if (DAT_1003a314 == 0) {
      DAT_10032680 = (undefined4 *)0x0;
      DAT_10032684 = (undefined4 *)0x0;
      DAT_10032688 = 0;
      DAT_1003a314 = 1;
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
    puVar2[3] = DAT_10032684;
    puVar2[4] = &DAT_10032680;
    puVar1 = puVar2;
    if (DAT_10032680 != (undefined4 *)0x0) {
      DAT_10032684[2] = puVar2;
      puVar1 = DAT_10032680;
    }
    DAT_10032680 = puVar1;
    DAT_10032688 = DAT_10032688 + 1;
    DAT_10032684 = puVar2;
    *puVar2 = param_1;
    puVar2[1] = 0x7f;
    if (DAT_1003a2cc != (HWND)0x0) {
      _memset(&uStack_9c,0,0x28);
      uStack_9c = 5;
      uStack_98 = 0;
      uStack_94 = 0;
      FUN_1000bbe0(auStack_74,&DAT_1002d284);
      puStack_88 = auStack_74;
      uStack_7c = param_1;
      puVar2 = &uStack_9c;
      WVar5 = 0;
      UVar4 = 0x1007;
      pHVar3 = GetDlgItem(DAT_1003a2cc,0x3f2);
      SendMessageA(pHVar3,UVar4,WVar5,(LPARAM)puVar2);
      _memset(auStack_24,0,0x20);
      FUN_1000bbe0(auStack_74,&DAT_1002d28c);
      puStack_18 = auStack_74;
      uStack_1c = DAT_1002cdd0;
      uStack_10 = 1;
      auStack_24[0] = 0xe;
      puVar2 = auStack_24;
      WVar5 = 1;
      UVar4 = 0x101b;
      pHVar3 = GetDlgItem(DAT_1003a2cc,0x3f2);
      DAT_1002cdd4 = SendMessageA(pHVar3,UVar4,WVar5,(LPARAM)puVar2);
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== thunk_FUN_1000acfb @ 10001280 ==== 
 * signature: undefined __stdcall thunk_FUN_1000acfb(undefined4 param_1, undefined4 param_2)
 * body: 10001280-10001284
 * thunk to: FUN_1000acfb
 */

void thunk_FUN_1000acfb(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bd78 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd78)(param_1,param_2);
  return;
}



/* ==== dbgSND_fn_vSetParVoiceSample @ 1000128a ==== 
 * signature: undefined __stdcall dbgSND_fn_vSetParVoiceSample(int param_1, undefined4 param_2)
 * body: 1000128a-1000128e
 * note: __stdcall dbgSND_fn_vSetParVoiceSample,8
 */

/* __stdcall dbgSND_fn_vSetParVoiceSample,8 */

void dbgSND_fn_vSetParVoiceSample(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piStack_10;
  
                    /* 0x128a  23  _dbgSND_fn_vSetParVoiceSample@8 */
  bVar1 = false;
  if (DAT_1003a2d4 != 0) {
    for (piStack_10 = DAT_1003a2a0; piStack_10 != (int *)0x0; piStack_10 = (int *)piStack_10[0x16])
    {
      if (*piStack_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      FUN_1000c150(piStack_10 + 3,param_2,8);
    }
  }
  return;
}



/* ==== dbgSND_fn_vLoadBank @ 1000128f ==== 
 * signature: undefined __stdcall dbgSND_fn_vLoadBank(void)
 * body: 1000128f-10001293
 * note: __stdcall dbgSND_fn_vLoadBank,4
 */

/* __stdcall dbgSND_fn_vLoadBank,4 */

void dbgSND_fn_vLoadBank(void)

{
                    /* 0x128f  17  _dbgSND_fn_vLoadBank@4 */
  return;
}



/* ==== dbgSND_fn_vInitListesSxdVirtual @ 10001294 ==== 
 * signature: undefined __stdcall dbgSND_fn_vInitListesSxdVirtual(undefined4 param_1, char * param_2)
 * body: 10001294-10001298
 * note: __stdcall dbgSND_fn_vInitListesSxdVirtual,8
 */

/* __stdcall dbgSND_fn_vInitListesSxdVirtual,8 */

void dbgSND_fn_vInitListesSxdVirtual(undefined4 param_1,char *param_2)

{
                    /* 0x1294  13  _dbgSND_fn_vInitListesSxdVirtual@8 */
  if (DAT_1003a2b4 != (HANDLE)0x0) {
    WaitForSingleObject(DAT_1003a2b4,0xffffffff);
  }
  if (DAT_1003a318 == 0) {
    DAT_1003266c = GlobalAlloc(0,0x90);
  }
  else {
    DAT_1003266c = GlobalReAlloc(DAT_1003266c,(DAT_1003a318 + 1) * 0x90,2);
  }
  *(undefined4 *)((int)DAT_1003266c + DAT_1003a318 * 0x90 + 0xc) = param_1;
  _strncpy((char *)((int)DAT_1003266c + DAT_1003a318 * 0x90 + 0x10),param_2,0x7f);
  DAT_1003a318 = DAT_1003a318 + 1;
  if (DAT_1003a2b4 != (HANDLE)0x0) {
    ReleaseMutex(DAT_1003a2b4);
  }
  return;
}



/* ==== dbgSND_fn_vKillMicro @ 10001299 ==== 
 * signature: undefined __stdcall dbgSND_fn_vKillMicro(int param_1)
 * body: 10001299-1000129d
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
  
                    /* 0x1299  15  _dbgSND_fn_vKillMicro@4 */
  bVar1 = false;
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    for (piStack_8 = DAT_10032690; piStack_8 != (int *)0x0; piStack_8 = (int *)piStack_8[0xe]) {
      if (*piStack_8 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      if (DAT_1003a2c0 != (HWND)0x0) {
        _memset(auStack_20,0,0x18);
        auStack_20[0] = 1;
        iStack_18 = param_1;
        lParam_00 = 0;
        lParam = auStack_20;
        WVar4 = 0xffffffff;
        UVar3 = 0x100d;
        pHVar2 = GetDlgItem(DAT_1003a2c0,0x3e9);
        WVar4 = SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
        UVar3 = 0x1008;
        pHVar2 = GetDlgItem(DAT_1003a2c0,0x3e9);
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
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== thunk_FUN_10001960 @ 100012ad ==== 
 * signature: int __cdecl thunk_FUN_10001960(int param_1, int param_2)
 * body: 100012ad-100012b1
 * thunk to: FUN_10001960
 */

int __cdecl thunk_FUN_10001960(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000ba00(param_1);
  iVar2 = FUN_1000ba00(param_2);
  if (iVar1 < iVar2) {
    iVar2 = (iVar1 >> 1) + iVar2;
  }
  else {
    iVar2 = iVar1 + (iVar2 >> 1);
  }
  return iVar2;
}



/* ==== dbgSND_fn_vDelVoiceSample @ 100012b2 ==== 
 * signature: undefined __stdcall dbgSND_fn_vDelVoiceSample(int param_1)
 * body: 100012b2-100012b6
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
  
                    /* 0x12b2  12  _dbgSND_fn_vDelVoiceSample@4 */
  bVar1 = false;
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    for (piStack_30 = DAT_1003a2a0; piStack_30 != (int *)0x0; piStack_30 = (int *)piStack_30[0x16])
    {
      if (*piStack_30 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      if (DAT_1003a2c8 != (HWND)0x0) {
        _memset(auStack_1c,0,0x18);
        auStack_1c[0] = 1;
        iStack_14 = param_1;
        lParam_00 = 0;
        lParam = auStack_1c;
        WVar4 = 0xffffffff;
        UVar3 = 0x100d;
        pHVar2 = GetDlgItem(DAT_1003a2c8,0x3f2);
        WVar4 = SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
        UVar3 = 0x1008;
        pHVar2 = GetDlgItem(DAT_1003a2c8,0x3f2);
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
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== thunk_FUN_10009d50 @ 100012df ==== 
 * signature: undefined __stdcall thunk_FUN_10009d50(void)
 * body: 100012df-100012e3
 * thunk to: FUN_10009d50
 */

void thunk_FUN_10009d50(void)

{
  if (DAT_1003bc28 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc28)();
  return;
}



/* ==== thunk_FUN_100044f5 @ 100012e4 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100044f5(HWND param_1, uint param_2, ushort param_3)
 * body: 100012e4-100012e8
 * thunk to: FUN_100044f5
 */

undefined4 thunk_FUN_100044f5(HWND param_1,uint param_2,ushort param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100044f5(param_1,param_2,param_3);
  return uVar1;
}



/* ==== thunk_FUN_100041ed @ 100012f8 ==== 
 * signature: undefined __stdcall thunk_FUN_100041ed(void)
 * body: 100012f8-100012fc
 * thunk to: FUN_100041ed
 */

void thunk_FUN_100041ed(void)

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
  
  if ((DAT_1003a2c8 != (HWND)0x0) &&
     ((DAT_1003a2b4 == (HANDLE)0x0 || (DVar1 = WaitForSingleObject(DAT_1003a2b4,0), DVar1 == 0)))) {
    iStack_78 = 0;
    for (puStack_c = DAT_1003a2a0; puStack_c != (undefined4 *)0x0;
        puStack_c = (undefined4 *)puStack_c[0x16]) {
      pHStack_8 = GetDlgItem(DAT_1003a2c8,0x3f2);
      _memset(auStack_74,0,0x18);
      auStack_74[0] = 1;
      uStack_6c = *puStack_c;
      WStack_7c = SendMessageA(pHStack_8,0x100d,0xffffffff,(LPARAM)auStack_74);
      FUN_1000bbe0((undefined1 *)auStack_5c,&DAT_1002d0e0);
      uStack_9c = DAT_1002ccf4;
      puStack_90 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_a4);
      FUN_1000bbe0((undefined1 *)auStack_5c,&DAT_1002d0e4);
      uStack_c4 = DAT_1002cd10;
      puStack_b8 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_cc);
      FUN_1000bbe0((undefined1 *)auStack_5c,&DAT_1002d0e8);
      uStack_ec = DAT_1002cd2c;
      puStack_e0 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_f4);
      if (puStack_c[0x15] == 0) {
        puStack_19c = (uint *)&DAT_1002d0f0;
      }
      else {
        puStack_19c = (uint *)&DAT_1002d0ec;
      }
      FUN_1000bfb0(auStack_5c,puStack_19c);
      uStack_114 = DAT_1002cd48;
      puStack_108 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_11c);
      FUN_1000bbe0((undefined1 *)auStack_5c,&DAT_1002d0f4);
      uStack_13c = DAT_1002cd64;
      puStack_130 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_144);
      FUN_1000bbe0((undefined1 *)auStack_5c,&DAT_1002d0f8);
      uStack_164 = DAT_1002cd80;
      puStack_158 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_16c);
      FUN_1000bbe0((undefined1 *)auStack_5c,(byte *)s__3_2f_1002d0fc);
      uStack_18c = DAT_1002cd9c;
      puStack_180 = auStack_5c;
      SendMessageA(pHStack_8,0x102e,WStack_7c,(LPARAM)auStack_194);
      iStack_78 = iStack_78 + 1;
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== thunk_FUN_10009e7d @ 10001316 ==== 
 * signature: undefined __stdcall thunk_FUN_10009e7d(void)
 * body: 10001316-1000131a
 * thunk to: FUN_10009e7d
 */

void thunk_FUN_10009e7d(void)

{
  FUN_10009e7d();
  return;
}



/* ==== thunk_FUN_100029c7 @ 1000131b ==== 
 * signature: undefined __cdecl thunk_FUN_100029c7(int param_1, int param_2)
 * body: 1000131b-1000131f
 * thunk to: FUN_100029c7
 */

void __cdecl thunk_FUN_100029c7(int param_1,int param_2)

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



/* ==== thunk_FUN_10006e06 @ 10001325 ==== 
 * signature: undefined __stdcall thunk_FUN_10006e06(int param_1, int param_2)
 * body: 10001325-10001329
 * thunk to: FUN_10006e06
 */

void thunk_FUN_10006e06(int param_1,int param_2)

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
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    for (piStack_2c = DAT_10032670; piStack_2c != (int *)0x0; piStack_2c = (int *)piStack_2c[0x16])
    {
      if (*piStack_2c == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      thunk_FUN_100029c7((int)piStack_2c,param_2);
      if ((piStack_2c[0x15] == 0) && (DAT_1003a2e0 != 0)) {
        if (DAT_1003a2c0 != (HWND)0x0) {
          _memset(auStack_1c,0,0x18);
          auStack_1c[0] = 1;
          iStack_14 = param_1;
          lParam_00 = 0;
          lParam = auStack_1c;
          WVar4 = 0xffffffff;
          UVar3 = 0x100d;
          pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
          WVar4 = SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
          UVar3 = 0x1008;
          pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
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
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== thunk_FUN_10009e46 @ 1000132f ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009e46(void)
 * body: 1000132f-10001333
 * thunk to: FUN_10009e46
 */

undefined4 thunk_FUN_10009e46(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009e46();
  return uVar1;
}



/* ==== thunk_FUN_10009e1a @ 10001334 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009e1a(void)
 * body: 10001334-10001338
 * thunk to: FUN_10009e1a
 */

undefined4 thunk_FUN_10009e1a(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009e1a();
  return uVar1;
}



/* ==== thunk_FUN_10002b00 @ 10001343 ==== 
 * signature: undefined __stdcall thunk_FUN_10002b00(void)
 * body: 10001343-10001347
 * thunk to: FUN_10002b00
 */

void thunk_FUN_10002b00(void)

{
  DAT_1003c400 = 0;
  DAT_1003c404 = 0;
  DAT_1003c408 = 0;
  DAT_1003c40c = 0;
  DAT_1003c410 = 0;
  DAT_1003c414 = 0;
  return;
}



/* ==== dbgSND_fn_vSetProcessTimeSample @ 10001348 ==== 
 * signature: undefined __stdcall dbgSND_fn_vSetProcessTimeSample(void)
 * body: 10001348-1000134c
 * note: __stdcall dbgSND_fn_vSetProcessTimeSample,4
 */

/* __stdcall dbgSND_fn_vSetProcessTimeSample,4 */

void dbgSND_fn_vSetProcessTimeSample(void)

{
  CHAR aCStack_104 [256];
  
                    /* 0x1348  26  _dbgSND_fn_vSetProcessTimeSample@4 */
  if ((DAT_1003a2d4 != 0) && (DAT_1003a2c8 != (HWND)0x0)) {
    __ftol();
    FUN_1000bbe0(aCStack_104,(byte *)s__d_1000_1002d260);
    SetDlgItemTextA(DAT_1003a2c8,0x40e,aCStack_104);
  }
  return;
}



/* ==== thunk_FUN_10004eed @ 10001352 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004eed(HWND param_1, uint param_2, ushort param_3)
 * body: 10001352-10001356
 * thunk to: FUN_10004eed
 */

undefined4 thunk_FUN_10004eed(HWND param_1,uint param_2,ushort param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10004eed(param_1,param_2,param_3);
  return uVar1;
}



/* ==== dbgSND_fn_vAddEventToObject @ 1000135c ==== 
 * signature: undefined __stdcall dbgSND_fn_vAddEventToObject(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000135c-10001360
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
  
                    /* 0x135c  7  _dbgSND_fn_vAddEventToObject@16 */
  iStack_68 = 0;
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    if (DAT_1003a2dc == 0) {
      DAT_1003a2dc = 1;
      DAT_10032670 = (int *)0x0;
      DAT_10032674 = (int *)0x0;
      DAT_10032678 = 0;
    }
    iStack_64 = 0;
    for (piStack_98 = DAT_10032670; piStack_98 != (int *)0x0; piStack_98 = (int *)piStack_98[0x16])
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
      _Dst[0x17] = (int)DAT_10032674;
      _Dst[0x18] = (int)&DAT_10032670;
      piVar1 = _Dst;
      if (DAT_10032670 != (int *)0x0) {
        DAT_10032674[0x16] = (int)_Dst;
        piVar1 = DAT_10032670;
      }
      DAT_10032670 = piVar1;
      DAT_10032678 = DAT_10032678 + 1;
      DAT_10032674 = _Dst;
      thunk_FUN_1000285e((int)_Dst,param_3,param_4);
      if (DAT_1003a2c0 != (HWND)0x0) {
        _memset(&uStack_90,0,0x28);
        uStack_90 = 5;
        uStack_8c = 0;
        uStack_88 = 0;
        thunk_FUN_1000ad6f(param_1,param_2,auStack_60,9);
        uStack_57 = 0;
        FUN_1000bbe0(auStack_54,(byte *)s_0x_x___s__1002d270);
        puStack_7c = auStack_54;
        iStack_70 = *_Dst;
        lParam = &uStack_90;
        wParam = 0;
        Msg = 0x1007;
        hWnd = GetDlgItem(DAT_1003a2c0,0x3ea);
        SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
      }
    }
    else {
      thunk_FUN_1000285e((int)piStack_98,param_3,param_4);
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== dbgSND_fn_vResumeVoiceSample @ 10001361 ==== 
 * signature: undefined __stdcall dbgSND_fn_vResumeVoiceSample(int param_1)
 * body: 10001361-10001365
 * note: __stdcall dbgSND_fn_vResumeVoiceSample,4
 */

/* __stdcall dbgSND_fn_vResumeVoiceSample,4 */

void dbgSND_fn_vResumeVoiceSample(int param_1)

{
  bool bVar1;
  int *piStack_10;
  
                    /* 0x1361  22  _dbgSND_fn_vResumeVoiceSample@4 */
  bVar1 = false;
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    for (piStack_10 = DAT_1003a2a0; piStack_10 != (int *)0x0; piStack_10 = (int *)piStack_10[0x16])
    {
      if (*piStack_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      piStack_10[0x15] = 0;
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== thunk_FUN_10009f10 @ 10001389 ==== 
 * signature: undefined __stdcall thunk_FUN_10009f10(void)
 * body: 10001389-1000138d
 * thunk to: FUN_10009f10
 */

void thunk_FUN_10009f10(void)

{
  FUN_10009f10();
  return;
}



/* ==== thunk_FUN_10009ed4 @ 1000138e ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009ed4(void)
 * body: 1000138e-10001392
 * thunk to: FUN_10009ed4
 */

undefined4 thunk_FUN_10009ed4(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009ed4();
  return uVar1;
}



/* ==== thunk_FUN_10009f37 @ 100013bb ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009f37(void)
 * body: 100013bb-100013bf
 * thunk to: FUN_10009f37
 */

undefined4 thunk_FUN_10009f37(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009f37();
  return uVar1;
}



/* ==== thunk_FUN_10002208 @ 100013ca ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002208(HWND param_1, uint param_2, ushort param_3)
 * body: 100013ca-100013ce
 * thunk to: FUN_10002208
 */

undefined4 thunk_FUN_10002208(HWND param_1,uint param_2,ushort param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002208(param_1,param_2,param_3);
  return uVar1;
}



/* ==== thunk_FUN_10009d96 @ 100013cf ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009d96(void)
 * body: 100013cf-100013d3
 * thunk to: FUN_10009d96
 */

undefined4 thunk_FUN_10009d96(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009d96();
  return uVar1;
}



/* ==== thunk_FUN_1000adfd @ 100013d4 ==== 
 * signature: undefined __stdcall thunk_FUN_1000adfd(undefined4 param_1)
 * body: 100013d4-100013d8
 * thunk to: FUN_1000adfd
 */

void thunk_FUN_1000adfd(undefined4 param_1)

{
  if (DAT_1003bd8c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd8c)(param_1);
  return;
}



/* ==== thunk_FUN_1000ad6f @ 100013d9 ==== 
 * signature: undefined __stdcall thunk_FUN_1000ad6f(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100013d9-100013dd
 * thunk to: FUN_1000ad6f
 */

void thunk_FUN_1000ad6f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1003bd80 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd80)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== thunk_FUN_1000ae83 @ 100013e8 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000ae83(void)
 * body: 100013e8-100013ec
 * thunk to: FUN_1000ae83
 */

undefined4 thunk_FUN_1000ae83(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000ae83();
  return uVar1;
}



/* ==== dbgSND_fn_bDoesSupervisaterSelectResource @ 100013f2 ==== 
 * signature: undefined4 __stdcall dbgSND_fn_bDoesSupervisaterSelectResource(void)
 * body: 100013f2-100013f6
 * note: __stdcall dbgSND_fn_bDoesSupervisaterSelectResource,0
 */

/* __stdcall dbgSND_fn_bDoesSupervisaterSelectResource,0 */

undefined4 dbgSND_fn_bDoesSupervisaterSelectResource(void)

{
  LRESULT LVar1;
  
                    /* 0x13f2  5  _dbgSND_fn_bDoesSupervisaterSelectResource@0 */
  if ((DAT_1003a2c4 != (HWND)0x0) &&
     (LVar1 = SendDlgItemMessageA(DAT_1003a2c4,0x408,0xf0,0,0), LVar1 == 1)) {
    return 1;
  }
  return 0;
}



/* ==== thunk_FUN_10005ddf @ 100013f7 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005ddf(HWND param_1, uint param_2, ushort param_3)
 * body: 100013f7-100013fb
 * thunk to: FUN_10005ddf
 */

undefined4 thunk_FUN_10005ddf(HWND param_1,uint param_2,ushort param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10005ddf(param_1,param_2,param_3);
  return uVar1;
}



/* ==== thunk_FUN_10009d7c @ 1000140b ==== 
 * signature: undefined __stdcall thunk_FUN_10009d7c(void)
 * body: 1000140b-1000140f
 * thunk to: FUN_10009d7c
 */

void thunk_FUN_10009d7c(void)

{
  if (DAT_1003bc2c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc2c)();
  return;
}



/* ==== dbgSND_fn_vUnLoadBank @ 1000141f ==== 
 * signature: undefined __stdcall dbgSND_fn_vUnLoadBank(void)
 * body: 1000141f-10001423
 * note: __stdcall dbgSND_fn_vUnLoadBank,4
 */

/* __stdcall dbgSND_fn_vUnLoadBank,4 */

void dbgSND_fn_vUnLoadBank(void)

{
                    /* 0x141f  28  _dbgSND_fn_vUnLoadBank@4 */
  return;
}



/* ==== thunk_FUN_10009dd4 @ 10001429 ==== 
 * signature: undefined __stdcall thunk_FUN_10009dd4(void)
 * body: 10001429-1000142d
 * thunk to: FUN_10009dd4
 */

void thunk_FUN_10009dd4(void)

{
  if (DAT_1003bc34 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc34)();
  return;
}



/* ==== thunk_FUN_10003090 @ 1000142e ==== 
 * signature: undefined __cdecl thunk_FUN_10003090(int param_1)
 * body: 1000142e-10001432
 * thunk to: FUN_10003090
 */

void __cdecl thunk_FUN_10003090(int param_1)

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
  
  if (DAT_1003a2c4 != (HWND)0x0) {
    pHStack_8 = GetDlgItem(DAT_1003a2c4,0x3f2);
    _memset(&uStack_80,0,0x28);
    uStack_80 = 5;
    uStack_7c = 0;
    uStack_78 = 0;
    FUN_1000bbe0(auStack_58,(byte *)s__02d__02d__02d__03d__d__1002cf74);
    puStack_6c = auStack_58;
    iStack_60 = param_1;
    if ((DAT_1003a2fc == 0) || (DAT_1003a308 <= DAT_1002ccb8)) {
      DAT_1003a308 = DAT_1003a308 + 1;
    }
    else {
      SendMessageA(pHStack_8,0x1008,0,0);
    }
    WStack_84 = SendMessageA(pHStack_8,0x1007,0,(LPARAM)&uStack_80);
    FUN_1000bbe0(auStack_58,(byte *)s_0x_x___d__1002cf8c);
    uStack_d8 = DAT_1002cc44;
    puStack_cc = auStack_58;
    SendMessageA(pHStack_8,0x102e,WStack_84,(LPARAM)auStack_e0);
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 1:
      FUN_1000bbe0(acStack_b8,&DAT_1002cf98);
      break;
    case 2:
      FUN_1000bbe0(acStack_b8,&DAT_1002cfa0);
      break;
    case 3:
      FUN_1000bbe0(acStack_b8,(byte *)s_STOP_ALL_1002cfa8);
      break;
    case 4:
      FUN_1000bbe0(acStack_b8,(byte *)s_STOP_N_GO_1002cfb4);
      break;
    case 5:
      FUN_1000bbe0(acStack_b8,(byte *)s_STOP_N_GO_CROSSFADE_1002cfc0);
      break;
    case 6:
      FUN_1000bbe0(acStack_b8,(byte *)s_XTRAPITCH_1002cfd4);
      break;
    case 7:
      FUN_1000bbe0(acStack_b8,(byte *)s_XTRAVOLUME_1002cfe0);
      break;
    case 8:
      FUN_1000bbe0(acStack_b8,(byte *)s_XTRAPAN_1002cfec);
      break;
    case 9:
      FUN_1000bbe0(acStack_b8,(byte *)s_EFFET_1002cff4);
      break;
    default:
      FUN_1000bbe0(acStack_b8,&DAT_1002d004);
      break;
    case 0xb:
      FUN_1000bbe0(acStack_b8,(byte *)s_CHNGVOL_1002cffc);
    }
    FUN_1000bbe0(auStack_58,(byte *)s__s__0x_x_Ox_x_1002d00c);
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
      _Source = (char *)thunk_FUN_1000adfd(**(undefined4 **)(param_1 + 0x1c));
      _strncpy(acStack_b8,_Source,_Count);
      FUN_1000bbe0(auStack_58,(byte *)s__s__0x_x_0x_x_1002d01c);
      uStack_128 = DAT_1002cc7c;
      puStack_11c = auStack_58;
      SendMessageA(pHStack_8,0x102e,WStack_84,(LPARAM)auStack_130);
      FUN_1000bbe0(auStack_58,&DAT_1002d02c);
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



/* ==== thunk_FUN_100034e4 @ 10001433 ==== 
 * signature: undefined4 __cdecl thunk_FUN_100034e4(short * param_1)
 * body: 10001433-10001437
 * thunk to: FUN_100034e4
 */

undefined4 __cdecl thunk_FUN_100034e4(short *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    uVar1 = 1;
  }
  else if ((DAT_1003a2f0 == 0) || (*(int *)(param_1 + 8) == DAT_10032668)) {
    if ((DAT_1003a2f4 == 0) || (*(int *)(param_1 + 0x10) == DAT_1003268c)) {
      if ((DAT_1003a2f8 == 0) || (*(int *)(param_1 + 0xc) == DAT_1003267c)) {
        if ((DAT_1003a300 != 0) && (iVar2 = thunk_FUN_10002d7e(*(int *)(param_1 + 8)), iVar2 != 0))
        {
          return 1;
        }
        if (((DAT_1003a304 != 0) && (*(int *)(param_1 + 0xe) != 0)) &&
           (iVar2 = thunk_FUN_10002f07(*(int *)(param_1 + 0xe)), iVar2 != 0)) {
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



/* ==== thunk_FUN_10009dee @ 10001451 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10009dee(void)
 * body: 10001451-10001455
 * thunk to: FUN_10009dee
 */

undefined4 thunk_FUN_10009dee(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10009dee();
  return uVar1;
}



/* ==== dbgSND_fn_vRefreshSupervisater @ 10001456 ==== 
 * signature: undefined __stdcall dbgSND_fn_vRefreshSupervisater(void)
 * body: 10001456-1000145a
 * note: __stdcall dbgSND_fn_vRefreshSupervisater,0
 */

/* __stdcall dbgSND_fn_vRefreshSupervisater,0 */

void dbgSND_fn_vRefreshSupervisater(void)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
                    /* 0x1456  21  _dbgSND_fn_vRefreshSupervisater@0 */
  if ((DAT_1003a2d4 != 0) && (DAT_1003a2c4 != (HWND)0x0)) {
    lParam = 0;
    wParam = 0;
    Msg = 0x1009;
    hWnd = GetDlgItem(DAT_1003a2c4,0x3f2);
    SendMessageA(hWnd,Msg,wParam,lParam);
    thunk_FUN_100035ad();
  }
  return;
}



/* ==== thunk_FUN_1000364c @ 10001460 ==== 
 * signature: undefined __cdecl thunk_FUN_1000364c(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 10001460-10001464
 * thunk to: FUN_1000364c
 */

void __cdecl
thunk_FUN_1000364c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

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
  if ((((DAT_1003a2f0 != uVar1) || (DAT_1003a2f4 != uVar3)) || (DAT_1003a2f8 != uVar5)) ||
     (((DAT_1003a2fc != uVar2 || (DAT_1003a300 != uVar4)) ||
      (bVar7 = DAT_1003a304 != uVar6, DAT_1003a2f0 = uVar1, DAT_1003a2f4 = uVar3,
      DAT_1003a2f8 = uVar5, DAT_1003a2fc = uVar2, DAT_1003a300 = uVar4, DAT_1003a304 = uVar6, bVar7)
      ))) {
    lParam = 0;
    wParam = 0;
    Msg = 0x1009;
    DAT_1003a2f0 = uVar1;
    DAT_1003a2f4 = uVar3;
    DAT_1003a2f8 = uVar5;
    DAT_1003a2fc = uVar2;
    DAT_1003a300 = uVar4;
    DAT_1003a304 = uVar6;
    hWnd = GetDlgItem(DAT_1003a2c4,0x3f2);
    SendMessageA(hWnd,Msg,wParam,lParam);
    thunk_FUN_100035ad();
  }
  return;
}



/* ==== thunk_FUN_10009da8 @ 1000146a ==== 
 * signature: undefined __stdcall thunk_FUN_10009da8(void)
 * body: 1000146a-1000146e
 * thunk to: FUN_10009da8
 */

void thunk_FUN_10009da8(void)

{
  if (DAT_1003bc30 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc30)();
  return;
}



/* ==== thunk_FUN_1000adc2 @ 10001474 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000adc2(void)
 * body: 10001474-10001478
 * thunk to: FUN_1000adc2
 */

undefined4 thunk_FUN_1000adc2(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000adc2();
  return uVar1;
}



/* ==== dbgSND_fn_pstGetSelectedResource @ 1000147e ==== 
 * signature: undefined4 __stdcall dbgSND_fn_pstGetSelectedResource(void)
 * body: 1000147e-10001482
 * note: __stdcall dbgSND_fn_pstGetSelectedResource,0
 */

/* __stdcall dbgSND_fn_pstGetSelectedResource,0 */

undefined4 dbgSND_fn_pstGetSelectedResource(void)

{
  undefined4 uVar1;
  
                    /* 0x147e  6  _dbgSND_fn_pstGetSelectedResource@0 */
  uVar1 = DAT_1003a2e8;
  if (DAT_1003a2c4 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== thunk_FUN_10002b41 @ 10001483 ==== 
 * signature: undefined __stdcall thunk_FUN_10002b41(void)
 * body: 10001483-10001487
 * thunk to: FUN_10002b41
 */

void thunk_FUN_10002b41(void)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_18 = DAT_1003c400;
  if (DAT_1003c400 == (HGLOBAL)0x0) {
    uStack_1c = (HGLOBAL)0x0;
  }
  else {
    uStack_1c = *(HGLOBAL *)((int)DAT_1003c400 + 4);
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
  uStack_c = DAT_1003c40c;
  if (DAT_1003c40c == (HGLOBAL)0x0) {
    uStack_24 = (HGLOBAL)0x0;
  }
  else {
    uStack_24 = *(HGLOBAL *)((int)DAT_1003c40c + 4);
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



/* ==== thunk_FUN_1000ad33 @ 1000148d ==== 
 * signature: undefined __stdcall thunk_FUN_1000ad33(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000148d-10001491
 * thunk to: FUN_1000ad33
 */

void thunk_FUN_1000ad33(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bd7c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd7c)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10001960 @ 10001960 ==== 
 * signature: int __cdecl FUN_10001960(int param_1, int param_2)
 * body: 10001960-100019a5
 */

int __cdecl FUN_10001960(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000ba00(param_1);
  iVar2 = FUN_1000ba00(param_2);
  if (iVar1 < iVar2) {
    iVar2 = (iVar1 >> 1) + iVar2;
  }
  else {
    iVar2 = iVar1 + (iVar2 >> 1);
  }
  return iVar2;
}



/* ==== FUN_100019a6 @ 100019a6 ==== 
 * signature: undefined __cdecl FUN_100019a6(int * param_1)
 * body: 100019a6-10001a01
 */

void __cdecl FUN_100019a6(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_1000ba00(*param_1);
  iVar2 = FUN_1000ba00(param_1[1]);
  iVar3 = FUN_1000ba00(param_1[2]);
  iVar1 = thunk_FUN_10001960(iVar1,iVar2);
  thunk_FUN_10001960(iVar1,iVar3);
  return;
}



/* ==== FUN_10001a02 @ 10001a02 ==== 
 * signature: undefined __stdcall FUN_10001a02(void)
 * body: 10001a02-10002207
 */

void FUN_10001a02(void)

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
  
  if (DAT_1003a2c0 != (HWND)0x0) {
    if ((DAT_1003a2b4 != (HANDLE)0x0) && (DVar1 = WaitForSingleObject(DAT_1003a2b4,0), DVar1 != 0))
    {
      return;
    }
    local_8c = 0;
    for (local_88 = DAT_10032690; local_88 != (undefined4 *)0x0;
        local_88 = (undefined4 *)local_88[0xe]) {
      local_8 = GetDlgItem(DAT_1003a2c0,0x3e9);
      _memset(local_78,0,0x18);
      local_78[0] = 1;
      local_70 = *local_88;
      local_90 = SendMessageA(local_8,0x100d,0xffffffff,(LPARAM)local_78);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002cebc);
      local_1b0 = DAT_1002ca64;
      local_1a4 = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_1b8);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002cec4);
      local_1d8 = DAT_1002ca80;
      local_1cc = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_1e0);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002cecc);
      local_200 = DAT_1002ca9c;
      local_1f4 = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_208);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002ced4);
      local_228 = DAT_1002cab8;
      local_21c = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_230);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002cedc);
      local_250 = DAT_1002cad4;
      local_244 = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_258);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002cee4);
      local_278 = DAT_1002caf0;
      local_26c = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_280);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002ceec);
      local_2a0 = DAT_1002cb0c;
      local_294 = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_2a8);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002cef4);
      local_2c8 = DAT_1002cb28;
      local_2bc = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_2d0);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002cefc);
      local_2f0 = DAT_1002cb44;
      local_2e4 = local_5c;
      SendMessageA(local_8,0x102e,local_90,(LPARAM)local_2f8);
      local_8c = local_8c + 1;
    }
    local_8c = 0;
    for (local_c = DAT_10032670; local_c != (undefined4 *)0x0; local_c = (undefined4 *)local_c[0x16]
        ) {
      _memset(local_78,0,0x18);
      local_78[0] = 1;
      local_70 = *local_c;
      lParam = local_78;
      WVar5 = 0xffffffff;
      UVar4 = 0x100d;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      local_90 = SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)lParam);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002cf04);
      local_318 = DAT_1002cb7c;
      local_30c = local_5c;
      puVar6 = local_320;
      UVar4 = 0x102e;
      WVar5 = local_90;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002cf0c);
      local_340 = DAT_1002cb98;
      local_334 = local_5c;
      puVar6 = local_348;
      UVar4 = 0x102e;
      WVar5 = local_90;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002cf14);
      local_368 = DAT_1002cbb4;
      local_35c = local_5c;
      puVar6 = local_370;
      UVar4 = 0x102e;
      WVar5 = local_90;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      FUN_1000bbe0(local_5c,(byte *)s__6_3f_1002cf1c);
      local_390 = DAT_1002cbd0;
      local_384 = local_5c;
      puVar6 = local_398;
      UVar4 = 0x102e;
      WVar5 = local_90;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      local_190[0] = '\0';
      local_8c = 0;
      for (local_88 = DAT_10032690; local_88 != (undefined4 *)0x0;
          local_88 = (undefined4 *)local_88[0xe]) {
        local_84 = local_c[3] - local_88[2];
        local_80 = local_c[4] - local_88[3];
        local_7c = local_c[5] - local_88[4];
        thunk_FUN_100019a6(&local_84);
        FUN_1000bbe0(local_5c,(byte *)s__6_3f__1002cf24);
        sVar3 = _strlen(local_190);
        _strncat(local_190,local_5c,0xff - sVar3);
        local_8c = local_8c + 1;
      }
      local_3b8 = DAT_1002cbec;
      local_3ac = local_190;
      puVar6 = local_3c0;
      UVar4 = 0x102e;
      WVar5 = local_90;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      local_190[0] = '\0';
      local_8c = 0;
      for (local_60 = local_c[0x13]; local_60 != 0; local_60 = *(int *)(local_60 + 0x10)) {
        FUN_1000bbe0(local_5c,(byte *)s___x__x___x___1002cf2c);
        sVar3 = _strlen(local_190);
        _strncat(local_190,local_5c,0xff - sVar3);
        local_8c = local_8c + 1;
      }
      local_3e0 = DAT_1002cc08;
      local_3d4 = local_190;
      puVar6 = local_3e8;
      UVar4 = 0x102e;
      WVar5 = local_90;
      pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar2,UVar4,WVar5,(LPARAM)puVar6);
      local_8c = local_8c + 1;
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_10002208 @ 10002208 ==== 
 * signature: undefined4 __stdcall FUN_10002208(HWND param_1, uint param_2, ushort param_3)
 * body: 10002208-1000280f
 */

undefined4 FUN_10002208(HWND param_1,uint param_2,ushort param_3)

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
      DAT_1003a2c0 = (HWND)0x0;
      EndDialog(param_1,0);
      return 0;
    }
  }
  else if (param_2 == 0x110) {
    DAT_1003a2c0 = param_1;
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
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    local_80 = 0;
    for (local_7c = DAT_10032690; local_7c != (int *)0x0; local_7c = (int *)local_7c[0xe]) {
      _memset(&local_a8,0,0x28);
      local_a8 = 5;
      local_a4 = 0;
      local_a0 = 0;
      FUN_1000bbe0(local_78,&DAT_1002cf3c);
      local_94 = local_78;
      local_88 = *local_7c;
      puVar5 = &local_a8;
      WVar4 = 0;
      UVar3 = 0x1007;
      pHVar1 = GetDlgItem(DAT_1003a2c0,0x3e9);
      SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)puVar5);
      local_80 = local_80 + 1;
    }
    local_80 = 0;
    for (local_ac = DAT_10032670; local_ac != (int *)0x0; local_ac = (int *)local_ac[0x16]) {
      _memset(&local_a8,0,0x28);
      local_a8 = 5;
      local_a4 = 0;
      local_a0 = 0;
      FUN_1000bbe0(local_78,&DAT_1002cf44);
      local_94 = local_78;
      local_88 = *local_ac;
      puVar5 = &local_a8;
      WVar4 = 0;
      UVar3 = 0x1007;
      pHVar1 = GetDlgItem(DAT_1003a2c0,0x3ea);
      SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)puVar5);
      local_80 = local_80 + 1;
    }
    SendDlgItemMessageA(param_1,0x3ed,0xf1,(uint)(DAT_1003a2e0 != 0),0);
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  else if (param_2 == 0x111) {
    if (param_3 < 0x3ec) {
      if (param_3 == 0x3eb) {
        if (DAT_1003a320 == 0) {
          DAT_1003a320 = 1;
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
        if (DAT_1003a320 != 0) {
          DAT_1003a320 = 0;
          KillTimer(param_1,0);
        }
        thunk_FUN_10001a02();
        break;
      case 0x3ed:
        LVar2 = SendDlgItemMessageA(param_1,0x3ed,0xf0,0,0);
        if (LVar2 == 1) {
          if (DAT_1003a2e0 == 0) {
            DAT_1003a2e0 = 1;
            local_80 = 0;
            local_ac = DAT_10032670;
            if (DAT_10032670 == (int *)0x0) {
              local_c0 = (int *)0x0;
            }
            else {
              local_c0 = (int *)DAT_10032670[0x16];
            }
            local_8 = local_c0;
            while (local_ac != (int *)0x0) {
              thunk_FUN_10006e06(*local_ac,0);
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
          DAT_1003a2e0 = 0;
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
        DAT_1003a31c = (uint)(DAT_1003a31c == 0);
        if (DAT_1003a31c == 0) {
          local_bc = s_Go_to_Fore_Ground_1002cf60;
        }
        else {
          local_bc = s_Go_to_back_ground_1002cf4c;
        }
        pHVar1 = GetDlgItem(param_1,0x415);
        SetWindowTextA(pHVar1,local_bc);
        SetWindowPos(param_1,(HWND)((-(uint)(DAT_1003a31c != 0) & 0xfffffffe) + 1),0,0,0,0,3);
      }
    }
  }
  else if (param_2 == 0x113) {
    thunk_FUN_10001a02();
  }
  return 0;
}



/* ==== FUN_1000285e @ 1000285e ==== 
 * signature: undefined __cdecl FUN_1000285e(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000285e-100029c6
 */

void __cdecl FUN_1000285e(int param_1,undefined4 param_2,undefined4 *param_3)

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



/* ==== FUN_100029c7 @ 100029c7 ==== 
 * signature: undefined __cdecl FUN_100029c7(int param_1, int param_2)
 * body: 100029c7-10002aff
 */

void __cdecl FUN_100029c7(int param_1,int param_2)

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



/* ==== FUN_10002b00 @ 10002b00 ==== 
 * signature: undefined __stdcall FUN_10002b00(void)
 * body: 10002b00-10002b40
 */

void FUN_10002b00(void)

{
  DAT_1003c400 = 0;
  DAT_1003c404 = 0;
  DAT_1003c408 = 0;
  DAT_1003c40c = 0;
  DAT_1003c410 = 0;
  DAT_1003c414 = 0;
  return;
}



/* ==== FUN_10002b41 @ 10002b41 ==== 
 * signature: undefined __stdcall FUN_10002b41(void)
 * body: 10002b41-10002d7d
 */

void FUN_10002b41(void)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = DAT_1003c400;
  if (DAT_1003c400 == (HGLOBAL)0x0) {
    local_1c = (HGLOBAL)0x0;
  }
  else {
    local_1c = *(HGLOBAL *)((int)DAT_1003c400 + 4);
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
  local_c = DAT_1003c40c;
  if (DAT_1003c40c == (HGLOBAL)0x0) {
    local_24 = (HGLOBAL)0x0;
  }
  else {
    local_24 = *(HGLOBAL *)((int)DAT_1003c40c + 4);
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



/* ==== FUN_10002d7e @ 10002d7e ==== 
 * signature: int __cdecl FUN_10002d7e(int param_1)
 * body: 10002d7e-10002f06
 */

int __cdecl FUN_10002d7e(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *local_10;
  int local_8;
  
  local_8 = 0;
  local_10 = DAT_1003c400;
  do {
    if (local_10 == (int *)0x0) {
LAB_10002dc9:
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
        piVar2[2] = (int)DAT_1003c404;
        piVar2[3] = (int)&DAT_1003c400;
        piVar1 = piVar2;
        if (DAT_1003c400 != (int *)0x0) {
          DAT_1003c404[1] = (int)piVar2;
          piVar1 = DAT_1003c400;
        }
        DAT_1003c400 = piVar1;
        DAT_1003c408 = DAT_1003c408 + 1;
        DAT_1003c404 = piVar2;
      }
      return local_8;
    }
    if (*local_10 == param_1) {
      local_8 = 1;
      goto LAB_10002dc9;
    }
    local_10 = (int *)local_10[1];
  } while( true );
}



/* ==== FUN_10002f07 @ 10002f07 ==== 
 * signature: int __cdecl FUN_10002f07(int param_1)
 * body: 10002f07-1000308f
 */

int __cdecl FUN_10002f07(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *local_10;
  int local_8;
  
  local_8 = 0;
  local_10 = DAT_1003c40c;
  do {
    if (local_10 == (int *)0x0) {
LAB_10002f52:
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
        piVar2[2] = (int)DAT_1003c410;
        piVar2[3] = (int)&DAT_1003c40c;
        piVar1 = piVar2;
        if (DAT_1003c40c != (int *)0x0) {
          DAT_1003c410[1] = (int)piVar2;
          piVar1 = DAT_1003c40c;
        }
        DAT_1003c40c = piVar1;
        DAT_1003c414 = DAT_1003c414 + 1;
        DAT_1003c410 = piVar2;
      }
      return local_8;
    }
    if (*local_10 == param_1) {
      local_8 = 1;
      goto LAB_10002f52;
    }
    local_10 = (int *)local_10[1];
  } while( true );
}



/* ==== FUN_10003090 @ 10003090 ==== 
 * signature: undefined __cdecl FUN_10003090(int param_1)
 * body: 10003090-100034b7
 */

void __cdecl FUN_10003090(int param_1)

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
  
  if (DAT_1003a2c4 != (HWND)0x0) {
    local_8 = GetDlgItem(DAT_1003a2c4,0x3f2);
    _memset(&local_80,0,0x28);
    local_80 = 5;
    local_7c = 0;
    local_78 = 0;
    FUN_1000bbe0(local_58,(byte *)s__02d__02d__02d__03d__d__1002cf74);
    local_6c = local_58;
    local_60 = param_1;
    if ((DAT_1003a2fc == 0) || (DAT_1003a308 <= DAT_1002ccb8)) {
      DAT_1003a308 = DAT_1003a308 + 1;
    }
    else {
      SendMessageA(local_8,0x1008,0,0);
    }
    local_84 = SendMessageA(local_8,0x1007,0,(LPARAM)&local_80);
    FUN_1000bbe0(local_58,(byte *)s_0x_x___d__1002cf8c);
    local_d8 = DAT_1002cc44;
    local_cc = local_58;
    SendMessageA(local_8,0x102e,local_84,(LPARAM)local_e0);
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 1:
      FUN_1000bbe0(local_b8,&DAT_1002cf98);
      break;
    case 2:
      FUN_1000bbe0(local_b8,&DAT_1002cfa0);
      break;
    case 3:
      FUN_1000bbe0(local_b8,(byte *)s_STOP_ALL_1002cfa8);
      break;
    case 4:
      FUN_1000bbe0(local_b8,(byte *)s_STOP_N_GO_1002cfb4);
      break;
    case 5:
      FUN_1000bbe0(local_b8,(byte *)s_STOP_N_GO_CROSSFADE_1002cfc0);
      break;
    case 6:
      FUN_1000bbe0(local_b8,(byte *)s_XTRAPITCH_1002cfd4);
      break;
    case 7:
      FUN_1000bbe0(local_b8,(byte *)s_XTRAVOLUME_1002cfe0);
      break;
    case 8:
      FUN_1000bbe0(local_b8,(byte *)s_XTRAPAN_1002cfec);
      break;
    case 9:
      FUN_1000bbe0(local_b8,(byte *)s_EFFET_1002cff4);
      break;
    default:
      FUN_1000bbe0(local_b8,&DAT_1002d004);
      break;
    case 0xb:
      FUN_1000bbe0(local_b8,(byte *)s_CHNGVOL_1002cffc);
    }
    FUN_1000bbe0(local_58,(byte *)s__s__0x_x_Ox_x_1002d00c);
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
      _Source = (char *)thunk_FUN_1000adfd(**(undefined4 **)(param_1 + 0x1c));
      _strncpy(local_b8,_Source,_Count);
      FUN_1000bbe0(local_58,(byte *)s__s__0x_x_0x_x_1002d01c);
      local_128 = DAT_1002cc7c;
      local_11c = local_58;
      SendMessageA(local_8,0x102e,local_84,(LPARAM)local_130);
      FUN_1000bbe0(local_58,&DAT_1002d02c);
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



/* ==== FUN_100034e4 @ 100034e4 ==== 
 * signature: undefined4 __cdecl FUN_100034e4(short * param_1)
 * body: 100034e4-100035ac
 */

undefined4 __cdecl FUN_100034e4(short *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    uVar1 = 1;
  }
  else if ((DAT_1003a2f0 == 0) || (*(int *)(param_1 + 8) == DAT_10032668)) {
    if ((DAT_1003a2f4 == 0) || (*(int *)(param_1 + 0x10) == DAT_1003268c)) {
      if ((DAT_1003a2f8 == 0) || (*(int *)(param_1 + 0xc) == DAT_1003267c)) {
        if ((DAT_1003a300 != 0) && (iVar2 = thunk_FUN_10002d7e(*(int *)(param_1 + 8)), iVar2 != 0))
        {
          return 1;
        }
        if (((DAT_1003a304 != 0) && (*(int *)(param_1 + 0xe) != 0)) &&
           (iVar2 = thunk_FUN_10002f07(*(int *)(param_1 + 0xe)), iVar2 != 0)) {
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



/* ==== FUN_100035ad @ 100035ad ==== 
 * signature: undefined __stdcall FUN_100035ad(void)
 * body: 100035ad-1000364b
 */

void FUN_100035ad(void)

{
  int iVar1;
  uint uVar2;
  uint local_8;
  
  thunk_FUN_10002b41();
  DAT_1003a308 = 0;
  local_8 = DAT_1003a2e4 + 0xff;
  while( true ) {
    if ((int)local_8 <= DAT_1003a2e4 + -1) {
      return;
    }
    uVar2 = (int)local_8 >> 0x1f;
    iVar1 = thunk_FUN_100034e4((short *)(&DAT_100326a0 +
                                        (((local_8 ^ uVar2) - uVar2 & 0xff ^ uVar2) - uVar2) * 0x7c)
                              );
    if (iVar1 == 0) {
      thunk_FUN_10003090((int)(&DAT_100326a0 +
                              (((local_8 ^ uVar2) - uVar2 & 0xff ^ uVar2) - uVar2) * 0x7c));
    }
    if ((DAT_1003a2fc != 0) && (DAT_1002ccb8 <= DAT_1003a308)) break;
    local_8 = local_8 - 1;
  }
  return;
}



/* ==== FUN_1000364c @ 1000364c ==== 
 * signature: undefined __cdecl FUN_1000364c(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1000364c-10003749
 */

void __cdecl FUN_1000364c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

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
  if ((((DAT_1003a2f0 != uVar1) || (DAT_1003a2f4 != uVar3)) || (DAT_1003a2f8 != uVar5)) ||
     (((DAT_1003a2fc != uVar2 || (DAT_1003a300 != uVar4)) ||
      (bVar7 = DAT_1003a304 != uVar6, DAT_1003a2f0 = uVar1, DAT_1003a2f4 = uVar3,
      DAT_1003a2f8 = uVar5, DAT_1003a2fc = uVar2, DAT_1003a300 = uVar4, DAT_1003a304 = uVar6, bVar7)
      ))) {
    lParam = 0;
    wParam = 0;
    Msg = 0x1009;
    DAT_1003a2f0 = uVar1;
    DAT_1003a2f4 = uVar3;
    DAT_1003a2f8 = uVar5;
    DAT_1003a2fc = uVar2;
    DAT_1003a300 = uVar4;
    DAT_1003a304 = uVar6;
    hWnd = GetDlgItem(DAT_1003a2c4,0x3f2);
    SendMessageA(hWnd,Msg,wParam,lParam);
    thunk_FUN_100035ad();
  }
  return;
}



/* ==== FUN_1000374a @ 1000374a ==== 
 * signature: undefined4 __stdcall FUN_1000374a(HWND param_1, uint param_2, ushort param_3, int param_4)
 * body: 1000374a-100040b5
 */

undefined4 FUN_1000374a(HWND param_1,uint param_2,ushort param_3,int param_4)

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
          DAT_1003a2e8 = (undefined4 *)0x0;
        }
        else {
          DAT_1003a2e8 = *(undefined4 **)(*(int *)(param_4 + 0x28) + 0x1c);
        }
        if (DAT_1003a2e8 == (undefined4 *)0x0) {
          FUN_1000bbe0(aCStack_84,&DAT_1002d070);
        }
        else {
          thunk_FUN_1000adfd(*DAT_1003a2e8);
          FUN_1000bbe0(aCStack_84,(byte *)s__40s__EdId_0x_d__ptr_0x_d__1002d078);
        }
        SetDlgItemTextA(param_1,0x409,aCStack_84);
      }
      break;
    case 0x110:
      DAT_1003a2c4 = param_1;
      thunk_FUN_10002b00();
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
        iVar3 = thunk_FUN_100034e4((short *)(&DAT_100326a0 + local_98 * 0x7c));
        if (iVar3 == 0) {
          thunk_FUN_10003090((int)(&DAT_100326a0 + local_98 * 0x7c));
        }
      }
      SendDlgItemMessageA(param_1,0x3ed,0xf1,(uint)(DAT_1003a2e0 != 0),0);
      if (DAT_1003a2b4 != (HANDLE)0x0) {
        ReleaseMutex(DAT_1003a2b4);
      }
      SendDlgItemMessageA(param_1,0x3f6,0xf1,(uint)(DAT_1003a2f0 != 0),0);
      SendDlgItemMessageA(param_1,0x3f8,0xf1,(uint)(DAT_1003a2f4 != 0),0);
      SendDlgItemMessageA(param_1,0x3fa,0xf1,(uint)(DAT_1003a2f8 != 0),0);
      SendDlgItemMessageA(param_1,0x3fe,0xf1,(uint)(DAT_1003a2fc != 0),0);
      SendDlgItemMessageA(param_1,0x413,0xf1,(uint)(DAT_1003a300 != 0),0);
      SendDlgItemMessageA(param_1,0x414,0xf1,(uint)(DAT_1003a304 != 0),0);
      FUN_1000bbe0(aCStack_84,&DAT_1002d040);
      SetDlgItemTextA(param_1,0x3f7,aCStack_84);
      FUN_1000bbe0(aCStack_84,&DAT_1002d048);
      SetDlgItemTextA(param_1,0x3f9,aCStack_84);
      FUN_1000bbe0(aCStack_84,&DAT_1002d050);
      SetDlgItemTextA(param_1,0x3fb,aCStack_84);
      FUN_1000bbe0(aCStack_84,&DAT_1002d058);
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
          _memset(&DAT_100326a0,0,0x7c00);
          LVar12 = 0;
          WVar11 = 0;
          UVar10 = 0x1009;
          pHVar1 = GetDlgItem(param_1,0x3f2);
          SendMessageA(pHVar1,UVar10,WVar11,LVar12);
          thunk_FUN_100035ad();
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
          FUN_1000bef0(aCStack_84,&DAT_1002d0bc);
          FUN_1000bbe0(aCStack_84,&DAT_1002d0c0);
          SetDlgItemTextA(param_1,0x3f7,aCStack_84);
          GetDlgItemTextA(param_1,0x3f9,aCStack_84,0x50);
          FUN_1000bef0(aCStack_84,&DAT_1002d0c4);
          FUN_1000bbe0(aCStack_84,&DAT_1002d0c8);
          SetDlgItemTextA(param_1,0x3f9,aCStack_84);
          GetDlgItemTextA(param_1,0x3fb,aCStack_84,0x50);
          FUN_1000bef0(aCStack_84,&DAT_1002d0cc);
          FUN_1000bbe0(aCStack_84,&DAT_1002d0d0);
          SetDlgItemTextA(param_1,0x3fb,aCStack_84);
          GetDlgItemTextA(param_1,0x3ff,aCStack_84,0x50);
          FUN_1000bef0(aCStack_84,&DAT_1002d0d4);
          FUN_1000bbe0(aCStack_84,&DAT_1002d0d8);
          SetDlgItemTextA(param_1,0x3ff,aCStack_84);
          FUN_1000bef0(aCStack_84,&DAT_1002d0dc);
          LVar2 = SendDlgItemMessageA(param_1,0x414,0xf0,0,0);
          LVar4 = SendDlgItemMessageA(param_1,0x413,0xf0,0,0);
          LVar5 = SendDlgItemMessageA(param_1,0x3fe,0xf0,0,0);
          LVar6 = SendDlgItemMessageA(param_1,0x3fa,0xf0,0,0);
          LVar7 = SendDlgItemMessageA(param_1,0x3f8,0xf0,0,0);
          LVar8 = SendDlgItemMessageA(param_1,0x3f6,0xf0,0,0);
          thunk_FUN_1000364c(LVar8,LVar7,LVar6,LVar5,LVar4,LVar2);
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
            SystemTimeToFileTime((SYSTEMTIME *)(&DAT_100326a0 + local_98 * 0x7c),&local_14);
            local_14.dwLowDateTime = local_14.dwLowDateTime + 200000000;
            if (local_14.dwLowDateTime < 200000000) {
              local_14.dwHighDateTime = local_14.dwHighDateTime + 1;
            }
            LVar9 = CompareFileTime(&local_14,&local_c);
            if (LVar9 == -1) {
              _memset(&DAT_100326a0 + local_98 * 0x7c,0,0x7c);
            }
          }
          thunk_FUN_100035ad();
          break;
        case 0x400:
          LVar2 = SendDlgItemMessageA(param_1,0x3f6,0xf0,0,0);
          DAT_1003a30c = (uint)(LVar2 == 1);
          break;
        case 0x405:
          EndDialog(param_1,6);
          return 1;
        case 0x40d:
          EndDialog(param_1,7);
          break;
        case 0x415:
          DAT_1003a31c = (uint)(DAT_1003a31c == 0);
          if (DAT_1003a31c == 0) {
            local_b4 = s_Go_to_Fore_Ground_1002d0a8;
          }
          else {
            local_b4 = s_Go_to_back_ground_1002d094;
          }
          pHVar1 = GetDlgItem(param_1,0x415);
          SetWindowTextA(pHVar1,local_b4);
          SetWindowPos(param_1,(HWND)((-(uint)(DAT_1003a31c != 0) & 0xfffffffe) + 1),0,0,0,0,3);
        }
      }
      break;
    case 0x113:
      GetLocalTime(&local_94);
      FUN_1000bbe0(aCStack_84,(byte *)s__02d__02d__02d__03d_1002d05c);
      SetDlgItemTextA(param_1,0x3f5,aCStack_84);
    }
  }
  return 0;
}



/* ==== FUN_100041ed @ 100041ed ==== 
 * signature: undefined __stdcall FUN_100041ed(void)
 * body: 100041ed-100044f4
 */

void FUN_100041ed(void)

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
  
  if ((DAT_1003a2c8 != (HWND)0x0) &&
     ((DAT_1003a2b4 == (HANDLE)0x0 || (DVar1 = WaitForSingleObject(DAT_1003a2b4,0), DVar1 == 0)))) {
    local_78 = 0;
    for (local_c = DAT_1003a2a0; local_c != (undefined4 *)0x0; local_c = (undefined4 *)local_c[0x16]
        ) {
      local_8 = GetDlgItem(DAT_1003a2c8,0x3f2);
      _memset(local_74,0,0x18);
      local_74[0] = 1;
      local_6c = *local_c;
      local_7c = SendMessageA(local_8,0x100d,0xffffffff,(LPARAM)local_74);
      FUN_1000bbe0((undefined1 *)local_5c,&DAT_1002d0e0);
      local_9c = DAT_1002ccf4;
      local_90 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_a4);
      FUN_1000bbe0((undefined1 *)local_5c,&DAT_1002d0e4);
      local_c4 = DAT_1002cd10;
      local_b8 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_cc);
      FUN_1000bbe0((undefined1 *)local_5c,&DAT_1002d0e8);
      local_ec = DAT_1002cd2c;
      local_e0 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_f4);
      if (local_c[0x15] == 0) {
        local_19c = (uint *)&DAT_1002d0f0;
      }
      else {
        local_19c = (uint *)&DAT_1002d0ec;
      }
      FUN_1000bfb0(local_5c,local_19c);
      local_114 = DAT_1002cd48;
      local_108 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_11c);
      FUN_1000bbe0((undefined1 *)local_5c,&DAT_1002d0f4);
      local_13c = DAT_1002cd64;
      local_130 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_144);
      FUN_1000bbe0((undefined1 *)local_5c,&DAT_1002d0f8);
      local_164 = DAT_1002cd80;
      local_158 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_16c);
      FUN_1000bbe0((undefined1 *)local_5c,(byte *)s__3_2f_1002d0fc);
      local_18c = DAT_1002cd9c;
      local_180 = local_5c;
      SendMessageA(local_8,0x102e,local_7c,(LPARAM)local_194);
      local_78 = local_78 + 1;
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_100044f5 @ 100044f5 ==== 
 * signature: undefined4 __stdcall FUN_100044f5(HWND param_1, uint param_2, ushort param_3)
 * body: 100044f5-10004896
 */

undefined4 FUN_100044f5(HWND param_1,uint param_2,ushort param_3)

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
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    DAT_1003a2c8 = param_1;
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
    for (local_8 = DAT_1003a2a0; local_8 != (undefined4 *)0x0; local_8 = (undefined4 *)local_8[0x16]
        ) {
      _memset(&local_a4,0,0x28);
      local_a4 = 5;
      local_a0 = 0;
      local_9c = 0;
      FUN_1000bbe0(local_78,&DAT_1002d104);
      local_90 = local_78;
      local_84 = *local_8;
      puVar5 = &local_a4;
      WVar4 = 0;
      UVar3 = 0x1007;
      pHVar1 = GetDlgItem(DAT_1003a2c8,0x3f2);
      SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)puVar5);
      local_7c = local_7c + 1;
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  else if (param_2 == 0x111) {
    if (param_3 < 0x3ec) {
      if (param_3 == 0x3eb) {
        if (DAT_1003a328 == 0) {
          DAT_1003a328 = 1;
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
        if (DAT_1003a328 != 0) {
          DAT_1003a328 = 0;
          KillTimer(param_1,0);
        }
        thunk_FUN_100041ed();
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
        DAT_1003a31c = (uint)(DAT_1003a31c == 0);
        if (DAT_1003a31c == 0) {
          local_b4 = s_Go_to_Fore_Ground_1002d120;
        }
        else {
          local_b4 = s_Go_to_back_ground_1002d10c;
        }
        pHVar1 = GetDlgItem(param_1,0x415);
        SetWindowTextA(pHVar1,local_b4);
        SetWindowPos(param_1,(HWND)((-(uint)(DAT_1003a31c != 0) & 0xfffffffe) + 1),0,0,0,0,3);
      }
    }
  }
  else if (param_2 == 0x113) {
    thunk_FUN_100041ed();
  }
  return 0;
}



/* ==== FUN_100048e1 @ 100048e1 ==== 
 * signature: undefined __stdcall FUN_100048e1(void)
 * body: 100048e1-10004eec
 */

void FUN_100048e1(void)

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
  
  if (DAT_1003a2b4 != (HANDLE)0x0) {
    WaitForSingleObject(DAT_1003a2b4,0xffffffff);
  }
  local_10 = *(undefined4 *)(DAT_1003266c + 0xc + DAT_1002ceb8 * 0x90);
  FUN_1000bbe0(local_60,(byte *)s__d__d_1002d134);
  SetDlgItemTextA(DAT_1003a2d0,0x412,local_60);
  local_8 = GetDlgItem(DAT_1003a2d0,0x40b);
  local_80 = 0;
  local_c = *(HGLOBAL *)(DAT_1003266c + DAT_1002ceb8 * 0x90);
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
        FUN_1000bbe0(local_60,&DAT_1002d13c);
        local_94 = local_60;
        local_88 = local_c;
        local_b0 = SendMessageA(local_8,0x1007,0,(LPARAM)&local_a8);
        *(undefined4 *)((int)local_c + 0x24) = 1;
      }
      _memset(local_78,0,0x18);
      local_78[0] = 1;
      local_70 = local_c;
      local_b4 = SendMessageA(local_8,0x100d,0xffffffff,(LPARAM)local_78);
      FUN_1000bbe0(local_60,&DAT_1002d144);
      local_d4 = DAT_1002ce60;
      local_c8 = local_60;
      SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_dc);
      FUN_1000bbe0(local_60,&DAT_1002d150);
      local_fc = DAT_1002ce0c;
      local_f0 = local_60;
      SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_104);
      FUN_1000bbe0(local_60,(byte *)s__d__d__0x_x__1002d154);
      local_124 = DAT_1002ce28;
      local_118 = local_60;
      SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_12c);
      FUN_1000bbe0(local_60,&DAT_1002d170);
      local_14c = DAT_1002ce44;
      local_140 = local_60;
      SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_154);
      FUN_1000bbe0(local_60,&DAT_1002d174);
      local_174 = DAT_1002ce7c;
      local_168 = local_60;
      SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_17c);
      if (*(int *)((int)local_c + 0xc) == 0) {
        FUN_1000bbe0(local_60,&DAT_1002d188);
        local_1ec = DAT_1002ce98;
        local_1e0 = local_60;
        SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_1f4);
        FUN_1000bbe0(local_60,&DAT_1002d18c);
        local_214 = DAT_1002ceb4;
        local_208 = local_60;
        SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_21c);
      }
      else {
        FUN_1000bbe0(local_60,&DAT_1002d178);
        local_19c = DAT_1002ce98;
        local_190 = local_60;
        SendMessageA(local_8,0x102e,local_b4,(LPARAM)local_1a4);
        FUN_1000bbe0(local_60,&DAT_1002d180);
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
  if (DAT_1003a2b4 != (HANDLE)0x0) {
    ReleaseMutex(DAT_1003a2b4);
  }
  return;
}



/* ==== FUN_10004eed @ 10004eed ==== 
 * signature: undefined4 __stdcall FUN_10004eed(HWND param_1, uint param_2, ushort param_3)
 * body: 10004eed-10005704
 */

undefined4 FUN_10004eed(HWND param_1,uint param_2,ushort param_3)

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
      if (DAT_1003a2b4 != (HANDLE)0x0) {
        WaitForSingleObject(DAT_1003a2b4,0xffffffff);
      }
      for (local_b4 = 0; (int)local_b4 < DAT_1003a318; local_b4 = local_b4 + 1) {
        local_8 = *(HGLOBAL *)(DAT_1003266c + local_b4 * 0x90);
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
      if (DAT_1003a2b4 != (HANDLE)0x0) {
        ReleaseMutex(DAT_1003a2b4);
      }
      DAT_1003a2d0 = (HWND)0x0;
      EndDialog(param_1,0);
      return 0;
    }
  }
  else if (param_2 == 0x110) {
    DAT_1003a2d0 = param_1;
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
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
    for (local_b4 = 0; (int)local_b4 < DAT_1003a318; local_b4 = local_b4 + 1) {
      *(undefined4 *)(DAT_1003266c + local_b4 * 0x90) = 0;
      *(undefined4 *)(DAT_1003266c + 4 + local_b4 * 0x90) = 0;
      *(undefined4 *)(DAT_1003266c + 8 + local_b4 * 0x90) = 0;
      local_2c = SendDlgItemMessageA(param_1,0x411,0x143,0,DAT_1003266c + 0x10 + local_b4 * 0x90);
    }
    DAT_1002ceb8 = DAT_1003a318 + -1;
    if (-1 < DAT_1002ceb8) {
      local_2c = SendDlgItemMessageA(param_1,0x411,0x14d,0,DAT_1003266c + 0x10 + DAT_1002ceb8 * 0x90
                                    );
      SetDlgItemTextA(param_1,0x412,&DAT_1002d190);
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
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
        if (DAT_1003a2b4 != (HANDLE)0x0) {
          WaitForSingleObject(DAT_1003a2b4,0xffffffff);
        }
        for (local_b4 = 0; (int)local_b4 < DAT_1003a318; local_b4 = local_b4 + 1) {
          iVar4 = _strcmp((char *)(DAT_1003266c + 0x10 + local_b4 * 0x90),local_ac);
          if ((iVar4 == 0) && (local_b4 != DAT_1002ceb8)) {
            local_8 = *(HGLOBAL *)(DAT_1003266c + DAT_1002ceb8 * 0x90);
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
        if (DAT_1003a2b4 != (HANDLE)0x0) {
          ReleaseMutex(DAT_1003a2b4);
        }
        break;
      case 0x415:
        DAT_1003a31c = (uint)(DAT_1003a31c == 0);
        if (DAT_1003a31c == 0) {
          local_c4 = s_Go_to_Fore_Ground_1002d1a8;
        }
        else {
          local_c4 = s_Go_to_back_ground_1002d194;
        }
        pHVar1 = GetDlgItem(param_1,0x415);
        SetWindowTextA(pHVar1,local_c4);
        SetWindowPos(param_1,(HWND)((-(uint)(DAT_1003a31c != 0) & 0xfffffffe) + 1),0,0,0,0,3);
      }
    }
  }
  else if (param_2 == 0x113) {
    thunk_FUN_100048e1();
  }
  return 0;
}



/* ==== FUN_10005747 @ 10005747 ==== 
 * signature: undefined __stdcall FUN_10005747(void)
 * body: 10005747-1000574d
 */

void FUN_10005747(void)

{
  return;
}



/* ==== FUN_1000574e @ 1000574e ==== 
 * signature: undefined __stdcall FUN_1000574e(undefined4 param_1, char * param_2)
 * body: 1000574e-1000580e
 */

void FUN_1000574e(undefined4 param_1,char *param_2)

{
  if (DAT_1003a2b4 != (HANDLE)0x0) {
    WaitForSingleObject(DAT_1003a2b4,0xffffffff);
  }
  if (DAT_1003a318 == 0) {
    DAT_1003266c = GlobalAlloc(0,0x90);
  }
  else {
    DAT_1003266c = GlobalReAlloc(DAT_1003266c,(DAT_1003a318 + 1) * 0x90,2);
  }
  *(undefined4 *)((int)DAT_1003266c + DAT_1003a318 * 0x90 + 0xc) = param_1;
  _strncpy((char *)((int)DAT_1003266c + DAT_1003a318 * 0x90 + 0x10),param_2,0x7f);
  DAT_1003a318 = DAT_1003a318 + 1;
  if (DAT_1003a2b4 != (HANDLE)0x0) {
    ReleaseMutex(DAT_1003a2b4);
  }
  return;
}



/* ==== FUN_1000580f @ 1000580f ==== 
 * signature: undefined __stdcall FUN_1000580f(int * param_1)
 * body: 1000580f-10005c37
 */

void FUN_1000580f(int *param_1)

{
  bool bVar1;
  int *local_34;
  int *local_30;
  int local_24;
  int *local_1c;
  int *local_18;
  int *local_14;
  
  if (DAT_1003a2d0 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    bVar1 = false;
    for (local_24 = 0; local_24 < DAT_1003a318; local_24 = local_24 + 1) {
      if (*(int **)(DAT_1003266c + 0xc + local_24 * 0x90) == param_1) {
        bVar1 = true;
        break;
      }
    }
    if ((bVar1) && (local_24 == DAT_1002ceb8)) {
      local_14 = *(int **)(DAT_1003266c + local_24 * 0x90);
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
        for (local_14 = *(int **)(DAT_1003266c + local_24 * 0x90); local_14 != (int *)0x0;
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
          local_14[0xc] = *(int *)(DAT_1003266c + 4 + local_24 * 0x90);
          local_14[0xd] = DAT_1003266c + local_24 * 0x90;
          if (*(int *)(DAT_1003266c + local_24 * 0x90) == 0) {
            *(int **)(DAT_1003266c + local_24 * 0x90) = local_14;
          }
          else {
            *(int **)(*(int *)(DAT_1003266c + 4 + local_24 * 0x90) + 0x2c) = local_14;
          }
          *(int **)(DAT_1003266c + 4 + local_24 * 0x90) = local_14;
          *(int *)(DAT_1003266c + 8 + local_24 * 0x90) =
               *(int *)(DAT_1003266c + 8 + local_24 * 0x90) + 1;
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
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_10005c38 @ 10005c38 ==== 
 * signature: undefined __stdcall FUN_10005c38(void)
 * body: 10005c38-10005dde
 */

void FUN_10005c38(void)

{
  int iVar1;
  int local_118;
  undefined1 local_114 [4];
  CHAR local_110 [256];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  iVar1 = thunk_FUN_1000ad33(local_114,local_8,local_10);
  if (iVar1 == 0) {
    SetDlgItemTextA(DAT_1003a2cc,0x401,&DAT_1002d214);
    SetDlgItemTextA(DAT_1003a2cc,0x402,&DAT_1002d21c);
    SetDlgItemTextA(DAT_1003a2cc,0x403,&DAT_1002d224);
  }
  else {
    FUN_1000bbe0(local_110,(byte *)s_0x_x___x__1002d1c0);
    SetDlgItemTextA(DAT_1003a2cc,0x401,local_110);
    FUN_1000bbe0(local_110,&DAT_1002d1cc);
    SetDlgItemTextA(DAT_1003a2cc,0x402,local_110);
    FUN_1000bbe0(local_110,(byte *)s__d_loops_left_1002d1d0);
    SetDlgItemTextA(DAT_1003a2cc,0x403,local_110);
    iVar1 = thunk_FUN_1000acfb(local_c,&local_118);
    if (iVar1 != 0) {
      FUN_1000bbe0(local_110,(byte *)s_0x_x___x__1002d1e0);
      SetDlgItemTextA(DAT_1003a2cc,0x406,local_110);
      if (local_118 == 0) {
        FUN_1000bbe0(local_110,(byte *)s_waiting_before_transition_1002d1f8);
      }
      else {
        FUN_1000bbe0(local_110,(byte *)s_transiting_1002d1ec);
      }
      SetDlgItemTextA(DAT_1003a2cc,0x407,local_110);
    }
  }
  return;
}



/* ==== FUN_10005ddf @ 10005ddf ==== 
 * signature: undefined4 __stdcall FUN_10005ddf(HWND param_1, uint param_2, ushort param_3)
 * body: 10005ddf-100061e5
 */

undefined4 FUN_10005ddf(HWND param_1,uint param_2,ushort param_3)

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
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    DAT_1003a2cc = param_1;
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
    for (local_28 = DAT_10032680; local_28 != (undefined4 *)0x0;
        local_28 = (undefined4 *)local_28[2]) {
      _memset(&local_a4,0,0x28);
      local_a4 = 5;
      local_a0 = 0;
      local_9c = 0;
      FUN_1000bbe0(local_78,&DAT_1002d22c);
      local_90 = local_78;
      local_84 = *local_28;
      puVar5 = &local_a4;
      WVar4 = 0;
      UVar3 = 0x1007;
      pHVar1 = GetDlgItem(param_1,0x3f2);
      local_a8 = SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)puVar5);
      FUN_1000bbe0(local_78,&DAT_1002d234);
      local_c8 = DAT_1002cdd4;
      local_bc = local_78;
      lParam = local_d0;
      UVar3 = 0x102e;
      WVar4 = local_a8;
      pHVar1 = GetDlgItem(param_1,0x3f2);
      SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)lParam);
      local_7c = local_7c + 1;
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
    SetTimer(param_1,0,100,(TIMERPROC)0x0);
  }
  else if (param_2 == 0x111) {
    if (param_3 < 0x3ec) {
      if (param_3 == 0x3eb) {
        if (DAT_1003a32c == 0) {
          DAT_1003a32c = 1;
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
        if (DAT_1003a32c != 0) {
          DAT_1003a32c = 0;
          KillTimer(param_1,0);
        }
        thunk_FUN_100041ed();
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
        DAT_1003a31c = (uint)(DAT_1003a31c == 0);
        if (DAT_1003a31c == 0) {
          local_dc = s_Go_to_Fore_Ground_1002d24c;
        }
        else {
          local_dc = s_Go_to_back_ground_1002d238;
        }
        pHVar1 = GetDlgItem(param_1,0x415);
        SetWindowTextA(pHVar1,local_dc);
        SetWindowPos(param_1,(HWND)((-(uint)(DAT_1003a31c != 0) & 0xfffffffe) + 1),0,0,0,0,3);
      }
    }
  }
  else if (param_2 == 0x113) {
    thunk_FUN_10005c38();
  }
  return 0;
}



/* ==== FUN_10006230 @ 10006230 ==== 
 * signature: undefined __stdcall FUN_10006230(void)
 * body: 10006230-1000628c
 */

void FUN_10006230(void)

{
  CHAR local_104 [256];
  
  if ((DAT_1003a2d4 != 0) && (DAT_1003a2c8 != (HWND)0x0)) {
    __ftol();
    FUN_1000bbe0(local_104,(byte *)s__d_1000_1002d260);
    SetDlgItemTextA(DAT_1003a2c8,0x40e,local_104);
  }
  return;
}



/* ==== FUN_1000628d @ 1000628d ==== 
 * signature: undefined __stdcall FUN_1000628d(int param_1, int * param_2, undefined4 * param_3)
 * body: 1000628d-100065a7
 */

void FUN_1000628d(int param_1,int *param_2,undefined4 *param_3)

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
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a310 == 0) {
      DAT_1003a310 = 1;
      DAT_1003a2a0 = (int *)0x0;
      DAT_1003a2a4 = (int *)0x0;
      DAT_1003a2a8 = 0;
    }
    local_58 = 0;
    for (local_8c = DAT_1003a2a0; local_8c != (int *)0x0; local_8c = (int *)local_8c[0x16]) {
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
      local_8c[0x17] = (int)DAT_1003a2a4;
      local_8c[0x18] = (int)&DAT_1003a2a0;
      piVar2 = local_8c;
      if (DAT_1003a2a0 != (int *)0x0) {
        DAT_1003a2a4[0x16] = (int)local_8c;
        piVar2 = DAT_1003a2a0;
      }
      DAT_1003a2a0 = piVar2;
      DAT_1003a2a8 = DAT_1003a2a8 + 1;
      DAT_1003a2a4 = local_8c;
      if (DAT_1003a2c8 != (HWND)0x0) {
        _memset(&local_80,0,0x28);
        local_80 = 5;
        local_7c = 0;
        local_78 = 0;
        FUN_1000bbe0(local_54,&DAT_1002d268);
        local_6c = local_54;
        local_60 = *local_8c;
        lParam = &local_80;
        wParam = 0;
        Msg = 0x1007;
        hWnd = GetDlgItem(DAT_1003a2c8,0x3f2);
        SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
      }
    }
    local_8c[1] = (int)param_2;
    local_8c[2] = *param_2;
    FUN_1000c150(local_8c + 3,param_3,8);
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_100065a8 @ 100065a8 ==== 
 * signature: undefined __stdcall FUN_100065a8(int param_1, undefined4 * param_2)
 * body: 100065a8-1000661c
 */

void FUN_100065a8(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *local_10;
  
  bVar1 = false;
  if (DAT_1003a2d4 != 0) {
    for (local_10 = DAT_1003a2a0; local_10 != (int *)0x0; local_10 = (int *)local_10[0x16]) {
      if (*local_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      FUN_1000c150(local_10 + 3,param_2,8);
    }
  }
  return;
}



/* ==== FUN_1000661d @ 1000661d ==== 
 * signature: undefined __stdcall FUN_1000661d(int param_1)
 * body: 1000661d-100067d3
 */

void FUN_1000661d(int param_1)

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
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    for (local_30 = DAT_1003a2a0; local_30 != (int *)0x0; local_30 = (int *)local_30[0x16]) {
      if (*local_30 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      if (DAT_1003a2c8 != (HWND)0x0) {
        _memset(local_1c,0,0x18);
        local_1c[0] = 1;
        local_14 = param_1;
        lParam_00 = 0;
        lParam = local_1c;
        WVar4 = 0xffffffff;
        UVar3 = 0x100d;
        pHVar2 = GetDlgItem(DAT_1003a2c8,0x3f2);
        WVar4 = SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
        UVar3 = 0x1008;
        pHVar2 = GetDlgItem(DAT_1003a2c8,0x3f2);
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
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_100067d4 @ 100067d4 ==== 
 * signature: undefined __stdcall FUN_100067d4(int param_1)
 * body: 100067d4-1000686b
 */

void FUN_100067d4(int param_1)

{
  bool bVar1;
  int *local_10;
  
  bVar1 = false;
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    for (local_10 = DAT_1003a2a0; local_10 != (int *)0x0; local_10 = (int *)local_10[0x16]) {
      if (*local_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      local_10[0x15] = 1;
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_1000686c @ 1000686c ==== 
 * signature: undefined __stdcall FUN_1000686c(int param_1)
 * body: 1000686c-10006903
 */

void FUN_1000686c(int param_1)

{
  bool bVar1;
  int *local_10;
  
  bVar1 = false;
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    for (local_10 = DAT_1003a2a0; local_10 != (int *)0x0; local_10 = (int *)local_10[0x16]) {
      if (*local_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      local_10[0x15] = 0;
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_10006904 @ 10006904 ==== 
 * signature: undefined __stdcall FUN_10006904(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10006904-10006a80
 */

void FUN_10006904(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2ec == 0) {
      DAT_1003a2ec = 1;
      _memset(&DAT_100326a0,0,0x7c00);
    }
    GetLocalTime((LPSYSTEMTIME)(&DAT_100326a0 + DAT_1003a2e4 * 0x7c));
    *(undefined4 **)(&DAT_100326b0 + DAT_1003a2e4 * 0x7c) = param_1;
    *(undefined4 *)(&DAT_100326b4 + DAT_1003a2e4 * 0x7c) = *param_1;
    *(undefined4 *)(&DAT_100326b8 + DAT_1003a2e4 * 0x7c) = param_1[1];
    *(undefined4 *)(&DAT_100326c0 + DAT_1003a2e4 * 0x7c) = param_2;
    *(undefined4 *)(&DAT_100326c4 + DAT_1003a2e4 * 0x7c) = param_3;
    *(undefined4 *)(&DAT_100326c8 + DAT_1003a2e4 * 0x7c) = param_4;
    *(undefined4 *)(&DAT_100326bc + DAT_1003a2e4 * 0x7c) = param_5;
    thunk_FUN_1000ad6f(param_2,param_3,&DAT_100326cc + DAT_1003a2e4 * 0x7c,0x4f);
    (&DAT_1003271b)[DAT_1003a2e4 * 0x7c] = 0;
    if (DAT_1003a30c != 0) {
      iVar1 = thunk_FUN_100034e4((short *)(&DAT_100326a0 + DAT_1003a2e4 * 0x7c));
      if (iVar1 == 0) {
        DebugBreak();
      }
    }
    iVar1 = thunk_FUN_100034e4((short *)(&DAT_100326a0 + DAT_1003a2e4 * 0x7c));
    if (iVar1 == 0) {
      thunk_FUN_10003090((int)(&DAT_100326a0 + DAT_1003a2e4 * 0x7c));
    }
    DAT_1003a2e4 = DAT_1003a2e4 + 1;
    if (0xff < DAT_1003a2e4) {
      DAT_1003a2e4 = 0;
    }
  }
  return;
}



/* ==== FUN_10006a81 @ 10006a81 ==== 
 * signature: undefined __stdcall FUN_10006a81(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10006a81-10006e05
 */

void FUN_10006a81(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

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
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    if (DAT_1003a2dc == 0) {
      DAT_1003a2dc = 1;
      DAT_10032670 = (int *)0x0;
      DAT_10032674 = (int *)0x0;
      DAT_10032678 = 0;
    }
    local_64 = 0;
    for (local_98 = DAT_10032670; local_98 != (int *)0x0; local_98 = (int *)local_98[0x16]) {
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
      _Dst[0x17] = (int)DAT_10032674;
      _Dst[0x18] = (int)&DAT_10032670;
      piVar1 = _Dst;
      if (DAT_10032670 != (int *)0x0) {
        DAT_10032674[0x16] = (int)_Dst;
        piVar1 = DAT_10032670;
      }
      DAT_10032670 = piVar1;
      DAT_10032678 = DAT_10032678 + 1;
      DAT_10032674 = _Dst;
      thunk_FUN_1000285e((int)_Dst,param_3,param_4);
      if (DAT_1003a2c0 != (HWND)0x0) {
        _memset(&local_90,0,0x28);
        local_90 = 5;
        local_8c = 0;
        local_88 = 0;
        thunk_FUN_1000ad6f(param_1,param_2,local_60,9);
        local_57 = 0;
        FUN_1000bbe0(local_54,(byte *)s_0x_x___s__1002d270);
        local_7c = local_54;
        local_70 = *_Dst;
        lParam = &local_90;
        wParam = 0;
        Msg = 0x1007;
        hWnd = GetDlgItem(DAT_1003a2c0,0x3ea);
        SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
      }
    }
    else {
      thunk_FUN_1000285e((int)local_98,param_3,param_4);
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_10006e06 @ 10006e06 ==== 
 * signature: undefined __stdcall FUN_10006e06(int param_1, int param_2)
 * body: 10006e06-10006fed
 */

void FUN_10006e06(int param_1,int param_2)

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
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    for (local_2c = DAT_10032670; local_2c != (int *)0x0; local_2c = (int *)local_2c[0x16]) {
      if (*local_2c == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      thunk_FUN_100029c7((int)local_2c,param_2);
      if ((local_2c[0x15] == 0) && (DAT_1003a2e0 != 0)) {
        if (DAT_1003a2c0 != (HWND)0x0) {
          _memset(local_1c,0,0x18);
          local_1c[0] = 1;
          local_14 = param_1;
          lParam_00 = 0;
          lParam = local_1c;
          WVar4 = 0xffffffff;
          UVar3 = 0x100d;
          pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
          WVar4 = SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
          UVar3 = 0x1008;
          pHVar2 = GetDlgItem(DAT_1003a2c0,0x3ea);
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
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_10006fee @ 10006fee ==== 
 * signature: undefined __stdcall FUN_10006fee(int param_1, int param_2)
 * body: 10006fee-10007001
 */

void FUN_10006fee(int param_1,int param_2)

{
  thunk_FUN_10006e06(param_1,param_2);
  return;
}



/* ==== FUN_10007002 @ 10007002 ==== 
 * signature: undefined __stdcall FUN_10007002(int param_1, undefined4 * param_2)
 * body: 10007002-1000707d
 */

void FUN_10007002(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *local_10;
  
  bVar1 = false;
  if (DAT_1003a2d4 != 0) {
    for (local_10 = DAT_10032670; local_10 != (int *)0x0; local_10 = (int *)local_10[0x16]) {
      if (*local_10 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      FUN_1000c150(local_10 + 1,param_2,0x48);
    }
  }
  return;
}



/* ==== FUN_1000707e @ 1000707e ==== 
 * signature: undefined __stdcall FUN_1000707e(undefined4 param_1)
 * body: 1000707e-100072ab
 */

void FUN_1000707e(undefined4 param_1)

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
  
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    if (DAT_1003a2d8 == 0) {
      DAT_1003a2d8 = 1;
      DAT_10032690 = (undefined4 *)0x0;
      DAT_10032694 = (undefined4 *)0x0;
      DAT_10032698 = 0;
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
    local_8[0xf] = DAT_10032694;
    local_8[0x10] = &DAT_10032690;
    if (DAT_10032690 == (undefined4 *)0x0) {
      DAT_10032690 = local_8;
    }
    else {
      DAT_10032694[0xe] = local_8;
    }
    DAT_10032694 = local_8;
    DAT_10032698 = DAT_10032698 + 1;
    if (DAT_1003a2c0 != (HWND)0x0) {
      _memset(&local_80,0,0x28);
      local_80 = 5;
      local_7c = 0;
      local_78 = 0;
      FUN_1000bbe0(local_58,&DAT_1002d27c);
      local_6c = local_58;
      local_60 = *local_8;
      lParam = &local_80;
      wParam = 0;
      Msg = 0x1007;
      hWnd = GetDlgItem(DAT_1003a2c0,0x3e9);
      SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_100072ac @ 100072ac ==== 
 * signature: undefined __stdcall FUN_100072ac(int param_1)
 * body: 100072ac-10007462
 */

void FUN_100072ac(int param_1)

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
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    for (local_8 = DAT_10032690; local_8 != (int *)0x0; local_8 = (int *)local_8[0xe]) {
      if (*local_8 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      if (DAT_1003a2c0 != (HWND)0x0) {
        _memset(local_20,0,0x18);
        local_20[0] = 1;
        local_18 = param_1;
        lParam_00 = 0;
        lParam = local_20;
        WVar4 = 0xffffffff;
        UVar3 = 0x100d;
        pHVar2 = GetDlgItem(DAT_1003a2c0,0x3e9);
        WVar4 = SendMessageA(pHVar2,UVar3,WVar4,(LPARAM)lParam);
        UVar3 = 0x1008;
        pHVar2 = GetDlgItem(DAT_1003a2c0,0x3e9);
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
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_10007463 @ 10007463 ==== 
 * signature: undefined __stdcall FUN_10007463(int param_1, undefined4 * param_2)
 * body: 10007463-10007508
 */

void FUN_10007463(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *local_8;
  
  bVar1 = false;
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    for (local_8 = DAT_10032690; local_8 != (int *)0x0; local_8 = (int *)local_8[0xe]) {
      if (*local_8 == param_1) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      FUN_1000c150(local_8 + 2,param_2,0x30);
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_10007509 @ 10007509 ==== 
 * signature: undefined __stdcall FUN_10007509(int param_1)
 * body: 10007509-1000763b
 */

void FUN_10007509(int param_1)

{
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_8;
  
  local_10 = DAT_10032680;
  if (DAT_10032680 == (int *)0x0) {
    local_14 = (int *)0x0;
  }
  else {
    local_14 = (int *)DAT_10032680[2];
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



/* ==== FUN_1000763c @ 1000763c ==== 
 * signature: undefined __stdcall FUN_1000763c(undefined4 param_1)
 * body: 1000763c-10007955
 */

void FUN_1000763c(undefined4 param_1)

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
  
  if (DAT_1003a2d4 != 0) {
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_1003a2b4,0xffffffff);
    }
    if (DAT_1003a314 == 0) {
      DAT_10032680 = (undefined4 *)0x0;
      DAT_10032684 = (undefined4 *)0x0;
      DAT_10032688 = 0;
      DAT_1003a314 = 1;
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
    puVar2[3] = DAT_10032684;
    puVar2[4] = &DAT_10032680;
    puVar1 = puVar2;
    if (DAT_10032680 != (undefined4 *)0x0) {
      DAT_10032684[2] = puVar2;
      puVar1 = DAT_10032680;
    }
    DAT_10032680 = puVar1;
    DAT_10032688 = DAT_10032688 + 1;
    DAT_10032684 = puVar2;
    *puVar2 = param_1;
    puVar2[1] = 0x7f;
    if (DAT_1003a2cc != (HWND)0x0) {
      _memset(&local_9c,0,0x28);
      local_9c = 5;
      local_98 = 0;
      local_94 = 0;
      FUN_1000bbe0(local_74,&DAT_1002d284);
      local_88 = local_74;
      local_7c = param_1;
      puVar2 = &local_9c;
      WVar5 = 0;
      UVar4 = 0x1007;
      pHVar3 = GetDlgItem(DAT_1003a2cc,0x3f2);
      SendMessageA(pHVar3,UVar4,WVar5,(LPARAM)puVar2);
      _memset(local_24,0,0x20);
      FUN_1000bbe0(local_74,&DAT_1002d28c);
      local_18 = local_74;
      local_1c = DAT_1002cdd0;
      local_10 = 1;
      local_24[0] = 0xe;
      puVar2 = local_24;
      WVar5 = 1;
      UVar4 = 0x101b;
      pHVar3 = GetDlgItem(DAT_1003a2cc,0x3f2);
      DAT_1002cdd4 = SendMessageA(pHVar3,UVar4,WVar5,(LPARAM)puVar2);
    }
    if (DAT_1003a2b4 != (HANDLE)0x0) {
      ReleaseMutex(DAT_1003a2b4);
    }
  }
  return;
}



/* ==== FUN_10007956 @ 10007956 ==== 
 * signature: undefined __stdcall FUN_10007956(void)
 * body: 10007956-10007a67
 */

void FUN_10007956(void)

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
  
  if (DAT_1003a2cc != (HWND)0x0) {
    local_8 = GetDlgItem(DAT_1003a2cc,0x3f2);
    local_124 = 0;
    for (local_128 = DAT_10032680; local_128 != (undefined4 *)0x0;
        local_128 = (undefined4 *)local_128[2]) {
      _memset(local_120,0,0x18);
      local_120[0] = 1;
      local_118 = *local_128;
      local_12c = SendMessageA(local_8,0x100d,0xffffffff,(LPARAM)local_120);
      FUN_1000bbe0(local_108,&DAT_1002d290);
      local_14c = DAT_1002cdd4;
      local_140 = local_108;
      SendMessageA(local_8,0x102e,local_12c,(LPARAM)local_154);
      local_124 = local_124 + 1;
    }
  }
  return;
}



/* ==== FUN_10007a68 @ 10007a68 ==== 
 * signature: undefined __stdcall FUN_10007a68(int param_1, int param_2)
 * body: 10007a68-10007ab6
 */

void FUN_10007a68(int param_1,int param_2)

{
  int *local_c;
  
  for (local_c = DAT_10032680; local_c != (int *)0x0; local_c = (int *)local_c[2]) {
    if (*local_c == param_1) {
      local_c[1] = param_2;
    }
  }
  thunk_FUN_10007956();
  return;
}



/* ==== FUN_10007ab7 @ 10007ab7 ==== 
 * signature: undefined4 __stdcall FUN_10007ab7(void)
 * body: 10007ab7-10007bd2
 */

undefined4 FUN_10007ab7(void)

{
  int local_8;
  
  local_8 = 3;
  while ((local_8 != 2 && (local_8 != -1))) {
    switch(local_8) {
    case 3:
      local_8 = DialogBoxParamA(DAT_1003a2ac,(LPCSTR)0x65,(HWND)0x0,thunk_FUN_10002208,0);
      DAT_1003a2c0 = 0;
      break;
    case 4:
      local_8 = DialogBoxParamA(DAT_1003a2ac,(LPCSTR)0x66,(HWND)0x0,thunk_FUN_1000374a,0);
      DAT_1003a2c4 = 0;
      break;
    case 5:
      local_8 = DialogBoxParamA(DAT_1003a2ac,(LPCSTR)0x67,(HWND)0x0,thunk_FUN_100044f5,0);
      DAT_1003a2c8 = 0;
      break;
    case 6:
      local_8 = DialogBoxParamA(DAT_1003a2ac,(LPCSTR)0x68,(HWND)0x0,thunk_FUN_10005ddf,0);
      DAT_1003a2cc = 0;
      break;
    case 7:
      local_8 = DialogBoxParamA(DAT_1003a2ac,(LPCSTR)0x69,(HWND)0x0,thunk_FUN_10004eed,0);
      DAT_1003a2d0 = 0;
      break;
    default:
      local_8 = 2;
    }
  }
  return 0;
}



/* ==== FUN_10007be7 @ 10007be7 ==== 
 * signature: undefined __stdcall FUN_10007be7(undefined4 * param_1)
 * body: 10007be7-10007c56
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10007be7(undefined4 *param_1)

{
  thunk_FUN_1000af02((HMODULE)*param_1);
  if ((DAT_1003a2d4 != 0) && (DAT_1003a2b0 == (HANDLE)0x0)) {
    InitCommonControls();
    DAT_1003a2b4 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    _DAT_1003a2bc = param_1[1];
    DAT_1003a2ac = thunk_FUN_10009dd4();
    DAT_1003a2b0 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_10007ab7,(LPVOID)0x0,0,
                                &DAT_1003a2b8);
  }
  return;
}



/* ==== FUN_10007c57 @ 10007c57 ==== 
 * signature: undefined __stdcall FUN_10007c57(void)
 * body: 10007c57-10008231
 */

void FUN_10007c57(void)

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
  
  if (DAT_1003a2d4 != 0) {
    PostThreadMessageA(DAT_1003a2b8,0x12,0,0);
    WaitForSingleObject(DAT_1003a2b0,50000);
    CloseHandle(DAT_1003a2b0);
    CloseHandle(DAT_1003a2b4);
    DAT_1003a2b4 = (HANDLE)0x0;
  }
  local_30 = DAT_10032670;
  if (DAT_10032670 == (HGLOBAL)0x0) {
    local_38 = (HGLOBAL)0x0;
  }
  else {
    local_38 = *(HGLOBAL *)((int)DAT_10032670 + 0x58);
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
  local_2c = DAT_1003a2a0;
  if (DAT_1003a2a0 == (HGLOBAL)0x0) {
    local_48 = (HGLOBAL)0x0;
  }
  else {
    local_48 = *(HGLOBAL *)((int)DAT_1003a2a0 + 0x58);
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
  local_c = DAT_10032690;
  if (DAT_10032690 == (HGLOBAL)0x0) {
    local_50 = (HGLOBAL)0x0;
  }
  else {
    local_50 = *(HGLOBAL *)((int)DAT_10032690 + 0x38);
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
  local_1c = DAT_10032680;
  if (DAT_10032680 == (HGLOBAL)0x0) {
    local_58 = (HGLOBAL)0x0;
  }
  else {
    local_58 = *(HGLOBAL *)((int)DAT_10032680 + 8);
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



/* ==== FUN_10008232 @ 10008232 ==== 
 * signature: undefined __stdcall FUN_10008232(void)
 * body: 10008232-10008240
 */

void FUN_10008232(void)

{
  DAT_1003a2d4 = 1;
  return;
}



/* ==== FUN_10008241 @ 10008241 ==== 
 * signature: undefined4 __stdcall FUN_10008241(void)
 * body: 10008241-1000824a
 */

undefined4 FUN_10008241(void)

{
  return DAT_1003a2d4;
}



/* ==== FUN_1000824b @ 1000824b ==== 
 * signature: undefined4 __stdcall FUN_1000824b(void)
 * body: 1000824b-10008261
 */

undefined4 FUN_1000824b(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1003a2e8;
  if (DAT_1003a2c4 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10008262 @ 10008262 ==== 
 * signature: undefined4 __stdcall FUN_10008262(void)
 * body: 10008262-10008297
 */

undefined4 FUN_10008262(void)

{
  LRESULT LVar1;
  
  if ((DAT_1003a2c4 != (HWND)0x0) &&
     (LVar1 = SendDlgItemMessageA(DAT_1003a2c4,0x408,0xf0,0,0), LVar1 == 1)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10008298 @ 10008298 ==== 
 * signature: undefined __stdcall FUN_10008298(void)
 * body: 10008298-1000829e
 */

void FUN_10008298(void)

{
  return;
}



/* ==== FUN_1000829f @ 1000829f ==== 
 * signature: undefined __stdcall FUN_1000829f(void)
 * body: 1000829f-100082a5
 */

void FUN_1000829f(void)

{
  return;
}



/* ==== FUN_100082a6 @ 100082a6 ==== 
 * signature: undefined __stdcall FUN_100082a6(void)
 * body: 100082a6-100082e2
 */

void FUN_100082a6(void)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  if ((DAT_1003a2d4 != 0) && (DAT_1003a2c4 != (HWND)0x0)) {
    lParam = 0;
    wParam = 0;
    Msg = 0x1009;
    hWnd = GetDlgItem(DAT_1003a2c4,0x3f2);
    SendMessageA(hWnd,Msg,wParam,lParam);
    thunk_FUN_100035ad();
  }
  return;
}



/* ==== FUN_10009d50 @ 10009d50 ==== 
 * signature: undefined __stdcall FUN_10009d50(void)
 * body: 10009d50-10009d69
 */

void FUN_10009d50(void)

{
  if (DAT_1003bc28 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc28)();
  return;
}



/* ==== FUN_10009d6a @ 10009d6a ==== 
 * signature: undefined4 __stdcall FUN_10009d6a(void)
 * body: 10009d6a-10009d7b
 */

undefined4 FUN_10009d6a(void)

{
  return 0;
}



/* ==== FUN_10009d7c @ 10009d7c ==== 
 * signature: undefined __stdcall FUN_10009d7c(void)
 * body: 10009d7c-10009d95
 */

void FUN_10009d7c(void)

{
  if (DAT_1003bc2c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc2c)();
  return;
}



/* ==== FUN_10009d96 @ 10009d96 ==== 
 * signature: undefined4 __stdcall FUN_10009d96(void)
 * body: 10009d96-10009da7
 */

undefined4 FUN_10009d96(void)

{
  return 0;
}



/* ==== FUN_10009da8 @ 10009da8 ==== 
 * signature: undefined __stdcall FUN_10009da8(void)
 * body: 10009da8-10009dc1
 */

void FUN_10009da8(void)

{
  if (DAT_1003bc30 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc30)();
  return;
}



/* ==== FUN_10009dc2 @ 10009dc2 ==== 
 * signature: undefined4 __stdcall FUN_10009dc2(void)
 * body: 10009dc2-10009dd3
 */

undefined4 FUN_10009dc2(void)

{
  return 0;
}



/* ==== FUN_10009dd4 @ 10009dd4 ==== 
 * signature: undefined __stdcall FUN_10009dd4(void)
 * body: 10009dd4-10009ded
 */

void FUN_10009dd4(void)

{
  if (DAT_1003bc34 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc34)();
  return;
}



/* ==== FUN_10009dee @ 10009dee ==== 
 * signature: undefined4 __stdcall FUN_10009dee(void)
 * body: 10009dee-10009dff
 */

undefined4 FUN_10009dee(void)

{
  return 0;
}



/* ==== FUN_10009e00 @ 10009e00 ==== 
 * signature: undefined __stdcall FUN_10009e00(void)
 * body: 10009e00-10009e19
 */

void FUN_10009e00(void)

{
  if (DAT_1003bc38 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc38)();
  return;
}



/* ==== FUN_10009e1a @ 10009e1a ==== 
 * signature: undefined4 __stdcall FUN_10009e1a(void)
 * body: 10009e1a-10009e2b
 */

undefined4 FUN_10009e1a(void)

{
  return 0;
}



/* ==== FUN_10009e2c @ 10009e2c ==== 
 * signature: undefined __stdcall FUN_10009e2c(void)
 * body: 10009e2c-10009e45
 */

void FUN_10009e2c(void)

{
  if (DAT_1003bc3c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc3c)();
  return;
}



/* ==== FUN_10009e46 @ 10009e46 ==== 
 * signature: undefined4 __stdcall FUN_10009e46(void)
 * body: 10009e46-10009e57
 */

undefined4 FUN_10009e46(void)

{
  return 0;
}



/* ==== FUN_10009e58 @ 10009e58 ==== 
 * signature: undefined __thiscall FUN_10009e58(void * this, undefined2 param_1, undefined4 param_2)
 * body: 10009e58-10009e7c
 */

void __thiscall FUN_10009e58(void *this,undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = (undefined2)((uint)this >> 0x10);
  if (DAT_1003bc40 == (code *)0x0) {
    DebugBreak();
    uVar1 = extraout_var;
  }
  (*DAT_1003bc40)(CONCAT22(uVar1,param_1),param_2);
  return;
}



/* ==== FUN_10009e7d @ 10009e7d ==== 
 * signature: undefined __stdcall FUN_10009e7d(void)
 * body: 10009e7d-10009e83
 */

void FUN_10009e7d(void)

{
  return;
}



/* ==== FUN_10009e84 @ 10009e84 ==== 
 * signature: undefined __fastcall FUN_10009e84(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10009e84-10009eac
 */

void __fastcall
FUN_10009e84(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = (undefined2)((uint)param_2 >> 0x10);
  if (DAT_1003bc44 == (code *)0x0) {
    DebugBreak();
    uVar1 = extraout_var;
  }
  (*DAT_1003bc44)(CONCAT22(uVar1,param_3),param_4,param_5);
  return;
}



/* ==== FUN_10009ead @ 10009ead ==== 
 * signature: undefined __stdcall FUN_10009ead(void)
 * body: 10009ead-10009eb3
 */

void FUN_10009ead(void)

{
  return;
}



/* ==== FUN_10009eb4 @ 10009eb4 ==== 
 * signature: undefined __stdcall FUN_10009eb4(undefined4 param_1)
 * body: 10009eb4-10009ed3
 */

void FUN_10009eb4(undefined4 param_1)

{
  if (DAT_1003bc48 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc48)(param_1);
  return;
}



/* ==== FUN_10009ed4 @ 10009ed4 ==== 
 * signature: undefined4 __stdcall FUN_10009ed4(void)
 * body: 10009ed4-10009ee7
 */

undefined4 FUN_10009ed4(void)

{
  return 0;
}



/* ==== FUN_10009ee8 @ 10009ee8 ==== 
 * signature: undefined __stdcall FUN_10009ee8(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10009ee8-10009f0f
 */

void FUN_10009ee8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bc4c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc4c)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_10009f10 @ 10009f10 ==== 
 * signature: undefined __stdcall FUN_10009f10(void)
 * body: 10009f10-10009f16
 */

void FUN_10009f10(void)

{
  return;
}



/* ==== FUN_10009f17 @ 10009f17 ==== 
 * signature: undefined __stdcall FUN_10009f17(undefined4 param_1)
 * body: 10009f17-10009f36
 */

void FUN_10009f17(undefined4 param_1)

{
  if (DAT_1003bc50 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc50)(param_1);
  return;
}



/* ==== FUN_10009f37 @ 10009f37 ==== 
 * signature: undefined4 __stdcall FUN_10009f37(void)
 * body: 10009f37-10009f4a
 */

undefined4 FUN_10009f37(void)

{
  return 0;
}



/* ==== FUN_10009f4b @ 10009f4b ==== 
 * signature: undefined __stdcall FUN_10009f4b(void)
 * body: 10009f4b-10009f64
 */

void FUN_10009f4b(void)

{
  if (DAT_1003bc54 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc54)();
  return;
}



/* ==== FUN_10009f65 @ 10009f65 ==== 
 * signature: undefined __stdcall FUN_10009f65(void)
 * body: 10009f65-10009f69
 */

void FUN_10009f65(void)

{
  return;
}



/* ==== FUN_10009f6a @ 10009f6a ==== 
 * signature: undefined __stdcall FUN_10009f6a(void)
 * body: 10009f6a-10009f83
 */

void FUN_10009f6a(void)

{
  if (DAT_1003bc58 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc58)();
  return;
}



/* ==== FUN_10009f84 @ 10009f84 ==== 
 * signature: undefined __stdcall FUN_10009f84(void)
 * body: 10009f84-10009f88
 */

void FUN_10009f84(void)

{
  return;
}



/* ==== FUN_10009f89 @ 10009f89 ==== 
 * signature: undefined __stdcall FUN_10009f89(undefined4 param_1)
 * body: 10009f89-10009fa8
 */

void FUN_10009f89(undefined4 param_1)

{
  if (DAT_1003bc5c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc5c)(param_1);
  return;
}



/* ==== FUN_10009fa9 @ 10009fa9 ==== 
 * signature: undefined4 __stdcall FUN_10009fa9(void)
 * body: 10009fa9-10009fbc
 */

undefined4 FUN_10009fa9(void)

{
  return 0;
}



/* ==== FUN_10009fbd @ 10009fbd ==== 
 * signature: undefined __stdcall FUN_10009fbd(undefined4 param_1, undefined4 param_2)
 * body: 10009fbd-10009fe0
 */

void FUN_10009fbd(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bc60 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc60)(param_1,param_2);
  return;
}



/* ==== FUN_10009fe1 @ 10009fe1 ==== 
 * signature: undefined4 __stdcall FUN_10009fe1(void)
 * body: 10009fe1-10009ff4
 */

undefined4 FUN_10009fe1(void)

{
  return 0;
}



/* ==== FUN_10009ff5 @ 10009ff5 ==== 
 * signature: undefined __stdcall FUN_10009ff5(undefined4 param_1)
 * body: 10009ff5-1000a014
 */

void FUN_10009ff5(undefined4 param_1)

{
  if (DAT_1003bc64 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc64)(param_1);
  return;
}



/* ==== FUN_1000a015 @ 1000a015 ==== 
 * signature: undefined __stdcall FUN_1000a015(void)
 * body: 1000a015-1000a01b
 */

void FUN_1000a015(void)

{
  return;
}



/* ==== FUN_1000a01c @ 1000a01c ==== 
 * signature: undefined __stdcall FUN_1000a01c(undefined1 param_1, undefined4 param_2)
 * body: 1000a01c-1000a03f
 */

void FUN_1000a01c(undefined1 param_1,undefined4 param_2)

{
  if (DAT_1003bc68 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc68)(param_1,param_2);
  return;
}



/* ==== FUN_1000a040 @ 1000a040 ==== 
 * signature: undefined4 __stdcall FUN_1000a040(void)
 * body: 1000a040-1000a053
 */

undefined4 FUN_1000a040(void)

{
  return 0;
}



/* ==== FUN_1000a054 @ 1000a054 ==== 
 * signature: undefined __stdcall FUN_1000a054(undefined1 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a054-1000a07b
 */

void FUN_1000a054(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bc6c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc6c)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a07c @ 1000a07c ==== 
 * signature: undefined4 __stdcall FUN_1000a07c(void)
 * body: 1000a07c-1000a08f
 */

undefined4 FUN_1000a07c(void)

{
  return 0;
}



/* ==== FUN_1000a090 @ 1000a090 ==== 
 * signature: undefined __stdcall FUN_1000a090(undefined1 param_1, undefined4 param_2)
 * body: 1000a090-1000a0b3
 */

void FUN_1000a090(undefined1 param_1,undefined4 param_2)

{
  if (DAT_1003bc70 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc70)(param_1,param_2);
  return;
}



/* ==== FUN_1000a0b4 @ 1000a0b4 ==== 
 * signature: undefined __stdcall FUN_1000a0b4(void)
 * body: 1000a0b4-1000a0ba
 */

void FUN_1000a0b4(void)

{
  return;
}



/* ==== FUN_1000a0bb @ 1000a0bb ==== 
 * signature: undefined __stdcall FUN_1000a0bb(undefined1 param_1, undefined4 param_2)
 * body: 1000a0bb-1000a0de
 */

void FUN_1000a0bb(undefined1 param_1,undefined4 param_2)

{
  if (DAT_1003bc74 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc74)(param_1,param_2);
  return;
}



/* ==== FUN_1000a0df @ 1000a0df ==== 
 * signature: undefined __stdcall FUN_1000a0df(void)
 * body: 1000a0df-1000a0e5
 */

void FUN_1000a0df(void)

{
  return;
}



/* ==== FUN_1000a0e6 @ 1000a0e6 ==== 
 * signature: undefined __stdcall FUN_1000a0e6(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000a0e6-1000a111
 */

void FUN_1000a0e6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1003bc78 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc78)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a112 @ 1000a112 ==== 
 * signature: undefined4 __stdcall FUN_1000a112(void)
 * body: 1000a112-1000a125
 */

undefined4 FUN_1000a112(void)

{
  return 0;
}



/* ==== FUN_1000a126 @ 1000a126 ==== 
 * signature: undefined __stdcall FUN_1000a126(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 1000a126-1000a155
 */

void FUN_1000a126(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (DAT_1003bc7c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc7c)(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_1000a156 @ 1000a156 ==== 
 * signature: undefined4 __stdcall FUN_1000a156(void)
 * body: 1000a156-1000a169
 */

undefined4 FUN_1000a156(void)

{
  return 0;
}



/* ==== FUN_1000a16a @ 1000a16a ==== 
 * signature: undefined __stdcall FUN_1000a16a(undefined4 param_1)
 * body: 1000a16a-1000a189
 */

void FUN_1000a16a(undefined4 param_1)

{
  if (DAT_1003bc80 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc80)(param_1);
  return;
}



/* ==== FUN_1000a18a @ 1000a18a ==== 
 * signature: undefined4 __stdcall FUN_1000a18a(void)
 * body: 1000a18a-1000a19d
 */

undefined4 FUN_1000a18a(void)

{
  return 0;
}



/* ==== FUN_1000a19e @ 1000a19e ==== 
 * signature: undefined __stdcall FUN_1000a19e(undefined4 param_1)
 * body: 1000a19e-1000a1bd
 */

void FUN_1000a19e(undefined4 param_1)

{
  if (DAT_1003bc84 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc84)(param_1);
  return;
}



/* ==== FUN_1000a1be @ 1000a1be ==== 
 * signature: undefined4 __stdcall FUN_1000a1be(void)
 * body: 1000a1be-1000a1d1
 */

undefined4 FUN_1000a1be(void)

{
  return 0;
}



/* ==== FUN_1000a1d2 @ 1000a1d2 ==== 
 * signature: undefined __stdcall FUN_1000a1d2(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a1d2-1000a1f9
 */

void FUN_1000a1d2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bc88 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc88)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a1fa @ 1000a1fa ==== 
 * signature: undefined4 __stdcall FUN_1000a1fa(void)
 * body: 1000a1fa-1000a20d
 */

undefined4 FUN_1000a1fa(void)

{
  return 0;
}



/* ==== FUN_1000a20e @ 1000a20e ==== 
 * signature: undefined __stdcall FUN_1000a20e(undefined4 param_1)
 * body: 1000a20e-1000a22d
 */

void FUN_1000a20e(undefined4 param_1)

{
  if (DAT_1003bc8c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc8c)(param_1);
  return;
}



/* ==== FUN_1000a22e @ 1000a22e ==== 
 * signature: undefined __stdcall FUN_1000a22e(void)
 * body: 1000a22e-1000a234
 */

void FUN_1000a22e(void)

{
  return;
}



/* ==== FUN_1000a235 @ 1000a235 ==== 
 * signature: undefined __stdcall FUN_1000a235(undefined4 param_1)
 * body: 1000a235-1000a254
 */

void FUN_1000a235(undefined4 param_1)

{
  if (DAT_1003bc90 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc90)(param_1);
  return;
}



/* ==== FUN_1000a255 @ 1000a255 ==== 
 * signature: undefined __stdcall FUN_1000a255(void)
 * body: 1000a255-1000a25b
 */

void FUN_1000a255(void)

{
  return;
}



/* ==== FUN_1000a25c @ 1000a25c ==== 
 * signature: undefined __stdcall FUN_1000a25c(void)
 * body: 1000a25c-1000a275
 */

void FUN_1000a25c(void)

{
  if (DAT_1003bc94 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc94)();
  return;
}



/* ==== FUN_1000a276 @ 1000a276 ==== 
 * signature: undefined __stdcall FUN_1000a276(void)
 * body: 1000a276-1000a27a
 */

void FUN_1000a276(void)

{
  return;
}



/* ==== FUN_1000a27b @ 1000a27b ==== 
 * signature: undefined __stdcall FUN_1000a27b(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a27b-1000a2a2
 */

void FUN_1000a27b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bc98 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc98)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a2a3 @ 1000a2a3 ==== 
 * signature: undefined4 __stdcall FUN_1000a2a3(void)
 * body: 1000a2a3-1000a2b6
 */

undefined4 FUN_1000a2a3(void)

{
  return 0;
}



/* ==== FUN_1000a2b7 @ 1000a2b7 ==== 
 * signature: undefined __stdcall FUN_1000a2b7(void)
 * body: 1000a2b7-1000a2d0
 */

void FUN_1000a2b7(void)

{
  if (DAT_1003bc9c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bc9c)();
  return;
}



/* ==== FUN_1000a2d1 @ 1000a2d1 ==== 
 * signature: undefined4 __stdcall FUN_1000a2d1(void)
 * body: 1000a2d1-1000a2e2
 */

undefined4 FUN_1000a2d1(void)

{
  return 0;
}



/* ==== FUN_1000a2e3 @ 1000a2e3 ==== 
 * signature: undefined __stdcall FUN_1000a2e3(undefined4 param_1)
 * body: 1000a2e3-1000a302
 */

void FUN_1000a2e3(undefined4 param_1)

{
  if (DAT_1003bca0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bca0)(param_1);
  return;
}



/* ==== FUN_1000a303 @ 1000a303 ==== 
 * signature: undefined4 __stdcall FUN_1000a303(void)
 * body: 1000a303-1000a316
 */

undefined4 FUN_1000a303(void)

{
  return 0;
}



/* ==== FUN_1000a317 @ 1000a317 ==== 
 * signature: undefined __stdcall FUN_1000a317(undefined4 param_1)
 * body: 1000a317-1000a336
 */

void FUN_1000a317(undefined4 param_1)

{
  if (DAT_1003bca4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bca4)(param_1);
  return;
}



/* ==== FUN_1000a337 @ 1000a337 ==== 
 * signature: undefined4 __stdcall FUN_1000a337(void)
 * body: 1000a337-1000a34a
 */

undefined4 FUN_1000a337(void)

{
  return 0;
}



/* ==== FUN_1000a34b @ 1000a34b ==== 
 * signature: undefined __stdcall FUN_1000a34b(undefined4 param_1, undefined4 param_2)
 * body: 1000a34b-1000a36e
 */

void FUN_1000a34b(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bca8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bca8)(param_1,param_2);
  return;
}



/* ==== FUN_1000a36f @ 1000a36f ==== 
 * signature: undefined __stdcall FUN_1000a36f(void)
 * body: 1000a36f-1000a375
 */

void FUN_1000a36f(void)

{
  return;
}



/* ==== FUN_1000a376 @ 1000a376 ==== 
 * signature: undefined __stdcall FUN_1000a376(undefined4 param_1)
 * body: 1000a376-1000a395
 */

void FUN_1000a376(undefined4 param_1)

{
  if (DAT_1003bcac == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcac)(param_1);
  return;
}



/* ==== FUN_1000a396 @ 1000a396 ==== 
 * signature: undefined __stdcall FUN_1000a396(void)
 * body: 1000a396-1000a39c
 */

void FUN_1000a396(void)

{
  return;
}



/* ==== FUN_1000a39d @ 1000a39d ==== 
 * signature: undefined __stdcall FUN_1000a39d(void)
 * body: 1000a39d-1000a3b6
 */

void FUN_1000a39d(void)

{
  if (DAT_1003bcb0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcb0)();
  return;
}



/* ==== FUN_1000a3b7 @ 1000a3b7 ==== 
 * signature: undefined4 __stdcall FUN_1000a3b7(void)
 * body: 1000a3b7-1000a3c8
 */

undefined4 FUN_1000a3b7(void)

{
  return 0;
}



/* ==== FUN_1000a3c9 @ 1000a3c9 ==== 
 * signature: undefined __stdcall FUN_1000a3c9(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a3c9-1000a3f0
 */

void FUN_1000a3c9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bcb4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcb4)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a3f1 @ 1000a3f1 ==== 
 * signature: undefined4 __stdcall FUN_1000a3f1(void)
 * body: 1000a3f1-1000a404
 */

undefined4 FUN_1000a3f1(void)

{
  return 0;
}



/* ==== FUN_1000a405 @ 1000a405 ==== 
 * signature: undefined __stdcall FUN_1000a405(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a405-1000a42c
 */

void FUN_1000a405(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bcb8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcb8)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a42d @ 1000a42d ==== 
 * signature: undefined4 __stdcall FUN_1000a42d(void)
 * body: 1000a42d-1000a440
 */

undefined4 FUN_1000a42d(void)

{
  return 0;
}



/* ==== FUN_1000a441 @ 1000a441 ==== 
 * signature: undefined __stdcall FUN_1000a441(undefined4 param_1)
 * body: 1000a441-1000a460
 */

void FUN_1000a441(undefined4 param_1)

{
  if (DAT_1003bcbc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcbc)(param_1);
  return;
}



/* ==== FUN_1000a461 @ 1000a461 ==== 
 * signature: undefined4 __stdcall FUN_1000a461(void)
 * body: 1000a461-1000a474
 */

undefined4 FUN_1000a461(void)

{
  return 0;
}



/* ==== FUN_1000a475 @ 1000a475 ==== 
 * signature: undefined __stdcall FUN_1000a475(undefined4 param_1)
 * body: 1000a475-1000a494
 */

void FUN_1000a475(undefined4 param_1)

{
  if (DAT_1003bcc0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcc0)(param_1);
  return;
}



/* ==== FUN_1000a495 @ 1000a495 ==== 
 * signature: undefined __stdcall FUN_1000a495(void)
 * body: 1000a495-1000a49b
 */

void FUN_1000a495(void)

{
  return;
}



/* ==== FUN_1000a49c @ 1000a49c ==== 
 * signature: undefined __stdcall FUN_1000a49c(void)
 * body: 1000a49c-1000a4b5
 */

void FUN_1000a49c(void)

{
  if (DAT_1003bcc4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcc4)();
  return;
}



/* ==== FUN_1000a4b6 @ 1000a4b6 ==== 
 * signature: undefined4 __stdcall FUN_1000a4b6(void)
 * body: 1000a4b6-1000a4c7
 */

undefined4 FUN_1000a4b6(void)

{
  return 0;
}



/* ==== FUN_1000a4c8 @ 1000a4c8 ==== 
 * signature: undefined __stdcall FUN_1000a4c8(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000a4c8-1000a4f3
 */

void FUN_1000a4c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1003bcc8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcc8)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a4f4 @ 1000a4f4 ==== 
 * signature: undefined4 __stdcall FUN_1000a4f4(void)
 * body: 1000a4f4-1000a507
 */

undefined4 FUN_1000a4f4(void)

{
  return 0;
}



/* ==== FUN_1000a508 @ 1000a508 ==== 
 * signature: undefined __stdcall FUN_1000a508(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a508-1000a52f
 */

void FUN_1000a508(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bccc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bccc)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a530 @ 1000a530 ==== 
 * signature: undefined __stdcall FUN_1000a530(void)
 * body: 1000a530-1000a536
 */

void FUN_1000a530(void)

{
  return;
}



/* ==== FUN_1000a537 @ 1000a537 ==== 
 * signature: undefined __stdcall FUN_1000a537(void)
 * body: 1000a537-1000a550
 */

void FUN_1000a537(void)

{
  if (DAT_1003bcd0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcd0)();
  return;
}



/* ==== FUN_1000a551 @ 1000a551 ==== 
 * signature: undefined4 __stdcall FUN_1000a551(void)
 * body: 1000a551-1000a562
 */

undefined4 FUN_1000a551(void)

{
  return 0;
}



/* ==== FUN_1000a563 @ 1000a563 ==== 
 * signature: undefined __stdcall FUN_1000a563(undefined4 param_1)
 * body: 1000a563-1000a582
 */

void FUN_1000a563(undefined4 param_1)

{
  if (DAT_1003bcd4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcd4)(param_1);
  return;
}



/* ==== FUN_1000a583 @ 1000a583 ==== 
 * signature: undefined4 __stdcall FUN_1000a583(void)
 * body: 1000a583-1000a596
 */

undefined4 FUN_1000a583(void)

{
  return 0;
}



/* ==== FUN_1000a597 @ 1000a597 ==== 
 * signature: undefined __stdcall FUN_1000a597(void)
 * body: 1000a597-1000a5b0
 */

void FUN_1000a597(void)

{
  if (DAT_1003bcd8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcd8)();
  return;
}



/* ==== FUN_1000a5b1 @ 1000a5b1 ==== 
 * signature: undefined4 __stdcall FUN_1000a5b1(void)
 * body: 1000a5b1-1000a5c2
 */

undefined4 FUN_1000a5b1(void)

{
  return 0;
}



/* ==== FUN_1000a5c3 @ 1000a5c3 ==== 
 * signature: undefined __stdcall FUN_1000a5c3(undefined4 param_1)
 * body: 1000a5c3-1000a5e2
 */

void FUN_1000a5c3(undefined4 param_1)

{
  if (DAT_1003bcdc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcdc)(param_1);
  return;
}



/* ==== FUN_1000a5e3 @ 1000a5e3 ==== 
 * signature: undefined4 __stdcall FUN_1000a5e3(void)
 * body: 1000a5e3-1000a5f6
 */

undefined4 FUN_1000a5e3(void)

{
  return 0;
}



/* ==== FUN_1000a5f7 @ 1000a5f7 ==== 
 * signature: undefined __stdcall FUN_1000a5f7(undefined4 param_1)
 * body: 1000a5f7-1000a616
 */

void FUN_1000a5f7(undefined4 param_1)

{
  if (DAT_1003bce0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bce0)(param_1);
  return;
}



/* ==== FUN_1000a617 @ 1000a617 ==== 
 * signature: undefined4 __stdcall FUN_1000a617(void)
 * body: 1000a617-1000a62a
 */

undefined4 FUN_1000a617(void)

{
  return 0;
}



/* ==== FUN_1000a62b @ 1000a62b ==== 
 * signature: undefined __stdcall FUN_1000a62b(undefined4 param_1, undefined4 param_2)
 * body: 1000a62b-1000a64e
 */

void FUN_1000a62b(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bce4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bce4)(param_1,param_2);
  return;
}



/* ==== FUN_1000a64f @ 1000a64f ==== 
 * signature: undefined4 __stdcall FUN_1000a64f(void)
 * body: 1000a64f-1000a662
 */

undefined4 FUN_1000a64f(void)

{
  return 0;
}



/* ==== FUN_1000a663 @ 1000a663 ==== 
 * signature: undefined __stdcall FUN_1000a663(void)
 * body: 1000a663-1000a67c
 */

void FUN_1000a663(void)

{
  if (DAT_1003bce8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bce8)();
  return;
}



/* ==== FUN_1000a67d @ 1000a67d ==== 
 * signature: undefined4 __stdcall FUN_1000a67d(void)
 * body: 1000a67d-1000a68e
 */

undefined4 FUN_1000a67d(void)

{
  return 0;
}



/* ==== FUN_1000a68f @ 1000a68f ==== 
 * signature: undefined __stdcall FUN_1000a68f(undefined4 param_1)
 * body: 1000a68f-1000a6ae
 */

void FUN_1000a68f(undefined4 param_1)

{
  if (DAT_1003bcec == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcec)(param_1);
  return;
}



/* ==== FUN_1000a6af @ 1000a6af ==== 
 * signature: undefined4 __stdcall FUN_1000a6af(void)
 * body: 1000a6af-1000a6c2
 */

undefined4 FUN_1000a6af(void)

{
  return 0;
}



/* ==== FUN_1000a6c3 @ 1000a6c3 ==== 
 * signature: undefined __stdcall FUN_1000a6c3(undefined4 param_1)
 * body: 1000a6c3-1000a6e2
 */

void FUN_1000a6c3(undefined4 param_1)

{
  if (DAT_1003bcf0 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcf0)(param_1);
  return;
}



/* ==== FUN_1000a6e3 @ 1000a6e3 ==== 
 * signature: undefined4 __stdcall FUN_1000a6e3(void)
 * body: 1000a6e3-1000a6f6
 */

undefined4 FUN_1000a6e3(void)

{
  return 0;
}



/* ==== FUN_1000a6f7 @ 1000a6f7 ==== 
 * signature: undefined __stdcall FUN_1000a6f7(undefined4 param_1)
 * body: 1000a6f7-1000a716
 */

void FUN_1000a6f7(undefined4 param_1)

{
  if (DAT_1003bcf4 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcf4)(param_1);
  return;
}



/* ==== FUN_1000a717 @ 1000a717 ==== 
 * signature: undefined4 __stdcall FUN_1000a717(void)
 * body: 1000a717-1000a72a
 */

undefined4 FUN_1000a717(void)

{
  return 0;
}



/* ==== FUN_1000a72b @ 1000a72b ==== 
 * signature: undefined __stdcall FUN_1000a72b(undefined4 param_1)
 * body: 1000a72b-1000a74a
 */

void FUN_1000a72b(undefined4 param_1)

{
  if (DAT_1003bcf8 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcf8)(param_1);
  return;
}



/* ==== FUN_1000a74b @ 1000a74b ==== 
 * signature: undefined4 __stdcall FUN_1000a74b(void)
 * body: 1000a74b-1000a75e
 */

undefined4 FUN_1000a74b(void)

{
  return 0;
}



/* ==== FUN_1000a75f @ 1000a75f ==== 
 * signature: undefined __stdcall FUN_1000a75f(undefined4 param_1)
 * body: 1000a75f-1000a77e
 */

void FUN_1000a75f(undefined4 param_1)

{
  if (DAT_1003bcfc == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bcfc)(param_1);
  return;
}



/* ==== FUN_1000a77f @ 1000a77f ==== 
 * signature: undefined __stdcall FUN_1000a77f(void)
 * body: 1000a77f-1000a785
 */

void FUN_1000a77f(void)

{
  return;
}



/* ==== FUN_1000a786 @ 1000a786 ==== 
 * signature: undefined __stdcall FUN_1000a786(void)
 * body: 1000a786-1000a79f
 */

void FUN_1000a786(void)

{
  if (DAT_1003bd00 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd00)();
  return;
}



/* ==== FUN_1000a7a0 @ 1000a7a0 ==== 
 * signature: undefined __stdcall FUN_1000a7a0(void)
 * body: 1000a7a0-1000a7a4
 */

void FUN_1000a7a0(void)

{
  return;
}



/* ==== FUN_1000a7a5 @ 1000a7a5 ==== 
 * signature: undefined __stdcall FUN_1000a7a5(undefined4 param_1)
 * body: 1000a7a5-1000a7c4
 */

void FUN_1000a7a5(undefined4 param_1)

{
  if (DAT_1003bd04 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd04)(param_1);
  return;
}



/* ==== FUN_1000a7c5 @ 1000a7c5 ==== 
 * signature: undefined1 __stdcall FUN_1000a7c5(void)
 * body: 1000a7c5-1000a7d5
 */

undefined1 FUN_1000a7c5(void)

{
  return 0;
}



/* ==== FUN_1000a7d6 @ 1000a7d6 ==== 
 * signature: undefined __stdcall FUN_1000a7d6(undefined4 param_1, undefined4 param_2)
 * body: 1000a7d6-1000a7f9
 */

void FUN_1000a7d6(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bd08 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd08)(param_1,param_2);
  return;
}



/* ==== FUN_1000a7fa @ 1000a7fa ==== 
 * signature: undefined1 __stdcall FUN_1000a7fa(void)
 * body: 1000a7fa-1000a80a
 */

undefined1 FUN_1000a7fa(void)

{
  return 0;
}



/* ==== FUN_1000a80b @ 1000a80b ==== 
 * signature: undefined __stdcall FUN_1000a80b(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000a80b-1000a836
 */

void FUN_1000a80b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1003bd0c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd0c)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a837 @ 1000a837 ==== 
 * signature: undefined4 __stdcall FUN_1000a837(void)
 * body: 1000a837-1000a84a
 */

undefined4 FUN_1000a837(void)

{
  return 0;
}



/* ==== FUN_1000a84b @ 1000a84b ==== 
 * signature: undefined __stdcall FUN_1000a84b(undefined4 param_1)
 * body: 1000a84b-1000a86a
 */

void FUN_1000a84b(undefined4 param_1)

{
  if (DAT_1003bd10 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd10)(param_1);
  return;
}



/* ==== FUN_1000a86b @ 1000a86b ==== 
 * signature: undefined __stdcall FUN_1000a86b(void)
 * body: 1000a86b-1000a871
 */

void FUN_1000a86b(void)

{
  return;
}



/* ==== FUN_1000a872 @ 1000a872 ==== 
 * signature: undefined __stdcall FUN_1000a872(void)
 * body: 1000a872-1000a88b
 */

void FUN_1000a872(void)

{
  if (DAT_1003bd14 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd14)();
  return;
}



/* ==== FUN_1000a88c @ 1000a88c ==== 
 * signature: undefined4 __stdcall FUN_1000a88c(void)
 * body: 1000a88c-1000a89d
 */

undefined4 FUN_1000a88c(void)

{
  return 0;
}



/* ==== FUN_1000a89e @ 1000a89e ==== 
 * signature: undefined __stdcall FUN_1000a89e(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000a89e-1000a8c9
 */

void FUN_1000a89e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1003bd18 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd18)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000a8ca @ 1000a8ca ==== 
 * signature: undefined1 __stdcall FUN_1000a8ca(void)
 * body: 1000a8ca-1000a8da
 */

undefined1 FUN_1000a8ca(void)

{
  return 0;
}



/* ==== FUN_1000a8db @ 1000a8db ==== 
 * signature: undefined __stdcall FUN_1000a8db(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000a8db-1000a902
 */

void FUN_1000a8db(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bd1c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd1c)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000a903 @ 1000a903 ==== 
 * signature: undefined1 __stdcall FUN_1000a903(void)
 * body: 1000a903-1000a913
 */

undefined1 FUN_1000a903(void)

{
  return 0;
}



/* ==== FUN_1000a914 @ 1000a914 ==== 
 * signature: undefined __stdcall FUN_1000a914(undefined4 param_1)
 * body: 1000a914-1000a933
 */

void FUN_1000a914(undefined4 param_1)

{
  if (DAT_1003bd20 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd20)(param_1);
  return;
}



/* ==== FUN_1000a934 @ 1000a934 ==== 
 * signature: undefined __stdcall FUN_1000a934(void)
 * body: 1000a934-1000a93a
 */

void FUN_1000a934(void)

{
  return;
}



/* ==== FUN_1000a93b @ 1000a93b ==== 
 * signature: undefined __stdcall FUN_1000a93b(undefined4 param_1)
 * body: 1000a93b-1000a95a
 */

void FUN_1000a93b(undefined4 param_1)

{
  if (DAT_1003bd24 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd24)(param_1);
  return;
}



/* ==== FUN_1000a95b @ 1000a95b ==== 
 * signature: undefined __stdcall FUN_1000a95b(void)
 * body: 1000a95b-1000a961
 */

void FUN_1000a95b(void)

{
  return;
}



/* ==== FUN_1000a962 @ 1000a962 ==== 
 * signature: undefined __stdcall FUN_1000a962(undefined4 param_1, undefined4 param_2)
 * body: 1000a962-1000a985
 */

void FUN_1000a962(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bd28 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd28)(param_1,param_2);
  return;
}



/* ==== FUN_1000a986 @ 1000a986 ==== 
 * signature: undefined4 __stdcall FUN_1000a986(void)
 * body: 1000a986-1000a999
 */

undefined4 FUN_1000a986(void)

{
  return 0;
}



/* ==== FUN_1000a99a @ 1000a99a ==== 
 * signature: undefined __stdcall FUN_1000a99a(undefined4 param_1, undefined4 param_2)
 * body: 1000a99a-1000a9bd
 */

void FUN_1000a99a(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bd2c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd2c)(param_1,param_2);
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
 * signature: undefined __stdcall FUN_1000a9d2(undefined4 param_1, undefined4 param_2)
 * body: 1000a9d2-1000a9f5
 */

void FUN_1000a9d2(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bd30 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd30)(param_1,param_2);
  return;
}



/* ==== FUN_1000a9f6 @ 1000a9f6 ==== 
 * signature: undefined4 __stdcall FUN_1000a9f6(void)
 * body: 1000a9f6-1000aa09
 */

undefined4 FUN_1000a9f6(void)

{
  return 0;
}



/* ==== FUN_1000aa0a @ 1000aa0a ==== 
 * signature: undefined __stdcall FUN_1000aa0a(undefined4 param_1)
 * body: 1000aa0a-1000aa29
 */

void FUN_1000aa0a(undefined4 param_1)

{
  if (DAT_1003bd34 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd34)(param_1);
  return;
}



/* ==== FUN_1000aa2a @ 1000aa2a ==== 
 * signature: undefined4 __stdcall FUN_1000aa2a(void)
 * body: 1000aa2a-1000aa3d
 */

undefined4 FUN_1000aa2a(void)

{
  return 0;
}



/* ==== FUN_1000aa3e @ 1000aa3e ==== 
 * signature: undefined __stdcall FUN_1000aa3e(undefined4 param_1)
 * body: 1000aa3e-1000aa5d
 */

void FUN_1000aa3e(undefined4 param_1)

{
  if (DAT_1003bd38 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd38)(param_1);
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
 * signature: undefined __stdcall FUN_1000aa72(undefined4 param_1)
 * body: 1000aa72-1000aa91
 */

void FUN_1000aa72(undefined4 param_1)

{
  if (DAT_1003bd3c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd3c)(param_1);
  return;
}



/* ==== FUN_1000aa92 @ 1000aa92 ==== 
 * signature: undefined4 __stdcall FUN_1000aa92(void)
 * body: 1000aa92-1000aaa5
 */

undefined4 FUN_1000aa92(void)

{
  return 0;
}



/* ==== FUN_1000aaa6 @ 1000aaa6 ==== 
 * signature: undefined __stdcall FUN_1000aaa6(undefined4 param_1, undefined4 param_2)
 * body: 1000aaa6-1000aac9
 */

void FUN_1000aaa6(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bd40 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd40)(param_1,param_2);
  return;
}



/* ==== FUN_1000aaca @ 1000aaca ==== 
 * signature: undefined4 __stdcall FUN_1000aaca(void)
 * body: 1000aaca-1000aadd
 */

undefined4 FUN_1000aaca(void)

{
  return 0;
}



/* ==== FUN_1000aade @ 1000aade ==== 
 * signature: undefined __stdcall FUN_1000aade(undefined4 param_1, undefined4 param_2)
 * body: 1000aade-1000ab01
 */

void FUN_1000aade(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bd44 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd44)(param_1,param_2);
  return;
}



/* ==== FUN_1000ab02 @ 1000ab02 ==== 
 * signature: undefined4 __stdcall FUN_1000ab02(void)
 * body: 1000ab02-1000ab15
 */

undefined4 FUN_1000ab02(void)

{
  return 0;
}



/* ==== FUN_1000ab16 @ 1000ab16 ==== 
 * signature: undefined __stdcall FUN_1000ab16(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000ab16-1000ab3d
 */

void FUN_1000ab16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bd48 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd48)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000ab3e @ 1000ab3e ==== 
 * signature: undefined __stdcall FUN_1000ab3e(void)
 * body: 1000ab3e-1000ab44
 */

void FUN_1000ab3e(void)

{
  return;
}



/* ==== FUN_1000ab45 @ 1000ab45 ==== 
 * signature: undefined __stdcall FUN_1000ab45(void)
 * body: 1000ab45-1000ab5e
 */

void FUN_1000ab45(void)

{
  if (DAT_1003bd4c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd4c)();
  return;
}



/* ==== FUN_1000ab5f @ 1000ab5f ==== 
 * signature: undefined __stdcall FUN_1000ab5f(void)
 * body: 1000ab5f-1000ab63
 */

void FUN_1000ab5f(void)

{
  return;
}



/* ==== FUN_1000ab64 @ 1000ab64 ==== 
 * signature: undefined __stdcall FUN_1000ab64(void)
 * body: 1000ab64-1000ab7d
 */

void FUN_1000ab64(void)

{
  if (DAT_1003bd50 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd50)();
  return;
}



/* ==== FUN_1000ab7e @ 1000ab7e ==== 
 * signature: undefined __stdcall FUN_1000ab7e(void)
 * body: 1000ab7e-1000ab82
 */

void FUN_1000ab7e(void)

{
  return;
}



/* ==== FUN_1000ab83 @ 1000ab83 ==== 
 * signature: undefined __stdcall FUN_1000ab83(void)
 * body: 1000ab83-1000ab9c
 */

void FUN_1000ab83(void)

{
  if (DAT_1003bd54 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd54)();
  return;
}



/* ==== FUN_1000ab9d @ 1000ab9d ==== 
 * signature: undefined __stdcall FUN_1000ab9d(void)
 * body: 1000ab9d-1000aba1
 */

void FUN_1000ab9d(void)

{
  return;
}



/* ==== FUN_1000aba2 @ 1000aba2 ==== 
 * signature: undefined __stdcall FUN_1000aba2(void)
 * body: 1000aba2-1000abbb
 */

void FUN_1000aba2(void)

{
  if (DAT_1003bd58 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd58)();
  return;
}



/* ==== FUN_1000abbc @ 1000abbc ==== 
 * signature: undefined __stdcall FUN_1000abbc(void)
 * body: 1000abbc-1000abc0
 */

void FUN_1000abbc(void)

{
  return;
}



/* ==== FUN_1000abc1 @ 1000abc1 ==== 
 * signature: undefined __stdcall FUN_1000abc1(undefined4 param_1, undefined4 param_2)
 * body: 1000abc1-1000abe4
 */

void FUN_1000abc1(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bd5c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd5c)(param_1,param_2);
  return;
}



/* ==== FUN_1000abe5 @ 1000abe5 ==== 
 * signature: undefined __stdcall FUN_1000abe5(void)
 * body: 1000abe5-1000abeb
 */

void FUN_1000abe5(void)

{
  return;
}



/* ==== FUN_1000abec @ 1000abec ==== 
 * signature: undefined __stdcall FUN_1000abec(undefined4 param_1, undefined4 param_2)
 * body: 1000abec-1000ac0f
 */

void FUN_1000abec(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bd60 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd60)(param_1,param_2);
  return;
}



/* ==== FUN_1000ac10 @ 1000ac10 ==== 
 * signature: undefined __stdcall FUN_1000ac10(void)
 * body: 1000ac10-1000ac16
 */

void FUN_1000ac10(void)

{
  return;
}



/* ==== FUN_1000ac17 @ 1000ac17 ==== 
 * signature: undefined __stdcall FUN_1000ac17(void)
 * body: 1000ac17-1000ac30
 */

void FUN_1000ac17(void)

{
  if (DAT_1003bd64 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd64)();
  return;
}



/* ==== FUN_1000ac31 @ 1000ac31 ==== 
 * signature: undefined4 __stdcall FUN_1000ac31(void)
 * body: 1000ac31-1000ac42
 */

undefined4 FUN_1000ac31(void)

{
  return 0;
}



/* ==== FUN_1000ac43 @ 1000ac43 ==== 
 * signature: undefined __stdcall FUN_1000ac43(void)
 * body: 1000ac43-1000ac5c
 */

void FUN_1000ac43(void)

{
  if (DAT_1003bd68 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd68)();
  return;
}



/* ==== FUN_1000ac5d @ 1000ac5d ==== 
 * signature: undefined4 __stdcall FUN_1000ac5d(void)
 * body: 1000ac5d-1000ac6e
 */

undefined4 FUN_1000ac5d(void)

{
  return 0;
}



/* ==== FUN_1000ac6f @ 1000ac6f ==== 
 * signature: undefined __stdcall FUN_1000ac6f(undefined4 param_1)
 * body: 1000ac6f-1000ac8e
 */

void FUN_1000ac6f(undefined4 param_1)

{
  if (DAT_1003bd6c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd6c)(param_1);
  return;
}



/* ==== FUN_1000ac8f @ 1000ac8f ==== 
 * signature: undefined4 __stdcall FUN_1000ac8f(void)
 * body: 1000ac8f-1000aca2
 */

undefined4 FUN_1000ac8f(void)

{
  return 0;
}



/* ==== FUN_1000aca3 @ 1000aca3 ==== 
 * signature: undefined __stdcall FUN_1000aca3(void)
 * body: 1000aca3-1000acbc
 */

void FUN_1000aca3(void)

{
  if (DAT_1003bd70 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd70)();
  return;
}



/* ==== FUN_1000acbd @ 1000acbd ==== 
 * signature: undefined4 __stdcall FUN_1000acbd(void)
 * body: 1000acbd-1000acce
 */

undefined4 FUN_1000acbd(void)

{
  return 0;
}



/* ==== FUN_1000accf @ 1000accf ==== 
 * signature: undefined __stdcall FUN_1000accf(void)
 * body: 1000accf-1000ace8
 */

void FUN_1000accf(void)

{
  if (DAT_1003bd74 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd74)();
  return;
}



/* ==== FUN_1000ace9 @ 1000ace9 ==== 
 * signature: undefined4 __stdcall FUN_1000ace9(void)
 * body: 1000ace9-1000acfa
 */

undefined4 FUN_1000ace9(void)

{
  return 0;
}



/* ==== FUN_1000acfb @ 1000acfb ==== 
 * signature: undefined __stdcall FUN_1000acfb(undefined4 param_1, undefined4 param_2)
 * body: 1000acfb-1000ad1e
 */

void FUN_1000acfb(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1003bd78 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd78)(param_1,param_2);
  return;
}



/* ==== FUN_1000ad1f @ 1000ad1f ==== 
 * signature: undefined4 __stdcall FUN_1000ad1f(void)
 * body: 1000ad1f-1000ad32
 */

undefined4 FUN_1000ad1f(void)

{
  return 0;
}



/* ==== FUN_1000ad33 @ 1000ad33 ==== 
 * signature: undefined __stdcall FUN_1000ad33(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000ad33-1000ad5a
 */

void FUN_1000ad33(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_1003bd7c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd7c)(param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000ad5b @ 1000ad5b ==== 
 * signature: undefined4 __stdcall FUN_1000ad5b(void)
 * body: 1000ad5b-1000ad6e
 */

undefined4 FUN_1000ad5b(void)

{
  return 0;
}



/* ==== FUN_1000ad6f @ 1000ad6f ==== 
 * signature: undefined __stdcall FUN_1000ad6f(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000ad6f-1000ad9a
 */

void FUN_1000ad6f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_1003bd80 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd80)(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000ad9b @ 1000ad9b ==== 
 * signature: undefined __stdcall FUN_1000ad9b(void)
 * body: 1000ad9b-1000ada1
 */

void FUN_1000ad9b(void)

{
  return;
}



/* ==== FUN_1000ada2 @ 1000ada2 ==== 
 * signature: undefined __stdcall FUN_1000ada2(undefined4 param_1)
 * body: 1000ada2-1000adc1
 */

void FUN_1000ada2(undefined4 param_1)

{
  if (DAT_1003bd84 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd84)(param_1);
  return;
}



/* ==== FUN_1000adc2 @ 1000adc2 ==== 
 * signature: undefined4 __stdcall FUN_1000adc2(void)
 * body: 1000adc2-1000add5
 */

undefined4 FUN_1000adc2(void)

{
  return 0;
}



/* ==== FUN_1000add6 @ 1000add6 ==== 
 * signature: undefined __stdcall FUN_1000add6(undefined4 param_1)
 * body: 1000add6-1000adf5
 */

void FUN_1000add6(undefined4 param_1)

{
  if (DAT_1003bd88 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd88)(param_1);
  return;
}



/* ==== FUN_1000adf6 @ 1000adf6 ==== 
 * signature: undefined __stdcall FUN_1000adf6(void)
 * body: 1000adf6-1000adfc
 */

void FUN_1000adf6(void)

{
  return;
}



/* ==== FUN_1000adfd @ 1000adfd ==== 
 * signature: undefined __stdcall FUN_1000adfd(undefined4 param_1)
 * body: 1000adfd-1000ae1c
 */

void FUN_1000adfd(undefined4 param_1)

{
  if (DAT_1003bd8c == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd8c)(param_1);
  return;
}



/* ==== FUN_1000ae1d @ 1000ae1d ==== 
 * signature: undefined4 __stdcall FUN_1000ae1d(void)
 * body: 1000ae1d-1000ae30
 */

undefined4 FUN_1000ae1d(void)

{
  return 0;
}



/* ==== FUN_1000ae31 @ 1000ae31 ==== 
 * signature: undefined __stdcall FUN_1000ae31(undefined4 param_1, undefined1 param_2)
 * body: 1000ae31-1000ae54
 */

void FUN_1000ae31(undefined4 param_1,undefined1 param_2)

{
  if (DAT_1003bd90 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd90)(param_1,param_2);
  return;
}



/* ==== FUN_1000ae55 @ 1000ae55 ==== 
 * signature: undefined4 __stdcall FUN_1000ae55(void)
 * body: 1000ae55-1000ae68
 */

undefined4 FUN_1000ae55(void)

{
  return 0;
}



/* ==== FUN_1000ae69 @ 1000ae69 ==== 
 * signature: undefined __stdcall FUN_1000ae69(void)
 * body: 1000ae69-1000ae82
 */

void FUN_1000ae69(void)

{
  if (DAT_1003bd94 == (code *)0x0) {
    DebugBreak();
  }
  (*DAT_1003bd94)();
  return;
}



/* ==== FUN_1000ae83 @ 1000ae83 ==== 
 * signature: undefined4 __stdcall FUN_1000ae83(void)
 * body: 1000ae83-1000ae94
 */

undefined4 FUN_1000ae83(void)

{
  return 0x10000;
}



/* ==== FUN_1000ae95 @ 1000ae95 ==== 
 * signature: FARPROC __cdecl FUN_1000ae95(HMODULE param_1, LPCSTR param_2)
 * body: 1000ae95-1000af01
 */

FARPROC __cdecl FUN_1000ae95(HMODULE param_1,LPCSTR param_2)

{
  undefined1 local_20c [256];
  CHAR local_10c [256];
  DWORD local_c;
  FARPROC local_8;
  
  local_8 = GetProcAddress(param_1,param_2);
  if (local_8 == (FARPROC)0x0) {
    local_c = GetModuleFileNameA(param_1,local_10c,0x100);
    FUN_1000bbe0(local_20c,(byte *)s_Function_cannot_be_loaded_dynami_1002dfa8);
    thunk_FUN_10009e58(local_20c,0x1d,local_20c);
  }
  return local_8;
}



/* ==== FUN_1000af02 @ 1000af02 ==== 
 * signature: undefined __cdecl FUN_1000af02(HMODULE param_1)
 * body: 1000af02-1000b3bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1000af02(HMODULE param_1)

{
  if (DAT_1003bdb0 == 0) {
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc40 = thunk_FUN_10009e7d;
    }
    else {
      DAT_1003bc40 = thunk_FUN_1000ae95(param_1,s__SND_fn_vDisplayError_8_1002d4f8);
      if (DAT_1003bc40 == (FARPROC)0x0) {
        DAT_1003bc40 = thunk_FUN_10009e7d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc44 = thunk_FUN_10009ead;
    }
    else {
      DAT_1003bc44 = thunk_FUN_1000ae95(param_1,s__SND_fn_vDisplayErrorEx_12_1002d510);
      if (DAT_1003bc44 == (FARPROC)0x0) {
        DAT_1003bc44 = thunk_FUN_10009ead;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc48 = thunk_FUN_10009ed4;
    }
    else {
      DAT_1003bc48 = thunk_FUN_1000ae95(param_1,s__SND_fn_iErreurInit_4_1002d530);
      if (DAT_1003bc48 == (FARPROC)0x0) {
        DAT_1003bc48 = thunk_FUN_10009ed4;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc4c = thunk_FUN_10009f10;
    }
    else {
      DAT_1003bc4c = thunk_FUN_1000ae95(param_1,s___snd_assert_12_1002d548);
      if (DAT_1003bc4c == (FARPROC)0x0) {
        DAT_1003bc4c = thunk_FUN_10009f10;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc50 = thunk_FUN_10009f37;
    }
    else {
      DAT_1003bc50 = thunk_FUN_1000ae95(param_1,s__snd_erreur_init_4_1002d558);
      if (DAT_1003bc50 == (FARPROC)0x0) {
        DAT_1003bc50 = thunk_FUN_10009f37;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc28 = thunk_FUN_10009d6a;
    }
    else {
      DAT_1003bc28 = thunk_FUN_1000ae95(param_1,s__SND_fn_vGetHModuleMpeg_0_1002d440);
      if (DAT_1003bc28 == (FARPROC)0x0) {
        DAT_1003bc28 = thunk_FUN_10009d6a;
      }
    }
    _DAT_1003bda0 = thunk_FUN_10009d50();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc2c = thunk_FUN_10009d96;
    }
    else {
      DAT_1003bc2c = thunk_FUN_1000ae95(param_1,s__SND_fn_vGetHModuleWav_0_1002d460);
      if (DAT_1003bc2c == (FARPROC)0x0) {
        DAT_1003bc2c = thunk_FUN_10009d96;
      }
    }
    _DAT_1003bd98 = thunk_FUN_10009d7c();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc30 = thunk_FUN_10009dc2;
    }
    else {
      DAT_1003bc30 = thunk_FUN_1000ae95(param_1,s__SND_fn_vGetHModuleCd_0_1002d480);
      if (DAT_1003bc30 == (FARPROC)0x0) {
        DAT_1003bc30 = thunk_FUN_10009dc2;
      }
    }
    _DAT_1003bd9c = thunk_FUN_10009da8();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc38 = thunk_FUN_10009e1a;
    }
    else {
      DAT_1003bc38 = thunk_FUN_1000ae95(param_1,s__SND_fn_vGetHModuleAdpcm_0_1002d4b8);
      if (DAT_1003bc38 == (FARPROC)0x0) {
        DAT_1003bc38 = thunk_FUN_10009e1a;
      }
    }
    _DAT_1003bda8 = thunk_FUN_10009e00();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc3c = thunk_FUN_10009e46;
    }
    else {
      DAT_1003bc3c = thunk_FUN_1000ae95(param_1,s__SND_fn_vGetHModuleRecord_0_1002d4d8);
      if (DAT_1003bc3c == (FARPROC)0x0) {
        DAT_1003bc3c = thunk_FUN_10009e46;
      }
    }
    _DAT_1003bdac = thunk_FUN_10009e2c();
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd78 = thunk_FUN_1000ad1f;
    }
    else {
      DAT_1003bd78 = thunk_FUN_1000ae95(param_1,s__dbgSND_fn_bGetAskedTheme_8_1002de50);
      if (DAT_1003bd78 == (FARPROC)0x0) {
        DAT_1003bd78 = thunk_FUN_1000ad1f;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd7c = thunk_FUN_1000ad5b;
    }
    else {
      DAT_1003bd7c = thunk_FUN_1000ae95(param_1,s__dbgSND_fn_bGetThemePosition_12_1002de70);
      if (DAT_1003bd7c == (FARPROC)0x0) {
        DAT_1003bd7c = thunk_FUN_1000ad5b;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd80 = thunk_FUN_1000ad9b;
    }
    else {
      DAT_1003bd80 = thunk_FUN_1000ae95(param_1,s__dbgSND_fn_vGetInfoForObjectSoun_1002de90);
      if (DAT_1003bd80 == (FARPROC)0x0) {
        DAT_1003bd80 = thunk_FUN_1000ad9b;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd84 = thunk_FUN_1000adc2;
    }
    else {
      DAT_1003bd84 = thunk_FUN_1000ae95(param_1,s__dbgSND_fn_lGetSizeOfSoundParam__1002deb8);
      if (DAT_1003bd84 == (FARPROC)0x0) {
        DAT_1003bd84 = thunk_FUN_1000adc2;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd88 = thunk_FUN_1000adf6;
    }
    else {
      DAT_1003bd88 = thunk_FUN_1000ae95(param_1,s__SND_fn_vSetResNameCallback_4_1002dee0);
      if (DAT_1003bd88 == (FARPROC)0x0) {
        DAT_1003bd88 = thunk_FUN_1000adf6;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd8c = thunk_FUN_1000ae1d;
    }
    else {
      DAT_1003bd8c = thunk_FUN_1000ae95(param_1,s__SND_fn_czGetResNameFromEdId_4_1002df00);
      if (DAT_1003bd8c == (FARPROC)0x0) {
        DAT_1003bd8c = thunk_FUN_1000ae1d;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd90 = thunk_FUN_1000ae55;
    }
    else {
      DAT_1003bd90 = thunk_FUN_1000ae95(param_1,s__dbgSND_fn_bSetResourceStaticVol_1002df20);
      if (DAT_1003bd90 == (FARPROC)0x0) {
        DAT_1003bd90 = thunk_FUN_1000ae55;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bd94 = thunk_FUN_1000ae83;
    }
    else {
      DAT_1003bd94 = thunk_FUN_1000ae95(param_1,s__dbgSND_fn_rGetDopplerFactor_0_1002df48);
      if (DAT_1003bd94 == (FARPROC)0x0) {
        DAT_1003bd94 = thunk_FUN_1000ae83;
      }
    }
    if (param_1 == (HMODULE)0x0) {
      DAT_1003bc34 = thunk_FUN_10009dee;
    }
    else {
      DAT_1003bc34 = thunk_FUN_1000ae95(param_1,s__SND_fn_vGetHModuleDbg_0_1002d498);
      if (DAT_1003bc34 == (FARPROC)0x0) {
        DAT_1003bc34 = thunk_FUN_10009dee;
      }
    }
    _DAT_1003bda4 = thunk_FUN_10009dd4();
    DAT_1003bdb0 = 1;
  }
  return;
}



/* ==== FUN_1000ba00 @ 1000ba00 ==== 
 * signature: int __cdecl FUN_1000ba00(int param_1)
 * body: 1000ba00-1000ba20
 */

int __cdecl FUN_1000ba00(int param_1)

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



/* ==== _strncat @ 1000ba30 ==== 
 * signature: char * __cdecl _strncat(char * _Dest, char * _Source, size_t _Count)
 * body: 1000ba30-1000bb52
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
    if (((uint)puVar5 & 3) == 0) goto LAB_1000ba5a;
    uVar4 = *puVar5;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000ba8b;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar6 = (uint *)((int)puVar6 + 2);
      goto LAB_1000ba9b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000ba5a:
    do {
      puVar6 = puVar5;
      puVar5 = puVar6 + 1;
    } while (((*puVar6 ^ 0xffffffff ^ *puVar6 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar6;
    if ((char)uVar4 == '\0') goto LAB_1000ba9b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar6 = (uint *)((int)puVar6 + 1);
      goto LAB_1000ba9b;
    }
  }
LAB_1000ba8b:
  puVar6 = (uint *)((int)puVar5 + -1);
LAB_1000ba9b:
  if (((uint)_Source & 3) == 0) {
    uVar3 = _Count >> 2;
  }
  else {
    do {
      bVar1 = (byte)*(uint *)_Source;
      uVar4 = (uint)bVar1;
      _Source = (char *)((int)_Source + 1);
      if (bVar1 == 0) goto LAB_1000baea;
      *(byte *)puVar6 = bVar1;
      puVar6 = (uint *)((int)puVar6 + 1);
      _Count = _Count - 1;
      if (_Count == 0) goto LAB_1000bae0;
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
LAB_1000bae0:
      *(byte *)puVar6 = 0;
      return _Dest;
    }
    uVar2 = *(uint *)_Source;
    uVar4 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar4 == '\0') {
LAB_1000baea:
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



/* ==== _strlen @ 1000bb60 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 1000bb60-1000bbda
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
    if (((uint)puVar2 & 3) == 0) goto LAB_1000bb80;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_1000bbb3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_1000bb80:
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
  goto LAB_1000bbb3;
}



/* ==== FUN_1000bbe0 @ 1000bbe0 ==== 
 * signature: int __cdecl FUN_1000bbe0(undefined1 * param_1, byte * param_2)
 * body: 1000bbe0-1000bcd9
 */

int __cdecl FUN_1000bbe0(undefined1 *param_1,byte *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  if ((param_1 == (undefined1 *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x1002907c,0x5d,0,(byte *)"string != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((param_2 == (byte *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x1002907c,0x5e,0,(byte *)"format != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = 0x7fffffff;
  iVar2 = FUN_1000c9b0((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_1000c730(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar2;
}



/* ==== _memset @ 1000bce0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 1000bce0-1000bd37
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



/* ==== FUN_1000bd40 @ 1000bd40 ==== 
 * signature: undefined __stdcall FUN_1000bd40(void)
 * body: 1000bd40-1000bd60
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000bd40(void)

{
  FUN_1000bd80();
  _DAT_1003be24 = __ms_p5_mp_test_fdiv();
  __setdefaultprecision();
  return;
}



/* ==== FUN_1000bd70 @ 1000bd70 ==== 
 * signature: undefined __stdcall FUN_1000bd70(void)
 * body: 1000bd70-1000bd74
 */

void FUN_1000bd70(void)

{
  return;
}



/* ==== FUN_1000bd80 @ 1000bd80 ==== 
 * signature: undefined __stdcall FUN_1000bd80(void)
 * body: 1000bd80-1000bdc0
 */

void FUN_1000bd80(void)

{
  PTR___fptrap_1002e2a8 = __cfltcvt;
  PTR___fptrap_1002e2ac = __cropzeros;
  PTR___fptrap_1002e2b0 = __fassign;
  PTR___fptrap_1002e2b4 = FUN_1000e0d0;
  PTR___fptrap_1002e2b8 = __positive;
  PTR___fptrap_1002e2bc = __cfltcvt;
  return;
}



/* ==== FUN_1000bdd0 @ 1000bdd0 ==== 
 * signature: undefined4 __cdecl FUN_1000bdd0(undefined4 param_1)
 * body: 1000bdd0-1000bdeb
 */

undefined4 __cdecl FUN_1000bdd0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1003be20;
  DAT_1003be20 = param_1;
  return uVar1;
}



/* ==== _strncpy @ 1000bdf0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 1000bdf0-1000beed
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
        goto joined_r0x1000be2e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000be6b;
        goto LAB_1000bed9;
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
joined_r0x1000bed5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_1000bed9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000be6b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x1000bed5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x1000bed5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x1000bed5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000be2e:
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
LAB_1000be6b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_1000bef0 @ 1000bef0 ==== 
 * signature: int __cdecl FUN_1000bef0(char * param_1, byte * param_2)
 * body: 1000bef0-1000bfa6
 */

int __cdecl FUN_1000bef0(char *param_1,byte *param_2)

{
  code *pcVar1;
  int iVar2;
  char *local_24;
  size_t local_20;
  char *local_1c;
  undefined4 local_18;
  
  if ((param_1 == (char *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x10029098,0x42,0,(byte *)"string != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((param_2 == (byte *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x10029098,0x43,0,(byte *)"format != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  local_18 = 0x49;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = _strlen(param_1);
  iVar2 = FUN_1000e820((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  return iVar2;
}



/* ==== FUN_1000bfb0 @ 1000bfb0 ==== 
 * signature: uint * __cdecl FUN_1000bfb0(uint * param_1, uint * param_2)
 * body: 1000bfb0-1000bfb6
 */

uint * __cdecl FUN_1000bfb0(uint *param_1,uint *param_2)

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
    if (bVar1 == 0) goto LAB_1000c098;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_1000c098:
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



/* ==== FUN_1000bfc0 @ 1000bfc0 ==== 
 * signature: uint * __cdecl FUN_1000bfc0(uint * param_1, uint * param_2)
 * body: 1000bfc0-1000c09f
 */

uint * __cdecl FUN_1000bfc0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1000bfdc;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000c00f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000c02b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000bfdc:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000c02b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000c02b;
    }
  }
LAB_1000c00f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000c02b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_1000c098:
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
    if (bVar1 == 0) goto LAB_1000c098;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== _strcmp @ 1000c0a0 ==== 
 * signature: int __cdecl _strcmp(char * _Str1, char * _Str2)
 * body: 1000c0a0-1000c0e2;1000c0e4-1000c0e9;1000c0ec-1000c123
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
      if (bVar4 != *_Str2) goto LAB_1000c0e4;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_1000c0b0;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_1000c0e4;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_1000c0e4;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_1000c0b0:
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
LAB_1000c0e4:
  return (uint)bVar5 * -2 + 1;
}



/* ==== __ftol @ 1000c124 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 1000c124-1000c14a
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



/* ==== FUN_1000c150 @ 1000c150 ==== 
 * signature: undefined4 * __cdecl FUN_1000c150(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 1000c150-1000c1aa;1000c1ac-1000c1b2;1000c1c0-1000c1e8;1000c1ec-1000c20e;1000c210-1000c228;1000c24c-1000c295;1000c2a8-1000c2ae;1000c2b0-1000c2ba;1000c2bc-1000c2cc;1000c2d0-1000c2e6;1000c2e8-1000c30d;1000c310-1000c318;1000c31c-1000c33a;1000c348-1000c364;1000c368-1000c38e;1000c390-1000c3c0;1000c3e4-1000c42d;1000c440-1000c446;1000c448-1000c454;1000c458-1000c46a;1000c46c-1000c484
 */

undefined4 * __cdecl FUN_1000c150(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_1000c307_caseD_2;
        case 3:
          goto switchD_1000c307_caseD_3;
        }
        goto switchD_1000c307_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_1000c307_caseD_0;
      case 1:
        goto switchD_1000c307_caseD_1;
      case 2:
        goto switchD_1000c307_caseD_2;
      case 3:
        goto switchD_1000c307_caseD_3;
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
              goto switchD_1000c307_caseD_2;
            case 3:
              goto switchD_1000c307_caseD_3;
            }
            goto switchD_1000c307_caseD_1;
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
              goto switchD_1000c307_caseD_2;
            case 3:
              goto switchD_1000c307_caseD_3;
            }
            goto switchD_1000c307_caseD_1;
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
              goto switchD_1000c307_caseD_2;
            case 3:
              goto switchD_1000c307_caseD_3;
            }
            goto switchD_1000c307_caseD_1;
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
switchD_1000c307_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_1000c307_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_1000c307_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_1000c307_caseD_0:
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
        goto switchD_1000c185_caseD_2;
      case 3:
        goto switchD_1000c185_caseD_3;
      }
      goto switchD_1000c185_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_1000c185_caseD_0;
    case 1:
      goto switchD_1000c185_caseD_1;
    case 2:
      goto switchD_1000c185_caseD_2;
    case 3:
      goto switchD_1000c185_caseD_3;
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
            goto switchD_1000c185_caseD_2;
          case 3:
            goto switchD_1000c185_caseD_3;
          }
          goto switchD_1000c185_caseD_1;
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
            goto switchD_1000c185_caseD_2;
          case 3:
            goto switchD_1000c185_caseD_3;
          }
          goto switchD_1000c185_caseD_1;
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
            goto switchD_1000c185_caseD_2;
          case 3:
            goto switchD_1000c185_caseD_3;
          }
          goto switchD_1000c185_caseD_1;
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
switchD_1000c185_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_1000c185_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_1000c185_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_1000c185_caseD_0:
  return param_1;
}



/* ==== FUN_1000c490 @ 1000c490 ==== 
 * signature: undefined4 __stdcall FUN_1000c490(undefined4 param_1, int param_2)
 * body: 1000c490-1000c5eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000c490(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *extraout_ECX;
  
  if (param_2 == 1) {
    DAT_1003be44 = GetVersion();
    iVar1 = FUN_10013810();
    if (iVar1 == 0) {
      return 0;
    }
    _DAT_1003be50 = DAT_1003be44 >> 8 & 0xff;
    DAT_1003be4c = DAT_1003be44 & 0xff;
    _DAT_1003be48 = DAT_1003be4c * 0x100 + _DAT_1003be50;
    DAT_1003be44 = DAT_1003be44 >> 0x10;
    iVar1 = FUN_1000ff30();
    if (iVar1 == 0) {
      FUN_10013860();
      return 0;
    }
    DAT_1003d920 = GetCommandLineA();
    DAT_1003be2c = FUN_100135f0();
    if ((DAT_1003d920 == (LPSTR)0x0) || (DAT_1003be2c == (LPSTR)0x0)) {
      FUN_1000ffc0();
      FUN_10013860();
      return 0;
    }
    FUN_100101e0();
    FUN_10013360(extraout_ECX);
    FUN_10012680();
    FUN_10012540();
    FUN_1000fd30();
    DAT_1003be28 = DAT_1003be28 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1003be28 < 1) {
      return 0;
    }
    DAT_1003be28 = DAT_1003be28 + -1;
    if (DAT_1003be7c == 0) {
      FUN_1000fdb0();
    }
    uVar2 = FUN_10011ae0(-1);
    if ((uVar2 & 0x20) != 0) {
      FUN_100123f0();
    }
    __ioterm();
    FUN_1000ffc0();
    FUN_10013860();
  }
  else if (param_2 == 3) {
    FUN_100100b0((LPVOID)0x0);
  }
  return 1;
}



/* ==== entry @ 1000c5f0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000c5f0-1000c6e2
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_8;
  
  local_8 = 1;
  if ((param_2 == 0) && (DAT_1003be28 == 0)) {
    local_8 = 0;
  }
  else {
    if ((param_2 == 1) || (param_2 == 2)) {
      if (DAT_1003d930 != (code *)0x0) {
        local_8 = (*DAT_1003d930)(param_1,param_2,param_3);
      }
      if (local_8 != 0) {
        local_8 = FUN_1000c490(param_1,param_2);
      }
      if (local_8 == 0) {
        return 0;
      }
    }
    local_8 = FUN_100138b0();
    if ((param_2 == 1) && (local_8 == 0)) {
      FUN_1000c490(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar1 = FUN_1000c490(param_1,param_2);
      if (iVar1 == 0) {
        local_8 = 0;
      }
      if ((local_8 != 0) && (DAT_1003d930 != (code *)0x0)) {
        local_8 = (*DAT_1003d930)(param_1,param_2,param_3);
      }
    }
  }
  return local_8;
}



/* ==== __amsg_exit @ 1000c6f0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000c6f0-1000c729
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Debug
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000c72a-1000c72e
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Debug */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1003be34 == 1) || ((DAT_1003be34 == 0 && (DAT_1003be38 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10013910(param_1);
  (*(code *)PTR___exit_1002e260)(0xff);
  return;
}



/* ==== FUN_1000c730 @ 1000c730 ==== 
 * signature: uint __cdecl FUN_1000c730(uint param_1, int * param_2)
 * body: 1000c730-1000c9a3
 */

uint __cdecl FUN_1000c730(uint param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined *local_18;
  uint local_10;
  uint local_8;
  
  if ((param_2 == (int *)0x0) &&
     (iVar3 = FUN_1000d960(2,0x100290e4,0x69,0,(byte *)"str != NULL"), iVar3 == 1)) {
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
       (((param_2 != (int *)&DAT_1002e4d8 && (param_2 != (int *)&DAT_1002e4f8)) ||
        (iVar3 = __isatty(uVar4), iVar3 == 0)))) {
      FUN_10013fc0(piVar2);
    }
    if ((piVar2[3] & 0x108U) == 0) {
      local_8 = 1;
      local_10 = FUN_10013cb0(uVar4,(char *)&param_1,1);
    }
    else {
      if ((*piVar2 - piVar2[2] < 0) &&
         (iVar3 = FUN_1000d960(2,0x100290e4,0xa0,0,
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
          local_18 = &DAT_1002e2d0;
        }
        else {
          local_18 = (undefined *)((&DAT_1003d7c0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 0x24);
        }
        if ((local_18[4] & 0x20) != 0) {
          FUN_10013b60(uVar4,0,2);
        }
      }
      else {
        local_10 = FUN_10013cb0(uVar4,(char *)piVar2[2],local_8);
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



/* ==== FUN_1000c9b0 @ 1000c9b0 ==== 
 * signature: int __cdecl FUN_1000c9b0(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 1000c9b0-1000d5cc
 */

int __cdecl FUN_1000c9b0(int *param_1,byte *param_2,undefined4 *param_3)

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
switchD_1000ca69_caseD_0:
      local_20 = 0;
      pbVar4 = pbVar5;
      if ((*(ushort *)(PTR_DAT_1002e738 + (uint)bVar1 * 2) & 0x8000) != 0) {
        FUN_1000d6e0((int)(char)bVar1,param_1,&local_230);
        stack0xffffffd4 = CONCAT31(uStack_2b,*pbVar5);
        pbVar4 = param_2 + 2;
        if ((*pbVar5 == 0) &&
           (iVar9 = FUN_1000d960(2,0x10029174,0x186,0,(byte *)"ch != _T(\'\\0\')"), iVar9 == 1)) {
          pcVar3 = (code *)swi(3);
          iVar9 = (*pcVar3)();
          return iVar9;
        }
      }
      param_2 = pbVar4;
      FUN_1000d6e0((int)uStack_2d._1_1_,param_1,&local_230);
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
        local_248 = FUN_1000d7f0((int *)&param_3);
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
        local_238 = FUN_1000d7f0((int *)&param_3);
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
          goto switchD_1000ca69_caseD_0;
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
          uVar6 = FUN_1000d7f0((int *)&param_3);
          local_24c._0_1_ = (undefined1)uVar6;
          local_22c[0]._0_1_ = (undefined1)local_24c;
          local_28 = 1;
          local_24c = (short)uVar6;
        }
        else {
          local_18 = FUN_1000d830((int *)&param_3);
          local_28 = FUN_10014220((LPSTR)local_22c,local_18);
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
        (*(code *)PTR___fptrap_1002e2a8)(&local_268,local_24,(int)uStack_2d._1_1_,local_238,local_c)
        ;
        if (((local_8 & 0x80) != 0) && (local_238 == 0)) {
          (*(code *)PTR___fptrap_1002e2b4)(local_24);
        }
        if ((uStack_2d._1_1_ == 'g') && ((local_8 & 0x80) == 0)) {
          (*(code *)PTR___fptrap_1002e2ac)(local_24);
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
        local_24 = (short *)FUN_1000d7f0((int *)&param_3);
        if ((local_8 & 0x810) == 0) {
          if (local_24 == (short *)0x0) {
            local_24 = (short *)PTR_DAT_1002e264;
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
            local_24 = (short *)PTR_DAT_1002e268;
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
        local_250 = (short *)FUN_1000d7f0((int *)&param_3);
        if ((local_250 == (short *)0x0) || (*(int *)(local_250 + 2) == 0)) {
          local_24 = (short *)PTR_DAT_1002e264;
          local_28 = _strlen(PTR_DAT_1002e264);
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
        goto LAB_1000d175;
      case 0x6e:
        local_260 = (int *)FUN_1000d7f0((int *)&param_3);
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
        goto LAB_1000d175;
      case 0x70:
        local_238 = 8;
      case 0x58:
        local_234 = 7;
        goto LAB_1000d11f;
      case 0x75:
        local_23c = 10;
        goto LAB_1000d175;
      case 0x78:
        local_234 = 0x27;
LAB_1000d11f:
        local_23c = 0x10;
        if ((local_8 & 0x80) != 0) {
          local_244 = '0';
          local_243 = (char)local_234 + 'Q';
          local_14 = 2;
        }
LAB_1000d175:
        if ((local_8 & 0x8000) == 0) {
          if ((local_8 & 0x20) == 0) {
            if ((local_8 & 0x40) == 0) {
              uVar7 = FUN_1000d7f0((int *)&param_3);
              local_27c = (ulonglong)uVar7;
            }
            else {
              iVar9 = FUN_1000d7f0((int *)&param_3);
              local_27c = (ulonglong)iVar9;
            }
          }
          else if ((local_8 & 0x40) == 0) {
            uVar7 = FUN_1000d7f0((int *)&param_3);
            local_27c = (ulonglong)(uVar7 & 0xffff);
          }
          else {
            uVar6 = FUN_1000d7f0((int *)&param_3);
            local_27c = (ulonglong)(int)(short)uVar6;
          }
        }
        else {
          local_27c = FUN_1000d810((int *)&param_3);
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
          FUN_1000d760(0x20,local_280,param_1,&local_230);
        }
        FUN_1000d7a0(&local_244,local_14,param_1,&local_230);
        if (((local_8 & 8) != 0) && ((local_8 & 4) == 0)) {
          FUN_1000d760(0x30,local_280,param_1,&local_230);
        }
        if ((local_20 == 0) || ((int)local_28 < 1)) {
          FUN_1000d7a0((char *)local_24,local_28,param_1,&local_230);
        }
        else {
          local_284 = local_24;
          local_288 = local_28;
          while (sVar8 = local_288 - 1, bVar11 = local_288 != 0, local_288 = sVar8, bVar11) {
            sVar2 = *local_284;
            local_284 = local_284 + 1;
            iVar9 = FUN_10014220(local_28c,sVar2);
            if (iVar9 < 1) break;
            FUN_1000d7a0(local_28c,iVar9,param_1,&local_230);
          }
        }
        if ((local_8 & 4) != 0) {
          FUN_1000d760(0x20,local_280,param_1,&local_230);
        }
      }
    }
  } while( true );
}



/* ==== FUN_1000d6e0 @ 1000d6e0 ==== 
 * signature: undefined __cdecl FUN_1000d6e0(uint param_1, int * param_2, int * param_3)
 * body: 1000d6e0-1000d756
 */

void __cdecl FUN_1000d6e0(uint param_1,int *param_2,int *param_3)

{
  uint local_8;
  
  param_2[1] = param_2[1] + -1;
  if (param_2[1] < 0) {
    local_8 = FUN_1000c730(param_1,param_2);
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



/* ==== FUN_1000d760 @ 1000d760 ==== 
 * signature: undefined __cdecl FUN_1000d760(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 1000d760-1000d794
 */

void __cdecl FUN_1000d760(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_1000d6e0(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_1000d7a0 @ 1000d7a0 ==== 
 * signature: undefined __cdecl FUN_1000d7a0(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 1000d7a0-1000d7e9
 */

void __cdecl FUN_1000d7a0(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_1000d6e0((int)cVar1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_1000d7f0 @ 1000d7f0 ==== 
 * signature: undefined4 __cdecl FUN_1000d7f0(int * param_1)
 * body: 1000d7f0-1000d809
 */

undefined4 __cdecl FUN_1000d7f0(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}



/* ==== FUN_1000d810 @ 1000d810 ==== 
 * signature: undefined8 __cdecl FUN_1000d810(int * param_1)
 * body: 1000d810-1000d82e
 */

undefined8 __cdecl FUN_1000d810(int *param_1)

{
  *param_1 = *param_1 + 8;
  return *(undefined8 *)(*param_1 + -8);
}



/* ==== FUN_1000d830 @ 1000d830 ==== 
 * signature: undefined2 __cdecl FUN_1000d830(int * param_1)
 * body: 1000d830-1000d84a
 */

undefined2 __cdecl FUN_1000d830(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined2 *)(*param_1 + -4);
}



/* ==== FUN_1000d850 @ 1000d850 ==== 
 * signature: undefined __stdcall FUN_1000d850(void)
 * body: 1000d850-1000d85a
 */

void FUN_1000d850(void)

{
  DebugBreak();
  return;
}



/* ==== FUN_1000d860 @ 1000d860 ==== 
 * signature: undefined4 __cdecl FUN_1000d860(int param_1, uint param_2)
 * body: 1000d860-1000d8b6
 */

undefined4 __cdecl FUN_1000d860(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (2 < param_1)) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 == 0xffffffff) {
    uVar1 = *(undefined4 *)(&DAT_1002e278 + param_1 * 4);
  }
  else if ((param_2 & 0xfffffff8) == 0) {
    uVar1 = *(undefined4 *)(&DAT_1002e278 + param_1 * 4);
    *(uint *)(&DAT_1002e278 + param_1 * 4) = param_2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ==== __CrtSetReportFile @ 1000d8c0 ==== 
 * signature: undefined4 __cdecl __CrtSetReportFile(int param_1, int param_2)
 * body: 1000d8c0-1000d93d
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
    uVar1 = *(undefined4 *)(&DAT_1002e288 + param_1 * 4);
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_1002e288 + param_1 * 4);
    if (param_2 == -4) {
      pvVar2 = GetStdHandle(0xfffffff5);
      *(HANDLE *)(&DAT_1002e288 + param_1 * 4) = pvVar2;
    }
    else if (param_2 == -5) {
      pvVar2 = GetStdHandle(0xfffffff4);
      *(HANDLE *)(&DAT_1002e288 + param_1 * 4) = pvVar2;
    }
    else {
      *(int *)(&DAT_1002e288 + param_1 * 4) = param_2;
    }
  }
  return uVar1;
}



/* ==== FUN_1000d940 @ 1000d940 ==== 
 * signature: undefined4 __cdecl FUN_1000d940(undefined4 param_1)
 * body: 1000d940-1000d95b
 */

undefined4 __cdecl FUN_1000d940(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1003d914;
  DAT_1003d914 = param_1;
  return uVar1;
}



/* ==== FUN_1000d960 @ 1000d960 ==== 
 * signature: undefined4 __cdecl FUN_1000d960(int param_1, int param_2, int param_3, undefined4 param_4, byte * param_5)
 * body: 1000d960-1000dcef
 */

undefined4 __cdecl
FUN_1000d960(int param_1,int param_2,int param_3,undefined4 param_4,byte *param_5)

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
  
  FUN_10014900();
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
  else if ((param_1 == 2) && (LVar2 = InterlockedIncrement((LONG *)&DAT_1002e270), 0 < LVar2)) {
    if ((DAT_1003be3c == (FARPROC)0x0) &&
       ((local_3010 = LoadLibraryA("user32.dll"), local_3010 == (HMODULE)0x0 ||
        (DAT_1003be3c = GetProcAddress(local_3010,"wsprintfA"), DAT_1003be3c == (FARPROC)0x0)))) {
      local_100c = 0xffffffff;
    }
    else {
      (*DAT_1003be3c)();
      OutputDebugStringA(&local_200c);
      InterlockedDecrement((LONG *)&DAT_1002e270);
      FUN_1000d850();
      local_100c = 0xffffffff;
    }
  }
  else {
    if ((param_5 != (byte *)0x0) &&
       (iVar3 = FUN_10014800(&local_1004,0xfed,param_5,local_1008), iVar3 < 0)) {
      FUN_1000bfb0((uint *)&local_1004,(uint *)"_CrtDbgReport: String too long or IO Error");
    }
    if (param_1 == 2) {
      if (param_5 == (byte *)0x0) {
        local_302c = (uint *)0x100291c8;
      }
      else {
        local_302c = (uint *)0x100291dc;
      }
      FUN_1000bfb0((uint *)&local_300c,local_302c);
    }
    FUN_1000bfc0((uint *)&local_300c,(uint *)&local_1004);
    if (param_1 == 2) {
      if ((uRam1002e280 & 1) != 0) {
        FUN_1000bfc0((uint *)&local_300c,(uint *)&DAT_100291c4);
      }
      FUN_1000bfc0((uint *)&local_300c,(uint *)&DAT_100291c0);
    }
    if (param_2 == 0) {
      FUN_1000bfb0((uint *)&local_200c,(uint *)&local_300c);
    }
    else {
      uStackY_24 = 0x1000db75;
      iVar3 = FUN_10014700(&local_200c,0x1000,(byte *)"%s(%d) : %s");
      if (iVar3 < 0) {
        FUN_1000bfb0((uint *)&local_200c,(uint *)"_CrtDbgReport: String too long or IO Error");
      }
    }
    if ((DAT_1003d914 == (code *)0x0) || (iVar3 = (*DAT_1003d914)(), iVar3 == 0)) {
      if (((*(uint *)(&DAT_1002e278 + param_1 * 4) & 1) != 0) &&
         (*(int *)(&DAT_1002e288 + param_1 * 4) != -1)) {
        lpOverlapped = (LPOVERLAPPED)0x0;
        lpNumberOfBytesWritten = &local_3014;
        nNumberOfBytesToWrite = _strlen(&local_200c);
        WriteFile(*(HANDLE *)(&DAT_1002e288 + param_1 * 4),&local_200c,nNumberOfBytesToWrite,
                  lpNumberOfBytesWritten,lpOverlapped);
      }
      if ((*(uint *)(&DAT_1002e278 + param_1 * 4) & 2) != 0) {
        OutputDebugStringA(&local_200c);
      }
      if ((*(uint *)(&DAT_1002e278 + param_1 * 4) & 4) == 0) {
        if (param_1 == 2) {
          InterlockedDecrement((LONG *)&DAT_1002e270);
        }
        local_100c = 0;
      }
      else {
        if (param_3 != 0) {
          __itoa(param_3,local_3028,10);
        }
        bVar1 = FUN_1000dcf0();
        local_100c = CONCAT31(extraout_var,bVar1);
        if (param_1 == 2) {
          InterlockedDecrement((LONG *)&DAT_1002e270);
        }
      }
    }
    else if (param_1 == 2) {
      InterlockedDecrement((LONG *)&DAT_1002e270);
    }
  }
  return local_100c;
}



/* ==== FUN_1000dcf0 @ 1000dcf0 ==== 
 * signature: bool __stdcall FUN_1000dcf0(void)
 * body: 1000dcf0-1000dfe5;1000dfe9-1000dffe
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000dfe6-1000dfe8
 */

bool FUN_1000dcf0(void)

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
  
  FUN_10014900();
  if ((in_stack_00000014 == 0) &&
     (iVar1 = FUN_1000d960(2,0x100293a4,0x1da,0,(byte *)"szUserMessage != NULL"), iVar1 == 1)) {
    FUN_1000d850();
  }
  DVar2 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_10c,0x104);
  if (DVar2 == 0) {
    FUN_1000bfb0(local_10c,(uint *)"<program name unknown>");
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
  uStackY_44 = 0x1000df92;
  iVar1 = FUN_10014700((undefined1 *)local_1110,0x1000,
                       (byte *)
                       "Debug %s!\n\nProgram: %s%s%s%s%s%s%s%s%s%s%s\n\n(Press Retry to debug the application)"
                      );
  if (iVar1 < 0) {
    FUN_1000bfb0(local_1110,(uint *)"_CrtDbgReport: String too long or IO Error");
  }
  local_110 = FUN_10014ed0(local_1110,"Microsoft Visual C++ Debug Library",0x12012);
  if (local_110 == 3) {
    FUN_10014c00(0x16);
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  return local_110 == 4;
}



/* ==== __setdefaultprecision @ 1000e000 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 1000e000-1000e016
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



/* ==== FUN_1000e020 @ 1000e020 ==== 
 * signature: undefined4 __stdcall FUN_1000e020(void)
 * body: 1000e020-1000e07d
 */

/* WARNING: Removing unreachable block (ram,0x1000e064) */

undefined4 FUN_1000e020(void)

{
  return 0;
}



/* ==== __ms_p5_mp_test_fdiv @ 1000e080 ==== 
 * signature: undefined __stdcall __ms_p5_mp_test_fdiv(void)
 * body: 1000e080-1000e0c1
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
  FUN_1000e020();
  return;
}



/* ==== FUN_1000e0d0 @ 1000e0d0 ==== 
 * signature: undefined __cdecl FUN_1000e0d0(char * param_1)
 * body: 1000e0d0-1000e177
 */

void __cdecl FUN_1000e0d0(char *param_1)

{
  char cVar1;
  uint uVar2;
  uint local_10;
  char local_c;
  
  uVar2 = FUN_10015500((int)*param_1);
  if (uVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_1002e950 < 2) {
        local_10 = *(ushort *)(PTR_DAT_1002e738 + *param_1 * 2) & 4;
      }
      else {
        local_10 = FUN_10015430((int)*param_1,4);
      }
    } while (local_10 != 0);
  }
  local_c = *param_1;
  *param_1 = DAT_1002e954;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = local_c;
    local_c = cVar1;
  } while (*param_1 != '\0');
  return;
}



/* ==== __cropzeros @ 1000e180 ==== 
 * signature: void __cdecl __cropzeros(char * _Buf)
 * body: 1000e180-1000e256
 * note: Library Function - Single Match  __cropzeros  Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __cropzeros
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release */

void __cdecl __cropzeros(char *_Buf)

{
  char *pcVar1;
  char *local_8;
  
  for (; (*_Buf != '\0' && (*_Buf != DAT_1002e954)); _Buf = _Buf + 1) {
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
    if (*_Buf == DAT_1002e954) {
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



/* ==== __positive @ 1000e260 ==== 
 * signature: int __cdecl __positive(double * arg)
 * body: 1000e260-1000e28c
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



/* ==== __fassign @ 1000e290 ==== 
 * signature: void __cdecl __fassign(int flag, char * argument, char * number)
 * body: 1000e290-1000e2d7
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
    FUN_10015e70(&local_10,(byte *)number);
    *(uint *)argument = local_10;
  }
  else {
    FUN_10015df0(&local_c,(byte *)number);
    *(uint *)argument = local_c;
    *(undefined4 *)(argument + 4) = local_8;
  }
  return;
}



/* ==== FUN_1000e2e0 @ 1000e2e0 ==== 
 * signature: undefined1 * __cdecl FUN_1000e2e0(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 1000e2e0-1000e355
 */

undefined1 * __cdecl FUN_1000e2e0(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  uint local_30 [6];
  int local_18 [4];
  int *local_8;
  
  local_8 = local_18;
  FUN_10015fa0(*param_1,param_1[1],local_18,local_30);
  FUN_10015eb0((uint *)(param_2 + (uint)(0 < param_3) + (uint)(*local_8 == 0x2d)),param_3 + 1,
               (int)local_8);
  FUN_1000e360(param_2,param_3,param_4,local_8,'\0');
  return param_2;
}



/* ==== FUN_1000e360 @ 1000e360 ==== 
 * signature: undefined1 * __cdecl FUN_1000e360(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 1000e360-1000e4d2
 */

undefined1 * __cdecl
FUN_1000e360(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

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
    *local_8 = DAT_1002e954;
  }
  puVar1 = FUN_1000bfb0((uint *)(local_8 + (uint)(param_5 == '\0') + param_2),(uint *)"e+000");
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



/* ==== FUN_1000e4e0 @ 1000e4e0 ==== 
 * signature: char * __cdecl FUN_1000e4e0(undefined4 * param_1, char * param_2, size_t param_3)
 * body: 1000e4e0-1000e549
 */

char * __cdecl FUN_1000e4e0(undefined4 *param_1,char *param_2,size_t param_3)

{
  uint local_30 [6];
  int local_18 [4];
  int *local_8;
  
  local_8 = local_18;
  FUN_10015fa0(*param_1,param_1[1],local_18,local_30);
  FUN_10015eb0((uint *)(param_2 + (*local_8 == 0x2d)),param_3 + local_8[1],(int)local_8);
  FUN_1000e550(param_2,param_3,local_8,'\0');
  return param_2;
}



/* ==== FUN_1000e550 @ 1000e550 ==== 
 * signature: char * __cdecl FUN_1000e550(char * param_1, size_t param_2, int * param_3, char param_4)
 * body: 1000e550-1000e690
 */

char * __cdecl FUN_1000e550(char *param_1,size_t param_2,int *param_3,char param_4)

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
    *local_8 = DAT_1002e954;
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



/* ==== FUN_1000e6a0 @ 1000e6a0 ==== 
 * signature: undefined __cdecl FUN_1000e6a0(undefined4 * param_1, char * param_2, size_t param_3, int param_4)
 * body: 1000e6a0-1000e784
 */

void __cdecl FUN_1000e6a0(undefined4 *param_1,char *param_2,size_t param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint local_30 [6];
  int local_18;
  int local_14;
  uint *local_8;
  
  FUN_10015fa0(*param_1,param_1[1],&local_18,local_30);
  iVar2 = local_14 + -1;
  local_8 = (uint *)(param_2 + (local_18 == 0x2d));
  FUN_10015eb0(local_8,param_3,(int)&local_18);
  if ((local_14 + -1 < -4) || ((int)param_3 <= local_14 + -1)) {
    FUN_1000e360(param_2,param_3,param_4,&local_18,'\x01');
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
    FUN_1000e550(param_2,param_3,&local_18,'\x01');
  }
  return;
}



/* ==== __cfltcvt @ 1000e790 ==== 
 * signature: errno_t __cdecl __cfltcvt(double * arg, char * buffer, size_t sizeInBytes, int format, int precision, int caps)
 * body: 1000e790-1000e7ee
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
    pcVar1 = FUN_1000e2e0((undefined4 *)arg,buffer,format,precision);
  }
  else if (sizeInBytes == 0x66) {
    pcVar1 = FUN_1000e4e0((undefined4 *)arg,buffer,format);
  }
  else {
    pcVar1 = (char *)FUN_1000e6a0((undefined4 *)arg,buffer,format,precision);
  }
  return (errno_t)pcVar1;
}



/* ==== __shift @ 1000e7f0 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 1000e7f0-1000e81d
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
    FUN_10016190((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}



/* ==== FUN_1000e820 @ 1000e820 ==== 
 * signature: int __cdecl FUN_1000e820(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 1000e820-1000fb47
 */

int __cdecl FUN_1000e820(int *param_1,byte *param_2,undefined4 *param_3)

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
     (iVar4 = FUN_1000d960(2,0x10029418,0x109,0,(byte *)"format != NULL"), iVar4 == 1)) {
    pcVar2 = (code *)swi(3);
    iVar4 = (*pcVar2)();
    return iVar4;
  }
  if ((param_1 == (int *)0x0) &&
     (iVar4 = FUN_1000d960(2,0x10029418,0x10c,0,(byte *)"stream != NULL"), iVar4 == 1)) {
    pcVar2 = (code *)swi(3);
    iVar4 = (*pcVar2)();
    return iVar4;
  }
  local_2c = '\0';
  local_38 = 0;
  local_24 = local_38;
  do {
    if (*param_2 == 0) {
LAB_1000fb0a:
      if ((local_1dc == 0xffffffff) && ((local_38 == 0 && (local_2c == '\0')))) {
        local_228 = -1;
        local_38 = local_228;
      }
      return local_38;
    }
    if ((int)DAT_1002e950 < 2) {
      local_1fc = *(ushort *)(PTR_DAT_1002e738 + (uint)*param_2 * 2) & 8;
    }
    else {
      local_1fc = FUN_10015430((uint)*param_2,8);
    }
    if (local_1fc != 0) {
      local_24 = local_24 + -1;
      piVar9 = param_1;
      uVar5 = __whiteout(&local_24,param_1);
      FUN_1000fcd0(uVar5,piVar9);
      do {
        param_2 = param_2 + 1;
        uVar5 = FUN_10016820((uint)*param_2);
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
LAB_1000e995:
      if (local_1c == '\0') {
        pbVar6 = param_2 + 1;
        local_10 = (uint)*pbVar6;
        if ((int)DAT_1002e950 < 2) {
          local_200 = *(ushort *)(PTR_DAT_1002e738 + local_10 * 2) & 4;
        }
        else {
          local_200 = FUN_10015430(local_10,4);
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
        goto LAB_1000e995;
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
        FUN_1000fcd0(local_1dc,param_1);
        goto LAB_1000fb0a;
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
        local_1e4 = &DAT_1002e2c8;
        local_14 = local_14 - 1;
        goto LAB_1000eca0;
      case 100:
      case 0x6f:
      case 0x75:
        goto switchD_1000ebe4_caseD_64;
      case 0x65:
      case 0x66:
      case 0x67:
        local_1e4 = &local_1d4;
        if (local_1dc == 0x2d) {
          local_1d4 = 0x2d;
          local_1e4 = local_1d3;
LAB_1000f5cf:
          local_20 = local_20 + -1;
          local_24 = local_24 + 1;
          local_1dc = __inc(param_1);
        }
        else if (local_1dc == 0x2b) goto LAB_1000f5cf;
        if ((local_1ec == 0) || (0x15d < local_20)) {
          local_20 = 0x15d;
        }
        while( true ) {
          if ((int)DAT_1002e950 < 2) {
            local_21c = *(ushort *)(PTR_DAT_1002e738 + local_1dc * 2) & 4;
          }
          else {
            local_21c = FUN_10015430(local_1dc,4);
          }
          if ((local_21c == 0) ||
             (iVar4 = local_20 + -1, bVar7 = local_20 == 0, local_20 = iVar4, bVar7)) break;
          local_70 = local_70 + 1;
          *local_1e4 = (byte)local_1dc;
          local_1e4 = local_1e4 + 1;
          local_24 = local_24 + 1;
          local_1dc = __inc(param_1);
        }
        if ((DAT_1002e954 == (byte)local_1dc) &&
           (iVar4 = local_20 + -1, bVar7 = local_20 != 0, local_20 = iVar4, bVar7)) {
          local_24 = local_24 + 1;
          local_1dc = __inc(param_1);
          *local_1e4 = DAT_1002e954;
          local_1e4 = local_1e4 + 1;
          while( true ) {
            if ((int)DAT_1002e950 < 2) {
              local_220 = *(ushort *)(PTR_DAT_1002e738 + local_1dc * 2) & 4;
            }
            else {
              local_220 = FUN_10015430(local_1dc,4);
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
LAB_1000f837:
            if (local_20 != 0) {
              local_24 = local_24 + 1;
              local_20 = local_20 + -1;
              local_1dc = __inc(param_1);
            }
          }
          else if (local_1dc == 0x2b) goto LAB_1000f837;
          while( true ) {
            if ((int)DAT_1002e950 < 2) {
              local_224 = *(ushort *)(PTR_DAT_1002e738 + local_1dc * 2) & 4;
            }
            else {
              local_224 = FUN_10015430(local_1dc,4);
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
        FUN_1000fcd0(local_1dc,param_1);
        if (local_70 == 0) goto LAB_1000fb0a;
        if (local_74 == '\0') {
          local_38 = local_38 + 1;
          *local_1e4 = 0;
          (*(code *)PTR___fptrap_1002e2b0)(local_3c + -1,local_40,&local_1d4);
        }
        break;
      default:
        if (*param_2 != local_1dc) {
          local_24 = local_24 + -1;
          FUN_1000fcd0(local_1dc,param_1);
          goto LAB_1000fb0a;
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
LAB_1000f03f:
          local_20 = local_20 + -1;
          if ((local_20 == 0) && (local_1ec != 0)) {
            local_1c = local_1c + '\x01';
          }
          else {
            local_24 = local_24 + 1;
            local_1dc = __inc(param_1);
          }
        }
        else if (local_1dc == 0x2b) goto LAB_1000f03f;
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
              FUN_1000fcd0(local_1dc,param_1);
              local_1dc = 0x30;
            }
            else {
              local_10 = 0x6f;
            }
          }
        }
        goto LAB_1000f17e;
      case 0x6e:
        local_44 = local_24;
        if (local_74 != '\0') break;
        goto LAB_1000f541;
      case 0x70:
        local_3c = '\x01';
switchD_1000ebe4_caseD_64:
        if (local_1dc == 0x2d) {
          local_6c = local_6c + '\x01';
LAB_1000f141:
          local_20 = local_20 + -1;
          if ((local_20 == 0) && (local_1ec != 0)) {
            local_1c = local_1c + '\x01';
          }
          else {
            local_24 = local_24 + 1;
            local_1dc = __inc(param_1);
          }
        }
        else if (local_1dc == 0x2b) goto LAB_1000f141;
LAB_1000f17e:
        if (local_1e0 == 0) {
          while (local_1c == '\0') {
            if ((local_10 == 0x78) || (local_10 == 0x70)) {
              if ((int)DAT_1002e950 < 2) {
                local_214 = *(ushort *)(PTR_DAT_1002e738 + local_1dc * 2) & 0x80;
              }
              else {
                local_214 = FUN_10015430(local_1dc,0x80);
              }
              if (local_214 == 0) {
                local_1c = local_1c + '\x01';
              }
              else {
                local_44 = local_44 << 4;
                local_1dc = FUN_1000fc10(local_1dc);
              }
            }
            else {
              if ((int)DAT_1002e950 < 2) {
                local_218 = *(ushort *)(PTR_DAT_1002e738 + local_1dc * 2) & 4;
              }
              else {
                local_218 = FUN_10015430(local_1dc,4);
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
              FUN_1000fcd0(local_1dc,param_1);
            }
          }
          if (local_6c != '\0') {
            local_44 = -local_44;
          }
        }
        else {
          while (local_1c == '\0') {
            if (local_10 == 0x78) {
              if ((int)DAT_1002e950 < 2) {
                local_20c = *(ushort *)(PTR_DAT_1002e738 + local_1dc * 2) & 0x80;
              }
              else {
                local_20c = FUN_10015430(local_1dc,0x80);
              }
              if (local_20c == 0) {
                local_1c = local_1c + '\x01';
              }
              else {
                local_34 = __allshl(4,local_34._4_4_);
                local_1dc = FUN_1000fc10(local_1dc);
              }
            }
            else {
              if ((int)DAT_1002e950 < 2) {
                local_210 = *(ushort *)(PTR_DAT_1002e738 + local_1dc * 2) & 4;
              }
              else {
                local_210 = FUN_10015430(local_1dc,4);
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
              FUN_1000fcd0(local_1dc,param_1);
            }
          }
          if (local_6c != '\0') {
            local_34 = CONCAT44(-(local_34._4_4_ + (uint)((uint)local_34 != 0)),-(uint)local_34);
          }
        }
        if (local_10 == 0x46) {
          local_70 = 0;
        }
        if (local_70 == 0) goto LAB_1000fb0a;
        if (local_74 == '\0') {
          local_38 = local_38 + 1;
LAB_1000f541:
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
        local_1e4 = (byte *)s_____1002e2c0;
        local_14 = local_14 - 1;
        goto LAB_1000eca0;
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
LAB_1000eca0:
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
        if (*local_1e4 == 0) goto LAB_1000fb0a;
        if (local_10 == 0x7b) {
          param_2 = local_1e4;
        }
        local_1e8 = local_40;
        local_24 = local_24 + -1;
        FUN_1000fcd0(local_1dc,param_1);
        while( true ) {
          if ((local_1ec != 0) &&
             (iVar4 = local_20 + -1, bVar7 = local_20 == 0, local_20 = iVar4, bVar7))
          goto LAB_1000efd5;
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
              if ((*(ushort *)(PTR_DAT_1002e738 + (local_1dc & 0xff) * 2) & 0x8000) != 0) {
                local_24 = local_24 + 1;
                uVar5 = __inc(param_1);
                local_1f3 = (undefined1)uVar5;
              }
              FUN_100164e0(local_8,&local_1f4,DAT_1002e950);
              *local_40 = local_8[0];
              local_40 = local_40 + 1;
            }
          }
          else {
            local_1e8 = (WCHAR *)((int)local_1e8 + 1);
          }
        }
        local_24 = local_24 + -1;
        FUN_1000fcd0(local_1dc,param_1);
LAB_1000efd5:
        if (local_1e8 == local_40) goto LAB_1000fb0a;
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
        FUN_1000fcd0(local_1dc,param_1);
        goto LAB_1000fb0a;
      }
      pbVar6 = param_2 + 1;
      if ((*(ushort *)(PTR_DAT_1002e738 + (local_1dc & 0xff) * 2) & 0x8000) != 0) {
        local_24 = local_24 + 1;
        bVar1 = param_2[1];
        uVar5 = __inc(param_1);
        if (bVar1 == uVar5) {
          local_24 = local_24 + -1;
          pbVar6 = param_2 + 2;
          goto LAB_1000fae1;
        }
        local_24 = local_24 + -1;
        FUN_1000fcd0(uVar5,param_1);
        local_24 = local_24 + -1;
        FUN_1000fcd0(local_1dc,param_1);
        goto LAB_1000fb0a;
      }
    }
LAB_1000fae1:
    param_2 = pbVar6;
    if ((local_1dc == 0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e))))
    goto LAB_1000fb0a;
  } while( true );
}



/* ==== FUN_1000fc10 @ 1000fc10 ==== 
 * signature: uint __cdecl FUN_1000fc10(uint param_1)
 * body: 1000fc10-1000fc67
 */

uint __cdecl FUN_1000fc10(uint param_1)

{
  uint local_c;
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 4;
  }
  else {
    local_8 = FUN_10015430(param_1,4);
  }
  if (local_8 == 0) {
    local_c = (param_1 & 0xffffffdf) - 7;
  }
  else {
    local_c = param_1;
  }
  return local_c;
}



/* ==== __inc @ 1000fc70 ==== 
 * signature: uint __cdecl __inc(int * param_1)
 * body: 1000fc70-1000fcc0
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
    local_8 = FUN_10016ad0(param_1);
  }
  else {
    local_8 = (uint)*(byte *)*param_1;
    *param_1 = *param_1 + 1;
  }
  return local_8;
}



/* ==== FUN_1000fcd0 @ 1000fcd0 ==== 
 * signature: undefined __cdecl FUN_1000fcd0(uint param_1, int * param_2)
 * body: 1000fcd0-1000fcea
 */

void __cdecl FUN_1000fcd0(uint param_1,int *param_2)

{
  if (param_1 != 0xffffffff) {
    FUN_10016d30(param_1,param_2);
  }
  return;
}



/* ==== __whiteout @ 1000fcf0 ==== 
 * signature: uint __cdecl __whiteout(int * param_1, int * param_2)
 * body: 1000fcf0-1000fd28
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
    uVar2 = FUN_10016820(uVar1);
  } while (uVar2 != 0);
  return uVar1;
}



/* ==== FUN_1000fd30 @ 1000fd30 ==== 
 * signature: undefined __stdcall FUN_1000fd30(void)
 * body: 1000fd30-1000fd67
 */

void FUN_1000fd30(void)

{
  if (PTR_FUN_1002e248 != (undefined *)0x0) {
    (*(code *)PTR_FUN_1002e248)();
  }
  __initterm((int *)&DAT_1002c208,(int *)&DAT_1002c410);
  __initterm((int *)&DAT_1002c000,(int *)&DAT_1002c104);
  return;
}



/* ==== FUN_1000fd70 @ 1000fd70 ==== 
 * signature: undefined __cdecl FUN_1000fd70(UINT param_1)
 * body: 1000fd70-1000fd84
 */

void __cdecl FUN_1000fd70(UINT param_1)

{
  FUN_1000fdf0(param_1,0,0);
  return;
}



/* ==== __exit @ 1000fd90 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 1000fd90-1000fda4
 * note: Library Function - Single Match  __exit  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Debug */

void __cdecl __exit(int _Code)

{
  FUN_1000fdf0(_Code,1,0);
  return;
}



/* ==== FUN_1000fdb0 @ 1000fdb0 ==== 
 * signature: undefined __stdcall FUN_1000fdb0(void)
 * body: 1000fdb0-1000fdc2
 */

void FUN_1000fdb0(void)

{
  FUN_1000fdf0(0,0,1);
  return;
}



/* ==== FUN_1000fdd0 @ 1000fdd0 ==== 
 * signature: undefined __stdcall FUN_1000fdd0(void)
 * body: 1000fdd0-1000fde2
 */

void FUN_1000fdd0(void)

{
  FUN_1000fdf0(0,1,1);
  return;
}



/* ==== FUN_1000fdf0 @ 1000fdf0 ==== 
 * signature: undefined __cdecl FUN_1000fdf0(UINT param_1, int param_2, int param_3)
 * body: 1000fdf0-1000fed2
 */

void __cdecl FUN_1000fdf0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  uint uVar1;
  UINT uExitCode;
  int *local_8;
  
  FUN_1000fee0();
  if (DAT_1003be80 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1003be7c = 1;
  DAT_1003be78 = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_1003d910 != (int *)0x0) {
      local_8 = DAT_1003d900;
      while (local_8 = local_8 + -1, DAT_1003d910 <= local_8) {
        if (*local_8 != 0) {
          (*(code *)*local_8)();
        }
      }
    }
    __initterm((int *)&DAT_1002c514,(int *)&DAT_1002c71c);
  }
  __initterm((int *)&DAT_1002c820,(int *)&DAT_1002c924);
  if ((DAT_1003be84 == 0) && (uVar1 = FUN_10011ae0(-1), (uVar1 & 0x20) != 0)) {
    DAT_1003be84 = 1;
    FUN_100123f0();
  }
  if (param_3 == 0) {
    DAT_1003be80 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FUN_1000fef0();
  return;
}



/* ==== FUN_1000fee0 @ 1000fee0 ==== 
 * signature: undefined __stdcall FUN_1000fee0(void)
 * body: 1000fee0-1000feee
 */

void FUN_1000fee0(void)

{
  void *in_ECX;
  
  FUN_10016f50(in_ECX,0xd);
  return;
}



/* ==== FUN_1000fef0 @ 1000fef0 ==== 
 * signature: undefined __stdcall FUN_1000fef0(void)
 * body: 1000fef0-1000fefe
 */

void FUN_1000fef0(void)

{
  FUN_10016ff0(0xd);
  return;
}



/* ==== __initterm @ 1000ff00 ==== 
 * signature: undefined __cdecl __initterm(int * param_1, int * param_2)
 * body: 1000ff00-1000ff24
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



/* ==== FUN_1000ff30 @ 1000ff30 ==== 
 * signature: undefined4 __stdcall FUN_1000ff30(void)
 * body: 1000ff30-1000ffb1
 */

undefined4 FUN_1000ff30(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10016e70();
  DAT_1002e2cc = TlsAlloc();
  if (((DAT_1002e2cc != 0xffffffff) &&
      (lpTlsValue = (DWORD *)__calloc_dbg(1,0x74,2,0x10029420,0x61), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_1002e2cc,lpTlsValue), BVar1 != 0)) {
    FUN_1000fff0((int)lpTlsValue);
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    return 1;
  }
  return 0;
}



/* ==== FUN_1000ffc0 @ 1000ffc0 ==== 
 * signature: undefined __stdcall FUN_1000ffc0(void)
 * body: 1000ffc0-1000ffe8
 */

void FUN_1000ffc0(void)

{
  FUN_10016eb0();
  if (DAT_1002e2cc != 0xffffffff) {
    TlsFree(DAT_1002e2cc);
    DAT_1002e2cc = 0xffffffff;
  }
  return;
}



/* ==== FUN_1000fff0 @ 1000fff0 ==== 
 * signature: undefined __cdecl FUN_1000fff0(int param_1)
 * body: 1000fff0-10010008
 */

void __cdecl FUN_1000fff0(int param_1)

{
  *(undefined **)(param_1 + 0x50) = &DAT_1002ea50;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



/* ==== FUN_10010010 @ 10010010 ==== 
 * signature: DWORD * __stdcall FUN_10010010(void)
 * body: 10010010-100100a7
 */

DWORD * FUN_10010010(void)

{
  DWORD dwErrCode;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *local_8;
  
  dwErrCode = GetLastError();
  local_8 = TlsGetValue(DAT_1002e2cc);
  if (local_8 == (DWORD *)0x0) {
    local_8 = (DWORD *)__calloc_dbg(1,0x74,2,0x10029420,0xe7);
    if (local_8 != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_1002e2cc,local_8);
      if (BVar1 != 0) {
        FUN_1000fff0((int)local_8);
        DVar2 = GetCurrentThreadId();
        *local_8 = DVar2;
        local_8[1] = 0xffffffff;
        goto LAB_10010097;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10010097:
  SetLastError(dwErrCode);
  return local_8;
}



/* ==== FUN_100100b0 @ 100100b0 ==== 
 * signature: undefined __cdecl FUN_100100b0(LPVOID param_1)
 * body: 100100b0-100101b6
 */

void __cdecl FUN_100100b0(LPVOID param_1)

{
  if (DAT_1002e2cc != 0xffffffff) {
    if (param_1 == (LPVOID)0x0) {
      param_1 = TlsGetValue(DAT_1002e2cc);
    }
    if (param_1 != (LPVOID)0x0) {
      if (*(int *)((int)param_1 + 0x24) != 0) {
        FUN_10011060(*(void **)((int)param_1 + 0x24),2);
      }
      if (*(int *)((int)param_1 + 0x28) != 0) {
        FUN_10011060(*(void **)((int)param_1 + 0x28),2);
      }
      if (*(int *)((int)param_1 + 0x30) != 0) {
        FUN_10011060(*(void **)((int)param_1 + 0x30),2);
      }
      if (*(int *)((int)param_1 + 0x38) != 0) {
        FUN_10011060(*(void **)((int)param_1 + 0x38),2);
      }
      if (*(int *)((int)param_1 + 0x40) != 0) {
        FUN_10011060(*(void **)((int)param_1 + 0x40),2);
      }
      if (*(int *)((int)param_1 + 0x44) != 0) {
        FUN_10011060(*(void **)((int)param_1 + 0x44),2);
      }
      if (*(undefined **)((int)param_1 + 0x50) != &DAT_1002ea50) {
        FUN_10011060(*(void **)((int)param_1 + 0x50),2);
      }
      FUN_10011060(param_1,2);
    }
    TlsSetValue(DAT_1002e2cc,(LPVOID)0x0);
  }
  return;
}



/* ==== FUN_100101c0 @ 100101c0 ==== 
 * signature: undefined __stdcall FUN_100101c0(void)
 * body: 100101c0-100101ca
 */

void FUN_100101c0(void)

{
  GetCurrentThreadId();
  return;
}



/* ==== FUN_100101d0 @ 100101d0 ==== 
 * signature: undefined __stdcall FUN_100101d0(void)
 * body: 100101d0-100101da
 */

void FUN_100101d0(void)

{
  GetCurrentThread();
  return;
}



/* ==== FUN_100101e0 @ 100101e0 ==== 
 * signature: undefined __stdcall FUN_100101e0(void)
 * body: 100101e0-10010503
 */

void FUN_100101e0(void)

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
  
  local_54 = (undefined4 *)FUN_100105d0((void *)0x480,2,0x1002942c,0x81);
  if (local_54 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1003d8fc = 0x20;
  DAT_1003d7c0 = local_54;
  for (; local_54 < DAT_1003d7c0 + 0x120; local_54 = local_54 + 9) {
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
    while ((int)DAT_1003d8fc < (int)local_6c) {
      local_54 = (undefined4 *)FUN_100105d0((void *)0x480,2,0x1002942c,0xb6);
      if (local_54 == (undefined4 *)0x0) {
        local_68 = DAT_1003d8fc;
        break;
      }
      (&DAT_1003d7c0)[local_60] = local_54;
      DAT_1003d8fc = DAT_1003d8fc + 0x20;
      for (; local_54 < (undefined4 *)((int)(&DAT_1003d7c0)[local_60] + 0x480);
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
        puVar2 = (undefined4 *)((int)(&DAT_1003d7c0)[(int)local_5c >> 5] + (local_5c & 0x1f) * 0x24)
        ;
        *puVar2 = *(undefined4 *)local_64;
        *(byte *)(puVar2 + 1) = *local_8;
      }
      local_8 = local_8 + 1;
      local_64 = local_64 + 4;
    }
  }
  for (local_5c = 0; (int)local_5c < 3; local_5c = local_5c + 1) {
    piVar3 = DAT_1003d7c0 + local_5c * 9;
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
  SetHandleCount(DAT_1003d8fc);
  return;
}



/* ==== __ioterm @ 10010510 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10010510-100105aa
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
    if ((&DAT_1003d7c0)[local_c] != 0) {
      for (local_8 = (&DAT_1003d7c0)[local_c]; local_8 < (&DAT_1003d7c0)[local_c] + 0x480;
          local_8 = local_8 + 0x24) {
        if (*(int *)(local_8 + 8) != 0) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(local_8 + 0xc));
        }
      }
      FUN_10011060((void *)(&DAT_1003d7c0)[local_c],2);
      (&DAT_1003d7c0)[local_c] = 0;
    }
  }
  return;
}



/* ==== FUN_100105b0 @ 100105b0 ==== 
 * signature: undefined __cdecl FUN_100105b0(void * param_1)
 * body: 100105b0-100105cc
 */

void __cdecl FUN_100105b0(void *param_1)

{
  FUN_10010620(param_1,(uint)param_1,DAT_1003c258,1,0,0);
  return;
}



/* ==== FUN_100105d0 @ 100105d0 ==== 
 * signature: undefined __cdecl FUN_100105d0(void * param_1, uint param_2, int param_3, int param_4)
 * body: 100105d0-100105f2
 */

void __cdecl FUN_100105d0(void *param_1,uint param_2,int param_3,int param_4)

{
  FUN_10010620(param_1,(uint)param_1,DAT_1003c258,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10010600 @ 10010600 ==== 
 * signature: undefined __cdecl FUN_10010600(void * param_1, int param_2)
 * body: 10010600-1001061a
 */

void __cdecl FUN_10010600(void *param_1,int param_2)

{
  FUN_10010620(param_1,(uint)param_1,param_2,1,0,0);
  return;
}



/* ==== FUN_10010620 @ 10010620 ==== 
 * signature: int * __thiscall FUN_10010620(void * this, uint param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 10010620-1001067d
 */

int * __thiscall
FUN_10010620(void *this,uint param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  void *extraout_ECX;
  
  while( true ) {
    FUN_10016f50(this,9);
    piVar1 = FUN_100106a0(param_1,param_3,param_4,param_5);
    FUN_10016ff0(9);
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



/* ==== FUN_10010680 @ 10010680 ==== 
 * signature: undefined __cdecl FUN_10010680(uint param_1)
 * body: 10010680-10010696
 */

void __cdecl FUN_10010680(uint param_1)

{
  FUN_100106a0(param_1,1,0,0);
  return;
}



/* ==== FUN_100106a0 @ 100106a0 ==== 
 * signature: int * __cdecl FUN_100106a0(uint param_1, uint param_2, int param_3, int param_4)
 * body: 100106a0-100109b2
 */

int * __cdecl FUN_100106a0(uint param_1,uint param_2,int param_3,int param_4)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  bVar2 = false;
  if ((((DAT_1002e2f8 & 4) != 0) && (iVar4 = FUN_10011770(), iVar4 == 0)) &&
     (iVar4 = FUN_1000d960(2,0x10029514,0x141,0,(byte *)"_CrtCheckMemory()"), iVar4 == 1)) {
    pcVar1 = (code *)swi(3);
    piVar5 = (int *)(*pcVar1)();
    return piVar5;
  }
  iVar4 = DAT_1002e2fc;
  if (DAT_1002e2fc == DAT_1002e300) {
    pcVar1 = (code *)swi(3);
    piVar5 = (int *)(*pcVar1)();
    return piVar5;
  }
  iVar6 = (*(code *)PTR_FUN_1002ead8)(1,0,param_1,param_2,DAT_1002e2fc,param_3,param_4);
  if (iVar6 == 0) {
    if (param_3 == 0) {
      iVar4 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
      if (iVar4 == 1) {
        pcVar1 = (code *)swi(3);
        piVar5 = (int *)(*pcVar1)();
        return piVar5;
      }
    }
    else {
      iVar4 = FUN_1000d960(0,0,0,0,(byte *)"Client hook allocation failure at file %hs line %d.\n");
      if (iVar4 == 1) {
        pcVar1 = (code *)swi(3);
        piVar5 = (int *)(*pcVar1)();
        return piVar5;
      }
    }
    piVar5 = (int *)0x0;
  }
  else {
    if (((param_2 & 0xffff) != 2) && ((DAT_1002e2f8 & 1) == 0)) {
      bVar2 = true;
    }
    if ((param_1 < 0xffffffe1) && (param_1 + 0x24 < 0xffffffe1)) {
      if (((((param_2 & 0xffff) != 4) && (param_2 != 1)) && ((param_2 & 0xffff) != 2)) &&
         ((param_2 != 3 && (iVar6 = FUN_1000d960(1,0,0,0,&DAT_100294b4), iVar6 == 1)))) {
        pcVar1 = (code *)swi(3);
        piVar5 = (int *)(*pcVar1)();
        return piVar5;
      }
      piVar5 = FUN_10017440(param_1 + 0x24);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        DAT_1002e2fc = DAT_1002e2fc + 1;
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
          DAT_1003be8c = DAT_1003be8c + param_1;
          DAT_1003be94 = DAT_1003be94 + param_1;
          if (DAT_1003be98 < DAT_1003be94) {
            DAT_1003be98 = DAT_1003be94;
          }
          piVar3 = piVar5;
          if (DAT_1003be90 != (int *)0x0) {
            DAT_1003be90[1] = (int)piVar5;
            piVar3 = DAT_1003be88;
          }
          DAT_1003be88 = piVar3;
          *piVar5 = (int)DAT_1003be90;
          piVar5[1] = 0;
          piVar5[2] = param_3;
          piVar5[3] = param_4;
          piVar5[4] = param_1;
          piVar5[5] = param_2;
          piVar5[6] = iVar4;
          DAT_1003be90 = piVar5;
        }
        _memset(piVar5 + 7,(uint)DAT_1002e304,4);
        _memset((void *)((int)piVar5 + param_1 + 0x20),(uint)DAT_1002e304,4);
        _memset(piVar5 + 8,(uint)DAT_1002e30c,param_1);
        piVar5 = piVar5 + 8;
      }
    }
    else {
      iVar4 = FUN_1000d960(1,0,0,0,(byte *)"Invalid allocation size: %u bytes.\n");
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



/* ==== FUN_100109c0 @ 100109c0 ==== 
 * signature: undefined __cdecl FUN_100109c0(int param_1, int param_2)
 * body: 100109c0-100109da
 */

void __cdecl FUN_100109c0(int param_1,int param_2)

{
  __calloc_dbg(param_1,param_2,1,0,0);
  return;
}



/* ==== __calloc_dbg @ 100109e0 ==== 
 * signature: undefined1 * __cdecl __calloc_dbg(int param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 100109e0-10010a3f
 * note: Library Function - Single Match  __calloc_dbg  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __calloc_dbg
   
   Library: Visual Studio 2003 Debug */

undefined1 * __cdecl __calloc_dbg(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *local_10;
  
  puVar1 = (undefined1 *)FUN_100105d0((void *)(param_2 * param_1),param_3,param_4,param_5);
  if (puVar1 != (undefined1 *)0x0) {
    for (local_10 = puVar1; local_10 < puVar1 + param_2 * param_1; local_10 = local_10 + 1) {
      *local_10 = 0;
    }
  }
  return puVar1;
}



/* ==== FUN_10010a40 @ 10010a40 ==== 
 * signature: undefined __cdecl FUN_10010a40(void * param_1, void * param_2)
 * body: 10010a40-10010a5a
 */

void __cdecl FUN_10010a40(void *param_1,void *param_2)

{
  FUN_10010a60(param_1,param_1,param_2,1,0,0);
  return;
}



/* ==== FUN_10010a60 @ 10010a60 ==== 
 * signature: int * __thiscall FUN_10010a60(void * this, void * param_1, void * param_2, uint param_3, int param_4, int param_5)
 * body: 10010a60-10010a9f
 */

int * __thiscall
FUN_10010a60(void *this,void *param_1,void *param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  
  FUN_10016f50(this,9);
  piVar1 = FUN_10010aa0(param_1,param_2,param_3,param_4,param_5,1);
  FUN_10016ff0(9);
  return piVar1;
}



/* ==== FUN_10010aa0 @ 10010aa0 ==== 
 * signature: int * __cdecl FUN_10010aa0(void * param_1, void * param_2, uint param_3, int param_4, int param_5, int param_6)
 * body: 10010aa0-10010fb0
 */

int * __cdecl
FUN_10010aa0(void *param_1,void *param_2,uint param_3,int param_4,int param_5,int param_6)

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
    piVar2 = (int *)FUN_100105d0(param_2,param_3,param_4,param_5);
  }
  else if ((param_6 == 0) || (param_2 != (void *)0x0)) {
    if (((DAT_1002e2f8 & 4) != 0) &&
       ((iVar3 = FUN_10011770(), iVar3 == 0 &&
        (iVar3 = FUN_1000d960(2,0x10029514,0x239,0,(byte *)"_CrtCheckMemory()"), iVar3 == 1)))) {
      pcVar1 = (code *)swi(3);
      piVar4 = (int *)(*pcVar1)();
      return piVar4;
    }
    iVar3 = DAT_1002e2fc;
    if (DAT_1002e2fc == DAT_1002e300) {
      pcVar1 = (code *)swi(3);
      piVar4 = (int *)(*pcVar1)();
      return piVar4;
    }
    iVar5 = (*(code *)PTR_FUN_1002ead8)(2,param_1,param_2,param_3,DAT_1002e2fc,param_4,param_5);
    if (iVar5 == 0) {
      if (param_4 == 0) {
        iVar3 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          piVar4 = (int *)(*pcVar1)();
          return piVar4;
        }
      }
      else {
        iVar3 = FUN_1000d960(0,0,0,0,(byte *)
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
         (iVar5 = FUN_1000d960(1,0,0,0,&DAT_100294b4), iVar5 == 1)) {
        pcVar1 = (code *)swi(3);
        piVar4 = (int *)(*pcVar1)();
        return piVar4;
      }
      BVar6 = FUN_10011bd0((int)param_1);
      if ((BVar6 == 0) &&
         (iVar5 = FUN_1000d960(2,0x10029514,0x261,0,(byte *)"_CrtIsValidHeapPointer(pUserData)"),
         iVar5 == 1)) {
        pcVar1 = (code *)swi(3);
        piVar4 = (int *)(*pcVar1)();
        return piVar4;
      }
      piVar4 = (int *)((int)param_1 + -0x20);
      bVar7 = *(int *)((int)param_1 + -0xc) == 3;
      if (bVar7) {
        if (((*(int *)((int)param_1 + -0x14) != -0x1234544) || (*(int *)((int)param_1 + -8) != 0))
           && (iVar5 = FUN_1000d960(2,0x10029514,0x26b,0,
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
           (iVar5 = FUN_1000d960(2,0x10029514,0x272,0,
                                 (byte *)"_BLOCK_TYPE(pOldBlock->nBlockUse)==_BLOCK_TYPE(nBlockUse)"
                                ), this = extraout_ECX, iVar5 == 1)) {
          pcVar1 = (code *)swi(3);
          piVar4 = (int *)(*pcVar1)();
          return piVar4;
        }
      }
      if (param_6 == 0) {
        local_10 = (int *)FUN_100174c0(this,(undefined *)piVar4,(int)param_2 + 0x24);
        if (local_10 == (int *)0x0) {
          return (int *)0x0;
        }
      }
      else {
        local_10 = FUN_10017580(piVar4,piVar4,(int)param_2 + 0x24);
        if (local_10 == (int *)0x0) {
          return (int *)0x0;
        }
      }
      DAT_1002e2fc = DAT_1002e2fc + 1;
      if (!bVar7) {
        DAT_1003be8c = (DAT_1003be8c - local_10[4]) + (int)param_2;
        DAT_1003be94 = (DAT_1003be94 - local_10[4]) + (int)param_2;
        if (DAT_1003be98 < DAT_1003be94) {
          DAT_1003be98 = DAT_1003be94;
        }
      }
      piVar2 = local_10 + 8;
      if ((void *)local_10[4] < param_2) {
        _memset((void *)((int)piVar2 + local_10[4]),(uint)DAT_1002e30c,(int)param_2 - local_10[4]);
      }
      _memset((void *)((int)piVar2 + (int)param_2),(uint)DAT_1002e304,4);
      if (!bVar7) {
        local_10[2] = param_4;
        local_10[3] = param_5;
        local_10[6] = iVar3;
      }
      local_10[4] = (int)param_2;
      if (((param_6 == 0) && (local_10 != piVar4)) &&
         (iVar3 = FUN_1000d960(2,0x10029514,0x2a8,0,
                               (byte *)"fRealloc || (!fRealloc && pNewBlock == pOldBlock)"),
         iVar3 == 1)) {
        pcVar1 = (code *)swi(3);
        piVar4 = (int *)(*pcVar1)();
        return piVar4;
      }
      if ((local_10 != piVar4) && (!bVar7)) {
        if (*local_10 == 0) {
          if ((DAT_1003be88 != piVar4) &&
             (iVar3 = FUN_1000d960(2,0x10029514,0x2b7,0,(byte *)"_pLastBlock == pOldBlock"),
             iVar3 == 1)) {
            pcVar1 = (code *)swi(3);
            piVar4 = (int *)(*pcVar1)();
            return piVar4;
          }
          DAT_1003be88 = (int *)local_10[1];
        }
        else {
          *(int *)(*local_10 + 4) = local_10[1];
        }
        if (local_10[1] == 0) {
          if ((DAT_1003be90 != piVar4) &&
             (iVar3 = FUN_1000d960(2,0x10029514,0x2c2,0,(byte *)"_pFirstBlock == pOldBlock"),
             iVar3 == 1)) {
            pcVar1 = (code *)swi(3);
            piVar4 = (int *)(*pcVar1)();
            return piVar4;
          }
          DAT_1003be90 = (int *)*local_10;
        }
        else {
          *(int *)local_10[1] = *local_10;
        }
        if (DAT_1003be90 == (int *)0x0) {
          DAT_1003be88 = local_10;
        }
        else {
          DAT_1003be90[1] = (int)local_10;
        }
        *local_10 = (int)DAT_1003be90;
        local_10[1] = 0;
        DAT_1003be90 = local_10;
      }
    }
    else {
      iVar3 = FUN_1000d960(1,0,0,0,(byte *)"Allocation too large or negative: %u bytes.\n");
      if (iVar3 == 1) {
        pcVar1 = (code *)swi(3);
        piVar4 = (int *)(*pcVar1)();
        return piVar4;
      }
      piVar2 = (int *)0x0;
    }
  }
  else {
    FUN_10011060(param_1,param_3);
    piVar2 = (int *)0x0;
  }
  return piVar2;
}



/* ==== FUN_10010fc0 @ 10010fc0 ==== 
 * signature: undefined __cdecl FUN_10010fc0(void * param_1, void * param_2)
 * body: 10010fc0-10010fda
 */

void __cdecl FUN_10010fc0(void *param_1,void *param_2)

{
  FUN_10010fe0(param_1,param_1,param_2,1,0,0);
  return;
}



/* ==== FUN_10010fe0 @ 10010fe0 ==== 
 * signature: int * __thiscall FUN_10010fe0(void * this, void * param_1, void * param_2, uint param_3, int param_4, int param_5)
 * body: 10010fe0-1001101f
 */

int * __thiscall
FUN_10010fe0(void *this,void *param_1,void *param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  
  FUN_10016f50(this,9);
  piVar1 = FUN_10010aa0(param_1,param_2,param_3,param_4,param_5,0);
  FUN_10016ff0(9);
  return piVar1;
}



/* ==== FUN_10011020 @ 10011020 ==== 
 * signature: undefined __cdecl FUN_10011020(void * param_1)
 * body: 10011020-10011032
 */

void __cdecl FUN_10011020(void *param_1)

{
  FUN_10011060(param_1,1);
  return;
}



/* ==== FUN_10011040 @ 10011040 ==== 
 * signature: undefined __cdecl FUN_10011040(void * param_1)
 * body: 10011040-10011052
 */

void __cdecl FUN_10011040(void *param_1)

{
  FUN_10011090(param_1,1);
  return;
}



/* ==== FUN_10011060 @ 10011060 ==== 
 * signature: undefined __cdecl FUN_10011060(void * param_1, int param_2)
 * body: 10011060-10011088
 */

void __cdecl FUN_10011060(void *param_1,int param_2)

{
  void *in_ECX;
  
  FUN_10016f50(in_ECX,9);
  FUN_10011090(param_1,param_2);
  FUN_10016ff0(9);
  return;
}



/* ==== FUN_10011090 @ 10011090 ==== 
 * signature: undefined __cdecl FUN_10011090(void * param_1, int param_2)
 * body: 10011090-1001147b
 */

void __cdecl FUN_10011090(void *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  int *_Dst;
  
  if ((((DAT_1002e2f8 & 4) != 0) && (iVar2 = FUN_10011770(), iVar2 == 0)) &&
     (iVar2 = FUN_1000d960(2,0x10029514,0x3e1,0,(byte *)"_CrtCheckMemory()"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (param_1 != (void *)0x0) {
    iVar2 = (*(code *)PTR_FUN_1002ead8)(3,param_1,0,param_2,0,0,0);
    if (iVar2 == 0) {
      iVar2 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
      if (iVar2 == 1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    else {
      BVar3 = FUN_10011bd0((int)param_1);
      if ((BVar3 == 0) &&
         (iVar2 = FUN_1000d960(2,0x10029514,0x3f3,0,(byte *)"_CrtIsValidHeapPointer(pUserData)"),
         iVar2 == 1)) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      _Dst = (int *)((int)param_1 + -0x20);
      if ((((*(uint *)((int)param_1 + -0xc) & 0xffff) != 4) && (*(int *)((int)param_1 + -0xc) != 1))
         && (((*(uint *)((int)param_1 + -0xc) & 0xffff) != 2 &&
             ((*(int *)((int)param_1 + -0xc) != 3 &&
              (iVar2 = FUN_1000d960(2,0x10029514,0x3f9,0,
                                    (byte *)"_BLOCK_TYPE_IS_VALID(pHead->nBlockUse)"), iVar2 == 1)))
             ))) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if ((DAT_1002e2f8 & 4) == 0) {
        iVar2 = FUN_100116e0((char *)((int)param_1 + -4),DAT_1002e304,4);
        if ((iVar2 == 0) &&
           (iVar2 = FUN_1000d960(1,0,0,0,(byte *)"DAMAGE: before %hs block (#%d) at 0x%08X.\n"),
           iVar2 == 1)) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        iVar2 = FUN_100116e0((char *)((int)param_1 + *(int *)((int)param_1 + -0x10)),DAT_1002e304,4)
        ;
        if ((iVar2 == 0) &&
           (iVar2 = FUN_1000d960(1,0,0,0,(byte *)"DAMAGE: after %hs block (#%d) at 0x%08X.\n"),
           iVar2 == 1)) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      if (*(int *)((int)param_1 + -0xc) == 3) {
        if (((*(int *)((int)param_1 + -0x14) != -0x1234544) || (*(int *)((int)param_1 + -8) != 0))
           && (iVar2 = FUN_1000d960(2,0x10029514,0x40e,0,
                                    (byte *)
                                    "pHead->nLine == IGNORE_LINE && pHead->lRequest == IGNORE_REQ"),
              iVar2 == 1)) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        _memset(_Dst,(uint)DAT_1002e308,*(int *)((int)param_1 + -0x10) + 0x24);
        FUN_10017780((undefined *)_Dst);
      }
      else {
        if ((*(int *)((int)param_1 + -0xc) == 2) && (param_2 == 1)) {
          param_2 = 2;
        }
        if ((*(int *)((int)param_1 + -0xc) != param_2) &&
           (iVar2 = FUN_1000d960(2,0x10029514,0x41b,0,(byte *)"pHead->nBlockUse == nBlockUse"),
           iVar2 == 1)) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        DAT_1003be94 = DAT_1003be94 - *(int *)((int)param_1 + -0x10);
        if ((DAT_1002e2f8 & 2) == 0) {
          if (*_Dst == 0) {
            if ((DAT_1003be88 != _Dst) &&
               (iVar2 = FUN_1000d960(2,0x10029514,0x42a,0,(byte *)"_pLastBlock == pHead"),
               iVar2 == 1)) {
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            DAT_1003be88 = *(int **)((int)param_1 + -0x1c);
          }
          else {
            *(undefined4 *)(*_Dst + 4) = *(undefined4 *)((int)param_1 + -0x1c);
          }
          if (*(int *)((int)param_1 + -0x1c) == 0) {
            if ((DAT_1003be90 != _Dst) &&
               (iVar2 = FUN_1000d960(2,0x10029514,0x434,0,(byte *)"_pFirstBlock == pHead"),
               iVar2 == 1)) {
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            DAT_1003be90 = (int *)*_Dst;
          }
          else {
            **(int **)((int)param_1 + -0x1c) = *_Dst;
          }
          _memset(_Dst,(uint)DAT_1002e308,*(int *)((int)param_1 + -0x10) + 0x24);
          FUN_10017780((undefined *)_Dst);
        }
        else {
          *(undefined4 *)((int)param_1 + -0xc) = 0;
          _memset(param_1,(uint)DAT_1002e308,*(size_t *)((int)param_1 + -0x10));
        }
      }
    }
  }
  return;
}



/* ==== FUN_10011480 @ 10011480 ==== 
 * signature: undefined __thiscall FUN_10011480(void * this, int param_1)
 * body: 10011480-10011492
 */

void __thiscall FUN_10011480(void *this,int param_1)

{
  FUN_100114a0(this,param_1,1);
  return;
}



/* ==== FUN_100114a0 @ 100114a0 ==== 
 * signature: undefined4 __thiscall FUN_100114a0(void * this, int param_1, int param_2)
 * body: 100114a0-100115f5
 */

undefined4 __thiscall FUN_100114a0(void *this,int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  BOOL BVar4;
  
  if ((DAT_1002e2f8 & 4) != 0) {
    iVar2 = FUN_10011770();
    if ((iVar2 == 0) &&
       (iVar2 = FUN_1000d960(2,0x10029514,0x47c,0,(byte *)"_CrtCheckMemory()"), iVar2 == 1)) {
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    this = (void *)0x0;
  }
  FUN_10016f50(this,9);
  BVar4 = FUN_10011bd0(param_1);
  if ((BVar4 == 0) &&
     (iVar2 = FUN_1000d960(2,0x10029514,0x485,0,(byte *)"_CrtIsValidHeapPointer(pUserData)"),
     iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if (((((*(uint *)(param_1 + -0xc) & 0xffff) != 4) && (*(int *)(param_1 + -0xc) != 1)) &&
      ((*(uint *)(param_1 + -0xc) & 0xffff) != 2)) &&
     ((*(int *)(param_1 + -0xc) != 3 &&
      (iVar2 = FUN_1000d960(2,0x10029514,0x48b,0,(byte *)"_BLOCK_TYPE_IS_VALID(pHead->nBlockUse)"),
      iVar2 == 1)))) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if ((*(int *)(param_1 + -0xc) == 2) && (param_2 == 1)) {
    param_2 = 2;
  }
  if (((*(int *)(param_1 + -0xc) != 3) && (*(int *)(param_1 + -0xc) != param_2)) &&
     (iVar2 = FUN_1000d960(2,0x10029514,0x492,0,(byte *)"pHead->nBlockUse == nBlockUse"), iVar2 == 1
     )) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  uVar3 = *(undefined4 *)(param_1 + -0x10);
  FUN_10016ff0(9);
  return uVar3;
}



/* ==== FUN_10011600 @ 10011600 ==== 
 * signature: undefined4 __cdecl FUN_10011600(undefined4 param_1)
 * body: 10011600-1001161b
 */

undefined4 __cdecl FUN_10011600(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1002e300;
  DAT_1002e300 = param_1;
  return uVar1;
}



/* ==== FUN_10011620 @ 10011620 ==== 
 * signature: undefined __thiscall FUN_10011620(void * this, int param_1, undefined4 param_2)
 * body: 10011620-100116bc
 */

void __thiscall FUN_10011620(void *this,int param_1,undefined4 param_2)

{
  code *pcVar1;
  BOOL BVar2;
  int iVar3;
  
  FUN_10016f50(this,9);
  BVar2 = FUN_10011bd0(param_1);
  if (BVar2 != 0) {
    if (((((*(uint *)(param_1 + -0xc) & 0xffff) != 4) && (*(int *)(param_1 + -0xc) != 1)) &&
        ((*(uint *)(param_1 + -0xc) & 0xffff) != 2)) &&
       ((*(int *)(param_1 + -0xc) != 3 &&
        (iVar3 = FUN_1000d960(2,0x10029514,0x4d3,0,(byte *)"_BLOCK_TYPE_IS_VALID(pHead->nBlockUse)")
        , iVar3 == 1)))) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    *(undefined4 *)(param_1 + -0xc) = param_2;
  }
  FUN_10016ff0(9);
  return;
}



/* ==== FUN_100116c0 @ 100116c0 ==== 
 * signature: undefined * __cdecl FUN_100116c0(undefined * param_1)
 * body: 100116c0-100116db
 */

undefined * __cdecl FUN_100116c0(undefined *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_FUN_1002ead8;
  PTR_FUN_1002ead8 = param_1;
  return puVar1;
}



/* ==== FUN_100116e0 @ 100116e0 ==== 
 * signature: undefined4 __cdecl FUN_100116e0(char * param_1, char param_2, int param_3)
 * body: 100116e0-10011767
 */

undefined4 __cdecl FUN_100116e0(char *param_1,char param_2,int param_3)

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
    iVar4 = FUN_1000d960(0,0,0,0,(byte *)
                                 "memory check error at 0x%08X = 0x%02X, should be 0x%02X.\n");
    if (iVar4 == 1) break;
    local_8 = 0;
  }
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return uVar3;
}



/* ==== FUN_10011770 @ 10011770 ==== 
 * signature: undefined4 __stdcall FUN_10011770(void)
 * body: 10011770-10011ace
 */

undefined4 FUN_10011770(void)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  void *in_ECX;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = 1;
  if ((DAT_1002e2f8 & 1) == 0) {
    local_8 = 1;
  }
  else {
    FUN_10016f50(in_ECX,9);
    iVar3 = FUN_10017800();
    if ((iVar3 == -1) || (iVar3 == -2)) {
      for (local_c = DAT_1003be90; local_c != (undefined4 *)0x0; local_c = (undefined4 *)*local_c) {
        bVar2 = true;
        iVar3 = FUN_100116e0((char *)(local_c + 7),DAT_1002e304,4);
        if (iVar3 == 0) {
          iVar3 = FUN_1000d960(0,0,0,0,(byte *)"DAMAGE: before %hs block (#%d) at 0x%08X.\n");
          if (iVar3 == 1) {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          bVar2 = false;
        }
        iVar3 = FUN_100116e0((char *)((int)local_c + local_c[4] + 0x20),DAT_1002e304,4);
        if (iVar3 == 0) {
          iVar3 = FUN_1000d960(0,0,0,0,(byte *)"DAMAGE: after %hs block (#%d) at 0x%08X.\n");
          if (iVar3 == 1) {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          bVar2 = false;
        }
        if ((local_c[5] == 0) &&
           (iVar3 = FUN_100116e0((char *)(local_c + 8),DAT_1002e308,local_c[4]), iVar3 == 0)) {
          iVar3 = FUN_1000d960(0,0,0,0,(byte *)"DAMAGE: on top of Free block at 0x%08X.\n");
          if (iVar3 == 1) {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          bVar2 = false;
        }
        if (!bVar2) {
          if ((local_c[2] != 0) &&
             (iVar3 = FUN_1000d960(0,0,0,0,(byte *)"%hs allocated at file %hs(%d).\n"), iVar3 == 1))
          {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          iVar3 = FUN_1000d960(0,0,0,0,(byte *)"%hs located at 0x%08X is %u bytes long.\n");
          if (iVar3 == 1) {
            pcVar1 = (code *)swi(3);
            uVar4 = (*pcVar1)();
            return uVar4;
          }
          local_8 = 0;
        }
      }
      FUN_10016ff0(9);
    }
    else {
      switch(iVar3) {
      case -6:
        iVar3 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
        break;
      case -5:
        iVar3 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
        break;
      case -4:
        iVar3 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
        break;
      case -3:
        iVar3 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
        break;
      default:
        iVar3 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
        if (iVar3 == 1) {
          pcVar1 = (code *)swi(3);
          uVar4 = (*pcVar1)();
          return uVar4;
        }
      }
      FUN_10016ff0(9);
      local_8 = 0;
    }
  }
  return local_8;
}



/* ==== FUN_10011ae0 @ 10011ae0 ==== 
 * signature: int __cdecl FUN_10011ae0(int param_1)
 * body: 10011ae0-10011b01
 */

int __cdecl FUN_10011ae0(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_1002e2f8;
  if (param_1 != -1) {
    DAT_1002e2f8 = param_1;
  }
  return iVar1;
}



/* ==== FUN_10011b10 @ 10011b10 ==== 
 * signature: undefined __thiscall FUN_10011b10(void * this, undefined * param_1, undefined4 param_2)
 * body: 10011b10-10011b76
 */

void __thiscall FUN_10011b10(void *this,undefined *param_1,undefined4 param_2)

{
  undefined4 *local_8;
  
  if ((DAT_1002e2f8 & 1) != 0) {
    FUN_10016f50(this,9);
    for (local_8 = DAT_1003be90; local_8 != (undefined4 *)0x0; local_8 = (undefined4 *)*local_8) {
      if ((local_8[5] & 0xffff) == 4) {
        (*(code *)param_1)(local_8 + 8,param_2);
      }
    }
    FUN_10016ff0(9);
  }
  return;
}



/* ==== FID_conflict:AtlIsValidAddress @ 10011b80 ==== 
 * signature: undefined4 __cdecl FID_conflict:AtlIsValidAddress(void * param_1, UINT_PTR param_2, int param_3)
 * body: 10011b80-10011bca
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



/* ==== FUN_10011bd0 @ 10011bd0 ==== 
 * signature: BOOL __cdecl FUN_10011bd0(int param_1)
 * body: 10011bd0-10011c5f
 */

BOOL __cdecl FUN_10011bd0(int param_1)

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
      local_c = (char *)FUN_10017c90((undefined *)(param_1 + -0x20),&local_10,&local_8);
      if (local_c == (char *)0x0) {
        if ((DAT_1003be44 & 0x8000) == 0) {
          BVar1 = HeapValidate(DAT_1003d784,0,(LPCVOID)(param_1 + -0x20));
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



/* ==== FUN_10011c60 @ 10011c60 ==== 
 * signature: undefined4 __cdecl FUN_10011c60(void * param_1, UINT_PTR param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 10011c60-10011d42
 */

undefined4 __cdecl
FUN_10011c60(void *param_1,UINT_PTR param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  BOOL BVar1;
  int iVar2;
  void *this;
  
  BVar1 = FUN_10011bd0((int)param_1);
  if (BVar1 != 0) {
    FUN_10016f50(this,9);
    if ((((((*(uint *)((int)param_1 + -0xc) & 0xffff) == 4) || (*(int *)((int)param_1 + -0xc) == 1))
         || ((*(uint *)((int)param_1 + -0xc) & 0xffff) == 2)) ||
        (*(int *)((int)param_1 + -0xc) == 3)) &&
       (((iVar2 = FID_conflict_AtlIsValidAddress(param_1,param_2,1), iVar2 != 0 &&
         (*(UINT_PTR *)((int)param_1 + -0x10) == param_2)) &&
        (*(int *)((int)param_1 + -8) <= DAT_1002e2fc)))) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)((int)param_1 + -8);
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)((int)param_1 + -0x18);
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = *(undefined4 *)((int)param_1 + -0x14);
      }
      FUN_10016ff0(9);
      return 1;
    }
    FUN_10016ff0(9);
  }
  return 0;
}



/* ==== FUN_10011d50 @ 10011d50 ==== 
 * signature: undefined4 __cdecl FUN_10011d50(undefined4 param_1)
 * body: 10011d50-10011d6b
 */

undefined4 __cdecl FUN_10011d50(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1003d79c;
  DAT_1003d79c = param_1;
  return uVar1;
}



/* ==== FUN_10011d70 @ 10011d70 ==== 
 * signature: undefined __cdecl FUN_10011d70(undefined4 * param_1)
 * body: 10011d70-10011ed9
 */

void __cdecl FUN_10011d70(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  void *in_ECX;
  undefined4 *local_c;
  int local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  else {
    FUN_10016f50(in_ECX,9);
    *param_1 = DAT_1003be90;
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      param_1[local_8 + 6] = 0;
      param_1[local_8 + 1] = 0;
    }
    for (local_c = DAT_1003be90; local_c != (undefined4 *)0x0; local_c = (undefined4 *)*local_c) {
      if ((local_c[5] & 0xffff) < 5) {
        param_1[(local_c[5] & 0xffff) + 1] = param_1[(local_c[5] & 0xffff) + 1] + 1;
        param_1[(local_c[5] & 0xffff) + 6] = param_1[(local_c[5] & 0xffff) + 6] + local_c[4];
      }
      else {
        iVar2 = FUN_1000d960(0,0,0,0,(byte *)"Bad memory block found at 0x%08X.\n");
        if (iVar2 == 1) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
    }
    param_1[0xb] = DAT_1003be98;
    param_1[0xc] = DAT_1003be8c;
    FUN_10016ff0(9);
  }
  return;
}



/* ==== FUN_10011ee0 @ 10011ee0 ==== 
 * signature: undefined4 __cdecl FUN_10011ee0(undefined4 * param_1, int param_2, int param_3)
 * body: 10011ee0-10012002
 */

undefined4 __cdecl FUN_10011ee0(undefined4 *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  if (((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar2 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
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
         ((local_8 != 0 && ((local_8 != 2 || ((DAT_1002e2f8 & 0x10) != 0)))))) {
        local_c = 1;
      }
    }
    param_1[0xb] = *(int *)(param_3 + 0x2c) - *(int *)(param_2 + 0x2c);
    param_1[0xc] = *(int *)(param_3 + 0x30) - *(int *)(param_2 + 0x30);
    *param_1 = 0;
  }
  return local_c;
}



/* ==== FUN_10012010 @ 10012010 ==== 
 * signature: undefined __cdecl FUN_10012010(undefined4 * param_1)
 * body: 10012010-100122c8
 */

void __cdecl FUN_10012010(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  void *in_ECX;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = (undefined4 *)0x0;
  FUN_10016f50(in_ECX,9);
  iVar2 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
  if (iVar2 == 1) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (param_1 != (undefined4 *)0x0) {
    local_c = (undefined4 *)*param_1;
  }
  local_8 = DAT_1003be90;
  do {
    if ((local_8 == (undefined4 *)0x0) || (local_8 == local_c)) {
      FUN_10016ff0(9);
      iVar2 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
      if (iVar2 == 1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      return;
    }
    if ((((local_8[5] & 0xffff) != 3) && ((local_8[5] & 0xffff) != 0)) &&
       (((local_8[5] & 0xffff) != 2 || ((DAT_1002e2f8 & 0x10) != 0)))) {
      if (local_8[2] != 0) {
        iVar2 = FID_conflict_AtlIsValidAddress((void *)local_8[2],1,0);
        if (iVar2 == 0) {
          iVar2 = FUN_1000d960(0,0,0,0,(byte *)"#File Error#(%d) : ");
          if (iVar2 == 1) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        else {
          iVar2 = FUN_1000d960(0,0,0,0,(byte *)"%hs(%d) : ");
          if (iVar2 == 1) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
      }
      iVar2 = FUN_1000d960(0,0,0,0,(byte *)"{%ld} ");
      if (iVar2 == 1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if ((local_8[5] & 0xffff) == 4) {
        iVar2 = FUN_1000d960(0,0,0,0,(byte *)"client block at 0x%08X, subtype %x, %u bytes long.\n")
        ;
        if (iVar2 == 1) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        if (DAT_1003d79c == (code *)0x0) {
          FUN_100122d0((int)local_8);
        }
        else {
          (*DAT_1003d79c)(local_8 + 8,local_8[4]);
        }
      }
      else if (local_8[5] == 1) {
        iVar2 = FUN_1000d960(0,0,0,0,(byte *)"normal block at 0x%08X, %u bytes long.\n");
        if (iVar2 == 1) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_100122d0((int)local_8);
      }
      else if ((local_8[5] & 0xffff) == 2) {
        iVar2 = FUN_1000d960(0,0,0,0,(byte *)"crt block at 0x%08X, subtype %x, %u bytes long.\n");
        if (iVar2 == 1) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_100122d0((int)local_8);
      }
    }
    local_8 = (undefined4 *)*local_8;
  } while( true );
}



/* ==== FUN_100122d0 @ 100122d0 ==== 
 * signature: undefined __cdecl FUN_100122d0(int param_1)
 * body: 100122d0-100123e3
 */

void __cdecl FUN_100122d0(int param_1)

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
    if (DAT_1002e950 < 2) {
      local_5c = *(ushort *)(PTR_DAT_1002e738 + (uint)bVar1 * 2) & 0x157;
    }
    else {
      local_5c = FUN_10015430((uint)bVar1,0x157);
    }
    if (local_5c == 0) {
      bVar1 = 0x20;
    }
    local_4c[local_50] = bVar1;
    FUN_1000bbe0(local_38 + local_50 * 3,(byte *)"%.2X ");
    local_50 = local_50 + 1;
  }
  local_4c[local_50] = 0;
  iVar3 = FUN_1000d960(0,0,0,0,(byte *)" Data: <%s> %s\n");
  if (iVar3 == 1) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  return;
}



/* ==== FUN_100123f0 @ 100123f0 ==== 
 * signature: undefined4 __stdcall FUN_100123f0(void)
 * body: 100123f0-10012463
 */

undefined4 FUN_100123f0(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_38 [2];
  int local_30;
  int local_2c;
  int local_24;
  
  FUN_10011d70(local_38);
  if (((local_24 == 0) && (local_30 == 0)) && (((DAT_1002e2f8 & 0x10) == 0 || (local_2c == 0)))) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_1000d960(0,0,0,0,&DAT_100294b4);
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    FUN_10012010((undefined4 *)0x0);
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_10012470 @ 10012470 ==== 
 * signature: undefined __cdecl FUN_10012470(int param_1)
 * body: 10012470-10012534
 */

void __cdecl FUN_10012470(int param_1)

{
  code *pcVar1;
  int iVar2;
  int local_8;
  
  if (param_1 != 0) {
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      iVar2 = FUN_1000d960(0,0,0,0,(byte *)"%ld bytes in %ld %hs Blocks.\n");
      if (iVar2 == 1) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    iVar2 = FUN_1000d960(0,0,0,0,(byte *)"Largest number used: %ld bytes.\n");
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar2 = FUN_1000d960(0,0,0,0,(byte *)"Total allocations: %ld bytes.\n");
    if (iVar2 == 1) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}



/* ==== FUN_10012540 @ 10012540 ==== 
 * signature: undefined __stdcall FUN_10012540(void)
 * body: 10012540-10012670
 */

void FUN_10012540(void)

{
  size_t sVar1;
  int iVar2;
  int *local_10;
  int local_c;
  uint *local_8;
  
  local_c = 0;
  for (local_8 = DAT_1003be2c; (char)*local_8 != '\0'; local_8 = (uint *)((int)local_8 + sVar1 + 1))
  {
    if ((char)*local_8 != '=') {
      local_c = local_c + 1;
    }
    sVar1 = _strlen((char *)local_8);
  }
  local_10 = (int *)FUN_100105d0((void *)(local_c * 4 + 4),2,0x10029b64,0x55);
  DAT_1003be60 = local_10;
  if (local_10 == (int *)0x0) {
    __amsg_exit(9);
  }
  for (local_8 = DAT_1003be2c; (char)*local_8 != '\0';
      local_8 = (uint *)((int)local_8 + (int)(sVar1 + 1))) {
    sVar1 = _strlen((char *)local_8);
    if ((char)*local_8 != '=') {
      iVar2 = FUN_100105d0((void *)(sVar1 + 1),2,0x10029b64,0x61);
      *local_10 = iVar2;
      if (*local_10 == 0) {
        __amsg_exit(9);
      }
      FUN_1000bfb0((uint *)*local_10,local_8);
      local_10 = local_10 + 1;
    }
  }
  FUN_10011060(DAT_1003be2c,2);
  DAT_1003be2c = (uint *)0x0;
  *local_10 = 0;
  return;
}



/* ==== FUN_10012680 @ 10012680 ==== 
 * signature: undefined __stdcall FUN_10012680(void)
 * body: 10012680-10012746
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10012680(void)

{
  byte *local_18;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1003bea0,0x104);
  DAT_1003be70 = &DAT_1003bea0;
  if (*DAT_1003d920 == 0) {
    local_18 = &DAT_1003bea0;
  }
  else {
    local_18 = DAT_1003d920;
  }
  FUN_10012750(local_18,(undefined4 *)0x0,(byte *)0x0,&local_10,&local_8);
  local_c = (undefined4 *)FUN_100105d0((void *)(local_8 + local_10 * 4),2,0x10029b70,0x75);
  if (local_c == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10012750(local_18,local_c,(byte *)(local_c + local_10),&local_10,&local_8);
  _DAT_1003be54 = local_10 + -1;
  _DAT_1003be58 = local_c;
  return;
}



/* ==== FUN_10012750 @ 10012750 ==== 
 * signature: undefined __cdecl FUN_10012750(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10012750-10012b73
 */

void __cdecl FUN_10012750(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if ((((&DAT_1003bfa9)[*pbVar3] & 4) != 0) && (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)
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
      if (((&DAT_1003bfa9)[bVar1] & 4) != 0) {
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
          if (((&DAT_1003bfa9)[*local_8] & 4) != 0) {
            local_8 = local_8 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if (((&DAT_1003bfa9)[*local_8] & 4) != 0) {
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



/* ==== FUN_10012b80 @ 10012b80 ==== 
 * signature: undefined4 __thiscall FUN_10012b80(void * this, UINT param_1)
 * body: 10012b80-10012ec3
 */

undefined4 __thiscall FUN_10012b80(void *this,UINT param_1)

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
  
  FUN_10016f50(this,0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_1003c1b0) {
    FUN_10016ff0(0x19);
    uVar1 = 0;
  }
  else if (CodePage == 0) {
    setSBCS();
    FUN_10013030();
    FUN_10016ff0(0x19);
    uVar1 = 0;
  }
  else {
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      if (*(UINT *)(&DAT_1002e330 + local_8 * 0x30) == CodePage) {
        for (local_28 = 0; local_28 < 0x101; local_28 = local_28 + 1) {
          (&DAT_1003bfa8)[local_28] = 0;
        }
        for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
          for (local_c = &DAT_1002e340 + local_10 * 8 + local_8 * 0x30;
              (*local_c != 0 && (local_c[1] != 0)); local_c = local_c + 2) {
            for (local_28 = (uint)*local_c; local_28 <= local_c[1]; local_28 = local_28 + 1) {
              (&DAT_1003bfa9)[local_28] = (&DAT_1003bfa9)[local_28] | (&DAT_1002e328)[local_10];
            }
          }
        }
        DAT_1003d790 = 1;
        DAT_1003c1b0 = CodePage;
        DAT_1003c1b4 = FUN_10012f30(CodePage);
        for (local_10 = 0; local_10 < 6; local_10 = local_10 + 1) {
          *(undefined2 *)(&DAT_1003c1b8 + local_10 * 2) =
               *(undefined2 *)(&DAT_1002e334 + local_10 * 2 + local_8 * 0x30);
        }
        FUN_10013030();
        FUN_10016ff0(0x19);
        return 0;
      }
    }
    BVar2 = GetCPInfo(CodePage,&local_24);
    if (BVar2 == 1) {
      for (local_28 = 0; local_28 < 0x101; local_28 = local_28 + 1) {
        (&DAT_1003bfa8)[local_28] = 0;
      }
      DAT_1003c1b4 = 0;
      if (local_24.MaxCharSize < 2) {
        DAT_1003d790 = 0;
        DAT_1003c1b0 = CodePage;
      }
      else {
        DAT_1003c1b0 = CodePage;
        for (local_2c = local_24.LeadByte; (*local_2c != 0 && (local_2c[1] != 0));
            local_2c = local_2c + 2) {
          for (local_28 = (uint)*local_2c; local_28 <= local_2c[1]; local_28 = local_28 + 1) {
            (&DAT_1003bfa9)[local_28] = (&DAT_1003bfa9)[local_28] | 4;
          }
        }
        for (local_28 = 1; local_28 < 0xff; local_28 = local_28 + 1) {
          (&DAT_1003bfa9)[local_28] = (&DAT_1003bfa9)[local_28] | 8;
        }
        DAT_1003c1b4 = FUN_10012f30(DAT_1003c1b0);
        DAT_1003d790 = 1;
      }
      for (local_10 = 0; local_10 < 6; local_10 = local_10 + 1) {
        *(undefined2 *)(&DAT_1003c1b8 + local_10 * 2) = 0;
      }
      FUN_10013030();
      FUN_10016ff0(0x19);
      uVar1 = 0;
    }
    else if (DAT_1003c1c4 == 0) {
      FUN_10016ff0(0x19);
      uVar1 = 0xffffffff;
    }
    else {
      setSBCS();
      FUN_10013030();
      FUN_10016ff0(0x19);
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== getSystemCP @ 10012ed0 ==== 
 * signature: UINT __cdecl getSystemCP(UINT param_1)
 * body: 10012ed0-10012f28
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 2003 Debug */

UINT __cdecl getSystemCP(UINT param_1)

{
  DAT_1003c1c4 = 0;
  if (param_1 == 0xfffffffe) {
    DAT_1003c1c4 = 1;
    param_1 = GetOEMCP();
  }
  else if (param_1 == 0xfffffffd) {
    DAT_1003c1c4 = 1;
    param_1 = GetACP();
  }
  else if (param_1 == 0xfffffffc) {
    DAT_1003c1c4 = 1;
    param_1 = DAT_1003c280;
  }
  return param_1;
}



/* ==== FUN_10012f30 @ 10012f30 ==== 
 * signature: undefined4 __cdecl FUN_10012f30(undefined4 param_1)
 * body: 10012f30-10012f7f
 */

undefined4 __cdecl FUN_10012f30(undefined4 param_1)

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



/* ==== setSBCS @ 10012fb0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10012fb0-10013023
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Debug */

void __cdecl setSBCS(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x101; local_8 = local_8 + 1) {
    (&DAT_1003bfa8)[local_8] = 0;
  }
  DAT_1003c1b0 = 0;
  DAT_1003d790 = 0;
  DAT_1003c1b4 = 0;
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    *(undefined2 *)(&DAT_1003c1b8 + local_8 * 2) = 0;
  }
  return;
}



/* ==== FUN_10013030 @ 10013030 ==== 
 * signature: undefined __stdcall FUN_10013030(void)
 * body: 10013030-10013331
 */

void FUN_10013030(void)

{
  BOOL BVar1;
  uint local_520;
  WCHAR local_51c [128];
  WCHAR local_41c [128];
  _cpinfo local_31c;
  CHAR local_308 [256];
  WORD local_208 [256];
  BYTE *local_8;
  
  BVar1 = GetCPInfo(DAT_1003c1b0,&local_31c);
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
    FUN_10018ff0(1,local_308,0x100,local_208,DAT_1003c1b0,DAT_1003c1b4,0);
    FUN_10018ac0(DAT_1003c1b4,0x100,local_308,0x100,local_41c,0x100,DAT_1003c1b0,0);
    FUN_10018ac0(DAT_1003c1b4,0x200,local_308,0x100,local_51c,0x100,DAT_1003c1b0,0);
    for (local_520 = 0; local_520 < 0x100; local_520 = local_520 + 1) {
      if ((local_208[local_520] & 1) == 0) {
        if ((local_208[local_520] & 2) == 0) {
          (&DAT_1003c0b0)[local_520] = 0;
        }
        else {
          (&DAT_1003bfa9)[local_520] = (&DAT_1003bfa9)[local_520] | 0x20;
          (&DAT_1003c0b0)[local_520] = *(undefined1 *)((int)local_51c + local_520);
        }
      }
      else {
        (&DAT_1003bfa9)[local_520] = (&DAT_1003bfa9)[local_520] | 0x10;
        (&DAT_1003c0b0)[local_520] = *(undefined1 *)((int)local_41c + local_520);
      }
    }
  }
  else {
    for (local_520 = 0; local_520 < 0x100; local_520 = local_520 + 1) {
      if ((local_520 < 0x41) || (0x5a < local_520)) {
        if ((local_520 < 0x61) || (0x7a < local_520)) {
          (&DAT_1003c0b0)[local_520] = 0;
        }
        else {
          (&DAT_1003bfa9)[local_520] = (&DAT_1003bfa9)[local_520] | 0x20;
          (&DAT_1003c0b0)[local_520] = (char)local_520 + -0x20;
        }
      }
      else {
        (&DAT_1003bfa9)[local_520] = (&DAT_1003bfa9)[local_520] | 0x10;
        (&DAT_1003c0b0)[local_520] = (char)local_520 + ' ';
      }
    }
  }
  return;
}



/* ==== FUN_10013340 @ 10013340 ==== 
 * signature: undefined4 __stdcall FUN_10013340(void)
 * body: 10013340-10013356
 */

undefined4 FUN_10013340(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1003c1b0;
  if (DAT_1003d790 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10013360 @ 10013360 ==== 
 * signature: undefined __fastcall FUN_10013360(void * param_1)
 * body: 10013360-1001336e
 */

void __fastcall FUN_10013360(void *param_1)

{
  FUN_10012b80(param_1,0xfffffffd);
  return;
}



/* ==== FUN_10013370 @ 10013370 ==== 
 * signature: undefined __stdcall FUN_10013370(void)
 * body: 10013370-100135e8
 */

void FUN_10013370(void)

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
  if (DAT_1003c1c8 == 0) {
    local_18 = GetEnvironmentStringsW();
    if (local_18 == (LPWCH)0x0) {
      local_18 = (LPWCH)GetEnvironmentStrings();
      if (local_18 == (LPWCH)0x0) {
        return;
      }
      DAT_1003c1c8 = 2;
    }
    else {
      DAT_1003c1c8 = 1;
    }
  }
  if (DAT_1003c1c8 == 1) {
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
      puVar2 = (undefined4 *)FUN_100105d0(pvVar6,2,0x10029b7c,0x57);
      if (puVar2 == (undefined4 *)0x0) {
        FreeEnvironmentStringsW(local_18);
      }
      else {
        FUN_1000c150(puVar2,(undefined4 *)local_18,(uint)pvVar6);
        FreeEnvironmentStringsW(local_18);
      }
    }
  }
  else if ((DAT_1003c1c8 == 2) &&
          ((local_18 != (LPWCH)0x0 ||
           (local_18 = (LPWCH)GetEnvironmentStrings(), local_18 != (LPWCH)0x0)))) {
    for (local_c = local_18; (char)*local_c != '\0'; local_c = (LPWCH)((int)local_c + sVar4 + 1)) {
      iVar3 = MultiByteToWideChar(DAT_1003c280,1,(LPCSTR)local_c,-1,(LPWSTR)0x0,0);
      if (iVar3 == 0) {
        return;
      }
      local_10 = local_10 + iVar3;
      sVar4 = _strlen((char *)local_c);
    }
    pWVar5 = (LPWSTR)FUN_100105d0((void *)((local_10 + 1) * 2),2,0x10029b7c,0x87);
    if (pWVar5 == (LPWSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_18);
    }
    else {
      local_c = local_18;
      local_14 = pWVar5;
      while ((char)*local_c != '\0') {
        iVar3 = MultiByteToWideChar(DAT_1003c280,1,(LPCSTR)local_c,-1,local_14,
                                    (local_10 + 1) - ((int)local_14 - (int)pWVar5 >> 1));
        if (iVar3 == 0) {
          FUN_10011060(pWVar5,2);
          FreeEnvironmentStringsA((LPCH)local_18);
          return;
        }
        sVar4 = _strlen((char *)local_c);
        local_c = (LPWCH)((int)local_c + sVar4 + 1);
        iVar3 = FUN_10019160(local_14);
        local_14 = local_14 + iVar3 + 1;
      }
      *local_14 = L'\0';
      FreeEnvironmentStringsA((LPCH)local_18);
    }
  }
  return;
}



/* ==== FUN_100135f0 @ 100135f0 ==== 
 * signature: LPSTR __stdcall FUN_100135f0(void)
 * body: 100135f0-1001380b
 */

LPSTR FUN_100135f0(void)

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
  if (DAT_1003c1cc == 0) {
    local_18 = GetEnvironmentStringsW();
    if (local_18 == (LPWCH)0x0) {
      local_1c = GetEnvironmentStrings();
      if (local_1c == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1003c1cc = 2;
    }
    else {
      DAT_1003c1cc = 1;
    }
  }
  if (DAT_1003c1cc == 1) {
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
         (local_1c = (LPCH)FUN_100105d0(cbMultiByte,2,0x10029b7c,0xfb), local_1c == (LPSTR)0x0)) {
        FreeEnvironmentStringsW(local_18);
        pCVar3 = (LPSTR)0x0;
      }
      else {
        iVar4 = WideCharToMultiByte(0,0,local_18,iVar4,local_1c,(int)cbMultiByte,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar4 == 0) {
          FUN_10011060(local_1c,2);
          local_1c = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(local_18);
        pCVar3 = local_1c;
      }
    }
  }
  else if (DAT_1003c1cc == 2) {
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
      pCVar3 = (LPSTR)FUN_100105d0(local_10 + (1 - (int)local_1c),2,0x10029b7c,0x126);
      if (pCVar3 == (LPSTR)0x0) {
        FreeEnvironmentStringsA(local_1c);
        pCVar3 = (LPSTR)0x0;
      }
      else {
        FUN_1000c150((undefined4 *)pCVar3,(undefined4 *)local_1c,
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



/* ==== FUN_10013810 @ 10013810 ==== 
 * signature: undefined4 __stdcall FUN_10013810(void)
 * body: 10013810-10013853
 */

undefined4 FUN_10013810(void)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  
  DAT_1003d784 = HeapCreate(0,0x1000,0);
  if (DAT_1003d784 == (HANDLE)0x0) {
    uVar1 = 0;
  }
  else {
    ppuVar2 = FUN_100178d0();
    if (ppuVar2 == (undefined **)0x0) {
      HeapDestroy(DAT_1003d784);
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ==== FUN_10013860 @ 10013860 ==== 
 * signature: undefined __stdcall FUN_10013860(void)
 * body: 10013860-100138a9
 */

void FUN_10013860(void)

{
  undefined **local_8;
  
  local_8 = &PTR_LOOP_1002eae0;
  do {
    if (local_8[4] != (undefined *)0x0) {
      VirtualFree(local_8[4],0,0x8000);
    }
    local_8 = (undefined **)*local_8;
  } while (local_8 != &PTR_LOOP_1002eae0);
  HeapDestroy(DAT_1003d784);
  return;
}



/* ==== FUN_100138b0 @ 100138b0 ==== 
 * signature: undefined4 __stdcall FUN_100138b0(void)
 * body: 100138b0-100138bb
 */

undefined4 FUN_100138b0(void)

{
  return 1;
}



/* ==== __FF_MSGBANNER @ 100138c0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 100138c0-10013908
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2003 Debug */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1003be34 == 1) || ((DAT_1003be34 == 0 && (DAT_1003be38 == 1)))) {
    FUN_10013910(0xfc);
    if (DAT_1003c1d0 != (code *)0x0) {
      (*DAT_1003c1d0)();
    }
    FUN_10013910(0xff);
  }
  return;
}



/* ==== FUN_10013910 @ 10013910 ==== 
 * signature: undefined __cdecl FUN_10013910(int param_1)
 * body: 10013910-10013b00
 */

void __cdecl FUN_10013910(int param_1)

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
  
  for (local_c = 0; (local_c < 0x12 && (param_1 != *(int *)(&DAT_1002e428 + local_c * 8)));
      local_c = local_c + 1) {
  }
  if (param_1 == *(int *)(&DAT_1002e428 + local_c * 8)) {
    if ((param_1 != 0xfc) &&
       (iVar2 = FUN_1000d960(1,0,0,0,(&PTR_s_R6002___floating_point_not_loade_1002e42c)[local_c * 2]
                            ), iVar2 == 1)) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if ((DAT_1003be34 == 1) || ((DAT_1003be34 == 0 && (DAT_1003be38 == 1)))) {
      if ((DAT_1003d7c0 == 0) || (*(int *)(DAT_1003d7c0 + 0x48) == -1)) {
        local_1b8 = GetStdHandle(0xfffffff4);
      }
      else {
        local_1b8 = *(HANDLE *)(DAT_1003d7c0 + 0x48);
      }
      lpOverlapped = (LPOVERLAPPED)0x0;
      lpNumberOfBytesWritten = &local_8;
      sVar3 = _strlen((&PTR_s_R6002___floating_point_not_loade_1002e42c)[local_c * 2]);
      WriteFile(local_1b8,(&PTR_s_R6002___floating_point_not_loade_1002e42c)[local_c * 2],sVar3,
                lpNumberOfBytesWritten,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar4 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_114,0x104);
      if (DVar4 == 0) {
        FUN_1000bfb0(local_114,(uint *)"<program name unknown>");
      }
      local_10 = local_114;
      sVar3 = _strlen((char *)local_10);
      if (0x3c < sVar3 + 1) {
        sVar3 = _strlen((char *)local_114);
        local_10 = (uint *)((int)local_10 + (sVar3 - 0x3b));
        _strncpy((char *)local_10,"...",3);
      }
      FUN_1000bfb0(local_1b4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_1000bfc0(local_1b4,local_10);
      FUN_1000bfc0(local_1b4,(uint *)&DAT_100292fc);
      FUN_1000bfc0(local_1b4,(uint *)(&PTR_s_R6002___floating_point_not_loade_1002e42c)[local_c * 2]
                  );
      FUN_10014ed0(local_1b4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



/* ==== __GET_RTERRMSG @ 10013b10 ==== 
 * signature: wchar_t * __cdecl __GET_RTERRMSG(int param_1)
 * body: 10013b10-10013b5f
 * note: Library Function - Single Match  __GET_RTERRMSG  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __GET_RTERRMSG
   
   Library: Visual Studio 2003 Debug */

wchar_t * __cdecl __GET_RTERRMSG(int param_1)

{
  wchar_t *pwVar1;
  uint local_8;
  
  for (local_8 = 0; (local_8 < 0x12 && (param_1 != *(int *)(&DAT_1002e428 + local_8 * 8)));
      local_8 = local_8 + 1) {
  }
  if (param_1 == *(int *)(&DAT_1002e428 + local_8 * 8)) {
    pwVar1 = (wchar_t *)(&PTR_s_R6002___floating_point_not_loade_1002e42c)[local_8 * 2];
  }
  else {
    pwVar1 = (wchar_t *)0x0;
  }
  return pwVar1;
}



/* ==== FUN_10013b60 @ 10013b60 ==== 
 * signature: DWORD __cdecl FUN_10013b60(uint param_1, LONG param_2, DWORD param_3)
 * body: 10013b60-10013be1
 */

DWORD __cdecl FUN_10013b60(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD *pDVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_1003d8fc) &&
     ((*(byte *)((&DAT_1003d7c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10019680(param_1);
    DVar2 = FUN_10013bf0(param_1,param_2,param_3);
    __unlock_fhandle(param_1);
  }
  else {
    pDVar1 = FUN_100197e0();
    *pDVar1 = 9;
    pDVar1 = FUN_100197f0();
    *pDVar1 = 0;
    DVar2 = 0xffffffff;
  }
  return DVar2;
}



/* ==== FUN_10013bf0 @ 10013bf0 ==== 
 * signature: DWORD __cdecl FUN_10013bf0(uint param_1, LONG param_2, DWORD param_3)
 * body: 10013bf0-10013ca1
 */

DWORD __cdecl FUN_10013bf0(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  ulong local_8;
  
  hFile = (HANDLE)FUN_10019520(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_100197e0();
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
      *(byte *)((&DAT_1003d7c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
           *(byte *)((&DAT_1003d7c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
    }
    else {
      __dosmaperr(local_8);
      DVar2 = 0xffffffff;
    }
  }
  return DVar2;
}



/* ==== FUN_10013cb0 @ 10013cb0 ==== 
 * signature: int __cdecl FUN_10013cb0(uint param_1, char * param_2, uint param_3)
 * body: 10013cb0-10013d31
 */

int __cdecl FUN_10013cb0(uint param_1,char *param_2,uint param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if ((param_1 < DAT_1003d8fc) &&
     ((*(byte *)((&DAT_1003d7c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10019680(param_1);
    iVar2 = FUN_10013d40(param_1,param_2,param_3);
    __unlock_fhandle(param_1);
  }
  else {
    pDVar1 = FUN_100197e0();
    *pDVar1 = 9;
    pDVar1 = FUN_100197f0();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== FUN_10013d40 @ 10013d40 ==== 
 * signature: int __cdecl FUN_10013d40(uint param_1, char * param_2, uint param_3)
 * body: 10013d40-10013fb2
 */

int __cdecl FUN_10013d40(uint param_1,char *param_2,uint param_3)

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
    if ((*(byte *)((&DAT_1003d7c0)[iVar4] + 4 + (param_1 & 0x1f) * 0x24) & 0x20) != 0) {
      FUN_10013bf0(param_1,0,2);
    }
    if (((int)*(char *)((&DAT_1003d7c0)[iVar4] + 4 + (param_1 & 0x1f) * 0x24) & 0x80U) == 0) {
      BVar2 = WriteFile(*(HANDLE *)((&DAT_1003d7c0)[iVar4] + (param_1 & 0x1f) * 0x24),param_2,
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
        BVar2 = WriteFile(*(HANDLE *)((&DAT_1003d7c0)[iVar4] + (param_1 & 0x1f) * 0x24),local_418,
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
        if (((*(byte *)((&DAT_1003d7c0)[iVar4] + 4 + (param_1 & 0x1f) * 0x24) & 0x40) == 0) ||
           (*param_2 != '\x1a')) {
          pDVar3 = FUN_100197e0();
          *pDVar3 = 0x1c;
          pDVar3 = FUN_100197f0();
          *pDVar3 = 0;
          local_424 = -1;
        }
        else {
          local_424 = 0;
        }
      }
      else {
        if (local_10 == 5) {
          pDVar3 = FUN_100197e0();
          *pDVar3 = 9;
          pDVar3 = FUN_100197f0();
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



/* ==== FUN_10013fc0 @ 10013fc0 ==== 
 * signature: undefined __cdecl FUN_10013fc0(undefined4 * param_1)
 * body: 10013fc0-10014086
 */

void __cdecl FUN_10013fc0(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 == (undefined4 *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x10029e58,0x2e,0,(byte *)"str != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  DAT_1003c1d4 = DAT_1003c1d4 + 1;
  uVar3 = FUN_100105d0((void *)0x1000,2,0x10029e58,0x3b);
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



/* ==== __isatty @ 10014090 ==== 
 * signature: int __cdecl __isatty(int _FileHandle)
 * body: 10014090-100140c1
 * note: Library Function - Single Match  __isatty  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Debug */

int __cdecl __isatty(int _FileHandle)

{
  uint uVar1;
  
  if ((uint)_FileHandle < DAT_1003d8fc) {
    uVar1 = (int)*(char *)((&DAT_1003d7c0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x24) &
            0x40;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_100140d0 @ 100140d0 ==== 
 * signature: undefined __stdcall FUN_100140d0(void)
 * body: 100140d0-100141fb
 */

void FUN_100140d0(void)

{
  uint local_8;
  
  if (DAT_1003d780 == 0) {
    DAT_1003d780 = 0x200;
  }
  else if (DAT_1003d780 < 0x14) {
    DAT_1003d780 = 0x14;
  }
  DAT_1003c438 = __calloc_dbg(DAT_1003d780,4,2,0x10029e64,0x84);
  if (DAT_1003c438 == (undefined1 *)0x0) {
    DAT_1003d780 = 0x14;
    DAT_1003c438 = __calloc_dbg(0x14,4,2,0x10029e64,0x87);
    if (DAT_1003c438 == (undefined1 *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  for (local_8 = 0; (int)local_8 < 0x14; local_8 = local_8 + 1) {
    *(undefined ***)(DAT_1003c438 + local_8 * 4) = &PTR_DAT_1002e4b8 + local_8 * 8;
  }
  for (local_8 = 0; (int)local_8 < 3; local_8 = local_8 + 1) {
    if ((*(int *)((&DAT_1003d7c0)[(int)local_8 >> 5] + (local_8 & 0x1f) * 0x24) == -1) ||
       (*(int *)((&DAT_1003d7c0)[(int)local_8 >> 5] + (local_8 & 0x1f) * 0x24) == 0)) {
      *(undefined4 *)(&DAT_1002e4c8 + local_8 * 0x20) = 0xffffffff;
    }
  }
  return;
}



/* ==== FUN_10014200 @ 10014200 ==== 
 * signature: undefined __fastcall FUN_10014200(void * param_1)
 * body: 10014200-10014219
 */

void __fastcall FUN_10014200(void *param_1)

{
  void *extraout_ECX;
  
  FUN_10019a40(param_1);
  if (DAT_1003be78 != '\0') {
    FUN_10019800(extraout_ECX);
  }
  return;
}



/* ==== FUN_10014220 @ 10014220 ==== 
 * signature: int __cdecl FUN_10014220(LPSTR param_1, undefined2 param_2)
 * body: 10014220-10014296
 */

int __cdecl FUN_10014220(LPSTR param_1,undefined2 param_2)

{
  LONG LVar1;
  undefined2 extraout_var;
  undefined2 uVar3;
  int iVar2;
  void *this;
  bool bVar4;
  
  LVar1 = InterlockedIncrement(&DAT_1003c434);
  bVar4 = DAT_1003c424 == 0;
  uVar3 = (short)((uint)LVar1 >> 0x10);
  if (!bVar4) {
    InterlockedDecrement(&DAT_1003c434);
    FUN_10016f50(this,0x13);
    uVar3 = extraout_var;
  }
  iVar2 = FUN_100142a0(param_1,CONCAT22(uVar3,param_2));
  if (bVar4) {
    InterlockedDecrement(&DAT_1003c434);
  }
  else {
    FUN_10016ff0(0x13);
  }
  return iVar2;
}



/* ==== FUN_100142a0 @ 100142a0 ==== 
 * signature: int __cdecl FUN_100142a0(LPSTR param_1, uint param_2)
 * body: 100142a0-1001433f
 */

int __cdecl FUN_100142a0(LPSTR param_1,uint param_2)

{
  DWORD *pDVar1;
  BOOL local_c;
  int local_8;
  
  if (param_1 == (LPSTR)0x0) {
    local_8 = 0;
  }
  else if (DAT_1003c270 == 0) {
    if ((param_2 & 0xffff) < 0x100) {
      *param_1 = (CHAR)param_2;
      local_8 = 1;
    }
    else {
      pDVar1 = FUN_100197e0();
      *pDVar1 = 0x2a;
      local_8 = -1;
    }
  }
  else {
    local_c = 0;
    local_8 = WideCharToMultiByte(DAT_1003c280,0x220,(LPCWSTR)&param_2,1,param_1,DAT_1002e950,
                                  (LPCSTR)0x0,&local_c);
    if ((local_8 == 0) || (local_c != 0)) {
      pDVar1 = FUN_100197e0();
      *pDVar1 = 0x2a;
      local_8 = -1;
    }
  }
  return local_8;
}



/* ==== __aulldiv @ 10014340 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10014340-100143a7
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



/* ==== __aullrem @ 100143b0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 100143b0-10014424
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



/* ==== __itoa @ 10014430 ==== 
 * signature: char * __cdecl __itoa(int _Value, char * _Dest, int _Radix)
 * body: 10014430-10014471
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



/* ==== xtoa @ 10014480 ==== 
 * signature: undefined __cdecl xtoa(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 10014480-10014541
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



/* ==== __ltoa @ 10014550 ==== 
 * signature: char * __cdecl __ltoa(long _Value, char * _Dest, int _Radix)
 * body: 10014550-1001458e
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



/* ==== __ultoa @ 10014590 ==== 
 * signature: char * __cdecl __ultoa(ulong _Value, char * _Dest, int _Radix)
 * body: 10014590-100145ad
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



/* ==== __i64toa @ 100145b0 ==== 
 * signature: char * __cdecl __i64toa(longlong _Val, char * _DstBuf, int _Radix)
 * body: 100145b0-100145f7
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
  FUN_10014600(_Val,_DstBuf,_Radix,local_8);
  return _DstBuf;
}



/* ==== FUN_10014600 @ 10014600 ==== 
 * signature: undefined __stdcall FUN_10014600(undefined8 param_1, char * param_2, uint param_3, int param_4)
 * body: 10014600-100146de
 */

void FUN_10014600(undefined8 param_1,char *param_2,uint param_3,int param_4)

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



/* ==== __ui64toa @ 100146e0 ==== 
 * signature: char * __cdecl __ui64toa(ulonglong _Val, char * _DstBuf, int _Radix)
 * body: 100146e0-100146fe
 * note: Library Function - Single Match  __ui64toa  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __ui64toa
   
   Library: Visual Studio 2003 Debug */

char * __cdecl __ui64toa(ulonglong _Val,char *_DstBuf,int _Radix)

{
  FUN_10014600(_Val,_DstBuf,_Radix,0);
  return _DstBuf;
}



/* ==== FUN_10014700 @ 10014700 ==== 
 * signature: int __cdecl FUN_10014700(undefined1 * param_1, int param_2, byte * param_3)
 * body: 10014700-100147f8
 */

int __cdecl FUN_10014700(undefined1 *param_1,int param_2,byte *param_3)

{
  code *pcVar1;
  int iVar2;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  if ((param_1 == (undefined1 *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x1002907c,0x5d,0,(byte *)"string != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((param_3 == (byte *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x1002907c,0x5e,0,(byte *)"format != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = param_2;
  iVar2 = FUN_1000c9b0((int *)&local_24,param_3,(undefined4 *)&stack0x00000010);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_1000c730(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar2;
}



/* ==== FUN_10014800 @ 10014800 ==== 
 * signature: int __cdecl FUN_10014800(undefined1 * param_1, int param_2, byte * param_3, undefined4 * param_4)
 * body: 10014800-100148f2
 */

int __cdecl FUN_10014800(undefined1 *param_1,int param_2,byte *param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  if ((param_1 == (undefined1 *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x10029e6c,0x5a,0,(byte *)"string != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((param_3 == (byte *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x10029e6c,0x5b,0,(byte *)"format != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = param_2;
  iVar2 = FUN_1000c9b0((int *)&local_24,param_3,param_4);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_1000c730(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar2;
}



/* ==== FUN_10014900 @ 10014900 ==== 
 * signature: undefined __stdcall FUN_10014900(void)
 * body: 10014900-1001492e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10014900(void)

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



/* ==== FUN_10014930 @ 10014930 ==== 
 * signature: int __thiscall FUN_10014930(void * this, int param_1, int param_2)
 * body: 10014930-10014b2a
 */

int __thiscall FUN_10014930(void *this,int param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int local_10;
  uint local_c;
  
  if ((param_2 != 4) && (param_2 != 3)) {
    if ((param_1 == 2) || (((param_1 == 0x15 || (param_1 == 0x16)) || (param_1 == 0xf)))) {
      FUN_10016f50(this,1);
      if (((param_1 == 2) || (param_1 == 0x15)) && (DAT_1003c1e8 == 0)) {
        BVar2 = SetConsoleCtrlHandler(FUN_10014b60,1);
        if (BVar2 != 1) {
          DVar3 = GetLastError();
          pDVar4 = FUN_100197f0();
          *pDVar4 = DVar3;
          FUN_10016ff0(1);
          goto LAB_10014b18;
        }
        DAT_1003c1e8 = 1;
      }
      switch(param_1) {
      case 2:
        local_10 = DAT_1003c1d8;
        DAT_1003c1d8 = param_2;
        break;
      case 0xf:
        local_10 = DAT_1003c1e4;
        DAT_1003c1e4 = param_2;
        break;
      case 0x15:
        local_10 = DAT_1003c1dc;
        DAT_1003c1dc = param_2;
        break;
      case 0x16:
        local_10 = DAT_1003c1e0;
        DAT_1003c1e0 = param_2;
      }
      FUN_10016ff0(1);
      return local_10;
    }
    if (((param_1 == 8) || (param_1 == 4)) || (param_1 == 0xb)) {
      pDVar4 = FUN_10010010();
      if ((undefined *)pDVar4[0x14] == &DAT_1002ea50) {
        DVar3 = FUN_100105d0(DAT_1002ead0,2,0x10029e78,0x133);
        pDVar4[0x14] = DVar3;
        if (pDVar4[0x14] == 0) goto LAB_10014b18;
        FUN_1000c150((undefined4 *)pDVar4[0x14],(undefined4 *)&DAT_1002ea50,(uint)DAT_1002ead0);
      }
      local_c = FUN_10014e50(param_1,pDVar4[0x14]);
      if (local_c != 0) {
        iVar1 = *(int *)(local_c + 8);
        do {
          if (*(int *)(local_c + 4) != param_1) {
            return iVar1;
          }
          *(int *)(local_c + 8) = param_2;
          local_c = local_c + 0xc;
        } while (local_c < pDVar4[0x14] + DAT_1002ead4 * 0xc);
        return iVar1;
      }
    }
  }
LAB_10014b18:
  pDVar4 = FUN_100197e0();
  *pDVar4 = 0x16;
  return -1;
}



/* ==== FUN_10014b60 @ 10014b60 ==== 
 * signature: undefined4 __thiscall FUN_10014b60(void * this, int param_1)
 * body: 10014b60-10014bf1
 */

undefined4 __thiscall FUN_10014b60(void *this,int param_1)

{
  undefined4 uVar1;
  code *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  FUN_10016f50(this,1);
  if (param_1 == 0) {
    local_c = &DAT_1003c1d8;
    local_10 = DAT_1003c1d8;
    local_8 = 2;
  }
  else {
    local_c = &DAT_1003c1dc;
    local_10 = DAT_1003c1dc;
    local_8 = 0x15;
  }
  if (local_10 == (code *)0x0) {
    FUN_10016ff0(1);
    uVar1 = 0;
  }
  else {
    if (local_10 == (code *)0x1) {
      FUN_10016ff0(1);
    }
    else {
      *local_c = 0;
      FUN_10016ff0(1);
      (*local_10)(local_8);
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_10014c00 @ 10014c00 ==== 
 * signature: undefined4 __cdecl FUN_10014c00(int param_1)
 * body: 10014c00-10014d1f;10014d23-10014e0c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10014d20-10014d22
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10014c00(int param_1)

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
    local_1c = &DAT_1003c1d8;
    local_20 = DAT_1003c1d8;
    bVar1 = true;
    break;
  default:
    return 0xffffffff;
  case 4:
  case 8:
  case 0xb:
    local_8 = FUN_10010010();
    uVar2 = FUN_10014e50(param_1,local_8[0x14]);
    local_1c = (undefined4 *)(uVar2 + 8);
    local_20 = (code *)*local_1c;
    break;
  case 0xf:
    local_1c = &DAT_1003c1e4;
    local_20 = DAT_1003c1e4;
    bVar1 = true;
    break;
  case 0x15:
    local_1c = &DAT_1003c1dc;
    local_20 = DAT_1003c1dc;
    bVar1 = true;
    break;
  case 0x16:
    local_1c = &DAT_1003c1e0;
    local_20 = DAT_1003c1e0;
    bVar1 = true;
  }
  if (bVar1) {
    FUN_10016f50(local_1c,1);
  }
  if (local_20 != (code *)0x1) {
    if (local_20 == (code *)0x0) {
      if (bVar1) {
        FUN_10016ff0(1);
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
      for (local_14 = DAT_1002eac8; local_14 < DAT_1002eac8 + _DAT_1002eacc; local_14 = local_14 + 1
          ) {
        *(undefined4 *)(local_8[0x14] + 8 + local_14 * 0xc) = 0;
      }
    }
    else {
      *local_1c = 0;
    }
    if (bVar1) {
      FUN_10016ff0(1);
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
    FUN_10016ff0(1);
  }
  return 0;
}



/* ==== FUN_10014e50 @ 10014e50 ==== 
 * signature: uint __cdecl FUN_10014e50(int param_1, uint param_2)
 * body: 10014e50-10014eaa
 */

uint __cdecl FUN_10014e50(int param_1,uint param_2)

{
  uint local_8;
  
  local_8 = param_2;
  do {
    if (*(int *)(local_8 + 4) == param_1) break;
    local_8 = local_8 + 0xc;
  } while (local_8 < param_2 + DAT_1002ead4 * 0xc);
  if ((param_2 + DAT_1002ead4 * 0xc <= local_8) || (*(int *)(local_8 + 4) != param_1)) {
    local_8 = 0;
  }
  return local_8;
}



/* ==== FUN_10014eb0 @ 10014eb0 ==== 
 * signature: DWORD * __stdcall FUN_10014eb0(void)
 * body: 10014eb0-10014ebc
 */

DWORD * FUN_10014eb0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10010010();
  return pDVar1 + 0x16;
}



/* ==== FUN_10014ec0 @ 10014ec0 ==== 
 * signature: DWORD * __stdcall FUN_10014ec0(void)
 * body: 10014ec0-10014ecc
 */

DWORD * FUN_10014ec0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10010010();
  return pDVar1 + 0x15;
}



/* ==== FUN_10014ed0 @ 10014ed0 ==== 
 * signature: int __cdecl FUN_10014ed0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10014ed0-10014f8a
 */

int __cdecl FUN_10014ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if (DAT_1003c1ec == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_1003c1ec = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_1003c1ec != (FARPROC)0x0) {
        DAT_1003c1f0 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_1003c1f4 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_10014f43;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_10014f43:
    if (DAT_1003c1f0 != (FARPROC)0x0) {
      local_8 = (*DAT_1003c1f0)();
    }
    if ((local_8 != 0) && (DAT_1003c1f4 != (FARPROC)0x0)) {
      local_8 = (*DAT_1003c1f4)(local_8);
    }
    iVar1 = (*DAT_1003c1ec)(local_8,param_1,param_2,param_3);
  }
  return iVar1;
}



/* ==== FUN_10014f90 @ 10014f90 ==== 
 * signature: undefined __stdcall FUN_10014f90(void)
 * body: 10014f90-10014fae
 */

void FUN_10014f90(void)

{
  undefined4 in_EAX;
  undefined2 in_FPUStatusWord;
  
  FUN_10015380(CONCAT22((short)((uint)in_EAX >> 0x10),in_FPUStatusWord));
  return;
}



/* ==== FUN_10014fb0 @ 10014fb0 ==== 
 * signature: undefined __stdcall FUN_10014fb0(void)
 * body: 10014fb0-10014fcf
 */

void FUN_10014fb0(void)

{
  undefined4 in_EAX;
  undefined2 in_FPUStatusWord;
  
  FUN_10015380(CONCAT22((short)((uint)in_EAX >> 0x10),in_FPUStatusWord));
  return;
}



/* ==== FUN_10014fd0 @ 10014fd0 ==== 
 * signature: uint __cdecl FUN_10014fd0(uint param_1, uint param_2)
 * body: 10014fd0-1001501e
 */

uint __cdecl FUN_10014fd0(uint param_1,uint param_2)

{
  undefined4 in_EAX;
  uint uVar1;
  undefined2 in_FPUControlWord;
  
  uVar1 = FUN_100150a0(CONCAT22((short)((uint)in_EAX >> 0x10),in_FPUControlWord));
  uVar1 = param_1 & param_2 | uVar1 & ~param_2;
  FUN_10015220(uVar1);
  return uVar1;
}



/* ==== __controlfp @ 10015020 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 10015020-10015039
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 2003 Debug */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = FUN_10014fd0(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== FUN_10015040 @ 10015040 ==== 
 * signature: undefined __stdcall FUN_10015040(void)
 * body: 10015040-10015097
 */

void FUN_10015040(void)

{
  DWORD DVar1;
  int iVar2;
  DWORD *pDVar3;
  
  pDVar3 = FUN_10014ec0();
  DVar1 = *pDVar3;
  __setdefaultprecision();
  if ((DVar1 != 0) && ((**(uint **)(DVar1 + 4) & 0x10008) != 0)) {
    iVar2 = *(int *)(DVar1 + 4);
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0xffff;
  }
  return;
}



/* ==== FUN_100150a0 @ 100150a0 ==== 
 * signature: uint __cdecl FUN_100150a0(uint param_1)
 * body: 100150a0-10015218
 */

uint __cdecl FUN_100150a0(uint param_1)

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



/* ==== FUN_10015220 @ 10015220 ==== 
 * signature: undefined4 __cdecl FUN_10015220(uint param_1)
 * body: 10015220-10015379
 */

undefined4 __cdecl FUN_10015220(uint param_1)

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



/* ==== FUN_10015380 @ 10015380 ==== 
 * signature: uint __cdecl FUN_10015380(uint param_1)
 * body: 10015380-10015426
 */

uint __cdecl FUN_10015380(uint param_1)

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



/* ==== FUN_10015430 @ 10015430 ==== 
 * signature: uint __cdecl FUN_10015430(int param_1, uint param_2)
 * body: 10015430-100154e6
 */

uint __cdecl FUN_10015430(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  CHAR local_10;
  CHAR local_f;
  undefined1 local_e;
  int local_c;
  uint local_8;
  
  if (param_1 + 1U < 0x101) {
    uVar1 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & param_2;
  }
  else {
    if ((*(ushort *)(PTR_DAT_1002e738 + (param_1 >> 8 & 0xffU) * 2) & 0x8000) == 0) {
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
    iVar2 = FUN_10018ff0(1,&local_10,local_c,(LPWORD)&local_8,0,0,1);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = local_8 & 0xffff & param_2;
    }
  }
  return uVar1;
}



/* ==== FUN_100154f0 @ 100154f0 ==== 
 * signature: int __cdecl FUN_100154f0(int param_1)
 * body: 100154f0-100154fa
 */

int __cdecl FUN_100154f0(int param_1)

{
  return param_1 + 0x20;
}



/* ==== FUN_10015500 @ 10015500 ==== 
 * signature: uint __cdecl FUN_10015500(uint param_1)
 * body: 10015500-10015592
 */

uint __cdecl FUN_10015500(uint param_1)

{
  void *this;
  bool bVar1;
  
  if (DAT_1003c270 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
  }
  else {
    InterlockedIncrement(&DAT_1003c434);
    bVar1 = DAT_1003c424 == 0;
    if (!bVar1) {
      InterlockedDecrement(&DAT_1003c434);
      FUN_10016f50(this,0x13);
    }
    param_1 = FUN_100155a0(param_1);
    if (bVar1) {
      InterlockedDecrement(&DAT_1003c434);
    }
    else {
      FUN_10016ff0(0x13);
    }
  }
  return param_1;
}



/* ==== FUN_100155a0 @ 100155a0 ==== 
 * signature: uint __cdecl FUN_100155a0(uint param_1)
 * body: 100155a0-100156ca
 */

uint __cdecl FUN_100155a0(uint param_1)

{
  int iVar1;
  uint local_14;
  uint local_10;
  char local_c;
  char local_b;
  undefined1 local_a;
  int local_8;
  
  if (DAT_1003c270 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_1002e950 < 2) {
        local_14 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 1;
      }
      else {
        local_14 = FUN_10015430(param_1,1);
      }
      if (local_14 == 0) {
        return param_1;
      }
    }
    if ((*(ushort *)(PTR_DAT_1002e738 + ((int)param_1 >> 8 & 0xffU) * 2) & 0x8000) == 0) {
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
    iVar1 = FUN_10018ac0(DAT_1003c270,0x100,&local_c,local_8,(LPWSTR)&local_10,3,0,1);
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



/* ==== FUN_100156d0 @ 100156d0 ==== 
 * signature: undefined4 __cdecl FUN_100156d0(int param_1, int param_2)
 * body: 100156d0-10015753
 */

undefined4 __cdecl FUN_100156d0(int param_1,int param_2)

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



/* ==== FUN_10015760 @ 10015760 ==== 
 * signature: int __cdecl FUN_10015760(int param_1, int param_2)
 * body: 10015760-10015807
 */

int __cdecl FUN_10015760(int param_1,int param_2)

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



/* ==== FUN_10015810 @ 10015810 ==== 
 * signature: int __cdecl FUN_10015810(int param_1, int param_2)
 * body: 10015810-100158e9
 */

int __cdecl FUN_10015810(int param_1,int param_2)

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
    iVar1 = FUN_100156d0(param_1,param_2 + 1);
    if (iVar1 == 0) {
      local_1c = FUN_10015760(param_1,param_2 + -1);
    }
  }
  *(uint *)(param_1 + local_14 * 4) = *(uint *)(param_1 + local_14 * 4) & -1 << (bVar2 & 0x1f);
  while (local_14 = local_14 + 1, local_14 < 3) {
    *(undefined4 *)(param_1 + local_14 * 4) = 0;
  }
  return local_1c;
}



/* ==== __CopyMan @ 100158f0 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 100158f0-1001593b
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



/* ==== __FillZeroMan @ 10015940 ==== 
 * signature: undefined __cdecl __FillZeroMan(int param_1)
 * body: 10015940-1001596e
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



/* ==== __IsZeroMan @ 10015970 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int param_1)
 * body: 10015970-100159a6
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



/* ==== FUN_100159b0 @ 100159b0 ==== 
 * signature: undefined __cdecl FUN_100159b0(int param_1, int param_2)
 * body: 100159b0-10015a9b
 */

void __cdecl FUN_100159b0(int param_1,int param_2)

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



/* ==== FUN_10015aa0 @ 10015aa0 ==== 
 * signature: undefined4 __cdecl FUN_10015aa0(ushort * param_1, uint * param_2, int * param_3)
 * body: 10015aa0-10015ce1
 */

undefined4 __cdecl FUN_10015aa0(ushort *param_1,uint *param_2,int *param_3)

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
    iVar1 = FUN_10015810((int)&local_1c,param_3[2]);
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
        FUN_100159b0((int)&local_1c,param_3[3]);
        local_20 = 0;
      }
      else {
        __FillZeroMan((int)&local_1c);
        local_1c = local_1c | 0x80000000;
        FUN_100159b0((int)&local_1c,param_3[3]);
        local_c = *param_3 + param_3[5];
        local_20 = 1;
      }
    }
    else {
      iVar1 = param_3[1] - local_8;
      __CopyMan(&local_1c,local_34);
      FUN_100159b0((int)&local_1c,iVar1);
      FUN_10015810((int)&local_1c,param_3[2]);
      FUN_100159b0((int)&local_1c,param_3[3] + 1);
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



/* ==== FUN_10015cf0 @ 10015cf0 ==== 
 * signature: undefined __cdecl FUN_10015cf0(ushort * param_1, uint * param_2)
 * body: 10015cf0-10015d09
 */

void __cdecl FUN_10015cf0(ushort *param_1,uint *param_2)

{
  FUN_10015aa0(param_1,param_2,(int *)&DAT_1002e960);
  return;
}



/* ==== FUN_10015d10 @ 10015d10 ==== 
 * signature: undefined __cdecl FUN_10015d10(ushort * param_1, uint * param_2)
 * body: 10015d10-10015d29
 */

void __cdecl FUN_10015d10(ushort *param_1,uint *param_2)

{
  FUN_10015aa0(param_1,param_2,(int *)&DAT_1002e978);
  return;
}



/* ==== FUN_10015d30 @ 10015d30 ==== 
 * signature: bool __cdecl FUN_10015d30(ushort * param_1, undefined4 * param_2)
 * body: 10015d30-10015dee
 */

bool __cdecl FUN_10015d30(ushort *param_1,undefined4 *param_2)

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
  iVar2 = FUN_10015810((int)&local_14,0x40);
  if (iVar2 != 0) {
    local_14 = 0x80000000;
    local_8 = (uint)(ushort)((short)local_8 + 1);
  }
  param_2[1] = local_14;
  *param_2 = local_10;
  *(ushort *)(param_2 + 2) = uVar1 & 0x8000 | (ushort)local_8;
  return (local_8 & 0xffff) == 0x7fff;
}



/* ==== FUN_10015df0 @ 10015df0 ==== 
 * signature: undefined __cdecl FUN_10015df0(uint * param_1, byte * param_2)
 * body: 10015df0-10015e25
 */

void __cdecl FUN_10015df0(uint *param_1,byte *param_2)

{
  undefined4 local_14;
  ushort local_10 [6];
  
  FUN_1001a8d0(local_10,&local_14,param_2,0,0,0,0);
  FUN_10015cf0(local_10,param_1);
  return;
}



/* ==== FUN_10015e30 @ 10015e30 ==== 
 * signature: undefined __cdecl FUN_10015e30(undefined4 * param_1, byte * param_2)
 * body: 10015e30-10015e65
 */

void __cdecl FUN_10015e30(undefined4 *param_1,byte *param_2)

{
  undefined4 local_14;
  ushort local_10 [6];
  
  FUN_1001a8d0(local_10,&local_14,param_2,1,0,0,0);
  FUN_10015d30(local_10,param_1);
  return;
}



/* ==== FUN_10015e70 @ 10015e70 ==== 
 * signature: undefined __cdecl FUN_10015e70(uint * param_1, byte * param_2)
 * body: 10015e70-10015ea5
 */

void __cdecl FUN_10015e70(uint *param_1,byte *param_2)

{
  undefined4 local_14;
  ushort local_10 [6];
  
  FUN_1001a8d0(local_10,&local_14,param_2,0,0,0,0);
  FUN_10015d10(local_10,param_1);
  return;
}



/* ==== FUN_10015eb0 @ 10015eb0 ==== 
 * signature: undefined __cdecl FUN_10015eb0(uint * param_1, int param_2, int param_3)
 * body: 10015eb0-10015f96
 */

void __cdecl FUN_10015eb0(uint *param_1,int param_2,int param_3)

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
    FUN_1000bfb0(param_1,(uint *)((int)param_1 + 1));
  }
  return;
}



/* ==== FUN_10015fa0 @ 10015fa0 ==== 
 * signature: int * __cdecl FUN_10015fa0(undefined4 param_1, undefined4 param_2, int * param_3, uint * param_4)
 * body: 10015fa0-10016016
 */

int * __cdecl FUN_10015fa0(undefined4 param_1,undefined4 param_2,int *param_3,uint *param_4)

{
  int iVar1;
  short local_2c;
  char local_2a;
  uint local_28 [6];
  uint local_10;
  uint local_c;
  ushort local_8;
  
  FUN_10016020(&local_10,&param_1);
  iVar1 = FUN_1001b460(local_10,local_c,local_8,0x11,0,&local_2c);
  param_3[2] = iVar1;
  *param_3 = (int)local_2a;
  param_3[1] = (int)local_2c;
  FUN_1000bfb0(param_4,local_28);
  param_3[3] = (int)param_4;
  return param_3;
}



/* ==== FUN_10016020 @ 10016020 ==== 
 * signature: undefined __cdecl FUN_10016020(uint * param_1, uint * param_2)
 * body: 10016020-10016181
 */

void __cdecl FUN_10016020(uint *param_1,uint *param_2)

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



/* ==== FUN_10016190 @ 10016190 ==== 
 * signature: undefined4 * __cdecl FUN_10016190(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 10016190-100161ea;100161ec-100161f2;10016200-10016228;1001622c-1001624e;10016250-10016268;1001628c-100162d5;100162e8-100162ee;100162f0-100162fa;100162fc-1001630c;10016310-10016326;10016328-1001634d;10016350-10016358;1001635c-1001637a;10016388-100163a4;100163a8-100163ce;100163d0-10016400;10016424-1001646d;10016480-10016486;10016488-10016494;10016498-100164aa;100164ac-100164c4
 */

undefined4 * __cdecl FUN_10016190(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_10016347_caseD_2;
        case 3:
          goto switchD_10016347_caseD_3;
        }
        goto switchD_10016347_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_10016347_caseD_0;
      case 1:
        goto switchD_10016347_caseD_1;
      case 2:
        goto switchD_10016347_caseD_2;
      case 3:
        goto switchD_10016347_caseD_3;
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
              goto switchD_10016347_caseD_2;
            case 3:
              goto switchD_10016347_caseD_3;
            }
            goto switchD_10016347_caseD_1;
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
              goto switchD_10016347_caseD_2;
            case 3:
              goto switchD_10016347_caseD_3;
            }
            goto switchD_10016347_caseD_1;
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
              goto switchD_10016347_caseD_2;
            case 3:
              goto switchD_10016347_caseD_3;
            }
            goto switchD_10016347_caseD_1;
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
switchD_10016347_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_10016347_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_10016347_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_10016347_caseD_0:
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
        goto switchD_100161c5_caseD_2;
      case 3:
        goto switchD_100161c5_caseD_3;
      }
      goto switchD_100161c5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_100161c5_caseD_0;
    case 1:
      goto switchD_100161c5_caseD_1;
    case 2:
      goto switchD_100161c5_caseD_2;
    case 3:
      goto switchD_100161c5_caseD_3;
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
            goto switchD_100161c5_caseD_2;
          case 3:
            goto switchD_100161c5_caseD_3;
          }
          goto switchD_100161c5_caseD_1;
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
            goto switchD_100161c5_caseD_2;
          case 3:
            goto switchD_100161c5_caseD_3;
          }
          goto switchD_100161c5_caseD_1;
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
            goto switchD_100161c5_caseD_2;
          case 3:
            goto switchD_100161c5_caseD_3;
          }
          goto switchD_100161c5_caseD_1;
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
switchD_100161c5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_100161c5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_100161c5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_100161c5_caseD_0:
  return param_1;
}



/* ==== __fptrap @ 100164d0 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 100164d0-100164de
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



/* ==== FUN_100164e0 @ 100164e0 ==== 
 * signature: uint __cdecl FUN_100164e0(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 100164e0-10016559
 */

uint __cdecl FUN_100164e0(LPWSTR param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  void *this;
  bool bVar2;
  
  InterlockedIncrement(&DAT_1003c434);
  bVar2 = DAT_1003c424 == 0;
  if (!bVar2) {
    InterlockedDecrement(&DAT_1003c434);
    FUN_10016f50(this,0x13);
  }
  uVar1 = FUN_10016560(param_1,param_2,param_3);
  if (bVar2) {
    InterlockedDecrement(&DAT_1003c434);
  }
  else {
    FUN_10016ff0(0x13);
  }
  return uVar1;
}



/* ==== FUN_10016560 @ 10016560 ==== 
 * signature: uint __cdecl FUN_10016560(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 10016560-100166bd
 */

uint __cdecl FUN_10016560(LPWSTR param_1,byte *param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  DWORD *pDVar4;
  
  if (((DAT_1002e950 != 1) && (DAT_1002e950 != 2)) &&
     (iVar2 = FUN_1000d960(2,0x10029eb4,0x4f,0,(byte *)"MB_CUR_MAX == 1 || MB_CUR_MAX == 2"),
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
  else if (DAT_1003c270 == 0) {
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = (ushort)*param_2;
    }
    uVar3 = 1;
  }
  else if ((*(ushort *)(PTR_DAT_1002e738 + (uint)*param_2 * 2) & 0x8000) == 0) {
    iVar2 = MultiByteToWideChar(DAT_1003c280,9,(LPCSTR)param_2,1,param_1,
                                (uint)(param_1 != (LPWSTR)0x0));
    if (iVar2 == 0) {
      pDVar4 = FUN_100197e0();
      *pDVar4 = 0x2a;
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 1;
    }
  }
  else if (((((int)DAT_1002e950 < 2) || ((int)param_3 < (int)DAT_1002e950)) ||
           (iVar2 = MultiByteToWideChar(DAT_1003c280,9,(LPCSTR)param_2,DAT_1002e950,param_1,
                                        (uint)(param_1 != (LPWSTR)0x0)), uVar3 = DAT_1002e950,
           iVar2 == 0)) && ((param_3 < DAT_1002e950 || (uVar3 = DAT_1002e950, param_2[1] == 0)))) {
    pDVar4 = FUN_100197e0();
    *pDVar4 = 0x2a;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* ==== FUN_100166c0 @ 100166c0 ==== 
 * signature: uint __cdecl FUN_100166c0(int param_1)
 * body: 100166c0-10016700
 */

uint __cdecl FUN_100166c0(int param_1)

{
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 0x103;
  }
  else {
    local_8 = FUN_10015430(param_1,0x103);
  }
  return local_8;
}



/* ==== FUN_10016710 @ 10016710 ==== 
 * signature: uint __cdecl FUN_10016710(int param_1)
 * body: 10016710-1001674b
 */

uint __cdecl FUN_10016710(int param_1)

{
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 1;
  }
  else {
    local_8 = FUN_10015430(param_1,1);
  }
  return local_8;
}



/* ==== FUN_10016750 @ 10016750 ==== 
 * signature: uint __cdecl FUN_10016750(int param_1)
 * body: 10016750-1001678b
 */

uint __cdecl FUN_10016750(int param_1)

{
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 2;
  }
  else {
    local_8 = FUN_10015430(param_1,2);
  }
  return local_8;
}



/* ==== FUN_10016790 @ 10016790 ==== 
 * signature: uint __cdecl FUN_10016790(int param_1)
 * body: 10016790-100167cb
 */

uint __cdecl FUN_10016790(int param_1)

{
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 4;
  }
  else {
    local_8 = FUN_10015430(param_1,4);
  }
  return local_8;
}



/* ==== FUN_100167d0 @ 100167d0 ==== 
 * signature: uint __cdecl FUN_100167d0(int param_1)
 * body: 100167d0-10016810
 */

uint __cdecl FUN_100167d0(int param_1)

{
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 0x80;
  }
  else {
    local_8 = FUN_10015430(param_1,0x80);
  }
  return local_8;
}



/* ==== FUN_10016820 @ 10016820 ==== 
 * signature: uint __cdecl FUN_10016820(int param_1)
 * body: 10016820-1001685b
 */

uint __cdecl FUN_10016820(int param_1)

{
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 8;
  }
  else {
    local_8 = FUN_10015430(param_1,8);
  }
  return local_8;
}



/* ==== FUN_10016860 @ 10016860 ==== 
 * signature: uint __cdecl FUN_10016860(int param_1)
 * body: 10016860-1001689b
 */

uint __cdecl FUN_10016860(int param_1)

{
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 0x10;
  }
  else {
    local_8 = FUN_10015430(param_1,0x10);
  }
  return local_8;
}



/* ==== FUN_100168a0 @ 100168a0 ==== 
 * signature: uint __cdecl FUN_100168a0(int param_1)
 * body: 100168a0-100168e0
 */

uint __cdecl FUN_100168a0(int param_1)

{
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 0x107;
  }
  else {
    local_8 = FUN_10015430(param_1,0x107);
  }
  return local_8;
}



/* ==== FUN_100168f0 @ 100168f0 ==== 
 * signature: uint __cdecl FUN_100168f0(int param_1)
 * body: 100168f0-10016930
 */

uint __cdecl FUN_100168f0(int param_1)

{
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 0x157;
  }
  else {
    local_8 = FUN_10015430(param_1,0x157);
  }
  return local_8;
}



/* ==== FUN_10016940 @ 10016940 ==== 
 * signature: uint __cdecl FUN_10016940(int param_1)
 * body: 10016940-10016980
 */

uint __cdecl FUN_10016940(int param_1)

{
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 0x117;
  }
  else {
    local_8 = FUN_10015430(param_1,0x117);
  }
  return local_8;
}



/* ==== FUN_10016990 @ 10016990 ==== 
 * signature: uint __cdecl FUN_10016990(int param_1)
 * body: 10016990-100169cb
 */

uint __cdecl FUN_10016990(int param_1)

{
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 0x20;
  }
  else {
    local_8 = FUN_10015430(param_1,0x20);
  }
  return local_8;
}



/* ==== FUN_100169d0 @ 100169d0 ==== 
 * signature: bool __cdecl FUN_100169d0(uint param_1)
 * body: 100169d0-100169df
 */

bool __cdecl FUN_100169d0(uint param_1)

{
  return param_1 < 0x80;
}



/* ==== FUN_100169e0 @ 100169e0 ==== 
 * signature: uint __cdecl FUN_100169e0(uint param_1)
 * body: 100169e0-100169ea
 */

uint __cdecl FUN_100169e0(uint param_1)

{
  return param_1 & 0x7f;
}



/* ==== FUN_100169f0 @ 100169f0 ==== 
 * signature: undefined4 __cdecl FUN_100169f0(int param_1)
 * body: 100169f0-10016a4e
 */

undefined4 __cdecl FUN_100169f0(int param_1)

{
  undefined4 local_c;
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 0x103;
  }
  else {
    local_8 = FUN_10015430(param_1,0x103);
  }
  if ((local_8 == 0) && (param_1 != 0x5f)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}



/* ==== FUN_10016a50 @ 10016a50 ==== 
 * signature: undefined4 __cdecl FUN_10016a50(int param_1)
 * body: 10016a50-10016aae
 */

undefined4 __cdecl FUN_10016a50(int param_1)

{
  undefined4 local_c;
  uint local_8;
  
  if (DAT_1002e950 < 2) {
    local_8 = *(ushort *)(PTR_DAT_1002e738 + param_1 * 2) & 0x107;
  }
  else {
    local_8 = FUN_10015430(param_1,0x107);
  }
  if ((local_8 == 0) && (param_1 != 0x5f)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}



/* ==== __allshl @ 10016ab0 ==== 
 * signature: longlong __fastcall __allshl(byte param_1, int param_2)
 * body: 10016ab0-10016ace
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



/* ==== FUN_10016ad0 @ 10016ad0 ==== 
 * signature: uint __cdecl FUN_10016ad0(int * param_1)
 * body: 10016ad0-10016cb3
 */

uint __cdecl FUN_10016ad0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined *local_c;
  
  if ((param_1 == (int *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x10029ee4,0x69,0,(byte *)"str != NULL"), iVar2 == 1)) {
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
      FUN_10013fc0(param_1);
    }
    else {
      *param_1 = param_1[2];
    }
    iVar2 = FUN_1001b980(param_1[4],(char *)param_1[2],param_1[6]);
    param_1[1] = iVar2;
    if ((param_1[1] == 0) || (param_1[1] == -1)) {
      param_1[3] = param_1[3] | (-(uint)(param_1[1] != 0) & 0x10) + 0x10;
      param_1[1] = 0;
      uVar3 = 0xffffffff;
    }
    else {
      if ((param_1[3] & 0x82U) == 0) {
        if (param_1[4] == -1) {
          local_c = &DAT_1002e2d0;
        }
        else {
          local_c = (undefined *)((&DAT_1003d7c0)[param_1[4] >> 5] + (param_1[4] & 0x1fU) * 0x24);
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



/* ==== FUN_10016cc0 @ 10016cc0 ==== 
 * signature: uint __cdecl FUN_10016cc0(uint param_1, undefined * * param_2)
 * body: 10016cc0-10016d25
 */

uint __cdecl FUN_10016cc0(uint param_1,undefined **param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 == (undefined **)0x0) &&
     (iVar2 = FUN_1000d960(2,0x10029ef0,0x31,0,(byte *)"stream != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  FUN_10017010(param_2,param_2);
  uVar3 = FUN_10016d30(param_1,(int *)param_2);
  FUN_10017080(param_2);
  return uVar3;
}



/* ==== FUN_10016d30 @ 10016d30 ==== 
 * signature: uint __cdecl FUN_10016d30(uint param_1, int * param_2)
 * body: 10016d30-10016e6d
 */

uint __cdecl FUN_10016d30(uint param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 == (int *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x10029ef0,0x60,0,(byte *)"str != NULL"), iVar2 == 1)) {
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
      FUN_10013fc0(param_2);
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



/* ==== FUN_10016e70 @ 10016e70 ==== 
 * signature: undefined __stdcall FUN_10016e70(void)
 * body: 10016e70-10016ea6
 */

void FUN_10016e70(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e9d4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e9c4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e9b4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e994);
  return;
}



/* ==== FUN_10016eb0 @ 10016eb0 ==== 
 * signature: undefined __stdcall FUN_10016eb0(void)
 * body: 10016eb0-10016f4e
 */

void FUN_10016eb0(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x30; local_8 = local_8 + 1) {
    if ((((*(int *)(&DAT_1002e990 + local_8 * 4) != 0) && (local_8 != 0x11)) && (local_8 != 0xd)) &&
       ((local_8 != 9 && (local_8 != 1)))) {
      DeleteCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_1002e990 + local_8 * 4));
      FUN_10011060(*(void **)(&DAT_1002e990 + local_8 * 4),2);
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e9b4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e9c4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e9d4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1002e994);
  return;
}



/* ==== FUN_10016f50 @ 10016f50 ==== 
 * signature: undefined __thiscall FUN_10016f50(void * this, int param_1)
 * body: 10016f50-10016fe6
 */

void __thiscall FUN_10016f50(void *this,int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this_00;
  
  if (*(int *)(&DAT_1002e990 + param_1 * 4) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_100105d0((void *)0x18,2,0x10029efc,0xe1);
    this_00 = extraout_ECX;
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
      this_00 = extraout_ECX_00;
    }
    FUN_10016f50(this_00,0x11);
    if (*(int *)(&DAT_1002e990 + param_1 * 4) == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *(LPCRITICAL_SECTION *)(&DAT_1002e990 + param_1 * 4) = lpCriticalSection;
    }
    else {
      FUN_10011060(lpCriticalSection,2);
    }
    FUN_10016ff0(0x11);
  }
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_1002e990 + param_1 * 4));
  return;
}



/* ==== FUN_10016ff0 @ 10016ff0 ==== 
 * signature: undefined __cdecl FUN_10016ff0(int param_1)
 * body: 10016ff0-10017005
 */

void __cdecl FUN_10016ff0(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_1002e990 + param_1 * 4));
  return;
}



/* ==== FUN_10017010 @ 10017010 ==== 
 * signature: undefined __thiscall FUN_10017010(void * this, undefined * * param_1)
 * body: 10017010-1001704c
 */

void __thiscall FUN_10017010(void *this,undefined **param_1)

{
  if ((param_1 < &PTR_DAT_1002e4b8) || (&DAT_1002e718 < param_1)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  }
  else {
    FUN_10016f50(this,((int)(param_1 + -0x400b92e) >> 5) + 0x1c);
  }
  return;
}



/* ==== FUN_10017050 @ 10017050 ==== 
 * signature: undefined __thiscall FUN_10017050(void * this, int param_1, int param_2)
 * body: 10017050-10017078
 */

void __thiscall FUN_10017050(void *this,int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10016f50(this,param_1 + 0x1c);
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  }
  return;
}



/* ==== FUN_10017080 @ 10017080 ==== 
 * signature: undefined __cdecl FUN_10017080(undefined * * param_1)
 * body: 10017080-100170bc
 */

void __cdecl FUN_10017080(undefined **param_1)

{
  if ((param_1 < &PTR_DAT_1002e4b8) || (&DAT_1002e718 < param_1)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  }
  else {
    FUN_10016ff0(((int)(param_1 + -0x400b92e) >> 5) + 0x1c);
  }
  return;
}



/* ==== FUN_100170c0 @ 100170c0 ==== 
 * signature: undefined __cdecl FUN_100170c0(int param_1, int param_2)
 * body: 100170c0-100170e8
 */

void __cdecl FUN_100170c0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10016ff0(param_1 + 0x1c);
  }
  else {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  }
  return;
}



/* ==== FUN_100170f0 @ 100170f0 ==== 
 * signature: undefined __cdecl FUN_100170f0(LPCSTR param_1)
 * body: 100170f0-10017109
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1001710a-1001710b
 */

void __cdecl FUN_100170f0(LPCSTR param_1)

{
  FatalAppExitA(0,param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== __XcptFilter @ 10017110 ==== 
 * signature: int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 * body: 10017110-100172cd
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
  
  pDVar4 = FUN_10010010();
  piVar5 = FUN_100172d0(_ExceptionNum,(int *)pDVar4[0x14]);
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
      for (local_18 = DAT_1002eac8; local_18 < DAT_1002eac8 + _DAT_1002eacc; local_18 = local_18 + 1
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



/* ==== FUN_100172d0 @ 100172d0 ==== 
 * signature: int * __cdecl FUN_100172d0(int param_1, int * param_2)
 * body: 100172d0-10017328
 */

int * __cdecl FUN_100172d0(int param_1,int *param_2)

{
  int *local_8;
  
  local_8 = param_2;
  do {
    if (*local_8 == param_1) break;
    local_8 = local_8 + 3;
  } while (local_8 < param_2 + DAT_1002ead4 * 3);
  if ((param_2 + DAT_1002ead4 * 3 <= local_8) || (*local_8 != param_1)) {
    local_8 = (int *)0x0;
  }
  return local_8;
}



/* ==== _set_new_handler @ 10017330 ==== 
 * signature: _func_int_uint * __cdecl _set_new_handler(_func_int_uint * param_1)
 * body: 10017330-1001735f
 * note: Library Function - Single Match  int (__cdecl*__cdecl _set_new_handler(int (__cdecl*)(unsigned int)))(unsigned int)  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    int (__cdecl*__cdecl _set_new_handler(int (__cdecl*)(unsigned int)))(unsigned int)
   
   Library: Visual Studio 2003 Debug */

_func_int_uint * __cdecl _set_new_handler(_func_int_uint *param_1)

{
  _func_int_uint *p_Var1;
  void *in_ECX;
  
  FUN_10016f50(in_ECX,9);
  p_Var1 = DAT_1003c25c;
  DAT_1003c25c = param_1;
  FUN_10016ff0(9);
  return p_Var1;
}



/* ==== FUN_10017360 @ 10017360 ==== 
 * signature: undefined4 __stdcall FUN_10017360(void)
 * body: 10017360-10017369
 */

undefined4 FUN_10017360(void)

{
  return DAT_1003c25c;
}



/* ==== __callnewh @ 10017370 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 10017370-1001739c
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2003 Debug */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if ((DAT_1003c25c != (code *)0x0) && (iVar1 = (*DAT_1003c25c)(_Size), iVar1 != 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_100173a0 @ 100173a0 ==== 
 * signature: undefined __cdecl FUN_100173a0(uint param_1)
 * body: 100173a0-100173b6
 */

void __cdecl FUN_100173a0(uint param_1)

{
  FUN_100173c0(param_1,DAT_1003c258);
  return;
}



/* ==== FUN_100173c0 @ 100173c0 ==== 
 * signature: int * __cdecl FUN_100173c0(uint param_1, int param_2)
 * body: 100173c0-10017433
 */

int * __cdecl FUN_100173c0(uint param_1,int param_2)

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
        local_8 = FUN_10017440(local_c);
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



/* ==== FUN_10017440 @ 10017440 ==== 
 * signature: int * __cdecl FUN_10017440(int param_1)
 * body: 10017440-100174a1
 */

int * __cdecl FUN_10017440(int param_1)

{
  void *this;
  int *piVar1;
  
  this = (void *)(param_1 + 0xfU & 0xfffffff0);
  if (this <= DAT_10030b04) {
    FUN_10016f50(this,9);
    piVar1 = FUN_10017d90(param_1 + 0xfU >> 4);
    FUN_10016ff0(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_1003d784,0,(SIZE_T)this);
  return piVar1;
}



/* ==== FUN_100174b0 @ 100174b0 ==== 
 * signature: undefined4 __stdcall FUN_100174b0(void)
 * body: 100174b0-100174b9
 */

undefined4 FUN_100174b0(void)

{
  return 1;
}



/* ==== FUN_100174c0 @ 100174c0 ==== 
 * signature: undefined * __thiscall FUN_100174c0(void * this, undefined * param_1, uint param_2)
 * body: 100174c0-1001757d
 */

undefined * __thiscall FUN_100174c0(void *this,undefined *param_1,uint param_2)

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
    FUN_10016f50(this,9);
    local_10 = (byte *)FUN_10017c90(param_1,&local_14,(uint *)&local_8);
    if (local_10 == (byte *)0x0) {
      FUN_10016ff0(9);
      local_c = HeapReAlloc(DAT_1003d784,0x10,param_1,param_2);
    }
    else {
      local_c = (undefined *)0x0;
      if (param_2 <= DAT_10030b04) {
        iVar1 = FUN_10018400(local_14,local_8,local_10,param_2 >> 4);
        if (iVar1 != 0) {
          local_c = param_1;
        }
      }
      FUN_10016ff0(9);
    }
  }
  else {
    local_c = (undefined *)0x0;
  }
  return local_c;
}



/* ==== FUN_10017580 @ 10017580 ==== 
 * signature: int * __thiscall FUN_10017580(void * this, int * param_1, uint param_2)
 * body: 10017580-10017778
 */

int * __thiscall FUN_10017580(void *this,int *param_1,uint param_2)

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
    piVar1 = (int *)FUN_100173a0(param_2);
  }
  else if (param_2 == 0) {
    FUN_10017780((undefined *)param_1);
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
        FUN_10016f50(this,9);
        local_10 = (byte *)FUN_10017c90((undefined *)param_1,&local_18,(uint *)&local_8);
        if (local_10 == (byte *)0x0) {
          FUN_10016ff0(9);
          local_c = HeapReAlloc(DAT_1003d784,0,param_1,param_2);
        }
        else {
          if (param_2 < DAT_10030b04) {
            iVar2 = FUN_10018400(local_18,local_8,local_10,param_2 >> 4);
            if (iVar2 == 0) {
              local_c = FUN_10017d90(param_2 >> 4);
              if (local_c != (int *)0x0) {
                local_14 = (uint)*local_10 << 4;
                local_1c = local_14;
                if (param_2 <= local_14) {
                  local_1c = param_2;
                }
                FUN_1000c150(local_c,param_1,local_1c);
                FUN_10017d20(local_18,(int)local_8,local_10);
              }
            }
            else {
              local_c = param_1;
            }
          }
          if ((local_c == (int *)0x0) &&
             (local_c = HeapAlloc(DAT_1003d784,0,param_2), local_c != (int *)0x0)) {
            local_14 = (uint)*local_10 << 4;
            local_20 = local_14;
            if (param_2 <= local_14) {
              local_20 = param_2;
            }
            FUN_1000c150(local_c,param_1,local_20);
            FUN_10017d20(local_18,(int)local_8,local_10);
          }
          FUN_10016ff0(9);
        }
      }
      if (local_c != (int *)0x0) {
        return local_c;
      }
      if (DAT_1003c258 == 0) {
        return (int *)0x0;
      }
      iVar2 = __callnewh(param_2);
      this = extraout_ECX;
    } while (iVar2 != 0);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_10017780 @ 10017780 ==== 
 * signature: undefined __cdecl FUN_10017780(undefined * param_1)
 * body: 10017780-100177f5
 */

void __cdecl FUN_10017780(undefined *param_1)

{
  void *in_ECX;
  int local_10;
  byte *local_c;
  uint local_8;
  
  if (param_1 != (undefined *)0x0) {
    FUN_10016f50(in_ECX,9);
    local_c = (byte *)FUN_10017c90(param_1,&local_10,&local_8);
    if (local_c == (byte *)0x0) {
      FUN_10016ff0(9);
      HeapFree(DAT_1003d784,0,param_1);
    }
    else {
      FUN_10017d20(local_10,local_8,local_c);
      FUN_10016ff0(9);
    }
  }
  return;
}



/* ==== FUN_10017800 @ 10017800 ==== 
 * signature: undefined4 __stdcall FUN_10017800(void)
 * body: 10017800-10017873
 */

undefined4 FUN_10017800(void)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  void *in_ECX;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  FUN_10016f50(in_ECX,9);
  iVar1 = FUN_10018570();
  if (iVar1 < 0) {
    local_8 = 0xfffffffc;
  }
  FUN_10016ff0(9);
  BVar2 = HeapValidate(DAT_1003d784,0,(LPCVOID)0x0);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    if (DVar3 == 0x78) {
      pDVar4 = FUN_100197f0();
      *pDVar4 = 0x78;
      pDVar4 = FUN_100197e0();
      *pDVar4 = 0x28;
    }
    else {
      local_8 = 0xfffffffc;
    }
  }
  return local_8;
}



/* ==== FUN_10017880 @ 10017880 ==== 
 * signature: undefined __stdcall FUN_10017880(void)
 * body: 10017880-10017889
 */

void FUN_10017880(void)

{
  FUN_10017800();
  return;
}



/* ==== FUN_10017890 @ 10017890 ==== 
 * signature: undefined4 __stdcall FUN_10017890(void)
 * body: 10017890-10017899
 */

undefined4 FUN_10017890(void)

{
  return DAT_10030b04;
}



/* ==== FUN_100178a0 @ 100178a0 ==== 
 * signature: bool __cdecl FUN_100178a0(int param_1)
 * body: 100178a0-100178ca
 */

bool __cdecl FUN_100178a0(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0xfU & 0xfffffff0;
  if (uVar1 < 0x781) {
    DAT_10030b04 = uVar1;
  }
  return uVar1 < 0x781;
}



/* ==== FUN_100178d0 @ 100178d0 ==== 
 * signature: undefined * * __stdcall FUN_100178d0(void)
 * body: 100178d0-10017aad
 */

undefined ** FUN_100178d0(void)

{
  LPVOID pvVar1;
  undefined **local_10;
  int local_c;
  undefined4 *local_8;
  
  if (DAT_1002eaf0 == -1) {
    local_10 = &PTR_LOOP_1002eae0;
  }
  else {
    local_10 = HeapAlloc(DAT_1003d784,0,0x2020);
    if (local_10 == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  local_8 = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (local_8 != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(local_8,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (local_10 == &PTR_LOOP_1002eae0) {
        if (PTR_LOOP_1002eae0 == (undefined *)0x0) {
          PTR_LOOP_1002eae0 = (undefined *)&PTR_LOOP_1002eae0;
        }
        if (PTR_LOOP_1002eae4 == (undefined *)0x0) {
          PTR_LOOP_1002eae4 = (undefined *)&PTR_LOOP_1002eae0;
        }
      }
      else {
        *local_10 = (undefined *)&PTR_LOOP_1002eae0;
        local_10[1] = PTR_LOOP_1002eae4;
        PTR_LOOP_1002eae4 = (undefined *)local_10;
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
  if (local_10 != &PTR_LOOP_1002eae0) {
    HeapFree(DAT_1003d784,0,local_10);
  }
  return (undefined **)0x0;
}



/* ==== FUN_10017ab0 @ 10017ab0 ==== 
 * signature: undefined __cdecl FUN_10017ab0(undefined * * param_1)
 * body: 10017ab0-10017b22
 */

void __cdecl FUN_10017ab0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_10030b00 == param_1) {
    PTR_LOOP_10030b00 = param_1[1];
  }
  if (param_1 == &PTR_LOOP_1002eae0) {
    DAT_1002eaf0 = 0xffffffff;
  }
  else {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_1003d784,0,param_1);
  }
  return;
}



/* ==== FUN_10017b30 @ 10017b30 ==== 
 * signature: undefined __cdecl FUN_10017b30(int param_1)
 * body: 10017b30-10017c86
 */

void __cdecl FUN_10017b30(int param_1)

{
  undefined **ppuVar1;
  BOOL BVar2;
  undefined **local_18;
  int local_14;
  int local_10;
  undefined **local_8;
  
  local_18 = (undefined **)PTR_LOOP_1002eae4;
  do {
    ppuVar1 = local_18;
    if (local_18[4] != (undefined *)0xffffffff) {
      local_14 = 0;
      local_8 = local_18 + 0x804;
      for (local_10 = 0x3ff; -1 < local_10; local_10 = local_10 + -1) {
        if ((*local_8 == (undefined *)0xf0) &&
           (BVar2 = VirtualFree(local_18[4] + local_10 * 0x1000,0x1000,0x4000), BVar2 != 0)) {
          *local_8 = (undefined *)0xffffffff;
          DAT_1003c260 = DAT_1003c260 + -1;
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
          FUN_10017ab0(local_18);
        }
      }
    }
    local_18 = ppuVar1;
    if ((local_18 == (undefined **)PTR_LOOP_1002eae4) || (param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_10017c90 @ 10017c90 ==== 
 * signature: int __cdecl FUN_10017c90(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 10017c90-10017d1f
 */

int __cdecl FUN_10017c90(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  undefined **local_c;
  
  local_c = &PTR_LOOP_1002eae0;
  while ((param_1 <= local_c[4] || (local_c[5] <= param_1))) {
    local_c = (undefined **)*local_c;
    if (local_c == &PTR_LOOP_1002eae0) {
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



/* ==== FUN_10017d20 @ 10017d20 ==== 
 * signature: undefined __cdecl FUN_10017d20(int param_1, int param_2, byte * param_3)
 * body: 10017d20-10017d8b
 */

void __cdecl FUN_10017d20(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18 + (param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  *piVar1 = *piVar1 + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_1003c260 = DAT_1003c260 + 1, DAT_1003c260 == 0x20)) {
    FUN_10017b30(0x10);
  }
  return;
}



/* ==== FUN_10017d90 @ 10017d90 ==== 
 * signature: int * __cdecl FUN_10017d90(uint param_1)
 * body: 10017d90-10018147
 */

int * __cdecl FUN_10017d90(uint param_1)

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
  
  local_24 = (undefined **)PTR_LOOP_10030b00;
  do {
    if (local_24[4] != (undefined *)0xffffffff) {
      local_8 = (uint *)local_24[2];
      local_c = (int *)((int)local_24[4] + ((int)local_8 - (int)(local_24 + 6) >> 3) * 0x1000);
      for (; local_8 < local_24 + 0x806; local_8 = local_8 + 2) {
        if (((int)param_1 <= (int)*local_8) && (param_1 < local_8[1])) {
          piVar2 = (int *)FUN_10018150(local_c,*local_8,param_1);
          if (piVar2 != (int *)0x0) {
            PTR_LOOP_10030b00 = (undefined *)local_24;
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
          piVar2 = (int *)FUN_10018150(local_c,*local_8,param_1);
          if (piVar2 != (int *)0x0) {
            PTR_LOOP_10030b00 = (undefined *)local_24;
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
  } while (local_24 != (undefined **)PTR_LOOP_10030b00);
  local_24 = &PTR_LOOP_1002eae0;
  while ((local_24[4] == (undefined *)0xffffffff || (local_24[3] == (undefined *)0x0))) {
    local_24 = (undefined **)*local_24;
    if (local_24 == &PTR_LOOP_1002eae0) {
      ppuVar4 = FUN_100178d0();
      if (ppuVar4 == (undefined **)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)ppuVar4[4];
        *(undefined1 *)(piVar2 + 2) = (undefined1)param_1;
        PTR_LOOP_10030b00 = (undefined *)ppuVar4;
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
    PTR_LOOP_10030b00 = (undefined *)local_24;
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



/* ==== FUN_10018150 @ 10018150 ==== 
 * signature: int __cdecl FUN_10018150(int * param_1, uint param_2, uint param_3)
 * body: 10018150-100183f8
 */

int __cdecl FUN_10018150(int *param_1,uint param_2,uint param_3)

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



/* ==== FUN_10018400 @ 10018400 ==== 
 * signature: undefined4 __cdecl FUN_10018400(int param_1, uint * param_2, byte * param_3, uint param_4)
 * body: 10018400-10018563
 */

undefined4 __cdecl FUN_10018400(int param_1,uint *param_2,byte *param_3,uint param_4)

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



/* ==== FUN_10018570 @ 10018570 ==== 
 * signature: undefined4 __stdcall FUN_10018570(void)
 * body: 10018570-100187a6
 */

undefined4 FUN_10018570(void)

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
  local_20 = &PTR_LOOP_1002eae0;
  do {
    if ((undefined **)PTR_LOOP_10030b00 == local_20) {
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
    if (local_20 == &PTR_LOOP_1002eae0) {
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



/* ==== FUN_100187b0 @ 100187b0 ==== 
 * signature: undefined __cdecl FUN_100187b0(LCID param_1, uint param_2, LPCWSTR param_3, int param_4, LPWSTR param_5, void * param_6, UINT param_7)
 * body: 100187b0-10018a56
 */

void __cdecl
FUN_100187b0(LCID param_1,uint param_2,LPCWSTR param_3,int param_4,LPWSTR param_5,void *param_6,
            UINT param_7)

{
  int iVar1;
  void *cbMultiByte;
  LPCSTR lpMultiByteStr;
  void *local_1c;
  char *local_10;
  
  if (DAT_1003c284 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return;
      }
      DAT_1003c284 = 2;
    }
    else {
      DAT_1003c284 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_10018a60(param_3,param_4);
  }
  if (DAT_1003c284 == 1) {
    LCMapStringW(param_1,param_2,param_3,param_4,param_5,(int)param_6);
    return;
  }
  if (DAT_1003c284 != 2) {
    return;
  }
  local_10 = (char *)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1003c280;
  }
  cbMultiByte = (void *)WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,(LPCSTR)0x0,
                                            (LPBOOL)0x0);
  if (cbMultiByte == (void *)0x0) {
    return;
  }
  lpMultiByteStr = (LPCSTR)FUN_100105d0(cbMultiByte,2,0x10029f04,0xcc);
  if (lpMultiByteStr == (LPCSTR)0x0) {
    return;
  }
  iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,(int)cbMultiByte,
                              (LPCSTR)0x0,(LPBOOL)0x0);
  if ((((iVar1 == 0) ||
       (local_1c = (void *)LCMapStringA(param_1,param_2,lpMultiByteStr,(int)cbMultiByte,(LPSTR)0x0,0
                                       ), local_1c == (void *)0x0)) ||
      (local_10 = (char *)FUN_100105d0(local_1c,2,0x10029f04,0xdb), local_10 == (char *)0x0)) ||
     (iVar1 = LCMapStringA(param_1,param_2,lpMultiByteStr,(int)cbMultiByte,local_10,(int)local_1c),
     iVar1 == 0)) {
LAB_10018a35:
    FUN_10011060(lpMultiByteStr,2);
    FUN_10011060(local_10,2);
  }
  else {
    if ((param_2 & 0x400) == 0) {
      if (param_6 == (void *)0x0) {
        iVar1 = MultiByteToWideChar(param_7,1,local_10,(int)local_1c,(LPWSTR)0x0,0);
      }
      else {
        iVar1 = MultiByteToWideChar(param_7,1,local_10,(int)local_1c,param_5,(int)param_6);
      }
      if (iVar1 == 0) goto LAB_10018a35;
    }
    else if (param_6 != (void *)0x0) {
      if ((int)param_6 < (int)local_1c) {
        local_1c = param_6;
      }
      _strncpy((char *)param_5,local_10,(size_t)local_1c);
    }
    FUN_10011060(lpMultiByteStr,2);
    FUN_10011060(local_10,2);
  }
  return;
}



/* ==== FUN_10018a60 @ 10018a60 ==== 
 * signature: int __cdecl FUN_10018a60(short * param_1, int param_2)
 * body: 10018a60-10018ab5
 */

int __cdecl FUN_10018a60(short *param_1,int param_2)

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



/* ==== FUN_10018ac0 @ 10018ac0 ==== 
 * signature: undefined __cdecl FUN_10018ac0(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 10018ac0-10018d83
 */

void __cdecl
FUN_10018ac0(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR local_c;
  
  if (DAT_1003c288 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return;
      }
      DAT_1003c288 = 2;
    }
    else {
      DAT_1003c288 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_10018d90(param_3,param_4);
  }
  if (DAT_1003c288 == 2) {
    LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return;
  }
  if (DAT_1003c288 != 1) {
    return;
  }
  local_c = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1003c280;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,(LPWSTR)0x0,0)
  ;
  if (iVar1 == 0) {
    return;
  }
  lpWideCharStr = (LPCWSTR)FUN_100105d0((void *)(iVar1 << 1),2,0x10029f04,0x174);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      local_c = (LPCWSTR)FUN_100105d0((void *)(iVar2 << 1),2,0x10029f04,0x198);
      if ((local_c == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,local_c,iVar2), iVar1 == 0))
      goto LAB_10018d62;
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
      if (param_6 == 0) goto LAB_10018d41;
      if (param_6 < iVar2) goto LAB_10018d62;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_10018d41:
      FUN_10011060(lpWideCharStr,2);
      FUN_10011060(local_c,2);
      return;
    }
  }
LAB_10018d62:
  FUN_10011060(lpWideCharStr,2);
  FUN_10011060(local_c,2);
  return;
}



/* ==== FUN_10018d90 @ 10018d90 ==== 
 * signature: int __cdecl FUN_10018d90(char * param_1, int param_2)
 * body: 10018d90-10018ddf
 */

int __cdecl FUN_10018d90(char *param_1,int param_2)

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



/* ==== FUN_10018de0 @ 10018de0 ==== 
 * signature: undefined __cdecl FUN_10018de0(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 10018de0-10018fef
 */

void __cdecl
FUN_10018de0(DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int cbMultiByte;
  LPCSTR lpMultiByteStr;
  int iVar2;
  LPWORD local_10;
  WORD local_8 [2];
  
  if (DAT_1003c28c == 0) {
    BVar1 = GetStringTypeW(1,L"",1,local_8);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,local_8);
      if (BVar1 == 0) {
        return;
      }
      DAT_1003c28c = 2;
    }
    else {
      DAT_1003c28c = 1;
    }
  }
  if (DAT_1003c28c == 1) {
    GetStringTypeW(param_1,param_2,param_3,param_4);
  }
  else if (DAT_1003c28c == 2) {
    local_10 = (LPWORD)0x0;
    if (param_5 == 0) {
      param_5 = DAT_1003c280;
    }
    cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                      (LPBOOL)0x0);
    if ((cbMultiByte != 0) &&
       (lpMultiByteStr = __calloc_dbg(1,cbMultiByte,2,0x10029f18,0x78),
       lpMultiByteStr != (LPCSTR)0x0)) {
      iVar2 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar2 != 0) &&
         (local_10 = (LPWORD)FUN_100105d0((void *)(cbMultiByte * 2 + 2),2,0x10029f18,0x83),
         local_10 != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_1003c270;
        }
        local_10[param_3] = 0xffff;
        local_10[param_3 + -1] = 0xffff;
        GetStringTypeA(param_6,param_1,lpMultiByteStr,cbMultiByte,local_10);
        if ((local_10[param_3 + -1] != 0xffff) && (local_10[param_3] == 0xffff)) {
          FUN_10016190((undefined4 *)param_4,(undefined4 *)local_10,param_3 << 1);
        }
      }
      FUN_10011060(lpMultiByteStr,2);
      FUN_10011060(local_10,2);
    }
  }
  return;
}



/* ==== FUN_10018ff0 @ 10018ff0 ==== 
 * signature: undefined __cdecl FUN_10018ff0(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 10018ff0-10019157
 */

void __cdecl
FUN_10018ff0(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR local_14;
  WORD local_8 [2];
  
  if (DAT_1003c290 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,local_8);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,local_8);
      if (BVar1 == 0) {
        return;
      }
      DAT_1003c290 = 2;
    }
    else {
      DAT_1003c290 = 1;
    }
  }
  if (DAT_1003c290 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_1003c270;
    }
    GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  }
  else if (DAT_1003c290 == 1) {
    local_14 = (LPCWSTR)0x0;
    if (param_5 == 0) {
      param_5 = DAT_1003c280;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (((iVar2 != 0) &&
        (local_14 = (LPCWSTR)__calloc_dbg(2,iVar2,2,0x10029f18,0x10e), local_14 != (LPCWSTR)0x0)) &&
       (iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,local_14,iVar2), iVar2 != 0)) {
      GetStringTypeW(param_1,local_14,iVar2,param_4);
    }
    FUN_10011060(local_14,2);
  }
  return;
}



/* ==== FUN_10019160 @ 10019160 ==== 
 * signature: int __cdecl FUN_10019160(short * param_1)
 * body: 10019160-1001918f
 */

int __cdecl FUN_10019160(short *param_1)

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



/* ==== FUN_10019190 @ 10019190 ==== 
 * signature: uint __fastcall FUN_10019190(void * param_1)
 * body: 10019190-10019371
 */

uint __fastcall FUN_10019190(void *param_1)

{
  int local_10;
  uint local_c;
  undefined4 *local_8;
  
  local_c = 0xffffffff;
  FUN_10016f50(param_1,0x12);
  local_10 = 0;
  do {
    if (0x3f < local_10) {
LAB_10019360:
      FUN_10016ff0(0x12);
      return local_c;
    }
    if ((&DAT_1003d7c0)[local_10] == 0) {
      local_8 = (undefined4 *)FUN_100105d0((void *)0x480,2,0x10029f24,0x79);
      if (local_8 != (undefined4 *)0x0) {
        (&DAT_1003d7c0)[local_10] = local_8;
        DAT_1003d8fc = DAT_1003d8fc + 0x20;
        for (; local_8 < (undefined4 *)((&DAT_1003d7c0)[local_10] + 0x480); local_8 = local_8 + 9) {
          *(undefined1 *)(local_8 + 1) = 0;
          *local_8 = 0xffffffff;
          *(undefined1 *)((int)local_8 + 5) = 10;
          local_8[2] = 0;
        }
        local_c = local_10 << 5;
        FUN_10019680(local_c);
      }
      goto LAB_10019360;
    }
    for (local_8 = (undefined4 *)(&DAT_1003d7c0)[local_10];
        local_8 < (undefined4 *)((&DAT_1003d7c0)[local_10] + 0x480); local_8 = local_8 + 9) {
      if ((*(byte *)(local_8 + 1) & 1) == 0) {
        if (local_8[2] == 0) {
          FUN_10016f50(local_8,0x11);
          if (local_8[2] == 0) {
            InitializeCriticalSection((LPCRITICAL_SECTION)(local_8 + 3));
            local_8[2] = local_8[2] + 1;
          }
          FUN_10016ff0(0x11);
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(local_8 + 3));
        if ((*(byte *)(local_8 + 1) & 1) == 0) {
          *local_8 = 0xffffffff;
          local_c = local_10 * 0x20 + ((int)local_8 - (&DAT_1003d7c0)[local_10]) / 0x24;
          break;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(local_8 + 3));
      }
    }
    if (local_c != 0xffffffff) goto LAB_10019360;
    local_10 = local_10 + 1;
  } while( true );
}



/* ==== __set_osfhnd @ 10019380 ==== 
 * signature: int __cdecl __set_osfhnd(int param_1, intptr_t param_2)
 * body: 10019380-10019436
 * note: Library Function - Single Match  __set_osfhnd  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2003 Debug */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int iVar1;
  DWORD *pDVar2;
  
  if (((uint)param_1 < DAT_1003d8fc) &&
     (*(int *)((&DAT_1003d7c0)[param_1 >> 5] + (param_1 & 0x1fU) * 0x24) == -1)) {
    if (DAT_1003be38 == 1) {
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
    *(intptr_t *)((&DAT_1003d7c0)[param_1 >> 5] + (param_1 & 0x1fU) * 0x24) = param_2;
    iVar1 = 0;
  }
  else {
    pDVar2 = FUN_100197e0();
    *pDVar2 = 9;
    pDVar2 = FUN_100197f0();
    *pDVar2 = 0;
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_10019440 @ 10019440 ==== 
 * signature: undefined4 __cdecl FUN_10019440(uint param_1)
 * body: 10019440-10019517
 */

undefined4 __cdecl FUN_10019440(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  int iVar3;
  
  if (((param_1 < DAT_1003d8fc) &&
      (iVar3 = (int)param_1 >> 5,
      (*(byte *)((&DAT_1003d7c0)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) &&
     (*(int *)((&DAT_1003d7c0)[iVar3] + (param_1 & 0x1f) * 0x24) != -1)) {
    if (DAT_1003be38 == 1) {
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
    *(undefined4 *)((&DAT_1003d7c0)[iVar3] + (param_1 & 0x1f) * 0x24) = 0xffffffff;
    uVar1 = 0;
  }
  else {
    pDVar2 = FUN_100197e0();
    *pDVar2 = 9;
    pDVar2 = FUN_100197f0();
    *pDVar2 = 0;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ==== FUN_10019520 @ 10019520 ==== 
 * signature: undefined4 __cdecl FUN_10019520(uint param_1)
 * body: 10019520-10019585
 */

undefined4 __cdecl FUN_10019520(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_1003d8fc) &&
     ((*(byte *)((&DAT_1003d7c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    uVar2 = *(undefined4 *)((&DAT_1003d7c0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  else {
    pDVar1 = FUN_100197e0();
    *pDVar1 = 9;
    pDVar1 = FUN_100197f0();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_10019590 @ 10019590 ==== 
 * signature: uint __cdecl FUN_10019590(HANDLE param_1, uint param_2)
 * body: 10019590-1001967b
 */

uint __cdecl FUN_10019590(HANDLE param_1,uint param_2)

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
    _Filehandle = FUN_10019190(extraout_ECX);
    if (_Filehandle == 0xffffffff) {
      pDVar2 = FUN_100197e0();
      *pDVar2 = 0x18;
      pDVar2 = FUN_100197f0();
      *pDVar2 = 0;
      _Filehandle = 0xffffffff;
    }
    else {
      __set_osfhnd(_Filehandle,(intptr_t)param_1);
      *(byte *)((&DAT_1003d7c0)[(int)_Filehandle >> 5] + 4 + (_Filehandle & 0x1f) * 0x24) =
           local_10 | 1;
      __unlock_fhandle(_Filehandle);
    }
  }
  return _Filehandle;
}



/* ==== FUN_10019680 @ 10019680 ==== 
 * signature: undefined __cdecl FUN_10019680(uint param_1)
 * body: 10019680-10019705
 */

void __cdecl FUN_10019680(uint param_1)

{
  int iVar1;
  void *this;
  
  this = (void *)((param_1 & 0x1f) * 0x24);
  iVar1 = (&DAT_1003d7c0)[(int)param_1 >> 5];
  if (*(int *)((int)this + iVar1 + 8) == 0) {
    FUN_10016f50(this,0x11);
    if (*(int *)((int)this + iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + iVar1 + 0xc));
      *(int *)((int)this + iVar1 + 8) = *(int *)((int)this + iVar1 + 8) + 1;
    }
    FUN_10016ff0(0x11);
  }
  EnterCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_1003d7c0)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



/* ==== __unlock_fhandle @ 10019710 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10019710-10019735
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 2003 Debug */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_1003d7c0)[_Filehandle >> 5] + 0xc + (_Filehandle & 0x1fU) * 0x24));
  return;
}



/* ==== __dosmaperr @ 10019740 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10019740-100197d0
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 2003 Debug */

void __cdecl __dosmaperr(ulong param_1)

{
  DWORD *pDVar1;
  uint local_8;
  
  pDVar1 = FUN_100197f0();
  *pDVar1 = param_1;
  local_8 = 0;
  while( true ) {
    if (0x2c < local_8) {
      if ((param_1 < 0x13) || (0x24 < param_1)) {
        if ((param_1 < 0xbc) || (0xca < param_1)) {
          pDVar1 = FUN_100197e0();
          *pDVar1 = 0x16;
        }
        else {
          pDVar1 = FUN_100197e0();
          *pDVar1 = 8;
        }
      }
      else {
        pDVar1 = FUN_100197e0();
        *pDVar1 = 0xd;
      }
      return;
    }
    if (param_1 == *(ulong *)(&DAT_10030b08 + local_8 * 8)) break;
    local_8 = local_8 + 1;
  }
  pDVar1 = FUN_100197e0();
  *pDVar1 = *(DWORD *)(&DAT_10030b0c + local_8 * 8);
  return;
}



/* ==== FUN_100197e0 @ 100197e0 ==== 
 * signature: DWORD * __stdcall FUN_100197e0(void)
 * body: 100197e0-100197ec
 */

DWORD * FUN_100197e0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10010010();
  return pDVar1 + 2;
}



/* ==== FUN_100197f0 @ 100197f0 ==== 
 * signature: DWORD * __stdcall FUN_100197f0(void)
 * body: 100197f0-100197fc
 */

DWORD * FUN_100197f0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10010010();
  return pDVar1 + 3;
}



/* ==== FUN_10019800 @ 10019800 ==== 
 * signature: int __fastcall FUN_10019800(void * param_1)
 * body: 10019800-100198d9
 */

int __fastcall FUN_10019800(void *param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_10016f50(param_1,2);
  for (local_c = 3; local_c < DAT_1003d780; local_c = local_c + 1) {
    if (*(int *)(DAT_1003c438 + local_c * 4) != 0) {
      if ((*(uint *)(*(int *)(DAT_1003c438 + local_c * 4) + 0xc) & 0x83) != 0) {
        iVar1 = FUN_1001be60(*(undefined ***)(DAT_1003c438 + local_c * 4));
        if (iVar1 != -1) {
          local_8 = local_8 + 1;
        }
      }
      if (0x13 < local_c) {
        DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1003c438 + local_c * 4) + 0x20));
        FUN_10011060(*(void **)(DAT_1003c438 + local_c * 4),2);
        *(undefined4 *)(DAT_1003c438 + local_c * 4) = 0;
      }
    }
  }
  FUN_10016ff0(2);
  return local_8;
}



/* ==== FUN_100198e0 @ 100198e0 ==== 
 * signature: int __thiscall FUN_100198e0(void * this, undefined * * param_1)
 * body: 100198e0-10019923
 */

int __thiscall FUN_100198e0(void *this,undefined **param_1)

{
  int iVar1;
  
  if (param_1 == (undefined **)0x0) {
    iVar1 = FUN_10019a50(this,0);
  }
  else {
    FUN_10017010(this,param_1);
    iVar1 = FUN_10019930((int *)param_1);
    FUN_10017080(param_1);
  }
  return iVar1;
}



/* ==== FUN_10019930 @ 10019930 ==== 
 * signature: int __cdecl FUN_10019930(int * param_1)
 * body: 10019930-10019970
 */

int __cdecl FUN_10019930(int *param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_10019980(param_1);
  if (iVar1 == 0) {
    if ((param_1[3] & 0x4000U) == 0) {
      iVar1 = 0;
    }
    else {
      DVar2 = FUN_1001bfb0(param_1[4]);
      iVar1 = -(uint)(DVar2 != 0);
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_10019980 @ 10019980 ==== 
 * signature: undefined4 __cdecl FUN_10019980(int * param_1)
 * body: 10019980-10019a36
 */

undefined4 __cdecl FUN_10019980(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if ((((param_1[3] & 3U) == 2) && ((param_1[3] & 0x108U) != 0)) &&
     (uVar2 = *param_1 - param_1[2], 0 < (int)uVar2)) {
    uVar1 = FUN_10013cb0(param_1[4],(char *)param_1[2],uVar2);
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



/* ==== FUN_10019a40 @ 10019a40 ==== 
 * signature: undefined __fastcall FUN_10019a40(void * param_1)
 * body: 10019a40-10019a4e
 */

void __fastcall FUN_10019a40(void *param_1)

{
  FUN_10019a50(param_1,1);
  return;
}



/* ==== FUN_10019a50 @ 10019a50 ==== 
 * signature: int __thiscall FUN_10019a50(void * this, int param_1)
 * body: 10019a50-10019b8e
 */

int __thiscall FUN_10019a50(void *this,int param_1)

{
  void *this_00;
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  FUN_10016f50(this,2);
  for (local_10 = 0; local_10 < DAT_1003d780; local_10 = local_10 + 1) {
    if ((*(int *)(DAT_1003c438 + local_10 * 4) != 0) &&
       ((*(uint *)(*(int *)(DAT_1003c438 + local_10 * 4) + 0xc) & 0x83) != 0)) {
      this_00 = *(void **)(DAT_1003c438 + local_10 * 4);
      FUN_10017050(this_00,local_10,(int)this_00);
      if ((*(uint *)(*(int *)(DAT_1003c438 + local_10 * 4) + 0xc) & 0x83) != 0) {
        if (param_1 == 1) {
          iVar1 = FUN_10019930(*(int **)(DAT_1003c438 + local_10 * 4));
          if (iVar1 != -1) {
            local_8 = local_8 + 1;
          }
        }
        else if (((param_1 == 0) &&
                 ((*(uint *)(*(int *)(DAT_1003c438 + local_10 * 4) + 0xc) & 2) != 0)) &&
                (iVar1 = FUN_10019930(*(int **)(DAT_1003c438 + local_10 * 4)), iVar1 == -1)) {
          local_c = -1;
        }
      }
      FUN_100170c0(local_10,*(int *)(DAT_1003c438 + local_10 * 4));
    }
  }
  FUN_10016ff0(2);
  if (param_1 == 1) {
    local_c = local_8;
  }
  return local_c;
}



/* ==== FUN_10019b90 @ 10019b90 ==== 
 * signature: uint * __thiscall FUN_10019b90(void * this, int param_1, uint * param_2)
 * body: 10019b90-10019f7e
 */

uint * __thiscall FUN_10019b90(void *this,int param_1,uint *param_2)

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
    FUN_10016f50(this,0x13);
    local_8 = 1;
    DAT_1003c424 = DAT_1003c424 + 1;
    while (DAT_1003c434 != 0) {
      Sleep(1);
    }
    if (param_1 == 0) {
      local_18 = 1;
      local_10 = 0;
      if (param_2 == (uint *)0x0) {
        local_c = FUN_1001a110();
      }
      else if ((((char)*param_2 == 'L') && (*(char *)((int)param_2 + 1) == 'C')) &&
              (*(char *)((int)param_2 + 2) == '_')) {
        local_a0 = param_2;
        do {
          pcVar1 = _strpbrk((char *)local_a0,"=;");
          if (((pcVar1 == (char *)0x0) || (sVar4 = (int)pcVar1 - (int)local_a0, sVar4 == 0)) ||
             (*pcVar1 == ';')) {
            if (local_8 != 0) {
              FUN_10016ff0(0x13);
              DAT_1003c424 = DAT_1003c424 + -1;
            }
            return (uint *)0x0;
          }
          local_14 = 1;
          while ((local_14 < 6 &&
                 ((iVar2 = _strncmp(*(char **)(local_14 * 0xc + 0x10030c78),(char *)local_a0,sVar4),
                  iVar2 != 0 ||
                  (sVar3 = _strlen(*(char **)(local_14 * 0xc + 0x10030c78)), sVar4 != sVar3))))) {
            local_14 = local_14 + 1;
          }
          pcVar1 = pcVar1 + 1;
          sVar4 = _strcspn(pcVar1,";");
          if ((sVar4 == 0) && (*pcVar1 != ';')) {
            if (local_8 != 0) {
              FUN_10016ff0(0x13);
              DAT_1003c424 = DAT_1003c424 + -1;
            }
            return (uint *)0x0;
          }
          if (local_14 < 6) {
            _strncpy((char *)local_9c,pcVar1,sVar4);
            *(undefined1 *)((int)local_9c + sVar4) = 0;
            iVar2 = FUN_10019f80(local_14,local_9c);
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
          local_b0 = FUN_1001a110();
        }
        local_c = local_b0;
      }
      else {
        local_c = FUN_1001a210(param_2,local_9c,(undefined4 *)0x0,(undefined4 *)0x0);
        if (local_c != (uint *)0x0) {
          for (local_14 = 0; local_14 < 6; local_14 = local_14 + 1) {
            if (local_14 != 0) {
              iVar2 = _strcmp((char *)local_9c,(&DAT_10030c7c)[local_14 * 3]);
              if (iVar2 == 0) {
                local_10 = local_10 + 1;
              }
              else {
                iVar2 = FUN_10019f80(local_14,local_9c);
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
              local_b4 = FUN_1001a110();
            }
            local_c = local_b4;
          }
          else {
            local_c = FUN_1001a110();
            FUN_10011060(DAT_10030c7c,2);
            DAT_10030c7c = (void *)0x0;
          }
        }
      }
    }
    else {
      if (param_2 == (uint *)0x0) {
        local_ac = (&DAT_10030c7c)[param_1 * 3];
      }
      else {
        local_ac = (uint *)FUN_10019f80(param_1,param_2);
      }
      local_c = local_ac;
    }
    if (local_8 != 0) {
      FUN_10016ff0(0x13);
      DAT_1003c424 = DAT_1003c424 + -1;
    }
  }
  return local_c;
}



/* ==== FUN_10019f80 @ 10019f80 ==== 
 * signature: undefined4 __cdecl FUN_10019f80(int param_1, uint * param_2)
 * body: 10019f80-1001a100
 */

undefined4 __cdecl FUN_10019f80(int param_1,uint *param_2)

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
  
  puVar1 = FUN_1001a210(param_2,local_a0,local_ac,&local_a4);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar6 = 0x134;
    pcVar5 = "setlocal.c";
    uVar4 = 2;
    sVar3 = _strlen((char *)local_a0);
    local_c = (uint *)FUN_100105d0((void *)(sVar3 + 1),uVar4,(int)pcVar5,iVar6);
    if (local_c == (uint *)0x0) {
      uVar2 = 0;
    }
    else {
      local_10 = (undefined *)(&DAT_10030c7c)[param_1 * 3];
      local_8 = *(undefined4 *)(&DAT_1003c268 + param_1 * 4);
      FUN_1000c150(local_18,(undefined4 *)(&DAT_1003c2c0 + param_1 * 6),6);
      local_1c = DAT_1003c280;
      puVar1 = FUN_1000bfb0(local_c,local_a0);
      (&DAT_10030c7c)[param_1 * 3] = puVar1;
      *(uint *)(&DAT_1003c268 + param_1 * 4) = local_ac[0] & 0xffff;
      FUN_1000c150((undefined4 *)(&DAT_1003c2c0 + param_1 * 6),local_ac,6);
      if (param_1 == 2) {
        DAT_1003c280 = local_a4;
      }
      iVar6 = (**(code **)(&DAT_10030c80 + param_1 * 0xc))();
      if (iVar6 == 0) {
        if (local_10 != &DAT_10030c70) {
          FUN_10011060(local_10,2);
        }
        uVar2 = (&DAT_10030c7c)[param_1 * 3];
      }
      else {
        (&DAT_10030c7c)[param_1 * 3] = local_10;
        FUN_10011060(local_c,2);
        *(undefined4 *)(&DAT_1003c268 + param_1 * 4) = local_8;
        DAT_1003c280 = local_1c;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* ==== FUN_1001a110 @ 1001a110 ==== 
 * signature: uint * __stdcall FUN_1001a110(void)
 * body: 1001a110-1001a20f
 */

uint * FUN_1001a110(void)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int local_8;
  
  bVar1 = true;
  if (DAT_10030c7c == (uint *)0x0) {
    DAT_10030c7c = (uint *)FUN_100105d0((void *)0x351,2,0x10029f78,0x166);
  }
  *(undefined1 *)DAT_10030c7c = 0;
  for (local_8 = 1; __strcats(DAT_10030c7c,3), local_8 < 5; local_8 = local_8 + 1) {
    FUN_1000bfc0(DAT_10030c7c,(uint *)&DAT_10029f70);
    iVar2 = _strcmp((char *)(&DAT_10030c7c)[local_8 * 3],(char *)(&DAT_10030c7c)[(local_8 + 1) * 3])
    ;
    if (iVar2 != 0) {
      bVar1 = false;
    }
  }
  puVar3 = DAT_10030c7c;
  if (bVar1) {
    FUN_10011060(DAT_10030c7c,2);
    DAT_10030c7c = (uint *)0x0;
    puVar3 = (uint *)PTR_DAT_10030c94;
  }
  return puVar3;
}



/* ==== FUN_1001a210 @ 1001a210 ==== 
 * signature: uint * __cdecl FUN_1001a210(uint * param_1, uint * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1001a210-1001a393
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl FUN_1001a210(uint *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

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
    iVar1 = _strcmp(&DAT_10030d48,(char *)param_1);
    if ((iVar1 != 0) && (iVar1 = _strcmp(&DAT_10030cc0,(char *)param_1), iVar1 != 0)) {
      iVar1 = FUN_1001a400((char *)local_8c,(char *)param_1);
      if (iVar1 != 0) {
        return (uint *)0x0;
      }
      iVar1 = FUN_1001d7d0((char *)local_8c,(undefined2 *)&DAT_1003c294,(int)local_8c);
      if (iVar1 == 0) {
        return (uint *)0x0;
      }
      _DAT_1003c29c = (uint)DAT_1003c298;
      ___lc_lctostr((uint *)&DAT_10030d48,local_8c);
      if ((char)*param_1 == '\0') {
        FUN_1000bfb0((uint *)&DAT_10030cc0,(uint *)&DAT_10030d48);
      }
      else {
        FUN_1000bfb0((uint *)&DAT_10030cc0,param_1);
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      FUN_1000c150(param_3,(undefined4 *)&DAT_1003c294,6);
    }
    if (param_4 != (undefined4 *)0x0) {
      FUN_1000c150(param_4,(undefined4 *)&DAT_1003c29c,4);
    }
    FUN_1000bfb0(param_2,(uint *)&DAT_10030d48);
    param_2 = (uint *)&DAT_10030d48;
  }
  return param_2;
}



/* ==== FUN_1001a3a0 @ 1001a3a0 ==== 
 * signature: undefined4 __stdcall FUN_1001a3a0(void)
 * body: 1001a3a0-1001a3a6
 */

undefined4 FUN_1001a3a0(void)

{
  return 0;
}



/* ==== __strcats @ 1001a3b0 ==== 
 * signature: undefined __cdecl __strcats(uint * param_1, int param_2)
 * body: 1001a3b0-1001a3fe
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
    FUN_1000bfc0(param_1,(uint *)*local_8);
    local_8 = local_8 + 1;
  }
  return;
}



/* ==== FUN_1001a400 @ 1001a400 ==== 
 * signature: undefined4 __cdecl FUN_1001a400(char * param_1, char * param_2)
 * body: 1001a400-1001a55c
 */

undefined4 __cdecl FUN_1001a400(char *param_1,char *param_2)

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
    FUN_1000bfb0((uint *)(param_1 + 0x80),(uint *)(param_2 + 1));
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



/* ==== ___lc_lctostr @ 1001a560 ==== 
 * signature: undefined __cdecl ___lc_lctostr(uint * param_1, uint * param_2)
 * body: 1001a560-1001a5c4
 * note: Library Function - Single Match  ___lc_lctostr  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    ___lc_lctostr
   
   Library: Visual Studio 2003 Debug */

void __cdecl ___lc_lctostr(uint *param_1,uint *param_2)

{
  FUN_1000bfb0(param_1,param_2);
  if ((char)param_2[0x10] != '\0') {
    __strcats(param_1,2);
  }
  if ((char)param_2[0x20] != '\0') {
    __strcats(param_1,2);
  }
  return;
}



/* ==== ___addl @ 1001a5d0 ==== 
 * signature: undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
 * body: 1001a5d0-1001a60d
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



/* ==== ___add_12 @ 1001a610 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 1001a610-1001a6bc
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



/* ==== ___shl_12 @ 1001a6c0 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 1001a6c0-1001a71f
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



/* ==== ___shr_12 @ 1001a720 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 1001a720-1001a782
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



/* ==== FUN_1001a790 @ 1001a790 ==== 
 * signature: undefined __cdecl FUN_1001a790(char * param_1, int param_2, uint * param_3)
 * body: 1001a790-1001a8ca
 */

void __cdecl FUN_1001a790(char *param_1,int param_2,uint *param_3)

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



/* ==== FUN_1001a8d0 @ 1001a8d0 ==== 
 * signature: uint __cdecl FUN_1001a8d0(undefined2 * param_1, undefined4 * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 1001a8d0-1001b2e9
 */

uint __cdecl
FUN_1001a8d0(undefined2 *param_1,undefined4 *param_2,byte *param_3,int param_4,int param_5,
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
          FUN_1001a790(local_3c,local_74,(uint *)&local_64);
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
              FUN_1001e9d0((int *)&local_64,local_18,param_4);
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
        if (bVar1 == DAT_1002e954) {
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
        if (bVar1 == DAT_1002e954) {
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
        if (bVar1 == DAT_1002e954) {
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
        if (DAT_1002e950 < 2) {
          local_94 = *(ushort *)(PTR_DAT_1002e738 + (local_40 & 0xff) * 2) & 4;
        }
        else {
          local_94 = FUN_10015430(local_40 & 0xff,4);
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
      if ((byte)local_40 == DAT_1002e954) {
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
        if (DAT_1002e950 < 2) {
          local_9c = *(ushort *)(PTR_DAT_1002e738 + (local_40 & 0xff) * 2) & 4;
        }
        else {
          local_9c = FUN_10015430(local_40 & 0xff,4);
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
      if (DAT_1002e950 < 2) {
        local_a4 = *(ushort *)(PTR_DAT_1002e738 + (uint)bVar1 * 2) & 4;
        local_8 = pbVar3;
      }
      else {
        local_8 = pbVar3;
        local_a4 = FUN_10015430((uint)bVar1,4);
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
        if (DAT_1002e950 < 2) {
          local_b0 = *(ushort *)(PTR_DAT_1002e738 + (local_40 & 0xff) * 2) & 4;
        }
        else {
          local_b0 = FUN_10015430(local_40 & 0xff,4);
        }
        if (local_b0 == 0) goto LAB_1001aff7;
        local_80 = local_80 * 10 + -0x30 + (int)(char)(byte)local_40;
        if (0x1450 < local_80) break;
        local_40 = CONCAT31(local_40._1_3_,*local_8);
        local_8 = local_8 + 1;
      }
      local_80 = 0x1451;
LAB_1001aff7:
      local_18 = local_80;
      while( true ) {
        if (DAT_1002e950 < 2) {
          local_b4 = *(ushort *)(PTR_DAT_1002e738 + (local_40 & 0xff) * 2) & 4;
        }
        else {
          local_b4 = FUN_10015430(local_40 & 0xff,4);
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



/* ==== FUN_1001b410 @ 1001b410 ==== 
 * signature: uint __cdecl FUN_1001b410(undefined4 * param_1, undefined4 * param_2, byte * param_3, int param_4)
 * body: 1001b410-1001b45e
 */

uint __cdecl FUN_1001b410(undefined4 *param_1,undefined4 *param_2,byte *param_3,int param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  uint local_18;
  ushort local_10 [6];
  
  local_18 = FUN_1001a8d0(local_10,param_2,param_3,param_4,0,0,0);
  bVar1 = FUN_10015d30(local_10,param_1);
  if (CONCAT31(extraout_var,bVar1) == 1) {
    local_18 = local_18 | 2;
  }
  return local_18;
}



/* ==== FUN_1001b460 @ 1001b460 ==== 
 * signature: undefined4 __cdecl FUN_1001b460(int param_1, uint param_2, ushort param_3, int param_4, uint param_5, short * param_6)
 * body: 1001b460-1001b975
 */

undefined4 __cdecl
FUN_1001b460(int param_1,uint param_2,ushort param_3,int param_4,uint param_5,short *param_6)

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
          FUN_1000bfb0((uint *)(param_6 + 2),(uint *)"1#INF");
          *(undefined1 *)((int)param_6 + 3) = 5;
        }
        else {
          FUN_1000bfb0((uint *)(param_6 + 2),(uint *)"1#QNAN");
          *(undefined1 *)((int)param_6 + 3) = 6;
        }
      }
      else {
        FUN_1000bfb0((uint *)(param_6 + 2),(uint *)"1#IND");
        *(undefined1 *)((int)param_6 + 3) = 5;
      }
    }
    else {
      FUN_1000bfb0((uint *)(param_6 + 2),(uint *)"1#SNAN");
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
    FUN_1001e9d0((int *)&local_3c,-(int)local_60,1);
    if (0x3ffe < CONCAT11(cStack_31,local_32)) {
      local_60 = local_60 + 1;
      FUN_1001e580((int *)&local_3c,(int *)&local_58);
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



/* ==== FUN_1001b980 @ 1001b980 ==== 
 * signature: int __cdecl FUN_1001b980(uint param_1, char * param_2, DWORD param_3)
 * body: 1001b980-1001ba01
 */

int __cdecl FUN_1001b980(uint param_1,char *param_2,DWORD param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if ((param_1 < DAT_1003d8fc) &&
     ((*(byte *)((&DAT_1003d7c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10019680(param_1);
    iVar2 = FUN_1001ba10(param_1,param_2,param_3);
    __unlock_fhandle(param_1);
  }
  else {
    pDVar1 = FUN_100197e0();
    *pDVar1 = 9;
    pDVar1 = FUN_100197f0();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== FUN_1001ba10 @ 1001ba10 ==== 
 * signature: int __cdecl FUN_1001ba10(uint param_1, char * param_2, DWORD param_3)
 * body: 1001ba10-1001be54
 */

int __cdecl FUN_1001ba10(uint param_1,char *param_2,DWORD param_3)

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
     (*(byte *)((&DAT_1003d7c0)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 2) != 0)) {
    local_1c = 0;
  }
  else {
    if (((*(byte *)((&DAT_1003d7c0)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 0x48) != 0) &&
       (*(char *)((&DAT_1003d7c0)[iVar3] + 5 + (param_1 & 0x1f) * 0x24) != '\n')) {
      *param_2 = *(char *)((&DAT_1003d7c0)[iVar3] + 5 + (param_1 & 0x1f) * 0x24);
      local_18 = param_2 + 1;
      local_1c = 1;
      param_3 = param_3 - 1;
      *(undefined1 *)((&DAT_1003d7c0)[iVar3] + 5 + (param_1 & 0x1f) * 0x24) = 10;
    }
    BVar1 = ReadFile(*(HANDLE *)((&DAT_1003d7c0)[iVar3] + (param_1 & 0x1f) * 0x24),local_18,param_3,
                     &local_14,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      local_c = GetLastError();
      if (local_c == 5) {
        pDVar2 = FUN_100197e0();
        *pDVar2 = 9;
        pDVar2 = FUN_100197f0();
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
      if (((int)*(char *)((&DAT_1003d7c0)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 0x80U) != 0) {
        if ((local_14 == 0) || (*param_2 != '\n')) {
          *(byte *)((&DAT_1003d7c0)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) =
               *(byte *)((&DAT_1003d7c0)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 0xfb;
        }
        else {
          *(byte *)((&DAT_1003d7c0)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) =
               *(byte *)((&DAT_1003d7c0)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) | 4;
        }
        local_10 = param_2;
        local_8 = param_2;
        while (local_8 < param_2 + local_1c) {
          if (*local_8 == '\x1a') {
            if ((*(byte *)((&DAT_1003d7c0)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 0x40) == 0) {
              *(byte *)((&DAT_1003d7c0)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) =
                   *(byte *)((&DAT_1003d7c0)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) | 2;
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
              BVar1 = ReadFile(*(HANDLE *)((&DAT_1003d7c0)[iVar3] + (param_1 & 0x1f) * 0x24),
                               local_20,1,&local_14,(LPOVERLAPPED)0x0);
              if (BVar1 == 0) {
                local_c = GetLastError();
              }
              if ((local_c == 0) && (local_14 != 0)) {
                if ((*(byte *)((&DAT_1003d7c0)[iVar3] + 4 + (param_1 & 0x1f) * 0x24) & 0x48) == 0) {
                  if ((local_10 == param_2) && (local_20[0] == '\n')) {
                    *local_10 = '\n';
                    local_10 = local_10 + 1;
                  }
                  else {
                    FUN_10013bf0(param_1,-1,1);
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
                    *(char *)((&DAT_1003d7c0)[iVar3] + 5 + (param_1 & 0x1f) * 0x24) = local_20[0];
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



/* ==== FUN_1001be60 @ 1001be60 ==== 
 * signature: undefined4 __cdecl FUN_1001be60(undefined * * param_1)
 * body: 1001be60-1001bee1
 */

undefined4 __cdecl FUN_1001be60(undefined **param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  if ((param_1 == (undefined **)0x0) &&
     (iVar2 = FUN_1000d960(2,0x10029fb4,0x3a,0,(byte *)"stream != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if (((uint)param_1[3] & 0x40) == 0) {
    FUN_10017010(param_1,param_1);
    local_8 = FUN_1001bef0((int *)param_1);
    FUN_10017080(param_1);
  }
  else {
    param_1[3] = (undefined *)0x0;
  }
  return local_8;
}



/* ==== FUN_1001bef0 @ 1001bef0 ==== 
 * signature: undefined4 __cdecl FUN_1001bef0(int * param_1)
 * body: 1001bef0-1001bfad
 */

undefined4 __cdecl FUN_1001bef0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  if ((param_1 == (int *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x10029fb4,0x77,0,(byte *)"str != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if ((param_1[3] & 0x83U) != 0) {
    local_8 = FUN_10019980(param_1);
    FUN_1001ebd0(param_1);
    iVar2 = FUN_1001eaa0(param_1[4]);
    if (iVar2 < 0) {
      local_8 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_10011060((void *)param_1[7],2);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return local_8;
}



/* ==== FUN_1001bfb0 @ 1001bfb0 ==== 
 * signature: DWORD __cdecl FUN_1001bfb0(uint param_1)
 * body: 1001bfb0-1001c081
 */

DWORD __cdecl FUN_1001bfb0(uint param_1)

{
  DWORD *pDVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD local_8;
  
  if ((DAT_1003d8fc <= param_1) ||
     ((*(byte *)((&DAT_1003d7c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) == 0)) {
    pDVar1 = FUN_100197e0();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  FUN_10019680(param_1);
  if ((*(byte *)((&DAT_1003d7c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0) {
    hFile = (HANDLE)FUN_10019520(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      local_8 = GetLastError();
    }
    else {
      local_8 = 0;
    }
    if (local_8 == 0) goto LAB_1001c06f;
    pDVar1 = FUN_100197f0();
    *pDVar1 = local_8;
  }
  pDVar1 = FUN_100197e0();
  *pDVar1 = 9;
  local_8 = 0xffffffff;
LAB_1001c06f:
  __unlock_fhandle(param_1);
  return local_8;
}



/* ==== ___init_time @ 1001c090 ==== 
 * signature: int __cdecl ___init_time(threadlocinfo * _LocInfo)
 * body: 1001c090-1001c16a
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
  
  if (DAT_1003c27c == 0) {
    PTR_PTR_100315fc = (undefined *)&PTR_DAT_10031550;
    ___free_lc_time(DAT_1003c2a0);
    FUN_10011060(DAT_1003c2a0,2);
    DAT_1003c2a0 = (int *)0x0;
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)__calloc_dbg(1,0xac,2,0x10029fc0,0x4c);
    if (piVar1 == (int *)0x0) {
      iVar2 = 1;
    }
    else {
      uVar3 = FUN_1001c170(piVar1);
      if (uVar3 == 0) {
        PTR_PTR_100315fc = (undefined *)piVar1;
        ___free_lc_time(DAT_1003c2a0);
        FUN_10011060(DAT_1003c2a0,2);
        iVar2 = 0;
        DAT_1003c2a0 = piVar1;
      }
      else {
        ___free_lc_time(piVar1);
        FUN_10011060(piVar1,2);
        iVar2 = 1;
      }
    }
  }
  return iVar2;
}



/* ==== FUN_1001c170 @ 1001c170 ==== 
 * signature: uint __cdecl FUN_1001c170(int * param_1)
 * body: 1001c170-1001c6f1
 */

uint __cdecl FUN_1001c170(int *param_1)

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
  
  uVar41 = (uint)DAT_1003c2de;
  uVar1 = (uint)DAT_1003c2e0;
  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = FUN_10020010(1,uVar41,0x31,param_1 + 1);
    uVar3 = FUN_10020010(1,uVar41,0x32,param_1 + 2);
    uVar4 = FUN_10020010(1,uVar41,0x33,param_1 + 3);
    uVar5 = FUN_10020010(1,uVar41,0x34,param_1 + 4);
    uVar6 = FUN_10020010(1,uVar41,0x35,param_1 + 5);
    uVar7 = FUN_10020010(1,uVar41,0x36,param_1 + 6);
    uVar8 = FUN_10020010(1,uVar41,0x37,param_1);
    uVar9 = FUN_10020010(1,uVar41,0x2a,param_1 + 8);
    uVar10 = FUN_10020010(1,uVar41,0x2b,param_1 + 9);
    uVar11 = FUN_10020010(1,uVar41,0x2c,param_1 + 10);
    uVar12 = FUN_10020010(1,uVar41,0x2d,param_1 + 0xb);
    uVar13 = FUN_10020010(1,uVar41,0x2e,param_1 + 0xc);
    uVar14 = FUN_10020010(1,uVar41,0x2f,param_1 + 0xd);
    uVar15 = FUN_10020010(1,uVar41,0x30,param_1 + 7);
    uVar16 = FUN_10020010(1,uVar41,0x44,param_1 + 0xe);
    uVar17 = FUN_10020010(1,uVar41,0x45,param_1 + 0xf);
    uVar18 = FUN_10020010(1,uVar41,0x46,param_1 + 0x10);
    uVar19 = FUN_10020010(1,uVar41,0x47,param_1 + 0x11);
    uVar20 = FUN_10020010(1,uVar41,0x48,param_1 + 0x12);
    uVar21 = FUN_10020010(1,uVar41,0x49,param_1 + 0x13);
    uVar22 = FUN_10020010(1,uVar41,0x4a,param_1 + 0x14);
    uVar23 = FUN_10020010(1,uVar41,0x4b,param_1 + 0x15);
    uVar24 = FUN_10020010(1,uVar41,0x4c,param_1 + 0x16);
    uVar25 = FUN_10020010(1,uVar41,0x4d,param_1 + 0x17);
    uVar26 = FUN_10020010(1,uVar41,0x4e,param_1 + 0x18);
    uVar27 = FUN_10020010(1,uVar41,0x4f,param_1 + 0x19);
    uVar28 = FUN_10020010(1,uVar41,0x38,param_1 + 0x1a);
    uVar29 = FUN_10020010(1,uVar41,0x39,param_1 + 0x1b);
    uVar30 = FUN_10020010(1,uVar41,0x3a,param_1 + 0x1c);
    uVar31 = FUN_10020010(1,uVar41,0x3b,param_1 + 0x1d);
    uVar32 = FUN_10020010(1,uVar41,0x3c,param_1 + 0x1e);
    uVar33 = FUN_10020010(1,uVar41,0x3d,param_1 + 0x1f);
    uVar34 = FUN_10020010(1,uVar41,0x3e,param_1 + 0x20);
    uVar35 = FUN_10020010(1,uVar41,0x3f,param_1 + 0x21);
    uVar36 = FUN_10020010(1,uVar41,0x40,param_1 + 0x22);
    uVar37 = FUN_10020010(1,uVar41,0x41,param_1 + 0x23);
    uVar38 = FUN_10020010(1,uVar41,0x42,param_1 + 0x24);
    uVar39 = FUN_10020010(1,uVar41,0x43,param_1 + 0x25);
    uVar40 = FUN_10020010(1,uVar41,0x28,param_1 + 0x26);
    uVar41 = FUN_10020010(1,uVar41,0x29,param_1 + 0x27);
    uVar42 = FUN_10020010(1,uVar1,0x1f,param_1 + 0x28);
    uVar43 = FUN_10020010(1,uVar1,0x20,param_1 + 0x29);
    uVar1 = FUN_1001ca10(uVar1,(int)param_1);
    uVar1 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12
            | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
            uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31
            | uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 |
            uVar41 | uVar42 | uVar43 | uVar1;
  }
  return uVar1;
}



/* ==== ___free_lc_time @ 1001c700 ==== 
 * signature: undefined __cdecl ___free_lc_time(undefined4 * param_1)
 * body: 1001c700-1001ca0a
 * note: Library Function - Single Match  ___free_lc_time  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    ___free_lc_time
   
   Library: Visual Studio 2003 Debug */

void __cdecl ___free_lc_time(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_10011060((void *)param_1[1],2);
    FUN_10011060((void *)param_1[2],2);
    FUN_10011060((void *)param_1[3],2);
    FUN_10011060((void *)param_1[4],2);
    FUN_10011060((void *)param_1[5],2);
    FUN_10011060((void *)param_1[6],2);
    FUN_10011060((void *)*param_1,2);
    FUN_10011060((void *)param_1[8],2);
    FUN_10011060((void *)param_1[9],2);
    FUN_10011060((void *)param_1[10],2);
    FUN_10011060((void *)param_1[0xb],2);
    FUN_10011060((void *)param_1[0xc],2);
    FUN_10011060((void *)param_1[0xd],2);
    FUN_10011060((void *)param_1[7],2);
    FUN_10011060((void *)param_1[0xe],2);
    FUN_10011060((void *)param_1[0xf],2);
    FUN_10011060((void *)param_1[0x10],2);
    FUN_10011060((void *)param_1[0x11],2);
    FUN_10011060((void *)param_1[0x12],2);
    FUN_10011060((void *)param_1[0x13],2);
    FUN_10011060((void *)param_1[0x14],2);
    FUN_10011060((void *)param_1[0x15],2);
    FUN_10011060((void *)param_1[0x16],2);
    FUN_10011060((void *)param_1[0x17],2);
    FUN_10011060((void *)param_1[0x18],2);
    FUN_10011060((void *)param_1[0x19],2);
    FUN_10011060((void *)param_1[0x1a],2);
    FUN_10011060((void *)param_1[0x1b],2);
    FUN_10011060((void *)param_1[0x1c],2);
    FUN_10011060((void *)param_1[0x1d],2);
    FUN_10011060((void *)param_1[0x1e],2);
    FUN_10011060((void *)param_1[0x1f],2);
    FUN_10011060((void *)param_1[0x20],2);
    FUN_10011060((void *)param_1[0x21],2);
    FUN_10011060((void *)param_1[0x22],2);
    FUN_10011060((void *)param_1[0x23],2);
    FUN_10011060((void *)param_1[0x24],2);
    FUN_10011060((void *)param_1[0x25],2);
    FUN_10011060((void *)param_1[0x26],2);
    FUN_10011060((void *)param_1[0x27],2);
    FUN_10011060((void *)param_1[0x28],2);
    FUN_10011060((void *)param_1[0x29],2);
    FUN_10011060((void *)param_1[0x2a],2);
  }
  return;
}



/* ==== FUN_1001ca10 @ 1001ca10 ==== 
 * signature: uint __cdecl FUN_1001ca10(LCID param_1, int param_2)
 * body: 1001ca10-1001cbc4
 */

uint __cdecl FUN_1001ca10(LCID param_1,int param_2)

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
  uVar3 = FUN_10020010(0,param_1,0x23,&local_c);
  uVar4 = FUN_10020010(0,param_1,0x25,&local_14);
  uVar5 = FUN_10020010(1,param_1,0x1e,(int *)&local_10);
  uVar5 = uVar3 | uVar4 | uVar5;
  if (uVar5 == 0) {
    uVar6 = FUN_100105d0((void *)0xd,2,0x10029fc0,0x107);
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
    FUN_10011060(local_10,2);
  }
  return uVar5;
}



/* ==== FUN_1001cbd0 @ 1001cbd0 ==== 
 * signature: undefined4 __stdcall FUN_1001cbd0(void)
 * body: 1001cbd0-1001ce75
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1001cbd0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = (uint)DAT_1003c2da;
  if (DAT_1003c278 == 0) {
    FUN_10011060(DAT_1003c2a4,2);
    FUN_10011060(DAT_1003c2a8,2);
    FUN_10011060(DAT_1003c2ac,2);
    DAT_1003c2a4 = (void *)0x0;
    DAT_1003c2a8 = (void *)0x0;
    DAT_1003c2ac = (char *)0x0;
    uVar5 = FUN_100105d0((void *)0x2,2,0x10029fcc,0x88);
    *(undefined4 *)PTR_PTR_10031638 = uVar5;
    if (*(int *)PTR_PTR_10031638 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      FUN_1000bfb0(*(uint **)PTR_PTR_10031638,(uint *)&DAT_10029f8c);
      uVar5 = FUN_100105d0((void *)0x2,2,0x10029fcc,0x8d);
      *(undefined4 *)(PTR_PTR_10031638 + 4) = uVar5;
      if (*(int *)(PTR_PTR_10031638 + 4) == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        **(undefined1 **)(PTR_PTR_10031638 + 4) = 0;
        uVar5 = FUN_100105d0((void *)0x2,2,0x10029fcc,0x92);
        *(undefined4 *)(PTR_PTR_10031638 + 8) = uVar5;
        if (*(int *)(PTR_PTR_10031638 + 8) == 0) {
          uVar5 = 0xffffffff;
        }
        else {
          **(undefined1 **)(PTR_PTR_10031638 + 8) = 0;
          DAT_1002e954 = **(undefined1 **)PTR_PTR_10031638;
          _DAT_1002e958 = 1;
          uVar5 = 0;
        }
      }
    }
  }
  else {
    iVar2 = FUN_10020010(1,uVar1,0xe,(int *)&DAT_1003c2a4);
    iVar3 = FUN_10020010(1,uVar1,0xf,(int *)&DAT_1003c2a8);
    iVar4 = FUN_10020010(1,uVar1,0x10,(int *)&DAT_1003c2ac);
    fix_grouping(DAT_1003c2ac);
    if ((iVar2 == 0 && iVar3 == 0) && iVar4 == 0) {
      if (*(undefined **)PTR_PTR_10031638 != &DAT_10031600) {
        FUN_10011060(*(void **)PTR_PTR_10031638,2);
        FUN_10011060(*(void **)(PTR_PTR_10031638 + 4),2);
        FUN_10011060(*(void **)(PTR_PTR_10031638 + 8),2);
      }
      *(void **)PTR_PTR_10031638 = DAT_1003c2a4;
      *(void **)(PTR_PTR_10031638 + 4) = DAT_1003c2a8;
      *(char **)(PTR_PTR_10031638 + 8) = DAT_1003c2ac;
      DAT_1002e954 = **(undefined1 **)PTR_PTR_10031638;
      _DAT_1002e958 = 1;
      uVar5 = 0;
    }
    else {
      FUN_10011060(DAT_1003c2a4,2);
      FUN_10011060(DAT_1003c2a8,2);
      FUN_10011060(DAT_1003c2ac,2);
      DAT_1003c2a4 = (void *)0x0;
      DAT_1003c2a8 = (void *)0x0;
      DAT_1003c2ac = (char *)0x0;
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}



/* ==== fix_grouping @ 1001ce80 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 1001ce80-1001cefc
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



/* ==== FUN_1001cf00 @ 1001cf00 ==== 
 * signature: undefined4 __stdcall FUN_1001cf00(void)
 * body: 1001cf00-1001d02f
 */

undefined4 FUN_1001cf00(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (DAT_1003c274 == 0) {
    PTR_DAT_10031608 = *(undefined **)PTR_PTR_10031638;
    PTR_DAT_1003160c = *(undefined **)(PTR_PTR_10031638 + 4);
    PTR_DAT_10031610 = *(undefined **)(PTR_PTR_10031638 + 8);
    PTR_PTR_10031638 = (undefined *)&PTR_DAT_10031608;
    FUN_1001d2c0((int)DAT_1003c2b0);
    FUN_10011060(DAT_1003c2b0,2);
    DAT_1003c2b0 = (undefined4 *)0x0;
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)__calloc_dbg(1,0x30,2,0x10029fd8,0x4a);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar3 = FUN_1001d030((int)puVar1);
      if (uVar3 == 0) {
        *puVar1 = *(undefined4 *)PTR_PTR_10031638;
        puVar1[1] = *(undefined4 *)(PTR_PTR_10031638 + 4);
        puVar1[2] = *(undefined4 *)(PTR_PTR_10031638 + 8);
        PTR_PTR_10031638 = (undefined *)puVar1;
        FUN_1001d2c0((int)DAT_1003c2b0);
        FUN_10011060(DAT_1003c2b0,2);
        uVar2 = 0;
        DAT_1003c2b0 = puVar1;
      }
      else {
        FUN_1001d2c0((int)puVar1);
        FUN_10011060(puVar1,2);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}



/* ==== FUN_1001d030 @ 1001d030 ==== 
 * signature: uint __cdecl FUN_1001d030(int param_1)
 * body: 1001d030-1001d23c
 */

uint __cdecl FUN_1001d030(int param_1)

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
  
  uVar1 = (uint)DAT_1003c2d4;
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = FUN_10020010(1,uVar1,0x15,(int *)(param_1 + 0xc));
    uVar3 = FUN_10020010(1,uVar1,0x14,(int *)(param_1 + 0x10));
    uVar4 = FUN_10020010(1,uVar1,0x16,(int *)(param_1 + 0x14));
    uVar5 = FUN_10020010(1,uVar1,0x17,(int *)(param_1 + 0x18));
    uVar6 = FUN_10020010(1,uVar1,0x18,(int *)(param_1 + 0x1c));
    fix_grouping(*(char **)(param_1 + 0x1c));
    uVar7 = FUN_10020010(1,uVar1,0x50,(int *)(param_1 + 0x20));
    uVar8 = FUN_10020010(1,uVar1,0x51,(int *)(param_1 + 0x24));
    uVar9 = FUN_10020010(0,uVar1,0x1a,(int *)(param_1 + 0x28));
    uVar10 = FUN_10020010(0,uVar1,0x19,(int *)(param_1 + 0x29));
    uVar11 = FUN_10020010(0,uVar1,0x54,(int *)(param_1 + 0x2a));
    uVar12 = FUN_10020010(0,uVar1,0x55,(int *)(param_1 + 0x2b));
    uVar13 = FUN_10020010(0,uVar1,0x56,(int *)(param_1 + 0x2c));
    uVar14 = FUN_10020010(0,uVar1,0x57,(int *)(param_1 + 0x2d));
    uVar15 = FUN_10020010(0,uVar1,0x52,(int *)(param_1 + 0x2e));
    uVar1 = FUN_10020010(0,uVar1,0x53,(int *)(param_1 + 0x2f));
    uVar1 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12
            | uVar13 | uVar14 | uVar15 | uVar1;
  }
  return uVar1;
}



/* ==== fix_grouping @ 1001d240 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 1001d240-1001d2bc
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



/* ==== FUN_1001d2c0 @ 1001d2c0 ==== 
 * signature: undefined __cdecl FUN_1001d2c0(int param_1)
 * body: 1001d2c0-1001d352
 */

void __cdecl FUN_1001d2c0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_1003c318)) {
    FUN_10011060(*(void **)(param_1 + 0xc),2);
    FUN_10011060(*(void **)(param_1 + 0x10),2);
    FUN_10011060(*(void **)(param_1 + 0x14),2);
    FUN_10011060(*(void **)(param_1 + 0x18),2);
    FUN_10011060(*(void **)(param_1 + 0x1c),2);
    FUN_10011060(*(void **)(param_1 + 0x20),2);
    FUN_10011060(*(void **)(param_1 + 0x24),2);
  }
  return;
}



/* ==== FUN_1001d360 @ 1001d360 ==== 
 * signature: undefined4 __stdcall FUN_1001d360(void)
 * body: 1001d360-1001d6fc
 */

undefined4 FUN_1001d360(void)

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
  if (DAT_1003c270 == 0) {
    PTR_DAT_1002e738 = &DAT_1002e742;
    PTR_DAT_1002e73c = &DAT_1002e742;
    FUN_10011060(DAT_1003c2b4,2);
    FUN_10011060(DAT_1003c2b8,2);
    DAT_1003c2b4 = (void *)0x0;
    DAT_1003c2b8 = (void *)0x0;
    uVar3 = 0;
  }
  else {
    if ((DAT_1003c280 != 0) ||
       (iVar1 = FUN_10020010(0,(uint)DAT_1003c2cc,0xb,(int *)&DAT_1003c280), iVar1 == 0)) {
      local_34 = (undefined2 *)FUN_100105d0((void *)0x202,2,0x10029fe4,0x5b);
      local_20 = (undefined2 *)FUN_100105d0((void *)0x202,2,0x10029fe4,0x5d);
      local_30 = (LPCSTR)FUN_100105d0((void *)0x101,2,0x10029fe4,0x5f);
      local_2c = (LPCWSTR)FUN_100105d0((void *)0x202,2,0x10029fe4,0x61);
      if ((local_34 != (undefined2 *)0x0) &&
         (((local_20 != (undefined2 *)0x0 && (local_30 != (LPCSTR)0x0)) &&
          (local_2c != (LPCWSTR)0x0)))) {
        local_1c = (BYTE *)local_30;
        for (local_24 = 0; (int)local_24 < 0x100; local_24 = local_24 + 1) {
          *local_1c = (CHAR)local_24;
          local_1c = local_1c + 1;
        }
        BVar2 = GetCPInfo(DAT_1003c280,&local_18);
        if ((BVar2 != 0) && (local_18.MaxCharSize < 3)) {
          DAT_1002e950 = local_18.MaxCharSize & 0xffff;
          if (1 < DAT_1002e950) {
            for (local_1c = local_18.LeadByte; (*local_1c != 0 && (local_1c[1] != 0));
                local_1c = local_1c + 2) {
              for (local_24 = (uint)*local_1c; (int)local_24 <= (int)(uint)local_1c[1];
                  local_24 = local_24 + 1) {
                local_30[local_24] = '\0';
              }
            }
          }
          iVar1 = FUN_10018ff0(1,local_30,0x100,local_34 + 1,0,0,0);
          if (iVar1 != 0) {
            *local_34 = 0;
            local_28 = local_2c;
            for (local_24 = 0; (int)local_24 < 0x100; local_24 = local_24 + 1) {
              *local_28 = (WCHAR)local_24;
              local_28 = local_28 + 1;
            }
            iVar1 = FUN_10018de0(1,local_2c,0x100,local_20 + 1,0,0);
            if (iVar1 != 0) {
              *local_20 = 0;
              if (1 < (int)DAT_1002e950) {
                for (local_1c = local_18.LeadByte; (*local_1c != 0 && (local_1c[1] != 0));
                    local_1c = local_1c + 2) {
                  for (local_24 = (uint)*local_1c; (int)local_24 <= (int)(uint)local_1c[1];
                      local_24 = local_24 + 1) {
                    local_34[local_24 + 1] = 0x8000;
                  }
                }
              }
              PTR_DAT_1002e738 = (undefined *)(local_34 + 1);
              PTR_DAT_1002e73c = (undefined *)(local_20 + 1);
              if (DAT_1003c2b4 != (void *)0x0) {
                FUN_10011060(DAT_1003c2b4,2);
              }
              DAT_1003c2b4 = local_34;
              if (DAT_1003c2b8 != (void *)0x0) {
                FUN_10011060(DAT_1003c2b8,2);
              }
              DAT_1003c2b8 = local_20;
              FUN_10011060(local_30,2);
              FUN_10011060(local_2c,2);
              return 0;
            }
          }
        }
      }
    }
    FUN_10011060(local_34,2);
    FUN_10011060(local_20,2);
    FUN_10011060(local_30,2);
    FUN_10011060(local_2c,2);
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_1001d700 @ 1001d700 ==== 
 * signature: undefined4 __stdcall FUN_1001d700(void)
 * body: 1001d700-1001d706
 */

undefined4 FUN_1001d700(void)

{
  return 0;
}



/* ==== _strcspn @ 1001d710 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 1001d710-1001d74d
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



/* ==== _strncmp @ 1001d750 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 1001d750-1001d787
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



/* ==== _strpbrk @ 1001d790 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 1001d790-1001d7c9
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



/* ==== FUN_1001d7d0 @ 1001d7d0 ==== 
 * signature: undefined4 __cdecl FUN_1001d7d0(char * param_1, undefined2 * param_2, int param_3)
 * body: 1001d7d0-1001d9cf
 */

undefined4 __cdecl FUN_1001d7d0(char *param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint _Value;
  BOOL BVar3;
  code *local_c;
  undefined2 local_8;
  
  if (DAT_1003c304 == (code *)0x0) {
    iVar1 = FUN_1001e2a0();
    if (iVar1 == 0) {
      local_c = FUN_1001e2f0;
    }
    else {
      local_c = GetLocaleInfoA_exref;
    }
    DAT_1003c304 = local_c;
  }
  if (param_1 == (char *)0x0) {
    FUN_1001e0f0();
  }
  else {
    DAT_1003c2f4 = param_1;
    if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
      FUN_1001d9d0(0x10030dd0,0x40,(int *)&DAT_1003c2f4);
    }
    DAT_1003c2f8 = param_1 + 0x40;
    if ((DAT_1003c2f8 != (char *)0x0) && (*DAT_1003c2f8 != '\0')) {
      FUN_1001d9d0(0x10030fd8,0x16,(int *)&DAT_1003c2f8);
    }
    DAT_1003c2fc = 0;
    if ((DAT_1003c2f4 == (char *)0x0) || (*DAT_1003c2f4 == '\0')) {
      if ((DAT_1003c2f8 == (char *)0x0) || (*DAT_1003c2f8 == '\0')) {
        FUN_1001e0f0();
      }
      else {
        FUN_1001dff0();
      }
    }
    else if ((DAT_1003c2f8 == (char *)0x0) || (*DAT_1003c2f8 == '\0')) {
      FUN_1001de50();
    }
    else {
      FUN_1001da60();
    }
  }
  if (DAT_1003c2fc == 0) {
    uVar2 = 0;
  }
  else {
    _Value = FUN_1001e120((byte *)(param_1 + 0x80));
    if ((_Value == 0) || (BVar3 = IsValidCodePage(_Value & 0xffff), BVar3 == 0)) {
      uVar2 = 0;
    }
    else {
      BVar3 = IsValidLocale(DAT_1003c2e4,1);
      if (BVar3 == 0) {
        uVar2 = 0;
      }
      else {
        if (param_2 != (undefined2 *)0x0) {
          *param_2 = (undefined2)DAT_1003c2e4;
          param_2[1] = (undefined2)DAT_1003c300;
          local_8 = (undefined2)_Value;
          param_2[2] = local_8;
        }
        if (param_3 != 0) {
          iVar1 = (*DAT_1003c304)(DAT_1003c2e4,0x1001,param_3,0x40);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = (*DAT_1003c304)(DAT_1003c300,0x1002,param_3 + 0x40,0x40);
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



/* ==== FUN_1001d9d0 @ 1001d9d0 ==== 
 * signature: undefined __cdecl FUN_1001d9d0(int param_1, int param_2, int * param_3)
 * body: 1001d9d0-1001da51
 */

void __cdecl FUN_1001d9d0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_10;
  uint local_c;
  
  local_c = 1;
  local_10 = 0;
  while ((local_10 <= param_2 && (local_c != 0))) {
    iVar1 = (local_10 + param_2) / 2;
    local_c = FUN_100202b0(param_3,(byte *)*param_3,*(byte **)(param_1 + iVar1 * 8));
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



/* ==== FUN_1001da60 @ 1001da60 ==== 
 * signature: undefined __stdcall FUN_1001da60(void)
 * body: 1001da60-1001db19
 */

void FUN_1001da60(void)

{
  size_t sVar1;
  int local_8;
  
  sVar1 = _strlen(DAT_1003c2f4);
  DAT_1003c2f0 = (uint)(sVar1 == 3);
  sVar1 = _strlen(DAT_1003c2f8);
  DAT_1003c2e8 = (uint)(sVar1 == 3);
  DAT_1003c2e4 = 0;
  if (DAT_1003c2f0 == 0) {
    local_8 = _GetPrimaryLen(DAT_1003c2f4);
  }
  else {
    local_8 = 2;
  }
  DAT_1003c2ec = local_8;
  EnumSystemLocalesA(FUN_1001db20,1);
  if ((((DAT_1003c2fc & 0x100) == 0) || ((DAT_1003c2fc & 0x200) == 0)) || ((DAT_1003c2fc & 7) == 0))
  {
    DAT_1003c2fc = 0;
  }
  return;
}



/* ==== FUN_1001db20 @ 1001db20 ==== 
 * signature: bool __stdcall FUN_1001db20(char * param_1)
 * body: 1001db20-1001de43
 */

bool FUN_1001db20(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  byte local_7c [120];
  
  iVar2 = FUN_1001e490(param_1);
  iVar3 = (*DAT_1003c304)(iVar2,(-(uint)(DAT_1003c2e8 != 0) & 0xfffff005) + 0x1002,local_7c,0x78);
  if (iVar3 == 0) {
    DAT_1003c2fc = 0;
    cVar1 = '\x01';
  }
  else {
    uVar4 = FUN_100202b0(local_7c,DAT_1003c2f8,local_7c);
    if (uVar4 == 0) {
      iVar3 = (*DAT_1003c304)(iVar2,(-(uint)(DAT_1003c2f0 != 0) & 0xfffff002) + 0x1001,local_7c,0x78
                             );
      if (iVar3 == 0) {
        DAT_1003c2fc = 0;
        return true;
      }
      uVar4 = FUN_100202b0(DAT_1003c2f4,DAT_1003c2f4,local_7c);
      if (uVar4 == 0) {
        DAT_1003c2fc = DAT_1003c2fc | 0x304;
        DAT_1003c2e4 = iVar2;
        DAT_1003c300 = iVar2;
      }
      else if ((DAT_1003c2fc & 2) == 0) {
        if ((DAT_1003c2ec == (void *)0x0) ||
           (iVar3 = FUN_10020380(DAT_1003c2f4,(char *)local_7c,DAT_1003c2ec), iVar3 != 0)) {
          if (((DAT_1003c2fc & 1) == 0) && (iVar3 = FUN_1001e1c0((short)iVar2), iVar3 != 0)) {
            DAT_1003c2fc = DAT_1003c2fc | 1;
            DAT_1003c300 = iVar2;
          }
        }
        else {
          DAT_1003c2fc = DAT_1003c2fc | 2;
          DAT_1003c300 = iVar2;
          pvVar5 = (void *)_strlen((char *)DAT_1003c2f4);
          if (pvVar5 == DAT_1003c2ec) {
            DAT_1003c2e4 = iVar2;
          }
        }
      }
    }
    if ((DAT_1003c2fc & 0x300) != 0x300) {
      iVar3 = (*DAT_1003c304)(iVar2,(-(uint)(DAT_1003c2f0 != 0) & 0xfffff002) + 0x1001,local_7c,0x78
                             );
      if (iVar3 == 0) {
        DAT_1003c2fc = 0;
        return true;
      }
      uVar4 = FUN_100202b0(DAT_1003c2f4,DAT_1003c2f4,local_7c);
      if (uVar4 == 0) {
        uVar4 = DAT_1003c2fc | 0x200;
        if (DAT_1003c2f0 == 0) {
          DAT_1003c2fc = uVar4;
          if ((DAT_1003c2ec == (void *)0x0) ||
             (pvVar5 = (void *)_strlen((char *)DAT_1003c2f4), pvVar5 != DAT_1003c2ec)) {
            DAT_1003c2fc = DAT_1003c2fc | 0x100;
            if (DAT_1003c2e4 == 0) {
              DAT_1003c2e4 = iVar2;
            }
          }
          else {
            iVar3 = FUN_1001e210(iVar2,1);
            if ((iVar3 != 0) && (DAT_1003c2fc = DAT_1003c2fc | 0x100, DAT_1003c2e4 == 0)) {
              DAT_1003c2e4 = iVar2;
            }
          }
        }
        else {
          DAT_1003c2fc = DAT_1003c2fc | 0x300;
          if (DAT_1003c2e4 == 0) {
            DAT_1003c2e4 = iVar2;
          }
        }
      }
      else if ((((DAT_1003c2f0 == 0) && (DAT_1003c2ec != (void *)0x0)) &&
               (iVar3 = FUN_10020380(DAT_1003c2f4,(char *)local_7c,DAT_1003c2ec), iVar3 == 0)) &&
              ((iVar3 = FUN_1001e210(iVar2,0), iVar3 != 0 &&
               (DAT_1003c2fc = DAT_1003c2fc | 0x100, DAT_1003c2e4 == 0)))) {
        DAT_1003c2e4 = iVar2;
      }
    }
    cVar1 = '\x01' - ((DAT_1003c2fc & 4) != 0);
  }
  return (bool)cVar1;
}



/* ==== FUN_1001de50 @ 1001de50 ==== 
 * signature: undefined __stdcall FUN_1001de50(void)
 * body: 1001de50-1001dec3
 */

void FUN_1001de50(void)

{
  size_t sVar1;
  int local_8;
  
  sVar1 = _strlen(DAT_1003c2f4);
  DAT_1003c2f0 = (uint)(sVar1 == 3);
  if (DAT_1003c2f0 == 0) {
    local_8 = _GetPrimaryLen(DAT_1003c2f4);
  }
  else {
    local_8 = 2;
  }
  DAT_1003c2ec = local_8;
  EnumSystemLocalesA(FUN_1001ded0,1);
  if ((DAT_1003c2fc & 4) == 0) {
    DAT_1003c2fc = 0;
  }
  return;
}



/* ==== FUN_1001ded0 @ 1001ded0 ==== 
 * signature: bool __stdcall FUN_1001ded0(char * param_1)
 * body: 1001ded0-1001dfee
 */

bool FUN_1001ded0(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char local_7c [120];
  
  iVar2 = FUN_1001e490(param_1);
  iVar3 = (*DAT_1003c304)(iVar2,(-(uint)(DAT_1003c2f0 != 0) & 0xfffff002) + 0x1001,local_7c,0x78);
  if (iVar3 == 0) {
    DAT_1003c2fc = 0;
    cVar1 = '\x01';
  }
  else {
    uVar4 = FUN_100202b0(local_7c,DAT_1003c2f4,(byte *)local_7c);
    if (uVar4 == 0) {
      if ((DAT_1003c2f0 != 0) || (iVar3 = FUN_1001e210(iVar2,1), iVar3 != 0)) {
        DAT_1003c2fc = DAT_1003c2fc | 4;
        DAT_1003c2e4 = iVar2;
        DAT_1003c300 = iVar2;
      }
    }
    else if ((((DAT_1003c2f0 == 0) && (DAT_1003c2ec != (void *)0x0)) &&
             (iVar3 = FUN_10020380(DAT_1003c2f4,local_7c,DAT_1003c2ec), iVar3 == 0)) &&
            (iVar3 = FUN_1001e210(iVar2,0), iVar3 != 0)) {
      DAT_1003c2fc = DAT_1003c2fc | 4;
      DAT_1003c2e4 = iVar2;
      DAT_1003c300 = iVar2;
    }
    cVar1 = '\x01' - ((DAT_1003c2fc & 4) != 0);
  }
  return (bool)cVar1;
}



/* ==== FUN_1001dff0 @ 1001dff0 ==== 
 * signature: undefined __stdcall FUN_1001dff0(void)
 * body: 1001dff0-1001e034
 */

void FUN_1001dff0(void)

{
  size_t sVar1;
  
  sVar1 = _strlen(DAT_1003c2f8);
  DAT_1003c2e8 = (uint)(sVar1 == 3);
  EnumSystemLocalesA(FUN_1001e040,1);
  if ((DAT_1003c2fc & 4) == 0) {
    DAT_1003c2fc = 0;
  }
  return;
}



/* ==== FUN_1001e040 @ 1001e040 ==== 
 * signature: bool __stdcall FUN_1001e040(char * param_1)
 * body: 1001e040-1001e0eb
 */

bool FUN_1001e040(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_7c [120];
  
  iVar2 = FUN_1001e490(param_1);
  iVar3 = (*DAT_1003c304)(iVar2,(-(uint)(DAT_1003c2e8 != 0) & 0xfffff005) + 0x1002,local_7c,0x78);
  if (iVar3 == 0) {
    DAT_1003c2fc = 0;
    cVar1 = '\x01';
  }
  else {
    uVar4 = FUN_100202b0(local_7c,DAT_1003c2f8,local_7c);
    if (uVar4 == 0) {
      iVar3 = FUN_1001e1c0((short)iVar2);
      if (iVar3 != 0) {
        DAT_1003c2fc = DAT_1003c2fc | 4;
        DAT_1003c2e4 = iVar2;
        DAT_1003c300 = iVar2;
      }
    }
    cVar1 = '\x01' - ((DAT_1003c2fc & 4) != 0);
  }
  return (bool)cVar1;
}



/* ==== FUN_1001e0f0 @ 1001e0f0 ==== 
 * signature: undefined __stdcall FUN_1001e0f0(void)
 * body: 1001e0f0-1001e11a
 */

void FUN_1001e0f0(void)

{
  DAT_1003c2fc = DAT_1003c2fc | 0x104;
  DAT_1003c300 = GetUserDefaultLCID();
  DAT_1003c2e4 = DAT_1003c300;
  return;
}



/* ==== FUN_1001e120 @ 1001e120 ==== 
 * signature: int __cdecl FUN_1001e120(byte * param_1)
 * body: 1001e120-1001e1ba
 */

int __cdecl FUN_1001e120(byte *param_1)

{
  int iVar1;
  byte local_c [8];
  
  if (((param_1 == (byte *)0x0) || (*param_1 == 0)) ||
     (iVar1 = _strcmp((char *)param_1,"ACP"), iVar1 == 0)) {
    iVar1 = (*DAT_1003c304)(DAT_1003c300,0x1004,local_c,8);
    if (iVar1 == 0) {
      return 0;
    }
    param_1 = local_c;
  }
  else {
    iVar1 = _strcmp((char *)param_1,"OCP");
    if (iVar1 == 0) {
      iVar1 = (*DAT_1003c304)(DAT_1003c300,0xb,local_c,8);
      if (iVar1 == 0) {
        return 0;
      }
      param_1 = local_c;
    }
  }
  iVar1 = FUN_10020490(param_1);
  return iVar1;
}



/* ==== FUN_1001e1c0 @ 1001e1c0 ==== 
 * signature: undefined4 __cdecl FUN_1001e1c0(short param_1)
 * body: 1001e1c0-1001e20e
 */

undefined4 __cdecl FUN_1001e1c0(short param_1)

{
  uint local_c;
  
  local_c = 0;
  while( true ) {
    if (9 < local_c) {
      return 1;
    }
    if (param_1 == *(short *)(&DAT_10031090 + local_c * 2)) break;
    local_c = local_c + 1;
  }
  return 0;
}



/* ==== FUN_1001e210 @ 1001e210 ==== 
 * signature: undefined4 __cdecl FUN_1001e210(int param_1, int param_2)
 * body: 1001e210-1001e296
 */

undefined4 __cdecl FUN_1001e210(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  char local_80 [120];
  uint local_8;
  
  local_8 = (uint)((ushort)param_1 & 0x3ff | 0x400);
  iVar1 = (*DAT_1003c304)(local_8,1,local_80,0x78);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_1001e490(local_80);
    if ((param_1 != iVar1) && (param_2 != 0)) {
      sVar3 = _GetPrimaryLen(DAT_1003c2f4);
      sVar4 = _strlen(DAT_1003c2f4);
      if (sVar3 == sVar4) {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_1001e2a0 @ 1001e2a0 ==== 
 * signature: undefined4 __stdcall FUN_1001e2a0(void)
 * body: 1001e2a0-1001e2ec
 */

undefined4 FUN_1001e2a0(void)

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



/* ==== FUN_1001e2f0 @ 1001e2f0 ==== 
 * signature: int __stdcall FUN_1001e2f0(uint param_1, uint param_2, char * param_3, int param_4)
 * body: 1001e2f0-1001e481
 */

int FUN_1001e2f0(uint param_1,uint param_2,char *param_3,int param_4)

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
LAB_1001e466:
      iVar1 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
      return iVar1;
    }
    iVar1 = (local_14 + local_8) / 2;
    if (param_1 == *(uint *)(&DAT_100310a8 + iVar1 * 0x2c)) {
      if (param_2 < 8) {
        if (param_2 == 7) {
          local_c = &DAT_100310c0 + iVar1 * 0x2c;
        }
        else if (param_2 == 1) {
          local_c = &DAT_100310ac + iVar1 * 0x2c;
        }
        else if (param_2 == 3) {
          local_c = &DAT_100310b8 + iVar1 * 0x2c;
        }
      }
      else if (param_2 < 0x1002) {
        if (param_2 == 0x1001) {
          local_c = (&PTR_s_Spanish___Traditional_Sort_100310b4)[iVar1 * 0xb];
        }
        else if (param_2 == 0xb) {
          local_c = &DAT_100310c4 + iVar1 * 0x2c;
        }
      }
      else if (param_2 == 0x1002) {
        local_c = (&PTR_s_Spain_100310bc)[iVar1 * 0xb];
      }
      else if (param_2 == 0x1004) {
        local_c = &DAT_100310cc + iVar1 * 0x2c;
      }
      if ((local_c != (char *)0x0) && (0 < param_4)) {
        _strncpy(param_3,local_c,param_4 - 1);
        param_3[param_4 + -1] = '\0';
        return 1;
      }
      goto LAB_1001e466;
    }
    if (param_1 < *(uint *)(&DAT_100310a8 + iVar1 * 0x2c)) {
      local_8 = iVar1 + -1;
    }
    else {
      local_14 = iVar1 + 1;
    }
  } while( true );
}



/* ==== FUN_1001e490 @ 1001e490 ==== 
 * signature: int __cdecl FUN_1001e490(char * param_1)
 * body: 1001e490-1001e505
 */

int __cdecl FUN_1001e490(char *param_1)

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



/* ==== _GetPrimaryLen @ 1001e510 ==== 
 * signature: int __cdecl _GetPrimaryLen(char * param_1)
 * body: 1001e510-1001e574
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



/* ==== FUN_1001e580 @ 1001e580 ==== 
 * signature: undefined __cdecl FUN_1001e580(int * param_1, int * param_2)
 * body: 1001e580-1001e9c2
 */

void __cdecl FUN_1001e580(int *param_1,int *param_2)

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



/* ==== FUN_1001e9d0 @ 1001e9d0 ==== 
 * signature: undefined __cdecl FUN_1001e9d0(int * param_1, uint param_2, int param_3)
 * body: 1001e9d0-1001ea92
 */

void __cdecl FUN_1001e9d0(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined2 local_18;
  undefined4 uStack_16;
  undefined2 uStack_12;
  undefined *local_10;
  undefined **local_c;
  undefined **local_8;
  
  local_8 = &PTR_s_November_100315e0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      local_8 = (undefined **)&DAT_10031740;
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
        FUN_1001e580(param_1,(int *)local_c);
      }
    }
  }
  return;
}



/* ==== FUN_1001eaa0 @ 1001eaa0 ==== 
 * signature: undefined4 __cdecl FUN_1001eaa0(uint param_1)
 * body: 1001eaa0-1001eb19
 */

undefined4 __cdecl FUN_1001eaa0(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_1003d8fc) &&
     ((*(byte *)((&DAT_1003d7c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10019680(param_1);
    uVar2 = __close_lk(param_1);
    __unlock_fhandle(param_1);
  }
  else {
    pDVar1 = FUN_100197e0();
    *pDVar1 = 9;
    pDVar1 = FUN_100197f0();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== __close_lk @ 1001eb20 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 1001eb20-1001ebc9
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
  
  iVar1 = FUN_10019520(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_10019520(1);
      iVar2 = FUN_10019520(2);
      if (iVar1 == iVar2) goto LAB_1001eb73;
    }
    hObject = (HANDLE)FUN_10019520(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      local_8 = GetLastError();
      goto LAB_1001eb85;
    }
  }
LAB_1001eb73:
  local_8 = 0;
LAB_1001eb85:
  FUN_10019440(param_1);
  *(undefined1 *)((&DAT_1003d7c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
  if (local_8 == 0) {
    uVar4 = 0;
  }
  else {
    __dosmaperr(local_8);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}



/* ==== FUN_1001ebd0 @ 1001ebd0 ==== 
 * signature: undefined __cdecl FUN_1001ebd0(undefined4 * param_1)
 * body: 1001ebd0-1001ec61
 */

void __cdecl FUN_1001ebd0(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if ((param_1 == (undefined4 *)0x0) &&
     (iVar2 = FUN_1000d960(2,0x1002a678,0x30,0,(byte *)"stream != NULL"), iVar2 == 1)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_10011060((void *)param_1[2],2);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== FUN_1001ec70 @ 1001ec70 ==== 
 * signature: undefined1 * __stdcall FUN_1001ec70(void)
 * body: 1001ec70-1001ed90
 */

undefined1 * FUN_1001ec70(void)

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
  
  puVar1 = PTR_PTR_100315fc;
  local_c = 0;
  for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
    sVar2 = _strlen(*(char **)(puVar1 + local_14 * 4));
    sVar3 = _strlen(*(char **)(puVar1 + local_14 * 4 + 0x1c));
    local_c = sVar3 + local_c + 2 + sVar2;
  }
  puVar4 = (undefined1 *)FUN_100105b0((void *)(local_c + 1));
  if (puVar4 != (undefined1 *)0x0) {
    local_18 = puVar4;
    for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
      *local_18 = 0x3a;
      puVar5 = FUN_1000bfb0((uint *)(local_18 + 1),*(uint **)(puVar1 + local_14 * 4));
      sVar2 = _strlen((char *)puVar5);
      puVar6 = (undefined1 *)((int)(local_18 + 1) + sVar2);
      *puVar6 = 0x3a;
      puVar5 = (uint *)(puVar6 + 1);
      _Str = FUN_1000bfb0(puVar5,*(uint **)(puVar1 + local_14 * 4 + 0x1c));
      sVar2 = _strlen((char *)_Str);
      local_18 = (undefined1 *)((int)puVar5 + sVar2);
    }
    *local_18 = 0;
  }
  return puVar4;
}



/* ==== FUN_1001eda0 @ 1001eda0 ==== 
 * signature: undefined1 * __stdcall FUN_1001eda0(void)
 * body: 1001eda0-1001eec2
 */

undefined1 * FUN_1001eda0(void)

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
  
  puVar1 = PTR_PTR_100315fc;
  local_c = 0;
  for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
    sVar2 = _strlen(*(char **)(puVar1 + local_14 * 4 + 0x38));
    sVar3 = _strlen(*(char **)(puVar1 + local_14 * 4 + 0x68));
    local_c = sVar3 + local_c + 2 + sVar2;
  }
  puVar4 = (undefined1 *)FUN_100105b0((void *)(local_c + 1));
  if (puVar4 != (undefined1 *)0x0) {
    local_18 = puVar4;
    for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
      *local_18 = 0x3a;
      puVar5 = FUN_1000bfb0((uint *)(local_18 + 1),*(uint **)(puVar1 + local_14 * 4 + 0x38));
      sVar2 = _strlen((char *)puVar5);
      puVar6 = (undefined1 *)((int)(local_18 + 1) + sVar2);
      *puVar6 = 0x3a;
      puVar5 = (uint *)(puVar6 + 1);
      _Str = FUN_1000bfb0(puVar5,*(uint **)(puVar1 + local_14 * 4 + 0x68));
      sVar2 = _strlen((char *)_Str);
      local_18 = (undefined1 *)((int)puVar5 + sVar2);
    }
    *local_18 = 0;
  }
  return puVar4;
}



/* ==== FUN_1001eed0 @ 1001eed0 ==== 
 * signature: undefined4 * __stdcall FUN_1001eed0(void)
 * body: 1001eed0-1001f23d
 */

undefined4 * FUN_1001eed0(void)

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
  
  puVar1 = PTR_PTR_100315fc;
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
           FUN_100105b0((void *)(sVar3 + local_c + sVar2 + sVar4 + sVar5 + sVar6 + 0xb1));
  if (puVar7 != (undefined4 *)0x0) {
    local_18 = puVar7 + 0x2b;
    FUN_1000c150(puVar7,(undefined4 *)PTR_PTR_100315fc,0xac);
    for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
      puVar7[local_14] = local_18;
      puVar8 = FUN_1000bfb0(local_18,*(uint **)(puVar1 + local_14 * 4));
      sVar2 = _strlen((char *)puVar8);
      local_18 = (uint *)((int)local_18 + sVar2 + 1);
      puVar7[local_14 + 7] = local_18;
      puVar8 = FUN_1000bfb0(local_18,*(uint **)(puVar1 + local_14 * 4 + 0x1c));
      sVar2 = _strlen((char *)puVar8);
      local_18 = (uint *)((int)local_18 + sVar2 + 1);
    }
    for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
      puVar7[local_14 + 0xe] = local_18;
      puVar8 = FUN_1000bfb0(local_18,*(uint **)(puVar1 + local_14 * 4 + 0x38));
      sVar2 = _strlen((char *)puVar8);
      local_18 = (uint *)((int)local_18 + sVar2 + 1);
      puVar7[local_14 + 0x1a] = local_18;
      puVar8 = FUN_1000bfb0(local_18,*(uint **)(puVar1 + local_14 * 4 + 0x68));
      sVar2 = _strlen((char *)puVar8);
      local_18 = (uint *)((int)local_18 + sVar2 + 1);
    }
    puVar7[0x26] = local_18;
    puVar8 = FUN_1000bfb0(local_18,*(uint **)(puVar1 + 0x98));
    sVar2 = _strlen((char *)puVar8);
    local_18 = (uint *)((int)local_18 + sVar2 + 1);
    puVar7[0x27] = local_18;
    puVar8 = FUN_1000bfb0(local_18,*(uint **)(puVar1 + 0x9c));
    sVar2 = _strlen((char *)puVar8);
    local_18 = (uint *)((int)local_18 + sVar2 + 1);
    puVar7[0x28] = local_18;
    puVar8 = FUN_1000bfb0(local_18,*(uint **)(puVar1 + 0xa0));
    sVar2 = _strlen((char *)puVar8);
    local_18 = (uint *)((int)local_18 + sVar2 + 1);
    puVar7[0x29] = local_18;
    puVar8 = FUN_1000bfb0(local_18,*(uint **)(puVar1 + 0xa4));
    sVar2 = _strlen((char *)puVar8);
    puVar7[0x2a] = (int)local_18 + sVar2 + 1;
  }
  return puVar7;
}



/* ==== FUN_1001f240 @ 1001f240 ==== 
 * signature: undefined __cdecl FUN_1001f240(byte * param_1, uint param_2, byte * param_3, int * param_4)
 * body: 1001f240-1001f25e
 */

void __cdecl FUN_1001f240(byte *param_1,uint param_2,byte *param_3,int *param_4)

{
  FUN_1001f260(param_1,param_2,param_3,param_4,(undefined *)0x0);
  return;
}



/* ==== FUN_1001f260 @ 1001f260 ==== 
 * signature: int __cdecl FUN_1001f260(byte * param_1, uint param_2, byte * param_3, int * param_4, undefined * param_5)
 * body: 1001f260-1001f3e8
 */

int __cdecl FUN_1001f260(byte *param_1,uint param_2,byte *param_3,int *param_4,undefined *param_5)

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
    local_14 = PTR_PTR_100315fc;
  }
  else {
    local_14 = param_5;
  }
  local_8 = local_14;
  local_10 = param_2;
  InterlockedIncrement(&DAT_1003c434);
  if (DAT_1003c424 == 0) {
    local_c = 0;
  }
  else {
    InterlockedDecrement(&DAT_1003c434);
    FUN_10016f50(this,0x13);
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
      DAT_1003c308 = (uint)bVar3;
      FUN_1001f3f0(*param_3,param_4,(int *)&param_1,&local_10,(int)local_8);
    }
    else {
      if (((*(ushort *)(PTR_DAT_1002e738 + (uint)*param_3 * 2) & 0x8000) != 0) && (1 < local_10)) {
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
    InterlockedDecrement(&DAT_1003c434);
  }
  else {
    FUN_10016ff0(0x13);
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



/* ==== FUN_1001f3f0 @ 1001f3f0 ==== 
 * signature: undefined __cdecl FUN_1001f3f0(char param_1, int * param_2, int * param_3, uint * param_4, int param_5)
 * body: 1001f3f0-1001f95c
 */

void __cdecl FUN_1001f3f0(char param_1,int *param_2,int *param_3,uint *param_4,int param_5)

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
    DAT_1003c30c = DAT_1003c308;
    FUN_1001fa70(param_2[2],2,param_3,param_4);
    break;
  case 'I':
    DAT_1003c30c = DAT_1003c308;
    local_8 = param_2[2] % 0xc;
    if (local_8 == 0) {
      local_8 = 0xc;
    }
    FUN_1001fa70(local_8,2,param_3,param_4);
    break;
  case 'M':
    DAT_1003c30c = DAT_1003c308;
    FUN_1001fa70(param_2[1],2,param_3,param_4);
    break;
  case 'S':
    DAT_1003c30c = DAT_1003c308;
    FUN_1001fa70(*param_2,2,param_3,param_4);
    break;
  case 'U':
    local_c = param_2[6];
    goto LAB_1001f79d;
  case 'W':
    if (param_2[6] == 0) {
      local_c = 6;
    }
    else {
      local_c = param_2[6] + -1;
    }
LAB_1001f79d:
    DAT_1003c30c = DAT_1003c308;
    if (param_2[7] < local_c) {
      local_8 = 0;
    }
    else {
      local_8 = param_2[7] / 7;
      if (local_c <= param_2[7] % 7) {
        local_8 = local_8 + 1;
      }
    }
    FUN_1001fa70(local_8,2,param_3,param_4);
    break;
  case 'X':
    DAT_1003c308 = 0;
    FUN_1001fbd0(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
    break;
  case 'Y':
    DAT_1003c30c = DAT_1003c308;
    FUN_1001fa70((param_2[5] / 100 + 0x13) * 100 + param_2[5] % 100,4,param_3,param_4);
    break;
  case 'Z':
  case 'z':
    FUN_100206e0((void *)(param_1 + -0x25));
    FID_conflict__store_str((&PTR_DAT_10031990)[param_2[8] != 0],param_3,(int *)param_4);
    break;
  case 'a':
    FID_conflict__store_str(*(char **)(param_5 + param_2[6] * 4),param_3,(int *)param_4);
    break;
  case 'b':
    FID_conflict__store_str(*(char **)(param_5 + 0x38 + param_2[4] * 4),param_3,(int *)param_4);
    break;
  case 'c':
    if (DAT_1003c308 == 0) {
      FUN_1001fbd0(*(byte **)(param_5 + 0xa0),param_2,param_3,(int *)param_4,param_5);
      if (*param_4 != 0) {
        *(undefined1 *)*param_3 = 0x20;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 - 1;
        FUN_1001fbd0(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
      }
    }
    else {
      DAT_1003c308 = 0;
      FUN_1001fbd0(*(byte **)(param_5 + 0xa4),param_2,param_3,(int *)param_4,param_5);
      if (*param_4 != 0) {
        *(undefined1 *)*param_3 = 0x20;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 - 1;
        FUN_1001fbd0(*(byte **)(param_5 + 0xa8),param_2,param_3,(int *)param_4,param_5);
      }
    }
    break;
  case 'd':
    DAT_1003c30c = DAT_1003c308;
    FUN_1001fa70(param_2[3],2,param_3,param_4);
    break;
  case 'j':
    DAT_1003c30c = DAT_1003c308;
    FUN_1001fa70(param_2[7] + 1,3,param_3,param_4);
    break;
  case 'm':
    DAT_1003c30c = DAT_1003c308;
    FUN_1001fa70(param_2[4] + 1,2,param_3,param_4);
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
    DAT_1003c30c = DAT_1003c308;
    FUN_1001fa70(param_2[6],1,param_3,param_4);
    break;
  case 'x':
    if (DAT_1003c308 == 0) {
      FUN_1001fbd0(*(byte **)(param_5 + 0xa0),param_2,param_3,(int *)param_4,param_5);
    }
    else {
      DAT_1003c308 = 0;
      FUN_1001fbd0(*(byte **)(param_5 + 0xa4),param_2,param_3,(int *)param_4,param_5);
    }
    break;
  case 'y':
    DAT_1003c30c = DAT_1003c308;
    FUN_1001fa70(param_2[5] % 100,2,param_3,param_4);
  }
  return;
}



/* ==== FID_conflict:_store_str @ 1001fa20 ==== 
 * signature: undefined __cdecl FID_conflict:_store_str(char * param_1, int * param_2, int * param_3)
 * body: 1001fa20-1001fa67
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



/* ==== FUN_1001fa70 @ 1001fa70 ==== 
 * signature: undefined __cdecl FUN_1001fa70(int param_1, uint param_2, int * param_3, uint * param_4)
 * body: 1001fa70-1001fb1c
 */

void __cdecl FUN_1001fa70(int param_1,uint param_2,int *param_3,uint *param_4)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (DAT_1003c30c == 0) {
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



/* ==== FID_conflict:_store_number @ 1001fb20 ==== 
 * signature: undefined __cdecl FID_conflict:_store_number(int param_1, int * param_2, uint * param_3)
 * body: 1001fb20-1001fbcb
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



/* ==== FUN_1001fbd0 @ 1001fbd0 ==== 
 * signature: undefined __cdecl FUN_1001fbd0(byte * param_1, undefined4 param_2, int * param_3, int * param_4, undefined4 param_5)
 * body: 1001fbd0-1001ff6f
 */

void __cdecl FUN_1001fbd0(byte *param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  uint uVar1;
  void *this;
  uint local_10;
  char local_c;
  byte *local_8;
  
LAB_1001fbd6:
  do {
    if ((*param_1 == 0) || (*param_4 == 0)) {
      return;
    }
    local_c = '\0';
    DAT_1003c30c = 0;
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
          if ((*param_1 == 0) || (*param_4 == 0)) goto LAB_1001fbd6;
          if (*param_1 == 0x27) break;
          if ((*(ushort *)(PTR_DAT_1002e738 + (uint)*param_1 * 2) & 0x8000) != 0) {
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
      goto LAB_1001fbd6;
    case 0x41:
    case 0x61:
      uVar1 = FUN_100202b0(param_1,param_1,(byte *)"am/pm");
      if (uVar1 == 0) {
        local_8 = param_1 + 5;
      }
      else {
        uVar1 = FUN_100202b0(this,param_1,&DAT_1002a7a8);
        if (uVar1 == 0) {
          local_8 = param_1 + 3;
        }
      }
      local_c = 'p';
      break;
    case 0x48:
      if (local_10 == 1) {
        DAT_1003c30c = 1;
      }
      else if (local_10 != 2) break;
      local_c = 'H';
      break;
    case 0x4d:
      switch(local_10) {
      case 1:
        DAT_1003c30c = 1;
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
        DAT_1003c30c = 1;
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
        DAT_1003c30c = 1;
      }
      else if (local_10 != 2) break;
      local_c = 'I';
      break;
    case 0x6d:
      if (local_10 == 1) {
        DAT_1003c30c = 1;
      }
      else if (local_10 != 2) break;
      local_c = 'M';
      break;
    case 0x73:
      if (local_10 == 1) {
        DAT_1003c30c = 1;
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
      if ((*(ushort *)(PTR_DAT_1002e738 + (uint)*param_1 * 2) & 0x8000) != 0) {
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
      FUN_1001f3f0(local_c,param_2,param_3,(uint *)param_4,param_5);
      param_1 = local_8;
    }
  } while( true );
}



/* ==== FUN_10020010 @ 10020010 ==== 
 * signature: undefined4 __cdecl FUN_10020010(int param_1, LCID param_2, LCTYPE param_3, int * param_4)
 * body: 10020010-10020299
 */

undefined4 __cdecl FUN_10020010(int param_1,LCID param_2,LCTYPE param_3,int *param_4)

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
    iVar4 = FUN_10020fd0(param_2,param_3,(LPWSTR)&DAT_1003c310,4,0);
    if (iVar4 != 0) {
      *(undefined1 *)param_4 = 0;
      local_a4 = 0;
      while( true ) {
        if (3 < local_a4) {
          return 0;
        }
        if (DAT_1002e950 < 2) {
          bVar1 = (&DAT_1003c310)[local_a4 * 2];
          local_ac = *(ushort *)(PTR_DAT_1002e738 + (uint)bVar1 * 2) & 4;
        }
        else {
          bVar1 = (&DAT_1003c310)[local_a4 * 2];
          local_ac = FUN_10015430((uint)bVar1,4);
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
  local_c = (void *)FUN_10021150(param_2,param_3,local_10,0x80,0);
  if (local_c == (void *)0x0) {
    DVar2 = GetLastError();
    if (((DVar2 != 0x7a) ||
        (pvVar3 = (void *)FUN_10021150(param_2,param_3,(LPSTR)0x0,0,0), pvVar3 == (void *)0x0)) ||
       (local_10 = (LPSTR)FUN_100105d0(pvVar3,2,0x1002a7b4,0x58), local_10 == (LPSTR)0x0))
    goto LAB_1002015d;
    local_8 = 1;
    local_c = (void *)FUN_10021150(param_2,param_3,local_10,(int)pvVar3,0);
    if (local_c == (void *)0x0) goto LAB_1002015d;
  }
  iVar4 = FUN_100105d0(local_c,2,0x1002a7b4,99);
  *param_4 = iVar4;
  if (*param_4 != 0) {
    _strncpy((char *)*param_4,local_10,(size_t)local_c);
    if (local_8 != 0) {
      FUN_10011060(local_10,2);
    }
    return 0;
  }
LAB_1002015d:
  if (local_8 != 0) {
    FUN_10011060(local_10,2);
  }
  return 0xffffffff;
}



/* ==== FUN_100202a0 @ 100202a0 ==== 
 * signature: undefined * __stdcall FUN_100202a0(void)
 * body: 100202a0-100202a9
 */

undefined * FUN_100202a0(void)

{
  return PTR_PTR_10031638;
}



/* ==== FUN_100202b0 @ 100202b0 ==== 
 * signature: uint __thiscall FUN_100202b0(void * this, byte * param_1, byte * param_2)
 * body: 100202b0-1002037f
 */

uint __thiscall FUN_100202b0(void *this,byte *param_1,byte *param_2)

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
  
  iVar2 = DAT_1003c434;
  if (DAT_1003c270 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_100202fe;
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
LAB_100202fe:
    uVar7 = (uint)cVar6;
  }
  else {
    LOCK();
    DAT_1003c434 = DAT_1003c434 + 1;
    UNLOCK();
    bVar1 = 0 < DAT_1003c424;
    if (bVar1) {
      LOCK();
      UNLOCK();
      DAT_1003c434 = iVar2;
      FUN_10016f50(this,0x13);
    }
    uVar9 = (uint)bVar1;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1002035f;
        bVar5 = *param_2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar5);
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar4);
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      uVar8 = FUN_100155a0(uVar8);
      uVar7 = FUN_100155a0(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_1002035f:
    if (uVar9 == 0) {
      LOCK();
      DAT_1003c434 = DAT_1003c434 + -1;
      UNLOCK();
    }
    else {
      FUN_10016ff0(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_10020380 @ 10020380 ==== 
 * signature: undefined4 __cdecl FUN_10020380(byte * param_1, char * param_2, void * param_3)
 * body: 10020380-10020480
 */

undefined4 __cdecl FUN_10020380(byte *param_1,char *param_2,void *param_3)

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
  
  iVar2 = DAT_1003c434;
  uVar6 = 0;
  if (param_3 != (void *)0x0) {
    if (DAT_1003c270 == 0) {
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
        if (bVar3 != (byte)uVar4) goto LAB_100203df;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar6 = 0;
      bVar3 = (byte)(uVar4 >> 8);
      bVar8 = bVar3 < (byte)uVar4;
      if (bVar3 != (byte)uVar4) {
LAB_100203df:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
    }
    else {
      LOCK();
      DAT_1003c434 = DAT_1003c434 + 1;
      UNLOCK();
      bVar8 = 0 < DAT_1003c424;
      if (bVar8) {
        LOCK();
        UNLOCK();
        DAT_1003c434 = iVar2;
        FUN_10016f50(param_3,0x13);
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
        uVar7 = FUN_100155a0(uVar7);
        uVar5 = FUN_100155a0(uVar5);
        bVar8 = uVar5 < uVar7;
        if (uVar5 != uVar7) goto LAB_10020455;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar6 = 0;
      bVar8 = uVar5 < uVar7;
      if (uVar5 != uVar7) {
LAB_10020455:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
      if (uVar9 == 0) {
        LOCK();
        DAT_1003c434 = DAT_1003c434 + -1;
        UNLOCK();
      }
      else {
        FUN_10016ff0(0x13);
      }
    }
  }
  return uVar6;
}



/* ==== FUN_10020490 @ 10020490 ==== 
 * signature: int __cdecl FUN_10020490(byte * param_1)
 * body: 10020490-1002058e
 */

int __cdecl FUN_10020490(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint local_18;
  uint local_14;
  int local_c;
  uint local_8;
  
  while( true ) {
    if (DAT_1002e950 < 2) {
      local_14 = *(ushort *)(PTR_DAT_1002e738 + (uint)*param_1 * 2) & 8;
    }
    else {
      local_14 = FUN_10015430((uint)*param_1,8);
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
    if (DAT_1002e950 < 2) {
      local_18 = *(ushort *)(PTR_DAT_1002e738 + local_8 * 2) & 4;
    }
    else {
      local_18 = FUN_10015430(local_8,4);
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



/* ==== FUN_10020590 @ 10020590 ==== 
 * signature: undefined __cdecl FUN_10020590(byte * param_1)
 * body: 10020590-100205a0
 */

void __cdecl FUN_10020590(byte *param_1)

{
  FUN_10020490(param_1);
  return;
}



/* ==== FUN_100205b0 @ 100205b0 ==== 
 * signature: undefined8 __cdecl FUN_100205b0(byte * param_1)
 * body: 100205b0-100206d8
 */

undefined8 __cdecl FUN_100205b0(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  bool bVar3;
  uint local_1c;
  uint local_18;
  undefined8 local_10;
  uint local_8;
  
  while( true ) {
    if (DAT_1002e950 < 2) {
      local_18 = *(ushort *)(PTR_DAT_1002e738 + (uint)*param_1 * 2) & 8;
    }
    else {
      local_18 = FUN_10015430((uint)*param_1,8);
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
    if (DAT_1002e950 < 2) {
      local_1c = *(ushort *)(PTR_DAT_1002e738 + local_8 * 2) & 4;
    }
    else {
      local_1c = FUN_10015430(local_8,4);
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



/* ==== FUN_100206e0 @ 100206e0 ==== 
 * signature: undefined __fastcall FUN_100206e0(void * param_1)
 * body: 100206e0-1002071c
 */

void __fastcall FUN_100206e0(void *param_1)

{
  void *extraout_ECX;
  
  if (DAT_1003c3d8 == 0) {
    FUN_10016f50(param_1,0xb);
    if (DAT_1003c3d8 == 0) {
      FUN_10020740(extraout_ECX);
      DAT_1003c3d8 = DAT_1003c3d8 + 1;
    }
    FUN_10016ff0(0xb);
  }
  return;
}



/* ==== FUN_10020720 @ 10020720 ==== 
 * signature: undefined __fastcall FUN_10020720(void * param_1)
 * body: 10020720-1002073d
 */

void __fastcall FUN_10020720(void *param_1)

{
  void *extraout_ECX;
  
  FUN_10016f50(param_1,0xb);
  FUN_10020740(extraout_ECX);
  FUN_10016ff0(0xb);
  return;
}



/* ==== FUN_10020740 @ 10020740 ==== 
 * signature: undefined __fastcall FUN_10020740(void * param_1)
 * body: 10020740-10020a9d
 */

void __fastcall FUN_10020740(void *param_1)

{
  char cVar1;
  uint *_Str1;
  DWORD DVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  char *pcVar6;
  uint *local_c;
  
  FUN_10016f50(param_1,0xc);
  DAT_1003c320 = 0;
  DAT_100319a8 = 0xffffffff;
  DAT_10031998 = 0xffffffff;
  _Str1 = (uint *)FUN_10021730("TZ");
  if (_Str1 == (uint *)0x0) {
    FUN_10016ff0(0xc);
    DVar2 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_1003c328);
    if (DVar2 != 0xffffffff) {
      DAT_1003c320 = 1;
      DAT_10031900 = DAT_1003c328 * 0x3c;
      if (DAT_1003c36e != 0) {
        DAT_10031900 = DAT_10031900 + DAT_1003c37c * 0x3c;
      }
      if ((DAT_1003c3c2 == 0) || (DAT_1003c3d0 == 0)) {
        DAT_10031904 = 0;
        DAT_10031908 = 0;
      }
      else {
        DAT_10031904 = 1;
        DAT_10031908 = (DAT_1003c3d0 - DAT_1003c37c) * 0x3c;
      }
      FUN_10021320(PTR_DAT_10031990,(LPCWSTR)&DAT_1003c32c,0x40);
      FUN_10021320(PTR_DAT_10031994,(LPCWSTR)&DAT_1003c380,0x40);
      PTR_DAT_10031994[0x3f] = 0;
      PTR_DAT_10031990[0x3f] = 0;
    }
  }
  else if (((char)*_Str1 == '\0') ||
          ((DAT_1003c3d4 != (uint *)0x0 &&
           (iVar3 = _strcmp((char *)_Str1,(char *)DAT_1003c3d4), iVar3 == 0)))) {
    FUN_10016ff0(0xc);
  }
  else {
    FUN_10011060(DAT_1003c3d4,2);
    iVar3 = 0xec;
    pcVar6 = "tzset.c";
    uVar5 = 2;
    sVar4 = _strlen((char *)_Str1);
    DAT_1003c3d4 = (uint *)FUN_100105d0((void *)(sVar4 + 1),uVar5,(int)pcVar6,iVar3);
    if (DAT_1003c3d4 == (uint *)0x0) {
      FUN_10016ff0(0xc);
    }
    else {
      FUN_1000bfb0(DAT_1003c3d4,_Str1);
      FUN_10016ff0(0xc);
      _strncpy(PTR_DAT_10031990,(char *)_Str1,3);
      PTR_DAT_10031990[3] = 0;
      local_c = (uint *)((int)_Str1 + 3);
      cVar1 = *(char *)local_c;
      if (cVar1 == '-') {
        local_c = _Str1 + 1;
      }
      iVar3 = FUN_10020490((byte *)local_c);
      DAT_10031900 = iVar3 * 0xe10;
      for (; ((char)*local_c == '+' || (('/' < (char)*local_c && ((char)*local_c < ':'))));
          local_c = (uint *)((int)local_c + 1)) {
      }
      if ((char)*local_c == ':') {
        local_c = (uint *)((int)local_c + 1);
        iVar3 = FUN_10020490((byte *)local_c);
        DAT_10031900 = DAT_10031900 + iVar3 * 0x3c;
        for (; ('/' < (char)*local_c && ((char)*local_c < ':'));
            local_c = (uint *)((int)local_c + 1)) {
        }
        if ((char)*local_c == ':') {
          local_c = (uint *)((int)local_c + 1);
          iVar3 = FUN_10020490((byte *)local_c);
          DAT_10031900 = DAT_10031900 + iVar3;
          for (; ('/' < (char)*local_c && ((char)*local_c < ':'));
              local_c = (uint *)((int)local_c + 1)) {
          }
        }
      }
      if (cVar1 == '-') {
        DAT_10031900 = -DAT_10031900;
      }
      DAT_10031904 = (int)(char)*local_c;
      if (DAT_10031904 == 0) {
        *PTR_DAT_10031994 = 0;
      }
      else {
        _strncpy(PTR_DAT_10031994,(char *)local_c,3);
        PTR_DAT_10031994[3] = 0;
      }
    }
  }
  return;
}



/* ==== FUN_10020aa0 @ 10020aa0 ==== 
 * signature: undefined4 __thiscall FUN_10020aa0(void * this, int * param_1)
 * body: 10020aa0-10020acd
 */

undefined4 __thiscall FUN_10020aa0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  FUN_10016f50(this,0xb);
  uVar1 = FUN_10020ad0(param_1);
  FUN_10016ff0(0xb);
  return uVar1;
}



/* ==== FUN_10020ad0 @ 10020ad0 ==== 
 * signature: undefined4 __cdecl FUN_10020ad0(int * param_1)
 * body: 10020ad0-10020dc9
 */

undefined4 __cdecl FUN_10020ad0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_10031904 == 0) {
    return 0;
  }
  if ((param_1[5] != DAT_10031998) || (param_1[5] != DAT_100319a8)) {
    if (DAT_1003c320 == 0) {
      FUN_10020dd0(1,1,param_1[5],4,1,0,0,2,0,0,0);
      FUN_10020dd0(0,1,param_1[5],10,5,0,0,2,0,0,0);
    }
    else {
      if (DAT_1003c3c0 == 0) {
        FUN_10020dd0(1,1,param_1[5],(uint)DAT_1003c3c2,(uint)DAT_1003c3c6,(uint)DAT_1003c3c4,0,
                     (uint)DAT_1003c3c8,(uint)DAT_1003c3ca,(uint)DAT_1003c3cc,(uint)DAT_1003c3ce);
      }
      else {
        FUN_10020dd0(1,0,param_1[5],(uint)DAT_1003c3c2,0,0,(uint)DAT_1003c3c6,(uint)DAT_1003c3c8,
                     (uint)DAT_1003c3ca,(uint)DAT_1003c3cc,(uint)DAT_1003c3ce);
      }
      if (DAT_1003c36c == 0) {
        FUN_10020dd0(0,1,param_1[5],(uint)DAT_1003c36e,(uint)DAT_1003c372,(uint)DAT_1003c370,0,
                     (uint)DAT_1003c374,(uint)DAT_1003c376,(uint)DAT_1003c378,(uint)DAT_1003c37a);
      }
      else {
        FUN_10020dd0(0,0,param_1[5],(uint)DAT_1003c36e,0,0,(uint)DAT_1003c372,(uint)DAT_1003c374,
                     (uint)DAT_1003c376,(uint)DAT_1003c378,(uint)DAT_1003c37a);
      }
    }
  }
  if (DAT_1003199c < DAT_100319ac) {
    if ((param_1[7] < DAT_1003199c) || (DAT_100319ac < param_1[7])) {
      return 0;
    }
    if ((DAT_1003199c < param_1[7]) && (param_1[7] < DAT_100319ac)) {
      return 1;
    }
  }
  else {
    if ((param_1[7] < DAT_100319ac) || (DAT_1003199c < param_1[7])) {
      return 1;
    }
    if ((DAT_100319ac < param_1[7]) && (param_1[7] < DAT_1003199c)) {
      return 0;
    }
  }
  iVar2 = (*param_1 + param_1[1] * 0x3c + param_1[2] * 0xe10) * 1000;
  if (param_1[7] == DAT_1003199c) {
    if (iVar2 < DAT_100319a0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (iVar2 < DAT_100319b0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10020dd0 @ 10020dd0 ==== 
 * signature: undefined __cdecl FUN_10020dd0(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 10020dd0-10020fc7
 */

void __cdecl
FUN_10020dd0(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      local_10 = *(int *)(&DAT_100319bc + param_4 * 4);
    }
    else {
      local_10 = *(int *)(&DAT_100319f4 + param_4 * 4);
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
        local_14 = *(int *)(&DAT_100319c0 + param_4 * 4);
      }
      else {
        local_14 = *(int *)(&DAT_100319f8 + param_4 * 4);
      }
      if (local_14 < local_c) {
        local_c = local_c + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      local_18 = *(int *)(&DAT_100319bc + param_4 * 4);
    }
    else {
      local_18 = *(int *)(&DAT_100319f4 + param_4 * 4);
    }
    local_c = local_18 + param_7;
  }
  if (param_1 == 1) {
    DAT_1003199c = local_c;
    DAT_100319a0 = param_11 + (param_10 + (param_9 + param_8 * 0x3c) * 0x3c) * 1000;
    DAT_10031998 = param_3;
  }
  else {
    DAT_100319ac = local_c;
    DAT_100319b0 = param_11 + (param_10 + (param_9 + param_8 * 0x3c) * 0x3c) * 1000 +
                   DAT_10031908 * 1000;
    if (DAT_100319b0 < 0) {
      DAT_100319b0 = DAT_100319b0 + 86399999;
    }
    else if (86399999 < DAT_100319b0) {
      DAT_100319b0 = DAT_100319b0 + -86399999;
    }
    DAT_100319a8 = param_3;
  }
  return;
}



/* ==== FUN_10020fd0 @ 10020fd0 ==== 
 * signature: undefined __cdecl FUN_10020fd0(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 10020fd0-10021140
 */

void __cdecl FUN_10020fd0(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  void *cchData;
  LPSTR lpLCData;
  
  if (DAT_1003c3dc == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return;
      }
      DAT_1003c3dc = 2;
    }
    else {
      DAT_1003c3dc = 1;
    }
  }
  if (DAT_1003c3dc == 1) {
    GetLocaleInfoW(param_1,param_2,param_3,param_4);
  }
  else if (DAT_1003c3dc == 2) {
    if (param_5 == 0) {
      param_5 = DAT_1003c280;
    }
    cchData = (void *)GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if ((cchData != (void *)0x0) &&
       (lpLCData = (LPSTR)FUN_100105d0(cchData,2,0x1002a80c,100), lpLCData != (LPSTR)0x0)) {
      iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,(int)cchData);
      if (iVar1 != 0) {
        if (param_4 == 0) {
          iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
        }
        else {
          iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
        }
        if (iVar1 != 0) {
          FUN_10011060(lpLCData,2);
          return;
        }
      }
      FUN_10011060(lpLCData,2);
    }
  }
  return;
}



/* ==== FUN_10021150 @ 10021150 ==== 
 * signature: undefined __cdecl FUN_10021150(LCID param_1, LCTYPE param_2, LPSTR param_3, int param_4, UINT param_5)
 * body: 10021150-100212d3
 */

void __cdecl FUN_10021150(LCID param_1,LCTYPE param_2,LPSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  LPWSTR lpLCData;
  
  if (DAT_1003c3e0 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return;
      }
      DAT_1003c3e0 = 2;
    }
    else {
      DAT_1003c3e0 = 1;
    }
  }
  if (DAT_1003c3e0 == 2) {
    GetLocaleInfoA(param_1,param_2,param_3,param_4);
  }
  else if (DAT_1003c3e0 == 1) {
    if (param_5 == 0) {
      param_5 = DAT_1003c280;
    }
    iVar1 = GetLocaleInfoW(param_1,param_2,(LPWSTR)0x0,0);
    if ((iVar1 != 0) &&
       (lpLCData = (LPWSTR)FUN_100105d0((void *)(iVar1 << 1),2,0x1002a80c,0xd2),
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
          FUN_10011060(lpLCData,2);
          return;
        }
      }
      FUN_10011060(lpLCData,2);
    }
  }
  return;
}



/* ==== __allmul @ 100212e0 ==== 
 * signature: longlong __stdcall __allmul(uint param_1, int param_2, uint param_3, int param_4)
 * body: 100212e0-10021313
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



/* ==== FUN_10021320 @ 10021320 ==== 
 * signature: uint __cdecl FUN_10021320(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 10021320-10021399
 */

uint __cdecl FUN_10021320(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  uint uVar1;
  void *this;
  bool bVar2;
  
  InterlockedIncrement(&DAT_1003c434);
  bVar2 = DAT_1003c424 == 0;
  if (!bVar2) {
    InterlockedDecrement(&DAT_1003c434);
    FUN_10016f50(this,0x13);
  }
  uVar1 = FUN_100213a0(param_1,param_2,param_3);
  if (bVar2) {
    InterlockedDecrement(&DAT_1003c434);
  }
  else {
    FUN_10016ff0(0x13);
  }
  return uVar1;
}



/* ==== FUN_100213a0 @ 100213a0 ==== 
 * signature: uint __cdecl FUN_100213a0(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 100213a0-10021684
 */

uint __cdecl FUN_100213a0(LPSTR param_1,LPCWSTR param_2,uint param_3)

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
       (iVar3 = FUN_1000d960(2,0x1002a818,0x7e,0,(byte *)"pwcs != NULL"), iVar3 == 1)) {
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return uVar4;
    }
    if (param_1 == (LPSTR)0x0) {
      if (DAT_1003c270 == 0) {
        local_8 = FUN_10019160(param_2);
      }
      else {
        local_8 = WideCharToMultiByte(DAT_1003c280,0x220,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                      &local_18);
        if ((local_8 == 0) || (local_18 != 0)) {
          pDVar5 = FUN_100197e0();
          *pDVar5 = 0x2a;
          local_8 = 0xffffffff;
        }
        else {
          local_8 = local_8 - 1;
        }
      }
    }
    else if (DAT_1003c270 == 0) {
      for (; local_8 < param_3; local_8 = local_8 + 1) {
        if (0xff < (ushort)*param_2) {
          pDVar5 = FUN_100197e0();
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
    else if (DAT_1002e950 == 1) {
      if (param_3 != 0) {
        param_3 = FUN_10021690(param_2,param_3);
      }
      local_8 = WideCharToMultiByte(DAT_1003c280,0x220,param_2,param_3,param_1,param_3,(LPCSTR)0x0,
                                    &local_18);
      if ((local_8 == 0) || (local_18 != 0)) {
        pDVar5 = FUN_100197e0();
        *pDVar5 = 0x2a;
        local_8 = 0xffffffff;
      }
      else if (param_1[local_8 - 1] == '\0') {
        local_8 = local_8 - 1;
      }
    }
    else {
      local_8 = WideCharToMultiByte(DAT_1003c280,0x220,param_2,-1,param_1,param_3,(LPCSTR)0x0,
                                    &local_18);
      if ((local_8 == 0) || (local_18 != 0)) {
        if ((local_18 == 0) && (DVar6 = GetLastError(), DVar6 == 0x7a)) {
          while (local_8 < param_3) {
            local_14 = WideCharToMultiByte(DAT_1003c280,0,param_2,1,local_10,DAT_1002e950,
                                           (LPCSTR)0x0,&local_18);
            if ((local_14 == 0) || (local_18 != 0)) {
              pDVar5 = FUN_100197e0();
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
          pDVar5 = FUN_100197e0();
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



/* ==== FUN_10021690 @ 10021690 ==== 
 * signature: int __cdecl FUN_10021690(short * param_1, int param_2)
 * body: 10021690-100216f0
 */

int __cdecl FUN_10021690(short *param_1,int param_2)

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



/* ==== FUN_10021700 @ 10021700 ==== 
 * signature: int __thiscall FUN_10021700(void * this, uchar * param_1)
 * body: 10021700-1002172d
 */

int __thiscall FUN_10021700(void *this,uchar *param_1)

{
  int iVar1;
  
  FUN_10016f50(this,0xc);
  iVar1 = FUN_10021730(param_1);
  FUN_10016ff0(0xc);
  return iVar1;
}



/* ==== FUN_10021730 @ 10021730 ==== 
 * signature: int __cdecl FUN_10021730(uchar * param_1)
 * body: 10021730-100217e5
 */

int __cdecl FUN_10021730(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *local_c;
  
  local_c = DAT_1003be60;
  if ((DAT_1003be60 == (int *)0x0) && (DAT_1003be68 != 0)) {
    iVar1 = FUN_10021840();
    if (iVar1 != 0) {
      return 0;
    }
    local_c = DAT_1003be60;
  }
  DAT_1003be60 = local_c;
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



/* ==== __mbsnbicoll @ 100217f0 ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 100217f0-1002183e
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
    iVar1 = FUN_10021bf0(DAT_1003c1b4,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_1003c1b0);
    if (iVar1 == 0) {
      iVar1 = 0x7fffffff;
    }
    else {
      iVar1 = iVar1 + -2;
    }
  }
  return iVar1;
}



/* ==== FUN_10021840 @ 10021840 ==== 
 * signature: undefined4 __stdcall FUN_10021840(void)
 * body: 10021840-100218ed
 */

undefined4 FUN_10021840(void)

{
  void *cbMultiByte;
  uint *lpMultiByteStr;
  int iVar1;
  void *this;
  int *local_8;
  
  local_8 = DAT_1003be68;
  while( true ) {
    if (*local_8 == 0) {
      return 0;
    }
    cbMultiByte = (void *)WideCharToMultiByte(1,0,(LPCWSTR)*local_8,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                              (LPBOOL)0x0);
    if (cbMultiByte == (void *)0x0) {
      return 0xffffffff;
    }
    lpMultiByteStr = (uint *)FUN_100105d0(cbMultiByte,2,0x1002a834,0x3d);
    if (lpMultiByteStr == (uint *)0x0) {
      return 0xffffffff;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*local_8,-1,(LPSTR)lpMultiByteStr,(int)cbMultiByte,
                                (LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) break;
    FUN_10022000(this,lpMultiByteStr,0);
    local_8 = local_8 + 1;
  }
  return 0xffffffff;
}



/* ==== FUN_100218f0 @ 100218f0 ==== 
 * signature: undefined __cdecl FUN_100218f0(LCID param_1, DWORD param_2, PCNZWCH param_3, int param_4, LPCWSTR param_5, int param_6, UINT param_7)
 * body: 100218f0-10021b81
 */

void __cdecl
FUN_100218f0(LCID param_1,DWORD param_2,PCNZWCH param_3,int param_4,LPCWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  void *cbMultiByte;
  PCNZCH lpMultiByteStr;
  void *cbMultiByte_00;
  LPSTR local_8;
  
  if (DAT_1003c3e4 == 0) {
    iVar1 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar1 == 0) {
      iVar1 = CompareStringA(0,0,"",1,"",1);
      if (iVar1 == 0) {
        return;
      }
      DAT_1003c3e4 = 2;
    }
    else {
      DAT_1003c3e4 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_10021b90(param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_10021b90(param_5,param_6);
  }
  if ((param_4 != 0) && (param_6 != 0)) {
    if (DAT_1003c3e4 == 1) {
      CompareStringW(param_1,param_2,param_3,param_4,param_5,param_6);
    }
    else if (DAT_1003c3e4 == 2) {
      local_8 = (LPSTR)0x0;
      if (param_7 == 0) {
        param_7 = DAT_1003c280;
      }
      cbMultiByte = (void *)WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,
                                                (LPCSTR)0x0,(LPBOOL)0x0);
      if ((cbMultiByte != (void *)0x0) &&
         (lpMultiByteStr = (PCNZCH)FUN_100105d0(cbMultiByte,2,0x1002a840,0xc4),
         lpMultiByteStr != (PCNZCH)0x0)) {
        iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,(int)cbMultiByte,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        if ((iVar1 == 0) ||
           (((cbMultiByte_00 =
                   (void *)WideCharToMultiByte(param_7,0x220,param_5,param_6,(LPSTR)0x0,0,
                                               (LPCSTR)0x0,(LPBOOL)0x0),
             cbMultiByte_00 == (void *)0x0 ||
             (local_8 = (LPSTR)FUN_100105d0(cbMultiByte_00,2,0x1002a840,0xd5), local_8 == (LPSTR)0x0
             )) || (iVar1 = WideCharToMultiByte(param_7,0x220,param_5,param_6,local_8,
                                                (int)cbMultiByte_00,(LPCSTR)0x0,(LPBOOL)0x0),
                   iVar1 == 0)))) {
          FUN_10011060(lpMultiByteStr,2);
          FUN_10011060(local_8,2);
        }
        else {
          CompareStringA(param_1,param_2,lpMultiByteStr,(int)cbMultiByte,local_8,(int)cbMultiByte_00
                        );
          FUN_10011060(lpMultiByteStr,2);
          FUN_10011060(local_8,2);
        }
      }
    }
  }
  return;
}



/* ==== FUN_10021b90 @ 10021b90 ==== 
 * signature: int __cdecl FUN_10021b90(short * param_1, int param_2)
 * body: 10021b90-10021be5
 */

int __cdecl FUN_10021b90(short *param_1,int param_2)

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



/* ==== FUN_10021bf0 @ 10021bf0 ==== 
 * signature: undefined __cdecl FUN_10021bf0(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
 * body: 10021bf0-10021fa9
 */

void __cdecl
FUN_10021bf0(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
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
  
  if (DAT_1003c3e8 == 0) {
    iVar2 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar2 == 0) {
      iVar2 = CompareStringA(0,0,"",1,"",1);
      if (iVar2 == 0) {
        return;
      }
      DAT_1003c3e8 = 2;
    }
    else {
      DAT_1003c3e8 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_10021fb0((char *)param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_10021fb0((char *)param_5,param_6);
  }
  if (DAT_1003c3e8 == 2) {
    CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
  }
  else if (DAT_1003c3e8 == 1) {
    local_18 = 0;
    local_8 = 0;
    local_c = 0;
    local_10 = (LPWSTR)0x0;
    local_14 = (LPWSTR)0x0;
    if (param_7 == 0) {
      param_7 = DAT_1003c280;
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
         (iVar2 = FUN_1000d960(2,0x1002a840,0x163,0,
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
       (local_10 = (LPWSTR)FUN_100105d0((void *)(local_8 << 1),2,0x1002a840,0x18b),
       local_10 != (LPWSTR)0x0)) {
      iVar2 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,local_10,local_8);
      if ((iVar2 != 0) &&
         (((local_c = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0),
           local_c != 0 &&
           (local_14 = (LPWSTR)FUN_100105d0((void *)(local_c << 1),2,0x1002a840,0x19a),
           local_14 != (LPWSTR)0x0)) &&
          (iVar2 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,local_14,local_c),
          iVar2 != 0)))) {
        local_18 = CompareStringW(param_1,param_2,local_10,local_8,local_14,local_c);
      }
      FUN_10011060(local_10,2);
      FUN_10011060(local_14,2);
    }
  }
  return;
}



/* ==== FUN_10021fb0 @ 10021fb0 ==== 
 * signature: int __cdecl FUN_10021fb0(char * param_1, int param_2)
 * body: 10021fb0-10021fff
 */

int __cdecl FUN_10021fb0(char *param_1,int param_2)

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



/* ==== FUN_10022000 @ 10022000 ==== 
 * signature: undefined4 __thiscall FUN_10022000(void * this, uint * param_1, int param_2)
 * body: 10022000-100222df
 */

undefined4 __thiscall FUN_10022000(void *this,uint *param_1,int param_2)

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
      (puVar1 = (uint *)FUN_10022450(this,(byte *)param_1,0x3d), puVar1 == (uint *)0x0)) ||
     (param_1 == puVar1)) {
    return 0xffffffff;
  }
  bVar6 = *(byte *)((int)puVar1 + 1) == 0;
  if (DAT_1003be60 == DAT_1003be64) {
    DAT_1003be60 = copy_environ(DAT_1003be60);
  }
  if (DAT_1003be60 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_1003be68 == (undefined4 *)0x0)) {
      if (bVar6) {
        return 0;
      }
      DAT_1003be60 = (int *)FUN_100105d0((void *)0x4,2,0x1002a88c,0x87);
      if (DAT_1003be60 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_1003be60 = 0;
      if (DAT_1003be68 == (undefined4 *)0x0) {
        DAT_1003be68 = (undefined4 *)FUN_100105d0((void *)0x4,2,0x1002a88c,0x8e);
        if (DAT_1003be68 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_1003be68 = 0;
      }
    }
    else {
      iVar2 = FUN_10021840();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_1003be60;
  local_c = (void *)findenv((uchar *)param_1,(int)puVar1 - (int)param_1);
  if (((int)local_c < 0) || (*piVar3 == 0)) {
    if (bVar6) {
      return 0;
    }
    if ((int)local_c < 0) {
      local_c = (void *)-(int)local_c;
    }
    piVar3 = FUN_10010a60(local_c,piVar3,(void *)((int)local_c * 4 + 8),2,0x1002a88c,0xce);
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[(int)local_c] = (int)param_1;
    piVar3[(int)local_c + 1] = 0;
    DAT_1003be60 = piVar3;
  }
  else if (bVar6) {
    FUN_10011060((void *)piVar3[(int)local_c],2);
    for (; piVar3[(int)local_c] != 0; local_c = (void *)((int)local_c + 1)) {
      piVar3[(int)local_c] = piVar3[(int)local_c + 1];
    }
    piVar3 = FUN_10010a60(piVar3,piVar3,(void *)((int)local_c << 2),2,0x1002a88c,0xb9);
    if (piVar3 != (int *)0x0) {
      DAT_1003be60 = piVar3;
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
    lpName = (uint *)FUN_100105d0((void *)(sVar4 + 2),uVar7,(int)pcVar8,iVar2);
    if (lpName != (uint *)0x0) {
      FUN_1000bfb0(lpName,param_1);
      puVar5 = (undefined1 *)((int)lpName + ((int)puVar1 - (int)param_1));
      *puVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar6 & (uint)(puVar5 + 1)));
      FUN_10011060(lpName,2);
    }
  }
  return 0;
}



/* ==== findenv @ 100222e0 ==== 
 * signature: int __cdecl findenv(uchar * param_1, size_t param_2)
 * body: 100222e0-1002235b
 * note: Library Function - Single Match  _findenv  Library: Visual Studio 2003 Debug
 */

/* Library Function - Single Match
    _findenv
   
   Library: Visual Studio 2003 Debug */

int __cdecl findenv(uchar *param_1,size_t param_2)

{
  int iVar1;
  int *local_8;
  
  local_8 = DAT_1003be60;
  while( true ) {
    if (*local_8 == 0) {
      return -((int)local_8 - (int)DAT_1003be60 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*local_8,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*local_8 + param_2) == '=' || (*(char *)(*local_8 + param_2) == '\0')))) break;
    local_8 = local_8 + 1;
  }
  return (int)local_8 - (int)DAT_1003be60 >> 2;
}



/* ==== copy_environ @ 10022360 ==== 
 * signature: int * __cdecl copy_environ(int * param_1)
 * body: 10022360-1002244d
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
    piVar1 = (int *)FUN_100105d0((void *)(local_14 * 4 + 4),2,0x1002a88c,0x146);
    if (piVar1 == (int *)0x0) {
      __amsg_exit(9);
    }
    local_c = piVar1;
    for (local_10 = param_1; *local_10 != 0; local_10 = local_10 + 1) {
      iVar5 = 0x14f;
      pcVar4 = "setenv.c";
      uVar3 = 2;
      sVar2 = _strlen((char *)*local_10);
      iVar5 = FUN_100105d0((void *)(sVar2 + 1),uVar3,(int)pcVar4,iVar5);
      *local_c = iVar5;
      if (*local_c != 0) {
        FUN_1000bfb0((uint *)*local_c,(uint *)*local_10);
      }
      local_c = local_c + 1;
    }
    *local_c = 0;
  }
  return piVar1;
}



/* ==== FUN_10022450 @ 10022450 ==== 
 * signature: byte * __thiscall FUN_10022450(void * this, byte * param_1, uint param_2)
 * body: 10022450-1002253c
 */

byte * __thiscall FUN_10022450(void *this,byte *param_1,uint param_2)

{
  ushort uVar1;
  byte *pbVar2;
  
  if (DAT_1003c1b0 == 0) {
    param_1 = (byte *)_strchr((char *)param_1,param_2);
  }
  else {
    FUN_10016f50(this,0x19);
    while( true ) {
      uVar1 = (ushort)*param_1;
      if (uVar1 == 0) break;
      if (((&DAT_1003bfa9)[uVar1] & 4) == 0) {
        pbVar2 = param_1;
        if (param_2 == uVar1) break;
      }
      else {
        pbVar2 = param_1 + 1;
        if (*pbVar2 == 0) {
          FUN_10016ff0(0x19);
          return (byte *)0x0;
        }
        if (param_2 == CONCAT11(*param_1,*pbVar2)) {
          FUN_10016ff0(0x19);
          return param_1;
        }
      }
      param_1 = pbVar2;
      param_1 = param_1 + 1;
    }
    FUN_10016ff0(0x19);
    if (param_2 != uVar1) {
      param_1 = (byte *)0x0;
    }
  }
  return param_1;
}



/* ==== _strchr @ 10022550 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 10022540-10022544;10022550-1002260b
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


