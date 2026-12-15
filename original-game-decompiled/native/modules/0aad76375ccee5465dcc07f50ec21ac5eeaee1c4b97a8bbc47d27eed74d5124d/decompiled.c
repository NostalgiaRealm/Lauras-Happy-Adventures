/* Ghidra 12.1.4 generated C-like pseudocode for VidSelect.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined FUN_00401000(void)
 * body: 00401000-00401009
 */

void FUN_00401000(void)

{
  FUN_00401010();
  FUN_00401020();
  return;
}



/* ==== FUN_00401010 @ 00401010 ==== 
 * signature: undefined __stdcall FUN_00401010(void)
 * body: 00401010-0040101c
 */

void FUN_00401010(void)

{
  FUN_004012c0(&DAT_00424cd0,0);
  return;
}



/* ==== FUN_00401020 @ 00401020 ==== 
 * signature: undefined __stdcall FUN_00401020(void)
 * body: 00401020-0040102d
 */

void FUN_00401020(void)

{
  FUN_00402700(0x401030);
  return;
}



/* ==== FUN_00401030 @ 00401030 ==== 
 * signature: undefined FUN_00401030(void)
 * body: 00401030-00401039
 */

void FUN_00401030(void)

{
  FUN_00401040((CDialog *)&DAT_00424cd0);
  return;
}



/* ==== FUN_00401040 @ 00401040 ==== 
 * signature: undefined __fastcall FUN_00401040(CDialog * param_1)
 * body: 00401040-004010eb
 */

void __fastcall FUN_00401040(CDialog *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_00417da9;
  local_c = ExceptionList;
  local_4 = 6;
  ExceptionList = &local_c;
  FUN_0040c44b();
  local_4._0_1_ = 5;
  FID_conflict__CHotKeyCtrl();
  local_4._0_1_ = 4;
  FID_conflict__CHotKeyCtrl();
  local_4._0_1_ = 3;
  FID_conflict__CHotKeyCtrl();
  local_4._0_1_ = 2;
  FID_conflict__CHotKeyCtrl();
  local_4._0_1_ = 1;
  FID_conflict__CHotKeyCtrl();
  local_4 = (uint)local_4._1_3_ << 8;
  FID_conflict__CHotKeyCtrl();
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ==== FUN_004010f0 @ 004010f0 ==== 
 * signature: undefined FUN_004010f0(void)
 * body: 004010f0-004010f5
 */

undefined ** FUN_004010f0(void)

{
  return &PTR_PTR_00419428;
}



/* ==== FUN_00401100 @ 00401100 ==== 
 * signature: undefined4 * __fastcall FUN_00401100(undefined4 * param_1)
 * body: 00401100-00401113
 */

undefined4 * __fastcall FUN_00401100(undefined4 *param_1)

{
  FUN_0041647e();
  *param_1 = &PTR_FUN_00419460;
  return param_1;
}



/* ==== FUN_00401120 @ 00401120 ==== 
 * signature: undefined * __thiscall FUN_00401120(void * this, byte param_1)
 * body: 00401120-0040113d
 */

undefined * __thiscall FUN_00401120(void *this,byte param_1)

{
  thunk_FUN_004165c8();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== thunk_FUN_004165c8 @ 00401140 ==== 
 * signature: undefined __stdcall thunk_FUN_004165c8(void)
 * body: 00401140-00401144
 * thunk to: FUN_004165c8
 */

void thunk_FUN_004165c8(void)

{
  int *piVar1;
  int iVar2;
  CWinThread *this;
  int unaff_EBP;
  
  FUN_00403330();
  *(CWinThread **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0041af04;
  piVar1 = *(int **)(this + 0x80);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  if (*(int **)(this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa8) + 0x14))(1);
  }
  iVar2 = FUN_00416f09();
  if (*(char *)(iVar2 + 0x14) == '\0') {
    if (DAT_00424ef0 != (int *)0x0) {
      (**(code **)(*DAT_00424ef0 + 4))(1);
      DAT_00424ef0 = (int *)0x0;
    }
    if (DAT_00424eec != (int *)0x0) {
      (**(code **)(*DAT_00424eec + 4))(1);
      DAT_00424eec = (int *)0x0;
    }
  }
  if (*(HGLOBAL *)(this + 0x94) != (HGLOBAL)0x0) {
    FUN_00412a3c(*(HGLOBAL *)(this + 0x94));
  }
  if (*(HGLOBAL *)(this + 0x98) != (HGLOBAL)0x0) {
    FUN_00412a3c(*(HGLOBAL *)(this + 0x98));
  }
  if (*(ATOM *)(this + 0xb0) != 0) {
    GlobalDeleteAtom(*(ATOM *)(this + 0xb0));
  }
  if (*(ATOM *)(this + 0xb2) != 0) {
    GlobalDeleteAtom(*(ATOM *)(this + 0xb2));
  }
  if (*(int **)(this + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xac) + 4))(1);
  }
  iVar2 = FUN_00416f09();
  if (*(int *)(iVar2 + 0x10) == *(int *)(this + 0x78)) {
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  if (*(CWinThread **)(iVar2 + 4) == this) {
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  FUN_004033a0(*(undefined **)(this + 0x78));
  FUN_004033a0(*(undefined **)(this + 0x7c));
  FUN_004033a0(*(undefined **)(this + 0x88));
  FUN_004033a0(*(undefined **)(this + 0x8c));
  FUN_004033a0(*(undefined **)(this + 0x90));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWinThread::~CWinThread(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_00401150 @ 00401150 ==== 
 * signature: undefined FUN_00401150(void)
 * body: 00401150-00401159
 */

void FUN_00401150(void)

{
  FUN_00401160();
  FUN_00401170();
  return;
}



/* ==== FUN_00401160 @ 00401160 ==== 
 * signature: undefined __stdcall FUN_00401160(void)
 * body: 00401160-00401169
 */

void FUN_00401160(void)

{
  FUN_00401100((undefined4 *)&DAT_00424c10);
  return;
}



/* ==== FUN_00401170 @ 00401170 ==== 
 * signature: undefined __stdcall FUN_00401170(void)
 * body: 00401170-0040117d
 */

void FUN_00401170(void)

{
  FUN_00402700(0x401180);
  return;
}



/* ==== FUN_00401180 @ 00401180 ==== 
 * signature: undefined FUN_00401180(void)
 * body: 00401180-00401189
 */

void FUN_00401180(void)

{
  thunk_FUN_004165c8();
  return;
}



/* ==== FUN_00401190 @ 00401190 ==== 
 * signature: undefined FUN_00401190(void)
 * body: 00401190-004011a3
 */

undefined4 __fastcall FUN_00401190(int param_1)

{
  *(undefined **)(param_1 + 0x1c) = &DAT_00424cd0;
  FUN_0040d1b6();
  return 0;
}



/* ==== FUN_004011b0 @ 004011b0 ==== 
 * signature: undefined FUN_004011b0(void)
 * body: 004011b0-00401235
 */

undefined4 FUN_004011b0(undefined4 param_1)

{
  int iVar1;
  undefined1 *puStack_434;
  undefined4 uStack_430;
  int *apiStack_42c [123];
  undefined1 auStack_240 [576];
  
  puStack_434 = (undefined1 *)0x0;
  uStack_430 = 0;
  DirectDrawCreate(param_1,apiStack_42c);
  puStack_434 = (undefined1 *)&uStack_430;
  iVar1 = (**(code **)*apiStack_42c[0])(apiStack_42c[0],&DAT_004196b8);
  if (iVar1 != 0) {
    DAT_00424eb4 = 1;
    return 1;
  }
  (**(code **)(*apiStack_42c[0] + 0x6c))(apiStack_42c[0],&puStack_434,0);
  SendMessageA(DAT_00424e38,0x143,0,(LPARAM)auStack_240);
  return 1;
}



/* ==== FUN_00401240 @ 00401240 ==== 
 * signature: undefined FUN_00401240(void)
 * body: 00401240-00401240
 */

void FUN_00401240(void)

{
  return;
}



/* ==== FUN_00401250 @ 00401250 ==== 
 * signature: undefined FUN_00401250(void)
 * body: 00401250-00401252
 */

void FUN_00401250(void)

{
  return;
}



/* ==== FUN_00401260 @ 00401260 ==== 
 * signature: undefined FUN_00401260(void)
 * body: 00401260-00401269
 */

void FUN_00401260(void)

{
  FUN_00401270();
  FUN_00401290();
  return;
}



/* ==== FUN_00401270 @ 00401270 ==== 
 * signature: undefined __stdcall FUN_00401270(void)
 * body: 00401270-00401288
 */

void FUN_00401270(void)

{
  FUN_00402bb0(&DAT_00424eb8,4,10,FUN_0040e1c6);
  return;
}



/* ==== FUN_00401290 @ 00401290 ==== 
 * signature: undefined __stdcall FUN_00401290(void)
 * body: 00401290-0040129d
 */

void FUN_00401290(void)

{
  FUN_00402700(0x4012a0);
  return;
}



/* ==== FUN_004012a0 @ 004012a0 ==== 
 * signature: undefined FUN_004012a0(void)
 * body: 004012a0-004012b3
 */

void FUN_004012a0(void)

{
  FUN_00402c50(&DAT_00424eb8,4,10,FUN_0040e311);
  return;
}



/* ==== FUN_004012c0 @ 004012c0 ==== 
 * signature: undefined4 * __thiscall FUN_004012c0(void * this, undefined4 param_1)
 * body: 004012c0-004013a6
 */

undefined4 * __thiscall FUN_004012c0(void *this,undefined4 param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00417e19;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0040d108(this,0x66,param_1);
  local_4 = 0;
  FUN_0040e62e((undefined4 *)((int)this + 0x5c));
  *(undefined4 *)((int)this + 0x5c) = &PTR_FUN_0041b294;
  local_4._0_1_ = 1;
  FUN_0040e62e((undefined4 *)((int)this + 0x98));
  *(undefined4 *)((int)this + 0x98) = &PTR_FUN_0041b294;
  local_4._0_1_ = 2;
  FUN_0040e62e((undefined4 *)((int)this + 0xd4));
  *(undefined4 *)((int)this + 0xd4) = &PTR_FUN_0041b35c;
  local_4._0_1_ = 3;
  FUN_0040e62e((undefined4 *)((int)this + 0x110));
  *(undefined4 *)((int)this + 0x110) = &PTR_FUN_0041b35c;
  local_4._0_1_ = 4;
  FUN_0040e62e((undefined4 *)((int)this + 0x14c));
  *(undefined4 *)((int)this + 0x14c) = &PTR_FUN_0041b424;
  local_4._0_1_ = 5;
  FUN_0040e62e((undefined4 *)((int)this + 0x188));
  *(undefined4 *)((int)this + 0x188) = &PTR_FUN_0041b424;
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_0040c3d7((void *)((int)this + 0x1c8),10);
  *(undefined ***)this = &PTR_FUN_004195a0;
  ExceptionList = local_c;
  return this;
}



/* ==== FUN_004013b0 @ 004013b0 ==== 
 * signature: CDialog * __thiscall FUN_004013b0(void * this, byte param_1)
 * body: 004013b0-004013cd
 */

CDialog * __thiscall FUN_004013b0(void *this,byte param_1)

{
  FUN_00401040(this);
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_004013d0 @ 004013d0 ==== 
 * signature: undefined __thiscall FUN_004013d0(void * this, void * param_1)
 * body: 004013d0-00401442
 */

void __thiscall FUN_004013d0(void *this,void *param_1)

{
  FUN_00413e75(param_1,0x3ed,(void *)((int)this + 0x5c));
  FUN_00413e75(param_1,0x3ec,(void *)((int)this + 0x98));
  FUN_00413e75(param_1,1,(void *)((int)this + 0xd4));
  FUN_00413e75(param_1,0x3eb,(void *)((int)this + 0x110));
  FUN_00413e75(param_1,1000,(void *)((int)this + 0x14c));
  FUN_00413e75(param_1,0x3e9,(void *)((int)this + 0x188));
  return;
}



/* ==== FUN_00401450 @ 00401450 ==== 
 * signature: undefined FUN_00401450(void)
 * body: 00401450-00401455
 */

undefined ** FUN_00401450(void)

{
  return &PTR_PTR_00419508;
}



/* ==== FUN_00401460 @ 00401460 ==== 
 * signature: undefined4 __fastcall FUN_00401460(void * param_1)
 * body: 00401460-004015b0
 */

undefined4 __fastcall FUN_00401460(void *param_1)

{
  LRESULT LVar1;
  WPARAM wParam;
  undefined1 local_128 [28];
  CHAR local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00417e3b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0040d43f(param_1);
  SendMessageA(*(HWND *)((int)param_1 + 0x1c),0x80,1,*(LPARAM *)((int)param_1 + 0x1c4));
  SendMessageA(*(HWND *)((int)param_1 + 0x1c),0x80,0,*(LPARAM *)((int)param_1 + 0x1c4));
  DirectDrawEnumerateA(FUN_004011b0,0);
  LVar1 = SendMessageA(*(HWND *)((int)param_1 + 0x168),0x146,0,0);
  SendMessageA(*(HWND *)((int)param_1 + 0x168),0x14e,LVar1 - 1,0);
  FUN_0040c3d7(local_128,10);
  local_4 = 0;
  FUN_00401c90((int)param_1);
  FUN_004016d0(param_1);
  SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x14e,0,0);
  FUN_00401980(param_1);
  FUN_00401b90(param_1);
  if (DAT_00424eb4 != '\0') {
    wParam = SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x147,0,0);
    LVar1 = SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x150,wParam,0);
    FUN_00401e70((undefined4 *)(LVar1 + 4),s_DDTOOOLD_00421090,local_10c);
    FUN_00413d22(param_1,local_10c,(LPCSTR)0x0,0x10);
    FUN_00402da0(0xffffffff);
  }
  local_4 = 0xffffffff;
  FUN_0040c44b();
  ExceptionList = local_c;
  return 1;
}



/* ==== FUN_004015c0 @ 004015c0 ==== 
 * signature: undefined FUN_004015c0(void)
 * body: 004015c0-004016b0
 */

void __fastcall FUN_004015c0(int *param_1)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  tagRECT tStack_70;
  CPaintDC aCStack_60 [4];
  HDC pHStack_5c;
  void *pvStack_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &UNK_00417e58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  BVar1 = IsIconic((HWND)param_1[7]);
  if (BVar1 != 0) {
    FUN_004126bc();
    uStack_4 = 0;
    SendMessageA((HWND)param_1[7],0x27,
                 -(uint)(&stack0x00000000 != (undefined1 *)0x60) & (uint)pHStack_5c,0);
    iVar2 = GetSystemMetrics(0xb);
    iVar3 = GetSystemMetrics(0xc);
    GetClientRect((HWND)param_1[7],&tStack_70);
    DrawIcon(pHStack_5c,(((tStack_70.right - iVar2) - tStack_70.left) + 1) / 2,
             (((tStack_70.bottom - iVar3) - tStack_70.top) + 1) / 2,(HICON)param_1[0x71]);
    uStack_4 = 0xffffffff;
    CPaintDC::~CPaintDC(aCStack_60);
    ExceptionList = pvStack_c;
    return;
  }
  FUN_0040e8d4(param_1);
  ExceptionList = pvStack_c;
  return;
}



/* ==== FUN_004016d0 @ 004016d0 ==== 
 * signature: undefined __fastcall FUN_004016d0(void * param_1)
 * body: 004016d0-00401977
 */

void __fastcall FUN_004016d0(void *param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  LRESULT LVar5;
  WPARAM wParam;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  LPCSTR local_21c;
  undefined4 *local_218;
  int *local_214;
  byte local_210 [256];
  CHAR local_110 [260];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00417e97;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0040e1c6(&local_21c);
  local_4 = 0;
  GetWindowsDirectoryA(local_110,0x104);
  uVar6 = 0xffffffff;
  pcVar9 = s__UbiSoft_Ubi_ini_0042111c;
  do {
    pcVar11 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar7 = -1;
  pcVar9 = local_110;
  do {
    pcVar10 = pcVar9;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  pcVar9 = pcVar11 + -uVar6;
  pcVar11 = pcVar10 + -1;
  for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  local_218 = *(undefined4 **)((int)param_1 + 0x1cc);
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  do {
    if (local_218 == (undefined4 *)0x0) {
      LVar5 = SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x146,0,0);
      if (LVar5 == 0) {
        FUN_00413d22(param_1,s_Could_not_find_a_game_using_Dire_0042109c,s_Error_004210d4,0);
        FUN_00402da0(0);
      }
      local_4 = 0xffffffff;
      FUN_0040e311((int *)&local_21c);
      ExceptionList = local_c;
      return;
    }
    FUN_0040e367(&local_21c,local_218 + 2);
    GetPrivateProfileStringA
              (local_21c,s_DDDriver_00421104,s_NOCONFIG_00421110,(LPSTR)local_210,0xff,local_110);
    pcVar9 = s_NOCONFIG_00421110;
    pbVar3 = local_210;
    do {
      bVar2 = *pbVar3;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_004017c8:
        iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        goto LAB_004017cd;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar3[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_004017c8;
      pbVar3 = pbVar3 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    iVar7 = 0;
LAB_004017cd:
    if (iVar7 != 0) {
      piVar4 = (int *)FUN_0040e179(0xc);
      local_4._0_1_ = 1;
      local_214 = piVar4;
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        FUN_0040e1c6(piVar4 + 1);
        local_4._0_1_ = 2;
        FUN_0040e1c6(piVar4 + 2);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      iVar7 = FUN_00402f80(local_210);
      *piVar4 = iVar7;
      if ((iVar7 < 0) ||
         (LVar5 = SendMessageA(*(HWND *)((int)param_1 + 0x168),0x146,0,0), LVar5 + -1 < *piVar4)) {
LAB_00401877:
        LVar5 = SendMessageA(*(HWND *)((int)param_1 + 0x168),0x146,0,0);
        *piVar4 = LVar5 + -1;
      }
      else {
        pcVar9 = s_NOT_SELECTED_YET_004210f0;
        pbVar3 = local_210;
        do {
          bVar2 = *pbVar3;
          bVar12 = bVar2 < (byte)*pcVar9;
          if (bVar2 != *pcVar9) {
LAB_0040186e:
            iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_00401873;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar3[1];
          bVar12 = bVar2 < (byte)pcVar9[1];
          if (bVar2 != pcVar9[1]) goto LAB_0040186e;
          pbVar3 = pbVar3 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00401873:
        if (iVar7 == 0) goto LAB_00401877;
      }
      GetPrivateProfileStringA
                (local_21c,s_Language_004210dc,s_English_004210e8,(LPSTR)local_210,0xff,local_110);
      FUN_0040e3b6(piVar4 + 1,(LPCSTR)local_210);
      FUN_0040e367(piVar4 + 2,(int *)&local_21c);
      SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x143,0,(LPARAM)local_21c);
      wParam = SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x14c,0xffffffff,(LPARAM)local_21c);
      SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x151,wParam,(LPARAM)piVar4);
    }
    local_218 = (undefined4 *)*local_218;
  } while( true );
}



/* ==== FUN_00401980 @ 00401980 ==== 
 * signature: undefined __fastcall FUN_00401980(void * param_1)
 * body: 00401980-00401a32
 */

void __fastcall FUN_00401980(void *param_1)

{
  WPARAM WVar1;
  WPARAM *pWVar2;
  void *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00417eb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = param_1;
  FUN_0040e1c6(&local_10);
  local_4 = 0;
  WVar1 = SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x147,0,0);
  FUN_004142a0((void *)((int)param_1 + 0x188),WVar1,&local_10);
  WVar1 = SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x147,0,0);
  pWVar2 = (WPARAM *)SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x150,WVar1,0);
  SendMessageA(*(HWND *)((int)param_1 + 0x168),0x14e,*pWVar2,0);
  FUN_00401b90(param_1);
  local_4 = 0xffffffff;
  FUN_0040e311((int *)&local_10);
  ExceptionList = local_c;
  return;
}



/* ==== FUN_00401a40 @ 00401a40 ==== 
 * signature: undefined __fastcall FUN_00401a40(int param_1)
 * body: 00401a40-00401a87
 */

void __fastcall FUN_00401a40(int param_1)

{
  WPARAM wParam;
  LRESULT *pLVar1;
  LRESULT LVar2;
  
  wParam = SendMessageA(*(HWND *)(param_1 + 0x1a4),0x147,0,0);
  pLVar1 = (LRESULT *)SendMessageA(*(HWND *)(param_1 + 0x1a4),0x150,wParam,0);
  LVar2 = SendMessageA(*(HWND *)(param_1 + 0x168),0x147,0,0);
  *pLVar1 = LVar2;
  return;
}



/* ==== FUN_00401a90 @ 00401a90 ==== 
 * signature: undefined FUN_00401a90(void)
 * body: 00401a90-00401b7d
 */

void __fastcall FUN_00401a90(void *param_1)

{
  char cVar1;
  HWND hWnd;
  LRESULT LVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  WPARAM wParam;
  char *pcVar8;
  char *pcVar9;
  CHAR aCStack_304 [260];
  CHAR aCStack_200 [256];
  char acStack_100 [256];
  
  GetWindowsDirectoryA(aCStack_304,0x104);
  uVar4 = 0xffffffff;
  pcVar7 = s__UbiSoft_Ubi_ini_0042111c;
  do {
    pcVar9 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = aCStack_304;
  do {
    pcVar8 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar9 + -uVar4;
  pcVar9 = pcVar8 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  hWnd = *(HWND *)((int)param_1 + 0x1a4);
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  wParam = 0;
  LVar2 = SendMessageA(hWnd,0x146,0,0);
  if (0 < LVar2) {
    do {
      SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x148,wParam,(LPARAM)aCStack_200);
      puVar3 = (uint *)SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x150,wParam,0);
      FUN_0040bab0(*puVar3,acStack_100,10);
      WritePrivateProfileStringA(aCStack_200,s_DDDriver_00421104,acStack_100,aCStack_304);
      wParam = wParam + 1;
      LVar2 = SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x146,0,0);
    } while ((int)wParam < LVar2);
  }
  FUN_0040d4a4(param_1);
  return;
}



/* ==== FUN_00401b80 @ 00401b80 ==== 
 * signature: undefined FUN_00401b80(void)
 * body: 00401b80-00401b8a
 */

void FUN_00401b80(void)

{
  FUN_00402da0(0xffffffff);
  return;
}



/* ==== FUN_00401b90 @ 00401b90 ==== 
 * signature: undefined __fastcall FUN_00401b90(void * param_1)
 * body: 00401b90-00401c85
 */

void __fastcall FUN_00401b90(void *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  WPARAM wParam;
  LRESULT LVar3;
  LPSTR pCVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char local_104 [260];
  
  uVar5 = 0xffffffff;
  pcVar7 = s___VidSelect_ini_00421168;
  do {
    pcVar8 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar2 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar8 + -uVar5;
  pcVar8 = local_104;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  wParam = SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x147,0,0);
  LVar3 = SendMessageA(*(HWND *)((int)param_1 + 0x1a4),0x150,wParam,0);
  puVar1 = (undefined4 *)(LVar3 + 4);
  pCVar4 = FUN_00401e70(puVar1,s_DIALOGNAME_0042115c,local_104);
  FUN_0041137f(param_1,pCVar4);
  pCVar4 = FUN_00401e70(puVar1,s_SELECTGAME_00421150,local_104);
  FUN_0041137f((void *)((int)param_1 + 0x98),pCVar4);
  pCVar4 = FUN_00401e70(puVar1,s_DDDRIVER_00421144,local_104);
  FUN_0041137f((void *)((int)param_1 + 0x5c),pCVar4);
  pCVar4 = FUN_00401e70(puVar1,s_SAVEQUIT_00421138,local_104);
  FUN_0041137f((void *)((int)param_1 + 0xd4),pCVar4);
  pCVar4 = FUN_00401e70(puVar1,s_CANCEL_00421130,local_104);
  FUN_0041137f((void *)((int)param_1 + 0x110),pCVar4);
  return;
}



/* ==== FUN_00401c90 @ 00401c90 ==== 
 * signature: undefined __fastcall FUN_00401c90(int param_1)
 * body: 00401c90-00401e6b
 */

void __fastcall FUN_00401c90(int param_1)

{
  char cVar1;
  byte bVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  byte *pbVar13;
  byte local_304 [256];
  undefined2 local_204;
  undefined4 local_202 [64];
  CHAR local_100 [256];
  
  local_204 = DAT_00424ee0;
  puVar9 = local_202;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = 0;
  iVar4 = FUN_00416f09();
  puVar3 = FUN_00403050(*(uint **)(*(int *)(iVar4 + 4) + 0x70),s__app__0042119c);
  if (puVar3 != (uint *)0x0) {
    iVar4 = FUN_00416f09();
    pbVar13 = &DAT_00421198;
    puVar3 = FUN_00403050(*(uint **)(*(int *)(iVar4 + 4) + 0x70),s__app__0042119c);
    FUN_00403000((char *)((int)puVar3 + 5),pbVar13);
    AddTail((void *)(param_1 + 0x1c8),(LPCSTR)local_304);
    return;
  }
  uVar5 = 0xffffffff;
  pcVar7 = s___VidSelect_ini_00421168;
  do {
    pcVar11 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar11;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar4 = -1;
  pcVar7 = (char *)&local_204;
  do {
    pcVar10 = pcVar7;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  pcVar7 = pcVar11 + -uVar5;
  pcVar11 = pcVar10 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar11 = pcVar11 + 1;
  }
  FUN_00402f90(local_100,s_APP_d_00421190);
  GetPrivateProfileStringA
            (s_APPSTOLOOKFOR_00421178,local_100,&DAT_00421188,(LPSTR)local_304,0xff,
             (LPCSTR)&local_204);
  pbVar8 = &DAT_00421188;
  pbVar13 = local_304;
  do {
    bVar2 = *pbVar13;
    bVar12 = bVar2 < *pbVar8;
    if (bVar2 != *pbVar8) {
LAB_00401dc3:
      iVar4 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_00401dc8;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar13[1];
    bVar12 = bVar2 < pbVar8[1];
    if (bVar2 != pbVar8[1]) goto LAB_00401dc3;
    pbVar13 = pbVar13 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_00401dc8:
  if (iVar4 != 0) {
    do {
      AddTail((void *)(param_1 + 0x1c8),(LPCSTR)local_304);
      FUN_00402f90(local_100,s_APP_d_00421190);
      GetPrivateProfileStringA
                (s_APPSTOLOOKFOR_00421178,local_100,&DAT_00421188,(LPSTR)local_304,0xff,
                 (LPCSTR)&local_204);
      pbVar8 = &DAT_00421188;
      pbVar13 = local_304;
      do {
        bVar2 = *pbVar13;
        bVar12 = bVar2 < *pbVar8;
        if (bVar2 != *pbVar8) {
LAB_00401e54:
          iVar4 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
          goto LAB_00401e59;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar13[1];
        bVar12 = bVar2 < pbVar8[1];
        if (bVar2 != pbVar8[1]) goto LAB_00401e54;
        pbVar13 = pbVar13 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar2 != 0);
      iVar4 = 0;
LAB_00401e59:
    } while (iVar4 != 0);
  }
  return;
}



/* ==== FUN_00401e70 @ 00401e70 ==== 
 * signature: LPSTR __stdcall FUN_00401e70(undefined4 * param_1, LPCSTR param_2, LPSTR param_3)
 * body: 00401e70-00401ed9
 */

LPSTR FUN_00401e70(undefined4 *param_1,LPCSTR param_2,LPSTR param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char local_104 [260];
  
  uVar2 = 0xffffffff;
  pcVar4 = s___VidSelect_ini_00421168;
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  pcVar5 = local_104;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  GetPrivateProfileStringA
            ((LPCSTR)*param_1,param_2,s_Bad_VidSelect_ini__004211a4,param_3,0xff,local_104);
  return param_3;
}



/* ==== FUN_00401ef0 @ 00401ef0 ==== 
 * signature: undefined FUN_00401ef0(void)
 * body: 00401ef0-00401efc
 */

void __fastcall FUN_00401ef0(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x1c),0);
  return;
}



/* ==== FUN_00401f00 @ 00401f00 ==== 
 * signature: undefined FUN_00401f00(void)
 * body: 00401f00-00401f0c
 */

void __fastcall FUN_00401f00(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x1c),1);
  return;
}



/* ==== FUN_00401f10 @ 00401f10 ==== 
 * signature: undefined * __thiscall FUN_00401f10(void * this, byte param_1)
 * body: 00401f10-00401f2d
 */

undefined * __thiscall FUN_00401f10(void *this,byte param_1)

{
  FID_conflict__CHotKeyCtrl();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_00401f30 @ 00401f30 ==== 
 * signature: undefined * __thiscall FUN_00401f30(void * this, byte param_1)
 * body: 00401f30-00401f4d
 */

undefined * __thiscall FUN_00401f30(void *this,byte param_1)

{
  FID_conflict__CHotKeyCtrl();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_00401f50 @ 00401f50 ==== 
 * signature: undefined * __thiscall FUN_00401f50(void * this, byte param_1)
 * body: 00401f50-00401f6d
 */

undefined * __thiscall FUN_00401f50(void *this,byte param_1)

{
  FID_conflict__CHotKeyCtrl();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== DDRAW.DLL::DirectDrawCreate @ 00401f70 ==== 
 * signature: undefined DirectDrawCreate(void)
 * body: 00401f70-00401f75
 * thunk to: DDRAW.DLL::DirectDrawCreate
 */

void DirectDrawCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00401f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawCreate();
  return;
}



/* ==== DDRAW.DLL::DirectDrawEnumerateA @ 00401f76 ==== 
 * signature: undefined DirectDrawEnumerateA(void)
 * body: 00401f76-00401f7b
 * thunk to: DDRAW.DLL::DirectDrawEnumerateA
 */

void DirectDrawEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x00401f76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawEnumerateA();
  return;
}



/* ==== FUN_00401f7c @ 00401f7c ==== 
 * signature: undefined4 __stdcall FUN_00401f7c(void)
 * body: 00401f7c-00401f94
 */

undefined4 FUN_00401f7c(void)

{
  CWinThread *pCVar1;
  undefined4 uVar2;
  
  pCVar1 = AfxGetThread();
  if (pCVar1 != (CWinThread *)0x0) {
    pCVar1 = AfxGetThread();
    uVar2 = (**(code **)(*(int *)pCVar1 + 0x7c))();
    return uVar2;
  }
  return 0;
}



/* ==== FUN_00401f95 @ 00401f95 ==== 
 * signature: undefined __fastcall FUN_00401f95(undefined4 * param_1)
 * body: 00401f95-00401f9b
 */

void __fastcall FUN_00401f95(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0041aefc;
  return;
}



/* ==== FUN_00401f9c @ 00401f9c ==== 
 * signature: undefined FUN_00401f9c(void)
 * body: 00401f9c-00401fb7
 */

undefined4 * __thiscall FUN_00401f9c(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0041aefc;
  if ((param_2 & 1) != 0) {
    FUN_00417059(param_1);
  }
  return param_1;
}



/* ==== FUN_00401fb8 @ 00401fb8 ==== 
 * signature: undefined FUN_00401fb8(void)
 * body: 00401fb8-00401fd4
 */

undefined4 * __thiscall FUN_00401fb8(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0041afac;
  if ((param_2 & 1) != 0) {
    FUN_0040e1b5((undefined *)param_1);
  }
  return param_1;
}



/* ==== FUN_00401fdd @ 00401fdd ==== 
 * signature: undefined __stdcall FUN_00401fdd(undefined * param_1)
 * body: 00401fdd-00401fe9
 */

void FUN_00401fdd(undefined *param_1)

{
  FUN_0040e1b5(param_1);
  return;
}



/* ==== CWnd::GetOwner @ 00401fea ==== 
 * signature: CWnd * __thiscall GetOwner(CWnd * this)
 * body: 00401fea-00402000
 * note: Library Function - Single Match  public: class CWnd * __thiscall CWnd::GetOwner(void)const   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetOwner(void)const 
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

CWnd * __thiscall CWnd::GetOwner(CWnd *this)

{
  CWnd *pCVar1;
  
  if (*(int *)(this + 0x20) == 0) {
    GetParent(*(HWND *)(this + 0x1c));
  }
  pCVar1 = FUN_0040e97f();
  return pCVar1;
}



/* ==== FUN_00402001 @ 00402001 ==== 
 * signature: undefined __stdcall FUN_00402001(void)
 * body: 00402001-0040200d
 */

void FUN_00402001(void)

{
  FUN_00416f09();
  FUN_0040deba();
  return;
}



/* ==== FUN_0040200e @ 0040200e ==== 
 * signature: undefined4 * __thiscall FUN_0040200e(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040200e-00402037
 */

undefined4 * __thiscall FUN_0040200e(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_004115c7(this,param_1);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x94) = param_2;
  *(undefined ***)this = &PTR_FUN_0041be94;
  return this;
}



/* ==== FUN_00402038 @ 00402038 ==== 
 * signature: undefined4 * __thiscall FUN_00402038(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00402038-00402061
 */

undefined4 * __thiscall FUN_00402038(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_004115c7(this,param_1);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x94) = param_2;
  *(undefined ***)this = &PTR_FUN_0041beb4;
  return this;
}



/* ==== FUN_00402062 @ 00402062 ==== 
 * signature: undefined * __thiscall FUN_00402062(void * this, byte param_1)
 * body: 00402062-0040207d
 */

undefined * __thiscall FUN_00402062(void *this,byte param_1)

{
  FUN_0040207e();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_0040207e @ 0040207e ==== 
 * signature: undefined __stdcall FUN_0040207e(void)
 * body: 0040207e-004020b0
 */

void FUN_0040207e(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041be7c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00412839((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041afac;
  return;
}



/* ==== FUN_004020b1 @ 004020b1 ==== 
 * signature: undefined FUN_004020b1(void)
 * body: 004020b1-004020c4
 */

void __thiscall FUN_004020b1(int param_1,int param_2,int param_3)

{
  PtVisible(*(HDC *)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_004020c5 @ 004020c5 ==== 
 * signature: undefined FUN_004020c5(void)
 * body: 004020c5-004020d4
 */

void __thiscall FUN_004020c5(int param_1,RECT *param_2)

{
  RectVisible(*(HDC *)(param_1 + 4),param_2);
  return;
}



/* ==== FUN_004020d5 @ 004020d5 ==== 
 * signature: undefined FUN_004020d5(void)
 * body: 004020d5-004020f0
 */

void __thiscall FUN_004020d5(int param_1,int param_2,int param_3,LPCSTR param_4,int param_5)

{
  TextOutA(*(HDC *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_004020f1 @ 004020f1 ==== 
 * signature: undefined __thiscall FUN_004020f1(void * this, int param_1, int param_2, UINT param_3, RECT * param_4, LPCSTR param_5, UINT param_6, INT * param_7)
 * body: 004020f1-00402115
 */

void __thiscall
FUN_004020f1(void *this,int param_1,int param_2,UINT param_3,RECT *param_4,LPCSTR param_5,
            UINT param_6,INT *param_7)

{
  ExtTextOutA(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* ==== FUN_00402116 @ 00402116 ==== 
 * signature: int * __thiscall FUN_00402116(void * this, int * param_1, int param_2, int param_3, LPCSTR param_4, int param_5, int param_6, INT * param_7, int param_8)
 * body: 00402116-0040214d
 */

int * __thiscall
FUN_00402116(void *this,int *param_1,int param_2,int param_3,LPCSTR param_4,int param_5,int param_6,
            INT *param_7,int param_8)

{
  LONG LVar1;
  
  LVar1 = TabbedTextOutA(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,param_6,param_7,
                         param_8);
  param_1[1] = (int)(short)((uint)LVar1 >> 0x10);
  *param_1 = (int)(short)LVar1;
  return param_1;
}



/* ==== FUN_0040214e @ 0040214e ==== 
 * signature: undefined FUN_0040214e(void)
 * body: 0040214e-00402169
 */

void __thiscall FUN_0040214e(int param_1,LPCSTR param_2,int param_3,LPRECT param_4,UINT param_5)

{
  DrawTextA(*(HDC *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_0040216a @ 0040216a ==== 
 * signature: undefined __thiscall FUN_0040216a(void * this, int param_1, GRAYSTRINGPROC param_2, LPARAM param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 0040216a-00402199
 */

void __thiscall
FUN_0040216a(void *this,int param_1,GRAYSTRINGPROC param_2,LPARAM param_3,int param_4,int param_5,
            int param_6,int param_7,int param_8)

{
  HBRUSH hBrush;
  
  hBrush = (HBRUSH)0x0;
  if (param_1 != 0) {
    hBrush = *(HBRUSH *)(param_1 + 4);
  }
  GrayStringA(*(HDC *)((int)this + 4),hBrush,param_2,param_3,param_4,param_5,param_6,param_7,param_8
             );
  return;
}



/* ==== FUN_0040219a @ 0040219a ==== 
 * signature: undefined FUN_0040219a(void)
 * body: 0040219a-004021b5
 */

void __thiscall FUN_0040219a(int param_1,int param_2,int param_3,LPCSTR param_4,LPVOID param_5)

{
  Escape(*(HDC *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_004021b6 @ 004021b6 ==== 
 * signature: undefined __stdcall FUN_004021b6(void)
 * body: 004021b6-004021f6
 */

void FUN_004021b6(void)

{
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_00411fb4(extraout_ECX);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0040c797();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040c797();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004021f7 @ 004021f7 ==== 
 * signature: undefined4 * __thiscall FUN_004021f7(void * this, byte param_1)
 * body: 004021f7-00402212
 */

undefined4 * __thiscall FUN_004021f7(void *this,byte param_1)

{
  FUN_00402267(this);
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_00402213 @ 00402213 ==== 
 * signature: undefined4 * __thiscall FUN_00402213(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00402213-0040223c
 */

undefined4 * __thiscall FUN_00402213(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_004115c7(this,param_1);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x94) = param_2;
  *(undefined ***)this = &PTR_FUN_0041bfdc;
  return this;
}



/* ==== FUN_0040223d @ 0040223d ==== 
 * signature: undefined4 * __thiscall FUN_0040223d(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040223d-00402266
 */

undefined4 * __thiscall FUN_0040223d(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_004115c7(this,param_1);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x94) = param_2;
  *(undefined ***)this = &PTR_FUN_0041bffc;
  return this;
}



/* ==== FUN_00402267 @ 00402267 ==== 
 * signature: undefined __fastcall FUN_00402267(undefined4 * param_1)
 * body: 00402267-0040226d
 */

void __fastcall FUN_00402267(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0041afac;
  return;
}



/* ==== FUN_0040226e @ 0040226e ==== 
 * signature: int __thiscall FUN_0040226e(void * this, undefined1 param_1)
 * body: 0040226e-00402290
 */

int __thiscall FUN_0040226e(void *this,undefined1 param_1)

{
  if (*(uint *)((int)this + 0x28) < *(int *)((int)this + 0x24) + 1U) {
    FUN_00412dd0((int)this);
  }
  **(undefined1 **)((int)this + 0x24) = param_1;
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
  return (int)this;
}



/* ==== FUN_00402291 @ 00402291 ==== 
 * signature: int __thiscall FUN_00402291(void * this, undefined2 param_1)
 * body: 00402291-004022b7
 */

int __thiscall FUN_00402291(void *this,undefined2 param_1)

{
  if (*(uint *)((int)this + 0x28) < *(int *)((int)this + 0x24) + 2U) {
    FUN_00412dd0((int)this);
  }
  **(undefined2 **)((int)this + 0x24) = param_1;
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 2;
  return (int)this;
}



/* ==== FUN_004022b8 @ 004022b8 ==== 
 * signature: int __thiscall FUN_004022b8(void * this, undefined4 param_1)
 * body: 004022b8-004022dd
 */

int __thiscall FUN_004022b8(void *this,undefined4 param_1)

{
  if (*(uint *)((int)this + 0x28) < *(int *)((int)this + 0x24) + 4U) {
    FUN_00412dd0((int)this);
  }
  **(undefined4 **)((int)this + 0x24) = param_1;
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 4;
  return (int)this;
}



/* ==== FUN_004022de @ 004022de ==== 
 * signature: void * __thiscall FUN_004022de(void * this, undefined1 * param_1)
 * body: 004022de-0040230c
 */

void * __thiscall FUN_004022de(void *this,undefined1 *param_1)

{
  if (*(uint *)((int)this + 0x28) < *(int *)((int)this + 0x24) + 1U) {
    FUN_00412e4a(this,(*(int *)((int)this + 0x24) - *(uint *)((int)this + 0x28)) + 1);
  }
  *param_1 = **(undefined1 **)((int)this + 0x24);
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
  return this;
}



/* ==== FUN_0040230d @ 0040230d ==== 
 * signature: void * __thiscall FUN_0040230d(void * this, undefined2 * param_1)
 * body: 0040230d-0040233f
 */

void * __thiscall FUN_0040230d(void *this,undefined2 *param_1)

{
  if (*(uint *)((int)this + 0x28) < *(int *)((int)this + 0x24) + 2U) {
    FUN_00412e4a(this,(*(int *)((int)this + 0x24) - *(uint *)((int)this + 0x28)) + 2);
  }
  *param_1 = **(undefined2 **)((int)this + 0x24);
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 2;
  return this;
}



/* ==== FUN_00402340 @ 00402340 ==== 
 * signature: void * __thiscall FUN_00402340(void * this, undefined4 * param_1)
 * body: 00402340-00402371
 */

void * __thiscall FUN_00402340(void *this,undefined4 *param_1)

{
  if (*(uint *)((int)this + 0x28) < *(int *)((int)this + 0x24) + 4U) {
    FUN_00412e4a(this,(*(int *)((int)this + 0x24) - *(uint *)((int)this + 0x28)) + 4);
  }
  *param_1 = **(undefined4 **)((int)this + 0x24);
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 4;
  return this;
}



/* ==== FUN_00402372 @ 00402372 ==== 
 * signature: undefined * __thiscall FUN_00402372(void * this, byte param_1)
 * body: 00402372-0040238d
 */

undefined * __thiscall FUN_00402372(void *this,byte param_1)

{
  FUN_0040238e();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_0040238e @ 0040238e ==== 
 * signature: undefined __stdcall FUN_0040238e(void)
 * body: 0040238e-004023c0
 */

void FUN_0040238e(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041c0e4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004120f5((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041afac;
  return;
}



/* ==== FUN_004023c1 @ 004023c1 ==== 
 * signature: undefined * __thiscall FUN_004023c1(void * this, byte param_1)
 * body: 004023c1-004023dc
 */

undefined * __thiscall FUN_004023c1(void *this,byte param_1)

{
  FUN_004023dd();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_004023dd @ 004023dd ==== 
 * signature: undefined __stdcall FUN_004023dd(void)
 * body: 004023dd-00402410
 */

void FUN_004023dd(void)

{
  undefined4 *extraout_ECX;
  void *unaff_retaddr;
  undefined4 uStack00000008;
  
  FUN_00403330();
  *extraout_ECX = &PTR_FUN_0041c824;
  uStack00000008 = 0;
  FUN_0040e311(extraout_ECX + 3);
  *extraout_ECX = &PTR_FUN_0041afac;
  ExceptionList = unaff_retaddr;
  return;
}



/* ==== OnCreate @ 00402411 ==== 
 * signature: undefined4 __fastcall OnCreate(int * param_1)
 * body: 00402411-00402439
 * note: Library Function - Multiple Matches With Same Base Name  protected: int __thiscall CToolBarCtrl::OnCreate(struct tagCREATESTRUCTA *)  protected: int __thiscall CToolBarCtrl::OnCreate(struct tagCREATESTRUCTW *)  Library: Visual Studio 2003 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: int __thiscall CToolBarCtrl::OnCreate(struct tagCREATESTRUCTA *)
    protected: int __thiscall CToolBarCtrl::OnCreate(struct tagCREATESTRUCTW *)
   
   Library: Visual Studio 2003 Release */

undefined4 __fastcall OnCreate(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0040e8d4(param_1);
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    SendMessageA((HWND)param_1[7],0x41e,0x14,0);
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_0040243a @ 0040243a ==== 
 * signature: undefined __thiscall FUN_0040243a(void * this, WPARAM param_1)
 * body: 0040243a-00402472
 */

void __thiscall FUN_0040243a(void *this,WPARAM param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = SendMessageA(*(HWND *)((int)this + 0x1c),0x1002,param_1,0);
  iVar2 = FUN_00402647(uVar1);
  if (iVar2 != 0) {
    SendMessageA(*(HWND *)((int)this + 0x1c),0x1003,param_1,0);
  }
  return;
}



/* ==== FUN_00402473 @ 00402473 ==== 
 * signature: undefined __fastcall FUN_00402473(int * param_1)
 * body: 00402473-00402497
 */

void __fastcall FUN_00402473(int *param_1)

{
  FUN_0040243a(param_1,0);
  FUN_0040243a(param_1,1);
  FUN_0040243a(param_1,2);
  FUN_0040f150(param_1);
  return;
}



/* ==== FUN_00402498 @ 00402498 ==== 
 * signature: undefined __thiscall FUN_00402498(void * this, WPARAM param_1)
 * body: 00402498-004024d0
 */

void __thiscall FUN_00402498(void *this,WPARAM param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = SendMessageA(*(HWND *)((int)this + 0x1c),0x1108,param_1,0);
  iVar2 = FUN_00402647(uVar1);
  if (iVar2 != 0) {
    SendMessageA(*(HWND *)((int)this + 0x1c),0x1109,param_1,0);
  }
  return;
}



/* ==== FUN_004024d1 @ 004024d1 ==== 
 * signature: undefined __fastcall FUN_004024d1(int * param_1)
 * body: 004024d1-004024ec
 */

void __fastcall FUN_004024d1(int *param_1)

{
  FUN_00402498(param_1,0);
  FUN_00402498(param_1,2);
  FUN_0040f132(param_1);
  return;
}



/* ==== FUN_004024ed @ 004024ed ==== 
 * signature: undefined FUN_004024ed(void)
 * body: 004024ed-00402526
 */

void __fastcall FUN_004024ed(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = SendMessageA((HWND)param_1[7],0x1302,0,0);
  iVar2 = FUN_00402647(uVar1);
  if (iVar2 != 0) {
    SendMessageA((HWND)param_1[7],0x1303,0,0);
  }
  FUN_0040f132(param_1);
  return;
}



/* ==== FUN_00402534 @ 00402534 ==== 
 * signature: undefined * __thiscall FUN_00402534(void * this, byte param_1)
 * body: 00402534-0040254f
 */

undefined * __thiscall FUN_00402534(void *this,byte param_1)

{
  FUN_00402550();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_00402550 @ 00402550 ==== 
 * signature: undefined __stdcall FUN_00402550(void)
 * body: 00402550-00402582
 */

void FUN_00402550(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041cb8c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040261d((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041afac;
  return;
}



/* ==== FUN_00402583 @ 00402583 ==== 
 * signature: int __fastcall FUN_00402583(int param_1)
 * body: 00402583-004025ac
 */

int __fastcall FUN_00402583(int param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    this = (void *)FUN_004025ad();
    if (this != (void *)0x0) {
      FUN_0040c8e2(this,*(uint *)(param_1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return iVar1;
}



/* ==== FUN_004025ad @ 004025ad ==== 
 * signature: undefined4 __stdcall FUN_004025ad(void)
 * body: 004025ad-0040261c
 */

undefined4 FUN_004025ad(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int unaff_EBP;
  
  FUN_00403330();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x24) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    uVar2 = FUN_0040e165(FUN_00412a72);
    iVar3 = FUN_0040e179(0x44);
    *(int *)(unaff_EBP + 8) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (iVar3 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = FUN_00411e7d();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(void **)(pAVar1 + 0x24) = pvVar4;
    FUN_0040e165(uVar2);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(pAVar1 + 0x24);
}



/* ==== FUN_0040261d @ 0040261d ==== 
 * signature: BOOL __fastcall FUN_0040261d(int param_1)
 * body: 0040261d-00402632
 */

BOOL __fastcall FUN_0040261d(int param_1)

{
  HIMAGELIST himl;
  BOOL BVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  himl = (HIMAGELIST)FUN_00402583(param_1);
  BVar1 = ImageList_Destroy(himl);
  return BVar1;
}



/* ==== FUN_00402633 @ 00402633 ==== 
 * signature: undefined __stdcall FUN_00402633(void)
 * body: 00402633-00402646
 */

void FUN_00402633(void)

{
  int iVar1;
  
  iVar1 = FUN_004025ad();
  if (iVar1 != 0) {
    FUN_00411fb4(iVar1);
    return;
  }
  return;
}



/* ==== FUN_00402647 @ 00402647 ==== 
 * signature: undefined4 __stdcall FUN_00402647(uint param_1)
 * body: 00402647-00402662
 */

undefined4 FUN_00402647(uint param_1)

{
  void *this;
  undefined4 uVar1;
  
  this = (void *)FUN_004025ad();
  uVar1 = 0;
  if (this != (void *)0x0) {
    uVar1 = FUN_0040c85f(this,param_1);
  }
  return uVar1;
}



/* ==== FUN_00402670 @ 00402670 ==== 
 * signature: int __cdecl FUN_00402670(int param_1)
 * body: 00402670-004026fe
 */

int __cdecl FUN_00402670(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  FUN_00402ea0();
  SVar1 = FUN_00403ed0((undefined *)DAT_00428490);
  if (SVar1 < (uint)((int)DAT_0042848c + (4 - (int)DAT_00428490))) {
    SVar1 = FUN_00403ed0((undefined *)DAT_00428490);
    piVar2 = FUN_00404910(DAT_00428490,SVar1 + 0x10);
    if (piVar2 == (int *)0x0) {
      FUN_00402eb0();
      return 0;
    }
    DAT_0042848c = piVar2 + ((int)DAT_0042848c - (int)DAT_00428490 >> 2);
    DAT_00428490 = piVar2;
  }
  *DAT_0042848c = param_1;
  DAT_0042848c = DAT_0042848c + 1;
  FUN_00402eb0();
  return param_1;
}



/* ==== FUN_00402700 @ 00402700 ==== 
 * signature: int __cdecl FUN_00402700(int param_1)
 * body: 00402700-00402714
 */

int __cdecl FUN_00402700(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00402670(param_1);
  return (iVar1 != 0) - 1;
}



/* ==== FUN_00402720 @ 00402720 ==== 
 * signature: undefined FUN_00402720(void)
 * body: 00402720-00402755
 */

void FUN_00402720(void)

{
  DAT_00428490 = (undefined4 *)FUN_00403960(0x80);
  if (DAT_00428490 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_00428490 = 0;
  DAT_0042848c = DAT_00428490;
  return;
}



/* ==== FUN_00402760 @ 00402760 ==== 
 * signature: undefined __stdcall FUN_00402760(undefined * UNRECOVERED_JUMPTABLE)
 * body: 00402760-0040278c
 */

void FUN_00402760(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x0040278b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_004027a0 @ 004027a0 ==== 
 * signature: undefined __stdcall FUN_004027a0(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 004027a0-004027a6
 */

void FUN_004027a0(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x004027a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_004027b0 @ 004027b0 ==== 
 * signature: undefined __stdcall FUN_004027b0(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 004027b0-00402805
 */

void FUN_004027b0(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x4027dc,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}



/* ==== FUN_00402810 @ 00402810 ==== 
 * signature: undefined4 __cdecl FUN_00402810(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4)
 * body: 00402810-0040284b
 */

undefined4 __cdecl
FUN_00402810(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  int *in_EAX;
  undefined4 uVar1;
  
  uVar1 = FUN_00404ac0(param_1,param_2,param_3,param_4,in_EAX,0,(PVOID)0x0,'\0');
  return uVar1;
}



/* ==== FUN_00402850 @ 00402850 ==== 
 * signature: undefined4 __cdecl FUN_00402850(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00402850-004028aa
 */

undefined4 __cdecl
FUN_00402850(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  void *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_4 + 1;
  local_14 = FUN_004028b0;
  local_10 = param_2;
  local_c = param_1;
  local_18 = ExceptionList;
  ExceptionList = &local_18;
  uVar1 = __CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = local_18;
  return uVar1;
}



/* ==== FUN_004028b0 @ 004028b0 ==== 
 * signature: undefined __cdecl FUN_004028b0(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3)
 * body: 004028b0-004028d9
 */

void __cdecl FUN_004028b0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3)

{
  FUN_00404ac0(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),param_2,'\0');
  return;
}



/* ==== FUN_004028e0 @ 004028e0 ==== 
 * signature: undefined4 __cdecl FUN_004028e0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 004028e0-004029ab
 */

undefined4 __cdecl
FUN_004028e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  undefined4 **ppuVar3;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  code *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffbc;
  local_28 = FUN_004029b0;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x40297c;
  local_2c = ExceptionList;
  ExceptionList = &local_2c;
  local_34 = param_1;
  local_30 = param_3;
  ppuVar3 = &local_34;
  uVar2 = *param_1;
  pDVar1 = FUN_004055c0();
  (*(code *)pDVar1[0x1a])(uVar2,ppuVar3);
  if (local_8 != 0) {
    *local_2c = *(undefined4 *)ExceptionList;
  }
  ExceptionList = local_2c;
  return 0;
}



/* ==== FUN_004029b0 @ 004029b0 ==== 
 * signature: undefined4 __cdecl FUN_004029b0(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3)
 * body: 004029b0-00402a26;00402a2c-00402a30
 */

undefined4 __cdecl FUN_004029b0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3)

{
  undefined4 uVar1;
  
  if ((param_1->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    return 1;
  }
  FUN_00404ac0(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),*(PVOID *)((int)param_2 + 0x14),'\x01');
  if (*(int *)((int)param_2 + 0x24) == 0) {
    FUN_004027b0(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x00402a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)param_2 + 0x18))();
  return uVar1;
}



/* ==== FUN_00402a40 @ 00402a40 ==== 
 * signature: int __cdecl FUN_00402a40(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 00402a40-00402abe
 */

int __cdecl FUN_00402a40(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar5 = *(uint *)(param_1 + 0xc);
  uVar3 = uVar5;
  uVar4 = uVar5;
  while (-1 < param_2) {
    if (uVar5 == 0xffffffff) {
      FUN_004056d0();
    }
    uVar5 = uVar5 - 1;
    iVar1 = iVar2 + uVar5 * 0x14;
    if (((*(int *)(iVar1 + 4) < param_3) && (param_3 <= *(int *)(iVar1 + 8))) ||
       (uVar5 == 0xffffffff)) {
      param_2 = param_2 + -1;
      uVar3 = uVar4;
      uVar4 = uVar5;
    }
  }
  uVar5 = uVar5 + 1;
  *param_4 = uVar5;
  *param_5 = uVar3;
  if ((*(uint *)(param_1 + 0xc) < uVar3) || (uVar3 < uVar5)) {
    FUN_004056d0();
  }
  return iVar2 + uVar5 * 0x14;
}



/* ==== __global_unwind2 @ 00402ac0 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00402ac0-00402adf
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x402ad8,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00402ae0 @ 00402ae0 ==== 
 * signature: undefined FUN_00402ae0(void)
 * body: 00402ae0-00402b01
 */

undefined4 FUN_00402ae0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00402b02 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00402b02-00402b69
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_00402ae0;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00402b96();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== __abnormal_termination @ 00402b6a ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 00402b6a-00402b8c
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00402ae0) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    iVar1 = 1;
  }
  return iVar1;
}



/* ==== __NLG_Notify1 @ 00402b8d ==== 
 * signature: undefined __fastcall __NLG_Notify1(undefined4 param_1)
 * body: 00402b8d-00402b95
 * note: Library Function - Single Match  __NLG_Notify1  Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release
 */

/* Library Function - Single Match
    __NLG_Notify1
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_0042174c = param_1;
  DAT_00421748 = in_EAX;
  DAT_00421750 = unaff_EBP;
  return;
}



/* ==== FUN_00402b96 @ 00402b96 ==== 
 * signature: undefined __stdcall FUN_00402b96(void)
 * body: 00402b96-00402bad
 */

void FUN_00402b96(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0042174c = *(undefined4 *)(unaff_EBP + 8);
  DAT_00421748 = in_EAX;
  DAT_00421750 = unaff_EBP;
  return;
}



/* ==== FUN_00402bb0 @ 00402bb0 ==== 
 * signature: undefined __stdcall FUN_00402bb0(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 00402bb0-00402c1e
 */

void FUN_00402bb0(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  int iVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041ce00;
  pcStack_10 = FUN_00405768;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_00402c28();
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00402c28 @ 00402c28 ==== 
 * signature: undefined __stdcall FUN_00402c28(void)
 * body: 00402c28-00402c3b
 */

void FUN_00402c28(void)

{
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    FUN_00402d00(unaff_EDI,unaff_EBX,unaff_ESI,*(undefined **)(unaff_EBP + 0x18));
  }
  return;
}



/* ==== FUN_00402c50 @ 00402c50 ==== 
 * signature: undefined __stdcall FUN_00402c50(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 00402c50-00402cc2
 */

void FUN_00402c50(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041ce10;
  pcStack_10 = FUN_00405768;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_00402cc9();
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00402cc9 @ 00402cc9 ==== 
 * signature: undefined __stdcall FUN_00402cc9(void)
 * body: 00402cc9-00402cdf
 */

void FUN_00402cc9(void)

{
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    FUN_00402d00(unaff_ESI,unaff_EDI,*(int *)(unaff_EBP + 0x10),*(undefined **)(unaff_EBP + 0x14));
  }
  return;
}



/* ==== FUN_00402d00 @ 00402d00 ==== 
 * signature: undefined __stdcall FUN_00402d00(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 00402d00-00402d3f;00402d50-00402d69
 */

void FUN_00402d00(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041ce20;
  pcStack_10 = FUN_00405768;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*(code *)param_4)();
  }
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00402d70 @ 00402d70 ==== 
 * signature: undefined __stdcall FUN_00402d70(void)
 * body: 00402d70-00402d9f
 */

void FUN_00402d70(void)

{
  if (DAT_00428494 != (code *)0x0) {
    (*DAT_00428494)();
  }
  FUN_00402ec0((undefined4 *)&DAT_00421064,(undefined4 *)&DAT_00421074);
  FUN_00402ec0((undefined4 *)&DAT_00421000,(undefined4 *)&DAT_00421060);
  return;
}



/* ==== FUN_00402da0 @ 00402da0 ==== 
 * signature: undefined __cdecl FUN_00402da0(UINT param_1)
 * body: 00402da0-00402db1
 */

void __cdecl FUN_00402da0(UINT param_1)

{
  FUN_00402de0(param_1,0,0);
  return;
}



/* ==== __exit @ 00402dc0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00402dc0-00402dd1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_00402de0(_Code,1,0);
  return;
}



/* ==== FUN_00402de0 @ 00402de0 ==== 
 * signature: undefined __cdecl FUN_00402de0(UINT param_1, int param_2, int param_3)
 * body: 00402de0-00402e8d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00402e8e-00402e91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402de0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  FUN_00402ea0();
  if (DAT_00426d9c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00426d98 = 1;
  DAT_00426d94 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00428490 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_0042848c + -4), puVar1 = DAT_00428490, DAT_00428490 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_00428490;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_00402ec0((undefined4 *)&DAT_00421078,(undefined4 *)&DAT_00421080);
  }
  FUN_00402ec0((undefined4 *)&DAT_00421084,(undefined4 *)&DAT_0042108c);
  if (param_3 != 0) {
    FUN_00402eb0();
    return;
  }
  DAT_00426d9c = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_00402ea0 @ 00402ea0 ==== 
 * signature: undefined __stdcall FUN_00402ea0(void)
 * body: 00402ea0-00402eaa
 */

void FUN_00402ea0(void)

{
  FUN_00405870(0xd);
  return;
}



/* ==== FUN_00402eb0 @ 00402eb0 ==== 
 * signature: undefined __stdcall FUN_00402eb0(void)
 * body: 00402eb0-00402eba
 */

void FUN_00402eb0(void)

{
  FUN_004058f0(0xd);
  return;
}



/* ==== FUN_00402ec0 @ 00402ec0 ==== 
 * signature: undefined __cdecl FUN_00402ec0(undefined4 * param_1, undefined4 * param_2)
 * body: 00402ec0-00402edf
 */

void __cdecl FUN_00402ec0(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_00402ee0 @ 00402ee0 ==== 
 * signature: int __cdecl FUN_00402ee0(byte * param_1)
 * body: 00402ee0-00402f78
 */

int __cdecl FUN_00402ee0(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  while( true ) {
    if (DAT_00421d84 < 2) {
      uVar2 = (byte)PTR_DAT_00421b78[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar2 = FUN_004059f0((uint)*param_1,8);
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar2 = (uint)*param_1;
  pbVar6 = param_1 + 1;
  if ((uVar2 == 0x2d) || (uVar4 = uVar2, uVar2 == 0x2b)) {
    uVar4 = (uint)*pbVar6;
    pbVar6 = param_1 + 2;
  }
  iVar5 = 0;
  while( true ) {
    if (DAT_00421d84 < 2) {
      uVar3 = (byte)PTR_DAT_00421b78[uVar4 * 2] & 4;
    }
    else {
      uVar3 = FUN_004059f0(uVar4,4);
    }
    if (uVar3 == 0) break;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    iVar5 = (uVar4 - 0x30) + iVar5 * 10;
    uVar4 = (uint)bVar1;
  }
  if (uVar2 == 0x2d) {
    iVar5 = -iVar5;
  }
  return iVar5;
}



/* ==== FUN_00402f80 @ 00402f80 ==== 
 * signature: undefined __cdecl FUN_00402f80(byte * param_1)
 * body: 00402f80-00402f8d
 */

void __cdecl FUN_00402f80(byte *param_1)

{
  FUN_00402ee0(param_1);
  return;
}



/* ==== FUN_00402f90 @ 00402f90 ==== 
 * signature: int __cdecl FUN_00402f90(undefined1 * param_1, char * param_2)
 * body: 00402f90-00402ff7
 */

int __cdecl FUN_00402f90(undefined1 *param_1,char *param_2)

{
  int iVar1;
  undefined1 *local_20;
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  
  local_18 = param_1;
  local_20 = param_1;
  local_14 = 0x42;
  local_1c = 0x7fffffff;
  iVar1 = FUN_00405c00((int *)&local_20,param_2,(undefined4 *)&stack0x0000000c);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_00405ad0(0,(int *)&local_20);
  return iVar1;
}



/* ==== FUN_00403000 @ 00403000 ==== 
 * signature: undefined __cdecl FUN_00403000(char * param_1, byte * param_2)
 * body: 00403000-00403041
 */

void __cdecl FUN_00403000(char *param_1,byte *param_2)

{
  char cVar1;
  uint uVar2;
  char *local_20;
  int local_1c;
  char *local_18;
  undefined4 local_14;
  
  uVar2 = 0xffffffff;
  local_18 = param_1;
  local_20 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  local_1c = ~uVar2 - 1;
  local_14 = 0x49;
  FUN_004066c0((int *)&local_20,param_2,(undefined4 *)&stack0x0000000c);
  return;
}



/* ==== FUN_00403050 @ 00403050 ==== 
 * signature: uint * __cdecl FUN_00403050(uint * param_1, char * param_2)
 * body: 00403050-004030cf;004074e0-004074e4
 */

uint * __cdecl FUN_00403050(uint *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  
  cVar3 = *param_2;
  if (cVar3 == '\0') {
    return param_1;
  }
  if (param_2[1] == '\0') {
    while (((uint)param_1 & 3) != 0) {
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      param_1 = (uint *)((int)param_1 + 1);
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar5 = *param_1;
        uVar9 = uVar5 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));
        uVar7 = uVar5 ^ 0xffffffff ^ uVar5 + 0x7efefeff;
        puVar10 = param_1 + 1;
        if (((uVar9 ^ 0xffffffff ^ uVar9 + 0x7efefeff) & 0x81010100) != 0) break;
        param_1 = puVar10;
        if ((uVar7 & 0x81010100) != 0) {
          if ((uVar7 & 0x1010100) != 0) {
            return (uint *)0x0;
          }
          if ((uVar5 + 0x7efefeff & 0x80000000) == 0) {
            return (uint *)0x0;
          }
        }
      }
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 8);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 1);
      }
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 0x10);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 2);
      }
      if (cVar6 == '\0') break;
      cVar6 = (char)(uVar5 >> 0x18);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 3);
      }
      param_1 = puVar10;
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
    }
    return (uint *)0x0;
  }
  do {
    cVar6 = (char)*param_1;
    do {
      while (puVar10 = param_1, param_1 = (uint *)((int)puVar10 + 1), cVar6 != cVar3) {
        if (cVar6 == '\0') {
          return (uint *)0x0;
        }
        cVar6 = *(char *)param_1;
      }
      cVar6 = *(char *)param_1;
      pcVar8 = param_2;
      puVar4 = puVar10;
    } while (cVar6 != param_2[1]);
    do {
      if (pcVar8[2] == '\0') {
        return puVar10;
      }
      if (*(char *)((int)puVar4 + 2) != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') {
        return puVar10;
      }
      pcVar2 = (char *)((int)puVar4 + 3);
      pcVar8 = pcVar8 + 2;
      puVar4 = (uint *)((int)puVar4 + 2);
    } while (*pcVar1 == *pcVar2);
  } while( true );
}



/* ==== entry @ 004030d0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 004030d0-0040322c;0040324e-00403277
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  byte *pbVar7;
  undefined4 uVar9;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0041ce30;
  pcStack_10 = FUN_00405768;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &local_14;
  DVar2 = GetVersion();
  _DAT_00426d6c = DVar2 >> 8 & 0xff;
  _DAT_00426d68 = DVar2 & 0xff;
  _DAT_00426d64 = _DAT_00426d68 * 0x100 + _DAT_00426d6c;
  _DAT_00426d60 = DVar2 >> 0x10;
  iVar3 = FUN_00407f70();
  if (iVar3 == 0) {
    FUN_004032b0((undefined *)0x1c);
  }
  iVar3 = FUN_00405540();
  if (iVar3 == 0) {
    FUN_004032b0((undefined *)0x10);
  }
  local_8 = 0;
  FUN_00407d60();
  FUN_00404470();
  DAT_00428488 = (byte *)GetCommandLineA();
  DAT_00426da0 = FUN_00407c00();
  if ((DAT_00426da0 == (LPSTR)0x0) || (DAT_00428488 == (byte *)0x0)) {
    FUN_00402da0(0xffffffff);
  }
  FUN_00407950();
  FUN_00407860();
  FUN_00402d70();
  pbVar7 = DAT_00428488;
  if (*DAT_00428488 == 0x22) {
    while( true ) {
      pbVar8 = pbVar7;
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar7;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_00407800((uint)bVar1);
      if (iVar3 != 0) {
        pbVar7 = pbVar8 + 2;
      }
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = pbVar8 + 2;
    }
  }
  else {
    for (; 0x20 < *pbVar7; pbVar7 = pbVar7 + 1) {
    }
  }
  for (; (*pbVar7 != 0 && (*pbVar7 < 0x21)); pbVar7 = pbVar7 + 1) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = local_60._48_4_ & 0xffff;
  }
  uVar9 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_0040c1a0(pHVar5,uVar9,pbVar7,uVar4);
  FUN_00402da0(UVar6);
  ExceptionList = local_14;
  return;
}



/* ==== __amsg_exit @ 00403280 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00403280-004032a5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004032a6-004032a9
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00426da8 == 1) {
    FUN_00407fb0();
  }
  FUN_00407ff0((undefined *)param_1);
  (*(code *)PTR___exit_00421760)(0xff);
  return;
}



/* ==== FUN_004032b0 @ 004032b0 ==== 
 * signature: undefined __cdecl FUN_004032b0(undefined * param_1)
 * body: 004032b0-004032d5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004032d6-004032d6
 */

void __cdecl FUN_004032b0(undefined *param_1)

{
  if (DAT_00426da8 == 1) {
    FUN_00407fb0();
  }
  FUN_00407ff0(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_004032e0 @ 004032e0 ==== 
 * signature: undefined __fastcall FUN_004032e0(undefined4 * param_1)
 * body: 004032e0-0040330e
 */

void __fastcall FUN_004032e0(undefined4 *param_1)

{
  *param_1 = &type_info::vftable;
  FUN_00405870(0x1b);
  if ((undefined *)param_1[1] != (undefined *)0x0) {
    FUN_004033a0((undefined *)param_1[1]);
  }
  FUN_004058f0(0x1b);
  return;
}



/* ==== FUN_00403310 @ 00403310 ==== 
 * signature: undefined4 * __thiscall FUN_00403310(void * this, byte param_1)
 * body: 00403310-0040332d
 */

undefined4 * __thiscall FUN_00403310(void *this,byte param_1)

{
  FUN_004032e0(this);
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_00403330 @ 00403330 ==== 
 * signature: undefined __stdcall FUN_00403330(void)
 * body: 00403330-0040334e
 */

void FUN_00403330(void)

{
  undefined1 auStack_c [12];
  
  ExceptionList = auStack_c;
  return;
}



/* ==== FUN_00403350 @ 00403350 ==== 
 * signature: char * __cdecl FUN_00403350(char * param_1)
 * body: 00403350-0040339f
 */

char * __cdecl FUN_00403350(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_1 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)FUN_00403960(~uVar3);
    if (pcVar2 != (char *)0x0) {
      uVar3 = 0xffffffff;
      do {
        pcVar5 = param_1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar5 = param_1 + 1;
        cVar1 = *param_1;
        param_1 = pcVar5;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar5 + -uVar3;
      pcVar6 = pcVar2;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      return pcVar2;
    }
  }
  return (char *)0x0;
}



/* ==== FUN_004033a0 @ 004033a0 ==== 
 * signature: undefined __cdecl FUN_004033a0(undefined * param_1)
 * body: 004033a0-00403407
 */

void __cdecl FUN_004033a0(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    FUN_00405870(9);
    pbVar1 = (byte *)FUN_00408470(lpMem,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_004084d0(local_4,(int)param_1,pbVar1);
      FUN_004058f0(9);
      return;
    }
    FUN_004058f0(9);
    HeapFree(DAT_0042836c,0,lpMem);
  }
  return;
}



/* ==== _memset @ 00403410 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 00403410-00403467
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



/* ==== FUN_00403470 @ 00403470 ==== 
 * signature: int __cdecl FUN_00403470(byte * param_1, byte * param_2)
 * body: 00403470-00403566
 */

int __cdecl FUN_00403470(byte *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (DAT_00426fb8 != 0) {
    FUN_00405870(0x19);
    pbVar3 = param_2;
    while( true ) {
      param_2._0_2_ = (ushort)*param_1;
      pbVar5 = param_1 + 1;
      if ((*(byte *)((int)&DAT_00426db0 + (ushort)param_2 + 1) & 4) != 0) {
        bVar1 = *pbVar5;
        if (bVar1 == 0) {
          param_2._0_2_ = 0;
        }
        else {
          pbVar5 = param_1 + 2;
          param_2._0_2_ = CONCAT11(*param_1,bVar1);
        }
      }
      uVar2 = (ushort)*pbVar3;
      pbVar4 = pbVar3 + 1;
      if ((*(byte *)((int)&DAT_00426db0 + uVar2 + 1) & 4) != 0) {
        bVar1 = *pbVar4;
        if (bVar1 == 0) {
          uVar2 = 0;
        }
        else {
          pbVar4 = pbVar3 + 2;
          uVar2 = CONCAT11(*pbVar3,bVar1);
        }
      }
      if ((ushort)param_2 != uVar2) break;
      pbVar3 = pbVar4;
      param_1 = pbVar5;
      if ((ushort)param_2 == 0) {
        FUN_004058f0(0x19);
        return 0;
      }
    }
    FUN_004058f0(0x19);
    return (-(uint)(uVar2 < (ushort)param_2) & 2) - 1;
  }
  while( true ) {
    bVar1 = *param_1;
    bVar6 = bVar1 < *param_2;
    if (bVar1 != *param_2) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = param_1[1];
    bVar6 = bVar1 < param_2[1];
    if (bVar1 != param_2[1]) break;
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint)bVar6) - (uint)(bVar6 != 0);
}



/* ==== FUN_00403570 @ 00403570 ==== 
 * signature: undefined4 * __cdecl FUN_00403570(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00403570-004035ca;004035cc-004035d2;004035e0-00403608;0040360c-0040362e;00403630-00403648;0040366c-004036b5;004036c8-004036ce;004036d0-004036da;004036dc-004036ec;004036f0-00403706;00403708-0040372d;00403730-00403738;0040373c-0040375a;00403768-00403784;00403788-004037ae;004037b0-004037e0;00403804-0040384d;00403860-00403866;00403868-00403874;00403878-0040388a;0040388c-004038a4
 */

undefined4 * __cdecl FUN_00403570(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00403727_caseD_2;
        case 3:
          goto switchD_00403727_caseD_3;
        }
        goto switchD_00403727_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00403727_caseD_0;
      case 1:
        goto switchD_00403727_caseD_1;
      case 2:
        goto switchD_00403727_caseD_2;
      case 3:
        goto switchD_00403727_caseD_3;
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
              goto switchD_00403727_caseD_2;
            case 3:
              goto switchD_00403727_caseD_3;
            }
            goto switchD_00403727_caseD_1;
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
              goto switchD_00403727_caseD_2;
            case 3:
              goto switchD_00403727_caseD_3;
            }
            goto switchD_00403727_caseD_1;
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
              goto switchD_00403727_caseD_2;
            case 3:
              goto switchD_00403727_caseD_3;
            }
            goto switchD_00403727_caseD_1;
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
switchD_00403727_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00403727_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00403727_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00403727_caseD_0:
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
        goto switchD_004035a5_caseD_2;
      case 3:
        goto switchD_004035a5_caseD_3;
      }
      goto switchD_004035a5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_004035a5_caseD_0;
    case 1:
      goto switchD_004035a5_caseD_1;
    case 2:
      goto switchD_004035a5_caseD_2;
    case 3:
      goto switchD_004035a5_caseD_3;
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
            goto switchD_004035a5_caseD_2;
          case 3:
            goto switchD_004035a5_caseD_3;
          }
          goto switchD_004035a5_caseD_1;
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
            goto switchD_004035a5_caseD_2;
          case 3:
            goto switchD_004035a5_caseD_3;
          }
          goto switchD_004035a5_caseD_1;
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
            goto switchD_004035a5_caseD_2;
          case 3:
            goto switchD_004035a5_caseD_3;
          }
          goto switchD_004035a5_caseD_1;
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
switchD_004035a5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_004035a5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_004035a5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_004035a5_caseD_0:
  return param_1;
}



/* ==== _memcmp @ 004038b0 ==== 
 * signature: int __cdecl _memcmp(void * _Buf1, void * _Buf2, size_t _Size)
 * body: 004038b0-0040395b
 * note: Library Function - Single Match  _memcmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memcmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  
  if (_Size != 0) {
    if ((((uint)_Buf1 | (uint)_Buf2) & 3) == 0) {
      uVar2 = _Size & 3;
      uVar5 = _Size >> 2;
      bVar9 = false;
      puVar7 = _Buf1;
      puVar8 = _Buf2;
      if (uVar5 != 0) {
        do {
          _Buf1 = puVar7;
          _Buf2 = puVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          _Buf2 = puVar8 + 1;
          _Buf1 = puVar7 + 1;
          bVar9 = *puVar7 == *puVar8;
          puVar7 = _Buf1;
          puVar8 = _Buf2;
        } while (bVar9);
        if (!bVar9) {
          uVar2 = *(uint *)((int)_Buf1 + -4);
          uVar5 = *(uint *)((int)_Buf2 + -4);
          bVar9 = (byte)uVar2 < (byte)uVar5;
          if ((((byte)uVar2 == (byte)uVar5) &&
              (bVar4 = (byte)(uVar2 >> 8), bVar6 = (byte)(uVar5 >> 8), bVar9 = bVar4 < bVar6,
              bVar4 == bVar6)) &&
             (bVar4 = (byte)(uVar2 >> 0x10), bVar6 = (byte)(uVar5 >> 0x10), bVar9 = bVar4 < bVar6,
             bVar4 == bVar6)) {
            bVar9 = (byte)(uVar2 >> 0x18) < (byte)(uVar5 >> 0x18);
          }
          goto LAB_0040392a;
        }
      }
      if (uVar2 != 0) {
        uVar5 = *(uint *)_Buf1;
        uVar1 = *(uint *)_Buf2;
        bVar9 = (byte)uVar5 < (byte)uVar1;
        if ((byte)uVar5 != (byte)uVar1) {
LAB_0040392a:
          return (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        }
        iVar3 = 0;
        if (uVar2 != 1) {
          bVar6 = (byte)(uVar5 >> 8);
          bVar4 = (byte)(uVar1 >> 8);
          bVar9 = bVar6 < bVar4;
          if (bVar6 != bVar4) goto LAB_0040392a;
          iVar3 = 0;
          if (uVar2 != 2) {
            bVar9 = (uVar5 & 0xff0000) < (uVar1 & 0xff0000);
            if ((uVar5 & 0xff0000) != (uVar1 & 0xff0000)) goto LAB_0040392a;
            iVar3 = uVar2 - 3;
          }
        }
        return iVar3;
      }
    }
    else {
      if ((_Size & 1) == 0) goto LAB_004038dd;
      bVar9 = *(byte *)_Buf1 < *(byte *)_Buf2;
      if (*(byte *)_Buf1 != *(byte *)_Buf2) goto LAB_0040392a;
      _Buf1 = (void *)((int)_Buf1 + 1);
      _Buf2 = (void *)((int)_Buf2 + 1);
      for (_Size = _Size - 1; _Size != 0; _Size = _Size - 2) {
LAB_004038dd:
        bVar9 = *(byte *)_Buf1 < *(byte *)_Buf2;
        if ((*(byte *)_Buf1 != *(byte *)_Buf2) ||
           (bVar9 = *(byte *)((int)_Buf1 + 1) < *(byte *)((int)_Buf2 + 1),
           *(byte *)((int)_Buf1 + 1) != *(byte *)((int)_Buf2 + 1))) goto LAB_0040392a;
        _Buf2 = (void *)((int)_Buf2 + 2);
        _Buf1 = (void *)((int)_Buf1 + 2);
      }
    }
  }
  return 0;
}



/* ==== FUN_00403960 @ 00403960 ==== 
 * signature: undefined __cdecl FUN_00403960(uint param_1)
 * body: 00403960-00403973
 */

void __cdecl FUN_00403960(uint param_1)

{
  FUN_00403980(param_1,DAT_0042718c);
  return;
}



/* ==== FUN_00403980 @ 00403980 ==== 
 * signature: int * __cdecl FUN_00403980(uint param_1, int param_2)
 * body: 00403980-004039c3
 */

int * __cdecl FUN_00403980(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        piVar1 = FUN_004039d0(param_1);
      }
      else {
        piVar1 = (int *)0x0;
      }
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
      if (param_2 == 0) {
        return (int *)0x0;
      }
      iVar2 = FUN_00408a70(param_1);
    } while (iVar2 != 0);
  }
  return (int *)0x0;
}



/* ==== FUN_004039d0 @ 004039d0 ==== 
 * signature: int * __cdecl FUN_004039d0(int param_1)
 * body: 004039d0-00403a24
 */

int * __cdecl FUN_004039d0(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if (dwBytes <= DAT_00423f14) {
    FUN_00405870(9);
    piVar1 = FUN_00408530(param_1 + 0xfU >> 4);
    FUN_004058f0(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_0042836c,0,dwBytes);
  return piVar1;
}



/* ==== FUN_00403a30 @ 00403a30 ==== 
 * signature: int __cdecl FUN_00403a30(short * param_1)
 * body: 00403a30-00403a4d
 */

int __cdecl FUN_00403a30(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (psVar2 = psVar2 + 1, sVar1 != 0) {
    sVar1 = *psVar2;
  }
  return ((int)psVar2 - (int)param_1 >> 1) + -1;
}



/* ==== FUN_00403a50 @ 00403a50 ==== 
 * signature: uint * __cdecl FUN_00403a50(uint * param_1, uint param_2)
 * body: 00403a50-00403b11
 */

uint * __cdecl FUN_00403a50(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  
  if (DAT_00426fb8 == 0) {
    puVar3 = FUN_004074f0(param_1,(char)param_2);
    return puVar3;
  }
  FUN_00405870(0x19);
  bVar1 = (byte)*param_1;
  while (uVar2 = (uint)bVar1, bVar1 != 0) {
    if ((*(byte *)((int)&DAT_00426db0 + uVar2 + 1) & 4) == 0) {
      puVar3 = param_1;
      if (param_2 == uVar2) break;
    }
    else {
      puVar3 = (uint *)((int)param_1 + 1);
      if (*(char *)((int)param_1 + 1) == '\0') {
        FUN_004058f0(0x19);
        return (uint *)0x0;
      }
      if (param_2 == CONCAT11(bVar1,*(char *)((int)param_1 + 1))) {
        FUN_004058f0(0x19);
        return param_1;
      }
    }
    param_1 = (uint *)((int)puVar3 + 1);
    bVar1 = *(byte *)((int)puVar3 + 1);
  }
  FUN_004058f0(0x19);
  return (uint *)((param_2 != uVar2) - 1 & (uint)param_1);
}



/* ==== FUN_00403b20 @ 00403b20 ==== 
 * signature: undefined __stdcall FUN_00403b20(undefined4 param_1, undefined4 param_2)
 * body: 00403b20-00403b66
 */

void FUN_00403b20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD local_20 [4];
  DWORD local_10;
  ULONG_PTR local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pDVar2 = &DAT_0041ce48;
  pDVar3 = local_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pDVar3 = *pDVar2;
    pDVar2 = pDVar2 + 1;
    pDVar3 = pDVar3 + 1;
  }
  local_8 = param_1;
  local_4 = param_2;
  RaiseException(local_20[0],local_20[1],local_10,&local_c);
  return;
}



/* ==== FUN_00403b70 @ 00403b70 ==== 
 * signature: uint __cdecl FUN_00403b70(byte * param_1, undefined4 * param_2, uint param_3, uint param_4)
 * body: 00403b70-00403df0
 */

uint __cdecl FUN_00403b70(byte *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  DWORD *pDVar4;
  byte bVar5;
  uint local_c;
  byte *local_8;
  uint local_4;
  
  local_4 = 0;
  bVar5 = *param_1;
  pbVar1 = param_1;
  while( true ) {
    local_c = (uint)bVar5;
    local_8 = pbVar1 + 1;
    if (DAT_00421d84 < 2) {
      uVar2 = (byte)PTR_DAT_00421b78[local_c * 2] & 8;
    }
    else {
      uVar2 = FUN_004059f0(local_c,8);
    }
    if (uVar2 == 0) break;
    bVar5 = *local_8;
    pbVar1 = local_8;
  }
  if (bVar5 == 0x2d) {
    param_4 = param_4 | 2;
  }
  else if (bVar5 != 0x2b) goto LAB_00403bfb;
  bVar5 = *local_8;
  local_8 = pbVar1 + 2;
  local_c = (uint)bVar5;
LAB_00403bfb:
  if ((((int)param_3 < 0) || (param_3 == 1)) || (0x24 < (int)param_3)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  if (param_3 == 0) {
    if (bVar5 == 0x30) {
      if ((*local_8 == 0x78) || (param_3 = 8, *local_8 == 0x58)) {
        param_3 = 0x10;
      }
    }
    else {
      param_3 = 10;
    }
  }
  if (((param_3 == 0x10) && (bVar5 == 0x30)) && ((*local_8 == 0x78 || (*local_8 == 0x58)))) {
    bVar5 = local_8[1];
    local_c = (uint)bVar5;
    local_8 = local_8 + 2;
  }
  uVar2 = (uint)(0xffffffff / (ulonglong)param_3);
  do {
    if (DAT_00421d84 < 2) {
      uVar3 = (byte)PTR_DAT_00421b78[local_c * 2] & 4;
    }
    else {
      uVar3 = FUN_004059f0(local_c,4);
    }
    if (uVar3 == 0) {
      if (DAT_00421d84 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_00421b78 + local_c * 2) & 0x103;
      }
      else {
        uVar3 = FUN_004059f0(local_c,0x103);
      }
      if (uVar3 == 0) {
LAB_00403d34:
        local_8 = local_8 + -1;
        if ((param_4 & 8) == 0) {
          if (param_2 != (undefined4 *)0x0) {
            local_8 = param_1;
          }
          local_4 = 0;
        }
        else if (((param_4 & 4) != 0) ||
                (((param_4 & 1) == 0 &&
                 ((((param_4 & 2) != 0 && (0x80000000 < local_4)) ||
                  (((param_4 & 2) == 0 && (0x7fffffff < local_4)))))))) {
          pDVar4 = FUN_004048f0();
          *pDVar4 = 0x22;
          if ((param_4 & 1) == 0) {
            local_4 = ((param_4 & 2) != 0) + 0x7fffffff;
          }
          else {
            local_4 = 0xffffffff;
          }
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = local_8;
        }
        if ((param_4 & 2) != 0) {
          local_4 = -local_4;
        }
        return local_4;
      }
      uVar3 = FUN_00408df0((int)(char)bVar5);
      uVar3 = uVar3 - 0x37;
    }
    else {
      uVar3 = (int)(char)bVar5 - 0x30;
    }
    if (param_3 <= uVar3) goto LAB_00403d34;
    if ((local_4 < uVar2) ||
       ((local_4 == uVar2 && (uVar3 <= (uint)(0xffffffff % (ulonglong)param_3))))) {
      local_4 = local_4 * param_3 + uVar3;
      param_4 = param_4 | 8;
    }
    else {
      param_4 = param_4 | 0xc;
    }
    bVar5 = *local_8;
    local_8 = local_8 + 1;
    local_c = (uint)bVar5;
  } while( true );
}



/* ==== FUN_00403e00 @ 00403e00 ==== 
 * signature: undefined __cdecl FUN_00403e00(byte * param_1, undefined4 * param_2, uint param_3)
 * body: 00403e00-00403e19
 */

void __cdecl FUN_00403e00(byte *param_1,undefined4 *param_2,uint param_3)

{
  FUN_00403b70(param_1,param_2,param_3,1);
  return;
}



/* ==== FUN_00403e20 @ 00403e20 ==== 
 * signature: undefined * __cdecl FUN_00403e20(undefined * param_1, int * param_2)
 * body: 00403e20-00403e94;00403ea4-00403ec3
 */

undefined * __cdecl FUN_00403e20(undefined *param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined *puVar3;
  uint dwBytes;
  int local_4;
  
  if ((int *)0xffffffe0 < param_2) {
    return (undefined *)0x0;
  }
  if (param_2 == (int *)0x0) {
    dwBytes = 0x10;
  }
  else {
    dwBytes = (int)param_2 + 0xfU & 0xfffffff0;
  }
  FUN_00405870(9);
  pbVar1 = (byte *)FUN_00408470(param_1,&local_4,(uint *)&param_2);
  if (pbVar1 != (byte *)0x0) {
    puVar3 = (undefined *)0x0;
    if (dwBytes <= DAT_00423f14) {
      iVar2 = FUN_004088f0(local_4,param_2,pbVar1,dwBytes >> 4);
      if (iVar2 != 0) {
        puVar3 = param_1;
      }
    }
    FUN_004058f0(9);
    return puVar3;
  }
  FUN_004058f0(9);
  puVar3 = HeapReAlloc(DAT_0042836c,0x10,param_1,dwBytes);
  return puVar3;
}



/* ==== FUN_00403e98 @ 00403e98 ==== 
 * signature: undefined FUN_00403e98(void)
 * body: 00403e98-00403ea3
 */

void FUN_00403e98(void)

{
  char *in_EAX;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  return;
}



/* ==== FUN_00403ed0 @ 00403ed0 ==== 
 * signature: SIZE_T __cdecl FUN_00403ed0(undefined * param_1)
 * body: 00403ed0-00403f32
 */

SIZE_T __cdecl FUN_00403ed0(undefined *param_1)

{
  byte bVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  uint local_8;
  undefined4 local_4;
  
  FUN_00405870(9);
  pbVar2 = (byte *)FUN_00408470(param_1,&local_4,&local_8);
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    FUN_004058f0(9);
    return (uint)bVar1 << 4;
  }
  FUN_004058f0(9);
  SVar3 = HeapSize(DAT_0042836c,0,param_1);
  return SVar3;
}



/* ==== FUN_00403f70 @ 00403f70 ==== 
 * signature: undefined4 __cdecl FUN_00403f70(int param_1)
 * body: 00403f70-0040419a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00403f70(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  BYTE *pBVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  _cpinfo local_14;
  
  FUN_00405870(0x19);
  CodePage = FUN_004041a0(param_1);
  if (CodePage == DAT_00426fb8) {
    FUN_004058f0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    FUN_00404250();
    FUN_00404290();
    FUN_004058f0(0x19);
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_00421798;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_00426db0;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x4217a8);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_00421790)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_00426db0 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      _DAT_00428484 = 1;
      DAT_00426fb8 = CodePage;
      DAT_00426fbc = FUN_004041f0(CodePage);
      _DAT_00426fc0 = *(undefined4 *)(iVar10 + 0x42179c);
      _DAT_00426fc4 = *(undefined4 *)(iVar10 + 0x4217a0);
      _DAT_00426fc8 = *(undefined4 *)(iVar10 + 0x4217a4);
      goto LAB_004040c2;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_00421888);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 == 1) {
    puVar14 = &DAT_00426db0;
    for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    *(undefined1 *)puVar14 = 0;
    DAT_00426fbc = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_00428484 = 0;
      DAT_00426fb8 = CodePage;
    }
    else {
      DAT_00426fb8 = CodePage;
      if (local_14.LeadByte[0] != '\0') {
        pBVar11 = local_14.LeadByte + 1;
        do {
          bVar3 = *pBVar11;
          if (bVar3 == 0) break;
          for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
            *(byte *)((int)&DAT_00426db0 + uVar7 + 1) =
                 *(byte *)((int)&DAT_00426db0 + uVar7 + 1) | 4;
          }
          pBVar1 = pBVar11 + 1;
          pBVar11 = pBVar11 + 2;
        } while (*pBVar1 != 0);
      }
      uVar7 = 1;
      do {
        *(byte *)((int)&DAT_00426db0 + uVar7 + 1) = *(byte *)((int)&DAT_00426db0 + uVar7 + 1) | 8;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0xff);
      DAT_00426fbc = FUN_004041f0(CodePage);
      _DAT_00428484 = 1;
    }
    _DAT_00426fc0 = 0;
    _DAT_00426fc4 = 0;
    _DAT_00426fc8 = 0;
  }
  else {
    if (DAT_00426fcc == 0) {
      FUN_004058f0(0x19);
      return 0xffffffff;
    }
    FUN_00404250();
  }
LAB_004040c2:
  FUN_00404290();
  FUN_004058f0(0x19);
  return 0;
}



/* ==== FUN_004041a0 @ 004041a0 ==== 
 * signature: int __cdecl FUN_004041a0(int param_1)
 * body: 004041a0-004041ec
 */

int __cdecl FUN_004041a0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00426fcc = 1;
                    /* WARNING: Could not recover jumptable at 0x004041bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00426fcc = 1;
                    /* WARNING: Could not recover jumptable at 0x004041d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_004271b8;
  }
  DAT_00426fcc = (uint)bVar2;
  return param_1;
}



/* ==== FUN_004041f0 @ 004041f0 ==== 
 * signature: undefined4 __cdecl FUN_004041f0(undefined4 param_1)
 * body: 004041f0-00404227
 */

undefined4 __cdecl FUN_004041f0(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== FUN_00404250 @ 00404250 ==== 
 * signature: undefined __stdcall FUN_00404250(void)
 * body: 00404250-00404281
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404250(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00426db0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00426fb8 = 0;
  _DAT_00428484 = 0;
  DAT_00426fbc = 0;
  _DAT_00426fc0 = 0;
  _DAT_00426fc4 = 0;
  _DAT_00426fc8 = 0;
  return;
}



/* ==== FUN_00404290 @ 00404290 ==== 
 * signature: undefined __stdcall FUN_00404290(void)
 * body: 00404290-00404469
 */

void FUN_00404290(void)

{
  BOOL BVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  BYTE *pBVar5;
  ushort *puVar6;
  CHAR *pCVar7;
  _cpinfo local_514;
  CHAR local_500 [256];
  WCHAR local_400 [128];
  WCHAR local_300 [128];
  WORD local_200 [256];
  
  BVar1 = GetCPInfo(DAT_00426fb8,&local_514);
  if (BVar1 == 1) {
    uVar2 = 0;
    do {
      local_500[uVar2] = (CHAR)uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
    local_500[0] = ' ';
    if (local_514.LeadByte[0] != 0) {
      pBVar5 = local_514.LeadByte + 1;
      do {
        uVar2 = (uint)local_514.LeadByte[0];
        if (uVar2 <= *pBVar5) {
          uVar3 = (*pBVar5 - uVar2) + 1;
          uVar4 = uVar3 >> 2;
          pCVar7 = local_500 + uVar2;
          while (uVar4 != 0) {
            uVar4 = uVar4 - 1;
            builtin_memcpy(pCVar7,"    ",4);
            pCVar7 = pCVar7 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pCVar7 = ' ';
            pCVar7 = pCVar7 + 1;
          }
        }
        local_514.LeadByte[0] = pBVar5[1];
        pBVar5 = pBVar5 + 2;
      } while (local_514.LeadByte[0] != 0);
    }
    FUN_00409110(1,local_500,0x100,local_200,DAT_00426fb8,DAT_00426fbc,0);
    FUN_00408ad0(DAT_00426fbc,0x100,local_500,(LPCWSTR)0x100,local_400,0x100,DAT_00426fb8,0);
    FUN_00408ad0(DAT_00426fbc,0x200,local_500,(LPCWSTR)0x100,local_300,0x100,DAT_00426fb8,0);
    uVar2 = 0;
    puVar6 = local_200;
    do {
      if ((*puVar6 & 1) == 0) {
        if ((*puVar6 & 2) == 0) {
          (&DAT_00426eb8)[uVar2] = 0;
        }
        else {
          *(byte *)((int)&DAT_00426db0 + uVar2 + 1) =
               *(byte *)((int)&DAT_00426db0 + uVar2 + 1) | 0x20;
          (&DAT_00426eb8)[uVar2] = *(undefined1 *)((int)local_300 + uVar2);
        }
      }
      else {
        *(byte *)((int)&DAT_00426db0 + uVar2 + 1) = *(byte *)((int)&DAT_00426db0 + uVar2 + 1) | 0x10
        ;
        (&DAT_00426eb8)[uVar2] = *(undefined1 *)((int)local_400 + uVar2);
      }
      uVar2 = uVar2 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar2 < 0x100);
    return;
  }
  uVar2 = 0;
  do {
    if ((uVar2 < 0x41) || (0x5a < uVar2)) {
      if ((uVar2 < 0x61) || (0x7a < uVar2)) {
        (&DAT_00426eb8)[uVar2] = 0;
      }
      else {
        *(byte *)((int)&DAT_00426db0 + uVar2 + 1) = *(byte *)((int)&DAT_00426db0 + uVar2 + 1) | 0x20
        ;
        (&DAT_00426eb8)[uVar2] = (char)uVar2 + -0x20;
      }
    }
    else {
      *(byte *)((int)&DAT_00426db0 + uVar2 + 1) = *(byte *)((int)&DAT_00426db0 + uVar2 + 1) | 0x10;
      (&DAT_00426eb8)[uVar2] = (char)uVar2 + ' ';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}



/* ==== FUN_00404470 @ 00404470 ==== 
 * signature: undefined __stdcall FUN_00404470(void)
 * body: 00404470-0040447a
 */

void FUN_00404470(void)

{
  FUN_00403f70(-3);
  return;
}



/* ==== FUN_00404480 @ 00404480 ==== 
 * signature: byte * __cdecl FUN_00404480(byte * param_1)
 * body: 00404480-00404497
 */

byte * __cdecl FUN_00404480(byte *param_1)

{
  byte *pbVar1;
  
  pbVar1 = param_1 + 1;
  if ((*(byte *)((int)&DAT_00426db0 + *param_1 + 1) & 4) != 0) {
    pbVar1 = param_1 + 2;
  }
  return pbVar1;
}



/* ==== FUN_004044a0 @ 004044a0 ==== 
 * signature: undefined4 * __cdecl FUN_004044a0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 004044a0-004044fa;004044fc-00404502;00404510-00404538;0040453c-0040455e;00404560-00404578;0040459c-004045e5;004045f8-004045fe;00404600-0040460a;0040460c-0040461c;00404620-00404636;00404638-0040465d;00404660-00404668;0040466c-0040468a;00404698-004046b4;004046b8-004046de;004046e0-00404710;00404734-0040477d;00404790-00404796;00404798-004047a4;004047a8-004047ba;004047bc-004047d4
 */

undefined4 * __cdecl FUN_004044a0(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00404657_caseD_2;
        case 3:
          goto switchD_00404657_caseD_3;
        }
        goto switchD_00404657_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00404657_caseD_0;
      case 1:
        goto switchD_00404657_caseD_1;
      case 2:
        goto switchD_00404657_caseD_2;
      case 3:
        goto switchD_00404657_caseD_3;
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
              goto switchD_00404657_caseD_2;
            case 3:
              goto switchD_00404657_caseD_3;
            }
            goto switchD_00404657_caseD_1;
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
              goto switchD_00404657_caseD_2;
            case 3:
              goto switchD_00404657_caseD_3;
            }
            goto switchD_00404657_caseD_1;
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
              goto switchD_00404657_caseD_2;
            case 3:
              goto switchD_00404657_caseD_3;
            }
            goto switchD_00404657_caseD_1;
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
switchD_00404657_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00404657_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00404657_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00404657_caseD_0:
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
        goto switchD_004044d5_caseD_2;
      case 3:
        goto switchD_004044d5_caseD_3;
      }
      goto switchD_004044d5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_004044d5_caseD_0;
    case 1:
      goto switchD_004044d5_caseD_1;
    case 2:
      goto switchD_004044d5_caseD_2;
    case 3:
      goto switchD_004044d5_caseD_3;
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
            goto switchD_004044d5_caseD_2;
          case 3:
            goto switchD_004044d5_caseD_3;
          }
          goto switchD_004044d5_caseD_1;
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
            goto switchD_004044d5_caseD_2;
          case 3:
            goto switchD_004044d5_caseD_3;
          }
          goto switchD_004044d5_caseD_1;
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
            goto switchD_004044d5_caseD_2;
          case 3:
            goto switchD_004044d5_caseD_3;
          }
          goto switchD_004044d5_caseD_1;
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
switchD_004044d5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_004044d5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_004044d5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_004044d5_caseD_0:
  return param_1;
}



/* ==== FUN_004047e0 @ 004047e0 ==== 
 * signature: byte * __cdecl FUN_004047e0(byte * param_1, uint param_2)
 * body: 004047e0-0040486f
 */

byte * __cdecl FUN_004047e0(byte *param_1,uint param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)0x0;
  if (DAT_00426fb8 == 0) {
    pbVar5 = (byte *)_strrchr((char *)param_1,param_2);
    return pbVar5;
  }
  FUN_00405870(0x19);
  do {
    bVar3 = *param_1;
    if ((*(byte *)((int)&DAT_00426db0 + bVar3 + 1) & 4) == 0) {
      pbVar4 = param_1;
      bVar2 = bVar3;
      if (param_2 == bVar3) {
LAB_00404858:
        pbVar5 = pbVar4;
        bVar3 = bVar2;
      }
    }
    else {
      bVar2 = param_1[1];
      pbVar4 = param_1 + 1;
      if (bVar2 == 0) {
        bVar3 = bVar2;
        if (pbVar5 == (byte *)0x0) goto LAB_00404858;
      }
      else {
        uVar1 = CONCAT11(bVar3,bVar2);
        bVar3 = bVar2;
        if (param_2 == uVar1) {
          pbVar5 = param_1;
        }
      }
    }
    param_1 = pbVar4 + 1;
    if (bVar3 == 0) {
      FUN_004058f0(0x19);
      return pbVar5;
    }
  } while( true );
}



/* ==== FUN_00404870 @ 00404870 ==== 
 * signature: undefined __cdecl FUN_00404870(undefined * param_1)
 * body: 00404870-004048e2
 */

void __cdecl FUN_00404870(undefined *param_1)

{
  DWORD *pDVar1;
  undefined **ppuVar2;
  int iVar3;
  
  pDVar1 = FUN_00404900();
  iVar3 = 0;
  *pDVar1 = (DWORD)param_1;
  ppuVar2 = (undefined **)&DAT_00421890;
  do {
    if (param_1 == *ppuVar2) {
      pDVar1 = FUN_004048f0();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x421894);
      return;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (ppuVar2 < &PTR_DAT_004219f8);
  if (((undefined *)0x12 < param_1) && (param_1 < (undefined *)0x25)) {
    pDVar1 = FUN_004048f0();
    *pDVar1 = 0xd;
    return;
  }
  if (((undefined *)0xbb < param_1) && (param_1 < (undefined *)0xcb)) {
    pDVar1 = FUN_004048f0();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_004048f0();
  *pDVar1 = 0x16;
  return;
}



/* ==== FUN_004048f0 @ 004048f0 ==== 
 * signature: DWORD * __stdcall FUN_004048f0(void)
 * body: 004048f0-004048f8
 */

DWORD * FUN_004048f0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_004055c0();
  return pDVar1 + 2;
}



/* ==== FUN_00404900 @ 00404900 ==== 
 * signature: DWORD * __stdcall FUN_00404900(void)
 * body: 00404900-00404908
 */

DWORD * FUN_00404900(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_004055c0();
  return pDVar1 + 3;
}



/* ==== FUN_00404910 @ 00404910 ==== 
 * signature: int * __cdecl FUN_00404910(int * param_1, uint param_2)
 * body: 00404910-00404abf
 */

int * __cdecl FUN_00404910(int *param_1,uint param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *local_8;
  int local_4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)FUN_00403960(param_2);
    return piVar1;
  }
  if (param_2 == 0) {
    FUN_004033a0((undefined *)param_1);
    return (int *)0x0;
  }
  uVar4 = param_2;
  if (param_2 < 0xffffffe1) {
    if (param_2 == 0) {
      param_2 = 0x10;
      uVar4 = param_2;
    }
    else {
      param_2 = param_2 + 0xf & 0xfffffff0;
      uVar4 = param_2;
    }
  }
  do {
    piVar1 = (int *)0x0;
    if (uVar4 < 0xffffffe1) {
      FUN_00405870(9);
      pbVar2 = (byte *)FUN_00408470((undefined *)param_1,&local_4,(uint *)&local_8);
      if (pbVar2 == (byte *)0x0) {
        FUN_004058f0(9);
        piVar1 = HeapReAlloc(DAT_0042836c,0,param_1,uVar4);
      }
      else {
        if (uVar4 < DAT_00423f14) {
          iVar3 = FUN_004088f0(local_4,local_8,pbVar2,uVar4 >> 4);
          piVar1 = param_1;
          if (iVar3 != 0) goto LAB_00404a15;
          piVar1 = FUN_00408530(uVar4 >> 4);
          if (piVar1 != (int *)0x0) {
            uVar5 = (uint)*pbVar2 << 4;
            if (uVar4 <= (uint)*pbVar2 << 4) {
              uVar5 = uVar4;
            }
            piVar6 = param_1;
            piVar7 = piVar1;
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(char *)piVar7 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar7 = (int *)((int)piVar7 + 1);
            }
            FUN_004084d0(local_4,(int)local_8,pbVar2);
            uVar4 = param_2;
            goto LAB_00404a15;
          }
LAB_00404a19:
          piVar1 = HeapAlloc(DAT_0042836c,0,uVar4);
          if (piVar1 != (int *)0x0) {
            uVar5 = (uint)*pbVar2 << 4;
            if (uVar4 <= (uint)*pbVar2 << 4) {
              uVar5 = uVar4;
            }
            piVar6 = param_1;
            piVar7 = piVar1;
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(char *)piVar7 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar7 = (int *)((int)piVar7 + 1);
            }
            FUN_004084d0(local_4,(int)local_8,pbVar2);
            uVar4 = param_2;
          }
        }
        else {
LAB_00404a15:
          if (piVar1 == (int *)0x0) goto LAB_00404a19;
        }
        FUN_004058f0(9);
      }
    }
    if ((piVar1 != (int *)0x0) || (DAT_0042718c == 0)) {
      return piVar1;
    }
    iVar3 = FUN_00408a70(uVar4);
    if (iVar3 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_00404ac0 @ 00404ac0 ==== 
 * signature: undefined4 __cdecl FUN_00404ac0(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int * param_5, int param_6, PVOID param_7, char param_8)
 * body: 00404ac0-00404b8c
 */

undefined4 __cdecl
FUN_00404ac0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4,int *param_5,
            int param_6,PVOID param_7,char param_8)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*param_5 != 0x19930520) {
    FUN_004056d0();
  }
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    if (param_5[3] != 0) {
      if (((param_1->ExceptionCode == 0xe06d7363) && (0x19930520 < param_1->ExceptionInformation[0])
          ) && (pcVar1 = *(code **)(param_1->ExceptionInformation[2] + 8), pcVar1 != (code *)0x0)) {
        uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return uVar2;
      }
      FUN_00404b90(param_1,param_2,param_3,param_4,(int)param_5,param_8,param_6,param_7);
    }
  }
  else if ((param_5[1] != 0) && (param_6 == 0)) {
    FUN_00404f30((int)param_2,param_4,(int)param_5,-1);
    return 1;
  }
  return 1;
}



/* ==== FUN_00404b90 @ 00404b90 ==== 
 * signature: undefined __cdecl FUN_00404b90(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int param_5, char param_6, int param_7, PVOID param_8)
 * body: 00404b90-00404e4a
 */

void __cdecl
FUN_00404b90(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4,int param_5,
            char param_6,int param_7,PVOID param_8)

{
  byte bVar1;
  bool bVar2;
  DWORD *pDVar3;
  undefined3 extraout_var;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int *local_8;
  int local_4;
  
  iVar7 = *(int *)((int)param_2 + 8);
  local_10 = iVar7;
  if ((iVar7 < -1) || (*(int *)(param_5 + 4) <= iVar7)) {
    FUN_004056d0();
  }
  if (param_1->ExceptionCode == 0xe06d7363) {
    if (((param_1->NumberParameters == 3) && (param_1->ExceptionInformation[0] == 0x19930520)) &&
       (param_1->ExceptionInformation[2] == 0)) {
      pDVar3 = FUN_004055c0();
      if (pDVar3[0x1b] == 0) {
        return;
      }
      pDVar3 = FUN_004055c0();
      param_1 = (PEXCEPTION_RECORD)pDVar3[0x1b];
      pDVar3 = FUN_004055c0();
      param_3 = pDVar3[0x1c];
      bVar2 = FUN_00409350(param_1,1);
      if (CONCAT31(extraout_var,bVar2) == 0) {
        FUN_004056d0();
      }
      if (param_1->ExceptionCode != 0xe06d7363) goto LAB_00404e06;
      if (((param_1->NumberParameters == 3) && (param_1->ExceptionInformation[0] == 0x19930520)) &&
         (param_1->ExceptionInformation[2] == 0)) {
        FUN_004056d0();
      }
    }
    if (((param_1->ExceptionCode == 0xe06d7363) && (param_1->NumberParameters == 3)) &&
       (param_1->ExceptionInformation[0] == 0x19930520)) {
      local_1c = (int *)FUN_00402a40(param_5,param_7,iVar7,&local_20,&local_c);
      if (local_20 < local_c) {
        do {
          if ((*local_1c <= iVar7) && (iVar7 <= local_1c[1])) {
            local_14 = local_1c[3];
            pbVar9 = (byte *)local_1c[4];
            if (0 < local_14) {
              piVar6 = *(int **)(param_1->ExceptionInformation[2] + 0xc);
              local_8 = piVar6 + 1;
              local_4 = *piVar6;
              do {
                local_18 = local_4;
                if (0 < local_4) {
                  iVar7 = *(int *)(pbVar9 + 4);
                  piVar6 = local_8;
                  do {
                    if ((iVar7 == 0) || (pbVar4 = (byte *)(iVar7 + 8), *(char *)(iVar7 + 8) == '\0')
                       ) {
LAB_00404d5f:
                      bVar2 = true;
                    }
                    else {
                      iVar5 = *(int *)((byte *)*piVar6 + 4);
                      if (iVar7 == iVar5) {
LAB_00404d3a:
                        if (((((*(byte *)*piVar6 & 2) == 0) || ((*pbVar9 & 8) != 0)) &&
                            (((*(uint *)param_1->ExceptionInformation[2] & 1) == 0 ||
                             ((*pbVar9 & 1) != 0)))) &&
                           (((*(uint *)param_1->ExceptionInformation[2] & 2) == 0 ||
                            ((*pbVar9 & 2) != 0)))) goto LAB_00404d5f;
                        bVar2 = false;
                      }
                      else {
                        pbVar8 = (byte *)(iVar5 + 8);
                        do {
                          bVar1 = *pbVar4;
                          bVar2 = bVar1 < *pbVar8;
                          if (bVar1 != *pbVar8) {
LAB_00404d1d:
                            iVar5 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
                            goto LAB_00404d22;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar4[1];
                          bVar2 = bVar1 < pbVar8[1];
                          if (bVar1 != pbVar8[1]) goto LAB_00404d1d;
                          pbVar4 = pbVar4 + 2;
                          pbVar8 = pbVar8 + 2;
                        } while (bVar1 != 0);
                        iVar5 = 0;
LAB_00404d22:
                        if (iVar5 == 0) goto LAB_00404d3a;
                        bVar2 = false;
                      }
                    }
                    if (bVar2) {
                      FUN_00405010(param_1,param_2,param_3,param_4,param_5,pbVar9,(byte *)*piVar6,
                                   local_1c,param_7,param_8);
                      iVar7 = local_10;
                      goto LAB_00404dcf;
                    }
                    piVar6 = piVar6 + 1;
                    local_18 = local_18 + -1;
                  } while (0 < local_18);
                }
                local_14 = local_14 + -1;
                pbVar9 = pbVar9 + 0x10;
                iVar7 = local_10;
              } while (0 < local_14);
            }
          }
LAB_00404dcf:
          local_20 = local_20 + 1;
          local_1c = local_1c + 5;
        } while (local_20 < local_c);
      }
      if (param_6 == '\0') {
        return;
      }
      FUN_00405440((int)param_1);
      return;
    }
  }
LAB_00404e06:
  if (param_6 != '\0') {
    FUN_00405640();
    return;
  }
  FUN_00404e50(param_1,param_2,param_3,param_4,param_5,iVar7,param_7,param_8);
  return;
}



/* ==== FUN_00404e50 @ 00404e50 ==== 
 * signature: undefined __cdecl FUN_00404e50(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int param_5, int param_6, int param_7, PVOID param_8)
 * body: 00404e50-00404f26
 */

void __cdecl
FUN_00404e50(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4,int param_5,
            int param_6,int param_7,PVOID param_8)

{
  DWORD *pDVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  pDVar1 = FUN_004055c0();
  if ((pDVar1[0x1a] != 0) &&
     (iVar2 = FUN_004028e0(&param_1->ExceptionCode,param_2,param_3,param_4,param_5,param_7,param_8),
     iVar2 != 0)) {
    return;
  }
  piVar3 = (int *)FUN_00402a40(param_5,param_7,param_6,&local_8,&local_4);
  if (local_8 < local_4) {
    do {
      if ((*piVar3 <= param_6) && (param_6 <= piVar3[1])) {
        iVar4 = piVar3[4] + piVar3[3] * 0x10;
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          FUN_00405010(param_1,param_2,param_3,param_4,param_5,(byte *)(iVar4 + -0x10),(byte *)0x0,
                       piVar3,param_7,param_8);
        }
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 5;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== FUN_00404f30 @ 00404f30 ==== 
 * signature: undefined __cdecl FUN_00404f30(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 00404f30-00404fa5;00404fd1-00404fe4
 */

void __cdecl FUN_00404f30(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041cf90;
  pcStack_10 = FUN_00405768;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  for (iVar2 = *(int *)(param_1 + 8); local_8 = 0xffffffff, iVar2 != param_4;
      iVar2 = *(int *)(*(int *)(param_3 + 8) + iVar2 * 8)) {
    if ((iVar2 < 0) || (*(int *)(param_3 + 4) <= iVar2)) {
      FUN_004056d0();
    }
    local_8 = 0;
    iVar1 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar2 * 8);
    if (iVar1 != 0) {
      __CallSettingFrame_12(iVar1,param_1,0x103);
    }
  }
  *(int *)(param_1 + 8) = iVar2;
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00404ff0 @ 00404ff0 ==== 
 * signature: undefined FUN_00404ff0(void)
 * body: 00404ff0-00405005
 */

undefined4 FUN_00404ff0(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    FUN_00405640();
  }
  return 0;
}



/* ==== FUN_00405010 @ 00405010 ==== 
 * signature: undefined __cdecl FUN_00405010(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int param_5, byte * param_6, byte * param_7, int * param_8, int param_9, PVOID param_10)
 * body: 00405010-00405098
 */

void __cdecl
FUN_00405010(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4,int param_5,
            byte *param_6,byte *param_7,int *param_8,int param_9,PVOID param_10)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if (param_7 != (byte *)0x0) {
    FUN_00405230((int)param_1,(int)param_2,param_6,param_7);
  }
  if (param_10 == (PVOID)0x0) {
    param_10 = param_2;
  }
  FUN_004027b0(param_10,param_1);
  FUN_00404f30((int)param_2,param_4,param_5,*param_8);
  *(int *)((int)param_2 + 8) = param_8[1] + 1;
  UNRECOVERED_JUMPTABLE =
       (undefined *)
       FUN_004050a0((DWORD)param_1,param_2,param_3,param_5,*(undefined4 *)(param_6 + 0xc),param_9,
                    0x100);
  if (UNRECOVERED_JUMPTABLE != (undefined *)0x0) {
    FUN_00402760(UNRECOVERED_JUMPTABLE);
  }
  return;
}



/* ==== FUN_004050a0 @ 004050a0 ==== 
 * signature: undefined4 __cdecl FUN_004050a0(DWORD param_1, undefined4 param_2, DWORD param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 004050a0-00405156
 */

undefined4 __cdecl
FUN_004050a0(DWORD param_1,undefined4 param_2,DWORD param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0041cfa0;
  pcStack_10 = FUN_00405768;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_004055c0();
  FUN_004055c0();
  pDVar1 = FUN_004055c0();
  pDVar1[0x1b] = param_1;
  pDVar1 = FUN_004055c0();
  pDVar1[0x1c] = param_3;
  local_8 = 1;
  uVar2 = FUN_00402850(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_00405198();
  ExceptionList = local_14;
  return uVar2;
}



/* ==== FUN_00405198 @ 00405198 ==== 
 * signature: undefined __stdcall FUN_00405198(void)
 * body: 00405198-004051e5
 */

void FUN_00405198(void)

{
  DWORD *pDVar1;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  pDVar1 = FUN_004055c0();
  pDVar1[0x1b] = *(DWORD *)(unaff_EBP + -0x1c);
  pDVar1 = FUN_004055c0();
  pDVar1[0x1c] = *(DWORD *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (unaff_EBX != 0)))) {
    __abnormal_termination();
    FUN_00405440((int)unaff_EDI);
  }
  return;
}



/* ==== FUN_00405230 @ 00405230 ==== 
 * signature: undefined __cdecl FUN_00405230(int param_1, int param_2, byte * param_3, byte * param_4)
 * body: 00405230-0040540a;00405419-00405430
 */

void __cdecl FUN_00405230(int param_1,int param_2,byte *param_3,byte *param_4)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined4 *puVar4;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  uint uVar5;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041cfb8;
  pcStack_10 = FUN_00405768;
  local_14 = ExceptionList;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    piVar1 = (int *)(param_2 + 0xc + *(int *)(param_3 + 8));
    local_8 = 0;
    if ((*param_3 & 8) == 0) {
      if ((*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          ExceptionList = &local_14;
          bVar2 = FUN_00409350(*(void **)(param_1 + 0x18),1);
          if ((CONCAT31(extraout_var_03,bVar2) != 0) &&
             (bVar2 = FUN_00409370(piVar1,1), CONCAT31(extraout_var_04,bVar2) != 0)) {
            uVar5 = *(uint *)(param_4 + 0x14);
            puVar4 = (undefined4 *)FUN_004054c0(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
            FUN_004044a0(piVar1,puVar4,uVar5);
            ExceptionList = local_14;
            return;
          }
        }
        else {
          ExceptionList = &local_14;
          bVar2 = FUN_00409350(*(void **)(param_1 + 0x18),1);
          if (((CONCAT31(extraout_var_05,bVar2) != 0) &&
              (bVar2 = FUN_00409370(piVar1,1), CONCAT31(extraout_var_06,bVar2) != 0)) &&
             (bVar2 = FUN_00409390(*(FARPROC *)(param_4 + 0x18)),
             CONCAT31(extraout_var_07,bVar2) != 0)) {
            if ((*param_4 & 4) != 0) {
              FUN_004054c0(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
              FUN_004027a0(piVar1,*(undefined **)(param_4 + 0x18));
              ExceptionList = local_14;
              return;
            }
            FUN_004054c0(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
            FUN_004027a0(piVar1,*(undefined **)(param_4 + 0x18));
            ExceptionList = local_14;
            return;
          }
        }
      }
      else {
        ExceptionList = &local_14;
        bVar2 = FUN_00409350(*(void **)(param_1 + 0x18),1);
        if ((CONCAT31(extraout_var_01,bVar2) != 0) &&
           (bVar2 = FUN_00409370(piVar1,1), CONCAT31(extraout_var_02,bVar2) != 0)) {
          FUN_004044a0(piVar1,*(undefined4 **)(param_1 + 0x18),*(uint *)(param_4 + 0x14));
          if (*(int *)(param_4 + 0x14) != 4) {
            ExceptionList = local_14;
            return;
          }
          if (*piVar1 == 0) {
            ExceptionList = local_14;
            return;
          }
          iVar3 = FUN_004054c0(*piVar1,(int *)(param_4 + 8));
          *piVar1 = iVar3;
          ExceptionList = local_14;
          return;
        }
      }
    }
    else {
      ExceptionList = &local_14;
      bVar2 = FUN_00409350(*(void **)(param_1 + 0x18),1);
      if ((CONCAT31(extraout_var,bVar2) != 0) &&
         (bVar2 = FUN_00409370(piVar1,1), CONCAT31(extraout_var_00,bVar2) != 0)) {
        iVar3 = *(int *)(param_1 + 0x18);
        *piVar1 = iVar3;
        iVar3 = FUN_004054c0(iVar3,(int *)(param_4 + 8));
        *piVar1 = iVar3;
        ExceptionList = local_14;
        return;
      }
    }
    FUN_004056d0();
  }
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00405440 @ 00405440 ==== 
 * signature: undefined __cdecl FUN_00405440(int param_1)
 * body: 00405440-00405489;0040549d-004054b4
 */

void __cdecl FUN_00405440(int param_1)

{
  undefined *UNRECOVERED_JUMPTABLE;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041cfc8;
  pcStack_10 = FUN_00405768;
  local_14 = ExceptionList;
  if ((param_1 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(undefined **)(*(int *)(param_1 + 0x1c) + 4),
     UNRECOVERED_JUMPTABLE != (undefined *)0x0)) {
    local_8 = 0;
    ExceptionList = &local_14;
    FUN_004027a0(*(undefined4 *)(param_1 + 0x18),UNRECOVERED_JUMPTABLE);
  }
  ExceptionList = local_14;
  return;
}



/* ==== FUN_004054c0 @ 004054c0 ==== 
 * signature: int __cdecl FUN_004054c0(int param_1, int * param_2)
 * body: 004054c0-004054e4
 */

int __cdecl FUN_004054c0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + *param_2;
  iVar1 = param_2[1];
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(param_1 + iVar1) + param_2[2]) + iVar1;
  }
  return iVar2;
}



/* ==== __CallSettingFrame@12 @ 004054f0 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004054f0-0040553b
 * note: Library Function - Single Match  __CallSettingFrame@12  Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)__NLG_Notify1(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  __NLG_Notify1(param_3);
  return;
}



/* ==== FUN_00405540 @ 00405540 ==== 
 * signature: undefined4 __stdcall FUN_00405540(void)
 * body: 00405540-0040559b
 */

undefined4 FUN_00405540(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_00405840();
  DAT_00421ab0 = TlsAlloc();
  if (DAT_00421ab0 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_004089c0(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_00421ab0,lpTlsValue);
      if (BVar1 != 0) {
        FUN_004055a0((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_004055a0 @ 004055a0 ==== 
 * signature: undefined __cdecl FUN_004055a0(int param_1)
 * body: 004055a0-004055b2
 */

void __cdecl FUN_004055a0(int param_1)

{
  *(undefined **)(param_1 + 0x50) = &DAT_00421db0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



/* ==== FUN_004055c0 @ 004055c0 ==== 
 * signature: DWORD * __stdcall FUN_004055c0(void)
 * body: 004055c0-00405639
 */

DWORD * FUN_004055c0(void)

{
  DWORD dwErrCode;
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  dwErrCode = GetLastError();
  lpTlsValue = TlsGetValue(DAT_00421ab0);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = (DWORD *)FUN_004089c0(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_00421ab0,lpTlsValue);
      if (BVar1 != 0) {
        FUN_004055a0((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        SetLastError(dwErrCode);
        return lpTlsValue;
      }
    }
    __amsg_exit(0x10);
  }
  SetLastError(dwErrCode);
  return lpTlsValue;
}



/* ==== FUN_00405640 @ 00405640 ==== 
 * signature: undefined __stdcall FUN_00405640(void)
 * body: 00405640-00405689;00405693-004056a5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004056a6-004056b6
 */

void FUN_00405640(void)

{
  DWORD *pDVar1;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041cfd8;
  pcStack_10 = FUN_00405768;
  pvStack_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_14;
  pDVar1 = FUN_004055c0();
  if (pDVar1[0x18] != 0) {
    local_8 = 1;
    pDVar1 = FUN_004055c0();
    (*(code *)pDVar1[0x18])();
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_0040568a @ 0040568a ==== 
 * signature: undefined FUN_0040568a(void)
 * body: 0040568a-0040568f
 */

undefined4 FUN_0040568a(void)

{
  return 1;
}



/* ==== _abort @ 004056b7 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 004056b7-004056bb
 * thunk to: _abort
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004056bc-004056bc
 */

void __cdecl _abort(void)

{
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_004056d0 @ 004056d0 ==== 
 * signature: undefined __stdcall FUN_004056d0(void)
 * body: 004056d0-00405710;0040571a-0040573d
 */

void FUN_004056d0(void)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041cff0;
  pcStack_10 = FUN_00405768;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (PTR_FUN_00421ab4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &local_14;
    (*(code *)PTR_FUN_00421ab4)();
  }
  local_8 = 0xffffffff;
  FUN_0040573e();
  ExceptionList = local_14;
  return;
}



/* ==== FUN_0040573e @ 0040573e ==== 
 * signature: undefined __stdcall FUN_0040573e(void)
 * body: 0040573e-00405743
 */

void FUN_0040573e(void)

{
  FUN_00405640();
  return;
}



/* ==== FUN_00405768 @ 00405768 ==== 
 * signature: undefined FUN_00405768(void)
 * body: 00405768-00405824
 */

undefined4 FUN_00405768(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iStack_c;
  undefined4 uStack_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    iStack_c = param_1;
    uStack_8 = param_3;
    *(int **)((int)param_2 + -4) = &iStack_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_00402b96();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_00405825 @ 00405825 ==== 
 * signature: undefined __stdcall FUN_00405825(int param_1)
 * body: 00405825-0040583f
 */

void FUN_00405825(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_00405840 @ 00405840 ==== 
 * signature: undefined __stdcall FUN_00405840(void)
 * body: 00405840-0040586a
 */

void FUN_00405840(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_00421afc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_00421aec);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_00421adc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_00421abc);
  return;
}



/* ==== FUN_00405870 @ 00405870 ==== 
 * signature: undefined __cdecl FUN_00405870(int param_1)
 * body: 00405870-004058e5
 */

void __cdecl FUN_00405870(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (*(int *)(&DAT_00421ab8 + param_1 * 4) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_00403960(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_00405870(0x11);
    if (*(int *)(&DAT_00421ab8 + param_1 * 4) == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *(LPCRITICAL_SECTION *)(&DAT_00421ab8 + param_1 * 4) = lpCriticalSection;
    }
    else {
      FUN_004033a0((undefined *)lpCriticalSection);
    }
    FUN_004058f0(0x11);
  }
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_00421ab8 + param_1 * 4));
  return;
}



/* ==== FUN_004058f0 @ 004058f0 ==== 
 * signature: undefined __cdecl FUN_004058f0(int param_1)
 * body: 004058f0-00405905
 */

void __cdecl FUN_004058f0(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_00421ab8 + param_1 * 4));
  return;
}



/* ==== FUN_00405910 @ 00405910 ==== 
 * signature: undefined __cdecl FUN_00405910(uint param_1)
 * body: 00405910-00405945
 */

void __cdecl FUN_00405910(uint param_1)

{
  if ((0x4241af < param_1) && (param_1 < 0x424411)) {
    FUN_00405870(((int)(param_1 - 0x4241b0) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_00405950 @ 00405950 ==== 
 * signature: undefined __cdecl FUN_00405950(int param_1, int param_2)
 * body: 00405950-00405977
 */

void __cdecl FUN_00405950(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_00405870(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_00405980 @ 00405980 ==== 
 * signature: undefined __cdecl FUN_00405980(uint param_1)
 * body: 00405980-004059b5
 */

void __cdecl FUN_00405980(uint param_1)

{
  if ((0x4241af < param_1) && (param_1 < 0x424411)) {
    FUN_004058f0(((int)(param_1 - 0x4241b0) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_004059c0 @ 004059c0 ==== 
 * signature: undefined __cdecl FUN_004059c0(int param_1, int param_2)
 * body: 004059c0-004059e7
 */

void __cdecl FUN_004059c0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_004058f0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_004059f0 @ 004059f0 ==== 
 * signature: uint __cdecl FUN_004059f0(int param_1, uint param_2)
 * body: 004059f0-00405a84
 */

uint __cdecl FUN_004059f0(int param_1,uint param_2)

{
  int iVar1;
  BOOL BVar2;
  uint local_4;
  
  iVar1 = param_1;
  if (param_1 + 1U < 0x101) {
    return *(ushort *)(PTR_DAT_00421b78 + param_1 * 2) & param_2;
  }
  if ((PTR_DAT_00421b78[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1._0_2_ = (ushort)(byte)param_1;
    iVar1 = 1;
  }
  else {
    param_1._0_2_ = CONCAT11((byte)param_1,(char)((uint)param_1 >> 8));
    param_1._3_1_ = SUB41(iVar1,3);
    param_1._0_3_ = (uint3)(ushort)param_1;
    iVar1 = 2;
  }
  BVar2 = FUN_00409110(1,(LPCSTR)&param_1,iVar1,(LPWORD)&local_4,0,0,1);
  if (BVar2 == 0) {
    return 0;
  }
  return local_4 & 0xffff & param_2;
}



/* ==== __allmul @ 00405a90 ==== 
 * signature: longlong __stdcall __allmul(uint param_1, int param_2, uint param_3, int param_4)
 * body: 00405a90-00405ac3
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



/* ==== FUN_00405ad0 @ 00405ad0 ==== 
 * signature: uint __cdecl FUN_00405ad0(uint param_1, int * param_2)
 * body: 00405ad0-00405bff
 */

uint __cdecl FUN_00405ad0(uint param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  byte bVar4;
  undefined3 extraout_var;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar3 = param_2;
  uVar7 = param_2[3];
  uVar1 = param_2[4];
  if (((uVar7 & 0x82) == 0) || ((uVar7 & 0x40) != 0)) {
LAB_00405bf3:
    param_2[3] = uVar7 | 0x20;
    return 0xffffffff;
  }
  uVar6 = 0;
  if ((uVar7 & 1) != 0) {
    param_2[1] = 0;
    if ((uVar7 & 0x10) == 0) goto LAB_00405bf3;
    *param_2 = param_2[2];
    param_2[3] = uVar7 & 0xfffffffe;
  }
  uVar7 = param_2[3];
  param_2[1] = 0;
  param_2[3] = uVar7 & 0xffffffef | 2;
  if ((uVar7 & 0x10c) == 0) {
    if ((param_2 == (int *)&DAT_004241d0) || (param_2 == (int *)&DAT_004241f0)) {
      bVar4 = FUN_004098a0(uVar1);
      if (CONCAT31(extraout_var,bVar4) != 0) goto LAB_00405b43;
    }
    FUN_00409840(piVar3);
  }
LAB_00405b43:
  if ((piVar3[3] & 0x108U) == 0) {
    uVar7 = 1;
    uVar6 = FUN_004095b0(uVar1,(char *)&param_1,1);
  }
  else {
    pcVar2 = (char *)piVar3[2];
    uVar7 = *piVar3 - (int)pcVar2;
    *piVar3 = (int)(pcVar2 + 1);
    piVar3[1] = piVar3[6] + -1;
    if ((int)uVar7 < 1) {
      if (uVar1 == 0xffffffff) {
        puVar5 = &DAT_00421e38;
      }
      else {
        puVar5 = (undefined *)((&DAT_00428380)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 0x24);
      }
      if ((puVar5[4] & 0x20) != 0) {
        FUN_004094b0(uVar1,0,2);
      }
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
    else {
      uVar6 = FUN_004095b0(uVar1,pcVar2,uVar7);
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
  }
  if (uVar6 != uVar7) {
    piVar3[3] = piVar3[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_00405c00 @ 00405c00 ==== 
 * signature: int __cdecl FUN_00405c00(int * param_1, char * param_2, undefined4 * param_3)
 * body: 00405c00-0040647b
 */

int __cdecl FUN_00405c00(int *param_1,char *param_2,undefined4 *param_3)

{
  WCHAR WVar1;
  uint uVar2;
  short *psVar3;
  int *piVar4;
  undefined4 uVar5;
  WCHAR *pWVar6;
  int iVar7;
  char cVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  uint uVar16;
  uint local_24c;
  WCHAR *local_248;
  int local_244;
  int local_240;
  char local_23a;
  char local_239;
  int local_238;
  int local_234;
  int local_230;
  uint local_22c;
  int local_228;
  int local_224;
  int local_220;
  uint local_21c;
  undefined4 local_218;
  CHAR local_214 [4];
  undefined4 local_210;
  undefined4 local_20c;
  uint local_204;
  undefined1 local_200 [511];
  undefined1 uStack_1;
  
  local_220 = 0;
  puVar10 = (undefined1 *)0x0;
  local_240 = 0;
  cVar8 = *param_2;
  local_21c = CONCAT31(local_21c._1_3_,cVar8);
  pcVar11 = param_2;
  do {
    if ((cVar8 == '\0') || (param_2 = pcVar11 + 1, local_240 < 0)) {
      return local_240;
    }
    if ((cVar8 < ' ') || ('x' < cVar8)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(byte *)((int)&PTR_FUN_0041cfe8 + (int)cVar8) & 0xf;
    }
    local_220 = (int)(char)(&DAT_0041d008)[uVar2 * 8 + local_220] >> 4;
    switch(local_220) {
    case 0:
switchD_00405c7d_caseD_0:
      local_230 = 0;
      if ((PTR_DAT_00421b78[(local_21c & 0xff) * 2 + 1] & 0x80) != 0) {
        FUN_00406590((int)cVar8,param_1,&local_240);
        cVar8 = *param_2;
        param_2 = pcVar11 + 2;
      }
      FUN_00406590((int)cVar8,param_1,&local_240);
      break;
    case 1:
      local_218 = 0;
      local_228 = 0;
      local_234 = 0;
      local_238 = 0;
      local_24c = 0;
      local_244 = -1;
      local_230 = 0;
      break;
    case 2:
      switch(cVar8) {
      case ' ':
        local_24c = local_24c | 2;
        break;
      case '#':
        local_24c = local_24c | 0x80;
        break;
      case '+':
        local_24c = local_24c | 1;
        break;
      case '-':
        local_24c = local_24c | 4;
        break;
      case '0':
        local_24c = local_24c | 8;
      }
      break;
    case 3:
      if (cVar8 == '*') {
        local_234 = FUN_00406660((int *)&param_3);
        if (local_234 < 0) {
          local_24c = local_24c | 4;
          local_234 = -local_234;
        }
      }
      else {
        local_234 = cVar8 + -0x30 + local_234 * 10;
      }
      break;
    case 4:
      local_244 = 0;
      break;
    case 5:
      if (cVar8 == '*') {
        local_244 = FUN_00406660((int *)&param_3);
        if (local_244 < 0) {
          local_244 = -1;
        }
      }
      else {
        local_244 = cVar8 + -0x30 + local_244 * 10;
      }
      break;
    case 6:
      switch(cVar8) {
      case 'I':
        if ((*param_2 != '6') || (pcVar11[2] != '4')) {
          local_220 = 0;
          goto switchD_00405c7d_caseD_0;
        }
        param_2 = pcVar11 + 3;
        local_24c = local_24c | 0x8000;
        break;
      case 'h':
        local_24c = local_24c | 0x20;
        break;
      case 'l':
        local_24c = local_24c | 0x10;
        break;
      case 'w':
        local_24c = local_24c | 0x800;
      }
      break;
    case 7:
      switch(cVar8) {
      case 'C':
        if ((local_24c & 0x830) == 0) {
          local_24c = local_24c | 0x800;
        }
      case 'c':
        if ((local_24c & 0x810) == 0) {
          uVar5 = FUN_00406660((int *)&param_3);
          local_200[0] = (char)uVar5;
          puVar10 = (undefined1 *)0x1;
        }
        else {
          uVar5 = FUN_004066a0(&param_3);
          puVar10 = (undefined1 *)FUN_004098d0(local_200,(WCHAR)uVar5);
          if ((int)puVar10 < 0) {
            local_248 = (WCHAR *)local_200;
            local_228 = 1;
            break;
          }
        }
        local_248 = (WCHAR *)local_200;
        break;
      case 'E':
      case 'G':
        local_218 = 1;
        cVar8 = cVar8 + ' ';
      case 'e':
      case 'f':
      case 'g':
        local_248 = (WCHAR *)local_200;
        if (local_244 < 0) {
          local_244 = 6;
        }
        else if ((local_244 == 0) && (cVar8 == 'g')) {
          local_244 = 1;
        }
        local_210 = *param_3;
        local_20c = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR_FUN_00424430)(&local_210,local_200,(int)cVar8,local_244,local_218);
        if (((local_24c & 0x80) != 0) && (local_244 == 0)) {
          (*(code *)PTR_FUN_0042443c)(local_200);
        }
        if ((cVar8 == 'g') && ((local_24c & 0x80) == 0)) {
          (*(code *)PTR_FUN_00424434)(local_200);
        }
        uVar2 = local_24c | 0x40;
        if (local_200[0] == '-') {
          local_248 = (WCHAR *)(local_200 + 1);
          uVar2 = local_24c | 0x140;
        }
        local_24c = uVar2;
        uVar2 = 0xffffffff;
        pWVar6 = local_248;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          WVar1 = *pWVar6;
          pWVar6 = (WCHAR *)((int)pWVar6 + 1);
        } while ((char)WVar1 != '\0');
        puVar10 = (undefined1 *)(~uVar2 - 1);
        break;
      case 'S':
        if ((local_24c & 0x830) == 0) {
          local_24c = local_24c | 0x800;
        }
      case 's':
        iVar12 = 0x7fffffff;
        if (local_244 != -1) {
          iVar12 = local_244;
        }
        local_248 = (WCHAR *)FUN_00406660((int *)&param_3);
        if ((local_24c & 0x810) == 0) {
          pWVar6 = local_248;
          if (local_248 == (WCHAR *)0x0) {
            pWVar6 = (WCHAR *)PTR_DAT_00421d90;
            local_248 = (WCHAR *)PTR_DAT_00421d90;
          }
          for (; (iVar12 != 0 && (iVar12 = iVar12 + -1, (char)*pWVar6 != '\0'));
              pWVar6 = (WCHAR *)((int)pWVar6 + 1)) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248);
        }
        else {
          if (local_248 == (WCHAR *)0x0) {
            local_248 = (WCHAR *)PTR_DAT_00421d94;
          }
          local_230 = 1;
          for (pWVar6 = local_248; (iVar12 != 0 && (iVar12 = iVar12 + -1, *pWVar6 != L'\0'));
              pWVar6 = pWVar6 + 1) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248 >> 1);
        }
        break;
      case 'X':
        goto switchD_00405e91_caseD_58;
      case 'Z':
        psVar3 = (short *)FUN_00406660((int *)&param_3);
        if ((psVar3 == (short *)0x0) ||
           (local_248 = *(WCHAR **)(psVar3 + 2), local_248 == (WCHAR *)0x0)) {
          uVar2 = 0xffffffff;
          local_248 = (WCHAR *)PTR_DAT_00421d90;
          pcVar11 = PTR_DAT_00421d90;
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar8 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar8 != '\0');
          puVar10 = (undefined1 *)(~uVar2 - 1);
        }
        else if ((local_24c & 0x800) == 0) {
          puVar10 = (undefined1 *)(int)*psVar3;
          local_230 = 0;
        }
        else {
          local_230 = 1;
          puVar10 = (undefined1 *)((uint)(int)*psVar3 >> 1);
        }
        break;
      case 'd':
      case 'i':
        local_22c = 10;
        local_24c = local_24c | 0x40;
        goto LAB_004061c7;
      case 'n':
        piVar4 = (int *)FUN_00406660((int *)&param_3);
        if ((local_24c & 0x20) == 0) {
          local_228 = 1;
          *piVar4 = local_240;
        }
        else {
          local_228 = 1;
          *(undefined2 *)piVar4 = (undefined2)local_240;
        }
        break;
      case 'o':
        local_22c = 8;
        if ((local_24c & 0x80) != 0) {
          local_24c = local_24c | 0x200;
        }
        goto LAB_004061c7;
      case 'p':
        local_244 = 8;
switchD_00405e91_caseD_58:
        local_224 = 7;
LAB_00406182:
        local_22c = 0x10;
        if ((local_24c & 0x80) != 0) {
          local_23a = '0';
          local_239 = (char)local_224 + 'Q';
          local_238 = 2;
        }
        goto LAB_004061c7;
      case 'u':
        local_22c = 10;
LAB_004061c7:
        if ((local_24c & 0x8000) == 0) {
          if ((local_24c & 0x20) == 0) {
            if ((local_24c & 0x40) == 0) {
              uVar2 = FUN_00406660((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
            }
            else {
              iVar12 = FUN_00406660((int *)&param_3);
              uVar13 = (ulonglong)iVar12;
            }
          }
          else if ((local_24c & 0x40) == 0) {
            uVar2 = FUN_00406660((int *)&param_3);
            uVar13 = (ulonglong)uVar2 & 0xffffffff0000ffff;
          }
          else {
            uVar5 = FUN_00406660((int *)&param_3);
            uVar13 = (ulonglong)(int)(short)uVar5;
          }
        }
        else {
          uVar13 = FUN_00406680((int *)&param_3);
        }
        iVar12 = (int)(uVar13 >> 0x20);
        if ((((local_24c & 0x40) != 0) && (iVar12 == 0 || (longlong)uVar13 < 0)) &&
           ((longlong)uVar13 < 0)) {
          local_24c = local_24c | 0x100;
          uVar13 = CONCAT44(-(iVar12 + (uint)((int)uVar13 != 0)),-(int)uVar13);
        }
        iVar12 = (int)(uVar13 >> 0x20);
        if ((local_24c & 0x8000) == 0) {
          iVar12 = 0;
        }
        lVar15 = CONCAT44(iVar12,(int)uVar13);
        if (local_244 < 0) {
          local_244 = 1;
        }
        else {
          local_24c = local_24c & 0xfffffff7;
        }
        local_248 = (WCHAR *)register0x00000010;
        if ((int)uVar13 == 0 && iVar12 == 0) {
          local_238 = 0;
        }
        while( true ) {
          uVar2 = local_22c;
          pWVar6 = (WCHAR *)((int)local_248 + -1);
          iVar12 = local_244 + -1;
          if ((local_244 < 1) && (lVar15 == 0)) break;
          local_204 = (int)local_22c >> 0x1f;
          uVar16 = (uint)((ulonglong)lVar15 >> 0x20);
          uVar14 = __aullrem((uint)lVar15,uVar16,local_22c,local_204);
          iVar7 = (int)uVar14 + 0x30;
          lVar15 = __aulldiv((uint)lVar15,uVar16,uVar2,local_204);
          if (0x39 < iVar7) {
            iVar7 = iVar7 + local_224;
          }
          *(char *)pWVar6 = (char)iVar7;
          local_244 = iVar12;
          local_248 = pWVar6;
        }
        puVar10 = &uStack_1 + -(int)pWVar6;
        local_244 = iVar12;
        if (((local_24c & 0x200) != 0) &&
           (((char)*local_248 != '0' || (puVar10 == (undefined1 *)0x0)))) {
          puVar10 = &stack0x00000000 + -(int)pWVar6;
          *(char *)pWVar6 = '0';
          local_248 = pWVar6;
        }
        break;
      case 'x':
        local_224 = 0x27;
        goto LAB_00406182;
      }
      if (local_228 == 0) {
        if ((local_24c & 0x40) != 0) {
          if ((local_24c & 0x100) == 0) {
            if ((local_24c & 1) == 0) {
              if ((local_24c & 2) == 0) goto LAB_0040635f;
              local_23a = ' ';
            }
            else {
              local_23a = '+';
            }
          }
          else {
            local_23a = '-';
          }
          local_238 = 1;
        }
LAB_0040635f:
        iVar12 = (local_234 - (int)puVar10) - local_238;
        if ((local_24c & 0xc) == 0) {
          FUN_004065e0(0x20,iVar12,param_1,&local_240);
        }
        FUN_00406620(&local_23a,local_238,param_1,&local_240);
        if (((local_24c & 8) != 0) && ((local_24c & 4) == 0)) {
          FUN_004065e0(0x30,iVar12,param_1,&local_240);
        }
        if ((local_230 == 0) || (pWVar6 = local_248, puVar9 = puVar10, (int)puVar10 < 1)) {
          FUN_00406620((char *)local_248,(int)puVar10,param_1,&local_240);
        }
        else {
          do {
            puVar9 = puVar9 + -1;
            iVar7 = FUN_004098d0(local_214,*pWVar6);
            if (iVar7 < 1) break;
            FUN_00406620(local_214,iVar7,param_1,&local_240);
            pWVar6 = pWVar6 + 1;
          } while (puVar9 != (undefined1 *)0x0);
        }
        if ((local_24c & 4) != 0) {
          FUN_004065e0(0x20,iVar12,param_1,&local_240);
        }
      }
    }
    cVar8 = *param_2;
    local_21c = CONCAT31(local_21c._1_3_,cVar8);
    pcVar11 = param_2;
  } while( true );
}



/* ==== FUN_00406590 @ 00406590 ==== 
 * signature: undefined __cdecl FUN_00406590(uint param_1, int * param_2, int * param_3)
 * body: 00406590-004065d1
 */

void __cdecl FUN_00406590(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_00405ad0(param_1,param_2);
  }
  else {
    *(char *)*param_2 = (char)param_1;
    uVar2 = param_1 & 0xff;
    *param_2 = *param_2 + 1;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== FUN_004065e0 @ 004065e0 ==== 
 * signature: undefined __cdecl FUN_004065e0(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 004065e0-00406618
 */

void __cdecl FUN_004065e0(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00406590(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00406620 @ 00406620 ==== 
 * signature: undefined __cdecl FUN_00406620(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 00406620-0040665c
 */

void __cdecl FUN_00406620(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_00406590((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00406660 @ 00406660 ==== 
 * signature: undefined4 __cdecl FUN_00406660(int * param_1)
 * body: 00406660-00406670
 */

undefined4 __cdecl FUN_00406660(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_00406680 @ 00406680 ==== 
 * signature: undefined8 __cdecl FUN_00406680(int * param_1)
 * body: 00406680-00406691
 */

undefined8 __cdecl FUN_00406680(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_004066a0 @ 004066a0 ==== 
 * signature: undefined4 __cdecl FUN_004066a0(undefined4 * param_1)
 * body: 004066a0-004066b1
 */

undefined4 __cdecl FUN_004066a0(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}



/* ==== FUN_004066c0 @ 004066c0 ==== 
 * signature: int __cdecl FUN_004066c0(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 004066c0-00407338
 */

int __cdecl FUN_004066c0(int *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  WCHAR *pWVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte bVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  WCHAR *pWVar12;
  char *pcVar13;
  WCHAR *pWVar14;
  int iVar15;
  bool bVar16;
  longlong lVar17;
  int *piVar18;
  char local_1cd;
  int local_1cc;
  char local_1c7;
  char local_1c6;
  char local_1c5;
  int local_1c4;
  char local_1c0;
  char local_1bf;
  char local_1be;
  byte local_1bd;
  uint local_1bc;
  WCHAR *local_1b8;
  uint local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  byte local_19e;
  undefined1 local_19d;
  undefined8 local_19c;
  undefined4 local_194;
  WCHAR local_18e;
  undefined4 *local_18c;
  int local_188;
  undefined4 local_184;
  byte local_180 [11];
  undefined1 local_175;
  char local_160;
  char local_15f [351];
  
  local_1bf = '\0';
  local_1cc = 0;
  local_1ac = 0;
  bVar8 = *param_2;
  puVar7 = local_18c;
  do {
    if (bVar8 == 0) {
LAB_00407316:
      if ((puVar7 == (undefined4 *)0xffffffff) && ((local_1ac == 0 && (local_1bf == '\0')))) {
        local_1ac = -1;
      }
      return local_1ac;
    }
    iVar10 = 0;
    if ((int)DAT_00421d84 < 2) {
      uVar5 = (byte)PTR_DAT_00421b78[(uint)bVar8 * 2] & 8;
    }
    else {
      uVar5 = FUN_004059f0((uint)bVar8,8);
    }
    if (uVar5 != 0) {
      local_1cc = local_1cc + -1;
      piVar18 = param_1;
      uVar5 = FUN_00407490(&local_1cc,param_1);
      FUN_00407470(uVar5,piVar18);
      param_2 = param_2 + 1;
      uVar5 = FUN_00409c30((uint)*param_2);
      while (uVar5 != 0) {
        param_2 = param_2 + 1;
        uVar5 = FUN_00409c30((uint)*param_2);
      }
    }
    if (*param_2 != 0x25) {
      local_1cc = local_1cc + 1;
      puVar7 = (undefined4 *)FUN_00407440(param_1);
      if ((undefined4 *)(uint)*param_2 != puVar7) goto LAB_004072fd;
      pbVar9 = param_2 + 1;
      if ((PTR_DAT_00421b78[((uint)puVar7 & 0xff) * 2 + 1] & 0x80) != 0) {
        local_1cc = local_1cc + 1;
        uVar5 = FUN_00407440(param_1);
        if (param_2[1] != uVar5) {
          local_1cc = local_1cc + -1;
          FUN_00407470(uVar5,param_1);
          goto LAB_004072fd;
        }
        local_1cc = local_1cc + -1;
        pbVar9 = param_2 + 2;
      }
      goto LAB_004072c3;
    }
    local_1a4 = 0;
    local_1b4 = local_1b4 & 0xffffff00;
    local_1a8 = 0;
    local_1b0 = 0;
    local_1c4 = 0;
    local_1bd = 0;
    local_1be = '\0';
    local_1c5 = '\0';
    local_1cd = '\0';
    local_1c0 = '\0';
    local_1c7 = '\0';
    local_1c6 = '\x01';
    local_188 = 0;
    do {
      pbVar9 = param_2 + 1;
      uVar5 = (uint)*pbVar9;
      if ((int)DAT_00421d84 < 2) {
        uVar6 = (byte)PTR_DAT_00421b78[uVar5 * 2] & 4;
      }
      else {
        uVar6 = FUN_004059f0(uVar5,4);
      }
      if (uVar6 == 0) {
        switch(uVar5) {
        case 0x2a:
          local_1c5 = local_1c5 + '\x01';
          break;
        default:
switchD_00406840_caseD_2b:
          local_1cd = local_1cd + '\x01';
          break;
        case 0x46:
        case 0x4e:
          break;
        case 0x49:
          if ((param_2[2] != 0x36) || (param_2[3] != 0x34)) goto switchD_00406840_caseD_2b;
          iVar10 = iVar10 + 1;
          local_19c = 0;
          pbVar9 = param_2 + 3;
          break;
        case 0x4c:
          local_1c6 = local_1c6 + '\x01';
          break;
        case 0x68:
          local_1c6 = local_1c6 + -1;
          local_1c7 = local_1c7 + -1;
          break;
        case 0x6c:
          local_1c6 = local_1c6 + '\x01';
        case 0x77:
          local_1c7 = local_1c7 + '\x01';
        }
      }
      else {
        local_1b0 = local_1b0 + 1;
        local_1c4 = (uVar5 - 0x30) + local_1c4 * 10;
      }
      param_2 = pbVar9;
    } while (local_1cd == '\0');
    puVar3 = param_3;
    if (local_1c5 == '\0') {
      local_1b8 = (WCHAR *)*param_3;
      puVar3 = param_3 + 1;
      local_18c = param_3;
    }
    param_3 = puVar3;
    bVar16 = false;
    if ((local_1c7 == '\0') && ((*param_2 == 0x53 || (local_1c7 = -1, *param_2 == 0x43)))) {
      local_1c7 = '\x01';
    }
    local_1bc = *param_2 | 0x20;
    local_188 = iVar10;
    if (local_1bc != 0x6e) {
      if ((local_1bc == 99) || (local_1bc == 0x7b)) {
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00407440(param_1);
      }
      else {
        puVar7 = (undefined4 *)FUN_00407490(&local_1cc,param_1);
      }
    }
    pWVar12 = local_1b8;
    uVar5 = local_1bc;
    if ((local_1b0 != 0) && (local_1c4 == 0)) {
LAB_004072fd:
      local_1cc = local_1cc + -1;
      FUN_00407470((uint)puVar7,param_1);
      goto LAB_00407316;
    }
    switch(local_1bc) {
    case 99:
      if (local_1b0 == 0) {
        local_1b0 = 1;
        local_1c4 = local_1c4 + 1;
      }
      if ('\0' < local_1c7) {
        local_1c0 = '\x01';
      }
      pcVar11 = &DAT_00421da0;
      goto LAB_004069be;
    case 100:
    case 0x6f:
    case 0x75:
      goto switchD_00406958_caseD_64;
    case 0x65:
    case 0x66:
    case 0x67:
      pcVar11 = &local_160;
      if (puVar7 == (undefined4 *)0x2d) {
        local_160 = '-';
        pcVar11 = local_15f;
LAB_00407003:
        local_1c4 = local_1c4 + -1;
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00407440(param_1);
      }
      else if (puVar7 == (undefined4 *)0x2b) goto LAB_00407003;
      iVar10 = local_1a8;
      if ((local_1b0 == 0) || (0x15d < local_1c4)) {
        local_1c4 = 0x15d;
      }
      while( true ) {
        if ((int)DAT_00421d84 < 2) {
          uVar5 = (byte)PTR_DAT_00421b78[(int)puVar7 * 2] & 4;
        }
        else {
          uVar5 = FUN_004059f0((int)puVar7,4);
        }
        if ((uVar5 == 0) ||
           (iVar15 = local_1c4 + -1, bVar16 = local_1c4 == 0, local_1c4 = iVar15, bVar16)) break;
        *pcVar11 = (char)puVar7;
        pcVar11 = pcVar11 + 1;
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00407440(param_1);
        iVar10 = iVar10 + 1;
      }
      if ((DAT_00421d88 == (char)puVar7) &&
         (iVar15 = local_1c4 + -1, bVar16 = local_1c4 != 0, local_1c4 = iVar15, bVar16)) {
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00407440(param_1);
        *pcVar11 = DAT_00421d88;
        while( true ) {
          pcVar11 = pcVar11 + 1;
          if ((int)DAT_00421d84 < 2) {
            uVar5 = (byte)PTR_DAT_00421b78[(int)puVar7 * 2] & 4;
          }
          else {
            uVar5 = FUN_004059f0((int)puVar7,4);
          }
          if ((uVar5 == 0) ||
             (iVar15 = local_1c4 + -1, bVar16 = local_1c4 == 0, local_1c4 = iVar15, bVar16)) break;
          *pcVar11 = (char)puVar7;
          iVar10 = iVar10 + 1;
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_00407440(param_1);
        }
      }
      pcVar13 = pcVar11;
      if ((iVar10 != 0) &&
         (((puVar7 == (undefined4 *)0x65 || (puVar7 == (undefined4 *)0x45)) &&
          (iVar15 = local_1c4 + -1, bVar16 = local_1c4 != 0, local_1c4 = iVar15, bVar16)))) {
        *pcVar11 = 'e';
        pcVar13 = pcVar11 + 1;
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00407440(param_1);
        if (puVar7 == (undefined4 *)0x2d) {
          *pcVar13 = '-';
          pcVar13 = pcVar11 + 2;
LAB_0040715e:
          iVar15 = local_1c4 + -1;
          if (local_1c4 != 0) goto LAB_00407173;
        }
        else if (puVar7 == (undefined4 *)0x2b) goto LAB_0040715e;
        while( true ) {
          if ((int)DAT_00421d84 < 2) {
            uVar5 = (byte)PTR_DAT_00421b78[(int)puVar7 * 2] & 4;
          }
          else {
            uVar5 = FUN_004059f0((int)puVar7,4);
          }
          if ((uVar5 == 0) ||
             (iVar15 = local_1c4 + -1, bVar16 = local_1c4 == 0, local_1c4 = iVar15, bVar16)) break;
          iVar10 = iVar10 + 1;
          *pcVar13 = (char)puVar7;
          pcVar13 = pcVar13 + 1;
LAB_00407173:
          local_1c4 = iVar15;
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_00407440(param_1);
        }
      }
      local_1cc = local_1cc + -1;
      FUN_00407470((uint)puVar7,param_1);
      if (iVar10 == 0) goto LAB_00407316;
      if (local_1c5 == '\0') {
        local_1ac = local_1ac + 1;
        *pcVar13 = '\0';
        (*(code *)PTR_FUN_00424438)();
      }
      break;
    default:
      if ((undefined4 *)(uint)*param_2 != puVar7) goto LAB_004072fd;
      local_1bf = local_1bf + -1;
      if (local_1c5 == '\0') {
        param_3 = local_18c;
      }
      break;
    case 0x69:
      local_1bc = 100;
    case 0x78:
      uVar5 = local_1bc;
      if (puVar7 == (undefined4 *)0x2d) {
        local_1be = '\x01';
LAB_00406c12:
        local_1c4 = local_1c4 + -1;
        if ((local_1c4 == 0) && (local_1b0 != 0)) {
          bVar16 = true;
        }
        else {
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_00407440(param_1);
        }
      }
      else if (puVar7 == (undefined4 *)0x2b) goto LAB_00406c12;
      if (puVar7 == (undefined4 *)0x30) {
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00407440(param_1);
        if (((char)puVar7 == 'x') || ((char)puVar7 == 'X')) {
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_00407440(param_1);
          uVar5 = 0x78;
          local_1bc = 0x78;
        }
        else {
          local_1a8 = 1;
          if (uVar5 == 0x78) {
            local_1cc = local_1cc + -1;
            FUN_00407470((uint)puVar7,param_1);
            puVar7 = (undefined4 *)0x30;
          }
          else {
            uVar5 = 0x6f;
            local_1bc = 0x6f;
          }
        }
      }
      goto LAB_00406cf4;
    case 0x6e:
      iVar15 = local_1cc;
      if (local_1c5 != '\0') break;
      goto LAB_00406fb5;
    case 0x70:
      local_1c6 = '\x01';
switchD_00406958_caseD_64:
      if (puVar7 == (undefined4 *)0x2d) {
        local_1be = '\x01';
LAB_00406cca:
        local_1c4 = local_1c4 + -1;
        if ((local_1c4 == 0) && (local_1b0 != 0)) {
          bVar16 = true;
        }
        else {
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_00407440(param_1);
        }
      }
      else if (puVar7 == (undefined4 *)0x2b) goto LAB_00406cca;
LAB_00406cf4:
      iVar15 = local_1a4;
      lVar17 = local_19c;
      if (iVar10 == 0) {
        while (!bVar16) {
          if ((uVar5 == 0x78) || (uVar5 == 0x70)) {
            if ((int)DAT_00421d84 < 2) {
              uVar6 = (byte)PTR_DAT_00421b78[(int)puVar7 * 2] & 0x80;
            }
            else {
              uVar6 = FUN_004059f0((int)puVar7,0x80);
            }
            if (uVar6 != 0) {
              iVar15 = iVar15 << 4;
              puVar7 = (undefined4 *)FUN_00407400((uint)puVar7);
              goto LAB_00406eea;
            }
LAB_00406ee6:
            bVar16 = true;
          }
          else {
            if ((int)DAT_00421d84 < 2) {
              uVar6 = (byte)PTR_DAT_00421b78[(int)puVar7 * 2] & 4;
            }
            else {
              uVar6 = FUN_004059f0((int)puVar7,4);
            }
            if (uVar6 == 0) goto LAB_00406ee6;
            if (uVar5 == 0x6f) {
              if (0x37 < (int)puVar7) goto LAB_00406ee6;
              iVar15 = iVar15 << 3;
            }
            else {
              iVar15 = iVar15 * 10;
            }
          }
LAB_00406eea:
          if (bVar16) {
            local_1cc = local_1cc + -1;
            FUN_00407470((uint)puVar7,param_1);
          }
          else {
            local_1a8 = local_1a8 + 1;
            iVar15 = iVar15 + -0x30 + (int)puVar7;
            if ((local_1b0 == 0) || (local_1c4 = local_1c4 + -1, local_1c4 != 0)) {
              local_1cc = local_1cc + 1;
              puVar7 = (undefined4 *)FUN_00407440(param_1);
            }
            else {
              bVar16 = true;
            }
          }
        }
        local_1a4 = iVar15;
        if (local_1be != '\0') {
          local_1a4 = -iVar15;
        }
      }
      else {
        while( true ) {
          uVar5 = (uint)lVar17;
          iVar10 = (int)((ulonglong)lVar17 >> 0x20);
          if (bVar16) break;
          if (local_1bc == 0x78) {
            if ((int)DAT_00421d84 < 2) {
              uVar5 = (byte)PTR_DAT_00421b78[(int)puVar7 * 2] & 0x80;
            }
            else {
              uVar5 = FUN_004059f0((int)puVar7,0x80);
            }
            if (uVar5 != 0) {
              lVar17 = __allshl(4,iVar10);
              puVar7 = (undefined4 *)FUN_00407400((uint)puVar7);
              goto LAB_00406dc1;
            }
LAB_00406dbd:
            bVar16 = true;
          }
          else {
            if ((int)DAT_00421d84 < 2) {
              uVar6 = (byte)PTR_DAT_00421b78[(int)puVar7 * 2] & 4;
            }
            else {
              uVar6 = FUN_004059f0((int)puVar7,4);
            }
            if (uVar6 == 0) goto LAB_00406dbd;
            if (local_1bc == 0x6f) {
              if (0x37 < (int)puVar7) goto LAB_00406dbd;
              lVar17 = __allshl(3,iVar10);
            }
            else {
              lVar17 = __allmul(uVar5,iVar10,10,0);
            }
          }
LAB_00406dc1:
          if (bVar16) {
            local_1cc = local_1cc + -1;
            FUN_00407470((uint)puVar7,param_1);
          }
          else {
            puVar3 = puVar7 + -0xc;
            local_1a8 = local_1a8 + 1;
            if ((local_1b0 == 0) || (local_1c4 = local_1c4 + -1, local_1c4 != 0)) {
              local_1cc = local_1cc + 1;
              puVar7 = (undefined4 *)FUN_00407440(param_1);
              lVar17 = lVar17 + (int)puVar3;
            }
            else {
              bVar16 = true;
              lVar17 = lVar17 + (int)puVar3;
            }
          }
        }
        local_19c = lVar17;
        if (local_1be != '\0') {
          local_19c = CONCAT44(-(iVar10 + (uint)(uVar5 != 0)),-uVar5);
        }
      }
      iVar10 = local_1a8;
      if (local_1bc == 0x46) {
        iVar10 = 0;
      }
      if (iVar10 == 0) goto LAB_00407316;
      if (local_1c5 == '\0') {
        local_1ac = local_1ac + 1;
        iVar15 = local_1a4;
        iVar10 = local_188;
LAB_00406fb5:
        if (iVar10 == 0) {
          if (local_1c6 == '\0') {
            *local_1b8 = (WCHAR)iVar15;
          }
          else {
            *(int *)local_1b8 = iVar15;
          }
        }
        else {
          *(undefined4 *)local_1b8 = (undefined4)local_19c;
          *(undefined4 *)(local_1b8 + 2) = local_19c._4_4_;
        }
      }
      break;
    case 0x73:
      if ('\0' < local_1c7) {
        local_1c0 = '\x01';
      }
      pcVar11 = s_____00421d98;
LAB_004069be:
      local_1bd = 0xff;
      pbVar9 = param_2;
LAB_004069c3:
      param_2 = pbVar9;
      pbVar9 = local_180;
      for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        pbVar9 = pbVar9 + 4;
      }
      if ((local_1bc == 0x7b) && (*pcVar11 == 0x5d)) {
        local_1b4 = CONCAT31(local_1b4._1_3_,0x5d);
        pcVar11 = pcVar11 + 1;
        local_175 = 0x20;
      }
      bVar8 = *pcVar11;
      uVar5 = local_1b4;
      while (bVar8 != 0x5d) {
        pbVar9 = (byte *)(pcVar11 + 1);
        uVar6 = (uint)local_184 >> 8;
        local_184 = CONCAT31((int3)uVar6,bVar8);
        local_1b4._1_3_ = (undefined3)(uVar5 >> 8);
        if (((bVar8 == 0x2d) &&
            (local_1b4._0_1_ = (byte)uVar5, bVar2 = (byte)local_1b4, (byte)local_1b4 != 0)) &&
           (bVar1 = *pbVar9, bVar1 != 0x5d)) {
          pbVar9 = (byte *)(pcVar11 + 2);
          uVar6 = (uint)local_194 >> 8;
          bVar8 = (byte)local_1b4;
          if (bVar1 <= (byte)local_1b4) {
            local_1b4 = CONCAT31(local_1b4._1_3_,bVar1);
            bVar8 = bVar1;
            uVar5 = local_1b4;
            bVar1 = bVar2;
          }
          local_1b4 = uVar5;
          local_194 = CONCAT31((int3)uVar6,bVar1);
          if (bVar8 <= bVar1) {
            uVar5 = local_1b4 & 0xff;
            iVar10 = (bVar1 - uVar5) + 1;
            do {
              uVar6 = uVar5 >> 3;
              bVar8 = (byte)uVar5;
              uVar5 = uVar5 + 1;
              iVar10 = iVar10 + -1;
              local_180[uVar6] = local_180[uVar6] | '\x01' << (bVar8 & 7);
            } while (iVar10 != 0);
          }
          local_1b4 = local_1b4 & 0xffffff00;
        }
        else {
          local_1b4 = CONCAT31(local_1b4._1_3_,bVar8);
          local_180[bVar8 >> 3] = local_180[bVar8 >> 3] | '\x01' << (bVar8 & 7);
        }
        pcVar11 = (char *)pbVar9;
        uVar5 = local_1b4;
        bVar8 = *pbVar9;
      }
      if (*pcVar11 == 0) goto LAB_00407316;
      if (local_1bc == 0x7b) {
        param_2 = (byte *)pcVar11;
      }
      local_1cc = local_1cc + -1;
      local_1b4 = uVar5;
      FUN_00407470((uint)puVar7,param_1);
      pWVar14 = pWVar12;
      while( true ) {
        if ((local_1b0 != 0) &&
           (iVar10 = local_1c4 + -1, bVar16 = local_1c4 == 0, local_1c4 = iVar10, pWVar4 = pWVar14,
           bVar16)) goto LAB_00406bac;
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00407440(param_1);
        if ((puVar7 == (undefined4 *)0xffffffff) ||
           (bVar8 = (byte)puVar7,
           ((int)(char)(local_180[(int)puVar7 >> 3] ^ local_1bd) & 1 << (bVar8 & 7)) == 0)) break;
        if (local_1c5 == '\0') {
          if (local_1c0 == '\0') {
            *(byte *)pWVar14 = bVar8;
            pWVar14 = (WCHAR *)((int)pWVar14 + 1);
          }
          else {
            local_19e = bVar8;
            if ((PTR_DAT_00421b78[((uint)puVar7 & 0xff) * 2 + 1] & 0x80) != 0) {
              local_1cc = local_1cc + 1;
              uVar5 = FUN_00407440(param_1);
              local_19d = (undefined1)uVar5;
            }
            FUN_00409ab0(&local_18e,&local_19e,DAT_00421d84);
            *pWVar14 = local_18e;
            pWVar14 = pWVar14 + 1;
          }
        }
        else {
          pWVar12 = (WCHAR *)((int)pWVar12 + 1);
        }
      }
      local_1cc = local_1cc + -1;
      local_1b8 = pWVar14;
      FUN_00407470((uint)puVar7,param_1);
      pWVar4 = local_1b8;
LAB_00406bac:
      local_1b8 = pWVar4;
      if (pWVar12 == pWVar14) goto LAB_00407316;
      if ((local_1c5 == '\0') && (local_1ac = local_1ac + 1, local_1bc != 99)) {
        if (local_1c0 == '\0') {
          *(byte *)local_1b8 = 0;
        }
        else {
          *local_1b8 = L'\0';
        }
      }
      break;
    case 0x7b:
      if ('\0' < local_1c7) {
        local_1c0 = '\x01';
      }
      pbVar9 = param_2 + 1;
      pcVar11 = (char *)pbVar9;
      if (*pbVar9 == 0x5e) {
        pcVar11 = (char *)(param_2 + 2);
        param_2 = pbVar9;
        goto LAB_004069be;
      }
      goto LAB_004069c3;
    }
    local_1bf = local_1bf + '\x01';
    pbVar9 = param_2 + 1;
LAB_004072c3:
    param_2 = pbVar9;
    if ((puVar7 == (undefined4 *)0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e))))
    goto LAB_00407316;
    bVar8 = *param_2;
  } while( true );
}



/* ==== FUN_00407400 @ 00407400 ==== 
 * signature: uint __cdecl FUN_00407400(uint param_1)
 * body: 00407400-00407438
 */

uint __cdecl FUN_00407400(uint param_1)

{
  uint uVar1;
  
  if (DAT_00421d84 < 2) {
    uVar1 = (byte)PTR_DAT_00421b78[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_004059f0(param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}



/* ==== FUN_00407440 @ 00407440 ==== 
 * signature: uint __cdecl FUN_00407440(int * param_1)
 * body: 00407440-00407460
 */

uint __cdecl FUN_00407440(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[1];
  param_1[1] = iVar2 + -1;
  if (-1 < iVar2 + -1) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (int)((byte *)*param_1 + 1);
    return (uint)bVar1;
  }
  uVar3 = FUN_00409c80(param_1);
  return uVar3;
}



/* ==== FUN_00407470 @ 00407470 ==== 
 * signature: undefined __cdecl FUN_00407470(uint param_1, int * param_2)
 * body: 00407470-00407487
 */

void __cdecl FUN_00407470(uint param_1,int *param_2)

{
  if (param_1 != 0xffffffff) {
    FUN_00409d70(param_1,param_2);
  }
  return;
}



/* ==== FUN_00407490 @ 00407490 ==== 
 * signature: uint __cdecl FUN_00407490(int * param_1, int * param_2)
 * body: 00407490-004074d7
 */

uint __cdecl FUN_00407490(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = *param_1 + 1;
  uVar1 = FUN_00407440(param_2);
  uVar2 = FUN_00409c30(uVar1);
  while (uVar2 != 0) {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_00407440(param_2);
    uVar2 = FUN_00409c30(uVar1);
  }
  return uVar1;
}



/* ==== FUN_004074f0 @ 004074f0 ==== 
 * signature: uint * __cdecl FUN_004074f0(uint * param_1, char param_2)
 * body: 004074f0-004075ab
 */

uint * __cdecl FUN_004074f0(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_00407800 @ 00407800 ==== 
 * signature: undefined __cdecl FUN_00407800(uint param_1)
 * body: 00407800-00407811
 */

void __cdecl FUN_00407800(uint param_1)

{
  FUN_00407820(param_1,0,4);
  return;
}



/* ==== FUN_00407820 @ 00407820 ==== 
 * signature: undefined4 __cdecl FUN_00407820(uint param_1, uint param_2, byte param_3)
 * body: 00407820-00407859
 */

undefined4 __cdecl FUN_00407820(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00426db0 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_00421b82 + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00407860 @ 00407860 ==== 
 * signature: undefined __stdcall FUN_00407860(void)
 * body: 00407860-0040794d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407860(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int *local_4;
  
  iVar8 = 0;
  cVar2 = *DAT_00426da0;
  pcVar7 = DAT_00426da0;
  while (cVar2 != '\0') {
    if (cVar2 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar9 = pcVar7 + ~uVar4;
    pcVar7 = pcVar7 + ~uVar4;
    cVar2 = *pcVar9;
  }
  piVar3 = (int *)FUN_00403960(iVar8 * 4 + 4);
  _DAT_00426d7c = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_00426da0;
  local_4 = piVar3;
  pcVar7 = DAT_00426da0;
  do {
    if (cVar2 == '\0') {
      FUN_004033a0(DAT_00426da0);
      DAT_00426da0 = (char *)0x0;
      *piVar3 = 0;
      return;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    if (cVar2 != '=') {
      iVar8 = FUN_00403960(uVar4);
      *piVar3 = iVar8;
      if (iVar8 == 0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        pcVar10 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar10 + -uVar5;
      pcVar10 = (char *)*local_4;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      piVar3 = local_4 + 1;
      for (uVar5 = uVar5 & 3; local_4 = piVar3, uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    cVar2 = pcVar7[uVar4];
    pcVar7 = pcVar7 + uVar4;
  } while( true );
}



/* ==== FUN_00407950 @ 00407950 ==== 
 * signature: undefined __stdcall FUN_00407950(void)
 * body: 00407950-004079ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407950(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00427078,0x104);
  _DAT_00426d8c = &DAT_00427078;
  pbVar2 = DAT_00428488;
  if (*DAT_00428488 == 0) {
    pbVar2 = &DAT_00427078;
  }
  FUN_004079f0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_00403960(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_004079f0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00426d74 = puVar1;
  _DAT_00426d70 = local_8 + -1;
  return;
}



/* ==== FUN_004079f0 @ 004079f0 ==== 
 * signature: undefined __cdecl FUN_004079f0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 004079f0-00407bfe
 */

void __cdecl FUN_004079f0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  
  piVar6 = param_5;
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    bVar2 = param_1[1];
    while ((pbVar7 = param_1 + 1, bVar2 != 0x22 && (bVar2 != 0))) {
      if (((*(byte *)((int)&DAT_00426db0 + bVar2 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        pbVar7 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
      }
      param_1 = pbVar7;
      bVar2 = pbVar7[1];
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = param_1 + 2;
    }
  }
  else {
    do {
      *piVar6 = *piVar6 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar2 = *param_1;
      pbVar7 = param_1 + 1;
      param_5 = (int *)(uint)bVar2;
      if ((*(byte *)((int)param_5 + 0x426db1) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_00407ac9;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_00407ac9:
      pbVar7 = pbVar7 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar4 = false;
  bVar5 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      uVar8 = 0;
      bVar3 = true;
      bVar2 = *pbVar7;
      while (bVar2 == 0x5c) {
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
        uVar8 = uVar8 + 1;
        bVar2 = *pbVar1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar8 & 1) == 0) {
          if ((bVar4) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar3 = false;
          }
          bVar4 = !bVar5;
          bVar5 = bVar4;
        }
        uVar8 = uVar8 >> 1;
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *piVar6 = *piVar6 + 1;
      }
      bVar2 = *pbVar7;
      if ((bVar2 == 0) || ((!bVar4 && ((bVar2 == 0x20 || (bVar2 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_00426db0 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_00407bc5;
        }
        if ((*(byte *)((int)&DAT_00426db0 + bVar2 + 1) & 4) != 0) {
          *param_3 = bVar2;
          param_3 = param_3 + 1;
          pbVar7 = pbVar7 + 1;
          *piVar6 = *piVar6 + 1;
        }
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        *piVar6 = *piVar6 + 1;
        pbVar7 = pbVar7 + 1;
      }
      else {
LAB_00407bc5:
        pbVar7 = pbVar7 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *piVar6 = *piVar6 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_00407c00 @ 00407c00 ==== 
 * signature: LPSTR __stdcall FUN_00407c00(void)
 * body: 00407c00-00407d55
 */

LPSTR FUN_00407c00(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  int iVar5;
  uint uVar6;
  LPSTR pCVar7;
  LPCH pCVar8;
  LPCH pCVar9;
  LPCH pCVar10;
  LPWCH lpWideCharStr;
  CHAR *pCVar11;
  LPSTR pCVar12;
  WCHAR *pWVar4;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar10 = (LPCH)0x0;
  if (DAT_00427180 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_00427180 = 2;
    }
    else {
      DAT_00427180 = 1;
    }
  }
  if (DAT_00427180 == 1) {
    if ((lpWideCharStr != (LPWCH)0x0) ||
       (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr != (LPWCH)0x0)) {
      WVar2 = *lpWideCharStr;
      pWVar3 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar4 = pWVar3;
          pWVar3 = pWVar4 + 1;
        } while (*pWVar3 != L'\0');
        pWVar3 = pWVar4 + 2;
        WVar2 = *pWVar3;
      }
      iVar5 = ((int)pWVar3 - (int)lpWideCharStr >> 1) + 1;
      uVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_00403960(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_004033a0(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_00427180 == 2) &&
          ((pCVar10 != (LPCH)0x0 || (pCVar10 = GetEnvironmentStrings(), pCVar10 != (LPCH)0x0)))) {
    cVar1 = *pCVar10;
    pCVar9 = pCVar10;
    while (cVar1 != '\0') {
      do {
        pCVar8 = pCVar9;
        pCVar9 = pCVar8 + 1;
      } while (pCVar8[1] != '\0');
      pCVar9 = pCVar8 + 2;
      cVar1 = pCVar8[2];
    }
    pCVar9 = pCVar9 + (1 - (int)pCVar10);
    pCVar7 = (LPSTR)FUN_00403960((uint)pCVar9);
    if (pCVar7 != (LPSTR)0x0) {
      pCVar11 = pCVar10;
      pCVar12 = pCVar7;
      for (uVar6 = (uint)pCVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar6 = (uint)pCVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar10);
      return pCVar7;
    }
    FreeEnvironmentStringsA(pCVar10);
    return (LPSTR)0x0;
  }
  return (LPSTR)0x0;
}



/* ==== FUN_00407d60 @ 00407d60 ==== 
 * signature: undefined __stdcall FUN_00407d60(void)
 * body: 00407d60-00407f6b
 */

void FUN_00407d60(void)

{
  byte bVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE hFile;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  UINT *pUVar8;
  UINT local_48;
  _STARTUPINFOA local_44;
  
  puVar2 = (undefined4 *)FUN_00403960(0x480);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_00428480 = 0x20;
  DAT_00428380 = puVar2;
  if (puVar2 < puVar2 + 0x120) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2[2] = 0;
      puVar2 = puVar2 + 9;
    } while (puVar2 < DAT_00428380 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar4 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_00428480 < (int)local_48) {
      piVar6 = &DAT_00428384;
      do {
        puVar2 = (undefined4 *)FUN_00403960(0x480);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_00428480;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_00428480 = DAT_00428480 + 0x20;
        if (puVar2 < puVar2 + 0x120) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2[2] = 0;
            puVar2 = puVar2 + 9;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x480));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_00428480 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar4 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar4), DVar3 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_00428380)[(int)uVar7 >> 5] + (uVar7 & 0x1f) * 0x24);
          *puVar2 = *(undefined4 *)pbVar4;
          *(byte *)(puVar2 + 1) = (byte)*pUVar8;
        }
        uVar7 = uVar7 + 1;
        pUVar8 = (UINT *)((int)pUVar8 + 1);
        pbVar4 = pbVar4 + 4;
      } while ((int)uVar7 < (int)local_48);
    }
  }
  iVar5 = 0;
  do {
    puVar2 = DAT_00428380 + iVar5 * 9;
    if (DAT_00428380[iVar5 * 9] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar5 == 0) {
        DVar3 = 0xfffffff6;
      }
      else {
        DVar3 = 0xfffffff5 - (iVar5 != 1);
      }
      hFile = GetStdHandle(DVar3);
      if ((hFile == (HANDLE)0xffffffff) || (DVar3 = GetFileType(hFile), DVar3 == 0)) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_00407f4e;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_00407f4e;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_00407f4e;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_00407f4e:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar5 = iVar5 + 1;
    if (2 < iVar5) {
      SetHandleCount(DAT_00428480);
      return;
    }
  } while( true );
}



/* ==== FUN_00407f70 @ 00407f70 ==== 
 * signature: undefined4 __stdcall FUN_00407f70(void)
 * body: 00407f70-00407fa6
 */

undefined4 FUN_00407f70(void)

{
  undefined **ppuVar1;
  
  DAT_0042836c = HeapCreate(0,0x1000,0);
  if (DAT_0042836c == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_004081d0();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_0042836c);
    return 0;
  }
  return 1;
}



/* ==== FUN_00407fb0 @ 00407fb0 ==== 
 * signature: undefined __stdcall FUN_00407fb0(void)
 * body: 00407fb0-00407fec
 */

void FUN_00407fb0(void)

{
  if ((DAT_00426da8 == 1) || ((DAT_00426da8 == 0 && (DAT_00421764 == 1)))) {
    FUN_00407ff0((undefined *)0xfc);
    if (DAT_00427184 != (code *)0x0) {
      (*DAT_00427184)();
    }
    FUN_00407ff0((undefined *)0xff);
  }
  return;
}



/* ==== FUN_00407ff0 @ 00407ff0 ==== 
 * signature: undefined __cdecl FUN_00407ff0(undefined * param_1)
 * body: 00407ff0-004081c5
 */

void __cdecl FUN_00407ff0(undefined *param_1)

{
  char cVar1;
  undefined **ppuVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  ppuVar2 = (undefined **)&DAT_00421e60;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_LOOP_00421ef0);
  if (param_1 == (undefined *)(&DAT_00421e60)[iVar8 * 2]) {
    if ((DAT_00426da8 == 1) || ((DAT_00426da8 == 0 && (DAT_00421764 == 1)))) {
      if ((DAT_00428380 == 0) ||
         (hFile = *(HANDLE *)(DAT_00428380 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x421e64);
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar7,~uVar5 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != (undefined *)0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar7 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar7;
        pCVar10[2] = pcVar7[2];
      }
      uVar5 = 0xffffffff;
      pcVar7 = local_104;
      pcVar9 = local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar5) {
        uVar5 = 0xffffffff;
        pcVar7 = local_104;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar7 = acStack_140 + ~uVar5;
        _strncpy(pcVar7,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar5 = 0xffffffff;
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = "\n\n";
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = *(char **)(iVar8 * 8 + 0x421e64);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar8 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00409e00(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_004081d0 @ 004081d0 ==== 
 * signature: undefined * * __stdcall FUN_004081d0(void)
 * body: 004081d0-00408331
 */

undefined ** FUN_004081d0(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_00421f00 == -1) {
    lpMem = &PTR_LOOP_00421ef0;
  }
  else {
    lpMem = HeapAlloc(DAT_0042836c,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_00421ef0) {
        if (PTR_LOOP_00421ef0 == (undefined *)0x0) {
          PTR_LOOP_00421ef0 = (undefined *)&PTR_LOOP_00421ef0;
        }
        if (PTR_LOOP_00421ef4 == (undefined *)0x0) {
          PTR_LOOP_00421ef4 = (undefined *)&PTR_LOOP_00421ef0;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_00421ef0;
        lpMem[1] = PTR_LOOP_00421ef4;
        PTR_LOOP_00421ef4 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (undefined *)(lpAddress + 0x100000);
      lpMem[4] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)(lpMem + 6);
      lpMem[3] = (undefined *)(lpMem + 0x26);
      iVar3 = 0;
      ppuVar4 = lpMem + 6;
      do {
        bVar1 = 0xf < iVar3;
        iVar3 = iVar3 + 1;
        *ppuVar4 = (undefined *)((bVar1 - 1 & 0xf1) - 1);
        ppuVar4[1] = (undefined *)0xf1;
        ppuVar4 = ppuVar4 + 2;
      } while (iVar3 < 0x400);
      puVar5 = lpAddress;
      for (iVar3 = 0x4000; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      if (lpAddress < lpMem[4] + 0x10000) {
        do {
          lpAddress[1] = 0xf0;
          *lpAddress = lpAddress + 2;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[4] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_00421ef0) {
    HeapFree(DAT_0042836c,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_00408340 @ 00408340 ==== 
 * signature: undefined __cdecl FUN_00408340(undefined * * param_1)
 * body: 00408340-0040839a
 */

void __cdecl FUN_00408340(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_00423f10 == param_1) {
    PTR_LOOP_00423f10 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_00421ef0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_0042836c,0,param_1);
    return;
  }
  DAT_00421f00 = 0xffffffff;
  return;
}



/* ==== FUN_004083a0 @ 004083a0 ==== 
 * signature: undefined __cdecl FUN_004083a0(int param_1)
 * body: 004083a0-0040846c
 */

void __cdecl FUN_004083a0(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_00421ef4;
  do {
    ppuVar5 = ppuVar6;
    if (ppuVar6[4] != (undefined *)0xffffffff) {
      iVar4 = 0;
      ppuVar5 = ppuVar6 + 0x804;
      iVar3 = 0x3ff000;
      do {
        if (*ppuVar5 == (undefined *)0xf0) {
          BVar1 = VirtualFree(ppuVar6[4] + iVar3,0x1000,0x4000);
          if (BVar1 != 0) {
            *ppuVar5 = (undefined *)0xffffffff;
            DAT_00427188 = DAT_00427188 + -1;
            if (((undefined **)ppuVar6[3] == (undefined **)0x0) || (ppuVar5 < ppuVar6[3])) {
              ppuVar6[3] = (undefined *)ppuVar5;
            }
            iVar4 = iVar4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar3 = iVar3 + -0x1000;
        ppuVar5 = ppuVar5 + -2;
      } while (-1 < iVar3);
      ppuVar5 = (undefined **)ppuVar6[1];
      if ((iVar4 != 0) && (ppuVar6[6] == (undefined *)0xffffffff)) {
        iVar3 = 1;
        ppuVar2 = ppuVar6 + 8;
        do {
          if (*ppuVar2 != (undefined *)0xffffffff) break;
          iVar3 = iVar3 + 1;
          ppuVar2 = ppuVar2 + 2;
        } while (iVar3 < 0x400);
        if (iVar3 == 0x400) {
          FUN_00408340(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_00421ef4) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_00408470 @ 00408470 ==== 
 * signature: int __cdecl FUN_00408470(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 00408470-004084c8
 */

int __cdecl FUN_00408470(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_00421ef0;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_00421ef0) {
      return 0;
    }
  }
  if (((uint)param_1 & 0xf) != 0) {
    return 0;
  }
  if (((uint)param_1 & 0xfff) < 0x100) {
    return 0;
  }
  *param_2 = ppuVar1;
  uVar2 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar2;
  return ((int)(param_1 + (-0x100 - uVar2)) >> 4) + 8 + uVar2;
}



/* ==== FUN_004084d0 @ 004084d0 ==== 
 * signature: undefined __cdecl FUN_004084d0(int param_1, int param_2, byte * param_3)
 * body: 004084d0-00408522
 */

void __cdecl FUN_004084d0(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_00427188 = DAT_00427188 + 1, DAT_00427188 == 0x20)) {
    FUN_004083a0(0x10);
  }
  return;
}



/* ==== FUN_00408530 @ 00408530 ==== 
 * signature: int * __cdecl FUN_00408530(uint param_1)
 * body: 00408530-00408762
 */

int * __cdecl FUN_00408530(uint param_1)

{
  undefined **ppuVar1;
  uint *puVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  bool bVar12;
  
  piVar11 = (int *)PTR_LOOP_00423f10;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00408770(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_00423f10 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
      puVar2 = (uint *)piVar11[2];
      piVar8 = (int *)piVar11[4];
      for (puVar10 = (uint *)(piVar11 + 6); puVar10 < puVar2; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00408770(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_00423f10 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
    }
    piVar11 = (int *)*piVar11;
  } while (piVar11 != (int *)PTR_LOOP_00423f10);
  ppuVar7 = &PTR_LOOP_00421ef0;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_00421ef0) {
      ppuVar7 = FUN_004081d0();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_00423f10 = (undefined *)ppuVar7;
      *piVar11 = (int)piVar11 + param_1 + 8;
      piVar11[1] = 0xf0 - param_1;
      ppuVar7[6] = ppuVar7[6] + -(param_1 & 0xff);
      return piVar11 + 0x40;
    }
  }
  ppuVar3 = (undefined **)ppuVar7[3];
  puVar4 = *ppuVar3;
  piVar11 = (int *)(ppuVar7[4] + ((int)ppuVar3 + (-0x18 - (int)ppuVar7) >> 3) * 0x1000);
  ppuVar6 = ppuVar3;
  for (iVar9 = 0; (puVar4 == (undefined *)0xffffffff && (iVar9 < 0x10)); iVar9 = iVar9 + 1) {
    puVar4 = ppuVar6[2];
    ppuVar6 = ppuVar6 + 2;
  }
  piVar8 = VirtualAlloc(piVar11,iVar9 << 0xc,0x1000,4);
  if (piVar8 != piVar11) {
    return (int *)0x0;
  }
  ppuVar6 = ppuVar3;
  if (0 < iVar9) {
    piVar8 = piVar11 + 1;
    do {
      *piVar8 = 0xf0;
      piVar8[-1] = (int)(piVar8 + 1);
      *(undefined1 *)(piVar8 + 0x3d) = 0xff;
      *ppuVar6 = (undefined *)0xf0;
      ppuVar6[1] = (undefined *)0xf1;
      piVar8 = piVar8 + 0x400;
      ppuVar6 = ppuVar6 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  ppuVar1 = ppuVar7 + 0x806;
  bVar12 = false;
  if (ppuVar6 < ppuVar1) {
    do {
      if (*ppuVar6 == (undefined *)0xffffffff) break;
      ppuVar6 = ppuVar6 + 2;
    } while (ppuVar6 < ppuVar1);
    bVar12 = ppuVar6 < ppuVar1;
  }
  PTR_LOOP_00423f10 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_00408770 @ 00408770 ==== 
 * signature: int __cdecl FUN_00408770(int * param_1, uint param_2, uint param_3)
 * body: 00408770-004088e1
 */

int __cdecl FUN_00408770(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = (byte)param_3;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)(pbVar2 + 8) * 0x10 + (int)param_1 * -0xf;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (param_1 + 0x3e <= pbVar6 + param_3) {
            *param_1 = (int)(param_1 + 2);
            goto LAB_004088bf;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_004088c6;
        }
        if (pbVar6 == pbVar2) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar3 = (byte *)(param_1 + 2);
  pbVar6 = pbVar3;
  if (pbVar3 < pbVar2) {
    while (pbVar6 + param_3 < param_1 + 0x3e) {
      if (*pbVar6 == 0) {
        pbVar4 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar4 = pbVar4 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar4;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            *param_1 = (int)pbVar3;
LAB_004088bf:
            param_1[1] = 0;
          }
LAB_004088c6:
          *pbVar6 = (byte)param_3;
          return (int)(pbVar6 + 8) * 0x10 + (int)param_1 * -0xf;
        }
        param_2 = param_2 - uVar5;
        if (param_2 < param_3) {
          return 0;
        }
      }
      else {
        pbVar4 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar4;
      if (pbVar2 <= pbVar4) {
        return 0;
      }
    }
  }
  return 0;
}



/* ==== FUN_004088f0 @ 004088f0 ==== 
 * signature: undefined4 __cdecl FUN_004088f0(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 004088f0-004089b3
 */

undefined4 __cdecl FUN_004088f0(int param_1,int *param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  
  uVar5 = 0;
  piVar3 = (int *)(param_1 + 0x18 + ((int)param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  uVar7 = (uint)*param_3;
  if (uVar7 <= param_4) {
    if ((uVar7 < param_4) && (pbVar1 = param_3 + param_4, pbVar1 <= param_2 + 0x3e)) {
      for (pbVar8 = param_3 + uVar7; (pbVar8 < pbVar1 && (*pbVar8 == 0)); pbVar8 = pbVar8 + 1) {
      }
      if (pbVar8 == pbVar1) {
        *param_3 = (byte)param_4;
        if ((param_3 <= (byte *)*param_2) && ((byte *)*param_2 < pbVar1)) {
          if (pbVar1 < param_2 + 0x3e) {
            *param_2 = (int)pbVar1;
            iVar6 = 0;
            bVar4 = *pbVar1;
            while (bVar4 == 0) {
              iVar2 = iVar6 + 1;
              iVar6 = iVar6 + 1;
              bVar4 = pbVar1[iVar2];
            }
            param_2[1] = iVar6;
          }
          else {
            param_2[1] = 0;
            *param_2 = (int)(param_2 + 2);
          }
        }
        *piVar3 = *piVar3 + (uVar7 - param_4);
        uVar5 = 1;
      }
    }
    return uVar5;
  }
  *param_3 = (byte)param_4;
  piVar3[1] = 0xf1;
  *piVar3 = *piVar3 + (uVar7 - param_4);
  return 1;
}



/* ==== FUN_004089c0 @ 004089c0 ==== 
 * signature: int * __cdecl FUN_004089c0(int param_1, int param_2)
 * body: 004089c0-00408a6a
 */

int * __cdecl FUN_004089c0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint dwBytes;
  int *piVar3;
  int *piVar4;
  
  dwBytes = param_2 * param_1;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_00423f14 < dwBytes) {
LAB_00408a34:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        FUN_00405870(9);
        piVar3 = FUN_00408530(dwBytes >> 4);
        FUN_004058f0(9);
        if (piVar3 != (int *)0x0) {
          piVar4 = piVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar4 = 0;
            piVar4 = (int *)((int)piVar4 + 1);
          }
          goto LAB_00408a34;
        }
      }
      piVar3 = HeapAlloc(DAT_0042836c,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_0042718c == 0)) {
      return piVar3;
    }
    iVar1 = FUN_00408a70(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_00408a70 @ 00408a70 ==== 
 * signature: undefined4 __cdecl FUN_00408a70(undefined4 param_1)
 * body: 00408a70-00408a8f
 */

undefined4 __cdecl FUN_00408a70(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00427190 != (code *)0x0) {
    iVar1 = (*DAT_00427190)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== _strpbrk @ 00408a90 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 00408a90-00408ac9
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



/* ==== FUN_00408ad0 @ 00408ad0 ==== 
 * signature: int __cdecl FUN_00408ad0(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 00408ad0-00408cf4
 */

int __cdecl
FUN_00408ad0(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_00427198 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,(LPCSTR)&DAT_00424ee0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00427198 = 2;
    }
    else {
      DAT_00427198 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_00408d00(param_3,(int)param_4);
  }
  if (DAT_00427198 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_00427198 != 1) {
    return DAT_00427198;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_004271b8;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,(int)cbMultiByte,
                              (LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_00403960(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_00403960(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_00408cd8;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                   );
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_00408c3f;
      if (param_6 < iVar2) goto LAB_00408cd8;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_00408c3f:
      FUN_004033a0((undefined *)lpWideCharStr);
      FUN_004033a0((undefined *)param_4);
      return iVar2;
    }
  }
LAB_00408cd8:
  FUN_004033a0((undefined *)lpWideCharStr);
  FUN_004033a0((undefined *)param_4);
  return 0;
}



/* ==== FUN_00408d00 @ 00408d00 ==== 
 * signature: int __cdecl FUN_00408d00(char * param_1, int param_2)
 * body: 00408d00-00408d2e
 */

int __cdecl FUN_00408d00(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}



/* ==== __strrev @ 00408d30 ==== 
 * signature: char * __cdecl __strrev(char * _Str)
 * body: 00408d30-00408d5f
 * note: Library Function - Single Match  __strrev  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strrev
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl __strrev(char *_Str)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  pcVar3 = _Str;
  do {
    pcVar4 = pcVar3;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar4;
  } while (cVar1 != '\0');
  if (iVar2 != -2) {
    pcVar4 = pcVar4 + -2;
    for (pcVar3 = _Str; pcVar3 < pcVar4; pcVar3 = pcVar3 + 1) {
      cVar1 = *pcVar3;
      *pcVar3 = *pcVar4;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + -1;
    }
  }
  return _Str;
}



/* ==== FUN_00408d60 @ 00408d60 ==== 
 * signature: int __stdcall FUN_00408d60(int * param_1)
 * body: 00408d60-00408db2
 */

int FUN_00408d60(int *param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_00405640();
    return 1;
  }
  if (DAT_0042719c != (FARPROC)0x0) {
    bVar2 = FUN_00409390(DAT_0042719c);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      iVar3 = (*DAT_0042719c)(param_1);
      return iVar3;
    }
  }
  return 0;
}



/* ==== FUN_00408dc0 @ 00408dc0 ==== 
 * signature: undefined FUN_00408dc0(void)
 * body: 00408dc0-00408dd0
 */

void FUN_00408dc0(void)

{
  DAT_0042719c = SetUnhandledExceptionFilter(FUN_00408d60);
  return;
}



/* ==== FUN_00408df0 @ 00408df0 ==== 
 * signature: uint __cdecl FUN_00408df0(uint param_1)
 * body: 00408df0-00408e71
 */

uint __cdecl FUN_00408df0(uint param_1)

{
  bool bVar1;
  
  if (DAT_004271a8 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      return param_1 - 0x20;
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_00428368);
    bVar1 = DAT_00428364 != 0;
    if (bVar1) {
      InterlockedDecrement((LONG *)&DAT_00428368);
      FUN_00405870(0x13);
    }
    param_1 = FUN_00408e80(param_1);
    if (bVar1) {
      FUN_004058f0(0x13);
      return param_1;
    }
    InterlockedDecrement((LONG *)&DAT_00428368);
  }
  return param_1;
}



/* ==== FUN_00408e80 @ 00408e80 ==== 
 * signature: uint __cdecl FUN_00408e80(uint param_1)
 * body: 00408e80-00408f7d
 */

uint __cdecl FUN_00408e80(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_004271a8 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      return param_1 - 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_00421d84 < 2) {
        uVar2 = (byte)PTR_DAT_00421b78[param_1 * 2] & 2;
      }
      else {
        uVar2 = FUN_004059f0(param_1,2);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_00421b78[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_00408ad0(DAT_004271a8,0x200,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0,1);
    if (iVar4 == 0) {
      return uVar1;
    }
    if (iVar4 == 1) {
      return local_8[0] & 0xff;
    }
    param_1 = (local_8[0] >> 8 & 0xff) << 8 | local_8[0] & 0xff;
  }
  return param_1;
}



/* ==== FUN_00408f80 @ 00408f80 ==== 
 * signature: BOOL __cdecl FUN_00408f80(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 00408f80-00409103
 */

BOOL __cdecl
FUN_00408f80(DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int cbMultiByte;
  int *lpMultiByteStr;
  int iVar2;
  LPWORD lpCharType;
  BOOL local_4;
  
  lpCharType = (LPWORD)0x0;
  if (DAT_004271bc == 0) {
    BVar1 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,(LPCSTR)&DAT_00424ee0,1,(LPWORD)&local_4);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_004271bc = 2;
    }
    else {
      DAT_004271bc = 1;
    }
  }
  if (DAT_004271bc != 1) {
    local_4 = DAT_004271bc;
    if (DAT_004271bc == 2) {
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_004271b8;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_004089c0(1,cbMultiByte);
      if (lpMultiByteStr == (int *)0x0) {
        return 0;
      }
      iVar2 = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar2 != 0) &&
         (lpCharType = (LPWORD)FUN_00403960(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_004271a8;
        }
        lpCharType[param_3] = 0xffff;
        lpCharType[param_3 + -1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,(LPCSTR)lpMultiByteStr,cbMultiByte,lpCharType);
        if ((lpCharType[param_3 + -1] == 0xffff) || (lpCharType[param_3] != 0xffff)) {
          local_4 = 0;
        }
        else {
          FUN_004044a0((undefined4 *)param_4,(undefined4 *)lpCharType,param_3 * 2);
        }
      }
      FUN_004033a0((undefined *)lpMultiByteStr);
      FUN_004033a0((undefined *)lpCharType);
    }
    return local_4;
  }
  BVar1 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar1;
}



/* ==== FUN_00409110 @ 00409110 ==== 
 * signature: BOOL __cdecl FUN_00409110(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 00409110-00409247
 */

BOOL __cdecl
FUN_00409110(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_004271c0 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,(LPCSTR)&DAT_00424ee0,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_004271c0 = 2;
    }
    else {
      DAT_004271c0 = 1;
    }
  }
  if (DAT_004271c0 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_004271a8;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_004271c0;
  if (DAT_004271c0 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_004271b8;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_004089c0(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_004033a0((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_004033a0((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== _strrchr @ 00409250 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 00409250-00409276
 * note: Library Function - Single Match  _strrchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strrchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



/* ==== FUN_00409280 @ 00409280 ==== 
 * signature: uint __cdecl FUN_00409280(byte * param_1, byte * param_2)
 * body: 00409280-0040934f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00409280(byte *param_1,byte *param_2)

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
  
  iVar2 = _DAT_00428368;
  if (DAT_004271a8 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_004092ce;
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
LAB_004092ce:
    uVar7 = (uint)cVar6;
  }
  else {
    LOCK();
    _DAT_00428368 = _DAT_00428368 + 1;
    UNLOCK();
    bVar1 = 0 < DAT_00428364;
    if (bVar1) {
      LOCK();
      UNLOCK();
      _DAT_00428368 = iVar2;
      FUN_00405870(0x13);
    }
    uVar9 = (uint)bVar1;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_0040932f;
        bVar5 = *param_2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar5);
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar4);
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      uVar8 = FUN_0040af40(uVar8);
      uVar7 = FUN_0040af40(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_0040932f:
    if (uVar9 == 0) {
      LOCK();
      _DAT_00428368 = _DAT_00428368 + -1;
      UNLOCK();
    }
    else {
      FUN_004058f0(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_00409350 @ 00409350 ==== 
 * signature: bool __cdecl FUN_00409350(void * param_1, UINT_PTR param_2)
 * body: 00409350-0040936f
 */

bool __cdecl FUN_00409350(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FUN_00409370 @ 00409370 ==== 
 * signature: bool __cdecl FUN_00409370(LPVOID param_1, UINT_PTR param_2)
 * body: 00409370-0040938f
 */

bool __cdecl FUN_00409370(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FUN_00409390 @ 00409390 ==== 
 * signature: bool __cdecl FUN_00409390(FARPROC param_1)
 * body: 00409390-004093aa
 */

bool __cdecl FUN_00409390(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}



/* ==== _abort @ 004093b0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 004093b0-004093ca
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004093cb-004093ce
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_00407ff0((undefined *)0xa);
  FUN_0040b040((DWORD *)0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_004093d0 @ 004093d0 ==== 
 * signature: undefined FUN_004093d0(void)
 * body: 004093d0-0040948b
 */

void FUN_004093d0(void)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_00428360 == 0) {
    DAT_00428360 = 0x200;
  }
  else if (DAT_00428360 < 0x14) {
    DAT_00428360 = 0x14;
  }
  DAT_00427340 = FUN_004089c0(DAT_00428360,4);
  if (DAT_00427340 == (int *)0x0) {
    DAT_00428360 = 0x14;
    DAT_00427340 = FUN_004089c0(0x14,4);
    if (DAT_00427340 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar1 = &PTR_DAT_004241b0;
  do {
    *(undefined ***)((int)DAT_00427340 + iVar3) = ppuVar1;
    ppuVar1 = ppuVar1 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar1 < 0x424430);
  uVar2 = 0;
  puVar4 = &DAT_004241c0;
  do {
    iVar3 = *(int *)((&DAT_00428380)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar2 = uVar2 + 1;
  } while ((int)puVar4 < 0x424220);
  return;
}



/* ==== FUN_004094b0 @ 004094b0 ==== 
 * signature: DWORD __cdecl FUN_004094b0(uint param_1, LONG param_2, DWORD param_3)
 * body: 004094b0-00409521
 */

DWORD __cdecl FUN_004094b0(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_00428480) &&
     ((*(byte *)((&DAT_00428380)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_0040b5a0(param_1);
    DVar1 = FUN_00409530(param_1,param_2,param_3);
    FUN_0040b610(param_1);
    return DVar1;
  }
  pDVar2 = FUN_004048f0();
  *pDVar2 = 9;
  pDVar2 = FUN_00404900();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_00409530 @ 00409530 ==== 
 * signature: DWORD __cdecl FUN_00409530(uint param_1, LONG param_2, DWORD param_3)
 * body: 00409530-004095af
 */

DWORD __cdecl FUN_00409530(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  undefined *puVar3;
  
  hFile = (HANDLE)FUN_0040b550(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_004048f0();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  if (DVar2 == 0xffffffff) {
    puVar3 = (undefined *)GetLastError();
  }
  else {
    puVar3 = (undefined *)0x0;
  }
  if (puVar3 != (undefined *)0x0) {
    FUN_00404870(puVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_00428380)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
       *(byte *)((&DAT_00428380)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}



/* ==== FUN_004095b0 @ 004095b0 ==== 
 * signature: int __cdecl FUN_004095b0(uint param_1, char * param_2, uint param_3)
 * body: 004095b0-00409621
 */

int __cdecl FUN_004095b0(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_00428480) &&
     ((*(byte *)((&DAT_00428380)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_0040b5a0(param_1);
    iVar1 = FUN_00409630(param_1,param_2,param_3);
    FUN_0040b610(param_1);
    return iVar1;
  }
  pDVar2 = FUN_004048f0();
  *pDVar2 = 9;
  pDVar2 = FUN_00404900();
  *pDVar2 = 0;
  return -1;
}



/* ==== FUN_00409630 @ 00409630 ==== 
 * signature: int __cdecl FUN_00409630(uint param_1, char * param_2, uint param_3)
 * body: 00409630-00409838
 */

int __cdecl FUN_00409630(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  BOOL BVar4;
  DWORD *pDVar5;
  int iVar6;
  char *pcVar7;
  DWORD local_41c;
  undefined *local_414;
  DWORD local_410;
  int local_40c;
  int *local_408;
  char local_404 [1028];
  
  local_41c = 0;
  local_40c = 0;
  if (param_3 == 0) {
    return 0;
  }
  piVar1 = &DAT_00428380 + ((int)param_1 >> 5);
  iVar6 = (param_1 & 0x1f) * 0x24;
  local_408 = piVar1;
  if ((*(byte *)(iVar6 + 4 + *piVar1) & 0x20) != 0) {
    FUN_00409530(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + iVar6) + 1) & 0x80) == 0) {
    BVar4 = WriteFile(*(HANDLE *)(*piVar1 + iVar6),param_2,param_3,&local_410,(LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
      local_414 = (undefined *)GetLastError();
    }
    else {
      local_41c = local_410;
      local_414 = (undefined *)0x0;
    }
  }
  else {
    local_414 = (undefined *)0x0;
    pcVar7 = param_2;
    if (param_3 != 0) {
      do {
        pcVar3 = local_404;
        do {
          if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          if (cVar2 == '\n') {
            *pcVar3 = '\r';
            local_40c = local_40c + 1;
            pcVar3 = pcVar3 + 1;
          }
          *pcVar3 = cVar2;
          pcVar3 = pcVar3 + 1;
        } while ((int)pcVar3 - (int)local_404 < 0x400);
        BVar4 = WriteFile(*(HANDLE *)(iVar6 + *local_408),local_404,(int)pcVar3 - (int)local_404,
                          &local_410,(LPOVERLAPPED)0x0);
        if (BVar4 == 0) {
          local_414 = (undefined *)GetLastError();
          break;
        }
        local_41c = local_41c + local_410;
        if (((int)local_410 < (int)pcVar3 - (int)local_404) ||
           (param_3 <= (uint)((int)pcVar7 - (int)param_2))) break;
      } while( true );
    }
  }
  if (local_41c != 0) {
    return local_41c - local_40c;
  }
  if (local_414 == (undefined *)0x0) {
    if (((*(byte *)(iVar6 + 4 + *local_408) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    pDVar5 = FUN_004048f0();
    *pDVar5 = 0x1c;
    pDVar5 = FUN_00404900();
    *pDVar5 = 0;
    return -1;
  }
  if (local_414 != (undefined *)0x5) {
    FUN_00404870(local_414);
    return -1;
  }
  pDVar5 = FUN_004048f0();
  *pDVar5 = 9;
  pDVar5 = FUN_00404900();
  *pDVar5 = 5;
  return -1;
}



/* ==== FUN_00409840 @ 00409840 ==== 
 * signature: undefined __cdecl FUN_00409840(int * param_1)
 * body: 00409840-0040989c
 */

void __cdecl FUN_00409840(int *param_1)

{
  int iVar1;
  
  DAT_00427290 = DAT_00427290 + 1;
  iVar1 = FUN_00403960(0x1000);
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
    *param_1 = param_1[2];
    param_1[1] = 0;
    return;
  }
  param_1[6] = 2;
  param_1[3] = param_1[3] | 4;
  param_1[2] = (int)(param_1 + 5);
  *param_1 = (int)(param_1 + 5);
  param_1[1] = 0;
  return;
}



/* ==== FUN_004098a0 @ 004098a0 ==== 
 * signature: byte __cdecl FUN_004098a0(uint param_1)
 * body: 004098a0-004098ca
 */

byte __cdecl FUN_004098a0(uint param_1)

{
  if (DAT_00428480 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_00428380)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0x40;
}



/* ==== FUN_004098d0 @ 004098d0 ==== 
 * signature: int __cdecl FUN_004098d0(LPSTR param_1, WCHAR param_2)
 * body: 004098d0-0040993b
 */

int __cdecl FUN_004098d0(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  bool bVar2;
  
  InterlockedIncrement((LONG *)&DAT_00428368);
  bVar2 = DAT_00428364 != 0;
  if (bVar2) {
    InterlockedDecrement((LONG *)&DAT_00428368);
    FUN_00405870(0x13);
  }
  iVar1 = FUN_00409940(param_1,param_2);
  if (!bVar2) {
    InterlockedDecrement((LONG *)&DAT_00428368);
    return iVar1;
  }
  FUN_004058f0(0x13);
  return iVar1;
}



/* ==== FUN_00409940 @ 00409940 ==== 
 * signature: int __cdecl FUN_00409940(LPSTR param_1, WCHAR param_2)
 * body: 00409940-004099b1
 */

int __cdecl FUN_00409940(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  DWORD *pDVar2;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_004271a8 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_004271b8,0x220,&param_2,1,lpMultiByteStr,DAT_00421d84,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  pDVar2 = FUN_004048f0();
  *pDVar2 = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 004099c0 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 004099c0-00409a27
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



/* ==== __aullrem @ 00409a30 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00409a30-00409aa4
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



/* ==== FUN_00409ab0 @ 00409ab0 ==== 
 * signature: uint __cdecl FUN_00409ab0(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 00409ab0-00409b20
 */

uint __cdecl FUN_00409ab0(LPWSTR param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  
  InterlockedIncrement((LONG *)&DAT_00428368);
  bVar2 = DAT_00428364 != 0;
  if (bVar2) {
    InterlockedDecrement((LONG *)&DAT_00428368);
    FUN_00405870(0x13);
  }
  uVar1 = FUN_00409b30(param_1,param_2,param_3);
  if (!bVar2) {
    InterlockedDecrement((LONG *)&DAT_00428368);
    return uVar1;
  }
  FUN_004058f0(0x13);
  return uVar1;
}



/* ==== FUN_00409b30 @ 00409b30 ==== 
 * signature: uint __cdecl FUN_00409b30(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 00409b30-00409c2d
 */

uint __cdecl FUN_00409b30(LPWSTR param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  DWORD *pDVar3;
  
  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      if (DAT_004271a8 == 0) {
        if (param_1 == (LPWSTR)0x0) {
          return 1;
        }
        *param_1 = (ushort)bVar1;
        return 1;
      }
      if ((PTR_DAT_00421b78[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
        iVar2 = MultiByteToWideChar(DAT_004271b8,9,(LPCSTR)param_2,1,param_1,
                                    (uint)(param_1 != (LPWSTR)0x0));
        if (iVar2 != 0) {
          return 1;
        }
      }
      else {
        if (((1 < (int)DAT_00421d84) && ((int)DAT_00421d84 <= (int)param_3)) &&
           (iVar2 = MultiByteToWideChar(DAT_004271b8,9,(LPCSTR)param_2,DAT_00421d84,param_1,
                                        (uint)(param_1 != (LPWSTR)0x0)), iVar2 != 0)) {
          return DAT_00421d84;
        }
        if (DAT_00421d84 <= param_3) {
          if (param_2[1] != 0) {
            return DAT_00421d84;
          }
          pDVar3 = FUN_004048f0();
          *pDVar3 = 0x2a;
          return 0xffffffff;
        }
      }
      pDVar3 = FUN_004048f0();
      *pDVar3 = 0x2a;
      return 0xffffffff;
    }
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = L'\0';
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_00409c30 @ 00409c30 ==== 
 * signature: uint __cdecl FUN_00409c30(int param_1)
 * body: 00409c30-00409c59
 */

uint __cdecl FUN_00409c30(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00421d84) {
    uVar1 = FUN_004059f0(param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_00421b78[param_1 * 2] & 8;
}



/* ==== __allshl @ 00409c60 ==== 
 * signature: longlong __fastcall __allshl(byte param_1, int param_2)
 * body: 00409c60-00409c7e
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



/* ==== FUN_00409c80 @ 00409c80 ==== 
 * signature: uint __cdecl FUN_00409c80(int * param_1)
 * body: 00409c80-00409d6e
 */

uint __cdecl FUN_00409c80(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  
  uVar2 = param_1[3];
  if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0)) {
    if ((uVar2 & 2) != 0) {
      param_1[3] = uVar2 | 0x20;
      return 0xffffffff;
    }
    param_1[3] = uVar2 | 1;
    if ((uVar2 & 0x10c) == 0) {
      FUN_00409840(param_1);
    }
    else {
      *param_1 = param_1[2];
    }
    iVar3 = FUN_0040b650(param_1[4],(char *)param_1[2],param_1[6]);
    param_1[1] = iVar3;
    if ((iVar3 != 0) && (iVar3 != -1)) {
      if ((param_1[3] & 0x82U) == 0) {
        uVar2 = param_1[4];
        if (uVar2 == 0xffffffff) {
          puVar4 = &DAT_00421e38;
        }
        else {
          puVar4 = (undefined *)((&DAT_00428380)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
        }
        if ((puVar4[4] & 0x82) == 0x82) {
          param_1[3] = param_1[3] | 0x2000;
        }
      }
      if (((param_1[6] == 0x200) && ((param_1[3] & 8U) != 0)) && ((param_1[3] & 0x400U) == 0)) {
        param_1[6] = 0x1000;
      }
      param_1[1] = iVar3 + -1;
      bVar1 = *(byte *)*param_1;
      *param_1 = (int)((byte *)*param_1 + 1);
      return (uint)bVar1;
    }
    param_1[1] = 0;
    param_1[3] = param_1[3] | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
  }
  return 0xffffffff;
}



/* ==== FUN_00409d70 @ 00409d70 ==== 
 * signature: uint __cdecl FUN_00409d70(uint param_1, int * param_2)
 * body: 00409d70-00409df2
 */

uint __cdecl FUN_00409d70(uint param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  if ((param_1 != 0xffffffff) &&
     ((uVar1 = param_2[3], (uVar1 & 1) != 0 || (((uVar1 & 0x80) != 0 && ((uVar1 & 2) == 0)))))) {
    if (param_2[2] == 0) {
      FUN_00409840(param_2);
    }
    if (*param_2 == param_2[2]) {
      if (param_2[1] != 0) {
        return 0xffffffff;
      }
      *param_2 = *param_2 + 1;
    }
    if ((*(byte *)(param_2 + 3) & 0x40) == 0) {
      iVar2 = *param_2;
      *param_2 = iVar2 + -1;
      *(char *)(iVar2 + -1) = (char)param_1;
    }
    else {
      iVar2 = *param_2;
      pcVar3 = (char *)(iVar2 + -1);
      *param_2 = (int)pcVar3;
      if (*pcVar3 != (char)param_1) {
        *param_2 = iVar2;
        return 0xffffffff;
      }
    }
    param_2[1] = param_2[1] + 1;
    param_2[3] = param_2[3] & 0xffffffefU | 1;
    return param_1 & 0xff;
  }
  return 0xffffffff;
}



/* ==== FUN_00409e00 @ 00409e00 ==== 
 * signature: int __cdecl FUN_00409e00(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00409e00-00409e8e
 */

int __cdecl FUN_00409e00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00427294 != (FARPROC)0x0) {
LAB_00409e50:
    if (DAT_00427298 != (FARPROC)0x0) {
      iVar1 = (*DAT_00427298)();
    }
    if ((iVar1 != 0) && (DAT_0042729c != (FARPROC)0x0)) {
      iVar1 = (*DAT_0042729c)(iVar1);
    }
    iVar1 = (*DAT_00427294)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00427294 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00427294 != (FARPROC)0x0) {
      DAT_00427298 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_0042729c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00409e50;
    }
  }
  return 0;
}



/* ==== _strncpy @ 00409e90 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00409e90-00409f8d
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
        goto joined_r0x00409ece;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_00409f0b;
        goto LAB_00409f79;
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
joined_r0x00409f75:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00409f79:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_00409f0b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00409f75;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00409f75;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00409f75;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x00409ece:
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
LAB_00409f0b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_00409f90 @ 00409f90 ==== 
 * signature: undefined FUN_00409f90(void)
 * body: 00409f90-0040a03d
 */

undefined4 FUN_00409f90(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_004271b4 == 0) {
    PTR_PTR_00421aa4 = (undefined *)&PTR_DAT_004219f8;
    FUN_0040a3c0(DAT_004272a0);
    FUN_004033a0((undefined *)DAT_004272a0);
    DAT_004272a0 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_004089c0(1,0xac);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_0040a040((char *)piVar1);
  if (uVar2 != 0) {
    FUN_0040a3c0(piVar1);
    FUN_004033a0((undefined *)piVar1);
    return 1;
  }
  PTR_PTR_00421aa4 = (undefined *)piVar1;
  FUN_0040a3c0(DAT_004272a0);
  FUN_004033a0((undefined *)DAT_004272a0);
  DAT_004272a0 = piVar1;
  return 0;
}



/* ==== FUN_0040a040 @ 0040a040 ==== 
 * signature: uint __cdecl FUN_0040a040(char * param_1)
 * body: 0040a040-0040a3b0
 */

uint __cdecl FUN_0040a040(char *param_1)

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
  char *pcVar44;
  
  uVar40 = (uint)DAT_004272de;
  pcVar44 = (char *)(uint)DAT_004272e0;
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  uVar1 = FUN_0040b900(1,uVar40,0x31,param_1 + 4);
  uVar2 = FUN_0040b900(1,uVar40,0x32,param_1 + 8);
  uVar3 = FUN_0040b900(1,uVar40,0x33,param_1 + 0xc);
  uVar4 = FUN_0040b900(1,uVar40,0x34,param_1 + 0x10);
  uVar5 = FUN_0040b900(1,uVar40,0x35,param_1 + 0x14);
  uVar6 = FUN_0040b900(1,uVar40,0x36,param_1 + 0x18);
  uVar7 = FUN_0040b900(1,uVar40,0x37,param_1);
  uVar8 = FUN_0040b900(1,uVar40,0x2a,param_1 + 0x20);
  uVar9 = FUN_0040b900(1,uVar40,0x2b,param_1 + 0x24);
  uVar10 = FUN_0040b900(1,uVar40,0x2c,param_1 + 0x28);
  uVar11 = FUN_0040b900(1,uVar40,0x2d,param_1 + 0x2c);
  uVar12 = FUN_0040b900(1,uVar40,0x2e,param_1 + 0x30);
  uVar13 = FUN_0040b900(1,uVar40,0x2f,param_1 + 0x34);
  uVar14 = FUN_0040b900(1,uVar40,0x30,param_1 + 0x1c);
  uVar15 = FUN_0040b900(1,uVar40,0x44,param_1 + 0x38);
  uVar16 = FUN_0040b900(1,uVar40,0x45,param_1 + 0x3c);
  uVar17 = FUN_0040b900(1,uVar40,0x46,param_1 + 0x40);
  uVar18 = FUN_0040b900(1,uVar40,0x47,param_1 + 0x44);
  uVar19 = FUN_0040b900(1,uVar40,0x48,param_1 + 0x48);
  uVar20 = FUN_0040b900(1,uVar40,0x49,param_1 + 0x4c);
  uVar21 = FUN_0040b900(1,uVar40,0x4a,param_1 + 0x50);
  uVar22 = FUN_0040b900(1,uVar40,0x4b,param_1 + 0x54);
  uVar23 = FUN_0040b900(1,uVar40,0x4c,param_1 + 0x58);
  uVar24 = FUN_0040b900(1,uVar40,0x4d,param_1 + 0x5c);
  uVar25 = FUN_0040b900(1,uVar40,0x4e,param_1 + 0x60);
  uVar26 = FUN_0040b900(1,uVar40,0x4f,param_1 + 100);
  uVar27 = FUN_0040b900(1,uVar40,0x38,param_1 + 0x68);
  uVar28 = FUN_0040b900(1,uVar40,0x39,param_1 + 0x6c);
  uVar29 = FUN_0040b900(1,uVar40,0x3a,param_1 + 0x70);
  uVar30 = FUN_0040b900(1,uVar40,0x3b,param_1 + 0x74);
  uVar31 = FUN_0040b900(1,uVar40,0x3c,param_1 + 0x78);
  uVar32 = FUN_0040b900(1,uVar40,0x3d,param_1 + 0x7c);
  uVar33 = FUN_0040b900(1,uVar40,0x3e,param_1 + 0x80);
  uVar34 = FUN_0040b900(1,uVar40,0x3f,param_1 + 0x84);
  uVar35 = FUN_0040b900(1,uVar40,0x40,param_1 + 0x88);
  uVar36 = FUN_0040b900(1,uVar40,0x41,param_1 + 0x8c);
  uVar37 = FUN_0040b900(1,uVar40,0x42,param_1 + 0x90);
  uVar38 = FUN_0040b900(1,uVar40,0x43,param_1 + 0x94);
  uVar39 = FUN_0040b900(1,uVar40,0x28,param_1 + 0x98);
  uVar40 = FUN_0040b900(1,uVar40,0x29,param_1 + 0x9c);
  uVar41 = FUN_0040b900(1,(LCID)pcVar44,0x1f,param_1 + 0xa0);
  uVar42 = FUN_0040b900(1,(LCID)pcVar44,0x20,param_1 + 0xa4);
  uVar43 = FUN_0040a600(pcVar44,(int)param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



/* ==== FUN_0040a3c0 @ 0040a3c0 ==== 
 * signature: undefined __cdecl FUN_0040a3c0(undefined4 * param_1)
 * body: 0040a3c0-0040a5f2
 */

void __cdecl FUN_0040a3c0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_004033a0((undefined *)param_1[1]);
    FUN_004033a0((undefined *)param_1[2]);
    FUN_004033a0((undefined *)param_1[3]);
    FUN_004033a0((undefined *)param_1[4]);
    FUN_004033a0((undefined *)param_1[5]);
    FUN_004033a0((undefined *)param_1[6]);
    FUN_004033a0((undefined *)*param_1);
    FUN_004033a0((undefined *)param_1[8]);
    FUN_004033a0((undefined *)param_1[9]);
    FUN_004033a0((undefined *)param_1[10]);
    FUN_004033a0((undefined *)param_1[0xb]);
    FUN_004033a0((undefined *)param_1[0xc]);
    FUN_004033a0((undefined *)param_1[0xd]);
    FUN_004033a0((undefined *)param_1[7]);
    FUN_004033a0((undefined *)param_1[0xe]);
    FUN_004033a0((undefined *)param_1[0xf]);
    FUN_004033a0((undefined *)param_1[0x10]);
    FUN_004033a0((undefined *)param_1[0x11]);
    FUN_004033a0((undefined *)param_1[0x12]);
    FUN_004033a0((undefined *)param_1[0x13]);
    FUN_004033a0((undefined *)param_1[0x14]);
    FUN_004033a0((undefined *)param_1[0x15]);
    FUN_004033a0((undefined *)param_1[0x16]);
    FUN_004033a0((undefined *)param_1[0x17]);
    FUN_004033a0((undefined *)param_1[0x18]);
    FUN_004033a0((undefined *)param_1[0x19]);
    FUN_004033a0((undefined *)param_1[0x1a]);
    FUN_004033a0((undefined *)param_1[0x1b]);
    FUN_004033a0((undefined *)param_1[0x1c]);
    FUN_004033a0((undefined *)param_1[0x1d]);
    FUN_004033a0((undefined *)param_1[0x1e]);
    FUN_004033a0((undefined *)param_1[0x1f]);
    FUN_004033a0((undefined *)param_1[0x20]);
    FUN_004033a0((undefined *)param_1[0x21]);
    FUN_004033a0((undefined *)param_1[0x22]);
    FUN_004033a0((undefined *)param_1[0x23]);
    FUN_004033a0((undefined *)param_1[0x24]);
    FUN_004033a0((undefined *)param_1[0x25]);
    FUN_004033a0((undefined *)param_1[0x26]);
    FUN_004033a0((undefined *)param_1[0x27]);
    FUN_004033a0((undefined *)param_1[0x28]);
    FUN_004033a0((undefined *)param_1[0x29]);
    FUN_004033a0((undefined *)param_1[0x2a]);
  }
  return;
}



/* ==== FUN_0040a600 @ 0040a600 ==== 
 * signature: uint __cdecl FUN_0040a600(char * param_1, int param_2)
 * body: 0040a600-0040a6f5
 */

uint __cdecl FUN_0040a600(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int local_8;
  int local_4;
  
  pcVar7 = param_1;
  local_4 = 0;
  local_8 = 0;
  uVar3 = FUN_0040b900(0,(LCID)param_1,0x23,(char *)&local_4);
  uVar4 = FUN_0040b900(0,(LCID)pcVar7,0x25,(char *)&local_8);
  uVar5 = FUN_0040b900(1,(LCID)pcVar7,0x1e,(char *)&param_1);
  uVar5 = uVar3 | uVar4 | uVar5;
  if (uVar5 != 0) {
    return uVar5;
  }
  puVar6 = (undefined1 *)FUN_00403960(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar6;
  if (local_4 == 0) {
    *puVar6 = 0x68;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_0040a69c;
    *pcVar7 = 'h';
  }
  else {
    *puVar6 = 0x48;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_0040a69c;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar6 + 2;
LAB_0040a69c:
  cVar2 = *param_1;
  pcVar8 = param_1;
  while (cVar2 != '\0') {
    *pcVar7 = cVar2;
    pcVar1 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
  }
  *pcVar7 = 'm';
  pcVar8 = pcVar7 + 1;
  if (local_8 != 0) {
    *pcVar8 = 'm';
    pcVar8 = pcVar7 + 2;
  }
  cVar2 = *param_1;
  pcVar7 = param_1;
  while (cVar2 != '\0') {
    *pcVar8 = cVar2;
    pcVar1 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar1;
  }
  *pcVar8 = 's';
  pcVar8[1] = 's';
  pcVar8[2] = '\0';
  FUN_004033a0(param_1);
  return 0;
}



/* ==== FUN_0040a700 @ 0040a700 ==== 
 * signature: undefined FUN_0040a700(void)
 * body: 0040a700-0040a8f5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040a700(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = (uint)DAT_004272da;
  if (DAT_004271b0 == 0) {
    FUN_004033a0(DAT_004272a4);
    FUN_004033a0(DAT_004272a8);
    FUN_004033a0(DAT_004272ac);
    DAT_004272a4 = (undefined *)0x0;
    DAT_004272a8 = (undefined *)0x0;
    DAT_004272ac = (char *)0x0;
    uVar4 = FUN_00403960(2);
    *(undefined4 *)PTR_PTR_00424c08 = uVar4;
    if (*(undefined2 **)PTR_PTR_00424c08 == (undefined2 *)0x0) {
      return 0xffffffff;
    }
    **(undefined2 **)PTR_PTR_00424c08 = 0x2e;
    uVar4 = FUN_00403960(2);
    *(undefined4 *)(PTR_PTR_00424c08 + 4) = uVar4;
    if (*(undefined1 **)(PTR_PTR_00424c08 + 4) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_00424c08 + 4) = 0;
    uVar4 = FUN_00403960(2);
    *(undefined4 *)(PTR_PTR_00424c08 + 8) = uVar4;
    if (*(undefined1 **)(PTR_PTR_00424c08 + 8) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_00424c08 + 8) = 0;
  }
  else {
    iVar1 = FUN_0040b900(1,uVar5,0xe,(char *)&DAT_004272a4);
    iVar2 = FUN_0040b900(1,uVar5,0xf,(char *)&DAT_004272a8);
    iVar3 = FUN_0040b900(1,uVar5,0x10,(char *)&DAT_004272ac);
    FUN_0040ab40(DAT_004272ac);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_004033a0(DAT_004272a4);
      FUN_004033a0(DAT_004272a8);
      FUN_004033a0(DAT_004272ac);
      DAT_004272a4 = (undefined *)0x0;
      DAT_004272a8 = (undefined *)0x0;
      DAT_004272ac = (char *)0x0;
      return 0xffffffff;
    }
    if (*(undefined **)PTR_PTR_00424c08 != &DAT_00424bd0) {
      FUN_004033a0(*(undefined **)PTR_PTR_00424c08);
      FUN_004033a0(*(undefined **)(PTR_PTR_00424c08 + 4));
      FUN_004033a0(*(undefined **)(PTR_PTR_00424c08 + 8));
    }
    *(undefined **)PTR_PTR_00424c08 = DAT_004272a4;
    *(undefined **)(PTR_PTR_00424c08 + 4) = DAT_004272a8;
    *(char **)(PTR_PTR_00424c08 + 8) = DAT_004272ac;
  }
  _DAT_00421d8c = 1;
  DAT_00421d88 = **(undefined1 **)PTR_PTR_00424c08;
  return 0;
}



/* ==== FUN_0040a900 @ 0040a900 ==== 
 * signature: undefined FUN_0040a900(void)
 * body: 0040a900-0040a9ee
 */

undefined4 FUN_0040a900(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_004271ac == 0) {
    PTR_DAT_00424bd8 = *(undefined **)PTR_PTR_00424c08;
    PTR_DAT_00424bdc = *(undefined **)(PTR_PTR_00424c08 + 4);
    PTR_DAT_00424be0 = *(undefined **)(PTR_PTR_00424c08 + 8);
    PTR_PTR_00424c08 = (undefined *)&PTR_DAT_00424bd8;
    FUN_0040ab80((int)DAT_004272b0);
    FUN_004033a0((undefined *)DAT_004272b0);
    DAT_004272b0 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_004089c0(1,0x30);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_0040a9f0((int)piVar1);
  if (uVar2 != 0) {
    FUN_0040ab80((int)piVar1);
    FUN_004033a0((undefined *)piVar1);
    return 1;
  }
  *piVar1 = *(int *)PTR_PTR_00424c08;
  piVar1[1] = *(int *)(PTR_PTR_00424c08 + 4);
  piVar1[2] = *(int *)(PTR_PTR_00424c08 + 8);
  PTR_PTR_00424c08 = (undefined *)piVar1;
  FUN_0040ab80((int)DAT_004272b0);
  FUN_004033a0((undefined *)DAT_004272b0);
  DAT_004272b0 = piVar1;
  return 0;
}



/* ==== FUN_0040a9f0 @ 0040a9f0 ==== 
 * signature: uint __cdecl FUN_0040a9f0(int param_1)
 * body: 0040a9f0-0040ab3a
 */

uint __cdecl FUN_0040a9f0(int param_1)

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
  
  uVar15 = (uint)DAT_004272d4;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_0040b900(1,uVar15,0x15,(char *)(param_1 + 0xc));
  uVar2 = FUN_0040b900(1,uVar15,0x14,(char *)(param_1 + 0x10));
  uVar3 = FUN_0040b900(1,uVar15,0x16,(char *)(param_1 + 0x14));
  uVar4 = FUN_0040b900(1,uVar15,0x17,(char *)(param_1 + 0x18));
  uVar5 = FUN_0040b900(1,uVar15,0x18,(char *)(param_1 + 0x1c));
  FUN_0040ab40(*(char **)(param_1 + 0x1c));
  uVar6 = FUN_0040b900(1,uVar15,0x50,(char *)(param_1 + 0x20));
  uVar7 = FUN_0040b900(1,uVar15,0x51,(char *)(param_1 + 0x24));
  uVar8 = FUN_0040b900(0,uVar15,0x1a,(char *)(param_1 + 0x28));
  uVar9 = FUN_0040b900(0,uVar15,0x19,(char *)(param_1 + 0x29));
  uVar10 = FUN_0040b900(0,uVar15,0x54,(char *)(param_1 + 0x2a));
  uVar11 = FUN_0040b900(0,uVar15,0x55,(char *)(param_1 + 0x2b));
  uVar12 = FUN_0040b900(0,uVar15,0x56,(char *)(param_1 + 0x2c));
  uVar13 = FUN_0040b900(0,uVar15,0x57,(char *)(param_1 + 0x2d));
  uVar14 = FUN_0040b900(0,uVar15,0x52,(char *)(param_1 + 0x2e));
  uVar15 = FUN_0040b900(0,uVar15,0x53,(char *)(param_1 + 0x2f));
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_0040ab40 @ 0040ab40 ==== 
 * signature: undefined __cdecl FUN_0040ab40(char * param_1)
 * body: 0040ab40-0040ab72
 */

void __cdecl FUN_0040ab40(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    if ((cVar2 < '0') || ('9' < cVar2)) {
      pcVar3 = param_1;
      if (cVar2 != ';') goto LAB_0040ab56;
      do {
        *pcVar3 = pcVar3[1];
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
    }
    else {
      *param_1 = cVar2 + -0x30;
LAB_0040ab56:
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_0040ab80 @ 0040ab80 ==== 
 * signature: undefined __cdecl FUN_0040ab80(int param_1)
 * body: 0040ab80-0040abe5
 */

void __cdecl FUN_0040ab80(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_00427328)) {
    FUN_004033a0(*(undefined **)(param_1 + 0xc));
    FUN_004033a0(*(undefined **)(param_1 + 0x10));
    FUN_004033a0(*(undefined **)(param_1 + 0x14));
    FUN_004033a0(*(undefined **)(param_1 + 0x18));
    FUN_004033a0(*(undefined **)(param_1 + 0x1c));
    FUN_004033a0(*(undefined **)(param_1 + 0x20));
    FUN_004033a0(*(undefined **)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_0040abf0 @ 0040abf0 ==== 
 * signature: undefined FUN_0040abf0(void)
 * body: 0040abf0-0040aeaa
 */

undefined4 FUN_0040abf0(void)

{
  BYTE *pBVar1;
  LPWORD pWVar2;
  LPWORD pWVar3;
  int iVar4;
  BOOL BVar5;
  uint uVar6;
  BYTE *pBVar7;
  LPCWSTR pWVar8;
  undefined2 *puVar9;
  LPCWSTR pWVar10;
  LPCSTR pCVar11;
  undefined2 *puStack_1c;
  undefined2 *puStack_18;
  _cpinfo _Stack_14;
  
  pCVar11 = (LPCSTR)0x0;
  pWVar10 = (LPCWSTR)0x0;
  if (DAT_004271a8 == 0) {
    PTR_DAT_00421b78 = &DAT_00421b82;
    PTR_DAT_00421b7c = &DAT_00421b82;
    FUN_004033a0((undefined *)DAT_004272b4);
    FUN_004033a0((undefined *)DAT_004272b8);
    DAT_004272b4 = (undefined2 *)0x0;
    DAT_004272b8 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_004271b8 != 0) ||
     (iVar4 = FUN_0040b900(0,(uint)DAT_004272cc,0xb,(char *)&DAT_004271b8), iVar4 == 0)) {
    puStack_18 = (undefined2 *)FUN_00403960(0x202);
    puStack_1c = (undefined2 *)FUN_00403960(0x202);
    pCVar11 = (LPCSTR)FUN_00403960(0x101);
    pWVar10 = (LPCWSTR)FUN_00403960(0x202);
    if ((puStack_18 != (undefined2 *)0x0) &&
       (((puStack_1c != (undefined2 *)0x0 && (pCVar11 != (LPCSTR)0x0)) && (pWVar10 != (LPCWSTR)0x0))
       )) {
      iVar4 = 0;
      do {
        pCVar11[iVar4] = (CHAR)iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x100);
      BVar5 = GetCPInfo(DAT_004271b8,&_Stack_14);
      if ((BVar5 != 0) && (_Stack_14.MaxCharSize < 3)) {
        DAT_00421d84 = _Stack_14.MaxCharSize & 0xffff;
        if ((1 < DAT_00421d84) && (_Stack_14.LeadByte[0] != '\0')) {
          pBVar7 = _Stack_14.LeadByte + 1;
          do {
            if (*pBVar7 == 0) break;
            uVar6 = (uint)pBVar7[-1];
            if (uVar6 <= *pBVar7) {
              do {
                pCVar11[uVar6] = '\0';
                uVar6 = uVar6 + 1;
              } while ((int)uVar6 <= (int)(uint)*pBVar7);
            }
            pBVar1 = pBVar7 + 1;
            pBVar7 = pBVar7 + 2;
          } while (*pBVar1 != 0);
        }
        pWVar2 = puStack_18 + 1;
        BVar5 = FUN_00409110(1,pCVar11,0x100,pWVar2,0,0,0);
        if (BVar5 != 0) {
          *puStack_18 = 0;
          iVar4 = 0;
          pWVar8 = pWVar10;
          do {
            *pWVar8 = (WCHAR)iVar4;
            pWVar8 = pWVar8 + 1;
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x100);
          pWVar3 = puStack_1c + 1;
          BVar5 = FUN_00408f80(1,pWVar10,0x100,pWVar3,0,0);
          if (BVar5 != 0) {
            *puStack_1c = 0;
            if ((1 < (int)DAT_00421d84) && (_Stack_14.LeadByte[0] != '\0')) {
              pBVar7 = _Stack_14.LeadByte + 1;
              do {
                if (*pBVar7 == 0) break;
                uVar6 = (uint)pBVar7[-1];
                if (uVar6 <= *pBVar7) {
                  puVar9 = puStack_18 + uVar6 + 1;
                  do {
                    *puVar9 = 0x8000;
                    uVar6 = uVar6 + 1;
                    puVar9 = puVar9 + 1;
                  } while ((int)uVar6 <= (int)(uint)*pBVar7);
                }
                pBVar1 = pBVar7 + 1;
                pBVar7 = pBVar7 + 2;
              } while (*pBVar1 != 0);
            }
            PTR_DAT_00421b78 = (undefined *)pWVar2;
            PTR_DAT_00421b7c = (undefined *)pWVar3;
            if (DAT_004272b4 != (undefined2 *)0x0) {
              FUN_004033a0((undefined *)DAT_004272b4);
            }
            DAT_004272b4 = puStack_18;
            if (DAT_004272b8 != (undefined2 *)0x0) {
              FUN_004033a0((undefined *)DAT_004272b8);
            }
            DAT_004272b8 = puStack_1c;
            FUN_004033a0(pCVar11);
            FUN_004033a0((undefined *)pWVar10);
            return 0;
          }
        }
      }
    }
  }
  FUN_004033a0((undefined *)puStack_18);
  FUN_004033a0((undefined *)puStack_1c);
  FUN_004033a0(pCVar11);
  FUN_004033a0((undefined *)pWVar10);
  return 1;
}



/* ==== FUN_0040aeb0 @ 0040aeb0 ==== 
 * signature: undefined FUN_0040aeb0(void)
 * body: 0040aeb0-0040aeb2
 */

undefined4 FUN_0040aeb0(void)

{
  return 0;
}



/* ==== _strcspn @ 0040aec0 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 0040aec0-0040aefd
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



/* ==== _strncmp @ 0040af00 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 0040af00-0040af37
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



/* ==== FUN_0040af40 @ 0040af40 ==== 
 * signature: uint __cdecl FUN_0040af40(uint param_1)
 * body: 0040af40-0040b03d
 */

uint __cdecl FUN_0040af40(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_004271a8 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_00421d84 < 2) {
        uVar2 = (byte)PTR_DAT_00421b78[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_004059f0(param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_00421b78[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_00408ad0(DAT_004271a8,0x100,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0,1);
    if (iVar4 == 0) {
      return uVar1;
    }
    if (iVar4 == 1) {
      return local_8[0] & 0xff;
    }
    param_1 = (local_8[0] >> 8 & 0xff) << 8 | local_8[0] & 0xff;
  }
  return param_1;
}



/* ==== FUN_0040b040 @ 0040b040 ==== 
 * signature: undefined4 __cdecl FUN_0040b040(DWORD * param_1)
 * body: 0040b040-0040b13f;0040b143-0040b217
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040b140-0040b142
 */

undefined4 __cdecl FUN_0040b040(DWORD *param_1)

{
  DWORD *pDVar1;
  bool bVar2;
  DWORD *pDVar3;
  DWORD *pDVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *puVar9;
  bool bVar10;
  DWORD local_4;
  
  pDVar3 = param_1;
  bVar2 = false;
  pDVar4 = param_1;
  switch(param_1) {
  case (DWORD *)0x2:
    puVar9 = &DAT_00427308;
    bVar2 = true;
    pcVar8 = DAT_00427308;
    break;
  default:
    return 0xffffffff;
  case (DWORD *)0x4:
  case (DWORD *)0x8:
  case (DWORD *)0xb:
    pDVar4 = FUN_004055c0();
    uVar5 = FUN_0040b250((int)param_1,pDVar4[0x14]);
    puVar9 = (undefined4 *)(uVar5 + 8);
    pcVar8 = (code *)*puVar9;
    break;
  case (DWORD *)0xf:
    puVar9 = &DAT_00427314;
    bVar2 = true;
    pcVar8 = DAT_00427314;
    break;
  case (DWORD *)0x15:
    puVar9 = &DAT_0042730c;
    bVar2 = true;
    pcVar8 = DAT_0042730c;
    break;
  case (DWORD *)0x16:
    puVar9 = &DAT_00427310;
    bVar2 = true;
    pcVar8 = DAT_00427310;
  }
  if (bVar2) {
    FUN_00405870(1);
  }
  if (pcVar8 == (code *)0x1) {
    if (!bVar2) {
      return 0;
    }
    FUN_004058f0(1);
    return 0;
  }
  if (pcVar8 == (code *)0x0) {
    if (bVar2) {
      FUN_004058f0(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == (DWORD *)0x8) || (param_1 == (DWORD *)0xb)) || (param_1 == (DWORD *)0x4)) {
    pDVar1 = (DWORD *)pDVar4[0x15];
    bVar10 = param_1 == (DWORD *)0x8;
    pDVar4[0x15] = 0;
    param_1 = pDVar1;
    if (bVar10) {
      local_4 = pDVar4[0x16];
      pDVar4[0x16] = 0x8c;
      goto LAB_0040b173;
    }
  }
  else {
LAB_0040b173:
    if (pDVar3 == (DWORD *)0x8) {
      if (DAT_00421e28 < DAT_00421e2c + DAT_00421e28) {
        iVar7 = DAT_00421e28 * 0xc;
        iVar6 = DAT_00421e28;
        do {
          iVar6 = iVar6 + 1;
          *(undefined4 *)(pDVar4[0x14] + 8 + iVar7) = 0;
          iVar7 = iVar7 + 0xc;
        } while (iVar6 < DAT_00421e2c + DAT_00421e28);
      }
      goto LAB_0040b1b8;
    }
  }
  *puVar9 = 0;
LAB_0040b1b8:
  if (bVar2) {
    FUN_004058f0(1);
  }
  if (pDVar3 == (DWORD *)0x8) {
    (*pcVar8)(8,pDVar4[0x16]);
  }
  else {
    (*pcVar8)(pDVar3);
    if ((pDVar3 != (DWORD *)0xb) && (pDVar3 != (DWORD *)0x4)) {
      return 0;
    }
  }
  pDVar4[0x15] = (DWORD)param_1;
  if (pDVar3 == (DWORD *)0x8) {
    pDVar4[0x16] = local_4;
  }
  return 0;
}



/* ==== FUN_0040b250 @ 0040b250 ==== 
 * signature: uint __cdecl FUN_0040b250(int param_1, uint param_2)
 * body: 0040b250-0040b28e
 */

uint __cdecl FUN_0040b250(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_2;
  if (*(int *)(param_2 + 4) != param_1) {
    uVar3 = param_2;
    do {
      uVar2 = uVar3 + 0xc;
      if (param_2 + DAT_00421e34 * 0xc <= uVar2) break;
      piVar1 = (int *)(uVar3 + 0x10);
      uVar3 = uVar2;
    } while (*piVar1 != param_1);
  }
  if ((param_2 + DAT_00421e34 * 0xc <= uVar2) || (*(int *)(uVar2 + 4) != param_1)) {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_0040b550 @ 0040b550 ==== 
 * signature: undefined4 __cdecl FUN_0040b550(uint param_1)
 * body: 0040b550-0040b598
 */

undefined4 __cdecl FUN_0040b550(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_00428480) &&
     ((*(byte *)((&DAT_00428380)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00428380)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_004048f0();
  *pDVar1 = 9;
  pDVar1 = FUN_00404900();
  *pDVar1 = 0;
  return 0xffffffff;
}



/* ==== FUN_0040b5a0 @ 0040b5a0 ==== 
 * signature: undefined __cdecl FUN_0040b5a0(uint param_1)
 * body: 0040b5a0-0040b604
 */

void __cdecl FUN_0040b5a0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0x1f) * 0x24;
  iVar1 = (&DAT_00428380)[(int)param_1 >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_00405870(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_004058f0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_00428380)[(int)param_1 >> 5] + 0xc + iVar2));
  return;
}



/* ==== FUN_0040b610 @ 0040b610 ==== 
 * signature: undefined __cdecl FUN_0040b610(uint param_1)
 * body: 0040b610-0040b631
 */

void __cdecl FUN_0040b610(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_00428380)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



/* ==== FUN_0040b640 @ 0040b640 ==== 
 * signature: undefined __stdcall FUN_0040b640(void)
 * body: 0040b640-0040b64a
 */

void FUN_0040b640(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_0040b650 @ 0040b650 ==== 
 * signature: int __cdecl FUN_0040b650(uint param_1, char * param_2, DWORD param_3)
 * body: 0040b650-0040b6c1
 */

int __cdecl FUN_0040b650(uint param_1,char *param_2,DWORD param_3)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_00428480) &&
     ((*(byte *)((&DAT_00428380)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_0040b5a0(param_1);
    iVar1 = FUN_0040b6d0(param_1,param_2,param_3);
    FUN_0040b610(param_1);
    return iVar1;
  }
  pDVar2 = FUN_004048f0();
  *pDVar2 = 9;
  pDVar2 = FUN_00404900();
  *pDVar2 = 0;
  return -1;
}



/* ==== FUN_0040b6d0 @ 0040b6d0 ==== 
 * signature: int __cdecl FUN_0040b6d0(uint param_1, char * param_2, DWORD param_3)
 * body: 0040b6d0-0040b8f4
 */

int __cdecl FUN_0040b6d0(uint param_1,char *param_2,DWORD param_3)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  BOOL BVar4;
  undefined *puVar5;
  DWORD *pDVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  DWORD DVar10;
  char *pcVar11;
  char *pcVar12;
  char local_9;
  DWORD local_8;
  int *local_4;
  
  iVar8 = 0;
  if (param_3 != 0) {
    piVar1 = &DAT_00428380 + ((int)param_1 >> 5);
    iVar7 = (param_1 & 0x1f) * 0x24;
    bVar3 = *(byte *)(iVar7 + 4 + (&DAT_00428380)[(int)param_1 >> 5]);
    if ((bVar3 & 2) == 0) {
      pcVar11 = param_2;
      if (((bVar3 & 0x48) != 0) &&
         (cVar2 = *(char *)(iVar7 + (&DAT_00428380)[(int)param_1 >> 5] + 5), cVar2 != '\n')) {
        *param_2 = cVar2;
        param_3 = param_3 - 1;
        pcVar11 = param_2 + 1;
        iVar8 = 1;
        *(undefined1 *)(iVar7 + 5 + *piVar1) = 10;
      }
      local_4 = piVar1;
      BVar4 = ReadFile(*(HANDLE *)(iVar7 + *piVar1),pcVar11,param_3,&local_8,(LPOVERLAPPED)0x0);
      if (BVar4 != 0) {
        iVar8 = iVar8 + local_8;
        bVar3 = *(byte *)(iVar7 + 4 + *piVar1);
        if ((bVar3 & 0x80) != 0) {
          if ((local_8 == 0) || (*param_2 != '\n')) {
            bVar3 = bVar3 & 0xfb;
          }
          else {
            bVar3 = bVar3 | 4;
          }
          *(byte *)(iVar7 + 4 + *piVar1) = bVar3;
          pcVar9 = param_2 + iVar8;
          pcVar11 = param_2;
          pcVar12 = param_2;
          if (param_2 < pcVar9) {
            while (cVar2 = *pcVar12, cVar2 != '\x1a') {
              if (cVar2 == '\r') {
                if (pcVar12 < pcVar9 + -1) {
                  if (pcVar12[1] == '\n') {
                    pcVar12 = pcVar12 + 2;
                    *pcVar11 = '\n';
                    goto LAB_0040b8a8;
                  }
                  *pcVar11 = '\r';
                  pcVar11 = pcVar11 + 1;
                  pcVar12 = pcVar12 + 1;
                }
                else {
                  DVar10 = 0;
                  pcVar12 = pcVar12 + 1;
                  BVar4 = ReadFile(*(HANDLE *)(iVar7 + *local_4),&local_9,1,&local_8,
                                   (LPOVERLAPPED)0x0);
                  if (BVar4 == 0) {
                    DVar10 = GetLastError();
                  }
                  if ((DVar10 == 0) && (local_8 != 0)) {
                    if ((*(byte *)(iVar7 + 4 + *local_4) & 0x48) == 0) {
                      if ((pcVar11 == param_2) && (local_9 == '\n')) {
                        *pcVar11 = '\n';
                        goto LAB_0040b8a8;
                      }
                      FUN_00409530(param_1,-1,1);
                      if (local_9 != '\n') goto LAB_0040b8a5;
                    }
                    else {
                      if (local_9 == '\n') {
                        *pcVar11 = '\n';
                        goto LAB_0040b8a8;
                      }
                      *pcVar11 = '\r';
                      pcVar11 = pcVar11 + 1;
                      *(char *)(iVar7 + 5 + *local_4) = local_9;
                    }
                  }
                  else {
LAB_0040b8a5:
                    *pcVar11 = '\r';
LAB_0040b8a8:
                    pcVar11 = pcVar11 + 1;
                  }
                }
              }
              else {
                *pcVar11 = cVar2;
                pcVar11 = pcVar11 + 1;
                pcVar12 = pcVar12 + 1;
              }
              if (pcVar9 <= pcVar12) {
                return (int)pcVar11 - (int)param_2;
              }
            }
            bVar3 = *(byte *)(iVar7 + 4 + *local_4);
            if ((bVar3 & 0x40) == 0) {
              *(byte *)(iVar7 + 4 + *local_4) = bVar3 | 2;
            }
          }
          iVar8 = (int)pcVar11 - (int)param_2;
        }
        return iVar8;
      }
      puVar5 = (undefined *)GetLastError();
      if (puVar5 == (undefined *)0x5) {
        pDVar6 = FUN_004048f0();
        *pDVar6 = 9;
        pDVar6 = FUN_00404900();
        *pDVar6 = 5;
        return -1;
      }
      if (puVar5 != (undefined *)0x6d) {
        FUN_00404870(puVar5);
        return -1;
      }
    }
  }
  return 0;
}



/* ==== FUN_0040b900 @ 0040b900 ==== 
 * signature: undefined4 __cdecl FUN_0040b900(int param_1, LCID param_2, LCTYPE param_3, char * param_4)
 * body: 0040b900-0040baab
 */

undefined4 __cdecl FUN_0040b900(int param_1,LCID param_2,LCTYPE param_3,char *param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  DWORD DVar4;
  LPSTR _Source;
  char *_Dest;
  int iVar5;
  byte *pbVar6;
  CHAR local_80 [128];
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0xffffffff;
    }
    iVar5 = FUN_0040bdc0(param_2,param_3,(LPWSTR)&DAT_00427320,4,0);
    if (iVar5 != 0) {
      pbVar6 = &DAT_00427320;
      *param_4 = '\0';
      while( true ) {
        bVar1 = *pbVar6;
        if (DAT_00421d84 < 2) {
          uVar3 = (byte)PTR_DAT_00421b78[(uint)bVar1 * 2] & 4;
        }
        else {
          uVar3 = FUN_004059f0((uint)bVar1,4);
        }
        if (uVar3 == 0) break;
        pbVar6 = pbVar6 + 2;
        *param_4 = *param_4 * '\n' + bVar1 + -0x30;
        if (0x427327 < (int)pbVar6) {
          return 0;
        }
      }
      return 0;
    }
    return 0xffffffff;
  }
  _Source = local_80;
  bVar2 = false;
  uVar3 = FUN_0040bef0(param_2,param_3,local_80,0x80,0);
  if (uVar3 == 0) {
    DVar4 = GetLastError();
    if (((DVar4 != 0x7a) || (uVar3 = FUN_0040bef0(param_2,param_3,(LPSTR)0x0,0,0), uVar3 == 0)) ||
       (_Source = (LPSTR)FUN_00403960(uVar3), _Source == (LPSTR)0x0)) goto LAB_0040b9b0;
    bVar2 = true;
    uVar3 = FUN_0040bef0(param_2,param_3,_Source,uVar3,0);
    if (uVar3 == 0) goto LAB_0040b9b0;
  }
  _Dest = (char *)FUN_00403960(uVar3);
  *(char **)param_4 = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,_Source,uVar3);
    if (!bVar2) {
      return 0;
    }
    FUN_004033a0(_Source);
    return 0;
  }
LAB_0040b9b0:
  if (!bVar2) {
    return 0xffffffff;
  }
  FUN_004033a0(_Source);
  return 0xffffffff;
}



/* ==== FUN_0040bab0 @ 0040bab0 ==== 
 * signature: char * __cdecl FUN_0040bab0(uint param_1, char * param_2, uint param_3)
 * body: 0040bab0-0040baec
 */

char * __cdecl FUN_0040bab0(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_0040baf0(param_1,param_2,10,1);
    return param_2;
  }
  FUN_0040baf0(param_1,param_2,param_3,0);
  return param_2;
}



/* ==== FUN_0040baf0 @ 0040baf0 ==== 
 * signature: undefined __cdecl FUN_0040baf0(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 0040baf0-0040bb50
 */

void __cdecl FUN_0040baf0(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar2 = param_2;
  }
  do {
    pcVar4 = pcVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_3;
    cVar3 = (char)(uVar1 % (ulonglong)param_3);
    if ((uint)(uVar1 % (ulonglong)param_3) < 10) {
      cVar3 = cVar3 + '0';
    }
    else {
      cVar3 = cVar3 + 'W';
    }
    *pcVar4 = cVar3;
    pcVar2 = pcVar4 + 1;
  } while (param_1 != 0);
  pcVar4[1] = '\0';
  do {
    cVar3 = *pcVar4;
    *pcVar4 = *param_2;
    *param_2 = cVar3;
    pcVar4 = pcVar4 + -1;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar4);
  return;
}



/* ==== FUN_0040bb60 @ 0040bb60 ==== 
 * signature: undefined4 __cdecl FUN_0040bb60(byte * param_1, char * param_2, int param_3)
 * body: 0040bb60-0040bc60
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040bb60(byte *param_1,char *param_2,int param_3)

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
  
  iVar2 = _DAT_00428368;
  uVar6 = 0;
  if (param_3 != 0) {
    if (DAT_004271a8 == 0) {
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
        if (bVar3 != (byte)uVar4) goto LAB_0040bbbf;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      uVar6 = 0;
      bVar3 = (byte)(uVar4 >> 8);
      bVar8 = bVar3 < (byte)uVar4;
      if (bVar3 != (byte)uVar4) {
LAB_0040bbbf:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
    }
    else {
      LOCK();
      _DAT_00428368 = _DAT_00428368 + 1;
      UNLOCK();
      bVar8 = 0 < DAT_00428364;
      if (bVar8) {
        LOCK();
        UNLOCK();
        _DAT_00428368 = iVar2;
        FUN_00405870(0x13);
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
        uVar7 = FUN_0040af40(uVar7);
        uVar5 = FUN_0040af40(uVar5);
        bVar8 = uVar5 < uVar7;
        if (uVar5 != uVar7) goto LAB_0040bc35;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      uVar6 = 0;
      bVar8 = uVar5 < uVar7;
      if (uVar5 != uVar7) {
LAB_0040bc35:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
      if (uVar9 == 0) {
        LOCK();
        _DAT_00428368 = _DAT_00428368 + -1;
        UNLOCK();
      }
      else {
        FUN_004058f0(0x13);
      }
    }
  }
  return uVar6;
}



/* ==== FUN_0040bdc0 @ 0040bdc0 ==== 
 * signature: int __cdecl FUN_0040bdc0(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 0040bdc0-0040beef
 */

int __cdecl FUN_0040bdc0(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  uint cchData;
  LPSTR lpLCData;
  
  if (DAT_00427334 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00427334 = 2;
    }
    else {
      DAT_00427334 = 1;
    }
  }
  if (DAT_00427334 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_00427334 != 2) {
    return DAT_00427334;
  }
  if (param_5 == 0) {
    param_5 = DAT_004271b8;
  }
  cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
  if (cchData != 0) {
    lpLCData = (LPSTR)FUN_00403960(cchData);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,cchData);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
        if (iVar1 != 0) {
          FUN_004033a0(lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
        if (iVar1 != 0) {
          FUN_004033a0(lpLCData);
          return iVar1;
        }
      }
    }
    FUN_004033a0(lpLCData);
    return 0;
  }
  return 0;
}



/* ==== FUN_0040bef0 @ 0040bef0 ==== 
 * signature: int __cdecl FUN_0040bef0(LCID param_1, LCTYPE param_2, LPSTR param_3, int param_4, UINT param_5)
 * body: 0040bef0-0040c02e
 */

int __cdecl FUN_0040bef0(LCID param_1,LCTYPE param_2,LPSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  LPWSTR lpLCData;
  
  if (DAT_00427338 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00427338 = 2;
    }
    else {
      DAT_00427338 = 1;
    }
  }
  if (DAT_00427338 == 2) {
    iVar1 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_00427338 != 1) {
    return DAT_00427338;
  }
  if (param_5 == 0) {
    param_5 = DAT_004271b8;
  }
  iVar1 = GetLocaleInfoW(param_1,param_2,(LPWSTR)0x0,0);
  if (iVar1 != 0) {
    lpLCData = (LPWSTR)FUN_00403960(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW(param_1,param_2,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_004033a0((undefined *)lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,param_3,param_4,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_004033a0((undefined *)lpLCData);
          return iVar1;
        }
      }
    }
    FUN_004033a0((undefined *)lpLCData);
    return 0;
  }
  return 0;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 0040c170 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 0040c170-0040c175
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x0040c170. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== USER32.DLL::ReuseDDElParam @ 0040c176 ==== 
 * signature: LPARAM __stdcall ReuseDDElParam(LPARAM lParam, UINT msgIn, UINT msgOut, UINT_PTR uiLo, UINT_PTR uiHi)
 * body: 0040c176-0040c17b
 * thunk to: USER32.DLL::ReuseDDElParam
 */

LPARAM ReuseDDElParam(LPARAM lParam,UINT msgIn,UINT msgOut,UINT_PTR uiLo,UINT_PTR uiHi)

{
  LPARAM LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040c176. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = ReuseDDElParam(lParam,msgIn,msgOut,uiLo,uiHi);
  return LVar1;
}



/* ==== USER32.DLL::UnpackDDElParam @ 0040c17c ==== 
 * signature: BOOL __stdcall UnpackDDElParam(UINT msg, LPARAM lParam, PUINT_PTR puiLo, PUINT_PTR puiHi)
 * body: 0040c17c-0040c181
 * thunk to: USER32.DLL::UnpackDDElParam
 */

BOOL UnpackDDElParam(UINT msg,LPARAM lParam,PUINT_PTR puiLo,PUINT_PTR puiHi)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040c17c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UnpackDDElParam(msg,lParam,puiLo,puiHi);
  return BVar1;
}



/* ==== WINSPOOL.DRV::ClosePrinter @ 0040c182 ==== 
 * signature: BOOL __stdcall ClosePrinter(HANDLE hPrinter)
 * body: 0040c182-0040c187
 * thunk to: WINSPOOL.DRV::ClosePrinter
 */

BOOL ClosePrinter(HANDLE hPrinter)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040c182. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ClosePrinter(hPrinter);
  return BVar1;
}



/* ==== WINSPOOL.DRV::DocumentPropertiesA @ 0040c188 ==== 
 * signature: LONG __stdcall DocumentPropertiesA(HWND hWnd, HANDLE hPrinter, LPSTR pDeviceName, PDEVMODEA pDevModeOutput, PDEVMODEA pDevModeInput, DWORD fMode)
 * body: 0040c188-0040c18d
 * thunk to: WINSPOOL.DRV::DocumentPropertiesA
 */

LONG DocumentPropertiesA(HWND hWnd,HANDLE hPrinter,LPSTR pDeviceName,PDEVMODEA pDevModeOutput,
                        PDEVMODEA pDevModeInput,DWORD fMode)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040c188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DocumentPropertiesA(hWnd,hPrinter,pDeviceName,pDevModeOutput,pDevModeInput,fMode);
  return LVar1;
}



/* ==== WINSPOOL.DRV::OpenPrinterA @ 0040c18e ==== 
 * signature: BOOL __stdcall OpenPrinterA(LPSTR pPrinterName, LPHANDLE phPrinter, LPPRINTER_DEFAULTSA pDefault)
 * body: 0040c18e-0040c193
 * thunk to: WINSPOOL.DRV::OpenPrinterA
 */

BOOL OpenPrinterA(LPSTR pPrinterName,LPHANDLE phPrinter,LPPRINTER_DEFAULTSA pDefault)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040c18e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenPrinterA(pPrinterName,phPrinter,pDefault);
  return BVar1;
}



/* ==== FUN_0040c1a0 @ 0040c1a0 ==== 
 * signature: undefined __stdcall FUN_0040c1a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040c1a0-0040c1b7
 */

void FUN_0040c1a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0041210b(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_0040c1b8 @ 0040c1b8 ==== 
 * signature: undefined4 __stdcall FUN_0040c1b8(int param_1)
 * body: 0040c1b8-0040c1d5
 */

undefined4 FUN_0040c1b8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416f09();
  *(char *)(iVar1 + 0x14) = (char)param_1;
  if (param_1 == 0) {
    FUN_00403f70(-3);
  }
  return 1;
}



/* ==== FUN_0040c1d6 @ 0040c1d6 ==== 
 * signature: undefined4 __fastcall FUN_0040c1d6(undefined4 param_1)
 * body: 0040c1d6-0040c1e8
 */

undefined4 __fastcall FUN_0040c1d6(undefined4 param_1)

{
  FUN_0040c1b8(0);
  return param_1;
}



/* ==== FUN_0040c1e9 @ 0040c1e9 ==== 
 * signature: undefined FUN_0040c1e9(void)
 * body: 0040c1e9-0040c1f2
 */

void FUN_0040c1e9(void)

{
  FUN_0041753a(0,1);
  return;
}



/* ==== FUN_0040c1f3 @ 0040c1f3 ==== 
 * signature: undefined FUN_0040c1f3(void)
 * body: 0040c1f3-0040c1fc
 */

void FUN_0040c1f3(void)

{
  FUN_0040c1fd();
  FUN_0040c207();
  return;
}



/* ==== FUN_0040c1fd @ 0040c1fd ==== 
 * signature: undefined __stdcall FUN_0040c1fd(void)
 * body: 0040c1fd-0040c206
 */

void FUN_0040c1fd(void)

{
  FUN_0040c1d6(&DAT_0042733c);
  return;
}



/* ==== FUN_0040c207 @ 0040c207 ==== 
 * signature: undefined __stdcall FUN_0040c207(void)
 * body: 0040c207-0040c212
 */

void FUN_0040c207(void)

{
  FUN_00402700(0x40c213);
  return;
}



/* ==== FUN_0040c213 @ 0040c213 ==== 
 * signature: undefined FUN_0040c213(void)
 * body: 0040c213-0040c21c
 */

void FUN_0040c213(void)

{
  FUN_0041753a(0,1);
  return;
}



/* ==== FUN_0040c21d @ 0040c21d ==== 
 * signature: undefined4 __fastcall FUN_0040c21d(int * param_1)
 * body: 0040c21d-0040c236
 */

undefined4 __fastcall FUN_0040c21d(int *param_1)

{
  (**(code **)(*param_1 + 0x60))();
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(1);
  }
  return 1;
}



/* ==== FUN_0040c237 @ 0040c237 ==== 
 * signature: undefined __thiscall FUN_0040c237(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 0040c237-0040c2aa
 */

void __thiscall FUN_0040c237(void *this,undefined4 param_1,undefined4 *param_2)

{
  void *this_00;
  bool bVar1;
  undefined3 extraout_var;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_30 [8];
  int local_10;
  byte *local_c [2];
  
  puVar2 = param_2;
  puVar4 = local_30;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  if (((local_10 == 0) && (local_c[0] != (byte *)0xffffffff)) && (local_c[0] != (byte *)0x0)) {
    this_00 = (void *)((int)this + 0x3c);
    bVar1 = FUN_0040ca96(this_00,local_c[0],&param_2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      puVar2 = FUN_0040cada(this_00,local_c[0]);
      *puVar2 = 0;
    }
    FUN_0040cab8(this_00,local_c[0],local_c);
  }
  (**(code **)(*(int *)this + 0xa8))(0x404,param_1,local_30);
  return;
}



/* ==== FUN_0040c2c2 @ 0040c2c2 ==== 
 * signature: HWND __stdcall FUN_0040c2c2(undefined4 param_1, POINT * param_2)
 * body: 0040c2c2-0040c334
 */

HWND FUN_0040c2c2(undefined4 param_1,POINT *param_2)

{
  bool bVar1;
  HWND hWnd;
  HWND hWnd_00;
  undefined3 extraout_var;
  BOOL BVar2;
  tagPOINT local_c;
  
  local_c.x = param_2->x;
  local_c.y = param_2->y;
  hWnd = WindowFromPoint(*param_2);
  hWnd_00 = hWnd;
  if ((hWnd != (HWND)0x0) &&
     ((hWnd_00 = GetParent(hWnd), hWnd_00 == (HWND)0x0 ||
      (bVar1 = FUN_0041286a(hWnd_00,2), CONCAT31(extraout_var,bVar1) == 0)))) {
    ScreenToClient(hWnd,&local_c);
    hWnd_00 = FUN_004128df(hWnd,local_c.x,local_c.y);
    if ((hWnd_00 == (HWND)0x0) || (BVar2 = IsWindowEnabled(hWnd_00), BVar2 != 0)) {
      hWnd_00 = hWnd;
    }
  }
  return hWnd_00;
}



/* ==== CSimpleException::InitString @ 0040c335 ==== 
 * signature: void __thiscall InitString(CSimpleException * this)
 * body: 0040c335-0040c35d
 * note: Library Function - Single Match  public: void __thiscall CSimpleException::InitString(void)  Library: Visual Studio 2015 Release
 */

/* Library Function - Single Match
    public: void __thiscall CSimpleException::InitString(void)
   
   Library: Visual Studio 2015 Release */

void __thiscall CSimpleException::InitString(CSimpleException *this)

{
  int iVar1;
  
  *(undefined4 *)(this + 0xc) = 1;
  iVar1 = FUN_00411b48(*(UINT *)(this + 0x94),(LPSTR)(this + 0x14),0x80);
  *(uint *)(this + 0x10) = (uint)(iVar1 != 0);
  return;
}



/* ==== FUN_0040c35e @ 0040c35e ==== 
 * signature: undefined FUN_0040c35e(void)
 * body: 0040c35e-0040c3a0
 */

undefined4 __thiscall
FUN_0040c35e(CSimpleException *param_1,LPSTR param_2,int param_3,undefined4 *param_4)

{
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    CSimpleException::InitString(param_1);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    *param_2 = '\0';
  }
  else {
    lstrcpynA(param_2,(LPCSTR)(param_1 + 0x14),param_3);
  }
  return *(undefined4 *)(param_1 + 0x10);
}



/* ==== FUN_0040c3a1 @ 0040c3a1 ==== 
 * signature: undefined __stdcall FUN_0040c3a1(void)
 * body: 0040c3a1-0040c3bb
 */

void FUN_0040c3a1(void)

{
  undefined *local_8;
  
  local_8 = &DAT_00426980;
  FUN_00403b20(&local_8,&DAT_0041f210);
  return;
}



/* ==== FUN_0040c3bc @ 0040c3bc ==== 
 * signature: undefined __stdcall FUN_0040c3bc(void)
 * body: 0040c3bc-0040c3d6
 */

void FUN_0040c3bc(void)

{
  undefined *local_8;
  
  local_8 = &DAT_00426a18;
  FUN_00403b20(&local_8,&DAT_0041f258);
  return;
}



/* ==== FUN_0040c3d7 @ 0040c3d7 ==== 
 * signature: undefined __thiscall FUN_0040c3d7(void * this, undefined4 param_1)
 * body: 0040c3d7-0040c3f9
 */

void __thiscall FUN_0040c3d7(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_0041b504;
  *(undefined4 *)((int)this + 0x18) = param_1;
  return;
}



/* ==== FUN_0040c3fa @ 0040c3fa ==== 
 * signature: undefined * __thiscall FUN_0040c3fa(void * this, byte param_1)
 * body: 0040c3fa-0040c415
 */

undefined * __thiscall FUN_0040c3fa(void *this,byte param_1)

{
  FUN_0040c44b();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_0040c416 @ 0040c416 ==== 
 * signature: undefined __fastcall FUN_0040c416(int param_1)
 * body: 0040c416-0040c44a
 */

void __fastcall FUN_0040c416(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    FUN_0040e311(puVar1 + 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_0040c5c6(*(undefined4 **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ==== FUN_0040c44b @ 0040c44b ==== 
 * signature: undefined __stdcall FUN_0040c44b(void)
 * body: 0040c44b-0040c47d
 */

void FUN_0040c44b(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041b504;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040c416((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041afac;
  return;
}



/* ==== FUN_0040c47e @ 0040c47e ==== 
 * signature: undefined4 * __thiscall FUN_0040c47e(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040c47e-0040c4e6
 */

undefined4 * __thiscall FUN_0040c47e(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  int iVar4;
  uint uVar5;
  
  if (*(int *)((int)this + 0x10) == 0) {
    iVar1 = FUN_0040c5a6((undefined4 *)((int)this + 0x14),*(int *)((int)this + 0x18),0xc);
    iVar4 = *(int *)((int)this + 0x18);
    puVar2 = (undefined4 *)(iVar1 + -8 + iVar4 * 0xc);
    if (-1 < iVar4 + -1) {
      do {
        *puVar2 = *(undefined4 *)((int)this + 0x10);
        *(undefined4 **)((int)this + 0x10) = puVar2;
        puVar2 = puVar2 + -3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  puVar2 = *(undefined4 **)((int)this + 0x10);
  uVar5 = 4;
  *(undefined4 *)((int)this + 0x10) = *puVar2;
  puVar2[1] = param_1;
  *puVar2 = param_2;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  ppuVar3 = FUN_0040e1c0();
  FUN_00403570(puVar2 + 2,ppuVar3,uVar5);
  return puVar2;
}



/* ==== AddTail @ 0040c4e7 ==== 
 * signature: undefined4 * __thiscall AddTail(void * this, LPCSTR param_1)
 * body: 0040c4e7-0040c51a
 * note: Library Function - Multiple Matches With Same Base Name  public: struct __POSITION * __thiscall CStringList::AddTail(class ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > const &)  public: struct __POSITION * __thiscall CStringList::AddTail(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > const &)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: struct __POSITION * __thiscall CStringList::AddTail(class ATL::CStringT<char,class
   StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > const &)
    public: struct __POSITION * __thiscall CStringList::AddTail(class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > const &)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

undefined4 * __thiscall AddTail(void *this,LPCSTR param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0040c47e(this,*(undefined4 *)((int)this + 8),0);
  FUN_0040e3b6(puVar1 + 2,param_1);
  if (*(undefined4 **)((int)this + 8) == (undefined4 *)0x0) {
    *(undefined4 **)((int)this + 4) = puVar1;
  }
  else {
    **(undefined4 **)((int)this + 8) = puVar1;
  }
  *(undefined4 **)((int)this + 8) = puVar1;
  return puVar1;
}



/* ==== FUN_0040c51b @ 0040c51b ==== 
 * signature: undefined __stdcall FUN_0040c51b(void)
 * body: 0040c51b-0040c5a5
 */

void FUN_0040c51b(void)

{
  void *this;
  void *pvVar1;
  void *this_00;
  int unaff_EBP;
  undefined4 *puVar2;
  
  FUN_00403330();
  this = *(void **)(unaff_EBP + 8);
  if ((~*(uint *)((int)this + 0x14) & 1) == 0) {
    pvVar1 = FUN_00412f3a(this);
    FUN_0040e1c6((undefined4 *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    for (; pvVar1 != (void *)0x0; pvVar1 = (void *)((int)pvVar1 + -1)) {
      FUN_00412b3e(this,(undefined4 *)(unaff_EBP + 8));
      AddTail(this_00,*(LPCSTR *)(unaff_EBP + 8));
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0040e311((int *)(unaff_EBP + 8));
  }
  else {
    FUN_00412f0c(this,*(uint *)((int)this_00 + 0xc));
    for (puVar2 = *(undefined4 **)((int)this_00 + 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      FUN_00412ac4(this,puVar2 + 2);
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_0040c5a6 @ 0040c5a6 ==== 
 * signature: undefined __stdcall FUN_0040c5a6(undefined4 * param_1, int param_2, int param_3)
 * body: 0040c5a6-0040c5c5
 */

void FUN_0040c5a6(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0040e179(param_2 * param_3 + 4);
  *puVar1 = *param_1;
  *param_1 = puVar1;
  return;
}



/* ==== FUN_0040c5c6 @ 0040c5c6 ==== 
 * signature: undefined __fastcall FUN_0040c5c6(undefined4 * param_1)
 * body: 0040c5c6-0040c5db
 */

void __fastcall FUN_0040c5c6(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    FUN_0040e1b5((undefined *)param_1);
    param_1 = puVar1;
  }
  return;
}



/* ==== FUN_0040c5dc @ 0040c5dc ==== 
 * signature: undefined __thiscall FUN_0040c5dc(void * this, undefined4 param_1)
 * body: 0040c5dc-0040c5fe
 */

void __thiscall FUN_0040c5dc(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_0041c23c;
  *(undefined4 *)((int)this + 0x18) = param_1;
  return;
}



/* ==== FUN_0040c5ff @ 0040c5ff ==== 
 * signature: undefined * __thiscall FUN_0040c5ff(void * this, byte param_1)
 * body: 0040c5ff-0040c61a
 */

undefined * __thiscall FUN_0040c5ff(void *this,byte param_1)

{
  FUN_0040c63b();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== RemoveAll @ 0040c61b ==== 
 * signature: undefined __fastcall RemoveAll(int param_1)
 * body: 0040c61b-0040c63a
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall CObList::RemoveAll(void)  public: void __thiscall CPtrList::RemoveAll(void)  Library: Visual Studio 2015 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CObList::RemoveAll(void)
    public: void __thiscall CPtrList::RemoveAll(void)
   
   Library: Visual Studio 2015 Release */

void __fastcall RemoveAll(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_0040c5c6(*(undefined4 **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ==== FUN_0040c63b @ 0040c63b ==== 
 * signature: undefined __stdcall FUN_0040c63b(void)
 * body: 0040c63b-0040c66d
 */

void FUN_0040c63b(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041c23c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  RemoveAll((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041afac;
  return;
}



/* ==== FUN_0040c66e @ 0040c66e ==== 
 * signature: undefined __thiscall FUN_0040c66e(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040c66e-0040c6c2
 */

void __thiscall FUN_0040c66e(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x10) == 0) {
    iVar1 = FUN_0040c5a6((undefined4 *)((int)this + 0x14),*(int *)((int)this + 0x18),0xc);
    iVar3 = *(int *)((int)this + 0x18);
    puVar2 = (undefined4 *)(iVar1 + -8 + iVar3 * 0xc);
    if (-1 < iVar3 + -1) {
      do {
        *puVar2 = *(undefined4 *)((int)this + 0x10);
        *(undefined4 **)((int)this + 0x10) = puVar2;
        puVar2 = puVar2 + -3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  puVar2 = *(undefined4 **)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x10) = *puVar2;
  puVar2[1] = param_1;
  *puVar2 = param_2;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  puVar2[2] = 0;
  return;
}



/* ==== FUN_0040c6c3 @ 0040c6c3 ==== 
 * signature: undefined __thiscall FUN_0040c6c3(void * this, undefined4 * param_1)
 * body: 0040c6c3-0040c6db
 */

void __thiscall FUN_0040c6c3(void *this,undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x10);
  piVar1 = (int *)((int)this + 0xc);
  *piVar1 = *piVar1 + -1;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (*piVar1 == 0) {
    RemoveAll((int)this);
  }
  return;
}



/* ==== CPtrList::AddTail @ 0040c6dc ==== 
 * signature: __POSITION * __thiscall AddTail(CPtrList * this, void * param_1)
 * body: 0040c6dc-0040c704
 * note: Library Function - Single Match  public: struct __POSITION * __thiscall CPtrList::AddTail(void *)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    public: struct __POSITION * __thiscall CPtrList::AddTail(void *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

__POSITION * __thiscall CPtrList::AddTail(CPtrList *this,void *param_1)

{
  __POSITION *p_Var1;
  
  p_Var1 = (__POSITION *)FUN_0040c66e(this,*(undefined4 *)(this + 8),0);
  *(void **)(p_Var1 + 8) = param_1;
  if (*(undefined4 **)(this + 8) == (undefined4 *)0x0) {
    *(__POSITION **)(this + 4) = p_Var1;
  }
  else {
    **(undefined4 **)(this + 8) = p_Var1;
  }
  *(__POSITION **)(this + 8) = p_Var1;
  return p_Var1;
}



/* ==== FUN_0040c705 @ 0040c705 ==== 
 * signature: int __fastcall FUN_0040c705(void * param_1)
 * body: 0040c705-0040c728
 */

int __fastcall FUN_0040c705(void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)((int)param_1 + 4);
  iVar2 = *piVar1;
  iVar3 = piVar1[2];
  *(int *)((int)param_1 + 4) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)((int)param_1 + 8) = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  FUN_0040c6c3(param_1,piVar1);
  return iVar3;
}



/* ==== CMap<> @ 0040c729 ==== 
 * signature: undefined __thiscall CMap<>(void * this, undefined4 param_1)
 * body: 0040c729-0040c74f
 * note: Library Function - Multiple Matches With Same Base Name  public: __thiscall CMap<void *,void *,void *,void *>::CMap<void *,void *,void *,void *>(int)  public: __thiscall CMap<class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> > >,wchar_t const *,void *,void *>::CMap<class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> > >,wchar_t const *,void *,void *>(int)  Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall CMap<void *,void *,void *,void *>::CMap<void *,void *,void *,void *>(int)
    public: __thiscall CMap<class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsOS<wchar_t> > >,wchar_t const *,void *,void *>::CMap<class
   ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> > >,wchar_t const
   *,void *,void *>(int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall CMap<>(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_0041c0ac;
  *(undefined4 *)((int)this + 8) = 0x11;
  *(undefined4 *)((int)this + 0x18) = param_1;
  return;
}



/* ==== FUN_0040c750 @ 0040c750 ==== 
 * signature: undefined * __thiscall FUN_0040c750(void * this, byte param_1)
 * body: 0040c750-0040c76b
 */

undefined * __thiscall FUN_0040c750(void *this,byte param_1)

{
  FUN_0040c797();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== RemoveAll @ 0040c76c ==== 
 * signature: undefined __fastcall RemoveAll(int param_1)
 * body: 0040c76c-0040c796
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall CMapPtrToPtr::RemoveAll(void)  public: void __thiscall CMapPtrToWord::RemoveAll(void)  public: void __thiscall CMapWordToOb::RemoveAll(void)  public: void __thiscall CMapWordToPtr::RemoveAll(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall CMapPtrToPtr::RemoveAll(void)
    public: void __thiscall CMapPtrToWord::RemoveAll(void)
    public: void __thiscall CMapWordToOb::RemoveAll(void)
    public: void __thiscall CMapWordToPtr::RemoveAll(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void __fastcall RemoveAll(int param_1)

{
  if (*(undefined **)(param_1 + 4) != (undefined *)0x0) {
    FUN_0040e1b5(*(undefined **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0040c5c6(*(undefined4 **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ==== FUN_0040c797 @ 0040c797 ==== 
 * signature: undefined __stdcall FUN_0040c797(void)
 * body: 0040c797-0040c7c9
 */

void FUN_0040c797(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041c0ac;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  RemoveAll((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041afac;
  return;
}



/* ==== FUN_0040c7ca @ 0040c7ca ==== 
 * signature: undefined __fastcall FUN_0040c7ca(int param_1)
 * body: 0040c7ca-0040c813
 */

void __fastcall FUN_0040c7ca(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar2 = FUN_0040c5a6((undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),0xc);
    iVar4 = *(int *)(param_1 + 0x18);
    puVar3 = (undefined4 *)(iVar2 + -8 + iVar4 * 0xc);
    if (-1 < iVar4 + -1) {
      do {
        *puVar3 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 **)(param_1 + 0x10) = puVar3;
        puVar3 = puVar3 + -3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  uVar1 = *puVar3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  puVar3[1] = 0;
  puVar3[2] = 0;
  return;
}



/* ==== FUN_0040c814 @ 0040c814 ==== 
 * signature: undefined __thiscall FUN_0040c814(void * this, undefined4 * param_1)
 * body: 0040c814-0040c82c
 */

void __thiscall FUN_0040c814(void *this,undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x10);
  piVar1 = (int *)((int)this + 0xc);
  *piVar1 = *piVar1 + -1;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (*piVar1 == 0) {
    RemoveAll((int)this);
  }
  return;
}



/* ==== FUN_0040c82d @ 0040c82d ==== 
 * signature: undefined4 * __thiscall FUN_0040c82d(void * this, uint param_1, uint * param_2)
 * body: 0040c82d-0040c85e
 */

undefined4 * __thiscall FUN_0040c82d(void *this,uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = (param_1 >> 4) % *(uint *)((int)this + 8);
  *param_2 = uVar2;
  if (*(int *)((int)this + 4) != 0) {
    for (puVar1 = *(undefined4 **)(*(int *)((int)this + 4) + uVar2 * 4); puVar1 != (undefined4 *)0x0
        ; puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[1] == param_1) {
        return puVar1;
      }
    }
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_0040c85f @ 0040c85f ==== 
 * signature: undefined4 __thiscall FUN_0040c85f(void * this, uint param_1)
 * body: 0040c85f-0040c891
 */

undefined4 __thiscall FUN_0040c85f(void *this,uint param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)((int)this + 4) != 0) {
    for (puVar1 = *(undefined4 **)
                   (*(int *)((int)this + 4) + ((param_1 >> 4) % *(uint *)((int)this + 8)) * 4);
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[1] == param_1) {
        return puVar1[2];
      }
    }
  }
  return 0;
}



/* ==== FUN_0040c892 @ 0040c892 ==== 
 * signature: undefined4 * __thiscall FUN_0040c892(void * this, uint param_1)
 * body: 0040c892-0040c8e1
 */

undefined4 * __thiscall FUN_0040c892(void *this,uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = param_1;
  puVar2 = FUN_0040c82d(this,param_1,&param_1);
  if (puVar2 == (undefined4 *)0x0) {
    if (*(int *)((int)this + 4) == 0) {
      FUN_0040c996(this,*(int *)((int)this + 8),1);
    }
    puVar2 = (undefined4 *)FUN_0040c7ca((int)this);
    puVar2[1] = uVar1;
    *puVar2 = *(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4);
    *(undefined4 **)(*(int *)((int)this + 4) + param_1 * 4) = puVar2;
  }
  return puVar2 + 2;
}



/* ==== FUN_0040c8e2 @ 0040c8e2 ==== 
 * signature: undefined4 __thiscall FUN_0040c8e2(void * this, uint param_1)
 * body: 0040c8e2-0040c923
 */

undefined4 __thiscall FUN_0040c8e2(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)((int)this + 4);
  if (iVar1 != 0) {
    uVar4 = (param_1 >> 4) % *(uint *)((int)this + 8);
    puVar2 = *(undefined4 **)(iVar1 + uVar4 * 4);
    puVar5 = (undefined4 *)(iVar1 + uVar4 * 4);
    while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
      if (puVar3[1] == param_1) {
        *puVar5 = *puVar3;
        FUN_0040c814(this,puVar3);
        return 1;
      }
      puVar5 = puVar3;
      puVar2 = (undefined4 *)*puVar3;
    }
  }
  return 0;
}



/* ==== FUN_0040c924 @ 0040c924 ==== 
 * signature: undefined __thiscall FUN_0040c924(void * this, int * param_1, int * param_2, int * param_3)
 * body: 0040c924-0040c995
 */

void __thiscall FUN_0040c924(void *this,int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0xffffffff) {
    uVar4 = 0;
    if (*(uint *)((int)this + 8) != 0) {
      piVar1 = *(int **)((int)this + 4);
      do {
        piVar3 = (int *)*piVar1;
        if (piVar3 != (int *)0x0) break;
        uVar4 = uVar4 + 1;
        piVar1 = piVar1 + 1;
      } while (uVar4 < *(uint *)((int)this + 8));
    }
  }
  iVar5 = *piVar3;
  if (iVar5 == 0) {
    uVar4 = *(uint *)((int)this + 8);
    uVar2 = ((uint)piVar3[1] >> 4) % uVar4 + 1;
    if (uVar2 < uVar4) {
      piVar1 = (int *)(*(int *)((int)this + 4) + uVar2 * 4);
      do {
        iVar5 = *piVar1;
        if (iVar5 != 0) break;
        uVar2 = uVar2 + 1;
        piVar1 = piVar1 + 1;
      } while (uVar2 < uVar4);
    }
  }
  *param_1 = iVar5;
  *param_2 = piVar3[1];
  *param_3 = piVar3[2];
  return;
}



/* ==== FUN_0040c996 @ 0040c996 ==== 
 * signature: undefined __thiscall FUN_0040c996(void * this, int param_1, int param_2)
 * body: 0040c996-0040c9db
 */

void __thiscall FUN_0040c996(void *this,int param_1,int param_2)

{
  void *_Dst;
  
  if (*(undefined **)((int)this + 4) != (undefined *)0x0) {
    FUN_0040e1b5(*(undefined **)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
  }
  if (param_2 != 0) {
    _Dst = (void *)FUN_0040e179(param_1 << 2);
    *(void **)((int)this + 4) = _Dst;
    _memset(_Dst,0,param_1 << 2);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}



/* ==== FUN_0040c9dc @ 0040c9dc ==== 
 * signature: undefined4 * __fastcall FUN_0040c9dc(int param_1)
 * body: 0040c9dc-0040ca3b
 */

undefined4 * __fastcall FUN_0040c9dc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined **ppuVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar2 = FUN_0040c5a6((undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),0x10);
    iVar5 = *(int *)(param_1 + 0x18);
    puVar3 = (undefined4 *)(iVar5 * 0x10 + -0xc + iVar2);
    if (-1 < iVar5 + -1) {
      do {
        *puVar3 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 **)(param_1 + 0x10) = puVar3;
        puVar3 = puVar3 + -4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  uVar6 = 4;
  uVar1 = *puVar3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  ppuVar4 = FUN_0040e1c0();
  FUN_00403570(puVar3 + 2,ppuVar4,uVar6);
  puVar3[3] = 0;
  return puVar3;
}



/* ==== FUN_0040ca3c @ 0040ca3c ==== 
 * signature: undefined4 * __thiscall FUN_0040ca3c(void * this, byte * param_1, uint * param_2)
 * body: 0040ca3c-0040ca95
 */

undefined4 * __thiscall FUN_0040ca3c(void *this,byte *param_1,uint *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  
  uVar2 = 0;
  bVar4 = *param_1;
  pbVar5 = param_1;
  while (bVar4 != 0) {
    uVar2 = uVar2 * 0x21 + (int)(char)bVar4;
    pbVar1 = pbVar5 + 1;
    pbVar5 = pbVar5 + 1;
    bVar4 = *pbVar1;
  }
  uVar2 = uVar2 % *(uint *)((int)this + 8);
  *param_2 = uVar2;
  if (*(int *)((int)this + 4) != 0) {
    for (puVar6 = *(undefined4 **)(*(int *)((int)this + 4) + uVar2 * 4); puVar6 != (undefined4 *)0x0
        ; puVar6 = (undefined4 *)*puVar6) {
      iVar3 = FUN_00403470((byte *)puVar6[2],param_1);
      if (iVar3 == 0) {
        return puVar6;
      }
    }
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_0040ca96 @ 0040ca96 ==== 
 * signature: bool __thiscall FUN_0040ca96(void * this, byte * param_1, undefined4 * param_2)
 * body: 0040ca96-0040cab7
 */

bool __thiscall FUN_0040ca96(void *this,byte *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0040ca3c(this,param_1,(uint *)&param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *param_2 = puVar1[3];
  }
  return puVar1 != (undefined4 *)0x0;
}



/* ==== FUN_0040cab8 @ 0040cab8 ==== 
 * signature: bool __thiscall FUN_0040cab8(void * this, byte * param_1, undefined4 * param_2)
 * body: 0040cab8-0040cad9
 */

bool __thiscall FUN_0040cab8(void *this,byte *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0040ca3c(this,param_1,(uint *)&param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *param_2 = puVar1[2];
  }
  return puVar1 != (undefined4 *)0x0;
}



/* ==== FUN_0040cada @ 0040cada ==== 
 * signature: undefined4 * __thiscall FUN_0040cada(void * this, byte * param_1)
 * body: 0040cada-0040cb3b
 */

undefined4 * __thiscall FUN_0040cada(void *this,byte *param_1)

{
  undefined4 *puVar1;
  void *local_8;
  
  local_8 = this;
  puVar1 = FUN_0040ca3c(this,param_1,(uint *)&local_8);
  if (puVar1 == (undefined4 *)0x0) {
    if (*(int *)((int)this + 4) == 0) {
      FUN_0040c996(this,*(int *)((int)this + 8),1);
    }
    puVar1 = FUN_0040c9dc((int)this);
    puVar1[1] = local_8;
    FUN_0040e3b6(puVar1 + 2,(LPCSTR)param_1);
    *puVar1 = *(undefined4 *)(*(int *)((int)this + 4) + (int)local_8 * 4);
    *(undefined4 **)(*(int *)((int)this + 4) + (int)local_8 * 4) = puVar1;
  }
  return puVar1 + 3;
}



/* ==== FUN_0040cb3c @ 0040cb3c ==== 
 * signature: undefined FUN_0040cb3c(void)
 * body: 0040cb3c-0040cb41
 */

undefined ** FUN_0040cb3c(void)

{
  return &PTR_DAT_0041ae68;
}



/* ==== FUN_0040cb42 @ 0040cb42 ==== 
 * signature: undefined __fastcall FUN_0040cb42(int * param_1)
 * body: 0040cb42-0040cb63
 */

void __fastcall FUN_0040cb42(int *param_1)

{
  int iVar1;
  
  if (param_1[7] == 0) {
    iVar1 = FUN_00414302();
    if (iVar1 != 0) {
      AfxPostQuitMessage(0);
    }
  }
  FUN_0040d628(param_1);
  return;
}



/* ==== FUN_0040cb64 @ 0040cb64 ==== 
 * signature: undefined __thiscall FUN_0040cb64(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040cb64-0040cb9a
 */

void __thiscall FUN_0040cb64(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00401f7c();
  *(undefined4 *)((int)this + 0x84) = 0;
  PostMessageA((HWND)piVar1[7],0x36a,0,0);
  (**(code **)(*piVar1 + 0x74))(param_1,param_2);
  return;
}



/* ==== FUN_0040cb9b @ 0040cb9b ==== 
 * signature: undefined FUN_0040cb9b(void)
 * body: 0040cb9b-0040cc11
 */

long FUN_0040cb9b(CException *param_1,tagMSG *param_2)

{
  UINT UVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  UVar1 = param_2->message;
  if ((UVar1 == 1) || (UVar1 == 0xf)) {
    lVar3 = AfxInternalProcessWndProcException(param_1,param_2);
  }
  else {
    lVar3 = 0;
    uVar4 = 0xf108;
    if (UVar1 == 0x111) {
      if (param_2->lParam == 0) {
        uVar4 = 0xf109;
      }
      lVar3 = 1;
    }
    iVar2 = FUN_004114fa(param_1,0x41bf50);
    if (iVar2 == 0) {
      iVar2 = FUN_004114fa(param_1,0x41bbc8);
      if (iVar2 != 0) {
        return lVar3;
      }
      iVar2 = *(int *)param_1;
      uVar5 = 0x10;
    }
    else {
      iVar2 = *(int *)param_1;
      uVar5 = 0x1030;
    }
    (**(code **)(iVar2 + 0x18))(uVar5,uVar4);
  }
  return lVar3;
}



/* ==== FUN_0040cc12 @ 0040cc12 ==== 
 * signature: bool __thiscall FUN_0040cc12(void * this, int param_1)
 * body: 0040cc12-0040cc77
 */

bool __thiscall FUN_0040cc12(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1;
  if (param_1 < 1) {
    FUN_0040d706(this,param_1);
    param_1 = 0;
    if (*(int **)((int)this + 0x80) != (int *)0x0) {
      param_1 = (**(code **)(**(int **)((int)this + 0x80) + 0x18))();
    }
    while (param_1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x80) + 0x1c))(&param_1);
      (**(code **)(*piVar2 + 0x90))();
    }
  }
  else if (param_1 == 1) {
    FUN_0040d706(this,1);
  }
  return iVar1 < 1;
}



/* ==== FUN_0040cc78 @ 0040cc78 ==== 
 * signature: undefined __thiscall FUN_0040cc78(void * this, LPSTR param_1)
 * body: 0040cc78-0040cd24
 */

void __thiscall FUN_0040cc78(void *this,LPSTR param_1)

{
  LPVOID pvVar1;
  int iVar2;
  BOOL BVar3;
  SIZE_T dwBytes;
  HGLOBAL hMem;
  PDEVMODEA pDevModeOutput;
  LONG LVar4;
  void *local_8;
  
  if (*(HGLOBAL *)((int)this + 0x98) != (HGLOBAL)0x0) {
    local_8 = this;
    pvVar1 = GlobalLock(*(HGLOBAL *)((int)this + 0x98));
    iVar2 = lstrcmpA((LPCSTR)((uint)*(ushort *)((int)pvVar1 + 2) + (int)pvVar1),param_1);
    if (iVar2 == 0) {
      BVar3 = OpenPrinterA(param_1,&local_8,(LPPRINTER_DEFAULTSA)0x0);
      if (BVar3 != 0) {
        if (*(HGLOBAL *)((int)this + 0x94) != (HGLOBAL)0x0) {
          FUN_00412a3c(*(HGLOBAL *)((int)this + 0x94));
        }
        dwBytes = DocumentPropertiesA((HWND)0x0,local_8,param_1,(PDEVMODEA)0x0,(PDEVMODEA)0x0,0);
        hMem = GlobalAlloc(0x42,dwBytes);
        *(HGLOBAL *)((int)this + 0x94) = hMem;
        pDevModeOutput = GlobalLock(hMem);
        LVar4 = DocumentPropertiesA((HWND)0x0,local_8,param_1,pDevModeOutput,(PDEVMODEA)0x0,2);
        if (LVar4 != 1) {
          FUN_00412a3c(*(HGLOBAL *)((int)this + 0x94));
          *(undefined4 *)((int)this + 0x94) = 0;
        }
        ClosePrinter(local_8);
      }
    }
  }
  return;
}



/* ==== FUN_0040cd25 @ 0040cd25 ==== 
 * signature: undefined FUN_0040cd25(void)
 * body: 0040cd25-0040cd5e
 */

undefined4 FUN_0040cd25(uint param_1,int param_2)

{
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_2 == 0x110) {
    pvVar1 = (void *)FUN_0040e9a7(param_1);
    piVar2 = FUN_0041150c(0x41b0a0,pvVar1);
    if (piVar2 == (int *)0x0) {
      uVar3 = 1;
    }
    else {
      uVar3 = (**(code **)(*piVar2 + 0xc4))();
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_0040cd5f @ 0040cd5f ==== 
 * signature: undefined FUN_0040cd5f(void)
 * body: 0040cd5f-0040cd64
 */

undefined ** FUN_0040cd5f(void)

{
  return &PTR_PTR_0041afc0;
}



/* ==== FUN_0040cd65 @ 0040cd65 ==== 
 * signature: undefined FUN_0040cd65(void)
 * body: 0040cd65-0040cdfd
 */

undefined4 __thiscall FUN_0040cd65(CWnd *param_1,LPMSG param_2)

{
  bool bVar1;
  int iVar2;
  CWnd *pCVar3;
  uint uVar4;
  undefined3 extraout_var;
  HWND hWnd;
  BOOL BVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_0040f310(param_1,param_2);
  if (iVar2 == 0) {
    pCVar3 = FUN_0040ffea(param_1);
    if ((pCVar3 != (CWnd *)0x0) && (*(int *)(pCVar3 + 0x50) != 0)) {
      return 0;
    }
    if ((((param_2->message != 0x100) ||
         (((param_2->wParam != 0x1b && (param_2->wParam != 3)) ||
          (uVar4 = GetWindowLongA(param_2->hwnd,-0x10), (uVar4 & 4) == 0)))) ||
        (bVar1 = FUN_004128b4(param_2->hwnd,"Edit"), CONCAT31(extraout_var,bVar1) == 0)) ||
       ((hWnd = GetDlgItem(*(HWND *)(param_1 + 0x1c),2), hWnd != (HWND)0x0 &&
        (BVar5 = IsWindowEnabled(hWnd), BVar5 == 0)))) {
      uVar6 = FUN_00410edb(param_1,param_2);
      return uVar6;
    }
    SendMessageA(*(HWND *)(param_1 + 0x1c),0x111,2,0);
  }
  return 1;
}



/* ==== FUN_0040cdfe @ 0040cdfe ==== 
 * signature: undefined4 __thiscall FUN_0040cdfe(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0040cdfe-0040ce82
 */

undefined4 __thiscall
FUN_0040cdfe(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  CWnd *pCVar2;
  int iVar3;
  CWinThread *pCVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_0040dc50(this,param_1,param_2,param_3,param_4);
  if (uVar1 == 0) {
    if ((((param_2 == 0) || (param_2 == 0xffffffff)) && (((uint)param_1 & 0x8000) != 0)) &&
       (param_1 < (undefined4 *)0xf000)) {
      GetParent(*(HWND *)((int)this + 0x1c));
      pCVar2 = FUN_0040e97f();
      if (pCVar2 != (CWnd *)0x0) {
        iVar3 = (**(code **)(*(int *)pCVar2 + 0x14))(param_1,param_2,param_3,param_4);
        if (iVar3 != 0) goto LAB_0040ce75;
      }
      pCVar4 = AfxGetThread();
      if (pCVar4 != (CWinThread *)0x0) {
        iVar3 = (**(code **)(*(int *)pCVar4 + 0x14))(param_1,param_2,param_3,param_4);
        if (iVar3 != 0) goto LAB_0040ce75;
      }
    }
    uVar5 = 0;
  }
  else {
LAB_0040ce75:
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== FUN_0040ce83 @ 0040ce83 ==== 
 * signature: CDialog * __thiscall FUN_0040ce83(void * this, byte param_1)
 * body: 0040ce83-0040ce9e
 */

CDialog * __thiscall FUN_0040ce83(void *this,byte param_1)

{
  CDialog::~CDialog(this);
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== CDialog::~CDialog @ 0040ce9f ==== 
 * signature: void __thiscall ~CDialog(CDialog * this)
 * body: 0040ce9f-0040cedc
 * note: Library Function - Single Match  public: virtual __thiscall CDialog::~CDialog(void)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CDialog::~CDialog(void)
   
   Library: Visual Studio 2003 Release */

void __thiscall CDialog::~CDialog(CDialog *this)

{
  CWnd *this_00;
  int unaff_EBP;
  
  FUN_00403330();
  *(CWnd **)(unaff_EBP + -0x10) = this_00;
  *(undefined ***)this_00 = &PTR_FUN_0041b0cc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this_00 + 0x1c) != 0) {
    FUN_0040f278((int)this_00);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this_00);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_0040cedd @ 0040cedd ==== 
 * signature: bool __stdcall FUN_0040cedd(void)
 * body: 0040cedd-0040d064
 */

bool FUN_0040cedd(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  HWND pHVar5;
  int *extraout_ECX;
  int unaff_EBP;
  bool bVar6;
  
  FUN_00403330();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc0;
  *(int **)(unaff_EBP + -0x24) = extraout_ECX;
  if (*(int *)(unaff_EBP + 0x10) == 0) {
    iVar2 = FUN_00416f09();
    *(undefined4 *)(unaff_EBP + 0x10) = *(undefined4 *)(iVar2 + 8);
  }
  iVar2 = FUN_00416f09();
  piVar1 = *(int **)(iVar2 + 0x1038);
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(int **)(unaff_EBP + -0x28) = piVar1;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = FUN_00416f09();
  if ((*(byte *)(iVar2 + 0x18) & 0x10) == 0) {
    FUN_00411095(0x10);
  }
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*extraout_ECX + 0xbc))(unaff_EBP + -0x34);
    if (iVar2 == 0) goto LAB_0040d0ea;
    uVar3 = (**(code **)(*piVar1 + 0x10))(unaff_EBP + -0x34,*(undefined4 *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + 8) = uVar3;
  }
  if (*(int *)(unaff_EBP + 8) == 0) {
LAB_0040d0ea:
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return false;
  }
  FUN_0040e1c6((undefined4 *)(unaff_EBP + -0x1c));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  iVar2 = FUN_00411811(*(uint **)(unaff_EBP + 8),(void *)(unaff_EBP + -0x1c),
                       (undefined2 *)(unaff_EBP + -0x18));
  bVar6 = iVar2 == 0;
  if (!bVar6) {
    iVar2 = GetSystemMetrics(0x2a);
    if (iVar2 != 0) {
      iVar2 = FUN_00403470(*(byte **)(unaff_EBP + -0x1c),(byte *)"MS Sans Serif");
      if (iVar2 != 0) {
        iVar2 = FUN_00403470(*(byte **)(unaff_EBP + -0x1c),&DAT_0041b1a4);
        if (iVar2 != 0) {
          bVar6 = false;
          goto LAB_0040cfe0;
        }
      }
      bVar6 = true;
      if (*(short *)(unaff_EBP + -0x18) == 8) {
        *(undefined4 *)(unaff_EBP + -0x18) = 0;
      }
    }
LAB_0040cfe0:
    if (!bVar6) goto LAB_0040d015;
  }
  FUN_00411661((void *)(unaff_EBP + -0x40),*(uint **)(unaff_EBP + 8));
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00411997((short)*(undefined4 *)(unaff_EBP + -0x18));
  uVar3 = FUN_004116fe((undefined4 *)(unaff_EBP + -0x40));
  *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_004116f0((undefined4 *)(unaff_EBP + -0x40));
LAB_0040d015:
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    pvVar4 = GlobalLock(*(HGLOBAL *)(unaff_EBP + -0x14));
    *(LPVOID *)(unaff_EBP + 8) = pvVar4;
  }
  extraout_ECX[0xb] = -1;
  extraout_ECX[9] = extraout_ECX[9] | 0x10;
  FUN_0040eee4((int)extraout_ECX);
  if (*(int *)(unaff_EBP + 0xc) == 0) {
    pHVar5 = (HWND)0x0;
  }
  else {
    pHVar5 = *(HWND *)(*(int *)(unaff_EBP + 0xc) + 0x1c);
  }
  pHVar5 = CreateDialogIndirectParamA
                     (*(HINSTANCE *)(unaff_EBP + 0x10),*(LPCDLGTEMPLATEA *)(unaff_EBP + 8),pHVar5,
                      FUN_0040cd25,0);
  *(HWND *)(unaff_EBP + -0x20) = pHVar5;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0040e311((int *)(unaff_EBP + -0x1c));
  bVar6 = FUN_0040d07f();
  return bVar6;
}



/* ==== Catch@0040d065 @ 0040d065 ==== 
 * signature: undefined * __stdcall Catch@0040d065(void)
 * body: 0040d065-0040d079
 */

undefined * Catch_0040d065(void)

{
  int unaff_EBP;
  
  FUN_004115d9(*(int **)(unaff_EBP + -0x2c));
  *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x2c) = 0xffffffff;
  return &DAT_0040d07a;
}



/* ==== FUN_0040d07f @ 0040d07f ==== 
 * signature: bool __stdcall FUN_0040d07f(void)
 * body: 0040d07f-0040d0fa
 */

bool FUN_0040d07f(void)

{
  int iVar1;
  HWND unaff_EBX;
  int unaff_EBP;
  HWND hWnd;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(HWND *)(unaff_EBP + -0x28) != unaff_EBX) {
    (**(code **)((*(HWND *)(unaff_EBP + -0x28))->unused + 0x14))(unaff_EBP + -0x34);
    if (*(HWND *)(unaff_EBP + -0x20) != unaff_EBX) {
      (**(code **)(*unaff_EDI + 0xbc))();
    }
  }
  iVar1 = FUN_0040ef30();
  if (iVar1 == 0) {
    (**(code **)(*unaff_EDI + 0xac))();
  }
  hWnd = *(HWND *)(unaff_EBP + -0x20);
  if ((hWnd != unaff_EBX) && ((*(byte *)(unaff_EDI + 9) & 0x10) == 0)) {
    DestroyWindow(hWnd);
    hWnd = (HWND)0x0;
  }
  if (*(HWND *)(unaff_EBP + -0x14) != unaff_EBX) {
    GlobalUnlock(*(HGLOBAL *)(unaff_EBP + -0x14));
    GlobalFree(*(HGLOBAL *)(unaff_EBP + -0x14));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return hWnd != unaff_EBX;
}



/* ==== FUN_0040d0fb @ 0040d0fb ==== 
 * signature: undefined FUN_0040d0fb(void)
 * body: 0040d0fb-0040d107
 */

undefined4 __thiscall FUN_0040d0fb(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return 1;
}



/* ==== FUN_0040d108 @ 0040d108 ==== 
 * signature: undefined4 * __thiscall FUN_0040d108(void * this, uint param_1, undefined4 param_2)
 * body: 0040d108-0040d140
 */

undefined4 * __thiscall FUN_0040d108(void *this,uint param_1,undefined4 param_2)

{
  FUN_0040e62e(this);
  *(undefined ***)this = &PTR_FUN_0041b0cc;
  _memset((uint *)((int)this + 0x3c),0,0x20);
  *(undefined4 *)((int)this + 0x50) = param_2;
  *(uint *)((int)this + 0x3c) = param_1;
  *(uint *)((int)this + 0x40) = param_1 & 0xffff;
  return this;
}



/* ==== FUN_0040d141 @ 0040d141 ==== 
 * signature: undefined4 __fastcall FUN_0040d141(int param_1)
 * body: 0040d141-0040d177
 */

undefined4 __fastcall FUN_0040d141(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00416f09();
  FUN_00413bb3(0);
  iVar1 = FUN_0041002e(*(int *)(param_1 + 0x50),(undefined4 *)(param_1 + 0x54));
  FUN_0040eee4(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  }
  return uVar2;
}



/* ==== FUN_0040d178 @ 0040d178 ==== 
 * signature: undefined __fastcall FUN_0040d178(int param_1)
 * body: 0040d178-0040d1b5
 */

void __fastcall FUN_0040d178(int param_1)

{
  BOOL BVar1;
  
  FUN_0040ef30();
  FUN_0040e9fc(param_1);
  BVar1 = IsWindow(*(HWND *)(param_1 + 0x54));
  if (BVar1 != 0) {
    EnableWindow(*(HWND *)(param_1 + 0x54),1);
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_00416f09();
  FUN_00413bb3(1);
  return;
}



/* ==== FUN_0040d1b6 @ 0040d1b6 ==== 
 * signature: int __stdcall FUN_0040d1b6(void)
 * body: 0040d1b6-0040d2b5
 */

int FUN_0040d1b6(void)

{
  bool bVar1;
  int iVar2;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar3;
  HWND hWnd;
  BOOL BVar4;
  CWnd *pCVar5;
  undefined3 extraout_var;
  uint uVar6;
  HWND pHVar7;
  int *this;
  byte bVar8;
  HMODULE hModule;
  int unaff_EBP;
  undefined4 uVar9;
  
  FUN_00403330();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffdc;
  *(int **)(unaff_EBP + -0x18) = this;
  hResData = (HGLOBAL)this[0x11];
  *(int *)(unaff_EBP + -0x14) = this[0x12];
  iVar2 = FUN_00416f09();
  hModule = *(HMODULE *)(iVar2 + 0xc);
  if (this[0x10] != 0) {
    iVar2 = FUN_00416f09();
    hModule = *(HMODULE *)(iVar2 + 0xc);
    hResInfo = FindResourceA(hModule,(LPCSTR)this[0x10],(LPCSTR)0x5);
    hResData = LoadResource(hModule,hResInfo);
  }
  if (hResData != (HGLOBAL)0x0) {
    pvVar3 = LockResource(hResData);
    *(LPVOID *)(unaff_EBP + -0x14) = pvVar3;
  }
  if (*(int *)(unaff_EBP + -0x14) == 0) {
    iVar2 = -1;
  }
  else {
    hWnd = (HWND)FUN_0040d141((int)this);
    *(HWND *)(unaff_EBP + -0x20) = hWnd;
    FUN_0040ef30();
    FUN_0040e97f();
    *(undefined4 *)(unaff_EBP + -0x1c) = 0;
    if (hWnd != (HWND)0x0) {
      BVar4 = IsWindowEnabled(hWnd);
      if (BVar4 != 0) {
        EnableWindow(hWnd,0);
        *(undefined4 *)(unaff_EBP + -0x1c) = 1;
      }
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_0040eee4((int)this);
    pCVar5 = FUN_0040e97f();
    uVar9 = *(undefined4 *)(unaff_EBP + -0x14);
    bVar1 = FUN_0040cedd();
    if (CONCAT31(extraout_var,bVar1) != 0) {
      if ((*(byte *)(this + 9) & 0x10) != 0) {
        bVar8 = 4;
        uVar6 = FUN_00411317((int)this);
        if ((uVar6 & 0x100) != 0) {
          bVar8 = 5;
        }
        FUN_00410f0b(this,bVar8);
      }
      if (this[7] != 0) {
        FUN_004113a6(this,0,0,0,0,0,0x97);
      }
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (*(int *)(unaff_EBP + -0x1c) != 0) {
      EnableWindow(hWnd,1);
    }
    if (hWnd != (HWND)0x0) {
      pHVar7 = GetActiveWindow();
      if (pHVar7 == (HWND)this[7]) {
        SetActiveWindow(hWnd);
      }
    }
    (**(code **)(*this + 0x60))(uVar9,pCVar5,hModule);
    FUN_0040d178((int)this);
    iVar2 = this[0xb];
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



/* ==== Catch@0040d2b6 @ 0040d2b6 ==== 
 * signature: undefined1 * __stdcall Catch@0040d2b6(void)
 * body: 0040d2b6-0040d2ca
 */

undefined1 * Catch_0040d2b6(void)

{
  int unaff_EBP;
  
  FUN_004115d9(*(int **)(unaff_EBP + -0x24));
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0x2c) = 0xffffffff;
  return FUN_0040d2cb;
}



/* ==== FUN_0040d2cb @ 0040d2cb ==== 
 * signature: undefined FUN_0040d2cb(void)
 * body: 0040d2cb-0040d31a
 */

int FUN_0040d2cb(void)

{
  int *piVar1;
  HWND hWnd;
  HWND pHVar2;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x18);
  hWnd = *(HWND *)(unaff_EBP + -0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    EnableWindow(hWnd,1);
  }
  if (hWnd != (HWND)0x0) {
    pHVar2 = GetActiveWindow();
    if (pHVar2 == (HWND)piVar1[7]) {
      SetActiveWindow(hWnd);
    }
  }
  (**(code **)(*piVar1 + 0x60))();
  FUN_0040d178((int)piVar1);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar1[0xb];
}



/* ==== FUN_0040d31b @ 0040d31b ==== 
 * signature: undefined __thiscall FUN_0040d31b(void * this, INT_PTR param_1)
 * body: 0040d31b-0040d33d
 */

void __thiscall FUN_0040d31b(void *this,INT_PTR param_1)

{
  if ((*(byte *)((int)this + 0x24) & 0x18) != 0) {
    (**(code **)(*(int *)this + 0x7c))(param_1);
  }
  EndDialog(*(HWND *)((int)this + 0x1c),param_1);
  return;
}



/* ==== FUN_0040d362 @ 0040d362 ==== 
 * signature: undefined FUN_0040d362(void)
 * body: 0040d362-0040d362
 */

void FUN_0040d362(void)

{
  return;
}



/* ==== FUN_0040d363 @ 0040d363 ==== 
 * signature: int __fastcall FUN_0040d363(int * param_1)
 * body: 0040d363-0040d3ea
 */

int __fastcall FUN_0040d363(int *param_1)

{
  int *piVar1;
  int iVar2;
  CWnd *pCVar3;
  
  (**(code **)(*param_1 + 0xd4))();
  iVar2 = FUN_00416f09();
  piVar1 = *(int **)(iVar2 + 0x1038);
  if ((piVar1 != (int *)0x0) && (iVar2 = param_1[0x16], iVar2 != 0)) {
    if (param_1[0x13] == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x20))(param_1,param_1[0x10],iVar2);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x1c))(param_1,param_1[0x13],iVar2);
    }
    if (iVar2 == 0) {
      FUN_0040d31b(param_1,-1);
      return 0;
    }
  }
  iVar2 = FUN_0040e8d4(param_1);
  if ((iVar2 != 0) && ((*(byte *)((int)param_1 + 0x25) & 1) != 0)) {
    GetNextDlgTabItem((HWND)param_1[7],(HWND)0x0,0);
    pCVar3 = FUN_0040e97f();
    if (pCVar3 != (CWnd *)0x0) {
      FUN_0041145e((int)pCVar3);
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* ==== FUN_0040d3eb @ 0040d3eb ==== 
 * signature: undefined4 __stdcall FUN_0040d3eb(void)
 * body: 0040d3eb-0040d43e
 */

undefined4 FUN_0040d3eb(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_c [8];
  
  iVar1 = FUN_00416f09();
  uVar3 = 0;
  if (*(int *)(iVar1 + 4) != 0) {
    piVar2 = (int *)FUN_00401f7c();
    if ((piVar2 != (int *)0x0) &&
       (iVar1 = (**(code **)(*piVar2 + 0x14))(0xe146,0,0,local_c), iVar1 != 0)) {
      return 1;
    }
    iVar1 = FUN_00416f09();
    uVar3 = (**(code **)(**(int **)(iVar1 + 4) + 0x14))(0xe146,0,0,local_c);
  }
  return uVar3;
}



/* ==== FUN_0040d43f @ 0040d43f ==== 
 * signature: undefined4 __fastcall FUN_0040d43f(void * param_1)
 * body: 0040d43f-0040d4a3
 */

undefined4 __fastcall FUN_0040d43f(void *param_1)

{
  ushort *puVar1;
  int iVar2;
  void *this;
  
  if (*(ushort **)((int)param_1 + 0x4c) == (ushort *)0x0) {
    puVar1 = FUN_00410e01(param_1,*(LPCSTR *)((int)param_1 + 0x40));
  }
  else {
    puVar1 = FUN_00410e51(param_1,*(ushort **)((int)param_1 + 0x4c));
  }
  if (puVar1 != (ushort *)0x0) {
    iVar2 = FUN_00410bce();
    if (iVar2 != 0) {
      this = (void *)FUN_0041128c(param_1,0xe146);
      if (this != (void *)0x0) {
        iVar2 = FUN_0040d3eb();
        FUN_004113f5(this,-(uint)(iVar2 != 0) & 5);
      }
      return 1;
    }
  }
  FUN_0040d31b(param_1,-1);
  return 0;
}



/* ==== FUN_0040d4a4 @ 0040d4a4 ==== 
 * signature: undefined __fastcall FUN_0040d4a4(void * param_1)
 * body: 0040d4a4-0040d4bc
 */

void __fastcall FUN_0040d4a4(void *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00410bce();
  if (iVar1 != 0) {
    FUN_0040d31b(param_1,1);
  }
  return;
}



/* ==== FUN_0040d4bd @ 0040d4bd ==== 
 * signature: undefined FUN_0040d4bd(void)
 * body: 0040d4bd-0040d4c4
 */

void __fastcall FUN_0040d4bd(void *param_1)

{
  FUN_0040d31b(param_1,2);
  return;
}



/* ==== FUN_0040d4c5 @ 0040d4c5 ==== 
 * signature: undefined4 __fastcall FUN_0040d4c5(int param_1)
 * body: 0040d4c5-0040d540
 */

undefined4 __fastcall FUN_0040d4c5(int param_1)

{
  short sVar1;
  HMODULE hModule;
  int iVar2;
  HRSRC hResInfo;
  HGLOBAL hResData;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  
  puVar3 = *(uint **)(param_1 + 0x48);
  hResData = *(HGLOBAL *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar2 = FUN_00416f09();
    hModule = *(HMODULE *)(iVar2 + 0xc);
    hResInfo = FindResourceA(hModule,*(LPCSTR *)(param_1 + 0x40),(LPCSTR)0x5);
    hResData = LoadResource(hModule,hResInfo);
  }
  if (hResData != (HGLOBAL)0x0) {
    puVar3 = LockResource(hResData);
  }
  uVar4 = 1;
  if (puVar3 != (uint *)0x0) {
    uVar5 = *puVar3;
    if (*(short *)((int)puVar3 + 2) == -1) {
      uVar5 = puVar3[3];
      sVar1 = *(short *)((int)puVar3 + 0x12);
      sVar6 = (short)puVar3[5];
    }
    else {
      sVar1 = *(short *)((int)puVar3 + 10);
      sVar6 = (short)puVar3[3];
    }
    if ((((uVar5 & 0x1801) == 0) && (sVar1 == 0)) && (sVar6 == 0)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}



/* ==== AfxGetThread @ 0040d5a2 ==== 
 * signature: CWinThread * __stdcall AfxGetThread(void)
 * body: 0040d5a2-0040d5b6
 * note: Library Function - Single Match  class CWinThread * __stdcall AfxGetThread(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CWinThread * __stdcall AfxGetThread(void)
   
   Library: Visual Studio 1998 Release */

CWinThread * AfxGetThread(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  int iVar2;
  CWinThread *pCVar3;
  
  pAVar1 = AfxGetModuleThreadState();
  pCVar3 = *(CWinThread **)(pAVar1 + 4);
  if (pCVar3 == (CWinThread *)0x0) {
    iVar2 = FUN_00416f09();
    pCVar3 = *(CWinThread **)(iVar2 + 4);
  }
  return pCVar3;
}



/* ==== FUN_0040d5b7 @ 0040d5b7 ==== 
 * signature: undefined __stdcall FUN_0040d5b7(void)
 * body: 0040d5b7-0040d615
 */

void FUN_0040d5b7(void)

{
  int iVar1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  int iVar3;
  code *pcVar4;
  
  iVar1 = FUN_00416f09();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_00416c1d();
    dwThreadId = GetCurrentThreadId();
    pHVar2 = SetWindowsHookExA(-1,FUN_0040d994,(HINSTANCE)0x0,dwThreadId);
    pcVar4 = FUN_004168f6;
    *(HHOOK *)(iVar1 + 0x30) = pHVar2;
    iVar1 = FUN_004174aa();
    if (*(int *)(iVar1 + 0x14) != 0) {
      iVar3 = FUN_00416f09();
      (**(code **)(iVar1 + 0x14))(*(undefined4 *)(iVar3 + 8),pcVar4);
    }
    FUN_00417415(&DAT_00426d28,FUN_0041690b);
  }
  return;
}



/* ==== FUN_0040d616 @ 0040d616 ==== 
 * signature: undefined FUN_0040d616(void)
 * body: 0040d616-0040d627
 */

void __fastcall FUN_0040d616(int *param_1)

{
  if ((param_1[9] != 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_0040d628 @ 0040d628 ==== 
 * signature: undefined __fastcall FUN_0040d628(int * param_1)
 * body: 0040d628-0040d6a6
 */

void __fastcall FUN_0040d628(int *param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  bVar1 = true;
  local_4 = 0;
  do {
    if (bVar1) {
      do {
        BVar2 = PeekMessageA((LPMSG)(param_1 + 0xc),(HWND)0x0,0,0,0);
        if (BVar2 != 0) break;
        iVar4 = local_4 + 1;
        iVar3 = (**(code **)(*param_1 + 0x68))(local_4);
        if (iVar3 == 0) {
          bVar1 = false;
        }
        local_4 = iVar4;
      } while (bVar1);
    }
    do {
      iVar4 = (**(code **)(*param_1 + 100))();
      if (iVar4 == 0) {
        (**(code **)(*param_1 + 0x70))();
        return;
      }
      iVar4 = (**(code **)(*param_1 + 0x6c))((LPMSG)(param_1 + 0xc));
      if (iVar4 != 0) {
        local_4 = 0;
        bVar1 = true;
      }
      BVar2 = PeekMessageA((LPMSG)(param_1 + 0xc),(HWND)0x0,0,0,0);
    } while (BVar2 != 0);
  } while( true );
}



/* ==== FUN_0040d6a7 @ 0040d6a7 ==== 
 * signature: undefined FUN_0040d6a7(void)
 * body: 0040d6a7-0040d701
 */

undefined4 __thiscall FUN_0040d6a7(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if ((iVar1 == 0x200) || (iVar1 == 0xa0)) {
    if ((*(int *)(param_1 + 0x5c) == *(int *)(param_2 + 0x14)) &&
       ((*(int *)(param_1 + 0x60) == *(int *)(param_2 + 0x18) && (iVar1 == *(int *)(param_1 + 100)))
       )) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 4);
  }
  else if ((iVar1 == 0xf) || (iVar1 == 0x118)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_0040d702 @ 0040d702 ==== 
 * signature: undefined FUN_0040d702(void)
 * body: 0040d702-0040d705
 */

undefined4 __fastcall FUN_0040d702(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



/* ==== FUN_0040d706 @ 0040d706 ==== 
 * signature: bool __thiscall FUN_0040d706(void * this, int param_1)
 * body: 0040d706-0040d810
 */

bool __thiscall FUN_0040d706(void *this,int param_1)

{
  void *pvVar1;
  BOOL BVar2;
  int iVar3;
  void *this_00;
  
  if (param_1 < 1) {
    pvVar1 = *(void **)((int)this + 0x1c);
    if ((pvVar1 != (void *)0x0) && (*(HWND *)((int)pvVar1 + 0x1c) != (HWND)0x0)) {
      BVar2 = IsWindowVisible(*(HWND *)((int)pvVar1 + 0x1c));
      if (BVar2 != 0) {
        FUN_0040e713();
        FUN_00410147(*(HWND *)((int)pvVar1 + 0x1c),0x363,1,0,1,1);
      }
    }
    iVar3 = FUN_00416f09();
    iVar3 = FUN_00417415((void *)(iVar3 + 0x1070),FUN_00416796);
    for (this_00 = *(void **)(iVar3 + 8); this_00 != (void *)0x0;
        this_00 = *(void **)((int)this_00 + 0x54)) {
      if ((*(int *)((int)this_00 + 0x1c) != 0) && (this_00 != pvVar1)) {
        if (*(int *)((int)this_00 + 0x88) == 0) {
          FUN_004113f5(this_00,0);
        }
        BVar2 = IsWindowVisible(*(HWND *)((int)this_00 + 0x1c));
        if ((BVar2 != 0) || (-1 < *(int *)((int)this_00 + 0x88))) {
          FUN_0040e713();
          FUN_00410147(*(HWND *)((int)this_00 + 0x1c),0x363,1,0,1,1);
        }
        if (0 < *(int *)((int)this_00 + 0x88)) {
          FUN_004113f5(this_00,*(int *)((int)this_00 + 0x88));
        }
        *(undefined4 *)((int)this_00 + 0x88) = 0xffffffff;
      }
    }
  }
  else {
    iVar3 = FUN_00416f09();
    iVar3 = FUN_00417415((void *)(iVar3 + 0x1070),FUN_00416796);
    if (*(int *)(iVar3 + 0x10) == 0) {
      FUN_00411d86();
      FUN_00411d8f(1);
    }
  }
  return param_1 < 0;
}



/* ==== FUN_0040d811 @ 0040d811 ==== 
 * signature: undefined4 __thiscall FUN_0040d811(void * this, int param_1)
 * body: 0040d811-0040d889
 */

undefined4 __thiscall FUN_0040d811(void *this,int param_1)

{
  undefined4 *puVar1;
  AFX_MSGMAP_ENTRY *pAVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)this + 0x30))();
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (*(uint *)(param_1 + 4) < 0xc000) {
      pAVar2 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)puVar1[1],*(uint *)(param_1 + 4),0,0);
      if (pAVar2 != (AFX_MSGMAP_ENTRY *)0x0) {
LAB_0040d84e:
        (**(code **)(pAVar2 + 0x14))(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
        return 1;
      }
    }
    else {
      pAVar2 = (AFX_MSGMAP_ENTRY *)puVar1[1];
      while (pAVar2 = AfxFindMessageEntry(pAVar2,0xc000,0,0), pAVar2 != (AFX_MSGMAP_ENTRY *)0x0) {
        if (**(int **)(pAVar2 + 0x10) == *(int *)(param_1 + 4)) goto LAB_0040d84e;
        pAVar2 = pAVar2 + 0x18;
      }
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



/* ==== FUN_0040d88a @ 0040d88a ==== 
 * signature: undefined FUN_0040d88a(void)
 * body: 0040d88a-0040d96e
 */

undefined4 __thiscall FUN_0040d88a(void *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  CWnd *pCVar5;
  int *piVar6;
  undefined4 uVar7;
  
  if ((*param_2 != 0) || (iVar2 = FUN_0040d811(param_1,(int)param_2), iVar2 == 0)) {
    uVar1 = param_2[1];
    if (((uVar1 < 0x100) || (0x108 < uVar1)) && ((uVar1 < 0x104 || (0x107 < uVar1)))) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    if (((((iVar2 != 0) || (uVar1 == 0x201)) || (uVar1 == 0x203)) ||
        (((uVar1 == 0x204 || (uVar1 == 0x206)) ||
         ((uVar1 == 0x207 || ((uVar1 == 0x209 || (uVar1 == 0xa1)))))))) ||
       ((uVar1 == 0xa3 ||
        ((((uVar1 == 0xa4 || (uVar1 == 0xa6)) || (uVar1 == 0xa7)) || (uVar1 == 0xa9)))))) {
      FUN_0040f32f(iVar2);
    }
    piVar3 = (int *)FUN_00401f7c();
    pHVar4 = (HWND)0x0;
    if (piVar3 != (int *)0x0) {
      pHVar4 = (HWND)piVar3[7];
    }
    iVar2 = FUN_0041059b(pHVar4,param_2);
    if (iVar2 == 0) {
      if (piVar3 != (int *)0x0) {
        pCVar5 = FUN_0040e97f();
        piVar6 = (int *)FUN_0040ffbe((int)pCVar5);
        if (piVar6 != piVar3) {
          uVar7 = (**(code **)(*piVar3 + 0x98))(param_2);
          return uVar7;
        }
      }
      return 0;
    }
  }
  return 1;
}



/* ==== AfxInternalProcessWndProcException @ 0040d96f ==== 
 * signature: long __stdcall AfxInternalProcessWndProcException(CException * param_1, tagMSG * param_2)
 * body: 0040d96f-0040d993
 * note: Library Function - Single Match  long __stdcall AfxInternalProcessWndProcException(class CException *,struct tagMSG const *)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    long __stdcall AfxInternalProcessWndProcException(class CException *,struct tagMSG const *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

long AfxInternalProcessWndProcException(CException *param_1,tagMSG *param_2)

{
  long lVar1;
  
  if (param_2->message == 1) {
    lVar1 = -1;
  }
  else {
    if (param_2->message == 0xf) {
      ValidateRect(param_2->hwnd,(RECT *)0x0);
    }
    lVar1 = 0;
  }
  return lVar1;
}



/* ==== FUN_0040d994 @ 0040d994 ==== 
 * signature: undefined FUN_0040d994(void)
 * body: 0040d994-0040d9eb
 */

void FUN_0040d994(int param_1,WPARAM param_2,LPARAM param_3)

{
  int iVar1;
  CWinThread *pCVar2;
  
  iVar1 = FUN_00416f09();
  if ((*(char *)(iVar1 + 0x14) == '\0') &&
     (((-1 < param_1 || (param_1 == 0x8001)) &&
      (pCVar2 = AfxGetThread(), pCVar2 != (CWinThread *)0x0)))) {
    (**(code **)(*(int *)pCVar2 + 0x78))(param_1,param_3);
    return;
  }
  iVar1 = FUN_00417415(&DAT_00426938,FUN_004168c2);
  CallNextHookEx(*(HHOOK *)(iVar1 + 0x30),param_1,param_2,param_3);
  return;
}



/* ==== FUN_0040d9ec @ 0040d9ec ==== 
 * signature: undefined4 __stdcall FUN_0040d9ec(int param_1, undefined4 * param_2)
 * body: 0040d9ec-0040db32
 */

undefined4 FUN_0040d9ec(int param_1,undefined4 *param_2)

{
  CWnd *pCVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  HWND hWnd;
  undefined4 local_24 [7];
  int *local_8;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_1 != 0) {
    if (param_1 != 2) {
      return 0;
    }
    pCVar1 = FUN_0040e97f();
    if (((((pCVar1 != (CWnd *)0x0) && (pCVar1 = FUN_0040ffea(pCVar1), pCVar1 != (CWnd *)0x0)) &&
         (iVar2 = FUN_00411213((int)pCVar1), iVar2 != 0)) &&
        ((*(int *)(pCVar1 + 0x50) != 0 &&
         (iVar2 = FUN_00401f7c(), *(int *)((int)local_8 + 0x1c) != 0)))) &&
       (((param_2[1] == 0x100 && (param_2[2] == 0xd)) || (param_2[1] == 0x202)))) {
      hWnd = *(HWND *)(iVar2 + 0x1c);
      goto LAB_0040daa7;
    }
  }
  iVar2 = FUN_00401f7c();
  if (((0x332 < DAT_00426d0c) || (iVar2 == 0)) || (iVar3 = FUN_0040db33((int)param_2), iVar3 == 0))
  {
    if ((((param_1 != 0) || (local_8[8] == 0)) || ((uint)param_2[1] < 0x100)) ||
       ((0x108 < (uint)param_2[1] ||
        (iVar2 = FUN_00417415(&DAT_00426938,FUN_004168c2), *(int *)(iVar2 + 0xbc) != 0)))) {
      return 0;
    }
    *(undefined4 *)(iVar2 + 0xbc) = 1;
    puVar4 = local_24;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    iVar3 = FUN_0041141c(local_8[8]);
    if ((iVar3 != 0) && (iVar3 = (**(code **)(*local_8 + 0x60))(local_24), iVar3 != 0)) {
      *(undefined4 *)(iVar2 + 0xbc) = 0;
      return 1;
    }
    *(undefined4 *)(iVar2 + 0xbc) = 0;
    return 0;
  }
  hWnd = *(HWND *)(iVar2 + 0x1c);
LAB_0040daa7:
  SendMessageA(hWnd,0x111,0xe146,0);
  return 1;
}



/* ==== FUN_0040db33 @ 0040db33 ==== 
 * signature: undefined4 __stdcall FUN_0040db33(int param_1)
 * body: 0040db33-0040db7d
 */

undefined4 FUN_0040db33(int param_1)

{
  SHORT SVar1;
  
  if ((((*(int *)(param_1 + 4) == 0x100) && (*(int *)(param_1 + 8) == 0x70)) &&
      ((*(uint *)(param_1 + 0xc) >> 0x10 & 0x4000) == 0)) &&
     (((SVar1 = GetKeyState(0x10), -1 < SVar1 && (SVar1 = GetKeyState(0x11), -1 < SVar1)) &&
      (SVar1 = GetKeyState(0x12), -1 < SVar1)))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_0040db7e @ 0040db7e ==== 
 * signature: undefined FUN_0040db7e(void)
 * body: 0040db7e-0040db98
 */

void __fastcall FUN_0040db7e(int param_1)

{
  if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    GetActiveWindow();
    FUN_0040e97f();
  }
  return;
}



/* ==== FUN_0040db99 @ 0040db99 ==== 
 * signature: undefined4 __fastcall FUN_0040db99(int * param_1)
 * body: 0040db99-0040dbd8
 */

undefined4 __fastcall FUN_0040db99(int *param_1)

{
  LPMSG lpMsg;
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  lpMsg = (LPMSG)(param_1 + 0xc);
  BVar1 = GetMessageA(lpMsg,(HWND)0x0,0,0);
  uVar3 = 0;
  if (BVar1 != 0) {
    if (param_1[0xd] != 0x36a) {
      iVar2 = (**(code **)(*param_1 + 0x60))(lpMsg);
      if (iVar2 == 0) {
        TranslateMessage(lpMsg);
        DispatchMessageA(lpMsg);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_0040dbd9 @ 0040dbd9 ==== 
 * signature: undefined __fastcall FUN_0040dbd9(undefined4 * param_1)
 * body: 0040dbd9-0040dbf8
 */

void __fastcall FUN_0040dbd9(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0041b6e4;
  param_1[1] = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[6] = 0;
  return;
}



/* ==== FUN_0040dbf9 @ 0040dbf9 ==== 
 * signature: undefined * __thiscall FUN_0040dbf9(void * this, byte param_1)
 * body: 0040dbf9-0040dc14
 */

undefined * __thiscall FUN_0040dbf9(void *this,byte param_1)

{
  FUN_0040dc15();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_0040dc15 @ 0040dc15 ==== 
 * signature: undefined __stdcall FUN_0040dc15(void)
 * body: 0040dc15-0040dc4f
 */

void FUN_0040dc15(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041b6e4;
  iVar1 = extraout_ECX[4];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x1c))();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041afac;
  return;
}



/* ==== FUN_0040dc50 @ 0040dc50 ==== 
 * signature: uint __thiscall FUN_0040dc50(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0040dc50-0040dd67
 */

uint __thiscall
FUN_0040dc50(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  void *_Buf1;
  int iVar1;
  undefined4 *puVar2;
  AFX_MSGMAP_ENTRY *pAVar3;
  uint uVar4;
  int *piVar5;
  
  if (param_2 == 0xfffffffe) {
    iVar1 = FUN_00416f09();
    param_2 = (**(code **)(**(int **)(iVar1 + 0x1038) + 4))(this,param_1,param_3,param_4);
  }
  else {
    uVar4 = 0;
    if (param_2 == 0xfffffffd) {
      param_2 = 0;
      _Buf1 = (void *)param_3[0xc];
      puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x34))();
      while ((puVar2 != (undefined4 *)0x0 && (param_2 == 0))) {
        piVar5 = (int *)puVar2[1];
        while ((((undefined4 *)piVar5[1] != (undefined4 *)0x0 && (piVar5[2] != 0)) && (param_2 == 0)
               )) {
          if (param_1 == (undefined4 *)piVar5[1]) {
            if (_Buf1 == (void *)0x0) {
              iVar1 = *piVar5;
            }
            else {
              if ((void *)*piVar5 == (void *)0x0) goto LAB_0040dcf5;
              iVar1 = _memcmp(_Buf1,(void *)*piVar5,0x10);
            }
            if (iVar1 == 0) {
              param_2 = 1;
              param_3[1] = piVar5[2];
            }
          }
LAB_0040dcf5:
          piVar5 = piVar5 + 3;
        }
        puVar2 = (undefined4 *)*puVar2;
      }
    }
    else {
      if (param_2 != 0xffffffff) {
        uVar4 = param_2 >> 0x10;
        param_2 = param_2 & 0xffff;
      }
      if (uVar4 == 0) {
        uVar4 = 0x111;
      }
      for (puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x30))(); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        pAVar3 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)puVar2[1],uVar4,param_2,(uint)param_1);
        if (pAVar3 != (AFX_MSGMAP_ENTRY *)0x0) {
          uVar4 = FUN_0040dd68(this,param_1,param_2,*(undefined **)(pAVar3 + 0x14),param_3,
                               *(uint *)(pAVar3 + 0x10),param_4);
          return uVar4;
        }
      }
      param_2 = 0;
    }
  }
  return param_2;
}



/* ==== FUN_0040dd68 @ 0040dd68 ==== 
 * signature: uint __cdecl FUN_0040dd68(undefined4 param_1, undefined4 * param_2, undefined4 param_3, undefined * param_4, undefined4 * param_5, uint param_6, undefined4 * param_7)
 * body: 0040dd68-0040de6e
 */

uint __cdecl
FUN_0040dd68(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined *param_4,
            undefined4 *param_5,uint param_6,undefined4 *param_7)

{
  uint uVar1;
  
  uVar1 = 1;
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = param_1;
    param_7[1] = param_4;
    return 1;
  }
  if (param_6 < 0xd) {
    if (param_6 == 0xc) {
      (*(code *)param_4)();
      return 1;
    }
    param_5 = param_2;
    if (param_6 != 2) {
      return 0;
    }
LAB_0040de5d:
    uVar1 = (*(code *)param_4)(param_5);
    return uVar1;
  }
  if (param_6 < 0x24) {
    if (param_6 == 0x23) {
      uVar1 = (*(code *)param_4)();
      return uVar1;
    }
    param_5 = param_2;
    if (param_6 != 0xd) {
      return 0;
    }
LAB_0040de52:
    (*(code *)param_4)(param_5);
    return 1;
  }
  switch(param_6) {
  case 0x26:
    (*(code *)param_4)(param_5[1],*param_5);
    break;
  case 0x27:
    uVar1 = (*(code *)param_4)(param_5[1],*param_5);
    break;
  case 0x28:
    (*(code *)param_4)(param_2,param_5[1],*param_5);
    break;
  case 0x29:
    uVar1 = (*(code *)param_4)(param_2,param_5[1],*param_5);
    break;
  default:
    return 0;
  case 0x2c:
    (*(code *)param_4)(param_5);
    goto LAB_0040de41;
  case 0x2d:
    (*(code *)param_4)(param_5,param_2);
LAB_0040de41:
    uVar1 = (uint)(param_5[7] == 0);
    param_5[7] = 0;
    break;
  case 0x2e:
    goto LAB_0040de52;
  case 0x2f:
    goto LAB_0040de5d;
  }
  return uVar1;
}



/* ==== FUN_0040de97 @ 0040de97 ==== 
 * signature: undefined FUN_0040de97(void)
 * body: 0040de97-0040de9c
 */

undefined4 FUN_0040de97(void)

{
  return 1;
}



/* ==== FUN_0040de9d @ 0040de9d ==== 
 * signature: undefined FUN_0040de9d(void)
 * body: 0040de9d-0040dea4
 */

undefined4 FUN_0040de9d(void)

{
  return 0x80029c4a;
}



/* ==== FUN_0040dea5 @ 0040dea5 ==== 
 * signature: undefined __stdcall FUN_0040dea5(void)
 * body: 0040dea5-0040deb9
 */

void FUN_0040dea5(void)

{
  int iVar1;
  
  iVar1 = FUN_00416f09();
  (**(code **)(**(int **)(iVar1 + 4) + 0x98))(1);
  return;
}



/* ==== FUN_0040deba @ 0040deba ==== 
 * signature: undefined __stdcall FUN_0040deba(void)
 * body: 0040deba-0040dece
 */

void FUN_0040deba(void)

{
  int iVar1;
  
  iVar1 = FUN_00416f09();
  (**(code **)(**(int **)(iVar1 + 4) + 0x98))(0xffffffff);
  return;
}



/* ==== FUN_0040decf @ 0040decf ==== 
 * signature: undefined FUN_0040decf(void)
 * body: 0040decf-0040ded4
 */

undefined * FUN_0040decf(void)

{
  return &DAT_0041b5d8;
}



/* ==== FUN_0040ded5 @ 0040ded5 ==== 
 * signature: undefined FUN_0040ded5(void)
 * body: 0040ded5-0040deda
 */

undefined * FUN_0040ded5(void)

{
  return &DAT_0041b5f8;
}



/* ==== FUN_0040dedb @ 0040dedb ==== 
 * signature: undefined FUN_0040dedb(void)
 * body: 0040dedb-0040dee0
 */

undefined * FUN_0040dedb(void)

{
  return &DAT_0041b628;
}



/* ==== FUN_0040dee1 @ 0040dee1 ==== 
 * signature: undefined FUN_0040dee1(void)
 * body: 0040dee1-0040dee6
 */

undefined * FUN_0040dee1(void)

{
  return &DAT_0041b660;
}



/* ==== FUN_0040dee7 @ 0040dee7 ==== 
 * signature: undefined __fastcall FUN_0040dee7(int * param_1)
 * body: 0040dee7-0040df18
 */

void __fastcall FUN_0040dee7(int *param_1)

{
  CTypeLibCache *this;
  
  FUN_004176f2(0xd);
  this = (CTypeLibCache *)(**(code **)(*param_1 + 0x28))();
  if (this != (CTypeLibCache *)0x0) {
    CTypeLibCache::Unlock(this);
  }
  FUN_00417762(0xd);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_0040df19 @ 0040df19 ==== 
 * signature: undefined FUN_0040df19(void)
 * body: 0040df19-0040df1c
 */

undefined4 FUN_0040df19(void)

{
  return 1;
}



/* ==== FUN_0040df1d @ 0040df1d ==== 
 * signature: undefined FUN_0040df1d(void)
 * body: 0040df1d-0040df21
 */

undefined4 FUN_0040df1d(void)

{
  return 0;
}



/* ==== FUN_0040df22 @ 0040df22 ==== 
 * signature: undefined FUN_0040df22(void)
 * body: 0040df22-0040df27
 */

undefined * FUN_0040df22(void)

{
  return &DAT_0041b688;
}



/* ==== FUN_0040df28 @ 0040df28 ==== 
 * signature: undefined FUN_0040df28(void)
 * body: 0040df28-0040df2d
 */

undefined * FUN_0040df28(void)

{
  return &DAT_0041b698;
}



/* ==== FUN_0040df2e @ 0040df2e ==== 
 * signature: undefined4 __stdcall FUN_0040df2e(void)
 * body: 0040df2e-0040df39
 */

undefined4 FUN_0040df2e(void)

{
  int iVar1;
  
  iVar1 = FUN_00416c1d();
  return *(undefined4 *)(iVar1 + 0xc4);
}



/* ==== CCmdUI::CCmdUI @ 0040df3a ==== 
 * signature: undefined __thiscall CCmdUI(CCmdUI * this)
 * body: 0040df3a-0040df5f
 * note: Library Function - Single Match  public: __thiscall CCmdUI::CCmdUI(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
 */

/* Library Function - Single Match
    public: __thiscall CCmdUI::CCmdUI(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void __thiscall CCmdUI::CCmdUI(CCmdUI *this)

{
  *(undefined ***)this = &PTR_FUN_0041b744;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}



/* ==== FUN_0040df60 @ 0040df60 ==== 
 * signature: undefined __thiscall FUN_0040df60(void * this, int param_1)
 * body: 0040df60-0040dfef
 */

void __thiscall FUN_0040df60(void *this,int param_1)

{
  HWND pHVar1;
  CWnd *pCVar2;
  HWND pHVar3;
  
  if (*(int *)((int)this + 0xc) == 0) {
    if (param_1 == 0) {
      pHVar3 = *(HWND *)(*(int *)((int)this + 0x14) + 0x1c);
      pHVar1 = GetFocus();
      if (pHVar1 == pHVar3) {
        GetParent(pHVar3);
        pCVar2 = FUN_0040e97f();
        pHVar3 = (HWND)0x0;
        if (*(int *)((int)this + 0x14) != 0) {
          pHVar3 = *(HWND *)(*(int *)((int)this + 0x14) + 0x1c);
        }
        GetNextDlgTabItem(*(HWND *)(pCVar2 + 0x1c),pHVar3,0);
        pCVar2 = FUN_0040e97f();
        FUN_0041145e((int)pCVar2);
      }
    }
    FUN_00411437(*(void **)((int)this + 0x14),param_1);
  }
  else {
    if (*(int *)((int)this + 0x10) != 0) {
      return;
    }
    EnableMenuItem(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                   (-(uint)(param_1 != 0) & 0xfffffffd) + 3 | 0x400);
  }
  *(undefined4 *)((int)this + 0x18) = 1;
  return;
}



/* ==== FUN_0040dff0 @ 0040dff0 ==== 
 * signature: undefined __thiscall FUN_0040dff0(void * this, WPARAM param_1)
 * body: 0040dff0-0040e051
 */

void __thiscall FUN_0040dff0(void *this,WPARAM param_1)

{
  uint uVar1;
  
  if (*(int *)((int)this + 0xc) == 0) {
    uVar1 = SendMessageA(*(HWND *)(*(int *)((int)this + 0x14) + 0x1c),0x87,0,0);
    if ((uVar1 & 0x2000) != 0) {
      SendMessageA(*(HWND *)(*(int *)((int)this + 0x14) + 0x1c),0xf1,param_1,0);
    }
  }
  else if (*(int *)((int)this + 0x10) == 0) {
    CheckMenuItem(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                  (uint)CONCAT11(4,-(param_1 != 0) & 8));
  }
  return;
}



/* ==== FUN_0040e052 @ 0040e052 ==== 
 * signature: undefined __thiscall FUN_0040e052(void * this, int param_1)
 * body: 0040e052-0040e0a3
 */

void __thiscall FUN_0040e052(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if (DAT_00426d08 == (HBITMAP)0x0) {
      FUN_00416956();
    }
    if (DAT_00426d08 != (HBITMAP)0x0) {
      SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                         (HBITMAP)0x0,DAT_00426d08);
    }
  }
  return;
}



/* ==== FUN_0040e0a4 @ 0040e0a4 ==== 
 * signature: undefined __thiscall FUN_0040e0a4(void * this, LPCSTR param_1)
 * body: 0040e0a4-0040e0f9
 */

void __thiscall FUN_0040e0a4(void *this,LPCSTR param_1)

{
  UINT UVar1;
  
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_00412954(*(HWND *)(*(int *)((int)this + 0x14) + 0x1c),param_1);
  }
  else if (*(int *)((int)this + 0x10) == 0) {
    UVar1 = GetMenuState(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400);
    ModifyMenuA(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                UVar1 & 0xfffff6fb | 0x400,*(UINT_PTR *)((int)this + 4),param_1);
  }
  return;
}



/* ==== FUN_0040e0fa @ 0040e0fa ==== 
 * signature: undefined4 __thiscall FUN_0040e0fa(void * this, int * param_1, int param_2)
 * body: 0040e0fa-0040e15c
 */

undefined4 __thiscall FUN_0040e0fa(void *this,int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *local_c;
  void *pvStack_8;
  
  if ((*(int *)((int)this + 4) == 0) || (*(short *)((int)this + 4) == -1)) {
    uVar1 = 1;
  }
  else {
    *(undefined4 *)((int)this + 0x18) = 0;
    local_c = this;
    pvStack_8 = this;
    uVar1 = (**(code **)(*param_1 + 0x14))(*(int *)((int)this + 4),0xffffffff,this,0);
    if ((param_2 != 0) && (*(int *)((int)this + 0x18) == 0)) {
      local_c = (void *)0x0;
      uVar2 = (**(code **)(*param_1 + 0x14))(*(undefined4 *)((int)this + 4),0,this,&local_c);
      (*(code *)**(undefined4 **)this)(uVar2);
    }
  }
  return uVar1;
}



/* ==== FUN_0040e15d @ 0040e15d ==== 
 * signature: undefined FUN_0040e15d(void)
 * body: 0040e15d-0040e164
 */

undefined4 FUN_0040e15d(void)

{
  FUN_0040c3a1();
  return 0;
}



/* ==== FUN_0040e165 @ 0040e165 ==== 
 * signature: undefined4 __stdcall FUN_0040e165(undefined4 param_1)
 * body: 0040e165-0040e178
 */

undefined4 FUN_0040e165(undefined4 param_1)

{
  undefined4 uVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  pAVar2 = AfxGetModuleThreadState();
  uVar1 = *(undefined4 *)(pAVar2 + 0x28);
  *(undefined4 *)(pAVar2 + 0x28) = param_1;
  return uVar1;
}



/* ==== FUN_0040e179 @ 0040e179 ==== 
 * signature: int __cdecl FUN_0040e179(uint param_1)
 * body: 0040e179-0040e1b4
 */

int __cdecl FUN_0040e179(uint param_1)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  code *pcVar3;
  
  pcVar3 = (code *)0xffffffff;
  while( true ) {
    iVar1 = FUN_00403960(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (pcVar3 == (code *)0xffffffff) {
      pAVar2 = AfxGetModuleThreadState();
      pcVar3 = *(code **)(pAVar2 + 0x28);
    }
    if (pcVar3 == (code *)0x0) break;
    iVar1 = (*pcVar3)(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_0040e1b5 @ 0040e1b5 ==== 
 * signature: undefined __cdecl FUN_0040e1b5(undefined * param_1)
 * body: 0040e1b5-0040e1bf
 */

void __cdecl FUN_0040e1b5(undefined *param_1)

{
  FUN_004033a0(param_1);
  return;
}



/* ==== FUN_0040e1c0 @ 0040e1c0 ==== 
 * signature: undefined * * __stdcall FUN_0040e1c0(void)
 * body: 0040e1c0-0040e1c5
 */

undefined ** FUN_0040e1c0(void)

{
  return &PTR_DAT_004213b4;
}



/* ==== FUN_0040e1c6 @ 0040e1c6 ==== 
 * signature: undefined4 * __fastcall FUN_0040e1c6(undefined4 * param_1)
 * body: 0040e1c6-0040e1d5
 */

undefined4 * __fastcall FUN_0040e1c6(undefined4 *param_1)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_0040e1c0();
  *param_1 = *ppuVar1;
  return param_1;
}



/* ==== FUN_0040e1d6 @ 0040e1d6 ==== 
 * signature: int * __thiscall FUN_0040e1d6(void * this, int * param_1)
 * body: 0040e1d6-0040e20c
 */

int * __thiscall FUN_0040e1d6(void *this,int *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + -0xc) < 0) {
    ppuVar2 = FUN_0040e1c0();
    *(undefined **)this = *ppuVar2;
    FUN_0040e3b6(this,(LPCSTR)*param_1);
  }
  else {
    *(int *)this = iVar1;
    InterlockedIncrement((LONG *)(iVar1 + -0xc));
  }
  return this;
}



/* ==== FUN_0040e20d @ 0040e20d ==== 
 * signature: undefined __thiscall FUN_0040e20d(void * this, int param_1)
 * body: 0040e20d-0040e246
 */

void __thiscall FUN_0040e20d(void *this,int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    ppuVar1 = FUN_0040e1c0();
    puVar2 = (undefined4 *)*ppuVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_0040e179(param_1 + 0xd);
    *puVar2 = 1;
    *(undefined1 *)((int)puVar2 + param_1 + 0xc) = 0;
    puVar2[1] = param_1;
    puVar2[2] = param_1;
    puVar2 = puVar2 + 3;
  }
  *(undefined4 **)this = puVar2;
  return;
}



/* ==== FUN_0040e247 @ 0040e247 ==== 
 * signature: undefined __fastcall FUN_0040e247(int * param_1)
 * body: 0040e247-0040e278
 */

void __fastcall FUN_0040e247(int *param_1)

{
  LONG LVar1;
  undefined **ppuVar2;
  
  if ((LONG *)(*param_1 + -0xc) != (LONG *)PTR_DAT_004213b0) {
    LVar1 = InterlockedDecrement((LONG *)(*param_1 + -0xc));
    if (LVar1 < 1) {
      FUN_0040e1b5((undefined *)(*param_1 + -0xc));
    }
    ppuVar2 = FUN_0040e1c0();
    *param_1 = (int)*ppuVar2;
  }
  return;
}



/* ==== FUN_0040e279 @ 0040e279 ==== 
 * signature: undefined __stdcall FUN_0040e279(LONG * param_1)
 * body: 0040e279-0040e29b
 */

void FUN_0040e279(LONG *param_1)

{
  LONG LVar1;
  
  if (param_1 != (LONG *)PTR_DAT_004213b0) {
    LVar1 = InterlockedDecrement(param_1);
    if (LVar1 < 1) {
      FUN_0040e1b5((undefined *)param_1);
    }
  }
  return;
}



/* ==== FUN_0040e29c @ 0040e29c ==== 
 * signature: undefined __fastcall FUN_0040e29c(int * param_1)
 * body: 0040e29c-0040e2b9
 */

void __fastcall FUN_0040e29c(int *param_1)

{
  if (*(int *)(*param_1 + -8) != 0) {
    if (-1 < *(int *)(*param_1 + -0xc)) {
      FUN_0040e247(param_1);
      return;
    }
    FUN_0040e3b6(param_1,&DAT_00424ef8);
  }
  return;
}



/* ==== FUN_0040e2ba @ 0040e2ba ==== 
 * signature: undefined __fastcall FUN_0040e2ba(int * param_1)
 * body: 0040e2ba-0040e2e7
 */

void __fastcall FUN_0040e2ba(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (1 < (int)puVar1[-3]) {
    FUN_0040e247(param_1);
    FUN_0040e20d(param_1,puVar1[-2]);
    FUN_00403570((undefined4 *)*param_1,puVar1,puVar1[-2] + 1);
  }
  return;
}



/* ==== FUN_0040e2e8 @ 0040e2e8 ==== 
 * signature: undefined __thiscall FUN_0040e2e8(void * this, int param_1)
 * body: 0040e2e8-0040e310
 */

void __thiscall FUN_0040e2e8(void *this,int param_1)

{
  if ((1 < *(int *)(*(int *)this + -0xc)) || (*(int *)(*(int *)this + -4) < param_1)) {
    FUN_0040e247(this);
    FUN_0040e20d(this,param_1);
  }
  return;
}



/* ==== FUN_0040e311 @ 0040e311 ==== 
 * signature: undefined __fastcall FUN_0040e311(int * param_1)
 * body: 0040e311-0040e339
 */

void __fastcall FUN_0040e311(int *param_1)

{
  LONG LVar1;
  
  if ((LONG *)(*param_1 + -0xc) != (LONG *)PTR_DAT_004213b0) {
    LVar1 = InterlockedDecrement((LONG *)(*param_1 + -0xc));
    if (LVar1 < 1) {
      FUN_0040e1b5((undefined *)(*param_1 + -0xc));
    }
  }
  return;
}



/* ==== FUN_0040e33a @ 0040e33a ==== 
 * signature: undefined __thiscall FUN_0040e33a(void * this, uint param_1, undefined4 * param_2)
 * body: 0040e33a-0040e366
 */

void __thiscall FUN_0040e33a(void *this,uint param_1,undefined4 *param_2)

{
  FUN_0040e2e8(this,param_1);
  FUN_00403570(*(undefined4 **)this,param_2,param_1);
  *(uint *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(param_1 + *(int *)this) = 0;
  return;
}



/* ==== FUN_0040e367 @ 0040e367 ==== 
 * signature: int * __thiscall FUN_0040e367(void * this, int * param_1)
 * body: 0040e367-0040e3b5
 */

int * __thiscall FUN_0040e367(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)*param_1;
  if (*(undefined4 **)this != puVar1) {
    piVar3 = *(undefined4 **)this + -3;
    if (((*piVar3 < 0) && (piVar3 != (int *)PTR_DAT_004213b0)) || ((int)puVar1[-3] < 0)) {
      FUN_0040e33a(this,puVar1[-2],puVar1);
    }
    else {
      FUN_0040e247(this);
      iVar2 = *param_1;
      *(int *)this = iVar2;
      InterlockedIncrement((LONG *)(iVar2 + -0xc));
    }
  }
  return this;
}



/* ==== FUN_0040e3b6 @ 0040e3b6 ==== 
 * signature: void * __thiscall FUN_0040e3b6(void * this, LPCSTR param_1)
 * body: 0040e3b6-0040e3dc
 */

void * __thiscall FUN_0040e3b6(void *this,LPCSTR param_1)

{
  uint uVar1;
  
  if (param_1 == (LPCSTR)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = lstrlenA(param_1);
  }
  FUN_0040e33a(this,uVar1,(undefined4 *)param_1);
  return this;
}



/* ==== FUN_0040e3dd @ 0040e3dd ==== 
 * signature: undefined4 * __thiscall FUN_0040e3dd(void * this, LPCWSTR param_1)
 * body: 0040e3dd-0040e41d
 */

undefined4 * __thiscall FUN_0040e3dd(void *this,LPCWSTR param_1)

{
  int iVar1;
  
  if (param_1 == (LPCWSTR)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00403a30(param_1);
  }
  FUN_0040e2e8(this,iVar1 * 2);
  FUN_0040e4b5(*(LPSTR *)this,param_1,iVar1 * 2 + 1);
  FUN_0040e46d(this,-1);
  return this;
}



/* ==== FUN_0040e41e @ 0040e41e ==== 
 * signature: int __thiscall FUN_0040e41e(void * this, int param_1)
 * body: 0040e41e-0040e46c
 */

int __thiscall FUN_0040e41e(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)this;
  if ((1 < (int)puVar1[-3]) || ((int)puVar1[-1] < param_1)) {
    iVar2 = puVar1[-2];
    if (param_1 < iVar2) {
      param_1 = iVar2;
    }
    FUN_0040e20d(this,param_1);
    FUN_00403570(*(undefined4 **)this,puVar1,iVar2 + 1);
    *(int *)(*(int *)this + -8) = iVar2;
    FUN_0040e279(puVar1 + -3);
  }
  return *(int *)this;
}



/* ==== FUN_0040e46d @ 0040e46d ==== 
 * signature: undefined __thiscall FUN_0040e46d(void * this, int param_1)
 * body: 0040e46d-0040e494
 */

void __thiscall FUN_0040e46d(void *this,int param_1)

{
  FUN_0040e2ba(this);
  if (param_1 == -1) {
    param_1 = lstrlenA(*(LPCSTR *)this);
  }
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(param_1 + *(int *)this) = 0;
  return;
}



/* ==== FUN_0040e495 @ 0040e495 ==== 
 * signature: int __thiscall FUN_0040e495(void * this, int param_1)
 * body: 0040e495-0040e4b4
 */

int __thiscall FUN_0040e495(void *this,int param_1)

{
  FUN_0040e41e(this,param_1);
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(param_1 + *(int *)this) = 0;
  return *(int *)this;
}



/* ==== FUN_0040e4b5 @ 0040e4b5 ==== 
 * signature: int __cdecl FUN_0040e4b5(LPSTR param_1, LPCWSTR param_2, int param_3)
 * body: 0040e4b5-0040e4ea
 */

int __cdecl FUN_0040e4b5(LPSTR param_1,LPCWSTR param_2,int param_3)

{
  int iVar1;
  
  if ((param_3 == 0) && (param_1 != (LPSTR)0x0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = WideCharToMultiByte(0,0,param_2,-1,param_1,param_3,(LPCSTR)0x0,(LPBOOL)0x0);
    if (0 < iVar1) {
      param_1[iVar1 + -1] = '\0';
    }
  }
  return iVar1;
}



/* ==== FUN_0040e4eb @ 0040e4eb ==== 
 * signature: int __cdecl FUN_0040e4eb(LPWSTR param_1, LPCSTR param_2, int param_3)
 * body: 0040e4eb-0040e51f
 */

int __cdecl FUN_0040e4eb(LPWSTR param_1,LPCSTR param_2,int param_3)

{
  int iVar1;
  
  if ((param_3 == 0) && (param_1 != (LPWSTR)0x0)) {
    return 0;
  }
  iVar1 = MultiByteToWideChar(0,0,param_2,-1,param_1,param_3);
  if (0 < iVar1) {
    param_1[iVar1 + -1] = L'\0';
  }
  return iVar1;
}



/* ==== thunk_FUN_0040e525 @ 0040e520 ==== 
 * signature: undefined thunk_FUN_0040e525(void)
 * body: 0040e520-0040e524
 * thunk to: FUN_0040e525
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0040e525(void)

{
  _DAT_00426804 = RegisterWindowMessageA("commctrl_DragListMsg");
  return;
}



/* ==== FUN_0040e525 @ 0040e525 ==== 
 * signature: undefined FUN_0040e525(void)
 * body: 0040e525-0040e535
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e525(void)

{
  _DAT_00426804 = RegisterWindowMessageA("commctrl_DragListMsg");
  return;
}



/* ==== FUN_0040e536 @ 0040e536 ==== 
 * signature: undefined FUN_0040e536(void)
 * body: 0040e536-0040e53f
 */

void FUN_0040e536(void)

{
  FUN_0040e540();
  FUN_0040e54d();
  return;
}



/* ==== FUN_0040e540 @ 0040e540 ==== 
 * signature: undefined __stdcall FUN_0040e540(void)
 * body: 0040e540-0040e54c
 */

void FUN_0040e540(void)

{
  FUN_0040e674(&DAT_00426708,0);
  return;
}



/* ==== FUN_0040e54d @ 0040e54d ==== 
 * signature: undefined __stdcall FUN_0040e54d(void)
 * body: 0040e54d-0040e558
 */

void FUN_0040e54d(void)

{
  FUN_00402700(0x40e559);
  return;
}



/* ==== FUN_0040e559 @ 0040e559 ==== 
 * signature: undefined FUN_0040e559(void)
 * body: 0040e559-0040e573
 */

void FUN_0040e559(void)

{
  if ((DAT_00424f00 & 1) == 0) {
    DAT_00424f00 = DAT_00424f00 | 1;
    CWnd::~CWnd((CWnd *)&DAT_00426708);
    return;
  }
  return;
}



/* ==== FUN_0040e574 @ 0040e574 ==== 
 * signature: undefined FUN_0040e574(void)
 * body: 0040e574-0040e57d
 */

void FUN_0040e574(void)

{
  FUN_0040e57e();
  FUN_0040e58b();
  return;
}



/* ==== FUN_0040e57e @ 0040e57e ==== 
 * signature: undefined __stdcall FUN_0040e57e(void)
 * body: 0040e57e-0040e58a
 */

void FUN_0040e57e(void)

{
  FUN_0040e674(&DAT_004267c8,1);
  return;
}



/* ==== FUN_0040e58b @ 0040e58b ==== 
 * signature: undefined __stdcall FUN_0040e58b(void)
 * body: 0040e58b-0040e596
 */

void FUN_0040e58b(void)

{
  FUN_00402700(0x40e597);
  return;
}



/* ==== FUN_0040e597 @ 0040e597 ==== 
 * signature: undefined FUN_0040e597(void)
 * body: 0040e597-0040e5b1
 */

void FUN_0040e597(void)

{
  if ((DAT_00424f00 & 2) == 0) {
    DAT_00424f00 = DAT_00424f00 | 2;
    CWnd::~CWnd((CWnd *)&DAT_004267c8);
    return;
  }
  return;
}



/* ==== FUN_0040e5b2 @ 0040e5b2 ==== 
 * signature: undefined FUN_0040e5b2(void)
 * body: 0040e5b2-0040e5bb
 */

void FUN_0040e5b2(void)

{
  FUN_0040e5bc();
  FUN_0040e5c9();
  return;
}



/* ==== FUN_0040e5bc @ 0040e5bc ==== 
 * signature: undefined __stdcall FUN_0040e5bc(void)
 * body: 0040e5bc-0040e5c8
 */

void FUN_0040e5bc(void)

{
  FUN_0040e674(&DAT_00426748,0xffffffff);
  return;
}



/* ==== FUN_0040e5c9 @ 0040e5c9 ==== 
 * signature: undefined __stdcall FUN_0040e5c9(void)
 * body: 0040e5c9-0040e5d4
 */

void FUN_0040e5c9(void)

{
  FUN_00402700(0x40e5d5);
  return;
}



/* ==== FUN_0040e5d5 @ 0040e5d5 ==== 
 * signature: undefined FUN_0040e5d5(void)
 * body: 0040e5d5-0040e5ef
 */

void FUN_0040e5d5(void)

{
  if ((DAT_00424f00 & 4) == 0) {
    DAT_00424f00 = DAT_00424f00 | 4;
    CWnd::~CWnd((CWnd *)&DAT_00426748);
    return;
  }
  return;
}



/* ==== FUN_0040e5f0 @ 0040e5f0 ==== 
 * signature: undefined FUN_0040e5f0(void)
 * body: 0040e5f0-0040e5f9
 */

void FUN_0040e5f0(void)

{
  FUN_0040e5fa();
  FUN_0040e607();
  return;
}



/* ==== FUN_0040e5fa @ 0040e5fa ==== 
 * signature: undefined __stdcall FUN_0040e5fa(void)
 * body: 0040e5fa-0040e606
 */

void FUN_0040e5fa(void)

{
  FUN_0040e674(&DAT_00426788,0xfffffffe);
  return;
}



/* ==== FUN_0040e607 @ 0040e607 ==== 
 * signature: undefined __stdcall FUN_0040e607(void)
 * body: 0040e607-0040e612
 */

void FUN_0040e607(void)

{
  FUN_00402700(0x40e613);
  return;
}



/* ==== FUN_0040e613 @ 0040e613 ==== 
 * signature: undefined FUN_0040e613(void)
 * body: 0040e613-0040e62d
 */

void FUN_0040e613(void)

{
  if ((DAT_00424f00 & 8) == 0) {
    DAT_00424f00 = DAT_00424f00 | 8;
    CWnd::~CWnd((CWnd *)&DAT_00426788);
    return;
  }
  return;
}



/* ==== FUN_0040e62e @ 0040e62e ==== 
 * signature: undefined4 * __fastcall FUN_0040e62e(undefined4 * param_1)
 * body: 0040e62e-0040e657
 */

undefined4 * __fastcall FUN_0040e62e(undefined4 *param_1)

{
  FUN_0040dbd9(param_1);
  *param_1 = &PTR_FUN_0041bab4;
  _memset(param_1 + 7,0,0x20);
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  return param_1;
}



/* ==== CWnd::`scalar_deleting_destructor' @ 0040e658 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CWnd * this, uint param_1)
 * body: 0040e658-0040e673
 * note: Library Function - Single Match  public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __thiscall CWnd::_scalar_deleting_destructor_(CWnd *this,uint param_1)

{
  ~CWnd(this);
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_0040e674 @ 0040e674 ==== 
 * signature: undefined4 * __thiscall FUN_0040e674(void * this, undefined4 param_1)
 * body: 0040e674-0040e6a7
 */

undefined4 * __thiscall FUN_0040e674(void *this,undefined4 param_1)

{
  FUN_0040dbd9(this);
  *(undefined ***)this = &PTR_FUN_0041bab4;
  _memset((undefined4 *)((int)this + 0x1c),0,0x20);
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  return this;
}



/* ==== FUN_0040e6a8 @ 0040e6a8 ==== 
 * signature: undefined4 __stdcall FUN_0040e6a8(HWND param_1, int param_2, uint param_3, uint param_4, uint param_5)
 * body: 0040e6a8-0040e6f8
 */

undefined4 FUN_0040e6a8(HWND param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint dwNewLong;
  
  uVar1 = GetWindowLongA(param_1,param_2);
  dwNewLong = uVar1 & ~param_3 | param_4;
  if (uVar1 == dwNewLong) {
    uVar2 = 0;
  }
  else {
    SetWindowLongA(param_1,param_2,dwNewLong);
    if (param_5 != 0) {
      SetWindowPos(param_1,(HWND)0x0,0,0,0,0,param_5 | 0x17);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_0040e6f9 @ 0040e6f9 ==== 
 * signature: undefined __stdcall FUN_0040e6f9(HWND param_1, uint param_2, uint param_3, uint param_4)
 * body: 0040e6f9-0040e712
 */

void FUN_0040e6f9(HWND param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_0040e6a8(param_1,-0x14,param_2,param_3,param_4);
  return;
}



/* ==== FUN_0040e713 @ 0040e713 ==== 
 * signature: undefined4 __stdcall FUN_0040e713(void)
 * body: 0040e713-0040e7b9
 */

undefined4 FUN_0040e713(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  FUN_00403330();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc0;
  iVar2 = FUN_00417415(&DAT_00426938,FUN_004168c2);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(int *)(unaff_EBP + -0x14) = iVar2;
  puVar5 = (undefined4 *)(iVar2 + 0x34);
  puVar6 = (undefined4 *)(unaff_EBP + -0x40);
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar4 = *(int *)(unaff_EBP + 0x10);
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(unaff_EBP + 0x14);
  uVar3 = *(undefined4 *)(unaff_EBP + 0x18);
  *(int *)(iVar2 + 0x38) = iVar4;
  *(undefined4 *)(iVar2 + 0x40) = uVar3;
  if ((iVar4 == 2) && ((int *)piVar1[0xd] != (int *)0x0)) {
    (**(code **)(*(int *)piVar1[0xd] + 100))(0);
  }
  if (iVar4 == 0x110) {
    FUN_0040e803((int)piVar1,(LPRECT)(unaff_EBP + -0x24),(undefined4 *)(unaff_EBP + 0xc));
  }
  uVar3 = (**(code **)(*piVar1 + 0xa0))
                    (iVar4,*(undefined4 *)(unaff_EBP + 0x14),*(undefined4 *)(unaff_EBP + 0x18));
  *(undefined4 *)(unaff_EBP + 8) = uVar3;
  if (iVar4 == 0x110) {
    FUN_0040e826(piVar1,(int *)(unaff_EBP + -0x24),*(uint *)(unaff_EBP + 0xc));
    uVar3 = FUN_0040e7e4();
    return uVar3;
  }
  uVar3 = *(undefined4 *)(unaff_EBP + 8);
  puVar5 = (undefined4 *)(unaff_EBP + -0x40);
  puVar6 = (undefined4 *)(iVar2 + 0x34);
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== Catch@0040e7ba @ 0040e7ba ==== 
 * signature: undefined * __stdcall Catch@0040e7ba(void)
 * body: 0040e7ba-0040e7e0
 */

undefined * Catch_0040e7ba(void)

{
  CWinThread *pCVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  pCVar1 = AfxGetThread();
  uVar2 = (**(code **)(*(int *)pCVar1 + 0x74))
                    (*(undefined4 *)(unaff_EBP + 0x10),*(int *)(unaff_EBP + -0x14) + 0x34);
  *(undefined4 *)(unaff_EBP + 8) = uVar2;
  FUN_004115d9(*(int **)(unaff_EBP + 0x10));
  return &DAT_0040e7e1;
}



/* ==== FUN_0040e7e4 @ 0040e7e4 ==== 
 * signature: undefined4 __stdcall FUN_0040e7e4(void)
 * body: 0040e7e4-0040e802
 */

undefined4 FUN_0040e7e4(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  puVar3 = (undefined4 *)(unaff_EBP + -0x40);
  puVar4 = (undefined4 *)(unaff_EBX + 0x34);
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar1;
}



/* ==== FUN_0040e803 @ 0040e803 ==== 
 * signature: undefined __stdcall FUN_0040e803(int param_1, LPRECT param_2, undefined4 * param_3)
 * body: 0040e803-0040e825
 */

void FUN_0040e803(int param_1,LPRECT param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  GetWindowRect(*(HWND *)(param_1 + 0x1c),param_2);
  uVar1 = FUN_00411317(param_1);
  *param_3 = uVar1;
  return;
}



/* ==== FUN_0040e826 @ 0040e826 ==== 
 * signature: undefined __stdcall FUN_0040e826(int * param_1, int * param_2, uint param_3)
 * body: 0040e826-0040e89e
 */

void FUN_0040e826(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  CWnd *pCVar2;
  int iVar3;
  tagRECT local_14;
  
  if (((((param_3 & 0x10000000) == 0) &&
       (uVar1 = FUN_00411317((int)param_1), (uVar1 & 0x50000000) == 0)) &&
      (GetWindowRect((HWND)param_1[7],&local_14), *param_2 == local_14.left)) &&
     (param_2[1] == local_14.top)) {
    GetWindow((HWND)param_1[7],4);
    pCVar2 = FUN_0040e97f();
    if ((pCVar2 != (CWnd *)0x0) && (iVar3 = FUN_0041141c((int)pCVar2), iVar3 != 0)) {
      return;
    }
    iVar3 = (**(code **)(*param_1 + 0xb4))();
    if (iVar3 != 0) {
      FUN_00410c87(param_1,0);
    }
  }
  return;
}



/* ==== FUN_0040e89f @ 0040e89f ==== 
 * signature: int __stdcall FUN_0040e89f(void)
 * body: 0040e89f-0040e8d3
 */

int FUN_0040e89f(void)

{
  int iVar1;
  LONG LVar2;
  DWORD DVar3;
  
  iVar1 = FUN_00417415(&DAT_00426938,FUN_004168c2);
  LVar2 = GetMessageTime();
  *(LONG *)(iVar1 + 0x44) = LVar2;
  DVar3 = GetMessagePos();
  *(int *)(iVar1 + 0x48) = (int)(short)DVar3;
  *(int *)(iVar1 + 0x4c) = (int)(short)(DVar3 >> 0x10);
  return iVar1 + 0x34;
}



/* ==== FUN_0040e8d4 @ 0040e8d4 ==== 
 * signature: undefined __fastcall FUN_0040e8d4(int * param_1)
 * body: 0040e8d4-0040e8fa
 */

void __fastcall FUN_0040e8d4(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00417415(&DAT_00426938,FUN_004168c2);
  (**(code **)(*param_1 + 0xa8))
            (*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c),
             *(undefined4 *)(iVar1 + 0x40));
  return;
}



/* ==== FUN_0040e8fb @ 0040e8fb ==== 
 * signature: undefined __stdcall FUN_0040e8fb(void)
 * body: 0040e8fb-0040e90e
 */

void FUN_0040e8fb(void)

{
  int iVar1;
  
  iVar1 = FUN_0040e90f();
  if (iVar1 != 0) {
    FUN_00411fb4(iVar1);
    return;
  }
  return;
}



/* ==== FUN_0040e90f @ 0040e90f ==== 
 * signature: undefined4 __stdcall FUN_0040e90f(void)
 * body: 0040e90f-0040e97e
 */

undefined4 FUN_0040e90f(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int unaff_EBP;
  
  FUN_00403330();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x14) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    uVar2 = FUN_0040e165(FUN_00412a72);
    iVar3 = FUN_0040e179(0x44);
    *(int *)(unaff_EBP + 8) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (iVar3 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = FUN_00411e7d();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(void **)(pAVar1 + 0x14) = pvVar4;
    FUN_0040e165(uVar2);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(pAVar1 + 0x14);
}



/* ==== FUN_0040e97f @ 0040e97f ==== 
 * signature: CWnd * __stdcall FUN_0040e97f(void)
 * body: 0040e97f-0040e9a6
 */

CWnd * FUN_0040e97f(void)

{
  CHandleMap *pCVar1;
  CWnd *this;
  
  pCVar1 = (CHandleMap *)FUN_0040e90f();
  this = (CWnd *)FUN_00411ed9();
  CWnd::AttachControlSite(this,pCVar1);
  return this;
}



/* ==== FUN_0040e9a7 @ 0040e9a7 ==== 
 * signature: undefined4 __stdcall FUN_0040e9a7(uint param_1)
 * body: 0040e9a7-0040e9c2
 */

undefined4 FUN_0040e9a7(uint param_1)

{
  void *this;
  undefined4 uVar1;
  
  this = (void *)FUN_0040e90f();
  uVar1 = 0;
  if (this != (void *)0x0) {
    uVar1 = FUN_0040c85f(this,param_1);
  }
  return uVar1;
}



/* ==== FUN_0040e9c3 @ 0040e9c3 ==== 
 * signature: bool __thiscall FUN_0040e9c3(void * this, uint param_1)
 * body: 0040e9c3-0040e9fb
 */

bool __thiscall FUN_0040e9c3(void *this,uint param_1)

{
  CHandleMap *this_00;
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    this_00 = (CHandleMap *)FUN_0040e90f();
    *(uint *)((int)this + 0x1c) = param_1;
    puVar1 = FUN_0040c892(this_00,param_1);
    *puVar1 = this;
    CWnd::AttachControlSite(this,this_00);
  }
  return param_1 != 0;
}



/* ==== FUN_0040e9fc @ 0040e9fc ==== 
 * signature: int __fastcall FUN_0040e9fc(int param_1)
 * body: 0040e9fc-0040ea29
 */

int __fastcall FUN_0040e9fc(int param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    this = (void *)FUN_0040e90f();
    if (this != (void *)0x0) {
      FUN_0040c8e2(this,*(uint *)(param_1 + 0x1c));
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  return iVar1;
}



/* ==== FUN_0040ea2a @ 0040ea2a ==== 
 * signature: undefined4 __stdcall FUN_0040ea2a(uint param_1, int param_2)
 * body: 0040ea2a-0040ea58
 */

undefined4 FUN_0040ea2a(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x360) {
    uVar1 = 1;
  }
  else {
    FUN_0040e9a7(param_1);
    uVar1 = FUN_0040e713();
  }
  return uVar1;
}



/* ==== FUN_0040ea59 @ 0040ea59 ==== 
 * signature: undefined * __stdcall FUN_0040ea59(void)
 * body: 0040ea59-0040ea5e
 */

undefined * FUN_0040ea59(void)

{
  return FUN_0040ea2a;
}



/* ==== FUN_0040ea5f @ 0040ea5f ==== 
 * signature: undefined4 __stdcall FUN_0040ea5f(void)
 * body: 0040ea5f-0040eb6f
 */

undefined4 FUN_0040ea5f(void)

{
  HWND hWnd;
  HANDLE pvVar1;
  CWnd *pCVar2;
  LRESULT LVar3;
  int iVar4;
  CWnd *pCVar5;
  int unaff_EBP;
  bool bVar6;
  
  FUN_00403330();
  hWnd = *(HWND *)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc4;
  pvVar1 = GetPropA(hWnd,"AfxOldWndProc");
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(HANDLE *)(unaff_EBP + -0x18) = pvVar1;
  iVar4 = *(int *)(unaff_EBP + 0xc);
  bVar6 = true;
  if (iVar4 == 6) {
    pCVar2 = FUN_0040e97f();
    pCVar5 = FUN_0040e97f();
    FUN_0040ebac((int)pCVar5,*(WPARAM *)(unaff_EBP + 0x10),(int)pCVar2);
  }
  else if (iVar4 == 0x20) {
    pCVar2 = FUN_0040e97f();
    iVar4 = FUN_0040ec0d((int)pCVar2,(int)*(short *)(unaff_EBP + 0x14),
                         *(uint *)(unaff_EBP + 0x14) >> 0x10);
    bVar6 = iVar4 == 0;
  }
  else if (iVar4 == 0x82) {
    SetWindowLongA(hWnd,-4,*(LONG *)(unaff_EBP + -0x18));
    RemovePropA(hWnd,"AfxOldWndProc");
  }
  else if (iVar4 == 0x110) {
    pCVar2 = FUN_0040e97f();
    FUN_0040e803((int)pCVar2,(LPRECT)(unaff_EBP + -0x30),(undefined4 *)(unaff_EBP + -0x1c));
    bVar6 = false;
    LVar3 = CallWindowProcA(*(WNDPROC *)(unaff_EBP + -0x18),hWnd,0x110,*(WPARAM *)(unaff_EBP + 0x10)
                            ,*(LPARAM *)(unaff_EBP + 0x14));
    *(LRESULT *)(unaff_EBP + -0x14) = LVar3;
    FUN_0040e826((int *)pCVar2,(int *)(unaff_EBP + -0x30),*(uint *)(unaff_EBP + -0x1c));
  }
  if (bVar6) {
    LVar3 = CallWindowProcA(*(WNDPROC *)(unaff_EBP + -0x18),hWnd,*(UINT *)(unaff_EBP + 0xc),
                            *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
    *(LRESULT *)(unaff_EBP + -0x14) = LVar3;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}



/* ==== Catch@0040eb70 @ 0040eb70 ==== 
 * signature: undefined4 __stdcall Catch@0040eb70(void)
 * body: 0040eb70-0040ebab
 */

undefined4 Catch_0040eb70(void)

{
  CWinThread *pCVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + 0x14);
  pCVar1 = AfxGetThread();
  uVar2 = (**(code **)(*(int *)pCVar1 + 0x74))(*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x3c)
  ;
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  FUN_004115d9(*(int **)(unaff_EBP + -0x20));
  return 0x40eb5c;
}



/* ==== FUN_0040ebac @ 0040ebac ==== 
 * signature: undefined __stdcall FUN_0040ebac(int param_1, WPARAM param_2, int param_3)
 * body: 0040ebac-0040ec0c
 */

void FUN_0040ebac(int param_1,WPARAM param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00411317(param_1);
  if ((uVar1 & 0x40000000) == 0) {
    iVar2 = FUN_0040ffbe(param_1);
    iVar3 = FUN_0040ffbe(param_3);
    if (iVar2 != iVar3) {
      local_c = *(undefined4 *)(param_1 + 0x1c);
      if (param_3 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = *(undefined4 *)(param_3 + 0x1c);
      }
      SendMessageA(*(HWND *)(iVar2 + 0x1c),0x36e,param_2,(LPARAM)&local_c);
    }
  }
  return;
}



/* ==== FUN_0040ec0d @ 0040ec0d ==== 
 * signature: undefined4 __stdcall FUN_0040ec0d(int param_1, int param_2, int param_3)
 * body: 0040ec0d-0040ec84
 */

undefined4 FUN_0040ec0d(int param_1,int param_2,int param_3)

{
  int iVar1;
  CWnd *pCVar2;
  CWnd *pCVar3;
  
  if (((param_2 == -2) && (((param_3 == 0x201 || (param_3 == 0x207)) || (param_3 == 0x204)))) &&
     (iVar1 = FUN_0040ffbe(param_1), iVar1 != 0)) {
    GetLastActivePopup(*(HWND *)(iVar1 + 0x1c));
    pCVar2 = FUN_0040e97f();
    if (pCVar2 != (CWnd *)0x0) {
      GetForegroundWindow();
      pCVar3 = FUN_0040e97f();
      if ((pCVar2 != pCVar3) && (iVar1 = FUN_0041141c((int)pCVar2), iVar1 != 0)) {
        SetForegroundWindow(*(HWND *)(pCVar2 + 0x1c));
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_0040ec85 @ 0040ec85 ==== 
 * signature: undefined4 __stdcall FUN_0040ec85(undefined4 param_1, int param_2, HDC param_3, HWND param_4)
 * body: 0040ec85-0040ed00
 */

undefined4 FUN_0040ec85(undefined4 param_1,int param_2,HDC param_3,HWND param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_004174aa();
  if (((*(HANDLE *)(iVar1 + 4) != (HANDLE)0x0) &&
      ((((param_2 == 0x135 || (param_2 == 0x136)) || (param_2 == 0x138)) ||
       ((param_2 == 0x137 || (param_2 == 0x134)))))) &&
     (iVar2 = FUN_00410b51(param_3,param_4,param_2 + -0x132,*(HANDLE *)(iVar1 + 4),
                           *(COLORREF *)(iVar1 + 8)), iVar2 != 0)) {
    return *(undefined4 *)(iVar1 + 4);
  }
  uVar3 = FUN_0040ea5f();
  return uVar3;
}



/* ==== FUN_0040ed01 @ 0040ed01 ==== 
 * signature: LRESULT __stdcall FUN_0040ed01(int param_1, HWND param_2, int * param_3)
 * body: 0040ed01-0040eee3
 */

LRESULT FUN_0040ed01(int param_1,HWND param_2,int *param_3)

{
  int *this;
  LRESULT LVar1;
  byte *pbVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  LONG *pLVar6;
  undefined *puVar7;
  undefined *puVar8;
  HANDLE hData;
  HANDLE pvVar9;
  code *dwNewLong;
  byte local_14 [8];
  int local_c;
  int local_8;
  
  local_8 = FUN_00417415(&DAT_00426938,FUN_004168c2);
  if (param_1 != 3) {
    LVar1 = CallNextHookEx(*(HHOOK *)(local_8 + 0x2c),param_1,(WPARAM)param_2,(LPARAM)param_3);
    return LVar1;
  }
  this = *(int **)(local_8 + 0x14);
  iVar5 = *param_3;
  pbVar2 = *(byte **)(iVar5 + 0x28);
  if ((short)((uint)pbVar2 >> 0x10) == 0) {
    local_14[0] = local_14[0] & (byte)((uint)pbVar2 >> 0x10);
    GlobalGetAtomNameA(*(ATOM *)(iVar5 + 0x28),(LPSTR)local_14,5);
    pbVar2 = local_14;
  }
  DVar3 = GetClassLongA(param_2,-0x1a);
  if (((DVar3 & 0x10000) != 0) || (iVar4 = FUN_00403470(pbVar2,&DAT_0041bb74), iVar4 == 0))
  goto LAB_0040eeb2;
  if (this == (int *)0x0) {
    if ((((*(byte *)(iVar5 + 0x23) & 0x40) == 0) &&
        (iVar5 = FUN_00416f09(), *(char *)(iVar5 + 0x14) == '\0')) &&
       (hData = (HANDLE)GetWindowLongA(param_2,-4), hData != (HANDLE)0x0)) {
      SetPropA(param_2,"AfxOldWndProc",hData);
      pvVar9 = GetPropA(param_2,"AfxOldWndProc");
      if (pvVar9 == hData) {
        dwNewLong = FUN_0040ec85;
        if (*(int *)(local_8 + 0x28) == 0) {
          dwNewLong = FUN_0040ea5f;
        }
        SetWindowLongA(param_2,-4,(LONG)dwNewLong);
      }
    }
    goto LAB_0040eeb2;
  }
  FUN_0040e9c3(this,(uint)param_2);
  (**(code **)(*this + 0x58))();
  pLVar6 = (LONG *)(**(code **)(*this + 0x88))();
  if (((DAT_00426d14 == 0) &&
      (iVar4 = FUN_00416f09(), iVar5 = DAT_00426d24, *(char *)(iVar4 + 0x14) == '\0')) &&
     ((DAT_00426d24 != 0 &&
      ((*(int *)(DAT_00426d24 + 0x20) != 0 && (local_c = FUN_0040e713(), local_c != 0)))))) {
    puVar7 = FUN_0040ea59();
    puVar8 = (undefined *)GetWindowLongA(param_2,-4);
    (**(code **)(iVar5 + 0x20))(param_2,local_c);
    if (puVar8 != puVar7) {
      puVar8 = (undefined *)SetWindowLongA(param_2,-4,(LONG)puVar7);
LAB_0040ee5b:
      *pLVar6 = (LONG)puVar8;
    }
  }
  else {
    puVar7 = FUN_0040ea59();
    puVar8 = (undefined *)SetWindowLongA(param_2,-4,(LONG)puVar7);
    if (puVar8 != puVar7) goto LAB_0040ee5b;
  }
  *(undefined4 *)(local_8 + 0x14) = 0;
LAB_0040eeb2:
  iVar5 = local_8;
  LVar1 = CallNextHookEx(*(HHOOK *)(local_8 + 0x2c),3,(WPARAM)param_2,(LPARAM)param_3);
  iVar4 = FUN_00416f09();
  if (*(char *)(iVar4 + 0x14) != '\0') {
    UnhookWindowsHookEx(*(HHOOK *)(iVar5 + 0x2c));
    *(undefined4 *)(iVar5 + 0x2c) = 0;
  }
  return LVar1;
}



/* ==== FUN_0040eee4 @ 0040eee4 ==== 
 * signature: undefined __stdcall FUN_0040eee4(int param_1)
 * body: 0040eee4-0040ef2f
 */

void FUN_0040eee4(int param_1)

{
  int iVar1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  iVar1 = FUN_00417415(&DAT_00426938,FUN_004168c2);
  if (*(int *)(iVar1 + 0x14) != param_1) {
    if (*(int *)(iVar1 + 0x2c) == 0) {
      dwThreadId = GetCurrentThreadId();
      pHVar2 = SetWindowsHookExA(5,FUN_0040ed01,(HINSTANCE)0x0,dwThreadId);
      *(HHOOK *)(iVar1 + 0x2c) = pHVar2;
      if (pHVar2 == (HHOOK)0x0) {
        FUN_0040c3a1();
      }
    }
    *(int *)(iVar1 + 0x14) = param_1;
  }
  return;
}



/* ==== FUN_0040ef30 @ 0040ef30 ==== 
 * signature: undefined4 __stdcall FUN_0040ef30(void)
 * body: 0040ef30-0040ef71
 */

undefined4 FUN_0040ef30(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00417415(&DAT_00426938,FUN_004168c2);
  iVar2 = FUN_00416f09();
  if ((*(char *)(iVar2 + 0x14) != '\0') && (*(HHOOK *)(iVar1 + 0x2c) != (HHOOK)0x0)) {
    UnhookWindowsHookEx(*(HHOOK *)(iVar1 + 0x2c));
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  if (*(int *)(iVar1 + 0x14) != 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return 0;
  }
  return 1;
}



/* ==== FUN_0040ef72 @ 0040ef72 ==== 
 * signature: bool __thiscall FUN_0040ef72(void * this, DWORD param_1, LPCSTR param_2, LPCSTR param_3, DWORD param_4, int param_5, int param_6, int param_7, int param_8, HWND param_9, HMENU param_10, LPVOID param_11)
 * body: 0040ef72-0040f037
 */

bool __thiscall
FUN_0040ef72(void *this,DWORD param_1,LPCSTR param_2,LPCSTR param_3,DWORD param_4,int param_5,
            int param_6,int param_7,int param_8,HWND param_9,HMENU param_10,LPVOID param_11)

{
  int iVar1;
  HWND pHVar2;
  bool bVar3;
  LPVOID local_34;
  HINSTANCE local_30;
  HMENU local_2c;
  HWND local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  DWORD local_14;
  LPCSTR local_10;
  LPCSTR local_c;
  DWORD local_8;
  
  local_8 = param_1;
  local_c = param_2;
  local_10 = param_3;
  local_14 = param_4;
  local_18 = param_5;
  local_1c = param_6;
  local_20 = param_7;
  local_24 = param_8;
  local_28 = param_9;
  local_2c = param_10;
  iVar1 = FUN_00416f09();
  local_30 = *(HINSTANCE *)(iVar1 + 8);
  local_34 = param_11;
  iVar1 = (**(code **)(*(int *)this + 100))(&local_34);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0xac))();
    bVar3 = false;
  }
  else {
    FUN_0040eee4((int)this);
    pHVar2 = CreateWindowExA(local_8,local_c,local_10,local_14,local_18,local_1c,local_20,local_24,
                             local_28,local_2c,local_30,local_34);
    iVar1 = FUN_0040ef30();
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 0xac))();
    }
    bVar3 = pHVar2 != (HWND)0x0;
  }
  return bVar3;
}



/* ==== FUN_0040f038 @ 0040f038 ==== 
 * signature: undefined4 __stdcall FUN_0040f038(int param_1)
 * body: 0040f038-0040f069
 */

undefined4 FUN_0040f038(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_00416f09();
    if ((*(byte *)(iVar1 + 0x18) & 1) == 0) {
      iVar1 = FUN_00411095(1);
    }
    else {
      iVar1 = 1;
    }
    if (iVar1 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxWnd42s";
  }
  return 1;
}



/* ==== FUN_0040f06a @ 0040f06a ==== 
 * signature: undefined __thiscall FUN_0040f06a(void * this, LPCSTR param_1, LPCSTR param_2, uint param_3, int * param_4, int param_5, HMENU param_6, LPVOID param_7)
 * body: 0040f06a-0040f0b5
 */

void __thiscall
FUN_0040f06a(void *this,LPCSTR param_1,LPCSTR param_2,uint param_3,int *param_4,int param_5,
            HMENU param_6,LPVOID param_7)

{
  HWND pHVar1;
  
  if (param_5 == 0) {
    pHVar1 = (HWND)0x0;
  }
  else {
    pHVar1 = *(HWND *)(param_5 + 0x1c);
  }
  FUN_0040ef72(this,0,param_1,param_2,param_3 | 0x40000000,*param_4,param_4[1],param_4[2] - *param_4
               ,param_4[3] - param_4[1],pHVar1,param_6,param_7);
  return;
}



/* ==== CWnd::~CWnd @ 0040f0b6 ==== 
 * signature: void __thiscall ~CWnd(CWnd * this)
 * body: 0040f0b6-0040f131
 * note: Library Function - Single Match  public: virtual __thiscall CWnd::~CWnd(void)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CWnd::~CWnd(void)
   
   Library: Visual Studio 2003 Release */

void __thiscall CWnd::~CWnd(CWnd *this)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041bab4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((extraout_ECX[7] != 0) && (extraout_ECX != (undefined4 *)&DAT_00426708)) &&
      (extraout_ECX != (undefined4 *)&DAT_004267c8)) &&
     ((extraout_ECX != (undefined4 *)&DAT_00426748 && (extraout_ECX != (undefined4 *)&DAT_00426788))
     )) {
    FUN_0040f278((int)extraout_ECX);
  }
  if ((int *)extraout_ECX[0xd] != (int *)0x0) {
    (**(code **)(*(int *)extraout_ECX[0xd] + 4))(1);
  }
  iVar1 = extraout_ECX[0xe];
  if ((iVar1 != 0) && (*(undefined4 **)(iVar1 + 0x24) == extraout_ECX)) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040dc15();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_0040f132 @ 0040f132 ==== 
 * signature: undefined __fastcall FUN_0040f132(int * param_1)
 * body: 0040f132-0040f14f
 */

void __fastcall FUN_0040f132(int *param_1)

{
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))(1);
  }
  param_1[0xd] = 0;
  FUN_0040e8d4(param_1);
  return;
}



/* ==== FUN_0040f150 @ 0040f150 ==== 
 * signature: undefined __fastcall FUN_0040f150(int * param_1)
 * body: 0040f150-0040f266
 */

void __fastcall FUN_0040f150(int *param_1)

{
  bool bVar1;
  CWinThread *pCVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  LONG LVar5;
  LONG LVar6;
  int *piVar7;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  
  pCVar2 = AfxGetThread();
  if (pCVar2 == (CWinThread *)0x0) goto LAB_0040f19b;
  if (*(int **)(pCVar2 + 0x1c) == param_1) {
    iVar3 = FUN_00416f09();
    if (*(char *)(iVar3 + 0x14) == '\0') {
      iVar3 = FUN_00416f09();
      if (pCVar2 == *(CWinThread **)(iVar3 + 4)) {
        bVar1 = FUN_004142e3();
        if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_0040f190;
      }
      AfxPostQuitMessage(0);
    }
LAB_0040f190:
    *(undefined4 *)(pCVar2 + 0x1c) = 0;
  }
  if (*(int **)(pCVar2 + 0x20) == param_1) {
    *(undefined4 *)(pCVar2 + 0x20) = 0;
  }
LAB_0040f19b:
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 0x58))();
    param_1[0xc] = 0;
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))(1);
  }
  param_1[0xd] = 0;
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    iVar3 = FUN_00416c1d();
    iVar3 = *(int *)(iVar3 + 0xcc);
    if (iVar3 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar3 + 0x1c);
    }
    if (iVar4 != 0) {
      _memset(&local_30,0,0x2c);
      local_28 = param_1[7];
      local_30 = 0x28;
      local_2c = 1;
      local_24 = local_28;
      SendMessageA(*(HWND *)(iVar3 + 0x1c),0x405,0,(LPARAM)&local_30);
    }
  }
  LVar5 = GetWindowLongA((HWND)param_1[7],-4);
  FUN_0040e8d4(param_1);
  LVar6 = GetWindowLongA((HWND)param_1[7],-4);
  if (LVar6 == LVar5) {
    piVar7 = (int *)(**(code **)(*param_1 + 0x88))();
    if (*piVar7 != 0) {
      SetWindowLongA((HWND)param_1[7],-4,*piVar7);
    }
  }
  FUN_0040e9fc((int)param_1);
  (**(code **)(*param_1 + 0xac))();
  return;
}



/* ==== FUN_0040f267 @ 0040f267 ==== 
 * signature: undefined FUN_0040f267(void)
 * body: 0040f267-0040f277
 */

void __fastcall FUN_0040f267(int *param_1)

{
  if (param_1[7] != 0) {
                    /* WARNING: Could not recover jumptable at 0x0040f26f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x60))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0040f272. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xac))();
  return;
}



/* ==== FUN_0040f278 @ 0040f278 ==== 
 * signature: BOOL __fastcall FUN_0040f278(int param_1)
 * body: 0040f278-0040f2c4
 */

BOOL __fastcall FUN_0040f278(int param_1)

{
  void *this;
  int iVar1;
  BOOL BVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0;
  }
  this = (void *)FUN_0040e90f();
  iVar1 = FUN_0040c85f(this,*(uint *)(param_1 + 0x1c));
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    BVar2 = DestroyWindow(*(HWND *)(param_1 + 0x1c));
  }
  else {
    BVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x58))();
  }
  if (iVar1 == 0) {
    FUN_0040e9fc(param_1);
  }
  return BVar2;
}



/* ==== FUN_0040f2c5 @ 0040f2c5 ==== 
 * signature: undefined __thiscall FUN_0040f2c5(void * this, UINT param_1, WPARAM param_2, LPARAM param_3)
 * body: 0040f2c5-0040f30b
 */

void __thiscall FUN_0040f2c5(void *this,UINT param_1,WPARAM param_2,LPARAM param_3)

{
  int *piVar1;
  WNDPROC lpPrevWndFunc;
  
  lpPrevWndFunc = *(WNDPROC *)((int)this + 0x28);
  if (lpPrevWndFunc == (WNDPROC)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)this + 0x88))();
    lpPrevWndFunc = (WNDPROC)*piVar1;
    if (lpPrevWndFunc == (WNDPROC)0x0) {
      DefWindowProcA(*(HWND *)((int)this + 0x1c),param_1,param_2,param_3);
      return;
    }
  }
  CallWindowProcA(lpPrevWndFunc,*(HWND *)((int)this + 0x1c),param_1,param_2,param_3);
  return;
}



/* ==== FUN_0040f30c @ 0040f30c ==== 
 * signature: undefined FUN_0040f30c(void)
 * body: 0040f30c-0040f30f
 */

int __fastcall FUN_0040f30c(int param_1)

{
  return param_1 + 0x28;
}



/* ==== FUN_0040f310 @ 0040f310 ==== 
 * signature: undefined4 __thiscall FUN_0040f310(void * this, undefined4 param_1)
 * body: 0040f310-0040f32e
 */

undefined4 __thiscall FUN_0040f310(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416f09();
  if (*(code **)(iVar1 + 0x1034) != (code *)0x0) {
    (**(code **)(iVar1 + 0x1034))(param_1,this);
  }
  return 0;
}



/* ==== FUN_0040f32f @ 0040f32f ==== 
 * signature: undefined __stdcall FUN_0040f32f(int param_1)
 * body: 0040f32f-0040f38b
 */

void FUN_0040f32f(int param_1)

{
  int iVar1;
  int *piVar2;
  SHORT SVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_00416c1d();
  iVar1 = *(int *)(iVar4 + 0xcc);
  if (iVar1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x1c);
  }
  if (iVar5 != 0) {
    SendMessageA(*(HWND *)(iVar1 + 0x1c),0x401,0,0);
  }
  piVar2 = *(int **)(iVar4 + 0x108);
  if ((param_1 != 0) && (piVar2 != (int *)0x0)) {
    SVar3 = GetKeyState(1);
    if (-1 < SVar3) {
      (**(code **)(*piVar2 + 0xe4))(0xffffffff);
    }
  }
  return;
}



/* ==== FUN_0040f38c @ 0040f38c ==== 
 * signature: uint __thiscall FUN_0040f38c(void * this, LONG param_1, LONG param_2, uint * param_3)
 * body: 0040f38c-0040f3fc
 */

uint __thiscall FUN_0040f38c(void *this,LONG param_1,LONG param_2,uint *param_3)

{
  HWND hWnd;
  uint uVar1;
  uint uVar2;
  
  hWnd = FUN_004128df(*(HWND *)((int)this + 0x1c),param_1,param_2);
  if (hWnd == (HWND)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = GetDlgCtrlID(hWnd);
    uVar1 = uVar1 & 0xffff;
    if ((param_3 != (uint *)0x0) && (0x27 < *param_3)) {
      uVar2 = *(uint *)((int)this + 0x1c);
      param_3[1] = param_3[1] | 1;
      param_3[9] = 0xffffffff;
      param_3[2] = uVar2;
      param_3[3] = (uint)hWnd;
      uVar2 = SendMessageA(hWnd,0x87,0,0);
      if ((uVar2 & 0x2000) == 0) {
        param_3[1] = param_3[1] | 0x80000002;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0040f3fd @ 0040f3fd ==== 
 * signature: undefined __thiscall FUN_0040f3fd(void * this, undefined4 param_1, int * param_2)
 * body: 0040f3fd-0040f439
 */

void __thiscall FUN_0040f3fd(void *this,undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*param_2 == 1) {
    piVar1 = (int *)FUN_004120af(param_2[5]);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(param_2);
      return;
    }
  }
  else {
    iVar2 = FUN_0041060a();
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_0040e8d4(this);
  return;
}



/* ==== FUN_0040f43a @ 0040f43a ==== 
 * signature: undefined4 __thiscall FUN_0040f43a(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040f43a-0040f463
 */

undefined4 __thiscall FUN_0040f43a(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041060a();
  if (iVar1 == 0) {
    param_2 = FUN_0040e8d4(this);
  }
  return param_2;
}



/* ==== FUN_0040f464 @ 0040f464 ==== 
 * signature: undefined FUN_0040f464(void)
 * body: 0040f464-0040f483
 */

void __fastcall FUN_0040f464(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041060a();
  if (iVar1 == 0) {
    FUN_0040e8d4(param_1);
  }
  return;
}



/* ==== FUN_0040f484 @ 0040f484 ==== 
 * signature: void * __thiscall FUN_0040f484(void * this, undefined4 param_1, void * param_2)
 * body: 0040f484-0040f4ae
 */

void * __thiscall FUN_0040f484(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  
  if ((param_2 == (void *)0x0) || (iVar1 = FUN_004105dd(param_2,&param_2), iVar1 == 0)) {
    param_2 = (void *)FUN_0040e8d4(this);
  }
  return param_2;
}



/* ==== FUN_0040f4af @ 0040f4af ==== 
 * signature: undefined __thiscall FUN_0040f4af(void * this, undefined4 param_1, int * param_2)
 * body: 0040f4af-0040f527
 */

void __thiscall FUN_0040f4af(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  CWnd *this_00;
  
  if (*param_2 == 1) {
    iVar1 = FUN_00417415(&DAT_00426938,FUN_004168c2);
    if (*(HWND *)(iVar1 + 0x50) != *(HWND *)((int)this + 0x1c)) {
      GetMenu(*(HWND *)((int)this + 0x1c));
    }
    iVar1 = FUN_00412099();
    piVar2 = (int *)FUN_0040f528(iVar1,param_2[2]);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x18))(param_2);
    }
  }
  else {
    this_00 = FUN_004100ce(*(HWND *)((int)this + 0x1c),param_2[1],1);
    if ((this_00 != (CWnd *)0x0) && (iVar1 = FUN_004105dd(this_00,0), iVar1 != 0)) {
      return;
    }
  }
  FUN_0040e8d4(this);
  return;
}



/* ==== FUN_0040f528 @ 0040f528 ==== 
 * signature: int __cdecl FUN_0040f528(int param_1, UINT param_2)
 * body: 0040f528-0040f58a
 */

int __cdecl FUN_0040f528(int param_1,UINT param_2)

{
  int iVar1;
  int iVar2;
  UINT UVar3;
  int nPos;
  
  iVar1 = GetMenuItemCount(*(HMENU *)(param_1 + 4));
  nPos = 0;
  if (0 < iVar1) {
    do {
      GetSubMenu(*(HMENU *)(param_1 + 4),nPos);
      iVar2 = FUN_00412099();
      if (iVar2 == 0) {
        UVar3 = GetMenuItemID(*(HMENU *)(param_1 + 4),nPos);
        if (UVar3 == param_2) {
          iVar1 = FUN_004120af(*(uint *)(param_1 + 4));
          return iVar1;
        }
      }
      else {
        iVar2 = FUN_0040f528(iVar2,param_2);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      nPos = nPos + 1;
    } while (nPos < iVar1);
  }
  return 0;
}



/* ==== FUN_0040f58b @ 0040f58b ==== 
 * signature: undefined4 __stdcall FUN_0040f58b(void)
 * body: 0040f58b-0040f61d
 */

undefined4 FUN_0040f58b(void)

{
  WNDCLASSA *lpWndClass;
  ATOM AVar1;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  
  FUN_00403330();
  lpWndClass = *(WNDCLASSA **)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc4;
  BVar2 = GetClassInfoA(lpWndClass->hInstance,lpWndClass->lpszClassName,
                        (LPWNDCLASSA)(unaff_EBP + -0x38));
  if (BVar2 == 0) {
    AVar1 = RegisterClassA(lpWndClass);
    if (AVar1 == 0) {
      uVar3 = 0;
      goto LAB_0040f60d;
    }
    iVar4 = FUN_00416f09();
    if (*(char *)(iVar4 + 0x14) != '\0') {
      FUN_004176f2(1);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar4 = FUN_00416f09();
      lstrcatA((LPSTR)(iVar4 + 0x34),lpWndClass->lpszClassName);
      *(undefined1 *)(unaff_EBP + 0xb) = 0;
      *(undefined1 *)(unaff_EBP + 10) = 10;
      lstrcatA((LPSTR)(iVar4 + 0x34),(LPCSTR)(unaff_EBP + 10));
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_00417762(1);
    }
  }
  uVar3 = 1;
LAB_0040f60d:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== Catch@0040f61e @ 0040f61e ==== 
 * signature: undefined4 __stdcall Catch@0040f61e(void)
 * body: 0040f61e-0040f633
 */

undefined4 Catch_0040f61e(void)

{
  FUN_00417762(1);
  FUN_00403b20(0,0);
  return 0x40f5ff;
}



/* ==== FUN_0040f634 @ 0040f634 ==== 
 * signature: LPSTR __stdcall FUN_0040f634(UINT param_1, HCURSOR param_2, HBRUSH param_3, HICON param_4)
 * body: 0040f634-0040f6e7
 */

LPSTR FUN_0040f634(UINT param_1,HCURSOR param_2,HBRUSH param_3,HICON param_4)

{
  HINSTANCE hInstance;
  int iVar1;
  BOOL BVar2;
  LPSTR lpClassName;
  tagWNDCLASSA local_2c;
  
  iVar1 = FUN_00416c1d();
  lpClassName = (LPSTR)(iVar1 + 0x58);
  iVar1 = FUN_00416f09();
  hInstance = *(HINSTANCE *)(iVar1 + 8);
  if (((param_2 == (HCURSOR)0x0) && (param_3 == (HBRUSH)0x0)) && (param_4 == (HICON)0x0)) {
    wsprintfA(lpClassName,"Afx:%x:%x",hInstance,param_1);
  }
  else {
    wsprintfA(lpClassName,"Afx:%x:%x:%x:%x:%x",hInstance,param_1,param_2,param_3,param_4);
  }
  BVar2 = GetClassInfoA(hInstance,lpClassName,&local_2c);
  if (BVar2 == 0) {
    local_2c.style = param_1;
    local_2c.lpfnWndProc = DefWindowProcA_exref;
    local_2c.cbWndExtra = 0;
    local_2c.cbClsExtra = 0;
    local_2c.lpszMenuName = (LPCSTR)0x0;
    local_2c.hIcon = param_4;
    local_2c.hCursor = param_2;
    local_2c.hbrBackground = param_3;
    local_2c.hInstance = hInstance;
    local_2c.lpszClassName = lpClassName;
    iVar1 = FUN_0040f58b();
    if (iVar1 == 0) {
      FUN_0041284f();
    }
  }
  return lpClassName;
}



/* ==== FUN_0040f6e8 @ 0040f6e8 ==== 
 * signature: undefined __thiscall FUN_0040f6e8(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040f6e8-0040f723
 */

void __thiscall FUN_0040f6e8(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = param_1;
  local_10 = param_2;
  iVar1 = FUN_0040e89f();
  local_8 = *(int *)(iVar1 + 4) + -0x132;
  (**(code **)(*(int *)this + 0xa0))(0x19,0,&local_10);
  return;
}



/* ==== FUN_0040f724 @ 0040f724 ==== 
 * signature: undefined __stdcall FUN_0040f724(void)
 * body: 0040f724-0040f805
 */

void FUN_0040f724(void)

{
  int iVar1;
  HWND hWnd;
  BOOL BVar2;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  iVar1 = FUN_00416f09();
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(iVar1 + 4);
  FUN_00416f09();
  FUN_0040dea5();
  iVar1 = *extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = (**(code **)(iVar1 + 0xb8))();
  if (iVar1 != 0) {
    (**(code **)(*extraout_ECX + 0xf8))();
  }
  SendMessageA((HWND)extraout_ECX[7],0x1f,0,0);
  FUN_00410147((HWND)extraout_ECX[7],0x1f,0,0,1,1);
  iVar1 = FUN_0040ffbe((int)extraout_ECX);
  SendMessageA(*(HWND *)(iVar1 + 0x1c),0x1f,0,0);
  FUN_00410147(*(HWND *)(iVar1 + 0x1c),0x1f,0,0,1,1);
  hWnd = GetCapture();
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x1f,0,0);
  }
  BVar2 = WinHelpA(*(HWND *)(iVar1 + 0x1c),*(LPCSTR *)(*(int *)(unaff_EBP + -0x10) + 0x8c),
                   *(UINT *)(unaff_EBP + 0xc),*(ULONG_PTR *)(unaff_EBP + 8));
  if (BVar2 == 0) {
    FUN_00413cbc();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00416f09();
  FUN_0040deba();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_0040f806 @ 0040f806 ==== 
 * signature: undefined FUN_0040f806(void)
 * body: 0040f806-0040f80b
 */

undefined ** FUN_0040f806(void)

{
  return &PTR_DAT_0041b7d0;
}



/* ==== AfxFindMessageEntry @ 0040f80c ==== 
 * signature: AFX_MSGMAP_ENTRY * __stdcall AfxFindMessageEntry(AFX_MSGMAP_ENTRY * param_1, uint param_2, uint param_3, uint param_4)
 * body: 0040f80c-0040f84b
 * note: Library Function - Single Match  struct AFX_MSGMAP_ENTRY const * __stdcall AfxFindMessageEntry(struct AFX_MSGMAP_ENTRY const *,unsigned int,unsigned int,unsigned int)  Library: Visual Studio
 */

/* Library Function - Single Match
    struct AFX_MSGMAP_ENTRY const * __stdcall AfxFindMessageEntry(struct AFX_MSGMAP_ENTRY const
   *,unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio */

AFX_MSGMAP_ENTRY *
AfxFindMessageEntry(AFX_MSGMAP_ENTRY *param_1,uint param_2,uint param_3,uint param_4)

{
  while( true ) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return (AFX_MSGMAP_ENTRY *)0x0;
    }
    if ((((param_2 == *(uint *)param_1) && (param_3 == *(uint *)(param_1 + 4))) &&
        (*(uint *)(param_1 + 8) <= param_4)) && (param_4 <= *(uint *)(param_1 + 0xc))) break;
    param_1 = param_1 + 0x18;
  }
  return param_1;
}



/* ==== FUN_0040f84c @ 0040f84c ==== 
 * signature: undefined4 __thiscall FUN_0040f84c(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040f84c-0040f88f
 */

undefined4 __thiscall
FUN_0040f84c(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*(int *)this + 0xa4))(param_1,param_2,param_3,&local_8);
  if (iVar1 == 0) {
    local_8 = (**(code **)(*(int *)this + 0xa8))(param_1,param_2,param_3);
  }
  return local_8;
}



/* ==== FUN_0040f890 @ 0040f890 ==== 
 * signature: undefined4 __stdcall FUN_0040f890(void)
 * body: 0040f890-0040fd3d
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 FUN_0040f890(void)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  CWnd *pCVar4;
  uint uVar5;
  int iVar6;
  AFX_MSGMAP_ENTRY *pAVar7;
  DWORD DVar8;
  CWnd *pCVar9;
  int *extraout_ECX;
  uint uVar10;
  CWnd *pCVar11;
  int unaff_EBP;
  short sVar12;
  undefined4 uVar13;
  
  FUN_00403330();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  uVar5 = *(uint *)(unaff_EBP + 8);
  if (uVar5 == 0x111) {
    iVar3 = (**(code **)(*extraout_ECX + 0x80))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    if (iVar3 != 0) {
LAB_0040fce4:
      *(undefined4 *)(unaff_EBP + -0x10) = 1;
      goto switchD_0040fa5d_caseD_26;
    }
LAB_0040fa12:
    uVar13 = 0;
    goto LAB_0040fa14;
  }
  if (uVar5 == 0x4e) {
    if (**(int **)(unaff_EBP + 0x10) != 0) {
      iVar3 = (**(code **)(*extraout_ECX + 0x84))
                        (*(undefined4 *)(unaff_EBP + 0xc),*(int **)(unaff_EBP + 0x10),
                         unaff_EBP + -0x10);
LAB_0040fd08:
      if (iVar3 != 0) goto switchD_0040fa5d_caseD_26;
    }
    goto LAB_0040fa12;
  }
  pCVar9 = *(CWnd **)(unaff_EBP + 0x10);
  if (uVar5 == 6) {
    pCVar4 = FUN_0040e97f();
    FUN_0040ebac((int)extraout_ECX,*(WPARAM *)(unaff_EBP + 0xc),(int)pCVar4);
  }
  sVar12 = (short)pCVar9;
  if ((uVar5 == 0x20) &&
     (iVar3 = FUN_0040ec0d((int)extraout_ECX,(int)sVar12,(uint)pCVar9 >> 0x10), iVar3 != 0))
  goto LAB_0040fce4;
  uVar13 = (**(code **)(*extraout_ECX + 0x30))();
  *(undefined4 *)(unaff_EBP + -0x14) = uVar13;
  FUN_004176f2(7);
  uVar10 = *(uint *)(unaff_EBP + 8);
  uVar5 = uVar5 & 0x1ff ^ *(uint *)(unaff_EBP + -0x14) & 0x1ff;
  iVar3 = uVar5 * 0xc;
  iVar6 = *(int *)(unaff_EBP + -0x14);
  if ((uVar10 != *(uint *)(&DAT_00424f08 + uVar5 * 0xc)) ||
     (iVar6 != *(int *)(&DAT_00424f10 + iVar3))) {
    *(uint *)(&DAT_00424f08 + iVar3) = uVar10;
    *(int *)(&DAT_00424f10 + iVar3) = iVar6;
    if (iVar6 != 0) {
      while( true ) {
        if (uVar10 < 0xc000) {
          pAVar7 = AfxFindMessageEntry(*(AFX_MSGMAP_ENTRY **)(iVar6 + 4),uVar10,0,0);
          *(AFX_MSGMAP_ENTRY **)(unaff_EBP + 0x10) = pAVar7;
          if (pAVar7 != (AFX_MSGMAP_ENTRY *)0x0) {
            *(AFX_MSGMAP_ENTRY **)(&DAT_00424f0c + iVar3) = pAVar7;
            FUN_00417762(7);
            iVar3 = *(int *)(unaff_EBP + 0x10);
            goto LAB_0040fa32;
          }
        }
        else {
          pAVar7 = AfxFindMessageEntry(*(AFX_MSGMAP_ENTRY **)(iVar6 + 4),0xc000,0,0);
          *(AFX_MSGMAP_ENTRY **)(unaff_EBP + 0x10) = pAVar7;
          if (pAVar7 != (AFX_MSGMAP_ENTRY *)0x0) {
            while( true ) {
              if (**(int **)(pAVar7 + 0x10) == *(int *)(unaff_EBP + 8)) {
                *(AFX_MSGMAP_ENTRY **)(&DAT_00424f0c + iVar3) = pAVar7;
                FUN_00417762(7);
                iVar3 = *(int *)(unaff_EBP + 0x10);
                goto LAB_0040fd1e;
              }
              pAVar7 = AfxFindMessageEntry(pAVar7 + 0x18,0xc000,0,0);
              *(AFX_MSGMAP_ENTRY **)(unaff_EBP + 0x10) = pAVar7;
              if (pAVar7 == (AFX_MSGMAP_ENTRY *)0x0) break;
              pAVar7 = *(AFX_MSGMAP_ENTRY **)(unaff_EBP + 0x10);
            }
          }
        }
        iVar6 = **(int **)(unaff_EBP + -0x14);
        *(int *)(unaff_EBP + -0x14) = iVar6;
        if (iVar6 == 0) break;
        uVar10 = *(uint *)(unaff_EBP + 8);
        iVar6 = *(int *)(unaff_EBP + -0x14);
      }
    }
    *(undefined4 *)(&DAT_00424f0c + iVar3) = 0;
    FUN_00417762(7);
    goto LAB_0040fa12;
  }
  iVar3 = *(int *)(&DAT_00424f0c + iVar3);
  *(int *)(unaff_EBP + 0x10) = iVar3;
  FUN_00417762(7);
  if (iVar3 == 0) goto LAB_0040fa12;
  if (0xbfff < *(uint *)(unaff_EBP + 8)) {
LAB_0040fd1e:
    uVar13 = (**(code **)(iVar3 + 0x14))(*(undefined4 *)(unaff_EBP + 0xc),pCVar9);
    goto LAB_0040fd27;
  }
LAB_0040fa32:
  iVar6 = *(int *)(unaff_EBP + 0x10);
  pcVar1 = *(code **)(iVar3 + 0x14);
  iVar3 = *(int *)(iVar6 + 0x10);
  if (*(int *)(iVar6 + 8) == 0x1a) {
    DVar8 = GetVersion();
    iVar6 = *(int *)(unaff_EBP + 0x10);
    iVar3 = (-(uint)((byte)DVar8 < 4) & 0xfffffff0) + 0x2f;
  }
  sVar2 = (short)((uint)pCVar9 >> 0x10);
  switch(iVar3) {
  case 1:
    pCVar9 = (CWnd *)FUN_0041223b();
    goto LAB_0040fb68;
  case 2:
    pCVar9 = *(CWnd **)(unaff_EBP + 0xc);
    goto LAB_0040fb68;
  case 3:
  case 8:
    uVar5 = (uint)pCVar9 >> 0x10;
    pCVar9 = (CWnd *)(int)sVar12;
    pCVar4 = FUN_0040e97f();
    goto LAB_0040fb83;
  case 4:
    FUN_00412187((undefined4 *)(unaff_EBP + -0x24));
    uVar5 = *(uint *)(pCVar9 + 4);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(uint *)(unaff_EBP + -0x20) = uVar5;
    FUN_0040e62e((undefined4 *)(unaff_EBP + -0x60));
    uVar5 = *(uint *)pCVar9;
    uVar10 = *(uint *)(pCVar9 + 8);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(uint *)(unaff_EBP + -0x44) = uVar5;
    iVar3 = FUN_0040e9a7(uVar5);
    if (iVar3 == 0) {
      if ((extraout_ECX[0xd] != 0) &&
         (iVar3 = FUN_0040c85f((void *)(extraout_ECX[0xd] + 0x20),*(uint *)(unaff_EBP + -0x44)),
         iVar3 != 0)) {
        *(int *)(unaff_EBP + -0x28) = iVar3;
      }
      iVar3 = unaff_EBP + -0x60;
    }
    uVar13 = (*pcVar1)(unaff_EBP + -0x24,iVar3,uVar10);
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *(undefined4 *)(unaff_EBP + -0x10) = uVar13;
    CWnd::~CWnd((CWnd *)(unaff_EBP + -0x60));
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_0040fb2a;
  case 5:
    FUN_00412187((undefined4 *)(unaff_EBP + -0x24));
    uVar5 = *(uint *)(pCVar9 + 8);
    *(uint *)(unaff_EBP + -0x20) = *(uint *)(pCVar9 + 4);
    *(undefined4 *)(unaff_EBP + -4) = 2;
    uVar13 = (*pcVar1)(unaff_EBP + -0x24,uVar5);
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x10) = uVar13;
LAB_0040fb2a:
    FUN_004122b9();
    goto switchD_0040fa5d_caseD_26;
  case 6:
    uVar5 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar9 = FUN_0040e97f();
    goto LAB_0040fb7e;
  case 7:
    pCVar9 = (CWnd *)(*(uint *)(unaff_EBP + 0xc) >> 0x10);
    pCVar4 = (CWnd *)(uint)*(ushort *)(unaff_EBP + 0xc);
    goto LAB_0040fc99;
  case 9:
  case 0x2a:
LAB_0040fb68:
    uVar13 = (*pcVar1)(pCVar9);
    goto LAB_0040fd27;
  case 10:
  case 0x21:
    pCVar4 = *(CWnd **)(unaff_EBP + 0xc);
    goto LAB_0040fc99;
  case 0xb:
    uVar5 = FUN_00412099();
    pCVar9 = (CWnd *)(*(uint *)(unaff_EBP + 0xc) >> 0x10);
LAB_0040fb7e:
    pCVar4 = (CWnd *)(uint)*(ushort *)(unaff_EBP + 0xc);
LAB_0040fb83:
    uVar13 = (*pcVar1)(pCVar4,pCVar9,uVar5);
    goto LAB_0040fd27;
  case 0xc:
    (*pcVar1)();
    goto switchD_0040fa5d_caseD_26;
  case 0xd:
    pCVar9 = *(CWnd **)(unaff_EBP + 0xc);
    break;
  case 0xe:
  case 0x12:
  case 0x25:
  case 0x2f:
    goto LAB_0040fca9;
  case 0xf:
    pCVar9 = (CWnd *)(int)sVar2;
    pCVar4 = (CWnd *)(int)sVar12;
    goto LAB_0040fcac;
  case 0x10:
  case 0x11:
    pCVar11 = (CWnd *)((uint)pCVar9 >> 0x10);
    pCVar4 = (CWnd *)((uint)pCVar9 & 0xffff);
    goto LAB_0040fcd2;
  case 0x13:
    pCVar11 = FUN_0040e97f();
    pCVar4 = FUN_0040e97f();
    pCVar9 = (CWnd *)(uint)((CWnd *)extraout_ECX[7] == pCVar9);
    goto LAB_0040fcd6;
  case 0x14:
    pCVar9 = (CWnd *)FUN_0041223b();
    break;
  case 0x15:
    pCVar9 = (CWnd *)FUN_00412099();
    break;
  case 0x16:
    pCVar11 = (CWnd *)((uint)pCVar9 >> 0x10);
    pCVar4 = (CWnd *)((uint)pCVar9 & 0xffff);
    pCVar9 = (CWnd *)FUN_00412099();
    goto LAB_0040fcd6;
  case 0x17:
    goto LAB_0040fc0b;
  case 0x18:
    pCVar11 = (CWnd *)((uint)pCVar9 >> 0x10);
    pCVar4 = (CWnd *)((uint)pCVar9 & 0xffff);
    goto LAB_0040fc2b;
  case 0x19:
    pCVar4 = (CWnd *)(int)sVar12;
    pCVar11 = (CWnd *)(int)sVar2;
LAB_0040fc2b:
    pCVar9 = FUN_0040e97f();
    goto LAB_0040fcd6;
  case 0x1a:
    pCVar4 = FUN_0040e97f();
    goto LAB_0040fcac;
  case 0x1b:
    pCVar9 = FUN_0040e97f();
LAB_0040fca9:
    pCVar4 = *(CWnd **)(unaff_EBP + 0xc);
    goto LAB_0040fcac;
  case 0x1c:
    pCVar11 = (CWnd *)(*(uint *)(unaff_EBP + 0xc) >> 0x10);
    pCVar4 = FUN_0040e97f();
    goto LAB_0040fcc0;
  case 0x1d:
  case 0x1e:
    pCVar4 = (CWnd *)(int)(short)*(undefined4 *)(unaff_EBP + 0xc);
    iVar3 = *(int *)(iVar6 + 0x10);
    *(CWnd **)(unaff_EBP + 8) = pCVar4;
    pCVar9 = (CWnd *)(int)(short)((uint)*(undefined4 *)(unaff_EBP + 0xc) >> 0x10);
    *(CWnd **)(unaff_EBP + 0xc) = pCVar9;
    if (iVar3 == 0x1d) {
      pCVar11 = FUN_0040e97f();
      pCVar4 = *(CWnd **)(unaff_EBP + 0xc);
      pCVar9 = *(CWnd **)(unaff_EBP + 8);
      goto LAB_0040fcd6;
    }
LAB_0040fcac:
    (*pcVar1)(pCVar4,pCVar9);
    goto switchD_0040fa5d_caseD_26;
  case 0x1f:
  case 0x24:
    break;
  case 0x20:
  case 0x2b:
    (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),pCVar9);
    goto LAB_0040fce4;
  case 0x22:
    pCVar4 = (CWnd *)(int)sVar12;
    pCVar9 = (CWnd *)(int)sVar2;
    goto LAB_0040fc99;
  case 0x23:
    uVar13 = (*pcVar1)();
    goto LAB_0040fd27;
  default:
    goto switchD_0040fa5d_caseD_26;
  case 0x2c:
LAB_0040fc0b:
    pCVar9 = FUN_0040e97f();
    break;
  case 0x2d:
    pCVar4 = FUN_0040e97f();
LAB_0040fc99:
    uVar13 = (*pcVar1)(pCVar4,pCVar9);
LAB_0040fd27:
    *(undefined4 *)(unaff_EBP + -0x10) = uVar13;
    goto switchD_0040fa5d_caseD_26;
  case 0x2e:
    iVar3 = (*pcVar1)(*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,
                      (uint)pCVar9 & 0xffff,(uint)pCVar9 >> 0x10);
    *(int *)(unaff_EBP + -0x10) = iVar3;
    goto LAB_0040fd08;
  case 0x30:
    pCVar4 = (CWnd *)(*(uint *)(unaff_EBP + 0xc) >> 0x10);
    pCVar11 = pCVar9;
LAB_0040fcc0:
    pCVar9 = (CWnd *)(uint)*(ushort *)(unaff_EBP + 0xc);
    goto LAB_0040fcd6;
  case 0x31:
    pCVar4 = (CWnd *)(int)sVar12;
    pCVar11 = (CWnd *)(int)sVar2;
LAB_0040fcd2:
    pCVar9 = *(CWnd **)(unaff_EBP + 0xc);
LAB_0040fcd6:
    (*pcVar1)(pCVar9,pCVar4,pCVar11);
    goto switchD_0040fa5d_caseD_26;
  }
  (*pcVar1)(pCVar9);
switchD_0040fa5d_caseD_26:
  if (*(undefined4 **)(unaff_EBP + 0x14) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_EBP + 0x14) = *(undefined4 *)(unaff_EBP + -0x10);
  }
  uVar13 = 1;
LAB_0040fa14:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar13;
}



/* ==== FUN_0040fe02 @ 0040fe02 ==== 
 * signature: CCmdUI * __fastcall FUN_0040fe02(CCmdUI * param_1)
 * body: 0040fe02-0040fe1a
 */

CCmdUI * __fastcall FUN_0040fe02(CCmdUI *param_1)

{
  CCmdUI::CCmdUI(param_1);
  *(undefined ***)param_1 = &PTR_FUN_0041bb9c;
  *(undefined4 *)(param_1 + 0x28) = 1;
  return param_1;
}



/* ==== FUN_0040fe1b @ 0040fe1b ==== 
 * signature: undefined FUN_0040fe1b(void)
 * body: 0040fe1b-0040fe2b
 */

void __thiscall FUN_0040fe1b(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



/* ==== FUN_0040fe2c @ 0040fe2c ==== 
 * signature: undefined FUN_0040fe2c(void)
 * body: 0040fe2c-0040fe2e
 */

void FUN_0040fe2c(void)

{
  return;
}



/* ==== FUN_0040fe2f @ 0040fe2f ==== 
 * signature: undefined4 __thiscall FUN_0040fe2f(void * this, uint param_1, int param_2)
 * body: 0040fe2f-0040feba
 */

undefined4 __thiscall FUN_0040fe2f(void *this,uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  CCmdUI local_30 [4];
  uint local_2c;
  int local_8;
  
  uVar3 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  if (param_2 == 0) {
    if (uVar3 == 0) {
      return 0;
    }
    FUN_0040fe02(local_30);
    local_2c = uVar3;
    (**(code **)(*(int *)this + 0x14))(uVar3,0xffffffff,local_30,0);
    if (local_8 != 0) {
      param_1 = 0;
LAB_0040fe73:
      uVar1 = (**(code **)(*(int *)this + 0x14))(uVar3,param_1,0,0);
      return uVar1;
    }
  }
  else {
    iVar2 = FUN_00417415(&DAT_00426938,FUN_004168c2);
    if ((*(int *)(iVar2 + 0xb8) != *(int *)((int)this + 0x1c)) &&
       (iVar2 = FUN_0041060a(), iVar2 == 0)) {
      if (uVar3 == 0) {
        return 0;
      }
      goto LAB_0040fe73;
    }
  }
  return 1;
}



/* ==== FUN_0040febb @ 0040febb ==== 
 * signature: undefined4 __thiscall FUN_0040febb(void * this, undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 0040febb-0040ff34
 */

undefined4 __thiscall
FUN_0040febb(void *this,undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = GetDlgCtrlID((HWND)*param_2);
  local_8 = local_8 & 0xffff;
  uVar1 = param_2[2];
  iVar2 = FUN_00417415(&DAT_00426938,FUN_004168c2);
  if ((*(int *)(iVar2 + 0xb8) != *(int *)((int)this + 0x1c)) && (iVar2 = FUN_0041060a(), iVar2 == 0)
     ) {
    local_10 = param_3;
    local_c = param_2;
    uVar3 = (**(code **)(*(int *)this + 0x14))(local_8,uVar1 & 0xffff | 0x4e0000,&local_10,0);
    return uVar3;
  }
  return 1;
}



/* ==== FUN_0040ff35 @ 0040ff35 ==== 
 * signature: CWnd * __fastcall FUN_0040ff35(int param_1)
 * body: 0040ff35-0040ff78
 */

CWnd * __fastcall FUN_0040ff35(int param_1)

{
  int iVar1;
  CWnd *pCVar2;
  HWND hWnd;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  if (iVar1 != 0) {
    hWnd = *(HWND *)(param_1 + 0x1c);
    while( true ) {
      GetParent(hWnd);
      pCVar2 = FUN_0040e97f();
      if (pCVar2 == (CWnd *)0x0) break;
      iVar1 = (**(code **)(*(int *)pCVar2 + 0xb8))();
      if (iVar1 != 0) {
        return pCVar2;
      }
      hWnd = *(HWND *)(pCVar2 + 0x1c);
    }
  }
  return (CWnd *)0x0;
}



/* ==== AfxGetParentOwner @ 0040ff79 ==== 
 * signature: HWND__ * __stdcall AfxGetParentOwner(HWND__ * param_1)
 * body: 0040ff79-0040ffbd
 * note: Library Function - Single Match  struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    struct HWND__ * __stdcall AfxGetParentOwner(struct HWND__ *)
   
   Library: Visual Studio 2003 Release */

HWND__ * AfxGetParentOwner(HWND__ *param_1)

{
  CWnd *pCVar1;
  uint uVar2;
  HWND__ *pHVar3;
  
  pCVar1 = (CWnd *)FUN_0040e9a7((uint)param_1);
  if (pCVar1 == (CWnd *)0x0) {
    uVar2 = GetWindowLongA(param_1,-0x10);
    if ((uVar2 & 0x40000000) == 0) {
      pHVar3 = GetWindow(param_1,4);
    }
    else {
      pHVar3 = GetParent(param_1);
    }
  }
  else {
    pCVar1 = CWnd::GetOwner(pCVar1);
    pHVar3 = (HWND__ *)0x0;
    if (pCVar1 != (CWnd *)0x0) {
      pHVar3 = *(HWND__ **)(pCVar1 + 0x1c);
    }
  }
  return pHVar3;
}



/* ==== FUN_0040ffbe @ 0040ffbe ==== 
 * signature: undefined __fastcall FUN_0040ffbe(int param_1)
 * body: 0040ffbe-0040ffe9
 */

void __fastcall FUN_0040ffbe(int param_1)

{
  int iVar1;
  HWND__ *pHVar2;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  if (iVar1 != 0) {
    pHVar2 = *(HWND__ **)(param_1 + 0x1c);
    do {
      pHVar2 = AfxGetParentOwner(pHVar2);
    } while (pHVar2 != (HWND__ *)0x0);
    FUN_0040e97f();
    return;
  }
  return;
}



/* ==== FUN_0040ffea @ 0040ffea ==== 
 * signature: CWnd * __fastcall FUN_0040ffea(CWnd * param_1)
 * body: 0040ffea-0041002d
 */

CWnd * __fastcall FUN_0040ffea(CWnd *param_1)

{
  CWnd *pCVar1;
  int iVar2;
  CWnd *pCVar3;
  
  if (param_1 == (CWnd *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*(int *)param_1 + 0xb8))();
    pCVar3 = param_1;
    if (iVar2 == 0) {
      param_1 = FUN_0040ff35((int)param_1);
      pCVar3 = param_1;
    }
    while (pCVar1 = pCVar3, pCVar1 != (CWnd *)0x0) {
      pCVar3 = FUN_0040ff35((int)pCVar1);
      param_1 = pCVar1;
    }
    return param_1;
  }
  return (CWnd *)0x0;
}



/* ==== FUN_0041002e @ 0041002e ==== 
 * signature: undefined __stdcall FUN_0041002e(int param_1, undefined4 * param_2)
 * body: 0041002e-004100cd
 */

void FUN_0041002e(int param_1,undefined4 *param_2)

{
  HWND hWnd;
  int iVar1;
  uint uVar2;
  HWND pHVar3;
  HWND hWnd_00;
  BOOL BVar4;
  HWND hWnd_01;
  bool bVar5;
  
  if (param_1 == 0) {
    hWnd_01 = (HWND)0x0;
  }
  else {
    hWnd_01 = *(HWND *)(param_1 + 0x1c);
  }
  bVar5 = false;
  if (hWnd_01 == (HWND)0x0) {
    iVar1 = FUN_00401f7c();
    if (iVar1 != 0) {
      hWnd_01 = *(HWND *)(iVar1 + 0x1c);
    }
    bVar5 = hWnd_01 == (HWND)0x0;
  }
  pHVar3 = hWnd_01;
  hWnd_00 = hWnd_01;
  if (!bVar5) {
    do {
      uVar2 = GetWindowLongA(hWnd_01,-0x10);
      pHVar3 = hWnd_01;
      hWnd_00 = hWnd_01;
      if ((uVar2 & 0x40000000) == 0) break;
      hWnd_01 = GetParent(hWnd_01);
      pHVar3 = hWnd_01;
      hWnd_00 = hWnd_01;
    } while (hWnd_01 != (HWND)0x0);
  }
  while (hWnd = pHVar3, hWnd != (HWND)0x0) {
    pHVar3 = GetParent(hWnd);
    hWnd_01 = hWnd;
  }
  if ((param_1 == 0) && (hWnd_00 != (HWND)0x0)) {
    hWnd_00 = GetLastActivePopup(hWnd_00);
  }
  if (param_2 != (undefined4 *)0x0) {
    if (((hWnd_01 == (HWND)0x0) || (BVar4 = IsWindowEnabled(hWnd_01), BVar4 == 0)) ||
       (hWnd_01 == hWnd_00)) {
      *param_2 = 0;
    }
    else {
      *param_2 = hWnd_01;
      EnableWindow(hWnd_01,0);
    }
  }
  FUN_0040e97f();
  return;
}



/* ==== FUN_004100ce @ 004100ce ==== 
 * signature: CWnd * __stdcall FUN_004100ce(HWND param_1, int param_2, int param_3)
 * body: 004100ce-00410146
 */

CWnd * FUN_004100ce(HWND param_1,int param_2,int param_3)

{
  HWND pHVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  
  pHVar1 = GetDlgItem(param_1,param_2);
  if (pHVar1 != (HWND)0x0) {
    pHVar2 = GetTopWindow(pHVar1);
    if ((pHVar2 != (HWND)0x0) &&
       (pCVar3 = FUN_004100ce(pHVar1,param_2,param_3), pCVar3 != (CWnd *)0x0)) {
      return pCVar3;
    }
    if (param_3 == 0) {
      pCVar3 = FUN_0040e97f();
      return pCVar3;
    }
    pCVar3 = (CWnd *)FUN_0040e9a7((uint)pHVar1);
    if (pCVar3 != (CWnd *)0x0) {
      return pCVar3;
    }
  }
  pHVar1 = GetTopWindow(param_1);
  while( true ) {
    if (pHVar1 == (HWND)0x0) {
      return (CWnd *)0x0;
    }
    pCVar3 = FUN_004100ce(pHVar1,param_2,param_3);
    if (pCVar3 != (CWnd *)0x0) break;
    pHVar1 = GetWindow(pHVar1,2);
  }
  return pCVar3;
}



/* ==== FUN_00410147 @ 00410147 ==== 
 * signature: undefined __stdcall FUN_00410147(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4, int param_5, int param_6)
 * body: 00410147-004101c3
 */

void FUN_00410147(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4,int param_5,int param_6)

{
  HWND hWnd;
  int iVar1;
  HWND pHVar2;
  
  for (hWnd = GetTopWindow(param_1); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
    if (param_6 == 0) {
      SendMessageA(hWnd,param_2,param_3,param_4);
    }
    else {
      iVar1 = FUN_0040e9a7((uint)hWnd);
      if (iVar1 != 0) {
        FUN_0040e713();
      }
    }
    if (param_5 != 0) {
      pHVar2 = GetTopWindow(hWnd);
      if (pHVar2 != (HWND)0x0) {
        FUN_00410147(hWnd,param_2,param_3,param_4,param_5,param_6);
      }
    }
  }
  return;
}



/* ==== FUN_004101c4 @ 004101c4 ==== 
 * signature: undefined __thiscall FUN_004101c4(void * this, int param_1, int param_2, BOOL param_3)
 * body: 004101c4-004101f3
 */

void __thiscall FUN_004101c4(void *this,int param_1,int param_2,BOOL param_3)

{
  int iVar1;
  HWND hWnd;
  
  iVar1 = (**(code **)(*(int *)this + 0x70))(param_1);
  if (iVar1 == 0) {
    hWnd = *(HWND *)((int)this + 0x1c);
  }
  else {
    param_1 = 2;
    hWnd = *(HWND *)(iVar1 + 0x1c);
  }
  SetScrollPos(hWnd,param_1,param_2,param_3);
  return;
}



/* ==== FUN_004101f4 @ 004101f4 ==== 
 * signature: undefined __thiscall FUN_004101f4(void * this, undefined4 param_1)
 * body: 004101f4-0041021b
 */

void __thiscall FUN_004101f4(void *this,undefined4 param_1)

{
  int iVar1;
  int unaff_retaddr;
  HWND hWnd;
  
  iVar1 = (**(code **)(*(int *)this + 0x70))(param_1);
  if (iVar1 == 0) {
    hWnd = *(HWND *)((int)this + 0x1c);
  }
  else {
    unaff_retaddr = 2;
    hWnd = *(HWND *)(iVar1 + 0x1c);
  }
  GetScrollPos(hWnd,unaff_retaddr);
  return;
}



/* ==== FUN_0041021c @ 0041021c ==== 
 * signature: undefined __thiscall FUN_0041021c(void * this, int param_1, int param_2, int param_3, BOOL param_4)
 * body: 0041021c-0041024e
 */

void __thiscall FUN_0041021c(void *this,int param_1,int param_2,int param_3,BOOL param_4)

{
  int iVar1;
  HWND hWnd;
  
  iVar1 = (**(code **)(*(int *)this + 0x70))(param_1);
  if (iVar1 == 0) {
    hWnd = *(HWND *)((int)this + 0x1c);
  }
  else {
    param_1 = 2;
    hWnd = *(HWND *)(iVar1 + 0x1c);
  }
  SetScrollRange(hWnd,param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_0041024f @ 0041024f ==== 
 * signature: undefined __thiscall FUN_0041024f(void * this, int param_1, undefined4 param_2)
 * body: 0041024f-00410291
 */

void __thiscall FUN_0041024f(void *this,int param_1,undefined4 param_2)

{
  void *this_00;
  int wBar;
  
  wBar = param_1;
  if (param_1 == 3) {
    FUN_0041024f(this,0,param_2);
    wBar = 1;
  }
  this_00 = (void *)(**(code **)(*(int *)this + 0x70))(wBar);
  if (this_00 == (void *)0x0) {
    ShowScrollBar(*(HWND *)((int)this + 0x1c),wBar,param_1);
  }
  else {
    FUN_00411437(this_00,param_1);
  }
  return;
}



/* ==== FUN_00410292 @ 00410292 ==== 
 * signature: undefined4 __thiscall FUN_00410292(void * this, int param_1, LPCSCROLLINFO param_2, BOOL param_3)
 * body: 00410292-004102de
 */

undefined4 __thiscall FUN_00410292(void *this,int param_1,LPCSCROLLINFO param_2,BOOL param_3)

{
  undefined4 uVar1;
  int iVar2;
  HWND hwnd;
  
  if (DAT_00426d0c < 0x333) {
    uVar1 = 0;
  }
  else {
    hwnd = *(HWND *)((int)this + 0x1c);
    if (param_1 != 2) {
      iVar2 = (**(code **)(*(int *)this + 0x70))(param_1);
      if (iVar2 != 0) {
        hwnd = *(HWND *)(iVar2 + 0x1c);
        param_1 = 2;
      }
    }
    param_2->cbSize = 0x1c;
    SetScrollInfo(hwnd,param_1,param_2,param_3);
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_004102df @ 004102df ==== 
 * signature: undefined __thiscall FUN_004102df(void * this, int param_1, int param_2, RECT * param_3, RECT * param_4)
 * body: 004102df-0041039b
 */

void __thiscall FUN_004102df(void *this,int param_1,int param_2,RECT *param_3,RECT *param_4)

{
  BOOL BVar1;
  HWND hWnd;
  undefined1 local_14 [16];
  
  BVar1 = IsWindowVisible(*(HWND *)((int)this + 0x1c));
  if (((BVar1 == 0) && (param_3 == (RECT *)0x0)) && (param_4 == (RECT *)0x0)) {
    for (hWnd = GetWindow(*(HWND *)((int)this + 0x1c),5); hWnd != (HWND)0x0;
        hWnd = GetWindow(hWnd,2)) {
      GetWindowRect(hWnd,(LPRECT)local_14);
      ScreenToClient(*(HWND *)((int)this + 0x1c),(LPPOINT)local_14);
      ScreenToClient(*(HWND *)((int)this + 0x1c),(LPPOINT)(local_14 + 8));
      SetWindowPos(hWnd,(HWND)0x0,local_14._0_4_ + param_1,local_14._4_4_ + param_2,0,0,0x15);
    }
  }
  else {
    ScrollWindow(*(HWND *)((int)this + 0x1c),param_1,param_2,param_3,param_4);
  }
  if ((*(int **)((int)this + 0x34) != (int *)0x0) && (param_3 == (RECT *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x34) + 0x60))(param_1,param_2);
  }
  return;
}



/* ==== FUN_0041039c @ 0041039c ==== 
 * signature: undefined __thiscall FUN_0041039c(void * this, uint param_1, uint param_2, uint param_3, int param_4, LPRECT param_5, int * param_6, int param_7)
 * body: 0041039c-004104d5
 */

void __thiscall
FUN_0041039c(void *this,uint param_1,uint param_2,uint param_3,int param_4,LPRECT param_5,
            int *param_6,int param_7)

{
  HWND pHVar1;
  HWND hWnd;
  uint uVar2;
  int iVar3;
  CWnd *pCVar4;
  HDWP local_28;
  tagRECT local_24;
  LONG local_14;
  LONG local_10;
  int local_c;
  HWND local_8;
  
  local_8 = (HWND)0x0;
  local_c = param_7;
  local_10 = 0;
  local_14 = 0;
  if (param_6 == (int *)0x0) {
    GetClientRect(*(HWND *)((int)this + 0x1c),&local_24);
  }
  else {
    local_24.left = *param_6;
    local_24.top = param_6[1];
    local_24.right = param_6[2];
    local_24.bottom = param_6[3];
  }
  if (param_4 == 1) {
    local_28 = (HDWP)0x0;
  }
  else {
    local_28 = BeginDeferWindowPos(8);
  }
  for (hWnd = GetTopWindow(*(HWND *)((int)this + 0x1c)); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)
      ) {
    uVar2 = GetDlgCtrlID(hWnd);
    uVar2 = uVar2 & 0xffff;
    iVar3 = FUN_0040e9a7((uint)hWnd);
    pHVar1 = hWnd;
    if ((((uVar2 != param_3) && (pHVar1 = local_8, param_1 <= uVar2)) && (uVar2 <= param_2)) &&
       (iVar3 != 0)) {
      SendMessageA(hWnd,0x361,0,(LPARAM)&local_28);
      pHVar1 = local_8;
    }
    local_8 = pHVar1;
  }
  if (param_4 == 1) {
    if (param_7 == 0) {
      param_5->right = local_14;
      param_5->top = 0;
      param_5->left = 0;
      param_5->bottom = local_10;
    }
    else {
      CopyRect(param_5,&local_24);
    }
  }
  else {
    if ((param_3 != 0) && (local_8 != (HWND)0x0)) {
      pCVar4 = FUN_0040e97f();
      if (param_4 == 2) {
        local_24.left = local_24.left + param_5->left;
        local_24.top = local_24.top + param_5->top;
        local_24.right = local_24.right - param_5->right;
        local_24.bottom = local_24.bottom - param_5->bottom;
      }
      (**(code **)(*(int *)pCVar4 + 0x68))(&local_24,0);
      FUN_004104d6((int *)&local_28,local_8,&local_24);
    }
    if (local_28 != (HDWP)0x0) {
      EndDeferWindowPos(local_28);
    }
  }
  return;
}



/* ==== FUN_004104d6 @ 004104d6 ==== 
 * signature: undefined __stdcall FUN_004104d6(int * param_1, HWND param_2, RECT * param_3)
 * body: 004104d6-0041056f
 */

void FUN_004104d6(int *param_1,HWND param_2,RECT *param_3)

{
  int Y;
  int X;
  HWND hWnd;
  BOOL BVar1;
  HDWP pvVar2;
  undefined1 local_14 [16];
  
  hWnd = GetParent(param_2);
  if ((param_1 == (int *)0x0) || (*param_1 != 0)) {
    GetWindowRect(param_2,(LPRECT)local_14);
    ScreenToClient(hWnd,(LPPOINT)local_14);
    ScreenToClient(hWnd,(LPPOINT)(local_14 + 8));
    BVar1 = EqualRect((RECT *)local_14,param_3);
    if (BVar1 == 0) {
      Y = param_3->top;
      X = param_3->left;
      if (param_1 == (int *)0x0) {
        SetWindowPos(param_2,(HWND)0x0,X,Y,param_3->right - X,param_3->bottom - Y,0x14);
      }
      else {
        pvVar2 = DeferWindowPos((HDWP)*param_1,param_2,(HWND)0x0,X,Y,param_3->right - X,
                                param_3->bottom - Y,0x14);
        *param_1 = (int)pvVar2;
      }
    }
  }
  return;
}



/* ==== FUN_00410570 @ 00410570 ==== 
 * signature: undefined __thiscall FUN_00410570(void * this, LPRECT param_1, int param_2)
 * body: 00410570-0041059a
 */

void __thiscall FUN_00410570(void *this,LPRECT param_1,int param_2)

{
  uint dwExStyle;
  DWORD dwStyle;
  BOOL bMenu;
  
  dwExStyle = FUN_00411331((int)this);
  if (param_2 == 0) {
    dwExStyle = dwExStyle & 0xfffffdff;
  }
  bMenu = 0;
  dwStyle = FUN_00411317((int)this);
  AdjustWindowRectEx(param_1,dwStyle,bMenu,dwExStyle);
  return;
}



/* ==== FUN_0041059b @ 0041059b ==== 
 * signature: undefined4 __stdcall FUN_0041059b(HWND param_1, undefined4 * param_2)
 * body: 0041059b-004105dc
 */

undefined4 FUN_0041059b(HWND param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  HWND hWnd;
  
  hWnd = (HWND)*param_2;
  while( true ) {
    if (hWnd == (HWND)0x0) {
      return 0;
    }
    piVar1 = (int *)FUN_0040e9a7((uint)hWnd);
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x98))(param_2), iVar2 != 0))
    break;
    if (hWnd == param_1) {
      return 0;
    }
    hWnd = GetParent(hWnd);
  }
  return 1;
}



/* ==== FUN_004105dd @ 004105dd ==== 
 * signature: undefined __thiscall FUN_004105dd(void * this, undefined4 param_1)
 * body: 004105dd-00410609
 */

void __thiscall FUN_004105dd(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00417415(&DAT_00426938,FUN_004168c2);
  (**(code **)(*(int *)this + 0xb0))
            (*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c),
             *(undefined4 *)(iVar1 + 0x40),param_1);
  return;
}



/* ==== FUN_0041060a @ 0041060a ==== 
 * signature: undefined4 __stdcall FUN_0041060a(void)
 * body: 0041060a-004106ad
 */

undefined4 FUN_0041060a(void)

{
  HWND hWnd;
  void *this;
  void *this_00;
  HWND pHVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  FUN_00403330();
  this = (void *)FUN_0040e90f();
  if (this != (void *)0x0) {
    hWnd = *(HWND *)(unaff_EBP + 8);
    this_00 = (void *)FUN_0040c85f(this,(uint)hWnd);
    if (this_00 != (void *)0x0) {
      uVar3 = FUN_004105dd(this_00,*(undefined4 *)(unaff_EBP + 0xc));
      goto LAB_0041069e;
    }
    pHVar1 = GetParent(hWnd);
    iVar2 = FUN_0040c85f(this,(uint)pHVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x34) != 0)) {
      iVar2 = FUN_0040c85f((void *)(*(int *)(iVar2 + 0x34) + 0x20),(uint)hWnd);
      if (iVar2 != 0) {
        FUN_0040e674((void *)(unaff_EBP + -0x48),hWnd);
        *(undefined4 *)(unaff_EBP + -4) = 0;
        *(int *)(unaff_EBP + -0x10) = iVar2;
        uVar3 = FUN_004105dd((void *)(unaff_EBP + -0x48),*(undefined4 *)(unaff_EBP + 0xc));
        *(undefined4 *)(unaff_EBP + -0x2c) = 0;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        CWnd::~CWnd((CWnd *)(unaff_EBP + -0x48));
        goto LAB_0041069e;
      }
    }
  }
  uVar3 = 0;
LAB_0041069e:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_004106ae @ 004106ae ==== 
 * signature: uint __thiscall FUN_004106ae(void * this, uint param_1, int * param_2, int param_3, int * param_4)
 * body: 004106ae-00410708
 */

uint __thiscall FUN_004106ae(void *this,uint param_1,int *param_2,int param_3,int *param_4)

{
  LRESULT LVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 0x38) == 0) {
    uVar2 = FUN_00410709(this,param_1,param_2,param_3,param_4);
  }
  else {
    LVar1 = SendMessageA(*(HWND *)((int)this + 0x1c),param_1 + 0x2000,(WPARAM)param_2,param_3);
    if (((param_1 < 0x132) || (0x138 < param_1)) || (uVar2 = 0, LVar1 != 0)) {
      if (param_4 != (int *)0x0) {
        *param_4 = LVar1;
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ==== FUN_00410709 @ 00410709 ==== 
 * signature: uint __thiscall FUN_00410709(void * this, uint param_1, int * param_2, int param_3, int * param_4)
 * body: 00410709-004107fe
 */

uint __thiscall FUN_00410709(void *this,uint param_1,int *param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *local_c;
  int local_8;
  
  if (param_1 < 0x3a) {
    if ((param_1 == 0x39) || ((0x2a < param_1 && (param_1 < 0x30)))) {
LAB_004107e9:
      uVar1 = FUN_0040f890();
      return uVar1;
    }
  }
  else {
    if (param_1 == 0x4e) {
      local_c = param_4;
      local_8 = param_3;
      uVar1 = FUN_0040dc50(this,(undefined4 *)0x0,*(uint *)(param_3 + 8) & 0xffff | 0xbc4e0000,
                           &local_c,(undefined4 *)0x0);
      return uVar1;
    }
    if (param_1 == 0x111) {
      uVar1 = FUN_0040dc50(this,(undefined4 *)0x0,(uint)param_2 >> 0x10 | 0xbd110000,
                           (undefined4 *)0x0,(undefined4 *)0x0);
      if (uVar1 == 0) {
        return 0;
      }
      if (param_4 != (int *)0x0) {
        *param_4 = 1;
        return 1;
      }
      return 1;
    }
    if ((0x113 < param_1) && ((param_1 < 0x116 || (param_1 == 0x210)))) goto LAB_004107e9;
  }
  if ((0x131 < param_1) && (param_1 < 0x139)) {
    local_8 = param_1 - 0x132;
    local_c = param_2;
    uVar1 = FUN_0040f890();
    if (*param_4 != 0) {
      return uVar1;
    }
  }
  return 0;
}



/* ==== FUN_0041084e @ 0041084e ==== 
 * signature: undefined __fastcall FUN_0041084e(int * param_1)
 * body: 0041084e-004108d7
 */

void __fastcall FUN_0041084e(int *param_1)

{
  int iVar1;
  CWinThread *pCVar2;
  uint uVar3;
  code *pcVar4;
  
  iVar1 = FUN_00416f09();
  iVar1 = *(int *)(iVar1 + 4);
  FUN_004174aa();
  if (*(int **)(iVar1 + 0x1c) == param_1) {
    FUN_00411a28(0x426cb8);
  }
  iVar1 = FUN_00416f09();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    pCVar2 = AfxGetThread();
    if (pCVar2 != (CWinThread *)0x0) {
      pCVar2 = AfxGetThread();
      if (*(int **)(pCVar2 + 0x1c) == param_1) {
        pcVar4 = FUN_004168f6;
        iVar1 = FUN_004174aa();
        if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
          (**(code **)(iVar1 + 0x1c))(pcVar4);
        }
      }
    }
  }
  uVar3 = FUN_00411317((int)param_1);
  if ((uVar3 & 0x40000000) == 0) {
    FUN_00410147((HWND)param_1[7],0x15,0,0,1,1);
  }
  FUN_0040e8d4(param_1);
  return;
}



/* ==== FUN_004108d8 @ 004108d8 ==== 
 * signature: undefined __fastcall FUN_004108d8(CWnd * param_1)
 * body: 004108d8-0041092b
 */

void __fastcall FUN_004108d8(CWnd *param_1)

{
  int iVar1;
  CWinThread *pCVar2;
  code *pcVar3;
  
  iVar1 = FUN_00416f09();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    pcVar3 = FUN_004168f6;
    iVar1 = FUN_004174aa();
    pCVar2 = AfxGetThread();
    if (pCVar2 != (CWinThread *)0x0) {
      pCVar2 = AfxGetThread();
      if ((*(CWnd **)(pCVar2 + 0x1c) == param_1) && (*(code **)(iVar1 + 0x24) != (code *)0x0)) {
        (**(code **)(iVar1 + 0x24))(pcVar3);
      }
    }
  }
  FUN_00412f6a((HKEY)0x1);
  CWnd::OnDisplayChange(param_1,0,0);
  return;
}



/* ==== FUN_0041092c @ 0041092c ==== 
 * signature: undefined __thiscall FUN_0041092c(void * this, LPSTR param_1)
 * body: 0041092c-00410980
 */

void __thiscall FUN_0041092c(void *this,LPSTR param_1)

{
  CWinThread *pCVar1;
  int iVar2;
  uint uVar3;
  
  pCVar1 = AfxGetThread();
  if (pCVar1 != (CWinThread *)0x0) {
    pCVar1 = AfxGetThread();
    if (*(void **)(pCVar1 + 0x1c) == this) {
      iVar2 = FUN_00416f09();
      FUN_0040cc78(*(void **)(iVar2 + 4),param_1);
    }
  }
  uVar3 = FUN_00411317((int)this);
  if ((uVar3 & 0x40000000) == 0) {
    iVar2 = FUN_0040e89f();
    FUN_00410147(*(HWND *)((int)this + 0x1c),*(UINT *)(iVar2 + 4),*(WPARAM *)(iVar2 + 8),
                 *(LPARAM *)(iVar2 + 0xc),1,1);
  }
  return;
}



/* ==== FUN_00410981 @ 00410981 ==== 
 * signature: undefined4 __fastcall FUN_00410981(int * param_1)
 * body: 00410981-004109e4
 */

undefined4 __fastcall FUN_00410981(int *param_1)

{
  SHORT SVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_00411317((int)param_1);
  if (((((uVar2 & 0x40000000) == 0) && (iVar3 = FUN_00401f7c(), iVar3 != 0)) &&
      (SVar1 = GetKeyState(0x10), -1 < SVar1)) &&
     ((SVar1 = GetKeyState(0x11), -1 < SVar1 && (SVar1 = GetKeyState(0x12), -1 < SVar1)))) {
    SendMessageA(*(HWND *)(iVar3 + 0x1c),0x111,0xe146,0);
    return 1;
  }
  uVar4 = FUN_0040e8d4(param_1);
  return uVar4;
}



/* ==== CWnd::OnDisplayChange @ 004109e5 ==== 
 * signature: long __thiscall OnDisplayChange(CWnd * this, uint param_1, long param_2)
 * body: 004109e5-00410a31
 * note: Library Function - Single Match  protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::OnDisplayChange(CWnd *this,uint param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  iVar1 = FUN_00416f09();
  if (*(CWnd **)(*(int *)(iVar1 + 4) + 0x1c) == this) {
    FUN_00411a6c(0x426cb8);
  }
  uVar2 = FUN_00411317((int)this);
  if ((uVar2 & 0x40000000) == 0) {
    iVar1 = FUN_0040e89f();
    FUN_00410147(*(HWND *)(this + 0x1c),*(UINT *)(iVar1 + 4),*(WPARAM *)(iVar1 + 8),
                 *(LPARAM *)(iVar1 + 0xc),1,1);
  }
  lVar3 = FUN_0040e8d4((int *)this);
  return lVar3;
}



/* ==== FUN_00410a32 @ 00410a32 ==== 
 * signature: undefined4 __thiscall FUN_00410a32(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00410a32-00410a5b
 */

undefined4 __thiscall FUN_00410a32(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041060a();
  if (iVar1 == 0) {
    param_2 = FUN_0040e8d4(this);
  }
  return param_2;
}



/* ==== FUN_00410a5c @ 00410a5c ==== 
 * signature: undefined __thiscall FUN_00410a5c(void * this, undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 00410a5c-00410a7c
 */

void __thiscall FUN_00410a5c(void *this,undefined4 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_004105dd(param_3,0), iVar1 != 0)) {
    return;
  }
  FUN_0040e8d4(this);
  return;
}



/* ==== FUN_00410a7d @ 00410a7d ==== 
 * signature: undefined __fastcall FUN_00410a7d(int * param_1)
 * body: 00410a7d-00410ac6
 */

void __fastcall FUN_00410a7d(int *param_1)

{
  BOOL BVar1;
  tagMSG local_20;
  
  while( true ) {
    BVar1 = PeekMessageA(&local_20,(HWND)0x0,0x121,0x121,1);
    if (BVar1 == 0) break;
    DispatchMessageA(&local_20);
  }
  FUN_0040e8d4(param_1);
  return;
}



/* ==== FUN_00410ac7 @ 00410ac7 ==== 
 * signature: void * __thiscall FUN_00410ac7(void * this, undefined4 param_1, void * param_2)
 * body: 00410ac7-00410aed
 */

void * __thiscall FUN_00410ac7(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004105dd(param_2,&param_2);
  if (iVar1 == 0) {
    param_2 = (void *)FUN_0040e8d4(this);
  }
  return param_2;
}



/* ==== FUN_00410aee @ 00410aee ==== 
 * signature: void * __thiscall FUN_00410aee(void * this, int param_1, void * param_2, int param_3)
 * body: 00410aee-00410b50
 */

void * __thiscall FUN_00410aee(void *this,int param_1,void *param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  HWND pHVar4;
  
  pvVar1 = param_2;
  iVar2 = FUN_004105dd(param_2,&param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_004174aa();
    pHVar4 = (HWND)0x0;
    if (pvVar1 != (void *)0x0) {
      pHVar4 = *(HWND *)((int)pvVar1 + 0x1c);
    }
    iVar3 = FUN_00410b51(*(HDC *)(param_1 + 4),pHVar4,param_3,*(HANDLE *)(iVar2 + 4),
                         *(COLORREF *)(iVar2 + 8));
    if (iVar3 == 0) {
      param_2 = (void *)FUN_0040e8d4(this);
    }
    else {
      param_2 = *(void **)(iVar2 + 4);
    }
  }
  return param_2;
}



/* ==== FUN_00410b51 @ 00410b51 ==== 
 * signature: undefined4 __stdcall FUN_00410b51(HDC param_1, HWND param_2, int param_3, HANDLE param_4, COLORREF param_5)
 * body: 00410b51-00410bc5
 */

undefined4 FUN_00410b51(HDC param_1,HWND param_2,int param_3,HANDLE param_4,COLORREF param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  undefined1 local_10 [4];
  COLORREF local_c;
  
  if ((((param_1 == (HDC)0x0) || (param_4 == (HANDLE)0x0)) || (param_3 == 1)) ||
     ((param_3 == 0 || (param_3 == 5)))) {
LAB_00410bc0:
    uVar2 = 0;
  }
  else {
    if (param_3 == 2) {
      bVar1 = FUN_0041286a(param_2,2);
      if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_00410bc0;
    }
    GetObjectA(param_4,0xc,local_10);
    SetBkColor(param_1,local_c);
    if (param_5 == 0xffffffff) {
      param_5 = GetSysColor(8);
    }
    SetTextColor(param_1,param_5);
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_00410bce @ 00410bce ==== 
 * signature: undefined __stdcall FUN_00410bce(void)
 * body: 00410bce-00410c2c
 */

void FUN_00410bce(void)

{
  int iVar1;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffd0;
  FUN_00410c71((void *)(unaff_EBP + -0x2c),extraout_ECX,*(undefined4 *)(unaff_EBP + 8));
  iVar1 = FUN_00416c1d();
  *(undefined4 *)(unaff_EBP + 8) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(int *)(unaff_EBP + -0x14) = iVar1;
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(iVar1 + 0xb8);
  *(int *)(iVar1 + 0xb8) = extraout_ECX[7];
  (**(code **)(*extraout_ECX + 0x8c))(unaff_EBP + -0x2c);
  *(undefined4 *)(unaff_EBP + 8) = 1;
  FUN_00410c54();
  return;
}



/* ==== Catch@00410c2d @ 00410c2d ==== 
 * signature: undefined * __stdcall Catch@00410c2d(void)
 * body: 00410c2d-00410c32
 */

undefined * Catch_00410c2d(void)

{
  return &DAT_00410c51;
}



/* ==== Catch@00410c33 @ 00410c33 ==== 
 * signature: undefined * __stdcall Catch@00410c33(void)
 * body: 00410c33-00410c50
 */

undefined * Catch_00410c33(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x1c);
  (**(code **)(*piVar1 + 0x18))(0x30,0xf108);
  FUN_004115d9(piVar1);
  return &DAT_00410c51;
}



/* ==== FUN_00410c54 @ 00410c54 ==== 
 * signature: undefined4 __stdcall FUN_00410c54(void)
 * body: 00410c54-00410c70
 */

undefined4 FUN_00410c54(void)

{
  int unaff_EBP;
  int unaff_EDI;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined4 *)(unaff_EDI + 0xb8) = *(undefined4 *)(unaff_EBP + -0x18);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00410c71 @ 00410c71 ==== 
 * signature: undefined __thiscall FUN_00410c71(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00410c71-00410c86
 */

void __thiscall FUN_00410c71(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)this = param_2;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}



/* ==== FUN_00410c87 @ 00410c87 ==== 
 * signature: undefined __thiscall FUN_00410c87(void * this, int param_1)
 * body: 00410c87-00410e00
 */

void __thiscall FUN_00410c87(void *this,int param_1)

{
  HWND hWnd;
  HWND pHVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  tagRECT local_3c;
  tagRECT local_2c;
  tagRECT local_1c;
  void *local_c;
  uint local_8;
  
  local_c = this;
  local_8 = FUN_00411317((int)this);
  if (param_1 == 0) {
    if ((local_8 & 0x40000000) == 0) {
      hWnd = GetWindow(*(HWND *)((int)this + 0x1c),4);
    }
    else {
      hWnd = GetParent(*(HWND *)((int)this + 0x1c));
    }
    if ((hWnd != (HWND)0x0) && (pHVar1 = (HWND)SendMessageA(hWnd,0x36b,0,0), pHVar1 != (HWND)0x0)) {
      hWnd = pHVar1;
    }
  }
  else {
    hWnd = *(HWND *)(param_1 + 0x1c);
  }
  GetWindowRect(*(HWND *)((int)this + 0x1c),&local_3c);
  if ((local_8 & 0x40000000) == 0) {
    if ((hWnd != (HWND)0x0) &&
       ((uVar2 = GetWindowLongA(hWnd,-0x10), (uVar2 & 0x10000000) == 0 ||
        ((uVar2 & 0x20000000) != 0)))) {
      hWnd = (HWND)0x0;
    }
    SystemParametersInfoA(0x30,0,&local_1c,0);
    if (hWnd == (HWND)0x0) {
      local_2c.left = local_1c.left;
      local_2c.top = local_1c.top;
      local_2c.right = local_1c.right;
      local_2c.bottom = local_1c.bottom;
    }
    else {
      GetWindowRect(hWnd,&local_2c);
    }
  }
  else {
    pHVar1 = GetParent(*(HWND *)((int)this + 0x1c));
    GetClientRect(pHVar1,&local_1c);
    GetClientRect(hWnd,&local_2c);
    MapWindowPoints(hWnd,pHVar1,(LPPOINT)&local_2c,2);
  }
  iVar3 = (local_2c.left + local_2c.right) / 2 - (local_3c.right - local_3c.left) / 2;
  iVar4 = (local_2c.top + local_2c.bottom) / 2 - (local_3c.bottom - local_3c.top) / 2;
  if ((local_1c.left <= iVar3) &&
     (local_1c.left = iVar3, local_1c.right < iVar3 + (local_3c.right - local_3c.left))) {
    local_1c.left = (local_3c.left - local_3c.right) + local_1c.right;
  }
  if ((local_1c.top <= iVar4) &&
     (local_1c.top = iVar4, local_1c.bottom < (local_3c.bottom - local_3c.top) + iVar4)) {
    local_1c.top = (local_3c.top - local_3c.bottom) + local_1c.bottom;
  }
  FUN_004113a6(local_c,0,local_1c.left,local_1c.top,-1,-1,0x15);
  return;
}



/* ==== FUN_00410e01 @ 00410e01 ==== 
 * signature: ushort * __thiscall FUN_00410e01(void * this, LPCSTR param_1)
 * body: 00410e01-00410e50
 */

ushort * __thiscall FUN_00410e01(void *this,LPCSTR param_1)

{
  HMODULE hModule;
  int iVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  ushort *puVar2;
  
  puVar2 = (ushort *)0x0;
  if (param_1 != (LPCSTR)0x0) {
    iVar1 = FUN_00416f09();
    hModule = *(HMODULE *)(iVar1 + 0xc);
    hResInfo = FindResourceA(hModule,param_1,(LPCSTR)0xf0);
    if (hResInfo != (HRSRC)0x0) {
      hResData = LoadResource(hModule,hResInfo);
      if (hResData == (HGLOBAL)0x0) {
        return (ushort *)0x0;
      }
      puVar2 = LockResource(hResData);
    }
  }
  puVar2 = FUN_00410e51(this,puVar2);
  return puVar2;
}



/* ==== FUN_00410e51 @ 00410e51 ==== 
 * signature: ushort * __thiscall FUN_00410e51(void * this, ushort * param_1)
 * body: 00410e51-00410eda
 */

ushort * __thiscall FUN_00410e51(void *this,ushort *param_1)

{
  int iVar1;
  ushort *puVar2;
  ushort uVar3;
  LRESULT LVar4;
  ushort *puVar5;
  
  puVar5 = (ushort *)0x1;
  puVar2 = param_1;
  for (; (puVar2 != (ushort *)0x0 && (*param_1 != 0));
      param_1 = (ushort *)((int)(param_1 + 4) + iVar1)) {
    uVar3 = param_1[1];
    iVar1 = *(int *)(param_1 + 2);
    if (uVar3 == 0x401) {
      uVar3 = 0x180;
    }
    else if (uVar3 == 0x403) {
      uVar3 = 0x143;
    }
    if (((uVar3 == 0x180) || (uVar3 == 0x143)) &&
       (LVar4 = SendDlgItemMessageA(*(HWND *)((int)this + 0x1c),(uint)*param_1,(uint)uVar3,0,
                                    (LPARAM)(param_1 + 4)), LVar4 == -1)) {
      puVar5 = (ushort *)0x0;
    }
    puVar2 = puVar5;
  }
  if (puVar5 != (ushort *)0x0) {
    FUN_00410147(*(HWND *)((int)this + 0x1c),0x364,0,0,0,0);
  }
  return puVar5;
}



/* ==== FUN_00410edb @ 00410edb ==== 
 * signature: undefined4 __thiscall FUN_00410edb(void * this, LPMSG param_1)
 * body: 00410edb-00410f0a
 */

undefined4 __thiscall FUN_00410edb(void *this,LPMSG param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1->message;
  if (((uVar1 < 0x100) || (0x108 < uVar1)) && ((uVar1 < 0x200 || (0x209 < uVar1)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004112e4(this,param_1);
  }
  return uVar2;
}



/* ==== FUN_00410f0b @ 00410f0b ==== 
 * signature: int __thiscall FUN_00410f0b(void * this, byte param_1)
 * body: 00410f0b-00411069
 */

int __thiscall FUN_00410f0b(void *this,byte param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  HWND hWnd;
  CWinThread *pCVar4;
  BOOL BVar5;
  LRESULT LVar6;
  CWinThread *pCVar7;
  int iVar8;
  LPMSG lpMsg;
  int local_c;
  
  bVar1 = true;
  local_c = 0;
  if ((param_1 & 4) != 0) {
    uVar3 = FUN_00411317((int)this);
    bVar2 = true;
    if ((uVar3 & 0x10000000) == 0) goto LAB_00410f3c;
  }
  bVar2 = false;
LAB_00410f3c:
  hWnd = GetParent(*(HWND *)((int)this + 0x1c));
  *(uint *)((int)this + 0x24) = *(uint *)((int)this + 0x24) | 0x18;
  pCVar4 = AfxGetThread();
  lpMsg = (LPMSG)(pCVar4 + 0x30);
LAB_00410f5d:
  while ((!bVar1 || (BVar5 = PeekMessageA(lpMsg,(HWND)0x0,0,0,0), BVar5 != 0))) {
    do {
      pCVar7 = AfxGetThread();
      iVar8 = (**(code **)(*(int *)pCVar7 + 100))();
      if (iVar8 == 0) {
        AfxPostQuitMessage(0);
        return -1;
      }
      if ((bVar2) && ((*(int *)(pCVar4 + 0x34) == 0x118 || (*(int *)(pCVar4 + 0x34) == 0x104)))) {
        FUN_004113f5(this,1);
        UpdateWindow(*(HWND *)((int)this + 0x1c));
        bVar2 = false;
      }
      iVar8 = (**(code **)(*(int *)this + 0x78))();
      if (iVar8 == 0) {
        *(uint *)((int)this + 0x24) = *(uint *)((int)this + 0x24) & 0xffffffe7;
        return *(int *)((int)this + 0x2c);
      }
      pCVar7 = AfxGetThread();
      iVar8 = (**(code **)(*(int *)pCVar7 + 0x6c))(lpMsg);
      if (iVar8 != 0) {
        bVar1 = true;
        local_c = 0;
      }
      BVar5 = PeekMessageA(lpMsg,(HWND)0x0,0,0,0);
    } while (BVar5 != 0);
  }
  if (bVar2) {
    FUN_004113f5(this,1);
    UpdateWindow(*(HWND *)((int)this + 0x1c));
    bVar2 = false;
  }
  if ((((param_1 & 1) == 0) && (hWnd != (HWND)0x0)) && (local_c == 0)) {
    SendMessageA(hWnd,0x121,0,*(LPARAM *)((int)this + 0x1c));
  }
  if ((param_1 & 2) == 0) goto code_r0x00410fb7;
  goto LAB_00410fcf;
code_r0x00410fb7:
  iVar8 = local_c + 1;
  LVar6 = SendMessageA(*(HWND *)((int)this + 0x1c),0x36a,0,local_c);
  local_c = iVar8;
  if (LVar6 == 0) {
LAB_00410fcf:
    bVar1 = false;
  }
  goto LAB_00410f5d;
}



/* ==== FUN_0041106a @ 0041106a ==== 
 * signature: undefined FUN_0041106a(void)
 * body: 0041106a-00411070
 */

uint __fastcall FUN_0041106a(int param_1)

{
  return *(uint *)(param_1 + 0x24) & 0x10;
}



/* ==== FUN_00411071 @ 00411071 ==== 
 * signature: undefined FUN_00411071(void)
 * body: 00411071-00411094
 */

void __thiscall FUN_00411071(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  if ((*(uint *)(param_1 + 0x24) & 0x10) != 0) {
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xffffffef;
    PostMessageA(*(HWND *)(param_1 + 0x1c),0,0,0);
  }
  return;
}



/* ==== FUN_00411095 @ 00411095 ==== 
 * signature: int __stdcall FUN_00411095(byte param_1)
 * body: 00411095-004111ce
 */

int FUN_00411095(byte param_1)

{
  int iVar1;
  int iVar2;
  uint local_2c;
  code *local_28;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  char *local_8;
  
  iVar2 = 0;
  _memset(&local_2c,0,0x28);
  local_28 = DefWindowProcA_exref;
  iVar1 = FUN_00416f09();
  local_1c = *(undefined4 *)(iVar1 + 8);
  local_14 = DAT_00426cf8;
  iVar1 = FUN_00416f09();
  if ((param_1 & 1) == 0) {
    if ((param_1 & 0x20) == 0) {
      if ((param_1 & 2) == 0) {
        if ((param_1 & 4) == 0) {
          if ((param_1 & 8) == 0) {
            if ((param_1 & 0x10) != 0) {
              InitCommonControls();
              *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 0x10;
              iVar2 = 1;
            }
          }
          else {
            local_2c = 0xb;
            local_10 = 6;
            iVar2 = AfxRegisterWithIcon((int)&local_2c,"AfxFrameOrView42s",0x7a02);
            if (iVar2 != 0) {
              *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 8;
            }
          }
        }
        else {
          local_10 = 0;
          local_2c = 8;
          iVar2 = AfxRegisterWithIcon((int)&local_2c,"AfxMDIFrame42s",0x7a01);
          if (iVar2 != 0) {
            *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 4;
          }
        }
      }
      else {
        local_2c = 0;
        local_8 = "AfxControlBar42s";
        local_10 = 0x10;
        iVar2 = FUN_0040f58b();
        if (iVar2 != 0) {
          *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 2;
        }
      }
    }
    else {
      local_2c = local_2c | 0x8b;
      local_8 = "AfxOleControl42s";
      iVar2 = FUN_0040f58b();
      if (iVar2 != 0) {
        *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 0x20;
      }
    }
  }
  else {
    local_2c = 0xb;
    local_8 = "AfxWnd42s";
    iVar2 = FUN_0040f58b();
    if (iVar2 != 0) {
      *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 1;
    }
  }
  return iVar2;
}



/* ==== AfxRegisterWithIcon @ 004111cf ==== 
 * signature: undefined __stdcall AfxRegisterWithIcon(int param_1, undefined4 param_2, ushort param_3)
 * body: 004111cf-0041120f
 * note: Library Function - Multiple Matches With Same Base Name  int __stdcall _AfxRegisterWithIcon(struct tagWNDCLASSA *,char const *,unsigned int)  int __stdcall _AfxRegisterWithIcon(struct tagWNDCLASSW *,wchar_t const *,unsigned int)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    int __stdcall _AfxRegisterWithIcon(struct tagWNDCLASSA *,char const *,unsigned int)
    int __stdcall _AfxRegisterWithIcon(struct tagWNDCLASSW *,wchar_t const *,unsigned int)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void AfxRegisterWithIcon(int param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  HICON pHVar2;
  
  *(undefined4 *)(param_1 + 0x24) = param_2;
  iVar1 = FUN_00416f09();
  pHVar2 = LoadIconA(*(HINSTANCE *)(iVar1 + 0xc),(LPCSTR)(uint)param_3);
  *(HICON *)(param_1 + 0x14) = pHVar2;
  if (pHVar2 == (HICON)0x0) {
    pHVar2 = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    *(HICON *)(param_1 + 0x14) = pHVar2;
  }
  FUN_0040f58b();
  return;
}



/* ==== FUN_00411210 @ 00411210 ==== 
 * signature: undefined FUN_00411210(void)
 * body: 00411210-00411212
 */

undefined4 FUN_00411210(void)

{
  return 0;
}



/* ==== FUN_00411213 @ 00411213 ==== 
 * signature: undefined4 __fastcall FUN_00411213(int param_1)
 * body: 00411213-00411231
 */

undefined4 __fastcall FUN_00411213(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x90);
  if (((iVar1 != 0) && (iVar1 != 0xe002)) && (iVar1 != 0xe001)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_00411232 @ 00411232 ==== 
 * signature: undefined4 __thiscall FUN_00411232(void * this, HWND param_1)
 * body: 00411232-00411274
 */

undefined4 __thiscall FUN_00411232(void *this,HWND param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  undefined *dwNewLong;
  LONG LVar3;
  undefined4 uVar4;
  
  bVar1 = FUN_0040e9c3(this,(uint)param_1);
  uVar4 = 0;
  if (CONCAT31(extraout_var,bVar1) != 0) {
    (**(code **)(*(int *)this + 0x58))();
    piVar2 = (int *)(**(code **)(*(int *)this + 0x88))();
    dwNewLong = FUN_0040ea59();
    LVar3 = SetWindowLongA(param_1,-4,(LONG)dwNewLong);
    if (*piVar2 == 0) {
      *piVar2 = LVar3;
    }
    uVar4 = 1;
  }
  return uVar4;
}



/* ==== FUN_00411275 @ 00411275 ==== 
 * signature: undefined FUN_00411275(void)
 * body: 00411275-0041128b
 */

void __thiscall FUN_00411275(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(**(int **)(param_1 + 0x34) + 0x5c))(param_2,param_3,param_4);
  return;
}



/* ==== FUN_0041128c @ 0041128c ==== 
 * signature: undefined __thiscall FUN_0041128c(void * this, int param_1)
 * body: 0041128c-004112b5
 */

void __thiscall FUN_0041128c(void *this,int param_1)

{
  if (*(int **)((int)this + 0x34) == (int *)0x0) {
    GetDlgItem(*(HWND *)((int)this + 0x1c),param_1);
    FUN_0040e97f();
  }
  else {
    (**(code **)(**(int **)((int)this + 0x34) + 0x78))(param_1);
  }
  return;
}



/* ==== FUN_004112b6 @ 004112b6 ==== 
 * signature: undefined __thiscall FUN_004112b6(void * this, int param_1, undefined4 * param_2)
 * body: 004112b6-004112e3
 */

void __thiscall FUN_004112b6(void *this,int param_1,undefined4 *param_2)

{
  HWND pHVar1;
  
  if (*(int **)((int)this + 0x34) == (int *)0x0) {
    pHVar1 = GetDlgItem(*(HWND *)((int)this + 0x1c),param_1);
    *param_2 = pHVar1;
  }
  else {
    (**(code **)(**(int **)((int)this + 0x34) + 0x74))(param_1,param_2);
  }
  return;
}



/* ==== FUN_004112e4 @ 004112e4 ==== 
 * signature: undefined __thiscall FUN_004112e4(void * this, LPMSG param_1)
 * body: 004112e4-00411316
 */

void __thiscall FUN_004112e4(void *this,LPMSG param_1)

{
  int iVar1;
  
  if ((*(byte *)((int)this + 0x25) & 1) == 0) {
    IsDialogMessageA(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    iVar1 = FUN_00416f09();
    (**(code **)(**(int **)(iVar1 + 0x1038) + 0x24))(this,param_1);
  }
  return;
}



/* ==== FUN_00411317 @ 00411317 ==== 
 * signature: undefined __fastcall FUN_00411317(int param_1)
 * body: 00411317-00411330
 */

void __fastcall FUN_00411317(int param_1)

{
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    GetWindowLongA(*(HWND *)(param_1 + 0x1c),-0x10);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0041132e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0x78))();
  return;
}



/* ==== FUN_00411331 @ 00411331 ==== 
 * signature: undefined __fastcall FUN_00411331(int param_1)
 * body: 00411331-0041134a
 */

void __fastcall FUN_00411331(int param_1)

{
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    GetWindowLongA(*(HWND *)(param_1 + 0x1c),-0x14);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00411348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0x7c))();
  return;
}



/* ==== FUN_0041134b @ 0041134b ==== 
 * signature: undefined __thiscall FUN_0041134b(void * this, uint param_1, uint param_2, uint param_3)
 * body: 0041134b-0041137e
 */

void __thiscall FUN_0041134b(void *this,uint param_1,uint param_2,uint param_3)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    FUN_0040e6f9(*(HWND *)((int)this + 0x1c),param_1,param_2,param_3);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0x84))(param_1,param_2,param_3);
  }
  return;
}



/* ==== FUN_0041137f @ 0041137f ==== 
 * signature: undefined __thiscall FUN_0041137f(void * this, LPCSTR param_1)
 * body: 0041137f-004113a5
 */

void __thiscall FUN_0041137f(void *this,LPCSTR param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    SetWindowTextA(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0x88))(param_1);
  }
  return;
}



/* ==== FUN_004113a6 @ 004113a6 ==== 
 * signature: undefined __thiscall FUN_004113a6(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, UINT param_6)
 * body: 004113a6-004113f4
 */

void __thiscall
FUN_004113a6(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,UINT param_6)

{
  HWND hWndInsertAfter;
  
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    hWndInsertAfter = (HWND)0x0;
    if (param_1 != 0) {
      hWndInsertAfter = *(HWND *)(param_1 + 0x1c);
    }
    SetWindowPos(*(HWND *)((int)this + 0x1c),hWndInsertAfter,param_2,param_3,param_4,param_5,param_6
                );
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xa4))
              (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



/* ==== FUN_004113f5 @ 004113f5 ==== 
 * signature: undefined __thiscall FUN_004113f5(void * this, int param_1)
 * body: 004113f5-0041141b
 */

void __thiscall FUN_004113f5(void *this,int param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    ShowWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xa8))(param_1);
  }
  return;
}



/* ==== FUN_0041141c @ 0041141c ==== 
 * signature: undefined __fastcall FUN_0041141c(int param_1)
 * body: 0041141c-00411436
 */

void __fastcall FUN_0041141c(int param_1)

{
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    IsWindowEnabled(*(HWND *)(param_1 + 0x1c));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00411431. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0xac))();
  return;
}



/* ==== FUN_00411437 @ 00411437 ==== 
 * signature: undefined __thiscall FUN_00411437(void * this, BOOL param_1)
 * body: 00411437-0041145d
 */

void __thiscall FUN_00411437(void *this,BOOL param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    EnableWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xb0))(param_1);
  }
  return;
}



/* ==== FUN_0041145e @ 0041145e ==== 
 * signature: undefined __fastcall FUN_0041145e(int param_1)
 * body: 0041145e-0041147e
 */

void __fastcall FUN_0041145e(int param_1)

{
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    SetFocus(*(HWND *)(param_1 + 0x1c));
    FUN_0040e97f();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00411479. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0xb4))();
  return;
}



/* ==== CWnd::AttachControlSite @ 0041147f ==== 
 * signature: void __thiscall AttachControlSite(CWnd * this, CHandleMap * param_1)
 * body: 0041147f-004114ae
 * note: Library Function - Single Match  protected: void __thiscall CWnd::AttachControlSite(class CHandleMap *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::AttachControlSite(class CHandleMap *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::AttachControlSite(CWnd *this,CHandleMap *param_1)

{
  HWND pHVar1;
  int iVar2;
  
  if ((this != (CWnd *)0x0) && (*(int *)(this + 0x38) == 0)) {
    pHVar1 = GetParent(*(HWND *)(this + 0x1c));
    iVar2 = FUN_0040c85f(param_1,(uint)pHVar1);
    if (iVar2 != 0) {
      FUN_004114af(this,iVar2);
    }
  }
  return;
}



/* ==== FUN_004114af @ 004114af ==== 
 * signature: undefined __thiscall FUN_004114af(void * this, int param_1)
 * body: 004114af-004114f3
 */

void __thiscall FUN_004114af(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((((this != (void *)0x0) && (*(int *)((int)this + 0x38) == 0)) && (param_1 != 0)) &&
     (*(int *)(param_1 + 0x34) != 0)) {
    iVar2 = FUN_0040c85f((void *)(*(int *)(param_1 + 0x34) + 0x20),*(uint *)((int)this + 0x1c));
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x24);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x38) == iVar2)) {
        *(undefined4 *)(iVar1 + 0x38) = 0;
      }
      *(int *)((int)this + 0x38) = iVar2;
      *(void **)(iVar2 + 0x24) = this;
    }
  }
  return;
}



/* ==== FUN_004114f4 @ 004114f4 ==== 
 * signature: undefined FUN_004114f4(void)
 * body: 004114f4-004114f9
 */

undefined ** FUN_004114f4(void)

{
  return &PTR_s_CObject_0041bf18;
}



/* ==== FUN_004114fa @ 004114fa ==== 
 * signature: undefined __thiscall FUN_004114fa(void * this, int param_1)
 * body: 004114fa-0041150b
 */

void __thiscall FUN_004114fa(void *this,int param_1)

{
  void *this_00;
  
  this_00 = (void *)(*(code *)**(undefined4 **)this)();
  FUN_0041159e(this_00,param_1);
  return;
}



/* ==== FUN_0041150c @ 0041150c ==== 
 * signature: void * __cdecl FUN_0041150c(int param_1, void * param_2)
 * body: 0041150c-0041152b
 */

void * __cdecl FUN_0041150c(int param_1,void *param_2)

{
  int iVar1;
  
  if (param_2 != (void *)0x0) {
    iVar1 = FUN_004114fa(param_2,param_1);
    if (iVar1 != 0) {
      return param_2;
    }
  }
  return (void *)0x0;
}



/* ==== FUN_0041152c @ 0041152c ==== 
 * signature: undefined4 __stdcall FUN_0041152c(void)
 * body: 0041152c-00411563
 */

undefined4 FUN_0041152c(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  uVar2 = 0;
  iVar1 = *(int *)(extraout_ECX + 0xc);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    uVar2 = (**(code **)(extraout_ECX + 0xc))();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
    uVar2 = *(undefined4 *)(unaff_EBP + -0x14);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}



/* ==== Catch@00411564 @ 00411564 ==== 
 * signature: undefined4 __stdcall Catch@00411564(void)
 * body: 00411564-00411571
 */

undefined4 Catch_00411564(void)

{
  int unaff_EBP;
  
  FUN_004115d9(*(int **)(unaff_EBP + -0x18));
  return 0x411552;
}



/* ==== FUN_00411572 @ 00411572 ==== 
 * signature: undefined4 __thiscall FUN_00411572(void * this, int param_1)
 * body: 00411572-0041159d
 */

void * __thiscall FUN_00411572(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416f09();
  FUN_004176f2(0);
  FUN_00416fdd((void *)(iVar1 + 0x1c),param_1);
  FUN_00417762(0);
  return this;
}



/* ==== FUN_0041159e @ 0041159e ==== 
 * signature: undefined4 __thiscall FUN_0041159e(void * this, int param_1)
 * body: 0041159e-004115b6
 */

undefined4 __thiscall FUN_0041159e(void *this,int param_1)

{
  while( true ) {
    if (this == (void *)0x0) {
      return 0;
    }
    if (this == (void *)param_1) break;
    this = *(void **)((int)this + 0x10);
  }
  return 1;
}



/* ==== FUN_004115b7 @ 004115b7 ==== 
 * signature: undefined __fastcall FUN_004115b7(undefined4 * param_1)
 * body: 004115b7-004115c6
 */

void __fastcall FUN_004115b7(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0041bfbc;
  param_1[1] = 1;
  return;
}



/* ==== FUN_004115c7 @ 004115c7 ==== 
 * signature: undefined __thiscall FUN_004115c7(void * this, undefined4 param_1)
 * body: 004115c7-004115d8
 */

void __thiscall FUN_004115c7(void *this,undefined4 param_1)

{
  *(undefined ***)this = &PTR_FUN_0041bfbc;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}



/* ==== FUN_004115d9 @ 004115d9 ==== 
 * signature: undefined __fastcall FUN_004115d9(int * param_1)
 * body: 004115d9-004115ea
 */

void __fastcall FUN_004115d9(int *param_1)

{
  if ((0 < param_1[1]) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_004115eb @ 004115eb ==== 
 * signature: undefined FUN_004115eb(void)
 * body: 004115eb-0041160b
 */

undefined4 FUN_004115eb(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if ((param_2 != 0) && (param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
  }
  return 0;
}



/* ==== FUN_0041160c @ 0041160c ==== 
 * signature: undefined __thiscall FUN_0041160c(void * this, undefined4 param_1)
 * body: 0041160c-00411660
 */

void __thiscall FUN_0041160c(void *this,undefined4 param_1)

{
  int iVar1;
  undefined1 local_208 [512];
  undefined4 local_8;
  
  iVar1 = (**(code **)(*(int *)this + 0x14))(local_208,0x200,&local_8);
  if (iVar1 == 0) {
    FUN_00413cbc();
  }
  else {
    FUN_00413c9b(local_208,param_1,local_8);
  }
  return;
}



/* ==== FUN_00411661 @ 00411661 ==== 
 * signature: undefined4 * __thiscall FUN_00411661(void * this, uint * param_1)
 * body: 00411661-0041168f
 */

undefined4 * __thiscall FUN_00411661(void *this,uint *param_1)

{
  int iVar1;
  
  if (param_1 == (uint *)0x0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
  }
  else {
    iVar1 = FUN_0041175a(param_1);
    FUN_00411690(this,param_1,iVar1);
  }
  return this;
}



/* ==== FUN_00411690 @ 00411690 ==== 
 * signature: undefined4 __thiscall FUN_00411690(void * this, undefined4 * param_1, int param_2)
 * body: 00411690-004116ef
 */

undefined4 __thiscall FUN_00411690(void *this,undefined4 *param_1,int param_2)

{
  HGLOBAL hMem;
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  *(int *)((int)this + 4) = param_2;
  hMem = GlobalAlloc(0x40,param_2 + 0x40);
  *(HGLOBAL *)this = hMem;
  uVar3 = 0;
  if (hMem != (HGLOBAL)0x0) {
    puVar1 = GlobalLock(hMem);
    FUN_00403570(puVar1,param_1,*(uint *)((int)this + 4));
    if (*(short *)((int)puVar1 + 2) == -1) {
      uVar2 = puVar1[3];
    }
    else {
      uVar2 = *puVar1;
    }
    *(uint *)((int)this + 8) = ~uVar2 >> 6 & 1;
    GlobalUnlock(*(HGLOBAL *)this);
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_004116f0 @ 004116f0 ==== 
 * signature: undefined __fastcall FUN_004116f0(undefined4 * param_1)
 * body: 004116f0-004116fd
 */

void __fastcall FUN_004116f0(undefined4 *param_1)

{
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_1);
  }
  return;
}



/* ==== FUN_004116fe @ 004116fe ==== 
 * signature: undefined4 __fastcall FUN_004116fe(undefined4 * param_1)
 * body: 004116fe-00411703
 */

undefined4 __fastcall FUN_004116fe(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  return uVar1;
}



/* ==== FUN_00411704 @ 00411704 ==== 
 * signature: undefined __cdecl FUN_00411704(int param_1)
 * body: 00411704-00411759
 */

void __cdecl FUN_00411704(int param_1)

{
  short *psVar1;
  short sVar2;
  
  if (*(short *)(param_1 + 2) == -1) {
    psVar1 = (short *)(param_1 + 0x1a);
  }
  else {
    psVar1 = (short *)(param_1 + 0x12);
  }
  sVar2 = *psVar1;
  if (sVar2 == -1) {
    psVar1 = psVar1 + 2;
  }
  else {
    while (psVar1 = psVar1 + 1, sVar2 != 0) {
      sVar2 = *psVar1;
    }
  }
  sVar2 = *psVar1;
  if (sVar2 == -1) {
    psVar1 = psVar1 + 2;
  }
  else {
    while (psVar1 = psVar1 + 1, sVar2 != 0) {
      sVar2 = *psVar1;
    }
  }
  do {
    sVar2 = *psVar1;
    psVar1 = psVar1 + 1;
  } while (sVar2 != 0);
  return;
}



/* ==== FUN_0041175a @ 0041175a ==== 
 * signature: int __cdecl FUN_0041175a(uint * param_1)
 * body: 0041175a-00411810
 */

int __cdecl FUN_0041175a(uint *param_1)

{
  short *psVar1;
  int iVar2;
  ushort *puVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  bool bVar7;
  
  bVar7 = *(short *)((int)param_1 + 2) == -1;
  psVar1 = (short *)FUN_00411704((int)param_1);
  if (*(short *)((int)param_1 + 2) == -1) {
    uVar6 = param_1[3];
  }
  else {
    uVar6 = *param_1;
  }
  if ((uVar6 & 0x40) != 0) {
    iVar2 = FUN_00403a30(psVar1 + (-(uint)bVar7 & 2) + 1);
    psVar1 = psVar1 + (-(uint)bVar7 & 2) + 1 + iVar2 + 1;
  }
  if (bVar7) {
    bVar4 = (byte)param_1[4];
  }
  else {
    bVar4 = (byte)param_1[2];
  }
  if (bVar4 != 0) {
    uVar6 = (uint)bVar4;
    do {
      puVar3 = (ushort *)(((int)psVar1 + 3U & 0xfffffffc) + (-(uint)bVar7 & 6) + 0x12);
      uVar5 = *puVar3;
      if (uVar5 == 0xffff) {
        puVar3 = puVar3 + 2;
      }
      else {
        while (puVar3 = puVar3 + 1, uVar5 != 0) {
          uVar5 = *puVar3;
        }
      }
      uVar5 = *puVar3;
      if (uVar5 == 0xffff) {
        puVar3 = puVar3 + 2;
      }
      else {
        while (puVar3 = puVar3 + 1, uVar5 != 0) {
          uVar5 = *puVar3;
        }
      }
      uVar6 = uVar6 - 1;
      psVar1 = (short *)((int)puVar3 + *puVar3 + 2);
    } while (uVar6 != 0);
  }
  return (int)psVar1 - (int)param_1;
}



/* ==== FUN_00411811 @ 00411811 ==== 
 * signature: undefined4 __cdecl FUN_00411811(uint * param_1, void * param_2, undefined2 * param_3)
 * body: 00411811-0041187f
 */

undefined4 __cdecl FUN_00411811(uint *param_1,void *param_2,undefined2 *param_3)

{
  short sVar1;
  uint uVar2;
  undefined2 *puVar3;
  LPSTR lpMultiByteStr;
  int cbMultiByte;
  LPCSTR lpDefaultChar;
  LPBOOL lpUsedDefaultChar;
  
  if (*(short *)((int)param_1 + 2) == -1) {
    uVar2 = param_1[3];
  }
  else {
    uVar2 = *param_1;
  }
  if ((uVar2 & 0x40) == 0) {
    return 0;
  }
  puVar3 = (undefined2 *)FUN_00411704((int)param_1);
  lpUsedDefaultChar = (LPBOOL)0x0;
  *param_3 = *puVar3;
  sVar1 = *(short *)((int)param_1 + 2);
  lpDefaultChar = (LPCSTR)0x0;
  cbMultiByte = 0x20;
  lpMultiByteStr = (LPSTR)FUN_0040e495(param_2,0x20);
  WideCharToMultiByte(0,0,puVar3 + ((sVar1 != -1) - 1 & 2) + 1,-1,lpMultiByteStr,cbMultiByte,
                      lpDefaultChar,lpUsedDefaultChar);
  FUN_0040e46d(param_2,-1);
  return 1;
}



/* ==== FUN_00411880 @ 00411880 ==== 
 * signature: undefined4 __thiscall FUN_00411880(void * this, LPCSTR param_1, undefined2 param_2)
 * body: 00411880-00411996
 */

undefined4 __thiscall FUN_00411880(void *this,LPCSTR param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  WCHAR local_54 [32];
  undefined2 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  if (*(int *)((int)this + 4) == 0) {
    uVar2 = 0;
  }
  else {
    local_c = this;
    puVar3 = GlobalLock(*(HGLOBAL *)this);
    local_8 = (uint)(*(short *)((int)puVar3 + 2) == -1);
    if (*(short *)((int)puVar3 + 2) == -1) {
      uVar4 = puVar3[3];
    }
    else {
      uVar4 = *puVar3;
    }
    local_10 = (undefined4 *)(uVar4 & 0x40);
    iVar9 = (-(uint)(local_8 != 0) & 2) + 1;
    if (local_8 == 0) {
      *puVar3 = *puVar3 | 0x40;
    }
    else {
      puVar3[3] = puVar3[3] | 0x40;
    }
    iVar5 = MultiByteToWideChar(0,0,param_1,-1,local_54,0x20);
    iVar5 = iVar9 * 2 + iVar5 * 2;
    puVar6 = (undefined2 *)FUN_00411704((int)puVar3);
    iVar7 = 0;
    local_14 = puVar6;
    if (local_10 != (undefined4 *)0x0) {
      iVar7 = FUN_00403a30(puVar6 + iVar9);
      iVar7 = iVar9 * 2 + 2 + iVar7 * 2;
    }
    local_10 = (undefined4 *)(iVar7 + 3 + (int)puVar6 & 0xfffffffc);
    puVar10 = (undefined4 *)((int)puVar6 + iVar5 + 3 & 0xfffffffc);
    if (local_8 == 0) {
      cVar8 = (char)puVar3[2];
    }
    else {
      cVar8 = (char)puVar3[4];
    }
    if ((iVar5 != iVar7) && (cVar8 != '\0')) {
      FUN_004044a0(puVar10,local_10,(int)puVar3 + (local_c[1] - (int)local_10));
    }
    *local_14 = param_2;
    FUN_004044a0((undefined4 *)(local_14 + iVar9),(undefined4 *)local_54,iVar5 + iVar9 * -2);
    puVar1 = local_c;
    local_c[1] = (int)puVar10 + (local_c[1] - (int)local_10);
    GlobalUnlock((HGLOBAL)*local_c);
    puVar1[2] = 0;
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_00411997 @ 00411997 ==== 
 * signature: undefined __stdcall FUN_00411997(short param_1)
 * body: 00411997-00411a27
 */

void FUN_00411997(short param_1)

{
  short sVar1;
  HANDLE h;
  int iVar2;
  HDC hdc;
  char *pcVar3;
  int local_44 [7];
  CHAR local_28 [32];
  void *local_8;
  
  sVar1 = 10;
  pcVar3 = "System";
  h = GetStockObject(0x11);
  if (h == (HGDIOBJ)0x0) {
    h = GetStockObject(0xd);
    if (h == (HGDIOBJ)0x0) goto LAB_00411a0b;
  }
  iVar2 = GetObjectA(h,0x3c,local_44);
  if (iVar2 != 0) {
    pcVar3 = local_28;
    hdc = GetDC((HWND)0x0);
    if (local_44[0] < 0) {
      local_44[0] = -local_44[0];
    }
    iVar2 = GetDeviceCaps(hdc,0x5a);
    iVar2 = MulDiv(local_44[0],0x48,iVar2);
    sVar1 = (short)iVar2;
    ReleaseDC((HWND)0x0,hdc);
  }
LAB_00411a0b:
  if (param_1 == 0) {
    param_1 = sVar1;
  }
  FUN_00411880(local_8,pcVar3,param_1);
  return;
}



/* ==== FUN_00411a28 @ 00411a28 ==== 
 * signature: undefined __fastcall FUN_00411a28(int param_1)
 * body: 00411a28-00411a6b
 */

void __fastcall FUN_00411a28(int param_1)

{
  DWORD DVar1;
  HBRUSH pHVar2;
  
  DVar1 = GetSysColor(0xf);
  *(DWORD *)(param_1 + 0x28) = DVar1;
  DVar1 = GetSysColor(0x10);
  *(DWORD *)(param_1 + 0x2c) = DVar1;
  DVar1 = GetSysColor(0x14);
  *(DWORD *)(param_1 + 0x30) = DVar1;
  DVar1 = GetSysColor(0x12);
  *(DWORD *)(param_1 + 0x34) = DVar1;
  DVar1 = GetSysColor(6);
  *(DWORD *)(param_1 + 0x38) = DVar1;
  pHVar2 = GetSysColorBrush(0xf);
  *(HBRUSH *)(param_1 + 0x24) = pHVar2;
  pHVar2 = GetSysColorBrush(6);
  *(HBRUSH *)(param_1 + 0x20) = pHVar2;
  return;
}



/* ==== FUN_00411a6c @ 00411a6c ==== 
 * signature: undefined __fastcall FUN_00411a6c(int param_1)
 * body: 00411a6c-00411ac3
 */

void __fastcall FUN_00411a6c(int param_1)

{
  int iVar1;
  HDC hdc;
  
  iVar1 = GetSystemMetrics(0xb);
  *(int *)(param_1 + 8) = iVar1;
  iVar1 = GetSystemMetrics(0xc);
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 0x68) == 0) {
    FUN_004177dd();
  }
  else {
    FUN_004177ad();
  }
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0x58);
  *(int *)(param_1 + 0x18) = iVar1;
  iVar1 = GetDeviceCaps(hdc,0x5a);
  *(int *)(param_1 + 0x1c) = iVar1;
  ReleaseDC((HWND)0x0,hdc);
  return;
}



/* ==== FUN_00411ac4 @ 00411ac4 ==== 
 * signature: bool __stdcall FUN_00411ac4(UINT param_1)
 * body: 00411ac4-00411b47
 */

bool FUN_00411ac4(UINT param_1)

{
  int iVar1;
  LPSTR pCVar2;
  int iVar3;
  int iVar4;
  CHAR local_108 [256];
  void *local_8;
  
  iVar1 = FUN_00411b48(param_1,local_108,0x100);
  if (0x100U - iVar1 < 3) {
    iVar3 = 0x100;
    do {
      iVar4 = iVar3 + 0x100;
      iVar1 = iVar4;
      pCVar2 = (LPSTR)FUN_0040e41e(local_8,iVar3 + 0xff);
      iVar1 = FUN_00411b48(param_1,pCVar2,iVar1);
      iVar3 = iVar4;
    } while (iVar4 - iVar1 < 3);
    FUN_0040e46d(local_8,-1);
  }
  else {
    FUN_0040e3b6(local_8,local_108);
  }
  return 0 < iVar1;
}



/* ==== FUN_00411b48 @ 00411b48 ==== 
 * signature: undefined __stdcall FUN_00411b48(UINT param_1, LPSTR param_2, int param_3)
 * body: 00411b48-00411b6e
 */

void FUN_00411b48(UINT param_1,LPSTR param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_00416f09();
  iVar1 = LoadStringA(*(HINSTANCE *)(iVar1 + 0xc),param_1,param_2,param_3);
  if (iVar1 == 0) {
    *param_2 = '\0';
  }
  return;
}



/* ==== FUN_00411b6f @ 00411b6f ==== 
 * signature: undefined4 __stdcall FUN_00411b6f(int * param_1, uint * param_2, int param_3, char param_4)
 * body: 00411b6f-00411be6
 */

undefined4 FUN_00411b6f(int *param_1,uint *param_2,int param_3,char param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_2 == (uint *)0x0) {
LAB_00411be3:
    uVar4 = 0;
  }
  else {
    if (param_3 != 0) {
      do {
        param_3 = param_3 + -1;
        puVar1 = FUN_00403a50(param_2,(int)param_4);
        if (puVar1 == (uint *)0x0) {
          FUN_0040e29c(param_1);
          goto LAB_00411be3;
        }
        param_2 = (uint *)((int)puVar1 + 1);
      } while (param_3 != 0);
    }
    puVar1 = FUN_00403a50(param_2,(int)param_4);
    if (puVar1 == (uint *)0x0) {
      uVar2 = lstrlenA((LPCSTR)param_2);
    }
    else {
      uVar2 = (int)puVar1 - (int)param_2;
    }
    puVar3 = (undefined4 *)FUN_0040e495(param_1,uVar2);
    FUN_00403570(puVar3,param_2,uVar2);
    uVar4 = 1;
  }
  return uVar4;
}



/* ==== FUN_00411be7 @ 00411be7 ==== 
 * signature: undefined4 __stdcall FUN_00411be7(void)
 * body: 00411be7-00411cbf
 */

undefined4 FUN_00411be7(void)

{
  LPSTR lpBuffer;
  DWORD DVar1;
  BOOL BVar2;
  undefined4 uVar3;
  HANDLE hFindFile;
  int unaff_EBP;
  
  FUN_00403330();
  lpBuffer = *(LPSTR *)(unaff_EBP + 8);
  DVar1 = GetFullPathNameA(*(LPCSTR *)(unaff_EBP + 0xc),0x104,lpBuffer,(LPSTR *)(unaff_EBP + -0x14))
  ;
  if (DVar1 == 0) {
    lstrcpynA(lpBuffer,*(LPCSTR *)(unaff_EBP + 0xc),0x104);
  }
  else {
    FUN_0040e1c6((undefined4 *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_00411cc0(lpBuffer,(void *)(unaff_EBP + 8));
    BVar2 = GetVolumeInformationA
                      (*(LPCSTR *)(unaff_EBP + 8),(LPSTR)0x0,0,(LPDWORD)0x0,
                       (LPDWORD)(unaff_EBP + -0x18),(LPDWORD)(unaff_EBP + -0x10),(LPSTR)0x0,0);
    if (BVar2 != 0) {
      if ((*(byte *)(unaff_EBP + -0x10) & 2) == 0) {
        CharUpperA(lpBuffer);
      }
      if ((*(byte *)(unaff_EBP + -0x10) & 4) == 0) {
        hFindFile = FindFirstFileA(*(LPCSTR *)(unaff_EBP + 0xc),
                                   (LPWIN32_FIND_DATAA)(unaff_EBP + -0x158));
        if (hFindFile != (HANDLE)0xffffffff) {
          FindClose(hFindFile);
          lstrcpyA(*(LPSTR *)(unaff_EBP + -0x14),(LPCSTR)(unaff_EBP + -300));
        }
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_0040e311((int *)(unaff_EBP + 8));
      uVar3 = 1;
      goto LAB_00411cb0;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0040e311((int *)(unaff_EBP + 8));
  }
  uVar3 = 0;
LAB_00411cb0:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_00411cc0 @ 00411cc0 ==== 
 * signature: undefined __stdcall FUN_00411cc0(LPCSTR param_1, void * param_2)
 * body: 00411cc0-00411d85
 */

void FUN_00411cc0(LPCSTR param_1,void *param_2)

{
  byte *lpString1;
  byte *pbVar1;
  byte bVar2;
  
  lpString1 = (byte *)FUN_0040e41e(param_2,0x104);
  _memset(lpString1,0,0x104);
  lstrcpynA((LPSTR)lpString1,param_1,0x104);
  bVar2 = *lpString1;
  pbVar1 = lpString1;
  while ((bVar2 != 0 &&
         (((bVar2 != 0x5c && (bVar2 != 0x2f)) || ((pbVar1[1] != 0x5c && (pbVar1[1] != 0x2f))))))) {
    pbVar1 = FUN_00404480(pbVar1);
    bVar2 = *pbVar1;
  }
  if (*pbVar1 == 0) {
    bVar2 = *lpString1;
    while (((bVar2 != 0 && (bVar2 != 0x5c)) && (bVar2 != 0x2f))) {
      lpString1 = FUN_00404480(lpString1);
      bVar2 = *lpString1;
    }
  }
  else {
    for (lpString1 = pbVar1 + 2;
        ((bVar2 = *lpString1, bVar2 != 0 && (bVar2 != 0x5c)) && (bVar2 != 0x2f));
        lpString1 = FUN_00404480(lpString1)) {
    }
    if (*lpString1 == 0) goto LAB_00411d41;
    do {
      lpString1 = FUN_00404480(lpString1);
LAB_00411d41:
      bVar2 = *lpString1;
    } while (((bVar2 != 0) && (bVar2 != 0x5c)) && (bVar2 != 0x2f));
  }
  if (*lpString1 != 0) {
    lpString1[1] = 0;
  }
  FUN_0040e46d(param_2,-1);
  return;
}



/* ==== FUN_00411d86 @ 00411d86 ==== 
 * signature: undefined __stdcall FUN_00411d86(void)
 * body: 00411d86-00411d8e
 */

void FUN_00411d86(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  *(int *)(pAVar1 + 0x10) = *(int *)(pAVar1 + 0x10) + 1;
  return;
}



/* ==== FUN_00411d8f @ 00411d8f ==== 
 * signature: bool __stdcall FUN_00411d8f(int param_1)
 * body: 00411d8f-00411e7c
 */

bool FUN_00411d8f(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  int iVar2;
  CWinThread *pCVar3;
  int iVar4;
  SIZE_T SVar5;
  undefined4 uVar6;
  
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x10) != 0) &&
     (iVar2 = *(int *)(pAVar1 + 0x10) + -1, *(int *)(pAVar1 + 0x10) = iVar2, iVar2 == 0)) {
    pCVar3 = AfxGetThread();
    iVar2 = FUN_00416f09();
    iVar2 = *(int *)(iVar2 + 4);
    if (param_1 != 0) {
      if (((param_1 != -1) && (pCVar3 != (CWinThread *)0x0)) &&
         (*(code **)(pCVar3 + 0x54) != (code *)0x0)) {
        (**(code **)(pCVar3 + 0x54))(0,0);
      }
      FUN_00412775();
      FUN_004121b7();
      FUN_00412015();
      FUN_0040e8fb();
      FUN_00402633();
    }
    iVar4 = FUN_00417415(&DAT_00426938,FUN_004168c2);
    if (((iVar2 != 0) &&
        ((*(undefined **)(iVar4 + 0xc) == (undefined *)0x0 ||
         (SVar5 = FUN_00403ed0(*(undefined **)(iVar4 + 0xc)), SVar5 < *(uint *)(iVar2 + 0xb8))))) &&
       (*(int *)(iVar2 + 0xb8) != 0)) {
      SVar5 = 0;
      if (*(undefined **)(iVar4 + 0xc) != (undefined *)0x0) {
        SVar5 = FUN_00403ed0(*(undefined **)(iVar4 + 0xc));
        FUN_004033a0(*(undefined **)(iVar4 + 0xc));
      }
      iVar2 = FUN_00403960(*(uint *)(iVar2 + 0xb8));
      *(int *)(iVar4 + 0xc) = iVar2;
      if ((iVar2 == 0) && (SVar5 != 0)) {
        uVar6 = FUN_00403960(SVar5);
        *(undefined4 *)(iVar4 + 0xc) = uVar6;
      }
    }
  }
  return *(int *)(pAVar1 + 0x10) != 0;
}



/* ==== FUN_00411e7d @ 00411e7d ==== 
 * signature: void * __stdcall FUN_00411e7d(void)
 * body: 00411e7d-00411ed8
 */

void * FUN_00411e7d(void)

{
  void *this;
  int unaff_EBP;
  
  FUN_00403330();
  *(void **)(unaff_EBP + -0x10) = this;
  CMap<>(this,10);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CMap<>((void *)((int)this + 0x1c),4);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0040c996((void *)((int)this + 0x1c),7,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(unaff_EBP + 0x10);
  return this;
}



/* ==== FUN_00411ed9 @ 00411ed9 ==== 
 * signature: int __stdcall FUN_00411ed9(void)
 * body: 00411ed9-00411f65
 */

int FUN_00411ed9(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *this;
  int unaff_EBP;
  
  FUN_00403330();
  uVar1 = *(uint *)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe0;
  *(void **)(unaff_EBP + -0x1c) = this;
  if (uVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0040c85f(this,uVar1);
    if (iVar3 == 0) {
      iVar3 = FUN_0040c85f((void *)((int)this + 0x1c),uVar1);
      if (iVar3 == 0) {
        uVar4 = FUN_0040e165(FUN_00412a72);
        *(undefined4 *)(unaff_EBP + -4) = 0;
        *(undefined4 *)(unaff_EBP + -0x18) = uVar4;
        iVar3 = FUN_0041152c();
        *(int *)(unaff_EBP + -0x14) = iVar3;
        if (iVar3 == 0) {
          FUN_0040c3a1();
        }
        puVar5 = FUN_0040c892((void *)((int)this + 0x1c),uVar1);
        *puVar5 = *(undefined4 *)(unaff_EBP + -0x14);
        iVar3 = FUN_00411f83();
        return iVar3;
      }
      iVar2 = *(int *)((int)this + 0x3c);
      *(uint *)(iVar2 + iVar3) = uVar1;
      if (*(int *)((int)this + 0x40) == 2) {
        *(uint *)(iVar2 + iVar3 + 4) = uVar1;
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar3;
}



/* ==== Catch@00411f66 @ 00411f66 ==== 
 * signature: undefined * __stdcall Catch@00411f66(void)
 * body: 00411f66-00411f7c
 */

undefined * Catch_00411f66(void)

{
  int unaff_EBP;
  
  FUN_0040e165(*(undefined4 *)(unaff_EBP + -0x18));
  FUN_00403b20(0,0);
  return &DAT_00411f7d;
}



/* ==== FUN_00411f83 @ 00411f83 ==== 
 * signature: undefined4 __stdcall FUN_00411f83(void)
 * body: 00411f83-00411fb3
 */

undefined4 FUN_00411f83(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040e165(*(undefined4 *)(unaff_EBP + -0x18));
  puVar1 = (undefined4 *)(*(int *)(unaff_ESI + 0x3c) + *(int *)(unaff_EBP + -0x14));
  *puVar1 = unaff_EDI;
  if (*(int *)(unaff_ESI + 0x40) == 2) {
    puVar1[1] = unaff_EDI;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}



/* ==== FUN_00411fb4 @ 00411fb4 ==== 
 * signature: undefined __fastcall FUN_00411fb4(int param_1)
 * body: 00411fb4-00412014
 */

void __fastcall FUN_00411fb4(int param_1)

{
  undefined4 *puVar1;
  int local_10;
  int local_c;
  int *local_8;
  
  local_c = -(uint)(*(int *)(param_1 + 0x28) != 0);
  if (local_c != 0) {
    do {
      FUN_0040c924((void *)(param_1 + 0x1c),&local_c,&local_10,(int *)&local_8);
      puVar1 = (undefined4 *)((int)local_8 + *(int *)(param_1 + 0x3c));
      *puVar1 = 0;
      if (*(int *)(param_1 + 0x40) == 2) {
        puVar1[1] = 0;
      }
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))(1);
      }
    } while (local_c != 0);
  }
  RemoveAll(param_1 + 0x1c);
  return;
}



/* ==== FUN_00412015 @ 00412015 ==== 
 * signature: undefined __stdcall FUN_00412015(void)
 * body: 00412015-00412028
 */

void FUN_00412015(void)

{
  int iVar1;
  
  iVar1 = FUN_00412029();
  if (iVar1 != 0) {
    FUN_00411fb4(iVar1);
    return;
  }
  return;
}



/* ==== FUN_00412029 @ 00412029 ==== 
 * signature: undefined4 __stdcall FUN_00412029(void)
 * body: 00412029-00412098
 */

undefined4 FUN_00412029(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int unaff_EBP;
  
  FUN_00403330();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x18) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    uVar2 = FUN_0040e165(FUN_00412a72);
    iVar3 = FUN_0040e179(0x44);
    *(int *)(unaff_EBP + 8) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (iVar3 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = FUN_00411e7d();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(void **)(pAVar1 + 0x18) = pvVar4;
    FUN_0040e165(uVar2);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(pAVar1 + 0x18);
}



/* ==== FUN_00412099 @ 00412099 ==== 
 * signature: undefined __stdcall FUN_00412099(void)
 * body: 00412099-004120ae
 */

void FUN_00412099(void)

{
  FUN_00412029();
  FUN_00411ed9();
  return;
}



/* ==== FUN_004120af @ 004120af ==== 
 * signature: undefined4 __stdcall FUN_004120af(uint param_1)
 * body: 004120af-004120ca
 */

undefined4 FUN_004120af(uint param_1)

{
  void *this;
  undefined4 uVar1;
  
  this = (void *)FUN_00412029();
  uVar1 = 0;
  if (this != (void *)0x0) {
    uVar1 = FUN_0040c85f(this,param_1);
  }
  return uVar1;
}



/* ==== FUN_004120cb @ 004120cb ==== 
 * signature: int __fastcall FUN_004120cb(int param_1)
 * body: 004120cb-004120f4
 */

int __fastcall FUN_004120cb(int param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    this = (void *)FUN_00412029();
    if (this != (void *)0x0) {
      FUN_0040c8e2(this,*(uint *)(param_1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return iVar1;
}



/* ==== FUN_004120f5 @ 004120f5 ==== 
 * signature: BOOL __fastcall FUN_004120f5(int param_1)
 * body: 004120f5-0041210a
 */

BOOL __fastcall FUN_004120f5(int param_1)

{
  HMENU hMenu;
  BOOL BVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  hMenu = (HMENU)FUN_004120cb(param_1);
  BVar1 = DestroyMenu(hMenu);
  return BVar1;
}



/* ==== FUN_0041210b @ 0041210b ==== 
 * signature: undefined4 __stdcall FUN_0041210b(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0041210b-00412173
 */

undefined4 FUN_0041210b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xffffffff;
  iVar2 = FUN_00416f09();
  piVar1 = *(int **)(iVar2 + 4);
  iVar2 = FUN_004179ca(param_1,param_2,param_3,param_4);
  if ((iVar2 != 0) && (iVar2 = (**(code **)(*piVar1 + 0x8c))(), iVar2 != 0)) {
    iVar2 = (**(code **)(*piVar1 + 0x58))();
    if (iVar2 == 0) {
      if ((int *)piVar1[7] != (int *)0x0) {
        (**(code **)(*(int *)piVar1[7] + 0x60))();
      }
      uVar3 = (**(code **)(*piVar1 + 0x70))();
    }
    else {
      uVar3 = (**(code **)(*piVar1 + 0x5c))();
    }
  }
  FUN_00417c91();
  return uVar3;
}



/* ==== FUN_00412187 @ 00412187 ==== 
 * signature: undefined __fastcall FUN_00412187(undefined4 * param_1)
 * body: 00412187-0041219a
 */

void __fastcall FUN_00412187(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0041bd7c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* ==== FUN_0041219b @ 0041219b ==== 
 * signature: undefined * __thiscall FUN_0041219b(void * this, byte param_1)
 * body: 0041219b-004121b6
 */

undefined * __thiscall FUN_0041219b(void *this,byte param_1)

{
  FUN_004122b9();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_004121b7 @ 004121b7 ==== 
 * signature: undefined __stdcall FUN_004121b7(void)
 * body: 004121b7-004121ca
 */

void FUN_004121b7(void)

{
  int iVar1;
  
  iVar1 = FUN_004121cb();
  if (iVar1 != 0) {
    FUN_00411fb4(iVar1);
    return;
  }
  return;
}



/* ==== FUN_004121cb @ 004121cb ==== 
 * signature: undefined4 __stdcall FUN_004121cb(void)
 * body: 004121cb-0041223a
 */

undefined4 FUN_004121cb(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int unaff_EBP;
  
  FUN_00403330();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x1c) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    uVar2 = FUN_0040e165(FUN_00412a72);
    iVar3 = FUN_0040e179(0x44);
    *(int *)(unaff_EBP + 8) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (iVar3 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = FUN_00411e7d();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(void **)(pAVar1 + 0x1c) = pvVar4;
    FUN_0040e165(uVar2);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(pAVar1 + 0x1c);
}



/* ==== FUN_0041223b @ 0041223b ==== 
 * signature: undefined __stdcall FUN_0041223b(void)
 * body: 0041223b-00412250
 */

void FUN_0041223b(void)

{
  FUN_004121cb();
  FUN_00411ed9();
  return;
}



/* ==== FUN_00412251 @ 00412251 ==== 
 * signature: bool __thiscall FUN_00412251(void * this, uint param_1)
 * body: 00412251-00412287
 */

bool __thiscall FUN_00412251(void *this,uint param_1)

{
  void *this_00;
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    this_00 = (void *)FUN_004121cb();
    *(uint *)((int)this + 4) = param_1;
    puVar1 = FUN_0040c892(this_00,param_1);
    *puVar1 = this;
    (**(code **)(*(int *)this + 0x14))(*(undefined4 *)((int)this + 4));
  }
  return param_1 != 0;
}



/* ==== FUN_00412288 @ 00412288 ==== 
 * signature: int __fastcall FUN_00412288(int * param_1)
 * body: 00412288-004122b8
 */

int __fastcall FUN_00412288(int *param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    this = (void *)FUN_004121cb();
    if (this != (void *)0x0) {
      FUN_0040c8e2(this,param_1[1]);
    }
  }
  (**(code **)(*param_1 + 0x1c))();
  param_1[1] = 0;
  return iVar1;
}



/* ==== FUN_004122b9 @ 004122b9 ==== 
 * signature: undefined __stdcall FUN_004122b9(void)
 * body: 004122b9-004122f8
 */

void FUN_004122b9(void)

{
  HDC hdc;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_0041bd7c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[1] != 0) {
    hdc = (HDC)FUN_00412288(extraout_ECX);
    DeleteDC(hdc);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = (int)&PTR_FUN_0041afac;
  return;
}



/* ==== FUN_004122f9 @ 004122f9 ==== 
 * signature: undefined FUN_004122f9(void)
 * body: 004122f9-00412302
 */

void __thiscall FUN_004122f9(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



/* ==== FUN_00412303 @ 00412303 ==== 
 * signature: undefined FUN_00412303(void)
 * body: 00412303-0041230c
 */

void __thiscall FUN_00412303(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



/* ==== FUN_0041230d @ 0041230d ==== 
 * signature: undefined FUN_0041230d(void)
 * body: 0041230d-00412311
 */

void __fastcall FUN_0041230d(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* ==== FUN_00412312 @ 00412312 ==== 
 * signature: undefined FUN_00412312(void)
 * body: 00412312-00412316
 */

void __fastcall FUN_00412312(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* ==== FUN_00412317 @ 00412317 ==== 
 * signature: undefined FUN_00412317(void)
 * body: 00412317-0041234d
 */

int __fastcall FUN_00412317(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  if (*(HDC *)(param_1 + 8) != (HDC)0x0) {
    iVar1 = SaveDC(*(HDC *)(param_1 + 8));
  }
  if ((*(HDC *)(param_1 + 4) != *(HDC *)(param_1 + 8)) &&
     (iVar2 = SaveDC(*(HDC *)(param_1 + 4)), iVar2 != 0)) {
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_0041234e @ 0041234e ==== 
 * signature: int __thiscall FUN_0041234e(void * this, int param_1)
 * body: 0041234e-0041238b
 */

int __thiscall FUN_0041234e(void *this,int param_1)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = 1;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    iVar1 = RestoreDC(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    if ((iVar1 != 0) && (BVar2 = RestoreDC(*(HDC *)((int)this + 8),param_1), BVar2 != 0)) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_0041238c @ 0041238c ==== 
 * signature: undefined __thiscall FUN_0041238c(void * this, int param_1)
 * body: 0041238c-004123d0
 */

void __thiscall FUN_0041238c(void *this,int param_1)

{
  HGDIOBJ h;
  
  h = GetStockObject(param_1);
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    SelectObject(*(HDC *)((int)this + 4),h);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SelectObject(*(HDC *)((int)this + 8),h);
  }
  FUN_004127f9();
  return;
}



/* ==== FUN_004123d1 @ 004123d1 ==== 
 * signature: undefined __thiscall FUN_004123d1(void * this, int param_1)
 * body: 004123d1-00412423
 */

void __thiscall FUN_004123d1(void *this,int param_1)

{
  HGDIOBJ pvVar1;
  
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    if (param_1 == 0) {
      pvVar1 = (HGDIOBJ)0x0;
    }
    else {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    SelectObject(*(HDC *)((int)this + 4),pvVar1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    if (param_1 == 0) {
      pvVar1 = (HGDIOBJ)0x0;
    }
    else {
      pvVar1 = *(HGDIOBJ *)(param_1 + 4);
    }
    SelectObject(*(HDC *)((int)this + 8),pvVar1);
  }
  FUN_004127f9();
  return;
}



/* ==== FUN_00412424 @ 00412424 ==== 
 * signature: COLORREF __thiscall FUN_00412424(void * this, COLORREF param_1)
 * body: 00412424-0041245b
 */

COLORREF __thiscall FUN_00412424(void *this,COLORREF param_1)

{
  undefined4 local_8;
  
  local_8 = this;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    local_8 = (void *)SetBkColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = (void *)SetBkColor(*(HDC *)((int)this + 8),param_1);
  }
  return (COLORREF)local_8;
}



/* ==== FUN_0041245c @ 0041245c ==== 
 * signature: COLORREF __thiscall FUN_0041245c(void * this, COLORREF param_1)
 * body: 0041245c-00412493
 */

COLORREF __thiscall FUN_0041245c(void *this,COLORREF param_1)

{
  undefined4 local_8;
  
  local_8 = this;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    local_8 = (void *)SetTextColor(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = (void *)SetTextColor(*(HDC *)((int)this + 8),param_1);
  }
  return (COLORREF)local_8;
}



/* ==== FUN_00412494 @ 00412494 ==== 
 * signature: int __thiscall FUN_00412494(void * this, int param_1)
 * body: 00412494-004124cb
 */

int __thiscall FUN_00412494(void *this,int param_1)

{
  undefined4 local_8;
  
  local_8 = this;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    local_8 = (void *)SetMapMode(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    local_8 = (void *)SetMapMode(*(HDC *)((int)this + 8),param_1);
  }
  return (int)local_8;
}



/* ==== FUN_004124cc @ 004124cc ==== 
 * signature: undefined __thiscall FUN_004124cc(void * this, int * param_1, int param_2, int param_3)
 * body: 004124cc-00412517
 */

void __thiscall FUN_004124cc(void *this,int *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  local_c.x = (LONG)this;
  local_c.y = (LONG)this;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    SetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return;
}



/* ==== FUN_00412518 @ 00412518 ==== 
 * signature: undefined __thiscall FUN_00412518(void * this, int * param_1, int param_2, int param_3)
 * body: 00412518-00412563
 */

void __thiscall FUN_00412518(void *this,int *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  local_c.x = (LONG)this;
  local_c.y = (LONG)this;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return;
}



/* ==== FUN_00412564 @ 00412564 ==== 
 * signature: undefined __thiscall FUN_00412564(void * this, int * param_1, int param_2, int param_3)
 * body: 00412564-004125af
 */

void __thiscall FUN_00412564(void *this,int *param_1,int param_2,int param_3)

{
  tagSIZE local_c;
  
  local_c.cx = (LONG)this;
  local_c.cy = (LONG)this;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    SetViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return;
}



/* ==== FUN_004125b0 @ 004125b0 ==== 
 * signature: undefined __thiscall FUN_004125b0(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004125b0-00412607
 */

void __thiscall
FUN_004125b0(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  tagSIZE local_c;
  
  local_c.cx = (LONG)this;
  local_c.cy = (LONG)this;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    ScaleViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return;
}



/* ==== FUN_00412608 @ 00412608 ==== 
 * signature: undefined __thiscall FUN_00412608(void * this, int * param_1, int param_2, int param_3)
 * body: 00412608-00412653
 */

void __thiscall FUN_00412608(void *this,int *param_1,int param_2,int param_3)

{
  tagSIZE local_c;
  
  local_c.cx = (LONG)this;
  local_c.cy = (LONG)this;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    SetWindowExtEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetWindowExtEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return;
}



/* ==== FUN_00412654 @ 00412654 ==== 
 * signature: undefined __thiscall FUN_00412654(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00412654-004126ab
 */

void __thiscall
FUN_00412654(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  tagSIZE local_c;
  
  local_c.cx = (LONG)this;
  local_c.cy = (LONG)this;
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    ScaleWindowExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleWindowExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return;
}



/* ==== FUN_004126ac @ 004126ac ==== 
 * signature: undefined FUN_004126ac(void)
 * body: 004126ac-004126bb
 */

void __thiscall FUN_004126ac(int param_1,LPRECT param_2)

{
  GetClipBox(*(HDC *)(param_1 + 4),param_2);
  return;
}



/* ==== FUN_004126bc @ 004126bc ==== 
 * signature: undefined4 * __stdcall FUN_004126bc(void)
 * body: 004126bc-00412711
 */

undefined4 * FUN_004126bc(void)

{
  int iVar1;
  HWND hWnd;
  bool bVar2;
  HDC pHVar3;
  undefined3 extraout_var;
  undefined4 *this;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = this;
  FUN_00412187(this);
  iVar1 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *this = &PTR_FUN_0041bdfc;
  hWnd = *(HWND *)(iVar1 + 0x1c);
  this[4] = hWnd;
  pHVar3 = BeginPaint(hWnd,(LPPAINTSTRUCT)(this + 5));
  bVar2 = FUN_00412251(this,(uint)pHVar3);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    FUN_0041284f();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return this;
}



/* ==== CPaintDC::`scalar_deleting_destructor' @ 00412712 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CPaintDC * this, uint param_1)
 * body: 00412712-0041272d
 * note: Library Function - Single Match  public: virtual void * __thiscall CPaintDC::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CPaintDC::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __thiscall CPaintDC::_scalar_deleting_destructor_(CPaintDC *this,uint param_1)

{
  ~CPaintDC(this);
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== CPaintDC::~CPaintDC @ 0041272e ==== 
 * signature: void __thiscall ~CPaintDC(CPaintDC * this)
 * body: 0041272e-00412774
 * note: Library Function - Single Match  public: virtual __thiscall CPaintDC::~CPaintDC(void)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CPaintDC::~CPaintDC(void)
   
   Library: Visual Studio 2003 Release */

void __thiscall CPaintDC::~CPaintDC(CPaintDC *this)

{
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_0041bdfc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EndPaint((HWND)extraout_ECX[4],(PAINTSTRUCT *)(extraout_ECX + 5));
  FUN_00412288(extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004122b9();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_00412775 @ 00412775 ==== 
 * signature: undefined __stdcall FUN_00412775(void)
 * body: 00412775-00412788
 */

void FUN_00412775(void)

{
  int iVar1;
  
  iVar1 = FUN_00412789();
  if (iVar1 != 0) {
    FUN_00411fb4(iVar1);
    return;
  }
  return;
}



/* ==== FUN_00412789 @ 00412789 ==== 
 * signature: undefined4 __stdcall FUN_00412789(void)
 * body: 00412789-004127f8
 */

undefined4 FUN_00412789(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int unaff_EBP;
  
  FUN_00403330();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x20) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    uVar2 = FUN_0040e165(FUN_00412a72);
    iVar3 = FUN_0040e179(0x44);
    *(int *)(unaff_EBP + 8) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (iVar3 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = FUN_00411e7d();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(void **)(pAVar1 + 0x20) = pvVar4;
    FUN_0040e165(uVar2);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(pAVar1 + 0x20);
}



/* ==== FUN_004127f9 @ 004127f9 ==== 
 * signature: undefined __stdcall FUN_004127f9(void)
 * body: 004127f9-0041280e
 */

void FUN_004127f9(void)

{
  FUN_00412789();
  FUN_00411ed9();
  return;
}



/* ==== FUN_0041280f @ 0041280f ==== 
 * signature: int __fastcall FUN_0041280f(int param_1)
 * body: 0041280f-00412838
 */

int __fastcall FUN_0041280f(int param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    this = (void *)FUN_00412789();
    if (this != (void *)0x0) {
      FUN_0040c8e2(this,*(uint *)(param_1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return iVar1;
}



/* ==== FUN_00412839 @ 00412839 ==== 
 * signature: BOOL __fastcall FUN_00412839(int param_1)
 * body: 00412839-0041284e
 */

BOOL __fastcall FUN_00412839(int param_1)

{
  HGDIOBJ ho;
  BOOL BVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  ho = (HGDIOBJ)FUN_0041280f(param_1);
  BVar1 = DeleteObject(ho);
  return BVar1;
}



/* ==== FUN_0041284f @ 0041284f ==== 
 * signature: undefined __stdcall FUN_0041284f(void)
 * body: 0041284f-00412869
 */

void FUN_0041284f(void)

{
  undefined *local_8;
  
  local_8 = &DAT_004268a0;
  FUN_00403b20(&local_8,&DAT_0041efc8);
  return;
}



/* ==== FUN_0041286a @ 0041286a ==== 
 * signature: bool __stdcall FUN_0041286a(HWND param_1, uint param_2)
 * body: 0041286a-004128b3
 */

bool FUN_0041286a(HWND param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  CHAR local_10 [12];
  
  if ((param_1 != (HWND)0x0) && (uVar1 = GetWindowLongA(param_1,-0x10), (uVar1 & 0xf) == param_2)) {
    GetClassNameA(param_1,local_10,10);
    iVar2 = lstrcmpiA(local_10,"combobox");
    return (bool)('\x01' - (iVar2 != 0));
  }
  return false;
}



/* ==== FUN_004128b4 @ 004128b4 ==== 
 * signature: bool __stdcall FUN_004128b4(HWND param_1, LPCSTR param_2)
 * body: 004128b4-004128de
 */

bool FUN_004128b4(HWND param_1,LPCSTR param_2)

{
  int iVar1;
  CHAR local_24 [32];
  
  GetClassNameA(param_1,local_24,0x20);
  iVar1 = lstrcmpiA(local_24,param_2);
  return (bool)('\x01' - (iVar1 != 0));
}



/* ==== FUN_004128df @ 004128df ==== 
 * signature: HWND __stdcall FUN_004128df(HWND param_1, LONG param_2, LONG param_3)
 * body: 004128df-00412953
 */

HWND FUN_004128df(HWND param_1,LONG param_2,LONG param_3)

{
  POINT pt;
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  UINT uCmd;
  tagRECT local_14;
  
  ClientToScreen(param_1,(LPPOINT)&param_2);
  uCmd = 5;
  do {
    param_1 = GetWindow(param_1,uCmd);
    if (param_1 == (HWND)0x0) {
      return (HWND)0x0;
    }
    iVar1 = GetDlgCtrlID(param_1);
    if (((short)iVar1 != -1) && (uVar2 = GetWindowLongA(param_1,-0x10), (uVar2 & 0x10000000) != 0))
    {
      GetWindowRect(param_1,&local_14);
      pt.y = param_3;
      pt.x = param_2;
      BVar3 = PtInRect(&local_14,pt);
      if (BVar3 != 0) {
        return param_1;
      }
    }
    uCmd = 2;
  } while( true );
}



/* ==== FUN_00412954 @ 00412954 ==== 
 * signature: undefined __stdcall FUN_00412954(HWND param_1, LPCSTR param_2)
 * body: 00412954-004129ab
 */

void FUN_00412954(HWND param_1,LPCSTR param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  CHAR local_104 [256];
  
  uVar1 = lstrlenA(param_2);
  if (((uVar1 < 0x101) && (uVar2 = GetWindowTextA(param_1,local_104,0x100), uVar2 == uVar1)) &&
     (iVar3 = lstrcmpA(local_104,param_2), iVar3 == 0)) {
    return;
  }
  SetWindowTextA(param_1,param_2);
  return;
}



/* ==== FUN_004129ac @ 004129ac ==== 
 * signature: undefined __stdcall FUN_004129ac(undefined4 * param_1)
 * body: 004129ac-004129c4
 */

void FUN_004129ac(undefined4 *param_1)

{
  if ((HGDIOBJ)*param_1 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)*param_1);
    *param_1 = 0;
  }
  return;
}



/* ==== FUN_004129c5 @ 004129c5 ==== 
 * signature: undefined __stdcall FUN_004129c5(HWND param_1)
 * body: 004129c5-00412a3b
 */

void FUN_004129c5(HWND param_1)

{
  bool bVar1;
  HWND hWnd;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar2;
  HWND pHVar3;
  HWND pHVar4;
  
  hWnd = GetFocus();
  if (hWnd == (HWND)0x0) {
    return;
  }
  if (hWnd == param_1) {
    return;
  }
  bVar1 = FUN_0041286a(hWnd,3);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    hWnd = GetParent(hWnd);
    if (hWnd == param_1) {
      return;
    }
    bVar1 = FUN_0041286a(hWnd,2);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      return;
    }
  }
  if ((param_1 != (HWND)0x0) && (uVar2 = GetWindowLongA(param_1,-0x10), (uVar2 & 0x40000000) != 0))
  {
    pHVar3 = GetParent(param_1);
    pHVar4 = GetDesktopWindow();
    if (pHVar3 == pHVar4) {
      return;
    }
  }
  SendMessageA(hWnd,0x14f,0,0);
  return;
}



/* ==== FUN_00412a3c @ 00412a3c ==== 
 * signature: undefined __stdcall FUN_00412a3c(HGLOBAL param_1)
 * body: 00412a3c-00412a71
 */

void FUN_00412a3c(HGLOBAL param_1)

{
  UINT UVar1;
  uint uVar2;
  
  if (param_1 != (HGLOBAL)0x0) {
    UVar1 = GlobalFlags(param_1);
    for (uVar2 = UVar1 & 0xff; uVar2 != 0; uVar2 = uVar2 - 1) {
      GlobalUnlock(param_1);
    }
    GlobalFree(param_1);
  }
  return;
}



/* ==== FUN_00412a72 @ 00412a72 ==== 
 * signature: undefined FUN_00412a72(void)
 * body: 00412a72-00412ac3
 */

undefined4 FUN_00412a72(int param_1)

{
  int iVar1;
  SIZE_T SVar2;
  
  iVar1 = FUN_00416c1d();
  if ((iVar1 != 0) && (*(undefined **)(iVar1 + 0xc) != (undefined *)0x0)) {
    SVar2 = FUN_00403ed0(*(undefined **)(iVar1 + 0xc));
    if (param_1 + 4U < SVar2) {
      FUN_00403e20(*(undefined **)(iVar1 + 0xc),(int *)((SVar2 - param_1) + -4));
    }
    else {
      FUN_004033a0(*(undefined **)(iVar1 + 0xc));
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    return 1;
  }
  FUN_0040c3a1();
  return 0;
}



/* ==== FUN_00412ac4 @ 00412ac4 ==== 
 * signature: void * __stdcall FUN_00412ac4(void * param_1, int * param_2)
 * body: 00412ac4-00412b3d
 */

void * FUN_00412ac4(void *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_2 + -8);
  if (iVar1 < 0xff) {
    FUN_0040226e(param_1,*(undefined1 *)(*param_2 + -8));
  }
  else if (iVar1 < 0xfffe) {
    FUN_0040226e(param_1,0xff);
    FUN_00402291(param_1,*(undefined2 *)(*param_2 + -8));
  }
  else {
    FUN_0040226e(param_1,0xff);
    FUN_00402291(param_1,0xffff);
    FUN_004022b8(param_1,*(undefined4 *)(*param_2 + -8));
  }
  FUN_00412d40(param_1,(undefined4 *)*param_2,((undefined4 *)*param_2)[-2]);
  return param_1;
}



/* ==== FUN_00412b3e @ 00412b3e ==== 
 * signature: void * __stdcall FUN_00412b3e(void * param_1, undefined4 * param_2)
 * body: 00412b3e-00412bda
 */

void * FUN_00412b3e(void *param_1,undefined4 *param_2)

{
  LPCWSTR pWVar1;
  uint uVar2;
  uint uVar3;
  undefined **ppuVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  
  uVar2 = FUN_00412bdb(param_1);
  bVar6 = uVar2 == 0xffffffff;
  if (bVar6) {
    uVar2 = FUN_00412bdb(param_1);
  }
  uVar5 = (bVar6 + 1) * uVar2;
  if (uVar2 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = uVar5 + bVar6;
  }
  FUN_0040e495(param_2,iVar7);
  if (uVar2 != 0) {
    uVar3 = FUN_00412c32(param_1,(undefined4 *)*param_2,uVar5);
    if (uVar3 != uVar5) {
      FUN_004137e4();
    }
    if (bVar6) {
      pWVar1 = (LPCWSTR)*param_2;
      pWVar1[uVar2] = L'\0';
      ppuVar4 = FUN_0040e1c0();
      *param_2 = *ppuVar4;
      FUN_0040e3dd(param_2,pWVar1);
      FUN_0040e1b5((undefined *)(pWVar1 + -6));
    }
  }
  return param_1;
}



/* ==== FUN_00412bdb @ 00412bdb ==== 
 * signature: uint __stdcall FUN_00412bdb(void * param_1)
 * body: 00412bdb-00412c31
 */

uint FUN_00412bdb(void *param_1)

{
  uint local_c;
  undefined4 local_8;
  
  FUN_004022de(param_1,(undefined1 *)((int)&local_8 + 3));
  if (local_8._3_1_ == 0xff) {
    FUN_0040230d(param_1,(undefined2 *)&local_8);
    if ((short)local_8 == -2) {
      local_c = 0xffffffff;
    }
    else if ((short)local_8 == -1) {
      FUN_00402340(param_1,&local_c);
    }
    else {
      local_c = local_8 & 0xffff;
    }
  }
  else {
    local_c = (uint)local_8._3_1_;
  }
  return local_c;
}



/* ==== FUN_00412c32 @ 00412c32 ==== 
 * signature: int __thiscall FUN_00412c32(void * this, undefined4 * param_1, uint param_2)
 * body: 00412c32-00412d3f
 */

int __thiscall FUN_00412c32(void *this,undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 0x28) - (int)*(undefined4 **)((int)this + 0x24);
    if (param_2 < uVar4) {
      uVar4 = param_2;
    }
    FUN_00403570(param_1,*(undefined4 **)((int)this + 0x24),uVar4);
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + uVar4;
    param_1 = (undefined4 *)((int)param_1 + uVar4);
    uVar4 = param_2 - uVar4;
    if (uVar4 != 0) {
      iVar1 = uVar4 - uVar4 % *(uint *)((int)this + 0x1c);
      local_c = 0;
      local_8 = iVar1;
      do {
        iVar2 = (**(code **)(**(int **)((int)this + 0x20) + 0x3c))(param_1,local_8);
        param_1 = (undefined4 *)((int)param_1 + iVar2);
        local_c = local_c + iVar2;
        local_8 = local_8 - iVar2;
        if (iVar2 == 0) break;
      } while (local_8 != 0);
      uVar4 = uVar4 - local_c;
      if (local_c == iVar1) {
        uVar5 = 0;
        if (*(int *)((int)this + 8) == 0) {
          local_8 = uVar4;
          if (uVar4 <= *(uint *)((int)this + 0x1c)) {
            local_8 = *(uint *)((int)this + 0x1c);
          }
          local_c = *(int *)((int)this + 0x2c);
          do {
            iVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x3c))(local_c,local_8);
            local_c = local_c + iVar1;
            local_8 = local_8 - iVar1;
            uVar5 = uVar5 + iVar1;
            if ((iVar1 == 0) || (local_8 == 0)) break;
          } while (uVar5 < uVar4);
          puVar3 = *(undefined4 **)((int)this + 0x2c);
          *(undefined4 **)((int)this + 0x24) = puVar3;
          *(uint *)((int)this + 0x28) = uVar5 + (int)puVar3;
        }
        else {
          (**(code **)(**(int **)((int)this + 0x20) + 0x58))
                    (0,*(undefined4 *)((int)this + 0x1c),(undefined4 *)((int)this + 0x2c),
                     (int)this + 0x28);
          puVar3 = *(undefined4 **)((int)this + 0x2c);
          *(undefined4 **)((int)this + 0x24) = puVar3;
        }
        uVar5 = *(int *)((int)this + 0x28) - (int)puVar3;
        if (uVar4 < uVar5) {
          uVar5 = uVar4;
        }
        FUN_00403570(param_1,puVar3,uVar5);
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + uVar5;
        uVar4 = uVar4 - uVar5;
      }
    }
    iVar1 = param_2 - uVar4;
  }
  return iVar1;
}



/* ==== FUN_00412d40 @ 00412d40 ==== 
 * signature: undefined __thiscall FUN_00412d40(void * this, undefined4 * param_1, uint param_2)
 * body: 00412d40-00412dcf
 */

void __thiscall FUN_00412d40(void *this,undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 != 0) {
    uVar2 = *(int *)((int)this + 0x28) - (int)*(undefined4 **)((int)this + 0x24);
    if (param_2 < uVar2) {
      uVar2 = param_2;
    }
    FUN_00403570(*(undefined4 **)((int)this + 0x24),param_1,uVar2);
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + uVar2;
    uVar1 = param_2 - uVar2;
    if (uVar1 != 0) {
      FUN_00412dd0((int)this);
      iVar3 = uVar1 - uVar1 % *(uint *)((int)this + 0x1c);
      (**(code **)(**(int **)((int)this + 0x20) + 0x40))((int)param_1 + uVar2,iVar3);
      if (*(int *)((int)this + 8) != 0) {
        (**(code **)(**(int **)((int)this + 0x20) + 0x58))
                  (1,*(undefined4 *)((int)this + 0x1c),(undefined4 *)((int)this + 0x2c),
                   (int)this + 0x28);
        *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x2c);
      }
      FUN_00403570(*(undefined4 **)((int)this + 0x24),(undefined4 *)((int)param_1 + uVar2 + iVar3),
                   uVar1 - iVar3);
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + (uVar1 - iVar3);
    }
  }
  return;
}



/* ==== FUN_00412dd0 @ 00412dd0 ==== 
 * signature: undefined __fastcall FUN_00412dd0(int param_1)
 * body: 00412dd0-00412e49
 */

void __fastcall FUN_00412dd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x24) == iVar1)) {
      return;
    }
    if (*(int *)(param_1 + 8) == 0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x40))(iVar1,*(int *)(param_1 + 0x24) - iVar1);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x58))(2,*(int *)(param_1 + 0x24) - iVar1,0,0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x58))
                (1,*(undefined4 *)(param_1 + 0x1c),(undefined4 *)(param_1 + 0x2c),param_1 + 0x28);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    if (*(int *)(param_1 + 0x28) != *(int *)(param_1 + 0x24)) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x30))
                (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x28),1);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x28);
  }
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return;
}



/* ==== FUN_00412e4a @ 00412e4a ==== 
 * signature: undefined __thiscall FUN_00412e4a(void * this, uint param_1)
 * body: 00412e4a-00412f0b
 */

void __thiscall FUN_00412e4a(void *this,uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_8;
  
  puVar1 = *(undefined4 **)((int)this + 0x24);
  local_8 = *(int *)((int)this + 0x28) - (int)puVar1;
  uVar2 = param_1 + local_8;
  if (*(int *)((int)this + 8) == 0) {
    puVar3 = *(undefined4 **)((int)this + 0x2c);
    if (puVar3 < puVar1) {
      if (0 < (int)local_8) {
        FUN_004044a0(puVar3,puVar1,local_8);
        puVar3 = *(undefined4 **)((int)this + 0x2c);
        *(undefined4 **)((int)this + 0x24) = puVar3;
        *(int *)((int)this + 0x28) = local_8 + (int)puVar3;
      }
      iVar5 = *(int *)((int)this + 0x1c) - local_8;
      iVar6 = local_8 + (int)puVar3;
      do {
        iVar4 = (**(code **)(**(int **)((int)this + 0x20) + 0x3c))(iVar6,iVar5);
        local_8 = local_8 + iVar4;
        iVar6 = iVar6 + iVar4;
        iVar5 = iVar5 - iVar4;
        if ((iVar4 == 0) || (iVar5 == 0)) break;
      } while (local_8 < param_1);
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x2c);
      *(uint *)((int)this + 0x28) = local_8 + *(int *)((int)this + 0x2c);
    }
  }
  else {
    if (local_8 != 0) {
      (**(code **)(**(int **)((int)this + 0x20) + 0x30))(-local_8,1);
    }
    (**(code **)(**(int **)((int)this + 0x20) + 0x58))
              (0,*(undefined4 *)((int)this + 0x1c),(undefined4 *)((int)this + 0x2c),
               (int *)((int)this + 0x28));
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x2c);
  }
  if ((uint)(*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) < uVar2) {
    FUN_004137e4();
  }
  return;
}



/* ==== FUN_00412f0c @ 00412f0c ==== 
 * signature: undefined __thiscall FUN_00412f0c(void * this, uint param_1)
 * body: 00412f0c-00412f39
 */

void __thiscall FUN_00412f0c(void *this,uint param_1)

{
  if (param_1 < 0xffff) {
    FUN_00402291(this,(short)param_1);
  }
  else {
    FUN_00402291(this,0xffff);
    FUN_004022b8(this,param_1);
  }
  return;
}



/* ==== FUN_00412f3a @ 00412f3a ==== 
 * signature: void * __fastcall FUN_00412f3a(void * param_1)
 * body: 00412f3a-00412f69
 */

void * __fastcall FUN_00412f3a(void *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  
  local_c = param_1;
  uStack_8 = param_1;
  FUN_0040230d(param_1,(undefined2 *)((int)&uStack_8 + 2));
  if (uStack_8._2_2_ == 0xffff) {
    FUN_00402340(param_1,&local_c);
  }
  else {
    local_c = (void *)(uint)uStack_8._2_2_;
  }
  return local_c;
}



/* ==== FUN_00412f6a @ 00412f6a ==== 
 * signature: LRESULT __cdecl FUN_00412f6a(HKEY param_1)
 * body: 00412f6a-004130e0
 */

LRESULT __cdecl FUN_00412f6a(HKEY param_1)

{
  HWND hWnd;
  BOOL BVar1;
  LSTATUS LVar2;
  byte local_120 [128];
  _OSVERSIONINFOA local_a0;
  DWORD local_c [2];
  
  if ((param_1 != (HKEY)0x0) || (DAT_00426d2c == 0)) {
    DAT_00426d2c = 1;
    if (DAT_00426d38 == 0) {
      DAT_00426d34 = RegisterWindowMessageA("MSH_SCROLL_LINES_MSG");
      DAT_00426d38 = (DAT_00426d34 != 0) + 1;
    }
    if (((DAT_00426d38 == 2) && (hWnd = FindWindowA("MouseZ","Magellan MSWHEEL"), hWnd != (HWND)0x0)
        ) && (DAT_00426d34 != 0)) {
      DAT_00426d30 = SendMessageA(hWnd,DAT_00426d34,0,0);
    }
    else {
      _memset(&local_a0,0,0x94);
      local_a0.dwOSVersionInfoSize = 0x94;
      DAT_00426d30 = 3;
      BVar1 = GetVersionExA(&local_a0);
      if ((BVar1 != 0) && ((local_a0.dwPlatformId == 1 || (local_a0.dwPlatformId == 2)))) {
        if (local_a0.dwMajorVersion < 4) {
          LVar2 = RegOpenKeyExA((HKEY)0x80000001,"Control Panel\\Desktop",0,1,&param_1);
          if (LVar2 == 0) {
            local_c[1] = 0x80;
            LVar2 = RegQueryValueExA(param_1,"WheelScrollLines",(LPDWORD)0x0,local_c,local_120,
                                     local_c + 1);
            if (LVar2 == 0) {
              DAT_00426d30 = FUN_00403e00(local_120,(undefined4 *)0x0,10);
            }
            RegCloseKey(param_1);
          }
        }
        else if ((local_a0.dwPlatformId == 2) && (3 < local_a0.dwMajorVersion)) {
          SystemParametersInfoA(0x68,0,&DAT_00426d30,0);
        }
      }
    }
  }
  return DAT_00426d30;
}



/* ==== FUN_004130e1 @ 004130e1 ==== 
 * signature: undefined __thiscall FUN_004130e1(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004130e1-0041316b
 */

void __thiscall FUN_004130e1(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  tagRECT local_14;
  
  *(undefined4 *)((int)this + 0x40) = 0xffffffff;
  *(undefined4 *)((int)this + 0x44) = param_1;
  *(undefined4 *)((int)this + 0x48) = param_2;
  if (*(int *)((int)this + 0x1c) != 0) {
    uVar1 = FUN_00411317((int)this);
    if ((uVar1 & 0x300000) != 0) {
      FUN_004101c4(this,0,0,1);
      FUN_004101c4(this,1,0,1);
      FUN_0041024f(this,3,0);
    }
  }
  GetClientRect(*(HWND *)((int)this + 0x1c),&local_14);
  *(LONG *)((int)this + 0x4c) = local_14.right - local_14.left;
  *(LONG *)((int)this + 0x50) = local_14.bottom - local_14.top;
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_004133ea(this);
    InvalidateRect(*(HWND *)((int)this + 0x1c),(RECT *)0x0,1);
  }
  return;
}



/* ==== FUN_0041316c @ 0041316c ==== 
 * signature: undefined __thiscall FUN_0041316c(void * this, int * param_1)
 * body: 0041316c-004131e4
 */

void __thiscall FUN_0041316c(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  tagRECT local_14;
  
  iVar1 = FUN_004101f4(this,1);
  iVar2 = FUN_004101f4(this,0);
  if (*(int *)((int)this + 100) != 0) {
    GetClientRect(*(HWND *)((int)this + 0x1c),&local_14);
    if (*(int *)((int)this + 0x4c) < local_14.right - local_14.left) {
      iVar2 = ((local_14.right - local_14.left) - *(int *)((int)this + 0x4c)) / -2;
    }
    if (*(int *)((int)this + 0x50) < local_14.bottom - local_14.top) {
      iVar1 = ((local_14.bottom - local_14.top) - *(int *)((int)this + 0x50)) / -2;
    }
  }
  *param_1 = iVar2;
  param_1[1] = iVar1;
  return;
}



/* ==== FUN_004131e5 @ 004131e5 ==== 
 * signature: undefined __thiscall FUN_004131e5(void * this, int param_1, int param_2)
 * body: 004131e5-00413236
 */

void __thiscall FUN_004131e5(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004101f4(this,0);
  FUN_004101c4(this,0,param_1,1);
  iVar2 = FUN_004101f4(this,1);
  FUN_004101c4(this,1,param_2,1);
  FUN_004102df(this,iVar1 - param_1,iVar2 - param_2,(RECT *)0x0,(RECT *)0x0);
  return;
}



/* ==== FUN_00413237 @ 00413237 ==== 
 * signature: undefined __fastcall FUN_00413237(int * param_1)
 * body: 00413237-0041325e
 */

void __fastcall FUN_00413237(int *param_1)

{
  FUN_0040e8d4(param_1);
  if (param_1[0x10] == -1) {
    FUN_004130e1(param_1,param_1[0x11],param_1[0x12]);
  }
  else {
    FUN_004133ea(param_1);
  }
  return;
}



/* ==== FUN_0041325f @ 0041325f ==== 
 * signature: undefined __thiscall FUN_0041325f(void * this, int * param_1)
 * body: 0041325f-004132b8
 */

void __thiscall FUN_0041325f(void *this,int *param_1)

{
  uint uVar1;
  int iVar2;
  
  param_1[1] = 0;
  *param_1 = 0;
  uVar1 = FUN_00411317((int)this);
  iVar2 = (**(code **)(*(int *)this + 0x70))(1);
  if ((iVar2 == 0) && (*param_1 = DAT_00426cb8, (uVar1 & 0x800000) != 0)) {
    *param_1 = *param_1 + -1;
  }
  iVar2 = (**(code **)(*(int *)this + 0x70))(0);
  if ((iVar2 == 0) && (param_1[1] = DAT_00426cbc, (uVar1 & 0x800000) != 0)) {
    param_1[1] = param_1[1] + -1;
  }
  return;
}



/* ==== FUN_004132b9 @ 004132b9 ==== 
 * signature: undefined4 __thiscall FUN_004132b9(void * this, int * param_1, int * param_2)
 * body: 004132b9-0041332d
 */

undefined4 __thiscall FUN_004132b9(void *this,int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  tagRECT local_14;
  
  GetClientRect(*(HWND *)((int)this + 0x1c),&local_14);
  *param_1 = local_14.right;
  param_1[1] = local_14.bottom;
  uVar1 = FUN_00411317((int)this);
  FUN_0041325f(this,param_2);
  if ((*param_2 != 0) && ((uVar1 & 0x200000) != 0)) {
    *param_1 = *param_1 + *param_2;
  }
  if ((param_2[1] != 0) && ((uVar1 & 0x100000) != 0)) {
    param_1[1] = param_1[1] + param_2[1];
  }
  if ((*param_2 < *param_1) && (param_2[1] < param_1[1])) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_0041332e @ 0041332e ==== 
 * signature: undefined __thiscall FUN_0041332e(void * this, int param_1, int param_2, uint * param_3, int * param_4, int * param_5, int param_6)
 * body: 0041332e-004133e9
 */

void __thiscall
FUN_0041332e(void *this,int param_1,int param_2,uint *param_3,int *param_4,int *param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  void *local_c;
  void *local_8;
  
  local_c = this;
  local_8 = this;
  FUN_0041325f(this,(int *)&local_c);
  piVar2 = param_4;
  iVar1 = *(int *)((int)this + 0x50);
  *param_4 = *(int *)((int)this + 0x4c) - param_1;
  param_4[1] = iVar1 - param_2;
  piVar3 = (int *)FUN_0041316c(this,&param_1);
  *param_5 = *piVar3;
  param_5[1] = piVar3[1];
  uVar4 = (uint)(0 < *piVar2);
  if (uVar4 == 0) {
    *param_5 = 0;
  }
  else if (param_6 != 0) {
    piVar2[1] = piVar2[1] + (int)local_8;
  }
  uVar5 = (uint)(0 < piVar2[1]);
  if (uVar5 == 0) {
    param_5[1] = 0;
  }
  else if (param_6 != 0) {
    *piVar2 = *piVar2 + (int)local_c;
  }
  if (((uVar5 != 0) && (uVar4 == 0)) && (0 < *piVar2)) {
    piVar2[1] = piVar2[1] + (int)local_8;
    uVar4 = 1;
  }
  iVar1 = *piVar2;
  if ((0 < iVar1) && (iVar1 <= *param_5)) {
    *param_5 = iVar1;
  }
  iVar1 = piVar2[1];
  if ((0 < iVar1) && (iVar1 <= param_5[1])) {
    param_5[1] = iVar1;
  }
  *param_3 = uVar4;
  param_3[1] = uVar5;
  return;
}



/* ==== FUN_004133ea @ 004133ea ==== 
 * signature: undefined __fastcall FUN_004133ea(void * param_1)
 * body: 004133ea-0041355f
 */

void __fastcall FUN_004133ea(void *param_1)

{
  CWnd *pCVar1;
  LRESULT LVar2;
  int iVar3;
  SCROLLINFO local_6c;
  tagRECT local_50;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  UINT local_10;
  UINT local_c;
  int local_8;
  
  if (*(int *)((int)param_1 + 0x68) != 0) {
    return;
  }
  *(undefined4 *)((int)param_1 + 0x68) = 1;
  local_8 = 1;
  GetParent(*(HWND *)((int)param_1 + 0x1c));
  pCVar1 = FUN_0040e97f();
  if ((pCVar1 != (CWnd *)0x0) &&
     (LVar2 = SendMessageA(*(HWND *)(pCVar1 + 0x1c),0x368,0,(LPARAM)&local_40), LVar2 != 0)) {
    local_8 = 0;
  }
  if (local_8 == 0) {
    FUN_0041325f(param_1,&local_20);
    local_10 = local_38 - local_40;
    local_c = local_34 - local_3c;
  }
  else {
    iVar3 = FUN_004132b9(param_1,(int *)&local_10,&local_20);
    if (iVar3 == 0) {
      GetClientRect(*(HWND *)((int)param_1 + 0x1c),&local_50);
      if ((0 < local_50.right) && (0 < local_50.bottom)) {
        FUN_0041024f(param_1,3,0);
      }
      goto LAB_00413558;
    }
  }
  FUN_0041332e(param_1,local_10,local_c,&local_18,&local_30,&local_28,local_8);
  if (local_18 != 0) {
    local_c = local_c - local_1c;
  }
  if (local_14 != 0) {
    local_10 = local_10 - local_20;
  }
  FUN_004131e5(param_1,local_28,local_24);
  local_6c.fMask = 3;
  local_6c.nMin = 0;
  FUN_0041024f(param_1,0,local_18);
  if (local_18 != 0) {
    local_6c.nPage = local_10;
    local_6c.nMax = *(int *)((int)param_1 + 0x4c) + -1;
    iVar3 = FUN_00410292(param_1,0,&local_6c,1);
    if (iVar3 == 0) {
      FUN_0041021c(param_1,0,0,local_30,1);
    }
  }
  FUN_0041024f(param_1,1,local_14);
  if (local_14 != 0) {
    local_6c.nPage = local_c;
    local_6c.nMax = *(int *)((int)param_1 + 0x50) + -1;
    iVar3 = FUN_00410292(param_1,1,&local_6c,1);
    if (iVar3 == 0) {
      FUN_0041021c(param_1,1,0,local_2c,1);
    }
  }
LAB_00413558:
  *(undefined4 *)((int)param_1 + 0x68) = 0;
  return;
}



/* ==== FUN_00413560 @ 00413560 ==== 
 * signature: undefined __thiscall FUN_00413560(void * this, undefined1 param_1, undefined4 param_2, void * param_3)
 * body: 00413560-004135a3
 */

void __thiscall FUN_00413560(void *this,undefined1 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  void *pvVar2;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_004105dd(param_3,0), iVar1 != 0)) {
    return;
  }
  pvVar2 = (void *)(**(code **)(*(int *)this + 0x70))(0);
  if (param_3 == pvVar2) {
    (**(code **)(*(int *)this + 0xc4))(CONCAT11(0xff,param_1),param_2,1);
  }
  return;
}



/* ==== FUN_004135a4 @ 004135a4 ==== 
 * signature: undefined __thiscall FUN_004135a4(void * this, byte param_1, undefined4 param_2, void * param_3)
 * body: 004135a4-004135eb
 */

void __thiscall FUN_004135a4(void *this,byte param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  void *pvVar2;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_004105dd(param_3,0), iVar1 != 0)) {
    return;
  }
  pvVar2 = (void *)(**(code **)(*(int *)this + 0x70))(1);
  if (param_3 == pvVar2) {
    (**(code **)(*(int *)this + 0xc4))(CONCAT31((uint3)param_1,0xff),param_2,1);
  }
  return;
}



/* ==== CScrollView::OnMouseWheel @ 004135ec ==== 
 * signature: int __thiscall OnMouseWheel(CScrollView * this, uint param_1, short param_2, CPoint param_3)
 * body: 004135ec-0041361f
 * note: Library Function - Single Match  public: int __thiscall CScrollView::OnMouseWheel(unsigned int,short,class CPoint)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: int __thiscall CScrollView::OnMouseWheel(unsigned int,short,class CPoint)
   
   Library: Visual Studio 2003 Release */

int __thiscall CScrollView::OnMouseWheel(CScrollView *this,uint param_1,short param_2)

{
  CWnd *pCVar1;
  int extraout_EAX;
  
  if (((param_1 & 0xc) == 0) && (pCVar1 = FUN_0041397f((CWnd *)this,1), pCVar1 == (CWnd *)0x0)) {
    FUN_00413620((int *)this,param_1,param_2);
    return extraout_EAX;
  }
  return 0;
}



/* ==== FUN_00413620 @ 00413620 ==== 
 * signature: int __thiscall FUN_00413620(int * param_1, undefined4 param_2, short param_3)
 * body: 00413620-00413743
 */

int __thiscall FUN_00413620(int *param_1,undefined4 param_2,short param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  LRESULT nNumerator;
  int iVar5;
  int iVar6;
  
  uVar3 = FUN_00411317((int)param_1);
  iVar4 = (**(code **)(*param_1 + 0x70))(1);
  if (((iVar4 == 0) || (iVar4 = FUN_0041141c(iVar4), iVar4 == 0)) && ((uVar3 & 0x200000) == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar4 = (**(code **)(*param_1 + 0x70))();
  if (((iVar4 == 0) || (iVar4 = FUN_0041141c(iVar4), iVar4 == 0)) && ((uVar3 & 0x100000) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  iVar4 = 0;
  if ((!bVar1) && (!bVar2)) {
    return 0;
  }
  nNumerator = FUN_00412f6a((HKEY)0x0);
  if (bVar1) {
    iVar5 = MulDiv(-(int)param_3,nNumerator,0x78);
    if ((iVar5 == -1) || (nNumerator == -1)) {
      iVar4 = param_1[0x16];
      if (0 < param_3) {
        iVar4 = -iVar4;
      }
    }
    else {
      iVar4 = param_1[0x18] * iVar5;
      if (param_1[0x16] <= param_1[0x18] * iVar5) {
        iVar4 = param_1[0x16];
      }
    }
    iVar6 = *param_1;
    iVar5 = 0;
  }
  else {
    if (!bVar2) goto LAB_0041372e;
    iVar4 = MulDiv(-(int)param_3,nNumerator,0x78);
    if ((iVar4 == -1) || (nNumerator == -1)) {
      iVar5 = param_1[0x15];
    }
    else {
      iVar5 = param_1[0x17] * iVar4;
      if (param_1[0x15] <= param_1[0x17] * iVar4) {
        iVar5 = param_1[0x15];
      }
    }
    iVar6 = *param_1;
    iVar4 = 0;
  }
  iVar4 = (**(code **)(iVar6 + 200))(iVar5,iVar4,1);
LAB_0041372e:
  if (iVar4 != 0) {
    UpdateWindow((HWND)param_1[7]);
  }
  return 0;
}



/* ==== FUN_00413744 @ 00413744 ==== 
 * signature: undefined4 __stdcall FUN_00413744(void)
 * body: 00413744-004137e3
 */

undefined4 FUN_00413744(void)

{
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  if (*(int **)(unaff_EBP + 0x10) != (int *)0x0) {
    **(int **)(unaff_EBP + 0x10) = *(int *)(extraout_ECX + 8) + 0xf1b0;
  }
  FUN_0040e1c6((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040e1d6((void *)(unaff_EBP + 0x10),(int *)(extraout_ECX + 0xc));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if (*(int *)(*(int *)(unaff_EBP + 0x10) + -8) == 0) {
    FUN_00411ac4(0xf006);
  }
  FUN_00414144((int *)(unaff_EBP + -0x10),*(int *)(extraout_ECX + 8) + 0xf1b0);
  lstrcpynA(*(LPSTR *)(unaff_EBP + 8),*(LPCSTR *)(unaff_EBP + -0x10),*(int *)(unaff_EBP + 0xc));
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0040e311((int *)(unaff_EBP + 0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040e311((int *)(unaff_EBP + -0x10));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 1;
}



/* ==== FUN_004137e4 @ 004137e4 ==== 
 * signature: undefined __stdcall FUN_004137e4(void)
 * body: 004137e4-0041385e
 */

void FUN_004137e4(void)

{
  undefined4 uVar1;
  LPCSTR pCVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  
  FUN_00403330();
  puVar3 = (undefined4 *)FUN_0040e179(0x10);
  *(undefined4 **)(unaff_EBP + -0x14) = puVar3;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_004115b7(puVar3);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_0040e1c6(puVar3 + 3);
    uVar1 = *(undefined4 *)(unaff_EBP + 8);
    pCVar2 = *(LPCSTR *)(unaff_EBP + 0xc);
    *(undefined1 *)(unaff_EBP + -4) = 2;
    *puVar3 = &PTR_FUN_0041c824;
    puVar3[2] = uVar1;
    FUN_0040e3b6(puVar3 + 3,pCVar2);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = puVar3;
  FUN_00403b20(unaff_EBP + -0x10,&DAT_0041f5a8);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== OnCreate @ 0041385f ==== 
 * signature: undefined4 __thiscall OnCreate(void * this, int * param_1)
 * body: 0041385f-0041388e
 * note: Library Function - Multiple Matches With Same Base Name  protected: int __thiscall CView::OnCreate(struct tagCREATESTRUCTA *)  protected: int __thiscall CView::OnCreate(struct tagCREATESTRUCTW *)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: int __thiscall CView::OnCreate(struct tagCREATESTRUCTA *)
    protected: int __thiscall CView::OnCreate(struct tagCREATESTRUCTW *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

undefined4 __thiscall OnCreate(void *this,int *param_1)

{
  CDocument *this_00;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0040e8d4(this);
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    if ((*param_1 != 0) && (this_00 = *(CDocument **)(*param_1 + 4), this_00 != (CDocument *)0x0)) {
      CDocument::AddView(this_00,this);
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_0041388f @ 0041388f ==== 
 * signature: undefined __fastcall FUN_0041388f(int * param_1)
 * body: 0041388f-004138bd
 */

void __fastcall FUN_0041388f(int *param_1)

{
  CWnd *this;
  int *piVar1;
  
  this = FUN_0040ff35((int)param_1);
  if (this != (CWnd *)0x0) {
    piVar1 = (int *)FUN_00415559((int)this);
    if (piVar1 == param_1) {
      CFrameWnd::SetActiveView((CFrameWnd *)this,(CView *)0x0,1);
    }
  }
  FUN_0040f132(param_1);
  return;
}



/* ==== FUN_004138be @ 004138be ==== 
 * signature: undefined __stdcall FUN_004138be(void)
 * body: 004138be-00413911
 */

void FUN_004138be(void)

{
  int iVar1;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  FUN_004126bc();
  iVar1 = *extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  (**(code **)(iVar1 + 0xe4))(unaff_EBP + -0x60,0);
  (**(code **)(*extraout_ECX + 0xf8))(unaff_EBP + -0x60);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CPaintDC::~CPaintDC((CPaintDC *)(unaff_EBP + -0x60));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_00413912 @ 00413912 ==== 
 * signature: int __fastcall FUN_00413912(CView * param_1)
 * body: 00413912-0041397e
 */

int __fastcall FUN_00413912(CView *param_1)

{
  int iVar1;
  CWnd *this;
  CView *pCVar2;
  HWND hWnd;
  BOOL BVar3;
  
  iVar1 = FUN_0040e8d4((int *)param_1);
  if (((iVar1 != 3) && (iVar1 != 4)) && (this = FUN_0040ff35((int)param_1), this != (CWnd *)0x0)) {
    pCVar2 = (CView *)FUN_00415559((int)this);
    hWnd = GetFocus();
    if (((pCVar2 == param_1) && (*(HWND *)(param_1 + 0x1c) != hWnd)) &&
       (BVar3 = IsChild(*(HWND *)(param_1 + 0x1c),hWnd), BVar3 == 0)) {
      (**(code **)(*(int *)param_1 + 0xec))(1,param_1,param_1);
      return iVar1;
    }
    CFrameWnd::SetActiveView((CFrameWnd *)this,param_1,1);
  }
  return iVar1;
}



/* ==== FUN_0041397f @ 0041397f ==== 
 * signature: CWnd * __stdcall FUN_0041397f(CWnd * param_1, int param_2)
 * body: 0041397f-004139dc
 */

CWnd * FUN_0041397f(CWnd *param_1,int param_2)

{
  CWnd *this;
  int iVar1;
  BOOL BVar2;
  
  GetParent(*(HWND *)(param_1 + 0x1c));
  this = FUN_0040e97f();
  iVar1 = FUN_004114fa(this,0x41cd00);
  if (iVar1 != 0) {
    if (param_2 != 0) {
      return this;
    }
    do {
      GetParent(*(HWND *)(param_1 + 0x1c));
      param_1 = FUN_0040e97f();
      if (param_1 == (CWnd *)0x0) {
        return this;
      }
      BVar2 = IsIconic(*(HWND *)(param_1 + 0x1c));
    } while (BVar2 == 0);
  }
  return (CWnd *)0x0;
}



/* ==== FUN_00413a8e @ 00413a8e ==== 
 * signature: undefined __fastcall FUN_00413a8e(int * param_1)
 * body: 00413a8e-00413aa8
 */

void __fastcall FUN_00413a8e(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x98))();
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x84))();
  }
  return;
}



/* ==== CDocument::AddView @ 00413abe ==== 
 * signature: void __thiscall AddView(CDocument * this, CView * param_1)
 * body: 00413abe-00413add
 * note: Library Function - Single Match  public: void __thiscall CDocument::AddView(class CView *)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    public: void __thiscall CDocument::AddView(class CView *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall CDocument::AddView(CDocument *this,CView *param_1)

{
  CPtrList::AddTail((CPtrList *)(this + 0x28),param_1);
  *(CDocument **)(param_1 + 0x3c) = this;
  (**(code **)(*(int *)this + 0x70))();
  return;
}



/* ==== FUN_00413b22 @ 00413b22 ==== 
 * signature: undefined __fastcall FUN_00413b22(int param_1)
 * body: 00413b22-00413b53
 */

void __fastcall FUN_00413b22(int param_1)

{
  FUN_004113f5(*(void **)(param_1 + 0x1c),0);
  ShowOwnedPopups(*(HWND *)(*(int *)(param_1 + 0x1c) + 0x1c),0);
  FUN_004113a6(*(void **)(param_1 + 0x1c),0x4267c8,0,0,0,0,0x13);
  return;
}



/* ==== FUN_00413b54 @ 00413b54 ==== 
 * signature: undefined __thiscall FUN_00413b54(void * this, int param_1)
 * body: 00413b54-00413bb2
 */

void __thiscall FUN_00413b54(void *this,int param_1)

{
  HCURSOR pHVar1;
  
  FUN_004176f2(2);
  *(int *)((int)this + 0xa0) = *(int *)((int)this + 0xa0) + param_1;
  if (*(int *)((int)this + 0xa0) < 1) {
    *(undefined4 *)((int)this + 0xa0) = 0;
    SetCursor(*(HCURSOR *)((int)this + 0xa4));
  }
  else {
    pHVar1 = SetCursor(DAT_00426cf4);
    if ((0 < param_1) && (*(int *)((int)this + 0xa0) == 1)) {
      *(HCURSOR *)((int)this + 0xa4) = pHVar1;
    }
  }
  FUN_00417762(2);
  return;
}



/* ==== FUN_00413bb3 @ 00413bb3 ==== 
 * signature: undefined __stdcall FUN_00413bb3(undefined4 param_1)
 * body: 00413bb3-00413be0
 */

void FUN_00413bb3(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00401f7c();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xb8))();
    if ((iVar2 != 0) && ((int *)piVar1[0x1a] != (int *)0x0)) {
      (**(code **)(*(int *)piVar1[0x1a] + 0x6c))(param_1);
    }
  }
  return;
}



/* ==== FUN_00413be1 @ 00413be1 ==== 
 * signature: int __thiscall FUN_00413be1(void * this, LPCSTR param_1, uint param_2, int param_3)
 * body: 00413be1-00413c9a
 */

int __thiscall FUN_00413be1(void *this,LPCSTR param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  HWND hWnd;
  int *piVar5;
  HWND local_8;
  
  local_8 = this;
  FUN_00413bb3(0);
  iVar1 = FUN_0041002e(0,&local_8);
  piVar5 = (int *)((int)this + 0x9c);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0040ffbe(iVar1);
    iVar3 = (**(code **)(*piVar2 + 0xb8))();
    if (iVar3 != 0) {
      piVar5 = piVar2 + 0x13;
    }
  }
  iVar3 = *piVar5;
  if (param_3 != 0) {
    *piVar5 = param_3 + 0x30000;
  }
  if (((param_2 & 0xf0) == 0) &&
     ((uVar4 = param_2 & 0xf, uVar4 < 2 || ((2 < uVar4 && (uVar4 < 5)))))) {
    param_2 = param_2 | 0x30;
  }
  FUN_00416c1d();
  hWnd = (HWND)0x0;
  if (iVar1 != 0) {
    hWnd = *(HWND *)(iVar1 + 0x1c);
  }
  iVar1 = MessageBoxA(hWnd,param_1,*(LPCSTR *)((int)this + 0x78),param_2);
  *piVar5 = iVar3;
  if (local_8 != (HWND)0x0) {
    EnableWindow(local_8,1);
  }
  FUN_00413bb3(1);
  return iVar1;
}



/* ==== FUN_00413c9b @ 00413c9b ==== 
 * signature: undefined __stdcall FUN_00413c9b(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00413c9b-00413cbb
 */

void FUN_00413c9b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00416f09();
  (**(code **)(**(int **)(iVar1 + 4) + 0x94))(param_1,param_2,param_3);
  return;
}



/* ==== FUN_00413cbc @ 00413cbc ==== 
 * signature: undefined4 __stdcall FUN_00413cbc(void)
 * body: 00413cbc-00413d21
 */

undefined4 FUN_00413cbc(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int iVar3;
  
  FUN_00403330();
  FUN_0040e1c6((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00411ac4(*(UINT *)(unaff_EBP + 8));
  iVar3 = *(int *)(unaff_EBP + 0x10);
  if (iVar3 == -1) {
    iVar3 = *(int *)(unaff_EBP + 8);
  }
  iVar1 = FUN_00416f09();
  uVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x94))
                    (*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 0xc),iVar3);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040e311((int *)(unaff_EBP + -0x10));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}



/* ==== FUN_00413d22 @ 00413d22 ==== 
 * signature: undefined __thiscall FUN_00413d22(void * this, LPCSTR param_1, LPCSTR param_2, UINT param_3)
 * body: 00413d22-00413d5a
 */

void __thiscall FUN_00413d22(void *this,LPCSTR param_1,LPCSTR param_2,UINT param_3)

{
  int iVar1;
  HWND hWnd;
  
  if (param_2 == (LPCSTR)0x0) {
    iVar1 = FUN_00416f09();
    param_2 = *(LPCSTR *)(iVar1 + 0x10);
  }
  FUN_00416c1d();
  if (this == (void *)0x0) {
    hWnd = (HWND)0x0;
  }
  else {
    hWnd = *(HWND *)((int)this + 0x1c);
  }
  MessageBoxA(hWnd,param_1,param_2,param_3);
  return;
}



/* ==== FUN_00413d5b @ 00413d5b ==== 
 * signature: undefined FUN_00413d5b(void)
 * body: 00413d5b-00413d6d
 */

undefined4 __fastcall FUN_00413d5b(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00413d67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x80) + 0x28))();
    return uVar1;
  }
  return 1;
}



/* ==== FUN_00413d6e @ 00413d6e ==== 
 * signature: undefined __fastcall FUN_00413d6e(int param_1)
 * body: 00413d6e-00413da8
 */

void __fastcall FUN_00413d6e(int param_1)

{
  undefined1 local_108 [260];
  
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_00411be7();
    (**(code **)(**(int **)(param_1 + 0xa8) + 4))(local_108);
  }
  return;
}



/* ==== FUN_00413da9 @ 00413da9 ==== 
 * signature: undefined FUN_00413da9(void)
 * body: 00413da9-00413dba
 */

void __thiscall FUN_00413da9(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x80) + 0x24))(param_2);
  return;
}



/* ==== FUN_00413dbb @ 00413dbb ==== 
 * signature: undefined __thiscall FUN_00413dbb(void * this, undefined4 param_1)
 * body: 00413dbb-00413dd0
 */

void __thiscall FUN_00413dbb(void *this,undefined4 param_1)

{
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 0x2c))(param_1);
  }
  return;
}



/* ==== FUN_00413df3 @ 00413df3 ==== 
 * signature: undefined FUN_00413df3(void)
 * body: 00413df3-00413e0c
 */

undefined4 __thiscall FUN_00413df3(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x80) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x80) + 0x38))(param_2);
  }
  return uVar1;
}



/* ==== FUN_00413e0d @ 00413e0d ==== 
 * signature: undefined FUN_00413e0d(void)
 * body: 00413e0d-00413e45
 */

undefined4 __thiscall FUN_00413e0d(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x84))
                    (*(undefined4 *)(*(int *)(param_1[0x2a] + 8) + (param_2 + -0xe110) * 4));
  if (iVar1 == 0) {
    (*(code *)**(undefined4 **)param_1[0x2a])(param_2 + -0xe110);
  }
  return 1;
}



/* ==== FUN_00413e46 @ 00413e46 ==== 
 * signature: undefined __thiscall FUN_00413e46(void * this, int param_1)
 * body: 00413e46-00413e74
 */

void __thiscall FUN_00413e46(void *this,int param_1)

{
  FUN_004112b6(*(void **)((int)this + 4),param_1,&param_1);
  if (param_1 == 0) {
    FUN_0040c3bc();
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + 8) = param_1;
  return;
}



/* ==== FUN_00413e75 @ 00413e75 ==== 
 * signature: undefined __stdcall FUN_00413e75(void * param_1, int param_2, void * param_3)
 * body: 00413e75-00413ec0
 */

void FUN_00413e75(void *param_1,int param_2,void *param_3)

{
  HWND pHVar1;
  int iVar2;
  
  if (*(int *)((int)param_3 + 0x1c) == 0) {
    pHVar1 = (HWND)FUN_00413e46(param_1,param_2);
    iVar2 = FUN_00411232(param_3,pHVar1);
    if (iVar2 == 0) {
      FUN_0040c3bc();
    }
    else {
      iVar2 = *(int *)((int)param_1 + 4);
      pHVar1 = GetParent(*(HWND *)((int)param_3 + 0x1c));
      if (*(HWND *)(iVar2 + 0x1c) != pHVar1) {
        FUN_004114af(param_3,iVar2);
      }
    }
  }
  return;
}



/* ==== FUN_00413ec1 @ 00413ec1 ==== 
 * signature: undefined __fastcall FUN_00413ec1(int param_1)
 * body: 00413ec1-00413f62
 */

void __fastcall FUN_00413ec1(int param_1)

{
  HWND pHVar1;
  LRESULT LVar2;
  int iVar3;
  
  for (pHVar1 = GetCapture(); pHVar1 != (HWND)0x0; pHVar1 = AfxGetParentOwner(pHVar1)) {
    LVar2 = SendMessageA(pHVar1,0x365,0,0);
    if (LVar2 != 0) {
      return;
    }
  }
  for (pHVar1 = GetFocus(); pHVar1 != (HWND)0x0; pHVar1 = AfxGetParentOwner(pHVar1)) {
    LVar2 = SendMessageA(pHVar1,0x365,0,0);
    if (LVar2 != 0) {
      return;
    }
  }
  iVar3 = FUN_0040ffbe(param_1);
  if (iVar3 == 0) {
    pHVar1 = (HWND)0x0;
  }
  else {
    pHVar1 = *(HWND *)(iVar3 + 0x1c);
  }
  pHVar1 = GetLastActivePopup(pHVar1);
  while( true ) {
    if (pHVar1 == (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x1c),0x111,0xe147,0);
      return;
    }
    LVar2 = SendMessageA(pHVar1,0x365,0,0);
    if (LVar2 != 0) break;
    pHVar1 = AfxGetParentOwner(pHVar1);
  }
  return;
}



/* ==== FUN_00413f63 @ 00413f63 ==== 
 * signature: undefined __fastcall FUN_00413f63(int param_1)
 * body: 00413f63-00413f95
 */

void __fastcall FUN_00413f63(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    FUN_00413ec1(param_1);
  }
  else if (*(int *)(param_1 + 0x4c) != 0x3f107) {
    iVar1 = FUN_00416f09();
    (**(code **)(**(int **)(iVar1 + 4) + 0xa0))(*(undefined4 *)(param_1 + 0x4c),1);
    return;
  }
  return;
}



/* ==== FUN_00413f96 @ 00413f96 ==== 
 * signature: uint __thiscall FUN_00413f96(void * this, LPCSTR param_1, LPCSTR param_2, undefined4 param_3)
 * body: 00413f96-0041400a
 */

uint __thiscall FUN_00413f96(void *this,LPCSTR param_1,LPCSTR param_2,undefined4 param_3)

{
  HKEY hKey;
  LSTATUS LVar1;
  uint uVar2;
  CHAR local_14 [16];
  
  if (*(int *)((int)this + 0x7c) == 0) {
    wsprintfA(local_14,"%d",param_3);
    uVar2 = WritePrivateProfileStringA(param_1,param_2,local_14,*(LPCSTR *)((int)this + 0x90));
  }
  else {
    hKey = GetSectionKey(this,param_1);
    uVar2 = 0;
    if (hKey != (HKEY)0x0) {
      LVar1 = RegSetValueExA(hKey,param_2,0,4,(BYTE *)&param_3,4);
      RegCloseKey(hKey);
      uVar2 = (uint)(LVar1 == 0);
    }
  }
  return uVar2;
}



/* ==== FUN_0041400b @ 0041400b ==== 
 * signature: undefined __stdcall FUN_0041400b(int * param_1, UINT param_2, int param_3, int param_4)
 * body: 0041400b-00414044
 */

void FUN_0041400b(int *param_1,UINT param_2,int param_3,int param_4)

{
  int iVar1;
  byte local_104 [256];
  
  iVar1 = FUN_00411b48(param_2,(LPSTR)local_104,0x100);
  if (iVar1 != 0) {
    FUN_00414045(param_1,local_104,param_3,param_4);
  }
  return;
}



/* ==== FUN_00414045 @ 00414045 ==== 
 * signature: undefined __stdcall FUN_00414045(int * param_1, byte * param_2, int param_3, int param_4)
 * body: 00414045-00414143
 */

void FUN_00414045(int *param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  LPCSTR pCVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  
  iVar5 = 0;
  bVar1 = *param_2;
  pbVar6 = param_2;
  while (bVar1 != 0) {
    if (*pbVar6 == 0x25) {
      bVar1 = pbVar6[1];
      if (((char)bVar1 < '0') || ('9' < (char)bVar1)) {
        if (((char)bVar1 < 'A') || ('Z' < (char)bVar1)) goto LAB_0041409e;
        if ((char)bVar1 < ':') goto LAB_0041407c;
        iVar4 = (char)bVar1 + -0x38;
      }
      else {
LAB_0041407c:
        iVar4 = (char)bVar1 + -0x31;
      }
      pbVar6 = pbVar6 + 2;
      if (param_4 <= iVar4) goto LAB_004140ad;
      pCVar3 = *(LPCSTR *)(param_3 + iVar4 * 4);
      if (pCVar3 != (LPCSTR)0x0) {
        iVar4 = lstrlenA(pCVar3);
        iVar5 = iVar5 + iVar4;
      }
    }
    else {
LAB_0041409e:
      if ((*(byte *)((int)&DAT_00426db0 + *pbVar6 + 1) & 4) != 0) {
        iVar5 = iVar5 + 1;
        pbVar6 = pbVar6 + 1;
      }
      pbVar6 = pbVar6 + 1;
LAB_004140ad:
      iVar5 = iVar5 + 1;
    }
    bVar1 = *pbVar6;
  }
  pbVar6 = (byte *)FUN_0040e41e(param_1,iVar5);
  do {
    while( true ) {
      if (*param_2 == 0) {
        FUN_0040e46d(param_1,(int)pbVar6 - *param_1);
        return;
      }
      bVar1 = *param_2;
      if (bVar1 == 0x25) break;
LAB_0041411b:
      if ((*(byte *)((int)&DAT_00426db0 + bVar1 + 1) & 4) != 0) {
        *pbVar6 = bVar1;
        pbVar6 = pbVar6 + 1;
        param_2 = param_2 + 1;
      }
      *pbVar6 = *param_2;
      pbVar6 = pbVar6 + 1;
      param_2 = param_2 + 1;
    }
    bVar2 = param_2[1];
    if (((char)bVar2 < '0') || ('9' < (char)bVar2)) {
      if (((char)bVar2 < 'A') || ('Z' < (char)bVar2)) goto LAB_0041411b;
      if ((char)bVar2 < ':') goto LAB_004140eb;
      iVar5 = (char)bVar2 + -0x38;
    }
    else {
LAB_004140eb:
      iVar5 = (char)bVar2 + -0x31;
    }
    param_2 = param_2 + 2;
    if (iVar5 < param_4) {
      pCVar3 = *(LPCSTR *)(param_3 + iVar5 * 4);
      if (pCVar3 != (LPCSTR)0x0) {
        lstrcpyA((LPSTR)pbVar6,pCVar3);
        iVar5 = lstrlenA((LPCSTR)pbVar6);
        pbVar6 = pbVar6 + iVar5;
      }
    }
    else {
      *pbVar6 = 0x3f;
      pbVar6 = pbVar6 + 1;
    }
  } while( true );
}



/* ==== FUN_00414144 @ 00414144 ==== 
 * signature: undefined __stdcall FUN_00414144(int * param_1, UINT param_2)
 * body: 00414144-0041415a
 */

void FUN_00414144(int *param_1,UINT param_2)

{
  FUN_0041400b(param_1,param_2,(int)&stack0x0000000c,1);
  return;
}



/* ==== FID_conflict:~CHotKeyCtrl @ 0041415b ==== 
 * signature: undefined __stdcall FID_conflict:~CHotKeyCtrl(void)
 * body: 0041415b-00414192
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall CAnimateCtrl::~CAnimateCtrl(void)  public: virtual __thiscall CButton::~CButton(void)  public: virtual __thiscall CComboBox::~CComboBox(void)  public: virtual __thiscall CDateTimeCtrl::~CDateTimeCtrl(void)   21 names - too many to list  Library: Visual Studio 2003 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CAnimateCtrl::~CAnimateCtrl(void)
    public: virtual __thiscall CButton::~CButton(void)
    public: virtual __thiscall CComboBox::~CComboBox(void)
    public: virtual __thiscall CDateTimeCtrl::~CDateTimeCtrl(void)
     21 names - too many to list
   
   Library: Visual Studio 2003 Release */

void FID_conflict__CHotKeyCtrl(void)

{
  CWnd *this;
  int unaff_EBP;
  
  FUN_00403330();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0041b294;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040f278((int)this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FID_conflict:~CHotKeyCtrl @ 00414193 ==== 
 * signature: undefined __stdcall FID_conflict:~CHotKeyCtrl(void)
 * body: 00414193-004141ca
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall CAnimateCtrl::~CAnimateCtrl(void)  public: virtual __thiscall CButton::~CButton(void)  public: virtual __thiscall CComboBox::~CComboBox(void)  public: virtual __thiscall CDateTimeCtrl::~CDateTimeCtrl(void)   21 names - too many to list  Library: Visual Studio 2003 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CAnimateCtrl::~CAnimateCtrl(void)
    public: virtual __thiscall CButton::~CButton(void)
    public: virtual __thiscall CComboBox::~CComboBox(void)
    public: virtual __thiscall CDateTimeCtrl::~CDateTimeCtrl(void)
     21 names - too many to list
   
   Library: Visual Studio 2003 Release */

void FID_conflict__CHotKeyCtrl(void)

{
  CWnd *this;
  int unaff_EBP;
  
  FUN_00403330();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0041b35c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040f278((int)this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004141cb @ 004141cb ==== 
 * signature: uint __thiscall FUN_004141cb(void * this, uint param_1, int * param_2, int param_3, int * param_4)
 * body: 004141cb-004141f8
 */

uint __thiscall FUN_004141cb(void *this,uint param_1,int *param_2,int param_3,int *param_4)

{
  uint uVar1;
  
  if (param_1 == 0x2b) {
    (**(code **)(*(int *)this + 0xc0))(param_3);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_004106ae(this,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



/* ==== FID_conflict:~CHotKeyCtrl @ 004141f9 ==== 
 * signature: undefined __stdcall FID_conflict:~CHotKeyCtrl(void)
 * body: 004141f9-00414230
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall CAnimateCtrl::~CAnimateCtrl(void)  public: virtual __thiscall CButton::~CButton(void)  public: virtual __thiscall CComboBox::~CComboBox(void)  public: virtual __thiscall CDateTimeCtrl::~CDateTimeCtrl(void)   21 names - too many to list  Library: Visual Studio 2003 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CAnimateCtrl::~CAnimateCtrl(void)
    public: virtual __thiscall CButton::~CButton(void)
    public: virtual __thiscall CComboBox::~CComboBox(void)
    public: virtual __thiscall CDateTimeCtrl::~CDateTimeCtrl(void)
     21 names - too many to list
   
   Library: Visual Studio 2003 Release */

void FID_conflict__CHotKeyCtrl(void)

{
  CWnd *this;
  int unaff_EBP;
  
  FUN_00403330();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0041b424;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040f278((int)this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_00414231 @ 00414231 ==== 
 * signature: undefined FUN_00414231(void)
 * body: 00414231-00414235
 */

undefined4 FUN_00414231(void)

{
  return 0;
}



/* ==== FUN_00414236 @ 00414236 ==== 
 * signature: undefined FUN_00414236(void)
 * body: 00414236-00414238
 */

void FUN_00414236(void)

{
  return;
}



/* ==== FUN_00414239 @ 00414239 ==== 
 * signature: uint __thiscall FUN_00414239(void * this, uint param_1, int * param_2, int param_3, int * param_4)
 * body: 00414239-0041429f
 */

uint __thiscall FUN_00414239(void *this,uint param_1,int *param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0x2b) {
    (**(code **)(*(int *)this + 0xc0))(param_3);
  }
  else if (param_1 == 0x2c) {
    (**(code **)(*(int *)this + 0xc4))(param_3);
  }
  else if (param_1 == 0x2d) {
    (**(code **)(*(int *)this + 0xcc))(param_3);
  }
  else {
    if (param_1 != 0x39) {
      uVar1 = FUN_004106ae(this,param_1,param_2,param_3,param_4);
      return uVar1;
    }
    iVar2 = (**(code **)(*(int *)this + 200))(param_3);
    *param_4 = iVar2;
  }
  return 1;
}



/* ==== FUN_004142a0 @ 004142a0 ==== 
 * signature: undefined __thiscall FUN_004142a0(void * this, WPARAM param_1, void * param_2)
 * body: 004142a0-004142e2
 */

void __thiscall FUN_004142a0(void *this,WPARAM param_1,void *param_2)

{
  LRESULT LVar1;
  int lParam;
  
  LVar1 = SendMessageA(*(HWND *)((int)this + 0x1c),0x149,param_1,0);
  lParam = FUN_0040e495(param_2,LVar1);
  SendMessageA(*(HWND *)((int)this + 0x1c),0x148,param_1,lParam);
  FUN_0040e46d(param_2,-1);
  return;
}



/* ==== FUN_004142e3 @ 004142e3 ==== 
 * signature: bool __stdcall FUN_004142e3(void)
 * body: 004142e3-004142f2
 */

bool FUN_004142e3(void)

{
  int iVar1;
  
  iVar1 = FUN_00416f09();
  return *(int *)(iVar1 + 0x2c) == 0;
}



/* ==== FUN_004142f3 @ 004142f3 ==== 
 * signature: undefined __stdcall FUN_004142f3(undefined4 param_1)
 * body: 004142f3-00414301
 */

void FUN_004142f3(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416f09();
  *(undefined4 *)(iVar1 + 0x30) = param_1;
  return;
}



/* ==== FUN_00414302 @ 00414302 ==== 
 * signature: undefined4 __stdcall FUN_00414302(void)
 * body: 00414302-0041430a
 */

undefined4 FUN_00414302(void)

{
  int iVar1;
  
  iVar1 = FUN_00416f09();
  return *(undefined4 *)(iVar1 + 0x30);
}



/* ==== thunk_FUN_00414310 @ 0041430b ==== 
 * signature: undefined thunk_FUN_00414310(void)
 * body: 0041430b-0041430f
 * thunk to: FUN_00414310
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00414310(void)

{
  _DAT_00426d48 = 0;
  _DAT_00426d4c = 0;
  _DAT_00426d40 = 0x80000000;
  _DAT_00426d44 = 0x80000000;
  return;
}



/* ==== FUN_00414310 @ 00414310 ==== 
 * signature: undefined FUN_00414310(void)
 * body: 00414310-0041432d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00414310(void)

{
  _DAT_00426d48 = 0;
  _DAT_00426d4c = 0;
  _DAT_00426d40 = 0x80000000;
  _DAT_00426d44 = 0x80000000;
  return;
}



/* ==== thunk_FUN_00414333 @ 0041432e ==== 
 * signature: undefined thunk_FUN_00414333(void)
 * body: 0041432e-00414332
 * thunk to: FUN_00414333
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00414333(void)

{
  DWORD DVar1;
  
  DVar1 = GetVersion();
  if ((DVar1 & 0x80000000) == 0) {
LAB_00414356:
    DVar1 = GetVersion();
    if ((DVar1 & 0x80000000) == 0) {
      DVar1 = GetVersion();
      if ((short)DVar1 == 3) goto LAB_0041436c;
    }
    _DAT_00426d50 = 0;
  }
  else {
    DVar1 = GetVersion();
    if ((short)DVar1 != 4) goto LAB_00414356;
LAB_0041436c:
    _DAT_00426d50 = RegisterWindowMessageA("MSWHEEL_ROLLMSG");
  }
  return;
}



/* ==== FUN_00414333 @ 00414333 ==== 
 * signature: undefined FUN_00414333(void)
 * body: 00414333-00414387
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00414333(void)

{
  DWORD DVar1;
  
  DVar1 = GetVersion();
  if ((DVar1 & 0x80000000) == 0) {
LAB_00414356:
    DVar1 = GetVersion();
    if ((DVar1 & 0x80000000) == 0) {
      DVar1 = GetVersion();
      if ((short)DVar1 == 3) goto LAB_0041436c;
    }
    _DAT_00426d50 = 0;
  }
  else {
    DVar1 = GetVersion();
    if ((short)DVar1 != 4) goto LAB_00414356;
LAB_0041436c:
    _DAT_00426d50 = RegisterWindowMessageA("MSWHEEL_ROLLMSG");
  }
  return;
}



/* ==== FUN_00414388 @ 00414388 ==== 
 * signature: undefined FUN_00414388(void)
 * body: 00414388-0041438d
 */

undefined ** FUN_00414388(void)

{
  return &PTR_PTR_0041c250;
}



/* ==== FUN_00414454 @ 00414454 ==== 
 * signature: undefined * __thiscall FUN_00414454(void * this, byte param_1)
 * body: 00414454-0041446f
 */

undefined * __thiscall FUN_00414454(void *this,byte param_1)

{
  FUN_00414470();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_00414470 @ 00414470 ==== 
 * signature: undefined __stdcall FUN_00414470(void)
 * body: 00414470-004144d6
 */

void FUN_00414470(void)

{
  CWnd *this;
  int unaff_EBP;
  
  FUN_00403330();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0041c6dc;
  *(undefined4 *)(unaff_EBP + -4) = 2;
  FUN_004144fb((int)this);
  if (*(undefined **)(this + 0xa4) != (undefined *)0x0) {
    FUN_0040e1b5(*(undefined **)(this + 0xa4));
  }
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0040e311((int *)(this + 0xac));
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0040c63b();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004144d7 @ 004144d7 ==== 
 * signature: undefined __fastcall FUN_004144d7(int param_1)
 * body: 004144d7-004144fa
 */

void __fastcall FUN_004144d7(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416f09();
  iVar1 = FUN_00417415((void *)(iVar1 + 0x1070),FUN_00416796);
  FUN_00416fdd((void *)(iVar1 + 8),param_1);
  return;
}



/* ==== FUN_004144fb @ 004144fb ==== 
 * signature: undefined __fastcall FUN_004144fb(int param_1)
 * body: 004144fb-0041451e
 */

void __fastcall FUN_004144fb(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416f09();
  iVar1 = FUN_00417415((void *)(iVar1 + 0x1070),FUN_00416796);
  FUN_00416ff0((void *)(iVar1 + 8),param_1);
  return;
}



/* ==== FUN_0041451f @ 0041451f ==== 
 * signature: bool __thiscall FUN_0041451f(void * this, LPCSTR param_1)
 * body: 0041451f-00414544
 */

bool __thiscall FUN_0041451f(void *this,LPCSTR param_1)

{
  int iVar1;
  HACCEL pHVar2;
  
  iVar1 = FUN_00416f09();
  pHVar2 = LoadAcceleratorsA(*(HINSTANCE *)(iVar1 + 0xc),param_1);
  *(HACCEL *)((int)this + 0x48) = pHVar2;
  return pHVar2 != (HACCEL)0x0;
}



/* ==== FUN_00414545 @ 00414545 ==== 
 * signature: undefined FUN_00414545(void)
 * body: 00414545-00414568
 */

int __fastcall FUN_00414545(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x12];
  piVar1 = (int *)(**(code **)(*param_1 + 0xc4))();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xb0))();
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



/* ==== FUN_00414569 @ 00414569 ==== 
 * signature: undefined FUN_00414569(void)
 * body: 00414569-004145df
 */

undefined4 __thiscall FUN_00414569(int *param_1,LPMSG param_2)

{
  int iVar1;
  HACCEL hAccTable;
  undefined4 uVar2;
  
  if ((param_2->message == 0x201) || (param_2->message == 0xa1)) {
    FUN_004129c5(param_2->hwnd);
  }
  iVar1 = FUN_0040f310(param_1,param_2);
  if (iVar1 == 0) {
    if ((int *)param_1[0x1a] != (int *)0x0) {
      iVar1 = (**(code **)(*(int *)param_1[0x1a] + 0x5c))(param_2);
      if (iVar1 != 0) goto LAB_004145d4;
    }
    if ((0xff < param_2->message) && (param_2->message < 0x109)) {
      hAccTable = (HACCEL)(**(code **)(*param_1 + 0xf0))();
      if (hAccTable != (HACCEL)0x0) {
        iVar1 = TranslateAcceleratorA((HWND)param_1[7],hAccTable,param_2);
        if (iVar1 != 0) goto LAB_004145d4;
      }
    }
    uVar2 = 0;
  }
  else {
LAB_004145d4:
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_004145e0 @ 004145e0 ==== 
 * signature: undefined FUN_004145e0(void)
 * body: 004145e0-004145eb
 */

void __fastcall FUN_004145e0(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_004145ec @ 004145ec ==== 
 * signature: undefined __thiscall FUN_004145ec(void * this, undefined4 param_1)
 * body: 004145ec-00414607
 */

void __thiscall FUN_004145ec(void *this,undefined4 param_1)

{
  FUN_0040e8d4(this);
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 0x74))(param_1);
  }
  return;
}



/* ==== FUN_00414608 @ 00414608 ==== 
 * signature: undefined4 __fastcall FUN_00414608(int * param_1)
 * body: 00414608-00414628
 */

undefined4 __fastcall FUN_00414608(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((int *)param_1[0x1a] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x1a] + 0x78))();
    if (iVar1 != 0) {
      return 1;
    }
  }
  uVar2 = FUN_0040e8d4(param_1);
  return uVar2;
}



/* ==== FUN_00414629 @ 00414629 ==== 
 * signature: undefined FUN_00414629(void)
 * body: 00414629-00414693
 */

void __fastcall FUN_00414629(CWnd *param_1)

{
  BOOL BVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  tagMSG tStack_1c;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    BVar1 = PeekMessageA(&tStack_1c,*(HWND *)(param_1 + 0x1c),0x367,0x367,3);
    if (BVar1 == 0) {
      PostMessageA(*(HWND *)(param_1 + 0x1c),0x367,0,0);
    }
    pHVar2 = GetCapture();
    if (pHVar2 == *(HWND *)(param_1 + 0x1c)) {
      ReleaseCapture();
    }
    pCVar3 = FUN_0040ffea(param_1);
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(pCVar3 + 0x50) = 0;
    PostMessageA(*(HWND *)(param_1 + 0x1c),0x36a,0,0);
  }
  return;
}



/* ==== FUN_00414694 @ 00414694 ==== 
 * signature: undefined4 __fastcall FUN_00414694(CWnd * param_1)
 * body: 00414694-004146bd
 */

undefined4 __fastcall FUN_00414694(CWnd *param_1)

{
  CWnd *pCVar1;
  undefined4 uVar2;
  
  pCVar1 = FUN_0040ffea(param_1);
  if (*(int *)(pCVar1 + 0x50) == 0) {
    uVar2 = FUN_0040e8d4((int *)param_1);
  }
  else {
    SetCursor(DAT_00426cfc);
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_004146be @ 004146be ==== 
 * signature: undefined4 __thiscall FUN_004146be(void * this, undefined4 param_1, int param_2)
 * body: 004146be-00414711
 */

undefined4 __thiscall FUN_004146be(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_00411213((int)this);
    if (iVar1 == 0) {
      param_2 = *(int *)((int)this + 0x8c) + 0x20000;
    }
    else {
      param_2 = *(int *)((int)this + 0x90) + 0x10000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_00416f09();
  (**(code **)(**(int **)(iVar1 + 4) + 0xa0))(param_2,1);
  return 1;
}



/* ==== FUN_00414728 @ 00414728 ==== 
 * signature: undefined FUN_00414728(void)
 * body: 00414728-0041479e
 */

undefined4 __thiscall FUN_00414728(CWnd *param_1,uint param_2,int param_3)

{
  CWnd *pCVar1;
  LRESULT LVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = param_2 & 0xffff;
  pCVar1 = FUN_0040ffea(param_1);
  if ((((*(int *)(pCVar1 + 0x50) == 0) || (param_3 != 0)) || (uVar4 == 0xe146)) ||
     ((uVar4 == 0xe147 || (uVar4 == 0xe145)))) {
    uVar3 = FUN_0040fe2f(param_1,param_2,param_3);
  }
  else {
    LVar2 = SendMessageA(*(HWND *)(param_1 + 0x1c),0x365,0,uVar4 + 0x10000);
    if (LVar2 == 0) {
      SendMessageA(*(HWND *)(param_1 + 0x1c),0x111,0xe147,0);
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_0041479f @ 0041479f ==== 
 * signature: undefined4 __stdcall FUN_0041479f(HWND__ * param_1, HWND__ * param_2)
 * body: 0041479f-004147be
 */

undefined4 FUN_0041479f(HWND__ *param_1,HWND__ *param_2)

{
  do {
    if (param_1 == param_2) {
      return 1;
    }
    param_2 = AfxGetParentOwner(param_2);
  } while (param_2 != (HWND__ *)0x0);
  return 0;
}



/* ==== FUN_004147bf @ 004147bf ==== 
 * signature: undefined FUN_004147bf(void)
 * body: 004147bf-004148eb
 */

int __fastcall FUN_004147bf(int param_1)

{
  int iVar1;
  HWND pHVar2;
  BOOL BVar3;
  int iVar4;
  LRESULT LVar5;
  UINT UVar6;
  undefined4 uStack_8;
  
  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
  iVar4 = param_1 + 0xa0;
  if (*(uint *)(param_1 + 0xa0) < 2) {
    iVar1 = FUN_0040ffbe(param_1);
    uStack_8 = 0;
    UVar6 = 5;
    pHVar2 = GetDesktopWindow();
    while( true ) {
      pHVar2 = GetWindow(pHVar2,UVar6);
      if (pHVar2 == (HWND)0x0) break;
      BVar3 = IsWindowEnabled(pHVar2);
      if (BVar3 != 0) {
        iVar4 = FUN_0040e9a7((uint)pHVar2);
        if (iVar4 != 0) {
          iVar4 = FUN_0041479f(*(HWND__ **)(iVar1 + 0x1c),pHVar2);
          if (iVar4 != 0) {
            LVar5 = SendMessageA(pHVar2,0x36c,0,0);
            if (LVar5 == 0) {
              uStack_8 = uStack_8 + 1;
            }
          }
        }
      }
      UVar6 = 2;
    }
    iVar4 = 0;
    if (uStack_8 != 0) {
      iVar4 = FUN_0040e179(uStack_8 * 4 + 4);
      uStack_8 = 0;
      UVar6 = 5;
      *(int *)(param_1 + 0xa4) = iVar4;
      pHVar2 = GetDesktopWindow();
      for (pHVar2 = GetWindow(pHVar2,UVar6); pHVar2 != (HWND)0x0; pHVar2 = GetWindow(pHVar2,2)) {
        BVar3 = IsWindowEnabled(pHVar2);
        if (BVar3 != 0) {
          iVar4 = FUN_0040e9a7((uint)pHVar2);
          if (iVar4 != 0) {
            iVar4 = FUN_0041479f(*(HWND__ **)(iVar1 + 0x1c),pHVar2);
            if (iVar4 != 0) {
              LVar5 = SendMessageA(pHVar2,0x36c,0,0);
              if (LVar5 == 0) {
                EnableWindow(pHVar2,0);
                *(HWND *)(*(int *)(param_1 + 0xa4) + uStack_8 * 4) = pHVar2;
                uStack_8 = uStack_8 + 1;
              }
            }
          }
        }
      }
      iVar4 = *(int *)(param_1 + 0xa4);
      *(undefined4 *)(iVar4 + uStack_8 * 4) = 0;
    }
  }
  return iVar4;
}



/* ==== FUN_004148ec @ 004148ec ==== 
 * signature: undefined __fastcall FUN_004148ec(int param_1)
 * body: 004148ec-0041495a
 */

void __fastcall FUN_004148ec(int param_1)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  if (((*(int *)(param_1 + 0xa0) != 0) &&
      (iVar3 = *(int *)(param_1 + 0xa0) + -1, *(int *)(param_1 + 0xa0) = iVar3, iVar3 == 0)) &&
     (piVar1 = *(int **)(param_1 + 0xa4), piVar1 != (int *)0x0)) {
    if (*piVar1 != 0) {
      iVar3 = 0;
      do {
        BVar2 = IsWindow(*(HWND *)(iVar3 + (int)piVar1));
        if (BVar2 != 0) {
          EnableWindow(*(HWND *)(*(int *)(param_1 + 0xa4) + iVar3),1);
        }
        piVar1 = *(int **)(param_1 + 0xa4);
        iVar3 = iVar3 + 4;
      } while (*(int *)(iVar3 + (int)piVar1) != 0);
    }
    FUN_0040e1b5(*(undefined **)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  return;
}



/* ==== FUN_0041495b @ 0041495b ==== 
 * signature: undefined __thiscall FUN_0041495b(void * this, int param_1)
 * body: 0041495b-004149fc
 */

void __thiscall FUN_0041495b(void *this,int param_1)

{
  HWND hWnd;
  HWND__ *hWnd_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  UINT uCmd;
  
  uCmd = 5;
  hWnd = GetDesktopWindow();
  for (hWnd_00 = GetWindow(hWnd,uCmd); hWnd_00 != (HWND__ *)0x0; hWnd_00 = GetWindow(hWnd_00,2)) {
    iVar1 = FUN_0040e9a7((uint)hWnd_00);
    if (((iVar1 != 0) && (*(HWND__ **)((int)this + 0x1c) != hWnd_00)) &&
       (iVar2 = FUN_0041479f(*(HWND__ **)((int)this + 0x1c),hWnd_00), iVar2 != 0)) {
      uVar3 = GetWindowLongA(hWnd_00,-0x10);
      if (param_1 == 0) {
        if ((uVar3 & 0x18000000) == 0x10000000) {
          ShowWindow(hWnd_00,0);
          *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 2;
        }
      }
      else if (((uVar3 & 0x18000000) == 0) && ((*(byte *)(iVar1 + 0x24) & 2) != 0)) {
        ShowWindow(hWnd_00,4);
        *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) & 0xfffffffd;
      }
    }
  }
  return;
}



/* ==== FUN_004149fd @ 004149fd ==== 
 * signature: undefined __thiscall FUN_004149fd(void * this, int param_1)
 * body: 004149fd-00414aba
 */

void __thiscall FUN_004149fd(void *this,int param_1)

{
  HWND hWnd;
  CWnd *pCVar1;
  HWND pHVar2;
  
  if ((param_1 == 0) || ((*(byte *)((int)this + 0x24) & 4) == 0)) {
    GetParent(*(HWND *)((int)this + 0x1c));
    pCVar1 = FUN_0040e97f();
    if (pCVar1 == (CWnd *)0x0) {
      if ((param_1 == 0) && (*(int *)((int)this + 0xa0) == 0)) {
        *(byte *)((int)this + 0x24) = *(byte *)((int)this + 0x24) | 0x80;
        (**(code **)(*(int *)this + 0x90))();
      }
      else if ((param_1 != 0) && ((*(uint *)((int)this + 0x24) & 0x80) != 0)) {
        *(uint *)((int)this + 0x24) = *(uint *)((int)this + 0x24) & 0xffffff7f;
        (**(code **)(*(int *)this + 0x94))();
        hWnd = *(HWND *)((int)this + 0x1c);
        pHVar2 = GetActiveWindow();
        if (pHVar2 == hWnd) {
          SendMessageA(hWnd,6,1,0);
        }
      }
      if ((param_1 != 0) && ((*(byte *)((int)this + 0x24) & 0x20) != 0)) {
        SendMessageA(*(HWND *)((int)this + 0x1c),0x86,1,0);
      }
      FUN_00414abb(this,(-(uint)(param_1 != 0) & 0xfffffff0) + 0x20);
    }
  }
  else {
    FUN_00411437(this,0);
    SetFocus((HWND)0x0);
  }
  return;
}



/* ==== FUN_00414abb @ 00414abb ==== 
 * signature: undefined __thiscall FUN_00414abb(void * this, uint param_1)
 * body: 00414abb-00414b64
 */

void __thiscall FUN_00414abb(void *this,uint param_1)

{
  uint uVar1;
  CWnd *pCVar2;
  int iVar3;
  HWND hWnd;
  UINT uCmd;
  
  uVar1 = FUN_00411317((int)this);
  pCVar2 = this;
  if ((uVar1 & 0x40000000) == 0) {
    pCVar2 = FUN_0040ffea(this);
  }
  if ((param_1 & 0xc) != 0) {
    iVar3 = FUN_0041141c((int)pCVar2);
    if ((((~param_1 & 8) == 0) || (iVar3 == 0)) || (pCVar2 == this)) {
      SendMessageA(*(HWND *)(pCVar2 + 0x1c),0x86,0,0);
    }
    else {
      *(byte *)((int)this + 0x25) = *(byte *)((int)this + 0x25) | 2;
      SendMessageA(*(HWND *)(pCVar2 + 0x1c),0x86,1,0);
      *(byte *)((int)this + 0x25) = *(byte *)((int)this + 0x25) & 0xfd;
    }
  }
  uCmd = 5;
  hWnd = GetDesktopWindow();
  while (hWnd = GetWindow(hWnd,uCmd), hWnd != (HWND)0x0) {
    iVar3 = FUN_0041479f(*(HWND__ **)(pCVar2 + 0x1c),hWnd);
    if (iVar3 != 0) {
      SendMessageA(hWnd,0x36d,param_1,0);
    }
    uCmd = 2;
  }
  return;
}



/* ==== FUN_00414b65 @ 00414b65 ==== 
 * signature: undefined4 __stdcall FUN_00414b65(int param_1)
 * body: 00414b65-00414bbc
 */

undefined4 FUN_00414b65(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_00416f09();
    if ((*(byte *)(iVar1 + 0x18) & 8) == 0) {
      iVar1 = FUN_00411095(8);
    }
    else {
      iVar1 = 1;
    }
    if (iVar1 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxFrameOrView42s";
  }
  if ((*(uint *)(param_1 + 0x20) & 0x8000) != 0) {
    if (DAT_00426d14 == 0) {
      return 1;
    }
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x4000;
  }
  if (DAT_00426d14 != 0) {
    *(byte *)(param_1 + 0x2d) = *(byte *)(param_1 + 0x2d) | 2;
  }
  return 1;
}



/* ==== FUN_00414bbd @ 00414bbd ==== 
 * signature: undefined4 __thiscall FUN_00414bbd(void * this, LPCSTR param_1, LPCSTR param_2, DWORD param_3, int * param_4, int param_5, LPCSTR param_6, DWORD param_7, LPVOID param_8)
 * body: 00414bbd-00414c54
 */

undefined4 __thiscall
FUN_00414bbd(void *this,LPCSTR param_1,LPCSTR param_2,DWORD param_3,int *param_4,int param_5,
            LPCSTR param_6,DWORD param_7,LPVOID param_8)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  HMENU hMenu;
  HWND pHVar3;
  
  pHVar3 = (HWND)0x0;
  hMenu = (HMENU)0x0;
  if (param_6 != (LPCSTR)0x0) {
    iVar2 = FUN_00416f09();
    hMenu = LoadMenuA(*(HINSTANCE *)(iVar2 + 0xc),param_6);
    if (hMenu == (HMENU)0x0) {
      (**(code **)(*(int *)this + 0xac))();
      return 0;
    }
  }
  FUN_0040e3b6((void *)((int)this + 0xac),param_2);
  if (param_5 != 0) {
    pHVar3 = *(HWND *)(param_5 + 0x1c);
  }
  bVar1 = FUN_0040ef72(this,param_7,param_1,param_2,param_3,*param_4,param_4[1],
                       param_4[2] - *param_4,param_4[3] - param_4[1],pHVar3,hMenu,param_8);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (hMenu != (HMENU)0x0) {
      DestroyMenu(hMenu);
    }
    return 0;
  }
  return 1;
}



/* ==== FUN_00414c55 @ 00414c55 ==== 
 * signature: int * __stdcall FUN_00414c55(undefined4 param_1, undefined4 param_2)
 * body: 00414c55-00414ccc
 */

int * FUN_00414c55(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  void *local_8;
  
  piVar1 = (int *)FUN_0041152c();
  if (piVar1 != (int *)0x0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    iVar2 = (**(code **)(*piVar1 + 0x5c))(0,0,0x50800000,&local_18,local_8,param_2,param_1);
    if (iVar2 != 0) {
      if (DAT_00426d14 == 0) {
        return piVar1;
      }
      uVar3 = FUN_00411331((int)piVar1);
      if ((uVar3 & 0x200) == 0) {
        return piVar1;
      }
      FUN_0041134b(local_8,0x200,0,0x20);
      return piVar1;
    }
  }
  return (int *)0x0;
}



/* ==== FUN_00414ccd @ 00414ccd ==== 
 * signature: undefined FUN_00414ccd(void)
 * body: 00414ccd-00414cee
 */

undefined4 FUN_00414ccd(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  if (((param_2 != (int *)0x0) && (*param_2 != 0)) &&
     (piVar1 = FUN_00414c55(param_2,0xe900), piVar1 == (int *)0x0)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_00414cef @ 00414cef ==== 
 * signature: undefined FUN_00414cef(void)
 * body: 00414cef-00414cfd
 */

void __thiscall FUN_00414cef(void *param_1,undefined4 *param_2)

{
  FUN_00414cfe(param_1,param_2,*param_2);
  return;
}



/* ==== FUN_00414cfe @ 00414cfe ==== 
 * signature: undefined4 __thiscall FUN_00414cfe(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00414cfe-00414d4c
 */

undefined4 __thiscall FUN_00414cfe(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040e8d4(this);
  if ((iVar1 != -1) && (iVar1 = (**(code **)(*(int *)this + 0xe4))(param_1,param_2), iVar1 != 0)) {
    PostMessageA(*(HWND *)((int)this + 0x1c),0x362,0xe001,0);
    (**(code **)(*(int *)this + 0xd0))(1);
    return 0;
  }
  return 0xffffffff;
}



/* ==== GetIconWndClass @ 00414d4d ==== 
 * signature: LPSTR __thiscall GetIconWndClass(void * this, undefined4 param_1, ushort param_2)
 * body: 00414d4d-00414dcf
 * note: Library Function - Multiple Matches With Same Base Name  protected: char const * __thiscall CFrameWnd::GetIconWndClass(unsigned long,unsigned int)  protected: wchar_t const * __thiscall CFrameWnd::GetIconWndClass(unsigned long,unsigned int)  Library: Visual Studio 2003 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: char const * __thiscall CFrameWnd::GetIconWndClass(unsigned long,unsigned int)
    protected: wchar_t const * __thiscall CFrameWnd::GetIconWndClass(unsigned long,unsigned int)
   
   Library: Visual Studio 2003 Release */

LPSTR __thiscall GetIconWndClass(void *this,undefined4 param_1,ushort param_2)

{
  int iVar1;
  HICON pHVar2;
  BOOL BVar3;
  LPSTR pCVar4;
  undefined1 local_5c [32];
  undefined4 local_3c;
  LPCSTR local_34;
  tagWNDCLASSA local_2c;
  
  iVar1 = FUN_00416f09();
  pHVar2 = LoadIconA(*(HINSTANCE *)(iVar1 + 0xc),(LPCSTR)(uint)param_2);
  if (pHVar2 != (HICON)0x0) {
    _memset(local_5c,0,0x30);
    local_3c = param_1;
    (**(code **)(*(int *)this + 100))(local_5c);
    if (local_34 != (LPCSTR)0x0) {
      iVar1 = FUN_00416f09();
      BVar3 = GetClassInfoA(*(HINSTANCE *)(iVar1 + 8),local_34,&local_2c);
      if ((BVar3 != 0) && (local_2c.hIcon != pHVar2)) {
        pCVar4 = FUN_0040f634(local_2c.style,local_2c.hCursor,local_2c.hbrBackground,pHVar2);
        return pCVar4;
      }
    }
  }
  return (LPSTR)0x0;
}



/* ==== FUN_00414dd0 @ 00414dd0 ==== 
 * signature: undefined4 __stdcall FUN_00414dd0(void)
 * body: 00414dd0-00414eba
 */

undefined4 FUN_00414dd0(void)

{
  uint uVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  LPSTR pCVar4;
  undefined4 uVar5;
  HMENU pHVar6;
  void *this;
  int unaff_EBP;
  
  FUN_00403330();
  uVar1 = *(uint *)(unaff_EBP + 8);
  *(uint *)((int)this + 0x8c) = uVar1;
  FUN_0040e1c6((undefined4 *)(unaff_EBP + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  bVar2 = FUN_00411ac4(uVar1);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    FUN_00411b6f((int *)((int)this + 0xac),*(uint **)(unaff_EBP + 8),0,'\n');
  }
  iVar3 = FUN_00416f09();
  if ((*(byte *)(iVar3 + 0x18) & 8) == 0) {
    iVar3 = FUN_00411095(8);
  }
  else {
    iVar3 = 1;
  }
  if (iVar3 != 0) {
    pCVar4 = GetIconWndClass(this,*(undefined4 *)(unaff_EBP + 0xc),(ushort)uVar1);
    iVar3 = FUN_00414bbd(this,pCVar4,*(LPCSTR *)((int)this + 0xac),*(DWORD *)(unaff_EBP + 0xc),
                         (int *)&DAT_00426d40,*(int *)(unaff_EBP + 0x10),(LPCSTR)(uVar1 & 0xffff),0,
                         *(LPVOID *)(unaff_EBP + 0x14));
    if (iVar3 != 0) {
      pHVar6 = GetMenu(*(HWND *)((int)this + 0x1c));
      *(HMENU *)((int)this + 0x44) = pHVar6;
      FUN_0041451f(this,(LPCSTR)(uVar1 & 0xffff));
      if (*(int *)(unaff_EBP + 0x14) == 0) {
        FUN_00410147(*(HWND *)((int)this + 0x1c),0x364,0,0,1,1);
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_0040e311((int *)(unaff_EBP + 8));
      uVar5 = 1;
      goto LAB_00414eaa;
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040e311((int *)(unaff_EBP + 8));
  uVar5 = 0;
LAB_00414eaa:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar5;
}



/* ==== FUN_00414ebb @ 00414ebb ==== 
 * signature: undefined FUN_00414ebb(void)
 * body: 00414ebb-00414ef4
 */

void __thiscall FUN_00414ebb(int *param_1,HMENU param_2)

{
  int *piVar1;
  
  if (param_2 == (HMENU)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc4))();
    if (piVar1 != (int *)0x0) {
      param_2 = (HMENU)(**(code **)(*piVar1 + 0xac))();
    }
    if (param_2 == (HMENU)0x0) {
      param_2 = (HMENU)param_1[0x11];
    }
  }
  SetMenu((HWND)param_1[7],param_2);
  return;
}



/* ==== FUN_00414ef5 @ 00414ef5 ==== 
 * signature: undefined __fastcall FUN_00414ef5(CWnd * param_1)
 * body: 00414ef5-00414ff2
 */

void __fastcall FUN_00414ef5(CWnd *param_1)

{
  int *this;
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined3 extraout_var;
  CWnd *pCVar4;
  CWnd *local_8;
  
  local_8 = param_1;
  if ((*(code **)(param_1 + 0x9c) != (code *)0x0) &&
     (iVar2 = (**(code **)(param_1 + 0x9c))(param_1), iVar2 == 0)) {
    return;
  }
  piVar3 = (int *)(**(code **)(*(int *)param_1 + 0xc4))();
  if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x94))(param_1), iVar2 == 0)) {
    return;
  }
  iVar2 = FUN_00416f09();
  this = *(int **)(iVar2 + 4);
  if ((CWnd *)this[7] == param_1) {
    if ((piVar3 == (int *)0x0) && (iVar2 = (**(code **)(*this + 0x90))(), iVar2 == 0)) {
      return;
    }
    FUN_00413b22((int)this);
    FUN_00413dbb(this,0);
    bVar1 = FUN_004142e3();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_004142f3(0);
      return;
    }
    iVar2 = FUN_00416f09();
    if ((*(char *)(iVar2 + 0x14) == '\0') && (this[7] == 0)) {
      AfxPostQuitMessage(0);
      return;
    }
  }
  bVar1 = false;
  if ((piVar3 != (int *)0x0) && (piVar3[0x12] != 0)) {
    local_8 = (CWnd *)(**(code **)(*piVar3 + 0x68))();
    do {
      if (local_8 == (CWnd *)0x0) goto LAB_00414fce;
      iVar2 = (**(code **)(*piVar3 + 0x6c))(&local_8);
      pCVar4 = FUN_0040ff35(iVar2);
    } while (pCVar4 == param_1);
    bVar1 = true;
LAB_00414fce:
    if (!bVar1) {
      (**(code **)(*piVar3 + 0x84))();
      return;
    }
    (**(code **)(*piVar3 + 0x9c))(param_1);
  }
  (**(code **)(*(int *)param_1 + 0x60))();
  return;
}



/* ==== FUN_00414ff3 @ 00414ff3 ==== 
 * signature: undefined __fastcall FUN_00414ff3(int * param_1)
 * body: 00414ff3-00415041
 */

void __fastcall FUN_00414ff3(int *param_1)

{
  HMENU hMenu;
  HMENU pHVar1;
  int iVar2;
  
  FUN_00415abc();
  if (param_1[0x11] != 0) {
    hMenu = (HMENU)param_1[0x11];
    pHVar1 = GetMenu((HWND)param_1[7]);
    if (pHVar1 != hMenu) {
      SetMenu((HWND)param_1[7],hMenu);
    }
  }
  iVar2 = FUN_00416f09();
  if (*(int **)(*(int *)(iVar2 + 4) + 0x1c) == param_1) {
    WinHelpA((HWND)param_1[7],(LPCSTR)0x0,2,0);
  }
  FUN_0040f132(param_1);
  return;
}



/* ==== FUN_00415042 @ 00415042 ==== 
 * signature: undefined4 __thiscall FUN_00415042(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00415042-004150ad
 */

undefined4 __thiscall
FUN_00415042(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_00415559((int)this);
  if (((piVar1 == (int *)0x0) ||
      (iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,param_2,param_3,param_4), iVar2 == 0)) &&
     (uVar3 = FUN_0040dc50(this,param_1,param_2,param_3,param_4), uVar3 == 0)) {
    iVar2 = FUN_00416f09();
    if ((*(int **)(iVar2 + 4) == (int *)0x0) ||
       (iVar2 = (**(code **)(**(int **)(iVar2 + 4) + 0x14))(param_1,param_2,param_3,param_4),
       iVar2 == 0)) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_0041517c @ 0041517c ==== 
 * signature: undefined __thiscall FUN_0041517c(void * this, int param_1, CWnd * param_2, int param_3)
 * body: 0041517c-0041524f
 */

void __thiscall FUN_0041517c(void *this,int param_1,CWnd *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  CWnd *pCVar3;
  CWnd *pCVar4;
  LRESULT LVar5;
  int *piVar6;
  int iVar7;
  
  FUN_0040e8d4(this);
  uVar2 = FUN_00411317((int)this);
  pCVar3 = this;
  if ((uVar2 & 0x40000000) == 0) {
    pCVar3 = FUN_0040ffea(this);
  }
  if (param_1 != 0) {
    param_2 = this;
  }
  if ((pCVar3 == param_2) ||
     ((pCVar4 = FUN_0040ffea(param_2), pCVar3 == pCVar4 &&
      (LVar5 = SendMessageA(*(HWND *)(param_2 + 0x1c),0x36d,0x40,0), LVar5 != 0)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  *(uint *)(pCVar3 + 0x24) = *(uint *)(pCVar3 + 0x24) & 0xffffffdf;
  if (bVar1) {
    *(uint *)(pCVar3 + 0x24) = *(uint *)(pCVar3 + 0x24) | 0x20;
  }
  FUN_00414abb(this,(-(uint)bVar1 & 0xfffffffc) + 8);
  piVar6 = (int *)FUN_00415559((int)this);
  if (piVar6 == (int *)0x0) {
    iVar7 = (**(code **)(*(int *)this + 200))();
    piVar6 = (int *)FUN_00415559(iVar7);
    if (piVar6 == (int *)0x0) {
      return;
    }
  }
  if ((param_1 != 0) && (param_3 == 0)) {
    (**(code **)(*piVar6 + 0xec))(1,piVar6,piVar6);
  }
  (**(code **)(*piVar6 + 0xf0))(param_1,this);
  return;
}



/* ==== FUN_00415250 @ 00415250 ==== 
 * signature: undefined __thiscall FUN_00415250(void * this, undefined4 param_1)
 * body: 00415250-00415286
 */

void __thiscall FUN_00415250(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((*(byte *)((int)this + 0x24) & 0x20) != 0) {
    param_1 = 1;
  }
  iVar1 = FUN_0041141c((int)this);
  if (iVar1 == 0) {
    param_1 = 0;
  }
  (**(code **)(*(int *)this + 0xa8))(0x86,param_1,0);
  return;
}



/* ==== FUN_00415287 @ 00415287 ==== 
 * signature: undefined __thiscall FUN_00415287(void * this, uint param_1)
 * body: 00415287-0041531d
 */

void __thiscall FUN_00415287(void *this,uint param_1)

{
  CWnd *pCVar1;
  LRESULT LVar2;
  uint uVar3;
  
  pCVar1 = FUN_0040ffea(this);
  uVar3 = param_1 & 0xfff0;
  if (*(int *)(pCVar1 + 0x50) == 0) {
LAB_004152b3:
    FUN_0040e8d4(this);
  }
  else {
    if (uVar3 < 0xf011) {
      if ((uVar3 != 0xf010) && (uVar3 != 0xf000)) goto LAB_004152b3;
    }
    else if (uVar3 != 0xf020) {
      if (((((uVar3 != 0xf030) && (uVar3 != 0xf040)) && (uVar3 != 0xf050)) &&
          ((uVar3 != 0xf060 && (uVar3 != 0xf120)))) && (uVar3 != 0xf130)) goto LAB_004152b3;
    }
    LVar2 = SendMessageA(*(HWND *)((int)this + 0x1c),0x365,0,(uVar3 - 0xf000 >> 4) + 0x1ef00);
    if (LVar2 == 0) {
      SendMessageA(*(HWND *)((int)this + 0x1c),0x111,0xe147,0);
    }
  }
  return;
}



/* ==== FUN_0041531e @ 0041531e ==== 
 * signature: undefined __thiscall FUN_0041531e(void * this, HDROP param_1)
 * body: 0041531e-00415392
 */

void __thiscall FUN_0041531e(void *this,HDROP param_1)

{
  int *piVar1;
  int iVar2;
  UINT iFile;
  CHAR local_10c [260];
  UINT local_8;
  
  SetActiveWindow(*(HWND *)((int)this + 0x1c));
  FUN_0040e97f();
  iFile = 0;
  local_8 = DragQueryFileA(param_1,0xffffffff,(LPSTR)0x0,0);
  iVar2 = FUN_00416f09();
  piVar1 = *(int **)(iVar2 + 4);
  if (local_8 != 0) {
    do {
      DragQueryFileA(param_1,iFile,local_10c,0x104);
      (**(code **)(*piVar1 + 0x84))(local_10c);
      iFile = iFile + 1;
    } while (iFile < local_8);
  }
  DragFinish(param_1);
  return;
}



/* ==== FUN_00415393 @ 00415393 ==== 
 * signature: undefined4 __fastcall FUN_00415393(int param_1)
 * body: 00415393-004153b3
 */

undefined4 __fastcall FUN_00415393(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00416f09();
  if ((*(int **)(iVar1 + 4))[7] == param_1) {
    uVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x90))();
    return uVar2;
  }
  return 1;
}



/* ==== FUN_004153b4 @ 004153b4 ==== 
 * signature: undefined __thiscall FUN_004153b4(void * this, int param_1)
 * body: 004153b4-004153e7
 */

void __thiscall FUN_004153b4(void *this,int param_1)

{
  int *this_00;
  int iVar1;
  
  iVar1 = FUN_00416f09();
  this_00 = *(int **)(iVar1 + 4);
  if ((param_1 != 0) && ((void *)this_00[7] == this)) {
    FUN_004142f3(1);
    FUN_00413dbb(this_00,1);
    (**(code **)(*this_00 + 0x70))();
  }
  return;
}



/* ==== FUN_004153e8 @ 004153e8 ==== 
 * signature: undefined4 __stdcall FUN_004153e8(HWND param_1, undefined4 param_2)
 * body: 004153e8-004154a2
 */

undefined4 FUN_004153e8(HWND param_1,undefined4 param_2)

{
  int iVar1;
  short sVar2;
  CHAR local_10c [260];
  int local_8;
  
  iVar1 = FUN_00416f09();
  iVar1 = *(int *)(iVar1 + 4);
  if (((((ATOM)param_2 != 0) && (sVar2 = (short)((uint)param_2 >> 0x10), sVar2 != 0)) &&
      ((ATOM)param_2 == *(ATOM *)(iVar1 + 0xb0))) && (sVar2 == *(short *)(iVar1 + 0xb2))) {
    GlobalGetAtomNameA(*(ATOM *)(iVar1 + 0xb0),local_10c,0x103);
    GlobalAddAtomA(local_10c);
    GlobalGetAtomNameA(*(ATOM *)(iVar1 + 0xb2),local_10c,0x103);
    GlobalAddAtomA(local_10c);
    SendMessageA(param_1,0x3e4,*(WPARAM *)(local_8 + 0x1c),*(LPARAM *)(iVar1 + 0xb0));
  }
  return 0;
}



/* ==== FUN_004154a3 @ 004154a3 ==== 
 * signature: undefined4 __thiscall FUN_004154a3(void * this, HWND param_1, LPARAM param_2)
 * body: 004154a3-0041553d
 */

undefined4 __thiscall FUN_004154a3(void *this,HWND param_1,LPARAM param_2)

{
  LPCSTR lpString2;
  LPARAM lParam;
  int iVar1;
  CHAR local_214 [520];
  uint local_c;
  HGLOBAL local_8;
  
  UnpackDDElParam(1000,param_2,&local_c,(PUINT_PTR)&local_8);
  lpString2 = GlobalLock(local_8);
  lstrcpynA(local_214,lpString2,0x208);
  GlobalUnlock(local_8);
  lParam = ReuseDDElParam(param_2,1000,0x3e4,0x8000,(UINT_PTR)local_8);
  PostMessageA(param_1,0x3e4,*(WPARAM *)((int)this + 0x1c),lParam);
  iVar1 = FUN_0041141c((int)this);
  if (iVar1 != 0) {
    iVar1 = FUN_00416f09();
    (**(code **)(**(int **)(iVar1 + 4) + 0x9c))(local_214);
  }
  return 0;
}



/* ==== FUN_00415559 @ 00415559 ==== 
 * signature: undefined4 __fastcall FUN_00415559(int param_1)
 * body: 00415559-0041555f
 */

undefined4 __fastcall FUN_00415559(int param_1)

{
  return *(undefined4 *)(param_1 + 0x98);
}



/* ==== CFrameWnd::SetActiveView @ 00415560 ==== 
 * signature: void __thiscall SetActiveView(CFrameWnd * this, CView * param_1, int param_2)
 * body: 00415560-004155b9
 * note: Library Function - Single Match  public: void __thiscall CFrameWnd::SetActiveView(class CView *,int)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    public: void __thiscall CFrameWnd::SetActiveView(class CView *,int)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall CFrameWnd::SetActiveView(CFrameWnd *this,CView *param_1,int param_2)

{
  CView *pCVar1;
  
  pCVar1 = *(CView **)(this + 0x98);
  if (param_1 != pCVar1) {
    *(undefined4 *)(this + 0x98) = 0;
    if (pCVar1 != (CView *)0x0) {
      (**(code **)(*(int *)pCVar1 + 0xec))(0,param_1,pCVar1);
    }
    if (((*(int *)(this + 0x98) == 0) &&
        (*(CView **)(this + 0x98) = param_1, param_1 != (CView *)0x0)) && (param_2 != 0)) {
      (**(code **)(*(int *)param_1 + 0xec))(1,param_1,pCVar1);
    }
  }
  return;
}



/* ==== FUN_004155d5 @ 004155d5 ==== 
 * signature: undefined FUN_004155d5(void)
 * body: 004155d5-004155e4
 */

undefined4 __fastcall FUN_004155d5(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00415559(param_1);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x3c);
  }
  return 0;
}



/* ==== FUN_004155e5 @ 004155e5 ==== 
 * signature: undefined __stdcall FUN_004155e5(int * param_1, int param_2, int param_3)
 * body: 004155e5-004156df
 */

void FUN_004155e5(int *param_1,int param_2,int param_3)

{
  CWnd *this;
  int iVar1;
  uint uVar2;
  
  this = FUN_004163fd((int)param_1);
  if (param_3 == 0) {
    FUN_004113a6(param_1,0,0,0,0,0,(-(uint)(param_2 != 0) & 0xffffffc0) + 0x80 | 0x17);
    (**(code **)(*param_1 + 0xcc))(param_2);
    if ((param_2 != 0) || (iVar1 = FUN_0041640e(param_1), iVar1 == 0)) {
      (**(code **)(*(int *)this + 0xd0))(0);
    }
  }
  else {
    (**(code **)(*param_1 + 0xcc))(param_2);
    *(uint *)(this + 0xb8) = *(uint *)(this + 0xb8) | 0xc;
  }
  iVar1 = FUN_0041640e(param_1);
  if (iVar1 == 0) {
    return;
  }
  if ((int *)param_1[0x1c] == (int *)0x0) {
    uVar2 = (uint)(param_2 != 0);
  }
  else {
    uVar2 = (**(code **)(*(int *)param_1[0x1c] + 0xe8))();
  }
  if ((uVar2 == 1) && (param_2 != 0)) {
    *(undefined4 *)(this + 0x88) = 0xffffffff;
    if (param_3 == 0) {
      iVar1 = 8;
LAB_004156c0:
      FUN_004113f5(this,iVar1);
      return;
    }
    *(undefined4 *)(this + 0x88) = 8;
  }
  else {
    if (uVar2 == 0) {
      *(undefined4 *)(this + 0x88) = 0xffffffff;
      if (param_3 != 0) {
        *(undefined4 *)(this + 0x88) = 0;
        return;
      }
      iVar1 = 0;
      goto LAB_004156c0;
    }
    if (param_3 != 0) {
      return;
    }
  }
  (**(code **)(*(int *)this + 0xd0))(0);
  return;
}



/* ==== FUN_004156e0 @ 004156e0 ==== 
 * signature: undefined __thiscall FUN_004156e0(void * this, int param_1, undefined4 param_2, int param_3)
 * body: 004156e0-00415844
 */

void __thiscall FUN_004156e0(void *this,int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  HMENU pHVar2;
  HMENU pHVar3;
  uint uVar4;
  UINT UVar5;
  int nPos;
  CCmdUI local_30 [4];
  UINT local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_10;
  int local_c;
  int *local_8;
  
  local_8 = this;
  FUN_004129c5(*(HWND *)((int)this + 0x1c));
  if (param_3 == 0) {
    CCmdUI::CCmdUI(local_30);
    local_24 = param_1;
    iVar1 = FUN_00416c1d();
    if (*(int *)(iVar1 + 0x54) == *(int *)(param_1 + 4)) {
      local_c = param_1;
    }
    else {
      pHVar2 = GetMenu(*(HWND *)((int)this + 0x1c));
      if (((pHVar2 != (HMENU)0x0) && (iVar1 = FUN_0040ffbe((int)this), iVar1 != 0)) &&
         (pHVar2 = GetMenu(*(HWND *)(iVar1 + 0x1c)), pHVar2 != (HMENU)0x0)) {
        iVar1 = GetMenuItemCount(pHVar2);
        nPos = 0;
        if (0 < iVar1) {
          do {
            pHVar3 = GetSubMenu(pHVar2,nPos);
            if (pHVar3 == *(HMENU *)(param_1 + 4)) {
              local_c = FUN_00412099();
              break;
            }
            nPos = nPos + 1;
          } while (nPos < iVar1);
        }
      }
    }
    local_10 = GetMenuItemCount(*(HMENU *)(param_1 + 4));
    local_28 = 0;
    if (local_10 != 0) {
      do {
        local_2c = GetMenuItemID(*(HMENU *)(param_1 + 4),local_28);
        uVar4 = local_10;
        if (local_2c != 0) {
          if (local_2c == 0xffffffff) {
            GetSubMenu(*(HMENU *)(param_1 + 4),local_28);
            local_20 = FUN_00412099();
            uVar4 = local_10;
            if (((local_20 == 0) ||
                (local_2c = GetMenuItemID(*(HMENU *)(local_20 + 4),0), uVar4 = local_10,
                local_2c == 0)) || (local_2c == 0xffffffff)) goto LAB_0041582f;
            iVar1 = 0;
          }
          else {
            local_20 = 0;
            if ((local_8[0xf] == 0) || (0xefff < local_2c)) {
              iVar1 = 0;
            }
            else {
              iVar1 = 1;
            }
          }
          FUN_0040e0fa(local_30,local_8,iVar1);
          uVar4 = GetMenuItemCount(*(HMENU *)(param_1 + 4));
          if (uVar4 < local_10) {
            local_28 = local_28 + (uVar4 - local_10);
            while ((local_28 < uVar4 &&
                   (UVar5 = GetMenuItemID(*(HMENU *)(param_1 + 4),local_28), UVar5 == local_2c))) {
              local_28 = local_28 + 1;
            }
          }
        }
LAB_0041582f:
        local_10 = uVar4;
        local_28 = local_28 + 1;
      } while (local_28 < local_10);
    }
  }
  return;
}



/* ==== FUN_00415845 @ 00415845 ==== 
 * signature: undefined __thiscall FUN_00415845(void * this, uint param_1, uint param_2)
 * body: 00415845-00415933
 */

void __thiscall FUN_00415845(void *this,uint param_1,uint param_2)

{
  CWnd *pCVar1;
  int iVar2;
  
  pCVar1 = FUN_0040ffea(this);
  if (param_2 == 0xffff) {
    *(uint *)((int)this + 0x24) = *(uint *)((int)this + 0x24) & 0xffffffbf;
    if (*(int *)(pCVar1 + 0x50) == 0) {
      *(undefined4 *)((int)this + 0x90) = 0xe001;
    }
    else {
      *(undefined4 *)((int)this + 0x90) = 0xe002;
    }
    SendMessageA(*(HWND *)((int)this + 0x1c),0x362,*(WPARAM *)((int)this + 0x90),0);
    iVar2 = (**(code **)(*(int *)this + 0xdc))();
    if (iVar2 != 0) {
      UpdateWindow(*(HWND *)(iVar2 + 0x1c));
    }
    goto LAB_004158fd;
  }
  if ((param_1 == 0) || ((param_2 & 0x810) != 0)) {
    *(undefined4 *)((int)this + 0x90) = 0;
  }
  else {
    if ((param_1 < 0xf000) || (0xf1ef < param_1)) {
      if (0xfeff < param_1) {
        *(undefined4 *)((int)this + 0x90) = 0xef1f;
        goto LAB_004158f9;
      }
    }
    else {
      param_1 = (param_1 - 0xf000 >> 4) + 0xef00;
    }
    *(uint *)((int)this + 0x90) = param_1;
  }
LAB_004158f9:
  *(uint *)(pCVar1 + 0x24) = *(uint *)(pCVar1 + 0x24) | 0x40;
LAB_004158fd:
  if (*(int *)((int)this + 0x90) != *(int *)((int)this + 0x94)) {
    GetParent(*(HWND *)((int)this + 0x1c));
    pCVar1 = FUN_0040e97f();
    if (pCVar1 != (CWnd *)0x0) {
      PostMessageA(*(HWND *)((int)this + 0x1c),0x36a,0,0);
    }
  }
  return;
}



/* ==== FUN_00415934 @ 00415934 ==== 
 * signature: undefined FUN_00415934(void)
 * body: 00415934-00415977
 */

void FUN_00415934(UINT param_1,void *param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)FUN_0040e41e(param_2,0xff);
  iVar2 = FUN_00411b48(param_1,(LPSTR)puVar1,0x100);
  if (iVar2 != 0) {
    puVar1 = FUN_00403a50(puVar1,10);
    if (puVar1 != (uint *)0x0) {
      *(undefined1 *)puVar1 = 0;
    }
  }
  FUN_0040e46d(param_2,-1);
  return;
}



/* ==== FUN_0041599b @ 0041599b ==== 
 * signature: undefined4 __stdcall FUN_0041599b(void)
 * body: 0041599b-00415a63
 */

undefined4 FUN_0041599b(void)

{
  undefined4 uVar1;
  int iVar2;
  CWnd *pCVar3;
  int *extraout_ECX;
  LPCSTR pCVar4;
  int unaff_EBP;
  
  FUN_00403330();
  extraout_ECX[9] = extraout_ECX[9] & 0xffffffbf;
  *(int *)(unaff_EBP + -0x18) = extraout_ECX[0x25];
  iVar2 = (**(code **)(*extraout_ECX + 0xdc))();
  pCVar4 = (LPCSTR)0x0;
  *(int *)(unaff_EBP + -0x14) = iVar2;
  if (iVar2 == 0) {
    iVar2 = *(int *)(unaff_EBP + 8);
  }
  else {
    FUN_0040e1c6((undefined4 *)(unaff_EBP + -0x10));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (*(int *)(unaff_EBP + 0xc) == 0) {
      iVar2 = *(int *)(unaff_EBP + 8);
      if (iVar2 != 0) {
        if ((iVar2 == 0xef06) && (extraout_ECX[0x27] != 0)) {
          iVar2 = 0xf005;
        }
        (**(code **)(*extraout_ECX + 0xcc))(iVar2,unaff_EBP + -0x10);
        pCVar4 = *(LPCSTR *)(unaff_EBP + -0x10);
      }
    }
    else {
      pCVar4 = *(LPCSTR *)(unaff_EBP + 0xc);
      iVar2 = *(int *)(unaff_EBP + 8);
    }
    FUN_0041137f(*(void **)(unaff_EBP + -0x14),pCVar4);
    pCVar3 = FUN_0040ff35(*(int *)(unaff_EBP + -0x14));
    if (pCVar3 != (CWnd *)0x0) {
      *(int *)(pCVar3 + 0x94) = iVar2;
      *(int *)(pCVar3 + 0x90) = iVar2;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0040e311((int *)(unaff_EBP + -0x10));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  uVar1 = *(undefined4 *)(unaff_EBP + -0x18);
  extraout_ECX[0x25] = iVar2;
  extraout_ECX[0x24] = iVar2;
  return uVar1;
}



/* ==== FUN_00415a64 @ 00415a64 ==== 
 * signature: undefined FUN_00415a64(void)
 * body: 00415a64-00415a73
 */

void __fastcall FUN_00415a64(int param_1)

{
  FUN_004100ce(*(HWND *)(param_1 + 0x1c),0xe801,1);
  return;
}



/* ==== FUN_00415a74 @ 00415a74 ==== 
 * signature: undefined __thiscall FUN_00415a74(void * this, int param_1)
 * body: 00415a74-00415aa4
 */

void __thiscall FUN_00415a74(void *this,int param_1)

{
  FUN_00410a7d(this);
  if ((param_1 == 2) && (*(WPARAM *)((int)this + 0x90) != *(WPARAM *)((int)this + 0x94))) {
    FUN_00415aa5(this,*(WPARAM *)((int)this + 0x90));
  }
  return;
}



/* ==== FUN_00415aa5 @ 00415aa5 ==== 
 * signature: undefined __thiscall FUN_00415aa5(void * this, WPARAM param_1)
 * body: 00415aa5-00415abb
 */

void __thiscall FUN_00415aa5(void *this,WPARAM param_1)

{
  SendMessageA(*(HWND *)((int)this + 0x1c),0x362,param_1,0);
  return;
}



/* ==== FUN_00415abc @ 00415abc ==== 
 * signature: undefined __stdcall FUN_00415abc(void)
 * body: 00415abc-00415b44
 */

void FUN_00415abc(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  CWnd *pCVar4;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *puVar5;
  
  FUN_00403330();
  FUN_0040c5dc((void *)(unaff_EBP + -0x28),10);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  puVar5 = *(undefined4 **)(extraout_ECX + 0x70);
  while (puVar5 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar5;
    piVar2 = (int *)puVar5[2];
    iVar3 = (**(code **)(*piVar2 + 0xd8))();
    puVar5 = puVar1;
    if (iVar3 != 0) {
      CPtrList::AddTail((CPtrList *)(unaff_EBP + -0x28),piVar2);
    }
  }
  puVar5 = *(undefined4 **)(unaff_EBP + -0x24);
  while (puVar5 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar5;
    piVar2 = (int *)puVar5[2];
    puVar5 = puVar1;
    if (piVar2[0x1e] == 0) {
      (**(code **)(*piVar2 + 0x60))();
    }
    else {
      pCVar4 = FUN_0040ff35((int)piVar2);
      (**(code **)(*(int *)pCVar4 + 0x60))();
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040c63b();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_00415be7 @ 00415be7 ==== 
 * signature: undefined4 __stdcall FUN_00415be7(void)
 * body: 00415be7-00415cc7
 */

undefined4 FUN_00415be7(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  HWND hWnd;
  int unaff_EBP;
  
  FUN_00403330();
  iVar2 = FUN_0040df2e();
  if (iVar2 == 0) {
    FUN_0040e1c6((undefined4 *)(unaff_EBP + -0x10));
    puVar1 = *(undefined4 **)(unaff_EBP + 0xc);
    iVar2 = puVar1[2];
    hWnd = (HWND)puVar1[1];
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (((iVar2 == -0x208) && ((*(byte *)(puVar1 + 0x19) & 1) != 0)) ||
       ((iVar2 == -0x212 && ((*(byte *)(puVar1 + 0x2d) & 1) != 0)))) {
      uVar4 = GetDlgCtrlID(hWnd);
      hWnd = (HWND)(uVar4 & 0xffff);
    }
    if (hWnd != (HWND)0x0) {
      FUN_00411b48((UINT)hWnd,(LPSTR)(unaff_EBP + -0x110),0x100);
      FUN_00411b6f((int *)(unaff_EBP + -0x10),(uint *)(unaff_EBP + -0x110),1,'\n');
    }
    if (puVar1[2] == -0x208) {
      lstrcpynA((LPSTR)(puVar1 + 4),*(LPCSTR *)(unaff_EBP + -0x10),0x50);
    }
    else {
      FUN_0040e4eb((LPWSTR)(puVar1 + 4),*(LPCSTR *)(unaff_EBP + -0x10),0x50);
    }
    **(undefined4 **)(unaff_EBP + 0x10) = 0;
    SetWindowPos((HWND)*puVar1,(HWND)0x0,0,0,0,0,0x213);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0040e311((int *)(unaff_EBP + -0x10));
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_00415cc8 @ 00415cc8 ==== 
 * signature: undefined FUN_00415cc8(void)
 * body: 00415cc8-00415d28
 */

void FUN_00415cc8(undefined4 *param_1)

{
  SHORT SVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[1];
  uVar3 = 1;
  if (iVar2 == 0xe701) {
    iVar2 = 0x14;
  }
  else if (iVar2 == 0xe702) {
    iVar2 = 0x90;
  }
  else if (iVar2 == 0xe703) {
    iVar2 = 0x91;
  }
  else {
    if (iVar2 != 0xe706) {
      param_1[7] = 1;
      return;
    }
    iVar2 = 0x15;
    if (DAT_00426d14 == 0) {
      uVar3 = 0x8000;
    }
  }
  param_1 = (undefined4 *)*param_1;
  SVar1 = GetKeyState(iVar2);
  (*(code *)*param_1)((int)SVar1 & uVar3);
  return;
}



/* ==== FUN_00415d29 @ 00415d29 ==== 
 * signature: undefined __thiscall FUN_00415d29(void * this, int * param_1)
 * body: 00415d29-00415d57
 */

void __thiscall FUN_00415d29(void *this,int *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)FUN_00401f7c();
  if (pvVar1 == this) {
    (**(code **)(*param_1 + 4))(*(int *)((int)this + 0x50) != 0);
  }
  else {
    param_1[7] = 1;
  }
  return;
}



/* ==== CFrameWnd::OnUpdateFrameTitle @ 00415d58 ==== 
 * signature: void __thiscall OnUpdateFrameTitle(CFrameWnd * this, int param_1)
 * body: 00415d58-00415d9b
 * note: Library Function - Single Match  public: virtual void __thiscall CFrameWnd::OnUpdateFrameTitle(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CFrameWnd::OnUpdateFrameTitle(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFrameWnd::OnUpdateFrameTitle(CFrameWnd *this,int param_1)

{
  uint uVar1;
  int iVar2;
  LPCSTR pCVar3;
  
  uVar1 = FUN_00411317((int)this);
  if ((uVar1 & 0x8000) != 0) {
    if ((*(int **)(this + 0x68) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)(this + 0x68) + 0x70))(), iVar2 != 0)) {
      return;
    }
    iVar2 = (**(code **)(*(int *)this + 0xc4))();
    if ((param_1 == 0) || (iVar2 == 0)) {
      pCVar3 = (LPCSTR)0x0;
    }
    else {
      pCVar3 = *(LPCSTR *)(iVar2 + 0x1c);
    }
    FUN_00415d9c(this,pCVar3);
  }
  return;
}



/* ==== FUN_00415d9c @ 00415d9c ==== 
 * signature: undefined __thiscall FUN_00415d9c(void * this, LPCSTR param_1)
 * body: 00415d9c-00415e98
 */

void __thiscall FUN_00415d9c(void *this,LPCSTR param_1)

{
  uint uVar1;
  int iVar2;
  LPCSTR pCVar3;
  int iVar4;
  CHAR local_208 [516];
  
  uVar1 = FUN_00411317((int)this);
  if ((uVar1 & 0x4000) == 0) {
    lstrcpyA(local_208,*(LPCSTR *)((int)this + 0xac));
    if (param_1 != (LPCSTR)0x0) {
      lstrcatA(local_208," - ");
      lstrcatA(local_208,param_1);
      iVar4 = *(int *)((int)this + 0x40);
      if (0 < iVar4) {
        pCVar3 = ":%d";
        iVar2 = lstrlenA(local_208);
        wsprintfA(local_208 + iVar2,pCVar3,iVar4);
      }
    }
  }
  else {
    local_208[0] = '\0';
    if (param_1 != (LPCSTR)0x0) {
      lstrcpyA(local_208,param_1);
      iVar4 = *(int *)((int)this + 0x40);
      if (0 < iVar4) {
        pCVar3 = ":%d";
        iVar2 = lstrlenA(local_208);
        wsprintfA(local_208 + iVar2,pCVar3,iVar4);
      }
      lstrcatA(local_208," - ");
    }
    lstrcatA(local_208,*(LPCSTR *)((int)this + 0xac));
  }
  FUN_00412954(*(HWND *)((int)this + 0x1c),local_208);
  return;
}



/* ==== FUN_00415e99 @ 00415e99 ==== 
 * signature: undefined __thiscall FUN_00415e99(void * this, int param_1, int * param_2)
 * body: 00415e99-004160b3
 */

void __thiscall FUN_00415e99(void *this,int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  HWND pHVar8;
  HMENU pHVar9;
  HWND hWnd;
  HWND unaff_retaddr;
  uint uStack_c;
  
  iVar4 = (**(code **)(*(int *)this + 200))();
  if ((param_1 != 0) && (*(int **)(iVar4 + 0x68) != (int *)0x0)) {
    (**(code **)(**(int **)(iVar4 + 0x68) + 100))(0);
  }
  uStack_c = 0;
  puVar3 = *(undefined4 **)((int)this + 0x70);
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    piVar2 = (int *)puVar3[2];
    uVar5 = GetDlgCtrlID((HWND)piVar2[7]);
    uVar5 = uVar5 & 0xffff;
    puVar3 = puVar1;
    if ((0xe7ff < uVar5) && (uVar5 < 0xe820)) {
      uVar6 = 1 << ((byte)uVar5 & 0x1f);
      iVar7 = (**(code **)(*piVar2 + 0xd0))();
      if (iVar7 != 0) {
        uStack_c = uStack_c | uVar6;
      }
      iVar7 = (**(code **)(*piVar2 + 0xd8))();
      if ((iVar7 == 0) || (uVar5 != 0xe81f)) {
        FUN_004155e5(piVar2,param_2[2] & uVar6,1);
      }
    }
  }
  param_2[2] = uStack_c;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x9c) = 0;
    pHVar8 = GetDlgItem(*(HWND *)((int)this + 0x1c),0xea21);
    if (pHVar8 != (HWND)0x0) {
      hWnd = GetDlgItem(*(HWND *)((int)this + 0x1c),0xe900);
      if (hWnd != (HWND)0x0) {
        SetWindowLongA(hWnd,-0xc,0xea21);
      }
      SetWindowLongA(pHVar8,-0xc,0xe900);
    }
    if (param_2[1] != 0) {
      InvalidateRect(*(HWND *)((int)this + 0x1c),(RECT *)0x0,1);
      SetMenu(*(HWND *)((int)this + 0x1c),(HMENU)param_2[1]);
    }
    if (*(int **)(iVar4 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0x68) + 100))(1);
    }
    (**(code **)(*(int *)this + 0xd0))(1);
    if (*param_2 != 0xe900) {
      unaff_retaddr = GetDlgItem(*(HWND *)((int)this + 0x1c),*param_2);
    }
    ShowWindow(unaff_retaddr,5);
    *(int *)((int)this + 0x48) = param_2[5];
    FUN_0041495b(this,1);
  }
  else {
    *(int *)((int)this + 0x9c) = param_2[4];
    FUN_0041495b(this,0);
    pHVar8 = GetDlgItem(*(HWND *)((int)this + 0x1c),*param_2);
    ShowWindow(pHVar8,0);
    pHVar9 = GetMenu(*(HWND *)((int)this + 0x1c));
    param_2[1] = (int)pHVar9;
    if (pHVar9 != (HMENU)0x0) {
      InvalidateRect(*(HWND *)((int)this + 0x1c),(RECT *)0x0,1);
      SetMenu(*(HWND *)((int)this + 0x1c),(HMENU)0x0);
      *(uint *)((int)this + 0xb8) = *(uint *)((int)this + 0xb8) & 0xfffffffe;
    }
    param_2[5] = *(int *)((int)this + 0x48);
    *(undefined4 *)((int)this + 0x48) = 0;
    FUN_0041451f(this,(LPCSTR)0x7915);
    if (*param_2 != 0xe900) {
      pHVar8 = GetDlgItem(*(HWND *)((int)this + 0x1c),0xe900);
    }
    if (pHVar8 != (HWND)0x0) {
      SetWindowLongA(pHVar8,-0xc,0xea21);
    }
  }
  return;
}



/* ==== FUN_004160b4 @ 004160b4 ==== 
 * signature: undefined FUN_004160b4(void)
 * body: 004160b4-004160c7
 */

void __thiscall FUN_004160b4(int param_1,undefined4 param_2)

{
  *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 1;
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  return;
}



/* ==== FUN_004160c8 @ 004160c8 ==== 
 * signature: undefined __fastcall FUN_004160c8(int * param_1)
 * body: 004160c8-00416136
 */

void __fastcall FUN_004160c8(int *param_1)

{
  if ((*(byte *)(param_1 + 0x2e) & 1) != 0) {
    (**(code **)(*param_1 + 0xec))(param_1[0x2a]);
  }
  if ((*(byte *)(param_1 + 0x2e) & 2) != 0) {
    (**(code **)(*param_1 + 0xe8))(1);
  }
  if ((param_1[0x2e] & 8U) != 0) {
    (**(code **)(*param_1 + 0xd0))(param_1[0x2e] & 4);
    UpdateWindow((HWND)param_1[7]);
  }
  if (param_1[0x24] != param_1[0x25]) {
    FUN_00415aa5(param_1,param_1[0x24]);
  }
  param_1[0x2e] = 0;
  return;
}



/* ==== FUN_00416137 @ 00416137 ==== 
 * signature: undefined FUN_00416137(void)
 * body: 00416137-00416139
 */

undefined4 __fastcall FUN_00416137(undefined4 param_1)

{
  return param_1;
}



/* ==== FUN_0041613a @ 0041613a ==== 
 * signature: undefined __thiscall FUN_0041613a(void * this, int param_1)
 * body: 0041613a-00416226
 */

void __thiscall FUN_0041613a(void *this,int param_1)

{
  uint uVar1;
  tagRECT local_14;
  
  if (*(int *)((int)this + 0xb0) == 0) {
    *(undefined4 *)((int)this + 0xb0) = 1;
    if ((*(uint *)((int)this + 0xb8) & 4) != 0) {
      param_1 = 1;
    }
    *(uint *)((int)this + 0xb8) = *(uint *)((int)this + 0xb8) & 0xfffffff3;
    if ((param_1 != 0) && (*(int **)((int)this + 0x68) != (int *)0x0)) {
      (**(code **)(**(int **)((int)this + 0x68) + 0x58))();
    }
    uVar1 = FUN_00411317((int)this);
    if ((uVar1 & 0x2000) == 0) {
      FUN_0041039c(this,0,0xffff,0xe900,2,(LPRECT)((int)this + 0x58),(int *)0x0,1);
    }
    else {
      local_14.right = 0x7fff;
      local_14.bottom = 0x7fff;
      local_14.left = 0;
      local_14.top = 0;
      FUN_0041039c(this,0,0xffff,0xe900,1,&local_14,&local_14.left,0);
      FUN_0041039c(this,0,0xffff,0xe900,2,(LPRECT)((int)this + 0x58),&local_14.left,1);
      (**(code **)(*(int *)this + 0x68))(&local_14,0);
      FUN_004113a6(this,0,0,0,local_14.right - local_14.left,local_14.bottom - local_14.top,0x16);
    }
    *(undefined4 *)((int)this + 0xb0) = 0;
  }
  return;
}



/* ==== FUN_00416227 @ 00416227 ==== 
 * signature: undefined4 __thiscall FUN_00416227(void * this, int param_1, RECT * param_2)
 * body: 00416227-004162a0
 */

undefined4 __thiscall FUN_00416227(void *this,int param_1,RECT *param_2)

{
  BOOL BVar1;
  
  if (param_1 == 1) {
    FUN_0041039c(this,0,0xffff,0xe900,1,param_2,(int *)0x0,1);
  }
  else if ((param_1 != 2) && (param_1 == 3)) {
    if (param_2 == (RECT *)0x0) {
      if ((((*(int *)((int)this + 0x58) == 0) && (*(int *)((int)this + 0x60) == 0)) &&
          (*(int *)((int)this + 0x5c) == 0)) && (*(int *)((int)this + 100) == 0)) {
        return 0;
      }
      SetRectEmpty((LPRECT)((int)this + 0x58));
    }
    else {
      BVar1 = EqualRect((RECT *)((int)this + 0x58),param_2);
      if (BVar1 != 0) {
        return 0;
      }
      CopyRect((RECT *)((int)this + 0x58),param_2);
    }
  }
  return 1;
}



/* ==== FUN_004162a1 @ 004162a1 ==== 
 * signature: undefined __thiscall FUN_004162a1(void * this, int param_1)
 * body: 004162a1-004162bf
 */

void __thiscall FUN_004162a1(void *this,int param_1)

{
  FUN_0040e8d4(this);
  if (param_1 != 1) {
    (**(code **)(*(int *)this + 0xd0))(1);
  }
  return;
}



/* ==== FUN_004162d6 @ 004162d6 ==== 
 * signature: LRESULT __thiscall FUN_004162d6(void * this, int param_1, LRESULT param_2)
 * body: 004162d6-0041637d
 */

LRESULT __thiscall FUN_004162d6(void *this,int param_1,LRESULT param_2)

{
  SHORT SVar1;
  uint uVar2;
  HWND hWnd;
  HWND pHVar3;
  LRESULT LVar4;
  uint uVar5;
  
  SVar1 = GetKeyState(0x11);
  if (SVar1 < 0) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  SVar1 = GetKeyState(0x10);
  if (SVar1 < 0) {
    uVar2 = 4;
  }
  else {
    uVar2 = 0;
  }
  hWnd = GetFocus();
  pHVar3 = GetDesktopWindow();
  if (hWnd == (HWND)0x0) {
    param_2 = SendMessageA(*(HWND *)((int)this + 0x1c),0x20a,param_1 << 0x10 | uVar5 | uVar2,param_2
                          );
  }
  else {
    LVar4 = param_2;
    do {
      param_2 = LVar4;
      LVar4 = SendMessageA(hWnd,0x20a,param_1 << 0x10 | uVar5 | uVar2,param_2);
      hWnd = GetParent(hWnd);
      if (LVar4 != 0) {
        return LVar4;
      }
      if (hWnd == (HWND)0x0) {
        return 0;
      }
      param_2 = 0;
      LVar4 = 0;
    } while (hWnd != pHVar3);
  }
  return param_2;
}



/* ==== FUN_0041637e @ 0041637e ==== 
 * signature: undefined FUN_0041637e(void)
 * body: 0041637e-004163cd
 */

void __thiscall FUN_0041637e(CFrameWnd *param_1,int param_2)

{
  BOOL BVar1;
  
  if (param_2 == -1) {
    BVar1 = IsWindowVisible(*(HWND *)(param_1 + 0x1c));
    if (BVar1 == 0) {
      param_2 = 1;
    }
    else {
      BVar1 = IsIconic(*(HWND *)(param_1 + 0x1c));
      if (BVar1 != 0) {
        param_2 = 9;
      }
    }
  }
  CFrameWnd::BringToTop(param_1,param_2);
  if (param_2 != -1) {
    FUN_004113f5(param_1,param_2);
    CFrameWnd::BringToTop(param_1,param_2);
  }
  return;
}



/* ==== CFrameWnd::BringToTop @ 004163ce ==== 
 * signature: void __thiscall BringToTop(CFrameWnd * this, int param_1)
 * body: 004163ce-004163fc
 * note: Library Function - Single Match  protected: void __thiscall CFrameWnd::BringToTop(int)  Libraries: Visual Studio 1998 Release, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CFrameWnd::BringToTop(int)
   
   Libraries: Visual Studio 1998 Release, Visual Studio 2003 Release */

void __thiscall CFrameWnd::BringToTop(CFrameWnd *this,int param_1)

{
  HWND hWnd;
  
  if ((((param_1 != 0) && (param_1 != 6)) && (param_1 != 7)) && ((param_1 != 8 && (param_1 != 4))))
  {
    hWnd = GetLastActivePopup(*(HWND *)(this + 0x1c));
    BringWindowToTop(hWnd);
  }
  return;
}



/* ==== FUN_004163fd @ 004163fd ==== 
 * signature: CWnd * __fastcall FUN_004163fd(int param_1)
 * body: 004163fd-0041640d
 */

CWnd * __fastcall FUN_004163fd(int param_1)

{
  CWnd *pCVar1;
  
  pCVar1 = FUN_0040ff35(param_1);
  if (pCVar1 == (CWnd *)0x0) {
    pCVar1 = *(CWnd **)(param_1 + 0x6c);
  }
  return pCVar1;
}



/* ==== FUN_0041640e @ 0041640e ==== 
 * signature: int __fastcall FUN_0041640e(int * param_1)
 * body: 0041640e-00416437
 */

int __fastcall FUN_0041640e(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xd8))();
  if (iVar1 != 0) {
    return param_1[0x1e];
  }
  if ((param_1[0x1c] != 0) && (*(int *)(param_1[0x1c] + 0x78) != 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_00416438 @ 00416438 ==== 
 * signature: undefined FUN_00416438(void)
 * body: 00416438-00416441
 */

void FUN_00416438(void)

{
  FUN_00416442();
  FUN_00416443();
  return;
}



/* ==== FUN_00416442 @ 00416442 ==== 
 * signature: undefined __stdcall FUN_00416442(void)
 * body: 00416442-00416442
 */

void FUN_00416442(void)

{
  return;
}



/* ==== FUN_00416443 @ 00416443 ==== 
 * signature: undefined __stdcall FUN_00416443(void)
 * body: 00416443-0041644e
 */

void FUN_00416443(void)

{
  FUN_00402700(0x41644f);
  return;
}



/* ==== FUN_0041644f @ 0041644f ==== 
 * signature: undefined FUN_0041644f(void)
 * body: 0041644f-00416459
 */

void FUN_0041644f(void)

{
  FUN_004129ac((undefined4 *)&DAT_00426d54);
  return;
}



/* ==== FUN_0041645a @ 0041645a ==== 
 * signature: undefined __fastcall FUN_0041645a(undefined4 * param_1)
 * body: 0041645a-00416462
 */

void __fastcall FUN_0041645a(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0041aef4;
  return;
}



/* ==== FUN_00416463 @ 00416463 ==== 
 * signature: HLOCAL __thiscall FUN_00416463(void * this, byte param_1)
 * body: 00416463-0041647d
 */

HLOCAL __thiscall FUN_00416463(void *this,byte param_1)

{
  FUN_00417bde();
  if ((param_1 & 1) != 0) {
    FUN_00417059(this);
  }
  return this;
}



/* ==== FUN_0041647e @ 0041647e ==== 
 * signature: undefined4 * __stdcall FUN_0041647e(void)
 * body: 0041647e-00416567
 */

undefined4 * FUN_0041647e(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  HANDLE pvVar4;
  DWORD DVar5;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_0041684d();
  *extraout_ECX = &PTR_FUN_0041af04;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(unaff_EBP + 8) == 0) {
    extraout_ECX[0x1e] = 0;
  }
  else {
    pcVar1 = FUN_00403350(*(char **)(unaff_EBP + 8));
    extraout_ECX[0x1e] = pcVar1;
  }
  iVar2 = FUN_00416f09();
  iVar3 = FUN_00417415((void *)(iVar2 + 0x1070),FUN_00416796);
  *(undefined4 **)(iVar3 + 4) = extraout_ECX;
  pvVar4 = GetCurrentThread();
  extraout_ECX[10] = pvVar4;
  DVar5 = GetCurrentThreadId();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  extraout_ECX[0xb] = DVar5;
  *(undefined4 **)(iVar2 + 4) = extraout_ECX;
  extraout_ECX[0x1a] = 0;
  extraout_ECX[0x23] = 0;
  extraout_ECX[0x24] = 0;
  extraout_ECX[0x1f] = 0;
  extraout_ECX[0x22] = 0;
  extraout_ECX[0x2a] = 0;
  extraout_ECX[0x20] = 0;
  *(undefined2 *)((int)extraout_ECX + 0xb2) = 0;
  *(undefined2 *)(extraout_ECX + 0x2c) = 0;
  extraout_ECX[0x1c] = 0;
  extraout_ECX[0x2b] = 0;
  extraout_ECX[0x28] = 0;
  extraout_ECX[0x29] = 0;
  extraout_ECX[0x25] = 0;
  extraout_ECX[0x26] = 0;
  extraout_ECX[0x2d] = 0;
  extraout_ECX[0x2f] = 0;
  extraout_ECX[0x21] = 0;
  extraout_ECX[0x2e] = 0x200;
  return extraout_ECX;
}



/* ==== FUN_00416568 @ 00416568 ==== 
 * signature: undefined * __thiscall FUN_00416568(void * this, byte param_1)
 * body: 00416568-00416583
 */

undefined * __thiscall FUN_00416568(void *this,byte param_1)

{
  FUN_004165c8();
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_00416584 @ 00416584 ==== 
 * signature: undefined FUN_00416584(void)
 * body: 00416584-004165c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00416584(int param_1)

{
  if (DAT_00424eec != 0) {
    if (*(int *)(param_1 + 0x80) == 0) {
      *(int *)(param_1 + 0x80) = DAT_00424eec;
    }
    DAT_00424eec = 0;
  }
  if (*(int **)(param_1 + 0x80) == (int *)0x0) {
    _DAT_004211b8 = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x14))(0);
  }
  return 1;
}



/* ==== FUN_004165c4 @ 004165c4 ==== 
 * signature: undefined FUN_004165c4(void)
 * body: 004165c4-004165c7
 */

undefined4 FUN_004165c4(void)

{
  return 1;
}



/* ==== FUN_004165c8 @ 004165c8 ==== 
 * signature: undefined __stdcall FUN_004165c8(void)
 * body: 004165c8-004166fc
 */

void FUN_004165c8(void)

{
  int *piVar1;
  int iVar2;
  CWinThread *this;
  int unaff_EBP;
  
  FUN_00403330();
  *(CWinThread **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0041af04;
  piVar1 = *(int **)(this + 0x80);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  if (*(int **)(this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa8) + 0x14))(1);
  }
  iVar2 = FUN_00416f09();
  if (*(char *)(iVar2 + 0x14) == '\0') {
    if (DAT_00424ef0 != (int *)0x0) {
      (**(code **)(*DAT_00424ef0 + 4))(1);
      DAT_00424ef0 = (int *)0x0;
    }
    if (DAT_00424eec != (int *)0x0) {
      (**(code **)(*DAT_00424eec + 4))(1);
      DAT_00424eec = (int *)0x0;
    }
  }
  if (*(HGLOBAL *)(this + 0x94) != (HGLOBAL)0x0) {
    FUN_00412a3c(*(HGLOBAL *)(this + 0x94));
  }
  if (*(HGLOBAL *)(this + 0x98) != (HGLOBAL)0x0) {
    FUN_00412a3c(*(HGLOBAL *)(this + 0x98));
  }
  if (*(ATOM *)(this + 0xb0) != 0) {
    GlobalDeleteAtom(*(ATOM *)(this + 0xb0));
  }
  if (*(ATOM *)(this + 0xb2) != 0) {
    GlobalDeleteAtom(*(ATOM *)(this + 0xb2));
  }
  if (*(int **)(this + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xac) + 4))(1);
  }
  iVar2 = FUN_00416f09();
  if (*(int *)(iVar2 + 0x10) == *(int *)(this + 0x78)) {
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  if (*(CWinThread **)(iVar2 + 4) == this) {
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  FUN_004033a0(*(undefined **)(this + 0x78));
  FUN_004033a0(*(undefined **)(this + 0x7c));
  FUN_004033a0(*(undefined **)(this + 0x88));
  FUN_004033a0(*(undefined **)(this + 0x8c));
  FUN_004033a0(*(undefined **)(this + 0x90));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWinThread::~CWinThread(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004166fd @ 004166fd ==== 
 * signature: undefined __fastcall FUN_004166fd(void * param_1)
 * body: 004166fd-00416738
 */

void __fastcall FUN_004166fd(void *param_1)

{
  int iVar1;
  
  if (*(int **)((int)param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xa8) + 0x10))();
  }
  if (*(int *)((int)param_1 + 0xb4) != 0) {
    iVar1 = FUN_00416f09();
    FUN_00413f96(param_1,"Settings","PreviewPages",*(undefined4 *)(*(int *)(iVar1 + 4) + 0xb4));
  }
  return;
}



/* ==== FUN_00416739 @ 00416739 ==== 
 * signature: undefined4 __fastcall FUN_00416739(void * param_1)
 * body: 00416739-0041676e
 */

undefined4 __fastcall FUN_00416739(void *param_1)

{
  int iVar1;
  
  if ((*(int *)((int)param_1 + 0xac) == 0) || (*(int *)(*(int *)((int)param_1 + 0xac) + 0x10) != 5))
  {
    iVar1 = FUN_00416f09();
    if (*(char *)(iVar1 + 0x14) == '\0') {
      FUN_004166fd(param_1);
    }
  }
  if (*(code **)((int)param_1 + 0xbc) != (code *)0x0) {
    (**(code **)((int)param_1 + 0xbc))();
  }
  return *(undefined4 *)((int)param_1 + 0x38);
}



/* ==== FUN_0041676f @ 0041676f ==== 
 * signature: undefined FUN_0041676f(void)
 * body: 0041676f-00416774
 */

undefined ** FUN_0041676f(void)

{
  return &PTR_s_CWinApp_0041aed0;
}



/* ==== FUN_00416775 @ 00416775 ==== 
 * signature: undefined FUN_00416775(void)
 * body: 00416775-0041677e
 */

void FUN_00416775(void)

{
  FUN_0041677f();
  FUN_00416780();
  return;
}



/* ==== FUN_0041677f @ 0041677f ==== 
 * signature: undefined __stdcall FUN_0041677f(void)
 * body: 0041677f-0041677f
 */

void FUN_0041677f(void)

{
  return;
}



/* ==== FUN_00416780 @ 00416780 ==== 
 * signature: undefined __stdcall FUN_00416780(void)
 * body: 00416780-0041678b
 */

void FUN_00416780(void)

{
  FUN_00402700(0x41678c);
  return;
}



/* ==== FUN_0041678c @ 0041678c ==== 
 * signature: undefined FUN_0041678c(void)
 * body: 0041678c-00416795
 */

void FUN_0041678c(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&DAT_00424ee8);
  return;
}



/* ==== FUN_00416796 @ 00416796 ==== 
 * signature: undefined FUN_00416796(void)
 * body: 00416796-004167c9
 */

void FUN_00416796(void)

{
  HLOCAL pvVar1;
  int unaff_EBP;
  
  FUN_00403330();
  pvVar1 = FUN_0041703b(0x84);
  *(HLOCAL *)(unaff_EBP + -0x10) = pvVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (HLOCAL)0x0) {
    FUN_00416d80();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004167ca @ 004167ca ==== 
 * signature: undefined FUN_004167ca(void)
 * body: 004167ca-004167cf
 */

undefined ** FUN_004167ca(void)

{
  return &PTR_s_CDialog_0041b0a0;
}



/* ==== FUN_004167d0 @ 004167d0 ==== 
 * signature: undefined FUN_004167d0(void)
 * body: 004167d0-004167d5
 */

undefined ** FUN_004167d0(void)

{
  return &PTR_s_CStatic_0041b1c0;
}



/* ==== FUN_004167d6 @ 004167d6 ==== 
 * signature: undefined FUN_004167d6(void)
 * body: 004167d6-004167db
 */

undefined ** FUN_004167d6(void)

{
  return &PTR_s_CButton_0041b1d8;
}



/* ==== FUN_004167dc @ 004167dc ==== 
 * signature: undefined FUN_004167dc(void)
 * body: 004167dc-004167e1
 */

undefined ** FUN_004167dc(void)

{
  return &PTR_s_CComboBox_0041b208;
}



/* ==== FUN_00416816 @ 00416816 ==== 
 * signature: undefined FUN_00416816(void)
 * body: 00416816-0041681b
 */

undefined ** FUN_00416816(void)

{
  return &PTR_s_CStringList_00421308;
}



/* ==== thunk_FUN_00416821 @ 0041681c ==== 
 * signature: undefined thunk_FUN_00416821(void)
 * body: 0041681c-00416820
 * thunk to: FUN_00416821
 */

void thunk_FUN_00416821(void)

{
  FUN_00411572(&DAT_00424ef4,0x421308);
  return;
}



/* ==== FUN_00416821 @ 00416821 ==== 
 * signature: undefined FUN_00416821(void)
 * body: 00416821-00416830
 */

void FUN_00416821(void)

{
  FUN_00411572(&DAT_00424ef4,0x421308);
  return;
}



/* ==== CWinThread::`scalar_deleting_destructor' @ 00416831 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CWinThread * this, uint param_1)
 * body: 00416831-0041684c
 * note: Library Function - Single Match  public: virtual void * __thiscall CWinThread::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CWinThread::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __thiscall CWinThread::_scalar_deleting_destructor_(CWinThread *this,uint param_1)

{
  ~CWinThread(this);
  if ((param_1 & 1) != 0) {
    FUN_0040e1b5(this);
  }
  return this;
}



/* ==== FUN_0041684d @ 0041684d ==== 
 * signature: undefined4 * __stdcall FUN_0041684d(void)
 * body: 0041684d-00416889
 */

undefined4 * FUN_0041684d(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_0040dbd9(extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_FUN_0041b544;
  extraout_ECX[0x13] = 0;
  extraout_ECX[0x14] = 0;
  FUN_0041688a((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_0041688a @ 0041688a ==== 
 * signature: undefined __fastcall FUN_0041688a(int param_1)
 * body: 0041688a-004168bb
 */

void __fastcall FUN_0041688a(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  GetCursorPos((LPPOINT)(param_1 + 0x5c));
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x24) = 1;
  return;
}



/* ==== FUN_004168bc @ 004168bc ==== 
 * signature: undefined FUN_004168bc(void)
 * body: 004168bc-004168c1
 */

undefined ** FUN_004168bc(void)

{
  return &PTR_s_CWinThread_0041b518;
}



/* ==== FUN_004168c2 @ 004168c2 ==== 
 * signature: undefined FUN_004168c2(void)
 * body: 004168c2-004168f5
 */

void FUN_004168c2(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  FUN_00403330();
  puVar1 = FUN_0041703b(0x118);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00416b71(puVar1);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004168f6 @ 004168f6 ==== 
 * signature: undefined FUN_004168f6(void)
 * body: 004168f6-0041690a
 */

undefined4 * FUN_004168f6(void)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0041703b(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0041b5cc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_0041690b @ 0041690b ==== 
 * signature: undefined FUN_0041690b(void)
 * body: 0041690b-0041691f
 */

undefined4 * FUN_0041690b(void)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0041703b(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0041b5d4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_00416920 @ 00416920 ==== 
 * signature: HLOCAL __thiscall FUN_00416920(void * this, byte param_1)
 * body: 00416920-0041693a
 */

HLOCAL __thiscall FUN_00416920(void *this,byte param_1)

{
  FUN_0041789a();
  if ((param_1 & 1) != 0) {
    FUN_00417059(this);
  }
  return this;
}



/* ==== FUN_0041693b @ 0041693b ==== 
 * signature: HLOCAL __thiscall FUN_0041693b(void * this, byte param_1)
 * body: 0041693b-00416955
 */

HLOCAL __thiscall FUN_0041693b(void *this,byte param_1)

{
  FUN_004178e1();
  if ((param_1 & 1) != 0) {
    FUN_00417059(this);
  }
  return this;
}



/* ==== FUN_00416956 @ 00416956 ==== 
 * signature: undefined __stdcall FUN_00416956(void)
 * body: 00416956-00416a33
 */

void FUN_00416956(void)

{
  byte bVar1;
  LONG LVar2;
  uint uVar3;
  undefined1 *puVar4;
  int nWidth;
  int iVar5;
  int iVar6;
  undefined1 local_94 [132];
  int local_10;
  int local_c;
  byte *local_8;
  
  LVar2 = GetMenuCheckMarkDimensions();
  nWidth = (int)(short)LVar2;
  local_10 = (int)(short)((uint)LVar2 >> 0x10);
  if (0x20 < nWidth) {
    nWidth = 0x20;
  }
  iVar5 = nWidth + 0xf >> 4;
  iVar6 = (iVar5 * 0x10 + (nWidth + -4) / 2) - nWidth;
  if (0xc < iVar6) {
    iVar6 = 0xc;
  }
  if (0x20 < local_10) {
    local_10 = 0x20;
  }
  _memset(local_94,0xff,0x80);
  local_8 = &DAT_0041b6b0;
  local_c = 5;
  puVar4 = local_94 + (local_10 + -6 >> 1) * iVar5 * 2;
  do {
    bVar1 = *local_8;
    uVar3 = (uint)local_8 >> 0x10;
    local_8 = local_8 + 1;
    uVar3 = ~(CONCAT22((short)uVar3,(ushort)bVar1) << ((byte)iVar6 & 0x1f));
    puVar4[1] = (char)uVar3;
    *puVar4 = (char)(uVar3 >> 8);
    puVar4 = puVar4 + iVar5 * 2;
    local_c = local_c + -1;
  } while (local_c != 0);
  DAT_00426d08 = CreateBitmap(nWidth,local_10,1,1,local_94);
  if (DAT_00426d08 == (HBITMAP)0x0) {
    DAT_00426d08 = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7fe3);
  }
  return;
}



/* ==== FUN_00416a34 @ 00416a34 ==== 
 * signature: undefined FUN_00416a34(void)
 * body: 00416a34-00416a39
 */

undefined ** FUN_00416a34(void)

{
  return &PTR_s_CCmdTarget_0041b6b8;
}



/* ==== FUN_00416a6c @ 00416a6c ==== 
 * signature: undefined FUN_00416a6c(void)
 * body: 00416a6c-00416a71
 */

undefined ** FUN_00416a6c(void)

{
  return &PTR_DAT_0041ba78;
}



/* ==== FUN_00416a72 @ 00416a72 ==== 
 * signature: undefined FUN_00416a72(void)
 * body: 00416a72-00416aa2
 */

void FUN_00416a72(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  FUN_00403330();
  puVar1 = FUN_0041703b(0x10);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0041645a(puVar1);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_00416aa3 @ 00416aa3 ==== 
 * signature: undefined FUN_00416aa3(void)
 * body: 00416aa3-00416aa8
 */

undefined ** FUN_00416aa3(void)

{
  return &PTR_s_CResourceException_0041bbb0;
}



/* ==== FUN_00416aa9 @ 00416aa9 ==== 
 * signature: undefined FUN_00416aa9(void)
 * body: 00416aa9-00416ab2
 */

void FUN_00416aa9(void)

{
  FUN_00416ab3();
  FUN_00416ac5();
  return;
}



/* ==== FUN_00416ab3 @ 00416ab3 ==== 
 * signature: undefined __stdcall FUN_00416ab3(void)
 * body: 00416ab3-00416ac4
 */

void FUN_00416ab3(void)

{
  FUN_0040200e(&DAT_004268a0,0,0xf022);
  return;
}



/* ==== FUN_00416ac5 @ 00416ac5 ==== 
 * signature: undefined __stdcall FUN_00416ac5(void)
 * body: 00416ac5-00416ad0
 */

void FUN_00416ac5(void)

{
  FUN_00402700(0x416ad1);
  return;
}



/* ==== FUN_00416ad1 @ 00416ad1 ==== 
 * signature: undefined FUN_00416ad1(void)
 * body: 00416ad1-00416ada
 */

void FUN_00416ad1(void)

{
  FUN_00402267((undefined4 *)&DAT_004268a0);
  return;
}



/* ==== FUN_00416adb @ 00416adb ==== 
 * signature: undefined FUN_00416adb(void)
 * body: 00416adb-00416ae0
 */

undefined ** FUN_00416adb(void)

{
  return &PTR_s_CUserException_0041bbc8;
}



/* ==== FUN_00416ae1 @ 00416ae1 ==== 
 * signature: undefined FUN_00416ae1(void)
 * body: 00416ae1-00416aea
 */

void FUN_00416ae1(void)

{
  FUN_00416aeb();
  FUN_00416afd();
  return;
}



/* ==== FUN_00416aeb @ 00416aeb ==== 
 * signature: undefined __stdcall FUN_00416aeb(void)
 * body: 00416aeb-00416afc
 */

void FUN_00416aeb(void)

{
  FUN_00402038(&DAT_00426808,0,0xf024);
  return;
}



/* ==== FUN_00416afd @ 00416afd ==== 
 * signature: undefined __stdcall FUN_00416afd(void)
 * body: 00416afd-00416b08
 */

void FUN_00416afd(void)

{
  FUN_00402700(0x416b09);
  return;
}



/* ==== FUN_00416b09 @ 00416b09 ==== 
 * signature: undefined FUN_00416b09(void)
 * body: 00416b09-00416b12
 */

void FUN_00416b09(void)

{
  FUN_00402267((undefined4 *)&DAT_00426808);
  return;
}



/* ==== FUN_00416b45 @ 00416b45 ==== 
 * signature: undefined FUN_00416b45(void)
 * body: 00416b45-00416b4a
 */

undefined ** FUN_00416b45(void)

{
  return &PTR_DAT_0041bbe0;
}



/* ==== FUN_00416b4b @ 00416b4b ==== 
 * signature: undefined FUN_00416b4b(void)
 * body: 00416b4b-00416b50
 */

undefined ** FUN_00416b4b(void)

{
  return &PTR_s_CPaintDC_0041bc28;
}



/* ==== FUN_00416b6b @ 00416b6b ==== 
 * signature: undefined FUN_00416b6b(void)
 * body: 00416b6b-00416b70
 */

undefined ** FUN_00416b6b(void)

{
  return &PTR_s_CGdiObject_0041bc40;
}



/* ==== FUN_00416b71 @ 00416b71 ==== 
 * signature: undefined __fastcall FUN_00416b71(undefined4 * param_1)
 * body: 00416b71-00416b87
 */

void __fastcall FUN_00416b71(undefined4 *param_1)

{
  param_1[0x35] = 0xffffffff;
  param_1[0x41] = 0xffffffff;
  *param_1 = &PTR_FUN_0041bed4;
  return;
}



/* ==== FUN_00416b88 @ 00416b88 ==== 
 * signature: HLOCAL __thiscall FUN_00416b88(void * this, byte param_1)
 * body: 00416b88-00416ba2
 */

HLOCAL __thiscall FUN_00416b88(void *this,byte param_1)

{
  FUN_00416ba3();
  if ((param_1 & 1) != 0) {
    FUN_00417059(this);
  }
  return this;
}



/* ==== FUN_00416ba3 @ 00416ba3 ==== 
 * signature: undefined __stdcall FUN_00416ba3(void)
 * body: 00416ba3-00416c1c
 */

void FUN_00416ba3(void)

{
  int *piVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041bed4;
  piVar1 = (int *)extraout_ECX[0x33];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x60))();
    if ((int *)extraout_ECX[0x33] != (int *)0x0) {
      (**(code **)(*(int *)extraout_ECX[0x33] + 4))(1);
    }
  }
  if ((HHOOK)extraout_ECX[0xc] != (HHOOK)0x0) {
    UnhookWindowsHookEx((HHOOK)extraout_ECX[0xc]);
  }
  if ((HHOOK)extraout_ECX[0xb] != (HHOOK)0x0) {
    UnhookWindowsHookEx((HHOOK)extraout_ECX[0xb]);
  }
  if ((undefined *)extraout_ECX[3] != (undefined *)0x0) {
    FUN_004033a0((undefined *)extraout_ECX[3]);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041aefc;
  return;
}



/* ==== FUN_00416c1d @ 00416c1d ==== 
 * signature: undefined __stdcall FUN_00416c1d(void)
 * body: 00416c1d-00416c2c
 */

void FUN_00416c1d(void)

{
  FUN_00417415(&DAT_00426938,FUN_004168c2);
  return;
}



/* ==== FUN_00416c2d @ 00416c2d ==== 
 * signature: undefined FUN_00416c2d(void)
 * body: 00416c2d-00416c36
 */

void FUN_00416c2d(void)

{
  FUN_00416c37();
  FUN_00416c38();
  return;
}



/* ==== FUN_00416c37 @ 00416c37 ==== 
 * signature: undefined __stdcall FUN_00416c37(void)
 * body: 00416c37-00416c37
 */

void FUN_00416c37(void)

{
  return;
}



/* ==== FUN_00416c38 @ 00416c38 ==== 
 * signature: undefined __stdcall FUN_00416c38(void)
 * body: 00416c38-00416c43
 */

void FUN_00416c38(void)

{
  FUN_00402700(0x416c44);
  return;
}



/* ==== FUN_00416c44 @ 00416c44 ==== 
 * signature: undefined FUN_00416c44(void)
 * body: 00416c44-00416c4d
 */

void FUN_00416c44(void)

{
  thunk_FUN_0041748c((int *)&DAT_00426938);
  return;
}



/* ==== thunk_FUN_0041748c @ 00416c4e ==== 
 * signature: undefined __fastcall thunk_FUN_0041748c(int * param_1)
 * body: 00416c4e-00416c52
 * thunk to: FUN_0041748c
 */

void __fastcall thunk_FUN_0041748c(int *param_1)

{
  if ((*param_1 != 0) && (DAT_00426940 != (void *)0x0)) {
    FUN_004171c1(DAT_00426940,*param_1);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_00416c53 @ 00416c53 ==== 
 * signature: undefined __thiscall FUN_00416c53(void * this, undefined1 param_1)
 * body: 00416c53-00416cb6
 */

void __thiscall FUN_00416c53(void *this,undefined1 param_1)

{
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x103c) = 0;
  *(undefined4 *)((int)this + 0x1040) = 0;
  *(undefined4 *)((int)this + 0x104c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1050) = 0;
  *(undefined4 *)((int)this + 0x1064) = 0;
  *(undefined4 *)((int)this + 0x1068) = 0;
  *(undefined ***)this = &PTR_FUN_0041bedc;
  *(undefined4 *)((int)this + 0x28) = 0x1c;
  *(undefined4 *)((int)this + 0x20) = 0x14;
  *(undefined2 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x14) = param_1;
  *(undefined4 *)((int)this + 0x30) = 1;
  *(undefined4 *)((int)this + 0x1040) = 0x18;
  return;
}



/* ==== FUN_00416cb7 @ 00416cb7 ==== 
 * signature: HLOCAL __thiscall FUN_00416cb7(void * this, byte param_1)
 * body: 00416cb7-00416cd1
 */

HLOCAL __thiscall FUN_00416cb7(void *this,byte param_1)

{
  FUN_00416cd2();
  if ((param_1 & 1) != 0) {
    FUN_00417059(this);
  }
  return this;
}



/* ==== FUN_00416cd2 @ 00416cd2 ==== 
 * signature: undefined __stdcall FUN_00416cd2(void)
 * body: 00416cd2-00416d7f
 */

void FUN_00416cd2(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x18) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041bedc;
  puVar1 = (undefined4 *)extraout_ECX[0x411];
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  if (extraout_ECX[0x41b] != 0) {
    iVar2 = -(uint)(*(int *)(extraout_ECX[0x41b] + 0xc) != 0);
    *(int *)(unaff_EBP + -0x14) = iVar2;
    if (iVar2 != 0) {
      do {
        FUN_0040c924((void *)extraout_ECX[0x41b],(int *)(unaff_EBP + -0x14),
                     (int *)(unaff_EBP + -0x1c),(int *)(unaff_EBP + -0x10));
        if (*(undefined4 **)(unaff_EBP + -0x10) != extraout_ECX + 0x412) {
          FUN_0040e1b5(*(undefined **)(unaff_EBP + -0x10));
        }
      } while (*(int *)(unaff_EBP + -0x14) != 0);
    }
    if ((int *)extraout_ECX[0x41b] != (int *)0x0) {
      (**(code **)(*(int *)extraout_ECX[0x41b] + 4))(1);
    }
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0041748c(extraout_ECX + 0x41c);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041aefc;
  return;
}



/* ==== FUN_00416d80 @ 00416d80 ==== 
 * signature: undefined4 * __stdcall FUN_00416d80(void)
 * body: 00416d80-00416dea
 */

undefined4 * FUN_00416d80(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041aefc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  CMap<>(extraout_ECX + 0xc,10);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  CMap<>(extraout_ECX + 0x13,10);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0040c5dc(extraout_ECX + 0x1a,10);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041bee4;
  extraout_ECX[3] = 0x54;
  extraout_ECX[10] = FUN_0040e15d;
  return extraout_ECX;
}



/* ==== FUN_00416deb @ 00416deb ==== 
 * signature: HLOCAL __thiscall FUN_00416deb(void * this, byte param_1)
 * body: 00416deb-00416e05
 */

HLOCAL __thiscall FUN_00416deb(void *this,byte param_1)

{
  FUN_00416e06();
  if ((param_1 & 1) != 0) {
    FUN_00417059(this);
  }
  return this;
}



/* ==== FUN_00416e06 @ 00416e06 ==== 
 * signature: undefined __stdcall FUN_00416e06(void)
 * body: 00416e06-00416ee2
 */

void FUN_00416e06(void)

{
  undefined *puVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041bee4;
  puVar1 = (undefined *)extraout_ECX[5];
  *(undefined4 *)(unaff_EBP + -4) = 3;
  if (puVar1 != (undefined *)0x0) {
    FUN_004021b6();
    FUN_0040e1b5(puVar1);
  }
  puVar1 = (undefined *)extraout_ECX[6];
  if (puVar1 != (undefined *)0x0) {
    FUN_004021b6();
    FUN_0040e1b5(puVar1);
  }
  puVar1 = (undefined *)extraout_ECX[7];
  if (puVar1 != (undefined *)0x0) {
    FUN_004021b6();
    FUN_0040e1b5(puVar1);
  }
  puVar1 = (undefined *)extraout_ECX[8];
  if (puVar1 != (undefined *)0x0) {
    FUN_004021b6();
    FUN_0040e1b5(puVar1);
  }
  puVar1 = (undefined *)extraout_ECX[9];
  if (puVar1 != (undefined *)0x0) {
    FUN_004021b6();
    FUN_0040e1b5(puVar1);
  }
  if (extraout_ECX[0x1d] != 0) {
    do {
      puVar1 = (undefined *)FUN_0040c705(extraout_ECX + 0x1a);
      FUN_0040e1b5(puVar1);
    } while (extraout_ECX[0x1d] != 0);
  }
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0040c63b();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0040c797();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0040c797();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041aefc;
  return;
}



/* ==== FUN_00416ee3 @ 00416ee3 ==== 
 * signature: undefined FUN_00416ee3(void)
 * body: 00416ee3-00416eec
 */

void FUN_00416ee3(void)

{
  FUN_00416eed();
  FUN_00416eee();
  return;
}



/* ==== FUN_00416eed @ 00416eed ==== 
 * signature: undefined __stdcall FUN_00416eed(void)
 * body: 00416eed-00416eed
 */

void FUN_00416eed(void)

{
  return;
}



/* ==== FUN_00416eee @ 00416eee ==== 
 * signature: undefined __stdcall FUN_00416eee(void)
 * body: 00416eee-00416ef9
 */

void FUN_00416eee(void)

{
  FUN_00402700(0x416efa);
  return;
}



/* ==== FUN_00416efa @ 00416efa ==== 
 * signature: undefined FUN_00416efa(void)
 * body: 00416efa-00416f08
 */

void FUN_00416efa(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&DAT_0042693c);
  return;
}



/* ==== FUN_00416f09 @ 00416f09 ==== 
 * signature: undefined __stdcall FUN_00416f09(void)
 * body: 00416f09-00416f2e
 */

void FUN_00416f09(void)

{
  int iVar1;
  
  iVar1 = FUN_00417415(&DAT_00426938,FUN_004168c2);
  if (*(int *)(iVar1 + 4) == 0) {
    FUN_004174aa();
  }
  return;
}



/* ==== AfxGetModuleThreadState @ 00416f2f ==== 
 * signature: AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
 * body: 00416f2f-00416f45
 * note: Library Function - Single Match  class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 2003 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  iVar1 = FUN_00416f09();
  pAVar2 = (AFX_MODULE_THREAD_STATE *)FUN_00417415((void *)(iVar1 + 0x1070),FUN_00416796);
  return pAVar2;
}



/* ==== CTypeLibCache::Unlock @ 00416f46 ==== 
 * signature: void __thiscall Unlock(CTypeLibCache * this)
 * body: 00416f46-00416f7a
 * note: Library Function - Single Match  public: void __thiscall CTypeLibCache::Unlock(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
 */

/* Library Function - Single Match
    public: void __thiscall CTypeLibCache::Unlock(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void __thiscall CTypeLibCache::Unlock(CTypeLibCache *this)

{
  int *piVar1;
  LONG LVar2;
  
  LVar2 = InterlockedDecrement((LONG *)(this + 0x20));
  if (LVar2 == 0) {
    piVar1 = *(int **)(this + 0x1c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(this + 0x1c) = 0;
    }
    piVar1 = *(int **)(this + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(this + 8) = 0;
    }
  }
  return;
}



/* ==== FUN_00416f7b @ 00416f7b ==== 
 * signature: undefined FUN_00416f7b(void)
 * body: 00416f7b-00416fbc
 */

undefined4 * FUN_00416f7b(void)

{
  undefined4 *this;
  undefined4 *puVar1;
  int unaff_EBP;
  
  FUN_00403330();
  this = FUN_0041703b(0x1074);
  *(undefined4 **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  puVar1 = (undefined4 *)0x0;
  if (this != (undefined4 *)0x0) {
    FUN_00416c53(this,1);
    *this = &PTR_FUN_0041beec;
    puVar1 = this;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_00416fbd @ 00416fbd ==== 
 * signature: HLOCAL __thiscall FUN_00416fbd(void * this, byte param_1)
 * body: 00416fbd-00416fd7
 */

HLOCAL __thiscall FUN_00416fbd(void *this,byte param_1)

{
  thunk_FUN_00416cd2();
  if ((param_1 & 1) != 0) {
    FUN_00417059(this);
  }
  return this;
}



/* ==== thunk_FUN_00416cd2 @ 00416fd8 ==== 
 * signature: undefined __stdcall thunk_FUN_00416cd2(void)
 * body: 00416fd8-00416fdc
 * thunk to: FUN_00416cd2
 */

void thunk_FUN_00416cd2(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x18) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041bedc;
  puVar1 = (undefined4 *)extraout_ECX[0x411];
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  if (extraout_ECX[0x41b] != 0) {
    iVar2 = -(uint)(*(int *)(extraout_ECX[0x41b] + 0xc) != 0);
    *(int *)(unaff_EBP + -0x14) = iVar2;
    if (iVar2 != 0) {
      do {
        FUN_0040c924((void *)extraout_ECX[0x41b],(int *)(unaff_EBP + -0x14),
                     (int *)(unaff_EBP + -0x1c),(int *)(unaff_EBP + -0x10));
        if (*(undefined4 **)(unaff_EBP + -0x10) != extraout_ECX + 0x412) {
          FUN_0040e1b5(*(undefined **)(unaff_EBP + -0x10));
        }
      } while (*(int *)(unaff_EBP + -0x14) != 0);
    }
    if ((int *)extraout_ECX[0x41b] != (int *)0x0) {
      (**(code **)(*(int *)extraout_ECX[0x41b] + 4))(1);
    }
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0041748c(extraout_ECX + 0x41c);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041aefc;
  return;
}



/* ==== FUN_00416fdd @ 00416fdd ==== 
 * signature: undefined __thiscall FUN_00416fdd(void * this, int param_1)
 * body: 00416fdd-00416fef
 */

void __thiscall FUN_00416fdd(void *this,int param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + param_1) = *(undefined4 *)this;
  *(int *)this = param_1;
  return;
}



/* ==== FUN_00416ff0 @ 00416ff0 ==== 
 * signature: undefined4 __thiscall FUN_00416ff0(void * this, int param_1)
 * body: 00416ff0-0041703a
 */

undefined4 __thiscall FUN_00416ff0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar2 == param_1) {
    *(undefined4 *)this = *(undefined4 *)(*(int *)((int)this + 4) + param_1);
  }
  else {
    if (iVar2 == 0) {
      return 0;
    }
    do {
      iVar1 = *(int *)(iVar2 + *(int *)((int)this + 4));
      if (iVar1 == param_1) break;
      iVar2 = iVar1;
    } while (iVar1 != 0);
    if (iVar2 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar2 + *(int *)((int)this + 4)) =
         *(undefined4 *)(param_1 + *(int *)((int)this + 4));
  }
  return 1;
}



/* ==== FUN_0041703b @ 0041703b ==== 
 * signature: HLOCAL __stdcall FUN_0041703b(SIZE_T param_1)
 * body: 0041703b-00417058
 */

HLOCAL FUN_0041703b(SIZE_T param_1)

{
  HLOCAL pvVar1;
  
  pvVar1 = LocalAlloc(0x40,param_1);
  if (pvVar1 == (HLOCAL)0x0) {
    FUN_0040c3a1();
  }
  return pvVar1;
}



/* ==== FUN_00417059 @ 00417059 ==== 
 * signature: undefined __stdcall FUN_00417059(HLOCAL param_1)
 * body: 00417059-0041706c
 */

void FUN_00417059(HLOCAL param_1)

{
  if (param_1 != (HLOCAL)0x0) {
    LocalFree(param_1);
  }
  return;
}



/* ==== FUN_0041706d @ 0041706d ==== 
 * signature: DWORD * __fastcall FUN_0041706d(DWORD * param_1)
 * body: 0041706d-004170ae
 */

DWORD * __fastcall FUN_0041706d(DWORD *param_1)

{
  DWORD DVar1;
  
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[6] = 4;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  DVar1 = TlsAlloc();
  *param_1 = DVar1;
  if (DVar1 == 0xffffffff) {
    FUN_0040c3a1();
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  return param_1;
}



/* ==== FUN_004170af @ 004170af ==== 
 * signature: int __fastcall FUN_004170af(int param_1)
 * body: 004170af-004171c0
 */

int __fastcall FUN_004170af(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar1;
  byte *pbVar2;
  HGLOBAL pvVar3;
  HGLOBAL hMem;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x1c);
  EnterCriticalSection(lpCriticalSection);
  iVar5 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(param_1 + 8);
  if ((iVar5 <= iVar6) || ((*(byte *)(*(int *)(param_1 + 0x10) + iVar6 * 8) & 1) != 0)) {
    iVar6 = 1;
    if (1 < iVar5) {
      pbVar2 = *(byte **)(param_1 + 0x10);
      do {
        pbVar2 = pbVar2 + 8;
        if ((*pbVar2 & 1) == 0) break;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar5);
      if (iVar6 < iVar5) goto LAB_00417193;
    }
    iVar5 = iVar5 + 0x20;
    if (*(LPCVOID *)(param_1 + 0x10) == (LPCVOID)0x0) {
      pvVar3 = GlobalAlloc(0x2002,iVar5 * 8);
    }
    else {
      pvVar3 = GlobalHandle(*(LPCVOID *)(param_1 + 0x10));
      GlobalUnlock(pvVar3);
      pvVar3 = GlobalReAlloc(pvVar3,iVar5 * 8,0x2002);
    }
    if (pvVar3 == (HGLOBAL)0x0) {
      hMem = GlobalHandle(*(LPCVOID *)(param_1 + 0x10));
      GlobalLock(hMem);
      LeaveCriticalSection(lpCriticalSection);
      FUN_0040c3a1();
    }
    pvVar4 = GlobalLock(pvVar3);
    _memset((void *)((int)pvVar4 + *(int *)(param_1 + 4) * 8),0,
            (*(int *)(param_1 + 4) * 0x1fffffff + iVar5) * 8);
    *(int *)(param_1 + 4) = iVar5;
    *(LPVOID *)(param_1 + 0x10) = pvVar4;
  }
LAB_00417193:
  if (*(int *)(param_1 + 0xc) <= iVar6) {
    *(int *)(param_1 + 0xc) = iVar6 + 1;
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x10) + iVar6 * 8);
  *puVar1 = *puVar1 | 1;
  *(int *)(param_1 + 8) = iVar6 + 1;
  LeaveCriticalSection(lpCriticalSection);
  return iVar6;
}



/* ==== FUN_004171c1 @ 004171c1 ==== 
 * signature: undefined __thiscall FUN_004171c1(void * this, int param_1)
 * body: 004171c1-0041721d
 */

void __thiscall FUN_004171c1(void *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  for (iVar2 = *(int *)((int)this + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    if (param_1 < *(int *)(iVar2 + 8)) {
      puVar3 = *(undefined4 **)(*(int *)(iVar2 + 0xc) + param_1 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      *(undefined4 *)(*(int *)(iVar2 + 0xc) + param_1 * 4) = 0;
    }
  }
  puVar1 = (uint *)(*(int *)((int)this + 0x10) + param_1 * 8);
  *puVar1 = *puVar1 & 0xfffffffe;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}



/* ==== FUN_0041721e @ 0041721e ==== 
 * signature: undefined __thiscall FUN_0041721e(void * this, int param_1, int param_2)
 * body: 0041721e-00417300
 */

void __thiscall FUN_0041721e(void *this,int param_1,int param_2)

{
  undefined4 *lpTlsValue;
  HLOCAL pvVar1;
  
  lpTlsValue = TlsGetValue(*(DWORD *)this);
  if (lpTlsValue == (undefined4 *)0x0) {
LAB_0041724c:
    lpTlsValue = FUN_0041703b(0x10);
    if (lpTlsValue == (undefined4 *)0x0) {
      lpTlsValue = (undefined4 *)0x0;
    }
    else {
      *lpTlsValue = &PTR_FUN_0041bef4;
    }
    lpTlsValue[2] = 0;
    lpTlsValue[3] = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
    FUN_00416fdd((void *)((int)this + 0x14),(int)lpTlsValue);
    LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  }
  else {
    if ((param_1 < (int)lpTlsValue[2]) || (param_2 == 0)) goto LAB_004172ee;
    if (lpTlsValue == (undefined4 *)0x0) goto LAB_0041724c;
  }
  if ((HLOCAL)lpTlsValue[3] == (HLOCAL)0x0) {
    pvVar1 = LocalAlloc(0,*(int *)((int)this + 0xc) << 2);
  }
  else {
    pvVar1 = LocalReAlloc((HLOCAL)lpTlsValue[3],*(int *)((int)this + 0xc) << 2,2);
  }
  lpTlsValue[3] = pvVar1;
  if (pvVar1 == (HLOCAL)0x0) {
    FUN_0040c3a1();
  }
  _memset((void *)(lpTlsValue[3] + lpTlsValue[2] * 4),0,
          (lpTlsValue[2] * 0x3fffffff + *(int *)((int)this + 0xc)) * 4);
  lpTlsValue[2] = *(undefined4 *)((int)this + 0xc);
  TlsSetValue(*(DWORD *)this,lpTlsValue);
LAB_004172ee:
  *(int *)(lpTlsValue[3] + param_1 * 4) = param_2;
  return;
}



/* ==== FUN_00417301 @ 00417301 ==== 
 * signature: undefined4 * __thiscall FUN_00417301(void * this, byte param_1)
 * body: 00417301-0041731b
 */

undefined4 * __thiscall FUN_00417301(void *this,byte param_1)

{
  FUN_0041731c(this);
  if ((param_1 & 1) != 0) {
    FUN_00417059(this);
  }
  return this;
}



/* ==== FUN_0041731c @ 0041731c ==== 
 * signature: undefined __fastcall FUN_0041731c(undefined4 * param_1)
 * body: 0041731c-00417322
 */

void __fastcall FUN_0041731c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0041aefc;
  return;
}



/* ==== FUN_00417323 @ 00417323 ==== 
 * signature: undefined __thiscall FUN_00417323(void * this, undefined4 * param_1, int param_2)
 * body: 00417323-004173bb
 */

void __thiscall FUN_00417323(void *this,undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = 1;
  bVar2 = true;
  if (1 < (int)param_1[2]) {
    do {
      if ((param_2 == 0) || (*(int *)(*(int *)((int)this + 0x10) + 4 + iVar3 * 8) == param_2)) {
        puVar1 = *(undefined4 **)(param_1[3] + iVar3 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        *(undefined4 *)(param_1[3] + iVar3 * 4) = 0;
      }
      else if (*(int *)(param_1[3] + iVar3 * 4) != 0) {
        bVar2 = false;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[2]);
  }
  if (bVar2) {
    EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
    FUN_00416ff0((void *)((int)this + 0x14),(int)param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
    LocalFree((HLOCAL)param_1[3]);
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)(1);
    }
    TlsSetValue(*(DWORD *)this,(LPVOID)0x0);
  }
  return;
}



/* ==== FUN_004173bc @ 004173bc ==== 
 * signature: undefined __thiscall FUN_004173bc(void * this, int param_1, int param_2)
 * body: 004173bc-00417414
 */

void __thiscall FUN_004173bc(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  if (param_2 == 0) {
    puVar2 = TlsGetValue(*(DWORD *)this);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00417323(this,puVar2,param_1);
    }
  }
  else {
    puVar2 = *(undefined4 **)((int)this + 0x14);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)puVar2[1];
      FUN_00417323(this,puVar2,param_1);
      puVar2 = puVar1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}



/* ==== FUN_00417415 @ 00417415 ==== 
 * signature: int __thiscall FUN_00417415(void * this, undefined * param_1)
 * body: 00417415-0041748b
 */

/* WARNING: Removing unreachable block (ram,0x0041743c) */

int __thiscall FUN_00417415(void *this,undefined *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  if (*(int *)this == 0) {
    if (DAT_00426940 == (DWORD *)0x0) {
      DAT_00426940 = FUN_0041706d((DWORD *)&DAT_00426948);
    }
    iVar1 = FUN_004170af((int)DAT_00426940);
    *(int *)this = iVar1;
  }
  iVar1 = *(int *)this;
  pvVar2 = TlsGetValue(*DAT_00426940);
  if ((pvVar2 == (LPVOID)0x0) || (*(int *)((int)pvVar2 + 8) <= iVar1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)((int)pvVar2 + 0xc) + iVar1 * 4);
  }
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_1)();
    FUN_0041721e(DAT_00426940,*(int *)this,iVar1);
  }
  return iVar1;
}



/* ==== FUN_0041748c @ 0041748c ==== 
 * signature: undefined __fastcall FUN_0041748c(int * param_1)
 * body: 0041748c-004174a9
 */

void __fastcall FUN_0041748c(int *param_1)

{
  if ((*param_1 != 0) && (DAT_00426940 != (void *)0x0)) {
    FUN_004171c1(DAT_00426940,*param_1);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_004174aa @ 004174aa ==== 
 * signature: int __stdcall FUN_004174aa(void)
 * body: 004174aa-004174dd
 */

int FUN_004174aa(void)

{
  int iVar1;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  *(int **)(unaff_EBP + -0x14) = extraout_ECX;
  if (*extraout_ECX == 0) {
    FUN_004176f2(0x10);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (*extraout_ECX == 0) {
      iVar1 = (**(code **)(unaff_EBP + 8))();
      *extraout_ECX = iVar1;
      iVar1 = FUN_004174f7();
      return iVar1;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00417762(0x10);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *extraout_ECX;
}



/* ==== Catch@004174de @ 004174de ==== 
 * signature: undefined * __stdcall Catch@004174de(void)
 * body: 004174de-004174f3
 */

undefined * Catch_004174de(void)

{
  FUN_00417762(0x10);
  FUN_00403b20(0,0);
  return &DAT_004174f4;
}



/* ==== FUN_004174f7 @ 004174f7 ==== 
 * signature: undefined4 __stdcall FUN_004174f7(void)
 * body: 004174f7-00417514
 */

undefined4 FUN_004174f7(void)

{
  int unaff_EBP;
  undefined4 *unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00417762(0x10);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *unaff_ESI;
}



/* ==== CProcessLocalObject::~CProcessLocalObject @ 00417515 ==== 
 * signature: void __thiscall ~CProcessLocalObject(CProcessLocalObject * this)
 * body: 00417515-00417539
 * note: Library Function - Single Match  public: __thiscall CProcessLocalObject::~CProcessLocalObject(void)  Library: Visual Studio 2012 Release
 */

/* Library Function - Single Match
    public: __thiscall CProcessLocalObject::~CProcessLocalObject(void)
   
   Library: Visual Studio 2012 Release */

void __thiscall CProcessLocalObject::~CProcessLocalObject(CProcessLocalObject *this)

{
  if (*(int *)this != 0) {
    if (*(undefined4 **)this != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)this)(1);
    }
  }
  return;
}



/* ==== FUN_0041753a @ 0041753a ==== 
 * signature: undefined __stdcall FUN_0041753a(int param_1, int param_2)
 * body: 0041753a-00417553
 */

void FUN_0041753a(int param_1,int param_2)

{
  if (DAT_00426940 != (void *)0x0) {
    FUN_004173bc(DAT_00426940,param_1,param_2);
  }
  return;
}



/* ==== FUN_00417554 @ 00417554 ==== 
 * signature: HKEY __fastcall FUN_00417554(int param_1)
 * body: 00417554-004175e7
 */

HKEY __fastcall FUN_00417554(int param_1)

{
  LSTATUS LVar1;
  DWORD local_14;
  HKEY local_10;
  HKEY local_c;
  HKEY local_8;
  
  local_10 = (HKEY)0x0;
  local_8 = (HKEY)0x0;
  local_c = (HKEY)0x0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,"Software",0,0x2001f,&local_8);
  if (LVar1 == 0) {
    LVar1 = RegCreateKeyExA(local_8,*(LPCSTR *)(param_1 + 0x7c),0,(LPSTR)0x0,0,0x2001f,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_c,&local_14);
    if (LVar1 == 0) {
      RegCreateKeyExA(local_c,*(LPCSTR *)(param_1 + 0x90),0,(LPSTR)0x0,0,0x2001f,
                      (LPSECURITY_ATTRIBUTES)0x0,&local_10,&local_14);
    }
  }
  if (local_8 != (HKEY)0x0) {
    RegCloseKey(local_8);
  }
  if (local_c != (HKEY)0x0) {
    RegCloseKey(local_c);
  }
  return local_10;
}



/* ==== GetSectionKey @ 004175e8 ==== 
 * signature: HKEY __thiscall GetSectionKey(void * this, LPCSTR param_1)
 * body: 004175e8-0041762d
 * note: Library Function - Multiple Matches With Same Base Name  public: struct HKEY__ * __thiscall CWinApp::GetSectionKey(char const *)  public: struct HKEY__ * __thiscall CWinApp::GetSectionKey(wchar_t const *)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: struct HKEY__ * __thiscall CWinApp::GetSectionKey(char const *)
    public: struct HKEY__ * __thiscall CWinApp::GetSectionKey(wchar_t const *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release */

HKEY __thiscall GetSectionKey(void *this,LPCSTR param_1)

{
  HKEY hKey;
  void *local_c;
  HKEY local_8;
  
  local_8 = (HKEY)0x0;
  local_c = this;
  hKey = FUN_00417554((int)this);
  if (hKey == (HKEY)0x0) {
    local_8 = (HKEY)0x0;
  }
  else {
    RegCreateKeyExA(hKey,param_1,0,(LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_8,
                    (LPDWORD)&local_c);
    RegCloseKey(hKey);
  }
  return local_8;
}



/* ==== FUN_0041762e @ 0041762e ==== 
 * signature: undefined FUN_0041762e(void)
 * body: 0041762e-00417633
 */

undefined ** FUN_0041762e(void)

{
  return &PTR_s_CException_0041bf38;
}



/* ==== FUN_00417634 @ 00417634 ==== 
 * signature: undefined FUN_00417634(void)
 * body: 00417634-00417639
 */

undefined ** FUN_00417634(void)

{
  return &PTR_s_CMemoryException_0041bf50;
}



/* ==== FUN_0041763a @ 0041763a ==== 
 * signature: undefined FUN_0041763a(void)
 * body: 0041763a-00417643
 */

void FUN_0041763a(void)

{
  FUN_00417644();
  FUN_00417656();
  return;
}



/* ==== FUN_00417644 @ 00417644 ==== 
 * signature: undefined __stdcall FUN_00417644(void)
 * body: 00417644-00417655
 */

void FUN_00417644(void)

{
  FUN_00402213(&DAT_00426980,0,0xf023);
  return;
}



/* ==== FUN_00417656 @ 00417656 ==== 
 * signature: undefined __stdcall FUN_00417656(void)
 * body: 00417656-00417661
 */

void FUN_00417656(void)

{
  FUN_00402700(0x417662);
  return;
}



/* ==== FUN_00417662 @ 00417662 ==== 
 * signature: undefined FUN_00417662(void)
 * body: 00417662-0041766b
 */

void FUN_00417662(void)

{
  FUN_00402267((undefined4 *)&DAT_00426980);
  return;
}



/* ==== FUN_0041766c @ 0041766c ==== 
 * signature: undefined FUN_0041766c(void)
 * body: 0041766c-00417671
 */

undefined ** FUN_0041766c(void)

{
  return &PTR_s_CNotSupportedException_0041bf68;
}



/* ==== FUN_00417672 @ 00417672 ==== 
 * signature: undefined FUN_00417672(void)
 * body: 00417672-0041767b
 */

void FUN_00417672(void)

{
  FUN_0041767c();
  FUN_0041768e();
  return;
}



/* ==== FUN_0041767c @ 0041767c ==== 
 * signature: undefined __stdcall FUN_0041767c(void)
 * body: 0041767c-0041768d
 */

void FUN_0041767c(void)

{
  FUN_0040223d(&DAT_00426a18,0,0xf021);
  return;
}



/* ==== FUN_0041768e @ 0041768e ==== 
 * signature: undefined __stdcall FUN_0041768e(void)
 * body: 0041768e-00417699
 */

void FUN_0041768e(void)

{
  FUN_00402700(0x41769a);
  return;
}



/* ==== FUN_0041769a @ 0041769a ==== 
 * signature: undefined FUN_0041769a(void)
 * body: 0041769a-004176a3
 */

void FUN_0041769a(void)

{
  FUN_00402267((undefined4 *)&DAT_00426a18);
  return;
}



/* ==== FUN_004176a4 @ 004176a4 ==== 
 * signature: int __stdcall FUN_004176a4(void)
 * body: 004176a4-004176f1
 */

int FUN_004176a4(void)

{
  DWORD DVar1;
  
  if (DAT_00426ab0 == 0) {
    DAT_00426ab0 = 1;
    DVar1 = GetVersion();
    if (((byte)DVar1 < 4) && ((DVar1 & 0x80000000) != 0)) {
      DAT_00426c50 = 1;
    }
    else {
      DAT_00426c50 = 0;
    }
    if (DAT_00426c50 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00426c58);
    }
  }
  return DAT_00426ab0;
}



/* ==== FUN_004176f2 @ 004176f2 ==== 
 * signature: undefined __stdcall FUN_004176f2(int param_1)
 * body: 004176f2-00417761
 */

void FUN_004176f2(int param_1)

{
  int *piVar1;
  
  if (DAT_00426ab0 == 0) {
    FUN_004176a4();
  }
  if (DAT_00426c50 == 0) {
    piVar1 = (int *)(&DAT_00426c70 + param_1 * 4);
    if (*(int *)(&DAT_00426c70 + param_1 * 4) == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00426c58);
      if (*piVar1 == 0) {
        InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_00426ab8 + param_1 * 0x18));
        *piVar1 = *piVar1 + 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00426c58);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_00426ab8 + param_1 * 0x18));
  }
  return;
}



/* ==== FUN_00417762 @ 00417762 ==== 
 * signature: undefined __stdcall FUN_00417762(int param_1)
 * body: 00417762-00417782
 */

void FUN_00417762(int param_1)

{
  if (DAT_00426c50 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_00426ab8 + param_1 * 0x18));
  }
  return;
}



/* ==== FUN_00417783 @ 00417783 ==== 
 * signature: undefined FUN_00417783(void)
 * body: 00417783-0041778c
 */

void FUN_00417783(void)

{
  FUN_0041778d();
  FUN_00417797();
  return;
}



/* ==== FUN_0041778d @ 0041778d ==== 
 * signature: undefined __stdcall FUN_0041778d(void)
 * body: 0041778d-00417796
 */

void FUN_0041778d(void)

{
  FUN_004177ff(0x426cb8);
  return;
}



/* ==== FUN_00417797 @ 00417797 ==== 
 * signature: undefined __stdcall FUN_00417797(void)
 * body: 00417797-004177a2
 */

void FUN_00417797(void)

{
  FUN_00402700(0x4177a3);
  return;
}



/* ==== FUN_004177a3 @ 004177a3 ==== 
 * signature: undefined FUN_004177a3(void)
 * body: 004177a3-004177ac;00417c87-00417c90
 */

void FUN_004177a3(void)

{
  FUN_004129ac(&DAT_00426d08);
  return;
}



/* ==== FUN_004177ad @ 004177ad ==== 
 * signature: undefined __stdcall FUN_004177ad(void)
 * body: 004177ad-004177dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004177ad(void)

{
  int iVar1;
  
  if (DAT_00426d14 != 0) {
    iVar1 = GetSystemMetrics(2);
    DAT_00426cb8 = iVar1 + 1;
    iVar1 = GetSystemMetrics(3);
    DAT_00426cbc = iVar1 + 1;
    _DAT_00426d20 = 1;
  }
  return;
}



/* ==== FUN_004177dd @ 004177dd ==== 
 * signature: undefined __stdcall FUN_004177dd(void)
 * body: 004177dd-004177fe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004177dd(void)

{
  DAT_00426cb8 = GetSystemMetrics(2);
  DAT_00426cbc = GetSystemMetrics(3);
  _DAT_00426d20 = 0;
  return;
}



/* ==== FUN_004177ff @ 004177ff ==== 
 * signature: int __fastcall FUN_004177ff(int param_1)
 * body: 004177ff-00417899
 */

int __fastcall FUN_004177ff(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  HCURSOR pHVar3;
  int iVar4;
  
  DVar2 = GetVersion();
  *(DWORD *)(param_1 + 0x54) = (DVar2 >> 8 & 0xff) + (DVar2 & 0xff) * 0x100;
  *(DWORD *)(param_1 + 0x58) = DVar2 >> 0x1f;
  uVar1 = (uint)(3 < (byte)DVar2);
  *(uint *)(param_1 + 0x5c) = uVar1;
  *(uint *)(param_1 + 0x60) = 1 - uVar1;
  *(uint *)(param_1 + 100) = uVar1;
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (uVar1 != 0) {
    DVar2 = GetProcessVersion(0);
    *(uint *)(param_1 + 0x68) = (uint)(0x3ffff < DVar2);
  }
  FUN_00411a6c(param_1);
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_00411a28(param_1);
  pHVar3 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  *(HCURSOR *)(param_1 + 0x3c) = pHVar3;
  pHVar3 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  *(HCURSOR *)(param_1 + 0x40) = pHVar3;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  iVar4 = (*(int *)(param_1 + 0x5c) != 0) + 1;
  *(int *)(param_1 + 0x10) = iVar4;
  *(int *)(param_1 + 0x14) = iVar4;
  return param_1;
}



/* ==== FUN_0041789a @ 0041789a ==== 
 * signature: undefined __stdcall FUN_0041789a(void)
 * body: 0041789a-004178e0
 */

void FUN_0041789a(void)

{
  code *pcVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041b5cc;
  pcVar1 = (code *)extraout_ECX[4];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0);
  }
  if ((HMODULE)extraout_ECX[2] != (HMODULE)0x0) {
    FreeLibrary((HMODULE)extraout_ECX[2]);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041aefc;
  return;
}



/* ==== FUN_004178e1 @ 004178e1 ==== 
 * signature: undefined __stdcall FUN_004178e1(void)
 * body: 004178e1-00417920
 */

void FUN_004178e1(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041b5d4;
  iVar2 = DAT_00426d24;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((iVar2 != 0) && (pcVar1 = *(code **)(iVar2 + 0x18), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041aefc;
  return;
}



/* ==== FUN_00417921 @ 00417921 ==== 
 * signature: undefined FUN_00417921(void)
 * body: 00417921-0041792a
 */

void FUN_00417921(void)

{
  FUN_0041792b();
  FUN_0041792c();
  return;
}



/* ==== FUN_0041792b @ 0041792b ==== 
 * signature: undefined __stdcall FUN_0041792b(void)
 * body: 0041792b-0041792b
 */

void FUN_0041792b(void)

{
  return;
}



/* ==== FUN_0041792c @ 0041792c ==== 
 * signature: undefined __stdcall FUN_0041792c(void)
 * body: 0041792c-00417937
 */

void FUN_0041792c(void)

{
  FUN_00402700(0x417938);
  return;
}



/* ==== FUN_00417938 @ 00417938 ==== 
 * signature: undefined FUN_00417938(void)
 * body: 00417938-00417941
 */

void FUN_00417938(void)

{
  thunk_FUN_0041748c((int *)&DAT_00426d28);
  return;
}



/* ==== FUN_00417942 @ 00417942 ==== 
 * signature: undefined FUN_00417942(void)
 * body: 00417942-0041794b
 */

void FUN_00417942(void)

{
  FUN_0041794c();
  FUN_0041794d();
  return;
}



/* ==== FUN_0041794c @ 0041794c ==== 
 * signature: undefined __stdcall FUN_0041794c(void)
 * body: 0041794c-0041794c
 */

void FUN_0041794c(void)

{
  return;
}



/* ==== FUN_0041794d @ 0041794d ==== 
 * signature: undefined __stdcall FUN_0041794d(void)
 * body: 0041794d-00417958
 */

void FUN_0041794d(void)

{
  FUN_00402700(0x417959);
  return;
}



/* ==== FUN_00417959 @ 00417959 ==== 
 * signature: undefined FUN_00417959(void)
 * body: 00417959-00417962
 */

void FUN_00417959(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&DAT_00426d24);
  return;
}



/* ==== FUN_00417963 @ 00417963 ==== 
 * signature: undefined FUN_00417963(void)
 * body: 00417963-00417968
 */

undefined ** FUN_00417963(void)

{
  return &PTR_s_CMapPtrToPtr_0041c080;
}



/* ==== FUN_00417983 @ 00417983 ==== 
 * signature: undefined FUN_00417983(void)
 * body: 00417983-00417988
 */

undefined ** FUN_00417983(void)

{
  return &PTR_s_CMenu_0041c0c0;
}



/* ==== FUN_00417989 @ 00417989 ==== 
 * signature: undefined FUN_00417989(void)
 * body: 00417989-0041798e
 */

undefined ** FUN_00417989(void)

{
  return &PTR_s_CPtrList_0041c210;
}



/* ==== FUN_004179c4 @ 004179c4 ==== 
 * signature: undefined FUN_004179c4(void)
 * body: 004179c4-004179c9
 */

undefined ** FUN_004179c4(void)

{
  return &PTR_s_CFrameWnd_0041c660;
}



/* ==== FUN_004179ca @ 004179ca ==== 
 * signature: undefined4 __stdcall FUN_004179ca(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004179ca-00417a2c
 */

undefined4 FUN_004179ca(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  UINT UVar1;
  int iVar2;
  
  UVar1 = SetErrorMode(0);
  SetErrorMode(UVar1 | 0x8001);
  iVar2 = FUN_00416f09();
  *(undefined4 *)(iVar2 + 8) = param_1;
  *(undefined4 *)(iVar2 + 0xc) = param_1;
  iVar2 = FUN_00416f09();
  iVar2 = *(int *)(iVar2 + 4);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x68) = param_1;
    *(undefined4 *)(iVar2 + 0x6c) = param_2;
    *(undefined4 *)(iVar2 + 0x70) = param_3;
    *(undefined4 *)(iVar2 + 0x74) = param_4;
    FUN_00417a2d(iVar2);
  }
  iVar2 = FUN_00416f09();
  if (*(char *)(iVar2 + 0x14) == '\0') {
    FUN_0040d5b7();
  }
  return 1;
}



/* ==== FUN_00417a2d @ 00417a2d ==== 
 * signature: undefined __fastcall FUN_00417a2d(int param_1)
 * body: 00417a2d-00417b49
 */

void __fastcall FUN_00417a2d(int param_1)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  CHAR *pCVar5;
  CHAR local_310 [256];
  byte local_210 [260];
  CHAR local_10c [260];
  byte *local_8;
  
  iVar2 = FUN_00416f09();
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0x68);
  GetModuleFileNameA(*(HMODULE *)(param_1 + 0x68),(LPSTR)local_210,0x104);
  local_8 = FUN_004047e0(local_210,0x2e);
  *local_8 = 0;
  FUN_00417b4a(local_210,local_10c,0x104);
  if (*(int *)(param_1 + 0x88) == 0) {
    pcVar3 = FUN_00403350(local_10c);
    *(char **)(param_1 + 0x88) = pcVar3;
  }
  if (*(int *)(param_1 + 0x78) == 0) {
    iVar4 = FUN_00411b48(0xe000,local_310,0x100);
    if (iVar4 == 0) {
      pCVar5 = *(CHAR **)(param_1 + 0x88);
    }
    else {
      pCVar5 = local_310;
    }
    pcVar3 = FUN_00403350(pCVar5);
    *(char **)(param_1 + 0x78) = pcVar3;
  }
  pbVar1 = local_8;
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x8c) == 0) {
    lstrcpyA((LPSTR)local_8,".HLP");
    pcVar3 = FUN_00403350((char *)local_210);
    *(char **)(param_1 + 0x8c) = pcVar3;
    *pbVar1 = 0;
  }
  if (*(int *)(param_1 + 0x90) == 0) {
    lstrcatA(local_10c,".INI");
    pcVar3 = FUN_00403350(local_10c);
    *(char **)(param_1 + 0x90) = pcVar3;
  }
  return;
}



/* ==== FUN_00417b4a @ 00417b4a ==== 
 * signature: int __stdcall FUN_00417b4a(byte * param_1, LPSTR param_2, int param_3)
 * body: 00417b4a-00417b9f
 */

int FUN_00417b4a(byte *param_1,LPSTR param_2,int param_3)

{
  byte bVar1;
  byte *lpString2;
  int iVar2;
  
  lpString2 = param_1;
  for (; *param_1 != 0; param_1 = FUN_00404480(param_1)) {
    bVar1 = *param_1;
    if (((bVar1 == 0x5c) || (bVar1 == 0x2f)) || (bVar1 == 0x3a)) {
      lpString2 = FUN_00404480(param_1);
    }
  }
  if (param_2 == (LPSTR)0x0) {
    iVar2 = lstrlenA((LPCSTR)lpString2);
    iVar2 = iVar2 + 1;
  }
  else {
    lstrcpynA(param_2,(LPCSTR)lpString2,param_3);
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_00417ba0 @ 00417ba0 ==== 
 * signature: undefined FUN_00417ba0(void)
 * body: 00417ba0-00417ba5
 */

undefined ** FUN_00417ba0(void)

{
  return &PTR_s_CArchiveException_0041c7f0;
}



/* ==== FUN_00417bd8 @ 00417bd8 ==== 
 * signature: undefined FUN_00417bd8(void)
 * body: 00417bd8-00417bdd
 */

undefined ** FUN_00417bd8(void)

{
  return &PTR_s_CImageList_0041ca90;
}



/* ==== FUN_00417bde @ 00417bde ==== 
 * signature: undefined __stdcall FUN_00417bde(void)
 * body: 00417bde-00417c14
 */

void FUN_00417bde(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041aef4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004129ac(extraout_ECX + 1);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041aefc;
  return;
}



/* ==== AfxPostQuitMessage @ 00417c15 ==== 
 * signature: void __stdcall AfxPostQuitMessage(int param_1)
 * body: 00417c15-00417c37
 * note: Library Function - Single Match  void __stdcall AfxPostQuitMessage(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxPostQuitMessage(int)
   
   Library: Visual Studio 1998 Release */

void AfxPostQuitMessage(int param_1)

{
  CWinThread *pCVar1;
  
  pCVar1 = AfxGetThread();
  if ((pCVar1 != (CWinThread *)0x0) && (*(code **)(pCVar1 + 0x54) != (code *)0x0)) {
    (**(code **)(pCVar1 + 0x54))(1,1);
  }
  PostQuitMessage(param_1);
  return;
}



/* ==== CWinThread::~CWinThread @ 00417c38 ==== 
 * signature: void __thiscall ~CWinThread(CWinThread * this)
 * body: 00417c38-00417c86
 * note: Library Function - Single Match  public: virtual __thiscall CWinThread::~CWinThread(void)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CWinThread::~CWinThread(void)
   
   Library: Visual Studio 2003 Release */

void __thiscall CWinThread::~CWinThread(CWinThread *this)

{
  HANDLE hObject;
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00403330();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041b544;
  hObject = (HANDLE)extraout_ECX[10];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
  }
  pAVar1 = AfxGetModuleThreadState();
  if (*(undefined4 **)(pAVar1 + 4) == extraout_ECX) {
    *(undefined4 *)(pAVar1 + 4) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040dc15();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_00417c91 @ 00417c91 ==== 
 * signature: undefined __stdcall FUN_00417c91(void)
 * body: 00417c91-00417d42
 */

void FUN_00417c91(void)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint *lpClassName;
  
  iVar2 = FUN_00416f09();
  FUN_004176f2(1);
  lpClassName = (uint *)(iVar2 + 0x34);
  while ((char)*lpClassName != '\0') {
    puVar3 = FUN_00403a50(lpClassName,10);
    *(undefined1 *)puVar3 = 0;
    iVar4 = FUN_00416f09();
    UnregisterClassA((LPCSTR)lpClassName,*(HINSTANCE *)(iVar4 + 8));
    lpClassName = (uint *)((int)puVar3 + 1);
  }
  *(undefined1 *)(iVar2 + 0x34) = 0;
  FUN_00417762(1);
  iVar2 = FUN_00416f09();
  if ((*(int *)(iVar2 + 4) != 0) &&
     (pcVar1 = *(code **)(*(int *)(iVar2 + 4) + 0x54), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,0);
  }
  iVar2 = FUN_00416c1d();
  if (*(int **)(iVar2 + 0xcc) != (int *)0x0) {
    iVar4 = FUN_0040c21d(*(int **)(iVar2 + 0xcc));
    if (iVar4 != 0) {
      *(undefined4 *)(iVar2 + 0xcc) = 0;
    }
  }
  iVar4 = FUN_00416f09();
  if (*(char *)(iVar4 + 0x14) == '\0') {
    if (*(HHOOK *)(iVar2 + 0x30) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)(iVar2 + 0x30));
      *(undefined4 *)(iVar2 + 0x30) = 0;
    }
    if (*(HHOOK *)(iVar2 + 0x2c) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)(iVar2 + 0x2c));
      *(undefined4 *)(iVar2 + 0x2c) = 0;
    }
  }
  return;
}



/* ==== Unwind@00417d50 @ 00417d50 ==== 
 * signature: undefined __stdcall Unwind@00417d50(void)
 * body: 00417d50-00417d57
 */

void Unwind_00417d50(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@00417d58 @ 00417d58 ==== 
 * signature: undefined __stdcall Unwind@00417d58(void)
 * body: 00417d58-00417d62
 */

void Unwind_00417d58(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00417d63 @ 00417d63 ==== 
 * signature: undefined __stdcall Unwind@00417d63(void)
 * body: 00417d63-00417d70
 */

void Unwind_00417d63(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00417d71 @ 00417d71 ==== 
 * signature: undefined __stdcall Unwind@00417d71(void)
 * body: 00417d71-00417d7e
 */

void Unwind_00417d71(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00417d7f @ 00417d7f ==== 
 * signature: undefined __stdcall Unwind@00417d7f(void)
 * body: 00417d7f-00417d8c
 */

void Unwind_00417d7f(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00417d8d @ 00417d8d ==== 
 * signature: undefined __stdcall Unwind@00417d8d(void)
 * body: 00417d8d-00417d9a
 */

void Unwind_00417d8d(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00417d9b @ 00417d9b ==== 
 * signature: undefined __stdcall Unwind@00417d9b(void)
 * body: 00417d9b-00417da8
 */

void Unwind_00417d9b(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== FUN_00417da9 @ 00417da9 ==== 
 * signature: undefined FUN_00417da9(void)
 * body: 00417da9-00417db2
 */

void FUN_00417da9(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417dc0 @ 00417dc0 ==== 
 * signature: undefined __stdcall Unwind@00417dc0(void)
 * body: 00417dc0-00417dc7
 */

void Unwind_00417dc0(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@00417dc8 @ 00417dc8 ==== 
 * signature: undefined __stdcall Unwind@00417dc8(void)
 * body: 00417dc8-00417dd2
 */

void Unwind_00417dc8(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00417dd3 @ 00417dd3 ==== 
 * signature: undefined __stdcall Unwind@00417dd3(void)
 * body: 00417dd3-00417de0
 */

void Unwind_00417dd3(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00417de1 @ 00417de1 ==== 
 * signature: undefined __stdcall Unwind@00417de1(void)
 * body: 00417de1-00417dee
 */

void Unwind_00417de1(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00417def @ 00417def ==== 
 * signature: undefined __stdcall Unwind@00417def(void)
 * body: 00417def-00417dfc
 */

void Unwind_00417def(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00417dfd @ 00417dfd ==== 
 * signature: undefined __stdcall Unwind@00417dfd(void)
 * body: 00417dfd-00417e0a
 */

void Unwind_00417dfd(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00417e0b @ 00417e0b ==== 
 * signature: undefined __stdcall Unwind@00417e0b(void)
 * body: 00417e0b-00417e18
 */

void Unwind_00417e0b(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== FUN_00417e19 @ 00417e19 ==== 
 * signature: undefined FUN_00417e19(void)
 * body: 00417e19-00417e22
 */

void FUN_00417e19(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417e30 @ 00417e30 ==== 
 * signature: undefined __stdcall Unwind@00417e30(void)
 * body: 00417e30-00417e3a
 */

void Unwind_00417e30(void)

{
  FUN_0040c44b();
  return;
}



/* ==== FUN_00417e3b @ 00417e3b ==== 
 * signature: undefined FUN_00417e3b(void)
 * body: 00417e3b-00417e44
 */

void FUN_00417e3b(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417e50 @ 00417e50 ==== 
 * signature: undefined __stdcall Unwind@00417e50(void)
 * body: 00417e50-00417e57
 */

void Unwind_00417e50(void)

{
  int unaff_EBP;
  
  CPaintDC::~CPaintDC((CPaintDC *)(unaff_EBP + -0x60));
  return;
}



/* ==== Unwind@00417e70 @ 00417e70 ==== 
 * signature: undefined __stdcall Unwind@00417e70(void)
 * body: 00417e70-00417e7a
 */

void Unwind_00417e70(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(unaff_EBP + -0x21c));
  return;
}



/* ==== Unwind@00417e7b @ 00417e7b ==== 
 * signature: undefined __stdcall Unwind@00417e7b(void)
 * body: 00417e7b-00417e88
 */

void Unwind_00417e7b(void)

{
  int unaff_EBP;
  
  FUN_0040e1b5(*(undefined **)(unaff_EBP + -0x214));
  return;
}



/* ==== Unwind@00417e89 @ 00417e89 ==== 
 * signature: undefined __stdcall Unwind@00417e89(void)
 * body: 00417e89-00417e96
 */

void Unwind_00417e89(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(*(int *)(unaff_EBP + -0x214) + 4));
  return;
}



/* ==== FUN_00417e97 @ 00417e97 ==== 
 * signature: undefined FUN_00417e97(void)
 * body: 00417e97-00417ea0
 */

void FUN_00417e97(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417eb0 @ 00417eb0 ==== 
 * signature: undefined __stdcall Unwind@00417eb0(void)
 * body: 00417eb0-00417eb7
 */

void Unwind_00417eb0(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417eb8 @ 00417eb8 ==== 
 * signature: undefined FUN_00417eb8(void)
 * body: 00417eb8-00417ec1
 */

void FUN_00417eb8(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417ec4 @ 00417ec4 ==== 
 * signature: undefined __stdcall Unwind@00417ec4(void)
 * body: 00417ec4-00417ecb
 */

void Unwind_00417ec4(void)

{
  int unaff_EBP;
  
  FUN_00401f95(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417ecc @ 00417ecc ==== 
 * signature: undefined FUN_00417ecc(void)
 * body: 00417ecc-00417ed5
 */

void FUN_00417ecc(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417ed8 @ 00417ed8 ==== 
 * signature: undefined __stdcall Unwind@00417ed8(void)
 * body: 00417ed8-00417edf
 */

void Unwind_00417ed8(void)

{
  int unaff_EBP;
  
  CWinThread::~CWinThread(*(CWinThread **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417ee0 @ 00417ee0 ==== 
 * signature: undefined FUN_00417ee0(void)
 * body: 00417ee0-00417ee9
 */

void FUN_00417ee0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417eec @ 00417eec ==== 
 * signature: undefined __stdcall Unwind@00417eec(void)
 * body: 00417eec-00417ef3
 */

void Unwind_00417eec(void)

{
  int unaff_EBP;
  
  CWinThread::~CWinThread(*(CWinThread **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417ef4 @ 00417ef4 ==== 
 * signature: undefined FUN_00417ef4(void)
 * body: 00417ef4-00417efd
 */

void FUN_00417ef4(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417f00 @ 00417f00 ==== 
 * signature: undefined __stdcall Unwind@00417f00(void)
 * body: 00417f00-00417f08
 */

void Unwind_00417f00(void)

{
  int unaff_EBP;
  
  FUN_00417059(*(HLOCAL *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417f09 @ 00417f09 ==== 
 * signature: undefined FUN_00417f09(void)
 * body: 00417f09-00417f12
 */

void FUN_00417f09(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417f14 @ 00417f14 ==== 
 * signature: undefined __stdcall Unwind@00417f14(void)
 * body: 00417f14-00417f1b
 */

void Unwind_00417f14(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417f1c @ 00417f1c ==== 
 * signature: undefined FUN_00417f1c(void)
 * body: 00417f1c-00417f25
 */

void FUN_00417f1c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417f28 @ 00417f28 ==== 
 * signature: undefined __stdcall Unwind@00417f28(void)
 * body: 00417f28-00417f2f
 */

void Unwind_00417f28(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(unaff_EBP + -0x1c));
  return;
}



/* ==== Unwind@00417f30 @ 00417f30 ==== 
 * signature: undefined __stdcall Unwind@00417f30(void)
 * body: 00417f30-00417f37
 */

void Unwind_00417f30(void)

{
  int unaff_EBP;
  
  FUN_004116f0((undefined4 *)(unaff_EBP + -0x40));
  return;
}



/* ==== FUN_00417f38 @ 00417f38 ==== 
 * signature: undefined FUN_00417f38(void)
 * body: 00417f38-00417f41
 */

void FUN_00417f38(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_00417f44 @ 00417f44 ==== 
 * signature: undefined FUN_00417f44(void)
 * body: 00417f44-00417f4d
 */

void FUN_00417f44(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417f50 @ 00417f50 ==== 
 * signature: undefined __stdcall Unwind@00417f50(void)
 * body: 00417f50-00417f57
 */

void Unwind_00417f50(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417f58 @ 00417f58 ==== 
 * signature: undefined FUN_00417f58(void)
 * body: 00417f58-00417f61
 */

void FUN_00417f58(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417f64 @ 00417f64 ==== 
 * signature: undefined __stdcall Unwind@00417f64(void)
 * body: 00417f64-00417f6b
 */

void Unwind_00417f64(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417f6c @ 00417f6c ==== 
 * signature: undefined FUN_00417f6c(void)
 * body: 00417f6c-00417f75
 */

void FUN_00417f6c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417f78 @ 00417f78 ==== 
 * signature: undefined __stdcall Unwind@00417f78(void)
 * body: 00417f78-00417f7f
 */

void Unwind_00417f78(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417f80 @ 00417f80 ==== 
 * signature: undefined FUN_00417f80(void)
 * body: 00417f80-00417f89
 */

void FUN_00417f80(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417f8c @ 00417f8c ==== 
 * signature: undefined __stdcall Unwind@00417f8c(void)
 * body: 00417f8c-00417f93
 */

void Unwind_00417f8c(void)

{
  int unaff_EBP;
  
  FUN_00402267(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417f94 @ 00417f94 ==== 
 * signature: undefined FUN_00417f94(void)
 * body: 00417f94-00417f9d
 */

void FUN_00417f94(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417fa0 @ 00417fa0 ==== 
 * signature: undefined __stdcall Unwind@00417fa0(void)
 * body: 00417fa0-00417fa7
 */

void Unwind_00417fa0(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(unaff_EBP + 8));
  return;
}



/* ==== FUN_00417fa8 @ 00417fa8 ==== 
 * signature: undefined FUN_00417fa8(void)
 * body: 00417fa8-00417fb1
 */

void FUN_00417fa8(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417fb4 @ 00417fb4 ==== 
 * signature: undefined __stdcall Unwind@00417fb4(void)
 * body: 00417fb4-00417fbc
 */

void Unwind_00417fb4(void)

{
  int unaff_EBP;
  
  FUN_00401fdd(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@00417fc8 @ 00417fc8 ==== 
 * signature: undefined __stdcall Unwind@00417fc8(void)
 * body: 00417fc8-00417fcf
 */

void Unwind_00417fc8(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417fd0 @ 00417fd0 ==== 
 * signature: undefined FUN_00417fd0(void)
 * body: 00417fd0-00417fd9
 */

void FUN_00417fd0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417fdc @ 00417fdc ==== 
 * signature: undefined __stdcall Unwind@00417fdc(void)
 * body: 00417fdc-00417fe3
 */

void Unwind_00417fdc(void)

{
  FUN_0040dc15();
  return;
}



/* ==== FUN_00417fe4 @ 00417fe4 ==== 
 * signature: undefined FUN_00417fe4(void)
 * body: 00417fe4-00417fed
 */

void FUN_00417fe4(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417ff0 @ 00417ff0 ==== 
 * signature: undefined __stdcall Unwind@00417ff0(void)
 * body: 00417ff0-00417ff7
 */

void Unwind_00417ff0(void)

{
  FUN_0040dc15();
  return;
}



/* ==== FUN_00417ff8 @ 00417ff8 ==== 
 * signature: undefined FUN_00417ff8(void)
 * body: 00417ff8-00418001
 */

void FUN_00417ff8(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418004 @ 00418004 ==== 
 * signature: undefined __stdcall Unwind@00418004(void)
 * body: 00418004-0041800c
 */

void Unwind_00418004(void)

{
  int unaff_EBP;
  
  FUN_00417059(*(HLOCAL *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0041800d @ 0041800d ==== 
 * signature: undefined FUN_0041800d(void)
 * body: 0041800d-00418016
 */

void FUN_0041800d(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418018 @ 00418018 ==== 
 * signature: undefined __stdcall Unwind@00418018(void)
 * body: 00418018-0041801f
 */

void Unwind_00418018(void)

{
  int unaff_EBP;
  
  FUN_00402267(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00418020 @ 00418020 ==== 
 * signature: undefined FUN_00418020(void)
 * body: 00418020-00418029
 */

void FUN_00418020(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_0041802c @ 0041802c ==== 
 * signature: undefined FUN_0041802c(void)
 * body: 0041802c-00418035
 */

void FUN_0041802c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418038 @ 00418038 ==== 
 * signature: undefined __stdcall Unwind@00418038(void)
 * body: 00418038-00418041
 */

void Unwind_00418038(void)

{
  int unaff_EBP;
  
  FUN_0040e1b5(*(undefined **)(unaff_EBP + 8));
  return;
}



/* ==== FUN_00418042 @ 00418042 ==== 
 * signature: undefined FUN_00418042(void)
 * body: 00418042-0041804b
 */

void FUN_00418042(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_0041804c @ 0041804c ==== 
 * signature: undefined FUN_0041804c(void)
 * body: 0041804c-00418055
 */

void FUN_0041804c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418058 @ 00418058 ==== 
 * signature: undefined __stdcall Unwind@00418058(void)
 * body: 00418058-0041805f
 */

void Unwind_00418058(void)

{
  FUN_0040dc15();
  return;
}



/* ==== FUN_00418060 @ 00418060 ==== 
 * signature: undefined FUN_00418060(void)
 * body: 00418060-00418069
 */

void FUN_00418060(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_0041806c @ 0041806c ==== 
 * signature: undefined FUN_0041806c(void)
 * body: 0041806c-00418075
 */

void FUN_0041806c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418078 @ 00418078 ==== 
 * signature: undefined __stdcall Unwind@00418078(void)
 * body: 00418078-0041807f
 */

void Unwind_00418078(void)

{
  FUN_00402001();
  return;
}



/* ==== FUN_00418080 @ 00418080 ==== 
 * signature: undefined FUN_00418080(void)
 * body: 00418080-00418089
 */

void FUN_00418080(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041808c @ 0041808c ==== 
 * signature: undefined __stdcall Unwind@0041808c(void)
 * body: 0041808c-00418093
 */

void Unwind_0041808c(void)

{
  FUN_004122b9();
  return;
}



/* ==== Unwind@00418094 @ 00418094 ==== 
 * signature: undefined __stdcall Unwind@00418094(void)
 * body: 00418094-0041809b
 */

void Unwind_00418094(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x60));
  return;
}



/* ==== Unwind@0041809c @ 0041809c ==== 
 * signature: undefined __stdcall Unwind@0041809c(void)
 * body: 0041809c-004180a3
 */

void Unwind_0041809c(void)

{
  FUN_004122b9();
  return;
}



/* ==== FUN_004180a4 @ 004180a4 ==== 
 * signature: undefined FUN_004180a4(void)
 * body: 004180a4-004180ad
 */

void FUN_004180a4(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004180b0 @ 004180b0 ==== 
 * signature: undefined __stdcall Unwind@004180b0(void)
 * body: 004180b0-004180b7
 */

void Unwind_004180b0(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x48));
  return;
}



/* ==== FUN_004180b8 @ 004180b8 ==== 
 * signature: undefined FUN_004180b8(void)
 * body: 004180b8-004180c1
 */

void FUN_004180b8(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_004180c4 @ 004180c4 ==== 
 * signature: undefined FUN_004180c4(void)
 * body: 004180c4-004180cd
 */

void FUN_004180c4(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004180d0 @ 004180d0 ==== 
 * signature: undefined __stdcall Unwind@004180d0(void)
 * body: 004180d0-004180d8
 */

void Unwind_004180d0(void)

{
  int unaff_EBP;
  
  FUN_00401fdd(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@004180e4 @ 004180e4 ==== 
 * signature: undefined __stdcall Unwind@004180e4(void)
 * body: 004180e4-004180ec
 */

void Unwind_004180e4(void)

{
  int unaff_EBP;
  
  FUN_00417059(*(HLOCAL *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_004180ed @ 004180ed ==== 
 * signature: undefined FUN_004180ed(void)
 * body: 004180ed-004180f6
 */

void FUN_004180ed(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004180f8 @ 004180f8 ==== 
 * signature: undefined __stdcall Unwind@004180f8(void)
 * body: 004180f8-00418101
 */

void Unwind_004180f8(void)

{
  int unaff_EBP;
  
  FUN_0040e1b5(*(undefined **)(unaff_EBP + 8));
  return;
}



/* ==== FUN_00418102 @ 00418102 ==== 
 * signature: undefined FUN_00418102(void)
 * body: 00418102-0041810b
 */

void FUN_00418102(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041810c @ 0041810c ==== 
 * signature: undefined __stdcall Unwind@0041810c(void)
 * body: 0041810c-00418113
 */

void Unwind_0041810c(void)

{
  int unaff_EBP;
  
  FUN_00402267(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00418114 @ 00418114 ==== 
 * signature: undefined FUN_00418114(void)
 * body: 00418114-0041811d
 */

void FUN_00418114(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418120 @ 00418120 ==== 
 * signature: undefined __stdcall Unwind@00418120(void)
 * body: 00418120-00418127
 */

void Unwind_00418120(void)

{
  FUN_004122b9();
  return;
}



/* ==== FUN_00418128 @ 00418128 ==== 
 * signature: undefined FUN_00418128(void)
 * body: 00418128-00418131
 */

void FUN_00418128(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418134 @ 00418134 ==== 
 * signature: undefined __stdcall Unwind@00418134(void)
 * body: 00418134-0041813b
 */

void Unwind_00418134(void)

{
  FUN_004122b9();
  return;
}



/* ==== FUN_0041813c @ 0041813c ==== 
 * signature: undefined FUN_0041813c(void)
 * body: 0041813c-00418145
 */

void FUN_0041813c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418148 @ 00418148 ==== 
 * signature: undefined __stdcall Unwind@00418148(void)
 * body: 00418148-00418151
 */

void Unwind_00418148(void)

{
  int unaff_EBP;
  
  FUN_0040e1b5(*(undefined **)(unaff_EBP + 8));
  return;
}



/* ==== FUN_00418152 @ 00418152 ==== 
 * signature: undefined FUN_00418152(void)
 * body: 00418152-0041815b
 */

void FUN_00418152(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041815c @ 0041815c ==== 
 * signature: undefined __stdcall Unwind@0041815c(void)
 * body: 0041815c-00418164
 */

void Unwind_0041815c(void)

{
  int unaff_EBP;
  
  FUN_00401fdd(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@00418170 @ 00418170 ==== 
 * signature: undefined __stdcall Unwind@00418170(void)
 * body: 00418170-00418177
 */

void Unwind_00418170(void)

{
  int unaff_EBP;
  
  FUN_00402267(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00418178 @ 00418178 ==== 
 * signature: undefined FUN_00418178(void)
 * body: 00418178-00418181
 */

void FUN_00418178(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418184 @ 00418184 ==== 
 * signature: undefined __stdcall Unwind@00418184(void)
 * body: 00418184-0041818b
 */

void Unwind_00418184(void)

{
  int unaff_EBP;
  
  FUN_00401f95(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0041818c @ 0041818c ==== 
 * signature: undefined FUN_0041818c(void)
 * body: 0041818c-00418195
 */

void FUN_0041818c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418198 @ 00418198 ==== 
 * signature: undefined __stdcall Unwind@00418198(void)
 * body: 00418198-0041819f
 */

void Unwind_00418198(void)

{
  int unaff_EBP;
  
  FUN_00401f95(*(undefined4 **)(unaff_EBP + -0x18));
  return;
}



/* ==== Unwind@004181a0 @ 004181a0 ==== 
 * signature: undefined __stdcall Unwind@004181a0(void)
 * body: 004181a0-004181ad
 */

void Unwind_004181a0(void)

{
  int unaff_EBP;
  
  thunk_FUN_0041748c((int *)(*(int *)(unaff_EBP + -0x18) + 0x1070));
  return;
}



/* ==== FUN_004181ae @ 004181ae ==== 
 * signature: undefined FUN_004181ae(void)
 * body: 004181ae-004181b7
 */

void FUN_004181ae(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004181b8 @ 004181b8 ==== 
 * signature: undefined __stdcall Unwind@004181b8(void)
 * body: 004181b8-004181bf
 */

void Unwind_004181b8(void)

{
  int unaff_EBP;
  
  FUN_00401f95(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@004181c0 @ 004181c0 ==== 
 * signature: undefined __stdcall Unwind@004181c0(void)
 * body: 004181c0-004181ca
 */

void Unwind_004181c0(void)

{
  FUN_0040c797();
  return;
}



/* ==== Unwind@004181cb @ 004181cb ==== 
 * signature: undefined __stdcall Unwind@004181cb(void)
 * body: 004181cb-004181d5
 */

void Unwind_004181cb(void)

{
  FUN_0040c797();
  return;
}



/* ==== FUN_004181d6 @ 004181d6 ==== 
 * signature: undefined FUN_004181d6(void)
 * body: 004181d6-004181df
 */

void FUN_004181d6(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004181e0 @ 004181e0 ==== 
 * signature: undefined __stdcall Unwind@004181e0(void)
 * body: 004181e0-004181e7
 */

void Unwind_004181e0(void)

{
  int unaff_EBP;
  
  FUN_00401f95(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@004181e8 @ 004181e8 ==== 
 * signature: undefined __stdcall Unwind@004181e8(void)
 * body: 004181e8-004181f2
 */

void Unwind_004181e8(void)

{
  FUN_0040c797();
  return;
}



/* ==== Unwind@004181f3 @ 004181f3 ==== 
 * signature: undefined __stdcall Unwind@004181f3(void)
 * body: 004181f3-004181fd
 */

void Unwind_004181f3(void)

{
  FUN_0040c797();
  return;
}



/* ==== Unwind@004181fe @ 004181fe ==== 
 * signature: undefined __stdcall Unwind@004181fe(void)
 * body: 004181fe-00418208
 */

void Unwind_004181fe(void)

{
  FUN_0040c63b();
  return;
}



/* ==== FUN_00418209 @ 00418209 ==== 
 * signature: undefined FUN_00418209(void)
 * body: 00418209-00418212
 */

void FUN_00418209(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418214 @ 00418214 ==== 
 * signature: undefined __stdcall Unwind@00418214(void)
 * body: 00418214-0041821c
 */

void Unwind_00418214(void)

{
  int unaff_EBP;
  
  FUN_00417059(*(HLOCAL *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0041821d @ 0041821d ==== 
 * signature: undefined FUN_0041821d(void)
 * body: 0041821d-00418226
 */

void FUN_0041821d(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418228 @ 00418228 ==== 
 * signature: undefined __stdcall Unwind@00418228(void)
 * body: 00418228-0041822f
 */

void Unwind_00418228(void)

{
  FUN_0040c797();
  return;
}



/* ==== Unwind@00418230 @ 00418230 ==== 
 * signature: undefined __stdcall Unwind@00418230(void)
 * body: 00418230-0041823a
 */

void Unwind_00418230(void)

{
  FUN_0040c797();
  return;
}



/* ==== FUN_0041823b @ 0041823b ==== 
 * signature: undefined FUN_0041823b(void)
 * body: 0041823b-00418244
 */

void FUN_0041823b(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_00418248 @ 00418248 ==== 
 * signature: undefined FUN_00418248(void)
 * body: 00418248-00418251
 */

void FUN_00418248(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_00418254 @ 00418254 ==== 
 * signature: undefined FUN_00418254(void)
 * body: 00418254-0041825d
 */

void FUN_00418254(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418260 @ 00418260 ==== 
 * signature: undefined __stdcall Unwind@00418260(void)
 * body: 00418260-00418267
 */

void Unwind_00418260(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(unaff_EBP + 8));
  return;
}



/* ==== FUN_00418268 @ 00418268 ==== 
 * signature: undefined FUN_00418268(void)
 * body: 00418268-00418271
 */

void FUN_00418268(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418274 @ 00418274 ==== 
 * signature: undefined __stdcall Unwind@00418274(void)
 * body: 00418274-0041827b
 */

void Unwind_00418274(void)

{
  int unaff_EBP;
  
  FUN_00401f95(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0041827c @ 0041827c ==== 
 * signature: undefined FUN_0041827c(void)
 * body: 0041827c-00418285
 */

void FUN_0041827c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418288 @ 00418288 ==== 
 * signature: undefined __stdcall Unwind@00418288(void)
 * body: 00418288-0041828f
 */

void Unwind_00418288(void)

{
  int unaff_EBP;
  
  FUN_00401f95(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00418290 @ 00418290 ==== 
 * signature: undefined FUN_00418290(void)
 * body: 00418290-00418299
 */

void FUN_00418290(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041829c @ 0041829c ==== 
 * signature: undefined __stdcall Unwind@0041829c(void)
 * body: 0041829c-004182a3
 */

void Unwind_0041829c(void)

{
  FUN_0040c797();
  return;
}



/* ==== Unwind@004182a4 @ 004182a4 ==== 
 * signature: undefined __stdcall Unwind@004182a4(void)
 * body: 004182a4-004182ae
 */

void Unwind_004182a4(void)

{
  FUN_0040c797();
  return;
}



/* ==== FUN_004182af @ 004182af ==== 
 * signature: undefined FUN_004182af(void)
 * body: 004182af-004182b8
 */

void FUN_004182af(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_004182bc @ 004182bc ==== 
 * signature: undefined FUN_004182bc(void)
 * body: 004182bc-004182c5
 */

void FUN_004182bc(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004182c8 @ 004182c8 ==== 
 * signature: undefined __stdcall Unwind@004182c8(void)
 * body: 004182c8-004182cf
 */

void Unwind_004182c8(void)

{
  int unaff_EBP;
  
  FUN_00402267(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_004182d0 @ 004182d0 ==== 
 * signature: undefined FUN_004182d0(void)
 * body: 004182d0-004182d9
 */

void FUN_004182d0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004182dc @ 004182dc ==== 
 * signature: undefined __stdcall Unwind@004182dc(void)
 * body: 004182dc-004182e5
 */

void Unwind_004182dc(void)

{
  int unaff_EBP;
  
  FUN_0040e1b5(*(undefined **)(unaff_EBP + 8));
  return;
}



/* ==== FUN_004182e6 @ 004182e6 ==== 
 * signature: undefined FUN_004182e6(void)
 * body: 004182e6-004182ef
 */

void FUN_004182e6(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004182f0 @ 004182f0 ==== 
 * signature: undefined __stdcall Unwind@004182f0(void)
 * body: 004182f0-004182f7
 */

void Unwind_004182f0(void)

{
  int unaff_EBP;
  
  FUN_00402267(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_004182f8 @ 004182f8 ==== 
 * signature: undefined FUN_004182f8(void)
 * body: 004182f8-00418301
 */

void FUN_004182f8(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418304 @ 00418304 ==== 
 * signature: undefined __stdcall Unwind@00418304(void)
 * body: 00418304-0041830b
 */

void Unwind_00418304(void)

{
  int unaff_EBP;
  
  FUN_00402267(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0041830c @ 0041830c ==== 
 * signature: undefined FUN_0041830c(void)
 * body: 0041830c-00418315
 */

void FUN_0041830c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418318 @ 00418318 ==== 
 * signature: undefined __stdcall Unwind@00418318(void)
 * body: 00418318-0041831f
 */

void Unwind_00418318(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@00418320 @ 00418320 ==== 
 * signature: undefined __stdcall Unwind@00418320(void)
 * body: 00418320-0041832a
 */

void Unwind_00418320(void)

{
  FUN_0040c63b();
  return;
}



/* ==== Unwind@0041832b @ 0041832b ==== 
 * signature: undefined __stdcall Unwind@0041832b(void)
 * body: 0041832b-00418338
 */

void Unwind_0041832b(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(*(int *)(unaff_EBP + -0x10) + 0xac));
  return;
}



/* ==== Unwind@00418344 @ 00418344 ==== 
 * signature: undefined __stdcall Unwind@00418344(void)
 * body: 00418344-0041834b
 */

void Unwind_00418344(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@0041834c @ 0041834c ==== 
 * signature: undefined __stdcall Unwind@0041834c(void)
 * body: 0041834c-00418356
 */

void Unwind_0041834c(void)

{
  FUN_0040c63b();
  return;
}



/* ==== Unwind@00418357 @ 00418357 ==== 
 * signature: undefined __stdcall Unwind@00418357(void)
 * body: 00418357-00418364
 */

void Unwind_00418357(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(*(int *)(unaff_EBP + -0x10) + 0xac));
  return;
}



/* ==== FUN_00418365 @ 00418365 ==== 
 * signature: undefined FUN_00418365(void)
 * body: 00418365-0041836e
 */

void FUN_00418365(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418370 @ 00418370 ==== 
 * signature: undefined __stdcall Unwind@00418370(void)
 * body: 00418370-00418377
 */

void Unwind_00418370(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(unaff_EBP + 8));
  return;
}



/* ==== FUN_00418378 @ 00418378 ==== 
 * signature: undefined FUN_00418378(void)
 * body: 00418378-00418381
 */

void FUN_00418378(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418384 @ 00418384 ==== 
 * signature: undefined __stdcall Unwind@00418384(void)
 * body: 00418384-0041838b
 */

void Unwind_00418384(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0041838c @ 0041838c ==== 
 * signature: undefined FUN_0041838c(void)
 * body: 0041838c-00418395
 */

void FUN_0041838c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418398 @ 00418398 ==== 
 * signature: undefined __stdcall Unwind@00418398(void)
 * body: 00418398-0041839f
 */

void Unwind_00418398(void)

{
  FUN_0040c63b();
  return;
}



/* ==== FUN_004183a0 @ 004183a0 ==== 
 * signature: undefined FUN_004183a0(void)
 * body: 004183a0-004183a9
 */

void FUN_004183a0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004183ac @ 004183ac ==== 
 * signature: undefined __stdcall Unwind@004183ac(void)
 * body: 004183ac-004183b3
 */

void Unwind_004183ac(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_004183b4 @ 004183b4 ==== 
 * signature: undefined FUN_004183b4(void)
 * body: 004183b4-004183bd
 */

void FUN_004183b4(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004183c0 @ 004183c0 ==== 
 * signature: undefined __stdcall Unwind@004183c0(void)
 * body: 004183c0-004183c8
 */

void Unwind_004183c0(void)

{
  int unaff_EBP;
  
  FUN_00401fdd(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@004183d4 @ 004183d4 ==== 
 * signature: undefined __stdcall Unwind@004183d4(void)
 * body: 004183d4-004183db
 */

void Unwind_004183d4(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@004183dc @ 004183dc ==== 
 * signature: undefined __stdcall Unwind@004183dc(void)
 * body: 004183dc-004183e3
 */

void Unwind_004183dc(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(unaff_EBP + 0x10));
  return;
}



/* ==== FUN_004183e4 @ 004183e4 ==== 
 * signature: undefined FUN_004183e4(void)
 * body: 004183e4-004183ed
 */

void FUN_004183e4(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004183f0 @ 004183f0 ==== 
 * signature: undefined __stdcall Unwind@004183f0(void)
 * body: 004183f0-004183f8
 */

void Unwind_004183f0(void)

{
  int unaff_EBP;
  
  FUN_00401fdd(*(undefined **)(unaff_EBP + -0x14));
  return;
}



/* ==== Unwind@004183f9 @ 004183f9 ==== 
 * signature: undefined __stdcall Unwind@004183f9(void)
 * body: 004183f9-00418400
 */

void Unwind_004183f9(void)

{
  int unaff_EBP;
  
  FUN_00402267(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== Unwind@00418401 @ 00418401 ==== 
 * signature: undefined __stdcall Unwind@00418401(void)
 * body: 00418401-0041840b
 */

void Unwind_00418401(void)

{
  int unaff_EBP;
  
  FUN_0040e311((int *)(*(int *)(unaff_EBP + -0x14) + 0xc));
  return;
}



/* ==== FUN_0041840c @ 0041840c ==== 
 * signature: undefined FUN_0041840c(void)
 * body: 0041840c-00418415
 */

void FUN_0041840c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418418 @ 00418418 ==== 
 * signature: undefined __stdcall Unwind@00418418(void)
 * body: 00418418-0041841f
 */

void Unwind_00418418(void)

{
  int unaff_EBP;
  
  FUN_00402267(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00418420 @ 00418420 ==== 
 * signature: undefined FUN_00418420(void)
 * body: 00418420-00418429
 */

void FUN_00418420(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041842c @ 0041842c ==== 
 * signature: undefined __stdcall Unwind@0041842c(void)
 * body: 0041842c-00418433
 */

void Unwind_0041842c(void)

{
  int unaff_EBP;
  
  FUN_00402267(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00418434 @ 00418434 ==== 
 * signature: undefined FUN_00418434(void)
 * body: 00418434-0041843d
 */

void FUN_00418434(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418440 @ 00418440 ==== 
 * signature: undefined __stdcall Unwind@00418440(void)
 * body: 00418440-00418449
 */

void Unwind_00418440(void)

{
  int unaff_EBP;
  
  FUN_0040e1b5(*(undefined **)(unaff_EBP + 8));
  return;
}



/* ==== FUN_0041844a @ 0041844a ==== 
 * signature: undefined FUN_0041844a(void)
 * body: 0041844a-00418453
 */

void FUN_0041844a(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00418454 @ 00418454 ==== 
 * signature: undefined __stdcall Unwind@00418454(void)
 * body: 00418454-0041845c
 */

void Unwind_00418454(void)

{
  int unaff_EBP;
  
  FUN_00401fdd(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@00418468 @ 00418468 ==== 
 * signature: undefined __stdcall Unwind@00418468(void)
 * body: 00418468-0041846f
 */

void Unwind_00418468(void)

{
  int unaff_EBP;
  
  CPaintDC::~CPaintDC((CPaintDC *)(unaff_EBP + -0x60));
  return;
}



/* ==== FUN_00418470 @ 00418470 ==== 
 * signature: undefined FUN_00418470(void)
 * body: 00418470-00418479
 */

void FUN_00418470(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402810(param_1,param_2,param_3,param_4);
  return;
}


