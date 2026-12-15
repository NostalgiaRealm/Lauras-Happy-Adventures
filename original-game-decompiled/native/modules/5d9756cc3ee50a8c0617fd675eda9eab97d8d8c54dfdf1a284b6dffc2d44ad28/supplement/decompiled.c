/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 00401e60 FUN_00401e60 */

undefined4 __fastcall FUN_00401e60(int param_1)

{
  return *(undefined4 *)(param_1 + 0x67c);
}



/* 00403bc0 FUN_00403bc0 */

void __fastcall FUN_00403bc0(int *param_1)

{
  int *piStack_4;
  
  piStack_4 = param_1;
  GetExitCodeThread((HANDLE)param_1[0x1b],(LPDWORD)&piStack_4);
  if (piStack_4 == (int *)0x103) {
    TerminateThread((HANDLE)param_1[0x1b],0xffffffff);
    WaitForSingleObject((HANDLE)param_1[0x1b],0xffffffff);
  }
  FUN_0041d0b6(param_1);
  return;
}



/* 0040ca60 FUN_0040ca60 */

undefined4 FUN_0040ca60(int *param_1)

{
  param_1 = (int *)*param_1;
  if ((((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) && (param_1[5] == 0x19930520)) &&
     (param_1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* 0040d570 FUN_0040d570 */

LONG FUN_0040d570(undefined4 param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  
  pDVar4 = FUN_0040ce20();
  piVar5 = (int *)func_0x0040d780(param_1,pDVar4[0x14]);
  if ((piVar5 == (int *)0x0) || (pcVar1 = (code *)piVar5[2], pcVar1 == (code *)0x0)) {
    LVar6 = UnhandledExceptionFilter(param_2);
    return LVar6;
  }
  if (pcVar1 == (code *)0x5) {
    piVar5[2] = 0;
    return 1;
  }
  if (pcVar1 == (code *)0x1) {
    return -1;
  }
  DVar2 = pDVar4[0x15];
  pDVar4[0x15] = (DWORD)param_2;
  if (piVar5[1] != 8) {
    piVar5[2] = 0;
    (*pcVar1)(piVar5[1]);
    pDVar4[0x15] = DVar2;
    return -1;
  }
  if (DAT_00438878 < DAT_0043887c + DAT_00438878) {
    iVar8 = DAT_00438878 * 0xc;
    iVar7 = DAT_00438878;
    do {
      iVar7 = iVar7 + 1;
      *(undefined4 *)(pDVar4[0x14] + 8 + iVar8) = 0;
      iVar8 = iVar8 + 0xc;
    } while (iVar7 < DAT_0043887c + DAT_00438878);
  }
  iVar7 = *piVar5;
  DVar3 = pDVar4[0x16];
  if (iVar7 == -0x3fffff72) {
    pDVar4[0x16] = 0x83;
    (*pcVar1)(8,pDVar4[0x16]);
    pDVar4[0x16] = DVar3;
    pDVar4[0x15] = DVar2;
    return -1;
  }
  if (iVar7 == -0x3fffff70) {
    pDVar4[0x16] = 0x81;
    (*pcVar1)(8,pDVar4[0x16]);
    pDVar4[0x16] = DVar3;
    pDVar4[0x15] = DVar2;
    return -1;
  }
  if (iVar7 != -0x3fffff6f) {
    if (iVar7 == -0x3fffff6d) {
      pDVar4[0x16] = 0x85;
      (*pcVar1)(8,pDVar4[0x16]);
      pDVar4[0x16] = DVar3;
      pDVar4[0x15] = DVar2;
      return -1;
    }
    if (iVar7 != -0x3fffff73) {
      if (iVar7 != -0x3fffff71) {
        if (iVar7 == -0x3fffff6e) {
          pDVar4[0x16] = 0x8a;
        }
        (*pcVar1)(8,pDVar4[0x16]);
        pDVar4[0x16] = DVar3;
        pDVar4[0x15] = DVar2;
        return -1;
      }
      pDVar4[0x16] = 0x86;
      (*pcVar1)(8,pDVar4[0x16]);
      pDVar4[0x16] = DVar3;
      pDVar4[0x15] = DVar2;
      return -1;
    }
    pDVar4[0x16] = 0x82;
    (*pcVar1)(8,pDVar4[0x16]);
    pDVar4[0x16] = DVar3;
    pDVar4[0x15] = DVar2;
    return -1;
  }
  pDVar4[0x16] = 0x84;
  (*pcVar1)(8,pDVar4[0x16]);
  pDVar4[0x16] = DVar3;
  pDVar4[0x15] = DVar2;
  return -1;
}



/* 0040d780 FUN_0040d780 */

int * FUN_0040d780(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  if (*param_2 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (param_2 + DAT_00438884 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((param_2 + DAT_00438884 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* 0040ef50 FUN_0040ef50 */

void FUN_0040ef50(void)

{
  SetUnhandledExceptionFilter(DAT_0043df5c);
  return;
}



/* 00413cd0 FUN_00413cd0 */

int FUN_00413cd0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  FUN_0040d180(2);
  iVar3 = 3;
  if (3 < DAT_0043f120) {
    do {
      iVar1 = *(int *)(DAT_0043e10c + iVar3 * 4);
      if (iVar1 != 0) {
        if (((*(byte *)(iVar1 + 0xc) & 0x83) != 0) && (iVar1 = func_0x00415120(iVar1), iVar1 != -1))
        {
          iVar2 = iVar2 + 1;
        }
        if (0x13 < iVar3) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_0043e10c + iVar3 * 4) + 0x20));
          FUN_0040a000(*(undefined **)(DAT_0043e10c + iVar3 * 4));
          *(undefined4 *)(DAT_0043e10c + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0043f120);
  }
  FUN_0040d200(2);
  return iVar2;
}



/* 00413d70 FUN_00413d70 */

int FUN_00413d70(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x00413db0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x4000) != 0) {
    iVar1 = func_0x004151d0(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* 00413db0 FUN_00413db0 */

undefined4 FUN_00413db0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_004119c0(param_1[4],(char *)param_1[2],uVar4);
      uVar1 = param_1[3];
      if (uVar2 == uVar4) {
        if ((uVar1 & 0x80) != 0) {
          param_1[1] = 0;
          param_1[3] = uVar1 & 0xfffffffd;
          *param_1 = param_1[2];
          return 0;
        }
      }
      else {
        uVar3 = 0xffffffff;
        param_1[3] = uVar1 | 0x20;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar3;
}



/* 00413e20 FUN_00413e20 */

void FUN_00413e20(void)

{
  func_0x00413e30(1);
  return;
}



/* 00413e30 FUN_00413e30 */

int FUN_00413e30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iVar3 = 0;
  iStack_4 = 0;
  iVar2 = 0;
  FUN_0040d180(2);
  if (0 < DAT_0043f120) {
    do {
      iVar1 = *(int *)(DAT_0043e10c + iVar3 * 4);
      if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xc) & 0x83) != 0)) {
        FUN_0040d260(iVar3,iVar1);
        iVar1 = *(int *)(DAT_0043e10c + iVar3 * 4);
        if ((*(uint *)(iVar1 + 0xc) & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_00413d70(iVar1);
            if (iVar1 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((*(uint *)(iVar1 + 0xc) & 2) != 0)) &&
                  (iVar1 = FUN_00413d70(iVar1), iVar1 == -1)) {
            iVar2 = -1;
          }
        }
        FUN_0040d2d0(iVar3,*(int *)(DAT_0043e10c + iVar3 * 4));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0043f120);
  }
  FUN_0040d200(2);
  if (param_1 != 1) {
    iStack_4 = iVar2;
  }
  return iStack_4;
}



/* 00413ef0 FUN_00413ef0 */

undefined4 FUN_00413ef0(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0043f240) {
    iVar1 = (&DAT_0043f140)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_004381a4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00413f57;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00413f57:
      *(undefined4 *)((&DAT_0043f140)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_0040bcd0();
  *pDVar2 = 9;
  pDVar2 = FUN_0040bce0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* 00415120 FUN_00415120 */

undefined4 FUN_00415120(uint param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 0xffffffff;
  }
  FUN_0040d220(param_1);
  uVar1 = func_0x00415160(param_1);
  FUN_0040d290(param_1);
  return uVar1;
}



/* 00415160 FUN_00415160 */

undefined4 FUN_00415160(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x83) != 0) {
    uVar2 = FUN_00413db0(param_1);
    func_0x00415f00(param_1);
    iVar1 = func_0x00415e00(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 0xffffffff;
    }
    if (*(undefined **)(param_1 + 0x1c) != (undefined *)0x0) {
      FUN_0040a000(*(undefined **)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return uVar2;
}



/* 00415e00 FUN_00415e00 */

undefined4 FUN_00415e00(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_0043f240) &&
     ((*(byte *)((&DAT_0043f140)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_00413fe0(param_1);
    uVar1 = func_0x00415e70(param_1);
    FUN_00414050(param_1);
    return uVar1;
  }
  pDVar2 = FUN_0040bcd0();
  *pDVar2 = 9;
  pDVar2 = FUN_0040bce0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* 00415f00 FUN_00415f00 */

void FUN_00415f00(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_0040a000((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* 00417a10 FUN_00417a10 */

undefined4 FUN_00417a10(void)

{
  uint uVar1;
  short in_stack_00000010;
  HWND in_stack_00000014;
  
  if (0x35e < DAT_0043f2a0) {
    return 0;
  }
  if (in_stack_00000010 == 1) {
    uVar1 = GetWindowLongA(in_stack_00000014,-0x10);
    if (((uVar1 & 3) != 2) && ((uVar1 & 3) != 3)) {
      return 1;
    }
    return 0;
  }
  return 1;
}



/* 00417a50 FUN_00417a50 */

undefined4 FUN_00417a50(HWND param_1,uint param_2,undefined4 param_3,short param_4)

{
  HWND pHVar1;
  
  if (0x35e < DAT_0043f2a0) {
    return 0;
  }
  if ((param_2 & 3) == 2) {
    if (param_4 == 1) {
      return 0;
    }
    pHVar1 = GetWindow(param_1,5);
    if (pHVar1 != (HWND)0x0) {
      FUN_00417b70(pHVar1,4,param_4,param_1);
    }
    return 1;
  }
  if ((param_2 & 3) == 3) {
    return 1;
  }
  if (param_4 == 1) {
    return 1;
  }
  pHVar1 = GetWindow(param_1,5);
  if (pHVar1 != (HWND)0x0) {
    FUN_00417b70(pHVar1,2,param_4,param_1);
    pHVar1 = GetWindow(pHVar1,2);
    if (pHVar1 != (HWND)0x0) {
      FUN_00417b70(pHVar1,4,param_4,param_1);
    }
    return 1;
  }
  return 0;
}



/* 00417b20 FUN_00417b20 */

undefined4 FUN_00417b20(undefined4 param_1,uint param_2,ushort param_3)

{
  param_2 = param_2 & 0x1f;
  if ((param_2 != 3) &&
     ((((param_3 & 0x10) != 0 && ((param_2 < 3 || (param_2 == 0xc)))) ||
      (((param_3 & 0x20) != 0 &&
       (((3 < param_2 && (param_2 < 10)) ||
        ((DAT_0043f2a0 < 0x35f && ((0xf < param_2 && (param_2 < 0x13)))))))))))) {
    return 1;
  }
  return 0;
}



/* 0041bc30 FUN_0041bc30 */

void __fastcall FUN_0041bc30(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = FUN_00421591();
  (**(code **)(iVar1 + 200))(uVar2);
  FUN_0041c858(param_1);
  return;
}


