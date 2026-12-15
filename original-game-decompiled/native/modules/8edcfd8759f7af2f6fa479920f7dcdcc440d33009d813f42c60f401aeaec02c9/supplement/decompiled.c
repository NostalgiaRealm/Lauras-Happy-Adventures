/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 004019b0 FUN_004019b0 */

undefined4 __fastcall FUN_004019b0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x214);
}



/* 00403320 FUN_00403320 */

void FUN_00403320(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return;
}



/* 004043e0 FUN_004043e0 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_004043e0(void)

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



/* 004056a0 FUN_004056a0 */

undefined4 FUN_004056a0(int *param_1)

{
  param_1 = (int *)*param_1;
  if ((((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) && (param_1[5] == 0x19930520)) &&
     (param_1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* 00407480 FUN_00407480 */

LONG FUN_00407480(undefined4 param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  
  pDVar4 = FUN_00405a60();
  piVar5 = (int *)func_0x00407690(param_1,pDVar4[0x14]);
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
  if (DAT_00422f10 < DAT_00422f14 + DAT_00422f10) {
    iVar8 = DAT_00422f10 * 0xc;
    iVar7 = DAT_00422f10;
    do {
      iVar7 = iVar7 + 1;
      *(undefined4 *)(pDVar4[0x14] + 8 + iVar8) = 0;
      iVar8 = iVar8 + 0xc;
    } while (iVar7 < DAT_00422f14 + DAT_00422f10);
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



/* 00407690 FUN_00407690 */

int * FUN_00407690(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  if (*param_2 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (param_2 + DAT_00422f1c * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((param_2 + DAT_00422f1c * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* 00408460 FUN_00408460 */

void FUN_00408460(void)

{
  SetUnhandledExceptionFilter(DAT_00426388);
  return;
}



/* 0040a5c0 FUN_0040a5c0 */

int FUN_0040a5c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  FUN_00405c90(2);
  iVar3 = 3;
  if (3 < DAT_00427540) {
    do {
      iVar1 = *(int *)(DAT_00426530 + iVar3 * 4);
      if (iVar1 != 0) {
        if (((*(byte *)(iVar1 + 0xc) & 0x83) != 0) && (iVar1 = func_0x0040acf0(iVar1), iVar1 != -1))
        {
          iVar2 = iVar2 + 1;
        }
        if (0x13 < iVar3) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_00426530 + iVar3 * 4) + 0x20));
          FUN_00403910(*(undefined **)(DAT_00426530 + iVar3 * 4));
          *(undefined4 *)(DAT_00426530 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00427540);
  }
  FUN_00405d10(2);
  return iVar2;
}



/* 0040a660 FUN_0040a660 */

int FUN_0040a660(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0040a6a0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x4000) != 0) {
    iVar1 = func_0x0040ada0(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* 0040a6a0 FUN_0040a6a0 */

undefined4 FUN_0040a6a0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_00408c30(param_1[4],(char *)param_1[2],uVar4);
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



/* 0040a710 FUN_0040a710 */

void FUN_0040a710(void)

{
  func_0x0040a720(1);
  return;
}



/* 0040a720 FUN_0040a720 */

int FUN_0040a720(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iVar3 = 0;
  iStack_4 = 0;
  iVar2 = 0;
  FUN_00405c90(2);
  if (0 < DAT_00427540) {
    do {
      iVar1 = *(int *)(DAT_00426530 + iVar3 * 4);
      if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xc) & 0x83) != 0)) {
        FUN_00405d70(iVar3,iVar1);
        iVar1 = *(int *)(DAT_00426530 + iVar3 * 4);
        if ((*(uint *)(iVar1 + 0xc) & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_0040a660(iVar1);
            if (iVar1 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((*(uint *)(iVar1 + 0xc) & 2) != 0)) &&
                  (iVar1 = FUN_0040a660(iVar1), iVar1 == -1)) {
            iVar2 = -1;
          }
        }
        FUN_00405de0(iVar3,*(int *)(DAT_00426530 + iVar3 * 4));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00427540);
  }
  FUN_00405d10(2);
  if (param_1 != 1) {
    iStack_4 = iVar2;
  }
  return iStack_4;
}



/* 0040a7e0 FUN_0040a7e0 */

undefined4 FUN_0040a7e0(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00427660) {
    iVar1 = (&DAT_00427560)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_00420824 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0040a847;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0040a847:
      *(undefined4 *)((&DAT_00427560)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_00404d90();
  *pDVar2 = 9;
  pDVar2 = FUN_00404da0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* 0040acf0 FUN_0040acf0 */

undefined4 FUN_0040acf0(uint param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 0xffffffff;
  }
  FUN_00405d30(param_1);
  uVar1 = func_0x0040ad30(param_1);
  FUN_00405da0(param_1);
  return uVar1;
}



/* 0040ad30 FUN_0040ad30 */

undefined4 FUN_0040ad30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x83) != 0) {
    uVar2 = FUN_0040a6a0(param_1);
    func_0x0040b1b0(param_1);
    iVar1 = func_0x0040b0b0(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 0xffffffff;
    }
    if (*(undefined **)(param_1 + 0x1c) != (undefined *)0x0) {
      FUN_00403910(*(undefined **)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return uVar2;
}



/* 0040ada0 FUN_0040ada0 */

undefined4 FUN_0040ada0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_00427660 <= param_1) {
LAB_0040ae2c:
    pDVar3 = FUN_00404d90();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_00427560)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_0040ae2c;
  FUN_0040a8d0(param_1);
  if ((*(byte *)((&DAT_00427560)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_0040a880(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_0040ae1d;
    pDVar3 = FUN_00404da0();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_00404d90();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_0040ae1d:
  FUN_0040a940(param_1);
  return uVar5;
}



/* 0040b0b0 FUN_0040b0b0 */

undefined4 FUN_0040b0b0(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_00427660) &&
     ((*(byte *)((&DAT_00427560)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_0040a8d0(param_1);
    uVar1 = func_0x0040b120(param_1);
    FUN_0040a940(param_1);
    return uVar1;
  }
  pDVar2 = FUN_00404d90();
  *pDVar2 = 9;
  pDVar2 = FUN_00404da0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* 0040b1b0 FUN_0040b1b0 */

void FUN_0040b1b0(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_00403910((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* 00414a60 FUN_00414a60 */

LRESULT __thiscall FUN_00414a60(int param_1,WPARAM param_2,LPARAM param_3)

{
  LRESULT LVar1;
  
  if ((*(byte *)(param_1 + 0x24) & 0x40) == 0) {
    LVar1 = SendMessageA(*(HWND *)(param_1 + 0x1c),0x362,param_2,param_3);
  }
  else {
    LVar1 = 0;
  }
  return LVar1;
}



/* 00415c50 FUN_00415c50 */

undefined4 FUN_00415c50(void)

{
  return 0;
}


