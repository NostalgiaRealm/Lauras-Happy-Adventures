/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 004016c0 FUN_004016c0 */

undefined4 __fastcall FUN_004016c0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c4);
}



/* 00402ce0 FUN_00402ce0 */

void FUN_00402ce0(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return;
}



/* 00403f40 FUN_00403f40 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00403f40(void)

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



/* 00405200 FUN_00405200 */

undefined4 FUN_00405200(int *param_1)

{
  param_1 = (int *)*param_1;
  if ((((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) && (param_1[5] == 0x19930520)) &&
     (param_1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* 004075b0 FUN_004075b0 */

LONG FUN_004075b0(undefined4 param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  
  pDVar4 = FUN_004055c0();
  piVar5 = (int *)func_0x004077c0(param_1,pDVar4[0x14]);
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
  if (DAT_00421e28 < DAT_00421e2c + DAT_00421e28) {
    iVar8 = DAT_00421e28 * 0xc;
    iVar7 = DAT_00421e28;
    do {
      iVar7 = iVar7 + 1;
      *(undefined4 *)(pDVar4[0x14] + 8 + iVar8) = 0;
      iVar8 = iVar8 + 0xc;
    } while (iVar7 < DAT_00421e2c + DAT_00421e28);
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



/* 004077c0 FUN_004077c0 */

int * FUN_004077c0(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  if (*param_2 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (param_2 + DAT_00421e34 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((param_2 + DAT_00421e34 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* 00408de0 FUN_00408de0 */

void FUN_00408de0(void)

{
  SetUnhandledExceptionFilter(DAT_0042719c);
  return;
}



/* 0040b290 FUN_0040b290 */

int FUN_0040b290(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  FUN_00405870(2);
  iVar3 = 3;
  if (3 < DAT_00428360) {
    do {
      iVar1 = *(int *)(DAT_00427340 + iVar3 * 4);
      if (iVar1 != 0) {
        if (((*(byte *)(iVar1 + 0xc) & 0x83) != 0) && (iVar1 = func_0x0040bc70(iVar1), iVar1 != -1))
        {
          iVar2 = iVar2 + 1;
        }
        if (0x13 < iVar3) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_00427340 + iVar3 * 4) + 0x20));
          FUN_004033a0(*(undefined **)(DAT_00427340 + iVar3 * 4));
          *(undefined4 *)(DAT_00427340 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00428360);
  }
  FUN_004058f0(2);
  return iVar2;
}



/* 0040b330 FUN_0040b330 */

int FUN_0040b330(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0040b370(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x4000) != 0) {
    iVar1 = func_0x0040bd20(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* 0040b370 FUN_0040b370 */

undefined4 FUN_0040b370(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_004095b0(param_1[4],(char *)param_1[2],uVar4);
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



/* 0040b3e0 FUN_0040b3e0 */

void FUN_0040b3e0(void)

{
  func_0x0040b3f0(1);
  return;
}



/* 0040b3f0 FUN_0040b3f0 */

int FUN_0040b3f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iVar3 = 0;
  iStack_4 = 0;
  iVar2 = 0;
  FUN_00405870(2);
  if (0 < DAT_00428360) {
    do {
      iVar1 = *(int *)(DAT_00427340 + iVar3 * 4);
      if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xc) & 0x83) != 0)) {
        FUN_00405950(iVar3,iVar1);
        iVar1 = *(int *)(DAT_00427340 + iVar3 * 4);
        if ((*(uint *)(iVar1 + 0xc) & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_0040b330(iVar1);
            if (iVar1 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((*(uint *)(iVar1 + 0xc) & 2) != 0)) &&
                  (iVar1 = FUN_0040b330(iVar1), iVar1 == -1)) {
            iVar2 = -1;
          }
        }
        FUN_004059c0(iVar3,*(int *)(DAT_00427340 + iVar3 * 4));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00428360);
  }
  FUN_004058f0(2);
  if (param_1 != 1) {
    iStack_4 = iVar2;
  }
  return iStack_4;
}



/* 0040b4b0 FUN_0040b4b0 */

undefined4 FUN_0040b4b0(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00428480) {
    iVar1 = (&DAT_00428380)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_00421764 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0040b517;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0040b517:
      *(undefined4 *)((&DAT_00428380)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_004048f0();
  *pDVar2 = 9;
  pDVar2 = FUN_00404900();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* 0040bc70 FUN_0040bc70 */

undefined4 FUN_0040bc70(uint param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 0xffffffff;
  }
  FUN_00405910(param_1);
  uVar1 = func_0x0040bcb0(param_1);
  FUN_00405980(param_1);
  return uVar1;
}



/* 0040bcb0 FUN_0040bcb0 */

undefined4 FUN_0040bcb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x83) != 0) {
    uVar2 = FUN_0040b370(param_1);
    func_0x0040c130(param_1);
    iVar1 = func_0x0040c030(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 0xffffffff;
    }
    if (*(undefined **)(param_1 + 0x1c) != (undefined *)0x0) {
      FUN_004033a0(*(undefined **)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return uVar2;
}



/* 0040bd20 FUN_0040bd20 */

undefined4 FUN_0040bd20(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_00428480 <= param_1) {
LAB_0040bdac:
    pDVar3 = FUN_004048f0();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_00428380)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_0040bdac;
  FUN_0040b5a0(param_1);
  if ((*(byte *)((&DAT_00428380)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_0040b550(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_0040bd9d;
    pDVar3 = FUN_00404900();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_004048f0();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_0040bd9d:
  FUN_0040b610(param_1);
  return uVar5;
}



/* 0040c030 FUN_0040c030 */

undefined4 FUN_0040c030(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_00428480) &&
     ((*(byte *)((&DAT_00428380)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_0040b5a0(param_1);
    uVar1 = func_0x0040c0a0(param_1);
    FUN_0040b610(param_1);
    return uVar1;
  }
  pDVar2 = FUN_004048f0();
  *pDVar2 = 9;
  pDVar2 = FUN_00404900();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* 0040c130 FUN_0040c130 */

void FUN_0040c130(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_004033a0((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* 004162c0 FUN_004162c0 */

undefined4 __fastcall FUN_004162c0(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[0x26] == 0) {
    uVar1 = FUN_0040e8d4(param_1);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* 00417980 FUN_00417980 */

undefined4 FUN_00417980(void)

{
  return 0;
}


