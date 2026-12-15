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
  FUN_00401500(&DAT_00423db0,0);
  return;
}



/* ==== FUN_00401020 @ 00401020 ==== 
 * signature: undefined __stdcall FUN_00401020(void)
 * body: 00401020-0040102d
 */

void FUN_00401020(void)

{
  FUN_00402bf0(0x401030);
  return;
}



/* ==== FUN_00401030 @ 00401030 ==== 
 * signature: undefined FUN_00401030(void)
 * body: 00401030-00401039
 */

void FUN_00401030(void)

{
  FUN_00401040((CDialog *)&DAT_00423db0);
  return;
}



/* ==== FUN_00401040 @ 00401040 ==== 
 * signature: undefined __fastcall FUN_00401040(CDialog * param_1)
 * body: 00401040-0040111d
 */

void __fastcall FUN_00401040(CDialog *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_00416eaa;
  local_c = ExceptionList;
  local_4 = 7;
  ExceptionList = &local_c;
  FID_conflict__CHotKeyCtrl();
  local_4._0_1_ = 6;
  FID_conflict__CHotKeyCtrl();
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
  local_4._0_1_ = 9;
  FUN_0040c7ab((int *)(param_1 + 0x68));
  local_4._0_1_ = 8;
  FUN_0040c7ab((int *)(param_1 + 100));
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0040c7ab((int *)(param_1 + 0x60));
  local_4 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_c;
  return;
}



/* ==== FUN_00401120 @ 00401120 ==== 
 * signature: undefined __fastcall FUN_00401120(int param_1)
 * body: 00401120-00401179
 */

void __fastcall FUN_00401120(int param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_00416ed6;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0040c7ab((int *)(param_1 + 0xc));
  local_4 = local_4 & 0xffffff00;
  FUN_0040c7ab((int *)(param_1 + 8));
  local_4 = 0xffffffff;
  FUN_0040c7ab((int *)(param_1 + 4));
  ExceptionList = local_c;
  return;
}



/* ==== FUN_00401180 @ 00401180 ==== 
 * signature: undefined FUN_00401180(void)
 * body: 00401180-00401189
 */

void FUN_00401180(void)

{
  FUN_00401190();
  FUN_004011a0();
  return;
}



/* ==== FUN_00401190 @ 00401190 ==== 
 * signature: undefined __stdcall FUN_00401190(void)
 * body: 00401190-0040119c
 */

void FUN_00401190(void)

{
  FUN_0040b457(&DAT_00423cd0,10);
  return;
}



/* ==== FUN_004011a0 @ 004011a0 ==== 
 * signature: undefined __stdcall FUN_004011a0(void)
 * body: 004011a0-004011ad
 */

void FUN_004011a0(void)

{
  FUN_00402bf0(0x4011b0);
  return;
}



/* ==== FUN_004011b0 @ 004011b0 ==== 
 * signature: undefined FUN_004011b0(void)
 * body: 004011b0-004011b9
 */

void FUN_004011b0(void)

{
  FUN_0040b4cb();
  return;
}



/* ==== FUN_004011c0 @ 004011c0 ==== 
 * signature: undefined FUN_004011c0(void)
 * body: 004011c0-004011c5
 */

undefined ** FUN_004011c0(void)

{
  return &PTR_PTR_00418428;
}



/* ==== FUN_004011d0 @ 004011d0 ==== 
 * signature: undefined4 * __fastcall FUN_004011d0(undefined4 * param_1)
 * body: 004011d0-004011e3
 */

undefined4 * __fastcall FUN_004011d0(undefined4 *param_1)

{
  FUN_00415566();
  *param_1 = &PTR_FUN_00418460;
  return param_1;
}



/* ==== FUN_004011f0 @ 004011f0 ==== 
 * signature: undefined * __thiscall FUN_004011f0(void * this, byte param_1)
 * body: 004011f0-0040120d
 */

undefined * __thiscall FUN_004011f0(void *this,byte param_1)

{
  thunk_FUN_004156b0();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== thunk_FUN_004156b0 @ 00401210 ==== 
 * signature: undefined __stdcall thunk_FUN_004156b0(void)
 * body: 00401210-00401214
 * thunk to: FUN_004156b0
 */

void thunk_FUN_004156b0(void)

{
  int *piVar1;
  int iVar2;
  CWinThread *this;
  int unaff_EBP;
  
  FUN_004038a0();
  *(CWinThread **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_00419f04;
  piVar1 = *(int **)(this + 0x80);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  if (*(int **)(this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa8) + 0x14))(1);
  }
  iVar2 = FUN_00416563();
  if (*(char *)(iVar2 + 0x14) == '\0') {
    if (DAT_004240d8 != (int *)0x0) {
      (**(code **)(*DAT_004240d8 + 4))(1);
      DAT_004240d8 = (int *)0x0;
    }
    if (DAT_004240d4 != (int *)0x0) {
      (**(code **)(*DAT_004240d4 + 4))(1);
      DAT_004240d4 = (int *)0x0;
    }
  }
  if (*(HGLOBAL *)(this + 0x94) != (HGLOBAL)0x0) {
    FUN_00411b24(*(HGLOBAL *)(this + 0x94));
  }
  if (*(HGLOBAL *)(this + 0x98) != (HGLOBAL)0x0) {
    FUN_00411b24(*(HGLOBAL *)(this + 0x98));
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
  iVar2 = FUN_00416563();
  if (*(int *)(iVar2 + 0x10) == *(int *)(this + 0x78)) {
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  if (*(CWinThread **)(iVar2 + 4) == this) {
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  FUN_00403910(*(undefined **)(this + 0x78));
  FUN_00403910(*(undefined **)(this + 0x7c));
  FUN_00403910(*(undefined **)(this + 0x88));
  FUN_00403910(*(undefined **)(this + 0x8c));
  FUN_00403910(*(undefined **)(this + 0x90));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWinThread::~CWinThread(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_00401220 @ 00401220 ==== 
 * signature: undefined FUN_00401220(void)
 * body: 00401220-00401229
 */

void FUN_00401220(void)

{
  FUN_00401230();
  FUN_00401240();
  return;
}



/* ==== FUN_00401230 @ 00401230 ==== 
 * signature: undefined __stdcall FUN_00401230(void)
 * body: 00401230-00401239
 */

void FUN_00401230(void)

{
  FUN_004011d0((undefined4 *)&DAT_00423cf0);
  return;
}



/* ==== FUN_00401240 @ 00401240 ==== 
 * signature: undefined __stdcall FUN_00401240(void)
 * body: 00401240-0040124d
 */

void FUN_00401240(void)

{
  FUN_00402bf0(0x401250);
  return;
}



/* ==== FUN_00401250 @ 00401250 ==== 
 * signature: undefined FUN_00401250(void)
 * body: 00401250-00401259
 */

void FUN_00401250(void)

{
  thunk_FUN_004156b0();
  return;
}



/* ==== FUN_00401260 @ 00401260 ==== 
 * signature: undefined FUN_00401260(void)
 * body: 00401260-00401273
 */

undefined4 __fastcall FUN_00401260(int param_1)

{
  *(undefined **)(param_1 + 0x1c) = &DAT_00423db0;
  FUN_0040c26f();
  return 0;
}



/* ==== FUN_00401280 @ 00401280 ==== 
 * signature: undefined FUN_00401280(void)
 * body: 00401280-00401373
 */

undefined4 FUN_00401280(undefined4 *param_1)

{
  int iVar1;
  WPARAM wParam;
  undefined4 *lParam;
  undefined4 *puStack_438;
  undefined1 auStack_244 [580];
  
  puStack_438 = (undefined4 *)0x0;
  DirectDrawCreate(param_1,&DAT_00423fc8);
  puStack_438 = &DAT_00423fd0;
  iVar1 = (**(code **)*DAT_00423fc8)(DAT_00423fc8,&DAT_004186b8);
  if (iVar1 != 0) {
    DAT_00423fcc = 1;
    return 1;
  }
  (**(code **)(*DAT_00423fc8 + 8))(DAT_00423fc8);
  (**(code **)(*DAT_00423fd0 + 0x6c))(DAT_00423fd0,&puStack_438,0);
  wParam = SendMessageA(DAT_00423fa4,0x143,0,(LPARAM)auStack_244);
  (**(code **)(*DAT_00423fd0 + 8))(DAT_00423fd0);
  if (wParam == 0xffffffff) {
    return 0;
  }
  if (param_1 == (undefined4 *)0x0) {
    lParam = (undefined4 *)0x0;
  }
  else {
    lParam = (undefined4 *)FUN_004030a0(0x10);
    if (lParam == (undefined4 *)0x0) {
      return 0;
    }
    *lParam = *param_1;
    lParam[1] = param_1[1];
    lParam[2] = param_1[2];
    lParam[3] = param_1[3];
  }
  SendMessageA(DAT_00423fa4,0x151,wParam,(LPARAM)lParam);
  return 1;
}



/* ==== FUN_00401380 @ 00401380 ==== 
 * signature: undefined FUN_00401380(void)
 * body: 00401380-00401478
 */

undefined4 FUN_00401380(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint *puVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  byte abStack_200 [256];
  uint auStack_100 [64];
  
  wsprintfA((LPSTR)abStack_200,s__dx_d_004200c0,*(undefined4 *)(param_1 + 0xc),
            *(undefined4 *)(param_1 + 8));
  puVar2 = FUN_0040b59b(&DAT_00423cd0,abStack_200,(undefined4 *)0x0);
  if (puVar2 == (undefined4 *)0x0) {
    return 1;
  }
  if (*(int *)(param_1 + 0x54) != 0x10) {
    return 1;
  }
  FUN_0040d703(&DAT_00423f88,(LPSTR)auStack_100,0xff);
  puVar3 = FUN_00403170(auStack_100,s_Voodoo2_004200b8);
  if ((puVar3 != (uint *)0x0) ||
     (puVar3 = FUN_00403170(auStack_100,s_Voodoo_2_004200ac), puVar3 != (uint *)0x0)) {
    pbVar6 = &DAT_004200a0;
    pbVar4 = abStack_200;
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00401447:
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_0040144c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00401447;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_0040144c:
    if (iVar5 == 0) {
      return 1;
    }
  }
  SendMessageA(DAT_00423e78,0x143,0,(LPARAM)abStack_200);
  return 1;
}



/* ==== FUN_00401480 @ 00401480 ==== 
 * signature: undefined FUN_00401480(void)
 * body: 00401480-00401482
 */

void FUN_00401480(void)

{
  return;
}



/* ==== FUN_00401490 @ 00401490 ==== 
 * signature: undefined FUN_00401490(void)
 * body: 00401490-00401490
 */

void FUN_00401490(void)

{
  return;
}



/* ==== FUN_004014a0 @ 004014a0 ==== 
 * signature: undefined FUN_004014a0(void)
 * body: 004014a0-004014a9
 */

void FUN_004014a0(void)

{
  FUN_004014b0();
  FUN_004014d0();
  return;
}



/* ==== FUN_004014b0 @ 004014b0 ==== 
 * signature: undefined __stdcall FUN_004014b0(void)
 * body: 004014b0-004014c8
 */

void FUN_004014b0(void)

{
  FUN_004031f0(&DAT_00423fd8,4,10,FUN_0040c660);
  return;
}



/* ==== FUN_004014d0 @ 004014d0 ==== 
 * signature: undefined __stdcall FUN_004014d0(void)
 * body: 004014d0-004014dd
 */

void FUN_004014d0(void)

{
  FUN_00402bf0(0x4014e0);
  return;
}



/* ==== FUN_004014e0 @ 004014e0 ==== 
 * signature: undefined FUN_004014e0(void)
 * body: 004014e0-004014f3
 */

void FUN_004014e0(void)

{
  FUN_00403290(&DAT_00423fd8,4,10,FUN_0040c7ab);
  return;
}



/* ==== FUN_00401500 @ 00401500 ==== 
 * signature: undefined4 * __thiscall FUN_00401500(void * this, undefined4 param_1)
 * body: 00401500-0040161a
 */

undefined4 * __thiscall FUN_00401500(void *this,undefined4 param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00416f5a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0040c1c1(this,0x66,param_1);
  local_4 = 0;
  FUN_0040c660((undefined4 *)((int)this + 0x60));
  local_4._0_1_ = 1;
  FUN_0040c660((undefined4 *)((int)this + 100));
  local_4._0_1_ = 2;
  FUN_0040c660((undefined4 *)((int)this + 0x68));
  local_4._0_1_ = 3;
  FUN_0040d98e((undefined4 *)((int)this + 0x70));
  *(undefined4 *)((int)this + 0x70) = &PTR_FUN_0041a294;
  local_4._0_1_ = 4;
  FUN_0040d98e((undefined4 *)((int)this + 0xac));
  *(undefined4 *)((int)this + 0xac) = &PTR_FUN_0041a424;
  local_4._0_1_ = 5;
  FUN_0040d98e((undefined4 *)((int)this + 0xe8));
  *(undefined4 *)((int)this + 0xe8) = &PTR_FUN_0041a294;
  local_4._0_1_ = 6;
  FUN_0040d98e((undefined4 *)((int)this + 0x124));
  *(undefined4 *)((int)this + 0x124) = &PTR_FUN_0041a294;
  local_4._0_1_ = 7;
  FUN_0040d98e((undefined4 *)((int)this + 0x160));
  *(undefined4 *)((int)this + 0x160) = &PTR_FUN_0041a35c;
  local_4._0_1_ = 8;
  FUN_0040d98e((undefined4 *)((int)this + 0x19c));
  *(undefined4 *)((int)this + 0x19c) = &PTR_FUN_0041a35c;
  local_4 = CONCAT31(local_4._1_3_,9);
  FUN_0040d98e((undefined4 *)((int)this + 0x1d8));
  *(undefined4 *)((int)this + 0x1d8) = &PTR_FUN_0041a424;
  *(undefined ***)this = &PTR_FUN_004185a0;
  ExceptionList = local_c;
  return this;
}



/* ==== FUN_00401620 @ 00401620 ==== 
 * signature: CDialog * __thiscall FUN_00401620(void * this, byte param_1)
 * body: 00401620-0040163d
 */

CDialog * __thiscall FUN_00401620(void *this,byte param_1)

{
  FUN_00401040(this);
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_00401640 @ 00401640 ==== 
 * signature: undefined __thiscall FUN_00401640(void * this, void * param_1)
 * body: 00401640-004016b2
 */

void __thiscall FUN_00401640(void *this,void *param_1)

{
  FUN_00412f5d(param_1,0x3ee,(void *)((int)this + 0x70));
  FUN_00412f5d(param_1,0x3e9,(void *)((int)this + 0xac));
  FUN_00412f5d(param_1,0x3ed,(void *)((int)this + 0xe8));
  FUN_00412f5d(param_1,1,(void *)((int)this + 0x160));
  FUN_00412f5d(param_1,0x3eb,(void *)((int)this + 0x19c));
  FUN_00412f5d(param_1,1000,(void *)((int)this + 0x1d8));
  return;
}



/* ==== FUN_004016c0 @ 004016c0 ==== 
 * signature: undefined FUN_004016c0(void)
 * body: 004016c0-004016c5
 */

undefined ** FUN_004016c0(void)

{
  return &PTR_PTR_00418508;
}



/* ==== FUN_004016d0 @ 004016d0 ==== 
 * signature: undefined FUN_004016d0(void)
 * body: 004016d0-004018a6
 */

undefined4 __fastcall FUN_004016d0(void *param_1)

{
  char cVar1;
  LPCSTR lpAppName;
  LRESULT LVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  CHAR aCStack_308 [256];
  CHAR aCStack_208 [260];
  char acStack_104 [260];
  
  FUN_0040c4f7(param_1);
  SendMessageA(*(HWND *)((int)param_1 + 0x1c),0x80,1,*(LPARAM *)((int)param_1 + 0x214));
  SendMessageA(*(HWND *)((int)param_1 + 0x1c),0x80,0,*(LPARAM *)((int)param_1 + 0x214));
  uVar3 = 0xffffffff;
  pcVar6 = s___VidSelect_ini_00420120;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = acStack_104;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  GetPrivateProfileStringA
            (s_APPTOLOOKFOR_004200fc,s_APPNAME_0042010c,s_LAURAKATMAI_00420114,aCStack_308,0xff,
             acStack_104);
  uVar3 = 0xffffffff;
  pcVar6 = aCStack_308;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = (char *)&DAT_00424000;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  FUN_0040c850((void *)((int)param_1 + 0x68),(LPCSTR)&DAT_00424000);
  GetWindowsDirectoryA(aCStack_208,0x104);
  uVar3 = 0xffffffff;
  pcVar6 = s__UbiSoft_Ubi_ini_004200e8;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar6 = aCStack_208;
  do {
    pcVar7 = pcVar6;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  lpAppName = *(LPCSTR *)((int)param_1 + 0x68);
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  GetPrivateProfileStringA
            (lpAppName,s_Language_004200d4,s_English_004200e0,aCStack_308,0xff,aCStack_208);
  FUN_0040c850((undefined4 *)((int)param_1 + 0x60),aCStack_308);
  FUN_00402050((int)param_1);
  DirectDrawEnumerateA(FUN_00401280,0);
  FUN_004019c0(param_1);
  SendMessageA(*(HWND *)((int)param_1 + 500),0x14e,*(WPARAM *)((int)param_1 + 0x5c),0);
  FUN_00401d00(param_1);
  LVar2 = SendMessageA(*(HWND *)((int)param_1 + 500),0x146,0,0);
  if (LVar2 != 0) {
    FUN_00401b70((int)param_1);
    FUN_00401f70((int)param_1);
  }
  if (DAT_00423fcc != '\0') {
    FUN_00401f00((undefined4 *)((int)param_1 + 0x60),s_DDTOOOLD_004200c8,aCStack_308);
    FUN_00412e0a(param_1,aCStack_308,(LPCSTR)0x0,0x10);
    FUN_004033e0(0xffffffff);
  }
  return 1;
}



/* ==== FUN_004018b0 @ 004018b0 ==== 
 * signature: undefined FUN_004018b0(void)
 * body: 004018b0-004019a0
 */

void __fastcall FUN_004018b0(int *param_1)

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
  puStack_8 = &UNK_00416f78;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  BVar1 = IsIconic((HWND)param_1[7]);
  if (BVar1 != 0) {
    FUN_004117a4();
    uStack_4 = 0;
    SendMessageA((HWND)param_1[7],0x27,
                 -(uint)(&stack0x00000000 != (undefined1 *)0x60) & (uint)pHStack_5c,0);
    iVar2 = GetSystemMetrics(0xb);
    iVar3 = GetSystemMetrics(0xc);
    GetClientRect((HWND)param_1[7],&tStack_70);
    DrawIcon(pHStack_5c,(((tStack_70.right - iVar2) - tStack_70.left) + 1) / 2,
             (((tStack_70.bottom - iVar3) - tStack_70.top) + 1) / 2,(HICON)param_1[0x85]);
    uStack_4 = 0xffffffff;
    CPaintDC::~CPaintDC(aCStack_60);
    ExceptionList = pvStack_c;
    return;
  }
  FUN_0040dc34(param_1);
  ExceptionList = pvStack_c;
  return;
}



/* ==== FUN_004019c0 @ 004019c0 ==== 
 * signature: undefined __fastcall FUN_004019c0(void * param_1)
 * body: 004019c0-00401b6d
 */

void __fastcall FUN_004019c0(void *param_1)

{
  char cVar1;
  byte bVar2;
  LPCSTR pCVar3;
  byte *pbVar4;
  LRESULT LVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  byte local_408 [256];
  CHAR local_308 [260];
  CHAR local_204 [256];
  char local_104 [260];
  
  GetWindowsDirectoryA(local_308,0x104);
  uVar6 = 0xffffffff;
  pcVar9 = s__UbiSoft_Ubi_ini_004200e8;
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
  pcVar9 = local_308;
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
  pCVar3 = *(LPCSTR *)((int)param_1 + 0x68);
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  GetPrivateProfileStringA
            (pCVar3,s_DDDriver_00420184,s_NOCONFIG_00420190,(LPSTR)local_408,0xff,local_308);
  pcVar9 = s_NOCONFIG_00420190;
  pbVar4 = local_408;
  do {
    bVar2 = *pbVar4;
    bVar12 = bVar2 < (byte)*pcVar9;
    if (bVar2 != *pcVar9) {
LAB_00401a68:
      iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_00401a6d;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar12 = bVar2 < (byte)pcVar9[1];
    if (bVar2 != pcVar9[1]) goto LAB_00401a68;
    pbVar4 = pbVar4 + 2;
    pcVar9 = pcVar9 + 2;
  } while (bVar2 != 0);
  iVar7 = 0;
LAB_00401a6d:
  if (iVar7 == 0) {
    uVar6 = 0xffffffff;
    pcVar9 = s___VidSelect_ini_00420120;
    do {
      pcVar11 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar11 + -uVar6;
    pcVar11 = local_104;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    pCVar3 = *(LPCSTR *)((int)param_1 + 0x60);
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    GetPrivateProfileStringA
              (pCVar3,s_NOTFOUND_00420130,s_The_game_is_not_found_or_is_not_i_0042013c,local_204,
               0xff,local_104);
    FUN_00412e0a(param_1,local_204,(LPCSTR)0x0,0);
    FUN_004033e0(0);
    return;
  }
  iVar7 = FUN_004035c0(local_408);
  *(int *)((int)param_1 + 0x5c) = iVar7;
  if (-1 < iVar7) {
    LVar5 = SendMessageA(*(HWND *)((int)param_1 + 500),0x146,0,0);
    if (*(int *)((int)param_1 + 0x5c) <= LVar5 + -1) {
      pcVar9 = s_NOT_SELECTED_YET_00420170;
      pbVar4 = local_408;
      do {
        bVar2 = *pbVar4;
        bVar12 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) {
LAB_00401ad4:
          iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
          goto LAB_00401ad9;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar4[1];
        bVar12 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_00401ad4;
        pbVar4 = pbVar4 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
      iVar7 = 0;
LAB_00401ad9:
      if (iVar7 != 0) goto LAB_00401ae4;
    }
  }
  *(undefined4 *)((int)param_1 + 0x5c) = 0;
LAB_00401ae4:
  FUN_0040c801((void *)((int)param_1 + 100),(int *)((int)param_1 + 0x68));
  return;
}



/* ==== FUN_00401b70 @ 00401b70 ==== 
 * signature: undefined __fastcall FUN_00401b70(int param_1)
 * body: 00401b70-00401c0d
 */

void __fastcall FUN_00401b70(int param_1)

{
  WPARAM wParam;
  LRESULT LVar1;
  
  SendMessageA(*(HWND *)(param_1 + 200),0x14b,0,0);
  wParam = SendMessageA(*(HWND *)(param_1 + 500),0x147,0,0);
  LVar1 = SendMessageA(*(HWND *)(param_1 + 500),0x150,wParam,0);
  DirectDrawCreate(LVar1,&DAT_00423fc8,0);
  (**(code **)(*DAT_00423fc8 + 0x20))(DAT_00423fc8,0,0,0,FUN_00401380);
  LVar1 = SendMessageA(*(HWND *)(param_1 + 500),0x147,0,0);
  *(LRESULT *)(param_1 + 0x5c) = LVar1;
  (**(code **)(*DAT_00423fc8 + 8))(DAT_00423fc8);
  SendMessageA(*(HWND *)(param_1 + 200),0x14e,0,0);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}



/* ==== FUN_00401c10 @ 00401c10 ==== 
 * signature: undefined FUN_00401c10(void)
 * body: 00401c10-00401ce6
 */

void __fastcall FUN_00401c10(void *param_1)

{
  char cVar1;
  WPARAM wParam;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_204 [256];
  CHAR aCStack_104 [260];
  
  GetWindowsDirectoryA(aCStack_104,0x104);
  uVar2 = 0xffffffff;
  pcVar5 = s__UbiSoft_Ubi_ini_004200e8;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar5 = aCStack_104;
  do {
    pcVar6 = pcVar5;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  FUN_0040ab30(*(uint *)((int)param_1 + 0x5c),acStack_204,10);
  WritePrivateProfileStringA
            (*(LPCSTR *)((int)param_1 + 0x68),s_DDDriver_00420184,acStack_204,aCStack_104);
  wParam = SendMessageA(*(HWND *)((int)param_1 + 200),0x147,0,0);
  SendMessageA(*(HWND *)((int)param_1 + 200),0x148,wParam,(LPARAM)acStack_204);
  WritePrivateProfileStringA
            (*(LPCSTR *)((int)param_1 + 0x68),s_ScreenSize_0042019c,acStack_204,aCStack_104);
  FUN_0040c55c(param_1);
  return;
}



/* ==== FUN_00401cf0 @ 00401cf0 ==== 
 * signature: undefined FUN_00401cf0(void)
 * body: 00401cf0-00401cfa
 */

void FUN_00401cf0(void)

{
  FUN_004033e0(0xffffffff);
  return;
}



/* ==== FUN_00401d00 @ 00401d00 ==== 
 * signature: undefined __fastcall FUN_00401d00(void * param_1)
 * body: 00401d00-00401eff
 */

void __fastcall FUN_00401d00(void *param_1)

{
  char cVar1;
  byte bVar2;
  LPSTR pCVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  char *pcVar11;
  bool bVar12;
  CHAR local_324 [32];
  byte local_304;
  undefined4 local_303 [63];
  CHAR local_204 [256];
  char local_104 [260];
  
  local_304 = DAT_004240c8;
  puVar10 = local_303;
  for (iVar5 = 0x3f; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = 0;
  uVar6 = 0xffffffff;
  pcVar8 = s___VidSelect_ini_00420120;
  do {
    pcVar11 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar11 + -uVar6;
  pcVar11 = local_104;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar11 = pcVar11 + 1;
  }
  puVar10 = (undefined4 *)((int)param_1 + 0x60);
  pCVar3 = FUN_00401f00(puVar10,s_DIALOGNAME_004201e8,local_204);
  FUN_0040d6dc(param_1,pCVar3);
  pCVar3 = FUN_00401f00(puVar10,s_RESOLUTION_004201dc,local_204);
  FUN_0040d6dc((void *)((int)param_1 + 0x70),pCVar3);
  pCVar3 = FUN_00401f00(puVar10,s_DDDRIVER_004201d0,local_204);
  FUN_0040d6dc((void *)((int)param_1 + 0xe8),pCVar3);
  pCVar3 = FUN_00401f00(puVar10,s_SAVEQUIT_004201c4,local_204);
  FUN_0040d6dc((void *)((int)param_1 + 0x160),pCVar3);
  pCVar3 = FUN_00401f00(puVar10,s_CANCEL_004201bc,local_204);
  FUN_0040d6dc((void *)((int)param_1 + 0x19c),pCVar3);
  pbVar9 = &DAT_004201b8;
  pbVar4 = &local_304;
  do {
    bVar2 = *pbVar4;
    bVar12 = bVar2 < *pbVar9;
    if (bVar2 != *pbVar9) {
LAB_00401e24:
      iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto joined_r0x00401e2b;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar12 = bVar2 < pbVar9[1];
    if (bVar2 != pbVar9[1]) goto LAB_00401e24;
    pbVar4 = pbVar4 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
joined_r0x00401e2b:
  do {
    if (iVar5 == 0) {
      return;
    }
    FUN_004035d0(local_324,&DAT_004201b4);
    GetPrivateProfileStringA
              (s_VIDEO_MODES_004201a8,local_324,&DAT_004201b8,(LPSTR)&local_304,0xff,local_104);
    pbVar9 = &DAT_004201b8;
    pbVar4 = &local_304;
    do {
      bVar2 = *pbVar4;
      bVar12 = bVar2 < *pbVar9;
      if (bVar2 != *pbVar9) {
LAB_00401e9f:
        iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        goto LAB_00401ea4;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar4[1];
      bVar12 = bVar2 < pbVar9[1];
      if (bVar2 != pbVar9[1]) goto LAB_00401e9f;
      pbVar4 = pbVar4 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
LAB_00401ea4:
    if (iVar5 != 0) {
      AddTail(&DAT_00423cd0,(LPCSTR)&local_304);
    }
    pbVar9 = &DAT_004201b8;
    pbVar4 = &local_304;
    do {
      bVar2 = *pbVar4;
      bVar12 = bVar2 < *pbVar9;
      if (bVar2 != *pbVar9) {
LAB_00401ee8:
        iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        goto joined_r0x00401e2b;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar4[1];
      bVar12 = bVar2 < pbVar9[1];
      if (bVar2 != pbVar9[1]) goto LAB_00401ee8;
      pbVar4 = pbVar4 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
  } while( true );
}



/* ==== FUN_00401f00 @ 00401f00 ==== 
 * signature: LPSTR __stdcall FUN_00401f00(undefined4 * param_1, LPCSTR param_2, LPSTR param_3)
 * body: 00401f00-00401f69
 */

LPSTR FUN_00401f00(undefined4 *param_1,LPCSTR param_2,LPSTR param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char local_104 [260];
  
  uVar2 = 0xffffffff;
  pcVar4 = s___VidSelect_ini_00420120;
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
            ((LPCSTR)*param_1,param_2,s_Bad_VidSelect_ini__004201f4,param_3,0x400,local_104);
  return param_3;
}



/* ==== FUN_00401f70 @ 00401f70 ==== 
 * signature: undefined __fastcall FUN_00401f70(int param_1)
 * body: 00401f70-00402045
 */

void __fastcall FUN_00401f70(int param_1)

{
  char cVar1;
  LPCSTR lpAppName;
  WPARAM wParam;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  CHAR local_204 [260];
  CHAR local_100 [256];
  
  GetWindowsDirectoryA(local_204,0x104);
  uVar2 = 0xffffffff;
  pcVar5 = s__UbiSoft_Ubi_ini_004200e8;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar5 = local_204;
  do {
    pcVar6 = pcVar5;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  lpAppName = *(LPCSTR *)(param_1 + 0x68);
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  GetPrivateProfileStringA(lpAppName,s_SCREENSIZE_00420208,&DAT_00420214,local_100,0xfe,local_204);
  wParam = SendMessageA(*(HWND *)(param_1 + 200),0x158,0,(LPARAM)local_100);
  if (wParam != 0xffffffff) {
    SendMessageA(*(HWND *)(param_1 + 200),0x14e,wParam,0);
    *(WPARAM *)(param_1 + 0x6c) = wParam;
    return;
  }
  SendMessageA(*(HWND *)(param_1 + 200),0x14e,0,0);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}



/* ==== FUN_00402050 @ 00402050 ==== 
 * signature: undefined __fastcall FUN_00402050(int param_1)
 * body: 00402050-004021f1
 */

void __fastcall FUN_00402050(int param_1)

{
  char cVar1;
  DWORD DVar2;
  HMODULE hModule;
  HMODULE pHVar3;
  FARPROC pFVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_EBX;
  uint unaff_EBP;
  char *pcVar8;
  DWORD DVar9;
  undefined4 *puVar10;
  char *pcVar11;
  bool bVar12;
  bool bVar13;
  undefined1 local_310 [4];
  undefined1 local_30c [4];
  HMODULE local_308;
  CHAR local_304;
  undefined4 local_303 [61];
  undefined1 auStack_20c [8];
  CHAR local_204;
  undefined4 local_203 [61];
  CHAR aCStack_10c [8];
  char local_104 [260];
  
  local_204 = DAT_004240c8;
  puVar10 = local_203;
  for (iVar5 = 0x3f; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = 0;
  local_304 = DAT_004240c8;
  puVar10 = local_303;
  for (iVar5 = 0x3f; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = 0;
  uVar6 = 0xffffffff;
  pcVar8 = s___VidSelect_ini_00420120;
  do {
    pcVar11 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar11 + -uVar6;
  pcVar11 = local_104;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar11 = pcVar11 + 1;
  }
  FUN_00401f00((undefined4 *)(param_1 + 0x60),&DAT_00420258,&local_204);
  FUN_00401f00((undefined4 *)(param_1 + 0x60),&DAT_00420254,&local_304);
  DVar9 = 0x45a;
  DVar2 = GetTickCount();
  hModule = (HMODULE)(DVar2 + 12000);
  local_308 = hModule;
  do {
    pHVar3 = (HMODULE)GetTickCount();
    if (local_308 <= pHVar3) break;
    hModule = LoadLibraryA(s_DSETUP_DLL_00420248);
    if (hModule == (HMODULE)0x0) {
      DVar9 = GetLastError();
    }
    else {
      DVar9 = 0;
    }
  } while (DVar9 == 0x45a);
  if (DVar9 == 0) {
    pFVar4 = GetProcAddress(hModule,s_DirectXSetupGetVersion_00420230);
    iVar5 = (*pFVar4)(local_30c,local_310);
    if (iVar5 == 0) {
      FUN_00412d83(auStack_20c,0,0);
      FUN_004033e0(0);
    }
    else {
      uVar6 = unaff_EBP >> 0x10;
      unaff_EBX = unaff_EBX & 0xffff;
      if ((short)(unaff_EBP >> 0x10) != 0) {
        uVar6 = uVar6 - 1;
      }
      FUN_004035d0(aCStack_10c,s_DX_version___d__d_0042021c);
      OutputDebugStringA(aCStack_10c);
      unaff_EBP = uVar6;
    }
    bVar12 = unaff_EBX < 6;
    bVar13 = false;
    if (unaff_EBX == 6) {
      if (unaff_EBP != 0) {
        return;
      }
      bVar12 = false;
      bVar13 = true;
    }
    if (bVar12 || bVar13) {
      FUN_00412d83(local_30c,0,0);
      FUN_004033e0(0);
    }
  }
  return;
}



/* ==== FUN_00402200 @ 00402200 ==== 
 * signature: undefined __fastcall FUN_00402200(int param_1)
 * body: 00402200-004023c8
 */

void __fastcall FUN_00402200(int param_1)

{
  byte bVar1;
  LRESULT LVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  bool bVar11;
  HWND hWnd;
  byte *local_914;
  char local_910;
  char local_90f [1023];
  char local_510 [260];
  char local_40c;
  undefined4 local_40b;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00416f9b;
  local_c = ExceptionList;
  local_910 = DAT_004240c8;
  pcVar8 = local_90f;
  for (iVar5 = 0xff; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar8[0] = '\0';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
    pcVar8 = pcVar8 + 4;
  }
  pcVar8[0] = '\0';
  pcVar8[1] = '\0';
  pcVar8[2] = '\0';
  local_40c = DAT_004240c8;
  puVar10 = &local_40b;
  for (iVar5 = 0xff; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = 0;
  *(undefined1 *)((int)puVar10 + 2) = 0;
  ExceptionList = &local_c;
  FUN_0040c660(&local_914);
  local_4 = 0;
  FUN_00413388((void *)(param_1 + 0xac),*(WPARAM *)(param_1 + 0x6c),&local_914);
  pbVar9 = &DAT_00420270;
  do {
    bVar1 = *local_914;
    bVar11 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_004022ae:
      iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_004022b3;
    }
    if (bVar1 == 0) break;
    bVar1 = local_914[1];
    bVar11 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_004022ae;
    local_914 = local_914 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_004022b3:
  if (iVar5 == 0) {
    LVar2 = SendMessageA(*(HWND *)(param_1 + 200),0x147,0,0);
    if (*(int *)(param_1 + 0x6c) == LVar2) goto LAB_00402387;
    uVar6 = 0xffffffff;
    pcVar8 = s___VidSelect_ini_00420120;
    do {
      pcVar3 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar3 = pcVar8 + 1;
      cVar4 = *pcVar8;
      pcVar8 = pcVar3;
    } while (cVar4 != '\0');
    uVar6 = ~uVar6;
    pcVar8 = pcVar3 + -uVar6;
    pcVar3 = local_510;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar3 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar3 = pcVar3 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar3 = pcVar3 + 1;
    }
    FUN_00401f00((undefined4 *)(param_1 + 0x60),s_RESOLUTIONWARNING_0042025c,&local_910);
    if (local_910 != '\0') {
      pcVar8 = &local_910;
      pcVar3 = &local_40c;
      cVar4 = local_910;
      do {
        *pcVar3 = cVar4;
        if (cVar4 == '~') {
          *pcVar3 = '\n';
          pcVar3 = pcVar3 + 1;
          *pcVar3 = '\r';
        }
        cVar4 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
        pcVar3 = pcVar3 + 1;
      } while (cVar4 != '\0');
    }
    iVar5 = FUN_00412d83(&local_40c,4,0);
    if (iVar5 == 7) {
      SendMessageA(*(HWND *)(param_1 + 200),0x14e,*(WPARAM *)(param_1 + 0x6c),0);
      goto LAB_0040239c;
    }
    hWnd = *(HWND *)(param_1 + 200);
  }
  else {
LAB_00402387:
    hWnd = *(HWND *)(param_1 + 200);
  }
  LVar2 = SendMessageA(hWnd,0x147,0,0);
  *(LRESULT *)(param_1 + 0x6c) = LVar2;
LAB_0040239c:
  local_4 = 0xffffffff;
  FUN_0040c7ab((int *)&local_914);
  ExceptionList = local_c;
  return;
}



/* ==== FUN_004023e0 @ 004023e0 ==== 
 * signature: undefined FUN_004023e0(void)
 * body: 004023e0-004023ec
 */

void __fastcall FUN_004023e0(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x1c),0);
  return;
}



/* ==== FUN_004023f0 @ 004023f0 ==== 
 * signature: undefined FUN_004023f0(void)
 * body: 004023f0-004023fc
 */

void __fastcall FUN_004023f0(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x1c),1);
  return;
}



/* ==== FUN_00402400 @ 00402400 ==== 
 * signature: undefined * __thiscall FUN_00402400(void * this, byte param_1)
 * body: 00402400-0040241d
 */

undefined * __thiscall FUN_00402400(void *this,byte param_1)

{
  FID_conflict__CHotKeyCtrl();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_00402420 @ 00402420 ==== 
 * signature: undefined * __thiscall FUN_00402420(void * this, byte param_1)
 * body: 00402420-0040243d
 */

undefined * __thiscall FUN_00402420(void *this,byte param_1)

{
  FID_conflict__CHotKeyCtrl();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_00402440 @ 00402440 ==== 
 * signature: undefined * __thiscall FUN_00402440(void * this, byte param_1)
 * body: 00402440-0040245d
 */

undefined * __thiscall FUN_00402440(void *this,byte param_1)

{
  FID_conflict__CHotKeyCtrl();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== DDRAW.DLL::DirectDrawCreate @ 00402460 ==== 
 * signature: undefined DirectDrawCreate(void)
 * body: 00402460-00402465
 * thunk to: DDRAW.DLL::DirectDrawCreate
 */

void DirectDrawCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawCreate();
  return;
}



/* ==== DDRAW.DLL::DirectDrawEnumerateA @ 00402466 ==== 
 * signature: undefined DirectDrawEnumerateA(void)
 * body: 00402466-0040246b
 * thunk to: DDRAW.DLL::DirectDrawEnumerateA
 */

void DirectDrawEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402466. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawEnumerateA();
  return;
}



/* ==== FUN_0040246c @ 0040246c ==== 
 * signature: undefined4 __stdcall FUN_0040246c(void)
 * body: 0040246c-00402484
 */

undefined4 FUN_0040246c(void)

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



/* ==== FUN_00402485 @ 00402485 ==== 
 * signature: undefined __fastcall FUN_00402485(undefined4 * param_1)
 * body: 00402485-0040248b
 */

void __fastcall FUN_00402485(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00419efc;
  return;
}



/* ==== FUN_0040248c @ 0040248c ==== 
 * signature: undefined FUN_0040248c(void)
 * body: 0040248c-004024a7
 */

undefined4 * __thiscall FUN_0040248c(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00419efc;
  if ((param_2 & 1) != 0) {
    FUN_00415cd5(param_1);
  }
  return param_1;
}



/* ==== FUN_004024a8 @ 004024a8 ==== 
 * signature: undefined FUN_004024a8(void)
 * body: 004024a8-004024c4
 */

undefined4 * __thiscall FUN_004024a8(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00419fac;
  if ((param_2 & 1) != 0) {
    FUN_0040d5c7((undefined *)param_1);
  }
  return param_1;
}



/* ==== FUN_004024cd @ 004024cd ==== 
 * signature: undefined __stdcall FUN_004024cd(undefined * param_1)
 * body: 004024cd-004024d9
 */

void FUN_004024cd(undefined *param_1)

{
  FUN_0040d5c7(param_1);
  return;
}



/* ==== CWnd::GetOwner @ 004024da ==== 
 * signature: CWnd * __thiscall GetOwner(CWnd * this)
 * body: 004024da-004024f0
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
  pCVar1 = FUN_0040dcdf();
  return pCVar1;
}



/* ==== FUN_004024f1 @ 004024f1 ==== 
 * signature: undefined __stdcall FUN_004024f1(void)
 * body: 004024f1-004024fd
 */

void FUN_004024f1(void)

{
  FUN_00416563();
  FUN_0040d2d5();
  return;
}



/* ==== FUN_004024fe @ 004024fe ==== 
 * signature: undefined4 * __thiscall FUN_004024fe(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004024fe-00402527
 */

undefined4 * __thiscall FUN_004024fe(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_004106af(this,param_1);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x94) = param_2;
  *(undefined ***)this = &PTR_FUN_0041ae94;
  return this;
}



/* ==== FUN_00402528 @ 00402528 ==== 
 * signature: undefined4 * __thiscall FUN_00402528(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00402528-00402551
 */

undefined4 * __thiscall FUN_00402528(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_004106af(this,param_1);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x94) = param_2;
  *(undefined ***)this = &PTR_FUN_0041aeb4;
  return this;
}



/* ==== FUN_00402552 @ 00402552 ==== 
 * signature: undefined * __thiscall FUN_00402552(void * this, byte param_1)
 * body: 00402552-0040256d
 */

undefined * __thiscall FUN_00402552(void *this,byte param_1)

{
  FUN_0040256e();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_0040256e @ 0040256e ==== 
 * signature: undefined __stdcall FUN_0040256e(void)
 * body: 0040256e-004025a0
 */

void FUN_0040256e(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041ae7c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00411921((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419fac;
  return;
}



/* ==== FUN_004025a1 @ 004025a1 ==== 
 * signature: undefined FUN_004025a1(void)
 * body: 004025a1-004025b4
 */

void __thiscall FUN_004025a1(int param_1,int param_2,int param_3)

{
  PtVisible(*(HDC *)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_004025b5 @ 004025b5 ==== 
 * signature: undefined FUN_004025b5(void)
 * body: 004025b5-004025c4
 */

void __thiscall FUN_004025b5(int param_1,RECT *param_2)

{
  RectVisible(*(HDC *)(param_1 + 4),param_2);
  return;
}



/* ==== FUN_004025c5 @ 004025c5 ==== 
 * signature: undefined FUN_004025c5(void)
 * body: 004025c5-004025e0
 */

void __thiscall FUN_004025c5(int param_1,int param_2,int param_3,LPCSTR param_4,int param_5)

{
  TextOutA(*(HDC *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_004025e1 @ 004025e1 ==== 
 * signature: undefined __thiscall FUN_004025e1(void * this, int param_1, int param_2, UINT param_3, RECT * param_4, LPCSTR param_5, UINT param_6, INT * param_7)
 * body: 004025e1-00402605
 */

void __thiscall
FUN_004025e1(void *this,int param_1,int param_2,UINT param_3,RECT *param_4,LPCSTR param_5,
            UINT param_6,INT *param_7)

{
  ExtTextOutA(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* ==== FUN_00402606 @ 00402606 ==== 
 * signature: int * __thiscall FUN_00402606(void * this, int * param_1, int param_2, int param_3, LPCSTR param_4, int param_5, int param_6, INT * param_7, int param_8)
 * body: 00402606-0040263d
 */

int * __thiscall
FUN_00402606(void *this,int *param_1,int param_2,int param_3,LPCSTR param_4,int param_5,int param_6,
            INT *param_7,int param_8)

{
  LONG LVar1;
  
  LVar1 = TabbedTextOutA(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,param_6,param_7,
                         param_8);
  param_1[1] = (int)(short)((uint)LVar1 >> 0x10);
  *param_1 = (int)(short)LVar1;
  return param_1;
}



/* ==== FUN_0040263e @ 0040263e ==== 
 * signature: undefined FUN_0040263e(void)
 * body: 0040263e-00402659
 */

void __thiscall FUN_0040263e(int param_1,LPCSTR param_2,int param_3,LPRECT param_4,UINT param_5)

{
  DrawTextA(*(HDC *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_0040265a @ 0040265a ==== 
 * signature: undefined __thiscall FUN_0040265a(void * this, int param_1, GRAYSTRINGPROC param_2, LPARAM param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 0040265a-00402689
 */

void __thiscall
FUN_0040265a(void *this,int param_1,GRAYSTRINGPROC param_2,LPARAM param_3,int param_4,int param_5,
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



/* ==== FUN_0040268a @ 0040268a ==== 
 * signature: undefined FUN_0040268a(void)
 * body: 0040268a-004026a5
 */

void __thiscall FUN_0040268a(int param_1,int param_2,int param_3,LPCSTR param_4,LPVOID param_5)

{
  Escape(*(HDC *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_004026a6 @ 004026a6 ==== 
 * signature: undefined __stdcall FUN_004026a6(void)
 * body: 004026a6-004026e6
 */

void FUN_004026a6(void)

{
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_0041109c(extraout_ECX);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0040b850();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040b850();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004026e7 @ 004026e7 ==== 
 * signature: undefined4 * __thiscall FUN_004026e7(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004026e7-00402710
 */

undefined4 * __thiscall FUN_004026e7(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_004106af(this,param_1);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x94) = param_2;
  *(undefined ***)this = &PTR_FUN_0041afdc;
  return this;
}



/* ==== FUN_00402711 @ 00402711 ==== 
 * signature: undefined4 * __thiscall FUN_00402711(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00402711-0040273a
 */

undefined4 * __thiscall FUN_00402711(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_004106af(this,param_1);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x94) = param_2;
  *(undefined ***)this = &PTR_FUN_0041affc;
  return this;
}



/* ==== FUN_0040273b @ 0040273b ==== 
 * signature: undefined4 * __thiscall FUN_0040273b(void * this, byte param_1)
 * body: 0040273b-00402756
 */

undefined4 * __thiscall FUN_0040273b(void *this,byte param_1)

{
  FUN_00402757(this);
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_00402757 @ 00402757 ==== 
 * signature: undefined __fastcall FUN_00402757(undefined4 * param_1)
 * body: 00402757-0040275d
 */

void __fastcall FUN_00402757(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00419fac;
  return;
}



/* ==== FUN_0040275e @ 0040275e ==== 
 * signature: int __thiscall FUN_0040275e(void * this, undefined1 param_1)
 * body: 0040275e-00402780
 */

int __thiscall FUN_0040275e(void *this,undefined1 param_1)

{
  if (*(uint *)((int)this + 0x28) < *(int *)((int)this + 0x24) + 1U) {
    FUN_00411eb8((int)this);
  }
  **(undefined1 **)((int)this + 0x24) = param_1;
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
  return (int)this;
}



/* ==== FUN_00402781 @ 00402781 ==== 
 * signature: int __thiscall FUN_00402781(void * this, undefined2 param_1)
 * body: 00402781-004027a7
 */

int __thiscall FUN_00402781(void *this,undefined2 param_1)

{
  if (*(uint *)((int)this + 0x28) < *(int *)((int)this + 0x24) + 2U) {
    FUN_00411eb8((int)this);
  }
  **(undefined2 **)((int)this + 0x24) = param_1;
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 2;
  return (int)this;
}



/* ==== FUN_004027a8 @ 004027a8 ==== 
 * signature: int __thiscall FUN_004027a8(void * this, undefined4 param_1)
 * body: 004027a8-004027cd
 */

int __thiscall FUN_004027a8(void *this,undefined4 param_1)

{
  if (*(uint *)((int)this + 0x28) < *(int *)((int)this + 0x24) + 4U) {
    FUN_00411eb8((int)this);
  }
  **(undefined4 **)((int)this + 0x24) = param_1;
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 4;
  return (int)this;
}



/* ==== FUN_004027ce @ 004027ce ==== 
 * signature: void * __thiscall FUN_004027ce(void * this, undefined1 * param_1)
 * body: 004027ce-004027fc
 */

void * __thiscall FUN_004027ce(void *this,undefined1 *param_1)

{
  if (*(uint *)((int)this + 0x28) < *(int *)((int)this + 0x24) + 1U) {
    FUN_00411f32(this,(*(int *)((int)this + 0x24) - *(uint *)((int)this + 0x28)) + 1);
  }
  *param_1 = **(undefined1 **)((int)this + 0x24);
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
  return this;
}



/* ==== FUN_004027fd @ 004027fd ==== 
 * signature: void * __thiscall FUN_004027fd(void * this, undefined2 * param_1)
 * body: 004027fd-0040282f
 */

void * __thiscall FUN_004027fd(void *this,undefined2 *param_1)

{
  if (*(uint *)((int)this + 0x28) < *(int *)((int)this + 0x24) + 2U) {
    FUN_00411f32(this,(*(int *)((int)this + 0x24) - *(uint *)((int)this + 0x28)) + 2);
  }
  *param_1 = **(undefined2 **)((int)this + 0x24);
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 2;
  return this;
}



/* ==== FUN_00402830 @ 00402830 ==== 
 * signature: void * __thiscall FUN_00402830(void * this, undefined4 * param_1)
 * body: 00402830-00402861
 */

void * __thiscall FUN_00402830(void *this,undefined4 *param_1)

{
  if (*(uint *)((int)this + 0x28) < *(int *)((int)this + 0x24) + 4U) {
    FUN_00411f32(this,(*(int *)((int)this + 0x24) - *(uint *)((int)this + 0x28)) + 4);
  }
  *param_1 = **(undefined4 **)((int)this + 0x24);
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 4;
  return this;
}



/* ==== FUN_00402862 @ 00402862 ==== 
 * signature: undefined * __thiscall FUN_00402862(void * this, byte param_1)
 * body: 00402862-0040287d
 */

undefined * __thiscall FUN_00402862(void *this,byte param_1)

{
  FUN_0040287e();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_0040287e @ 0040287e ==== 
 * signature: undefined __stdcall FUN_0040287e(void)
 * body: 0040287e-004028b0
 */

void FUN_0040287e(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041b0e4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004111dd((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419fac;
  return;
}



/* ==== FUN_004028b1 @ 004028b1 ==== 
 * signature: undefined * __thiscall FUN_004028b1(void * this, byte param_1)
 * body: 004028b1-004028cc
 */

undefined * __thiscall FUN_004028b1(void *this,byte param_1)

{
  FUN_004028cd();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_004028cd @ 004028cd ==== 
 * signature: undefined __stdcall FUN_004028cd(void)
 * body: 004028cd-00402900
 */

void FUN_004028cd(void)

{
  undefined4 *extraout_ECX;
  void *unaff_retaddr;
  undefined4 uStack00000008;
  
  FUN_004038a0();
  *extraout_ECX = &PTR_FUN_0041b824;
  uStack00000008 = 0;
  FUN_0040c7ab(extraout_ECX + 3);
  *extraout_ECX = &PTR_FUN_00419fac;
  ExceptionList = unaff_retaddr;
  return;
}



/* ==== OnCreate @ 00402901 ==== 
 * signature: undefined4 __fastcall OnCreate(int * param_1)
 * body: 00402901-00402929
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
  
  iVar1 = FUN_0040dc34(param_1);
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    SendMessageA((HWND)param_1[7],0x41e,0x14,0);
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_0040292a @ 0040292a ==== 
 * signature: undefined __thiscall FUN_0040292a(void * this, WPARAM param_1)
 * body: 0040292a-00402962
 */

void __thiscall FUN_0040292a(void *this,WPARAM param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = SendMessageA(*(HWND *)((int)this + 0x1c),0x1002,param_1,0);
  iVar2 = FUN_00402b37(uVar1);
  if (iVar2 != 0) {
    SendMessageA(*(HWND *)((int)this + 0x1c),0x1003,param_1,0);
  }
  return;
}



/* ==== FUN_00402963 @ 00402963 ==== 
 * signature: undefined __fastcall FUN_00402963(int * param_1)
 * body: 00402963-00402987
 */

void __fastcall FUN_00402963(int *param_1)

{
  FUN_0040292a(param_1,0);
  FUN_0040292a(param_1,1);
  FUN_0040292a(param_1,2);
  FUN_0040e4b0(param_1);
  return;
}



/* ==== FUN_00402988 @ 00402988 ==== 
 * signature: undefined __thiscall FUN_00402988(void * this, WPARAM param_1)
 * body: 00402988-004029c0
 */

void __thiscall FUN_00402988(void *this,WPARAM param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = SendMessageA(*(HWND *)((int)this + 0x1c),0x1108,param_1,0);
  iVar2 = FUN_00402b37(uVar1);
  if (iVar2 != 0) {
    SendMessageA(*(HWND *)((int)this + 0x1c),0x1109,param_1,0);
  }
  return;
}



/* ==== FUN_004029c1 @ 004029c1 ==== 
 * signature: undefined __fastcall FUN_004029c1(int * param_1)
 * body: 004029c1-004029dc
 */

void __fastcall FUN_004029c1(int *param_1)

{
  FUN_00402988(param_1,0);
  FUN_00402988(param_1,2);
  FUN_0040e492(param_1);
  return;
}



/* ==== FUN_004029dd @ 004029dd ==== 
 * signature: undefined FUN_004029dd(void)
 * body: 004029dd-00402a16
 */

void __fastcall FUN_004029dd(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = SendMessageA((HWND)param_1[7],0x1302,0,0);
  iVar2 = FUN_00402b37(uVar1);
  if (iVar2 != 0) {
    SendMessageA((HWND)param_1[7],0x1303,0,0);
  }
  FUN_0040e492(param_1);
  return;
}



/* ==== FUN_00402a24 @ 00402a24 ==== 
 * signature: undefined * __thiscall FUN_00402a24(void * this, byte param_1)
 * body: 00402a24-00402a3f
 */

undefined * __thiscall FUN_00402a24(void *this,byte param_1)

{
  FUN_00402a40();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_00402a40 @ 00402a40 ==== 
 * signature: undefined __stdcall FUN_00402a40(void)
 * body: 00402a40-00402a72
 */

void FUN_00402a40(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041bb8c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00402b0d((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419fac;
  return;
}



/* ==== FUN_00402a73 @ 00402a73 ==== 
 * signature: int __fastcall FUN_00402a73(int param_1)
 * body: 00402a73-00402a9c
 */

int __fastcall FUN_00402a73(int param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    this = (void *)FUN_00402a9d();
    if (this != (void *)0x0) {
      FUN_0040b99b(this,*(uint *)(param_1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return iVar1;
}



/* ==== FUN_00402a9d @ 00402a9d ==== 
 * signature: undefined4 __stdcall FUN_00402a9d(void)
 * body: 00402a9d-00402b0c
 */

undefined4 FUN_00402a9d(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int unaff_EBP;
  
  FUN_004038a0();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x24) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    uVar2 = FUN_0040d577(FUN_00411b5a);
    iVar3 = FUN_0040d58b(0x44);
    *(int *)(unaff_EBP + 8) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (iVar3 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = FUN_00410f65();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(void **)(pAVar1 + 0x24) = pvVar4;
    FUN_0040d577(uVar2);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(pAVar1 + 0x24);
}



/* ==== FUN_00402b0d @ 00402b0d ==== 
 * signature: BOOL __fastcall FUN_00402b0d(int param_1)
 * body: 00402b0d-00402b22
 */

BOOL __fastcall FUN_00402b0d(int param_1)

{
  HIMAGELIST himl;
  BOOL BVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  himl = (HIMAGELIST)FUN_00402a73(param_1);
  BVar1 = ImageList_Destroy(himl);
  return BVar1;
}



/* ==== FUN_00402b23 @ 00402b23 ==== 
 * signature: undefined __stdcall FUN_00402b23(void)
 * body: 00402b23-00402b36
 */

void FUN_00402b23(void)

{
  int iVar1;
  
  iVar1 = FUN_00402a9d();
  if (iVar1 != 0) {
    FUN_0041109c(iVar1);
    return;
  }
  return;
}



/* ==== FUN_00402b37 @ 00402b37 ==== 
 * signature: undefined4 __stdcall FUN_00402b37(uint param_1)
 * body: 00402b37-00402b52
 */

undefined4 FUN_00402b37(uint param_1)

{
  void *this;
  undefined4 uVar1;
  
  this = (void *)FUN_00402a9d();
  uVar1 = 0;
  if (this != (void *)0x0) {
    uVar1 = FUN_0040b918(this,param_1);
  }
  return uVar1;
}



/* ==== FUN_00402b60 @ 00402b60 ==== 
 * signature: int __cdecl FUN_00402b60(int param_1)
 * body: 00402b60-00402bee
 */

int __cdecl FUN_00402b60(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  FUN_004034e0();
  SVar1 = FUN_00404370((undefined *)DAT_00427674);
  if (SVar1 < (uint)((int)DAT_00427670 + (4 - (int)DAT_00427674))) {
    SVar1 = FUN_00404370((undefined *)DAT_00427674);
    piVar2 = FUN_00404db0(DAT_00427674,SVar1 + 0x10);
    if (piVar2 == (int *)0x0) {
      FUN_004034f0();
      return 0;
    }
    DAT_00427670 = piVar2 + ((int)DAT_00427670 - (int)DAT_00427674 >> 2);
    DAT_00427674 = piVar2;
  }
  *DAT_00427670 = param_1;
  DAT_00427670 = DAT_00427670 + 1;
  FUN_004034f0();
  return param_1;
}



/* ==== FUN_00402bf0 @ 00402bf0 ==== 
 * signature: int __cdecl FUN_00402bf0(int param_1)
 * body: 00402bf0-00402c04
 */

int __cdecl FUN_00402bf0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00402b60(param_1);
  return (iVar1 != 0) - 1;
}



/* ==== FUN_00402c10 @ 00402c10 ==== 
 * signature: undefined FUN_00402c10(void)
 * body: 00402c10-00402c45
 */

void FUN_00402c10(void)

{
  DAT_00427674 = (undefined4 *)FUN_004030a0(0x80);
  if (DAT_00427674 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_00427674 = 0;
  DAT_00427670 = DAT_00427674;
  return;
}



/* ==== FUN_00402c50 @ 00402c50 ==== 
 * signature: undefined __stdcall FUN_00402c50(undefined * UNRECOVERED_JUMPTABLE)
 * body: 00402c50-00402c7c
 */

void FUN_00402c50(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x00402c7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_00402c90 @ 00402c90 ==== 
 * signature: undefined __stdcall FUN_00402c90(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 00402c90-00402c96
 */

void FUN_00402c90(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00402c95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_00402ca0 @ 00402ca0 ==== 
 * signature: undefined __stdcall FUN_00402ca0(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 00402ca0-00402cf5
 */

void FUN_00402ca0(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x402ccc,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}



/* ==== FUN_00402d00 @ 00402d00 ==== 
 * signature: undefined4 __cdecl FUN_00402d00(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4)
 * body: 00402d00-00402d3b
 */

undefined4 __cdecl
FUN_00402d00(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  int *in_EAX;
  undefined4 uVar1;
  
  uVar1 = FUN_00404f60(param_1,param_2,param_3,param_4,in_EAX,0,(PVOID)0x0,'\0');
  return uVar1;
}



/* ==== FUN_00402d40 @ 00402d40 ==== 
 * signature: undefined4 __cdecl FUN_00402d40(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00402d40-00402d9a
 */

undefined4 __cdecl
FUN_00402d40(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  void *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_4 + 1;
  local_14 = FUN_00402da0;
  local_10 = param_2;
  local_c = param_1;
  local_18 = ExceptionList;
  ExceptionList = &local_18;
  uVar1 = __CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = local_18;
  return uVar1;
}



/* ==== FUN_00402da0 @ 00402da0 ==== 
 * signature: undefined __cdecl FUN_00402da0(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3)
 * body: 00402da0-00402dc9
 */

void __cdecl FUN_00402da0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3)

{
  FUN_00404f60(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),param_2,'\0');
  return;
}



/* ==== FUN_00402dd0 @ 00402dd0 ==== 
 * signature: undefined4 __cdecl FUN_00402dd0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00402dd0-00402e9b
 */

undefined4 __cdecl
FUN_00402dd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  local_28 = FUN_00402ea0;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x402e6c;
  local_2c = ExceptionList;
  ExceptionList = &local_2c;
  local_34 = param_1;
  local_30 = param_3;
  ppuVar3 = &local_34;
  uVar2 = *param_1;
  pDVar1 = FUN_00405a60();
  (*(code *)pDVar1[0x1a])(uVar2,ppuVar3);
  if (local_8 != 0) {
    *local_2c = *(undefined4 *)ExceptionList;
  }
  ExceptionList = local_2c;
  return 0;
}



/* ==== FUN_00402ea0 @ 00402ea0 ==== 
 * signature: undefined4 __cdecl FUN_00402ea0(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3)
 * body: 00402ea0-00402f16;00402f1c-00402f20
 */

undefined4 __cdecl FUN_00402ea0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3)

{
  undefined4 uVar1;
  
  if ((param_1->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    return 1;
  }
  FUN_00404f60(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),*(PVOID *)((int)param_2 + 0x14),'\x01');
  if (*(int *)((int)param_2 + 0x24) == 0) {
    FUN_00402ca0(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x00402f14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)param_2 + 0x18))();
  return uVar1;
}



/* ==== FUN_00402f30 @ 00402f30 ==== 
 * signature: int __cdecl FUN_00402f30(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 00402f30-00402fae
 */

int __cdecl FUN_00402f30(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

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
      FUN_00405b70();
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
    FUN_00405b70();
  }
  return iVar2 + uVar5 * 0x14;
}



/* ==== __global_unwind2 @ 00402fb0 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00402fb0-00402fcf
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x402fc8,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00402fd0 @ 00402fd0 ==== 
 * signature: undefined FUN_00402fd0(void)
 * body: 00402fd0-00402ff1
 */

undefined4 FUN_00402fd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00402ff2 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00402ff2-00403059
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
  pcStack_18 = FUN_00402fd0;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00403086();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== __abnormal_termination @ 0040305a ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 0040305a-0040307c
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00402fd0) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    iVar1 = 1;
  }
  return iVar1;
}



/* ==== __NLG_Notify1 @ 0040307d ==== 
 * signature: undefined __fastcall __NLG_Notify1(undefined4 param_1)
 * body: 0040307d-00403085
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
  
  DAT_0042080c = param_1;
  DAT_00420808 = in_EAX;
  DAT_00420810 = unaff_EBP;
  return;
}



/* ==== FUN_00403086 @ 00403086 ==== 
 * signature: undefined __stdcall FUN_00403086(void)
 * body: 00403086-0040309d
 */

void FUN_00403086(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0042080c = *(undefined4 *)(unaff_EBP + 8);
  DAT_00420808 = in_EAX;
  DAT_00420810 = unaff_EBP;
  return;
}



/* ==== FUN_004030a0 @ 004030a0 ==== 
 * signature: undefined __cdecl FUN_004030a0(uint param_1)
 * body: 004030a0-004030b3
 */

void __cdecl FUN_004030a0(uint param_1)

{
  FUN_004030c0(param_1,DAT_004261fc);
  return;
}



/* ==== FUN_004030c0 @ 004030c0 ==== 
 * signature: int * __cdecl FUN_004030c0(uint param_1, int param_2)
 * body: 004030c0-00403103
 */

int * __cdecl FUN_004030c0(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        piVar1 = FUN_00403110(param_1);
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
      iVar2 = FUN_00405c00(param_1);
    } while (iVar2 != 0);
  }
  return (int *)0x0;
}



/* ==== FUN_00403110 @ 00403110 ==== 
 * signature: int * __cdecl FUN_00403110(int param_1)
 * body: 00403110-00403164
 */

int * __cdecl FUN_00403110(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if (dwBytes <= DAT_00422c64) {
    FUN_00405c90(9);
    piVar1 = FUN_00406170(param_1 + 0xfU >> 4);
    FUN_00405d10(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_00427664,0,dwBytes);
  return piVar1;
}



/* ==== FUN_00403170 @ 00403170 ==== 
 * signature: uint * __cdecl FUN_00403170(uint * param_1, char * param_2)
 * body: 00403170-004031ef;00406600-00406604
 */

uint * __cdecl FUN_00403170(uint *param_1,char *param_2)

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



/* ==== FUN_004031f0 @ 004031f0 ==== 
 * signature: undefined __stdcall FUN_004031f0(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 004031f0-0040325e
 */

void FUN_004031f0(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  int iVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041be00;
  pcStack_10 = FUN_004066d4;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_00403268();
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00403268 @ 00403268 ==== 
 * signature: undefined __stdcall FUN_00403268(void)
 * body: 00403268-0040327b
 */

void FUN_00403268(void)

{
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    FUN_00403340(unaff_EDI,unaff_EBX,unaff_ESI,*(undefined **)(unaff_EBP + 0x18));
  }
  return;
}



/* ==== FUN_00403290 @ 00403290 ==== 
 * signature: undefined __stdcall FUN_00403290(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 00403290-00403302
 */

void FUN_00403290(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041be10;
  pcStack_10 = FUN_004066d4;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_00403309();
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00403309 @ 00403309 ==== 
 * signature: undefined __stdcall FUN_00403309(void)
 * body: 00403309-0040331f
 */

void FUN_00403309(void)

{
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    FUN_00403340(unaff_ESI,unaff_EDI,*(int *)(unaff_EBP + 0x10),*(undefined **)(unaff_EBP + 0x14));
  }
  return;
}



/* ==== FUN_00403340 @ 00403340 ==== 
 * signature: undefined __stdcall FUN_00403340(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 00403340-0040337f;00403390-004033a9
 */

void FUN_00403340(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041be20;
  pcStack_10 = FUN_004066d4;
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



/* ==== FUN_004033b0 @ 004033b0 ==== 
 * signature: undefined __stdcall FUN_004033b0(void)
 * body: 004033b0-004033df
 */

void FUN_004033b0(void)

{
  if (DAT_00427678 != (code *)0x0) {
    (*DAT_00427678)();
  }
  FUN_00403500((undefined4 *)&DAT_00420068,(undefined4 *)&DAT_00420078);
  FUN_00403500((undefined4 *)&DAT_00420000,(undefined4 *)&DAT_00420064);
  return;
}



/* ==== FUN_004033e0 @ 004033e0 ==== 
 * signature: undefined __cdecl FUN_004033e0(UINT param_1)
 * body: 004033e0-004033f1
 */

void __cdecl FUN_004033e0(UINT param_1)

{
  FUN_00403420(param_1,0,0);
  return;
}



/* ==== __exit @ 00403400 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00403400-00403411
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_00403420(_Code,1,0);
  return;
}



/* ==== FUN_00403420 @ 00403420 ==== 
 * signature: undefined __cdecl FUN_00403420(UINT param_1, int param_2, int param_3)
 * body: 00403420-004034cd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004034ce-004034d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403420(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  FUN_004034e0();
  if (DAT_00425f84 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00425f80 = 1;
  DAT_00425f7c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00427674 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_00427670 + -4), puVar1 = DAT_00427674, DAT_00427674 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_00427674;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_00403500((undefined4 *)&DAT_0042007c,(undefined4 *)&DAT_00420084);
  }
  FUN_00403500((undefined4 *)&DAT_00420088,(undefined4 *)&DAT_00420090);
  if (param_3 != 0) {
    FUN_004034f0();
    return;
  }
  DAT_00425f84 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_004034e0 @ 004034e0 ==== 
 * signature: undefined __stdcall FUN_004034e0(void)
 * body: 004034e0-004034ea
 */

void FUN_004034e0(void)

{
  FUN_00405c90(0xd);
  return;
}



/* ==== FUN_004034f0 @ 004034f0 ==== 
 * signature: undefined __stdcall FUN_004034f0(void)
 * body: 004034f0-004034fa
 */

void FUN_004034f0(void)

{
  FUN_00405d10(0xd);
  return;
}



/* ==== FUN_00403500 @ 00403500 ==== 
 * signature: undefined __cdecl FUN_00403500(undefined4 * param_1, undefined4 * param_2)
 * body: 00403500-0040351f
 */

void __cdecl FUN_00403500(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_00403520 @ 00403520 ==== 
 * signature: int __cdecl FUN_00403520(byte * param_1)
 * body: 00403520-004035b8
 */

int __cdecl FUN_00403520(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  while( true ) {
    if (DAT_00422e7c < 2) {
      uVar2 = (byte)PTR_DAT_00422c70[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar2 = FUN_004067b0((uint)*param_1,8);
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
    if (DAT_00422e7c < 2) {
      uVar3 = (byte)PTR_DAT_00422c70[uVar4 * 2] & 4;
    }
    else {
      uVar3 = FUN_004067b0(uVar4,4);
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



/* ==== FUN_004035c0 @ 004035c0 ==== 
 * signature: undefined __cdecl FUN_004035c0(byte * param_1)
 * body: 004035c0-004035cd
 */

void __cdecl FUN_004035c0(byte *param_1)

{
  FUN_00403520(param_1);
  return;
}



/* ==== FUN_004035d0 @ 004035d0 ==== 
 * signature: int __cdecl FUN_004035d0(undefined1 * param_1, char * param_2)
 * body: 004035d0-00403637
 */

int __cdecl FUN_004035d0(undefined1 *param_1,char *param_2)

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
  iVar1 = FUN_004069c0((int *)&local_20,param_2,(undefined4 *)&stack0x0000000c);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_00406890(0,(int *)&local_20);
  return iVar1;
}



/* ==== entry @ 00403640 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00403640-0040379c;004037be-004037e7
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
  puStack_c = &DAT_0041be30;
  pcStack_10 = FUN_004066d4;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &local_14;
  DVar2 = GetVersion();
  _DAT_00425f54 = DVar2 >> 8 & 0xff;
  _DAT_00425f50 = DVar2 & 0xff;
  _DAT_00425f4c = _DAT_00425f50 * 0x100 + _DAT_00425f54;
  _DAT_00425f48 = DVar2 >> 0x10;
  iVar3 = FUN_00405c20();
  if (iVar3 == 0) {
    FUN_00403820(0x1c);
  }
  iVar3 = FUN_004059e0();
  if (iVar3 == 0) {
    FUN_00403820(0x10);
  }
  local_8 = 0;
  FUN_00407c30();
  FUN_00404910();
  DAT_0042766c = (byte *)GetCommandLineA();
  DAT_00425f88 = FUN_00407ad0();
  if ((DAT_00425f88 == (LPSTR)0x0) || (DAT_0042766c == (byte *)0x0)) {
    FUN_004033e0(0xffffffff);
  }
  FUN_00407820();
  FUN_00407730();
  FUN_004033b0();
  pbVar7 = DAT_0042766c;
  if (*DAT_0042766c == 0x22) {
    while( true ) {
      pbVar8 = pbVar7;
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar7;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_004076d0((uint)bVar1);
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
  UVar6 = FUN_0040b220(pHVar5,uVar9,pbVar7,uVar4);
  FUN_004033e0(UVar6);
  ExceptionList = local_14;
  return;
}



/* ==== __amsg_exit @ 004037f0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004037f0-00403815
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00403816-00403819
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00425f90 == 1) {
    FUN_00407e40();
  }
  FUN_00407e80(param_1);
  (*(code *)PTR___exit_00420820)(0xff);
  return;
}



/* ==== FUN_00403820 @ 00403820 ==== 
 * signature: undefined __cdecl FUN_00403820(int param_1)
 * body: 00403820-00403845
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00403846-00403846
 */

void __cdecl FUN_00403820(int param_1)

{
  if (DAT_00425f90 == 1) {
    FUN_00407e40();
  }
  FUN_00407e80(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_00403850 @ 00403850 ==== 
 * signature: undefined __fastcall FUN_00403850(undefined4 * param_1)
 * body: 00403850-0040387e
 */

void __fastcall FUN_00403850(undefined4 *param_1)

{
  *param_1 = &type_info::vftable;
  FUN_00405c90(0x1b);
  if ((undefined *)param_1[1] != (undefined *)0x0) {
    FUN_00403910((undefined *)param_1[1]);
  }
  FUN_00405d10(0x1b);
  return;
}



/* ==== FUN_00403880 @ 00403880 ==== 
 * signature: undefined4 * __thiscall FUN_00403880(void * this, byte param_1)
 * body: 00403880-0040389d
 */

undefined4 * __thiscall FUN_00403880(void *this,byte param_1)

{
  FUN_00403850(this);
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_004038a0 @ 004038a0 ==== 
 * signature: undefined __stdcall FUN_004038a0(void)
 * body: 004038a0-004038be
 */

void FUN_004038a0(void)

{
  undefined1 auStack_c [12];
  
  ExceptionList = auStack_c;
  return;
}



/* ==== FUN_004038c0 @ 004038c0 ==== 
 * signature: char * __cdecl FUN_004038c0(char * param_1)
 * body: 004038c0-0040390f
 */

char * __cdecl FUN_004038c0(char *param_1)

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
    pcVar2 = (char *)FUN_004030a0(~uVar3);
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



/* ==== FUN_00403910 @ 00403910 ==== 
 * signature: undefined __cdecl FUN_00403910(undefined * param_1)
 * body: 00403910-00403977
 */

void __cdecl FUN_00403910(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    FUN_00405c90(9);
    pbVar1 = (byte *)FUN_004060b0(lpMem,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_00406110(local_4,(int)param_1,pbVar1);
      FUN_00405d10(9);
      return;
    }
    FUN_00405d10(9);
    HeapFree(DAT_00427664,0,lpMem);
  }
  return;
}



/* ==== _memset @ 00403980 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 00403980-004039d7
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



/* ==== FUN_004039e0 @ 004039e0 ==== 
 * signature: int __cdecl FUN_004039e0(byte * param_1, byte * param_2)
 * body: 004039e0-00403ad6
 */

int __cdecl FUN_004039e0(byte *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (DAT_004261a0 != 0) {
    FUN_00405c90(0x19);
    pbVar3 = param_2;
    while( true ) {
      param_2._0_2_ = (ushort)*param_1;
      pbVar5 = param_1 + 1;
      if ((*(byte *)((int)&DAT_00425f98 + (ushort)param_2 + 1) & 4) != 0) {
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
      if ((*(byte *)((int)&DAT_00425f98 + uVar2 + 1) & 4) != 0) {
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
        FUN_00405d10(0x19);
        return 0;
      }
    }
    FUN_00405d10(0x19);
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



/* ==== FUN_00403ae0 @ 00403ae0 ==== 
 * signature: undefined4 * __cdecl FUN_00403ae0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00403ae0-00403b3a;00403b3c-00403b42;00403b50-00403b78;00403b7c-00403b9e;00403ba0-00403bb8;00403bdc-00403c25;00403c38-00403c3e;00403c40-00403c4a;00403c4c-00403c5c;00403c60-00403c76;00403c78-00403c9d;00403ca0-00403ca8;00403cac-00403cca;00403cd8-00403cf4;00403cf8-00403d1e;00403d20-00403d50;00403d74-00403dbd;00403dd0-00403dd6;00403dd8-00403de4;00403de8-00403dfa;00403dfc-00403e14
 */

undefined4 * __cdecl FUN_00403ae0(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00403c97_caseD_2;
        case 3:
          goto switchD_00403c97_caseD_3;
        }
        goto switchD_00403c97_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00403c97_caseD_0;
      case 1:
        goto switchD_00403c97_caseD_1;
      case 2:
        goto switchD_00403c97_caseD_2;
      case 3:
        goto switchD_00403c97_caseD_3;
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
              goto switchD_00403c97_caseD_2;
            case 3:
              goto switchD_00403c97_caseD_3;
            }
            goto switchD_00403c97_caseD_1;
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
              goto switchD_00403c97_caseD_2;
            case 3:
              goto switchD_00403c97_caseD_3;
            }
            goto switchD_00403c97_caseD_1;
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
              goto switchD_00403c97_caseD_2;
            case 3:
              goto switchD_00403c97_caseD_3;
            }
            goto switchD_00403c97_caseD_1;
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
switchD_00403c97_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00403c97_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00403c97_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00403c97_caseD_0:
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
        goto switchD_00403b15_caseD_2;
      case 3:
        goto switchD_00403b15_caseD_3;
      }
      goto switchD_00403b15_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00403b15_caseD_0;
    case 1:
      goto switchD_00403b15_caseD_1;
    case 2:
      goto switchD_00403b15_caseD_2;
    case 3:
      goto switchD_00403b15_caseD_3;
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
            goto switchD_00403b15_caseD_2;
          case 3:
            goto switchD_00403b15_caseD_3;
          }
          goto switchD_00403b15_caseD_1;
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
            goto switchD_00403b15_caseD_2;
          case 3:
            goto switchD_00403b15_caseD_3;
          }
          goto switchD_00403b15_caseD_1;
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
            goto switchD_00403b15_caseD_2;
          case 3:
            goto switchD_00403b15_caseD_3;
          }
          goto switchD_00403b15_caseD_1;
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
switchD_00403b15_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00403b15_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00403b15_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00403b15_caseD_0:
  return param_1;
}



/* ==== FUN_00403e20 @ 00403e20 ==== 
 * signature: int __cdecl FUN_00403e20(short * param_1)
 * body: 00403e20-00403e3d
 */

int __cdecl FUN_00403e20(short *param_1)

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



/* ==== FUN_00403e40 @ 00403e40 ==== 
 * signature: uint * __cdecl FUN_00403e40(uint * param_1, uint param_2)
 * body: 00403e40-00403f01
 */

uint * __cdecl FUN_00403e40(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  
  if (DAT_004261a0 == 0) {
    puVar3 = FUN_00406610(param_1,(char)param_2);
    return puVar3;
  }
  FUN_00405c90(0x19);
  bVar1 = (byte)*param_1;
  while (uVar2 = (uint)bVar1, bVar1 != 0) {
    if ((*(byte *)((int)&DAT_00425f98 + uVar2 + 1) & 4) == 0) {
      puVar3 = param_1;
      if (param_2 == uVar2) break;
    }
    else {
      puVar3 = (uint *)((int)param_1 + 1);
      if (*(char *)((int)param_1 + 1) == '\0') {
        FUN_00405d10(0x19);
        return (uint *)0x0;
      }
      if (param_2 == CONCAT11(bVar1,*(char *)((int)param_1 + 1))) {
        FUN_00405d10(0x19);
        return param_1;
      }
    }
    param_1 = (uint *)((int)puVar3 + 1);
    bVar1 = *(byte *)((int)puVar3 + 1);
  }
  FUN_00405d10(0x19);
  return (uint *)((param_2 != uVar2) - 1 & (uint)param_1);
}



/* ==== _memcmp @ 00403f10 ==== 
 * signature: int __cdecl _memcmp(void * _Buf1, void * _Buf2, size_t _Size)
 * body: 00403f10-00403fbb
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
          goto LAB_00403f8a;
        }
      }
      if (uVar2 != 0) {
        uVar5 = *(uint *)_Buf1;
        uVar1 = *(uint *)_Buf2;
        bVar9 = (byte)uVar5 < (byte)uVar1;
        if ((byte)uVar5 != (byte)uVar1) {
LAB_00403f8a:
          return (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        }
        iVar3 = 0;
        if (uVar2 != 1) {
          bVar6 = (byte)(uVar5 >> 8);
          bVar4 = (byte)(uVar1 >> 8);
          bVar9 = bVar6 < bVar4;
          if (bVar6 != bVar4) goto LAB_00403f8a;
          iVar3 = 0;
          if (uVar2 != 2) {
            bVar9 = (uVar5 & 0xff0000) < (uVar1 & 0xff0000);
            if ((uVar5 & 0xff0000) != (uVar1 & 0xff0000)) goto LAB_00403f8a;
            iVar3 = uVar2 - 3;
          }
        }
        return iVar3;
      }
    }
    else {
      if ((_Size & 1) == 0) goto LAB_00403f3d;
      bVar9 = *(byte *)_Buf1 < *(byte *)_Buf2;
      if (*(byte *)_Buf1 != *(byte *)_Buf2) goto LAB_00403f8a;
      _Buf1 = (void *)((int)_Buf1 + 1);
      _Buf2 = (void *)((int)_Buf2 + 1);
      for (_Size = _Size - 1; _Size != 0; _Size = _Size - 2) {
LAB_00403f3d:
        bVar9 = *(byte *)_Buf1 < *(byte *)_Buf2;
        if ((*(byte *)_Buf1 != *(byte *)_Buf2) ||
           (bVar9 = *(byte *)((int)_Buf1 + 1) < *(byte *)((int)_Buf2 + 1),
           *(byte *)((int)_Buf1 + 1) != *(byte *)((int)_Buf2 + 1))) goto LAB_00403f8a;
        _Buf2 = (void *)((int)_Buf2 + 2);
        _Buf1 = (void *)((int)_Buf1 + 2);
      }
    }
  }
  return 0;
}



/* ==== FUN_00403fc0 @ 00403fc0 ==== 
 * signature: undefined __stdcall FUN_00403fc0(undefined4 param_1, undefined4 param_2)
 * body: 00403fc0-00404006
 */

void FUN_00403fc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD local_20 [4];
  DWORD local_10;
  ULONG_PTR local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pDVar2 = &DAT_0041be48;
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



/* ==== FUN_00404010 @ 00404010 ==== 
 * signature: uint __cdecl FUN_00404010(byte * param_1, undefined4 * param_2, uint param_3, uint param_4)
 * body: 00404010-00404290
 */

uint __cdecl FUN_00404010(byte *param_1,undefined4 *param_2,uint param_3,uint param_4)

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
    if (DAT_00422e7c < 2) {
      uVar2 = (byte)PTR_DAT_00422c70[local_c * 2] & 8;
    }
    else {
      uVar2 = FUN_004067b0(local_c,8);
    }
    if (uVar2 == 0) break;
    bVar5 = *local_8;
    pbVar1 = local_8;
  }
  if (bVar5 == 0x2d) {
    param_4 = param_4 | 2;
  }
  else if (bVar5 != 0x2b) goto LAB_0040409b;
  bVar5 = *local_8;
  local_8 = pbVar1 + 2;
  local_c = (uint)bVar5;
LAB_0040409b:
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
    if (DAT_00422e7c < 2) {
      uVar3 = (byte)PTR_DAT_00422c70[local_c * 2] & 4;
    }
    else {
      uVar3 = FUN_004067b0(local_c,4);
    }
    if (uVar3 == 0) {
      if (DAT_00422e7c < 2) {
        uVar3 = *(ushort *)(PTR_DAT_00422c70 + local_c * 2) & 0x103;
      }
      else {
        uVar3 = FUN_004067b0(local_c,0x103);
      }
      if (uVar3 == 0) {
LAB_004041d4:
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
          pDVar4 = FUN_00404d90();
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
      uVar3 = FUN_00408470((int)(char)bVar5);
      uVar3 = uVar3 - 0x37;
    }
    else {
      uVar3 = (int)(char)bVar5 - 0x30;
    }
    if (param_3 <= uVar3) goto LAB_004041d4;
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



/* ==== FUN_004042a0 @ 004042a0 ==== 
 * signature: undefined __cdecl FUN_004042a0(byte * param_1, undefined4 * param_2, uint param_3)
 * body: 004042a0-004042b9
 */

void __cdecl FUN_004042a0(byte *param_1,undefined4 *param_2,uint param_3)

{
  FUN_00404010(param_1,param_2,param_3,1);
  return;
}



/* ==== FUN_004042c0 @ 004042c0 ==== 
 * signature: undefined * __cdecl FUN_004042c0(undefined * param_1, int * param_2)
 * body: 004042c0-00404334;00404344-00404363
 */

undefined * __cdecl FUN_004042c0(undefined *param_1,int *param_2)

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
  FUN_00405c90(9);
  pbVar1 = (byte *)FUN_004060b0(param_1,&local_4,(uint *)&param_2);
  if (pbVar1 != (byte *)0x0) {
    puVar3 = (undefined *)0x0;
    if (dwBytes <= DAT_00422c64) {
      iVar2 = FUN_00406530(local_4,param_2,pbVar1,dwBytes >> 4);
      if (iVar2 != 0) {
        puVar3 = param_1;
      }
    }
    FUN_00405d10(9);
    return puVar3;
  }
  FUN_00405d10(9);
  puVar3 = HeapReAlloc(DAT_00427664,0x10,param_1,dwBytes);
  return puVar3;
}



/* ==== FUN_00404338 @ 00404338 ==== 
 * signature: undefined FUN_00404338(void)
 * body: 00404338-00404343
 */

void FUN_00404338(void)

{
  char *in_EAX;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  return;
}



/* ==== FUN_00404370 @ 00404370 ==== 
 * signature: SIZE_T __cdecl FUN_00404370(undefined * param_1)
 * body: 00404370-004043d2
 */

SIZE_T __cdecl FUN_00404370(undefined *param_1)

{
  byte bVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  uint local_8;
  undefined4 local_4;
  
  FUN_00405c90(9);
  pbVar2 = (byte *)FUN_004060b0(param_1,&local_4,&local_8);
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    FUN_00405d10(9);
    return (uint)bVar1 << 4;
  }
  FUN_00405d10(9);
  SVar3 = HeapSize(DAT_00427664,0,param_1);
  return SVar3;
}



/* ==== FUN_00404410 @ 00404410 ==== 
 * signature: undefined4 __cdecl FUN_00404410(int param_1)
 * body: 00404410-0040463a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404410(int param_1)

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
  
  FUN_00405c90(0x19);
  CodePage = FUN_00404640(param_1);
  if (CodePage == DAT_004261a0) {
    FUN_00405d10(0x19);
    return 0;
  }
  if (CodePage == 0) {
    FUN_004046f0();
    FUN_00404730();
    FUN_00405d10(0x19);
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_00420858;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_00425f98;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x420868);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_00420850)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_00425f98 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      _DAT_00427668 = 1;
      DAT_004261a0 = CodePage;
      DAT_004261a4 = FUN_00404690(CodePage);
      _DAT_004261a8 = *(undefined4 *)(iVar10 + 0x42085c);
      _DAT_004261ac = *(undefined4 *)(iVar10 + 0x420860);
      _DAT_004261b0 = *(undefined4 *)(iVar10 + 0x420864);
      goto LAB_00404562;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_00420948);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 == 1) {
    puVar14 = &DAT_00425f98;
    for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    *(undefined1 *)puVar14 = 0;
    DAT_004261a4 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_00427668 = 0;
      DAT_004261a0 = CodePage;
    }
    else {
      DAT_004261a0 = CodePage;
      if (local_14.LeadByte[0] != '\0') {
        pBVar11 = local_14.LeadByte + 1;
        do {
          bVar3 = *pBVar11;
          if (bVar3 == 0) break;
          for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
            *(byte *)((int)&DAT_00425f98 + uVar7 + 1) =
                 *(byte *)((int)&DAT_00425f98 + uVar7 + 1) | 4;
          }
          pBVar1 = pBVar11 + 1;
          pBVar11 = pBVar11 + 2;
        } while (*pBVar1 != 0);
      }
      uVar7 = 1;
      do {
        *(byte *)((int)&DAT_00425f98 + uVar7 + 1) = *(byte *)((int)&DAT_00425f98 + uVar7 + 1) | 8;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0xff);
      DAT_004261a4 = FUN_00404690(CodePage);
      _DAT_00427668 = 1;
    }
    _DAT_004261a8 = 0;
    _DAT_004261ac = 0;
    _DAT_004261b0 = 0;
  }
  else {
    if (DAT_004261b4 == 0) {
      FUN_00405d10(0x19);
      return 0xffffffff;
    }
    FUN_004046f0();
  }
LAB_00404562:
  FUN_00404730();
  FUN_00405d10(0x19);
  return 0;
}



/* ==== FUN_00404640 @ 00404640 ==== 
 * signature: int __cdecl FUN_00404640(int param_1)
 * body: 00404640-0040468c
 */

int __cdecl FUN_00404640(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_004261b4 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040465d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_004261b4 = 1;
                    /* WARNING: Could not recover jumptable at 0x00404672. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_004263a8;
  }
  DAT_004261b4 = (uint)bVar2;
  return param_1;
}



/* ==== FUN_00404690 @ 00404690 ==== 
 * signature: undefined4 __cdecl FUN_00404690(undefined4 param_1)
 * body: 00404690-004046c7
 */

undefined4 __cdecl FUN_00404690(undefined4 param_1)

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



/* ==== FUN_004046f0 @ 004046f0 ==== 
 * signature: undefined __stdcall FUN_004046f0(void)
 * body: 004046f0-00404721
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004046f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00425f98;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_004261a0 = 0;
  _DAT_00427668 = 0;
  DAT_004261a4 = 0;
  _DAT_004261a8 = 0;
  _DAT_004261ac = 0;
  _DAT_004261b0 = 0;
  return;
}



/* ==== FUN_00404730 @ 00404730 ==== 
 * signature: undefined __stdcall FUN_00404730(void)
 * body: 00404730-00404909
 */

void FUN_00404730(void)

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
  
  BVar1 = GetCPInfo(DAT_004261a0,&local_514);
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
    FUN_00408790(1,local_500,0x100,local_200,DAT_004261a0,DAT_004261a4,0);
    FUN_004080a0(DAT_004261a4,0x100,local_500,(LPCWSTR)0x100,local_400,0x100,DAT_004261a0,0);
    FUN_004080a0(DAT_004261a4,0x200,local_500,(LPCWSTR)0x100,local_300,0x100,DAT_004261a0,0);
    uVar2 = 0;
    puVar6 = local_200;
    do {
      if ((*puVar6 & 1) == 0) {
        if ((*puVar6 & 2) == 0) {
          (&DAT_004260a0)[uVar2] = 0;
        }
        else {
          *(byte *)((int)&DAT_00425f98 + uVar2 + 1) =
               *(byte *)((int)&DAT_00425f98 + uVar2 + 1) | 0x20;
          (&DAT_004260a0)[uVar2] = *(undefined1 *)((int)local_300 + uVar2);
        }
      }
      else {
        *(byte *)((int)&DAT_00425f98 + uVar2 + 1) = *(byte *)((int)&DAT_00425f98 + uVar2 + 1) | 0x10
        ;
        (&DAT_004260a0)[uVar2] = *(undefined1 *)((int)local_400 + uVar2);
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
        (&DAT_004260a0)[uVar2] = 0;
      }
      else {
        *(byte *)((int)&DAT_00425f98 + uVar2 + 1) = *(byte *)((int)&DAT_00425f98 + uVar2 + 1) | 0x20
        ;
        (&DAT_004260a0)[uVar2] = (char)uVar2 + -0x20;
      }
    }
    else {
      *(byte *)((int)&DAT_00425f98 + uVar2 + 1) = *(byte *)((int)&DAT_00425f98 + uVar2 + 1) | 0x10;
      (&DAT_004260a0)[uVar2] = (char)uVar2 + ' ';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}



/* ==== FUN_00404910 @ 00404910 ==== 
 * signature: undefined __stdcall FUN_00404910(void)
 * body: 00404910-0040491a
 */

void FUN_00404910(void)

{
  FUN_00404410(-3);
  return;
}



/* ==== FUN_00404920 @ 00404920 ==== 
 * signature: byte * __cdecl FUN_00404920(byte * param_1)
 * body: 00404920-00404937
 */

byte * __cdecl FUN_00404920(byte *param_1)

{
  byte *pbVar1;
  
  pbVar1 = param_1 + 1;
  if ((*(byte *)((int)&DAT_00425f98 + *param_1 + 1) & 4) != 0) {
    pbVar1 = param_1 + 2;
  }
  return pbVar1;
}



/* ==== FUN_00404940 @ 00404940 ==== 
 * signature: undefined4 * __cdecl FUN_00404940(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00404940-0040499a;0040499c-004049a2;004049b0-004049d8;004049dc-004049fe;00404a00-00404a18;00404a3c-00404a85;00404a98-00404a9e;00404aa0-00404aaa;00404aac-00404abc;00404ac0-00404ad6;00404ad8-00404afd;00404b00-00404b08;00404b0c-00404b2a;00404b38-00404b54;00404b58-00404b7e;00404b80-00404bb0;00404bd4-00404c1d;00404c30-00404c36;00404c38-00404c44;00404c48-00404c5a;00404c5c-00404c74
 */

undefined4 * __cdecl FUN_00404940(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00404af7_caseD_2;
        case 3:
          goto switchD_00404af7_caseD_3;
        }
        goto switchD_00404af7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00404af7_caseD_0;
      case 1:
        goto switchD_00404af7_caseD_1;
      case 2:
        goto switchD_00404af7_caseD_2;
      case 3:
        goto switchD_00404af7_caseD_3;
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
              goto switchD_00404af7_caseD_2;
            case 3:
              goto switchD_00404af7_caseD_3;
            }
            goto switchD_00404af7_caseD_1;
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
              goto switchD_00404af7_caseD_2;
            case 3:
              goto switchD_00404af7_caseD_3;
            }
            goto switchD_00404af7_caseD_1;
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
              goto switchD_00404af7_caseD_2;
            case 3:
              goto switchD_00404af7_caseD_3;
            }
            goto switchD_00404af7_caseD_1;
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
switchD_00404af7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00404af7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00404af7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00404af7_caseD_0:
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
        goto switchD_00404975_caseD_2;
      case 3:
        goto switchD_00404975_caseD_3;
      }
      goto switchD_00404975_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00404975_caseD_0;
    case 1:
      goto switchD_00404975_caseD_1;
    case 2:
      goto switchD_00404975_caseD_2;
    case 3:
      goto switchD_00404975_caseD_3;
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
            goto switchD_00404975_caseD_2;
          case 3:
            goto switchD_00404975_caseD_3;
          }
          goto switchD_00404975_caseD_1;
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
            goto switchD_00404975_caseD_2;
          case 3:
            goto switchD_00404975_caseD_3;
          }
          goto switchD_00404975_caseD_1;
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
            goto switchD_00404975_caseD_2;
          case 3:
            goto switchD_00404975_caseD_3;
          }
          goto switchD_00404975_caseD_1;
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
switchD_00404975_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00404975_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00404975_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00404975_caseD_0:
  return param_1;
}



/* ==== FUN_00404c80 @ 00404c80 ==== 
 * signature: byte * __cdecl FUN_00404c80(byte * param_1, uint param_2)
 * body: 00404c80-00404d0f
 */

byte * __cdecl FUN_00404c80(byte *param_1,uint param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)0x0;
  if (DAT_004261a0 == 0) {
    pbVar5 = (byte *)_strrchr((char *)param_1,param_2);
    return pbVar5;
  }
  FUN_00405c90(0x19);
  do {
    bVar3 = *param_1;
    if ((*(byte *)((int)&DAT_00425f98 + bVar3 + 1) & 4) == 0) {
      pbVar4 = param_1;
      bVar2 = bVar3;
      if (param_2 == bVar3) {
LAB_00404cf8:
        pbVar5 = pbVar4;
        bVar3 = bVar2;
      }
    }
    else {
      bVar2 = param_1[1];
      pbVar4 = param_1 + 1;
      if (bVar2 == 0) {
        bVar3 = bVar2;
        if (pbVar5 == (byte *)0x0) goto LAB_00404cf8;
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
      FUN_00405d10(0x19);
      return pbVar5;
    }
  } while( true );
}



/* ==== FUN_00404d10 @ 00404d10 ==== 
 * signature: undefined __cdecl FUN_00404d10(undefined * param_1)
 * body: 00404d10-00404d82
 */

void __cdecl FUN_00404d10(undefined *param_1)

{
  DWORD *pDVar1;
  undefined **ppuVar2;
  int iVar3;
  
  pDVar1 = FUN_00404da0();
  iVar3 = 0;
  *pDVar1 = (DWORD)param_1;
  ppuVar2 = (undefined **)&DAT_00420950;
  do {
    if (param_1 == *ppuVar2) {
      pDVar1 = FUN_00404d90();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x420954);
      return;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (ppuVar2 < &PTR_DAT_00420ab8);
  if (((undefined *)0x12 < param_1) && (param_1 < (undefined *)0x25)) {
    pDVar1 = FUN_00404d90();
    *pDVar1 = 0xd;
    return;
  }
  if (((undefined *)0xbb < param_1) && (param_1 < (undefined *)0xcb)) {
    pDVar1 = FUN_00404d90();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_00404d90();
  *pDVar1 = 0x16;
  return;
}



/* ==== FUN_00404d90 @ 00404d90 ==== 
 * signature: DWORD * __stdcall FUN_00404d90(void)
 * body: 00404d90-00404d98
 */

DWORD * FUN_00404d90(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_00405a60();
  return pDVar1 + 2;
}



/* ==== FUN_00404da0 @ 00404da0 ==== 
 * signature: DWORD * __stdcall FUN_00404da0(void)
 * body: 00404da0-00404da8
 */

DWORD * FUN_00404da0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_00405a60();
  return pDVar1 + 3;
}



/* ==== FUN_00404db0 @ 00404db0 ==== 
 * signature: int * __cdecl FUN_00404db0(int * param_1, uint param_2)
 * body: 00404db0-00404f5f
 */

int * __cdecl FUN_00404db0(int *param_1,uint param_2)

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
    piVar1 = (int *)FUN_004030a0(param_2);
    return piVar1;
  }
  if (param_2 == 0) {
    FUN_00403910((undefined *)param_1);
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
      FUN_00405c90(9);
      pbVar2 = (byte *)FUN_004060b0((undefined *)param_1,&local_4,(uint *)&local_8);
      if (pbVar2 == (byte *)0x0) {
        FUN_00405d10(9);
        piVar1 = HeapReAlloc(DAT_00427664,0,param_1,uVar4);
      }
      else {
        if (uVar4 < DAT_00422c64) {
          iVar3 = FUN_00406530(local_4,local_8,pbVar2,uVar4 >> 4);
          piVar1 = param_1;
          if (iVar3 != 0) goto LAB_00404eb5;
          piVar1 = FUN_00406170(uVar4 >> 4);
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
            FUN_00406110(local_4,(int)local_8,pbVar2);
            uVar4 = param_2;
            goto LAB_00404eb5;
          }
LAB_00404eb9:
          piVar1 = HeapAlloc(DAT_00427664,0,uVar4);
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
            FUN_00406110(local_4,(int)local_8,pbVar2);
            uVar4 = param_2;
          }
        }
        else {
LAB_00404eb5:
          if (piVar1 == (int *)0x0) goto LAB_00404eb9;
        }
        FUN_00405d10(9);
      }
    }
    if ((piVar1 != (int *)0x0) || (DAT_004261fc == 0)) {
      return piVar1;
    }
    iVar3 = FUN_00405c00(uVar4);
    if (iVar3 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_00404f60 @ 00404f60 ==== 
 * signature: undefined4 __cdecl FUN_00404f60(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int * param_5, int param_6, PVOID param_7, char param_8)
 * body: 00404f60-0040502c
 */

undefined4 __cdecl
FUN_00404f60(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4,int *param_5,
            int param_6,PVOID param_7,char param_8)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*param_5 != 0x19930520) {
    FUN_00405b70();
  }
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    if (param_5[3] != 0) {
      if (((param_1->ExceptionCode == 0xe06d7363) && (0x19930520 < param_1->ExceptionInformation[0])
          ) && (pcVar1 = *(code **)(param_1->ExceptionInformation[2] + 8), pcVar1 != (code *)0x0)) {
        uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return uVar2;
      }
      FUN_00405030(param_1,param_2,param_3,param_4,(int)param_5,param_8,param_6,param_7);
    }
  }
  else if ((param_5[1] != 0) && (param_6 == 0)) {
    FUN_004053d0((int)param_2,param_4,(int)param_5,-1);
    return 1;
  }
  return 1;
}



/* ==== FUN_00405030 @ 00405030 ==== 
 * signature: undefined __cdecl FUN_00405030(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int param_5, char param_6, int param_7, PVOID param_8)
 * body: 00405030-004052ea
 */

void __cdecl
FUN_00405030(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4,int param_5,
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
    FUN_00405b70();
  }
  if (param_1->ExceptionCode == 0xe06d7363) {
    if (((param_1->NumberParameters == 3) && (param_1->ExceptionInformation[0] == 0x19930520)) &&
       (param_1->ExceptionInformation[2] == 0)) {
      pDVar3 = FUN_00405a60();
      if (pDVar3[0x1b] == 0) {
        return;
      }
      pDVar3 = FUN_00405a60();
      param_1 = (PEXCEPTION_RECORD)pDVar3[0x1b];
      pDVar3 = FUN_00405a60();
      param_3 = pDVar3[0x1c];
      bVar2 = FUN_004089d0(param_1,1);
      if (CONCAT31(extraout_var,bVar2) == 0) {
        FUN_00405b70();
      }
      if (param_1->ExceptionCode != 0xe06d7363) goto LAB_004052a6;
      if (((param_1->NumberParameters == 3) && (param_1->ExceptionInformation[0] == 0x19930520)) &&
         (param_1->ExceptionInformation[2] == 0)) {
        FUN_00405b70();
      }
    }
    if (((param_1->ExceptionCode == 0xe06d7363) && (param_1->NumberParameters == 3)) &&
       (param_1->ExceptionInformation[0] == 0x19930520)) {
      local_1c = (int *)FUN_00402f30(param_5,param_7,iVar7,&local_20,&local_c);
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
LAB_004051ff:
                      bVar2 = true;
                    }
                    else {
                      iVar5 = *(int *)((byte *)*piVar6 + 4);
                      if (iVar7 == iVar5) {
LAB_004051da:
                        if (((((*(byte *)*piVar6 & 2) == 0) || ((*pbVar9 & 8) != 0)) &&
                            (((*(uint *)param_1->ExceptionInformation[2] & 1) == 0 ||
                             ((*pbVar9 & 1) != 0)))) &&
                           (((*(uint *)param_1->ExceptionInformation[2] & 2) == 0 ||
                            ((*pbVar9 & 2) != 0)))) goto LAB_004051ff;
                        bVar2 = false;
                      }
                      else {
                        pbVar8 = (byte *)(iVar5 + 8);
                        do {
                          bVar1 = *pbVar4;
                          bVar2 = bVar1 < *pbVar8;
                          if (bVar1 != *pbVar8) {
LAB_004051bd:
                            iVar5 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
                            goto LAB_004051c2;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar4[1];
                          bVar2 = bVar1 < pbVar8[1];
                          if (bVar1 != pbVar8[1]) goto LAB_004051bd;
                          pbVar4 = pbVar4 + 2;
                          pbVar8 = pbVar8 + 2;
                        } while (bVar1 != 0);
                        iVar5 = 0;
LAB_004051c2:
                        if (iVar5 == 0) goto LAB_004051da;
                        bVar2 = false;
                      }
                    }
                    if (bVar2) {
                      FUN_004054b0(param_1,param_2,param_3,param_4,param_5,pbVar9,(byte *)*piVar6,
                                   local_1c,param_7,param_8);
                      iVar7 = local_10;
                      goto LAB_0040526f;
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
LAB_0040526f:
          local_20 = local_20 + 1;
          local_1c = local_1c + 5;
        } while (local_20 < local_c);
      }
      if (param_6 == '\0') {
        return;
      }
      FUN_004058e0((int)param_1);
      return;
    }
  }
LAB_004052a6:
  if (param_6 != '\0') {
    FUN_00405ae0();
    return;
  }
  FUN_004052f0(param_1,param_2,param_3,param_4,param_5,iVar7,param_7,param_8);
  return;
}



/* ==== FUN_004052f0 @ 004052f0 ==== 
 * signature: undefined __cdecl FUN_004052f0(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int param_5, int param_6, int param_7, PVOID param_8)
 * body: 004052f0-004053c6
 */

void __cdecl
FUN_004052f0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4,int param_5,
            int param_6,int param_7,PVOID param_8)

{
  DWORD *pDVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  pDVar1 = FUN_00405a60();
  if ((pDVar1[0x1a] != 0) &&
     (iVar2 = FUN_00402dd0(&param_1->ExceptionCode,param_2,param_3,param_4,param_5,param_7,param_8),
     iVar2 != 0)) {
    return;
  }
  piVar3 = (int *)FUN_00402f30(param_5,param_7,param_6,&local_8,&local_4);
  if (local_8 < local_4) {
    do {
      if ((*piVar3 <= param_6) && (param_6 <= piVar3[1])) {
        iVar4 = piVar3[4] + piVar3[3] * 0x10;
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          FUN_004054b0(param_1,param_2,param_3,param_4,param_5,(byte *)(iVar4 + -0x10),(byte *)0x0,
                       piVar3,param_7,param_8);
        }
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 5;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== FUN_004053d0 @ 004053d0 ==== 
 * signature: undefined __cdecl FUN_004053d0(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004053d0-00405445;00405471-00405484
 */

void __cdecl FUN_004053d0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041bf90;
  pcStack_10 = FUN_004066d4;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  for (iVar2 = *(int *)(param_1 + 8); local_8 = 0xffffffff, iVar2 != param_4;
      iVar2 = *(int *)(*(int *)(param_3 + 8) + iVar2 * 8)) {
    if ((iVar2 < 0) || (*(int *)(param_3 + 4) <= iVar2)) {
      FUN_00405b70();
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



/* ==== FUN_00405490 @ 00405490 ==== 
 * signature: undefined FUN_00405490(void)
 * body: 00405490-004054a5
 */

undefined4 FUN_00405490(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    FUN_00405ae0();
  }
  return 0;
}



/* ==== FUN_004054b0 @ 004054b0 ==== 
 * signature: undefined __cdecl FUN_004054b0(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int param_5, byte * param_6, byte * param_7, int * param_8, int param_9, PVOID param_10)
 * body: 004054b0-00405538
 */

void __cdecl
FUN_004054b0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4,int param_5,
            byte *param_6,byte *param_7,int *param_8,int param_9,PVOID param_10)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if (param_7 != (byte *)0x0) {
    FUN_004056d0((int)param_1,(int)param_2,param_6,param_7);
  }
  if (param_10 == (PVOID)0x0) {
    param_10 = param_2;
  }
  FUN_00402ca0(param_10,param_1);
  FUN_004053d0((int)param_2,param_4,param_5,*param_8);
  *(int *)((int)param_2 + 8) = param_8[1] + 1;
  UNRECOVERED_JUMPTABLE =
       (undefined *)
       FUN_00405540((DWORD)param_1,param_2,param_3,param_5,*(undefined4 *)(param_6 + 0xc),param_9,
                    0x100);
  if (UNRECOVERED_JUMPTABLE != (undefined *)0x0) {
    FUN_00402c50(UNRECOVERED_JUMPTABLE);
  }
  return;
}



/* ==== FUN_00405540 @ 00405540 ==== 
 * signature: undefined4 __cdecl FUN_00405540(DWORD param_1, undefined4 param_2, DWORD param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 00405540-004055f6
 */

undefined4 __cdecl
FUN_00405540(DWORD param_1,undefined4 param_2,DWORD param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0041bfa0;
  pcStack_10 = FUN_004066d4;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_00405a60();
  FUN_00405a60();
  pDVar1 = FUN_00405a60();
  pDVar1[0x1b] = param_1;
  pDVar1 = FUN_00405a60();
  pDVar1[0x1c] = param_3;
  local_8 = 1;
  uVar2 = FUN_00402d40(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_00405638();
  ExceptionList = local_14;
  return uVar2;
}



/* ==== FUN_00405638 @ 00405638 ==== 
 * signature: undefined __stdcall FUN_00405638(void)
 * body: 00405638-00405685
 */

void FUN_00405638(void)

{
  DWORD *pDVar1;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  pDVar1 = FUN_00405a60();
  pDVar1[0x1b] = *(DWORD *)(unaff_EBP + -0x1c);
  pDVar1 = FUN_00405a60();
  pDVar1[0x1c] = *(DWORD *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (unaff_EBX != 0)))) {
    __abnormal_termination();
    FUN_004058e0((int)unaff_EDI);
  }
  return;
}



/* ==== FUN_004056d0 @ 004056d0 ==== 
 * signature: undefined __cdecl FUN_004056d0(int param_1, int param_2, byte * param_3, byte * param_4)
 * body: 004056d0-004058aa;004058b9-004058d0
 */

void __cdecl FUN_004056d0(int param_1,int param_2,byte *param_3,byte *param_4)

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
  
  puStack_c = &DAT_0041bfb8;
  pcStack_10 = FUN_004066d4;
  local_14 = ExceptionList;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    piVar1 = (int *)(param_2 + 0xc + *(int *)(param_3 + 8));
    local_8 = 0;
    if ((*param_3 & 8) == 0) {
      if ((*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          ExceptionList = &local_14;
          bVar2 = FUN_004089d0(*(void **)(param_1 + 0x18),1);
          if ((CONCAT31(extraout_var_03,bVar2) != 0) &&
             (bVar2 = FUN_004089f0(piVar1,1), CONCAT31(extraout_var_04,bVar2) != 0)) {
            uVar5 = *(uint *)(param_4 + 0x14);
            puVar4 = (undefined4 *)FUN_00405960(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
            FUN_00404940(piVar1,puVar4,uVar5);
            ExceptionList = local_14;
            return;
          }
        }
        else {
          ExceptionList = &local_14;
          bVar2 = FUN_004089d0(*(void **)(param_1 + 0x18),1);
          if (((CONCAT31(extraout_var_05,bVar2) != 0) &&
              (bVar2 = FUN_004089f0(piVar1,1), CONCAT31(extraout_var_06,bVar2) != 0)) &&
             (bVar2 = FUN_00408a10(*(FARPROC *)(param_4 + 0x18)),
             CONCAT31(extraout_var_07,bVar2) != 0)) {
            if ((*param_4 & 4) != 0) {
              FUN_00405960(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
              FUN_00402c90(piVar1,*(undefined **)(param_4 + 0x18));
              ExceptionList = local_14;
              return;
            }
            FUN_00405960(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
            FUN_00402c90(piVar1,*(undefined **)(param_4 + 0x18));
            ExceptionList = local_14;
            return;
          }
        }
      }
      else {
        ExceptionList = &local_14;
        bVar2 = FUN_004089d0(*(void **)(param_1 + 0x18),1);
        if ((CONCAT31(extraout_var_01,bVar2) != 0) &&
           (bVar2 = FUN_004089f0(piVar1,1), CONCAT31(extraout_var_02,bVar2) != 0)) {
          FUN_00404940(piVar1,*(undefined4 **)(param_1 + 0x18),*(uint *)(param_4 + 0x14));
          if (*(int *)(param_4 + 0x14) != 4) {
            ExceptionList = local_14;
            return;
          }
          if (*piVar1 == 0) {
            ExceptionList = local_14;
            return;
          }
          iVar3 = FUN_00405960(*piVar1,(int *)(param_4 + 8));
          *piVar1 = iVar3;
          ExceptionList = local_14;
          return;
        }
      }
    }
    else {
      ExceptionList = &local_14;
      bVar2 = FUN_004089d0(*(void **)(param_1 + 0x18),1);
      if ((CONCAT31(extraout_var,bVar2) != 0) &&
         (bVar2 = FUN_004089f0(piVar1,1), CONCAT31(extraout_var_00,bVar2) != 0)) {
        iVar3 = *(int *)(param_1 + 0x18);
        *piVar1 = iVar3;
        iVar3 = FUN_00405960(iVar3,(int *)(param_4 + 8));
        *piVar1 = iVar3;
        ExceptionList = local_14;
        return;
      }
    }
    FUN_00405b70();
  }
  ExceptionList = local_14;
  return;
}



/* ==== FUN_004058e0 @ 004058e0 ==== 
 * signature: undefined __cdecl FUN_004058e0(int param_1)
 * body: 004058e0-00405929;0040593d-00405954
 */

void __cdecl FUN_004058e0(int param_1)

{
  undefined *UNRECOVERED_JUMPTABLE;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041bfc8;
  pcStack_10 = FUN_004066d4;
  local_14 = ExceptionList;
  if ((param_1 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(undefined **)(*(int *)(param_1 + 0x1c) + 4),
     UNRECOVERED_JUMPTABLE != (undefined *)0x0)) {
    local_8 = 0;
    ExceptionList = &local_14;
    FUN_00402c90(*(undefined4 *)(param_1 + 0x18),UNRECOVERED_JUMPTABLE);
  }
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00405960 @ 00405960 ==== 
 * signature: int __cdecl FUN_00405960(int param_1, int * param_2)
 * body: 00405960-00405984
 */

int __cdecl FUN_00405960(int param_1,int *param_2)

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



/* ==== __CallSettingFrame@12 @ 00405990 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00405990-004059db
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



/* ==== FUN_004059e0 @ 004059e0 ==== 
 * signature: undefined4 __stdcall FUN_004059e0(void)
 * body: 004059e0-00405a3b
 */

undefined4 FUN_004059e0(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_00405c60();
  DAT_00420b70 = TlsAlloc();
  if (DAT_00420b70 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_00408330(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_00420b70,lpTlsValue);
      if (BVar1 != 0) {
        FUN_00405a40((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_00405a40 @ 00405a40 ==== 
 * signature: undefined __cdecl FUN_00405a40(int param_1)
 * body: 00405a40-00405a52
 */

void __cdecl FUN_00405a40(int param_1)

{
  *(undefined **)(param_1 + 0x50) = &DAT_00422e98;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



/* ==== FUN_00405a60 @ 00405a60 ==== 
 * signature: DWORD * __stdcall FUN_00405a60(void)
 * body: 00405a60-00405ad9
 */

DWORD * FUN_00405a60(void)

{
  DWORD dwErrCode;
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  dwErrCode = GetLastError();
  lpTlsValue = TlsGetValue(DAT_00420b70);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = (DWORD *)FUN_00408330(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_00420b70,lpTlsValue);
      if (BVar1 != 0) {
        FUN_00405a40((int)lpTlsValue);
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



/* ==== FUN_00405ae0 @ 00405ae0 ==== 
 * signature: undefined __stdcall FUN_00405ae0(void)
 * body: 00405ae0-00405b29;00405b33-00405b45
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00405b46-00405b56
 */

void FUN_00405ae0(void)

{
  DWORD *pDVar1;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041bfd8;
  pcStack_10 = FUN_004066d4;
  pvStack_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_14;
  pDVar1 = FUN_00405a60();
  if (pDVar1[0x18] != 0) {
    local_8 = 1;
    pDVar1 = FUN_00405a60();
    (*(code *)pDVar1[0x18])();
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_00405b2a @ 00405b2a ==== 
 * signature: undefined FUN_00405b2a(void)
 * body: 00405b2a-00405b2f
 */

undefined4 FUN_00405b2a(void)

{
  return 1;
}



/* ==== _abort @ 00405b57 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 00405b57-00405b5b
 * thunk to: _abort
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00405b5c-00405b5c
 */

void __cdecl _abort(void)

{
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_00405b70 @ 00405b70 ==== 
 * signature: undefined __stdcall FUN_00405b70(void)
 * body: 00405b70-00405bb0;00405bba-00405bdd
 */

void FUN_00405b70(void)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0041bff0;
  pcStack_10 = FUN_004066d4;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (PTR_FUN_00420b74 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &local_14;
    (*(code *)PTR_FUN_00420b74)();
  }
  local_8 = 0xffffffff;
  FUN_00405bde();
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00405bde @ 00405bde ==== 
 * signature: undefined __stdcall FUN_00405bde(void)
 * body: 00405bde-00405be3
 */

void FUN_00405bde(void)

{
  FUN_00405ae0();
  return;
}



/* ==== FUN_00405c00 @ 00405c00 ==== 
 * signature: undefined4 __cdecl FUN_00405c00(undefined4 param_1)
 * body: 00405c00-00405c1f
 */

undefined4 __cdecl FUN_00405c00(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00426200 != (code *)0x0) {
    iVar1 = (*DAT_00426200)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_00405c20 @ 00405c20 ==== 
 * signature: undefined4 __stdcall FUN_00405c20(void)
 * body: 00405c20-00405c56
 */

undefined4 FUN_00405c20(void)

{
  undefined **ppuVar1;
  
  DAT_00427664 = HeapCreate(0,0x1000,0);
  if (DAT_00427664 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_00405e10();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_00427664);
    return 0;
  }
  return 1;
}



/* ==== FUN_00405c60 @ 00405c60 ==== 
 * signature: undefined __stdcall FUN_00405c60(void)
 * body: 00405c60-00405c8a
 */

void FUN_00405c60(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_00420bc4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_00420bb4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_00420ba4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_00420b84);
  return;
}



/* ==== FUN_00405c90 @ 00405c90 ==== 
 * signature: undefined __cdecl FUN_00405c90(int param_1)
 * body: 00405c90-00405d05
 */

void __cdecl FUN_00405c90(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (*(int *)(&DAT_00420b80 + param_1 * 4) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_004030a0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_00405c90(0x11);
    if (*(int *)(&DAT_00420b80 + param_1 * 4) == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *(LPCRITICAL_SECTION *)(&DAT_00420b80 + param_1 * 4) = lpCriticalSection;
    }
    else {
      FUN_00403910((undefined *)lpCriticalSection);
    }
    FUN_00405d10(0x11);
  }
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_00420b80 + param_1 * 4));
  return;
}



/* ==== FUN_00405d10 @ 00405d10 ==== 
 * signature: undefined __cdecl FUN_00405d10(int param_1)
 * body: 00405d10-00405d25
 */

void __cdecl FUN_00405d10(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_00420b80 + param_1 * 4));
  return;
}



/* ==== FUN_00405d30 @ 00405d30 ==== 
 * signature: undefined __cdecl FUN_00405d30(uint param_1)
 * body: 00405d30-00405d65
 */

void __cdecl FUN_00405d30(uint param_1)

{
  if ((0x42326f < param_1) && (param_1 < 0x4234d1)) {
    FUN_00405c90(((int)(param_1 - 0x423270) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_00405d70 @ 00405d70 ==== 
 * signature: undefined __cdecl FUN_00405d70(int param_1, int param_2)
 * body: 00405d70-00405d97
 */

void __cdecl FUN_00405d70(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_00405c90(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_00405da0 @ 00405da0 ==== 
 * signature: undefined __cdecl FUN_00405da0(uint param_1)
 * body: 00405da0-00405dd5
 */

void __cdecl FUN_00405da0(uint param_1)

{
  if ((0x42326f < param_1) && (param_1 < 0x4234d1)) {
    FUN_00405d10(((int)(param_1 - 0x423270) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_00405de0 @ 00405de0 ==== 
 * signature: undefined __cdecl FUN_00405de0(int param_1, int param_2)
 * body: 00405de0-00405e07
 */

void __cdecl FUN_00405de0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_00405d10(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_00405e10 @ 00405e10 ==== 
 * signature: undefined * * __stdcall FUN_00405e10(void)
 * body: 00405e10-00405f71
 */

undefined ** FUN_00405e10(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_00420c50 == -1) {
    lpMem = &PTR_LOOP_00420c40;
  }
  else {
    lpMem = HeapAlloc(DAT_00427664,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_00420c40) {
        if (PTR_LOOP_00420c40 == (undefined *)0x0) {
          PTR_LOOP_00420c40 = (undefined *)&PTR_LOOP_00420c40;
        }
        if (PTR_LOOP_00420c44 == (undefined *)0x0) {
          PTR_LOOP_00420c44 = (undefined *)&PTR_LOOP_00420c40;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_00420c40;
        lpMem[1] = PTR_LOOP_00420c44;
        PTR_LOOP_00420c44 = (undefined *)lpMem;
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
  if (lpMem != &PTR_LOOP_00420c40) {
    HeapFree(DAT_00427664,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_00405f80 @ 00405f80 ==== 
 * signature: undefined __cdecl FUN_00405f80(undefined * * param_1)
 * body: 00405f80-00405fda
 */

void __cdecl FUN_00405f80(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_00422c60 == param_1) {
    PTR_LOOP_00422c60 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_00420c40) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00427664,0,param_1);
    return;
  }
  DAT_00420c50 = 0xffffffff;
  return;
}



/* ==== FUN_00405fe0 @ 00405fe0 ==== 
 * signature: undefined __cdecl FUN_00405fe0(int param_1)
 * body: 00405fe0-004060ac
 */

void __cdecl FUN_00405fe0(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_00420c44;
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
            DAT_00426268 = DAT_00426268 + -1;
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
          FUN_00405f80(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_00420c44) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_004060b0 @ 004060b0 ==== 
 * signature: int __cdecl FUN_004060b0(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 004060b0-00406108
 */

int __cdecl FUN_004060b0(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_00420c40;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_00420c40) {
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



/* ==== FUN_00406110 @ 00406110 ==== 
 * signature: undefined __cdecl FUN_00406110(int param_1, int param_2, byte * param_3)
 * body: 00406110-00406162
 */

void __cdecl FUN_00406110(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_00426268 = DAT_00426268 + 1, DAT_00426268 == 0x20)) {
    FUN_00405fe0(0x10);
  }
  return;
}



/* ==== FUN_00406170 @ 00406170 ==== 
 * signature: int * __cdecl FUN_00406170(uint param_1)
 * body: 00406170-004063a2
 */

int * __cdecl FUN_00406170(uint param_1)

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
  
  piVar11 = (int *)PTR_LOOP_00422c60;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_004063b0(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_00422c60 = (undefined *)piVar11;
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
          piVar5 = (int *)FUN_004063b0(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_00422c60 = (undefined *)piVar11;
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
  } while (piVar11 != (int *)PTR_LOOP_00422c60);
  ppuVar7 = &PTR_LOOP_00420c40;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_00420c40) {
      ppuVar7 = FUN_00405e10();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_00422c60 = (undefined *)ppuVar7;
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
  PTR_LOOP_00422c60 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_004063b0 @ 004063b0 ==== 
 * signature: int __cdecl FUN_004063b0(int * param_1, uint param_2, uint param_3)
 * body: 004063b0-00406521
 */

int __cdecl FUN_004063b0(int *param_1,uint param_2,uint param_3)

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
            goto LAB_004064ff;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_00406506;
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
LAB_004064ff:
            param_1[1] = 0;
          }
LAB_00406506:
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



/* ==== FUN_00406530 @ 00406530 ==== 
 * signature: undefined4 __cdecl FUN_00406530(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 00406530-004065f3
 */

undefined4 __cdecl FUN_00406530(int param_1,int *param_2,byte *param_3,uint param_4)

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



/* ==== FUN_00406610 @ 00406610 ==== 
 * signature: uint * __cdecl FUN_00406610(uint * param_1, char param_2)
 * body: 00406610-004066cb
 */

uint * __cdecl FUN_00406610(uint *param_1,char param_2)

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



/* ==== FUN_004066d4 @ 004066d4 ==== 
 * signature: undefined FUN_004066d4(void)
 * body: 004066d4-00406790
 */

undefined4 FUN_004066d4(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_00403086();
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



/* ==== FUN_00406791 @ 00406791 ==== 
 * signature: undefined __stdcall FUN_00406791(int param_1)
 * body: 00406791-004067ab
 */

void FUN_00406791(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_004067b0 @ 004067b0 ==== 
 * signature: uint __cdecl FUN_004067b0(int param_1, uint param_2)
 * body: 004067b0-00406844
 */

uint __cdecl FUN_004067b0(int param_1,uint param_2)

{
  int iVar1;
  BOOL BVar2;
  uint local_4;
  
  iVar1 = param_1;
  if (param_1 + 1U < 0x101) {
    return *(ushort *)(PTR_DAT_00422c70 + param_1 * 2) & param_2;
  }
  if ((PTR_DAT_00422c70[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1._0_2_ = (ushort)(byte)param_1;
    iVar1 = 1;
  }
  else {
    param_1._0_2_ = CONCAT11((byte)param_1,(char)((uint)param_1 >> 8));
    param_1._3_1_ = SUB41(iVar1,3);
    param_1._0_3_ = (uint3)(ushort)param_1;
    iVar1 = 2;
  }
  BVar2 = FUN_00408790(1,(LPCSTR)&param_1,iVar1,(LPWORD)&local_4,0,0,1);
  if (BVar2 == 0) {
    return 0;
  }
  return local_4 & 0xffff & param_2;
}



/* ==== FUN_00406850 @ 00406850 ==== 
 * signature: undefined FUN_00406850(void)
 * body: 00406850-00406883
 */

longlong FUN_00406850(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_00406890 @ 00406890 ==== 
 * signature: uint __cdecl FUN_00406890(uint param_1, int * param_2)
 * body: 00406890-004069bf
 */

uint __cdecl FUN_00406890(uint param_1,int *param_2)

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
LAB_004069b3:
    param_2[3] = uVar7 | 0x20;
    return 0xffffffff;
  }
  uVar6 = 0;
  if ((uVar7 & 1) != 0) {
    param_2[1] = 0;
    if ((uVar7 & 0x10) == 0) goto LAB_004069b3;
    *param_2 = param_2[2];
    param_2[3] = uVar7 & 0xfffffffe;
  }
  uVar7 = param_2[3];
  param_2[1] = 0;
  param_2[3] = uVar7 & 0xffffffef | 2;
  if ((uVar7 & 0x10c) == 0) {
    if ((param_2 == (int *)&DAT_00423290) || (param_2 == (int *)&DAT_004232b0)) {
      bVar4 = FUN_00408f20(uVar1);
      if (CONCAT31(extraout_var,bVar4) != 0) goto LAB_00406903;
    }
    FUN_00408ec0(piVar3);
  }
LAB_00406903:
  if ((piVar3[3] & 0x108U) == 0) {
    uVar7 = 1;
    uVar6 = FUN_00408c30(uVar1,(char *)&param_1,1);
  }
  else {
    pcVar2 = (char *)piVar3[2];
    uVar7 = *piVar3 - (int)pcVar2;
    *piVar3 = (int)(pcVar2 + 1);
    piVar3[1] = piVar3[6] + -1;
    if ((int)uVar7 < 1) {
      if (uVar1 == 0xffffffff) {
        puVar5 = &DAT_00422f20;
      }
      else {
        puVar5 = (undefined *)((&DAT_00427560)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 0x24);
      }
      if ((puVar5[4] & 0x20) != 0) {
        FUN_00408b30(uVar1,0,2);
      }
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
    else {
      uVar6 = FUN_00408c30(uVar1,pcVar2,uVar7);
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
  }
  if (uVar6 != uVar7) {
    piVar3[3] = piVar3[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_004069c0 @ 004069c0 ==== 
 * signature: int __cdecl FUN_004069c0(int * param_1, char * param_2, undefined4 * param_3)
 * body: 004069c0-0040723b
 */

int __cdecl FUN_004069c0(int *param_1,char *param_2,undefined4 *param_3)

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
      uVar2 = *(byte *)((int)&PTR_FUN_0041bfe8 + (int)cVar8) & 0xf;
    }
    local_220 = (int)(char)(&DAT_0041c008)[uVar2 * 8 + local_220] >> 4;
    switch(local_220) {
    case 0:
switchD_00406a3d_caseD_0:
      local_230 = 0;
      if ((PTR_DAT_00422c70[(local_21c & 0xff) * 2 + 1] & 0x80) != 0) {
        FUN_00407350((int)cVar8,param_1,&local_240);
        cVar8 = *param_2;
        param_2 = pcVar11 + 2;
      }
      FUN_00407350((int)cVar8,param_1,&local_240);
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
        local_234 = FUN_00407420((int *)&param_3);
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
        local_244 = FUN_00407420((int *)&param_3);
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
          goto switchD_00406a3d_caseD_0;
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
          uVar5 = FUN_00407420((int *)&param_3);
          local_200[0] = (char)uVar5;
          puVar10 = (undefined1 *)0x1;
        }
        else {
          uVar5 = FUN_00407460(&param_3);
          puVar10 = (undefined1 *)FUN_00408f50(local_200,(WCHAR)uVar5);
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
        (*(code *)PTR_FUN_004234f0)(&local_210,local_200,(int)cVar8,local_244,local_218);
        if (((local_24c & 0x80) != 0) && (local_244 == 0)) {
          (*(code *)PTR_FUN_004234fc)(local_200);
        }
        if ((cVar8 == 'g') && ((local_24c & 0x80) == 0)) {
          (*(code *)PTR_FUN_004234f4)(local_200);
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
        local_248 = (WCHAR *)FUN_00407420((int *)&param_3);
        if ((local_24c & 0x810) == 0) {
          pWVar6 = local_248;
          if (local_248 == (WCHAR *)0x0) {
            pWVar6 = (WCHAR *)PTR_DAT_00422e90;
            local_248 = (WCHAR *)PTR_DAT_00422e90;
          }
          for (; (iVar12 != 0 && (iVar12 = iVar12 + -1, (char)*pWVar6 != '\0'));
              pWVar6 = (WCHAR *)((int)pWVar6 + 1)) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248);
        }
        else {
          if (local_248 == (WCHAR *)0x0) {
            local_248 = (WCHAR *)PTR_DAT_00422e94;
          }
          local_230 = 1;
          for (pWVar6 = local_248; (iVar12 != 0 && (iVar12 = iVar12 + -1, *pWVar6 != L'\0'));
              pWVar6 = pWVar6 + 1) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248 >> 1);
        }
        break;
      case 'X':
        goto switchD_00406c51_caseD_58;
      case 'Z':
        psVar3 = (short *)FUN_00407420((int *)&param_3);
        if ((psVar3 == (short *)0x0) ||
           (local_248 = *(WCHAR **)(psVar3 + 2), local_248 == (WCHAR *)0x0)) {
          uVar2 = 0xffffffff;
          local_248 = (WCHAR *)PTR_DAT_00422e90;
          pcVar11 = PTR_DAT_00422e90;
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
        goto LAB_00406f87;
      case 'n':
        piVar4 = (int *)FUN_00407420((int *)&param_3);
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
        goto LAB_00406f87;
      case 'p':
        local_244 = 8;
switchD_00406c51_caseD_58:
        local_224 = 7;
LAB_00406f42:
        local_22c = 0x10;
        if ((local_24c & 0x80) != 0) {
          local_23a = '0';
          local_239 = (char)local_224 + 'Q';
          local_238 = 2;
        }
        goto LAB_00406f87;
      case 'u':
        local_22c = 10;
LAB_00406f87:
        if ((local_24c & 0x8000) == 0) {
          if ((local_24c & 0x20) == 0) {
            if ((local_24c & 0x40) == 0) {
              uVar2 = FUN_00407420((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
            }
            else {
              iVar12 = FUN_00407420((int *)&param_3);
              uVar13 = (ulonglong)iVar12;
            }
          }
          else if ((local_24c & 0x40) == 0) {
            uVar2 = FUN_00407420((int *)&param_3);
            uVar13 = (ulonglong)uVar2 & 0xffffffff0000ffff;
          }
          else {
            uVar5 = FUN_00407420((int *)&param_3);
            uVar13 = (ulonglong)(int)(short)uVar5;
          }
        }
        else {
          uVar13 = FUN_00407440((int *)&param_3);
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
        goto LAB_00406f42;
      }
      if (local_228 == 0) {
        if ((local_24c & 0x40) != 0) {
          if ((local_24c & 0x100) == 0) {
            if ((local_24c & 1) == 0) {
              if ((local_24c & 2) == 0) goto LAB_0040711f;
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
LAB_0040711f:
        iVar12 = (local_234 - (int)puVar10) - local_238;
        if ((local_24c & 0xc) == 0) {
          FUN_004073a0(0x20,iVar12,param_1,&local_240);
        }
        FUN_004073e0(&local_23a,local_238,param_1,&local_240);
        if (((local_24c & 8) != 0) && ((local_24c & 4) == 0)) {
          FUN_004073a0(0x30,iVar12,param_1,&local_240);
        }
        if ((local_230 == 0) || (pWVar6 = local_248, puVar9 = puVar10, (int)puVar10 < 1)) {
          FUN_004073e0((char *)local_248,(int)puVar10,param_1,&local_240);
        }
        else {
          do {
            puVar9 = puVar9 + -1;
            iVar7 = FUN_00408f50(local_214,*pWVar6);
            if (iVar7 < 1) break;
            FUN_004073e0(local_214,iVar7,param_1,&local_240);
            pWVar6 = pWVar6 + 1;
          } while (puVar9 != (undefined1 *)0x0);
        }
        if ((local_24c & 4) != 0) {
          FUN_004073a0(0x20,iVar12,param_1,&local_240);
        }
      }
    }
    cVar8 = *param_2;
    local_21c = CONCAT31(local_21c._1_3_,cVar8);
    pcVar11 = param_2;
  } while( true );
}



/* ==== FUN_00407350 @ 00407350 ==== 
 * signature: undefined __cdecl FUN_00407350(uint param_1, int * param_2, int * param_3)
 * body: 00407350-00407391
 */

void __cdecl FUN_00407350(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_00406890(param_1,param_2);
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



/* ==== FUN_004073a0 @ 004073a0 ==== 
 * signature: undefined __cdecl FUN_004073a0(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 004073a0-004073d8
 */

void __cdecl FUN_004073a0(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00407350(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_004073e0 @ 004073e0 ==== 
 * signature: undefined __cdecl FUN_004073e0(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 004073e0-0040741c
 */

void __cdecl FUN_004073e0(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_00407350((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00407420 @ 00407420 ==== 
 * signature: undefined4 __cdecl FUN_00407420(int * param_1)
 * body: 00407420-00407430
 */

undefined4 __cdecl FUN_00407420(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_00407440 @ 00407440 ==== 
 * signature: undefined8 __cdecl FUN_00407440(int * param_1)
 * body: 00407440-00407451
 */

undefined8 __cdecl FUN_00407440(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_00407460 @ 00407460 ==== 
 * signature: undefined4 __cdecl FUN_00407460(undefined4 * param_1)
 * body: 00407460-00407471
 */

undefined4 __cdecl FUN_00407460(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}



/* ==== FUN_004076d0 @ 004076d0 ==== 
 * signature: undefined __cdecl FUN_004076d0(uint param_1)
 * body: 004076d0-004076e1
 */

void __cdecl FUN_004076d0(uint param_1)

{
  FUN_004076f0(param_1,0,4);
  return;
}



/* ==== FUN_004076f0 @ 004076f0 ==== 
 * signature: undefined4 __cdecl FUN_004076f0(uint param_1, uint param_2, byte param_3)
 * body: 004076f0-00407729
 */

undefined4 __cdecl FUN_004076f0(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00425f98 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_00422c7a + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00407730 @ 00407730 ==== 
 * signature: undefined __stdcall FUN_00407730(void)
 * body: 00407730-0040781d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407730(void)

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
  cVar2 = *DAT_00425f88;
  pcVar7 = DAT_00425f88;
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
  piVar3 = (int *)FUN_004030a0(iVar8 * 4 + 4);
  _DAT_00425f64 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_00425f88;
  local_4 = piVar3;
  pcVar7 = DAT_00425f88;
  do {
    if (cVar2 == '\0') {
      FUN_00403910(DAT_00425f88);
      DAT_00425f88 = (char *)0x0;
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
      iVar8 = FUN_004030a0(uVar4);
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



/* ==== FUN_00407820 @ 00407820 ==== 
 * signature: undefined __stdcall FUN_00407820(void)
 * body: 00407820-004078bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407820(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00426270,0x104);
  _DAT_00425f74 = &DAT_00426270;
  pbVar2 = DAT_0042766c;
  if (*DAT_0042766c == 0) {
    pbVar2 = &DAT_00426270;
  }
  FUN_004078c0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_004030a0(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_004078c0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00425f5c = puVar1;
  _DAT_00425f58 = local_8 + -1;
  return;
}



/* ==== FUN_004078c0 @ 004078c0 ==== 
 * signature: undefined __cdecl FUN_004078c0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 004078c0-00407ace
 */

void __cdecl FUN_004078c0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_00425f98 + bVar2 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)param_5 + 0x425f99) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_00407999;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_00407999:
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
          if ((*(byte *)((int)&DAT_00425f98 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_00407a95;
        }
        if ((*(byte *)((int)&DAT_00425f98 + bVar2 + 1) & 4) != 0) {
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
LAB_00407a95:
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



/* ==== FUN_00407ad0 @ 00407ad0 ==== 
 * signature: LPSTR __stdcall FUN_00407ad0(void)
 * body: 00407ad0-00407c25
 */

LPSTR FUN_00407ad0(void)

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
  if (DAT_00426378 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_00426378 = 2;
    }
    else {
      DAT_00426378 = 1;
    }
  }
  if (DAT_00426378 == 1) {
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
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_004030a0(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_00403910(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_00426378 == 2) &&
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
    pCVar7 = (LPSTR)FUN_004030a0((uint)pCVar9);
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



/* ==== FUN_00407c30 @ 00407c30 ==== 
 * signature: undefined __stdcall FUN_00407c30(void)
 * body: 00407c30-00407e3b
 */

void FUN_00407c30(void)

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
  
  puVar2 = (undefined4 *)FUN_004030a0(0x480);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_00427660 = 0x20;
  DAT_00427560 = puVar2;
  if (puVar2 < puVar2 + 0x120) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2[2] = 0;
      puVar2 = puVar2 + 9;
    } while (puVar2 < DAT_00427560 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar4 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_00427660 < (int)local_48) {
      piVar6 = &DAT_00427564;
      do {
        puVar2 = (undefined4 *)FUN_004030a0(0x480);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_00427660;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_00427660 = DAT_00427660 + 0x20;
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
      } while ((int)DAT_00427660 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar4 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar4), DVar3 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_00427560)[(int)uVar7 >> 5] + (uVar7 & 0x1f) * 0x24);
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
    puVar2 = DAT_00427560 + iVar5 * 9;
    if (DAT_00427560[iVar5 * 9] == -1) {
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
        goto LAB_00407e1e;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_00407e1e;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_00407e1e;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_00407e1e:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar5 = iVar5 + 1;
    if (2 < iVar5) {
      SetHandleCount(DAT_00427660);
      return;
    }
  } while( true );
}



/* ==== FUN_00407e40 @ 00407e40 ==== 
 * signature: undefined __stdcall FUN_00407e40(void)
 * body: 00407e40-00407e7c
 */

void FUN_00407e40(void)

{
  if ((DAT_00425f90 == 1) || ((DAT_00425f90 == 0 && (DAT_00420824 == 1)))) {
    FUN_00407e80(0xfc);
    if (DAT_0042637c != (code *)0x0) {
      (*DAT_0042637c)();
    }
    FUN_00407e80(0xff);
  }
  return;
}



/* ==== FUN_00407e80 @ 00407e80 ==== 
 * signature: undefined __cdecl FUN_00407e80(int param_1)
 * body: 00407e80-00408055
 */

void __cdecl FUN_00407e80(int param_1)

{
  char cVar1;
  int *piVar2;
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
  
  piVar2 = &DAT_00422f48;
  iVar8 = 0;
  do {
    if (param_1 == *piVar2) break;
    piVar2 = piVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (piVar2 < &DAT_00422fd8);
  if (param_1 == (&DAT_00422f48)[iVar8 * 2]) {
    if ((DAT_00425f90 == 1) || ((DAT_00425f90 == 0 && (DAT_00420824 == 1)))) {
      if ((DAT_00427560 == 0) ||
         (hFile = *(HANDLE *)(DAT_00427560 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x422f4c);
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
    else if (param_1 != 0xfc) {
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
      pcVar7 = *(char **)(iVar8 * 8 + 0x422f4c);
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
      FUN_00409130(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== _strpbrk @ 00408060 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 00408060-00408099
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



/* ==== FUN_004080a0 @ 004080a0 ==== 
 * signature: int __cdecl FUN_004080a0(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 004080a0-004082c4
 */

int __cdecl
FUN_004080a0(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_00426384 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00426384 = 2;
    }
    else {
      DAT_00426384 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_004082d0(param_3,(int)param_4);
  }
  if (DAT_00426384 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_00426384 != 1) {
    return DAT_00426384;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_004263a8;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,(int)cbMultiByte,
                              (LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_004030a0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_004030a0(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_004082a8;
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
      if (param_6 == 0) goto LAB_0040820f;
      if (param_6 < iVar2) goto LAB_004082a8;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_0040820f:
      FUN_00403910((undefined *)lpWideCharStr);
      FUN_00403910((undefined *)param_4);
      return iVar2;
    }
  }
LAB_004082a8:
  FUN_00403910((undefined *)lpWideCharStr);
  FUN_00403910((undefined *)param_4);
  return 0;
}



/* ==== FUN_004082d0 @ 004082d0 ==== 
 * signature: int __cdecl FUN_004082d0(char * param_1, int param_2)
 * body: 004082d0-004082fe
 */

int __cdecl FUN_004082d0(char *param_1,int param_2)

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



/* ==== __strrev @ 00408300 ==== 
 * signature: char * __cdecl __strrev(char * _Str)
 * body: 00408300-0040832f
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



/* ==== FUN_00408330 @ 00408330 ==== 
 * signature: int * __cdecl FUN_00408330(int param_1, int param_2)
 * body: 00408330-004083da
 */

int * __cdecl FUN_00408330(int param_1,int param_2)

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
      if (DAT_00422c64 < dwBytes) {
LAB_004083a4:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        FUN_00405c90(9);
        piVar3 = FUN_00406170(dwBytes >> 4);
        FUN_00405d10(9);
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
          goto LAB_004083a4;
        }
      }
      piVar3 = HeapAlloc(DAT_00427664,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_004261fc == 0)) {
      return piVar3;
    }
    iVar1 = FUN_00405c00(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_004083e0 @ 004083e0 ==== 
 * signature: int __stdcall FUN_004083e0(int * param_1)
 * body: 004083e0-00408432
 */

int FUN_004083e0(int *param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_00405ae0();
    return 1;
  }
  if (DAT_00426388 != (FARPROC)0x0) {
    bVar2 = FUN_00408a10(DAT_00426388);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      iVar3 = (*DAT_00426388)(param_1);
      return iVar3;
    }
  }
  return 0;
}



/* ==== FUN_00408440 @ 00408440 ==== 
 * signature: undefined FUN_00408440(void)
 * body: 00408440-00408450
 */

void FUN_00408440(void)

{
  DAT_00426388 = SetUnhandledExceptionFilter(FUN_004083e0);
  return;
}



/* ==== FUN_00408470 @ 00408470 ==== 
 * signature: uint __cdecl FUN_00408470(uint param_1)
 * body: 00408470-004084f1
 */

uint __cdecl FUN_00408470(uint param_1)

{
  bool bVar1;
  
  if (DAT_00426398 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      return param_1 - 0x20;
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_00427548);
    bVar1 = DAT_00427544 != 0;
    if (bVar1) {
      InterlockedDecrement((LONG *)&DAT_00427548);
      FUN_00405c90(0x13);
    }
    param_1 = FUN_00408500(param_1);
    if (bVar1) {
      FUN_00405d10(0x13);
      return param_1;
    }
    InterlockedDecrement((LONG *)&DAT_00427548);
  }
  return param_1;
}



/* ==== FUN_00408500 @ 00408500 ==== 
 * signature: uint __cdecl FUN_00408500(uint param_1)
 * body: 00408500-004085fd
 */

uint __cdecl FUN_00408500(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_00426398 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      return param_1 - 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_00422e7c < 2) {
        uVar2 = (byte)PTR_DAT_00422c70[param_1 * 2] & 2;
      }
      else {
        uVar2 = FUN_004067b0(param_1,2);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_00422c70[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_004080a0(DAT_00426398,0x200,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0,1);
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



/* ==== FUN_00408600 @ 00408600 ==== 
 * signature: BOOL __cdecl FUN_00408600(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 00408600-00408783
 */

BOOL __cdecl
FUN_00408600(DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int cbMultiByte;
  int *lpMultiByteStr;
  int iVar2;
  LPWORD lpCharType;
  BOOL local_4;
  
  lpCharType = (LPWORD)0x0;
  if (DAT_004263ac == 0) {
    BVar1 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_004263ac = 2;
    }
    else {
      DAT_004263ac = 1;
    }
  }
  if (DAT_004263ac != 1) {
    local_4 = DAT_004263ac;
    if (DAT_004263ac == 2) {
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_004263a8;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_00408330(1,cbMultiByte);
      if (lpMultiByteStr == (int *)0x0) {
        return 0;
      }
      iVar2 = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar2 != 0) &&
         (lpCharType = (LPWORD)FUN_004030a0(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_00426398;
        }
        lpCharType[param_3] = 0xffff;
        lpCharType[param_3 + -1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,(LPCSTR)lpMultiByteStr,cbMultiByte,lpCharType);
        if ((lpCharType[param_3 + -1] == 0xffff) || (lpCharType[param_3] != 0xffff)) {
          local_4 = 0;
        }
        else {
          FUN_00404940((undefined4 *)param_4,(undefined4 *)lpCharType,param_3 * 2);
        }
      }
      FUN_00403910((undefined *)lpMultiByteStr);
      FUN_00403910((undefined *)lpCharType);
    }
    return local_4;
  }
  BVar1 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar1;
}



/* ==== FUN_00408790 @ 00408790 ==== 
 * signature: BOOL __cdecl FUN_00408790(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 00408790-004088c7
 */

BOOL __cdecl
FUN_00408790(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_004263b0 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_004263b0 = 2;
    }
    else {
      DAT_004263b0 = 1;
    }
  }
  if (DAT_004263b0 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_00426398;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_004263b0;
  if (DAT_004263b0 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_004263a8;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_00408330(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_00403910((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_00403910((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== _strrchr @ 004088d0 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 004088d0-004088f6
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



/* ==== FUN_00408900 @ 00408900 ==== 
 * signature: uint __cdecl FUN_00408900(byte * param_1, byte * param_2)
 * body: 00408900-004089cf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00408900(byte *param_1,byte *param_2)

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
  
  iVar2 = _DAT_00427548;
  if (DAT_00426398 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_0040894e;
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
LAB_0040894e:
    uVar7 = (uint)cVar6;
  }
  else {
    LOCK();
    _DAT_00427548 = _DAT_00427548 + 1;
    UNLOCK();
    bVar1 = 0 < DAT_00427544;
    if (bVar1) {
      LOCK();
      UNLOCK();
      _DAT_00427548 = iVar2;
      FUN_00405c90(0x13);
    }
    uVar9 = (uint)bVar1;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_004089af;
        bVar5 = *param_2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar5);
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar4);
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      uVar8 = FUN_0040a270(uVar8);
      uVar7 = FUN_0040a270(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_004089af:
    if (uVar9 == 0) {
      LOCK();
      _DAT_00427548 = _DAT_00427548 + -1;
      UNLOCK();
    }
    else {
      FUN_00405d10(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_004089d0 @ 004089d0 ==== 
 * signature: bool __cdecl FUN_004089d0(void * param_1, UINT_PTR param_2)
 * body: 004089d0-004089ef
 */

bool __cdecl FUN_004089d0(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FUN_004089f0 @ 004089f0 ==== 
 * signature: bool __cdecl FUN_004089f0(LPVOID param_1, UINT_PTR param_2)
 * body: 004089f0-00408a0f
 */

bool __cdecl FUN_004089f0(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FUN_00408a10 @ 00408a10 ==== 
 * signature: bool __cdecl FUN_00408a10(FARPROC param_1)
 * body: 00408a10-00408a2a
 */

bool __cdecl FUN_00408a10(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}



/* ==== _abort @ 00408a30 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 00408a30-00408a4a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00408a4b-00408a4e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_00407e80(10);
  FUN_0040a370((DWORD *)0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_00408a50 @ 00408a50 ==== 
 * signature: undefined FUN_00408a50(void)
 * body: 00408a50-00408b0b
 */

void FUN_00408a50(void)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_00427540 == 0) {
    DAT_00427540 = 0x200;
  }
  else if (DAT_00427540 < 0x14) {
    DAT_00427540 = 0x14;
  }
  DAT_00426530 = FUN_00408330(DAT_00427540,4);
  if (DAT_00426530 == (int *)0x0) {
    DAT_00427540 = 0x14;
    DAT_00426530 = FUN_00408330(0x14,4);
    if (DAT_00426530 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar1 = &PTR_DAT_00423270;
  do {
    *(undefined ***)((int)DAT_00426530 + iVar3) = ppuVar1;
    ppuVar1 = ppuVar1 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar1 < 0x4234f0);
  uVar2 = 0;
  puVar4 = &DAT_00423280;
  do {
    iVar3 = *(int *)((&DAT_00427560)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar2 = uVar2 + 1;
  } while ((int)puVar4 < 0x4232e0);
  return;
}



/* ==== FUN_00408b30 @ 00408b30 ==== 
 * signature: DWORD __cdecl FUN_00408b30(uint param_1, LONG param_2, DWORD param_3)
 * body: 00408b30-00408ba1
 */

DWORD __cdecl FUN_00408b30(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_00427660) &&
     ((*(byte *)((&DAT_00427560)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_0040a8d0(param_1);
    DVar1 = FUN_00408bb0(param_1,param_2,param_3);
    FUN_0040a940(param_1);
    return DVar1;
  }
  pDVar2 = FUN_00404d90();
  *pDVar2 = 9;
  pDVar2 = FUN_00404da0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_00408bb0 @ 00408bb0 ==== 
 * signature: DWORD __cdecl FUN_00408bb0(uint param_1, LONG param_2, DWORD param_3)
 * body: 00408bb0-00408c2f
 */

DWORD __cdecl FUN_00408bb0(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  undefined *puVar3;
  
  hFile = (HANDLE)FUN_0040a880(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_00404d90();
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
    FUN_00404d10(puVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_00427560)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
       *(byte *)((&DAT_00427560)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}



/* ==== FUN_00408c30 @ 00408c30 ==== 
 * signature: int __cdecl FUN_00408c30(uint param_1, char * param_2, uint param_3)
 * body: 00408c30-00408ca1
 */

int __cdecl FUN_00408c30(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_00427660) &&
     ((*(byte *)((&DAT_00427560)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_0040a8d0(param_1);
    iVar1 = FUN_00408cb0(param_1,param_2,param_3);
    FUN_0040a940(param_1);
    return iVar1;
  }
  pDVar2 = FUN_00404d90();
  *pDVar2 = 9;
  pDVar2 = FUN_00404da0();
  *pDVar2 = 0;
  return -1;
}



/* ==== FUN_00408cb0 @ 00408cb0 ==== 
 * signature: int __cdecl FUN_00408cb0(uint param_1, char * param_2, uint param_3)
 * body: 00408cb0-00408eb8
 */

int __cdecl FUN_00408cb0(uint param_1,char *param_2,uint param_3)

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
  piVar1 = &DAT_00427560 + ((int)param_1 >> 5);
  iVar6 = (param_1 & 0x1f) * 0x24;
  local_408 = piVar1;
  if ((*(byte *)(iVar6 + 4 + *piVar1) & 0x20) != 0) {
    FUN_00408bb0(param_1,0,2);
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
    pDVar5 = FUN_00404d90();
    *pDVar5 = 0x1c;
    pDVar5 = FUN_00404da0();
    *pDVar5 = 0;
    return -1;
  }
  if (local_414 != (undefined *)0x5) {
    FUN_00404d10(local_414);
    return -1;
  }
  pDVar5 = FUN_00404d90();
  *pDVar5 = 9;
  pDVar5 = FUN_00404da0();
  *pDVar5 = 5;
  return -1;
}



/* ==== FUN_00408ec0 @ 00408ec0 ==== 
 * signature: undefined __cdecl FUN_00408ec0(int * param_1)
 * body: 00408ec0-00408f1c
 */

void __cdecl FUN_00408ec0(int *param_1)

{
  int iVar1;
  
  DAT_00426480 = DAT_00426480 + 1;
  iVar1 = FUN_004030a0(0x1000);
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



/* ==== FUN_00408f20 @ 00408f20 ==== 
 * signature: byte __cdecl FUN_00408f20(uint param_1)
 * body: 00408f20-00408f4a
 */

byte __cdecl FUN_00408f20(uint param_1)

{
  if (DAT_00427660 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_00427560)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0x40;
}



/* ==== FUN_00408f50 @ 00408f50 ==== 
 * signature: int __cdecl FUN_00408f50(LPSTR param_1, WCHAR param_2)
 * body: 00408f50-00408fbb
 */

int __cdecl FUN_00408f50(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  bool bVar2;
  
  InterlockedIncrement((LONG *)&DAT_00427548);
  bVar2 = DAT_00427544 != 0;
  if (bVar2) {
    InterlockedDecrement((LONG *)&DAT_00427548);
    FUN_00405c90(0x13);
  }
  iVar1 = FUN_00408fc0(param_1,param_2);
  if (!bVar2) {
    InterlockedDecrement((LONG *)&DAT_00427548);
    return iVar1;
  }
  FUN_00405d10(0x13);
  return iVar1;
}



/* ==== FUN_00408fc0 @ 00408fc0 ==== 
 * signature: int __cdecl FUN_00408fc0(LPSTR param_1, WCHAR param_2)
 * body: 00408fc0-00409031
 */

int __cdecl FUN_00408fc0(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  DWORD *pDVar2;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00426398 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_004263a8,0x220,&param_2,1,lpMultiByteStr,DAT_00422e7c,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  pDVar2 = FUN_00404d90();
  *pDVar2 = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 00409040 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00409040-004090a7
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



/* ==== __aullrem @ 004090b0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 004090b0-00409124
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



/* ==== FUN_00409130 @ 00409130 ==== 
 * signature: int __cdecl FUN_00409130(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00409130-004091be
 */

int __cdecl FUN_00409130(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00426484 != (FARPROC)0x0) {
LAB_00409180:
    if (DAT_00426488 != (FARPROC)0x0) {
      iVar1 = (*DAT_00426488)();
    }
    if ((iVar1 != 0) && (DAT_0042648c != (FARPROC)0x0)) {
      iVar1 = (*DAT_0042648c)(iVar1);
    }
    iVar1 = (*DAT_00426484)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00426484 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00426484 != (FARPROC)0x0) {
      DAT_00426488 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_0042648c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00409180;
    }
  }
  return 0;
}



/* ==== _strncpy @ 004091c0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 004091c0-004092bd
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
        goto joined_r0x004091fe;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_0040923b;
        goto LAB_004092a9;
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
joined_r0x004092a5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_004092a9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_0040923b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x004092a5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x004092a5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x004092a5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x004091fe:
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
LAB_0040923b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_004092c0 @ 004092c0 ==== 
 * signature: undefined FUN_004092c0(void)
 * body: 004092c0-0040936d
 */

undefined4 FUN_004092c0(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_004263a4 == 0) {
    PTR_PTR_00420b64 = (undefined *)&PTR_DAT_00420ab8;
    FUN_004096f0(DAT_00426490);
    FUN_00403910((undefined *)DAT_00426490);
    DAT_00426490 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_00408330(1,0xac);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_00409370((char *)piVar1);
  if (uVar2 != 0) {
    FUN_004096f0(piVar1);
    FUN_00403910((undefined *)piVar1);
    return 1;
  }
  PTR_PTR_00420b64 = (undefined *)piVar1;
  FUN_004096f0(DAT_00426490);
  FUN_00403910((undefined *)DAT_00426490);
  DAT_00426490 = piVar1;
  return 0;
}



/* ==== FUN_00409370 @ 00409370 ==== 
 * signature: uint __cdecl FUN_00409370(char * param_1)
 * body: 00409370-004096e0
 */

uint __cdecl FUN_00409370(char *param_1)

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
  
  uVar40 = (uint)DAT_004264ce;
  pcVar44 = (char *)(uint)DAT_004264d0;
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  uVar1 = FUN_0040a980(1,uVar40,0x31,param_1 + 4);
  uVar2 = FUN_0040a980(1,uVar40,0x32,param_1 + 8);
  uVar3 = FUN_0040a980(1,uVar40,0x33,param_1 + 0xc);
  uVar4 = FUN_0040a980(1,uVar40,0x34,param_1 + 0x10);
  uVar5 = FUN_0040a980(1,uVar40,0x35,param_1 + 0x14);
  uVar6 = FUN_0040a980(1,uVar40,0x36,param_1 + 0x18);
  uVar7 = FUN_0040a980(1,uVar40,0x37,param_1);
  uVar8 = FUN_0040a980(1,uVar40,0x2a,param_1 + 0x20);
  uVar9 = FUN_0040a980(1,uVar40,0x2b,param_1 + 0x24);
  uVar10 = FUN_0040a980(1,uVar40,0x2c,param_1 + 0x28);
  uVar11 = FUN_0040a980(1,uVar40,0x2d,param_1 + 0x2c);
  uVar12 = FUN_0040a980(1,uVar40,0x2e,param_1 + 0x30);
  uVar13 = FUN_0040a980(1,uVar40,0x2f,param_1 + 0x34);
  uVar14 = FUN_0040a980(1,uVar40,0x30,param_1 + 0x1c);
  uVar15 = FUN_0040a980(1,uVar40,0x44,param_1 + 0x38);
  uVar16 = FUN_0040a980(1,uVar40,0x45,param_1 + 0x3c);
  uVar17 = FUN_0040a980(1,uVar40,0x46,param_1 + 0x40);
  uVar18 = FUN_0040a980(1,uVar40,0x47,param_1 + 0x44);
  uVar19 = FUN_0040a980(1,uVar40,0x48,param_1 + 0x48);
  uVar20 = FUN_0040a980(1,uVar40,0x49,param_1 + 0x4c);
  uVar21 = FUN_0040a980(1,uVar40,0x4a,param_1 + 0x50);
  uVar22 = FUN_0040a980(1,uVar40,0x4b,param_1 + 0x54);
  uVar23 = FUN_0040a980(1,uVar40,0x4c,param_1 + 0x58);
  uVar24 = FUN_0040a980(1,uVar40,0x4d,param_1 + 0x5c);
  uVar25 = FUN_0040a980(1,uVar40,0x4e,param_1 + 0x60);
  uVar26 = FUN_0040a980(1,uVar40,0x4f,param_1 + 100);
  uVar27 = FUN_0040a980(1,uVar40,0x38,param_1 + 0x68);
  uVar28 = FUN_0040a980(1,uVar40,0x39,param_1 + 0x6c);
  uVar29 = FUN_0040a980(1,uVar40,0x3a,param_1 + 0x70);
  uVar30 = FUN_0040a980(1,uVar40,0x3b,param_1 + 0x74);
  uVar31 = FUN_0040a980(1,uVar40,0x3c,param_1 + 0x78);
  uVar32 = FUN_0040a980(1,uVar40,0x3d,param_1 + 0x7c);
  uVar33 = FUN_0040a980(1,uVar40,0x3e,param_1 + 0x80);
  uVar34 = FUN_0040a980(1,uVar40,0x3f,param_1 + 0x84);
  uVar35 = FUN_0040a980(1,uVar40,0x40,param_1 + 0x88);
  uVar36 = FUN_0040a980(1,uVar40,0x41,param_1 + 0x8c);
  uVar37 = FUN_0040a980(1,uVar40,0x42,param_1 + 0x90);
  uVar38 = FUN_0040a980(1,uVar40,0x43,param_1 + 0x94);
  uVar39 = FUN_0040a980(1,uVar40,0x28,param_1 + 0x98);
  uVar40 = FUN_0040a980(1,uVar40,0x29,param_1 + 0x9c);
  uVar41 = FUN_0040a980(1,(LCID)pcVar44,0x1f,param_1 + 0xa0);
  uVar42 = FUN_0040a980(1,(LCID)pcVar44,0x20,param_1 + 0xa4);
  uVar43 = FUN_00409930(pcVar44,(int)param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



/* ==== FUN_004096f0 @ 004096f0 ==== 
 * signature: undefined __cdecl FUN_004096f0(undefined4 * param_1)
 * body: 004096f0-00409922
 */

void __cdecl FUN_004096f0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_00403910((undefined *)param_1[1]);
    FUN_00403910((undefined *)param_1[2]);
    FUN_00403910((undefined *)param_1[3]);
    FUN_00403910((undefined *)param_1[4]);
    FUN_00403910((undefined *)param_1[5]);
    FUN_00403910((undefined *)param_1[6]);
    FUN_00403910((undefined *)*param_1);
    FUN_00403910((undefined *)param_1[8]);
    FUN_00403910((undefined *)param_1[9]);
    FUN_00403910((undefined *)param_1[10]);
    FUN_00403910((undefined *)param_1[0xb]);
    FUN_00403910((undefined *)param_1[0xc]);
    FUN_00403910((undefined *)param_1[0xd]);
    FUN_00403910((undefined *)param_1[7]);
    FUN_00403910((undefined *)param_1[0xe]);
    FUN_00403910((undefined *)param_1[0xf]);
    FUN_00403910((undefined *)param_1[0x10]);
    FUN_00403910((undefined *)param_1[0x11]);
    FUN_00403910((undefined *)param_1[0x12]);
    FUN_00403910((undefined *)param_1[0x13]);
    FUN_00403910((undefined *)param_1[0x14]);
    FUN_00403910((undefined *)param_1[0x15]);
    FUN_00403910((undefined *)param_1[0x16]);
    FUN_00403910((undefined *)param_1[0x17]);
    FUN_00403910((undefined *)param_1[0x18]);
    FUN_00403910((undefined *)param_1[0x19]);
    FUN_00403910((undefined *)param_1[0x1a]);
    FUN_00403910((undefined *)param_1[0x1b]);
    FUN_00403910((undefined *)param_1[0x1c]);
    FUN_00403910((undefined *)param_1[0x1d]);
    FUN_00403910((undefined *)param_1[0x1e]);
    FUN_00403910((undefined *)param_1[0x1f]);
    FUN_00403910((undefined *)param_1[0x20]);
    FUN_00403910((undefined *)param_1[0x21]);
    FUN_00403910((undefined *)param_1[0x22]);
    FUN_00403910((undefined *)param_1[0x23]);
    FUN_00403910((undefined *)param_1[0x24]);
    FUN_00403910((undefined *)param_1[0x25]);
    FUN_00403910((undefined *)param_1[0x26]);
    FUN_00403910((undefined *)param_1[0x27]);
    FUN_00403910((undefined *)param_1[0x28]);
    FUN_00403910((undefined *)param_1[0x29]);
    FUN_00403910((undefined *)param_1[0x2a]);
  }
  return;
}



/* ==== FUN_00409930 @ 00409930 ==== 
 * signature: uint __cdecl FUN_00409930(char * param_1, int param_2)
 * body: 00409930-00409a25
 */

uint __cdecl FUN_00409930(char *param_1,int param_2)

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
  uVar3 = FUN_0040a980(0,(LCID)param_1,0x23,(char *)&local_4);
  uVar4 = FUN_0040a980(0,(LCID)pcVar7,0x25,(char *)&local_8);
  uVar5 = FUN_0040a980(1,(LCID)pcVar7,0x1e,(char *)&param_1);
  uVar5 = uVar3 | uVar4 | uVar5;
  if (uVar5 != 0) {
    return uVar5;
  }
  puVar6 = (undefined1 *)FUN_004030a0(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar6;
  if (local_4 == 0) {
    *puVar6 = 0x68;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_004099cc;
    *pcVar7 = 'h';
  }
  else {
    *puVar6 = 0x48;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_004099cc;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar6 + 2;
LAB_004099cc:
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
  FUN_00403910(param_1);
  return 0;
}



/* ==== FUN_00409a30 @ 00409a30 ==== 
 * signature: undefined FUN_00409a30(void)
 * body: 00409a30-00409c25
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00409a30(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = (uint)DAT_004264ca;
  if (DAT_004263a0 == 0) {
    FUN_00403910(DAT_00426494);
    FUN_00403910(DAT_00426498);
    FUN_00403910(DAT_0042649c);
    DAT_00426494 = (undefined *)0x0;
    DAT_00426498 = (undefined *)0x0;
    DAT_0042649c = (char *)0x0;
    uVar4 = FUN_004030a0(2);
    *(undefined4 *)PTR_PTR_00423cc8 = uVar4;
    if (*(undefined2 **)PTR_PTR_00423cc8 == (undefined2 *)0x0) {
      return 0xffffffff;
    }
    **(undefined2 **)PTR_PTR_00423cc8 = 0x2e;
    uVar4 = FUN_004030a0(2);
    *(undefined4 *)(PTR_PTR_00423cc8 + 4) = uVar4;
    if (*(undefined1 **)(PTR_PTR_00423cc8 + 4) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_00423cc8 + 4) = 0;
    uVar4 = FUN_004030a0(2);
    *(undefined4 *)(PTR_PTR_00423cc8 + 8) = uVar4;
    if (*(undefined1 **)(PTR_PTR_00423cc8 + 8) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_00423cc8 + 8) = 0;
  }
  else {
    iVar1 = FUN_0040a980(1,uVar5,0xe,(char *)&DAT_00426494);
    iVar2 = FUN_0040a980(1,uVar5,0xf,(char *)&DAT_00426498);
    iVar3 = FUN_0040a980(1,uVar5,0x10,(char *)&DAT_0042649c);
    FUN_00409e70(DAT_0042649c);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_00403910(DAT_00426494);
      FUN_00403910(DAT_00426498);
      FUN_00403910(DAT_0042649c);
      DAT_00426494 = (undefined *)0x0;
      DAT_00426498 = (undefined *)0x0;
      DAT_0042649c = (char *)0x0;
      return 0xffffffff;
    }
    if (*(undefined **)PTR_PTR_00423cc8 != &DAT_00423c90) {
      FUN_00403910(*(undefined **)PTR_PTR_00423cc8);
      FUN_00403910(*(undefined **)(PTR_PTR_00423cc8 + 4));
      FUN_00403910(*(undefined **)(PTR_PTR_00423cc8 + 8));
    }
    *(undefined **)PTR_PTR_00423cc8 = DAT_00426494;
    *(undefined **)(PTR_PTR_00423cc8 + 4) = DAT_00426498;
    *(char **)(PTR_PTR_00423cc8 + 8) = DAT_0042649c;
  }
  _DAT_00422e84 = 1;
  DAT_00422e80 = **(undefined1 **)PTR_PTR_00423cc8;
  return 0;
}



/* ==== FUN_00409c30 @ 00409c30 ==== 
 * signature: undefined FUN_00409c30(void)
 * body: 00409c30-00409d1e
 */

undefined4 FUN_00409c30(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_0042639c == 0) {
    PTR_DAT_00423c98 = *(undefined **)PTR_PTR_00423cc8;
    PTR_DAT_00423c9c = *(undefined **)(PTR_PTR_00423cc8 + 4);
    PTR_DAT_00423ca0 = *(undefined **)(PTR_PTR_00423cc8 + 8);
    PTR_PTR_00423cc8 = (undefined *)&PTR_DAT_00423c98;
    FUN_00409eb0((int)DAT_004264a0);
    FUN_00403910((undefined *)DAT_004264a0);
    DAT_004264a0 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_00408330(1,0x30);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_00409d20((int)piVar1);
  if (uVar2 != 0) {
    FUN_00409eb0((int)piVar1);
    FUN_00403910((undefined *)piVar1);
    return 1;
  }
  *piVar1 = *(int *)PTR_PTR_00423cc8;
  piVar1[1] = *(int *)(PTR_PTR_00423cc8 + 4);
  piVar1[2] = *(int *)(PTR_PTR_00423cc8 + 8);
  PTR_PTR_00423cc8 = (undefined *)piVar1;
  FUN_00409eb0((int)DAT_004264a0);
  FUN_00403910((undefined *)DAT_004264a0);
  DAT_004264a0 = piVar1;
  return 0;
}



/* ==== FUN_00409d20 @ 00409d20 ==== 
 * signature: uint __cdecl FUN_00409d20(int param_1)
 * body: 00409d20-00409e6a
 */

uint __cdecl FUN_00409d20(int param_1)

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
  
  uVar15 = (uint)DAT_004264c4;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_0040a980(1,uVar15,0x15,(char *)(param_1 + 0xc));
  uVar2 = FUN_0040a980(1,uVar15,0x14,(char *)(param_1 + 0x10));
  uVar3 = FUN_0040a980(1,uVar15,0x16,(char *)(param_1 + 0x14));
  uVar4 = FUN_0040a980(1,uVar15,0x17,(char *)(param_1 + 0x18));
  uVar5 = FUN_0040a980(1,uVar15,0x18,(char *)(param_1 + 0x1c));
  FUN_00409e70(*(char **)(param_1 + 0x1c));
  uVar6 = FUN_0040a980(1,uVar15,0x50,(char *)(param_1 + 0x20));
  uVar7 = FUN_0040a980(1,uVar15,0x51,(char *)(param_1 + 0x24));
  uVar8 = FUN_0040a980(0,uVar15,0x1a,(char *)(param_1 + 0x28));
  uVar9 = FUN_0040a980(0,uVar15,0x19,(char *)(param_1 + 0x29));
  uVar10 = FUN_0040a980(0,uVar15,0x54,(char *)(param_1 + 0x2a));
  uVar11 = FUN_0040a980(0,uVar15,0x55,(char *)(param_1 + 0x2b));
  uVar12 = FUN_0040a980(0,uVar15,0x56,(char *)(param_1 + 0x2c));
  uVar13 = FUN_0040a980(0,uVar15,0x57,(char *)(param_1 + 0x2d));
  uVar14 = FUN_0040a980(0,uVar15,0x52,(char *)(param_1 + 0x2e));
  uVar15 = FUN_0040a980(0,uVar15,0x53,(char *)(param_1 + 0x2f));
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_00409e70 @ 00409e70 ==== 
 * signature: undefined __cdecl FUN_00409e70(char * param_1)
 * body: 00409e70-00409ea2
 */

void __cdecl FUN_00409e70(char *param_1)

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
      if (cVar2 != ';') goto LAB_00409e86;
      do {
        *pcVar3 = pcVar3[1];
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
    }
    else {
      *param_1 = cVar2 + -0x30;
LAB_00409e86:
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_00409eb0 @ 00409eb0 ==== 
 * signature: undefined __cdecl FUN_00409eb0(int param_1)
 * body: 00409eb0-00409f15
 */

void __cdecl FUN_00409eb0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_00426518)) {
    FUN_00403910(*(undefined **)(param_1 + 0xc));
    FUN_00403910(*(undefined **)(param_1 + 0x10));
    FUN_00403910(*(undefined **)(param_1 + 0x14));
    FUN_00403910(*(undefined **)(param_1 + 0x18));
    FUN_00403910(*(undefined **)(param_1 + 0x1c));
    FUN_00403910(*(undefined **)(param_1 + 0x20));
    FUN_00403910(*(undefined **)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_00409f20 @ 00409f20 ==== 
 * signature: undefined FUN_00409f20(void)
 * body: 00409f20-0040a1da
 */

undefined4 FUN_00409f20(void)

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
  if (DAT_00426398 == 0) {
    PTR_DAT_00422c70 = &DAT_00422c7a;
    PTR_DAT_00422c74 = &DAT_00422c7a;
    FUN_00403910((undefined *)DAT_004264a4);
    FUN_00403910((undefined *)DAT_004264a8);
    DAT_004264a4 = (undefined2 *)0x0;
    DAT_004264a8 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_004263a8 != 0) ||
     (iVar4 = FUN_0040a980(0,(uint)DAT_004264bc,0xb,(char *)&DAT_004263a8), iVar4 == 0)) {
    puStack_18 = (undefined2 *)FUN_004030a0(0x202);
    puStack_1c = (undefined2 *)FUN_004030a0(0x202);
    pCVar11 = (LPCSTR)FUN_004030a0(0x101);
    pWVar10 = (LPCWSTR)FUN_004030a0(0x202);
    if ((puStack_18 != (undefined2 *)0x0) &&
       (((puStack_1c != (undefined2 *)0x0 && (pCVar11 != (LPCSTR)0x0)) && (pWVar10 != (LPCWSTR)0x0))
       )) {
      iVar4 = 0;
      do {
        pCVar11[iVar4] = (CHAR)iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x100);
      BVar5 = GetCPInfo(DAT_004263a8,&_Stack_14);
      if ((BVar5 != 0) && (_Stack_14.MaxCharSize < 3)) {
        DAT_00422e7c = _Stack_14.MaxCharSize & 0xffff;
        if ((1 < DAT_00422e7c) && (_Stack_14.LeadByte[0] != '\0')) {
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
        BVar5 = FUN_00408790(1,pCVar11,0x100,pWVar2,0,0,0);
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
          BVar5 = FUN_00408600(1,pWVar10,0x100,pWVar3,0,0);
          if (BVar5 != 0) {
            *puStack_1c = 0;
            if ((1 < (int)DAT_00422e7c) && (_Stack_14.LeadByte[0] != '\0')) {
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
            PTR_DAT_00422c70 = (undefined *)pWVar2;
            PTR_DAT_00422c74 = (undefined *)pWVar3;
            if (DAT_004264a4 != (undefined2 *)0x0) {
              FUN_00403910((undefined *)DAT_004264a4);
            }
            DAT_004264a4 = puStack_18;
            if (DAT_004264a8 != (undefined2 *)0x0) {
              FUN_00403910((undefined *)DAT_004264a8);
            }
            DAT_004264a8 = puStack_1c;
            FUN_00403910(pCVar11);
            FUN_00403910((undefined *)pWVar10);
            return 0;
          }
        }
      }
    }
  }
  FUN_00403910((undefined *)puStack_18);
  FUN_00403910((undefined *)puStack_1c);
  FUN_00403910(pCVar11);
  FUN_00403910((undefined *)pWVar10);
  return 1;
}



/* ==== FUN_0040a1e0 @ 0040a1e0 ==== 
 * signature: undefined FUN_0040a1e0(void)
 * body: 0040a1e0-0040a1e2
 */

undefined4 FUN_0040a1e0(void)

{
  return 0;
}



/* ==== _strcspn @ 0040a1f0 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 0040a1f0-0040a22d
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



/* ==== _strncmp @ 0040a230 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 0040a230-0040a267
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



/* ==== FUN_0040a270 @ 0040a270 ==== 
 * signature: uint __cdecl FUN_0040a270(uint param_1)
 * body: 0040a270-0040a36d
 */

uint __cdecl FUN_0040a270(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_00426398 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_00422e7c < 2) {
        uVar2 = (byte)PTR_DAT_00422c70[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_004067b0(param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_00422c70[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_004080a0(DAT_00426398,0x100,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0,1);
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



/* ==== FUN_0040a370 @ 0040a370 ==== 
 * signature: undefined4 __cdecl FUN_0040a370(DWORD * param_1)
 * body: 0040a370-0040a46f;0040a473-0040a547
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040a470-0040a472
 */

undefined4 __cdecl FUN_0040a370(DWORD *param_1)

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
    puVar9 = &DAT_004264f8;
    bVar2 = true;
    pcVar8 = DAT_004264f8;
    break;
  default:
    return 0xffffffff;
  case (DWORD *)0x4:
  case (DWORD *)0x8:
  case (DWORD *)0xb:
    pDVar4 = FUN_00405a60();
    uVar5 = FUN_0040a580((int)param_1,pDVar4[0x14]);
    puVar9 = (undefined4 *)(uVar5 + 8);
    pcVar8 = (code *)*puVar9;
    break;
  case (DWORD *)0xf:
    puVar9 = &DAT_00426504;
    bVar2 = true;
    pcVar8 = DAT_00426504;
    break;
  case (DWORD *)0x15:
    puVar9 = &DAT_004264fc;
    bVar2 = true;
    pcVar8 = DAT_004264fc;
    break;
  case (DWORD *)0x16:
    puVar9 = &DAT_00426500;
    bVar2 = true;
    pcVar8 = DAT_00426500;
  }
  if (bVar2) {
    FUN_00405c90(1);
  }
  if (pcVar8 == (code *)0x1) {
    if (!bVar2) {
      return 0;
    }
    FUN_00405d10(1);
    return 0;
  }
  if (pcVar8 == (code *)0x0) {
    if (bVar2) {
      FUN_00405d10(1);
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
      goto LAB_0040a4a3;
    }
  }
  else {
LAB_0040a4a3:
    if (pDVar3 == (DWORD *)0x8) {
      if (DAT_00422f10 < DAT_00422f14 + DAT_00422f10) {
        iVar7 = DAT_00422f10 * 0xc;
        iVar6 = DAT_00422f10;
        do {
          iVar6 = iVar6 + 1;
          *(undefined4 *)(pDVar4[0x14] + 8 + iVar7) = 0;
          iVar7 = iVar7 + 0xc;
        } while (iVar6 < DAT_00422f14 + DAT_00422f10);
      }
      goto LAB_0040a4e8;
    }
  }
  *puVar9 = 0;
LAB_0040a4e8:
  if (bVar2) {
    FUN_00405d10(1);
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



/* ==== FUN_0040a580 @ 0040a580 ==== 
 * signature: uint __cdecl FUN_0040a580(int param_1, uint param_2)
 * body: 0040a580-0040a5be
 */

uint __cdecl FUN_0040a580(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_2;
  if (*(int *)(param_2 + 4) != param_1) {
    uVar3 = param_2;
    do {
      uVar2 = uVar3 + 0xc;
      if (param_2 + DAT_00422f1c * 0xc <= uVar2) break;
      piVar1 = (int *)(uVar3 + 0x10);
      uVar3 = uVar2;
    } while (*piVar1 != param_1);
  }
  if ((param_2 + DAT_00422f1c * 0xc <= uVar2) || (*(int *)(uVar2 + 4) != param_1)) {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_0040a880 @ 0040a880 ==== 
 * signature: undefined4 __cdecl FUN_0040a880(uint param_1)
 * body: 0040a880-0040a8c8
 */

undefined4 __cdecl FUN_0040a880(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_00427660) &&
     ((*(byte *)((&DAT_00427560)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00427560)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_00404d90();
  *pDVar1 = 9;
  pDVar1 = FUN_00404da0();
  *pDVar1 = 0;
  return 0xffffffff;
}



/* ==== FUN_0040a8d0 @ 0040a8d0 ==== 
 * signature: undefined __cdecl FUN_0040a8d0(uint param_1)
 * body: 0040a8d0-0040a934
 */

void __cdecl FUN_0040a8d0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0x1f) * 0x24;
  iVar1 = (&DAT_00427560)[(int)param_1 >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_00405c90(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_00405d10(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_00427560)[(int)param_1 >> 5] + 0xc + iVar2));
  return;
}



/* ==== FUN_0040a940 @ 0040a940 ==== 
 * signature: undefined __cdecl FUN_0040a940(uint param_1)
 * body: 0040a940-0040a961
 */

void __cdecl FUN_0040a940(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_00427560)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



/* ==== FUN_0040a970 @ 0040a970 ==== 
 * signature: undefined __stdcall FUN_0040a970(void)
 * body: 0040a970-0040a97a
 */

void FUN_0040a970(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_0040a980 @ 0040a980 ==== 
 * signature: undefined4 __cdecl FUN_0040a980(int param_1, LCID param_2, LCTYPE param_3, char * param_4)
 * body: 0040a980-0040ab2b
 */

undefined4 __cdecl FUN_0040a980(int param_1,LCID param_2,LCTYPE param_3,char *param_4)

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
    iVar5 = FUN_0040ae40(param_2,param_3,(LPWSTR)&DAT_00426510,4,0);
    if (iVar5 != 0) {
      pbVar6 = &DAT_00426510;
      *param_4 = '\0';
      while( true ) {
        bVar1 = *pbVar6;
        if (DAT_00422e7c < 2) {
          uVar3 = (byte)PTR_DAT_00422c70[(uint)bVar1 * 2] & 4;
        }
        else {
          uVar3 = FUN_004067b0((uint)bVar1,4);
        }
        if (uVar3 == 0) break;
        pbVar6 = pbVar6 + 2;
        *param_4 = *param_4 * '\n' + bVar1 + -0x30;
        if (0x426517 < (int)pbVar6) {
          return 0;
        }
      }
      return 0;
    }
    return 0xffffffff;
  }
  _Source = local_80;
  bVar2 = false;
  uVar3 = FUN_0040af70(param_2,param_3,local_80,0x80,0);
  if (uVar3 == 0) {
    DVar4 = GetLastError();
    if (((DVar4 != 0x7a) || (uVar3 = FUN_0040af70(param_2,param_3,(LPSTR)0x0,0,0), uVar3 == 0)) ||
       (_Source = (LPSTR)FUN_004030a0(uVar3), _Source == (LPSTR)0x0)) goto LAB_0040aa30;
    bVar2 = true;
    uVar3 = FUN_0040af70(param_2,param_3,_Source,uVar3,0);
    if (uVar3 == 0) goto LAB_0040aa30;
  }
  _Dest = (char *)FUN_004030a0(uVar3);
  *(char **)param_4 = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,_Source,uVar3);
    if (!bVar2) {
      return 0;
    }
    FUN_00403910(_Source);
    return 0;
  }
LAB_0040aa30:
  if (!bVar2) {
    return 0xffffffff;
  }
  FUN_00403910(_Source);
  return 0xffffffff;
}



/* ==== FUN_0040ab30 @ 0040ab30 ==== 
 * signature: char * __cdecl FUN_0040ab30(uint param_1, char * param_2, uint param_3)
 * body: 0040ab30-0040ab6c
 */

char * __cdecl FUN_0040ab30(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_0040ab70(param_1,param_2,10,1);
    return param_2;
  }
  FUN_0040ab70(param_1,param_2,param_3,0);
  return param_2;
}



/* ==== FUN_0040ab70 @ 0040ab70 ==== 
 * signature: undefined __cdecl FUN_0040ab70(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 0040ab70-0040abd0
 */

void __cdecl FUN_0040ab70(uint param_1,char *param_2,uint param_3,int param_4)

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



/* ==== FUN_0040abe0 @ 0040abe0 ==== 
 * signature: undefined4 __cdecl FUN_0040abe0(byte * param_1, char * param_2, int param_3)
 * body: 0040abe0-0040ace0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040abe0(byte *param_1,char *param_2,int param_3)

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
  
  iVar2 = _DAT_00427548;
  uVar6 = 0;
  if (param_3 != 0) {
    if (DAT_00426398 == 0) {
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
        if (bVar3 != (byte)uVar4) goto LAB_0040ac3f;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      uVar6 = 0;
      bVar3 = (byte)(uVar4 >> 8);
      bVar8 = bVar3 < (byte)uVar4;
      if (bVar3 != (byte)uVar4) {
LAB_0040ac3f:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
    }
    else {
      LOCK();
      _DAT_00427548 = _DAT_00427548 + 1;
      UNLOCK();
      bVar8 = 0 < DAT_00427544;
      if (bVar8) {
        LOCK();
        UNLOCK();
        _DAT_00427548 = iVar2;
        FUN_00405c90(0x13);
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
        uVar7 = FUN_0040a270(uVar7);
        uVar5 = FUN_0040a270(uVar5);
        bVar8 = uVar5 < uVar7;
        if (uVar5 != uVar7) goto LAB_0040acb5;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      uVar6 = 0;
      bVar8 = uVar5 < uVar7;
      if (uVar5 != uVar7) {
LAB_0040acb5:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
      if (uVar9 == 0) {
        LOCK();
        _DAT_00427548 = _DAT_00427548 + -1;
        UNLOCK();
      }
      else {
        FUN_00405d10(0x13);
      }
    }
  }
  return uVar6;
}



/* ==== FUN_0040ae40 @ 0040ae40 ==== 
 * signature: int __cdecl FUN_0040ae40(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 0040ae40-0040af6f
 */

int __cdecl FUN_0040ae40(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  uint cchData;
  LPSTR lpLCData;
  
  if (DAT_00426524 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00426524 = 2;
    }
    else {
      DAT_00426524 = 1;
    }
  }
  if (DAT_00426524 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_00426524 != 2) {
    return DAT_00426524;
  }
  if (param_5 == 0) {
    param_5 = DAT_004263a8;
  }
  cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
  if (cchData != 0) {
    lpLCData = (LPSTR)FUN_004030a0(cchData);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,cchData);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
        if (iVar1 != 0) {
          FUN_00403910(lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
        if (iVar1 != 0) {
          FUN_00403910(lpLCData);
          return iVar1;
        }
      }
    }
    FUN_00403910(lpLCData);
    return 0;
  }
  return 0;
}



/* ==== FUN_0040af70 @ 0040af70 ==== 
 * signature: int __cdecl FUN_0040af70(LCID param_1, LCTYPE param_2, LPSTR param_3, int param_4, UINT param_5)
 * body: 0040af70-0040b0ae
 */

int __cdecl FUN_0040af70(LCID param_1,LCTYPE param_2,LPSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  LPWSTR lpLCData;
  
  if (DAT_00426528 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00426528 = 2;
    }
    else {
      DAT_00426528 = 1;
    }
  }
  if (DAT_00426528 == 2) {
    iVar1 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_00426528 != 1) {
    return DAT_00426528;
  }
  if (param_5 == 0) {
    param_5 = DAT_004263a8;
  }
  iVar1 = GetLocaleInfoW(param_1,param_2,(LPWSTR)0x0,0);
  if (iVar1 != 0) {
    lpLCData = (LPWSTR)FUN_004030a0(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW(param_1,param_2,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_00403910((undefined *)lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,param_3,param_4,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_00403910((undefined *)lpLCData);
          return iVar1;
        }
      }
    }
    FUN_00403910((undefined *)lpLCData);
    return 0;
  }
  return 0;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 0040b1f0 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 0040b1f0-0040b1f5
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x0040b1f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== USER32.DLL::ReuseDDElParam @ 0040b1f6 ==== 
 * signature: LPARAM __stdcall ReuseDDElParam(LPARAM lParam, UINT msgIn, UINT msgOut, UINT_PTR uiLo, UINT_PTR uiHi)
 * body: 0040b1f6-0040b1fb
 * thunk to: USER32.DLL::ReuseDDElParam
 */

LPARAM ReuseDDElParam(LPARAM lParam,UINT msgIn,UINT msgOut,UINT_PTR uiLo,UINT_PTR uiHi)

{
  LPARAM LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040b1f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = ReuseDDElParam(lParam,msgIn,msgOut,uiLo,uiHi);
  return LVar1;
}



/* ==== USER32.DLL::UnpackDDElParam @ 0040b1fc ==== 
 * signature: BOOL __stdcall UnpackDDElParam(UINT msg, LPARAM lParam, PUINT_PTR puiLo, PUINT_PTR puiHi)
 * body: 0040b1fc-0040b201
 * thunk to: USER32.DLL::UnpackDDElParam
 */

BOOL UnpackDDElParam(UINT msg,LPARAM lParam,PUINT_PTR puiLo,PUINT_PTR puiHi)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040b1fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UnpackDDElParam(msg,lParam,puiLo,puiHi);
  return BVar1;
}



/* ==== WINSPOOL.DRV::ClosePrinter @ 0040b202 ==== 
 * signature: BOOL __stdcall ClosePrinter(HANDLE hPrinter)
 * body: 0040b202-0040b207
 * thunk to: WINSPOOL.DRV::ClosePrinter
 */

BOOL ClosePrinter(HANDLE hPrinter)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040b202. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ClosePrinter(hPrinter);
  return BVar1;
}



/* ==== WINSPOOL.DRV::DocumentPropertiesA @ 0040b208 ==== 
 * signature: LONG __stdcall DocumentPropertiesA(HWND hWnd, HANDLE hPrinter, LPSTR pDeviceName, PDEVMODEA pDevModeOutput, PDEVMODEA pDevModeInput, DWORD fMode)
 * body: 0040b208-0040b20d
 * thunk to: WINSPOOL.DRV::DocumentPropertiesA
 */

LONG DocumentPropertiesA(HWND hWnd,HANDLE hPrinter,LPSTR pDeviceName,PDEVMODEA pDevModeOutput,
                        PDEVMODEA pDevModeInput,DWORD fMode)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040b208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DocumentPropertiesA(hWnd,hPrinter,pDeviceName,pDevModeOutput,pDevModeInput,fMode);
  return LVar1;
}



/* ==== WINSPOOL.DRV::OpenPrinterA @ 0040b20e ==== 
 * signature: BOOL __stdcall OpenPrinterA(LPSTR pPrinterName, LPHANDLE phPrinter, LPPRINTER_DEFAULTSA pDefault)
 * body: 0040b20e-0040b213
 * thunk to: WINSPOOL.DRV::OpenPrinterA
 */

BOOL OpenPrinterA(LPSTR pPrinterName,LPHANDLE phPrinter,LPPRINTER_DEFAULTSA pDefault)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040b20e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenPrinterA(pPrinterName,phPrinter,pDefault);
  return BVar1;
}



/* ==== FUN_0040b220 @ 0040b220 ==== 
 * signature: undefined __stdcall FUN_0040b220(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040b220-0040b237
 */

void FUN_0040b220(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004111f3(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_0040b238 @ 0040b238 ==== 
 * signature: undefined4 __stdcall FUN_0040b238(int param_1)
 * body: 0040b238-0040b255
 */

undefined4 FUN_0040b238(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416563();
  *(char *)(iVar1 + 0x14) = (char)param_1;
  if (param_1 == 0) {
    FUN_00404410(-3);
  }
  return 1;
}



/* ==== FUN_0040b256 @ 0040b256 ==== 
 * signature: undefined4 __fastcall FUN_0040b256(undefined4 param_1)
 * body: 0040b256-0040b268
 */

undefined4 __fastcall FUN_0040b256(undefined4 param_1)

{
  FUN_0040b238(0);
  return param_1;
}



/* ==== FUN_0040b269 @ 0040b269 ==== 
 * signature: undefined FUN_0040b269(void)
 * body: 0040b269-0040b272
 */

void FUN_0040b269(void)

{
  FUN_004161b6(0,1);
  return;
}



/* ==== FUN_0040b273 @ 0040b273 ==== 
 * signature: undefined FUN_0040b273(void)
 * body: 0040b273-0040b27c
 */

void FUN_0040b273(void)

{
  FUN_0040b27d();
  FUN_0040b287();
  return;
}



/* ==== FUN_0040b27d @ 0040b27d ==== 
 * signature: undefined __stdcall FUN_0040b27d(void)
 * body: 0040b27d-0040b286
 */

void FUN_0040b27d(void)

{
  FUN_0040b256(&DAT_0042652c);
  return;
}



/* ==== FUN_0040b287 @ 0040b287 ==== 
 * signature: undefined __stdcall FUN_0040b287(void)
 * body: 0040b287-0040b292
 */

void FUN_0040b287(void)

{
  FUN_00402bf0(0x40b293);
  return;
}



/* ==== FUN_0040b293 @ 0040b293 ==== 
 * signature: undefined FUN_0040b293(void)
 * body: 0040b293-0040b29c
 */

void FUN_0040b293(void)

{
  FUN_004161b6(0,1);
  return;
}



/* ==== FUN_0040b29d @ 0040b29d ==== 
 * signature: undefined4 __fastcall FUN_0040b29d(int * param_1)
 * body: 0040b29d-0040b2b6
 */

undefined4 __fastcall FUN_0040b29d(int *param_1)

{
  (**(code **)(*param_1 + 0x60))();
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(1);
  }
  return 1;
}



/* ==== FUN_0040b2b7 @ 0040b2b7 ==== 
 * signature: undefined __thiscall FUN_0040b2b7(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 0040b2b7-0040b32a
 */

void __thiscall FUN_0040b2b7(void *this,undefined4 param_1,undefined4 *param_2)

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
    bVar1 = FUN_0040bb4f(this_00,local_c[0],&param_2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      puVar2 = FUN_0040bb93(this_00,local_c[0]);
      *puVar2 = 0;
    }
    FUN_0040bb71(this_00,local_c[0],local_c);
  }
  (**(code **)(*(int *)this + 0xa8))(0x404,param_1,local_30);
  return;
}



/* ==== FUN_0040b342 @ 0040b342 ==== 
 * signature: HWND __stdcall FUN_0040b342(undefined4 param_1, POINT * param_2)
 * body: 0040b342-0040b3b4
 */

HWND FUN_0040b342(undefined4 param_1,POINT *param_2)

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
      (bVar1 = FUN_00411952(hWnd_00,2), CONCAT31(extraout_var,bVar1) == 0)))) {
    ScreenToClient(hWnd,&local_c);
    hWnd_00 = FUN_004119c7(hWnd,local_c.x,local_c.y);
    if ((hWnd_00 == (HWND)0x0) || (BVar2 = IsWindowEnabled(hWnd_00), BVar2 != 0)) {
      hWnd_00 = hWnd;
    }
  }
  return hWnd_00;
}



/* ==== CSimpleException::InitString @ 0040b3b5 ==== 
 * signature: void __thiscall InitString(CSimpleException * this)
 * body: 0040b3b5-0040b3dd
 * note: Library Function - Single Match  public: void __thiscall CSimpleException::InitString(void)  Library: Visual Studio 2015 Release
 */

/* Library Function - Single Match
    public: void __thiscall CSimpleException::InitString(void)
   
   Library: Visual Studio 2015 Release */

void __thiscall CSimpleException::InitString(CSimpleException *this)

{
  int iVar1;
  
  *(undefined4 *)(this + 0xc) = 1;
  iVar1 = FUN_00410b94(*(UINT *)(this + 0x94),(LPSTR)(this + 0x14),0x80);
  *(uint *)(this + 0x10) = (uint)(iVar1 != 0);
  return;
}



/* ==== FUN_0040b3de @ 0040b3de ==== 
 * signature: undefined FUN_0040b3de(void)
 * body: 0040b3de-0040b420
 */

undefined4 __thiscall
FUN_0040b3de(CSimpleException *param_1,LPSTR param_2,int param_3,undefined4 *param_4)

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



/* ==== FUN_0040b421 @ 0040b421 ==== 
 * signature: undefined __stdcall FUN_0040b421(void)
 * body: 0040b421-0040b43b
 */

void FUN_0040b421(void)

{
  undefined *local_8;
  
  local_8 = &DAT_00425b68;
  FUN_00403fc0(&local_8,&DAT_0041e218);
  return;
}



/* ==== FUN_0040b43c @ 0040b43c ==== 
 * signature: undefined __stdcall FUN_0040b43c(void)
 * body: 0040b43c-0040b456
 */

void FUN_0040b43c(void)

{
  undefined *local_8;
  
  local_8 = &DAT_00425c00;
  FUN_00403fc0(&local_8,&DAT_0041e260);
  return;
}



/* ==== FUN_0040b457 @ 0040b457 ==== 
 * signature: undefined __thiscall FUN_0040b457(void * this, undefined4 param_1)
 * body: 0040b457-0040b479
 */

void __thiscall FUN_0040b457(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_0041a504;
  *(undefined4 *)((int)this + 0x18) = param_1;
  return;
}



/* ==== FUN_0040b47a @ 0040b47a ==== 
 * signature: undefined * __thiscall FUN_0040b47a(void * this, byte param_1)
 * body: 0040b47a-0040b495
 */

undefined * __thiscall FUN_0040b47a(void *this,byte param_1)

{
  FUN_0040b4cb();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_0040b496 @ 0040b496 ==== 
 * signature: undefined __fastcall FUN_0040b496(int param_1)
 * body: 0040b496-0040b4ca
 */

void __fastcall FUN_0040b496(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    FUN_0040c7ab(puVar1 + 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_0040b67f(*(undefined4 **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ==== FUN_0040b4cb @ 0040b4cb ==== 
 * signature: undefined __stdcall FUN_0040b4cb(void)
 * body: 0040b4cb-0040b4fd
 */

void FUN_0040b4cb(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041a504;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040b496((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419fac;
  return;
}



/* ==== FUN_0040b4fe @ 0040b4fe ==== 
 * signature: undefined4 * __thiscall FUN_0040b4fe(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040b4fe-0040b566
 */

undefined4 * __thiscall FUN_0040b4fe(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  int iVar4;
  uint uVar5;
  
  if (*(int *)((int)this + 0x10) == 0) {
    iVar1 = FUN_0040b65f((undefined4 *)((int)this + 0x14),*(int *)((int)this + 0x18),0xc);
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
  ppuVar3 = FUN_0040c65a();
  FUN_00403ae0(puVar2 + 2,ppuVar3,uVar5);
  return puVar2;
}



/* ==== AddTail @ 0040b567 ==== 
 * signature: undefined4 * __thiscall AddTail(void * this, LPCSTR param_1)
 * body: 0040b567-0040b59a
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
  
  puVar1 = FUN_0040b4fe(this,*(undefined4 *)((int)this + 8),0);
  FUN_0040c850(puVar1 + 2,param_1);
  if (*(undefined4 **)((int)this + 8) == (undefined4 *)0x0) {
    *(undefined4 **)((int)this + 4) = puVar1;
  }
  else {
    **(undefined4 **)((int)this + 8) = puVar1;
  }
  *(undefined4 **)((int)this + 8) = puVar1;
  return puVar1;
}



/* ==== FUN_0040b59b @ 0040b59b ==== 
 * signature: undefined4 * __thiscall FUN_0040b59b(void * this, byte * param_1, undefined4 * param_2)
 * body: 0040b59b-0040b5d3
 */

undefined4 * __thiscall FUN_0040b59b(void *this,byte *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 4);
  }
  else {
    puVar2 = (undefined4 *)*param_2;
  }
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = FUN_004039e0((byte *)puVar2[2],param_1);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2;
}



/* ==== FUN_0040b5d4 @ 0040b5d4 ==== 
 * signature: undefined __stdcall FUN_0040b5d4(void)
 * body: 0040b5d4-0040b65e
 */

void FUN_0040b5d4(void)

{
  void *this;
  void *pvVar1;
  void *this_00;
  int unaff_EBP;
  undefined4 *puVar2;
  
  FUN_004038a0();
  this = *(void **)(unaff_EBP + 8);
  if ((~*(uint *)((int)this + 0x14) & 1) == 0) {
    pvVar1 = FUN_00412022(this);
    FUN_0040c660((undefined4 *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    for (; pvVar1 != (void *)0x0; pvVar1 = (void *)((int)pvVar1 + -1)) {
      FUN_00411c26(this,(undefined4 *)(unaff_EBP + 8));
      AddTail(this_00,*(LPCSTR *)(unaff_EBP + 8));
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0040c7ab((int *)(unaff_EBP + 8));
  }
  else {
    FUN_00411ff4(this,*(uint *)((int)this_00 + 0xc));
    for (puVar2 = *(undefined4 **)((int)this_00 + 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      FUN_00411bac(this,puVar2 + 2);
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_0040b65f @ 0040b65f ==== 
 * signature: undefined __stdcall FUN_0040b65f(undefined4 * param_1, int param_2, int param_3)
 * body: 0040b65f-0040b67e
 */

void FUN_0040b65f(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0040d58b(param_2 * param_3 + 4);
  *puVar1 = *param_1;
  *param_1 = puVar1;
  return;
}



/* ==== FUN_0040b67f @ 0040b67f ==== 
 * signature: undefined __fastcall FUN_0040b67f(undefined4 * param_1)
 * body: 0040b67f-0040b694
 */

void __fastcall FUN_0040b67f(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    FUN_0040d5c7((undefined *)param_1);
    param_1 = puVar1;
  }
  return;
}



/* ==== FUN_0040b695 @ 0040b695 ==== 
 * signature: undefined __thiscall FUN_0040b695(void * this, undefined4 param_1)
 * body: 0040b695-0040b6b7
 */

void __thiscall FUN_0040b695(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_0041b7cc;
  *(undefined4 *)((int)this + 0x18) = param_1;
  return;
}



/* ==== FUN_0040b6b8 @ 0040b6b8 ==== 
 * signature: undefined * __thiscall FUN_0040b6b8(void * this, byte param_1)
 * body: 0040b6b8-0040b6d3
 */

undefined * __thiscall FUN_0040b6b8(void *this,byte param_1)

{
  FUN_0040b6f4();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== RemoveAll @ 0040b6d4 ==== 
 * signature: undefined __fastcall RemoveAll(int param_1)
 * body: 0040b6d4-0040b6f3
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
  FUN_0040b67f(*(undefined4 **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ==== FUN_0040b6f4 @ 0040b6f4 ==== 
 * signature: undefined __stdcall FUN_0040b6f4(void)
 * body: 0040b6f4-0040b726
 */

void FUN_0040b6f4(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041b7cc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  RemoveAll((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419fac;
  return;
}



/* ==== FUN_0040b727 @ 0040b727 ==== 
 * signature: undefined __thiscall FUN_0040b727(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040b727-0040b77b
 */

void __thiscall FUN_0040b727(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x10) == 0) {
    iVar1 = FUN_0040b65f((undefined4 *)((int)this + 0x14),*(int *)((int)this + 0x18),0xc);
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



/* ==== FUN_0040b77c @ 0040b77c ==== 
 * signature: undefined __thiscall FUN_0040b77c(void * this, undefined4 * param_1)
 * body: 0040b77c-0040b794
 */

void __thiscall FUN_0040b77c(void *this,undefined4 *param_1)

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



/* ==== CPtrList::AddTail @ 0040b795 ==== 
 * signature: __POSITION * __thiscall AddTail(CPtrList * this, void * param_1)
 * body: 0040b795-0040b7bd
 * note: Library Function - Single Match  public: struct __POSITION * __thiscall CPtrList::AddTail(void *)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
 */

/* Library Function - Single Match
    public: struct __POSITION * __thiscall CPtrList::AddTail(void *)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

__POSITION * __thiscall CPtrList::AddTail(CPtrList *this,void *param_1)

{
  __POSITION *p_Var1;
  
  p_Var1 = (__POSITION *)FUN_0040b727(this,*(undefined4 *)(this + 8),0);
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



/* ==== FUN_0040b7be @ 0040b7be ==== 
 * signature: int __fastcall FUN_0040b7be(void * param_1)
 * body: 0040b7be-0040b7e1
 */

int __fastcall FUN_0040b7be(void *param_1)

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
  FUN_0040b77c(param_1,piVar1);
  return iVar3;
}



/* ==== CMap<> @ 0040b7e2 ==== 
 * signature: undefined __thiscall CMap<>(void * this, undefined4 param_1)
 * body: 0040b7e2-0040b808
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
  *(undefined ***)this = &PTR_FUN_0041b0ac;
  *(undefined4 *)((int)this + 8) = 0x11;
  *(undefined4 *)((int)this + 0x18) = param_1;
  return;
}



/* ==== FUN_0040b809 @ 0040b809 ==== 
 * signature: undefined * __thiscall FUN_0040b809(void * this, byte param_1)
 * body: 0040b809-0040b824
 */

undefined * __thiscall FUN_0040b809(void *this,byte param_1)

{
  FUN_0040b850();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== RemoveAll @ 0040b825 ==== 
 * signature: undefined __fastcall RemoveAll(int param_1)
 * body: 0040b825-0040b84f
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
    FUN_0040d5c7(*(undefined **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0040b67f(*(undefined4 **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ==== FUN_0040b850 @ 0040b850 ==== 
 * signature: undefined __stdcall FUN_0040b850(void)
 * body: 0040b850-0040b882
 */

void FUN_0040b850(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041b0ac;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  RemoveAll((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419fac;
  return;
}



/* ==== FUN_0040b883 @ 0040b883 ==== 
 * signature: undefined __fastcall FUN_0040b883(int param_1)
 * body: 0040b883-0040b8cc
 */

void __fastcall FUN_0040b883(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar2 = FUN_0040b65f((undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),0xc);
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



/* ==== FUN_0040b8cd @ 0040b8cd ==== 
 * signature: undefined __thiscall FUN_0040b8cd(void * this, undefined4 * param_1)
 * body: 0040b8cd-0040b8e5
 */

void __thiscall FUN_0040b8cd(void *this,undefined4 *param_1)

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



/* ==== FUN_0040b8e6 @ 0040b8e6 ==== 
 * signature: undefined4 * __thiscall FUN_0040b8e6(void * this, uint param_1, uint * param_2)
 * body: 0040b8e6-0040b917
 */

undefined4 * __thiscall FUN_0040b8e6(void *this,uint param_1,uint *param_2)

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



/* ==== FUN_0040b918 @ 0040b918 ==== 
 * signature: undefined4 __thiscall FUN_0040b918(void * this, uint param_1)
 * body: 0040b918-0040b94a
 */

undefined4 __thiscall FUN_0040b918(void *this,uint param_1)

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



/* ==== FUN_0040b94b @ 0040b94b ==== 
 * signature: undefined4 * __thiscall FUN_0040b94b(void * this, uint param_1)
 * body: 0040b94b-0040b99a
 */

undefined4 * __thiscall FUN_0040b94b(void *this,uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = param_1;
  puVar2 = FUN_0040b8e6(this,param_1,&param_1);
  if (puVar2 == (undefined4 *)0x0) {
    if (*(int *)((int)this + 4) == 0) {
      FUN_0040ba4f(this,*(int *)((int)this + 8),1);
    }
    puVar2 = (undefined4 *)FUN_0040b883((int)this);
    puVar2[1] = uVar1;
    *puVar2 = *(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4);
    *(undefined4 **)(*(int *)((int)this + 4) + param_1 * 4) = puVar2;
  }
  return puVar2 + 2;
}



/* ==== FUN_0040b99b @ 0040b99b ==== 
 * signature: undefined4 __thiscall FUN_0040b99b(void * this, uint param_1)
 * body: 0040b99b-0040b9dc
 */

undefined4 __thiscall FUN_0040b99b(void *this,uint param_1)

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
        FUN_0040b8cd(this,puVar3);
        return 1;
      }
      puVar5 = puVar3;
      puVar2 = (undefined4 *)*puVar3;
    }
  }
  return 0;
}



/* ==== FUN_0040b9dd @ 0040b9dd ==== 
 * signature: undefined __thiscall FUN_0040b9dd(void * this, int * param_1, int * param_2, int * param_3)
 * body: 0040b9dd-0040ba4e
 */

void __thiscall FUN_0040b9dd(void *this,int *param_1,int *param_2,int *param_3)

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



/* ==== FUN_0040ba4f @ 0040ba4f ==== 
 * signature: undefined __thiscall FUN_0040ba4f(void * this, int param_1, int param_2)
 * body: 0040ba4f-0040ba94
 */

void __thiscall FUN_0040ba4f(void *this,int param_1,int param_2)

{
  void *_Dst;
  
  if (*(undefined **)((int)this + 4) != (undefined *)0x0) {
    FUN_0040d5c7(*(undefined **)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
  }
  if (param_2 != 0) {
    _Dst = (void *)FUN_0040d58b(param_1 << 2);
    *(void **)((int)this + 4) = _Dst;
    _memset(_Dst,0,param_1 << 2);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}



/* ==== FUN_0040ba95 @ 0040ba95 ==== 
 * signature: undefined4 * __fastcall FUN_0040ba95(int param_1)
 * body: 0040ba95-0040baf4
 */

undefined4 * __fastcall FUN_0040ba95(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined **ppuVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar2 = FUN_0040b65f((undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),0x10);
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
  ppuVar4 = FUN_0040c65a();
  FUN_00403ae0(puVar3 + 2,ppuVar4,uVar6);
  puVar3[3] = 0;
  return puVar3;
}



/* ==== FUN_0040baf5 @ 0040baf5 ==== 
 * signature: undefined4 * __thiscall FUN_0040baf5(void * this, byte * param_1, uint * param_2)
 * body: 0040baf5-0040bb4e
 */

undefined4 * __thiscall FUN_0040baf5(void *this,byte *param_1,uint *param_2)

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
      iVar3 = FUN_004039e0((byte *)puVar6[2],param_1);
      if (iVar3 == 0) {
        return puVar6;
      }
    }
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_0040bb4f @ 0040bb4f ==== 
 * signature: bool __thiscall FUN_0040bb4f(void * this, byte * param_1, undefined4 * param_2)
 * body: 0040bb4f-0040bb70
 */

bool __thiscall FUN_0040bb4f(void *this,byte *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0040baf5(this,param_1,(uint *)&param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *param_2 = puVar1[3];
  }
  return puVar1 != (undefined4 *)0x0;
}



/* ==== FUN_0040bb71 @ 0040bb71 ==== 
 * signature: bool __thiscall FUN_0040bb71(void * this, byte * param_1, undefined4 * param_2)
 * body: 0040bb71-0040bb92
 */

bool __thiscall FUN_0040bb71(void *this,byte *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0040baf5(this,param_1,(uint *)&param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *param_2 = puVar1[2];
  }
  return puVar1 != (undefined4 *)0x0;
}



/* ==== FUN_0040bb93 @ 0040bb93 ==== 
 * signature: undefined4 * __thiscall FUN_0040bb93(void * this, byte * param_1)
 * body: 0040bb93-0040bbf4
 */

undefined4 * __thiscall FUN_0040bb93(void *this,byte *param_1)

{
  undefined4 *puVar1;
  void *local_8;
  
  local_8 = this;
  puVar1 = FUN_0040baf5(this,param_1,(uint *)&local_8);
  if (puVar1 == (undefined4 *)0x0) {
    if (*(int *)((int)this + 4) == 0) {
      FUN_0040ba4f(this,*(int *)((int)this + 8),1);
    }
    puVar1 = FUN_0040ba95((int)this);
    puVar1[1] = local_8;
    FUN_0040c850(puVar1 + 2,(LPCSTR)param_1);
    *puVar1 = *(undefined4 *)(*(int *)((int)this + 4) + (int)local_8 * 4);
    *(undefined4 **)(*(int *)((int)this + 4) + (int)local_8 * 4) = puVar1;
  }
  return puVar1 + 3;
}



/* ==== FUN_0040bbf5 @ 0040bbf5 ==== 
 * signature: undefined FUN_0040bbf5(void)
 * body: 0040bbf5-0040bbfa
 */

undefined ** FUN_0040bbf5(void)

{
  return &PTR_DAT_00419e68;
}



/* ==== FUN_0040bbfb @ 0040bbfb ==== 
 * signature: undefined __fastcall FUN_0040bbfb(int * param_1)
 * body: 0040bbfb-0040bc1c
 */

void __fastcall FUN_0040bbfb(int *param_1)

{
  int iVar1;
  
  if (param_1[7] == 0) {
    iVar1 = FUN_004133ea();
    if (iVar1 != 0) {
      AfxPostQuitMessage(0);
    }
  }
  FUN_0040ca40(param_1);
  return;
}



/* ==== FUN_0040bc1d @ 0040bc1d ==== 
 * signature: undefined __thiscall FUN_0040bc1d(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040bc1d-0040bc53
 */

void __thiscall FUN_0040bc1d(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0040246c();
  *(undefined4 *)((int)this + 0x84) = 0;
  PostMessageA((HWND)piVar1[7],0x36a,0,0);
  (**(code **)(*piVar1 + 0x74))(param_1,param_2);
  return;
}



/* ==== FUN_0040bc54 @ 0040bc54 ==== 
 * signature: undefined FUN_0040bc54(void)
 * body: 0040bc54-0040bcca
 */

long FUN_0040bc54(CException *param_1,tagMSG *param_2)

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
    iVar2 = FUN_004105e2(param_1,0x41af50);
    if (iVar2 == 0) {
      iVar2 = FUN_004105e2(param_1,0x41abc8);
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



/* ==== FUN_0040bccb @ 0040bccb ==== 
 * signature: bool __thiscall FUN_0040bccb(void * this, int param_1)
 * body: 0040bccb-0040bd30
 */

bool __thiscall FUN_0040bccb(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1;
  if (param_1 < 1) {
    FUN_0040cb1e(this,param_1);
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
    FUN_0040cb1e(this,1);
  }
  return iVar1 < 1;
}



/* ==== FUN_0040bd31 @ 0040bd31 ==== 
 * signature: undefined __thiscall FUN_0040bd31(void * this, LPSTR param_1)
 * body: 0040bd31-0040bddd
 */

void __thiscall FUN_0040bd31(void *this,LPSTR param_1)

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
          FUN_00411b24(*(HGLOBAL *)((int)this + 0x94));
        }
        dwBytes = DocumentPropertiesA((HWND)0x0,local_8,param_1,(PDEVMODEA)0x0,(PDEVMODEA)0x0,0);
        hMem = GlobalAlloc(0x42,dwBytes);
        *(HGLOBAL *)((int)this + 0x94) = hMem;
        pDevModeOutput = GlobalLock(hMem);
        LVar4 = DocumentPropertiesA((HWND)0x0,local_8,param_1,pDevModeOutput,(PDEVMODEA)0x0,2);
        if (LVar4 != 1) {
          FUN_00411b24(*(HGLOBAL *)((int)this + 0x94));
          *(undefined4 *)((int)this + 0x94) = 0;
        }
        ClosePrinter(local_8);
      }
    }
  }
  return;
}



/* ==== FUN_0040bdde @ 0040bdde ==== 
 * signature: undefined FUN_0040bdde(void)
 * body: 0040bdde-0040be17
 */

undefined4 FUN_0040bdde(uint param_1,int param_2)

{
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_2 == 0x110) {
    pvVar1 = (void *)FUN_0040dd07(param_1);
    piVar2 = FUN_004105f4(0x41a0a0,pvVar1);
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



/* ==== FUN_0040be18 @ 0040be18 ==== 
 * signature: undefined FUN_0040be18(void)
 * body: 0040be18-0040be1d
 */

undefined ** FUN_0040be18(void)

{
  return &PTR_PTR_00419fc0;
}



/* ==== FUN_0040be1e @ 0040be1e ==== 
 * signature: undefined FUN_0040be1e(void)
 * body: 0040be1e-0040beb6
 */

undefined4 __thiscall FUN_0040be1e(CWnd *param_1,LPMSG param_2)

{
  bool bVar1;
  int iVar2;
  CWnd *pCVar3;
  uint uVar4;
  undefined3 extraout_var;
  HWND hWnd;
  BOOL BVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_0040e671(param_1,param_2);
  if (iVar2 == 0) {
    pCVar3 = FUN_0040f34b(param_1);
    if ((pCVar3 != (CWnd *)0x0) && (*(int *)(pCVar3 + 0x50) != 0)) {
      return 0;
    }
    if ((((param_2->message != 0x100) ||
         (((param_2->wParam != 0x1b && (param_2->wParam != 3)) ||
          (uVar4 = GetWindowLongA(param_2->hwnd,-0x10), (uVar4 & 4) == 0)))) ||
        (bVar1 = FUN_0041199c(param_2->hwnd,"Edit"), CONCAT31(extraout_var,bVar1) == 0)) ||
       ((hWnd = GetDlgItem(*(HWND *)(param_1 + 0x1c),2), hWnd != (HWND)0x0 &&
        (BVar5 = IsWindowEnabled(hWnd), BVar5 == 0)))) {
      uVar6 = FUN_00410241(param_1,param_2);
      return uVar6;
    }
    SendMessageA(*(HWND *)(param_1 + 0x1c),0x111,2,0);
  }
  return 1;
}



/* ==== FUN_0040beb7 @ 0040beb7 ==== 
 * signature: undefined4 __thiscall FUN_0040beb7(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0040beb7-0040bf3b
 */

undefined4 __thiscall
FUN_0040beb7(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  CWnd *pCVar2;
  int iVar3;
  CWinThread *pCVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_0040d068(this,param_1,param_2,param_3,param_4);
  if (uVar1 == 0) {
    if ((((param_2 == 0) || (param_2 == 0xffffffff)) && (((uint)param_1 & 0x8000) != 0)) &&
       (param_1 < (undefined4 *)0xf000)) {
      GetParent(*(HWND *)((int)this + 0x1c));
      pCVar2 = FUN_0040dcdf();
      if (pCVar2 != (CWnd *)0x0) {
        iVar3 = (**(code **)(*(int *)pCVar2 + 0x14))(param_1,param_2,param_3,param_4);
        if (iVar3 != 0) goto LAB_0040bf2e;
      }
      pCVar4 = AfxGetThread();
      if (pCVar4 != (CWinThread *)0x0) {
        iVar3 = (**(code **)(*(int *)pCVar4 + 0x14))(param_1,param_2,param_3,param_4);
        if (iVar3 != 0) goto LAB_0040bf2e;
      }
    }
    uVar5 = 0;
  }
  else {
LAB_0040bf2e:
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== FUN_0040bf3c @ 0040bf3c ==== 
 * signature: CDialog * __thiscall FUN_0040bf3c(void * this, byte param_1)
 * body: 0040bf3c-0040bf57
 */

CDialog * __thiscall FUN_0040bf3c(void *this,byte param_1)

{
  CDialog::~CDialog(this);
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== CDialog::~CDialog @ 0040bf58 ==== 
 * signature: void __thiscall ~CDialog(CDialog * this)
 * body: 0040bf58-0040bf95
 * note: Library Function - Single Match  public: virtual __thiscall CDialog::~CDialog(void)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CDialog::~CDialog(void)
   
   Library: Visual Studio 2003 Release */

void __thiscall CDialog::~CDialog(CDialog *this)

{
  CWnd *this_00;
  int unaff_EBP;
  
  FUN_004038a0();
  *(CWnd **)(unaff_EBP + -0x10) = this_00;
  *(undefined ***)this_00 = &PTR_FUN_0041a0cc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this_00 + 0x1c) != 0) {
    FUN_0040e5d9((int)this_00);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this_00);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_0040bf96 @ 0040bf96 ==== 
 * signature: bool __stdcall FUN_0040bf96(void)
 * body: 0040bf96-0040c11d
 */

bool FUN_0040bf96(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  HWND pHVar5;
  int *extraout_ECX;
  int unaff_EBP;
  bool bVar6;
  
  FUN_004038a0();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc0;
  *(int **)(unaff_EBP + -0x24) = extraout_ECX;
  if (*(int *)(unaff_EBP + 0x10) == 0) {
    iVar2 = FUN_00416563();
    *(undefined4 *)(unaff_EBP + 0x10) = *(undefined4 *)(iVar2 + 8);
  }
  iVar2 = FUN_00416563();
  piVar1 = *(int **)(iVar2 + 0x1038);
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(int **)(unaff_EBP + -0x28) = piVar1;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = FUN_00416563();
  if ((*(byte *)(iVar2 + 0x18) & 0x10) == 0) {
    FUN_004103fb(0x10);
  }
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*extraout_ECX + 0xbc))(unaff_EBP + -0x34);
    if (iVar2 == 0) goto LAB_0040c1a3;
    uVar3 = (**(code **)(*piVar1 + 0x10))(unaff_EBP + -0x34,*(undefined4 *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + 8) = uVar3;
  }
  if (*(int *)(unaff_EBP + 8) == 0) {
LAB_0040c1a3:
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return false;
  }
  FUN_0040c660((undefined4 *)(unaff_EBP + -0x1c));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  iVar2 = FUN_004108f9(*(uint **)(unaff_EBP + 8),(void *)(unaff_EBP + -0x1c),
                       (undefined2 *)(unaff_EBP + -0x18));
  bVar6 = iVar2 == 0;
  if (!bVar6) {
    iVar2 = GetSystemMetrics(0x2a);
    if (iVar2 != 0) {
      iVar2 = FUN_004039e0(*(byte **)(unaff_EBP + -0x1c),(byte *)"MS Sans Serif");
      if (iVar2 != 0) {
        iVar2 = FUN_004039e0(*(byte **)(unaff_EBP + -0x1c),&DAT_0041a1a4);
        if (iVar2 != 0) {
          bVar6 = false;
          goto LAB_0040c099;
        }
      }
      bVar6 = true;
      if (*(short *)(unaff_EBP + -0x18) == 8) {
        *(undefined4 *)(unaff_EBP + -0x18) = 0;
      }
    }
LAB_0040c099:
    if (!bVar6) goto LAB_0040c0ce;
  }
  FUN_00410749((void *)(unaff_EBP + -0x40),*(uint **)(unaff_EBP + 8));
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00410a7f((short)*(undefined4 *)(unaff_EBP + -0x18));
  uVar3 = FUN_004107e6((undefined4 *)(unaff_EBP + -0x40));
  *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_004107d8((undefined4 *)(unaff_EBP + -0x40));
LAB_0040c0ce:
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    pvVar4 = GlobalLock(*(HGLOBAL *)(unaff_EBP + -0x14));
    *(LPVOID *)(unaff_EBP + 8) = pvVar4;
  }
  extraout_ECX[0xb] = -1;
  extraout_ECX[9] = extraout_ECX[9] | 0x10;
  FUN_0040e244((int)extraout_ECX);
  if (*(int *)(unaff_EBP + 0xc) == 0) {
    pHVar5 = (HWND)0x0;
  }
  else {
    pHVar5 = *(HWND *)(*(int *)(unaff_EBP + 0xc) + 0x1c);
  }
  pHVar5 = CreateDialogIndirectParamA
                     (*(HINSTANCE *)(unaff_EBP + 0x10),*(LPCDLGTEMPLATEA *)(unaff_EBP + 8),pHVar5,
                      FUN_0040bdde,0);
  *(HWND *)(unaff_EBP + -0x20) = pHVar5;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0040c7ab((int *)(unaff_EBP + -0x1c));
  bVar6 = FUN_0040c138();
  return bVar6;
}



/* ==== Catch@0040c11e @ 0040c11e ==== 
 * signature: undefined * __stdcall Catch@0040c11e(void)
 * body: 0040c11e-0040c132
 */

undefined * Catch_0040c11e(void)

{
  int unaff_EBP;
  
  FUN_004106c1(*(int **)(unaff_EBP + -0x2c));
  *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x2c) = 0xffffffff;
  return &DAT_0040c133;
}



/* ==== FUN_0040c138 @ 0040c138 ==== 
 * signature: bool __stdcall FUN_0040c138(void)
 * body: 0040c138-0040c1b3
 */

bool FUN_0040c138(void)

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
  iVar1 = FUN_0040e290();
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



/* ==== FUN_0040c1b4 @ 0040c1b4 ==== 
 * signature: undefined FUN_0040c1b4(void)
 * body: 0040c1b4-0040c1c0
 */

undefined4 __thiscall FUN_0040c1b4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return 1;
}



/* ==== FUN_0040c1c1 @ 0040c1c1 ==== 
 * signature: undefined4 * __thiscall FUN_0040c1c1(void * this, uint param_1, undefined4 param_2)
 * body: 0040c1c1-0040c1f9
 */

undefined4 * __thiscall FUN_0040c1c1(void *this,uint param_1,undefined4 param_2)

{
  FUN_0040d98e(this);
  *(undefined ***)this = &PTR_FUN_0041a0cc;
  _memset((uint *)((int)this + 0x3c),0,0x20);
  *(undefined4 *)((int)this + 0x50) = param_2;
  *(uint *)((int)this + 0x3c) = param_1;
  *(uint *)((int)this + 0x40) = param_1 & 0xffff;
  return this;
}



/* ==== FUN_0040c1fa @ 0040c1fa ==== 
 * signature: undefined4 __fastcall FUN_0040c1fa(int param_1)
 * body: 0040c1fa-0040c230
 */

undefined4 __fastcall FUN_0040c1fa(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00416563();
  FUN_00412c9b(0);
  iVar1 = FUN_0040f38f(*(int *)(param_1 + 0x50),(undefined4 *)(param_1 + 0x54));
  FUN_0040e244(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  }
  return uVar2;
}



/* ==== FUN_0040c231 @ 0040c231 ==== 
 * signature: undefined __fastcall FUN_0040c231(int param_1)
 * body: 0040c231-0040c26e
 */

void __fastcall FUN_0040c231(int param_1)

{
  BOOL BVar1;
  
  FUN_0040e290();
  FUN_0040dd5c(param_1);
  BVar1 = IsWindow(*(HWND *)(param_1 + 0x54));
  if (BVar1 != 0) {
    EnableWindow(*(HWND *)(param_1 + 0x54),1);
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_00416563();
  FUN_00412c9b(1);
  return;
}



/* ==== FUN_0040c26f @ 0040c26f ==== 
 * signature: int __stdcall FUN_0040c26f(void)
 * body: 0040c26f-0040c36e
 */

int FUN_0040c26f(void)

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
  
  FUN_004038a0();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffdc;
  *(int **)(unaff_EBP + -0x18) = this;
  hResData = (HGLOBAL)this[0x11];
  *(int *)(unaff_EBP + -0x14) = this[0x12];
  iVar2 = FUN_00416563();
  hModule = *(HMODULE *)(iVar2 + 0xc);
  if (this[0x10] != 0) {
    iVar2 = FUN_00416563();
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
    hWnd = (HWND)FUN_0040c1fa((int)this);
    *(HWND *)(unaff_EBP + -0x20) = hWnd;
    FUN_0040e290();
    FUN_0040dcdf();
    *(undefined4 *)(unaff_EBP + -0x1c) = 0;
    if (hWnd != (HWND)0x0) {
      BVar4 = IsWindowEnabled(hWnd);
      if (BVar4 != 0) {
        EnableWindow(hWnd,0);
        *(undefined4 *)(unaff_EBP + -0x1c) = 1;
      }
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_0040e244((int)this);
    pCVar5 = FUN_0040dcdf();
    uVar9 = *(undefined4 *)(unaff_EBP + -0x14);
    bVar1 = FUN_0040bf96();
    if (CONCAT31(extraout_var,bVar1) != 0) {
      if ((*(byte *)(this + 9) & 0x10) != 0) {
        bVar8 = 4;
        uVar6 = FUN_0040d674((int)this);
        if ((uVar6 & 0x100) != 0) {
          bVar8 = 5;
        }
        FUN_00410271(this,bVar8);
      }
      if (this[7] != 0) {
        FUN_0040d732(this,0,0,0,0,0,0x97);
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
    FUN_0040c231((int)this);
    iVar2 = this[0xb];
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



/* ==== Catch@0040c36f @ 0040c36f ==== 
 * signature: undefined1 * __stdcall Catch@0040c36f(void)
 * body: 0040c36f-0040c383
 */

undefined1 * Catch_0040c36f(void)

{
  int unaff_EBP;
  
  FUN_004106c1(*(int **)(unaff_EBP + -0x24));
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0x2c) = 0xffffffff;
  return FUN_0040c384;
}



/* ==== FUN_0040c384 @ 0040c384 ==== 
 * signature: undefined FUN_0040c384(void)
 * body: 0040c384-0040c3d3
 */

int FUN_0040c384(void)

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
  FUN_0040c231((int)piVar1);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar1[0xb];
}



/* ==== FUN_0040c3d4 @ 0040c3d4 ==== 
 * signature: undefined __thiscall FUN_0040c3d4(void * this, INT_PTR param_1)
 * body: 0040c3d4-0040c3f6
 */

void __thiscall FUN_0040c3d4(void *this,INT_PTR param_1)

{
  if ((*(byte *)((int)this + 0x24) & 0x18) != 0) {
    (**(code **)(*(int *)this + 0x7c))(param_1);
  }
  EndDialog(*(HWND *)((int)this + 0x1c),param_1);
  return;
}



/* ==== FUN_0040c41b @ 0040c41b ==== 
 * signature: int __fastcall FUN_0040c41b(int * param_1)
 * body: 0040c41b-0040c4a2
 */

int __fastcall FUN_0040c41b(int *param_1)

{
  int *piVar1;
  int iVar2;
  CWnd *pCVar3;
  
  (**(code **)(*param_1 + 0xd4))();
  iVar2 = FUN_00416563();
  piVar1 = *(int **)(iVar2 + 0x1038);
  if ((piVar1 != (int *)0x0) && (iVar2 = param_1[0x16], iVar2 != 0)) {
    if (param_1[0x13] == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x20))(param_1,param_1[0x10],iVar2);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x1c))(param_1,param_1[0x13],iVar2);
    }
    if (iVar2 == 0) {
      FUN_0040c3d4(param_1,-1);
      return 0;
    }
  }
  iVar2 = FUN_0040dc34(param_1);
  if ((iVar2 != 0) && ((*(byte *)((int)param_1 + 0x25) & 1) != 0)) {
    GetNextDlgTabItem((HWND)param_1[7],(HWND)0x0,0);
    pCVar3 = FUN_0040dcdf();
    if (pCVar3 != (CWnd *)0x0) {
      FUN_0040d7ea((int)pCVar3);
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* ==== FUN_0040c4a3 @ 0040c4a3 ==== 
 * signature: undefined4 __stdcall FUN_0040c4a3(void)
 * body: 0040c4a3-0040c4f6
 */

undefined4 FUN_0040c4a3(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_c [8];
  
  iVar1 = FUN_00416563();
  uVar3 = 0;
  if (*(int *)(iVar1 + 4) != 0) {
    piVar2 = (int *)FUN_0040246c();
    if ((piVar2 != (int *)0x0) &&
       (iVar1 = (**(code **)(*piVar2 + 0x14))(0xe146,0,0,local_c), iVar1 != 0)) {
      return 1;
    }
    iVar1 = FUN_00416563();
    uVar3 = (**(code **)(**(int **)(iVar1 + 4) + 0x14))(0xe146,0,0,local_c);
  }
  return uVar3;
}



/* ==== FUN_0040c4f7 @ 0040c4f7 ==== 
 * signature: undefined4 __fastcall FUN_0040c4f7(void * param_1)
 * body: 0040c4f7-0040c55b
 */

undefined4 __fastcall FUN_0040c4f7(void *param_1)

{
  ushort *puVar1;
  int iVar2;
  void *this;
  
  if (*(ushort **)((int)param_1 + 0x4c) == (ushort *)0x0) {
    puVar1 = FUN_00410167(param_1,*(LPCSTR *)((int)param_1 + 0x40));
  }
  else {
    puVar1 = FUN_004101b7(param_1,*(ushort **)((int)param_1 + 0x4c));
  }
  if (puVar1 != (ushort *)0x0) {
    iVar2 = FUN_0040ff34();
    if (iVar2 != 0) {
      this = (void *)FUN_0040d5e9(param_1,0xe146);
      if (this != (void *)0x0) {
        iVar2 = FUN_0040c4a3();
        FUN_0040d781(this,-(uint)(iVar2 != 0) & 5);
      }
      return 1;
    }
  }
  FUN_0040c3d4(param_1,-1);
  return 0;
}



/* ==== FUN_0040c55c @ 0040c55c ==== 
 * signature: undefined __fastcall FUN_0040c55c(void * param_1)
 * body: 0040c55c-0040c574
 */

void __fastcall FUN_0040c55c(void *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040ff34();
  if (iVar1 != 0) {
    FUN_0040c3d4(param_1,1);
  }
  return;
}



/* ==== FUN_0040c575 @ 0040c575 ==== 
 * signature: undefined FUN_0040c575(void)
 * body: 0040c575-0040c57c
 */

void __fastcall FUN_0040c575(void *param_1)

{
  FUN_0040c3d4(param_1,2);
  return;
}



/* ==== FUN_0040c57d @ 0040c57d ==== 
 * signature: undefined4 __fastcall FUN_0040c57d(int param_1)
 * body: 0040c57d-0040c5f8
 */

undefined4 __fastcall FUN_0040c57d(int param_1)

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
    iVar2 = FUN_00416563();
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



/* ==== FUN_0040c65a @ 0040c65a ==== 
 * signature: undefined * * __stdcall FUN_0040c65a(void)
 * body: 0040c65a-0040c65f
 */

undefined ** FUN_0040c65a(void)

{
  return &PTR_DAT_00420394;
}



/* ==== FUN_0040c660 @ 0040c660 ==== 
 * signature: undefined4 * __fastcall FUN_0040c660(undefined4 * param_1)
 * body: 0040c660-0040c66f
 */

undefined4 * __fastcall FUN_0040c660(undefined4 *param_1)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_0040c65a();
  *param_1 = *ppuVar1;
  return param_1;
}



/* ==== FUN_0040c670 @ 0040c670 ==== 
 * signature: int * __thiscall FUN_0040c670(void * this, int * param_1)
 * body: 0040c670-0040c6a6
 */

int * __thiscall FUN_0040c670(void *this,int *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + -0xc) < 0) {
    ppuVar2 = FUN_0040c65a();
    *(undefined **)this = *ppuVar2;
    FUN_0040c850(this,(LPCSTR)*param_1);
  }
  else {
    *(int *)this = iVar1;
    InterlockedIncrement((LONG *)(iVar1 + -0xc));
  }
  return this;
}



/* ==== FUN_0040c6a7 @ 0040c6a7 ==== 
 * signature: undefined __thiscall FUN_0040c6a7(void * this, int param_1)
 * body: 0040c6a7-0040c6e0
 */

void __thiscall FUN_0040c6a7(void *this,int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    ppuVar1 = FUN_0040c65a();
    puVar2 = (undefined4 *)*ppuVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_0040d58b(param_1 + 0xd);
    *puVar2 = 1;
    *(undefined1 *)((int)puVar2 + param_1 + 0xc) = 0;
    puVar2[1] = param_1;
    puVar2[2] = param_1;
    puVar2 = puVar2 + 3;
  }
  *(undefined4 **)this = puVar2;
  return;
}



/* ==== FUN_0040c6e1 @ 0040c6e1 ==== 
 * signature: undefined __fastcall FUN_0040c6e1(int * param_1)
 * body: 0040c6e1-0040c712
 */

void __fastcall FUN_0040c6e1(int *param_1)

{
  LONG LVar1;
  undefined **ppuVar2;
  
  if ((LONG *)(*param_1 + -0xc) != (LONG *)PTR_DAT_00420390) {
    LVar1 = InterlockedDecrement((LONG *)(*param_1 + -0xc));
    if (LVar1 < 1) {
      FUN_0040d5c7((undefined *)(*param_1 + -0xc));
    }
    ppuVar2 = FUN_0040c65a();
    *param_1 = (int)*ppuVar2;
  }
  return;
}



/* ==== FUN_0040c713 @ 0040c713 ==== 
 * signature: undefined __stdcall FUN_0040c713(LONG * param_1)
 * body: 0040c713-0040c735
 */

void FUN_0040c713(LONG *param_1)

{
  LONG LVar1;
  
  if (param_1 != (LONG *)PTR_DAT_00420390) {
    LVar1 = InterlockedDecrement(param_1);
    if (LVar1 < 1) {
      FUN_0040d5c7((undefined *)param_1);
    }
  }
  return;
}



/* ==== FUN_0040c736 @ 0040c736 ==== 
 * signature: undefined __fastcall FUN_0040c736(int * param_1)
 * body: 0040c736-0040c753
 */

void __fastcall FUN_0040c736(int *param_1)

{
  if (*(int *)(*param_1 + -8) != 0) {
    if (-1 < *(int *)(*param_1 + -0xc)) {
      FUN_0040c6e1(param_1);
      return;
    }
    FUN_0040c850(param_1,&DAT_004240dc);
  }
  return;
}



/* ==== FUN_0040c754 @ 0040c754 ==== 
 * signature: undefined __fastcall FUN_0040c754(int * param_1)
 * body: 0040c754-0040c781
 */

void __fastcall FUN_0040c754(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (1 < (int)puVar1[-3]) {
    FUN_0040c6e1(param_1);
    FUN_0040c6a7(param_1,puVar1[-2]);
    FUN_00403ae0((undefined4 *)*param_1,puVar1,puVar1[-2] + 1);
  }
  return;
}



/* ==== FUN_0040c782 @ 0040c782 ==== 
 * signature: undefined __thiscall FUN_0040c782(void * this, int param_1)
 * body: 0040c782-0040c7aa
 */

void __thiscall FUN_0040c782(void *this,int param_1)

{
  if ((1 < *(int *)(*(int *)this + -0xc)) || (*(int *)(*(int *)this + -4) < param_1)) {
    FUN_0040c6e1(this);
    FUN_0040c6a7(this,param_1);
  }
  return;
}



/* ==== FUN_0040c7ab @ 0040c7ab ==== 
 * signature: undefined __fastcall FUN_0040c7ab(int * param_1)
 * body: 0040c7ab-0040c7d3
 */

void __fastcall FUN_0040c7ab(int *param_1)

{
  LONG LVar1;
  
  if ((LONG *)(*param_1 + -0xc) != (LONG *)PTR_DAT_00420390) {
    LVar1 = InterlockedDecrement((LONG *)(*param_1 + -0xc));
    if (LVar1 < 1) {
      FUN_0040d5c7((undefined *)(*param_1 + -0xc));
    }
  }
  return;
}



/* ==== FUN_0040c7d4 @ 0040c7d4 ==== 
 * signature: undefined __thiscall FUN_0040c7d4(void * this, uint param_1, undefined4 * param_2)
 * body: 0040c7d4-0040c800
 */

void __thiscall FUN_0040c7d4(void *this,uint param_1,undefined4 *param_2)

{
  FUN_0040c782(this,param_1);
  FUN_00403ae0(*(undefined4 **)this,param_2,param_1);
  *(uint *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(param_1 + *(int *)this) = 0;
  return;
}



/* ==== FUN_0040c801 @ 0040c801 ==== 
 * signature: int * __thiscall FUN_0040c801(void * this, int * param_1)
 * body: 0040c801-0040c84f
 */

int * __thiscall FUN_0040c801(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)*param_1;
  if (*(undefined4 **)this != puVar1) {
    piVar3 = *(undefined4 **)this + -3;
    if (((*piVar3 < 0) && (piVar3 != (int *)PTR_DAT_00420390)) || ((int)puVar1[-3] < 0)) {
      FUN_0040c7d4(this,puVar1[-2],puVar1);
    }
    else {
      FUN_0040c6e1(this);
      iVar2 = *param_1;
      *(int *)this = iVar2;
      InterlockedIncrement((LONG *)(iVar2 + -0xc));
    }
  }
  return this;
}



/* ==== FUN_0040c850 @ 0040c850 ==== 
 * signature: void * __thiscall FUN_0040c850(void * this, LPCSTR param_1)
 * body: 0040c850-0040c876
 */

void * __thiscall FUN_0040c850(void *this,LPCSTR param_1)

{
  uint uVar1;
  
  if (param_1 == (LPCSTR)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = lstrlenA(param_1);
  }
  FUN_0040c7d4(this,uVar1,(undefined4 *)param_1);
  return this;
}



/* ==== FUN_0040c877 @ 0040c877 ==== 
 * signature: undefined4 * __thiscall FUN_0040c877(void * this, LPCWSTR param_1)
 * body: 0040c877-0040c8b7
 */

undefined4 * __thiscall FUN_0040c877(void *this,LPCWSTR param_1)

{
  int iVar1;
  
  if (param_1 == (LPCWSTR)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00403e20(param_1);
  }
  FUN_0040c782(this,iVar1 * 2);
  FUN_0040c94f(*(LPSTR *)this,param_1,iVar1 * 2 + 1);
  FUN_0040c907(this,-1);
  return this;
}



/* ==== FUN_0040c8b8 @ 0040c8b8 ==== 
 * signature: int __thiscall FUN_0040c8b8(void * this, int param_1)
 * body: 0040c8b8-0040c906
 */

int __thiscall FUN_0040c8b8(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)this;
  if ((1 < (int)puVar1[-3]) || ((int)puVar1[-1] < param_1)) {
    iVar2 = puVar1[-2];
    if (param_1 < iVar2) {
      param_1 = iVar2;
    }
    FUN_0040c6a7(this,param_1);
    FUN_00403ae0(*(undefined4 **)this,puVar1,iVar2 + 1);
    *(int *)(*(int *)this + -8) = iVar2;
    FUN_0040c713(puVar1 + -3);
  }
  return *(int *)this;
}



/* ==== FUN_0040c907 @ 0040c907 ==== 
 * signature: undefined __thiscall FUN_0040c907(void * this, int param_1)
 * body: 0040c907-0040c92e
 */

void __thiscall FUN_0040c907(void *this,int param_1)

{
  FUN_0040c754(this);
  if (param_1 == -1) {
    param_1 = lstrlenA(*(LPCSTR *)this);
  }
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(param_1 + *(int *)this) = 0;
  return;
}



/* ==== FUN_0040c92f @ 0040c92f ==== 
 * signature: int __thiscall FUN_0040c92f(void * this, int param_1)
 * body: 0040c92f-0040c94e
 */

int __thiscall FUN_0040c92f(void *this,int param_1)

{
  FUN_0040c8b8(this,param_1);
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(param_1 + *(int *)this) = 0;
  return *(int *)this;
}



/* ==== FUN_0040c94f @ 0040c94f ==== 
 * signature: int __cdecl FUN_0040c94f(LPSTR param_1, LPCWSTR param_2, int param_3)
 * body: 0040c94f-0040c984
 */

int __cdecl FUN_0040c94f(LPSTR param_1,LPCWSTR param_2,int param_3)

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



/* ==== FUN_0040c985 @ 0040c985 ==== 
 * signature: int __cdecl FUN_0040c985(LPWSTR param_1, LPCSTR param_2, int param_3)
 * body: 0040c985-0040c9b9
 */

int __cdecl FUN_0040c985(LPWSTR param_1,LPCSTR param_2,int param_3)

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



/* ==== AfxGetThread @ 0040c9ba ==== 
 * signature: CWinThread * __stdcall AfxGetThread(void)
 * body: 0040c9ba-0040c9ce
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
    iVar2 = FUN_00416563();
    pCVar3 = *(CWinThread **)(iVar2 + 4);
  }
  return pCVar3;
}



/* ==== FUN_0040c9cf @ 0040c9cf ==== 
 * signature: undefined __stdcall FUN_0040c9cf(void)
 * body: 0040c9cf-0040ca2d
 */

void FUN_0040c9cf(void)

{
  int iVar1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  int iVar3;
  code *pcVar4;
  
  iVar1 = FUN_00416563();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_0041627c();
    dwThreadId = GetCurrentThreadId();
    pHVar2 = SetWindowsHookExA(-1,FUN_0040cdac,(HINSTANCE)0x0,dwThreadId);
    pcVar4 = FUN_004159de;
    *(HHOOK *)(iVar1 + 0x30) = pHVar2;
    iVar1 = FUN_00416126();
    if (*(int *)(iVar1 + 0x14) != 0) {
      iVar3 = FUN_00416563();
      (**(code **)(iVar1 + 0x14))(*(undefined4 *)(iVar3 + 8),pcVar4);
    }
    FUN_00416091(&DAT_00425f10,FUN_004159f3);
  }
  return;
}



/* ==== FUN_0040ca2e @ 0040ca2e ==== 
 * signature: undefined FUN_0040ca2e(void)
 * body: 0040ca2e-0040ca3f
 */

void __fastcall FUN_0040ca2e(int *param_1)

{
  if ((param_1[9] != 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_0040ca40 @ 0040ca40 ==== 
 * signature: undefined __fastcall FUN_0040ca40(int * param_1)
 * body: 0040ca40-0040cabe
 */

void __fastcall FUN_0040ca40(int *param_1)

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



/* ==== FUN_0040cabf @ 0040cabf ==== 
 * signature: undefined FUN_0040cabf(void)
 * body: 0040cabf-0040cb19
 */

undefined4 __thiscall FUN_0040cabf(int param_1,int param_2)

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



/* ==== FUN_0040cb1a @ 0040cb1a ==== 
 * signature: undefined FUN_0040cb1a(void)
 * body: 0040cb1a-0040cb1d
 */

undefined4 __fastcall FUN_0040cb1a(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



/* ==== FUN_0040cb1e @ 0040cb1e ==== 
 * signature: bool __thiscall FUN_0040cb1e(void * this, int param_1)
 * body: 0040cb1e-0040cc28
 */

bool __thiscall FUN_0040cb1e(void *this,int param_1)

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
        FUN_0040da73();
        FUN_0040f4a8(*(HWND *)((int)pvVar1 + 0x1c),0x363,1,0,1,1);
      }
    }
    iVar3 = FUN_00416563();
    iVar3 = FUN_00416091((void *)(iVar3 + 0x1070),FUN_0041587e);
    for (this_00 = *(void **)(iVar3 + 8); this_00 != (void *)0x0;
        this_00 = *(void **)((int)this_00 + 0x54)) {
      if ((*(int *)((int)this_00 + 0x1c) != 0) && (this_00 != pvVar1)) {
        if (*(int *)((int)this_00 + 0x88) == 0) {
          FUN_0040d781(this_00,0);
        }
        BVar2 = IsWindowVisible(*(HWND *)((int)this_00 + 0x1c));
        if ((BVar2 != 0) || (-1 < *(int *)((int)this_00 + 0x88))) {
          FUN_0040da73();
          FUN_0040f4a8(*(HWND *)((int)this_00 + 0x1c),0x363,1,0,1,1);
        }
        if (0 < *(int *)((int)this_00 + 0x88)) {
          FUN_0040d781(this_00,*(int *)((int)this_00 + 0x88));
        }
        *(undefined4 *)((int)this_00 + 0x88) = 0xffffffff;
      }
    }
  }
  else {
    iVar3 = FUN_00416563();
    iVar3 = FUN_00416091((void *)(iVar3 + 0x1070),FUN_0041587e);
    if (*(int *)(iVar3 + 0x10) == 0) {
      FUN_00410e6e();
      FUN_00410e77(1);
    }
  }
  return param_1 < 0;
}



/* ==== FUN_0040cc29 @ 0040cc29 ==== 
 * signature: undefined4 __thiscall FUN_0040cc29(void * this, int param_1)
 * body: 0040cc29-0040cca1
 */

undefined4 __thiscall FUN_0040cc29(void *this,int param_1)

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
LAB_0040cc66:
        (**(code **)(pAVar2 + 0x14))(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
        return 1;
      }
    }
    else {
      pAVar2 = (AFX_MSGMAP_ENTRY *)puVar1[1];
      while (pAVar2 = AfxFindMessageEntry(pAVar2,0xc000,0,0), pAVar2 != (AFX_MSGMAP_ENTRY *)0x0) {
        if (**(int **)(pAVar2 + 0x10) == *(int *)(param_1 + 4)) goto LAB_0040cc66;
        pAVar2 = pAVar2 + 0x18;
      }
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



/* ==== FUN_0040cca2 @ 0040cca2 ==== 
 * signature: undefined FUN_0040cca2(void)
 * body: 0040cca2-0040cd86
 */

undefined4 __thiscall FUN_0040cca2(void *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  CWnd *pCVar5;
  int *piVar6;
  undefined4 uVar7;
  
  if ((*param_2 != 0) || (iVar2 = FUN_0040cc29(param_1,(int)param_2), iVar2 == 0)) {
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
      FUN_0040e690(iVar2);
    }
    piVar3 = (int *)FUN_0040246c();
    pHVar4 = (HWND)0x0;
    if (piVar3 != (int *)0x0) {
      pHVar4 = (HWND)piVar3[7];
    }
    iVar2 = FUN_0040f901(pHVar4,param_2);
    if (iVar2 == 0) {
      if (piVar3 != (int *)0x0) {
        pCVar5 = FUN_0040dcdf();
        piVar6 = (int *)FUN_0040f31f((int)pCVar5);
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



/* ==== AfxInternalProcessWndProcException @ 0040cd87 ==== 
 * signature: long __stdcall AfxInternalProcessWndProcException(CException * param_1, tagMSG * param_2)
 * body: 0040cd87-0040cdab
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



/* ==== FUN_0040cdac @ 0040cdac ==== 
 * signature: undefined FUN_0040cdac(void)
 * body: 0040cdac-0040ce03
 */

void FUN_0040cdac(int param_1,WPARAM param_2,LPARAM param_3)

{
  int iVar1;
  CWinThread *pCVar2;
  
  iVar1 = FUN_00416563();
  if ((*(char *)(iVar1 + 0x14) == '\0') &&
     (((-1 < param_1 || (param_1 == 0x8001)) &&
      (pCVar2 = AfxGetThread(), pCVar2 != (CWinThread *)0x0)))) {
    (**(code **)(*(int *)pCVar2 + 0x78))(param_1,param_3);
    return;
  }
  iVar1 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
  CallNextHookEx(*(HHOOK *)(iVar1 + 0x30),param_1,param_2,param_3);
  return;
}



/* ==== FUN_0040ce04 @ 0040ce04 ==== 
 * signature: undefined4 __stdcall FUN_0040ce04(int param_1, undefined4 * param_2)
 * body: 0040ce04-0040cf4a
 */

undefined4 FUN_0040ce04(int param_1,undefined4 *param_2)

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
    pCVar1 = FUN_0040dcdf();
    if (((((pCVar1 != (CWnd *)0x0) && (pCVar1 = FUN_0040f34b(pCVar1), pCVar1 != (CWnd *)0x0)) &&
         (iVar2 = FUN_0041057a((int)pCVar1), iVar2 != 0)) &&
        ((*(int *)(pCVar1 + 0x50) != 0 &&
         (iVar2 = FUN_0040246c(), *(int *)((int)local_8 + 0x1c) != 0)))) &&
       (((param_2[1] == 0x100 && (param_2[2] == 0xd)) || (param_2[1] == 0x202)))) {
      hWnd = *(HWND *)(iVar2 + 0x1c);
      goto LAB_0040cebf;
    }
  }
  iVar2 = FUN_0040246c();
  if (((0x332 < DAT_00425ef4) || (iVar2 == 0)) || (iVar3 = FUN_0040cf4b((int)param_2), iVar3 == 0))
  {
    if ((((param_1 != 0) || (local_8[8] == 0)) || ((uint)param_2[1] < 0x100)) ||
       ((0x108 < (uint)param_2[1] ||
        (iVar2 = FUN_00416091(&DAT_00425b60,FUN_004159aa), *(int *)(iVar2 + 0xbc) != 0)))) {
      return 0;
    }
    *(undefined4 *)(iVar2 + 0xbc) = 1;
    puVar4 = local_24;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    iVar3 = FUN_0040d7a8(local_8[8]);
    if ((iVar3 != 0) && (iVar3 = (**(code **)(*local_8 + 0x60))(local_24), iVar3 != 0)) {
      *(undefined4 *)(iVar2 + 0xbc) = 0;
      return 1;
    }
    *(undefined4 *)(iVar2 + 0xbc) = 0;
    return 0;
  }
  hWnd = *(HWND *)(iVar2 + 0x1c);
LAB_0040cebf:
  SendMessageA(hWnd,0x111,0xe146,0);
  return 1;
}



/* ==== FUN_0040cf4b @ 0040cf4b ==== 
 * signature: undefined4 __stdcall FUN_0040cf4b(int param_1)
 * body: 0040cf4b-0040cf95
 */

undefined4 FUN_0040cf4b(int param_1)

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



/* ==== FUN_0040cf96 @ 0040cf96 ==== 
 * signature: undefined FUN_0040cf96(void)
 * body: 0040cf96-0040cfb0
 */

void __fastcall FUN_0040cf96(int param_1)

{
  if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    GetActiveWindow();
    FUN_0040dcdf();
  }
  return;
}



/* ==== FUN_0040cfb1 @ 0040cfb1 ==== 
 * signature: undefined4 __fastcall FUN_0040cfb1(int * param_1)
 * body: 0040cfb1-0040cff0
 */

undefined4 __fastcall FUN_0040cfb1(int *param_1)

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



/* ==== FUN_0040cff1 @ 0040cff1 ==== 
 * signature: undefined __fastcall FUN_0040cff1(undefined4 * param_1)
 * body: 0040cff1-0040d010
 */

void __fastcall FUN_0040cff1(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0041a6e4;
  param_1[1] = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[6] = 0;
  return;
}



/* ==== FUN_0040d011 @ 0040d011 ==== 
 * signature: undefined * __thiscall FUN_0040d011(void * this, byte param_1)
 * body: 0040d011-0040d02c
 */

undefined * __thiscall FUN_0040d011(void *this,byte param_1)

{
  FUN_0040d02d();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_0040d02d @ 0040d02d ==== 
 * signature: undefined __stdcall FUN_0040d02d(void)
 * body: 0040d02d-0040d067
 */

void FUN_0040d02d(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041a6e4;
  iVar1 = extraout_ECX[4];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x1c))();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419fac;
  return;
}



/* ==== FUN_0040d068 @ 0040d068 ==== 
 * signature: uint __thiscall FUN_0040d068(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0040d068-0040d17f
 */

uint __thiscall
FUN_0040d068(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  void *_Buf1;
  int iVar1;
  undefined4 *puVar2;
  AFX_MSGMAP_ENTRY *pAVar3;
  uint uVar4;
  int *piVar5;
  
  if (param_2 == 0xfffffffe) {
    iVar1 = FUN_00416563();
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
              if ((void *)*piVar5 == (void *)0x0) goto LAB_0040d10d;
              iVar1 = _memcmp(_Buf1,(void *)*piVar5,0x10);
            }
            if (iVar1 == 0) {
              param_2 = 1;
              param_3[1] = piVar5[2];
            }
          }
LAB_0040d10d:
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
          uVar4 = FUN_0040d180(this,param_1,param_2,*(undefined **)(pAVar3 + 0x14),param_3,
                               *(uint *)(pAVar3 + 0x10),param_4);
          return uVar4;
        }
      }
      param_2 = 0;
    }
  }
  return param_2;
}



/* ==== FUN_0040d180 @ 0040d180 ==== 
 * signature: uint __cdecl FUN_0040d180(undefined4 param_1, undefined4 * param_2, undefined4 param_3, undefined * param_4, undefined4 * param_5, uint param_6, undefined4 * param_7)
 * body: 0040d180-0040d286
 */

uint __cdecl
FUN_0040d180(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined *param_4,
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
LAB_0040d275:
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
LAB_0040d26a:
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
    goto LAB_0040d259;
  case 0x2d:
    (*(code *)param_4)(param_5,param_2);
LAB_0040d259:
    uVar1 = (uint)(param_5[7] == 0);
    param_5[7] = 0;
    break;
  case 0x2e:
    goto LAB_0040d26a;
  case 0x2f:
    goto LAB_0040d275;
  }
  return uVar1;
}



/* ==== FUN_0040d2af @ 0040d2af ==== 
 * signature: undefined FUN_0040d2af(void)
 * body: 0040d2af-0040d2b4
 */

undefined4 FUN_0040d2af(void)

{
  return 1;
}



/* ==== FUN_0040d2b5 @ 0040d2b5 ==== 
 * signature: undefined FUN_0040d2b5(void)
 * body: 0040d2b5-0040d2b7
 */

undefined4 FUN_0040d2b5(void)

{
  return 0;
}



/* ==== FUN_0040d2b8 @ 0040d2b8 ==== 
 * signature: undefined FUN_0040d2b8(void)
 * body: 0040d2b8-0040d2bf
 */

undefined4 FUN_0040d2b8(void)

{
  return 0x80029c4a;
}



/* ==== FUN_0040d2c0 @ 0040d2c0 ==== 
 * signature: undefined __stdcall FUN_0040d2c0(void)
 * body: 0040d2c0-0040d2d4
 */

void FUN_0040d2c0(void)

{
  int iVar1;
  
  iVar1 = FUN_00416563();
  (**(code **)(**(int **)(iVar1 + 4) + 0x98))(1);
  return;
}



/* ==== FUN_0040d2d5 @ 0040d2d5 ==== 
 * signature: undefined __stdcall FUN_0040d2d5(void)
 * body: 0040d2d5-0040d2e9
 */

void FUN_0040d2d5(void)

{
  int iVar1;
  
  iVar1 = FUN_00416563();
  (**(code **)(**(int **)(iVar1 + 4) + 0x98))(0xffffffff);
  return;
}



/* ==== FUN_0040d2ea @ 0040d2ea ==== 
 * signature: undefined FUN_0040d2ea(void)
 * body: 0040d2ea-0040d2ef
 */

undefined * FUN_0040d2ea(void)

{
  return &DAT_0041a5d8;
}



/* ==== FUN_0040d2f0 @ 0040d2f0 ==== 
 * signature: undefined FUN_0040d2f0(void)
 * body: 0040d2f0-0040d2f5
 */

undefined * FUN_0040d2f0(void)

{
  return &DAT_0041a5f8;
}



/* ==== FUN_0040d2f6 @ 0040d2f6 ==== 
 * signature: undefined FUN_0040d2f6(void)
 * body: 0040d2f6-0040d2fb
 */

undefined * FUN_0040d2f6(void)

{
  return &DAT_0041a628;
}



/* ==== FUN_0040d2fc @ 0040d2fc ==== 
 * signature: undefined FUN_0040d2fc(void)
 * body: 0040d2fc-0040d301
 */

undefined * FUN_0040d2fc(void)

{
  return &DAT_0041a660;
}



/* ==== FUN_0040d302 @ 0040d302 ==== 
 * signature: undefined __fastcall FUN_0040d302(int * param_1)
 * body: 0040d302-0040d333
 */

void __fastcall FUN_0040d302(int *param_1)

{
  CTypeLibCache *this;
  
  FUN_004167d5(0xd);
  this = (CTypeLibCache *)(**(code **)(*param_1 + 0x28))();
  if (this != (CTypeLibCache *)0x0) {
    CTypeLibCache::Unlock(this);
  }
  FUN_00416845(0xd);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_0040d334 @ 0040d334 ==== 
 * signature: undefined FUN_0040d334(void)
 * body: 0040d334-0040d339
 */

undefined * FUN_0040d334(void)

{
  return &DAT_0041a688;
}



/* ==== FUN_0040d33a @ 0040d33a ==== 
 * signature: undefined FUN_0040d33a(void)
 * body: 0040d33a-0040d33f
 */

undefined * FUN_0040d33a(void)

{
  return &DAT_0041a698;
}



/* ==== FUN_0040d340 @ 0040d340 ==== 
 * signature: undefined4 __stdcall FUN_0040d340(void)
 * body: 0040d340-0040d34b
 */

undefined4 FUN_0040d340(void)

{
  int iVar1;
  
  iVar1 = FUN_0041627c();
  return *(undefined4 *)(iVar1 + 0xc4);
}



/* ==== CCmdUI::CCmdUI @ 0040d34c ==== 
 * signature: undefined __thiscall CCmdUI(CCmdUI * this)
 * body: 0040d34c-0040d371
 * note: Library Function - Single Match  public: __thiscall CCmdUI::CCmdUI(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
 */

/* Library Function - Single Match
    public: __thiscall CCmdUI::CCmdUI(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void __thiscall CCmdUI::CCmdUI(CCmdUI *this)

{
  *(undefined ***)this = &PTR_FUN_0041a744;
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



/* ==== FUN_0040d372 @ 0040d372 ==== 
 * signature: undefined __thiscall FUN_0040d372(void * this, int param_1)
 * body: 0040d372-0040d401
 */

void __thiscall FUN_0040d372(void *this,int param_1)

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
        pCVar2 = FUN_0040dcdf();
        pHVar3 = (HWND)0x0;
        if (*(int *)((int)this + 0x14) != 0) {
          pHVar3 = *(HWND *)(*(int *)((int)this + 0x14) + 0x1c);
        }
        GetNextDlgTabItem(*(HWND *)(pCVar2 + 0x1c),pHVar3,0);
        pCVar2 = FUN_0040dcdf();
        FUN_0040d7ea((int)pCVar2);
      }
    }
    FUN_0040d7c3(*(void **)((int)this + 0x14),param_1);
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



/* ==== FUN_0040d402 @ 0040d402 ==== 
 * signature: undefined __thiscall FUN_0040d402(void * this, WPARAM param_1)
 * body: 0040d402-0040d463
 */

void __thiscall FUN_0040d402(void *this,WPARAM param_1)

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



/* ==== FUN_0040d464 @ 0040d464 ==== 
 * signature: undefined __thiscall FUN_0040d464(void * this, int param_1)
 * body: 0040d464-0040d4b5
 */

void __thiscall FUN_0040d464(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if (DAT_00425ef0 == (HBITMAP)0x0) {
      FUN_00415a3e();
    }
    if (DAT_00425ef0 != (HBITMAP)0x0) {
      SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                         (HBITMAP)0x0,DAT_00425ef0);
    }
  }
  return;
}



/* ==== FUN_0040d4b6 @ 0040d4b6 ==== 
 * signature: undefined __thiscall FUN_0040d4b6(void * this, LPCSTR param_1)
 * body: 0040d4b6-0040d50b
 */

void __thiscall FUN_0040d4b6(void *this,LPCSTR param_1)

{
  UINT UVar1;
  
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_00411a3c(*(HWND *)(*(int *)((int)this + 0x14) + 0x1c),param_1);
  }
  else if (*(int *)((int)this + 0x10) == 0) {
    UVar1 = GetMenuState(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400);
    ModifyMenuA(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                UVar1 & 0xfffff6fb | 0x400,*(UINT_PTR *)((int)this + 4),param_1);
  }
  return;
}



/* ==== FUN_0040d50c @ 0040d50c ==== 
 * signature: undefined4 __thiscall FUN_0040d50c(void * this, int * param_1, int param_2)
 * body: 0040d50c-0040d56e
 */

undefined4 __thiscall FUN_0040d50c(void *this,int *param_1,int param_2)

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



/* ==== FUN_0040d56f @ 0040d56f ==== 
 * signature: undefined FUN_0040d56f(void)
 * body: 0040d56f-0040d576
 */

undefined4 FUN_0040d56f(void)

{
  FUN_0040b421();
  return 0;
}



/* ==== FUN_0040d577 @ 0040d577 ==== 
 * signature: undefined4 __stdcall FUN_0040d577(undefined4 param_1)
 * body: 0040d577-0040d58a
 */

undefined4 FUN_0040d577(undefined4 param_1)

{
  undefined4 uVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  pAVar2 = AfxGetModuleThreadState();
  uVar1 = *(undefined4 *)(pAVar2 + 0x28);
  *(undefined4 *)(pAVar2 + 0x28) = param_1;
  return uVar1;
}



/* ==== FUN_0040d58b @ 0040d58b ==== 
 * signature: int __cdecl FUN_0040d58b(uint param_1)
 * body: 0040d58b-0040d5c6
 */

int __cdecl FUN_0040d58b(uint param_1)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  code *pcVar3;
  
  pcVar3 = (code *)0xffffffff;
  while( true ) {
    iVar1 = FUN_004030a0(param_1);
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



/* ==== FUN_0040d5c7 @ 0040d5c7 ==== 
 * signature: undefined __cdecl FUN_0040d5c7(undefined * param_1)
 * body: 0040d5c7-0040d5d1
 */

void __cdecl FUN_0040d5c7(undefined *param_1)

{
  FUN_00403910(param_1);
  return;
}



/* ==== FUN_0040d5d2 @ 0040d5d2 ==== 
 * signature: undefined FUN_0040d5d2(void)
 * body: 0040d5d2-0040d5e8
 */

void __thiscall FUN_0040d5d2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(**(int **)(param_1 + 0x34) + 0x5c))(param_2,param_3,param_4);
  return;
}



/* ==== FUN_0040d5e9 @ 0040d5e9 ==== 
 * signature: undefined __thiscall FUN_0040d5e9(void * this, int param_1)
 * body: 0040d5e9-0040d612
 */

void __thiscall FUN_0040d5e9(void *this,int param_1)

{
  if (*(int **)((int)this + 0x34) == (int *)0x0) {
    GetDlgItem(*(HWND *)((int)this + 0x1c),param_1);
    FUN_0040dcdf();
  }
  else {
    (**(code **)(**(int **)((int)this + 0x34) + 0x78))(param_1);
  }
  return;
}



/* ==== FUN_0040d613 @ 0040d613 ==== 
 * signature: undefined __thiscall FUN_0040d613(void * this, int param_1, undefined4 * param_2)
 * body: 0040d613-0040d640
 */

void __thiscall FUN_0040d613(void *this,int param_1,undefined4 *param_2)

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



/* ==== FUN_0040d641 @ 0040d641 ==== 
 * signature: undefined __thiscall FUN_0040d641(void * this, LPMSG param_1)
 * body: 0040d641-0040d673
 */

void __thiscall FUN_0040d641(void *this,LPMSG param_1)

{
  int iVar1;
  
  if ((*(byte *)((int)this + 0x25) & 1) == 0) {
    IsDialogMessageA(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    iVar1 = FUN_00416563();
    (**(code **)(**(int **)(iVar1 + 0x1038) + 0x24))(this,param_1);
  }
  return;
}



/* ==== FUN_0040d674 @ 0040d674 ==== 
 * signature: undefined __fastcall FUN_0040d674(int param_1)
 * body: 0040d674-0040d68d
 */

void __fastcall FUN_0040d674(int param_1)

{
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    GetWindowLongA(*(HWND *)(param_1 + 0x1c),-0x10);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0040d68b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0x78))();
  return;
}



/* ==== FUN_0040d68e @ 0040d68e ==== 
 * signature: undefined __fastcall FUN_0040d68e(int param_1)
 * body: 0040d68e-0040d6a7
 */

void __fastcall FUN_0040d68e(int param_1)

{
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    GetWindowLongA(*(HWND *)(param_1 + 0x1c),-0x14);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0040d6a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0x7c))();
  return;
}



/* ==== FUN_0040d6a8 @ 0040d6a8 ==== 
 * signature: undefined __thiscall FUN_0040d6a8(void * this, uint param_1, uint param_2, uint param_3)
 * body: 0040d6a8-0040d6db
 */

void __thiscall FUN_0040d6a8(void *this,uint param_1,uint param_2,uint param_3)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    FUN_0040da59(*(HWND *)((int)this + 0x1c),param_1,param_2,param_3);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0x84))(param_1,param_2,param_3);
  }
  return;
}



/* ==== FUN_0040d6dc @ 0040d6dc ==== 
 * signature: undefined __thiscall FUN_0040d6dc(void * this, LPCSTR param_1)
 * body: 0040d6dc-0040d702
 */

void __thiscall FUN_0040d6dc(void *this,LPCSTR param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    SetWindowTextA(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0x88))(param_1);
  }
  return;
}



/* ==== FUN_0040d703 @ 0040d703 ==== 
 * signature: undefined __thiscall FUN_0040d703(void * this, LPSTR param_1, int param_2)
 * body: 0040d703-0040d731
 */

void __thiscall FUN_0040d703(void *this,LPSTR param_1,int param_2)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    GetWindowTextA(*(HWND *)((int)this + 0x1c),param_1,param_2);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0x8c))(param_1,param_2);
  }
  return;
}



/* ==== FUN_0040d732 @ 0040d732 ==== 
 * signature: undefined __thiscall FUN_0040d732(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, UINT param_6)
 * body: 0040d732-0040d780
 */

void __thiscall
FUN_0040d732(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,UINT param_6)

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



/* ==== FUN_0040d781 @ 0040d781 ==== 
 * signature: undefined __thiscall FUN_0040d781(void * this, int param_1)
 * body: 0040d781-0040d7a7
 */

void __thiscall FUN_0040d781(void *this,int param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    ShowWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xa8))(param_1);
  }
  return;
}



/* ==== FUN_0040d7a8 @ 0040d7a8 ==== 
 * signature: undefined __fastcall FUN_0040d7a8(int param_1)
 * body: 0040d7a8-0040d7c2
 */

void __fastcall FUN_0040d7a8(int param_1)

{
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    IsWindowEnabled(*(HWND *)(param_1 + 0x1c));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0040d7bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0xac))();
  return;
}



/* ==== FUN_0040d7c3 @ 0040d7c3 ==== 
 * signature: undefined __thiscall FUN_0040d7c3(void * this, BOOL param_1)
 * body: 0040d7c3-0040d7e9
 */

void __thiscall FUN_0040d7c3(void *this,BOOL param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    EnableWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xb0))(param_1);
  }
  return;
}



/* ==== FUN_0040d7ea @ 0040d7ea ==== 
 * signature: undefined __fastcall FUN_0040d7ea(int param_1)
 * body: 0040d7ea-0040d80a
 */

void __fastcall FUN_0040d7ea(int param_1)

{
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    SetFocus(*(HWND *)(param_1 + 0x1c));
    FUN_0040dcdf();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0040d805. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0xb4))();
  return;
}



/* ==== CWnd::AttachControlSite @ 0040d80b ==== 
 * signature: void __thiscall AttachControlSite(CWnd * this, CHandleMap * param_1)
 * body: 0040d80b-0040d83a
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
    iVar2 = FUN_0040b918(param_1,(uint)pHVar1);
    if (iVar2 != 0) {
      FUN_0040d83b(this,iVar2);
    }
  }
  return;
}



/* ==== FUN_0040d83b @ 0040d83b ==== 
 * signature: undefined __thiscall FUN_0040d83b(void * this, int param_1)
 * body: 0040d83b-0040d87f
 */

void __thiscall FUN_0040d83b(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((((this != (void *)0x0) && (*(int *)((int)this + 0x38) == 0)) && (param_1 != 0)) &&
     (*(int *)(param_1 + 0x34) != 0)) {
    iVar2 = FUN_0040b918((void *)(*(int *)(param_1 + 0x34) + 0x20),*(uint *)((int)this + 0x1c));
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



/* ==== thunk_FUN_0040d885 @ 0040d880 ==== 
 * signature: undefined thunk_FUN_0040d885(void)
 * body: 0040d880-0040d884
 * thunk to: FUN_0040d885
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0040d885(void)

{
  _DAT_004259ec = RegisterWindowMessageA("commctrl_DragListMsg");
  return;
}



/* ==== FUN_0040d885 @ 0040d885 ==== 
 * signature: undefined FUN_0040d885(void)
 * body: 0040d885-0040d895
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d885(void)

{
  _DAT_004259ec = RegisterWindowMessageA("commctrl_DragListMsg");
  return;
}



/* ==== FUN_0040d896 @ 0040d896 ==== 
 * signature: undefined FUN_0040d896(void)
 * body: 0040d896-0040d89f
 */

void FUN_0040d896(void)

{
  FUN_0040d8a0();
  FUN_0040d8ad();
  return;
}



/* ==== FUN_0040d8a0 @ 0040d8a0 ==== 
 * signature: undefined __stdcall FUN_0040d8a0(void)
 * body: 0040d8a0-0040d8ac
 */

void FUN_0040d8a0(void)

{
  FUN_0040d9d4(&DAT_004258f0,0);
  return;
}



/* ==== FUN_0040d8ad @ 0040d8ad ==== 
 * signature: undefined __stdcall FUN_0040d8ad(void)
 * body: 0040d8ad-0040d8b8
 */

void FUN_0040d8ad(void)

{
  FUN_00402bf0(0x40d8b9);
  return;
}



/* ==== FUN_0040d8b9 @ 0040d8b9 ==== 
 * signature: undefined FUN_0040d8b9(void)
 * body: 0040d8b9-0040d8d3
 */

void FUN_0040d8b9(void)

{
  if ((DAT_004240e8 & 1) == 0) {
    DAT_004240e8 = DAT_004240e8 | 1;
    CWnd::~CWnd((CWnd *)&DAT_004258f0);
    return;
  }
  return;
}



/* ==== FUN_0040d8d4 @ 0040d8d4 ==== 
 * signature: undefined FUN_0040d8d4(void)
 * body: 0040d8d4-0040d8dd
 */

void FUN_0040d8d4(void)

{
  FUN_0040d8de();
  FUN_0040d8eb();
  return;
}



/* ==== FUN_0040d8de @ 0040d8de ==== 
 * signature: undefined __stdcall FUN_0040d8de(void)
 * body: 0040d8de-0040d8ea
 */

void FUN_0040d8de(void)

{
  FUN_0040d9d4(&DAT_004259b0,1);
  return;
}



/* ==== FUN_0040d8eb @ 0040d8eb ==== 
 * signature: undefined __stdcall FUN_0040d8eb(void)
 * body: 0040d8eb-0040d8f6
 */

void FUN_0040d8eb(void)

{
  FUN_00402bf0(0x40d8f7);
  return;
}



/* ==== FUN_0040d8f7 @ 0040d8f7 ==== 
 * signature: undefined FUN_0040d8f7(void)
 * body: 0040d8f7-0040d911
 */

void FUN_0040d8f7(void)

{
  if ((DAT_004240e8 & 2) == 0) {
    DAT_004240e8 = DAT_004240e8 | 2;
    CWnd::~CWnd((CWnd *)&DAT_004259b0);
    return;
  }
  return;
}



/* ==== FUN_0040d912 @ 0040d912 ==== 
 * signature: undefined FUN_0040d912(void)
 * body: 0040d912-0040d91b
 */

void FUN_0040d912(void)

{
  FUN_0040d91c();
  FUN_0040d929();
  return;
}



/* ==== FUN_0040d91c @ 0040d91c ==== 
 * signature: undefined __stdcall FUN_0040d91c(void)
 * body: 0040d91c-0040d928
 */

void FUN_0040d91c(void)

{
  FUN_0040d9d4(&DAT_00425930,0xffffffff);
  return;
}



/* ==== FUN_0040d929 @ 0040d929 ==== 
 * signature: undefined __stdcall FUN_0040d929(void)
 * body: 0040d929-0040d934
 */

void FUN_0040d929(void)

{
  FUN_00402bf0(0x40d935);
  return;
}



/* ==== FUN_0040d935 @ 0040d935 ==== 
 * signature: undefined FUN_0040d935(void)
 * body: 0040d935-0040d94f
 */

void FUN_0040d935(void)

{
  if ((DAT_004240e8 & 4) == 0) {
    DAT_004240e8 = DAT_004240e8 | 4;
    CWnd::~CWnd((CWnd *)&DAT_00425930);
    return;
  }
  return;
}



/* ==== FUN_0040d950 @ 0040d950 ==== 
 * signature: undefined FUN_0040d950(void)
 * body: 0040d950-0040d959
 */

void FUN_0040d950(void)

{
  FUN_0040d95a();
  FUN_0040d967();
  return;
}



/* ==== FUN_0040d95a @ 0040d95a ==== 
 * signature: undefined __stdcall FUN_0040d95a(void)
 * body: 0040d95a-0040d966
 */

void FUN_0040d95a(void)

{
  FUN_0040d9d4(&DAT_00425970,0xfffffffe);
  return;
}



/* ==== FUN_0040d967 @ 0040d967 ==== 
 * signature: undefined __stdcall FUN_0040d967(void)
 * body: 0040d967-0040d972
 */

void FUN_0040d967(void)

{
  FUN_00402bf0(0x40d973);
  return;
}



/* ==== FUN_0040d973 @ 0040d973 ==== 
 * signature: undefined FUN_0040d973(void)
 * body: 0040d973-0040d98d
 */

void FUN_0040d973(void)

{
  if ((DAT_004240e8 & 8) == 0) {
    DAT_004240e8 = DAT_004240e8 | 8;
    CWnd::~CWnd((CWnd *)&DAT_00425970);
    return;
  }
  return;
}



/* ==== FUN_0040d98e @ 0040d98e ==== 
 * signature: undefined4 * __fastcall FUN_0040d98e(undefined4 * param_1)
 * body: 0040d98e-0040d9b7
 */

undefined4 * __fastcall FUN_0040d98e(undefined4 *param_1)

{
  FUN_0040cff1(param_1);
  *param_1 = &PTR_FUN_0041aab4;
  _memset(param_1 + 7,0,0x20);
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  return param_1;
}



/* ==== CWnd::`scalar_deleting_destructor' @ 0040d9b8 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CWnd * this, uint param_1)
 * body: 0040d9b8-0040d9d3
 * note: Library Function - Single Match  public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CWnd::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __thiscall CWnd::_scalar_deleting_destructor_(CWnd *this,uint param_1)

{
  ~CWnd(this);
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_0040d9d4 @ 0040d9d4 ==== 
 * signature: undefined4 * __thiscall FUN_0040d9d4(void * this, undefined4 param_1)
 * body: 0040d9d4-0040da07
 */

undefined4 * __thiscall FUN_0040d9d4(void *this,undefined4 param_1)

{
  FUN_0040cff1(this);
  *(undefined ***)this = &PTR_FUN_0041aab4;
  _memset((undefined4 *)((int)this + 0x1c),0,0x20);
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  return this;
}



/* ==== FUN_0040da08 @ 0040da08 ==== 
 * signature: undefined4 __stdcall FUN_0040da08(HWND param_1, int param_2, uint param_3, uint param_4, uint param_5)
 * body: 0040da08-0040da58
 */

undefined4 FUN_0040da08(HWND param_1,int param_2,uint param_3,uint param_4,uint param_5)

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



/* ==== FUN_0040da59 @ 0040da59 ==== 
 * signature: undefined __stdcall FUN_0040da59(HWND param_1, uint param_2, uint param_3, uint param_4)
 * body: 0040da59-0040da72
 */

void FUN_0040da59(HWND param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_0040da08(param_1,-0x14,param_2,param_3,param_4);
  return;
}



/* ==== FUN_0040da73 @ 0040da73 ==== 
 * signature: undefined4 __stdcall FUN_0040da73(void)
 * body: 0040da73-0040db19
 */

undefined4 FUN_0040da73(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  FUN_004038a0();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc0;
  iVar2 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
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
    FUN_0040db63((int)piVar1,(LPRECT)(unaff_EBP + -0x24),(undefined4 *)(unaff_EBP + 0xc));
  }
  uVar3 = (**(code **)(*piVar1 + 0xa0))
                    (iVar4,*(undefined4 *)(unaff_EBP + 0x14),*(undefined4 *)(unaff_EBP + 0x18));
  *(undefined4 *)(unaff_EBP + 8) = uVar3;
  if (iVar4 == 0x110) {
    FUN_0040db86(piVar1,(int *)(unaff_EBP + -0x24),*(uint *)(unaff_EBP + 0xc));
    uVar3 = FUN_0040db44();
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



/* ==== Catch@0040db1a @ 0040db1a ==== 
 * signature: undefined * __stdcall Catch@0040db1a(void)
 * body: 0040db1a-0040db40
 */

undefined * Catch_0040db1a(void)

{
  CWinThread *pCVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  pCVar1 = AfxGetThread();
  uVar2 = (**(code **)(*(int *)pCVar1 + 0x74))
                    (*(undefined4 *)(unaff_EBP + 0x10),*(int *)(unaff_EBP + -0x14) + 0x34);
  *(undefined4 *)(unaff_EBP + 8) = uVar2;
  FUN_004106c1(*(int **)(unaff_EBP + 0x10));
  return &DAT_0040db41;
}



/* ==== FUN_0040db44 @ 0040db44 ==== 
 * signature: undefined4 __stdcall FUN_0040db44(void)
 * body: 0040db44-0040db62
 */

undefined4 FUN_0040db44(void)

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



/* ==== FUN_0040db63 @ 0040db63 ==== 
 * signature: undefined __stdcall FUN_0040db63(int param_1, LPRECT param_2, undefined4 * param_3)
 * body: 0040db63-0040db85
 */

void FUN_0040db63(int param_1,LPRECT param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  GetWindowRect(*(HWND *)(param_1 + 0x1c),param_2);
  uVar1 = FUN_0040d674(param_1);
  *param_3 = uVar1;
  return;
}



/* ==== FUN_0040db86 @ 0040db86 ==== 
 * signature: undefined __stdcall FUN_0040db86(int * param_1, int * param_2, uint param_3)
 * body: 0040db86-0040dbfe
 */

void FUN_0040db86(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  CWnd *pCVar2;
  int iVar3;
  tagRECT local_14;
  
  if (((((param_3 & 0x10000000) == 0) &&
       (uVar1 = FUN_0040d674((int)param_1), (uVar1 & 0x50000000) == 0)) &&
      (GetWindowRect((HWND)param_1[7],&local_14), *param_2 == local_14.left)) &&
     (param_2[1] == local_14.top)) {
    GetWindow((HWND)param_1[7],4);
    pCVar2 = FUN_0040dcdf();
    if ((pCVar2 != (CWnd *)0x0) && (iVar3 = FUN_0040d7a8((int)pCVar2), iVar3 != 0)) {
      return;
    }
    iVar3 = (**(code **)(*param_1 + 0xb4))();
    if (iVar3 != 0) {
      FUN_0040ffed(param_1,0);
    }
  }
  return;
}



/* ==== FUN_0040dbff @ 0040dbff ==== 
 * signature: int __stdcall FUN_0040dbff(void)
 * body: 0040dbff-0040dc33
 */

int FUN_0040dbff(void)

{
  int iVar1;
  LONG LVar2;
  DWORD DVar3;
  
  iVar1 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
  LVar2 = GetMessageTime();
  *(LONG *)(iVar1 + 0x44) = LVar2;
  DVar3 = GetMessagePos();
  *(int *)(iVar1 + 0x48) = (int)(short)DVar3;
  *(int *)(iVar1 + 0x4c) = (int)(short)(DVar3 >> 0x10);
  return iVar1 + 0x34;
}



/* ==== FUN_0040dc34 @ 0040dc34 ==== 
 * signature: undefined __fastcall FUN_0040dc34(int * param_1)
 * body: 0040dc34-0040dc5a
 */

void __fastcall FUN_0040dc34(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
  (**(code **)(*param_1 + 0xa8))
            (*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c),
             *(undefined4 *)(iVar1 + 0x40));
  return;
}



/* ==== FUN_0040dc5b @ 0040dc5b ==== 
 * signature: undefined __stdcall FUN_0040dc5b(void)
 * body: 0040dc5b-0040dc6e
 */

void FUN_0040dc5b(void)

{
  int iVar1;
  
  iVar1 = FUN_0040dc6f();
  if (iVar1 != 0) {
    FUN_0041109c(iVar1);
    return;
  }
  return;
}



/* ==== FUN_0040dc6f @ 0040dc6f ==== 
 * signature: undefined4 __stdcall FUN_0040dc6f(void)
 * body: 0040dc6f-0040dcde
 */

undefined4 FUN_0040dc6f(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int unaff_EBP;
  
  FUN_004038a0();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x14) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    uVar2 = FUN_0040d577(FUN_00411b5a);
    iVar3 = FUN_0040d58b(0x44);
    *(int *)(unaff_EBP + 8) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (iVar3 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = FUN_00410f65();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(void **)(pAVar1 + 0x14) = pvVar4;
    FUN_0040d577(uVar2);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(pAVar1 + 0x14);
}



/* ==== FUN_0040dcdf @ 0040dcdf ==== 
 * signature: CWnd * __stdcall FUN_0040dcdf(void)
 * body: 0040dcdf-0040dd06
 */

CWnd * FUN_0040dcdf(void)

{
  CHandleMap *pCVar1;
  CWnd *this;
  
  pCVar1 = (CHandleMap *)FUN_0040dc6f();
  this = (CWnd *)FUN_00410fc1();
  CWnd::AttachControlSite(this,pCVar1);
  return this;
}



/* ==== FUN_0040dd07 @ 0040dd07 ==== 
 * signature: undefined4 __stdcall FUN_0040dd07(uint param_1)
 * body: 0040dd07-0040dd22
 */

undefined4 FUN_0040dd07(uint param_1)

{
  void *this;
  undefined4 uVar1;
  
  this = (void *)FUN_0040dc6f();
  uVar1 = 0;
  if (this != (void *)0x0) {
    uVar1 = FUN_0040b918(this,param_1);
  }
  return uVar1;
}



/* ==== FUN_0040dd23 @ 0040dd23 ==== 
 * signature: bool __thiscall FUN_0040dd23(void * this, uint param_1)
 * body: 0040dd23-0040dd5b
 */

bool __thiscall FUN_0040dd23(void *this,uint param_1)

{
  CHandleMap *this_00;
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    this_00 = (CHandleMap *)FUN_0040dc6f();
    *(uint *)((int)this + 0x1c) = param_1;
    puVar1 = FUN_0040b94b(this_00,param_1);
    *puVar1 = this;
    CWnd::AttachControlSite(this,this_00);
  }
  return param_1 != 0;
}



/* ==== FUN_0040dd5c @ 0040dd5c ==== 
 * signature: int __fastcall FUN_0040dd5c(int param_1)
 * body: 0040dd5c-0040dd89
 */

int __fastcall FUN_0040dd5c(int param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    this = (void *)FUN_0040dc6f();
    if (this != (void *)0x0) {
      FUN_0040b99b(this,*(uint *)(param_1 + 0x1c));
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  return iVar1;
}



/* ==== FUN_0040dd8a @ 0040dd8a ==== 
 * signature: undefined4 __stdcall FUN_0040dd8a(uint param_1, int param_2)
 * body: 0040dd8a-0040ddb8
 */

undefined4 FUN_0040dd8a(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x360) {
    uVar1 = 1;
  }
  else {
    FUN_0040dd07(param_1);
    uVar1 = FUN_0040da73();
  }
  return uVar1;
}



/* ==== FUN_0040ddb9 @ 0040ddb9 ==== 
 * signature: undefined * __stdcall FUN_0040ddb9(void)
 * body: 0040ddb9-0040ddbe
 */

undefined * FUN_0040ddb9(void)

{
  return FUN_0040dd8a;
}



/* ==== FUN_0040ddbf @ 0040ddbf ==== 
 * signature: undefined4 __stdcall FUN_0040ddbf(void)
 * body: 0040ddbf-0040decf
 */

undefined4 FUN_0040ddbf(void)

{
  HWND hWnd;
  HANDLE pvVar1;
  CWnd *pCVar2;
  LRESULT LVar3;
  int iVar4;
  CWnd *pCVar5;
  int unaff_EBP;
  bool bVar6;
  
  FUN_004038a0();
  hWnd = *(HWND *)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc4;
  pvVar1 = GetPropA(hWnd,"AfxOldWndProc");
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(HANDLE *)(unaff_EBP + -0x18) = pvVar1;
  iVar4 = *(int *)(unaff_EBP + 0xc);
  bVar6 = true;
  if (iVar4 == 6) {
    pCVar2 = FUN_0040dcdf();
    pCVar5 = FUN_0040dcdf();
    FUN_0040df0c((int)pCVar5,*(WPARAM *)(unaff_EBP + 0x10),(int)pCVar2);
  }
  else if (iVar4 == 0x20) {
    pCVar2 = FUN_0040dcdf();
    iVar4 = FUN_0040df6d((int)pCVar2,(int)*(short *)(unaff_EBP + 0x14),
                         *(uint *)(unaff_EBP + 0x14) >> 0x10);
    bVar6 = iVar4 == 0;
  }
  else if (iVar4 == 0x82) {
    SetWindowLongA(hWnd,-4,*(LONG *)(unaff_EBP + -0x18));
    RemovePropA(hWnd,"AfxOldWndProc");
  }
  else if (iVar4 == 0x110) {
    pCVar2 = FUN_0040dcdf();
    FUN_0040db63((int)pCVar2,(LPRECT)(unaff_EBP + -0x30),(undefined4 *)(unaff_EBP + -0x1c));
    bVar6 = false;
    LVar3 = CallWindowProcA(*(WNDPROC *)(unaff_EBP + -0x18),hWnd,0x110,*(WPARAM *)(unaff_EBP + 0x10)
                            ,*(LPARAM *)(unaff_EBP + 0x14));
    *(LRESULT *)(unaff_EBP + -0x14) = LVar3;
    FUN_0040db86((int *)pCVar2,(int *)(unaff_EBP + -0x30),*(uint *)(unaff_EBP + -0x1c));
  }
  if (bVar6) {
    LVar3 = CallWindowProcA(*(WNDPROC *)(unaff_EBP + -0x18),hWnd,*(UINT *)(unaff_EBP + 0xc),
                            *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
    *(LRESULT *)(unaff_EBP + -0x14) = LVar3;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}



/* ==== Catch@0040ded0 @ 0040ded0 ==== 
 * signature: undefined4 __stdcall Catch@0040ded0(void)
 * body: 0040ded0-0040df0b
 */

undefined4 Catch_0040ded0(void)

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
  FUN_004106c1(*(int **)(unaff_EBP + -0x20));
  return 0x40debc;
}



/* ==== FUN_0040df0c @ 0040df0c ==== 
 * signature: undefined __stdcall FUN_0040df0c(int param_1, WPARAM param_2, int param_3)
 * body: 0040df0c-0040df6c
 */

void FUN_0040df0c(int param_1,WPARAM param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0040d674(param_1);
  if ((uVar1 & 0x40000000) == 0) {
    iVar2 = FUN_0040f31f(param_1);
    iVar3 = FUN_0040f31f(param_3);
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



/* ==== FUN_0040df6d @ 0040df6d ==== 
 * signature: undefined4 __stdcall FUN_0040df6d(int param_1, int param_2, int param_3)
 * body: 0040df6d-0040dfe4
 */

undefined4 FUN_0040df6d(int param_1,int param_2,int param_3)

{
  int iVar1;
  CWnd *pCVar2;
  CWnd *pCVar3;
  
  if (((param_2 == -2) && (((param_3 == 0x201 || (param_3 == 0x207)) || (param_3 == 0x204)))) &&
     (iVar1 = FUN_0040f31f(param_1), iVar1 != 0)) {
    GetLastActivePopup(*(HWND *)(iVar1 + 0x1c));
    pCVar2 = FUN_0040dcdf();
    if (pCVar2 != (CWnd *)0x0) {
      GetForegroundWindow();
      pCVar3 = FUN_0040dcdf();
      if ((pCVar2 != pCVar3) && (iVar1 = FUN_0040d7a8((int)pCVar2), iVar1 != 0)) {
        SetForegroundWindow(*(HWND *)(pCVar2 + 0x1c));
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_0040dfe5 @ 0040dfe5 ==== 
 * signature: undefined4 __stdcall FUN_0040dfe5(undefined4 param_1, int param_2, HDC param_3, HWND param_4)
 * body: 0040dfe5-0040e060
 */

undefined4 FUN_0040dfe5(undefined4 param_1,int param_2,HDC param_3,HWND param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00416126();
  if (((*(HANDLE *)(iVar1 + 4) != (HANDLE)0x0) &&
      ((((param_2 == 0x135 || (param_2 == 0x136)) || (param_2 == 0x138)) ||
       ((param_2 == 0x137 || (param_2 == 0x134)))))) &&
     (iVar2 = FUN_0040feb7(param_3,param_4,param_2 + -0x132,*(HANDLE *)(iVar1 + 4),
                           *(COLORREF *)(iVar1 + 8)), iVar2 != 0)) {
    return *(undefined4 *)(iVar1 + 4);
  }
  uVar3 = FUN_0040ddbf();
  return uVar3;
}



/* ==== FUN_0040e061 @ 0040e061 ==== 
 * signature: LRESULT __stdcall FUN_0040e061(int param_1, HWND param_2, int * param_3)
 * body: 0040e061-0040e243
 */

LRESULT FUN_0040e061(int param_1,HWND param_2,int *param_3)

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
  
  local_8 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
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
  if (((DVar3 & 0x10000) != 0) || (iVar4 = FUN_004039e0(pbVar2,&DAT_0041ab74), iVar4 == 0))
  goto LAB_0040e212;
  if (this == (int *)0x0) {
    if ((((*(byte *)(iVar5 + 0x23) & 0x40) == 0) &&
        (iVar5 = FUN_00416563(), *(char *)(iVar5 + 0x14) == '\0')) &&
       (hData = (HANDLE)GetWindowLongA(param_2,-4), hData != (HANDLE)0x0)) {
      SetPropA(param_2,"AfxOldWndProc",hData);
      pvVar9 = GetPropA(param_2,"AfxOldWndProc");
      if (pvVar9 == hData) {
        dwNewLong = FUN_0040dfe5;
        if (*(int *)(local_8 + 0x28) == 0) {
          dwNewLong = FUN_0040ddbf;
        }
        SetWindowLongA(param_2,-4,(LONG)dwNewLong);
      }
    }
    goto LAB_0040e212;
  }
  FUN_0040dd23(this,(uint)param_2);
  (**(code **)(*this + 0x58))();
  pLVar6 = (LONG *)(**(code **)(*this + 0x88))();
  if (((DAT_00425efc == 0) &&
      (iVar4 = FUN_00416563(), iVar5 = DAT_00425f0c, *(char *)(iVar4 + 0x14) == '\0')) &&
     ((DAT_00425f0c != 0 &&
      ((*(int *)(DAT_00425f0c + 0x20) != 0 && (local_c = FUN_0040da73(), local_c != 0)))))) {
    puVar7 = FUN_0040ddb9();
    puVar8 = (undefined *)GetWindowLongA(param_2,-4);
    (**(code **)(iVar5 + 0x20))(param_2,local_c);
    if (puVar8 != puVar7) {
      puVar8 = (undefined *)SetWindowLongA(param_2,-4,(LONG)puVar7);
LAB_0040e1bb:
      *pLVar6 = (LONG)puVar8;
    }
  }
  else {
    puVar7 = FUN_0040ddb9();
    puVar8 = (undefined *)SetWindowLongA(param_2,-4,(LONG)puVar7);
    if (puVar8 != puVar7) goto LAB_0040e1bb;
  }
  *(undefined4 *)(local_8 + 0x14) = 0;
LAB_0040e212:
  iVar5 = local_8;
  LVar1 = CallNextHookEx(*(HHOOK *)(local_8 + 0x2c),3,(WPARAM)param_2,(LPARAM)param_3);
  iVar4 = FUN_00416563();
  if (*(char *)(iVar4 + 0x14) != '\0') {
    UnhookWindowsHookEx(*(HHOOK *)(iVar5 + 0x2c));
    *(undefined4 *)(iVar5 + 0x2c) = 0;
  }
  return LVar1;
}



/* ==== FUN_0040e244 @ 0040e244 ==== 
 * signature: undefined __stdcall FUN_0040e244(int param_1)
 * body: 0040e244-0040e28f
 */

void FUN_0040e244(int param_1)

{
  int iVar1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  iVar1 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
  if (*(int *)(iVar1 + 0x14) != param_1) {
    if (*(int *)(iVar1 + 0x2c) == 0) {
      dwThreadId = GetCurrentThreadId();
      pHVar2 = SetWindowsHookExA(5,FUN_0040e061,(HINSTANCE)0x0,dwThreadId);
      *(HHOOK *)(iVar1 + 0x2c) = pHVar2;
      if (pHVar2 == (HHOOK)0x0) {
        FUN_0040b421();
      }
    }
    *(int *)(iVar1 + 0x14) = param_1;
  }
  return;
}



/* ==== FUN_0040e290 @ 0040e290 ==== 
 * signature: undefined4 __stdcall FUN_0040e290(void)
 * body: 0040e290-0040e2d1
 */

undefined4 FUN_0040e290(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
  iVar2 = FUN_00416563();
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



/* ==== FUN_0040e2d2 @ 0040e2d2 ==== 
 * signature: bool __thiscall FUN_0040e2d2(void * this, DWORD param_1, LPCSTR param_2, LPCSTR param_3, DWORD param_4, int param_5, int param_6, int param_7, int param_8, HWND param_9, HMENU param_10, LPVOID param_11)
 * body: 0040e2d2-0040e397
 */

bool __thiscall
FUN_0040e2d2(void *this,DWORD param_1,LPCSTR param_2,LPCSTR param_3,DWORD param_4,int param_5,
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
  iVar1 = FUN_00416563();
  local_30 = *(HINSTANCE *)(iVar1 + 8);
  local_34 = param_11;
  iVar1 = (**(code **)(*(int *)this + 100))(&local_34);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0xac))();
    bVar3 = false;
  }
  else {
    FUN_0040e244((int)this);
    pHVar2 = CreateWindowExA(local_8,local_c,local_10,local_14,local_18,local_1c,local_20,local_24,
                             local_28,local_2c,local_30,local_34);
    iVar1 = FUN_0040e290();
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 0xac))();
    }
    bVar3 = pHVar2 != (HWND)0x0;
  }
  return bVar3;
}



/* ==== FUN_0040e398 @ 0040e398 ==== 
 * signature: undefined4 __stdcall FUN_0040e398(int param_1)
 * body: 0040e398-0040e3c9
 */

undefined4 FUN_0040e398(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_00416563();
    if ((*(byte *)(iVar1 + 0x18) & 1) == 0) {
      iVar1 = FUN_004103fb(1);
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



/* ==== FUN_0040e3ca @ 0040e3ca ==== 
 * signature: undefined __thiscall FUN_0040e3ca(void * this, LPCSTR param_1, LPCSTR param_2, uint param_3, int * param_4, int param_5, HMENU param_6, LPVOID param_7)
 * body: 0040e3ca-0040e415
 */

void __thiscall
FUN_0040e3ca(void *this,LPCSTR param_1,LPCSTR param_2,uint param_3,int *param_4,int param_5,
            HMENU param_6,LPVOID param_7)

{
  HWND pHVar1;
  
  if (param_5 == 0) {
    pHVar1 = (HWND)0x0;
  }
  else {
    pHVar1 = *(HWND *)(param_5 + 0x1c);
  }
  FUN_0040e2d2(this,0,param_1,param_2,param_3 | 0x40000000,*param_4,param_4[1],param_4[2] - *param_4
               ,param_4[3] - param_4[1],pHVar1,param_6,param_7);
  return;
}



/* ==== CWnd::~CWnd @ 0040e416 ==== 
 * signature: void __thiscall ~CWnd(CWnd * this)
 * body: 0040e416-0040e491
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
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041aab4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((extraout_ECX[7] != 0) && (extraout_ECX != (undefined4 *)&DAT_004258f0)) &&
      (extraout_ECX != (undefined4 *)&DAT_004259b0)) &&
     ((extraout_ECX != (undefined4 *)&DAT_00425930 && (extraout_ECX != (undefined4 *)&DAT_00425970))
     )) {
    FUN_0040e5d9((int)extraout_ECX);
  }
  if ((int *)extraout_ECX[0xd] != (int *)0x0) {
    (**(code **)(*(int *)extraout_ECX[0xd] + 4))(1);
  }
  iVar1 = extraout_ECX[0xe];
  if ((iVar1 != 0) && (*(undefined4 **)(iVar1 + 0x24) == extraout_ECX)) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040d02d();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_0040e492 @ 0040e492 ==== 
 * signature: undefined __fastcall FUN_0040e492(int * param_1)
 * body: 0040e492-0040e4af
 */

void __fastcall FUN_0040e492(int *param_1)

{
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))(1);
  }
  param_1[0xd] = 0;
  FUN_0040dc34(param_1);
  return;
}



/* ==== FUN_0040e4b0 @ 0040e4b0 ==== 
 * signature: undefined __fastcall FUN_0040e4b0(int * param_1)
 * body: 0040e4b0-0040e5c6
 */

void __fastcall FUN_0040e4b0(int *param_1)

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
  if (pCVar2 == (CWinThread *)0x0) goto LAB_0040e4fb;
  if (*(int **)(pCVar2 + 0x1c) == param_1) {
    iVar3 = FUN_00416563();
    if (*(char *)(iVar3 + 0x14) == '\0') {
      iVar3 = FUN_00416563();
      if (pCVar2 == *(CWinThread **)(iVar3 + 4)) {
        bVar1 = FUN_004133cb();
        if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_0040e4f0;
      }
      AfxPostQuitMessage(0);
    }
LAB_0040e4f0:
    *(undefined4 *)(pCVar2 + 0x1c) = 0;
  }
  if (*(int **)(pCVar2 + 0x20) == param_1) {
    *(undefined4 *)(pCVar2 + 0x20) = 0;
  }
LAB_0040e4fb:
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 0x58))();
    param_1[0xc] = 0;
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))(1);
  }
  param_1[0xd] = 0;
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    iVar3 = FUN_0041627c();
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
  FUN_0040dc34(param_1);
  LVar6 = GetWindowLongA((HWND)param_1[7],-4);
  if (LVar6 == LVar5) {
    piVar7 = (int *)(**(code **)(*param_1 + 0x88))();
    if (*piVar7 != 0) {
      SetWindowLongA((HWND)param_1[7],-4,*piVar7);
    }
  }
  FUN_0040dd5c((int)param_1);
  (**(code **)(*param_1 + 0xac))();
  return;
}



/* ==== FUN_0040e5c7 @ 0040e5c7 ==== 
 * signature: undefined FUN_0040e5c7(void)
 * body: 0040e5c7-0040e5c7
 */

void FUN_0040e5c7(void)

{
  return;
}



/* ==== FUN_0040e5c8 @ 0040e5c8 ==== 
 * signature: undefined FUN_0040e5c8(void)
 * body: 0040e5c8-0040e5d8
 */

void __fastcall FUN_0040e5c8(int *param_1)

{
  if (param_1[7] != 0) {
                    /* WARNING: Could not recover jumptable at 0x0040e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x60))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0040e5d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xac))();
  return;
}



/* ==== FUN_0040e5d9 @ 0040e5d9 ==== 
 * signature: BOOL __fastcall FUN_0040e5d9(int param_1)
 * body: 0040e5d9-0040e625
 */

BOOL __fastcall FUN_0040e5d9(int param_1)

{
  void *this;
  int iVar1;
  BOOL BVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0;
  }
  this = (void *)FUN_0040dc6f();
  iVar1 = FUN_0040b918(this,*(uint *)(param_1 + 0x1c));
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    BVar2 = DestroyWindow(*(HWND *)(param_1 + 0x1c));
  }
  else {
    BVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x58))();
  }
  if (iVar1 == 0) {
    FUN_0040dd5c(param_1);
  }
  return BVar2;
}



/* ==== FUN_0040e626 @ 0040e626 ==== 
 * signature: undefined __thiscall FUN_0040e626(void * this, UINT param_1, WPARAM param_2, LPARAM param_3)
 * body: 0040e626-0040e66c
 */

void __thiscall FUN_0040e626(void *this,UINT param_1,WPARAM param_2,LPARAM param_3)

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



/* ==== FUN_0040e66d @ 0040e66d ==== 
 * signature: undefined FUN_0040e66d(void)
 * body: 0040e66d-0040e670
 */

int __fastcall FUN_0040e66d(int param_1)

{
  return param_1 + 0x28;
}



/* ==== FUN_0040e671 @ 0040e671 ==== 
 * signature: undefined4 __thiscall FUN_0040e671(void * this, undefined4 param_1)
 * body: 0040e671-0040e68f
 */

undefined4 __thiscall FUN_0040e671(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416563();
  if (*(code **)(iVar1 + 0x1034) != (code *)0x0) {
    (**(code **)(iVar1 + 0x1034))(param_1,this);
  }
  return 0;
}



/* ==== FUN_0040e690 @ 0040e690 ==== 
 * signature: undefined __stdcall FUN_0040e690(int param_1)
 * body: 0040e690-0040e6ec
 */

void FUN_0040e690(int param_1)

{
  int iVar1;
  int *piVar2;
  SHORT SVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_0041627c();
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



/* ==== FUN_0040e6ed @ 0040e6ed ==== 
 * signature: uint __thiscall FUN_0040e6ed(void * this, LONG param_1, LONG param_2, uint * param_3)
 * body: 0040e6ed-0040e75d
 */

uint __thiscall FUN_0040e6ed(void *this,LONG param_1,LONG param_2,uint *param_3)

{
  HWND hWnd;
  uint uVar1;
  uint uVar2;
  
  hWnd = FUN_004119c7(*(HWND *)((int)this + 0x1c),param_1,param_2);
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



/* ==== FUN_0040e75e @ 0040e75e ==== 
 * signature: undefined __thiscall FUN_0040e75e(void * this, undefined4 param_1, int * param_2)
 * body: 0040e75e-0040e79a
 */

void __thiscall FUN_0040e75e(void *this,undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*param_2 == 1) {
    piVar1 = (int *)FUN_00411197(param_2[5]);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(param_2);
      return;
    }
  }
  else {
    iVar2 = FUN_0040f970();
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_0040dc34(this);
  return;
}



/* ==== FUN_0040e79b @ 0040e79b ==== 
 * signature: undefined4 __thiscall FUN_0040e79b(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040e79b-0040e7c4
 */

undefined4 __thiscall FUN_0040e79b(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040f970();
  if (iVar1 == 0) {
    param_2 = FUN_0040dc34(this);
  }
  return param_2;
}



/* ==== FUN_0040e7c5 @ 0040e7c5 ==== 
 * signature: undefined FUN_0040e7c5(void)
 * body: 0040e7c5-0040e7e4
 */

void __fastcall FUN_0040e7c5(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040f970();
  if (iVar1 == 0) {
    FUN_0040dc34(param_1);
  }
  return;
}



/* ==== FUN_0040e7e5 @ 0040e7e5 ==== 
 * signature: void * __thiscall FUN_0040e7e5(void * this, undefined4 param_1, void * param_2)
 * body: 0040e7e5-0040e80f
 */

void * __thiscall FUN_0040e7e5(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  
  if ((param_2 == (void *)0x0) || (iVar1 = FUN_0040f943(param_2,&param_2), iVar1 == 0)) {
    param_2 = (void *)FUN_0040dc34(this);
  }
  return param_2;
}



/* ==== FUN_0040e810 @ 0040e810 ==== 
 * signature: undefined __thiscall FUN_0040e810(void * this, undefined4 param_1, int * param_2)
 * body: 0040e810-0040e888
 */

void __thiscall FUN_0040e810(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  CWnd *this_00;
  
  if (*param_2 == 1) {
    iVar1 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
    if (*(HWND *)(iVar1 + 0x50) != *(HWND *)((int)this + 0x1c)) {
      GetMenu(*(HWND *)((int)this + 0x1c));
    }
    iVar1 = FUN_00411181();
    piVar2 = (int *)FUN_0040e889(iVar1,param_2[2]);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x18))(param_2);
    }
  }
  else {
    this_00 = FUN_0040f42f(*(HWND *)((int)this + 0x1c),param_2[1],1);
    if ((this_00 != (CWnd *)0x0) && (iVar1 = FUN_0040f943(this_00,0), iVar1 != 0)) {
      return;
    }
  }
  FUN_0040dc34(this);
  return;
}



/* ==== FUN_0040e889 @ 0040e889 ==== 
 * signature: int __cdecl FUN_0040e889(int param_1, UINT param_2)
 * body: 0040e889-0040e8eb
 */

int __cdecl FUN_0040e889(int param_1,UINT param_2)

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
      iVar2 = FUN_00411181();
      if (iVar2 == 0) {
        UVar3 = GetMenuItemID(*(HMENU *)(param_1 + 4),nPos);
        if (UVar3 == param_2) {
          iVar1 = FUN_00411197(*(uint *)(param_1 + 4));
          return iVar1;
        }
      }
      else {
        iVar2 = FUN_0040e889(iVar2,param_2);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      nPos = nPos + 1;
    } while (nPos < iVar1);
  }
  return 0;
}



/* ==== FUN_0040e8ec @ 0040e8ec ==== 
 * signature: undefined4 __stdcall FUN_0040e8ec(void)
 * body: 0040e8ec-0040e97e
 */

undefined4 FUN_0040e8ec(void)

{
  WNDCLASSA *lpWndClass;
  ATOM AVar1;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  
  FUN_004038a0();
  lpWndClass = *(WNDCLASSA **)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc4;
  BVar2 = GetClassInfoA(lpWndClass->hInstance,lpWndClass->lpszClassName,
                        (LPWNDCLASSA)(unaff_EBP + -0x38));
  if (BVar2 == 0) {
    AVar1 = RegisterClassA(lpWndClass);
    if (AVar1 == 0) {
      uVar3 = 0;
      goto LAB_0040e96e;
    }
    iVar4 = FUN_00416563();
    if (*(char *)(iVar4 + 0x14) != '\0') {
      FUN_004167d5(1);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar4 = FUN_00416563();
      lstrcatA((LPSTR)(iVar4 + 0x34),lpWndClass->lpszClassName);
      *(undefined1 *)(unaff_EBP + 0xb) = 0;
      *(undefined1 *)(unaff_EBP + 10) = 10;
      lstrcatA((LPSTR)(iVar4 + 0x34),(LPCSTR)(unaff_EBP + 10));
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_00416845(1);
    }
  }
  uVar3 = 1;
LAB_0040e96e:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== Catch@0040e97f @ 0040e97f ==== 
 * signature: undefined4 __stdcall Catch@0040e97f(void)
 * body: 0040e97f-0040e994
 */

undefined4 Catch_0040e97f(void)

{
  FUN_00416845(1);
  FUN_00403fc0(0,0);
  return 0x40e960;
}



/* ==== FUN_0040e995 @ 0040e995 ==== 
 * signature: LPSTR __stdcall FUN_0040e995(UINT param_1, HCURSOR param_2, HBRUSH param_3, HICON param_4)
 * body: 0040e995-0040ea48
 */

LPSTR FUN_0040e995(UINT param_1,HCURSOR param_2,HBRUSH param_3,HICON param_4)

{
  HINSTANCE hInstance;
  int iVar1;
  BOOL BVar2;
  LPSTR lpClassName;
  tagWNDCLASSA local_2c;
  
  iVar1 = FUN_0041627c();
  lpClassName = (LPSTR)(iVar1 + 0x58);
  iVar1 = FUN_00416563();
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
    iVar1 = FUN_0040e8ec();
    if (iVar1 == 0) {
      FUN_00411937();
    }
  }
  return lpClassName;
}



/* ==== FUN_0040ea49 @ 0040ea49 ==== 
 * signature: undefined __thiscall FUN_0040ea49(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040ea49-0040ea84
 */

void __thiscall FUN_0040ea49(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = param_1;
  local_10 = param_2;
  iVar1 = FUN_0040dbff();
  local_8 = *(int *)(iVar1 + 4) + -0x132;
  (**(code **)(*(int *)this + 0xa0))(0x19,0,&local_10);
  return;
}



/* ==== FUN_0040ea85 @ 0040ea85 ==== 
 * signature: undefined __stdcall FUN_0040ea85(void)
 * body: 0040ea85-0040eb66
 */

void FUN_0040ea85(void)

{
  int iVar1;
  HWND hWnd;
  BOOL BVar2;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  iVar1 = FUN_00416563();
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(iVar1 + 4);
  FUN_00416563();
  FUN_0040d2c0();
  iVar1 = *extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = (**(code **)(iVar1 + 0xb8))();
  if (iVar1 != 0) {
    (**(code **)(*extraout_ECX + 0xf8))();
  }
  SendMessageA((HWND)extraout_ECX[7],0x1f,0,0);
  FUN_0040f4a8((HWND)extraout_ECX[7],0x1f,0,0,1,1);
  iVar1 = FUN_0040f31f((int)extraout_ECX);
  SendMessageA(*(HWND *)(iVar1 + 0x1c),0x1f,0,0);
  FUN_0040f4a8(*(HWND *)(iVar1 + 0x1c),0x1f,0,0,1,1);
  hWnd = GetCapture();
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x1f,0,0);
  }
  BVar2 = WinHelpA(*(HWND *)(iVar1 + 0x1c),*(LPCSTR *)(*(int *)(unaff_EBP + -0x10) + 0x8c),
                   *(UINT *)(unaff_EBP + 0xc),*(ULONG_PTR *)(unaff_EBP + 8));
  if (BVar2 == 0) {
    FUN_00412da4();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00416563();
  FUN_0040d2d5();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_0040eb67 @ 0040eb67 ==== 
 * signature: undefined FUN_0040eb67(void)
 * body: 0040eb67-0040eb6c
 */

undefined ** FUN_0040eb67(void)

{
  return &PTR_DAT_0041a7d0;
}



/* ==== AfxFindMessageEntry @ 0040eb6d ==== 
 * signature: AFX_MSGMAP_ENTRY * __stdcall AfxFindMessageEntry(AFX_MSGMAP_ENTRY * param_1, uint param_2, uint param_3, uint param_4)
 * body: 0040eb6d-0040ebac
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



/* ==== FUN_0040ebad @ 0040ebad ==== 
 * signature: undefined4 __thiscall FUN_0040ebad(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040ebad-0040ebf0
 */

undefined4 __thiscall
FUN_0040ebad(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



/* ==== FUN_0040ebf1 @ 0040ebf1 ==== 
 * signature: undefined4 __stdcall FUN_0040ebf1(void)
 * body: 0040ebf1-0040f09e
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 FUN_0040ebf1(void)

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
  
  FUN_004038a0();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  uVar5 = *(uint *)(unaff_EBP + 8);
  if (uVar5 == 0x111) {
    iVar3 = (**(code **)(*extraout_ECX + 0x80))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    if (iVar3 != 0) {
LAB_0040f045:
      *(undefined4 *)(unaff_EBP + -0x10) = 1;
      goto switchD_0040edbe_caseD_26;
    }
LAB_0040ed73:
    uVar13 = 0;
    goto LAB_0040ed75;
  }
  if (uVar5 == 0x4e) {
    if (**(int **)(unaff_EBP + 0x10) != 0) {
      iVar3 = (**(code **)(*extraout_ECX + 0x84))
                        (*(undefined4 *)(unaff_EBP + 0xc),*(int **)(unaff_EBP + 0x10),
                         unaff_EBP + -0x10);
LAB_0040f069:
      if (iVar3 != 0) goto switchD_0040edbe_caseD_26;
    }
    goto LAB_0040ed73;
  }
  pCVar9 = *(CWnd **)(unaff_EBP + 0x10);
  if (uVar5 == 6) {
    pCVar4 = FUN_0040dcdf();
    FUN_0040df0c((int)extraout_ECX,*(WPARAM *)(unaff_EBP + 0xc),(int)pCVar4);
  }
  sVar12 = (short)pCVar9;
  if ((uVar5 == 0x20) &&
     (iVar3 = FUN_0040df6d((int)extraout_ECX,(int)sVar12,(uint)pCVar9 >> 0x10), iVar3 != 0))
  goto LAB_0040f045;
  uVar13 = (**(code **)(*extraout_ECX + 0x30))();
  *(undefined4 *)(unaff_EBP + -0x14) = uVar13;
  FUN_004167d5(7);
  uVar10 = *(uint *)(unaff_EBP + 8);
  uVar5 = uVar5 & 0x1ff ^ *(uint *)(unaff_EBP + -0x14) & 0x1ff;
  iVar3 = uVar5 * 0xc;
  iVar6 = *(int *)(unaff_EBP + -0x14);
  if ((uVar10 != *(uint *)(&DAT_004240f0 + uVar5 * 0xc)) ||
     (iVar6 != *(int *)(&DAT_004240f8 + iVar3))) {
    *(uint *)(&DAT_004240f0 + iVar3) = uVar10;
    *(int *)(&DAT_004240f8 + iVar3) = iVar6;
    if (iVar6 != 0) {
      while( true ) {
        if (uVar10 < 0xc000) {
          pAVar7 = AfxFindMessageEntry(*(AFX_MSGMAP_ENTRY **)(iVar6 + 4),uVar10,0,0);
          *(AFX_MSGMAP_ENTRY **)(unaff_EBP + 0x10) = pAVar7;
          if (pAVar7 != (AFX_MSGMAP_ENTRY *)0x0) {
            *(AFX_MSGMAP_ENTRY **)(&DAT_004240f4 + iVar3) = pAVar7;
            FUN_00416845(7);
            iVar3 = *(int *)(unaff_EBP + 0x10);
            goto LAB_0040ed93;
          }
        }
        else {
          pAVar7 = AfxFindMessageEntry(*(AFX_MSGMAP_ENTRY **)(iVar6 + 4),0xc000,0,0);
          *(AFX_MSGMAP_ENTRY **)(unaff_EBP + 0x10) = pAVar7;
          if (pAVar7 != (AFX_MSGMAP_ENTRY *)0x0) {
            while( true ) {
              if (**(int **)(pAVar7 + 0x10) == *(int *)(unaff_EBP + 8)) {
                *(AFX_MSGMAP_ENTRY **)(&DAT_004240f4 + iVar3) = pAVar7;
                FUN_00416845(7);
                iVar3 = *(int *)(unaff_EBP + 0x10);
                goto LAB_0040f07f;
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
    *(undefined4 *)(&DAT_004240f4 + iVar3) = 0;
    FUN_00416845(7);
    goto LAB_0040ed73;
  }
  iVar3 = *(int *)(&DAT_004240f4 + iVar3);
  *(int *)(unaff_EBP + 0x10) = iVar3;
  FUN_00416845(7);
  if (iVar3 == 0) goto LAB_0040ed73;
  if (0xbfff < *(uint *)(unaff_EBP + 8)) {
LAB_0040f07f:
    uVar13 = (**(code **)(iVar3 + 0x14))(*(undefined4 *)(unaff_EBP + 0xc),pCVar9);
    goto LAB_0040f088;
  }
LAB_0040ed93:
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
    pCVar9 = (CWnd *)FUN_00411323();
    goto LAB_0040eec9;
  case 2:
    pCVar9 = *(CWnd **)(unaff_EBP + 0xc);
    goto LAB_0040eec9;
  case 3:
  case 8:
    uVar5 = (uint)pCVar9 >> 0x10;
    pCVar9 = (CWnd *)(int)sVar12;
    pCVar4 = FUN_0040dcdf();
    goto LAB_0040eee4;
  case 4:
    FUN_0041126f((undefined4 *)(unaff_EBP + -0x24));
    uVar5 = *(uint *)(pCVar9 + 4);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(uint *)(unaff_EBP + -0x20) = uVar5;
    FUN_0040d98e((undefined4 *)(unaff_EBP + -0x60));
    uVar5 = *(uint *)pCVar9;
    uVar10 = *(uint *)(pCVar9 + 8);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(uint *)(unaff_EBP + -0x44) = uVar5;
    iVar3 = FUN_0040dd07(uVar5);
    if (iVar3 == 0) {
      if ((extraout_ECX[0xd] != 0) &&
         (iVar3 = FUN_0040b918((void *)(extraout_ECX[0xd] + 0x20),*(uint *)(unaff_EBP + -0x44)),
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
    goto LAB_0040ee8b;
  case 5:
    FUN_0041126f((undefined4 *)(unaff_EBP + -0x24));
    uVar5 = *(uint *)(pCVar9 + 8);
    *(uint *)(unaff_EBP + -0x20) = *(uint *)(pCVar9 + 4);
    *(undefined4 *)(unaff_EBP + -4) = 2;
    uVar13 = (*pcVar1)(unaff_EBP + -0x24,uVar5);
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x10) = uVar13;
LAB_0040ee8b:
    FUN_004113a1();
    goto switchD_0040edbe_caseD_26;
  case 6:
    uVar5 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pCVar9 = FUN_0040dcdf();
    goto LAB_0040eedf;
  case 7:
    pCVar9 = (CWnd *)(*(uint *)(unaff_EBP + 0xc) >> 0x10);
    pCVar4 = (CWnd *)(uint)*(ushort *)(unaff_EBP + 0xc);
    goto LAB_0040effa;
  case 9:
  case 0x2a:
LAB_0040eec9:
    uVar13 = (*pcVar1)(pCVar9);
    goto LAB_0040f088;
  case 10:
  case 0x21:
    pCVar4 = *(CWnd **)(unaff_EBP + 0xc);
    goto LAB_0040effa;
  case 0xb:
    uVar5 = FUN_00411181();
    pCVar9 = (CWnd *)(*(uint *)(unaff_EBP + 0xc) >> 0x10);
LAB_0040eedf:
    pCVar4 = (CWnd *)(uint)*(ushort *)(unaff_EBP + 0xc);
LAB_0040eee4:
    uVar13 = (*pcVar1)(pCVar4,pCVar9,uVar5);
    goto LAB_0040f088;
  case 0xc:
    (*pcVar1)();
    goto switchD_0040edbe_caseD_26;
  case 0xd:
    pCVar9 = *(CWnd **)(unaff_EBP + 0xc);
    break;
  case 0xe:
  case 0x12:
  case 0x25:
  case 0x2f:
    goto LAB_0040f00a;
  case 0xf:
    pCVar9 = (CWnd *)(int)sVar2;
    pCVar4 = (CWnd *)(int)sVar12;
    goto LAB_0040f00d;
  case 0x10:
  case 0x11:
    pCVar11 = (CWnd *)((uint)pCVar9 >> 0x10);
    pCVar4 = (CWnd *)((uint)pCVar9 & 0xffff);
    goto LAB_0040f033;
  case 0x13:
    pCVar11 = FUN_0040dcdf();
    pCVar4 = FUN_0040dcdf();
    pCVar9 = (CWnd *)(uint)((CWnd *)extraout_ECX[7] == pCVar9);
    goto LAB_0040f037;
  case 0x14:
    pCVar9 = (CWnd *)FUN_00411323();
    break;
  case 0x15:
    pCVar9 = (CWnd *)FUN_00411181();
    break;
  case 0x16:
    pCVar11 = (CWnd *)((uint)pCVar9 >> 0x10);
    pCVar4 = (CWnd *)((uint)pCVar9 & 0xffff);
    pCVar9 = (CWnd *)FUN_00411181();
    goto LAB_0040f037;
  case 0x17:
    goto LAB_0040ef6c;
  case 0x18:
    pCVar11 = (CWnd *)((uint)pCVar9 >> 0x10);
    pCVar4 = (CWnd *)((uint)pCVar9 & 0xffff);
    goto LAB_0040ef8c;
  case 0x19:
    pCVar4 = (CWnd *)(int)sVar12;
    pCVar11 = (CWnd *)(int)sVar2;
LAB_0040ef8c:
    pCVar9 = FUN_0040dcdf();
    goto LAB_0040f037;
  case 0x1a:
    pCVar4 = FUN_0040dcdf();
    goto LAB_0040f00d;
  case 0x1b:
    pCVar9 = FUN_0040dcdf();
LAB_0040f00a:
    pCVar4 = *(CWnd **)(unaff_EBP + 0xc);
    goto LAB_0040f00d;
  case 0x1c:
    pCVar11 = (CWnd *)(*(uint *)(unaff_EBP + 0xc) >> 0x10);
    pCVar4 = FUN_0040dcdf();
    goto LAB_0040f021;
  case 0x1d:
  case 0x1e:
    pCVar4 = (CWnd *)(int)(short)*(undefined4 *)(unaff_EBP + 0xc);
    iVar3 = *(int *)(iVar6 + 0x10);
    *(CWnd **)(unaff_EBP + 8) = pCVar4;
    pCVar9 = (CWnd *)(int)(short)((uint)*(undefined4 *)(unaff_EBP + 0xc) >> 0x10);
    *(CWnd **)(unaff_EBP + 0xc) = pCVar9;
    if (iVar3 == 0x1d) {
      pCVar11 = FUN_0040dcdf();
      pCVar4 = *(CWnd **)(unaff_EBP + 0xc);
      pCVar9 = *(CWnd **)(unaff_EBP + 8);
      goto LAB_0040f037;
    }
LAB_0040f00d:
    (*pcVar1)(pCVar4,pCVar9);
    goto switchD_0040edbe_caseD_26;
  case 0x1f:
  case 0x24:
    break;
  case 0x20:
  case 0x2b:
    (*pcVar1)(*(undefined4 *)(unaff_EBP + 0xc),pCVar9);
    goto LAB_0040f045;
  case 0x22:
    pCVar4 = (CWnd *)(int)sVar12;
    pCVar9 = (CWnd *)(int)sVar2;
    goto LAB_0040effa;
  case 0x23:
    uVar13 = (*pcVar1)();
    goto LAB_0040f088;
  default:
    goto switchD_0040edbe_caseD_26;
  case 0x2c:
LAB_0040ef6c:
    pCVar9 = FUN_0040dcdf();
    break;
  case 0x2d:
    pCVar4 = FUN_0040dcdf();
LAB_0040effa:
    uVar13 = (*pcVar1)(pCVar4,pCVar9);
LAB_0040f088:
    *(undefined4 *)(unaff_EBP + -0x10) = uVar13;
    goto switchD_0040edbe_caseD_26;
  case 0x2e:
    iVar3 = (*pcVar1)(*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,
                      (uint)pCVar9 & 0xffff,(uint)pCVar9 >> 0x10);
    *(int *)(unaff_EBP + -0x10) = iVar3;
    goto LAB_0040f069;
  case 0x30:
    pCVar4 = (CWnd *)(*(uint *)(unaff_EBP + 0xc) >> 0x10);
    pCVar11 = pCVar9;
LAB_0040f021:
    pCVar9 = (CWnd *)(uint)*(ushort *)(unaff_EBP + 0xc);
    goto LAB_0040f037;
  case 0x31:
    pCVar4 = (CWnd *)(int)sVar12;
    pCVar11 = (CWnd *)(int)sVar2;
LAB_0040f033:
    pCVar9 = *(CWnd **)(unaff_EBP + 0xc);
LAB_0040f037:
    (*pcVar1)(pCVar9,pCVar4,pCVar11);
    goto switchD_0040edbe_caseD_26;
  }
  (*pcVar1)(pCVar9);
switchD_0040edbe_caseD_26:
  if (*(undefined4 **)(unaff_EBP + 0x14) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_EBP + 0x14) = *(undefined4 *)(unaff_EBP + -0x10);
  }
  uVar13 = 1;
LAB_0040ed75:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar13;
}



/* ==== FUN_0040f163 @ 0040f163 ==== 
 * signature: CCmdUI * __fastcall FUN_0040f163(CCmdUI * param_1)
 * body: 0040f163-0040f17b
 */

CCmdUI * __fastcall FUN_0040f163(CCmdUI *param_1)

{
  CCmdUI::CCmdUI(param_1);
  *(undefined ***)param_1 = &PTR_FUN_0041ab9c;
  *(undefined4 *)(param_1 + 0x28) = 1;
  return param_1;
}



/* ==== FUN_0040f17c @ 0040f17c ==== 
 * signature: undefined FUN_0040f17c(void)
 * body: 0040f17c-0040f18c
 */

void __thiscall FUN_0040f17c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



/* ==== FUN_0040f18d @ 0040f18d ==== 
 * signature: undefined FUN_0040f18d(void)
 * body: 0040f18d-0040f18f
 */

void FUN_0040f18d(void)

{
  return;
}



/* ==== FUN_0040f190 @ 0040f190 ==== 
 * signature: undefined4 __thiscall FUN_0040f190(void * this, uint param_1, int param_2)
 * body: 0040f190-0040f21b
 */

undefined4 __thiscall FUN_0040f190(void *this,uint param_1,int param_2)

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
    FUN_0040f163(local_30);
    local_2c = uVar3;
    (**(code **)(*(int *)this + 0x14))(uVar3,0xffffffff,local_30,0);
    if (local_8 != 0) {
      param_1 = 0;
LAB_0040f1d4:
      uVar1 = (**(code **)(*(int *)this + 0x14))(uVar3,param_1,0,0);
      return uVar1;
    }
  }
  else {
    iVar2 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
    if ((*(int *)(iVar2 + 0xb8) != *(int *)((int)this + 0x1c)) &&
       (iVar2 = FUN_0040f970(), iVar2 == 0)) {
      if (uVar3 == 0) {
        return 0;
      }
      goto LAB_0040f1d4;
    }
  }
  return 1;
}



/* ==== FUN_0040f21c @ 0040f21c ==== 
 * signature: undefined4 __thiscall FUN_0040f21c(void * this, undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 0040f21c-0040f295
 */

undefined4 __thiscall
FUN_0040f21c(void *this,undefined4 param_1,undefined4 *param_2,undefined4 param_3)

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
  iVar2 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
  if ((*(int *)(iVar2 + 0xb8) != *(int *)((int)this + 0x1c)) && (iVar2 = FUN_0040f970(), iVar2 == 0)
     ) {
    local_10 = param_3;
    local_c = param_2;
    uVar3 = (**(code **)(*(int *)this + 0x14))(local_8,uVar1 & 0xffff | 0x4e0000,&local_10,0);
    return uVar3;
  }
  return 1;
}



/* ==== FUN_0040f296 @ 0040f296 ==== 
 * signature: CWnd * __fastcall FUN_0040f296(int param_1)
 * body: 0040f296-0040f2d9
 */

CWnd * __fastcall FUN_0040f296(int param_1)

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
      pCVar2 = FUN_0040dcdf();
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



/* ==== AfxGetParentOwner @ 0040f2da ==== 
 * signature: HWND__ * __stdcall AfxGetParentOwner(HWND__ * param_1)
 * body: 0040f2da-0040f31e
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
  
  pCVar1 = (CWnd *)FUN_0040dd07((uint)param_1);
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



/* ==== FUN_0040f31f @ 0040f31f ==== 
 * signature: undefined __fastcall FUN_0040f31f(int param_1)
 * body: 0040f31f-0040f34a
 */

void __fastcall FUN_0040f31f(int param_1)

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
    FUN_0040dcdf();
    return;
  }
  return;
}



/* ==== FUN_0040f34b @ 0040f34b ==== 
 * signature: CWnd * __fastcall FUN_0040f34b(CWnd * param_1)
 * body: 0040f34b-0040f38e
 */

CWnd * __fastcall FUN_0040f34b(CWnd *param_1)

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
      param_1 = FUN_0040f296((int)param_1);
      pCVar3 = param_1;
    }
    while (pCVar1 = pCVar3, pCVar1 != (CWnd *)0x0) {
      pCVar3 = FUN_0040f296((int)pCVar1);
      param_1 = pCVar1;
    }
    return param_1;
  }
  return (CWnd *)0x0;
}



/* ==== FUN_0040f38f @ 0040f38f ==== 
 * signature: undefined __stdcall FUN_0040f38f(int param_1, undefined4 * param_2)
 * body: 0040f38f-0040f42e
 */

void FUN_0040f38f(int param_1,undefined4 *param_2)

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
    iVar1 = FUN_0040246c();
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
  FUN_0040dcdf();
  return;
}



/* ==== FUN_0040f42f @ 0040f42f ==== 
 * signature: CWnd * __stdcall FUN_0040f42f(HWND param_1, int param_2, int param_3)
 * body: 0040f42f-0040f4a7
 */

CWnd * FUN_0040f42f(HWND param_1,int param_2,int param_3)

{
  HWND pHVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  
  pHVar1 = GetDlgItem(param_1,param_2);
  if (pHVar1 != (HWND)0x0) {
    pHVar2 = GetTopWindow(pHVar1);
    if ((pHVar2 != (HWND)0x0) &&
       (pCVar3 = FUN_0040f42f(pHVar1,param_2,param_3), pCVar3 != (CWnd *)0x0)) {
      return pCVar3;
    }
    if (param_3 == 0) {
      pCVar3 = FUN_0040dcdf();
      return pCVar3;
    }
    pCVar3 = (CWnd *)FUN_0040dd07((uint)pHVar1);
    if (pCVar3 != (CWnd *)0x0) {
      return pCVar3;
    }
  }
  pHVar1 = GetTopWindow(param_1);
  while( true ) {
    if (pHVar1 == (HWND)0x0) {
      return (CWnd *)0x0;
    }
    pCVar3 = FUN_0040f42f(pHVar1,param_2,param_3);
    if (pCVar3 != (CWnd *)0x0) break;
    pHVar1 = GetWindow(pHVar1,2);
  }
  return pCVar3;
}



/* ==== FUN_0040f4a8 @ 0040f4a8 ==== 
 * signature: undefined __stdcall FUN_0040f4a8(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4, int param_5, int param_6)
 * body: 0040f4a8-0040f524
 */

void FUN_0040f4a8(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4,int param_5,int param_6)

{
  HWND hWnd;
  int iVar1;
  HWND pHVar2;
  
  for (hWnd = GetTopWindow(param_1); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
    if (param_6 == 0) {
      SendMessageA(hWnd,param_2,param_3,param_4);
    }
    else {
      iVar1 = FUN_0040dd07((uint)hWnd);
      if (iVar1 != 0) {
        FUN_0040da73();
      }
    }
    if (param_5 != 0) {
      pHVar2 = GetTopWindow(hWnd);
      if (pHVar2 != (HWND)0x0) {
        FUN_0040f4a8(hWnd,param_2,param_3,param_4,param_5,param_6);
      }
    }
  }
  return;
}



/* ==== FUN_0040f525 @ 0040f525 ==== 
 * signature: undefined FUN_0040f525(void)
 * body: 0040f525-0040f529
 */

undefined4 FUN_0040f525(void)

{
  return 0;
}



/* ==== FUN_0040f52a @ 0040f52a ==== 
 * signature: undefined __thiscall FUN_0040f52a(void * this, int param_1, int param_2, BOOL param_3)
 * body: 0040f52a-0040f559
 */

void __thiscall FUN_0040f52a(void *this,int param_1,int param_2,BOOL param_3)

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



/* ==== FUN_0040f55a @ 0040f55a ==== 
 * signature: undefined __thiscall FUN_0040f55a(void * this, undefined4 param_1)
 * body: 0040f55a-0040f581
 */

void __thiscall FUN_0040f55a(void *this,undefined4 param_1)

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



/* ==== FUN_0040f582 @ 0040f582 ==== 
 * signature: undefined __thiscall FUN_0040f582(void * this, int param_1, int param_2, int param_3, BOOL param_4)
 * body: 0040f582-0040f5b4
 */

void __thiscall FUN_0040f582(void *this,int param_1,int param_2,int param_3,BOOL param_4)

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



/* ==== FUN_0040f5b5 @ 0040f5b5 ==== 
 * signature: undefined __thiscall FUN_0040f5b5(void * this, int param_1, undefined4 param_2)
 * body: 0040f5b5-0040f5f7
 */

void __thiscall FUN_0040f5b5(void *this,int param_1,undefined4 param_2)

{
  void *this_00;
  int wBar;
  
  wBar = param_1;
  if (param_1 == 3) {
    FUN_0040f5b5(this,0,param_2);
    wBar = 1;
  }
  this_00 = (void *)(**(code **)(*(int *)this + 0x70))(wBar);
  if (this_00 == (void *)0x0) {
    ShowScrollBar(*(HWND *)((int)this + 0x1c),wBar,param_1);
  }
  else {
    FUN_0040d7c3(this_00,param_1);
  }
  return;
}



/* ==== FUN_0040f5f8 @ 0040f5f8 ==== 
 * signature: undefined4 __thiscall FUN_0040f5f8(void * this, int param_1, LPCSCROLLINFO param_2, BOOL param_3)
 * body: 0040f5f8-0040f644
 */

undefined4 __thiscall FUN_0040f5f8(void *this,int param_1,LPCSCROLLINFO param_2,BOOL param_3)

{
  undefined4 uVar1;
  int iVar2;
  HWND hwnd;
  
  if (DAT_00425ef4 < 0x333) {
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



/* ==== FUN_0040f645 @ 0040f645 ==== 
 * signature: undefined __thiscall FUN_0040f645(void * this, int param_1, int param_2, RECT * param_3, RECT * param_4)
 * body: 0040f645-0040f701
 */

void __thiscall FUN_0040f645(void *this,int param_1,int param_2,RECT *param_3,RECT *param_4)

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



/* ==== FUN_0040f702 @ 0040f702 ==== 
 * signature: undefined __thiscall FUN_0040f702(void * this, uint param_1, uint param_2, uint param_3, int param_4, LPRECT param_5, int * param_6, int param_7)
 * body: 0040f702-0040f83b
 */

void __thiscall
FUN_0040f702(void *this,uint param_1,uint param_2,uint param_3,int param_4,LPRECT param_5,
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
    iVar3 = FUN_0040dd07((uint)hWnd);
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
      pCVar4 = FUN_0040dcdf();
      if (param_4 == 2) {
        local_24.left = local_24.left + param_5->left;
        local_24.top = local_24.top + param_5->top;
        local_24.right = local_24.right - param_5->right;
        local_24.bottom = local_24.bottom - param_5->bottom;
      }
      (**(code **)(*(int *)pCVar4 + 0x68))(&local_24,0);
      FUN_0040f83c((int *)&local_28,local_8,&local_24);
    }
    if (local_28 != (HDWP)0x0) {
      EndDeferWindowPos(local_28);
    }
  }
  return;
}



/* ==== FUN_0040f83c @ 0040f83c ==== 
 * signature: undefined __stdcall FUN_0040f83c(int * param_1, HWND param_2, RECT * param_3)
 * body: 0040f83c-0040f8d5
 */

void FUN_0040f83c(int *param_1,HWND param_2,RECT *param_3)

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



/* ==== FUN_0040f8d6 @ 0040f8d6 ==== 
 * signature: undefined __thiscall FUN_0040f8d6(void * this, LPRECT param_1, int param_2)
 * body: 0040f8d6-0040f900
 */

void __thiscall FUN_0040f8d6(void *this,LPRECT param_1,int param_2)

{
  uint dwExStyle;
  DWORD dwStyle;
  BOOL bMenu;
  
  dwExStyle = FUN_0040d68e((int)this);
  if (param_2 == 0) {
    dwExStyle = dwExStyle & 0xfffffdff;
  }
  bMenu = 0;
  dwStyle = FUN_0040d674((int)this);
  AdjustWindowRectEx(param_1,dwStyle,bMenu,dwExStyle);
  return;
}



/* ==== FUN_0040f901 @ 0040f901 ==== 
 * signature: undefined4 __stdcall FUN_0040f901(HWND param_1, undefined4 * param_2)
 * body: 0040f901-0040f942
 */

undefined4 FUN_0040f901(HWND param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  HWND hWnd;
  
  hWnd = (HWND)*param_2;
  while( true ) {
    if (hWnd == (HWND)0x0) {
      return 0;
    }
    piVar1 = (int *)FUN_0040dd07((uint)hWnd);
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x98))(param_2), iVar2 != 0))
    break;
    if (hWnd == param_1) {
      return 0;
    }
    hWnd = GetParent(hWnd);
  }
  return 1;
}



/* ==== FUN_0040f943 @ 0040f943 ==== 
 * signature: undefined __thiscall FUN_0040f943(void * this, undefined4 param_1)
 * body: 0040f943-0040f96f
 */

void __thiscall FUN_0040f943(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
  (**(code **)(*(int *)this + 0xb0))
            (*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c),
             *(undefined4 *)(iVar1 + 0x40),param_1);
  return;
}



/* ==== FUN_0040f970 @ 0040f970 ==== 
 * signature: undefined4 __stdcall FUN_0040f970(void)
 * body: 0040f970-0040fa13
 */

undefined4 FUN_0040f970(void)

{
  HWND hWnd;
  void *this;
  void *this_00;
  HWND pHVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  FUN_004038a0();
  this = (void *)FUN_0040dc6f();
  if (this != (void *)0x0) {
    hWnd = *(HWND *)(unaff_EBP + 8);
    this_00 = (void *)FUN_0040b918(this,(uint)hWnd);
    if (this_00 != (void *)0x0) {
      uVar3 = FUN_0040f943(this_00,*(undefined4 *)(unaff_EBP + 0xc));
      goto LAB_0040fa04;
    }
    pHVar1 = GetParent(hWnd);
    iVar2 = FUN_0040b918(this,(uint)pHVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x34) != 0)) {
      iVar2 = FUN_0040b918((void *)(*(int *)(iVar2 + 0x34) + 0x20),(uint)hWnd);
      if (iVar2 != 0) {
        FUN_0040d9d4((void *)(unaff_EBP + -0x48),hWnd);
        *(undefined4 *)(unaff_EBP + -4) = 0;
        *(int *)(unaff_EBP + -0x10) = iVar2;
        uVar3 = FUN_0040f943((void *)(unaff_EBP + -0x48),*(undefined4 *)(unaff_EBP + 0xc));
        *(undefined4 *)(unaff_EBP + -0x2c) = 0;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        CWnd::~CWnd((CWnd *)(unaff_EBP + -0x48));
        goto LAB_0040fa04;
      }
    }
  }
  uVar3 = 0;
LAB_0040fa04:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_0040fa14 @ 0040fa14 ==== 
 * signature: uint __thiscall FUN_0040fa14(void * this, uint param_1, int * param_2, int param_3, int * param_4)
 * body: 0040fa14-0040fa6e
 */

uint __thiscall FUN_0040fa14(void *this,uint param_1,int *param_2,int param_3,int *param_4)

{
  LRESULT LVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 0x38) == 0) {
    uVar2 = FUN_0040fa6f(this,param_1,param_2,param_3,param_4);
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



/* ==== FUN_0040fa6f @ 0040fa6f ==== 
 * signature: uint __thiscall FUN_0040fa6f(void * this, uint param_1, int * param_2, int param_3, int * param_4)
 * body: 0040fa6f-0040fb64
 */

uint __thiscall FUN_0040fa6f(void *this,uint param_1,int *param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *local_c;
  int local_8;
  
  if (param_1 < 0x3a) {
    if ((param_1 == 0x39) || ((0x2a < param_1 && (param_1 < 0x30)))) {
LAB_0040fb4f:
      uVar1 = FUN_0040ebf1();
      return uVar1;
    }
  }
  else {
    if (param_1 == 0x4e) {
      local_c = param_4;
      local_8 = param_3;
      uVar1 = FUN_0040d068(this,(undefined4 *)0x0,*(uint *)(param_3 + 8) & 0xffff | 0xbc4e0000,
                           &local_c,(undefined4 *)0x0);
      return uVar1;
    }
    if (param_1 == 0x111) {
      uVar1 = FUN_0040d068(this,(undefined4 *)0x0,(uint)param_2 >> 0x10 | 0xbd110000,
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
    if ((0x113 < param_1) && ((param_1 < 0x116 || (param_1 == 0x210)))) goto LAB_0040fb4f;
  }
  if ((0x131 < param_1) && (param_1 < 0x139)) {
    local_8 = param_1 - 0x132;
    local_c = param_2;
    uVar1 = FUN_0040ebf1();
    if (*param_4 != 0) {
      return uVar1;
    }
  }
  return 0;
}



/* ==== FUN_0040fbb4 @ 0040fbb4 ==== 
 * signature: undefined __fastcall FUN_0040fbb4(int * param_1)
 * body: 0040fbb4-0040fc3d
 */

void __fastcall FUN_0040fbb4(int *param_1)

{
  int iVar1;
  CWinThread *pCVar2;
  uint uVar3;
  code *pcVar4;
  
  iVar1 = FUN_00416563();
  iVar1 = *(int *)(iVar1 + 4);
  FUN_00416126();
  if (*(int **)(iVar1 + 0x1c) == param_1) {
    FUN_00410c33(0x425ea0);
  }
  iVar1 = FUN_00416563();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    pCVar2 = AfxGetThread();
    if (pCVar2 != (CWinThread *)0x0) {
      pCVar2 = AfxGetThread();
      if (*(int **)(pCVar2 + 0x1c) == param_1) {
        pcVar4 = FUN_004159de;
        iVar1 = FUN_00416126();
        if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
          (**(code **)(iVar1 + 0x1c))(pcVar4);
        }
      }
    }
  }
  uVar3 = FUN_0040d674((int)param_1);
  if ((uVar3 & 0x40000000) == 0) {
    FUN_0040f4a8((HWND)param_1[7],0x15,0,0,1,1);
  }
  FUN_0040dc34(param_1);
  return;
}



/* ==== FUN_0040fc3e @ 0040fc3e ==== 
 * signature: undefined __fastcall FUN_0040fc3e(CWnd * param_1)
 * body: 0040fc3e-0040fc91
 */

void __fastcall FUN_0040fc3e(CWnd *param_1)

{
  int iVar1;
  CWinThread *pCVar2;
  code *pcVar3;
  
  iVar1 = FUN_00416563();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    pcVar3 = FUN_004159de;
    iVar1 = FUN_00416126();
    pCVar2 = AfxGetThread();
    if (pCVar2 != (CWinThread *)0x0) {
      pCVar2 = AfxGetThread();
      if ((*(CWnd **)(pCVar2 + 0x1c) == param_1) && (*(code **)(iVar1 + 0x24) != (code *)0x0)) {
        (**(code **)(iVar1 + 0x24))(pcVar3);
      }
    }
  }
  FUN_00412052((HKEY)0x1);
  CWnd::OnDisplayChange(param_1,0,0);
  return;
}



/* ==== FUN_0040fc92 @ 0040fc92 ==== 
 * signature: undefined __thiscall FUN_0040fc92(void * this, LPSTR param_1)
 * body: 0040fc92-0040fce6
 */

void __thiscall FUN_0040fc92(void *this,LPSTR param_1)

{
  CWinThread *pCVar1;
  int iVar2;
  uint uVar3;
  
  pCVar1 = AfxGetThread();
  if (pCVar1 != (CWinThread *)0x0) {
    pCVar1 = AfxGetThread();
    if (*(void **)(pCVar1 + 0x1c) == this) {
      iVar2 = FUN_00416563();
      FUN_0040bd31(*(void **)(iVar2 + 4),param_1);
    }
  }
  uVar3 = FUN_0040d674((int)this);
  if ((uVar3 & 0x40000000) == 0) {
    iVar2 = FUN_0040dbff();
    FUN_0040f4a8(*(HWND *)((int)this + 0x1c),*(UINT *)(iVar2 + 4),*(WPARAM *)(iVar2 + 8),
                 *(LPARAM *)(iVar2 + 0xc),1,1);
  }
  return;
}



/* ==== FUN_0040fce7 @ 0040fce7 ==== 
 * signature: undefined4 __fastcall FUN_0040fce7(int * param_1)
 * body: 0040fce7-0040fd4a
 */

undefined4 __fastcall FUN_0040fce7(int *param_1)

{
  SHORT SVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_0040d674((int)param_1);
  if (((((uVar2 & 0x40000000) == 0) && (iVar3 = FUN_0040246c(), iVar3 != 0)) &&
      (SVar1 = GetKeyState(0x10), -1 < SVar1)) &&
     ((SVar1 = GetKeyState(0x11), -1 < SVar1 && (SVar1 = GetKeyState(0x12), -1 < SVar1)))) {
    SendMessageA(*(HWND *)(iVar3 + 0x1c),0x111,0xe146,0);
    return 1;
  }
  uVar4 = FUN_0040dc34(param_1);
  return uVar4;
}



/* ==== CWnd::OnDisplayChange @ 0040fd4b ==== 
 * signature: long __thiscall OnDisplayChange(CWnd * this, uint param_1, long param_2)
 * body: 0040fd4b-0040fd97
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
  
  iVar1 = FUN_00416563();
  if (*(CWnd **)(*(int *)(iVar1 + 4) + 0x1c) == this) {
    FUN_00410c77(0x425ea0);
  }
  uVar2 = FUN_0040d674((int)this);
  if ((uVar2 & 0x40000000) == 0) {
    iVar1 = FUN_0040dbff();
    FUN_0040f4a8(*(HWND *)(this + 0x1c),*(UINT *)(iVar1 + 4),*(WPARAM *)(iVar1 + 8),
                 *(LPARAM *)(iVar1 + 0xc),1,1);
  }
  lVar3 = FUN_0040dc34((int *)this);
  return lVar3;
}



/* ==== FUN_0040fd98 @ 0040fd98 ==== 
 * signature: undefined4 __thiscall FUN_0040fd98(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040fd98-0040fdc1
 */

undefined4 __thiscall FUN_0040fd98(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040f970();
  if (iVar1 == 0) {
    param_2 = FUN_0040dc34(this);
  }
  return param_2;
}



/* ==== FUN_0040fdc2 @ 0040fdc2 ==== 
 * signature: undefined __thiscall FUN_0040fdc2(void * this, undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 0040fdc2-0040fde2
 */

void __thiscall FUN_0040fdc2(void *this,undefined4 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_0040f943(param_3,0), iVar1 != 0)) {
    return;
  }
  FUN_0040dc34(this);
  return;
}



/* ==== FUN_0040fde3 @ 0040fde3 ==== 
 * signature: undefined __fastcall FUN_0040fde3(int * param_1)
 * body: 0040fde3-0040fe2c
 */

void __fastcall FUN_0040fde3(int *param_1)

{
  BOOL BVar1;
  tagMSG local_20;
  
  while( true ) {
    BVar1 = PeekMessageA(&local_20,(HWND)0x0,0x121,0x121,1);
    if (BVar1 == 0) break;
    DispatchMessageA(&local_20);
  }
  FUN_0040dc34(param_1);
  return;
}



/* ==== FUN_0040fe2d @ 0040fe2d ==== 
 * signature: void * __thiscall FUN_0040fe2d(void * this, undefined4 param_1, void * param_2)
 * body: 0040fe2d-0040fe53
 */

void * __thiscall FUN_0040fe2d(void *this,undefined4 param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040f943(param_2,&param_2);
  if (iVar1 == 0) {
    param_2 = (void *)FUN_0040dc34(this);
  }
  return param_2;
}



/* ==== FUN_0040fe54 @ 0040fe54 ==== 
 * signature: void * __thiscall FUN_0040fe54(void * this, int param_1, void * param_2, int param_3)
 * body: 0040fe54-0040feb6
 */

void * __thiscall FUN_0040fe54(void *this,int param_1,void *param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  HWND pHVar4;
  
  pvVar1 = param_2;
  iVar2 = FUN_0040f943(param_2,&param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_00416126();
    pHVar4 = (HWND)0x0;
    if (pvVar1 != (void *)0x0) {
      pHVar4 = *(HWND *)((int)pvVar1 + 0x1c);
    }
    iVar3 = FUN_0040feb7(*(HDC *)(param_1 + 4),pHVar4,param_3,*(HANDLE *)(iVar2 + 4),
                         *(COLORREF *)(iVar2 + 8));
    if (iVar3 == 0) {
      param_2 = (void *)FUN_0040dc34(this);
    }
    else {
      param_2 = *(void **)(iVar2 + 4);
    }
  }
  return param_2;
}



/* ==== FUN_0040feb7 @ 0040feb7 ==== 
 * signature: undefined4 __stdcall FUN_0040feb7(HDC param_1, HWND param_2, int param_3, HANDLE param_4, COLORREF param_5)
 * body: 0040feb7-0040ff2b
 */

undefined4 FUN_0040feb7(HDC param_1,HWND param_2,int param_3,HANDLE param_4,COLORREF param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  undefined1 local_10 [4];
  COLORREF local_c;
  
  if ((((param_1 == (HDC)0x0) || (param_4 == (HANDLE)0x0)) || (param_3 == 1)) ||
     ((param_3 == 0 || (param_3 == 5)))) {
LAB_0040ff26:
    uVar2 = 0;
  }
  else {
    if (param_3 == 2) {
      bVar1 = FUN_00411952(param_2,2);
      if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_0040ff26;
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



/* ==== FUN_0040ff34 @ 0040ff34 ==== 
 * signature: undefined __stdcall FUN_0040ff34(void)
 * body: 0040ff34-0040ff92
 */

void FUN_0040ff34(void)

{
  int iVar1;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffd0;
  FUN_0040ffd7((void *)(unaff_EBP + -0x2c),extraout_ECX,*(undefined4 *)(unaff_EBP + 8));
  iVar1 = FUN_0041627c();
  *(undefined4 *)(unaff_EBP + 8) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(int *)(unaff_EBP + -0x14) = iVar1;
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(iVar1 + 0xb8);
  *(int *)(iVar1 + 0xb8) = extraout_ECX[7];
  (**(code **)(*extraout_ECX + 0x8c))(unaff_EBP + -0x2c);
  *(undefined4 *)(unaff_EBP + 8) = 1;
  FUN_0040ffba();
  return;
}



/* ==== Catch@0040ff93 @ 0040ff93 ==== 
 * signature: undefined * __stdcall Catch@0040ff93(void)
 * body: 0040ff93-0040ff98
 */

undefined * Catch_0040ff93(void)

{
  return &DAT_0040ffb7;
}



/* ==== Catch@0040ff99 @ 0040ff99 ==== 
 * signature: undefined * __stdcall Catch@0040ff99(void)
 * body: 0040ff99-0040ffb6
 */

undefined * Catch_0040ff99(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x1c);
  (**(code **)(*piVar1 + 0x18))(0x30,0xf108);
  FUN_004106c1(piVar1);
  return &DAT_0040ffb7;
}



/* ==== FUN_0040ffba @ 0040ffba ==== 
 * signature: undefined4 __stdcall FUN_0040ffba(void)
 * body: 0040ffba-0040ffd6
 */

undefined4 FUN_0040ffba(void)

{
  int unaff_EBP;
  int unaff_EDI;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined4 *)(unaff_EDI + 0xb8) = *(undefined4 *)(unaff_EBP + -0x18);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040ffd7 @ 0040ffd7 ==== 
 * signature: undefined __thiscall FUN_0040ffd7(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040ffd7-0040ffec
 */

void __thiscall FUN_0040ffd7(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)this = param_2;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}



/* ==== FUN_0040ffed @ 0040ffed ==== 
 * signature: undefined __thiscall FUN_0040ffed(void * this, int param_1)
 * body: 0040ffed-00410166
 */

void __thiscall FUN_0040ffed(void *this,int param_1)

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
  local_8 = FUN_0040d674((int)this);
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
  FUN_0040d732(local_c,0,local_1c.left,local_1c.top,-1,-1,0x15);
  return;
}



/* ==== FUN_00410167 @ 00410167 ==== 
 * signature: ushort * __thiscall FUN_00410167(void * this, LPCSTR param_1)
 * body: 00410167-004101b6
 */

ushort * __thiscall FUN_00410167(void *this,LPCSTR param_1)

{
  HMODULE hModule;
  int iVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  ushort *puVar2;
  
  puVar2 = (ushort *)0x0;
  if (param_1 != (LPCSTR)0x0) {
    iVar1 = FUN_00416563();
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
  puVar2 = FUN_004101b7(this,puVar2);
  return puVar2;
}



/* ==== FUN_004101b7 @ 004101b7 ==== 
 * signature: ushort * __thiscall FUN_004101b7(void * this, ushort * param_1)
 * body: 004101b7-00410240
 */

ushort * __thiscall FUN_004101b7(void *this,ushort *param_1)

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
    FUN_0040f4a8(*(HWND *)((int)this + 0x1c),0x364,0,0,0,0);
  }
  return puVar5;
}



/* ==== FUN_00410241 @ 00410241 ==== 
 * signature: undefined4 __thiscall FUN_00410241(void * this, LPMSG param_1)
 * body: 00410241-00410270
 */

undefined4 __thiscall FUN_00410241(void *this,LPMSG param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1->message;
  if (((uVar1 < 0x100) || (0x108 < uVar1)) && ((uVar1 < 0x200 || (0x209 < uVar1)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0040d641(this,param_1);
  }
  return uVar2;
}



/* ==== FUN_00410271 @ 00410271 ==== 
 * signature: int __thiscall FUN_00410271(void * this, byte param_1)
 * body: 00410271-004103cf
 */

int __thiscall FUN_00410271(void *this,byte param_1)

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
    uVar3 = FUN_0040d674((int)this);
    bVar2 = true;
    if ((uVar3 & 0x10000000) == 0) goto LAB_004102a2;
  }
  bVar2 = false;
LAB_004102a2:
  hWnd = GetParent(*(HWND *)((int)this + 0x1c));
  *(uint *)((int)this + 0x24) = *(uint *)((int)this + 0x24) | 0x18;
  pCVar4 = AfxGetThread();
  lpMsg = (LPMSG)(pCVar4 + 0x30);
LAB_004102c3:
  while ((!bVar1 || (BVar5 = PeekMessageA(lpMsg,(HWND)0x0,0,0,0), BVar5 != 0))) {
    do {
      pCVar7 = AfxGetThread();
      iVar8 = (**(code **)(*(int *)pCVar7 + 100))();
      if (iVar8 == 0) {
        AfxPostQuitMessage(0);
        return -1;
      }
      if ((bVar2) && ((*(int *)(pCVar4 + 0x34) == 0x118 || (*(int *)(pCVar4 + 0x34) == 0x104)))) {
        FUN_0040d781(this,1);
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
    FUN_0040d781(this,1);
    UpdateWindow(*(HWND *)((int)this + 0x1c));
    bVar2 = false;
  }
  if ((((param_1 & 1) == 0) && (hWnd != (HWND)0x0)) && (local_c == 0)) {
    SendMessageA(hWnd,0x121,0,*(LPARAM *)((int)this + 0x1c));
  }
  if ((param_1 & 2) == 0) goto code_r0x0041031d;
  goto LAB_00410335;
code_r0x0041031d:
  iVar8 = local_c + 1;
  LVar6 = SendMessageA(*(HWND *)((int)this + 0x1c),0x36a,0,local_c);
  local_c = iVar8;
  if (LVar6 == 0) {
LAB_00410335:
    bVar1 = false;
  }
  goto LAB_004102c3;
}



/* ==== FUN_004103d0 @ 004103d0 ==== 
 * signature: undefined FUN_004103d0(void)
 * body: 004103d0-004103d6
 */

uint __fastcall FUN_004103d0(int param_1)

{
  return *(uint *)(param_1 + 0x24) & 0x10;
}



/* ==== FUN_004103d7 @ 004103d7 ==== 
 * signature: undefined FUN_004103d7(void)
 * body: 004103d7-004103fa
 */

void __thiscall FUN_004103d7(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  if ((*(uint *)(param_1 + 0x24) & 0x10) != 0) {
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xffffffef;
    PostMessageA(*(HWND *)(param_1 + 0x1c),0,0,0);
  }
  return;
}



/* ==== FUN_004103fb @ 004103fb ==== 
 * signature: int __stdcall FUN_004103fb(byte param_1)
 * body: 004103fb-00410534
 */

int FUN_004103fb(byte param_1)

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
  iVar1 = FUN_00416563();
  local_1c = *(undefined4 *)(iVar1 + 8);
  local_14 = DAT_00425ee0;
  iVar1 = FUN_00416563();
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
        iVar2 = FUN_0040e8ec();
        if (iVar2 != 0) {
          *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 2;
        }
      }
    }
    else {
      local_2c = local_2c | 0x8b;
      local_8 = "AfxOleControl42s";
      iVar2 = FUN_0040e8ec();
      if (iVar2 != 0) {
        *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 0x20;
      }
    }
  }
  else {
    local_2c = 0xb;
    local_8 = "AfxWnd42s";
    iVar2 = FUN_0040e8ec();
    if (iVar2 != 0) {
      *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 1;
    }
  }
  return iVar2;
}



/* ==== AfxRegisterWithIcon @ 00410535 ==== 
 * signature: undefined __stdcall AfxRegisterWithIcon(int param_1, undefined4 param_2, ushort param_3)
 * body: 00410535-00410575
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
  iVar1 = FUN_00416563();
  pHVar2 = LoadIconA(*(HINSTANCE *)(iVar1 + 0xc),(LPCSTR)(uint)param_3);
  *(HICON *)(param_1 + 0x14) = pHVar2;
  if (pHVar2 == (HICON)0x0) {
    pHVar2 = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    *(HICON *)(param_1 + 0x14) = pHVar2;
  }
  FUN_0040e8ec();
  return;
}



/* ==== FUN_00410576 @ 00410576 ==== 
 * signature: undefined FUN_00410576(void)
 * body: 00410576-00410579
 */

undefined4 FUN_00410576(void)

{
  return 1;
}



/* ==== FUN_0041057a @ 0041057a ==== 
 * signature: undefined4 __fastcall FUN_0041057a(int param_1)
 * body: 0041057a-00410598
 */

undefined4 __fastcall FUN_0041057a(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x90);
  if (((iVar1 != 0) && (iVar1 != 0xe002)) && (iVar1 != 0xe001)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_00410599 @ 00410599 ==== 
 * signature: undefined4 __thiscall FUN_00410599(void * this, HWND param_1)
 * body: 00410599-004105db
 */

undefined4 __thiscall FUN_00410599(void *this,HWND param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  undefined *dwNewLong;
  LONG LVar3;
  undefined4 uVar4;
  
  bVar1 = FUN_0040dd23(this,(uint)param_1);
  uVar4 = 0;
  if (CONCAT31(extraout_var,bVar1) != 0) {
    (**(code **)(*(int *)this + 0x58))();
    piVar2 = (int *)(**(code **)(*(int *)this + 0x88))();
    dwNewLong = FUN_0040ddb9();
    LVar3 = SetWindowLongA(param_1,-4,(LONG)dwNewLong);
    if (*piVar2 == 0) {
      *piVar2 = LVar3;
    }
    uVar4 = 1;
  }
  return uVar4;
}



/* ==== FUN_004105dc @ 004105dc ==== 
 * signature: undefined FUN_004105dc(void)
 * body: 004105dc-004105e1
 */

undefined ** FUN_004105dc(void)

{
  return &PTR_s_CObject_0041af18;
}



/* ==== FUN_004105e2 @ 004105e2 ==== 
 * signature: undefined __thiscall FUN_004105e2(void * this, int param_1)
 * body: 004105e2-004105f3
 */

void __thiscall FUN_004105e2(void *this,int param_1)

{
  void *this_00;
  
  this_00 = (void *)(*(code *)**(undefined4 **)this)();
  FUN_00410686(this_00,param_1);
  return;
}



/* ==== FUN_004105f4 @ 004105f4 ==== 
 * signature: void * __cdecl FUN_004105f4(int param_1, void * param_2)
 * body: 004105f4-00410613
 */

void * __cdecl FUN_004105f4(int param_1,void *param_2)

{
  int iVar1;
  
  if (param_2 != (void *)0x0) {
    iVar1 = FUN_004105e2(param_2,param_1);
    if (iVar1 != 0) {
      return param_2;
    }
  }
  return (void *)0x0;
}



/* ==== FUN_00410614 @ 00410614 ==== 
 * signature: undefined4 __stdcall FUN_00410614(void)
 * body: 00410614-0041064b
 */

undefined4 FUN_00410614(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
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



/* ==== Catch@0041064c @ 0041064c ==== 
 * signature: undefined4 __stdcall Catch@0041064c(void)
 * body: 0041064c-00410659
 */

undefined4 Catch_0041064c(void)

{
  int unaff_EBP;
  
  FUN_004106c1(*(int **)(unaff_EBP + -0x18));
  return 0x41063a;
}



/* ==== FUN_0041065a @ 0041065a ==== 
 * signature: undefined4 __thiscall FUN_0041065a(void * this, int param_1)
 * body: 0041065a-00410685
 */

void * __thiscall FUN_0041065a(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416563();
  FUN_004167d5(0);
  FUN_00415c59((void *)(iVar1 + 0x1c),param_1);
  FUN_00416845(0);
  return this;
}



/* ==== FUN_00410686 @ 00410686 ==== 
 * signature: undefined4 __thiscall FUN_00410686(void * this, int param_1)
 * body: 00410686-0041069e
 */

undefined4 __thiscall FUN_00410686(void *this,int param_1)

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



/* ==== FUN_0041069f @ 0041069f ==== 
 * signature: undefined __fastcall FUN_0041069f(undefined4 * param_1)
 * body: 0041069f-004106ae
 */

void __fastcall FUN_0041069f(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0041afbc;
  param_1[1] = 1;
  return;
}



/* ==== FUN_004106af @ 004106af ==== 
 * signature: undefined __thiscall FUN_004106af(void * this, undefined4 param_1)
 * body: 004106af-004106c0
 */

void __thiscall FUN_004106af(void *this,undefined4 param_1)

{
  *(undefined ***)this = &PTR_FUN_0041afbc;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}



/* ==== FUN_004106c1 @ 004106c1 ==== 
 * signature: undefined __fastcall FUN_004106c1(int * param_1)
 * body: 004106c1-004106d2
 */

void __fastcall FUN_004106c1(int *param_1)

{
  if ((0 < param_1[1]) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_004106d3 @ 004106d3 ==== 
 * signature: undefined FUN_004106d3(void)
 * body: 004106d3-004106f3
 */

undefined4 FUN_004106d3(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if ((param_2 != 0) && (param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
  }
  return 0;
}



/* ==== FUN_004106f4 @ 004106f4 ==== 
 * signature: undefined __thiscall FUN_004106f4(void * this, undefined4 param_1)
 * body: 004106f4-00410748
 */

void __thiscall FUN_004106f4(void *this,undefined4 param_1)

{
  int iVar1;
  undefined1 local_208 [512];
  undefined4 local_8;
  
  iVar1 = (**(code **)(*(int *)this + 0x14))(local_208,0x200,&local_8);
  if (iVar1 == 0) {
    FUN_00412da4();
  }
  else {
    FUN_00412d83(local_208,param_1,local_8);
  }
  return;
}



/* ==== FUN_00410749 @ 00410749 ==== 
 * signature: undefined4 * __thiscall FUN_00410749(void * this, uint * param_1)
 * body: 00410749-00410777
 */

undefined4 * __thiscall FUN_00410749(void *this,uint *param_1)

{
  int iVar1;
  
  if (param_1 == (uint *)0x0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
  }
  else {
    iVar1 = FUN_00410842(param_1);
    FUN_00410778(this,param_1,iVar1);
  }
  return this;
}



/* ==== FUN_00410778 @ 00410778 ==== 
 * signature: undefined4 __thiscall FUN_00410778(void * this, undefined4 * param_1, int param_2)
 * body: 00410778-004107d7
 */

undefined4 __thiscall FUN_00410778(void *this,undefined4 *param_1,int param_2)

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
    FUN_00403ae0(puVar1,param_1,*(uint *)((int)this + 4));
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



/* ==== FUN_004107d8 @ 004107d8 ==== 
 * signature: undefined __fastcall FUN_004107d8(undefined4 * param_1)
 * body: 004107d8-004107e5
 */

void __fastcall FUN_004107d8(undefined4 *param_1)

{
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_1);
  }
  return;
}



/* ==== FUN_004107e6 @ 004107e6 ==== 
 * signature: undefined4 __fastcall FUN_004107e6(undefined4 * param_1)
 * body: 004107e6-004107eb
 */

undefined4 __fastcall FUN_004107e6(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  return uVar1;
}



/* ==== FUN_004107ec @ 004107ec ==== 
 * signature: undefined __cdecl FUN_004107ec(int param_1)
 * body: 004107ec-00410841
 */

void __cdecl FUN_004107ec(int param_1)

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



/* ==== FUN_00410842 @ 00410842 ==== 
 * signature: int __cdecl FUN_00410842(uint * param_1)
 * body: 00410842-004108f8
 */

int __cdecl FUN_00410842(uint *param_1)

{
  short *psVar1;
  int iVar2;
  ushort *puVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  bool bVar7;
  
  bVar7 = *(short *)((int)param_1 + 2) == -1;
  psVar1 = (short *)FUN_004107ec((int)param_1);
  if (*(short *)((int)param_1 + 2) == -1) {
    uVar6 = param_1[3];
  }
  else {
    uVar6 = *param_1;
  }
  if ((uVar6 & 0x40) != 0) {
    iVar2 = FUN_00403e20(psVar1 + (-(uint)bVar7 & 2) + 1);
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



/* ==== FUN_004108f9 @ 004108f9 ==== 
 * signature: undefined4 __cdecl FUN_004108f9(uint * param_1, void * param_2, undefined2 * param_3)
 * body: 004108f9-00410967
 */

undefined4 __cdecl FUN_004108f9(uint *param_1,void *param_2,undefined2 *param_3)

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
  puVar3 = (undefined2 *)FUN_004107ec((int)param_1);
  lpUsedDefaultChar = (LPBOOL)0x0;
  *param_3 = *puVar3;
  sVar1 = *(short *)((int)param_1 + 2);
  lpDefaultChar = (LPCSTR)0x0;
  cbMultiByte = 0x20;
  lpMultiByteStr = (LPSTR)FUN_0040c92f(param_2,0x20);
  WideCharToMultiByte(0,0,puVar3 + ((sVar1 != -1) - 1 & 2) + 1,-1,lpMultiByteStr,cbMultiByte,
                      lpDefaultChar,lpUsedDefaultChar);
  FUN_0040c907(param_2,-1);
  return 1;
}



/* ==== FUN_00410968 @ 00410968 ==== 
 * signature: undefined4 __thiscall FUN_00410968(void * this, LPCSTR param_1, undefined2 param_2)
 * body: 00410968-00410a7e
 */

undefined4 __thiscall FUN_00410968(void *this,LPCSTR param_1,undefined2 param_2)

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
    puVar6 = (undefined2 *)FUN_004107ec((int)puVar3);
    iVar7 = 0;
    local_14 = puVar6;
    if (local_10 != (undefined4 *)0x0) {
      iVar7 = FUN_00403e20(puVar6 + iVar9);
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
      FUN_00404940(puVar10,local_10,(int)puVar3 + (local_c[1] - (int)local_10));
    }
    *local_14 = param_2;
    FUN_00404940((undefined4 *)(local_14 + iVar9),(undefined4 *)local_54,iVar5 + iVar9 * -2);
    puVar1 = local_c;
    local_c[1] = (int)puVar10 + (local_c[1] - (int)local_10);
    GlobalUnlock((HGLOBAL)*local_c);
    puVar1[2] = 0;
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_00410a7f @ 00410a7f ==== 
 * signature: undefined __stdcall FUN_00410a7f(short param_1)
 * body: 00410a7f-00410b0f
 */

void FUN_00410a7f(short param_1)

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
    if (h == (HGDIOBJ)0x0) goto LAB_00410af3;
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
LAB_00410af3:
  if (param_1 == 0) {
    param_1 = sVar1;
  }
  FUN_00410968(local_8,pcVar3,param_1);
  return;
}



/* ==== FUN_00410b10 @ 00410b10 ==== 
 * signature: bool __stdcall FUN_00410b10(UINT param_1)
 * body: 00410b10-00410b93
 */

bool FUN_00410b10(UINT param_1)

{
  int iVar1;
  LPSTR pCVar2;
  int iVar3;
  int iVar4;
  CHAR local_108 [256];
  void *local_8;
  
  iVar1 = FUN_00410b94(param_1,local_108,0x100);
  if (0x100U - iVar1 < 3) {
    iVar3 = 0x100;
    do {
      iVar4 = iVar3 + 0x100;
      iVar1 = iVar4;
      pCVar2 = (LPSTR)FUN_0040c8b8(local_8,iVar3 + 0xff);
      iVar1 = FUN_00410b94(param_1,pCVar2,iVar1);
      iVar3 = iVar4;
    } while (iVar4 - iVar1 < 3);
    FUN_0040c907(local_8,-1);
  }
  else {
    FUN_0040c850(local_8,local_108);
  }
  return 0 < iVar1;
}



/* ==== FUN_00410b94 @ 00410b94 ==== 
 * signature: undefined __stdcall FUN_00410b94(UINT param_1, LPSTR param_2, int param_3)
 * body: 00410b94-00410bba
 */

void FUN_00410b94(UINT param_1,LPSTR param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_00416563();
  iVar1 = LoadStringA(*(HINSTANCE *)(iVar1 + 0xc),param_1,param_2,param_3);
  if (iVar1 == 0) {
    *param_2 = '\0';
  }
  return;
}



/* ==== FUN_00410bbb @ 00410bbb ==== 
 * signature: undefined4 __stdcall FUN_00410bbb(int * param_1, uint * param_2, int param_3, char param_4)
 * body: 00410bbb-00410c32
 */

undefined4 FUN_00410bbb(int *param_1,uint *param_2,int param_3,char param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_2 == (uint *)0x0) {
LAB_00410c2f:
    uVar4 = 0;
  }
  else {
    if (param_3 != 0) {
      do {
        param_3 = param_3 + -1;
        puVar1 = FUN_00403e40(param_2,(int)param_4);
        if (puVar1 == (uint *)0x0) {
          FUN_0040c736(param_1);
          goto LAB_00410c2f;
        }
        param_2 = (uint *)((int)puVar1 + 1);
      } while (param_3 != 0);
    }
    puVar1 = FUN_00403e40(param_2,(int)param_4);
    if (puVar1 == (uint *)0x0) {
      uVar2 = lstrlenA((LPCSTR)param_2);
    }
    else {
      uVar2 = (int)puVar1 - (int)param_2;
    }
    puVar3 = (undefined4 *)FUN_0040c92f(param_1,uVar2);
    FUN_00403ae0(puVar3,param_2,uVar2);
    uVar4 = 1;
  }
  return uVar4;
}



/* ==== FUN_00410c33 @ 00410c33 ==== 
 * signature: undefined __fastcall FUN_00410c33(int param_1)
 * body: 00410c33-00410c76
 */

void __fastcall FUN_00410c33(int param_1)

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



/* ==== FUN_00410c77 @ 00410c77 ==== 
 * signature: undefined __fastcall FUN_00410c77(int param_1)
 * body: 00410c77-00410cce
 */

void __fastcall FUN_00410c77(int param_1)

{
  int iVar1;
  HDC hdc;
  
  iVar1 = GetSystemMetrics(0xb);
  *(int *)(param_1 + 8) = iVar1;
  iVar1 = GetSystemMetrics(0xc);
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 0x68) == 0) {
    FUN_004168c0();
  }
  else {
    FUN_00416890();
  }
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0x58);
  *(int *)(param_1 + 0x18) = iVar1;
  iVar1 = GetDeviceCaps(hdc,0x5a);
  *(int *)(param_1 + 0x1c) = iVar1;
  ReleaseDC((HWND)0x0,hdc);
  return;
}



/* ==== FUN_00410ccf @ 00410ccf ==== 
 * signature: undefined4 __stdcall FUN_00410ccf(void)
 * body: 00410ccf-00410da7
 */

undefined4 FUN_00410ccf(void)

{
  LPSTR lpBuffer;
  DWORD DVar1;
  BOOL BVar2;
  undefined4 uVar3;
  HANDLE hFindFile;
  int unaff_EBP;
  
  FUN_004038a0();
  lpBuffer = *(LPSTR *)(unaff_EBP + 8);
  DVar1 = GetFullPathNameA(*(LPCSTR *)(unaff_EBP + 0xc),0x104,lpBuffer,(LPSTR *)(unaff_EBP + -0x14))
  ;
  if (DVar1 == 0) {
    lstrcpynA(lpBuffer,*(LPCSTR *)(unaff_EBP + 0xc),0x104);
  }
  else {
    FUN_0040c660((undefined4 *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_00410da8(lpBuffer,(void *)(unaff_EBP + 8));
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
      FUN_0040c7ab((int *)(unaff_EBP + 8));
      uVar3 = 1;
      goto LAB_00410d98;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0040c7ab((int *)(unaff_EBP + 8));
  }
  uVar3 = 0;
LAB_00410d98:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_00410da8 @ 00410da8 ==== 
 * signature: undefined __stdcall FUN_00410da8(LPCSTR param_1, void * param_2)
 * body: 00410da8-00410e6d
 */

void FUN_00410da8(LPCSTR param_1,void *param_2)

{
  byte *lpString1;
  byte *pbVar1;
  byte bVar2;
  
  lpString1 = (byte *)FUN_0040c8b8(param_2,0x104);
  _memset(lpString1,0,0x104);
  lstrcpynA((LPSTR)lpString1,param_1,0x104);
  bVar2 = *lpString1;
  pbVar1 = lpString1;
  while ((bVar2 != 0 &&
         (((bVar2 != 0x5c && (bVar2 != 0x2f)) || ((pbVar1[1] != 0x5c && (pbVar1[1] != 0x2f))))))) {
    pbVar1 = FUN_00404920(pbVar1);
    bVar2 = *pbVar1;
  }
  if (*pbVar1 == 0) {
    bVar2 = *lpString1;
    while (((bVar2 != 0 && (bVar2 != 0x5c)) && (bVar2 != 0x2f))) {
      lpString1 = FUN_00404920(lpString1);
      bVar2 = *lpString1;
    }
  }
  else {
    for (lpString1 = pbVar1 + 2;
        ((bVar2 = *lpString1, bVar2 != 0 && (bVar2 != 0x5c)) && (bVar2 != 0x2f));
        lpString1 = FUN_00404920(lpString1)) {
    }
    if (*lpString1 == 0) goto LAB_00410e29;
    do {
      lpString1 = FUN_00404920(lpString1);
LAB_00410e29:
      bVar2 = *lpString1;
    } while (((bVar2 != 0) && (bVar2 != 0x5c)) && (bVar2 != 0x2f));
  }
  if (*lpString1 != 0) {
    lpString1[1] = 0;
  }
  FUN_0040c907(param_2,-1);
  return;
}



/* ==== FUN_00410e6e @ 00410e6e ==== 
 * signature: undefined __stdcall FUN_00410e6e(void)
 * body: 00410e6e-00410e76
 */

void FUN_00410e6e(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  *(int *)(pAVar1 + 0x10) = *(int *)(pAVar1 + 0x10) + 1;
  return;
}



/* ==== FUN_00410e77 @ 00410e77 ==== 
 * signature: bool __stdcall FUN_00410e77(int param_1)
 * body: 00410e77-00410f64
 */

bool FUN_00410e77(int param_1)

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
    iVar2 = FUN_00416563();
    iVar2 = *(int *)(iVar2 + 4);
    if (param_1 != 0) {
      if (((param_1 != -1) && (pCVar3 != (CWinThread *)0x0)) &&
         (*(code **)(pCVar3 + 0x54) != (code *)0x0)) {
        (**(code **)(pCVar3 + 0x54))(0,0);
      }
      FUN_0041185d();
      FUN_0041129f();
      FUN_004110fd();
      FUN_0040dc5b();
      FUN_00402b23();
    }
    iVar4 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
    if (((iVar2 != 0) &&
        ((*(undefined **)(iVar4 + 0xc) == (undefined *)0x0 ||
         (SVar5 = FUN_00404370(*(undefined **)(iVar4 + 0xc)), SVar5 < *(uint *)(iVar2 + 0xb8))))) &&
       (*(int *)(iVar2 + 0xb8) != 0)) {
      SVar5 = 0;
      if (*(undefined **)(iVar4 + 0xc) != (undefined *)0x0) {
        SVar5 = FUN_00404370(*(undefined **)(iVar4 + 0xc));
        FUN_00403910(*(undefined **)(iVar4 + 0xc));
      }
      iVar2 = FUN_004030a0(*(uint *)(iVar2 + 0xb8));
      *(int *)(iVar4 + 0xc) = iVar2;
      if ((iVar2 == 0) && (SVar5 != 0)) {
        uVar6 = FUN_004030a0(SVar5);
        *(undefined4 *)(iVar4 + 0xc) = uVar6;
      }
    }
  }
  return *(int *)(pAVar1 + 0x10) != 0;
}



/* ==== FUN_00410f65 @ 00410f65 ==== 
 * signature: void * __stdcall FUN_00410f65(void)
 * body: 00410f65-00410fc0
 */

void * FUN_00410f65(void)

{
  void *this;
  int unaff_EBP;
  
  FUN_004038a0();
  *(void **)(unaff_EBP + -0x10) = this;
  CMap<>(this,10);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CMap<>((void *)((int)this + 0x1c),4);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0040ba4f((void *)((int)this + 0x1c),7,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(unaff_EBP + 0x10);
  return this;
}



/* ==== FUN_00410fc1 @ 00410fc1 ==== 
 * signature: int __stdcall FUN_00410fc1(void)
 * body: 00410fc1-0041104d
 */

int FUN_00410fc1(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *this;
  int unaff_EBP;
  
  FUN_004038a0();
  uVar1 = *(uint *)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe0;
  *(void **)(unaff_EBP + -0x1c) = this;
  if (uVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0040b918(this,uVar1);
    if (iVar3 == 0) {
      iVar3 = FUN_0040b918((void *)((int)this + 0x1c),uVar1);
      if (iVar3 == 0) {
        uVar4 = FUN_0040d577(FUN_00411b5a);
        *(undefined4 *)(unaff_EBP + -4) = 0;
        *(undefined4 *)(unaff_EBP + -0x18) = uVar4;
        iVar3 = FUN_00410614();
        *(int *)(unaff_EBP + -0x14) = iVar3;
        if (iVar3 == 0) {
          FUN_0040b421();
        }
        puVar5 = FUN_0040b94b((void *)((int)this + 0x1c),uVar1);
        *puVar5 = *(undefined4 *)(unaff_EBP + -0x14);
        iVar3 = FUN_0041106b();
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



/* ==== Catch@0041104e @ 0041104e ==== 
 * signature: undefined * __stdcall Catch@0041104e(void)
 * body: 0041104e-00411064
 */

undefined * Catch_0041104e(void)

{
  int unaff_EBP;
  
  FUN_0040d577(*(undefined4 *)(unaff_EBP + -0x18));
  FUN_00403fc0(0,0);
  return &DAT_00411065;
}



/* ==== FUN_0041106b @ 0041106b ==== 
 * signature: undefined4 __stdcall FUN_0041106b(void)
 * body: 0041106b-0041109b
 */

undefined4 FUN_0041106b(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040d577(*(undefined4 *)(unaff_EBP + -0x18));
  puVar1 = (undefined4 *)(*(int *)(unaff_ESI + 0x3c) + *(int *)(unaff_EBP + -0x14));
  *puVar1 = unaff_EDI;
  if (*(int *)(unaff_ESI + 0x40) == 2) {
    puVar1[1] = unaff_EDI;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}



/* ==== FUN_0041109c @ 0041109c ==== 
 * signature: undefined __fastcall FUN_0041109c(int param_1)
 * body: 0041109c-004110fc
 */

void __fastcall FUN_0041109c(int param_1)

{
  undefined4 *puVar1;
  int local_10;
  int local_c;
  int *local_8;
  
  local_c = -(uint)(*(int *)(param_1 + 0x28) != 0);
  if (local_c != 0) {
    do {
      FUN_0040b9dd((void *)(param_1 + 0x1c),&local_c,&local_10,(int *)&local_8);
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



/* ==== FUN_004110fd @ 004110fd ==== 
 * signature: undefined __stdcall FUN_004110fd(void)
 * body: 004110fd-00411110
 */

void FUN_004110fd(void)

{
  int iVar1;
  
  iVar1 = FUN_00411111();
  if (iVar1 != 0) {
    FUN_0041109c(iVar1);
    return;
  }
  return;
}



/* ==== FUN_00411111 @ 00411111 ==== 
 * signature: undefined4 __stdcall FUN_00411111(void)
 * body: 00411111-00411180
 */

undefined4 FUN_00411111(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int unaff_EBP;
  
  FUN_004038a0();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x18) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    uVar2 = FUN_0040d577(FUN_00411b5a);
    iVar3 = FUN_0040d58b(0x44);
    *(int *)(unaff_EBP + 8) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (iVar3 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = FUN_00410f65();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(void **)(pAVar1 + 0x18) = pvVar4;
    FUN_0040d577(uVar2);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(pAVar1 + 0x18);
}



/* ==== FUN_00411181 @ 00411181 ==== 
 * signature: undefined __stdcall FUN_00411181(void)
 * body: 00411181-00411196
 */

void FUN_00411181(void)

{
  FUN_00411111();
  FUN_00410fc1();
  return;
}



/* ==== FUN_00411197 @ 00411197 ==== 
 * signature: undefined4 __stdcall FUN_00411197(uint param_1)
 * body: 00411197-004111b2
 */

undefined4 FUN_00411197(uint param_1)

{
  void *this;
  undefined4 uVar1;
  
  this = (void *)FUN_00411111();
  uVar1 = 0;
  if (this != (void *)0x0) {
    uVar1 = FUN_0040b918(this,param_1);
  }
  return uVar1;
}



/* ==== FUN_004111b3 @ 004111b3 ==== 
 * signature: int __fastcall FUN_004111b3(int param_1)
 * body: 004111b3-004111dc
 */

int __fastcall FUN_004111b3(int param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    this = (void *)FUN_00411111();
    if (this != (void *)0x0) {
      FUN_0040b99b(this,*(uint *)(param_1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return iVar1;
}



/* ==== FUN_004111dd @ 004111dd ==== 
 * signature: BOOL __fastcall FUN_004111dd(int param_1)
 * body: 004111dd-004111f2
 */

BOOL __fastcall FUN_004111dd(int param_1)

{
  HMENU hMenu;
  BOOL BVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  hMenu = (HMENU)FUN_004111b3(param_1);
  BVar1 = DestroyMenu(hMenu);
  return BVar1;
}



/* ==== FUN_004111f3 @ 004111f3 ==== 
 * signature: undefined4 __stdcall FUN_004111f3(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004111f3-0041125b
 */

undefined4 FUN_004111f3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xffffffff;
  iVar2 = FUN_00416563();
  piVar1 = *(int **)(iVar2 + 4);
  iVar2 = FUN_00416ab2(param_1,param_2,param_3,param_4);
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
  FUN_00416d79();
  return uVar3;
}



/* ==== FUN_0041126f @ 0041126f ==== 
 * signature: undefined __fastcall FUN_0041126f(undefined4 * param_1)
 * body: 0041126f-00411282
 */

void __fastcall FUN_0041126f(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0041ad7c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* ==== FUN_00411283 @ 00411283 ==== 
 * signature: undefined * __thiscall FUN_00411283(void * this, byte param_1)
 * body: 00411283-0041129e
 */

undefined * __thiscall FUN_00411283(void *this,byte param_1)

{
  FUN_004113a1();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_0041129f @ 0041129f ==== 
 * signature: undefined __stdcall FUN_0041129f(void)
 * body: 0041129f-004112b2
 */

void FUN_0041129f(void)

{
  int iVar1;
  
  iVar1 = FUN_004112b3();
  if (iVar1 != 0) {
    FUN_0041109c(iVar1);
    return;
  }
  return;
}



/* ==== FUN_004112b3 @ 004112b3 ==== 
 * signature: undefined4 __stdcall FUN_004112b3(void)
 * body: 004112b3-00411322
 */

undefined4 FUN_004112b3(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int unaff_EBP;
  
  FUN_004038a0();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x1c) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    uVar2 = FUN_0040d577(FUN_00411b5a);
    iVar3 = FUN_0040d58b(0x44);
    *(int *)(unaff_EBP + 8) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (iVar3 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = FUN_00410f65();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(void **)(pAVar1 + 0x1c) = pvVar4;
    FUN_0040d577(uVar2);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(pAVar1 + 0x1c);
}



/* ==== FUN_00411323 @ 00411323 ==== 
 * signature: undefined __stdcall FUN_00411323(void)
 * body: 00411323-00411338
 */

void FUN_00411323(void)

{
  FUN_004112b3();
  FUN_00410fc1();
  return;
}



/* ==== FUN_00411339 @ 00411339 ==== 
 * signature: bool __thiscall FUN_00411339(void * this, uint param_1)
 * body: 00411339-0041136f
 */

bool __thiscall FUN_00411339(void *this,uint param_1)

{
  void *this_00;
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    this_00 = (void *)FUN_004112b3();
    *(uint *)((int)this + 4) = param_1;
    puVar1 = FUN_0040b94b(this_00,param_1);
    *puVar1 = this;
    (**(code **)(*(int *)this + 0x14))(*(undefined4 *)((int)this + 4));
  }
  return param_1 != 0;
}



/* ==== FUN_00411370 @ 00411370 ==== 
 * signature: int __fastcall FUN_00411370(int * param_1)
 * body: 00411370-004113a0
 */

int __fastcall FUN_00411370(int *param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    this = (void *)FUN_004112b3();
    if (this != (void *)0x0) {
      FUN_0040b99b(this,param_1[1]);
    }
  }
  (**(code **)(*param_1 + 0x1c))();
  param_1[1] = 0;
  return iVar1;
}



/* ==== FUN_004113a1 @ 004113a1 ==== 
 * signature: undefined __stdcall FUN_004113a1(void)
 * body: 004113a1-004113e0
 */

void FUN_004113a1(void)

{
  HDC hdc;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_0041ad7c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[1] != 0) {
    hdc = (HDC)FUN_00411370(extraout_ECX);
    DeleteDC(hdc);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = (int)&PTR_FUN_00419fac;
  return;
}



/* ==== FUN_004113e1 @ 004113e1 ==== 
 * signature: undefined FUN_004113e1(void)
 * body: 004113e1-004113ea
 */

void __thiscall FUN_004113e1(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



/* ==== FUN_004113eb @ 004113eb ==== 
 * signature: undefined FUN_004113eb(void)
 * body: 004113eb-004113f4
 */

void __thiscall FUN_004113eb(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



/* ==== FUN_004113f5 @ 004113f5 ==== 
 * signature: undefined FUN_004113f5(void)
 * body: 004113f5-004113f9
 */

void __fastcall FUN_004113f5(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* ==== FUN_004113fa @ 004113fa ==== 
 * signature: undefined FUN_004113fa(void)
 * body: 004113fa-004113fe
 */

void __fastcall FUN_004113fa(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* ==== FUN_004113ff @ 004113ff ==== 
 * signature: undefined FUN_004113ff(void)
 * body: 004113ff-00411435
 */

int __fastcall FUN_004113ff(int param_1)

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



/* ==== FUN_00411436 @ 00411436 ==== 
 * signature: int __thiscall FUN_00411436(void * this, int param_1)
 * body: 00411436-00411473
 */

int __thiscall FUN_00411436(void *this,int param_1)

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



/* ==== FUN_00411474 @ 00411474 ==== 
 * signature: undefined __thiscall FUN_00411474(void * this, int param_1)
 * body: 00411474-004114b8
 */

void __thiscall FUN_00411474(void *this,int param_1)

{
  HGDIOBJ h;
  
  h = GetStockObject(param_1);
  if (*(HDC *)((int)this + 4) != *(HDC *)((int)this + 8)) {
    SelectObject(*(HDC *)((int)this + 4),h);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SelectObject(*(HDC *)((int)this + 8),h);
  }
  FUN_004118e1();
  return;
}



/* ==== FUN_004114b9 @ 004114b9 ==== 
 * signature: undefined __thiscall FUN_004114b9(void * this, int param_1)
 * body: 004114b9-0041150b
 */

void __thiscall FUN_004114b9(void *this,int param_1)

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
  FUN_004118e1();
  return;
}



/* ==== FUN_0041150c @ 0041150c ==== 
 * signature: COLORREF __thiscall FUN_0041150c(void * this, COLORREF param_1)
 * body: 0041150c-00411543
 */

COLORREF __thiscall FUN_0041150c(void *this,COLORREF param_1)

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



/* ==== FUN_00411544 @ 00411544 ==== 
 * signature: COLORREF __thiscall FUN_00411544(void * this, COLORREF param_1)
 * body: 00411544-0041157b
 */

COLORREF __thiscall FUN_00411544(void *this,COLORREF param_1)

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



/* ==== FUN_0041157c @ 0041157c ==== 
 * signature: int __thiscall FUN_0041157c(void * this, int param_1)
 * body: 0041157c-004115b3
 */

int __thiscall FUN_0041157c(void *this,int param_1)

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



/* ==== FUN_004115b4 @ 004115b4 ==== 
 * signature: undefined __thiscall FUN_004115b4(void * this, int * param_1, int param_2, int param_3)
 * body: 004115b4-004115ff
 */

void __thiscall FUN_004115b4(void *this,int *param_1,int param_2,int param_3)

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



/* ==== FUN_00411600 @ 00411600 ==== 
 * signature: undefined __thiscall FUN_00411600(void * this, int * param_1, int param_2, int param_3)
 * body: 00411600-0041164b
 */

void __thiscall FUN_00411600(void *this,int *param_1,int param_2,int param_3)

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



/* ==== FUN_0041164c @ 0041164c ==== 
 * signature: undefined __thiscall FUN_0041164c(void * this, int * param_1, int param_2, int param_3)
 * body: 0041164c-00411697
 */

void __thiscall FUN_0041164c(void *this,int *param_1,int param_2,int param_3)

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



/* ==== FUN_00411698 @ 00411698 ==== 
 * signature: undefined __thiscall FUN_00411698(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00411698-004116ef
 */

void __thiscall
FUN_00411698(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5)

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



/* ==== FUN_004116f0 @ 004116f0 ==== 
 * signature: undefined __thiscall FUN_004116f0(void * this, int * param_1, int param_2, int param_3)
 * body: 004116f0-0041173b
 */

void __thiscall FUN_004116f0(void *this,int *param_1,int param_2,int param_3)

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



/* ==== FUN_0041173c @ 0041173c ==== 
 * signature: undefined __thiscall FUN_0041173c(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0041173c-00411793
 */

void __thiscall
FUN_0041173c(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5)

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



/* ==== FUN_00411794 @ 00411794 ==== 
 * signature: undefined FUN_00411794(void)
 * body: 00411794-004117a3
 */

void __thiscall FUN_00411794(int param_1,LPRECT param_2)

{
  GetClipBox(*(HDC *)(param_1 + 4),param_2);
  return;
}



/* ==== FUN_004117a4 @ 004117a4 ==== 
 * signature: undefined4 * __stdcall FUN_004117a4(void)
 * body: 004117a4-004117f9
 */

undefined4 * FUN_004117a4(void)

{
  int iVar1;
  HWND hWnd;
  bool bVar2;
  HDC pHVar3;
  undefined3 extraout_var;
  undefined4 *this;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = this;
  FUN_0041126f(this);
  iVar1 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *this = &PTR_FUN_0041adfc;
  hWnd = *(HWND *)(iVar1 + 0x1c);
  this[4] = hWnd;
  pHVar3 = BeginPaint(hWnd,(LPPAINTSTRUCT)(this + 5));
  bVar2 = FUN_00411339(this,(uint)pHVar3);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    FUN_00411937();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return this;
}



/* ==== CPaintDC::`scalar_deleting_destructor' @ 004117fa ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CPaintDC * this, uint param_1)
 * body: 004117fa-00411815
 * note: Library Function - Single Match  public: virtual void * __thiscall CPaintDC::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CPaintDC::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __thiscall CPaintDC::_scalar_deleting_destructor_(CPaintDC *this,uint param_1)

{
  ~CPaintDC(this);
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== CPaintDC::~CPaintDC @ 00411816 ==== 
 * signature: void __thiscall ~CPaintDC(CPaintDC * this)
 * body: 00411816-0041185c
 * note: Library Function - Single Match  public: virtual __thiscall CPaintDC::~CPaintDC(void)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CPaintDC::~CPaintDC(void)
   
   Library: Visual Studio 2003 Release */

void __thiscall CPaintDC::~CPaintDC(CPaintDC *this)

{
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_0041adfc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EndPaint((HWND)extraout_ECX[4],(PAINTSTRUCT *)(extraout_ECX + 5));
  FUN_00411370(extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004113a1();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_0041185d @ 0041185d ==== 
 * signature: undefined __stdcall FUN_0041185d(void)
 * body: 0041185d-00411870
 */

void FUN_0041185d(void)

{
  int iVar1;
  
  iVar1 = FUN_00411871();
  if (iVar1 != 0) {
    FUN_0041109c(iVar1);
    return;
  }
  return;
}



/* ==== FUN_00411871 @ 00411871 ==== 
 * signature: undefined4 __stdcall FUN_00411871(void)
 * body: 00411871-004118e0
 */

undefined4 FUN_00411871(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int unaff_EBP;
  
  FUN_004038a0();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x20) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    uVar2 = FUN_0040d577(FUN_00411b5a);
    iVar3 = FUN_0040d58b(0x44);
    *(int *)(unaff_EBP + 8) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (iVar3 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = FUN_00410f65();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(void **)(pAVar1 + 0x20) = pvVar4;
    FUN_0040d577(uVar2);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(pAVar1 + 0x20);
}



/* ==== FUN_004118e1 @ 004118e1 ==== 
 * signature: undefined __stdcall FUN_004118e1(void)
 * body: 004118e1-004118f6
 */

void FUN_004118e1(void)

{
  FUN_00411871();
  FUN_00410fc1();
  return;
}



/* ==== FUN_004118f7 @ 004118f7 ==== 
 * signature: int __fastcall FUN_004118f7(int param_1)
 * body: 004118f7-00411920
 */

int __fastcall FUN_004118f7(int param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    this = (void *)FUN_00411871();
    if (this != (void *)0x0) {
      FUN_0040b99b(this,*(uint *)(param_1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return iVar1;
}



/* ==== FUN_00411921 @ 00411921 ==== 
 * signature: BOOL __fastcall FUN_00411921(int param_1)
 * body: 00411921-00411936
 */

BOOL __fastcall FUN_00411921(int param_1)

{
  HGDIOBJ ho;
  BOOL BVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  ho = (HGDIOBJ)FUN_004118f7(param_1);
  BVar1 = DeleteObject(ho);
  return BVar1;
}



/* ==== FUN_00411937 @ 00411937 ==== 
 * signature: undefined __stdcall FUN_00411937(void)
 * body: 00411937-00411951
 */

void FUN_00411937(void)

{
  undefined *local_8;
  
  local_8 = &DAT_00425a88;
  FUN_00403fc0(&local_8,&DAT_0041dfd0);
  return;
}



/* ==== FUN_00411952 @ 00411952 ==== 
 * signature: bool __stdcall FUN_00411952(HWND param_1, uint param_2)
 * body: 00411952-0041199b
 */

bool FUN_00411952(HWND param_1,uint param_2)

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



/* ==== FUN_0041199c @ 0041199c ==== 
 * signature: bool __stdcall FUN_0041199c(HWND param_1, LPCSTR param_2)
 * body: 0041199c-004119c6
 */

bool FUN_0041199c(HWND param_1,LPCSTR param_2)

{
  int iVar1;
  CHAR local_24 [32];
  
  GetClassNameA(param_1,local_24,0x20);
  iVar1 = lstrcmpiA(local_24,param_2);
  return (bool)('\x01' - (iVar1 != 0));
}



/* ==== FUN_004119c7 @ 004119c7 ==== 
 * signature: HWND __stdcall FUN_004119c7(HWND param_1, LONG param_2, LONG param_3)
 * body: 004119c7-00411a3b
 */

HWND FUN_004119c7(HWND param_1,LONG param_2,LONG param_3)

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



/* ==== FUN_00411a3c @ 00411a3c ==== 
 * signature: undefined __stdcall FUN_00411a3c(HWND param_1, LPCSTR param_2)
 * body: 00411a3c-00411a93
 */

void FUN_00411a3c(HWND param_1,LPCSTR param_2)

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



/* ==== FUN_00411a94 @ 00411a94 ==== 
 * signature: undefined __stdcall FUN_00411a94(undefined4 * param_1)
 * body: 00411a94-00411aac
 */

void FUN_00411a94(undefined4 *param_1)

{
  if ((HGDIOBJ)*param_1 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)*param_1);
    *param_1 = 0;
  }
  return;
}



/* ==== FUN_00411aad @ 00411aad ==== 
 * signature: undefined __stdcall FUN_00411aad(HWND param_1)
 * body: 00411aad-00411b23
 */

void FUN_00411aad(HWND param_1)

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
  bVar1 = FUN_00411952(hWnd,3);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    hWnd = GetParent(hWnd);
    if (hWnd == param_1) {
      return;
    }
    bVar1 = FUN_00411952(hWnd,2);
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



/* ==== FUN_00411b24 @ 00411b24 ==== 
 * signature: undefined __stdcall FUN_00411b24(HGLOBAL param_1)
 * body: 00411b24-00411b59
 */

void FUN_00411b24(HGLOBAL param_1)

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



/* ==== FUN_00411b5a @ 00411b5a ==== 
 * signature: undefined FUN_00411b5a(void)
 * body: 00411b5a-00411bab
 */

undefined4 FUN_00411b5a(int param_1)

{
  int iVar1;
  SIZE_T SVar2;
  
  iVar1 = FUN_0041627c();
  if ((iVar1 != 0) && (*(undefined **)(iVar1 + 0xc) != (undefined *)0x0)) {
    SVar2 = FUN_00404370(*(undefined **)(iVar1 + 0xc));
    if (param_1 + 4U < SVar2) {
      FUN_004042c0(*(undefined **)(iVar1 + 0xc),(int *)((SVar2 - param_1) + -4));
    }
    else {
      FUN_00403910(*(undefined **)(iVar1 + 0xc));
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    return 1;
  }
  FUN_0040b421();
  return 0;
}



/* ==== FUN_00411bac @ 00411bac ==== 
 * signature: void * __stdcall FUN_00411bac(void * param_1, int * param_2)
 * body: 00411bac-00411c25
 */

void * FUN_00411bac(void *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_2 + -8);
  if (iVar1 < 0xff) {
    FUN_0040275e(param_1,*(undefined1 *)(*param_2 + -8));
  }
  else if (iVar1 < 0xfffe) {
    FUN_0040275e(param_1,0xff);
    FUN_00402781(param_1,*(undefined2 *)(*param_2 + -8));
  }
  else {
    FUN_0040275e(param_1,0xff);
    FUN_00402781(param_1,0xffff);
    FUN_004027a8(param_1,*(undefined4 *)(*param_2 + -8));
  }
  FUN_00411e28(param_1,(undefined4 *)*param_2,((undefined4 *)*param_2)[-2]);
  return param_1;
}



/* ==== FUN_00411c26 @ 00411c26 ==== 
 * signature: void * __stdcall FUN_00411c26(void * param_1, undefined4 * param_2)
 * body: 00411c26-00411cc2
 */

void * FUN_00411c26(void *param_1,undefined4 *param_2)

{
  LPCWSTR pWVar1;
  uint uVar2;
  uint uVar3;
  undefined **ppuVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  
  uVar2 = FUN_00411cc3(param_1);
  bVar6 = uVar2 == 0xffffffff;
  if (bVar6) {
    uVar2 = FUN_00411cc3(param_1);
  }
  uVar5 = (bVar6 + 1) * uVar2;
  if (uVar2 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = uVar5 + bVar6;
  }
  FUN_0040c92f(param_2,iVar7);
  if (uVar2 != 0) {
    uVar3 = FUN_00411d1a(param_1,(undefined4 *)*param_2,uVar5);
    if (uVar3 != uVar5) {
      FUN_004128cc();
    }
    if (bVar6) {
      pWVar1 = (LPCWSTR)*param_2;
      pWVar1[uVar2] = L'\0';
      ppuVar4 = FUN_0040c65a();
      *param_2 = *ppuVar4;
      FUN_0040c877(param_2,pWVar1);
      FUN_0040d5c7((undefined *)(pWVar1 + -6));
    }
  }
  return param_1;
}



/* ==== FUN_00411cc3 @ 00411cc3 ==== 
 * signature: uint __stdcall FUN_00411cc3(void * param_1)
 * body: 00411cc3-00411d19
 */

uint FUN_00411cc3(void *param_1)

{
  uint local_c;
  undefined4 local_8;
  
  FUN_004027ce(param_1,(undefined1 *)((int)&local_8 + 3));
  if (local_8._3_1_ == 0xff) {
    FUN_004027fd(param_1,(undefined2 *)&local_8);
    if ((short)local_8 == -2) {
      local_c = 0xffffffff;
    }
    else if ((short)local_8 == -1) {
      FUN_00402830(param_1,&local_c);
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



/* ==== FUN_00411d1a @ 00411d1a ==== 
 * signature: int __thiscall FUN_00411d1a(void * this, undefined4 * param_1, uint param_2)
 * body: 00411d1a-00411e27
 */

int __thiscall FUN_00411d1a(void *this,undefined4 *param_1,uint param_2)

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
    FUN_00403ae0(param_1,*(undefined4 **)((int)this + 0x24),uVar4);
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
        FUN_00403ae0(param_1,puVar3,uVar5);
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + uVar5;
        uVar4 = uVar4 - uVar5;
      }
    }
    iVar1 = param_2 - uVar4;
  }
  return iVar1;
}



/* ==== FUN_00411e28 @ 00411e28 ==== 
 * signature: undefined __thiscall FUN_00411e28(void * this, undefined4 * param_1, uint param_2)
 * body: 00411e28-00411eb7
 */

void __thiscall FUN_00411e28(void *this,undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 != 0) {
    uVar2 = *(int *)((int)this + 0x28) - (int)*(undefined4 **)((int)this + 0x24);
    if (param_2 < uVar2) {
      uVar2 = param_2;
    }
    FUN_00403ae0(*(undefined4 **)((int)this + 0x24),param_1,uVar2);
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + uVar2;
    uVar1 = param_2 - uVar2;
    if (uVar1 != 0) {
      FUN_00411eb8((int)this);
      iVar3 = uVar1 - uVar1 % *(uint *)((int)this + 0x1c);
      (**(code **)(**(int **)((int)this + 0x20) + 0x40))((int)param_1 + uVar2,iVar3);
      if (*(int *)((int)this + 8) != 0) {
        (**(code **)(**(int **)((int)this + 0x20) + 0x58))
                  (1,*(undefined4 *)((int)this + 0x1c),(undefined4 *)((int)this + 0x2c),
                   (int)this + 0x28);
        *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x2c);
      }
      FUN_00403ae0(*(undefined4 **)((int)this + 0x24),(undefined4 *)((int)param_1 + uVar2 + iVar3),
                   uVar1 - iVar3);
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + (uVar1 - iVar3);
    }
  }
  return;
}



/* ==== FUN_00411eb8 @ 00411eb8 ==== 
 * signature: undefined __fastcall FUN_00411eb8(int param_1)
 * body: 00411eb8-00411f31
 */

void __fastcall FUN_00411eb8(int param_1)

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



/* ==== FUN_00411f32 @ 00411f32 ==== 
 * signature: undefined __thiscall FUN_00411f32(void * this, uint param_1)
 * body: 00411f32-00411ff3
 */

void __thiscall FUN_00411f32(void *this,uint param_1)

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
        FUN_00404940(puVar3,puVar1,local_8);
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
    FUN_004128cc();
  }
  return;
}



/* ==== FUN_00411ff4 @ 00411ff4 ==== 
 * signature: undefined __thiscall FUN_00411ff4(void * this, uint param_1)
 * body: 00411ff4-00412021
 */

void __thiscall FUN_00411ff4(void *this,uint param_1)

{
  if (param_1 < 0xffff) {
    FUN_00402781(this,(short)param_1);
  }
  else {
    FUN_00402781(this,0xffff);
    FUN_004027a8(this,param_1);
  }
  return;
}



/* ==== FUN_00412022 @ 00412022 ==== 
 * signature: void * __fastcall FUN_00412022(void * param_1)
 * body: 00412022-00412051
 */

void * __fastcall FUN_00412022(void *param_1)

{
  void *local_c;
  undefined4 uStack_8;
  
  local_c = param_1;
  uStack_8 = param_1;
  FUN_004027fd(param_1,(undefined2 *)((int)&uStack_8 + 2));
  if (uStack_8._2_2_ == 0xffff) {
    FUN_00402830(param_1,&local_c);
  }
  else {
    local_c = (void *)(uint)uStack_8._2_2_;
  }
  return local_c;
}



/* ==== FUN_00412052 @ 00412052 ==== 
 * signature: LRESULT __cdecl FUN_00412052(HKEY param_1)
 * body: 00412052-004121c8
 */

LRESULT __cdecl FUN_00412052(HKEY param_1)

{
  HWND hWnd;
  BOOL BVar1;
  LSTATUS LVar2;
  byte local_120 [128];
  _OSVERSIONINFOA local_a0;
  DWORD local_c [2];
  
  if ((param_1 != (HKEY)0x0) || (DAT_00425f14 == 0)) {
    DAT_00425f14 = 1;
    if (DAT_00425f20 == 0) {
      DAT_00425f1c = RegisterWindowMessageA("MSH_SCROLL_LINES_MSG");
      DAT_00425f20 = (DAT_00425f1c != 0) + 1;
    }
    if (((DAT_00425f20 == 2) && (hWnd = FindWindowA("MouseZ","Magellan MSWHEEL"), hWnd != (HWND)0x0)
        ) && (DAT_00425f1c != 0)) {
      DAT_00425f18 = SendMessageA(hWnd,DAT_00425f1c,0,0);
    }
    else {
      _memset(&local_a0,0,0x94);
      local_a0.dwOSVersionInfoSize = 0x94;
      DAT_00425f18 = 3;
      BVar1 = GetVersionExA(&local_a0);
      if ((BVar1 != 0) && ((local_a0.dwPlatformId == 1 || (local_a0.dwPlatformId == 2)))) {
        if (local_a0.dwMajorVersion < 4) {
          LVar2 = RegOpenKeyExA((HKEY)0x80000001,"Control Panel\\Desktop",0,1,&param_1);
          if (LVar2 == 0) {
            local_c[1] = 0x80;
            LVar2 = RegQueryValueExA(param_1,"WheelScrollLines",(LPDWORD)0x0,local_c,local_120,
                                     local_c + 1);
            if (LVar2 == 0) {
              DAT_00425f18 = FUN_004042a0(local_120,(undefined4 *)0x0,10);
            }
            RegCloseKey(param_1);
          }
        }
        else if ((local_a0.dwPlatformId == 2) && (3 < local_a0.dwMajorVersion)) {
          SystemParametersInfoA(0x68,0,&DAT_00425f18,0);
        }
      }
    }
  }
  return DAT_00425f18;
}



/* ==== FUN_004121c9 @ 004121c9 ==== 
 * signature: undefined __thiscall FUN_004121c9(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004121c9-00412253
 */

void __thiscall FUN_004121c9(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  tagRECT local_14;
  
  *(undefined4 *)((int)this + 0x40) = 0xffffffff;
  *(undefined4 *)((int)this + 0x44) = param_1;
  *(undefined4 *)((int)this + 0x48) = param_2;
  if (*(int *)((int)this + 0x1c) != 0) {
    uVar1 = FUN_0040d674((int)this);
    if ((uVar1 & 0x300000) != 0) {
      FUN_0040f52a(this,0,0,1);
      FUN_0040f52a(this,1,0,1);
      FUN_0040f5b5(this,3,0);
    }
  }
  GetClientRect(*(HWND *)((int)this + 0x1c),&local_14);
  *(LONG *)((int)this + 0x4c) = local_14.right - local_14.left;
  *(LONG *)((int)this + 0x50) = local_14.bottom - local_14.top;
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_004124d2(this);
    InvalidateRect(*(HWND *)((int)this + 0x1c),(RECT *)0x0,1);
  }
  return;
}



/* ==== FUN_00412254 @ 00412254 ==== 
 * signature: undefined __thiscall FUN_00412254(void * this, int * param_1)
 * body: 00412254-004122cc
 */

void __thiscall FUN_00412254(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  tagRECT local_14;
  
  iVar1 = FUN_0040f55a(this,1);
  iVar2 = FUN_0040f55a(this,0);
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



/* ==== FUN_004122cd @ 004122cd ==== 
 * signature: undefined __thiscall FUN_004122cd(void * this, int param_1, int param_2)
 * body: 004122cd-0041231e
 */

void __thiscall FUN_004122cd(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0040f55a(this,0);
  FUN_0040f52a(this,0,param_1,1);
  iVar2 = FUN_0040f55a(this,1);
  FUN_0040f52a(this,1,param_2,1);
  FUN_0040f645(this,iVar1 - param_1,iVar2 - param_2,(RECT *)0x0,(RECT *)0x0);
  return;
}



/* ==== FUN_0041231f @ 0041231f ==== 
 * signature: undefined __fastcall FUN_0041231f(int * param_1)
 * body: 0041231f-00412346
 */

void __fastcall FUN_0041231f(int *param_1)

{
  FUN_0040dc34(param_1);
  if (param_1[0x10] == -1) {
    FUN_004121c9(param_1,param_1[0x11],param_1[0x12]);
  }
  else {
    FUN_004124d2(param_1);
  }
  return;
}



/* ==== FUN_00412347 @ 00412347 ==== 
 * signature: undefined __thiscall FUN_00412347(void * this, int * param_1)
 * body: 00412347-004123a0
 */

void __thiscall FUN_00412347(void *this,int *param_1)

{
  uint uVar1;
  int iVar2;
  
  param_1[1] = 0;
  *param_1 = 0;
  uVar1 = FUN_0040d674((int)this);
  iVar2 = (**(code **)(*(int *)this + 0x70))(1);
  if ((iVar2 == 0) && (*param_1 = DAT_00425ea0, (uVar1 & 0x800000) != 0)) {
    *param_1 = *param_1 + -1;
  }
  iVar2 = (**(code **)(*(int *)this + 0x70))(0);
  if ((iVar2 == 0) && (param_1[1] = DAT_00425ea4, (uVar1 & 0x800000) != 0)) {
    param_1[1] = param_1[1] + -1;
  }
  return;
}



/* ==== FUN_004123a1 @ 004123a1 ==== 
 * signature: undefined4 __thiscall FUN_004123a1(void * this, int * param_1, int * param_2)
 * body: 004123a1-00412415
 */

undefined4 __thiscall FUN_004123a1(void *this,int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  tagRECT local_14;
  
  GetClientRect(*(HWND *)((int)this + 0x1c),&local_14);
  *param_1 = local_14.right;
  param_1[1] = local_14.bottom;
  uVar1 = FUN_0040d674((int)this);
  FUN_00412347(this,param_2);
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



/* ==== FUN_00412416 @ 00412416 ==== 
 * signature: undefined __thiscall FUN_00412416(void * this, int param_1, int param_2, uint * param_3, int * param_4, int * param_5, int param_6)
 * body: 00412416-004124d1
 */

void __thiscall
FUN_00412416(void *this,int param_1,int param_2,uint *param_3,int *param_4,int *param_5,int param_6)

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
  FUN_00412347(this,(int *)&local_c);
  piVar2 = param_4;
  iVar1 = *(int *)((int)this + 0x50);
  *param_4 = *(int *)((int)this + 0x4c) - param_1;
  param_4[1] = iVar1 - param_2;
  piVar3 = (int *)FUN_00412254(this,&param_1);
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



/* ==== FUN_004124d2 @ 004124d2 ==== 
 * signature: undefined __fastcall FUN_004124d2(void * param_1)
 * body: 004124d2-00412647
 */

void __fastcall FUN_004124d2(void *param_1)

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
  pCVar1 = FUN_0040dcdf();
  if ((pCVar1 != (CWnd *)0x0) &&
     (LVar2 = SendMessageA(*(HWND *)(pCVar1 + 0x1c),0x368,0,(LPARAM)&local_40), LVar2 != 0)) {
    local_8 = 0;
  }
  if (local_8 == 0) {
    FUN_00412347(param_1,&local_20);
    local_10 = local_38 - local_40;
    local_c = local_34 - local_3c;
  }
  else {
    iVar3 = FUN_004123a1(param_1,(int *)&local_10,&local_20);
    if (iVar3 == 0) {
      GetClientRect(*(HWND *)((int)param_1 + 0x1c),&local_50);
      if ((0 < local_50.right) && (0 < local_50.bottom)) {
        FUN_0040f5b5(param_1,3,0);
      }
      goto LAB_00412640;
    }
  }
  FUN_00412416(param_1,local_10,local_c,&local_18,&local_30,&local_28,local_8);
  if (local_18 != 0) {
    local_c = local_c - local_1c;
  }
  if (local_14 != 0) {
    local_10 = local_10 - local_20;
  }
  FUN_004122cd(param_1,local_28,local_24);
  local_6c.fMask = 3;
  local_6c.nMin = 0;
  FUN_0040f5b5(param_1,0,local_18);
  if (local_18 != 0) {
    local_6c.nPage = local_10;
    local_6c.nMax = *(int *)((int)param_1 + 0x4c) + -1;
    iVar3 = FUN_0040f5f8(param_1,0,&local_6c,1);
    if (iVar3 == 0) {
      FUN_0040f582(param_1,0,0,local_30,1);
    }
  }
  FUN_0040f5b5(param_1,1,local_14);
  if (local_14 != 0) {
    local_6c.nPage = local_c;
    local_6c.nMax = *(int *)((int)param_1 + 0x50) + -1;
    iVar3 = FUN_0040f5f8(param_1,1,&local_6c,1);
    if (iVar3 == 0) {
      FUN_0040f582(param_1,1,0,local_2c,1);
    }
  }
LAB_00412640:
  *(undefined4 *)((int)param_1 + 0x68) = 0;
  return;
}



/* ==== FUN_00412648 @ 00412648 ==== 
 * signature: undefined __thiscall FUN_00412648(void * this, undefined1 param_1, undefined4 param_2, void * param_3)
 * body: 00412648-0041268b
 */

void __thiscall FUN_00412648(void *this,undefined1 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  void *pvVar2;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_0040f943(param_3,0), iVar1 != 0)) {
    return;
  }
  pvVar2 = (void *)(**(code **)(*(int *)this + 0x70))(0);
  if (param_3 == pvVar2) {
    (**(code **)(*(int *)this + 0xc4))(CONCAT11(0xff,param_1),param_2,1);
  }
  return;
}



/* ==== FUN_0041268c @ 0041268c ==== 
 * signature: undefined __thiscall FUN_0041268c(void * this, byte param_1, undefined4 param_2, void * param_3)
 * body: 0041268c-004126d3
 */

void __thiscall FUN_0041268c(void *this,byte param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  void *pvVar2;
  
  if ((param_3 != (void *)0x0) && (iVar1 = FUN_0040f943(param_3,0), iVar1 != 0)) {
    return;
  }
  pvVar2 = (void *)(**(code **)(*(int *)this + 0x70))(1);
  if (param_3 == pvVar2) {
    (**(code **)(*(int *)this + 0xc4))(CONCAT31((uint3)param_1,0xff),param_2,1);
  }
  return;
}



/* ==== CScrollView::OnMouseWheel @ 004126d4 ==== 
 * signature: int __thiscall OnMouseWheel(CScrollView * this, uint param_1, short param_2, CPoint param_3)
 * body: 004126d4-00412707
 * note: Library Function - Single Match  public: int __thiscall CScrollView::OnMouseWheel(unsigned int,short,class CPoint)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: int __thiscall CScrollView::OnMouseWheel(unsigned int,short,class CPoint)
   
   Library: Visual Studio 2003 Release */

int __thiscall CScrollView::OnMouseWheel(CScrollView *this,uint param_1,short param_2)

{
  CWnd *pCVar1;
  int extraout_EAX;
  
  if (((param_1 & 0xc) == 0) && (pCVar1 = FUN_00412a67((CWnd *)this,1), pCVar1 == (CWnd *)0x0)) {
    FUN_00412708((int *)this,param_1,param_2);
    return extraout_EAX;
  }
  return 0;
}



/* ==== FUN_00412708 @ 00412708 ==== 
 * signature: int __thiscall FUN_00412708(int * param_1, undefined4 param_2, short param_3)
 * body: 00412708-0041282b
 */

int __thiscall FUN_00412708(int *param_1,undefined4 param_2,short param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  LRESULT nNumerator;
  int iVar5;
  int iVar6;
  
  uVar3 = FUN_0040d674((int)param_1);
  iVar4 = (**(code **)(*param_1 + 0x70))(1);
  if (((iVar4 == 0) || (iVar4 = FUN_0040d7a8(iVar4), iVar4 == 0)) && ((uVar3 & 0x200000) == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar4 = (**(code **)(*param_1 + 0x70))();
  if (((iVar4 == 0) || (iVar4 = FUN_0040d7a8(iVar4), iVar4 == 0)) && ((uVar3 & 0x100000) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  iVar4 = 0;
  if ((!bVar1) && (!bVar2)) {
    return 0;
  }
  nNumerator = FUN_00412052((HKEY)0x0);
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
    if (!bVar2) goto LAB_00412816;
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
LAB_00412816:
  if (iVar4 != 0) {
    UpdateWindow((HWND)param_1[7]);
  }
  return 0;
}



/* ==== FUN_0041282c @ 0041282c ==== 
 * signature: undefined4 __stdcall FUN_0041282c(void)
 * body: 0041282c-004128cb
 */

undefined4 FUN_0041282c(void)

{
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  if (*(int **)(unaff_EBP + 0x10) != (int *)0x0) {
    **(int **)(unaff_EBP + 0x10) = *(int *)(extraout_ECX + 8) + 0xf1b0;
  }
  FUN_0040c660((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040c670((void *)(unaff_EBP + 0x10),(int *)(extraout_ECX + 0xc));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if (*(int *)(*(int *)(unaff_EBP + 0x10) + -8) == 0) {
    FUN_00410b10(0xf006);
  }
  FUN_0041322c((int *)(unaff_EBP + -0x10),*(int *)(extraout_ECX + 8) + 0xf1b0);
  lstrcpynA(*(LPSTR *)(unaff_EBP + 8),*(LPCSTR *)(unaff_EBP + -0x10),*(int *)(unaff_EBP + 0xc));
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0040c7ab((int *)(unaff_EBP + 0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040c7ab((int *)(unaff_EBP + -0x10));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 1;
}



/* ==== FUN_004128cc @ 004128cc ==== 
 * signature: undefined __stdcall FUN_004128cc(void)
 * body: 004128cc-00412946
 */

void FUN_004128cc(void)

{
  undefined4 uVar1;
  LPCSTR pCVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  
  FUN_004038a0();
  puVar3 = (undefined4 *)FUN_0040d58b(0x10);
  *(undefined4 **)(unaff_EBP + -0x14) = puVar3;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0041069f(puVar3);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_0040c660(puVar3 + 3);
    uVar1 = *(undefined4 *)(unaff_EBP + 8);
    pCVar2 = *(LPCSTR *)(unaff_EBP + 0xc);
    *(undefined1 *)(unaff_EBP + -4) = 2;
    *puVar3 = &PTR_FUN_0041b824;
    puVar3[2] = uVar1;
    FUN_0040c850(puVar3 + 3,pCVar2);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = puVar3;
  FUN_00403fc0(unaff_EBP + -0x10,&DAT_0041e5b0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== OnCreate @ 00412947 ==== 
 * signature: undefined4 __thiscall OnCreate(void * this, int * param_1)
 * body: 00412947-00412976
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
  
  iVar1 = FUN_0040dc34(this);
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



/* ==== FUN_00412977 @ 00412977 ==== 
 * signature: undefined __fastcall FUN_00412977(int * param_1)
 * body: 00412977-004129a5
 */

void __fastcall FUN_00412977(int *param_1)

{
  CWnd *this;
  int *piVar1;
  
  this = FUN_0040f296((int)param_1);
  if (this != (CWnd *)0x0) {
    piVar1 = (int *)FUN_00414641((int)this);
    if (piVar1 == param_1) {
      CFrameWnd::SetActiveView((CFrameWnd *)this,(CView *)0x0,1);
    }
  }
  FUN_0040e492(param_1);
  return;
}



/* ==== FUN_004129a6 @ 004129a6 ==== 
 * signature: undefined __stdcall FUN_004129a6(void)
 * body: 004129a6-004129f9
 */

void FUN_004129a6(void)

{
  int iVar1;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  FUN_004117a4();
  iVar1 = *extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  (**(code **)(iVar1 + 0xe4))(unaff_EBP + -0x60,0);
  (**(code **)(*extraout_ECX + 0xf8))(unaff_EBP + -0x60);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CPaintDC::~CPaintDC((CPaintDC *)(unaff_EBP + -0x60));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004129fa @ 004129fa ==== 
 * signature: int __fastcall FUN_004129fa(CView * param_1)
 * body: 004129fa-00412a66
 */

int __fastcall FUN_004129fa(CView *param_1)

{
  int iVar1;
  CWnd *this;
  CView *pCVar2;
  HWND hWnd;
  BOOL BVar3;
  
  iVar1 = FUN_0040dc34((int *)param_1);
  if (((iVar1 != 3) && (iVar1 != 4)) && (this = FUN_0040f296((int)param_1), this != (CWnd *)0x0)) {
    pCVar2 = (CView *)FUN_00414641((int)this);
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



/* ==== FUN_00412a67 @ 00412a67 ==== 
 * signature: CWnd * __stdcall FUN_00412a67(CWnd * param_1, int param_2)
 * body: 00412a67-00412ac4
 */

CWnd * FUN_00412a67(CWnd *param_1,int param_2)

{
  CWnd *this;
  int iVar1;
  BOOL BVar2;
  
  GetParent(*(HWND *)(param_1 + 0x1c));
  this = FUN_0040dcdf();
  iVar1 = FUN_004105e2(this,0x41bd00);
  if (iVar1 != 0) {
    if (param_2 != 0) {
      return this;
    }
    do {
      GetParent(*(HWND *)(param_1 + 0x1c));
      param_1 = FUN_0040dcdf();
      if (param_1 == (CWnd *)0x0) {
        return this;
      }
      BVar2 = IsIconic(*(HWND *)(param_1 + 0x1c));
    } while (BVar2 == 0);
  }
  return (CWnd *)0x0;
}



/* ==== FUN_00412b76 @ 00412b76 ==== 
 * signature: undefined __fastcall FUN_00412b76(int * param_1)
 * body: 00412b76-00412b90
 */

void __fastcall FUN_00412b76(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x98))();
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x84))();
  }
  return;
}



/* ==== CDocument::AddView @ 00412ba6 ==== 
 * signature: void __thiscall AddView(CDocument * this, CView * param_1)
 * body: 00412ba6-00412bc5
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



/* ==== FUN_00412c0a @ 00412c0a ==== 
 * signature: undefined __fastcall FUN_00412c0a(int param_1)
 * body: 00412c0a-00412c3b
 */

void __fastcall FUN_00412c0a(int param_1)

{
  FUN_0040d781(*(void **)(param_1 + 0x1c),0);
  ShowOwnedPopups(*(HWND *)(*(int *)(param_1 + 0x1c) + 0x1c),0);
  FUN_0040d732(*(void **)(param_1 + 0x1c),0x4259b0,0,0,0,0,0x13);
  return;
}



/* ==== FUN_00412c3c @ 00412c3c ==== 
 * signature: undefined __thiscall FUN_00412c3c(void * this, int param_1)
 * body: 00412c3c-00412c9a
 */

void __thiscall FUN_00412c3c(void *this,int param_1)

{
  HCURSOR pHVar1;
  
  FUN_004167d5(2);
  *(int *)((int)this + 0xa0) = *(int *)((int)this + 0xa0) + param_1;
  if (*(int *)((int)this + 0xa0) < 1) {
    *(undefined4 *)((int)this + 0xa0) = 0;
    SetCursor(*(HCURSOR *)((int)this + 0xa4));
  }
  else {
    pHVar1 = SetCursor(DAT_00425edc);
    if ((0 < param_1) && (*(int *)((int)this + 0xa0) == 1)) {
      *(HCURSOR *)((int)this + 0xa4) = pHVar1;
    }
  }
  FUN_00416845(2);
  return;
}



/* ==== FUN_00412c9b @ 00412c9b ==== 
 * signature: undefined __stdcall FUN_00412c9b(undefined4 param_1)
 * body: 00412c9b-00412cc8
 */

void FUN_00412c9b(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0040246c();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xb8))();
    if ((iVar2 != 0) && ((int *)piVar1[0x1a] != (int *)0x0)) {
      (**(code **)(*(int *)piVar1[0x1a] + 0x6c))(param_1);
    }
  }
  return;
}



/* ==== FUN_00412cc9 @ 00412cc9 ==== 
 * signature: int __thiscall FUN_00412cc9(void * this, LPCSTR param_1, uint param_2, int param_3)
 * body: 00412cc9-00412d82
 */

int __thiscall FUN_00412cc9(void *this,LPCSTR param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  HWND hWnd;
  int *piVar5;
  HWND local_8;
  
  local_8 = this;
  FUN_00412c9b(0);
  iVar1 = FUN_0040f38f(0,&local_8);
  piVar5 = (int *)((int)this + 0x9c);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0040f31f(iVar1);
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
  FUN_0041627c();
  hWnd = (HWND)0x0;
  if (iVar1 != 0) {
    hWnd = *(HWND *)(iVar1 + 0x1c);
  }
  iVar1 = MessageBoxA(hWnd,param_1,*(LPCSTR *)((int)this + 0x78),param_2);
  *piVar5 = iVar3;
  if (local_8 != (HWND)0x0) {
    EnableWindow(local_8,1);
  }
  FUN_00412c9b(1);
  return iVar1;
}



/* ==== FUN_00412d83 @ 00412d83 ==== 
 * signature: undefined __stdcall FUN_00412d83(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00412d83-00412da3
 */

void FUN_00412d83(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00416563();
  (**(code **)(**(int **)(iVar1 + 4) + 0x94))(param_1,param_2,param_3);
  return;
}



/* ==== FUN_00412da4 @ 00412da4 ==== 
 * signature: undefined4 __stdcall FUN_00412da4(void)
 * body: 00412da4-00412e09
 */

undefined4 FUN_00412da4(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int iVar3;
  
  FUN_004038a0();
  FUN_0040c660((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00410b10(*(UINT *)(unaff_EBP + 8));
  iVar3 = *(int *)(unaff_EBP + 0x10);
  if (iVar3 == -1) {
    iVar3 = *(int *)(unaff_EBP + 8);
  }
  iVar1 = FUN_00416563();
  uVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x94))
                    (*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 0xc),iVar3);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040c7ab((int *)(unaff_EBP + -0x10));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}



/* ==== FUN_00412e0a @ 00412e0a ==== 
 * signature: undefined __thiscall FUN_00412e0a(void * this, LPCSTR param_1, LPCSTR param_2, UINT param_3)
 * body: 00412e0a-00412e42
 */

void __thiscall FUN_00412e0a(void *this,LPCSTR param_1,LPCSTR param_2,UINT param_3)

{
  int iVar1;
  HWND hWnd;
  
  if (param_2 == (LPCSTR)0x0) {
    iVar1 = FUN_00416563();
    param_2 = *(LPCSTR *)(iVar1 + 0x10);
  }
  FUN_0041627c();
  if (this == (void *)0x0) {
    hWnd = (HWND)0x0;
  }
  else {
    hWnd = *(HWND *)((int)this + 0x1c);
  }
  MessageBoxA(hWnd,param_1,param_2,param_3);
  return;
}



/* ==== FUN_00412e43 @ 00412e43 ==== 
 * signature: undefined FUN_00412e43(void)
 * body: 00412e43-00412e55
 */

undefined4 __fastcall FUN_00412e43(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00412e4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x80) + 0x28))();
    return uVar1;
  }
  return 1;
}



/* ==== FUN_00412e56 @ 00412e56 ==== 
 * signature: undefined __fastcall FUN_00412e56(int param_1)
 * body: 00412e56-00412e90
 */

void __fastcall FUN_00412e56(int param_1)

{
  undefined1 local_108 [260];
  
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_00410ccf();
    (**(code **)(**(int **)(param_1 + 0xa8) + 4))(local_108);
  }
  return;
}



/* ==== FUN_00412e91 @ 00412e91 ==== 
 * signature: undefined FUN_00412e91(void)
 * body: 00412e91-00412ea2
 */

void __thiscall FUN_00412e91(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x80) + 0x24))(param_2);
  return;
}



/* ==== FUN_00412ea3 @ 00412ea3 ==== 
 * signature: undefined __thiscall FUN_00412ea3(void * this, undefined4 param_1)
 * body: 00412ea3-00412eb8
 */

void __thiscall FUN_00412ea3(void *this,undefined4 param_1)

{
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 0x2c))(param_1);
  }
  return;
}



/* ==== FUN_00412edb @ 00412edb ==== 
 * signature: undefined FUN_00412edb(void)
 * body: 00412edb-00412ef4
 */

undefined4 __thiscall FUN_00412edb(int param_1,undefined4 param_2)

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



/* ==== FUN_00412ef5 @ 00412ef5 ==== 
 * signature: undefined FUN_00412ef5(void)
 * body: 00412ef5-00412f2d
 */

undefined4 __thiscall FUN_00412ef5(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x84))
                    (*(undefined4 *)(*(int *)(param_1[0x2a] + 8) + (param_2 + -0xe110) * 4));
  if (iVar1 == 0) {
    (*(code *)**(undefined4 **)param_1[0x2a])(param_2 + -0xe110);
  }
  return 1;
}



/* ==== FUN_00412f2e @ 00412f2e ==== 
 * signature: undefined __thiscall FUN_00412f2e(void * this, int param_1)
 * body: 00412f2e-00412f5c
 */

void __thiscall FUN_00412f2e(void *this,int param_1)

{
  FUN_0040d613(*(void **)((int)this + 4),param_1,&param_1);
  if (param_1 == 0) {
    FUN_0040b43c();
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + 8) = param_1;
  return;
}



/* ==== FUN_00412f5d @ 00412f5d ==== 
 * signature: undefined __stdcall FUN_00412f5d(void * param_1, int param_2, void * param_3)
 * body: 00412f5d-00412fa8
 */

void FUN_00412f5d(void *param_1,int param_2,void *param_3)

{
  HWND pHVar1;
  int iVar2;
  
  if (*(int *)((int)param_3 + 0x1c) == 0) {
    pHVar1 = (HWND)FUN_00412f2e(param_1,param_2);
    iVar2 = FUN_00410599(param_3,pHVar1);
    if (iVar2 == 0) {
      FUN_0040b43c();
    }
    else {
      iVar2 = *(int *)((int)param_1 + 4);
      pHVar1 = GetParent(*(HWND *)((int)param_3 + 0x1c));
      if (*(HWND *)(iVar2 + 0x1c) != pHVar1) {
        FUN_0040d83b(param_3,iVar2);
      }
    }
  }
  return;
}



/* ==== FUN_00412fa9 @ 00412fa9 ==== 
 * signature: undefined __fastcall FUN_00412fa9(int param_1)
 * body: 00412fa9-0041304a
 */

void __fastcall FUN_00412fa9(int param_1)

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
  iVar3 = FUN_0040f31f(param_1);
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



/* ==== FUN_0041304b @ 0041304b ==== 
 * signature: undefined __fastcall FUN_0041304b(int param_1)
 * body: 0041304b-0041307d
 */

void __fastcall FUN_0041304b(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    FUN_00412fa9(param_1);
  }
  else if (*(int *)(param_1 + 0x4c) != 0x3f107) {
    iVar1 = FUN_00416563();
    (**(code **)(**(int **)(iVar1 + 4) + 0xa0))(*(undefined4 *)(param_1 + 0x4c),1);
    return;
  }
  return;
}



/* ==== FUN_0041307e @ 0041307e ==== 
 * signature: uint __thiscall FUN_0041307e(void * this, LPCSTR param_1, LPCSTR param_2, undefined4 param_3)
 * body: 0041307e-004130f2
 */

uint __thiscall FUN_0041307e(void *this,LPCSTR param_1,LPCSTR param_2,undefined4 param_3)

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



/* ==== FUN_004130f3 @ 004130f3 ==== 
 * signature: undefined __stdcall FUN_004130f3(int * param_1, UINT param_2, int param_3, int param_4)
 * body: 004130f3-0041312c
 */

void FUN_004130f3(int *param_1,UINT param_2,int param_3,int param_4)

{
  int iVar1;
  byte local_104 [256];
  
  iVar1 = FUN_00410b94(param_2,(LPSTR)local_104,0x100);
  if (iVar1 != 0) {
    FUN_0041312d(param_1,local_104,param_3,param_4);
  }
  return;
}



/* ==== FUN_0041312d @ 0041312d ==== 
 * signature: undefined __stdcall FUN_0041312d(int * param_1, byte * param_2, int param_3, int param_4)
 * body: 0041312d-0041322b
 */

void FUN_0041312d(int *param_1,byte *param_2,int param_3,int param_4)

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
        if (((char)bVar1 < 'A') || ('Z' < (char)bVar1)) goto LAB_00413186;
        if ((char)bVar1 < ':') goto LAB_00413164;
        iVar4 = (char)bVar1 + -0x38;
      }
      else {
LAB_00413164:
        iVar4 = (char)bVar1 + -0x31;
      }
      pbVar6 = pbVar6 + 2;
      if (param_4 <= iVar4) goto LAB_00413195;
      pCVar3 = *(LPCSTR *)(param_3 + iVar4 * 4);
      if (pCVar3 != (LPCSTR)0x0) {
        iVar4 = lstrlenA(pCVar3);
        iVar5 = iVar5 + iVar4;
      }
    }
    else {
LAB_00413186:
      if ((*(byte *)((int)&DAT_00425f98 + *pbVar6 + 1) & 4) != 0) {
        iVar5 = iVar5 + 1;
        pbVar6 = pbVar6 + 1;
      }
      pbVar6 = pbVar6 + 1;
LAB_00413195:
      iVar5 = iVar5 + 1;
    }
    bVar1 = *pbVar6;
  }
  pbVar6 = (byte *)FUN_0040c8b8(param_1,iVar5);
  do {
    while( true ) {
      if (*param_2 == 0) {
        FUN_0040c907(param_1,(int)pbVar6 - *param_1);
        return;
      }
      bVar1 = *param_2;
      if (bVar1 == 0x25) break;
LAB_00413203:
      if ((*(byte *)((int)&DAT_00425f98 + bVar1 + 1) & 4) != 0) {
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
      if (((char)bVar2 < 'A') || ('Z' < (char)bVar2)) goto LAB_00413203;
      if ((char)bVar2 < ':') goto LAB_004131d3;
      iVar5 = (char)bVar2 + -0x38;
    }
    else {
LAB_004131d3:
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



/* ==== FUN_0041322c @ 0041322c ==== 
 * signature: undefined __stdcall FUN_0041322c(int * param_1, UINT param_2)
 * body: 0041322c-00413242
 */

void FUN_0041322c(int *param_1,UINT param_2)

{
  FUN_004130f3(param_1,param_2,(int)&stack0x0000000c,1);
  return;
}



/* ==== FID_conflict:~CHotKeyCtrl @ 00413243 ==== 
 * signature: undefined __stdcall FID_conflict:~CHotKeyCtrl(void)
 * body: 00413243-0041327a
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
  
  FUN_004038a0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0041a294;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040e5d9((int)this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FID_conflict:~CHotKeyCtrl @ 0041327b ==== 
 * signature: undefined __stdcall FID_conflict:~CHotKeyCtrl(void)
 * body: 0041327b-004132b2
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
  
  FUN_004038a0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0041a35c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040e5d9((int)this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004132b3 @ 004132b3 ==== 
 * signature: uint __thiscall FUN_004132b3(void * this, uint param_1, int * param_2, int param_3, int * param_4)
 * body: 004132b3-004132e0
 */

uint __thiscall FUN_004132b3(void *this,uint param_1,int *param_2,int param_3,int *param_4)

{
  uint uVar1;
  
  if (param_1 == 0x2b) {
    (**(code **)(*(int *)this + 0xc0))(param_3);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0040fa14(this,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



/* ==== FID_conflict:~CHotKeyCtrl @ 004132e1 ==== 
 * signature: undefined __stdcall FID_conflict:~CHotKeyCtrl(void)
 * body: 004132e1-00413318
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
  
  FUN_004038a0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0041a424;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040e5d9((int)this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_00413319 @ 00413319 ==== 
 * signature: undefined FUN_00413319(void)
 * body: 00413319-0041331d
 */

undefined4 FUN_00413319(void)

{
  return 0;
}



/* ==== FUN_0041331e @ 0041331e ==== 
 * signature: undefined FUN_0041331e(void)
 * body: 0041331e-00413320
 */

void FUN_0041331e(void)

{
  return;
}



/* ==== FUN_00413321 @ 00413321 ==== 
 * signature: uint __thiscall FUN_00413321(void * this, uint param_1, int * param_2, int param_3, int * param_4)
 * body: 00413321-00413387
 */

uint __thiscall FUN_00413321(void *this,uint param_1,int *param_2,int param_3,int *param_4)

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
      uVar1 = FUN_0040fa14(this,param_1,param_2,param_3,param_4);
      return uVar1;
    }
    iVar2 = (**(code **)(*(int *)this + 200))(param_3);
    *param_4 = iVar2;
  }
  return 1;
}



/* ==== FUN_00413388 @ 00413388 ==== 
 * signature: undefined __thiscall FUN_00413388(void * this, WPARAM param_1, void * param_2)
 * body: 00413388-004133ca
 */

void __thiscall FUN_00413388(void *this,WPARAM param_1,void *param_2)

{
  LRESULT LVar1;
  int lParam;
  
  LVar1 = SendMessageA(*(HWND *)((int)this + 0x1c),0x149,param_1,0);
  lParam = FUN_0040c92f(param_2,LVar1);
  SendMessageA(*(HWND *)((int)this + 0x1c),0x148,param_1,lParam);
  FUN_0040c907(param_2,-1);
  return;
}



/* ==== FUN_004133cb @ 004133cb ==== 
 * signature: bool __stdcall FUN_004133cb(void)
 * body: 004133cb-004133da
 */

bool FUN_004133cb(void)

{
  int iVar1;
  
  iVar1 = FUN_00416563();
  return *(int *)(iVar1 + 0x2c) == 0;
}



/* ==== FUN_004133db @ 004133db ==== 
 * signature: undefined __stdcall FUN_004133db(undefined4 param_1)
 * body: 004133db-004133e9
 */

void FUN_004133db(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416563();
  *(undefined4 *)(iVar1 + 0x30) = param_1;
  return;
}



/* ==== FUN_004133ea @ 004133ea ==== 
 * signature: undefined4 __stdcall FUN_004133ea(void)
 * body: 004133ea-004133f2
 */

undefined4 FUN_004133ea(void)

{
  int iVar1;
  
  iVar1 = FUN_00416563();
  return *(undefined4 *)(iVar1 + 0x30);
}



/* ==== thunk_FUN_004133f8 @ 004133f3 ==== 
 * signature: undefined thunk_FUN_004133f8(void)
 * body: 004133f3-004133f7
 * thunk to: FUN_004133f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004133f8(void)

{
  _DAT_00425f30 = 0;
  _DAT_00425f34 = 0;
  _DAT_00425f28 = 0x80000000;
  _DAT_00425f2c = 0x80000000;
  return;
}



/* ==== FUN_004133f8 @ 004133f8 ==== 
 * signature: undefined FUN_004133f8(void)
 * body: 004133f8-00413415
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004133f8(void)

{
  _DAT_00425f30 = 0;
  _DAT_00425f34 = 0;
  _DAT_00425f28 = 0x80000000;
  _DAT_00425f2c = 0x80000000;
  return;
}



/* ==== thunk_FUN_0041341b @ 00413416 ==== 
 * signature: undefined thunk_FUN_0041341b(void)
 * body: 00413416-0041341a
 * thunk to: FUN_0041341b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0041341b(void)

{
  DWORD DVar1;
  
  DVar1 = GetVersion();
  if ((DVar1 & 0x80000000) == 0) {
LAB_0041343e:
    DVar1 = GetVersion();
    if ((DVar1 & 0x80000000) == 0) {
      DVar1 = GetVersion();
      if ((short)DVar1 == 3) goto LAB_00413454;
    }
    _DAT_00425f38 = 0;
  }
  else {
    DVar1 = GetVersion();
    if ((short)DVar1 != 4) goto LAB_0041343e;
LAB_00413454:
    _DAT_00425f38 = RegisterWindowMessageA("MSWHEEL_ROLLMSG");
  }
  return;
}



/* ==== FUN_0041341b @ 0041341b ==== 
 * signature: undefined FUN_0041341b(void)
 * body: 0041341b-0041346f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041341b(void)

{
  DWORD DVar1;
  
  DVar1 = GetVersion();
  if ((DVar1 & 0x80000000) == 0) {
LAB_0041343e:
    DVar1 = GetVersion();
    if ((DVar1 & 0x80000000) == 0) {
      DVar1 = GetVersion();
      if ((short)DVar1 == 3) goto LAB_00413454;
    }
    _DAT_00425f38 = 0;
  }
  else {
    DVar1 = GetVersion();
    if ((short)DVar1 != 4) goto LAB_0041343e;
LAB_00413454:
    _DAT_00425f38 = RegisterWindowMessageA("MSWHEEL_ROLLMSG");
  }
  return;
}



/* ==== FUN_00413470 @ 00413470 ==== 
 * signature: undefined FUN_00413470(void)
 * body: 00413470-00413475
 */

undefined ** FUN_00413470(void)

{
  return &PTR_PTR_0041b210;
}



/* ==== FUN_0041353c @ 0041353c ==== 
 * signature: undefined * __thiscall FUN_0041353c(void * this, byte param_1)
 * body: 0041353c-00413557
 */

undefined * __thiscall FUN_0041353c(void *this,byte param_1)

{
  FUN_00413558();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_00413558 @ 00413558 ==== 
 * signature: undefined __stdcall FUN_00413558(void)
 * body: 00413558-004135be
 */

void FUN_00413558(void)

{
  CWnd *this;
  int unaff_EBP;
  
  FUN_004038a0();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0041b69c;
  *(undefined4 *)(unaff_EBP + -4) = 2;
  FUN_004135e3((int)this);
  if (*(undefined **)(this + 0xa4) != (undefined *)0x0) {
    FUN_0040d5c7(*(undefined **)(this + 0xa4));
  }
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0040c7ab((int *)(this + 0xac));
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0040b6f4();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWnd::~CWnd(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004135bf @ 004135bf ==== 
 * signature: undefined __fastcall FUN_004135bf(int param_1)
 * body: 004135bf-004135e2
 */

void __fastcall FUN_004135bf(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416563();
  iVar1 = FUN_00416091((void *)(iVar1 + 0x1070),FUN_0041587e);
  FUN_00415c59((void *)(iVar1 + 8),param_1);
  return;
}



/* ==== FUN_004135e3 @ 004135e3 ==== 
 * signature: undefined __fastcall FUN_004135e3(int param_1)
 * body: 004135e3-00413606
 */

void __fastcall FUN_004135e3(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416563();
  iVar1 = FUN_00416091((void *)(iVar1 + 0x1070),FUN_0041587e);
  FUN_00415c6c((void *)(iVar1 + 8),param_1);
  return;
}



/* ==== FUN_00413607 @ 00413607 ==== 
 * signature: bool __thiscall FUN_00413607(void * this, LPCSTR param_1)
 * body: 00413607-0041362c
 */

bool __thiscall FUN_00413607(void *this,LPCSTR param_1)

{
  int iVar1;
  HACCEL pHVar2;
  
  iVar1 = FUN_00416563();
  pHVar2 = LoadAcceleratorsA(*(HINSTANCE *)(iVar1 + 0xc),param_1);
  *(HACCEL *)((int)this + 0x48) = pHVar2;
  return pHVar2 != (HACCEL)0x0;
}



/* ==== FUN_0041362d @ 0041362d ==== 
 * signature: undefined FUN_0041362d(void)
 * body: 0041362d-00413650
 */

int __fastcall FUN_0041362d(int *param_1)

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



/* ==== FUN_00413651 @ 00413651 ==== 
 * signature: undefined FUN_00413651(void)
 * body: 00413651-004136c7
 */

undefined4 __thiscall FUN_00413651(int *param_1,LPMSG param_2)

{
  int iVar1;
  HACCEL hAccTable;
  undefined4 uVar2;
  
  if ((param_2->message == 0x201) || (param_2->message == 0xa1)) {
    FUN_00411aad(param_2->hwnd);
  }
  iVar1 = FUN_0040e671(param_1,param_2);
  if (iVar1 == 0) {
    if ((int *)param_1[0x1a] != (int *)0x0) {
      iVar1 = (**(code **)(*(int *)param_1[0x1a] + 0x5c))(param_2);
      if (iVar1 != 0) goto LAB_004136bc;
    }
    if ((0xff < param_2->message) && (param_2->message < 0x109)) {
      hAccTable = (HACCEL)(**(code **)(*param_1 + 0xf0))();
      if (hAccTable != (HACCEL)0x0) {
        iVar1 = TranslateAcceleratorA((HWND)param_1[7],hAccTable,param_2);
        if (iVar1 != 0) goto LAB_004136bc;
      }
    }
    uVar2 = 0;
  }
  else {
LAB_004136bc:
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_004136c8 @ 004136c8 ==== 
 * signature: undefined FUN_004136c8(void)
 * body: 004136c8-004136d3
 */

void __fastcall FUN_004136c8(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}



/* ==== FUN_004136d4 @ 004136d4 ==== 
 * signature: undefined __thiscall FUN_004136d4(void * this, undefined4 param_1)
 * body: 004136d4-004136ef
 */

void __thiscall FUN_004136d4(void *this,undefined4 param_1)

{
  FUN_0040dc34(this);
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 0x74))(param_1);
  }
  return;
}



/* ==== FUN_004136f0 @ 004136f0 ==== 
 * signature: undefined4 __fastcall FUN_004136f0(int * param_1)
 * body: 004136f0-00413710
 */

undefined4 __fastcall FUN_004136f0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((int *)param_1[0x1a] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x1a] + 0x78))();
    if (iVar1 != 0) {
      return 1;
    }
  }
  uVar2 = FUN_0040dc34(param_1);
  return uVar2;
}



/* ==== FUN_00413711 @ 00413711 ==== 
 * signature: undefined FUN_00413711(void)
 * body: 00413711-0041377b
 */

void __fastcall FUN_00413711(CWnd *param_1)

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
    pCVar3 = FUN_0040f34b(param_1);
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(pCVar3 + 0x50) = 0;
    PostMessageA(*(HWND *)(param_1 + 0x1c),0x36a,0,0);
  }
  return;
}



/* ==== FUN_0041377c @ 0041377c ==== 
 * signature: undefined4 __fastcall FUN_0041377c(CWnd * param_1)
 * body: 0041377c-004137a5
 */

undefined4 __fastcall FUN_0041377c(CWnd *param_1)

{
  CWnd *pCVar1;
  undefined4 uVar2;
  
  pCVar1 = FUN_0040f34b(param_1);
  if (*(int *)(pCVar1 + 0x50) == 0) {
    uVar2 = FUN_0040dc34((int *)param_1);
  }
  else {
    SetCursor(DAT_00425ee4);
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_004137a6 @ 004137a6 ==== 
 * signature: undefined4 __thiscall FUN_004137a6(void * this, undefined4 param_1, int param_2)
 * body: 004137a6-004137f9
 */

undefined4 __thiscall FUN_004137a6(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_0041057a((int)this);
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
  iVar1 = FUN_00416563();
  (**(code **)(**(int **)(iVar1 + 4) + 0xa0))(param_2,1);
  return 1;
}



/* ==== FUN_00413810 @ 00413810 ==== 
 * signature: undefined FUN_00413810(void)
 * body: 00413810-00413886
 */

undefined4 __thiscall FUN_00413810(CWnd *param_1,uint param_2,int param_3)

{
  CWnd *pCVar1;
  LRESULT LVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = param_2 & 0xffff;
  pCVar1 = FUN_0040f34b(param_1);
  if ((((*(int *)(pCVar1 + 0x50) == 0) || (param_3 != 0)) || (uVar4 == 0xe146)) ||
     ((uVar4 == 0xe147 || (uVar4 == 0xe145)))) {
    uVar3 = FUN_0040f190(param_1,param_2,param_3);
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



/* ==== FUN_00413887 @ 00413887 ==== 
 * signature: undefined4 __stdcall FUN_00413887(HWND__ * param_1, HWND__ * param_2)
 * body: 00413887-004138a6
 */

undefined4 FUN_00413887(HWND__ *param_1,HWND__ *param_2)

{
  do {
    if (param_1 == param_2) {
      return 1;
    }
    param_2 = AfxGetParentOwner(param_2);
  } while (param_2 != (HWND__ *)0x0);
  return 0;
}



/* ==== FUN_004138a7 @ 004138a7 ==== 
 * signature: undefined FUN_004138a7(void)
 * body: 004138a7-004139d3
 */

int __fastcall FUN_004138a7(int param_1)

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
    iVar1 = FUN_0040f31f(param_1);
    uStack_8 = 0;
    UVar6 = 5;
    pHVar2 = GetDesktopWindow();
    while( true ) {
      pHVar2 = GetWindow(pHVar2,UVar6);
      if (pHVar2 == (HWND)0x0) break;
      BVar3 = IsWindowEnabled(pHVar2);
      if (BVar3 != 0) {
        iVar4 = FUN_0040dd07((uint)pHVar2);
        if (iVar4 != 0) {
          iVar4 = FUN_00413887(*(HWND__ **)(iVar1 + 0x1c),pHVar2);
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
      iVar4 = FUN_0040d58b(uStack_8 * 4 + 4);
      uStack_8 = 0;
      UVar6 = 5;
      *(int *)(param_1 + 0xa4) = iVar4;
      pHVar2 = GetDesktopWindow();
      for (pHVar2 = GetWindow(pHVar2,UVar6); pHVar2 != (HWND)0x0; pHVar2 = GetWindow(pHVar2,2)) {
        BVar3 = IsWindowEnabled(pHVar2);
        if (BVar3 != 0) {
          iVar4 = FUN_0040dd07((uint)pHVar2);
          if (iVar4 != 0) {
            iVar4 = FUN_00413887(*(HWND__ **)(iVar1 + 0x1c),pHVar2);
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



/* ==== FUN_004139d4 @ 004139d4 ==== 
 * signature: undefined __fastcall FUN_004139d4(int param_1)
 * body: 004139d4-00413a42
 */

void __fastcall FUN_004139d4(int param_1)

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
    FUN_0040d5c7(*(undefined **)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  return;
}



/* ==== FUN_00413a43 @ 00413a43 ==== 
 * signature: undefined __thiscall FUN_00413a43(void * this, int param_1)
 * body: 00413a43-00413ae4
 */

void __thiscall FUN_00413a43(void *this,int param_1)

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
    iVar1 = FUN_0040dd07((uint)hWnd_00);
    if (((iVar1 != 0) && (*(HWND__ **)((int)this + 0x1c) != hWnd_00)) &&
       (iVar2 = FUN_00413887(*(HWND__ **)((int)this + 0x1c),hWnd_00), iVar2 != 0)) {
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



/* ==== FUN_00413ae5 @ 00413ae5 ==== 
 * signature: undefined __thiscall FUN_00413ae5(void * this, int param_1)
 * body: 00413ae5-00413ba2
 */

void __thiscall FUN_00413ae5(void *this,int param_1)

{
  HWND hWnd;
  CWnd *pCVar1;
  HWND pHVar2;
  
  if ((param_1 == 0) || ((*(byte *)((int)this + 0x24) & 4) == 0)) {
    GetParent(*(HWND *)((int)this + 0x1c));
    pCVar1 = FUN_0040dcdf();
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
      FUN_00413ba3(this,(-(uint)(param_1 != 0) & 0xfffffff0) + 0x20);
    }
  }
  else {
    FUN_0040d7c3(this,0);
    SetFocus((HWND)0x0);
  }
  return;
}



/* ==== FUN_00413ba3 @ 00413ba3 ==== 
 * signature: undefined __thiscall FUN_00413ba3(void * this, uint param_1)
 * body: 00413ba3-00413c4c
 */

void __thiscall FUN_00413ba3(void *this,uint param_1)

{
  uint uVar1;
  CWnd *pCVar2;
  int iVar3;
  HWND hWnd;
  UINT uCmd;
  
  uVar1 = FUN_0040d674((int)this);
  pCVar2 = this;
  if ((uVar1 & 0x40000000) == 0) {
    pCVar2 = FUN_0040f34b(this);
  }
  if ((param_1 & 0xc) != 0) {
    iVar3 = FUN_0040d7a8((int)pCVar2);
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
    iVar3 = FUN_00413887(*(HWND__ **)(pCVar2 + 0x1c),hWnd);
    if (iVar3 != 0) {
      SendMessageA(hWnd,0x36d,param_1,0);
    }
    uCmd = 2;
  }
  return;
}



/* ==== FUN_00413c4d @ 00413c4d ==== 
 * signature: undefined4 __stdcall FUN_00413c4d(int param_1)
 * body: 00413c4d-00413ca4
 */

undefined4 FUN_00413c4d(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_00416563();
    if ((*(byte *)(iVar1 + 0x18) & 8) == 0) {
      iVar1 = FUN_004103fb(8);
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
    if (DAT_00425efc == 0) {
      return 1;
    }
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x4000;
  }
  if (DAT_00425efc != 0) {
    *(byte *)(param_1 + 0x2d) = *(byte *)(param_1 + 0x2d) | 2;
  }
  return 1;
}



/* ==== FUN_00413ca5 @ 00413ca5 ==== 
 * signature: undefined4 __thiscall FUN_00413ca5(void * this, LPCSTR param_1, LPCSTR param_2, DWORD param_3, int * param_4, int param_5, LPCSTR param_6, DWORD param_7, LPVOID param_8)
 * body: 00413ca5-00413d3c
 */

undefined4 __thiscall
FUN_00413ca5(void *this,LPCSTR param_1,LPCSTR param_2,DWORD param_3,int *param_4,int param_5,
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
    iVar2 = FUN_00416563();
    hMenu = LoadMenuA(*(HINSTANCE *)(iVar2 + 0xc),param_6);
    if (hMenu == (HMENU)0x0) {
      (**(code **)(*(int *)this + 0xac))();
      return 0;
    }
  }
  FUN_0040c850((void *)((int)this + 0xac),param_2);
  if (param_5 != 0) {
    pHVar3 = *(HWND *)(param_5 + 0x1c);
  }
  bVar1 = FUN_0040e2d2(this,param_7,param_1,param_2,param_3,*param_4,param_4[1],
                       param_4[2] - *param_4,param_4[3] - param_4[1],pHVar3,hMenu,param_8);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (hMenu != (HMENU)0x0) {
      DestroyMenu(hMenu);
    }
    return 0;
  }
  return 1;
}



/* ==== FUN_00413d3d @ 00413d3d ==== 
 * signature: int * __stdcall FUN_00413d3d(undefined4 param_1, undefined4 param_2)
 * body: 00413d3d-00413db4
 */

int * FUN_00413d3d(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  void *local_8;
  
  piVar1 = (int *)FUN_00410614();
  if (piVar1 != (int *)0x0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    iVar2 = (**(code **)(*piVar1 + 0x5c))(0,0,0x50800000,&local_18,local_8,param_2,param_1);
    if (iVar2 != 0) {
      if (DAT_00425efc == 0) {
        return piVar1;
      }
      uVar3 = FUN_0040d68e((int)piVar1);
      if ((uVar3 & 0x200) == 0) {
        return piVar1;
      }
      FUN_0040d6a8(local_8,0x200,0,0x20);
      return piVar1;
    }
  }
  return (int *)0x0;
}



/* ==== FUN_00413db5 @ 00413db5 ==== 
 * signature: undefined FUN_00413db5(void)
 * body: 00413db5-00413dd6
 */

undefined4 FUN_00413db5(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  if (((param_2 != (int *)0x0) && (*param_2 != 0)) &&
     (piVar1 = FUN_00413d3d(param_2,0xe900), piVar1 == (int *)0x0)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_00413dd7 @ 00413dd7 ==== 
 * signature: undefined FUN_00413dd7(void)
 * body: 00413dd7-00413de5
 */

void __thiscall FUN_00413dd7(void *param_1,undefined4 *param_2)

{
  FUN_00413de6(param_1,param_2,*param_2);
  return;
}



/* ==== FUN_00413de6 @ 00413de6 ==== 
 * signature: undefined4 __thiscall FUN_00413de6(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00413de6-00413e34
 */

undefined4 __thiscall FUN_00413de6(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040dc34(this);
  if ((iVar1 != -1) && (iVar1 = (**(code **)(*(int *)this + 0xe4))(param_1,param_2), iVar1 != 0)) {
    PostMessageA(*(HWND *)((int)this + 0x1c),0x362,0xe001,0);
    (**(code **)(*(int *)this + 0xd0))(1);
    return 0;
  }
  return 0xffffffff;
}



/* ==== GetIconWndClass @ 00413e35 ==== 
 * signature: LPSTR __thiscall GetIconWndClass(void * this, undefined4 param_1, ushort param_2)
 * body: 00413e35-00413eb7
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
  
  iVar1 = FUN_00416563();
  pHVar2 = LoadIconA(*(HINSTANCE *)(iVar1 + 0xc),(LPCSTR)(uint)param_2);
  if (pHVar2 != (HICON)0x0) {
    _memset(local_5c,0,0x30);
    local_3c = param_1;
    (**(code **)(*(int *)this + 100))(local_5c);
    if (local_34 != (LPCSTR)0x0) {
      iVar1 = FUN_00416563();
      BVar3 = GetClassInfoA(*(HINSTANCE *)(iVar1 + 8),local_34,&local_2c);
      if ((BVar3 != 0) && (local_2c.hIcon != pHVar2)) {
        pCVar4 = FUN_0040e995(local_2c.style,local_2c.hCursor,local_2c.hbrBackground,pHVar2);
        return pCVar4;
      }
    }
  }
  return (LPSTR)0x0;
}



/* ==== FUN_00413eb8 @ 00413eb8 ==== 
 * signature: undefined4 __stdcall FUN_00413eb8(void)
 * body: 00413eb8-00413fa2
 */

undefined4 FUN_00413eb8(void)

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
  
  FUN_004038a0();
  uVar1 = *(uint *)(unaff_EBP + 8);
  *(uint *)((int)this + 0x8c) = uVar1;
  FUN_0040c660((undefined4 *)(unaff_EBP + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  bVar2 = FUN_00410b10(uVar1);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    FUN_00410bbb((int *)((int)this + 0xac),*(uint **)(unaff_EBP + 8),0,'\n');
  }
  iVar3 = FUN_00416563();
  if ((*(byte *)(iVar3 + 0x18) & 8) == 0) {
    iVar3 = FUN_004103fb(8);
  }
  else {
    iVar3 = 1;
  }
  if (iVar3 != 0) {
    pCVar4 = GetIconWndClass(this,*(undefined4 *)(unaff_EBP + 0xc),(ushort)uVar1);
    iVar3 = FUN_00413ca5(this,pCVar4,*(LPCSTR *)((int)this + 0xac),*(DWORD *)(unaff_EBP + 0xc),
                         (int *)&DAT_00425f28,*(int *)(unaff_EBP + 0x10),(LPCSTR)(uVar1 & 0xffff),0,
                         *(LPVOID *)(unaff_EBP + 0x14));
    if (iVar3 != 0) {
      pHVar6 = GetMenu(*(HWND *)((int)this + 0x1c));
      *(HMENU *)((int)this + 0x44) = pHVar6;
      FUN_00413607(this,(LPCSTR)(uVar1 & 0xffff));
      if (*(int *)(unaff_EBP + 0x14) == 0) {
        FUN_0040f4a8(*(HWND *)((int)this + 0x1c),0x364,0,0,1,1);
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_0040c7ab((int *)(unaff_EBP + 8));
      uVar5 = 1;
      goto LAB_00413f92;
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040c7ab((int *)(unaff_EBP + 8));
  uVar5 = 0;
LAB_00413f92:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar5;
}



/* ==== FUN_00413fa3 @ 00413fa3 ==== 
 * signature: undefined FUN_00413fa3(void)
 * body: 00413fa3-00413fdc
 */

void __thiscall FUN_00413fa3(int *param_1,HMENU param_2)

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



/* ==== FUN_00413fdd @ 00413fdd ==== 
 * signature: undefined __fastcall FUN_00413fdd(CWnd * param_1)
 * body: 00413fdd-004140da
 */

void __fastcall FUN_00413fdd(CWnd *param_1)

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
  iVar2 = FUN_00416563();
  this = *(int **)(iVar2 + 4);
  if ((CWnd *)this[7] == param_1) {
    if ((piVar3 == (int *)0x0) && (iVar2 = (**(code **)(*this + 0x90))(), iVar2 == 0)) {
      return;
    }
    FUN_00412c0a((int)this);
    FUN_00412ea3(this,0);
    bVar1 = FUN_004133cb();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_004133db(0);
      return;
    }
    iVar2 = FUN_00416563();
    if ((*(char *)(iVar2 + 0x14) == '\0') && (this[7] == 0)) {
      AfxPostQuitMessage(0);
      return;
    }
  }
  bVar1 = false;
  if ((piVar3 != (int *)0x0) && (piVar3[0x12] != 0)) {
    local_8 = (CWnd *)(**(code **)(*piVar3 + 0x68))();
    do {
      if (local_8 == (CWnd *)0x0) goto LAB_004140b6;
      iVar2 = (**(code **)(*piVar3 + 0x6c))(&local_8);
      pCVar4 = FUN_0040f296(iVar2);
    } while (pCVar4 == param_1);
    bVar1 = true;
LAB_004140b6:
    if (!bVar1) {
      (**(code **)(*piVar3 + 0x84))();
      return;
    }
    (**(code **)(*piVar3 + 0x9c))(param_1);
  }
  (**(code **)(*(int *)param_1 + 0x60))();
  return;
}



/* ==== FUN_004140db @ 004140db ==== 
 * signature: undefined __fastcall FUN_004140db(int * param_1)
 * body: 004140db-00414129
 */

void __fastcall FUN_004140db(int *param_1)

{
  HMENU hMenu;
  HMENU pHVar1;
  int iVar2;
  
  FUN_00414ba4();
  if (param_1[0x11] != 0) {
    hMenu = (HMENU)param_1[0x11];
    pHVar1 = GetMenu((HWND)param_1[7]);
    if (pHVar1 != hMenu) {
      SetMenu((HWND)param_1[7],hMenu);
    }
  }
  iVar2 = FUN_00416563();
  if (*(int **)(*(int *)(iVar2 + 4) + 0x1c) == param_1) {
    WinHelpA((HWND)param_1[7],(LPCSTR)0x0,2,0);
  }
  FUN_0040e492(param_1);
  return;
}



/* ==== FUN_0041412a @ 0041412a ==== 
 * signature: undefined4 __thiscall FUN_0041412a(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0041412a-00414195
 */

undefined4 __thiscall
FUN_0041412a(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_00414641((int)this);
  if (((piVar1 == (int *)0x0) ||
      (iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,param_2,param_3,param_4), iVar2 == 0)) &&
     (uVar3 = FUN_0040d068(this,param_1,param_2,param_3,param_4), uVar3 == 0)) {
    iVar2 = FUN_00416563();
    if ((*(int **)(iVar2 + 4) == (int *)0x0) ||
       (iVar2 = (**(code **)(**(int **)(iVar2 + 4) + 0x14))(param_1,param_2,param_3,param_4),
       iVar2 == 0)) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00414264 @ 00414264 ==== 
 * signature: undefined __thiscall FUN_00414264(void * this, int param_1, CWnd * param_2, int param_3)
 * body: 00414264-00414337
 */

void __thiscall FUN_00414264(void *this,int param_1,CWnd *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  CWnd *pCVar3;
  CWnd *pCVar4;
  LRESULT LVar5;
  int *piVar6;
  int iVar7;
  
  FUN_0040dc34(this);
  uVar2 = FUN_0040d674((int)this);
  pCVar3 = this;
  if ((uVar2 & 0x40000000) == 0) {
    pCVar3 = FUN_0040f34b(this);
  }
  if (param_1 != 0) {
    param_2 = this;
  }
  if ((pCVar3 == param_2) ||
     ((pCVar4 = FUN_0040f34b(param_2), pCVar3 == pCVar4 &&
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
  FUN_00413ba3(this,(-(uint)bVar1 & 0xfffffffc) + 8);
  piVar6 = (int *)FUN_00414641((int)this);
  if (piVar6 == (int *)0x0) {
    iVar7 = (**(code **)(*(int *)this + 200))();
    piVar6 = (int *)FUN_00414641(iVar7);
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



/* ==== FUN_00414338 @ 00414338 ==== 
 * signature: undefined __thiscall FUN_00414338(void * this, undefined4 param_1)
 * body: 00414338-0041436e
 */

void __thiscall FUN_00414338(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((*(byte *)((int)this + 0x24) & 0x20) != 0) {
    param_1 = 1;
  }
  iVar1 = FUN_0040d7a8((int)this);
  if (iVar1 == 0) {
    param_1 = 0;
  }
  (**(code **)(*(int *)this + 0xa8))(0x86,param_1,0);
  return;
}



/* ==== FUN_0041436f @ 0041436f ==== 
 * signature: undefined __thiscall FUN_0041436f(void * this, uint param_1)
 * body: 0041436f-00414405
 */

void __thiscall FUN_0041436f(void *this,uint param_1)

{
  CWnd *pCVar1;
  LRESULT LVar2;
  uint uVar3;
  
  pCVar1 = FUN_0040f34b(this);
  uVar3 = param_1 & 0xfff0;
  if (*(int *)(pCVar1 + 0x50) == 0) {
LAB_0041439b:
    FUN_0040dc34(this);
  }
  else {
    if (uVar3 < 0xf011) {
      if ((uVar3 != 0xf010) && (uVar3 != 0xf000)) goto LAB_0041439b;
    }
    else if (uVar3 != 0xf020) {
      if (((((uVar3 != 0xf030) && (uVar3 != 0xf040)) && (uVar3 != 0xf050)) &&
          ((uVar3 != 0xf060 && (uVar3 != 0xf120)))) && (uVar3 != 0xf130)) goto LAB_0041439b;
    }
    LVar2 = SendMessageA(*(HWND *)((int)this + 0x1c),0x365,0,(uVar3 - 0xf000 >> 4) + 0x1ef00);
    if (LVar2 == 0) {
      SendMessageA(*(HWND *)((int)this + 0x1c),0x111,0xe147,0);
    }
  }
  return;
}



/* ==== FUN_00414406 @ 00414406 ==== 
 * signature: undefined __thiscall FUN_00414406(void * this, HDROP param_1)
 * body: 00414406-0041447a
 */

void __thiscall FUN_00414406(void *this,HDROP param_1)

{
  int *piVar1;
  int iVar2;
  UINT iFile;
  CHAR local_10c [260];
  UINT local_8;
  
  SetActiveWindow(*(HWND *)((int)this + 0x1c));
  FUN_0040dcdf();
  iFile = 0;
  local_8 = DragQueryFileA(param_1,0xffffffff,(LPSTR)0x0,0);
  iVar2 = FUN_00416563();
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



/* ==== FUN_0041447b @ 0041447b ==== 
 * signature: undefined4 __fastcall FUN_0041447b(int param_1)
 * body: 0041447b-0041449b
 */

undefined4 __fastcall FUN_0041447b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00416563();
  if ((*(int **)(iVar1 + 4))[7] == param_1) {
    uVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x90))();
    return uVar2;
  }
  return 1;
}



/* ==== FUN_0041449c @ 0041449c ==== 
 * signature: undefined __thiscall FUN_0041449c(void * this, int param_1)
 * body: 0041449c-004144cf
 */

void __thiscall FUN_0041449c(void *this,int param_1)

{
  int *this_00;
  int iVar1;
  
  iVar1 = FUN_00416563();
  this_00 = *(int **)(iVar1 + 4);
  if ((param_1 != 0) && ((void *)this_00[7] == this)) {
    FUN_004133db(1);
    FUN_00412ea3(this_00,1);
    (**(code **)(*this_00 + 0x70))();
  }
  return;
}



/* ==== FUN_004144d0 @ 004144d0 ==== 
 * signature: undefined4 __stdcall FUN_004144d0(HWND param_1, undefined4 param_2)
 * body: 004144d0-0041458a
 */

undefined4 FUN_004144d0(HWND param_1,undefined4 param_2)

{
  int iVar1;
  short sVar2;
  CHAR local_10c [260];
  int local_8;
  
  iVar1 = FUN_00416563();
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



/* ==== FUN_0041458b @ 0041458b ==== 
 * signature: undefined4 __thiscall FUN_0041458b(void * this, HWND param_1, LPARAM param_2)
 * body: 0041458b-00414625
 */

undefined4 __thiscall FUN_0041458b(void *this,HWND param_1,LPARAM param_2)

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
  iVar1 = FUN_0040d7a8((int)this);
  if (iVar1 != 0) {
    iVar1 = FUN_00416563();
    (**(code **)(**(int **)(iVar1 + 4) + 0x9c))(local_214);
  }
  return 0;
}



/* ==== FUN_00414641 @ 00414641 ==== 
 * signature: undefined4 __fastcall FUN_00414641(int param_1)
 * body: 00414641-00414647
 */

undefined4 __fastcall FUN_00414641(int param_1)

{
  return *(undefined4 *)(param_1 + 0x98);
}



/* ==== CFrameWnd::SetActiveView @ 00414648 ==== 
 * signature: void __thiscall SetActiveView(CFrameWnd * this, CView * param_1, int param_2)
 * body: 00414648-004146a1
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



/* ==== FUN_004146bd @ 004146bd ==== 
 * signature: undefined FUN_004146bd(void)
 * body: 004146bd-004146cc
 */

undefined4 __fastcall FUN_004146bd(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00414641(param_1);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x3c);
  }
  return 0;
}



/* ==== FUN_004146cd @ 004146cd ==== 
 * signature: undefined __stdcall FUN_004146cd(int * param_1, int param_2, int param_3)
 * body: 004146cd-004147c7
 */

void FUN_004146cd(int *param_1,int param_2,int param_3)

{
  CWnd *this;
  int iVar1;
  uint uVar2;
  
  this = FUN_004154e5((int)param_1);
  if (param_3 == 0) {
    FUN_0040d732(param_1,0,0,0,0,0,(-(uint)(param_2 != 0) & 0xffffffc0) + 0x80 | 0x17);
    (**(code **)(*param_1 + 0xcc))(param_2);
    if ((param_2 != 0) || (iVar1 = FUN_004154f6(param_1), iVar1 == 0)) {
      (**(code **)(*(int *)this + 0xd0))(0);
    }
  }
  else {
    (**(code **)(*param_1 + 0xcc))(param_2);
    *(uint *)(this + 0xb8) = *(uint *)(this + 0xb8) | 0xc;
  }
  iVar1 = FUN_004154f6(param_1);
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
LAB_004147a8:
      FUN_0040d781(this,iVar1);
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
      goto LAB_004147a8;
    }
    if (param_3 != 0) {
      return;
    }
  }
  (**(code **)(*(int *)this + 0xd0))(0);
  return;
}



/* ==== FUN_004147c8 @ 004147c8 ==== 
 * signature: undefined __thiscall FUN_004147c8(void * this, int param_1, undefined4 param_2, int param_3)
 * body: 004147c8-0041492c
 */

void __thiscall FUN_004147c8(void *this,int param_1,undefined4 param_2,int param_3)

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
  FUN_00411aad(*(HWND *)((int)this + 0x1c));
  if (param_3 == 0) {
    CCmdUI::CCmdUI(local_30);
    local_24 = param_1;
    iVar1 = FUN_0041627c();
    if (*(int *)(iVar1 + 0x54) == *(int *)(param_1 + 4)) {
      local_c = param_1;
    }
    else {
      pHVar2 = GetMenu(*(HWND *)((int)this + 0x1c));
      if (((pHVar2 != (HMENU)0x0) && (iVar1 = FUN_0040f31f((int)this), iVar1 != 0)) &&
         (pHVar2 = GetMenu(*(HWND *)(iVar1 + 0x1c)), pHVar2 != (HMENU)0x0)) {
        iVar1 = GetMenuItemCount(pHVar2);
        nPos = 0;
        if (0 < iVar1) {
          do {
            pHVar3 = GetSubMenu(pHVar2,nPos);
            if (pHVar3 == *(HMENU *)(param_1 + 4)) {
              local_c = FUN_00411181();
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
            local_20 = FUN_00411181();
            uVar4 = local_10;
            if (((local_20 == 0) ||
                (local_2c = GetMenuItemID(*(HMENU *)(local_20 + 4),0), uVar4 = local_10,
                local_2c == 0)) || (local_2c == 0xffffffff)) goto LAB_00414917;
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
          FUN_0040d50c(local_30,local_8,iVar1);
          uVar4 = GetMenuItemCount(*(HMENU *)(param_1 + 4));
          if (uVar4 < local_10) {
            local_28 = local_28 + (uVar4 - local_10);
            while ((local_28 < uVar4 &&
                   (UVar5 = GetMenuItemID(*(HMENU *)(param_1 + 4),local_28), UVar5 == local_2c))) {
              local_28 = local_28 + 1;
            }
          }
        }
LAB_00414917:
        local_10 = uVar4;
        local_28 = local_28 + 1;
      } while (local_28 < local_10);
    }
  }
  return;
}



/* ==== FUN_0041492d @ 0041492d ==== 
 * signature: undefined __thiscall FUN_0041492d(void * this, uint param_1, uint param_2)
 * body: 0041492d-00414a1b
 */

void __thiscall FUN_0041492d(void *this,uint param_1,uint param_2)

{
  CWnd *pCVar1;
  int iVar2;
  
  pCVar1 = FUN_0040f34b(this);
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
    goto LAB_004149e5;
  }
  if ((param_1 == 0) || ((param_2 & 0x810) != 0)) {
    *(undefined4 *)((int)this + 0x90) = 0;
  }
  else {
    if ((param_1 < 0xf000) || (0xf1ef < param_1)) {
      if (0xfeff < param_1) {
        *(undefined4 *)((int)this + 0x90) = 0xef1f;
        goto LAB_004149e1;
      }
    }
    else {
      param_1 = (param_1 - 0xf000 >> 4) + 0xef00;
    }
    *(uint *)((int)this + 0x90) = param_1;
  }
LAB_004149e1:
  *(uint *)(pCVar1 + 0x24) = *(uint *)(pCVar1 + 0x24) | 0x40;
LAB_004149e5:
  if (*(int *)((int)this + 0x90) != *(int *)((int)this + 0x94)) {
    GetParent(*(HWND *)((int)this + 0x1c));
    pCVar1 = FUN_0040dcdf();
    if (pCVar1 != (CWnd *)0x0) {
      PostMessageA(*(HWND *)((int)this + 0x1c),0x36a,0,0);
    }
  }
  return;
}



/* ==== FUN_00414a1c @ 00414a1c ==== 
 * signature: undefined FUN_00414a1c(void)
 * body: 00414a1c-00414a5f
 */

void FUN_00414a1c(UINT param_1,void *param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)FUN_0040c8b8(param_2,0xff);
  iVar2 = FUN_00410b94(param_1,(LPSTR)puVar1,0x100);
  if (iVar2 != 0) {
    puVar1 = FUN_00403e40(puVar1,10);
    if (puVar1 != (uint *)0x0) {
      *(undefined1 *)puVar1 = 0;
    }
  }
  FUN_0040c907(param_2,-1);
  return;
}



/* ==== FUN_00414a83 @ 00414a83 ==== 
 * signature: undefined4 __stdcall FUN_00414a83(void)
 * body: 00414a83-00414b4b
 */

undefined4 FUN_00414a83(void)

{
  undefined4 uVar1;
  int iVar2;
  CWnd *pCVar3;
  int *extraout_ECX;
  LPCSTR pCVar4;
  int unaff_EBP;
  
  FUN_004038a0();
  extraout_ECX[9] = extraout_ECX[9] & 0xffffffbf;
  *(int *)(unaff_EBP + -0x18) = extraout_ECX[0x25];
  iVar2 = (**(code **)(*extraout_ECX + 0xdc))();
  pCVar4 = (LPCSTR)0x0;
  *(int *)(unaff_EBP + -0x14) = iVar2;
  if (iVar2 == 0) {
    iVar2 = *(int *)(unaff_EBP + 8);
  }
  else {
    FUN_0040c660((undefined4 *)(unaff_EBP + -0x10));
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
    FUN_0040d6dc(*(void **)(unaff_EBP + -0x14),pCVar4);
    pCVar3 = FUN_0040f296(*(int *)(unaff_EBP + -0x14));
    if (pCVar3 != (CWnd *)0x0) {
      *(int *)(pCVar3 + 0x94) = iVar2;
      *(int *)(pCVar3 + 0x90) = iVar2;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0040c7ab((int *)(unaff_EBP + -0x10));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  uVar1 = *(undefined4 *)(unaff_EBP + -0x18);
  extraout_ECX[0x25] = iVar2;
  extraout_ECX[0x24] = iVar2;
  return uVar1;
}



/* ==== FUN_00414b4c @ 00414b4c ==== 
 * signature: undefined FUN_00414b4c(void)
 * body: 00414b4c-00414b5b
 */

void __fastcall FUN_00414b4c(int param_1)

{
  FUN_0040f42f(*(HWND *)(param_1 + 0x1c),0xe801,1);
  return;
}



/* ==== FUN_00414b5c @ 00414b5c ==== 
 * signature: undefined __thiscall FUN_00414b5c(void * this, int param_1)
 * body: 00414b5c-00414b8c
 */

void __thiscall FUN_00414b5c(void *this,int param_1)

{
  FUN_0040fde3(this);
  if ((param_1 == 2) && (*(WPARAM *)((int)this + 0x90) != *(WPARAM *)((int)this + 0x94))) {
    FUN_00414b8d(this,*(WPARAM *)((int)this + 0x90));
  }
  return;
}



/* ==== FUN_00414b8d @ 00414b8d ==== 
 * signature: undefined __thiscall FUN_00414b8d(void * this, WPARAM param_1)
 * body: 00414b8d-00414ba3
 */

void __thiscall FUN_00414b8d(void *this,WPARAM param_1)

{
  SendMessageA(*(HWND *)((int)this + 0x1c),0x362,param_1,0);
  return;
}



/* ==== FUN_00414ba4 @ 00414ba4 ==== 
 * signature: undefined __stdcall FUN_00414ba4(void)
 * body: 00414ba4-00414c2c
 */

void FUN_00414ba4(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  CWnd *pCVar4;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 *puVar5;
  
  FUN_004038a0();
  FUN_0040b695((void *)(unaff_EBP + -0x28),10);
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
      pCVar4 = FUN_0040f296((int)piVar2);
      (**(code **)(*(int *)pCVar4 + 0x60))();
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040b6f4();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_00414ccf @ 00414ccf ==== 
 * signature: undefined4 __stdcall FUN_00414ccf(void)
 * body: 00414ccf-00414daf
 */

undefined4 FUN_00414ccf(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  HWND hWnd;
  int unaff_EBP;
  
  FUN_004038a0();
  iVar2 = FUN_0040d340();
  if (iVar2 == 0) {
    FUN_0040c660((undefined4 *)(unaff_EBP + -0x10));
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
      FUN_00410b94((UINT)hWnd,(LPSTR)(unaff_EBP + -0x110),0x100);
      FUN_00410bbb((int *)(unaff_EBP + -0x10),(uint *)(unaff_EBP + -0x110),1,'\n');
    }
    if (puVar1[2] == -0x208) {
      lstrcpynA((LPSTR)(puVar1 + 4),*(LPCSTR *)(unaff_EBP + -0x10),0x50);
    }
    else {
      FUN_0040c985((LPWSTR)(puVar1 + 4),*(LPCSTR *)(unaff_EBP + -0x10),0x50);
    }
    **(undefined4 **)(unaff_EBP + 0x10) = 0;
    SetWindowPos((HWND)*puVar1,(HWND)0x0,0,0,0,0,0x213);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0040c7ab((int *)(unaff_EBP + -0x10));
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}



/* ==== FUN_00414db0 @ 00414db0 ==== 
 * signature: undefined FUN_00414db0(void)
 * body: 00414db0-00414e10
 */

void FUN_00414db0(undefined4 *param_1)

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
    if (DAT_00425efc == 0) {
      uVar3 = 0x8000;
    }
  }
  param_1 = (undefined4 *)*param_1;
  SVar1 = GetKeyState(iVar2);
  (*(code *)*param_1)((int)SVar1 & uVar3);
  return;
}



/* ==== FUN_00414e11 @ 00414e11 ==== 
 * signature: undefined __thiscall FUN_00414e11(void * this, int * param_1)
 * body: 00414e11-00414e3f
 */

void __thiscall FUN_00414e11(void *this,int *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)FUN_0040246c();
  if (pvVar1 == this) {
    (**(code **)(*param_1 + 4))(*(int *)((int)this + 0x50) != 0);
  }
  else {
    param_1[7] = 1;
  }
  return;
}



/* ==== CFrameWnd::OnUpdateFrameTitle @ 00414e40 ==== 
 * signature: void __thiscall OnUpdateFrameTitle(CFrameWnd * this, int param_1)
 * body: 00414e40-00414e83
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
  
  uVar1 = FUN_0040d674((int)this);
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
    FUN_00414e84(this,pCVar3);
  }
  return;
}



/* ==== FUN_00414e84 @ 00414e84 ==== 
 * signature: undefined __thiscall FUN_00414e84(void * this, LPCSTR param_1)
 * body: 00414e84-00414f80
 */

void __thiscall FUN_00414e84(void *this,LPCSTR param_1)

{
  uint uVar1;
  int iVar2;
  LPCSTR pCVar3;
  int iVar4;
  CHAR local_208 [516];
  
  uVar1 = FUN_0040d674((int)this);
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
  FUN_00411a3c(*(HWND *)((int)this + 0x1c),local_208);
  return;
}



/* ==== FUN_00414f81 @ 00414f81 ==== 
 * signature: undefined __thiscall FUN_00414f81(void * this, int param_1, int * param_2)
 * body: 00414f81-0041519b
 */

void __thiscall FUN_00414f81(void *this,int param_1,int *param_2)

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
        FUN_004146cd(piVar2,param_2[2] & uVar6,1);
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
    FUN_00413a43(this,1);
  }
  else {
    *(int *)((int)this + 0x9c) = param_2[4];
    FUN_00413a43(this,0);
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
    FUN_00413607(this,(LPCSTR)0x7915);
    if (*param_2 != 0xe900) {
      pHVar8 = GetDlgItem(*(HWND *)((int)this + 0x1c),0xe900);
    }
    if (pHVar8 != (HWND)0x0) {
      SetWindowLongA(pHVar8,-0xc,0xea21);
    }
  }
  return;
}



/* ==== FUN_0041519c @ 0041519c ==== 
 * signature: undefined FUN_0041519c(void)
 * body: 0041519c-004151af
 */

void __thiscall FUN_0041519c(int param_1,undefined4 param_2)

{
  *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 1;
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  return;
}



/* ==== FUN_004151b0 @ 004151b0 ==== 
 * signature: undefined __fastcall FUN_004151b0(int * param_1)
 * body: 004151b0-0041521e
 */

void __fastcall FUN_004151b0(int *param_1)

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
    FUN_00414b8d(param_1,param_1[0x24]);
  }
  param_1[0x2e] = 0;
  return;
}



/* ==== FUN_0041521f @ 0041521f ==== 
 * signature: undefined FUN_0041521f(void)
 * body: 0041521f-00415221
 */

undefined4 __fastcall FUN_0041521f(undefined4 param_1)

{
  return param_1;
}



/* ==== FUN_00415222 @ 00415222 ==== 
 * signature: undefined __thiscall FUN_00415222(void * this, int param_1)
 * body: 00415222-0041530e
 */

void __thiscall FUN_00415222(void *this,int param_1)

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
    uVar1 = FUN_0040d674((int)this);
    if ((uVar1 & 0x2000) == 0) {
      FUN_0040f702(this,0,0xffff,0xe900,2,(LPRECT)((int)this + 0x58),(int *)0x0,1);
    }
    else {
      local_14.right = 0x7fff;
      local_14.bottom = 0x7fff;
      local_14.left = 0;
      local_14.top = 0;
      FUN_0040f702(this,0,0xffff,0xe900,1,&local_14,&local_14.left,0);
      FUN_0040f702(this,0,0xffff,0xe900,2,(LPRECT)((int)this + 0x58),&local_14.left,1);
      (**(code **)(*(int *)this + 0x68))(&local_14,0);
      FUN_0040d732(this,0,0,0,local_14.right - local_14.left,local_14.bottom - local_14.top,0x16);
    }
    *(undefined4 *)((int)this + 0xb0) = 0;
  }
  return;
}



/* ==== FUN_0041530f @ 0041530f ==== 
 * signature: undefined4 __thiscall FUN_0041530f(void * this, int param_1, RECT * param_2)
 * body: 0041530f-00415388
 */

undefined4 __thiscall FUN_0041530f(void *this,int param_1,RECT *param_2)

{
  BOOL BVar1;
  
  if (param_1 == 1) {
    FUN_0040f702(this,0,0xffff,0xe900,1,param_2,(int *)0x0,1);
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



/* ==== FUN_00415389 @ 00415389 ==== 
 * signature: undefined __thiscall FUN_00415389(void * this, int param_1)
 * body: 00415389-004153a7
 */

void __thiscall FUN_00415389(void *this,int param_1)

{
  FUN_0040dc34(this);
  if (param_1 != 1) {
    (**(code **)(*(int *)this + 0xd0))(1);
  }
  return;
}



/* ==== FUN_004153be @ 004153be ==== 
 * signature: LRESULT __thiscall FUN_004153be(void * this, int param_1, LRESULT param_2)
 * body: 004153be-00415465
 */

LRESULT __thiscall FUN_004153be(void *this,int param_1,LRESULT param_2)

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



/* ==== FUN_00415466 @ 00415466 ==== 
 * signature: undefined FUN_00415466(void)
 * body: 00415466-004154b5
 */

void __thiscall FUN_00415466(CFrameWnd *param_1,int param_2)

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
    FUN_0040d781(param_1,param_2);
    CFrameWnd::BringToTop(param_1,param_2);
  }
  return;
}



/* ==== CFrameWnd::BringToTop @ 004154b6 ==== 
 * signature: void __thiscall BringToTop(CFrameWnd * this, int param_1)
 * body: 004154b6-004154e4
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



/* ==== FUN_004154e5 @ 004154e5 ==== 
 * signature: CWnd * __fastcall FUN_004154e5(int param_1)
 * body: 004154e5-004154f5
 */

CWnd * __fastcall FUN_004154e5(int param_1)

{
  CWnd *pCVar1;
  
  pCVar1 = FUN_0040f296(param_1);
  if (pCVar1 == (CWnd *)0x0) {
    pCVar1 = *(CWnd **)(param_1 + 0x6c);
  }
  return pCVar1;
}



/* ==== FUN_004154f6 @ 004154f6 ==== 
 * signature: int __fastcall FUN_004154f6(int * param_1)
 * body: 004154f6-0041551f
 */

int __fastcall FUN_004154f6(int *param_1)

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



/* ==== FUN_00415520 @ 00415520 ==== 
 * signature: undefined FUN_00415520(void)
 * body: 00415520-00415529
 */

void FUN_00415520(void)

{
  FUN_0041552a();
  FUN_0041552b();
  return;
}



/* ==== FUN_0041552a @ 0041552a ==== 
 * signature: undefined __stdcall FUN_0041552a(void)
 * body: 0041552a-0041552a
 */

void FUN_0041552a(void)

{
  return;
}



/* ==== FUN_0041552b @ 0041552b ==== 
 * signature: undefined __stdcall FUN_0041552b(void)
 * body: 0041552b-00415536
 */

void FUN_0041552b(void)

{
  FUN_00402bf0(0x415537);
  return;
}



/* ==== FUN_00415537 @ 00415537 ==== 
 * signature: undefined FUN_00415537(void)
 * body: 00415537-00415541
 */

void FUN_00415537(void)

{
  FUN_00411a94((undefined4 *)&DAT_00425f3c);
  return;
}



/* ==== FUN_00415542 @ 00415542 ==== 
 * signature: undefined __fastcall FUN_00415542(undefined4 * param_1)
 * body: 00415542-0041554a
 */

void __fastcall FUN_00415542(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00419ef4;
  return;
}



/* ==== FUN_0041554b @ 0041554b ==== 
 * signature: HLOCAL __thiscall FUN_0041554b(void * this, byte param_1)
 * body: 0041554b-00415565
 */

HLOCAL __thiscall FUN_0041554b(void *this,byte param_1)

{
  FUN_00416cc6();
  if ((param_1 & 1) != 0) {
    FUN_00415cd5(this);
  }
  return this;
}



/* ==== FUN_00415566 @ 00415566 ==== 
 * signature: undefined4 * __stdcall FUN_00415566(void)
 * body: 00415566-0041564f
 */

undefined4 * FUN_00415566(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  HANDLE pvVar4;
  DWORD DVar5;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_00415935();
  *extraout_ECX = &PTR_FUN_00419f04;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(unaff_EBP + 8) == 0) {
    extraout_ECX[0x1e] = 0;
  }
  else {
    pcVar1 = FUN_004038c0(*(char **)(unaff_EBP + 8));
    extraout_ECX[0x1e] = pcVar1;
  }
  iVar2 = FUN_00416563();
  iVar3 = FUN_00416091((void *)(iVar2 + 0x1070),FUN_0041587e);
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



/* ==== FUN_00415650 @ 00415650 ==== 
 * signature: undefined * __thiscall FUN_00415650(void * this, byte param_1)
 * body: 00415650-0041566b
 */

undefined * __thiscall FUN_00415650(void *this,byte param_1)

{
  FUN_004156b0();
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_0041566c @ 0041566c ==== 
 * signature: undefined FUN_0041566c(void)
 * body: 0041566c-004156ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0041566c(int param_1)

{
  if (DAT_004240d4 != 0) {
    if (*(int *)(param_1 + 0x80) == 0) {
      *(int *)(param_1 + 0x80) = DAT_004240d4;
    }
    DAT_004240d4 = 0;
  }
  if (*(int **)(param_1 + 0x80) == (int *)0x0) {
    _DAT_00420278 = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x14))(0);
  }
  return 1;
}



/* ==== FUN_004156ac @ 004156ac ==== 
 * signature: undefined FUN_004156ac(void)
 * body: 004156ac-004156af
 */

undefined4 FUN_004156ac(void)

{
  return 1;
}



/* ==== FUN_004156b0 @ 004156b0 ==== 
 * signature: undefined __stdcall FUN_004156b0(void)
 * body: 004156b0-004157e4
 */

void FUN_004156b0(void)

{
  int *piVar1;
  int iVar2;
  CWinThread *this;
  int unaff_EBP;
  
  FUN_004038a0();
  *(CWinThread **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_00419f04;
  piVar1 = *(int **)(this + 0x80);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  if (*(int **)(this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa8) + 0x14))(1);
  }
  iVar2 = FUN_00416563();
  if (*(char *)(iVar2 + 0x14) == '\0') {
    if (DAT_004240d8 != (int *)0x0) {
      (**(code **)(*DAT_004240d8 + 4))(1);
      DAT_004240d8 = (int *)0x0;
    }
    if (DAT_004240d4 != (int *)0x0) {
      (**(code **)(*DAT_004240d4 + 4))(1);
      DAT_004240d4 = (int *)0x0;
    }
  }
  if (*(HGLOBAL *)(this + 0x94) != (HGLOBAL)0x0) {
    FUN_00411b24(*(HGLOBAL *)(this + 0x94));
  }
  if (*(HGLOBAL *)(this + 0x98) != (HGLOBAL)0x0) {
    FUN_00411b24(*(HGLOBAL *)(this + 0x98));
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
  iVar2 = FUN_00416563();
  if (*(int *)(iVar2 + 0x10) == *(int *)(this + 0x78)) {
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  if (*(CWinThread **)(iVar2 + 4) == this) {
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  FUN_00403910(*(undefined **)(this + 0x78));
  FUN_00403910(*(undefined **)(this + 0x7c));
  FUN_00403910(*(undefined **)(this + 0x88));
  FUN_00403910(*(undefined **)(this + 0x8c));
  FUN_00403910(*(undefined **)(this + 0x90));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  CWinThread::~CWinThread(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004157e5 @ 004157e5 ==== 
 * signature: undefined __fastcall FUN_004157e5(void * param_1)
 * body: 004157e5-00415820
 */

void __fastcall FUN_004157e5(void *param_1)

{
  int iVar1;
  
  if (*(int **)((int)param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xa8) + 0x10))();
  }
  if (*(int *)((int)param_1 + 0xb4) != 0) {
    iVar1 = FUN_00416563();
    FUN_0041307e(param_1,"Settings","PreviewPages",*(undefined4 *)(*(int *)(iVar1 + 4) + 0xb4));
  }
  return;
}



/* ==== FUN_00415821 @ 00415821 ==== 
 * signature: undefined4 __fastcall FUN_00415821(void * param_1)
 * body: 00415821-00415856
 */

undefined4 __fastcall FUN_00415821(void *param_1)

{
  int iVar1;
  
  if ((*(int *)((int)param_1 + 0xac) == 0) || (*(int *)(*(int *)((int)param_1 + 0xac) + 0x10) != 5))
  {
    iVar1 = FUN_00416563();
    if (*(char *)(iVar1 + 0x14) == '\0') {
      FUN_004157e5(param_1);
    }
  }
  if (*(code **)((int)param_1 + 0xbc) != (code *)0x0) {
    (**(code **)((int)param_1 + 0xbc))();
  }
  return *(undefined4 *)((int)param_1 + 0x38);
}



/* ==== FUN_00415857 @ 00415857 ==== 
 * signature: undefined FUN_00415857(void)
 * body: 00415857-0041585c
 */

undefined ** FUN_00415857(void)

{
  return &PTR_s_CWinApp_00419ed0;
}



/* ==== FUN_0041585d @ 0041585d ==== 
 * signature: undefined FUN_0041585d(void)
 * body: 0041585d-00415866
 */

void FUN_0041585d(void)

{
  FUN_00415867();
  FUN_00415868();
  return;
}



/* ==== FUN_00415867 @ 00415867 ==== 
 * signature: undefined __stdcall FUN_00415867(void)
 * body: 00415867-00415867
 */

void FUN_00415867(void)

{
  return;
}



/* ==== FUN_00415868 @ 00415868 ==== 
 * signature: undefined __stdcall FUN_00415868(void)
 * body: 00415868-00415873
 */

void FUN_00415868(void)

{
  FUN_00402bf0(0x415874);
  return;
}



/* ==== FUN_00415874 @ 00415874 ==== 
 * signature: undefined FUN_00415874(void)
 * body: 00415874-0041587d
 */

void FUN_00415874(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&DAT_004240d0);
  return;
}



/* ==== FUN_0041587e @ 0041587e ==== 
 * signature: undefined FUN_0041587e(void)
 * body: 0041587e-004158b1
 */

void FUN_0041587e(void)

{
  HLOCAL pvVar1;
  int unaff_EBP;
  
  FUN_004038a0();
  pvVar1 = FUN_00415cb7(0x84);
  *(HLOCAL *)(unaff_EBP + -0x10) = pvVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (HLOCAL)0x0) {
    FUN_004163da();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004158b2 @ 004158b2 ==== 
 * signature: undefined FUN_004158b2(void)
 * body: 004158b2-004158b7
 */

undefined ** FUN_004158b2(void)

{
  return &PTR_s_CDialog_0041a0a0;
}



/* ==== FUN_004158b8 @ 004158b8 ==== 
 * signature: undefined FUN_004158b8(void)
 * body: 004158b8-004158bd
 */

undefined ** FUN_004158b8(void)

{
  return &PTR_s_CStatic_0041a1c0;
}



/* ==== FUN_004158be @ 004158be ==== 
 * signature: undefined FUN_004158be(void)
 * body: 004158be-004158c3
 */

undefined ** FUN_004158be(void)

{
  return &PTR_s_CButton_0041a1d8;
}



/* ==== FUN_004158c4 @ 004158c4 ==== 
 * signature: undefined FUN_004158c4(void)
 * body: 004158c4-004158c9
 */

undefined ** FUN_004158c4(void)

{
  return &PTR_s_CComboBox_0041a208;
}



/* ==== FUN_004158fe @ 004158fe ==== 
 * signature: undefined FUN_004158fe(void)
 * body: 004158fe-00415903
 */

undefined ** FUN_004158fe(void)

{
  return &PTR_s_CStringList_004203e0;
}



/* ==== thunk_FUN_00415909 @ 00415904 ==== 
 * signature: undefined thunk_FUN_00415909(void)
 * body: 00415904-00415908
 * thunk to: FUN_00415909
 */

void thunk_FUN_00415909(void)

{
  FUN_0041065a(&DAT_004240e0,0x4203e0);
  return;
}



/* ==== FUN_00415909 @ 00415909 ==== 
 * signature: undefined FUN_00415909(void)
 * body: 00415909-00415918
 */

void FUN_00415909(void)

{
  FUN_0041065a(&DAT_004240e0,0x4203e0);
  return;
}



/* ==== CWinThread::`scalar_deleting_destructor' @ 00415919 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CWinThread * this, uint param_1)
 * body: 00415919-00415934
 * note: Library Function - Single Match  public: virtual void * __thiscall CWinThread::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CWinThread::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __thiscall CWinThread::_scalar_deleting_destructor_(CWinThread *this,uint param_1)

{
  ~CWinThread(this);
  if ((param_1 & 1) != 0) {
    FUN_0040d5c7(this);
  }
  return this;
}



/* ==== FUN_00415935 @ 00415935 ==== 
 * signature: undefined4 * __stdcall FUN_00415935(void)
 * body: 00415935-00415971
 */

undefined4 * FUN_00415935(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_0040cff1(extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_FUN_0041a544;
  extraout_ECX[0x13] = 0;
  extraout_ECX[0x14] = 0;
  FUN_00415972((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}



/* ==== FUN_00415972 @ 00415972 ==== 
 * signature: undefined __fastcall FUN_00415972(int param_1)
 * body: 00415972-004159a3
 */

void __fastcall FUN_00415972(int param_1)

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



/* ==== FUN_004159a4 @ 004159a4 ==== 
 * signature: undefined FUN_004159a4(void)
 * body: 004159a4-004159a9
 */

undefined ** FUN_004159a4(void)

{
  return &PTR_s_CWinThread_0041a518;
}



/* ==== FUN_004159aa @ 004159aa ==== 
 * signature: undefined FUN_004159aa(void)
 * body: 004159aa-004159dd
 */

void FUN_004159aa(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  FUN_004038a0();
  puVar1 = FUN_00415cb7(0x118);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004161d0(puVar1);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_004159de @ 004159de ==== 
 * signature: undefined FUN_004159de(void)
 * body: 004159de-004159f2
 */

undefined4 * FUN_004159de(void)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00415cb7(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0041a5cc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_004159f3 @ 004159f3 ==== 
 * signature: undefined FUN_004159f3(void)
 * body: 004159f3-00415a07
 */

undefined4 * FUN_004159f3(void)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00415cb7(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0041a5d4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_00415a08 @ 00415a08 ==== 
 * signature: HLOCAL __thiscall FUN_00415a08(void * this, byte param_1)
 * body: 00415a08-00415a22
 */

HLOCAL __thiscall FUN_00415a08(void *this,byte param_1)

{
  FUN_0041697d();
  if ((param_1 & 1) != 0) {
    FUN_00415cd5(this);
  }
  return this;
}



/* ==== FUN_00415a23 @ 00415a23 ==== 
 * signature: HLOCAL __thiscall FUN_00415a23(void * this, byte param_1)
 * body: 00415a23-00415a3d
 */

HLOCAL __thiscall FUN_00415a23(void *this,byte param_1)

{
  FUN_004169c4();
  if ((param_1 & 1) != 0) {
    FUN_00415cd5(this);
  }
  return this;
}



/* ==== FUN_00415a3e @ 00415a3e ==== 
 * signature: undefined __stdcall FUN_00415a3e(void)
 * body: 00415a3e-00415b1b
 */

void FUN_00415a3e(void)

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
  local_8 = &DAT_0041a6b0;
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
  DAT_00425ef0 = CreateBitmap(nWidth,local_10,1,1,local_94);
  if (DAT_00425ef0 == (HBITMAP)0x0) {
    DAT_00425ef0 = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7fe3);
  }
  return;
}



/* ==== FUN_00415b1c @ 00415b1c ==== 
 * signature: undefined FUN_00415b1c(void)
 * body: 00415b1c-00415b21
 */

undefined ** FUN_00415b1c(void)

{
  return &PTR_s_CCmdTarget_0041a6b8;
}



/* ==== FUN_00415b54 @ 00415b54 ==== 
 * signature: undefined FUN_00415b54(void)
 * body: 00415b54-00415b59
 */

undefined ** FUN_00415b54(void)

{
  return &PTR_DAT_0041aa78;
}



/* ==== FUN_00415b5a @ 00415b5a ==== 
 * signature: undefined FUN_00415b5a(void)
 * body: 00415b5a-00415b8a
 */

void FUN_00415b5a(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  FUN_004038a0();
  puVar1 = FUN_00415cb7(0x10);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00415542(puVar1);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_00415b8b @ 00415b8b ==== 
 * signature: undefined FUN_00415b8b(void)
 * body: 00415b8b-00415b90
 */

undefined ** FUN_00415b8b(void)

{
  return &PTR_s_CResourceException_0041abb0;
}



/* ==== FUN_00415b91 @ 00415b91 ==== 
 * signature: undefined FUN_00415b91(void)
 * body: 00415b91-00415b9a
 */

void FUN_00415b91(void)

{
  FUN_00415b9b();
  FUN_00415bad();
  return;
}



/* ==== FUN_00415b9b @ 00415b9b ==== 
 * signature: undefined __stdcall FUN_00415b9b(void)
 * body: 00415b9b-00415bac
 */

void FUN_00415b9b(void)

{
  FUN_004024fe(&DAT_00425a88,0,0xf022);
  return;
}



/* ==== FUN_00415bad @ 00415bad ==== 
 * signature: undefined __stdcall FUN_00415bad(void)
 * body: 00415bad-00415bb8
 */

void FUN_00415bad(void)

{
  FUN_00402bf0(0x415bb9);
  return;
}



/* ==== FUN_00415bb9 @ 00415bb9 ==== 
 * signature: undefined FUN_00415bb9(void)
 * body: 00415bb9-00415bc2
 */

void FUN_00415bb9(void)

{
  FUN_00402757((undefined4 *)&DAT_00425a88);
  return;
}



/* ==== FUN_00415bc3 @ 00415bc3 ==== 
 * signature: undefined FUN_00415bc3(void)
 * body: 00415bc3-00415bc8
 */

undefined ** FUN_00415bc3(void)

{
  return &PTR_s_CUserException_0041abc8;
}



/* ==== FUN_00415bc9 @ 00415bc9 ==== 
 * signature: undefined FUN_00415bc9(void)
 * body: 00415bc9-00415bd2
 */

void FUN_00415bc9(void)

{
  FUN_00415bd3();
  FUN_00415be5();
  return;
}



/* ==== FUN_00415bd3 @ 00415bd3 ==== 
 * signature: undefined __stdcall FUN_00415bd3(void)
 * body: 00415bd3-00415be4
 */

void FUN_00415bd3(void)

{
  FUN_00402528(&DAT_004259f0,0,0xf024);
  return;
}



/* ==== FUN_00415be5 @ 00415be5 ==== 
 * signature: undefined __stdcall FUN_00415be5(void)
 * body: 00415be5-00415bf0
 */

void FUN_00415be5(void)

{
  FUN_00402bf0(0x415bf1);
  return;
}



/* ==== FUN_00415bf1 @ 00415bf1 ==== 
 * signature: undefined FUN_00415bf1(void)
 * body: 00415bf1-00415bfa
 */

void FUN_00415bf1(void)

{
  FUN_00402757((undefined4 *)&DAT_004259f0);
  return;
}



/* ==== FUN_00415c2d @ 00415c2d ==== 
 * signature: undefined FUN_00415c2d(void)
 * body: 00415c2d-00415c32
 */

undefined ** FUN_00415c2d(void)

{
  return &PTR_DAT_0041abe0;
}



/* ==== FUN_00415c33 @ 00415c33 ==== 
 * signature: undefined FUN_00415c33(void)
 * body: 00415c33-00415c38
 */

undefined ** FUN_00415c33(void)

{
  return &PTR_s_CPaintDC_0041ac28;
}



/* ==== FUN_00415c53 @ 00415c53 ==== 
 * signature: undefined FUN_00415c53(void)
 * body: 00415c53-00415c58
 */

undefined ** FUN_00415c53(void)

{
  return &PTR_s_CGdiObject_0041ac40;
}



/* ==== FUN_00415c59 @ 00415c59 ==== 
 * signature: undefined __thiscall FUN_00415c59(void * this, int param_1)
 * body: 00415c59-00415c6b
 */

void __thiscall FUN_00415c59(void *this,int param_1)

{
  *(undefined4 *)(*(int *)((int)this + 4) + param_1) = *(undefined4 *)this;
  *(int *)this = param_1;
  return;
}



/* ==== FUN_00415c6c @ 00415c6c ==== 
 * signature: undefined4 __thiscall FUN_00415c6c(void * this, int param_1)
 * body: 00415c6c-00415cb6
 */

undefined4 __thiscall FUN_00415c6c(void *this,int param_1)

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



/* ==== FUN_00415cb7 @ 00415cb7 ==== 
 * signature: HLOCAL __stdcall FUN_00415cb7(SIZE_T param_1)
 * body: 00415cb7-00415cd4
 */

HLOCAL FUN_00415cb7(SIZE_T param_1)

{
  HLOCAL pvVar1;
  
  pvVar1 = LocalAlloc(0x40,param_1);
  if (pvVar1 == (HLOCAL)0x0) {
    FUN_0040b421();
  }
  return pvVar1;
}



/* ==== FUN_00415cd5 @ 00415cd5 ==== 
 * signature: undefined __stdcall FUN_00415cd5(HLOCAL param_1)
 * body: 00415cd5-00415ce8
 */

void FUN_00415cd5(HLOCAL param_1)

{
  if (param_1 != (HLOCAL)0x0) {
    LocalFree(param_1);
  }
  return;
}



/* ==== FUN_00415ce9 @ 00415ce9 ==== 
 * signature: DWORD * __fastcall FUN_00415ce9(DWORD * param_1)
 * body: 00415ce9-00415d2a
 */

DWORD * __fastcall FUN_00415ce9(DWORD *param_1)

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
    FUN_0040b421();
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  return param_1;
}



/* ==== FUN_00415d2b @ 00415d2b ==== 
 * signature: int __fastcall FUN_00415d2b(int param_1)
 * body: 00415d2b-00415e3c
 */

int __fastcall FUN_00415d2b(int param_1)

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
      if (iVar6 < iVar5) goto LAB_00415e0f;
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
      FUN_0040b421();
    }
    pvVar4 = GlobalLock(pvVar3);
    _memset((void *)((int)pvVar4 + *(int *)(param_1 + 4) * 8),0,
            (*(int *)(param_1 + 4) * 0x1fffffff + iVar5) * 8);
    *(int *)(param_1 + 4) = iVar5;
    *(LPVOID *)(param_1 + 0x10) = pvVar4;
  }
LAB_00415e0f:
  if (*(int *)(param_1 + 0xc) <= iVar6) {
    *(int *)(param_1 + 0xc) = iVar6 + 1;
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x10) + iVar6 * 8);
  *puVar1 = *puVar1 | 1;
  *(int *)(param_1 + 8) = iVar6 + 1;
  LeaveCriticalSection(lpCriticalSection);
  return iVar6;
}



/* ==== FUN_00415e3d @ 00415e3d ==== 
 * signature: undefined __thiscall FUN_00415e3d(void * this, int param_1)
 * body: 00415e3d-00415e99
 */

void __thiscall FUN_00415e3d(void *this,int param_1)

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



/* ==== FUN_00415e9a @ 00415e9a ==== 
 * signature: undefined __thiscall FUN_00415e9a(void * this, int param_1, int param_2)
 * body: 00415e9a-00415f7c
 */

void __thiscall FUN_00415e9a(void *this,int param_1,int param_2)

{
  undefined4 *lpTlsValue;
  HLOCAL pvVar1;
  
  lpTlsValue = TlsGetValue(*(DWORD *)this);
  if (lpTlsValue == (undefined4 *)0x0) {
LAB_00415ec8:
    lpTlsValue = FUN_00415cb7(0x10);
    if (lpTlsValue == (undefined4 *)0x0) {
      lpTlsValue = (undefined4 *)0x0;
    }
    else {
      *lpTlsValue = &PTR_FUN_0041aed4;
    }
    lpTlsValue[2] = 0;
    lpTlsValue[3] = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
    FUN_00415c59((void *)((int)this + 0x14),(int)lpTlsValue);
    LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  }
  else {
    if ((param_1 < (int)lpTlsValue[2]) || (param_2 == 0)) goto LAB_00415f6a;
    if (lpTlsValue == (undefined4 *)0x0) goto LAB_00415ec8;
  }
  if ((HLOCAL)lpTlsValue[3] == (HLOCAL)0x0) {
    pvVar1 = LocalAlloc(0,*(int *)((int)this + 0xc) << 2);
  }
  else {
    pvVar1 = LocalReAlloc((HLOCAL)lpTlsValue[3],*(int *)((int)this + 0xc) << 2,2);
  }
  lpTlsValue[3] = pvVar1;
  if (pvVar1 == (HLOCAL)0x0) {
    FUN_0040b421();
  }
  _memset((void *)(lpTlsValue[3] + lpTlsValue[2] * 4),0,
          (lpTlsValue[2] * 0x3fffffff + *(int *)((int)this + 0xc)) * 4);
  lpTlsValue[2] = *(undefined4 *)((int)this + 0xc);
  TlsSetValue(*(DWORD *)this,lpTlsValue);
LAB_00415f6a:
  *(int *)(lpTlsValue[3] + param_1 * 4) = param_2;
  return;
}



/* ==== FUN_00415f7d @ 00415f7d ==== 
 * signature: undefined4 * __thiscall FUN_00415f7d(void * this, byte param_1)
 * body: 00415f7d-00415f97
 */

undefined4 * __thiscall FUN_00415f7d(void *this,byte param_1)

{
  FUN_00415f98(this);
  if ((param_1 & 1) != 0) {
    FUN_00415cd5(this);
  }
  return this;
}



/* ==== FUN_00415f98 @ 00415f98 ==== 
 * signature: undefined __fastcall FUN_00415f98(undefined4 * param_1)
 * body: 00415f98-00415f9e
 */

void __fastcall FUN_00415f98(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00419efc;
  return;
}



/* ==== FUN_00415f9f @ 00415f9f ==== 
 * signature: undefined __thiscall FUN_00415f9f(void * this, undefined4 * param_1, int param_2)
 * body: 00415f9f-00416037
 */

void __thiscall FUN_00415f9f(void *this,undefined4 *param_1,int param_2)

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
    FUN_00415c6c((void *)((int)this + 0x14),(int)param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
    LocalFree((HLOCAL)param_1[3]);
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)(1);
    }
    TlsSetValue(*(DWORD *)this,(LPVOID)0x0);
  }
  return;
}



/* ==== FUN_00416038 @ 00416038 ==== 
 * signature: undefined __thiscall FUN_00416038(void * this, int param_1, int param_2)
 * body: 00416038-00416090
 */

void __thiscall FUN_00416038(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  if (param_2 == 0) {
    puVar2 = TlsGetValue(*(DWORD *)this);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00415f9f(this,puVar2,param_1);
    }
  }
  else {
    puVar2 = *(undefined4 **)((int)this + 0x14);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)puVar2[1];
      FUN_00415f9f(this,puVar2,param_1);
      puVar2 = puVar1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}



/* ==== FUN_00416091 @ 00416091 ==== 
 * signature: int __thiscall FUN_00416091(void * this, undefined * param_1)
 * body: 00416091-00416107
 */

/* WARNING: Removing unreachable block (ram,0x004160b8) */

int __thiscall FUN_00416091(void *this,undefined *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  if (*(int *)this == 0) {
    if (DAT_00425b20 == (DWORD *)0x0) {
      DAT_00425b20 = FUN_00415ce9((DWORD *)&DAT_00425b28);
    }
    iVar1 = FUN_00415d2b((int)DAT_00425b20);
    *(int *)this = iVar1;
  }
  iVar1 = *(int *)this;
  pvVar2 = TlsGetValue(*DAT_00425b20);
  if ((pvVar2 == (LPVOID)0x0) || (*(int *)((int)pvVar2 + 8) <= iVar1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)((int)pvVar2 + 0xc) + iVar1 * 4);
  }
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_1)();
    FUN_00415e9a(DAT_00425b20,*(int *)this,iVar1);
  }
  return iVar1;
}



/* ==== FUN_00416108 @ 00416108 ==== 
 * signature: undefined __fastcall FUN_00416108(int * param_1)
 * body: 00416108-00416125
 */

void __fastcall FUN_00416108(int *param_1)

{
  if ((*param_1 != 0) && (DAT_00425b20 != (void *)0x0)) {
    FUN_00415e3d(DAT_00425b20,*param_1);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_00416126 @ 00416126 ==== 
 * signature: int __stdcall FUN_00416126(void)
 * body: 00416126-00416159
 */

int FUN_00416126(void)

{
  int iVar1;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  *(int **)(unaff_EBP + -0x14) = extraout_ECX;
  if (*extraout_ECX == 0) {
    FUN_004167d5(0x10);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (*extraout_ECX == 0) {
      iVar1 = (**(code **)(unaff_EBP + 8))();
      *extraout_ECX = iVar1;
      iVar1 = FUN_00416173();
      return iVar1;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00416845(0x10);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *extraout_ECX;
}



/* ==== Catch@0041615a @ 0041615a ==== 
 * signature: undefined * __stdcall Catch@0041615a(void)
 * body: 0041615a-0041616f
 */

undefined * Catch_0041615a(void)

{
  FUN_00416845(0x10);
  FUN_00403fc0(0,0);
  return &DAT_00416170;
}



/* ==== FUN_00416173 @ 00416173 ==== 
 * signature: undefined4 __stdcall FUN_00416173(void)
 * body: 00416173-00416190
 */

undefined4 FUN_00416173(void)

{
  int unaff_EBP;
  undefined4 *unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00416845(0x10);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *unaff_ESI;
}



/* ==== CProcessLocalObject::~CProcessLocalObject @ 00416191 ==== 
 * signature: void __thiscall ~CProcessLocalObject(CProcessLocalObject * this)
 * body: 00416191-004161b5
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



/* ==== FUN_004161b6 @ 004161b6 ==== 
 * signature: undefined __stdcall FUN_004161b6(int param_1, int param_2)
 * body: 004161b6-004161cf
 */

void FUN_004161b6(int param_1,int param_2)

{
  if (DAT_00425b20 != (void *)0x0) {
    FUN_00416038(DAT_00425b20,param_1,param_2);
  }
  return;
}



/* ==== FUN_004161d0 @ 004161d0 ==== 
 * signature: undefined __fastcall FUN_004161d0(undefined4 * param_1)
 * body: 004161d0-004161e6
 */

void __fastcall FUN_004161d0(undefined4 *param_1)

{
  param_1[0x35] = 0xffffffff;
  param_1[0x41] = 0xffffffff;
  *param_1 = &PTR_FUN_0041aeec;
  return;
}



/* ==== FUN_004161e7 @ 004161e7 ==== 
 * signature: HLOCAL __thiscall FUN_004161e7(void * this, byte param_1)
 * body: 004161e7-00416201
 */

HLOCAL __thiscall FUN_004161e7(void *this,byte param_1)

{
  FUN_00416202();
  if ((param_1 & 1) != 0) {
    FUN_00415cd5(this);
  }
  return this;
}



/* ==== FUN_00416202 @ 00416202 ==== 
 * signature: undefined __stdcall FUN_00416202(void)
 * body: 00416202-0041627b
 */

void FUN_00416202(void)

{
  int *piVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041aeec;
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
    FUN_00403910((undefined *)extraout_ECX[3]);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419efc;
  return;
}



/* ==== FUN_0041627c @ 0041627c ==== 
 * signature: undefined __stdcall FUN_0041627c(void)
 * body: 0041627c-0041628b
 */

void FUN_0041627c(void)

{
  FUN_00416091(&DAT_00425b60,FUN_004159aa);
  return;
}



/* ==== FUN_0041628c @ 0041628c ==== 
 * signature: undefined FUN_0041628c(void)
 * body: 0041628c-00416295
 */

void FUN_0041628c(void)

{
  FUN_00416296();
  FUN_00416297();
  return;
}



/* ==== FUN_00416296 @ 00416296 ==== 
 * signature: undefined __stdcall FUN_00416296(void)
 * body: 00416296-00416296
 */

void FUN_00416296(void)

{
  return;
}



/* ==== FUN_00416297 @ 00416297 ==== 
 * signature: undefined __stdcall FUN_00416297(void)
 * body: 00416297-004162a2
 */

void FUN_00416297(void)

{
  FUN_00402bf0(0x4162a3);
  return;
}



/* ==== FUN_004162a3 @ 004162a3 ==== 
 * signature: undefined FUN_004162a3(void)
 * body: 004162a3-004162ac
 */

void FUN_004162a3(void)

{
  FUN_00416a25((int *)&DAT_00425b60);
  return;
}



/* ==== FUN_004162ad @ 004162ad ==== 
 * signature: undefined __thiscall FUN_004162ad(void * this, undefined1 param_1)
 * body: 004162ad-00416310
 */

void __thiscall FUN_004162ad(void *this,undefined1 param_1)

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
  *(undefined ***)this = &PTR_FUN_0041aef4;
  *(undefined4 *)((int)this + 0x28) = 0x1c;
  *(undefined4 *)((int)this + 0x20) = 0x14;
  *(undefined2 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x14) = param_1;
  *(undefined4 *)((int)this + 0x30) = 1;
  *(undefined4 *)((int)this + 0x1040) = 0x18;
  return;
}



/* ==== FUN_00416311 @ 00416311 ==== 
 * signature: HLOCAL __thiscall FUN_00416311(void * this, byte param_1)
 * body: 00416311-0041632b
 */

HLOCAL __thiscall FUN_00416311(void *this,byte param_1)

{
  FUN_0041632c();
  if ((param_1 & 1) != 0) {
    FUN_00415cd5(this);
  }
  return this;
}



/* ==== FUN_0041632c @ 0041632c ==== 
 * signature: undefined __stdcall FUN_0041632c(void)
 * body: 0041632c-004163d9
 */

void FUN_0041632c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x18) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041aef4;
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
        FUN_0040b9dd((void *)extraout_ECX[0x41b],(int *)(unaff_EBP + -0x14),
                     (int *)(unaff_EBP + -0x1c),(int *)(unaff_EBP + -0x10));
        if (*(undefined4 **)(unaff_EBP + -0x10) != extraout_ECX + 0x412) {
          FUN_0040d5c7(*(undefined **)(unaff_EBP + -0x10));
        }
      } while (*(int *)(unaff_EBP + -0x14) != 0);
    }
    if ((int *)extraout_ECX[0x41b] != (int *)0x0) {
      (**(code **)(*(int *)extraout_ECX[0x41b] + 4))(1);
    }
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00416108(extraout_ECX + 0x41c);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419efc;
  return;
}



/* ==== FUN_004163da @ 004163da ==== 
 * signature: undefined4 * __stdcall FUN_004163da(void)
 * body: 004163da-00416444
 */

undefined4 * FUN_004163da(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00419efc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  CMap<>(extraout_ECX + 0xc,10);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  CMap<>(extraout_ECX + 0x13,10);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0040b695(extraout_ECX + 0x1a,10);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_0041aefc;
  extraout_ECX[3] = 0x54;
  extraout_ECX[10] = FUN_0040d56f;
  return extraout_ECX;
}



/* ==== FUN_00416445 @ 00416445 ==== 
 * signature: HLOCAL __thiscall FUN_00416445(void * this, byte param_1)
 * body: 00416445-0041645f
 */

HLOCAL __thiscall FUN_00416445(void *this,byte param_1)

{
  FUN_00416460();
  if ((param_1 & 1) != 0) {
    FUN_00415cd5(this);
  }
  return this;
}



/* ==== FUN_00416460 @ 00416460 ==== 
 * signature: undefined __stdcall FUN_00416460(void)
 * body: 00416460-0041653c
 */

void FUN_00416460(void)

{
  undefined *puVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041aefc;
  puVar1 = (undefined *)extraout_ECX[5];
  *(undefined4 *)(unaff_EBP + -4) = 3;
  if (puVar1 != (undefined *)0x0) {
    FUN_004026a6();
    FUN_0040d5c7(puVar1);
  }
  puVar1 = (undefined *)extraout_ECX[6];
  if (puVar1 != (undefined *)0x0) {
    FUN_004026a6();
    FUN_0040d5c7(puVar1);
  }
  puVar1 = (undefined *)extraout_ECX[7];
  if (puVar1 != (undefined *)0x0) {
    FUN_004026a6();
    FUN_0040d5c7(puVar1);
  }
  puVar1 = (undefined *)extraout_ECX[8];
  if (puVar1 != (undefined *)0x0) {
    FUN_004026a6();
    FUN_0040d5c7(puVar1);
  }
  puVar1 = (undefined *)extraout_ECX[9];
  if (puVar1 != (undefined *)0x0) {
    FUN_004026a6();
    FUN_0040d5c7(puVar1);
  }
  if (extraout_ECX[0x1d] != 0) {
    do {
      puVar1 = (undefined *)FUN_0040b7be(extraout_ECX + 0x1a);
      FUN_0040d5c7(puVar1);
    } while (extraout_ECX[0x1d] != 0);
  }
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0040b6f4();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0040b850();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0040b850();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419efc;
  return;
}



/* ==== FUN_0041653d @ 0041653d ==== 
 * signature: undefined FUN_0041653d(void)
 * body: 0041653d-00416546
 */

void FUN_0041653d(void)

{
  FUN_00416547();
  FUN_00416548();
  return;
}



/* ==== FUN_00416547 @ 00416547 ==== 
 * signature: undefined __stdcall FUN_00416547(void)
 * body: 00416547-00416547
 */

void FUN_00416547(void)

{
  return;
}



/* ==== FUN_00416548 @ 00416548 ==== 
 * signature: undefined __stdcall FUN_00416548(void)
 * body: 00416548-00416553
 */

void FUN_00416548(void)

{
  FUN_00402bf0(0x416554);
  return;
}



/* ==== FUN_00416554 @ 00416554 ==== 
 * signature: undefined FUN_00416554(void)
 * body: 00416554-00416562
 */

void FUN_00416554(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&DAT_00425b64);
  return;
}



/* ==== FUN_00416563 @ 00416563 ==== 
 * signature: undefined __stdcall FUN_00416563(void)
 * body: 00416563-00416588
 */

void FUN_00416563(void)

{
  int iVar1;
  
  iVar1 = FUN_00416091(&DAT_00425b60,FUN_004159aa);
  if (*(int *)(iVar1 + 4) == 0) {
    FUN_00416126();
  }
  return;
}



/* ==== AfxGetModuleThreadState @ 00416589 ==== 
 * signature: AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
 * body: 00416589-0041659f
 * note: Library Function - Single Match  class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 2003 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  iVar1 = FUN_00416563();
  pAVar2 = (AFX_MODULE_THREAD_STATE *)FUN_00416091((void *)(iVar1 + 0x1070),FUN_0041587e);
  return pAVar2;
}



/* ==== CTypeLibCache::Unlock @ 004165a0 ==== 
 * signature: void __thiscall Unlock(CTypeLibCache * this)
 * body: 004165a0-004165d4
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



/* ==== FUN_004165d5 @ 004165d5 ==== 
 * signature: undefined FUN_004165d5(void)
 * body: 004165d5-00416616
 */

undefined4 * FUN_004165d5(void)

{
  undefined4 *this;
  undefined4 *puVar1;
  int unaff_EBP;
  
  FUN_004038a0();
  this = FUN_00415cb7(0x1074);
  *(undefined4 **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  puVar1 = (undefined4 *)0x0;
  if (this != (undefined4 *)0x0) {
    FUN_004162ad(this,1);
    *this = &PTR_FUN_0041af04;
    puVar1 = this;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return puVar1;
}



/* ==== FUN_00416617 @ 00416617 ==== 
 * signature: HLOCAL __thiscall FUN_00416617(void * this, byte param_1)
 * body: 00416617-00416631
 */

HLOCAL __thiscall FUN_00416617(void *this,byte param_1)

{
  thunk_FUN_0041632c();
  if ((param_1 & 1) != 0) {
    FUN_00415cd5(this);
  }
  return this;
}



/* ==== thunk_FUN_0041632c @ 00416632 ==== 
 * signature: undefined __stdcall thunk_FUN_0041632c(void)
 * body: 00416632-00416636
 * thunk to: FUN_0041632c
 */

void thunk_FUN_0041632c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x18) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041aef4;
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
        FUN_0040b9dd((void *)extraout_ECX[0x41b],(int *)(unaff_EBP + -0x14),
                     (int *)(unaff_EBP + -0x1c),(int *)(unaff_EBP + -0x10));
        if (*(undefined4 **)(unaff_EBP + -0x10) != extraout_ECX + 0x412) {
          FUN_0040d5c7(*(undefined **)(unaff_EBP + -0x10));
        }
      } while (*(int *)(unaff_EBP + -0x14) != 0);
    }
    if ((int *)extraout_ECX[0x41b] != (int *)0x0) {
      (**(code **)(*(int *)extraout_ECX[0x41b] + 4))(1);
    }
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00416108(extraout_ECX + 0x41c);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419efc;
  return;
}



/* ==== FUN_00416637 @ 00416637 ==== 
 * signature: HKEY __fastcall FUN_00416637(int param_1)
 * body: 00416637-004166ca
 */

HKEY __fastcall FUN_00416637(int param_1)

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



/* ==== GetSectionKey @ 004166cb ==== 
 * signature: HKEY __thiscall GetSectionKey(void * this, LPCSTR param_1)
 * body: 004166cb-00416710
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
  hKey = FUN_00416637((int)this);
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



/* ==== FUN_00416711 @ 00416711 ==== 
 * signature: undefined FUN_00416711(void)
 * body: 00416711-00416716
 */

undefined ** FUN_00416711(void)

{
  return &PTR_s_CException_0041af38;
}



/* ==== FUN_00416717 @ 00416717 ==== 
 * signature: undefined FUN_00416717(void)
 * body: 00416717-0041671c
 */

undefined ** FUN_00416717(void)

{
  return &PTR_s_CMemoryException_0041af50;
}



/* ==== FUN_0041671d @ 0041671d ==== 
 * signature: undefined FUN_0041671d(void)
 * body: 0041671d-00416726
 */

void FUN_0041671d(void)

{
  FUN_00416727();
  FUN_00416739();
  return;
}



/* ==== FUN_00416727 @ 00416727 ==== 
 * signature: undefined __stdcall FUN_00416727(void)
 * body: 00416727-00416738
 */

void FUN_00416727(void)

{
  FUN_004026e7(&DAT_00425b68,0,0xf023);
  return;
}



/* ==== FUN_00416739 @ 00416739 ==== 
 * signature: undefined __stdcall FUN_00416739(void)
 * body: 00416739-00416744
 */

void FUN_00416739(void)

{
  FUN_00402bf0(0x416745);
  return;
}



/* ==== FUN_00416745 @ 00416745 ==== 
 * signature: undefined FUN_00416745(void)
 * body: 00416745-0041674e
 */

void FUN_00416745(void)

{
  FUN_00402757((undefined4 *)&DAT_00425b68);
  return;
}



/* ==== FUN_0041674f @ 0041674f ==== 
 * signature: undefined FUN_0041674f(void)
 * body: 0041674f-00416754
 */

undefined ** FUN_0041674f(void)

{
  return &PTR_s_CNotSupportedException_0041af68;
}



/* ==== FUN_00416755 @ 00416755 ==== 
 * signature: undefined FUN_00416755(void)
 * body: 00416755-0041675e
 */

void FUN_00416755(void)

{
  FUN_0041675f();
  FUN_00416771();
  return;
}



/* ==== FUN_0041675f @ 0041675f ==== 
 * signature: undefined __stdcall FUN_0041675f(void)
 * body: 0041675f-00416770
 */

void FUN_0041675f(void)

{
  FUN_00402711(&DAT_00425c00,0,0xf021);
  return;
}



/* ==== FUN_00416771 @ 00416771 ==== 
 * signature: undefined __stdcall FUN_00416771(void)
 * body: 00416771-0041677c
 */

void FUN_00416771(void)

{
  FUN_00402bf0(0x41677d);
  return;
}



/* ==== FUN_0041677d @ 0041677d ==== 
 * signature: undefined FUN_0041677d(void)
 * body: 0041677d-00416786
 */

void FUN_0041677d(void)

{
  FUN_00402757((undefined4 *)&DAT_00425c00);
  return;
}



/* ==== FUN_00416787 @ 00416787 ==== 
 * signature: int __stdcall FUN_00416787(void)
 * body: 00416787-004167d4
 */

int FUN_00416787(void)

{
  DWORD DVar1;
  
  if (DAT_00425c98 == 0) {
    DAT_00425c98 = 1;
    DVar1 = GetVersion();
    if (((byte)DVar1 < 4) && ((DVar1 & 0x80000000) != 0)) {
      DAT_00425e38 = 1;
    }
    else {
      DAT_00425e38 = 0;
    }
    if (DAT_00425e38 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00425e40);
    }
  }
  return DAT_00425c98;
}



/* ==== FUN_004167d5 @ 004167d5 ==== 
 * signature: undefined __stdcall FUN_004167d5(int param_1)
 * body: 004167d5-00416844
 */

void FUN_004167d5(int param_1)

{
  int *piVar1;
  
  if (DAT_00425c98 == 0) {
    FUN_00416787();
  }
  if (DAT_00425e38 == 0) {
    piVar1 = (int *)(&DAT_00425e58 + param_1 * 4);
    if (*(int *)(&DAT_00425e58 + param_1 * 4) == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00425e40);
      if (*piVar1 == 0) {
        InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_00425ca0 + param_1 * 0x18));
        *piVar1 = *piVar1 + 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00425e40);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_00425ca0 + param_1 * 0x18));
  }
  return;
}



/* ==== FUN_00416845 @ 00416845 ==== 
 * signature: undefined __stdcall FUN_00416845(int param_1)
 * body: 00416845-00416865
 */

void FUN_00416845(int param_1)

{
  if (DAT_00425e38 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_00425ca0 + param_1 * 0x18));
  }
  return;
}



/* ==== FUN_00416866 @ 00416866 ==== 
 * signature: undefined FUN_00416866(void)
 * body: 00416866-0041686f
 */

void FUN_00416866(void)

{
  FUN_00416870();
  FUN_0041687a();
  return;
}



/* ==== FUN_00416870 @ 00416870 ==== 
 * signature: undefined __stdcall FUN_00416870(void)
 * body: 00416870-00416879
 */

void FUN_00416870(void)

{
  FUN_004168e2(0x425ea0);
  return;
}



/* ==== FUN_0041687a @ 0041687a ==== 
 * signature: undefined __stdcall FUN_0041687a(void)
 * body: 0041687a-00416885
 */

void FUN_0041687a(void)

{
  FUN_00402bf0(0x416886);
  return;
}



/* ==== FUN_00416886 @ 00416886 ==== 
 * signature: undefined FUN_00416886(void)
 * body: 00416886-0041688f;00416d6f-00416d78
 */

void FUN_00416886(void)

{
  FUN_00411a94(&DAT_00425ef0);
  return;
}



/* ==== FUN_00416890 @ 00416890 ==== 
 * signature: undefined __stdcall FUN_00416890(void)
 * body: 00416890-004168bf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00416890(void)

{
  int iVar1;
  
  if (DAT_00425efc != 0) {
    iVar1 = GetSystemMetrics(2);
    DAT_00425ea0 = iVar1 + 1;
    iVar1 = GetSystemMetrics(3);
    DAT_00425ea4 = iVar1 + 1;
    _DAT_00425f08 = 1;
  }
  return;
}



/* ==== FUN_004168c0 @ 004168c0 ==== 
 * signature: undefined __stdcall FUN_004168c0(void)
 * body: 004168c0-004168e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004168c0(void)

{
  DAT_00425ea0 = GetSystemMetrics(2);
  DAT_00425ea4 = GetSystemMetrics(3);
  _DAT_00425f08 = 0;
  return;
}



/* ==== FUN_004168e2 @ 004168e2 ==== 
 * signature: int __fastcall FUN_004168e2(int param_1)
 * body: 004168e2-0041697c
 */

int __fastcall FUN_004168e2(int param_1)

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
  FUN_00410c77(param_1);
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_00410c33(param_1);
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



/* ==== FUN_0041697d @ 0041697d ==== 
 * signature: undefined __stdcall FUN_0041697d(void)
 * body: 0041697d-004169c3
 */

void FUN_0041697d(void)

{
  code *pcVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041a5cc;
  pcVar1 = (code *)extraout_ECX[4];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0);
  }
  if ((HMODULE)extraout_ECX[2] != (HMODULE)0x0) {
    FreeLibrary((HMODULE)extraout_ECX[2]);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419efc;
  return;
}



/* ==== FUN_004169c4 @ 004169c4 ==== 
 * signature: undefined __stdcall FUN_004169c4(void)
 * body: 004169c4-00416a03
 */

void FUN_004169c4(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041a5d4;
  iVar2 = DAT_00425f0c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((iVar2 != 0) && (pcVar1 = *(code **)(iVar2 + 0x18), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419efc;
  return;
}



/* ==== FUN_00416a04 @ 00416a04 ==== 
 * signature: undefined FUN_00416a04(void)
 * body: 00416a04-00416a0d
 */

void FUN_00416a04(void)

{
  FUN_00416a0e();
  FUN_00416a0f();
  return;
}



/* ==== FUN_00416a0e @ 00416a0e ==== 
 * signature: undefined __stdcall FUN_00416a0e(void)
 * body: 00416a0e-00416a0e
 */

void FUN_00416a0e(void)

{
  return;
}



/* ==== FUN_00416a0f @ 00416a0f ==== 
 * signature: undefined __stdcall FUN_00416a0f(void)
 * body: 00416a0f-00416a1a
 */

void FUN_00416a0f(void)

{
  FUN_00402bf0(0x416a1b);
  return;
}



/* ==== FUN_00416a1b @ 00416a1b ==== 
 * signature: undefined FUN_00416a1b(void)
 * body: 00416a1b-00416a24
 */

void FUN_00416a1b(void)

{
  FUN_00416a25((int *)&DAT_00425f10);
  return;
}



/* ==== FUN_00416a25 @ 00416a25 ==== 
 * signature: undefined __fastcall FUN_00416a25(int * param_1)
 * body: 00416a25-00416a29
 */

void __fastcall FUN_00416a25(int *param_1)

{
  if ((*param_1 != 0) && (DAT_00425b20 != (void *)0x0)) {
    FUN_00415e3d(DAT_00425b20,*param_1);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_00416a2a @ 00416a2a ==== 
 * signature: undefined FUN_00416a2a(void)
 * body: 00416a2a-00416a33
 */

void FUN_00416a2a(void)

{
  FUN_00416a34();
  FUN_00416a35();
  return;
}



/* ==== FUN_00416a34 @ 00416a34 ==== 
 * signature: undefined __stdcall FUN_00416a34(void)
 * body: 00416a34-00416a34
 */

void FUN_00416a34(void)

{
  return;
}



/* ==== FUN_00416a35 @ 00416a35 ==== 
 * signature: undefined __stdcall FUN_00416a35(void)
 * body: 00416a35-00416a40
 */

void FUN_00416a35(void)

{
  FUN_00402bf0(0x416a41);
  return;
}



/* ==== FUN_00416a41 @ 00416a41 ==== 
 * signature: undefined FUN_00416a41(void)
 * body: 00416a41-00416a4a
 */

void FUN_00416a41(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&DAT_00425f0c);
  return;
}



/* ==== FUN_00416a4b @ 00416a4b ==== 
 * signature: undefined FUN_00416a4b(void)
 * body: 00416a4b-00416a50
 */

undefined ** FUN_00416a4b(void)

{
  return &PTR_s_CMapPtrToPtr_0041b080;
}



/* ==== FUN_00416a6b @ 00416a6b ==== 
 * signature: undefined FUN_00416a6b(void)
 * body: 00416a6b-00416a70
 */

undefined ** FUN_00416a6b(void)

{
  return &PTR_s_CMenu_0041b0c0;
}



/* ==== FUN_00416aa6 @ 00416aa6 ==== 
 * signature: undefined FUN_00416aa6(void)
 * body: 00416aa6-00416aab
 */

undefined ** FUN_00416aa6(void)

{
  return &PTR_s_CFrameWnd_0041b620;
}



/* ==== FUN_00416aac @ 00416aac ==== 
 * signature: undefined FUN_00416aac(void)
 * body: 00416aac-00416ab1
 */

undefined ** FUN_00416aac(void)

{
  return &PTR_s_CPtrList_0041b7a0;
}



/* ==== FUN_00416ab2 @ 00416ab2 ==== 
 * signature: undefined4 __stdcall FUN_00416ab2(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00416ab2-00416b14
 */

undefined4 FUN_00416ab2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  UINT UVar1;
  int iVar2;
  
  UVar1 = SetErrorMode(0);
  SetErrorMode(UVar1 | 0x8001);
  iVar2 = FUN_00416563();
  *(undefined4 *)(iVar2 + 8) = param_1;
  *(undefined4 *)(iVar2 + 0xc) = param_1;
  iVar2 = FUN_00416563();
  iVar2 = *(int *)(iVar2 + 4);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x68) = param_1;
    *(undefined4 *)(iVar2 + 0x6c) = param_2;
    *(undefined4 *)(iVar2 + 0x70) = param_3;
    *(undefined4 *)(iVar2 + 0x74) = param_4;
    FUN_00416b15(iVar2);
  }
  iVar2 = FUN_00416563();
  if (*(char *)(iVar2 + 0x14) == '\0') {
    FUN_0040c9cf();
  }
  return 1;
}



/* ==== FUN_00416b15 @ 00416b15 ==== 
 * signature: undefined __fastcall FUN_00416b15(int param_1)
 * body: 00416b15-00416c31
 */

void __fastcall FUN_00416b15(int param_1)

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
  
  iVar2 = FUN_00416563();
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0x68);
  GetModuleFileNameA(*(HMODULE *)(param_1 + 0x68),(LPSTR)local_210,0x104);
  local_8 = FUN_00404c80(local_210,0x2e);
  *local_8 = 0;
  FUN_00416c32(local_210,local_10c,0x104);
  if (*(int *)(param_1 + 0x88) == 0) {
    pcVar3 = FUN_004038c0(local_10c);
    *(char **)(param_1 + 0x88) = pcVar3;
  }
  if (*(int *)(param_1 + 0x78) == 0) {
    iVar4 = FUN_00410b94(0xe000,local_310,0x100);
    if (iVar4 == 0) {
      pCVar5 = *(CHAR **)(param_1 + 0x88);
    }
    else {
      pCVar5 = local_310;
    }
    pcVar3 = FUN_004038c0(pCVar5);
    *(char **)(param_1 + 0x78) = pcVar3;
  }
  pbVar1 = local_8;
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x8c) == 0) {
    lstrcpyA((LPSTR)local_8,".HLP");
    pcVar3 = FUN_004038c0((char *)local_210);
    *(char **)(param_1 + 0x8c) = pcVar3;
    *pbVar1 = 0;
  }
  if (*(int *)(param_1 + 0x90) == 0) {
    lstrcatA(local_10c,".INI");
    pcVar3 = FUN_004038c0(local_10c);
    *(char **)(param_1 + 0x90) = pcVar3;
  }
  return;
}



/* ==== FUN_00416c32 @ 00416c32 ==== 
 * signature: int __stdcall FUN_00416c32(byte * param_1, LPSTR param_2, int param_3)
 * body: 00416c32-00416c87
 */

int FUN_00416c32(byte *param_1,LPSTR param_2,int param_3)

{
  byte bVar1;
  byte *lpString2;
  int iVar2;
  
  lpString2 = param_1;
  for (; *param_1 != 0; param_1 = FUN_00404920(param_1)) {
    bVar1 = *param_1;
    if (((bVar1 == 0x5c) || (bVar1 == 0x2f)) || (bVar1 == 0x3a)) {
      lpString2 = FUN_00404920(param_1);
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



/* ==== FUN_00416c88 @ 00416c88 ==== 
 * signature: undefined FUN_00416c88(void)
 * body: 00416c88-00416c8d
 */

undefined ** FUN_00416c88(void)

{
  return &PTR_s_CArchiveException_0041b7f0;
}



/* ==== FUN_00416cc0 @ 00416cc0 ==== 
 * signature: undefined FUN_00416cc0(void)
 * body: 00416cc0-00416cc5
 */

undefined ** FUN_00416cc0(void)

{
  return &PTR_s_CImageList_0041ba90;
}



/* ==== FUN_00416cc6 @ 00416cc6 ==== 
 * signature: undefined __stdcall FUN_00416cc6(void)
 * body: 00416cc6-00416cfc
 */

void FUN_00416cc6(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00419ef4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00411a94(extraout_ECX + 1);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_00419efc;
  return;
}



/* ==== AfxPostQuitMessage @ 00416cfd ==== 
 * signature: void __stdcall AfxPostQuitMessage(int param_1)
 * body: 00416cfd-00416d1f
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



/* ==== CWinThread::~CWinThread @ 00416d20 ==== 
 * signature: void __thiscall ~CWinThread(CWinThread * this)
 * body: 00416d20-00416d6e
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
  
  FUN_004038a0();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0041a544;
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
  FUN_0040d02d();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* ==== FUN_00416d79 @ 00416d79 ==== 
 * signature: undefined __stdcall FUN_00416d79(void)
 * body: 00416d79-00416e2a
 */

void FUN_00416d79(void)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint *lpClassName;
  
  iVar2 = FUN_00416563();
  FUN_004167d5(1);
  lpClassName = (uint *)(iVar2 + 0x34);
  while ((char)*lpClassName != '\0') {
    puVar3 = FUN_00403e40(lpClassName,10);
    *(undefined1 *)puVar3 = 0;
    iVar4 = FUN_00416563();
    UnregisterClassA((LPCSTR)lpClassName,*(HINSTANCE *)(iVar4 + 8));
    lpClassName = (uint *)((int)puVar3 + 1);
  }
  *(undefined1 *)(iVar2 + 0x34) = 0;
  FUN_00416845(1);
  iVar2 = FUN_00416563();
  if ((*(int *)(iVar2 + 4) != 0) &&
     (pcVar1 = *(code **)(*(int *)(iVar2 + 4) + 0x54), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,0);
  }
  iVar2 = FUN_0041627c();
  if (*(int **)(iVar2 + 0xcc) != (int *)0x0) {
    iVar4 = FUN_0040b29d(*(int **)(iVar2 + 0xcc));
    if (iVar4 != 0) {
      *(undefined4 *)(iVar2 + 0xcc) = 0;
    }
  }
  iVar4 = FUN_00416563();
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



/* ==== Unwind@00416e30 @ 00416e30 ==== 
 * signature: undefined __stdcall Unwind@00416e30(void)
 * body: 00416e30-00416e37
 */

void Unwind_00416e30(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x14));
  return;
}



/* ==== Unwind@00416e38 @ 00416e38 ==== 
 * signature: undefined __stdcall Unwind@00416e38(void)
 * body: 00416e38-00416e42
 */

void Unwind_00416e38(void)

{
  int unaff_EBP;
  
  FUN_00401120(*(int *)(unaff_EBP + -0x14) + 0x5c);
  return;
}



/* ==== Unwind@00416e43 @ 00416e43 ==== 
 * signature: undefined __stdcall Unwind@00416e43(void)
 * body: 00416e43-00416e4d
 */

void Unwind_00416e43(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00416e4e @ 00416e4e ==== 
 * signature: undefined __stdcall Unwind@00416e4e(void)
 * body: 00416e4e-00416e5b
 */

void Unwind_00416e4e(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00416e5c @ 00416e5c ==== 
 * signature: undefined __stdcall Unwind@00416e5c(void)
 * body: 00416e5c-00416e69
 */

void Unwind_00416e5c(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00416e6a @ 00416e6a ==== 
 * signature: undefined __stdcall Unwind@00416e6a(void)
 * body: 00416e6a-00416e77
 */

void Unwind_00416e6a(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00416e78 @ 00416e78 ==== 
 * signature: undefined __stdcall Unwind@00416e78(void)
 * body: 00416e78-00416e85
 */

void Unwind_00416e78(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00416e86 @ 00416e86 ==== 
 * signature: undefined __stdcall Unwind@00416e86(void)
 * body: 00416e86-00416e93
 */

void Unwind_00416e86(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00416e94 @ 00416e94 ==== 
 * signature: undefined __stdcall Unwind@00416e94(void)
 * body: 00416e94-00416e9e
 */

void Unwind_00416e94(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(*(int *)(unaff_EBP + -0x10) + 4));
  return;
}



/* ==== Unwind@00416e9f @ 00416e9f ==== 
 * signature: undefined __stdcall Unwind@00416e9f(void)
 * body: 00416e9f-00416ea9
 */

void Unwind_00416e9f(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(*(int *)(unaff_EBP + -0x10) + 8));
  return;
}



/* ==== FUN_00416eaa @ 00416eaa ==== 
 * signature: undefined FUN_00416eaa(void)
 * body: 00416eaa-00416eb3
 */

void FUN_00416eaa(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00416ec0 @ 00416ec0 ==== 
 * signature: undefined __stdcall Unwind@00416ec0(void)
 * body: 00416ec0-00416eca
 */

void Unwind_00416ec0(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(*(int *)(unaff_EBP + -0x10) + 4));
  return;
}



/* ==== Unwind@00416ecb @ 00416ecb ==== 
 * signature: undefined __stdcall Unwind@00416ecb(void)
 * body: 00416ecb-00416ed5
 */

void Unwind_00416ecb(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(*(int *)(unaff_EBP + -0x10) + 8));
  return;
}



/* ==== FUN_00416ed6 @ 00416ed6 ==== 
 * signature: undefined FUN_00416ed6(void)
 * body: 00416ed6-00416edf
 */

void FUN_00416ed6(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00416ee0 @ 00416ee0 ==== 
 * signature: undefined __stdcall Unwind@00416ee0(void)
 * body: 00416ee0-00416ee7
 */

void Unwind_00416ee0(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@00416ee8 @ 00416ee8 ==== 
 * signature: undefined __stdcall Unwind@00416ee8(void)
 * body: 00416ee8-00416ef2
 */

void Unwind_00416ee8(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(*(int *)(unaff_EBP + 4) + 4));
  return;
}



/* ==== Unwind@00416ef3 @ 00416ef3 ==== 
 * signature: undefined __stdcall Unwind@00416ef3(void)
 * body: 00416ef3-00416efd
 */

void Unwind_00416ef3(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(*(int *)(unaff_EBP + 4) + 8));
  return;
}



/* ==== Unwind@00416efe @ 00416efe ==== 
 * signature: undefined __stdcall Unwind@00416efe(void)
 * body: 00416efe-00416f08
 */

void Unwind_00416efe(void)

{
  int unaff_EBP;
  
  FUN_00401120(*(int *)(unaff_EBP + -0x10) + 0x5c);
  return;
}



/* ==== Unwind@00416f09 @ 00416f09 ==== 
 * signature: undefined __stdcall Unwind@00416f09(void)
 * body: 00416f09-00416f13
 */

void Unwind_00416f09(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00416f14 @ 00416f14 ==== 
 * signature: undefined __stdcall Unwind@00416f14(void)
 * body: 00416f14-00416f21
 */

void Unwind_00416f14(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00416f22 @ 00416f22 ==== 
 * signature: undefined __stdcall Unwind@00416f22(void)
 * body: 00416f22-00416f2f
 */

void Unwind_00416f22(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00416f30 @ 00416f30 ==== 
 * signature: undefined __stdcall Unwind@00416f30(void)
 * body: 00416f30-00416f3d
 */

void Unwind_00416f30(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00416f3e @ 00416f3e ==== 
 * signature: undefined __stdcall Unwind@00416f3e(void)
 * body: 00416f3e-00416f4b
 */

void Unwind_00416f3e(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== Unwind@00416f4c @ 00416f4c ==== 
 * signature: undefined __stdcall Unwind@00416f4c(void)
 * body: 00416f4c-00416f59
 */

void Unwind_00416f4c(void)

{
  FID_conflict__CHotKeyCtrl();
  return;
}



/* ==== FUN_00416f5a @ 00416f5a ==== 
 * signature: undefined FUN_00416f5a(void)
 * body: 00416f5a-00416f63
 */

void FUN_00416f5a(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00416f70 @ 00416f70 ==== 
 * signature: undefined __stdcall Unwind@00416f70(void)
 * body: 00416f70-00416f77
 */

void Unwind_00416f70(void)

{
  int unaff_EBP;
  
  CPaintDC::~CPaintDC((CPaintDC *)(unaff_EBP + -0x60));
  return;
}



/* ==== Unwind@00416f90 @ 00416f90 ==== 
 * signature: undefined __stdcall Unwind@00416f90(void)
 * body: 00416f90-00416f9a
 */

void Unwind_00416f90(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(unaff_EBP + -0x914));
  return;
}



/* ==== FUN_00416f9b @ 00416f9b ==== 
 * signature: undefined FUN_00416f9b(void)
 * body: 00416f9b-00416fa4
 */

void FUN_00416f9b(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00416fa8 @ 00416fa8 ==== 
 * signature: undefined __stdcall Unwind@00416fa8(void)
 * body: 00416fa8-00416faf
 */

void Unwind_00416fa8(void)

{
  int unaff_EBP;
  
  FUN_00402485(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00416fb0 @ 00416fb0 ==== 
 * signature: undefined FUN_00416fb0(void)
 * body: 00416fb0-00416fb9
 */

void FUN_00416fb0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00416fbc @ 00416fbc ==== 
 * signature: undefined __stdcall Unwind@00416fbc(void)
 * body: 00416fbc-00416fc3
 */

void Unwind_00416fbc(void)

{
  int unaff_EBP;
  
  CWinThread::~CWinThread(*(CWinThread **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00416fc4 @ 00416fc4 ==== 
 * signature: undefined FUN_00416fc4(void)
 * body: 00416fc4-00416fcd
 */

void FUN_00416fc4(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00416fd0 @ 00416fd0 ==== 
 * signature: undefined __stdcall Unwind@00416fd0(void)
 * body: 00416fd0-00416fd7
 */

void Unwind_00416fd0(void)

{
  int unaff_EBP;
  
  CWinThread::~CWinThread(*(CWinThread **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00416fd8 @ 00416fd8 ==== 
 * signature: undefined FUN_00416fd8(void)
 * body: 00416fd8-00416fe1
 */

void FUN_00416fd8(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00416fe4 @ 00416fe4 ==== 
 * signature: undefined __stdcall Unwind@00416fe4(void)
 * body: 00416fe4-00416fec
 */

void Unwind_00416fe4(void)

{
  int unaff_EBP;
  
  FUN_00415cd5(*(HLOCAL *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00416fed @ 00416fed ==== 
 * signature: undefined FUN_00416fed(void)
 * body: 00416fed-00416ff6
 */

void FUN_00416fed(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00416ff8 @ 00416ff8 ==== 
 * signature: undefined __stdcall Unwind@00416ff8(void)
 * body: 00416ff8-00416fff
 */

void Unwind_00416ff8(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417000 @ 00417000 ==== 
 * signature: undefined FUN_00417000(void)
 * body: 00417000-00417009
 */

void FUN_00417000(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041700c @ 0041700c ==== 
 * signature: undefined __stdcall Unwind@0041700c(void)
 * body: 0041700c-00417013
 */

void Unwind_0041700c(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(unaff_EBP + -0x1c));
  return;
}



/* ==== Unwind@00417014 @ 00417014 ==== 
 * signature: undefined __stdcall Unwind@00417014(void)
 * body: 00417014-0041701b
 */

void Unwind_00417014(void)

{
  int unaff_EBP;
  
  FUN_004107d8((undefined4 *)(unaff_EBP + -0x40));
  return;
}



/* ==== FUN_0041701c @ 0041701c ==== 
 * signature: undefined FUN_0041701c(void)
 * body: 0041701c-00417025
 */

void FUN_0041701c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_00417028 @ 00417028 ==== 
 * signature: undefined FUN_00417028(void)
 * body: 00417028-00417031
 */

void FUN_00417028(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417034 @ 00417034 ==== 
 * signature: undefined __stdcall Unwind@00417034(void)
 * body: 00417034-0041703b
 */

void Unwind_00417034(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0041703c @ 0041703c ==== 
 * signature: undefined FUN_0041703c(void)
 * body: 0041703c-00417045
 */

void FUN_0041703c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417048 @ 00417048 ==== 
 * signature: undefined __stdcall Unwind@00417048(void)
 * body: 00417048-0041704f
 */

void Unwind_00417048(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417050 @ 00417050 ==== 
 * signature: undefined FUN_00417050(void)
 * body: 00417050-00417059
 */

void FUN_00417050(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041705c @ 0041705c ==== 
 * signature: undefined __stdcall Unwind@0041705c(void)
 * body: 0041705c-00417063
 */

void Unwind_0041705c(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417064 @ 00417064 ==== 
 * signature: undefined FUN_00417064(void)
 * body: 00417064-0041706d
 */

void FUN_00417064(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417070 @ 00417070 ==== 
 * signature: undefined __stdcall Unwind@00417070(void)
 * body: 00417070-00417077
 */

void Unwind_00417070(void)

{
  int unaff_EBP;
  
  FUN_00402757(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417078 @ 00417078 ==== 
 * signature: undefined FUN_00417078(void)
 * body: 00417078-00417081
 */

void FUN_00417078(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417084 @ 00417084 ==== 
 * signature: undefined __stdcall Unwind@00417084(void)
 * body: 00417084-0041708b
 */

void Unwind_00417084(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(unaff_EBP + 8));
  return;
}



/* ==== FUN_0041708c @ 0041708c ==== 
 * signature: undefined FUN_0041708c(void)
 * body: 0041708c-00417095
 */

void FUN_0041708c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417098 @ 00417098 ==== 
 * signature: undefined __stdcall Unwind@00417098(void)
 * body: 00417098-004170a0
 */

void Unwind_00417098(void)

{
  int unaff_EBP;
  
  FUN_004024cd(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@004170ac @ 004170ac ==== 
 * signature: undefined __stdcall Unwind@004170ac(void)
 * body: 004170ac-004170b3
 */

void Unwind_004170ac(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_004170b4 @ 004170b4 ==== 
 * signature: undefined FUN_004170b4(void)
 * body: 004170b4-004170bd
 */

void FUN_004170b4(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004170c0 @ 004170c0 ==== 
 * signature: undefined __stdcall Unwind@004170c0(void)
 * body: 004170c0-004170c7
 */

void Unwind_004170c0(void)

{
  FUN_0040d02d();
  return;
}



/* ==== FUN_004170c8 @ 004170c8 ==== 
 * signature: undefined FUN_004170c8(void)
 * body: 004170c8-004170d1
 */

void FUN_004170c8(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004170d4 @ 004170d4 ==== 
 * signature: undefined __stdcall Unwind@004170d4(void)
 * body: 004170d4-004170db
 */

void Unwind_004170d4(void)

{
  FUN_0040d02d();
  return;
}



/* ==== FUN_004170dc @ 004170dc ==== 
 * signature: undefined FUN_004170dc(void)
 * body: 004170dc-004170e5
 */

void FUN_004170dc(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004170e8 @ 004170e8 ==== 
 * signature: undefined __stdcall Unwind@004170e8(void)
 * body: 004170e8-004170f0
 */

void Unwind_004170e8(void)

{
  int unaff_EBP;
  
  FUN_00415cd5(*(HLOCAL *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_004170f1 @ 004170f1 ==== 
 * signature: undefined FUN_004170f1(void)
 * body: 004170f1-004170fa
 */

void FUN_004170f1(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004170fc @ 004170fc ==== 
 * signature: undefined __stdcall Unwind@004170fc(void)
 * body: 004170fc-00417103
 */

void Unwind_004170fc(void)

{
  int unaff_EBP;
  
  FUN_00402757(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417104 @ 00417104 ==== 
 * signature: undefined FUN_00417104(void)
 * body: 00417104-0041710d
 */

void FUN_00417104(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_00417110 @ 00417110 ==== 
 * signature: undefined FUN_00417110(void)
 * body: 00417110-00417119
 */

void FUN_00417110(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041711c @ 0041711c ==== 
 * signature: undefined __stdcall Unwind@0041711c(void)
 * body: 0041711c-00417125
 */

void Unwind_0041711c(void)

{
  int unaff_EBP;
  
  FUN_0040d5c7(*(undefined **)(unaff_EBP + 8));
  return;
}



/* ==== FUN_00417126 @ 00417126 ==== 
 * signature: undefined FUN_00417126(void)
 * body: 00417126-0041712f
 */

void FUN_00417126(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_00417130 @ 00417130 ==== 
 * signature: undefined FUN_00417130(void)
 * body: 00417130-00417139
 */

void FUN_00417130(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041713c @ 0041713c ==== 
 * signature: undefined __stdcall Unwind@0041713c(void)
 * body: 0041713c-00417143
 */

void Unwind_0041713c(void)

{
  FUN_0040d02d();
  return;
}



/* ==== FUN_00417144 @ 00417144 ==== 
 * signature: undefined FUN_00417144(void)
 * body: 00417144-0041714d
 */

void FUN_00417144(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_00417150 @ 00417150 ==== 
 * signature: undefined FUN_00417150(void)
 * body: 00417150-00417159
 */

void FUN_00417150(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041715c @ 0041715c ==== 
 * signature: undefined __stdcall Unwind@0041715c(void)
 * body: 0041715c-00417163
 */

void Unwind_0041715c(void)

{
  FUN_004024f1();
  return;
}



/* ==== FUN_00417164 @ 00417164 ==== 
 * signature: undefined FUN_00417164(void)
 * body: 00417164-0041716d
 */

void FUN_00417164(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417170 @ 00417170 ==== 
 * signature: undefined __stdcall Unwind@00417170(void)
 * body: 00417170-00417177
 */

void Unwind_00417170(void)

{
  FUN_004113a1();
  return;
}



/* ==== Unwind@00417178 @ 00417178 ==== 
 * signature: undefined __stdcall Unwind@00417178(void)
 * body: 00417178-0041717f
 */

void Unwind_00417178(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x60));
  return;
}



/* ==== Unwind@00417180 @ 00417180 ==== 
 * signature: undefined __stdcall Unwind@00417180(void)
 * body: 00417180-00417187
 */

void Unwind_00417180(void)

{
  FUN_004113a1();
  return;
}



/* ==== FUN_00417188 @ 00417188 ==== 
 * signature: undefined FUN_00417188(void)
 * body: 00417188-00417191
 */

void FUN_00417188(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417194 @ 00417194 ==== 
 * signature: undefined __stdcall Unwind@00417194(void)
 * body: 00417194-0041719b
 */

void Unwind_00417194(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x48));
  return;
}



/* ==== FUN_0041719c @ 0041719c ==== 
 * signature: undefined FUN_0041719c(void)
 * body: 0041719c-004171a5
 */

void FUN_0041719c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_004171a8 @ 004171a8 ==== 
 * signature: undefined FUN_004171a8(void)
 * body: 004171a8-004171b1
 */

void FUN_004171a8(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004171b4 @ 004171b4 ==== 
 * signature: undefined __stdcall Unwind@004171b4(void)
 * body: 004171b4-004171bc
 */

void Unwind_004171b4(void)

{
  int unaff_EBP;
  
  FUN_004024cd(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@004171c8 @ 004171c8 ==== 
 * signature: undefined __stdcall Unwind@004171c8(void)
 * body: 004171c8-004171d0
 */

void Unwind_004171c8(void)

{
  int unaff_EBP;
  
  FUN_00415cd5(*(HLOCAL *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_004171d1 @ 004171d1 ==== 
 * signature: undefined FUN_004171d1(void)
 * body: 004171d1-004171da
 */

void FUN_004171d1(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004171dc @ 004171dc ==== 
 * signature: undefined __stdcall Unwind@004171dc(void)
 * body: 004171dc-004171e5
 */

void Unwind_004171dc(void)

{
  int unaff_EBP;
  
  FUN_0040d5c7(*(undefined **)(unaff_EBP + 8));
  return;
}



/* ==== FUN_004171e6 @ 004171e6 ==== 
 * signature: undefined FUN_004171e6(void)
 * body: 004171e6-004171ef
 */

void FUN_004171e6(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004171f0 @ 004171f0 ==== 
 * signature: undefined __stdcall Unwind@004171f0(void)
 * body: 004171f0-004171f7
 */

void Unwind_004171f0(void)

{
  int unaff_EBP;
  
  FUN_00402757(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_004171f8 @ 004171f8 ==== 
 * signature: undefined FUN_004171f8(void)
 * body: 004171f8-00417201
 */

void FUN_004171f8(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417204 @ 00417204 ==== 
 * signature: undefined __stdcall Unwind@00417204(void)
 * body: 00417204-0041720b
 */

void Unwind_00417204(void)

{
  FUN_004113a1();
  return;
}



/* ==== FUN_0041720c @ 0041720c ==== 
 * signature: undefined FUN_0041720c(void)
 * body: 0041720c-00417215
 */

void FUN_0041720c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417218 @ 00417218 ==== 
 * signature: undefined __stdcall Unwind@00417218(void)
 * body: 00417218-0041721f
 */

void Unwind_00417218(void)

{
  FUN_004113a1();
  return;
}



/* ==== FUN_00417220 @ 00417220 ==== 
 * signature: undefined FUN_00417220(void)
 * body: 00417220-00417229
 */

void FUN_00417220(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041722c @ 0041722c ==== 
 * signature: undefined __stdcall Unwind@0041722c(void)
 * body: 0041722c-00417235
 */

void Unwind_0041722c(void)

{
  int unaff_EBP;
  
  FUN_0040d5c7(*(undefined **)(unaff_EBP + 8));
  return;
}



/* ==== FUN_00417236 @ 00417236 ==== 
 * signature: undefined FUN_00417236(void)
 * body: 00417236-0041723f
 */

void FUN_00417236(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417240 @ 00417240 ==== 
 * signature: undefined __stdcall Unwind@00417240(void)
 * body: 00417240-00417248
 */

void Unwind_00417240(void)

{
  int unaff_EBP;
  
  FUN_004024cd(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@00417254 @ 00417254 ==== 
 * signature: undefined __stdcall Unwind@00417254(void)
 * body: 00417254-0041725b
 */

void Unwind_00417254(void)

{
  int unaff_EBP;
  
  FUN_00402757(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0041725c @ 0041725c ==== 
 * signature: undefined FUN_0041725c(void)
 * body: 0041725c-00417265
 */

void FUN_0041725c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_00417268 @ 00417268 ==== 
 * signature: undefined FUN_00417268(void)
 * body: 00417268-00417271
 */

void FUN_00417268(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417274 @ 00417274 ==== 
 * signature: undefined __stdcall Unwind@00417274(void)
 * body: 00417274-0041727b
 */

void Unwind_00417274(void)

{
  int unaff_EBP;
  
  FUN_00402485(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0041727c @ 0041727c ==== 
 * signature: undefined FUN_0041727c(void)
 * body: 0041727c-00417285
 */

void FUN_0041727c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417288 @ 00417288 ==== 
 * signature: undefined __stdcall Unwind@00417288(void)
 * body: 00417288-0041728f
 */

void Unwind_00417288(void)

{
  int unaff_EBP;
  
  FUN_00402485(*(undefined4 **)(unaff_EBP + -0x18));
  return;
}



/* ==== Unwind@00417290 @ 00417290 ==== 
 * signature: undefined __stdcall Unwind@00417290(void)
 * body: 00417290-0041729d
 */

void Unwind_00417290(void)

{
  int unaff_EBP;
  
  FUN_00416a25((int *)(*(int *)(unaff_EBP + -0x18) + 0x1070));
  return;
}



/* ==== FUN_0041729e @ 0041729e ==== 
 * signature: undefined FUN_0041729e(void)
 * body: 0041729e-004172a7
 */

void FUN_0041729e(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004172a8 @ 004172a8 ==== 
 * signature: undefined __stdcall Unwind@004172a8(void)
 * body: 004172a8-004172af
 */

void Unwind_004172a8(void)

{
  int unaff_EBP;
  
  FUN_00402485(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@004172b0 @ 004172b0 ==== 
 * signature: undefined __stdcall Unwind@004172b0(void)
 * body: 004172b0-004172ba
 */

void Unwind_004172b0(void)

{
  FUN_0040b850();
  return;
}



/* ==== Unwind@004172bb @ 004172bb ==== 
 * signature: undefined __stdcall Unwind@004172bb(void)
 * body: 004172bb-004172c5
 */

void Unwind_004172bb(void)

{
  FUN_0040b850();
  return;
}



/* ==== FUN_004172c6 @ 004172c6 ==== 
 * signature: undefined FUN_004172c6(void)
 * body: 004172c6-004172cf
 */

void FUN_004172c6(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004172d0 @ 004172d0 ==== 
 * signature: undefined __stdcall Unwind@004172d0(void)
 * body: 004172d0-004172d7
 */

void Unwind_004172d0(void)

{
  int unaff_EBP;
  
  FUN_00402485(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@004172d8 @ 004172d8 ==== 
 * signature: undefined __stdcall Unwind@004172d8(void)
 * body: 004172d8-004172e2
 */

void Unwind_004172d8(void)

{
  FUN_0040b850();
  return;
}



/* ==== Unwind@004172e3 @ 004172e3 ==== 
 * signature: undefined __stdcall Unwind@004172e3(void)
 * body: 004172e3-004172ed
 */

void Unwind_004172e3(void)

{
  FUN_0040b850();
  return;
}



/* ==== Unwind@004172ee @ 004172ee ==== 
 * signature: undefined __stdcall Unwind@004172ee(void)
 * body: 004172ee-004172f8
 */

void Unwind_004172ee(void)

{
  FUN_0040b6f4();
  return;
}



/* ==== FUN_004172f9 @ 004172f9 ==== 
 * signature: undefined FUN_004172f9(void)
 * body: 004172f9-00417302
 */

void FUN_004172f9(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417304 @ 00417304 ==== 
 * signature: undefined __stdcall Unwind@00417304(void)
 * body: 00417304-0041730c
 */

void Unwind_00417304(void)

{
  int unaff_EBP;
  
  FUN_00415cd5(*(HLOCAL *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0041730d @ 0041730d ==== 
 * signature: undefined FUN_0041730d(void)
 * body: 0041730d-00417316
 */

void FUN_0041730d(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417318 @ 00417318 ==== 
 * signature: undefined __stdcall Unwind@00417318(void)
 * body: 00417318-0041731f
 */

void Unwind_00417318(void)

{
  FUN_0040b850();
  return;
}



/* ==== Unwind@00417320 @ 00417320 ==== 
 * signature: undefined __stdcall Unwind@00417320(void)
 * body: 00417320-0041732a
 */

void Unwind_00417320(void)

{
  FUN_0040b850();
  return;
}



/* ==== FUN_0041732b @ 0041732b ==== 
 * signature: undefined FUN_0041732b(void)
 * body: 0041732b-00417334
 */

void FUN_0041732b(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_00417338 @ 00417338 ==== 
 * signature: undefined FUN_00417338(void)
 * body: 00417338-00417341
 */

void FUN_00417338(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417344 @ 00417344 ==== 
 * signature: undefined __stdcall Unwind@00417344(void)
 * body: 00417344-0041734b
 */

void Unwind_00417344(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(unaff_EBP + 8));
  return;
}



/* ==== FUN_0041734c @ 0041734c ==== 
 * signature: undefined FUN_0041734c(void)
 * body: 0041734c-00417355
 */

void FUN_0041734c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417358 @ 00417358 ==== 
 * signature: undefined __stdcall Unwind@00417358(void)
 * body: 00417358-0041735f
 */

void Unwind_00417358(void)

{
  int unaff_EBP;
  
  FUN_00402485(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417360 @ 00417360 ==== 
 * signature: undefined FUN_00417360(void)
 * body: 00417360-00417369
 */

void FUN_00417360(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041736c @ 0041736c ==== 
 * signature: undefined __stdcall Unwind@0041736c(void)
 * body: 0041736c-00417373
 */

void Unwind_0041736c(void)

{
  int unaff_EBP;
  
  FUN_00402485(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417374 @ 00417374 ==== 
 * signature: undefined FUN_00417374(void)
 * body: 00417374-0041737d
 */

void FUN_00417374(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417380 @ 00417380 ==== 
 * signature: undefined __stdcall Unwind@00417380(void)
 * body: 00417380-00417387
 */

void Unwind_00417380(void)

{
  FUN_0040b850();
  return;
}



/* ==== Unwind@00417388 @ 00417388 ==== 
 * signature: undefined __stdcall Unwind@00417388(void)
 * body: 00417388-00417392
 */

void Unwind_00417388(void)

{
  FUN_0040b850();
  return;
}



/* ==== FUN_00417393 @ 00417393 ==== 
 * signature: undefined FUN_00417393(void)
 * body: 00417393-0041739c
 */

void FUN_00417393(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_004173a0 @ 004173a0 ==== 
 * signature: undefined FUN_004173a0(void)
 * body: 004173a0-004173a9
 */

void FUN_004173a0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004173ac @ 004173ac ==== 
 * signature: undefined __stdcall Unwind@004173ac(void)
 * body: 004173ac-004173b3
 */

void Unwind_004173ac(void)

{
  int unaff_EBP;
  
  FUN_00402757(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_004173b4 @ 004173b4 ==== 
 * signature: undefined FUN_004173b4(void)
 * body: 004173b4-004173bd
 */

void FUN_004173b4(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004173c0 @ 004173c0 ==== 
 * signature: undefined __stdcall Unwind@004173c0(void)
 * body: 004173c0-004173c9
 */

void Unwind_004173c0(void)

{
  int unaff_EBP;
  
  FUN_0040d5c7(*(undefined **)(unaff_EBP + 8));
  return;
}



/* ==== FUN_004173ca @ 004173ca ==== 
 * signature: undefined FUN_004173ca(void)
 * body: 004173ca-004173d3
 */

void FUN_004173ca(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004173d4 @ 004173d4 ==== 
 * signature: undefined __stdcall Unwind@004173d4(void)
 * body: 004173d4-004173db
 */

void Unwind_004173d4(void)

{
  int unaff_EBP;
  
  FUN_00402757(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_004173dc @ 004173dc ==== 
 * signature: undefined FUN_004173dc(void)
 * body: 004173dc-004173e5
 */

void FUN_004173dc(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004173e8 @ 004173e8 ==== 
 * signature: undefined __stdcall Unwind@004173e8(void)
 * body: 004173e8-004173ef
 */

void Unwind_004173e8(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@004173f0 @ 004173f0 ==== 
 * signature: undefined __stdcall Unwind@004173f0(void)
 * body: 004173f0-004173fa
 */

void Unwind_004173f0(void)

{
  FUN_0040b6f4();
  return;
}



/* ==== Unwind@004173fb @ 004173fb ==== 
 * signature: undefined __stdcall Unwind@004173fb(void)
 * body: 004173fb-00417408
 */

void Unwind_004173fb(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(*(int *)(unaff_EBP + -0x10) + 0xac));
  return;
}



/* ==== Unwind@00417414 @ 00417414 ==== 
 * signature: undefined __stdcall Unwind@00417414(void)
 * body: 00417414-0041741b
 */

void Unwind_00417414(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@0041741c @ 0041741c ==== 
 * signature: undefined __stdcall Unwind@0041741c(void)
 * body: 0041741c-00417426
 */

void Unwind_0041741c(void)

{
  FUN_0040b6f4();
  return;
}



/* ==== Unwind@00417427 @ 00417427 ==== 
 * signature: undefined __stdcall Unwind@00417427(void)
 * body: 00417427-00417434
 */

void Unwind_00417427(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(*(int *)(unaff_EBP + -0x10) + 0xac));
  return;
}



/* ==== FUN_00417435 @ 00417435 ==== 
 * signature: undefined FUN_00417435(void)
 * body: 00417435-0041743e
 */

void FUN_00417435(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417440 @ 00417440 ==== 
 * signature: undefined __stdcall Unwind@00417440(void)
 * body: 00417440-00417447
 */

void Unwind_00417440(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(unaff_EBP + 8));
  return;
}



/* ==== FUN_00417448 @ 00417448 ==== 
 * signature: undefined FUN_00417448(void)
 * body: 00417448-00417451
 */

void FUN_00417448(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417454 @ 00417454 ==== 
 * signature: undefined __stdcall Unwind@00417454(void)
 * body: 00417454-0041745b
 */

void Unwind_00417454(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_0041745c @ 0041745c ==== 
 * signature: undefined FUN_0041745c(void)
 * body: 0041745c-00417465
 */

void FUN_0041745c(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417468 @ 00417468 ==== 
 * signature: undefined __stdcall Unwind@00417468(void)
 * body: 00417468-0041746f
 */

void Unwind_00417468(void)

{
  FUN_0040b6f4();
  return;
}



/* ==== FUN_00417470 @ 00417470 ==== 
 * signature: undefined FUN_00417470(void)
 * body: 00417470-00417479
 */

void FUN_00417470(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@0041747c @ 0041747c ==== 
 * signature: undefined __stdcall Unwind@0041747c(void)
 * body: 0041747c-00417483
 */

void Unwind_0041747c(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417484 @ 00417484 ==== 
 * signature: undefined FUN_00417484(void)
 * body: 00417484-0041748d
 */

void FUN_00417484(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417490 @ 00417490 ==== 
 * signature: undefined __stdcall Unwind@00417490(void)
 * body: 00417490-00417498
 */

void Unwind_00417490(void)

{
  int unaff_EBP;
  
  FUN_004024cd(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@004174a4 @ 004174a4 ==== 
 * signature: undefined __stdcall Unwind@004174a4(void)
 * body: 004174a4-004174ab
 */

void Unwind_004174a4(void)

{
  int unaff_EBP;
  
  FUN_00402757(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_004174ac @ 004174ac ==== 
 * signature: undefined FUN_004174ac(void)
 * body: 004174ac-004174b5
 */

void FUN_004174ac(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004174b8 @ 004174b8 ==== 
 * signature: undefined __stdcall Unwind@004174b8(void)
 * body: 004174b8-004174bf
 */

void Unwind_004174b8(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@004174c0 @ 004174c0 ==== 
 * signature: undefined __stdcall Unwind@004174c0(void)
 * body: 004174c0-004174c7
 */

void Unwind_004174c0(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(unaff_EBP + 0x10));
  return;
}



/* ==== FUN_004174c8 @ 004174c8 ==== 
 * signature: undefined FUN_004174c8(void)
 * body: 004174c8-004174d1
 */

void FUN_004174c8(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004174d4 @ 004174d4 ==== 
 * signature: undefined __stdcall Unwind@004174d4(void)
 * body: 004174d4-004174dc
 */

void Unwind_004174d4(void)

{
  int unaff_EBP;
  
  FUN_004024cd(*(undefined **)(unaff_EBP + -0x14));
  return;
}



/* ==== Unwind@004174dd @ 004174dd ==== 
 * signature: undefined __stdcall Unwind@004174dd(void)
 * body: 004174dd-004174e4
 */

void Unwind_004174dd(void)

{
  int unaff_EBP;
  
  FUN_00402757(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== Unwind@004174e5 @ 004174e5 ==== 
 * signature: undefined __stdcall Unwind@004174e5(void)
 * body: 004174e5-004174ef
 */

void Unwind_004174e5(void)

{
  int unaff_EBP;
  
  FUN_0040c7ab((int *)(*(int *)(unaff_EBP + -0x14) + 0xc));
  return;
}



/* ==== FUN_004174f0 @ 004174f0 ==== 
 * signature: undefined FUN_004174f0(void)
 * body: 004174f0-004174f9
 */

void FUN_004174f0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@004174fc @ 004174fc ==== 
 * signature: undefined __stdcall Unwind@004174fc(void)
 * body: 004174fc-00417503
 */

void Unwind_004174fc(void)

{
  int unaff_EBP;
  
  FUN_00402757(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417504 @ 00417504 ==== 
 * signature: undefined FUN_00417504(void)
 * body: 00417504-0041750d
 */

void FUN_00417504(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417510 @ 00417510 ==== 
 * signature: undefined __stdcall Unwind@00417510(void)
 * body: 00417510-00417517
 */

void Unwind_00417510(void)

{
  int unaff_EBP;
  
  FUN_00402757(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00417518 @ 00417518 ==== 
 * signature: undefined FUN_00417518(void)
 * body: 00417518-00417521
 */

void FUN_00417518(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417524 @ 00417524 ==== 
 * signature: undefined __stdcall Unwind@00417524(void)
 * body: 00417524-0041752d
 */

void Unwind_00417524(void)

{
  int unaff_EBP;
  
  FUN_0040d5c7(*(undefined **)(unaff_EBP + 8));
  return;
}



/* ==== FUN_0041752e @ 0041752e ==== 
 * signature: undefined FUN_0041752e(void)
 * body: 0041752e-00417537
 */

void FUN_0041752e(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00417538 @ 00417538 ==== 
 * signature: undefined __stdcall Unwind@00417538(void)
 * body: 00417538-00417540
 */

void Unwind_00417538(void)

{
  int unaff_EBP;
  
  FUN_004024cd(*(undefined **)(unaff_EBP + -0x10));
  return;
}



/* ==== Unwind@0041754c @ 0041754c ==== 
 * signature: undefined __stdcall Unwind@0041754c(void)
 * body: 0041754c-00417553
 */

void Unwind_0041754c(void)

{
  int unaff_EBP;
  
  CPaintDC::~CPaintDC((CPaintDC *)(unaff_EBP + -0x60));
  return;
}



/* ==== FUN_00417554 @ 00417554 ==== 
 * signature: undefined FUN_00417554(void)
 * body: 00417554-0041755d
 */

void FUN_00417554(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_00402d00(param_1,param_2,param_3,param_4);
  return;
}


