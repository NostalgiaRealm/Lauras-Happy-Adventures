/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 00401b90 FUN_00401b90 */

undefined4 __fastcall FUN_00401b90(int param_1)

{
  return *(undefined4 *)(param_1 + 0x450);
}



/* 00402600 FUN_00402600 */

void __fastcall FUN_00402600(int *param_1)

{
  int *piStack_4;
  
  piStack_4 = param_1;
  GetExitCodeThread((HANDLE)param_1[0x1b],(LPDWORD)&piStack_4);
  if (piStack_4 == (int *)0x103) {
    TerminateThread((HANDLE)param_1[0x1b],0xffffffff);
    WaitForSingleObject((HANDLE)param_1[0x1b],0xffffffff);
  }
  FUN_0041b5cc(param_1);
  return;
}



/* 0040b370 FUN_0040b370 */

undefined4 FUN_0040b370(int *param_1)

{
  param_1 = (int *)*param_1;
  if ((((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) && (param_1[5] == 0x19930520)) &&
     (param_1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* 0040be70 FUN_0040be70 */

LONG FUN_0040be70(undefined4 param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  
  pDVar4 = FUN_0040b730();
  piVar5 = (int *)func_0x0040c080(param_1,pDVar4[0x14]);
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
  if (DAT_004336c8 < DAT_004336cc + DAT_004336c8) {
    iVar8 = DAT_004336c8 * 0xc;
    iVar7 = DAT_004336c8;
    do {
      iVar7 = iVar7 + 1;
      *(undefined4 *)(pDVar4[0x14] + 8 + iVar8) = 0;
      iVar8 = iVar8 + 0xc;
    } while (iVar7 < DAT_004336cc + DAT_004336c8);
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



/* 0040c080 FUN_0040c080 */

int * FUN_0040c080(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  if (*param_2 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (param_2 + DAT_004336d4 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((param_2 + DAT_004336d4 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* 0040d840 FUN_0040d840 */

void FUN_0040d840(void)

{
  SetUnhandledExceptionFilter(DAT_00438d1c);
  return;
}



/* 004125b0 FUN_004125b0 */

int FUN_004125b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  FUN_0040ba80(2);
  iVar3 = 3;
  if (3 < DAT_00439ec0) {
    do {
      iVar1 = *(int *)(DAT_00438ea4 + iVar3 * 4);
      if (iVar1 != 0) {
        if (((*(byte *)(iVar1 + 0xc) & 0x83) != 0) && (iVar1 = func_0x00413b60(iVar1), iVar1 != -1))
        {
          iVar2 = iVar2 + 1;
        }
        if (0x13 < iVar3) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_00438ea4 + iVar3 * 4) + 0x20));
          FUN_00408b10(*(undefined **)(DAT_00438ea4 + iVar3 * 4));
          *(undefined4 *)(DAT_00438ea4 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00439ec0);
  }
  FUN_0040bb00(2);
  return iVar2;
}



/* 00412650 FUN_00412650 */

int FUN_00412650(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x00412690(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x4000) != 0) {
    iVar1 = func_0x00413c10(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* 00412690 FUN_00412690 */

undefined4 FUN_00412690(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_004102a0(param_1[4],(char *)param_1[2],uVar4);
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



/* 00412700 FUN_00412700 */

void FUN_00412700(void)

{
  func_0x00412710(1);
  return;
}



/* 00412710 FUN_00412710 */

int FUN_00412710(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iVar3 = 0;
  iStack_4 = 0;
  iVar2 = 0;
  FUN_0040ba80(2);
  if (0 < DAT_00439ec0) {
    do {
      iVar1 = *(int *)(DAT_00438ea4 + iVar3 * 4);
      if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xc) & 0x83) != 0)) {
        FUN_0040bb60(iVar3,iVar1);
        iVar1 = *(int *)(DAT_00438ea4 + iVar3 * 4);
        if ((*(uint *)(iVar1 + 0xc) & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_00412650(iVar1);
            if (iVar1 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((*(uint *)(iVar1 + 0xc) & 2) != 0)) &&
                  (iVar1 = FUN_00412650(iVar1), iVar1 == -1)) {
            iVar2 = -1;
          }
        }
        FUN_0040bbd0(iVar3,*(int *)(DAT_00438ea4 + iVar3 * 4));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00439ec0);
  }
  FUN_0040bb00(2);
  if (param_1 != 1) {
    iStack_4 = iVar2;
  }
  return iStack_4;
}



/* 004127d0 FUN_004127d0 */

undefined4 FUN_004127d0(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00439fe0) {
    iVar1 = (&DAT_00439ee0)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_00432ffc == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00412837;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00412837:
      *(undefined4 *)((&DAT_00439ee0)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_0040a5e0();
  *pDVar2 = 9;
  pDVar2 = FUN_0040a5f0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* 00413b60 FUN_00413b60 */

undefined4 FUN_00413b60(uint param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 0xffffffff;
  }
  FUN_0040bb20(param_1);
  uVar1 = func_0x00413ba0(param_1);
  FUN_0040bb90(param_1);
  return uVar1;
}



/* 00413ba0 FUN_00413ba0 */

undefined4 FUN_00413ba0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x83) != 0) {
    uVar2 = FUN_00412690(param_1);
    func_0x004146d0(param_1);
    iVar1 = func_0x004145d0(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 0xffffffff;
    }
    if (*(undefined **)(param_1 + 0x1c) != (undefined *)0x0) {
      FUN_00408b10(*(undefined **)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return uVar2;
}



/* 00413c10 FUN_00413c10 */

undefined4 FUN_00413c10(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_00439fe0 <= param_1) {
LAB_00413c9c:
    pDVar3 = FUN_0040a5e0();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_00439ee0)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_00413c9c;
  FUN_004128c0(param_1);
  if ((*(byte *)((&DAT_00439ee0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_00412870(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_00413c8d;
    pDVar3 = FUN_0040a5f0();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_0040a5e0();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_00413c8d:
  FUN_00412930(param_1);
  return uVar5;
}



/* 004145d0 FUN_004145d0 */

undefined4 FUN_004145d0(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_00439fe0) &&
     ((*(byte *)((&DAT_00439ee0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_004128c0(param_1);
    uVar1 = func_0x00414640(param_1);
    FUN_00412930(param_1);
    return uVar1;
  }
  pDVar2 = FUN_0040a5e0();
  *pDVar2 = 9;
  pDVar2 = FUN_0040a5f0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* 004146d0 FUN_004146d0 */

void FUN_004146d0(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_00408b10((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* 004161e0 FUN_004161e0 */

undefined4 FUN_004161e0(void)

{
  uint uVar1;
  short in_stack_00000010;
  HWND in_stack_00000014;
  
  if (0x35e < DAT_0043a040) {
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



/* 00416220 FUN_00416220 */

undefined4 FUN_00416220(HWND param_1,uint param_2,undefined4 param_3,short param_4)

{
  HWND pHVar1;
  
  if (0x35e < DAT_0043a040) {
    return 0;
  }
  if ((param_2 & 3) == 2) {
    if (param_4 == 1) {
      return 0;
    }
    pHVar1 = GetWindow(param_1,5);
    if (pHVar1 != (HWND)0x0) {
      FUN_00416340(pHVar1,4,param_4,param_1);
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
    FUN_00416340(pHVar1,2,param_4,param_1);
    pHVar1 = GetWindow(pHVar1,2);
    if (pHVar1 != (HWND)0x0) {
      FUN_00416340(pHVar1,4,param_4,param_1);
    }
    return 1;
  }
  return 0;
}



/* 004162f0 FUN_004162f0 */

undefined4 FUN_004162f0(undefined4 param_1,uint param_2,ushort param_3)

{
  param_2 = param_2 & 0x1f;
  if ((param_2 != 3) &&
     ((((param_3 & 0x10) != 0 && ((param_2 < 3 || (param_2 == 0xc)))) ||
      (((param_3 & 0x20) != 0 &&
       (((3 < param_2 && (param_2 < 10)) ||
        ((DAT_0043a040 < 0x35f && ((0xf < param_2 && (param_2 < 0x13)))))))))))) {
    return 1;
  }
  return 0;
}



/* 00420b70 FUN_00420b70 */

void FUN_00420b70(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00402700();
  iVar2 = (**(code **)(*piVar1 + 0xb8))();
  if (iVar2 == 0) {
    FUN_0042122d((int)piVar1);
    return;
  }
  FUN_004212cf((int)piVar1);
  return;
}



/* 00421e30 FUN_00421e30 */

int __fastcall FUN_00421e30(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x8c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x8c) + 0x20000;
  }
  return iVar1;
}



/* 004246f0 FUN_004246f0 */

undefined4 FUN_004246f0(void)

{
  return 0;
}



/* 00427150 FUN_00427150 */

void FUN_00427150(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  pcStack_8 = FUN_00427364;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iStack_4 = 0x14;
  FUN_0041a689((int *)(unaff_EBP + -0x18));
  iStack_4._0_1_ = 0x13;
  FUN_0041a689((int *)(unaff_EBP + -0x24));
  iStack_4._0_1_ = 0x12;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 0x11;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 0x10;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 0xf;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 0xe;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 0xd;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 0xc;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 0xb;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 10;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 9;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 8;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 7;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 6;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 5;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 4;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 3;
  FID_conflict__CHotKeyCtrl();
  iStack_4._0_1_ = 2;
  FUN_0041a689((int *)(unaff_EBP + -0x3fc));
  iStack_4._0_1_ = 1;
  FUN_0041a689((int *)(unaff_EBP + -0x400));
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_0041a689((int *)(unaff_EBP + -0x404));
  iStack_4 = 0xffffffff;
  CDialog::~CDialog((CDialog *)(unaff_EBP + -0x464));
  *unaff_FS_OFFSET = uStack_c;
  return;
}



/* 004274e0 FUN_004274e0 */

void FUN_004274e0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x14) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_00432568) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_00419ca8((undefined *)(*(int *)(unaff_EBP + -0x14) + -0xc));
    }
  }
  return;
}



/* 00427500 FUN_00427500 */

void FUN_00427500(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x10) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_00432568) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_00419ca8((undefined *)(*(int *)(unaff_EBP + -0x10) + -0xc));
    }
  }
  return;
}



/* 00427520 FUN_00427520 */

void FUN_00427520(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + -0x74) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_00432568) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_00419ca8((undefined *)(*(int *)(unaff_EBP + -0x74) + -0xc));
    }
  }
  return;
}



/* 00427570 FUN_00427570 */

void FUN_00427570(void)

{
  int unaff_EBP;
  
  FUN_004247f7(*(HLOCAL *)(unaff_EBP + -0x10));
  return;
}



/* 004275c0 FUN_004275c0 */

void FUN_004275c0(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00408930();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_004296f4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[4] != 0) {
    (**(code **)(extraout_ECX[4] + 0x1c))();
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00429514;
  *unaff_FS_OFFSET = uVar1;
  return;
}



/* 00427610 FUN_00427610 */

void FUN_00427610(void)

{
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x10) = &PTR_FUN_00429514;
  return;
}



/* 00427660 FUN_00427660 */

void FUN_00427660(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00408930();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0042a40c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((extraout_ECX[7] != 0) && (extraout_ECX != (undefined4 *)&DAT_00438318)) &&
      (extraout_ECX != (undefined4 *)&DAT_004383d8)) &&
     ((extraout_ECX != (undefined4 *)&DAT_00438358 && (extraout_ECX != (undefined4 *)&DAT_00438398))
     )) {
    FUN_0041b713((int)extraout_ECX);
  }
  if ((int *)extraout_ECX[0xd] != (int *)0x0) {
    (**(code **)(*(int *)extraout_ECX[0xd] + 4))(1);
  }
  iVar1 = extraout_ECX[0xe];
  if ((iVar1 != 0) && (*(undefined4 **)(iVar1 + 0x24) == extraout_ECX)) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004196ee();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}



/* 004276b0 FUN_004276b0 */

void FUN_004276b0(void)

{
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x10) = &PTR_FUN_00429514;
  return;
}



/* 00427700 FUN_00427700 */

void FUN_00427700(void)

{
  int unaff_EBP;
  
  func_0x004027c1(*(undefined4 *)(unaff_EBP + -0x10));
  return;
}



/* 00427790 FUN_00427790 */

void FUN_00427790(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00408930();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_004296f4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[4] != 0) {
    (**(code **)(extraout_ECX[4] + 0x1c))();
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00429514;
  *unaff_FS_OFFSET = uVar1;
  return;
}



/* 004278e0 FUN_004278e0 */

void FUN_004278e0(void)

{
  LONG *lpAddend;
  LONG LVar1;
  int unaff_EBP;
  
  lpAddend = (LONG *)(*(int *)(unaff_EBP + 8) + -0xc);
  if (lpAddend != (LONG *)PTR_DAT_00432568) {
    LVar1 = InterlockedDecrement(lpAddend);
    if (LVar1 < 1) {
      FUN_00419ca8((undefined *)(*(int *)(unaff_EBP + 8) + -0xc));
    }
  }
  return;
}



/* 00427930 FUN_00427930 */

void FUN_00427930(void)

{
  undefined4 uVar1;
  HDC hdc;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00408930();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_0042a6fc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[1] != 0) {
    hdc = (HDC)FUN_0041f2de(extraout_ECX);
    DeleteDC(hdc);
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *extraout_ECX = (int)&PTR_FUN_00429514;
  *unaff_FS_OFFSET = uVar1;
  return;
}



/* 00427980 FUN_00427980 */

void FUN_00427980(void)

{
  undefined4 uVar1;
  HDC hdc;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00408930();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_0042a6fc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[1] != 0) {
    hdc = (HDC)FUN_0041f2de(extraout_ECX);
    DeleteDC(hdc);
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *extraout_ECX = (int)&PTR_FUN_00429514;
  *unaff_FS_OFFSET = uVar1;
  return;
}



/* 004279d0 FUN_004279d0 */

void FUN_004279d0(void)

{
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x10) = &PTR_FUN_00429514;
  return;
}



/* 00427d00 FUN_00427d00 */

void FUN_00427d00(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00408930();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0042b6ec;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  RemoveAll((int)extraout_ECX);
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00429514;
  *unaff_FS_OFFSET = uVar1;
  return;
}



/* 00427d40 FUN_00427d40 */

void FUN_00427d40(void)

{
  int unaff_EBP;
  
  FUN_00419ca8(*(undefined **)(unaff_EBP + 8));
  return;
}



/* 00427e90 FUN_00427e90 */

void FUN_00427e90(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00408930();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0042b6ec;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  RemoveAll((int)extraout_ECX);
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00429514;
  *unaff_FS_OFFSET = uVar1;
  return;
}



/* 00428000 FUN_00428000 */

void FUN_00428000(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00408930();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_004296f4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[4] != 0) {
    (**(code **)(extraout_ECX[4] + 0x1c))();
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00429514;
  *unaff_FS_OFFSET = uVar1;
  return;
}


