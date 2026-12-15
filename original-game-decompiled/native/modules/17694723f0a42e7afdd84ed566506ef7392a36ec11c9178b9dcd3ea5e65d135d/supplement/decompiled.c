/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 00404500 FUN_00404500 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404500(void)

{
  _DAT_006042cc = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
  return;
}



/* 00404520 FUN_00404520 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404520(void)

{
  CloseHandle(_DAT_006042cc);
  return;
}



/* 004045a0 FUN_004045a0 */

void FUN_004045a0(void)

{
  DAT_00818208 = 0;
  return;
}



/* 004076e0 FUN_004076e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004076e0(void)

{
  char cVar1;
  
  _DAT_008e5e00 = 0;
  cVar1 = FUN_00406ad0();
  while (cVar1 == '\0') {
    FUN_00406b60();
    cVar1 = FUN_00406ae0();
    while (cVar1 == '\0') {
      func_0x00402710();
      FUN_00407640();
      func_0x00402700();
      cVar1 = FUN_00406ae0();
    }
    FUN_00407330();
    cVar1 = FUN_00406ad0();
  }
  func_0x004026f0();
  return 0;
}



/* 004077c0 FUN_004077c0 */

undefined1 FUN_004077c0(void)

{
  return g_stEngineStructure;
}



/* 004077d0 FUN_004077d0 */

char * FUN_004077d0(char *param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  
  if (param_3 != '\0') {
    uVar1 = FUN_0043a2e0(*(undefined4 *)(param_2 + 4));
    uVar1 = FUN_0042e430(uVar1);
    uVar1 = FUN_0043a2c0(*(undefined4 *)(param_2 + 4),s_Charact_005df094,uVar1);
    uVar1 = FUN_0042e2f0(uVar1);
    uVar1 = FUN_0043a2a0(*(undefined4 *)(param_2 + 4),uVar1);
    uVar1 = FUN_0042e1b0(uVar1);
    sprintf(param_1,s__s__Common_Families__s__s__s__s__005df070,&DAT_008004fc,uVar1);
    return param_1;
  }
  uVar1 = FUN_0043a2e0(*(undefined4 *)(param_2 + 4));
  uVar1 = FUN_0042e430(uVar1);
  uVar1 = FUN_0043a2c0(*(undefined4 *)(param_2 + 4),s_Charact_005df094,uVar1);
  uVar1 = FUN_0042e2f0(uVar1);
  uVar1 = FUN_0043a2a0(*(undefined4 *)(param_2 + 4),uVar1);
  uVar1 = FUN_0042e1b0(uVar1);
  uVar1 = FUN_00407e10(uVar1);
  sprintf(param_1,s__s__s_Families__s__s__s__s_car_005df050,&DAT_008004fc,uVar1);
  return param_1;
}



/* 004078b0 FUN_004078b0 */

char * FUN_004078b0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   char param_5)

{
  undefined4 uVar1;
  
  if (param_5 != '\0') {
    sprintf(param_1,s__s__Common_Families__s__s__s__s__005df070,&DAT_008004fc);
    return param_1;
  }
  uVar1 = FUN_00407e10(param_2,param_3,s_Charact_005df094,param_4);
  sprintf(param_1,s__s__s_Families__s__s__s__s_car_005df050,&DAT_008004fc,uVar1);
  return param_1;
}



/* 00407d70 FUN_00407d70 */

undefined * FUN_00407d70(short param_1)

{
  if (param_1 < 2) {
    return &DAT_00815a6d + param_1 * 0x104;
  }
  return &DAT_006042d4;
}



/* 00409a40 FUN_00409a40 */

undefined1 FUN_00409a40(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  for (puVar1 = (undefined4 *)*DAT_008181d8; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = _stricmp(param_1,(char *)puVar1[3]);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}



/* 00409c00 FUN_00409c00 */

bool FUN_00409c00(void)

{
  return DAT_00818338 == '\0';
}



/* 00409c10 FUN_00409c10 */

bool FUN_00409c10(void)

{
  return DAT_00818338 == '\x01';
}



/* 0040a430 FUN_0040a430 */

undefined4 FUN_0040a430(void)

{
  return 0;
}



/* 0040a440 FUN_0040a440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a440(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  
  if (param_1 != 0) {
    FUN_00518db8(DAT_00815e40,DAT_00815eb0);
    FUN_00518c4b(param_1,param_2);
    IPT_fn_vReadInput();
    cVar2 = func_0x00402720();
    while ((cVar2 == '\0' && (cVar2 = FUN_00518ab4(), cVar2 != '\0'))) {
      if (_DAT_00815654 == DAT_00815670) {
        if (DAT_00604624 == 0) {
          if (((DAT_005df610 != 0) && (_DAT_00815654 != 0)) && (*(int *)(_DAT_00815654 + 0x10) == 1)
             ) {
            bVar1 = true;
            goto LAB_0040a4da;
          }
        }
        else if (DAT_005df610 == 0) goto LAB_0040a4ba;
LAB_0040a4d8:
        bVar1 = false;
      }
      else {
LAB_0040a4ba:
        if ((_DAT_00815654 == 0) || (*(int *)(_DAT_00815654 + 0x10) != 1)) goto LAB_0040a4d8;
        bVar1 = true;
      }
LAB_0040a4da:
      if (bVar1) break;
      IPT_fn_vReadInput();
      Sleep(0);
      cVar2 = func_0x00402720();
    }
    FUN_00518dd2();
  }
  return;
}



/* 0040a8a0 FUN_0040a8a0 */

void FUN_0040a8a0(void)

{
  func_0x005b70e0(DAT_008181d4);
  return;
}



/* 0040a910 FUN_0040a910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0040a910(void)

{
  return CONCAT44(_DAT_00818334,_DAT_00818330);
}



/* 0040a920 FUN_0040a920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a920(void)

{
  if (DAT_00818220 == '\0') {
    DAT_00818328 = DAT_00818328 + 1;
    if (_DAT_0081832c < DAT_00818328) {
      _DAT_0081832c = DAT_00818328;
      return;
    }
  }
  else {
    DAT_00818220 = '\0';
  }
  return;
}



/* 0040a950 FUN_0040a950 */

void FUN_0040a950(void)

{
  DAT_00818328 = 0;
  return;
}



/* 0040a960 FUN_0040a960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a960(void)

{
  DAT_00818328 = _DAT_0081832c;
  return;
}



/* 0040a970 FUN_0040a970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a970(void)

{
  if (DAT_00818328 == 0) {
    DAT_00818328 = _DAT_0081832c;
    return;
  }
  DAT_00818328 = DAT_00818328 + -1;
  return;
}



/* 0040a990 FUN_0040a990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a990(void)

{
  if (DAT_00818328 == _DAT_0081832c) {
    DAT_00818328 = 0;
    return;
  }
  DAT_00818328 = DAT_00818328 + 1;
  return;
}



/* 0040e050 FUN_0040e050 */

void FUN_0040e050(void)

{
  SCR_fn_v_RdL0_DeleteOpenFile(0x5dfda8,1);
  SCR_fn_v_RdL0_DeleteOpenSection(0x5dfda8,1);
  SCR_fn_v_RdL0_DeleteOpenFile(0x5dfda0,1);
  SCR_fn_v_RdL0_DeleteOpenSection(0x5dfda0,1);
  SCR_fn_v_RdL0_DeleteOpenFile(0x5dfd98,1);
  SCR_fn_v_RdL0_DeleteOpenSection(0x5dfd98,1);
  SCR_fn_v_RdL0_DeleteOpenFile(0x5dfd90,1);
  SCR_fn_v_RdL0_DeleteOpenSection(0x5dfd90,1);
  SCR_fn_v_RdL0_DeleteOpenFile(0x5dfd88,1);
  SCR_fn_v_RdL0_DeleteOpenSection(0x5dfd88,1);
  return;
}



/* 0040e150 FUN_0040e150 */

undefined4 FUN_0040e150(void)

{
  return 0;
}



/* 0040fbc0 FUN_0040fbc0 */

void FUN_0040fbc0(undefined4 param_1)

{
  FUN_0040e140(param_1,2,s_X__cpa_TempGrp_GAM_mtl_GamSound__005dff40,0xb5,0);
  FUN_0040e2e0(param_1);
  return;
}



/* 0040fc20 FUN_0040fc20 */

void FUN_0040fc20(void)

{
  SCR_fn_v_Link_CloseTable(&DAT_00813d00);
  return;
}



/* 0040fda0 FUN_0040fda0 */

void FUN_0040fda0(int param_1)

{
  if (param_1 != 0xfffe) {
    _SND_fn_bStartLoadBanks2_4(1);
    _SND_fn_bInitBank2_8(param_1,1);
    _SND_fn_bEndLoadBanks_0();
  }
  return;
}



/* 0040fe10 FUN_0040fe10 */

void FUN_0040fe10(void)

{
  if (DAT_00604d5c == '\0') {
    FUN_00501d90();
    DAT_00604d5c = '\x01';
  }
  return;
}



/* 0040fe30 FUN_0040fe30 */

void FUN_0040fe30(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_00502490(DAT_0080dff0);
  param_2 = param_2 / (uint)(iVar1 - param_1);
  uVar2 = (int)param_2 >> 0x1f;
  iVar3 = (param_2 ^ uVar2) - uVar2;
  if (param_1 < iVar1) {
    do {
      _TMR_fn_wWait_4(iVar3);
      FUN_00502430(DAT_0080dff0,iVar1);
      iVar1 = iVar1 + -1;
    } while (param_1 <= iVar1);
    return;
  }
  do {
    _TMR_fn_wWait_4(iVar3);
    FUN_00502430(DAT_0080dff0,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 <= param_1);
  return;
}



/* 00410350 FUN_00410350 */

void FUN_00410350(undefined4 param_1,undefined4 *param_2)

{
  func_0x004cc080(param_1,*param_2,DAT_00815df0);
  return;
}



/* 00410370 FUN_00410370 */

void FUN_00410370(undefined4 param_1,undefined4 *param_2)

{
  func_0x005016b0(0xffffffff);
  func_0x004cc080(param_1,*param_2,DAT_00815df0);
  return;
}



/* 004103a0 FUN_004103a0 */

void FUN_004103a0(void)

{
  undefined4 uVar1;
  
  uVar1 = MNU_fn_xGetActiveMenu(DAT_00815df0);
  uVar1 = MNU_fn_xGetPreviousMenu(uVar1);
  MNU_fn_vActiveMenuByHandle(uVar1);
  return;
}



/* 004103c0 FUN_004103c0 */

void FUN_004103c0(void)

{
  undefined4 uVar1;
  
  uVar1 = MNU_fn_xGetActiveMenu();
  MNU_fn_vSelectNextItem(uVar1);
  return;
}



/* 004103d0 FUN_004103d0 */

void FUN_004103d0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  char acStack_104 [260];
  
  uVar2 = FUN_0040a430();
  uVar2 = FUN_00518dae(uVar2);
  sprintf(acStack_104,s__s__s_005dfbe4,uVar2);
  cVar1 = FUN_005b71d0(acStack_104);
  if (cVar1 != '\0') {
    MNU_fn_vChangeSelectableMenuItem(param_1,1);
    return;
  }
  MNU_fn_vChangeSelectableMenuItem(param_1,0);
  return;
}



/* 00410450 FUN_00410450 */

void FUN_00410450(void)

{
  FUN_00407e20(&DAT_00815c75);
  func_0x0043a9b0();
  FUN_0040a7a0();
  FUN_00407730(0xc);
  return;
}



/* 00410480 FUN_00410480 */

void FUN_00410480(void)

{
  FUN_00407730(0x11);
  return;
}



/* 00410490 FUN_00410490 */

void FUN_00410490(void)

{
  FUN_00407730(2);
  return;
}



/* 004104a0 FUN_004104a0 */

void FUN_004104a0(void)

{
  if (DAT_00815de4 != '\0') {
    FUN_00407730(2);
    return;
  }
  FUN_00407730(4);
  return;
}



/* 00410500 FUN_00410500 */

void FUN_00410500(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = IPT_fn_hGetEntryActionHandleForOptions(*param_2);
  if (iVar1 != 0) {
    FON_fn_vChangeText(*(undefined4 *)(*param_1 + 8),0x5e0148);
    FON_fn_vUpperText(*(undefined4 *)(*param_1 + 8));
    DAT_0085017c = iVar1;
  }
  return;
}



/* 00410550 FUN_00410550 */

void FUN_00410550(void)

{
  char cVar1;
  char *pcVar2;
  char acStack_208 [260];
  undefined1 auStack_104 [260];
  
  cVar1 = FUN_004fed90();
  if (cVar1 == '\x02') {
LAB_00410569:
    MNU_fn_vInitMenus();
  }
  else {
    cVar1 = FUN_004fed90();
    if (cVar1 == '\0') goto LAB_00410569;
  }
  func_0x004106c0();
  cVar1 = FUN_004fed90();
  if (cVar1 != '\x02') {
    cVar1 = FUN_004fed90();
    if (cVar1 != '\0') goto LAB_00410623;
  }
  if ((DAT_006065e4 == '\x02') || (DAT_006065e4 == '\0')) {
    SCR_fnp_st_RdL0_AnalyseSection(s_menus_menus_mnu_005e0188,0);
    SCR_fnp_st_RdL0_AnalyseSection(s_menus_Credits_mnu_005e0174,0);
  }
  cVar1 = FUN_004fed90();
  if (cVar1 == '\0') {
    func_0x00502130(auStack_104,0x103);
    sprintf(acStack_208,s_menus_MnuSon_s_mnu_005e0160,auStack_104);
    if ((DAT_006065e4 == '\x02') || (DAT_006065e4 == '\0')) {
      cVar1 = SCR_fn_c_RdL0_IsSectionExists(acStack_208);
      if (cVar1 == '\0') {
        pcVar2 = s_menus_snd_dft_mnu_005e014c;
      }
      else {
        pcVar2 = acStack_208;
      }
      SCR_fnp_st_RdL0_AnalyseSection(pcVar2,0);
    }
  }
LAB_00410623:
  cVar1 = FUN_004fed90();
  if (cVar1 != '\x01') {
    GLI_vEndofGeometricLoad();
    DAT_0085017c = 0;
    return;
  }
  func_0x00502130(auStack_104,0x103);
  sprintf(acStack_208,s_menus_MnuSon_s_mnu_005e0160,auStack_104);
  if ((DAT_006065e4 == '\x02') || (DAT_006065e4 == '\0')) {
    cVar1 = SCR_fn_c_RdL0_IsSectionExists(acStack_208);
    if (cVar1 == '\0') {
      pcVar2 = s_menus_snd_dft_mnu_005e014c;
    }
    else {
      pcVar2 = acStack_208;
    }
    SCR_fnp_st_RdL0_AnalyseSection(pcVar2,0);
  }
  DAT_0085017c = 0;
  return;
}



/* 004108c0 FUN_004108c0 */

void FUN_004108c0(void)

{
  int iVar1;
  int iStack_4;
  
  FON_fn_vSetElapsedTime(0x20);
  HIE_gs_lCurrentFrame = HIE_gs_lCurrentFrame + 1;
  if (HIE_gs_lCurrentFrame == -1) {
    HIE_gs_lCurrentFrame = 0;
  }
  GLI_vRefreshAllCyclingTextures(0x3f800000);
  WaitForSingleObject(DAT_00815eac,0xffffffff);
  iVar1 = FUN_00473550(DAT_00815e40,DAT_00815eb0);
  if (iVar1 == 0) {
    Erm_fn_ClearLastError(0,s_X__cpa_TempGrp_GAM_GameMenu_c_005e0260,0x201);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005dd7f0,0,0x27,0xffffffff,0xff,0xff,0,
               s_X__cpa_TempGrp_GAM_GameMenu_c_005e0260,0x201);
  }
  iVar1 = MNU_fn_xGetActiveMenu();
  if (*(int *)(iVar1 + 0x70) != 0) {
    iVar1 = MNU_fn_xGetActiveMenu();
    FUN_0051b9e0(*(undefined4 *)(iVar1 + 0x70));
  }
  GLI_xClearViewingList();
  iVar1 = FUN_00474940(DAT_00815e40,DAT_00815eb0,&DAT_00815eb4,&iStack_4);
  if (iVar1 == 0) {
    Erm_fn_ClearLastError(0,s_X__cpa_TempGrp_GAM_GameMenu_c_005e0260,0x20b);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005dd7f0,0,0x28,0xffffffff,0xff,0xff,0,
               s_X__cpa_TempGrp_GAM_GameMenu_c_005e0260,0x20b);
  }
  if (iStack_4 != 0) {
    MNU_fn_vSetDeviceAndViewPort(DAT_00815e40,DAT_00815eb0,&DAT_00815eb4);
    MNU_fn_vDrawActiveMenu(DAT_00850170);
  }
  FUN_0047c4e0(&DAT_00815e44);
  iVar1 = FUN_00474ad0(DAT_00815e40,DAT_00815eb0);
  if (iVar1 == 0) {
    Erm_fn_ClearLastError(0,s_X__cpa_TempGrp_GAM_GameMenu_c_005e0260,0x216);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005dd7f0,0,0x29,0xffffffff,0xff,0xff,0,
               s_X__cpa_TempGrp_GAM_GameMenu_c_005e0260,0x216);
  }
  iVar1 = FUN_00474e90(DAT_00815e40,0xff);
  if (iVar1 == 0) {
    Erm_fn_ClearLastError(0,s_X__cpa_TempGrp_GAM_GameMenu_c_005e0260,0x218);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005dd7f0,0,0x2a,0xffffffff,0xff,0xff,0,
               s_X__cpa_TempGrp_GAM_GameMenu_c_005e0260,0x218);
  }
  ReleaseSemaphore(DAT_00815eac,1,(LPLONG)0x0);
  return;
}



/* 004113b0 FUN_004113b0 */

void FUN_004113b0(void)

{
  char cVar1;
  uint uVar2;
  HWND hWnd;
  HWND pHVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char acStack_808 [260];
  char acStack_704 [256];
  char acStack_604 [256];
  char acStack_504 [256];
  char acStack_404 [260];
  char acStack_300 [255];
  char acStack_201 [255];
  char acStack_102 [258];
  
  uVar2 = 0;
  if (DAT_008f65c8 != 0) {
    iVar4 = 0;
    do {
      *(undefined4 *)(DAT_008f65cc + 0x10 + iVar4) = 0xfffffffe;
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (uVar2 < DAT_008f65c8);
  }
  hWnd = (HWND)FUN_004028f0();
  FUN_00411310();
  pHVar3 = GetActiveWindow();
  sprintf(acStack_704,(char *)&PTR_DAT_005e02fc,pHVar3);
  uVar2 = 0xffffffff;
  pcVar6 = &DAT_005ddd74;
  do {
    pcVar8 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar6 = pcVar8 + -uVar2;
  pcVar8 = acStack_604;
  for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar6 = &DAT_005ddc70;
  do {
    pcVar8 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar6 = pcVar8 + -uVar2;
  pcVar8 = acStack_808;
  for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar6 = s_startup_exe_005e02f0;
  do {
    pcVar8 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar6 = acStack_808;
  do {
    pcVar7 = pcVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar2;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar6 = s_TONICT_005dde73;
  do {
    pcVar8 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar6 = pcVar8 + -uVar2;
  pcVar8 = acStack_504;
  for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar4 = GLI_lGetNumOfVersion();
  if (iVar4 == 0) {
    iVar4 = func_0x004028c0();
    if (iVar4 != 0) {
      FUN_00402900();
    }
    CloseWindow(hWnd);
    _spawnl(0,acStack_808,acStack_808,acStack_504,acStack_704,acStack_604,0);
    OpenIcon(hWnd);
    SetFocus(hWnd);
    BringWindowToTop(hWnd);
    SetActiveWindow(hWnd);
    if (iVar4 != 0) {
      FUN_00402900();
      return;
    }
  }
  else {
    uVar2 = 0xffffffff;
    pcVar6 = acStack_808;
    do {
      pcVar8 = pcVar6;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar6 = pcVar8 + -uVar2;
    pcVar8 = acStack_404;
    for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
    uVar2 = 0xffffffff;
    pcVar6 = acStack_504;
    do {
      pcVar8 = pcVar6;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar6 = pcVar8 + -uVar2;
    pcVar8 = acStack_300;
    for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
    uVar2 = 0xffffffff;
    pcVar6 = acStack_604;
    do {
      pcVar8 = pcVar6;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar6 = pcVar8 + -uVar2;
    pcVar8 = acStack_201;
    for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
    uVar2 = 0xffffffff;
    pcVar6 = acStack_704;
    do {
      pcVar8 = pcVar6;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar6 = pcVar8 + -uVar2;
    pcVar8 = acStack_102;
    for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
    SendMessageA(hWnd,0x400,0xff,(LPARAM)acStack_404);
  }
  return;
}



/* 00411910 FUN_00411910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00411910(void)

{
  if (DAT_00606184 != 0) {
    FUN_00407730(0x17);
  }
  _DAT_0060615c = 0;
  return;
}



/* 004170b0 FUN_004170b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004170b0(void)

{
  return _DAT_005e0138;
}



/* 004170e0 FUN_004170e0 */

undefined4 FUN_004170e0(void)

{
  return DAT_005e013c;
}



/* 004170f0 FUN_004170f0 */

undefined4 FUN_004170f0(void)

{
  return DAT_005df610;
}



/* 00417ba0 FUN_00417ba0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00417ba0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char acStack_40 [32];
  char acStack_20 [32];
  
  if (_DAT_005dffc4 == 0) {
    pcVar3 = (char *)(param_2 + 0xda);
    iVar4 = -1;
    pcVar7 = pcVar3;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
  }
  else {
    pcVar3 = (char *)(param_2 + 0xba);
    iVar4 = -1;
    pcVar7 = pcVar3;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
  }
  if (iVar4 != -2) {
    uVar2 = IPT_fn_hGetEntryActionHandleForOptions(pcVar3);
    pcVar3 = (char *)IPT_fn_szGetStringOf(uVar2);
    uVar5 = 0xffffffff;
    do {
      pcVar7 = pcVar3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar3 = pcVar7 + -uVar5;
    pcVar7 = acStack_40;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar7 = pcVar7 + 1;
    }
    pcVar3 = _strlwr(acStack_40);
    uVar5 = 0xffffffff;
    do {
      pcVar7 = pcVar3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar3 = pcVar7 + -uVar5;
    pcVar7 = acStack_20;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uVar2 = FON_fn_xGetFont(param_2 + 0x90);
    FON_fn_vChangeFontOfText(DAT_00813c98,uVar2);
    uVar2 = DAT_00813c98;
    FON_fn_vChangeText(DAT_00813c98,acStack_20);
    if ((_DAT_00606124 != 0) && (param_2 == param_1)) {
      FON_fn_vChangeText(uVar2,0x5e0148);
    }
    FON_fn_vDrawText3D(uVar2,*(float *)(param_2 + 0x20) - _DAT_005c20f8,
                       *(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),2,1,0);
  }
  return;
}



/* 00418c50 FUN_00418c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00418c50(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_0081566c == DAT_00815670) {
    if (DAT_00604624 == 0) {
      if (((DAT_005df610 != 0) && (DAT_0081566c != 0)) && (*(int *)(DAT_0081566c + 0x10) == 1)) {
        bVar1 = true;
        goto LAB_00418c9a;
      }
    }
    else if (DAT_005df610 == 0) goto LAB_00418c7a;
LAB_00418c98:
    bVar1 = false;
  }
  else {
LAB_00418c7a:
    if ((DAT_0081566c == 0) || (*(int *)(DAT_0081566c + 0x10) != 1)) goto LAB_00418c98;
    bVar1 = true;
  }
LAB_00418c9a:
  bVar2 = true;
  if (bVar1) {
    iVar3 = *(int *)(*(int *)(*param_1 + 8) + 4);
    iVar4 = DAT_006060ec;
    if (iVar3 != 0) {
      iVar4 = iVar3;
    }
    FUN_0040fc50(iVar4,0);
    _DAT_00606130 = 1;
    FUN_00419eb0(*param_1 + 0x2c);
    return;
  }
  if (DAT_0081565c == DAT_00815670) {
    if (DAT_00604624 == 0) {
      if (((DAT_005df610 != 0) && (DAT_0081565c != 0)) &&
         (bVar1 = bVar2, *(int *)(DAT_0081565c + 0x10) == 1)) goto LAB_00418d0a;
    }
    else if (DAT_005df610 == 0) goto LAB_00418cea;
LAB_00418d08:
    bVar1 = false;
  }
  else {
LAB_00418cea:
    if ((DAT_0081565c == 0) || (*(int *)(DAT_0081565c + 0x10) != 1)) goto LAB_00418d08;
    bVar1 = true;
  }
LAB_00418d0a:
  if (bVar1) {
    iVar3 = *(int *)(*(int *)(*param_1 + 8) + 4);
    if (iVar3 == 0) {
      FUN_0040fc50(DAT_006060ec,2);
      iVar3 = *(int *)(*param_1 + 0xc);
    }
    else {
      FUN_0040fc50(iVar3,0);
      iVar3 = *(int *)(*param_1 + 0xc);
    }
    goto LAB_00418da7;
  }
  if (DAT_00815660 == DAT_00815670) {
    if (DAT_00604624 == 0) {
      if (((DAT_005df610 != 0) && (DAT_00815660 != 0)) && (*(int *)(DAT_00815660 + 0x10) == 1)) {
        bVar1 = true;
        goto LAB_00418d78;
      }
    }
    else if (DAT_005df610 == 0) goto LAB_00418d58;
LAB_00418d76:
    bVar1 = false;
  }
  else {
LAB_00418d58:
    if ((DAT_00815660 == 0) || (*(int *)(DAT_00815660 + 0x10) != 1)) goto LAB_00418d76;
    bVar1 = true;
  }
LAB_00418d78:
  if (bVar1) {
    iVar3 = *(int *)(*(int *)(*param_1 + 8) + 4);
    if (iVar3 == 0) {
      uVar5 = 2;
      iVar3 = DAT_006060ec;
    }
    else {
      uVar5 = 0;
    }
    FUN_0040fc50(iVar3,uVar5);
    iVar3 = *(int *)(*param_1 + 0x10);
LAB_00418da7:
    if ((iVar3 != 0) && (_DAT_00606130 == 0)) {
      *param_1 = iVar3;
      return;
    }
    return;
  }
  if (DAT_00815664 == DAT_00815670) {
    if (DAT_00604624 == 0) {
      if (((DAT_005df610 != 0) && (DAT_00815664 != 0)) && (*(int *)(DAT_00815664 + 0x10) == 1))
      goto LAB_00418df3;
    }
    else if (DAT_005df610 == 0) goto LAB_00418dd3;
LAB_00418df1:
    bVar2 = false;
  }
  else {
LAB_00418dd3:
    if ((DAT_00815664 == 0) || (*(int *)(DAT_00815664 + 0x10) != 1)) goto LAB_00418df1;
    bVar2 = true;
  }
LAB_00418df3:
  if (bVar2) {
    _DAT_00606130 = 0;
    iVar3 = *(int *)(*(int *)(*param_1 + 8) + 4);
    if (iVar3 == 0) {
      uVar5 = 2;
      iVar3 = DAT_006060ec;
    }
    else {
      uVar5 = 0;
    }
    FUN_0040fc50(iVar3,uVar5);
    if (*(int *)(*param_1 + 0x14) == 0) {
      return;
    }
    *param_1 = *(int *)(*param_1 + 0x14);
    return;
  }
  if (DAT_00815668 == DAT_00815670) {
    if (DAT_00604624 == 0) {
      if (((DAT_005df610 != 0) && (DAT_00815668 != 0)) && (*(int *)(DAT_00815668 + 0x10) == 1)) {
        bVar1 = true;
        goto LAB_00418e66;
      }
    }
    else if (DAT_005df610 == 0) goto LAB_00418e46;
  }
  else {
LAB_00418e46:
    if ((DAT_00815668 != 0) && (*(int *)(DAT_00815668 + 0x10) == 1)) {
      bVar1 = true;
      goto LAB_00418e66;
    }
  }
  bVar1 = false;
LAB_00418e66:
  if (!bVar1) {
    return;
  }
  _DAT_00606130 = 0;
  iVar3 = *(int *)(*(int *)(*param_1 + 8) + 4);
  if (iVar3 == 0) {
    uVar5 = 2;
    iVar3 = DAT_006060ec;
  }
  else {
    uVar5 = 0;
  }
  FUN_0040fc50(iVar3,uVar5);
  if (*(int *)(*param_1 + 0x18) == 0) {
    return;
  }
  *param_1 = *(int *)(*param_1 + 0x18);
  return;
}



/* 004196e0 FUN_004196e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004196e0(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 extraout_var;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x24;
  uStack_8 = 0x4196e7;
  puVar2 = (undefined4 *)FUN_00515800();
  *puVar2 = DAT_00606104;
  puVar2[1] = DAT_00606100;
  puVar2[2] = DAT_006060f8;
  puVar2[3] = DAT_00606108;
  puVar2[4] = DAT_006060fc;
  *(char *)((int)puVar2 + 0x15) = DAT_005dffb8;
  puVar2[6] = PTR_FUN_005dffbc;
  puVar2[7] = PTR_FUN_005dffc0;
  puVar2[8] = DAT_00606114;
  DAT_00606114 = puVar2;
  DAT_006060f8 = param_1;
  DAT_00606104 = *(undefined4 *)(param_1 + 4);
  DAT_00606108 = param_2;
  DAT_00606100 = *(undefined4 *)(param_1 + 8);
  DAT_006060fc = param_3;
  if (*param_1 == '\0') {
    DAT_00606108 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x8c);
  }
  else {
    DAT_006060fc = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
  }
  DAT_005dffb8 = g_stEngineStructure;
  PTR_FUN_005dffbc = PTR_FUN_005defd4;
  PTR_FUN_005dffc0 = PTR_FUN_005defd8;
  if (g_stEngineStructure == '\t') {
    uStack_4 = 0x4197bb;
    GLI_vSetWaterplaneOff();
    uStack_4 = DAT_0080dff0;
    uStack_8 = 0x4197c6;
    FUN_00501f70();
    DAT_0060676c = 0;
    _TMR_fn_wPauseTimer_4(CONCAT22(extraout_var,DAT_0080e5d8));
    cVar1 = FUN_0040a5e0();
    if (cVar1 == '\0') {
      _DAT_00604518 = 1;
      _TMR_fn_wReadTimer_8(DAT_00815dec,&uStack_8);
      DAT_00815e3c = uStack_8;
      DAT_0060451c = HIE_gs_lCurrentFrame;
    }
    return;
  }
  return;
}



/* 0041c110 FUN_0041c110 */

bool FUN_0041c110(void)

{
  char cVar1;
  FILE *_File;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_104 [260];
  
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_00801438;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = acStack_104;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_005dfb10;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar5 = acStack_104;
  do {
    pcVar6 = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_005e0ccc;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar5 = acStack_104;
  do {
    pcVar6 = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_005dfb10;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar5 = acStack_104;
  do {
    pcVar6 = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_00815761;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar5 = acStack_104;
  do {
    pcVar6 = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = &DAT_005e0cc4;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar5 = acStack_104;
  do {
    pcVar6 = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  _File = fopen(acStack_104,&DAT_005dd7bc);
  if (_File != (FILE *)0x0) {
    fclose(_File);
  }
  return _File != (FILE *)0x0;
}



/* 0041d1c0 FUN_0041d1c0 */

undefined4 FUN_0041d1c0(void)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  char *_Str2;
  
  iVar2 = 1;
  if (*DAT_00606328 < 2) {
    return 1;
  }
  do {
    _Str2 = (char *)DAT_00606328[iVar2];
    _Str1 = (char *)FUN_00407e10();
    iVar1 = _stricmp(_Str1,_Str2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < *DAT_00606328);
  return 1;
}



/* 0041fe10 FUN_0041fe10 */

bool FUN_0041fe10(void)

{
  short sVar1;
  
  sVar1 = INV_fn_wGetEmptyBoxNumber(DAT_006063f0);
  return sVar1 == 0;
}



/* 0041fe80 FUN_0041fe80 */

undefined2 FUN_0041fe80(void)

{
  return 0;
}



/* 0041fe90 FUN_0041fe90 */

undefined4 FUN_0041fe90(void)

{
  return 0;
}



/* 0041fea0 FUN_0041fea0 */

undefined2 FUN_0041fea0(void)

{
  return 0xffff;
}



/* 0041feb0 FUN_0041feb0 */

undefined2 FUN_0041feb0(void)

{
  return 0xffff;
}



/* 0041fec0 FUN_0041fec0 */

undefined2 FUN_0041fec0(void)

{
  return 0xffff;
}



/* 0041ff20 FUN_0041ff20 */

undefined2 FUN_0041ff20(void)

{
  return 0;
}



/* 00422670 FUN_00422670 */

void FUN_00422670(void)

{
  int iVar1;
  
  iVar1 = FUN_00515800(0x20);
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  return;
}



/* 00424140 FUN_00424140 */

void FUN_00424140(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0080e5e0;
  for (iVar1 = 0xf55; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_0081232f = 0;
  DAT_0080e5e0 = 0xffffffff;
  DAT_0080e5e4 = 0xffffffff;
  DAT_0080e5e8 = 0;
  DAT_00812330 = 0;
  return;
}



/* 00427540 FUN_00427540 */

uint FUN_00427540(void)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  
  uVar1 = _TMR_fn_wDestroyTimer_4(DAT_00815dec);
  if (0 < DAT_007dc08c) {
    iVar2 = 0;
    psVar3 = (short *)&DAT_0094c962;
    do {
      if (*psVar3 != 0) {
        _TMR_fn_wDestroyTimer_4(iVar2);
      }
      iVar2 = iVar2 + 1;
      psVar3 = psVar3 + 0x12;
    } while ((short)iVar2 < 0x14);
    uVar1 = FUN_00516b30();
    DAT_007dc088 = 0;
    DAT_007dc08c = 0;
  }
  return uVar1 & 0xffff0000;
}



/* 004285a0 FUN_004285a0 */

void FUN_004285a0(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  short sVar13;
  undefined4 *puVar14;
  undefined4 *in_stack_00001010;
  
  FUN_005219f0();
  iVar4 = FUN_00441e30(*in_stack_00001010);
  iVar11 = *(int *)(iVar4 + 0x1c);
  if (iVar11 != 0) {
    puVar10 = (undefined4 *)&stack0x0000000c;
    for (iVar7 = 0x400; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = 0xffffffff;
      puVar10 = puVar10 + 1;
    }
    uVar2 = *(ushort *)(iVar11 + 0x14);
    sVar13 = 0;
    sVar9 = 0;
    if (uVar2 != 0) {
      iVar11 = *(int *)(iVar11 + 0xc);
      iVar7 = 0;
      sVar13 = 0;
      do {
        if (*(int *)(iVar11 + 4 + iVar7 * 0x14) != 0) {
          *(short *)(&stack0x0000000c + iVar7 * 2) = sVar13;
          sVar13 = sVar13 + 1;
        }
        sVar9 = sVar9 + 1;
        iVar7 = (int)sVar9;
      } while (iVar7 < (int)(uint)uVar2);
    }
    iVar11 = (int)sVar13;
    puVar5 = (undefined4 *)
             FUN_0040e170(iVar11 * 0x14,s_X__cpa_TempGrp_GAM_P5_LoadFml_c_005e1f6c,0x1af);
    sVar9 = 0;
    puVar10 = puVar5;
    if (0 < sVar13) {
      do {
        iVar7 = *(int *)(*(int *)(iVar4 + 0x1c) + 0xc);
        iVar8 = *(int *)(iVar7 + 4 + sVar9 * 0x14);
        while (iVar8 == 0) {
          sVar9 = sVar9 + 1;
          iVar8 = *(int *)(iVar7 + 4 + sVar9 * 0x14);
        }
        iVar11 = iVar11 + -1;
        puVar12 = (undefined4 *)(iVar7 + sVar9 * 0x14);
        puVar14 = puVar10;
        for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar14 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar14 = puVar14 + 1;
        }
        puVar10 = puVar10 + 5;
      } while (iVar11 != 0);
    }
    param_2 = puVar5;
    FUN_005158c0(*(int *)(iVar4 + 0x1c) + 0xc,s_X__cpa_TempGrp_GAM_P5_LoadFml_c_005e1f6c,0x1bb);
    *(short *)(*(int *)(iVar4 + 0x1c) + 0x14) = sVar13;
    *(undefined4 **)(*(int *)(iVar4 + 0x1c) + 0xc) = puVar5;
    for (puVar10 = *(undefined4 **)(iVar4 + 0x10); puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)*puVar10) {
      piVar6 = (int *)FUN_00449050(puVar10);
      if (piVar6 != (int *)0x0) {
        sVar13 = 0;
        if ((char)piVar6[4] != '\0') {
          do {
            piVar1 = (int *)(piVar6[2] + sVar13 * 8);
            if ((*piVar1 != 0) && (*(ushort *)(piVar1 + 1) != 0xffffffff)) {
              *(undefined2 *)(piVar1 + 1) =
                   *(undefined2 *)(&stack0x0000000c + (uint)*(ushort *)(piVar1 + 1) * 2);
            }
            sVar13 = sVar13 + 1;
          } while (sVar13 < (short)(ushort)*(byte *)(piVar6 + 4));
        }
        sVar13 = 0;
        if ((char)piVar6[1] != '\0') {
          do {
            sVar9 = 0;
            if (*(char *)((int)piVar6 + 6) != '\0') {
              do {
                iVar11 = *(int *)(*(int *)(*piVar6 + sVar13 * 0x10) + sVar9 * 4);
                sVar3 = *(short *)(iVar11 + 8);
                if (sVar3 != -1) {
                  *(short *)(iVar11 + 8) = *(short *)((int)&param_2 + sVar3 * 2 + 2) + 1;
                  iVar11 = *(int *)(*(int *)(*piVar6 + sVar13 * 0x10) + sVar9 * 4);
                  *(short *)(iVar11 + 4) = *(short *)(iVar11 + 8) + -1;
                }
                sVar9 = sVar9 + 1;
              } while (sVar9 < (short)(ushort)*(byte *)((int)piVar6 + 6));
            }
            sVar13 = sVar13 + 1;
          } while (sVar13 < (short)(ushort)*(byte *)(piVar6 + 1));
        }
      }
    }
  }
  return;
}



/* 00429b20 FUN_00429b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429b20(void)

{
  DAT_00818210 = 0;
  DAT_00818214 = 0xc0800000;
  _DAT_00818218 = 0;
  _DAT_0081821c = 0x3dcccccd;
  DAT_00818208 = 1;
  DAT_0081820c = 0;
  return;
}



/* 00429ba0 FUN_00429ba0 */

void FUN_00429ba0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0048b4d0(param_1);
  if ((iVar1 == 0) && (DAT_0061b670 != '\0')) {
    FUN_0048b550(param_1);
  }
  return;
}



/* 0042ae80 FUN_0042ae80 */

void FUN_0042ae80(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = MNU_fn_lGetValue(*param_1);
  FUN_0042b040(uVar1);
  return;
}



/* 0042aea0 FUN_0042aea0 */

void FUN_0042aea0(undefined4 *param_1)

{
  MNU_fn_bSetValue(*param_1,(undefined2)DAT_0080e460);
  return;
}



/* 0042aec0 FUN_0042aec0 */

void FUN_0042aec0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = MNU_fn_lGetValue(*param_1);
  FUN_0042b070(uVar1);
  return;
}



/* 0042afb0 FUN_0042afb0 */

undefined2 FUN_0042afb0(void)

{
  return DAT_0080e454;
}



/* 0042ce30 FUN_0042ce30 */

void FUN_0042ce30(FILE *param_1,void *param_2)

{
  FILE *_File;
  
  _File = param_1;
  fwrite(&DAT_005e21f8,1,6,param_1);
  _itoa(1,(char *)&param_1,10);
  fwrite(&param_1,1,2,_File);
  fwrite(param_2,8,1,_File);
  fwrite(&stack0x0000000c,4,1,_File);
  return;
}



/* 0042d830 FUN_0042d830 */

undefined4 FUN_0042d830(void)

{
  return 0;
}



/* 0042d840 FUN_0042d840 */

void FUN_0042d840(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  HANDLE hFindFile;
  char *pcVar3;
  undefined4 *puVar4;
  HANDLE hFile;
  FILE *_File;
  uint uVar5;
  uint uVar6;
  int iVar7;
  DWORD DVar8;
  BOOL BVar9;
  CHAR *pCVar10;
  char *pcVar11;
  CHAR *pCVar12;
  char *pcVar13;
  _FILETIME _Stack_580;
  char acStack_578 [256];
  undefined1 auStack_478 [12];
  undefined4 uStack_46c;
  char acStack_442 [2];
  undefined4 auStack_440 [64];
  _WIN32_FIND_DATAA _Stack_340;
  char acStack_200 [256];
  char acStack_100 [256];
  
  uVar5 = 0xffffffff;
  pcVar3 = param_1;
  do {
    pcVar13 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar13 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar13;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar13 + -uVar5;
  pcVar13 = acStack_578;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar13 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar13 = pcVar13 + 1;
  }
  BVar9 = 1;
  hFindFile = FindFirstFileA(acStack_578,&_Stack_340);
  if (hFindFile != (HANDLE)0xffffffff) {
    while (BVar9 != 0) {
      if (((byte)_Stack_340.dwFileAttributes & 0x10) == 0) {
        uVar5 = 0xffffffff;
        pcVar3 = acStack_578;
        do {
          pcVar13 = pcVar3;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar13 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar13;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar3 = pcVar13 + -uVar5;
        pcVar13 = (char *)auStack_440;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar13 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar13 = pcVar13 + 1;
        }
        uVar5 = 0xffffffff;
        pcVar3 = (char *)auStack_440;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        acStack_442[~uVar5] = '\0';
        uVar5 = 0xffffffff;
        pCVar10 = _Stack_340.cFileName;
        do {
          pCVar12 = pCVar10;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pCVar12 = pCVar10 + 1;
          cVar1 = *pCVar10;
          pCVar10 = pCVar12;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar7 = -1;
        pcVar3 = (char *)auStack_440;
        do {
          pcVar13 = pcVar3;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pcVar13 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar13;
        } while (cVar1 != '\0');
        pCVar10 = pCVar12 + -uVar5;
        pcVar3 = pcVar13 + -1;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar3 = *(undefined4 *)pCVar10;
          pCVar10 = pCVar10 + 4;
          pcVar3 = pcVar3 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar3 = *pCVar10;
          pCVar10 = pCVar10 + 1;
          pcVar3 = pcVar3 + 1;
        }
        _strupr((char *)auStack_440);
        pcVar3 = strstr(_Stack_340.cFileName,&DAT_005e2240);
        if (pcVar3 != (char *)0x0) {
          uVar5 = 0xffffffff;
          pcVar3 = acStack_578;
          do {
            pcVar13 = pcVar3;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar13 = pcVar3 + 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar13;
          } while (cVar1 != '\0');
          uVar5 = ~uVar5;
          pcVar3 = pcVar13 + -uVar5;
          pcVar13 = acStack_100;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar3;
            pcVar3 = pcVar3 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar13 = *pcVar3;
            pcVar3 = pcVar3 + 1;
            pcVar13 = pcVar13 + 1;
          }
          pcVar3 = strrchr(acStack_100,0x5c);
          *pcVar3 = '\0';
          pcVar3 = strrchr(acStack_100,0x5c);
          uStack_46c = FUN_0042e090(pcVar3 + 1);
          iVar7 = fnp_st_Cxt_Compute(1);
          DVar8 = 0;
          *(undefined1 **)(iVar7 + 0x8c4) = auStack_478;
          puVar4 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(auStack_440,0);
          uVar2 = *puVar4;
          hFile = CreateFileA((LPCSTR)auStack_440,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                              (HANDLE)0x0);
          if (hFile == (HANDLE)0xffffffff) {
            _Stack_580.dwLowDateTime = 0;
            _Stack_580.dwHighDateTime = 0;
          }
          else {
            GetFileTime(hFile,(LPFILETIME)0x0,(LPFILETIME)0x0,&_Stack_580);
            DVar8 = GetFileSize(hFile,(LPDWORD)0x0);
            CloseHandle(hFile);
          }
          uVar5 = 0xffffffff;
          pcVar3 = (char *)auStack_440;
          do {
            pcVar13 = pcVar3;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar13 = pcVar3 + 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar13;
          } while (cVar1 != '\0');
          uVar5 = ~uVar5;
          pcVar3 = pcVar13 + -uVar5;
          pcVar13 = acStack_200;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar3;
            pcVar3 = pcVar3 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar13 = *pcVar3;
            pcVar3 = pcVar3 + 1;
            pcVar13 = pcVar13 + 1;
          }
          uVar5 = 0xffffffff;
          pcVar3 = acStack_200;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          _Stack_340.cAlternateFileName[~uVar5 + 0xe] = 'B';
          _File = fopen(acStack_200,&DAT_005df5e0);
          if (_File != (FILE *)0x0) {
            FUN_0042cd30(_File,uVar2,&_Stack_580,DVar8);
            fclose(_File);
          }
          SCR_fn_v_RdL0_DeleteOpenFile(&DAT_005e2068,1);
          SCR_fn_v_RdL0_DeleteOpenSection(&DAT_005e2068,1);
        }
      }
      else if (_Stack_340.cFileName[0] != '.') {
        uVar5 = 0xffffffff;
        pcVar3 = acStack_578;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        acStack_578[~uVar5 - 2] = '\0';
        uVar5 = 0xffffffff;
        pCVar10 = _Stack_340.cFileName;
        do {
          pCVar12 = pCVar10;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pCVar12 = pCVar10 + 1;
          cVar1 = *pCVar10;
          pCVar10 = pCVar12;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar7 = -1;
        pcVar3 = acStack_578;
        do {
          pcVar13 = pcVar3;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pcVar13 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar13;
        } while (cVar1 != '\0');
        pCVar10 = pCVar12 + -uVar5;
        pcVar3 = pcVar13 + -1;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar3 = *(undefined4 *)pCVar10;
          pCVar10 = pCVar10 + 4;
          pcVar3 = pcVar3 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar3 = *pCVar10;
          pCVar10 = pCVar10 + 1;
          pcVar3 = pcVar3 + 1;
        }
        uVar5 = 0xffffffff;
        pcVar3 = &DAT_005e2248;
        do {
          pcVar13 = pcVar3;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar13 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar13;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar7 = -1;
        pcVar3 = acStack_578;
        do {
          pcVar11 = pcVar3;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pcVar11 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar11;
        } while (cVar1 != '\0');
        pcVar3 = pcVar13 + -uVar5;
        pcVar13 = pcVar11 + -1;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar13 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar13 = pcVar13 + 1;
        }
        FUN_0042d840(acStack_578);
        uVar5 = 0xffffffff;
        pcVar3 = param_1;
        do {
          pcVar13 = pcVar3;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar13 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar13;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar3 = pcVar13 + -uVar5;
        pcVar13 = acStack_578;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar13 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar13 = pcVar13 + 1;
        }
      }
      BVar9 = FindNextFileA(hFindFile,&_Stack_340);
    }
  }
  FindClose(hFindFile);
  return;
}



/* 004304c0 FUN_004304c0 */

void FUN_004304c0(undefined4 param_1)

{
  FUN_0040e140(param_1,2,s_X__cpa_TempGrp_GAM_ZdxStuff_c_005e2374,0x27d,0);
  FUN_0040e2e0(param_1);
  return;
}



/* 004304f0 FUN_004304f0 */

void FUN_004304f0(undefined4 param_1)

{
  FUN_0040e140(param_1,2,s_X__cpa_TempGrp_GAM_ZdxStuff_c_005e2374,0x283,0);
  FUN_0040e2e0(param_1);
  return;
}



/* 00430520 FUN_00430520 */

void FUN_00430520(undefined4 param_1)

{
  FUN_0040e140(param_1,2,s_X__cpa_TempGrp_GAM_ZdxStuff_c_005e2374,0x289,0);
  FUN_0040e2e0(param_1);
  return;
}



/* 00430550 FUN_00430550 */

void FUN_00430550(undefined4 param_1)

{
  FUN_0040e140(param_1,2,s_X__cpa_TempGrp_GAM_ZdxStuff_c_005e2374,0x28f,0);
  FUN_0040e2e0(param_1);
  return;
}



/* 00430580 FUN_00430580 */

void FUN_00430580(undefined4 param_1)

{
  FUN_0040e140(param_1,2,s_X__cpa_TempGrp_GAM_ZdxStuff_c_005e2374,0x294,0);
  FUN_0040e2e0(param_1);
  return;
}



/* 004305b0 FUN_004305b0 */

undefined4 FUN_004305b0(ushort param_1,undefined4 *param_2)

{
  uint uVar1;
  
  param_2 = (undefined4 *)*param_2;
  if (param_1 != 0) {
    uVar1 = (uint)param_1;
    do {
      uVar1 = uVar1 - 1;
      param_2 = (undefined4 *)*param_2;
    } while (uVar1 != 0);
  }
  return param_2[3];
}



/* 004305d0 FUN_004305d0 */

void FUN_004305d0(ushort param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  
  param_2 = (undefined4 *)*param_2;
  if (param_1 != 0) {
    uVar1 = (uint)param_1;
    do {
      uVar1 = uVar1 - 1;
      param_2 = (undefined4 *)*param_2;
    } while (uVar1 != 0);
  }
  param_2[3] = param_3;
  return;
}



/* 00430600 FUN_00430600 */

undefined4 FUN_00430600(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* 00430610 FUN_00430610 */

void FUN_00430610(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



/* 004323b0 FUN_004323b0 */

void FUN_004323b0(void)

{
  GEO_vDeleteGeometricObject(&DAT_00815700);
  GEO_vDeleteGeometricObject(&DAT_00850180);
  GEO_vDeleteGeometricObject(&DAT_00850124);
  return;
}



/* 00432aa0 FUN_00432aa0 */

int * FUN_00432aa0(undefined4 param_1,ushort param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  piVar2 = (int *)FUN_00430400();
  *(ushort *)(piVar2 + 3) = param_2;
  if (param_2 != 0) {
    uVar3 = (uint)param_2;
    do {
      piVar4 = (int *)FUN_00430440();
      if (*piVar4 != 0) {
        *(int *)(*piVar4 + 4) = piVar4[1];
      }
      if ((int *)piVar4[1] != (int *)0x0) {
        *(int *)piVar4[1] = *piVar4;
      }
      if (piVar4[2] != 0) {
        piVar1 = (int *)(piVar4[2] + 8);
        *piVar1 = *piVar1 + -1;
        if (*(int **)piVar4[2] == piVar4) {
          *(int *)piVar4[2] = *piVar4;
        }
        if (*(int **)(piVar4[2] + 4) == piVar4) {
          *(int *)(piVar4[2] + 4) = piVar4[1];
        }
      }
      piVar4[1] = 0;
      piVar4[2] = 0;
      *piVar4 = 0;
      piVar4[1] = piVar2[1];
      piVar4[2] = (int)piVar2;
      if (*piVar2 == 0) {
        *piVar2 = (int)piVar4;
      }
      else {
        *(int **)piVar2[1] = piVar4;
      }
      uVar3 = uVar3 - 1;
      piVar2[1] = (int)piVar4;
      piVar2[2] = piVar2[2] + 1;
    } while (uVar3 != 0);
  }
  return piVar2;
}



/* 00432b60 FUN_00432b60 */

void FUN_00432b60(undefined4 param_1)

{
  FUN_0040e140(param_1,2,s_X__cpa_TempGrp_GAM_ZdxStuff_c_005e2374,0x99d,0);
  FUN_0040e2e0(param_1);
  return;
}



/* 00432b90 FUN_00432b90 */

void FUN_00432b90(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)*piVar2;
    while( true ) {
      if (*piVar2 != 0) {
        *(int *)(*piVar2 + 4) = piVar2[1];
      }
      if ((int *)piVar2[1] != (int *)0x0) {
        *(int *)piVar2[1] = *piVar2;
      }
      if (piVar2[2] != 0) {
        piVar1 = (int *)(piVar2[2] + 8);
        *piVar1 = *piVar1 + -1;
        if (*(int **)piVar2[2] == piVar2) {
          *(int *)piVar2[2] = *piVar2;
        }
        if (*(int **)(piVar2[2] + 4) == piVar2) {
          *(int *)(piVar2[2] + 4) = piVar2[1];
        }
      }
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[2] = 0;
      FUN_00430520(piVar2);
      if (piVar3 == (int *)0x0) break;
      piVar2 = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  FUN_004304c0(param_1);
  return;
}



/* 00432c20 FUN_00432c20 */

undefined1 FUN_00432c20(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}



/* 00432c30 FUN_00432c30 */

void FUN_00432c30(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  return;
}



/* 00432f90 FUN_00432f90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00432f90(void)

{
  func_0x00501880(_DAT_0080e014);
  DAT_0080e010 = 0;
  return;
}



/* 00436790 FUN_00436790 */

undefined4 FUN_00436790(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  
  uVar1 = **(undefined4 **)(param_1 + 4);
  iVar3 = FUN_00441dd0(uVar1);
  if (param_2 != iVar3) {
    uVar4 = FUN_00442330(uVar1,param_2);
    iVar3 = FUN_00449150(uVar4);
    if (iVar3 == 0) {
      uVar4 = FUN_00442330(uVar1,param_2);
      iVar3 = FUN_004491f0(uVar4);
      if (iVar3 != 0) {
        return 0;
      }
      iVar5 = FUN_00442330(uVar1);
      iVar3 = param_2;
      if (*(char *)(iVar5 + 0x3c) == '\x01') {
        return 0;
      }
    }
    FUN_00442540(uVar1,0xffff);
    FUN_00442470(uVar1,0);
    uVar4 = FUN_00441db0(uVar1);
    FUN_00442360(uVar1,uVar4);
    FUN_00442340(uVar1,iVar3);
    FUN_00441de0(uVar1,param_2);
    FUN_00442380(uVar1,1);
    iVar3 = FUN_00442330(uVar1);
    uVar2 = RND_fn_ulGetUnsignedLongRandomValue
                      (DAT_0080cd64,0,*(byte *)(*(int *)(iVar3 + 0xc) + 4) - 1);
    FUN_004423c0(uVar1,uVar2);
    FUN_004424f0(uVar1,(CONCAT31((int3)((uint)extraout_ECX >> 8),uVar2) & 0xffff00ff) - 1);
    FUN_004424b0(uVar1,0);
    FUN_004424d0(uVar1,DAT_00815df0);
    FUN_00435320(param_1);
  }
  return 1;
}



/* 004368d0 FUN_004368d0 */

undefined4 FUN_004368d0(int param_1,int param_2,byte param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_EDX;
  
  uVar2 = **(undefined4 **)(param_1 + 4);
  iVar3 = FUN_00441dd0(uVar2);
  if (param_2 != iVar3) {
    uVar4 = FUN_00442330(uVar2,param_2);
    iVar3 = FUN_00449150(uVar4);
    if (iVar3 == 0) {
      uVar4 = FUN_00442330(uVar2,param_2);
      iVar3 = FUN_004491f0(uVar4);
      if (iVar3 != 0) {
        return 0;
      }
      iVar5 = FUN_00442330(uVar2);
      iVar3 = param_2;
      if (*(char *)(iVar5 + 0x3c) == '\x01') {
        return 0;
      }
    }
    FUN_00442540(uVar2,0xffff);
    FUN_00442470(uVar2,0);
    uVar4 = FUN_00441db0(uVar2);
    FUN_00442360(uVar2,uVar4);
    FUN_00442340(uVar2,iVar3);
    FUN_00441de0(uVar2,param_2);
    FUN_00442380(uVar2,1);
    iVar3 = FUN_00442330(uVar2);
    bVar1 = *(byte *)(*(int *)(iVar3 + 0xc) + 4);
    if (bVar1 <= param_3) {
      param_3 = bVar1 - 1;
    }
    FUN_004423c0(uVar2,param_3);
    FUN_004424f0(uVar2,(CONCAT31((int3)((uint)extraout_EDX >> 8),param_3) & 0xffff00ff) - 1);
    FUN_004424b0(uVar2,0);
    FUN_004424d0(uVar2,DAT_00815df0);
    FUN_00435320(param_1);
  }
  return 1;
}



/* 00436be0 FUN_00436be0 */

undefined4 FUN_00436be0(void)

{
  return 1;
}



/* 00436c30 FUN_00436c30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00436c30(void)

{
  short sVar1;
  
  sVar1 = *(short *)((int)&DAT_0080cd80 + _DAT_0080cd70 * 2);
  while (sVar1 != 0) {
    _DAT_0080cd70 = _DAT_0080cd70 + 1 & 0x1f;
    sVar1 = *(short *)((int)&DAT_0080cd80 + _DAT_0080cd70 * 2);
  }
  return;
}



/* 00436c60 FUN_00436c60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00436c60(undefined1 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  _DAT_0080cd68 = _DAT_0080cd68 + 1;
  if (_DAT_0080cd68 == 0x20) {
    Erm_fn_ClearLastError(0,s_X__cpa_TempGrp_GAM_PlayAnim_Play_005e2498,0x91f);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005dd7f0,0,0x20,0xffffffff,0xff,0xff,0,
               s_X__cpa_TempGrp_GAM_PlayAnim_Play_005e2498,0x91f);
  }
  iVar2 = FUN_00436c30();
  iVar1 = DAT_0080dfec;
  *(undefined2 *)((int)&DAT_0080cd80 + iVar2 * 2) = 1;
  *(undefined1 *)(iVar1 + iVar2 * 8) = 0;
  *(undefined1 *)(DAT_0080dfec + 1 + iVar2 * 8) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined1 *)(DAT_0080dfec + 2 + iVar2 * 8) = param_1;
  *(int *)(DAT_0080dfec + 4 + iVar2 * 8) = param_2;
  return;
}



/* 00436d00 FUN_00436d00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00436d00(int param_1)

{
  if (param_1 != 0) {
    *(undefined2 *)((int)&DAT_0080cd80 + (param_1 - DAT_0080dfec >> 3) * 2) = 0;
    _DAT_0080cd68 = _DAT_0080cd68 + -1;
  }
  return;
}



/* 00436d30 FUN_00436d30 */

void FUN_00436d30(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00442300(**(undefined4 **)(param_1 + 4));
  POS_fn_vSetIdentityMatrix(uVar1);
  return;
}



/* 00436d50 FUN_00436d50 */

void FUN_00436d50(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00442300(**(undefined4 **)(param_1 + 4),param_2);
  POS_fn_vSetTranslationVector(uVar1);
  return;
}



/* 004374b0 FUN_004374b0 */

void FUN_004374b0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_00441e30(**(undefined4 **)(param_1 + 4));
  puVar1 = *(undefined4 **)(iVar2 + 0x10);
  for (param_2 = param_2 & 0xffff; param_2 != 0; param_2 = param_2 - 1) {
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_00436a00(param_1,puVar1);
  return;
}



/* 00438310 FUN_00438310 */

void FUN_00438310(undefined4 param_1)

{
  Mmg_fn_v_SetModeAlloc(DAT_005e1588,DAT_00606784,0);
  if (*(char *)(g_d_stCurrentModeInfo + 1) != -1) {
    FUN_004c3f80(param_1);
    return;
  }
  FUN_004c3b60(param_1,0);
  return;
}



/* 00438480 FUN_00438480 */

void FUN_00438480(void)

{
  Mmg_fn_vPrintUsedStaticMemory
            (DAT_005e1588,*(undefined4 *)(&g_a_p_stMmgModuleBlocksInfo + (uint)DAT_005e1588 * 4),2);
  return;
}



/* 0043a230 FUN_0043a230 */

void FUN_0043a230(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_00439c50();
  puVar3 = *(undefined4 **)(param_2 + 4);
  puVar4 = *(undefined4 **)(param_1 + 4);
  for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return;
}



/* 0043a510 FUN_0043a510 */

void FUN_0043a510(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00448df0(DAT_0081833c);
  SECT_fn_vInitSectorActivationFlag(DAT_008181e0);
  FUN_00439050();
  FUN_00406990(DAT_008181e0);
  iVar2 = 0;
  if (0 < DAT_006067c8) {
    puVar1 = (undefined4 *)(DAT_006067d0 + 0x20);
    do {
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      *(undefined1 *)(puVar1 + 9) = 0;
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 0x12;
    } while (iVar2 < DAT_006067c8);
  }
  return;
}



/* 0043a9b0 FUN_0043a9b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043a9b0(void)

{
  _DAT_0081ffa4 = 0;
  DAT_0081ffa8 = 0;
  DAT_0082000c = 0;
  DAT_00850120 = 0;
  return;
}



/* 0043a9e0 FUN_0043a9e0 */

void FUN_0043a9e0(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = &DAT_0081ffa8;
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
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_2;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = &DAT_0082000c;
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
  DAT_00850120 = 1;
  return;
}



/* 0043adf0 FUN_0043adf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0043adf0(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char acStack_104 [260];
  
  if (_DAT_0081ffa0 != (int *)0x0) {
    func_0x005b70e0(_DAT_0081ffa0);
    _DAT_0081ffa0 = (int *)0x0;
  }
  sprintf(acStack_104,(char *)0x5e2698,&DAT_008001f0);
  _DAT_0081ffa0 = (int *)FUN_005b7040(acStack_104,0x20);
  puVar2 = (undefined4 *)*_DAT_0081ffa0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar2;
    while( true ) {
      FUN_0043acb0(puVar2[3],&DAT_0081ffa0);
      cVar1 = FUN_00409a40(&DAT_0081ffa8);
      if (cVar1 == '\0') {
        FUN_005b7130(puVar2);
      }
      if (puVar3 == (undefined4 *)0x0) break;
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  _DAT_0081ffa4 = 0;
  DAT_0081ffa8 = 0;
  DAT_0082000c = 0;
  return _DAT_0081ffa0[2] != 0;
}



/* 0043aed0 FUN_0043aed0 */

undefined * FUN_0043aed0(void)

{
  return &DAT_0082000c;
}



/* 0043af00 FUN_0043af00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043af00(void)

{
  _DAT_0081ffa4 = *_DAT_0081ffa0;
  FUN_0043acb0(*(undefined4 *)(_DAT_0081ffa4 + 0xc),&DAT_0081ffa0);
  return;
}



/* 0043af20 FUN_0043af20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043af20(void)

{
  _DAT_0081ffa4 = (int *)*_DAT_0081ffa4;
  if (_DAT_0081ffa4 == (int *)0x0) {
    _DAT_0081ffa4 = (int *)*_DAT_0081ffa0;
  }
  FUN_0043acb0(*(undefined4 *)((int)_DAT_0081ffa4 + 0xc),&DAT_0081ffa0);
  return;
}



/* 0043af50 FUN_0043af50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043af50(void)

{
  _DAT_0081ffa4 = *(int *)(_DAT_0081ffa4 + 4);
  if (_DAT_0081ffa4 == 0) {
    _DAT_0081ffa4 = *(int *)(_DAT_0081ffa0 + 4);
  }
  FUN_0043acb0(*(undefined4 *)(_DAT_0081ffa4 + 0xc),&DAT_0081ffa0);
  return;
}



/* 0043c000 FUN_0043c000 */

void FUN_0043c000(int *param_1)

{
  int iVar1;
  
  if ((*param_1 == 1) || (*param_1 == 0xb)) {
    GEO_xComputeObjectNormals(param_1[1]);
  }
  for (iVar1 = param_1[2]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    FUN_0043c000(iVar1);
  }
  return;
}



/* 0043d2a0 FUN_0043d2a0 */

void FUN_0043d2a0(void)

{
  int iVar1;
  
  SCR_fn_v_Mem_DeleteWithMemLevel(2,2);
  SCR_fn_v_Mem_DeleteWithMemLevel(0xc,0xc);
  DAT_0093310c = DAT_0093310c + 1;
  iVar1 = DAT_0093310c * 0x44;
  *(undefined4 *)(&DAT_00933120 + iVar1) = DAT_00938ea4;
  iVar1 = setjmp3(&DAT_00933124 + iVar1,0);
  if (iVar1 == 0) {
    FUN_004eb7d0();
    FUN_004e4190();
    FUN_004e1780();
    FUN_004e8900();
    FUN_004e7ea0();
    FUN_004e7550();
    DAT_0093310c = DAT_0093310c + -1;
    return;
  }
  if (DAT_0093310c != -1) {
    DAT_0093310c = DAT_0093310c + -1;
    DAT_00938ea4 = *(undefined4 *)(&DAT_00933164 + DAT_0093310c * 0x44);
                    /* WARNING: Subroutine does not return */
    longjmp((int *)(&DAT_00933168 + DAT_0093310c * 0x44),1);
  }
  return;
}



/* 0043db40 FUN_0043db40 */

void FUN_0043db40(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0045c400();
  FUN_0043db30(param_1,uVar1);
  return;
}



/* 0043db60 FUN_0043db60 */

void FUN_0043db60(int *param_1)

{
  if (*param_1 != 0) {
    FUN_0045c630(*param_1);
    *param_1 = 0;
  }
  return;
}



/* 0043db80 FUN_0043db80 */

void FUN_0043db80(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045c840(*param_1,param_2);
  return;
}



/* 0043dba0 FUN_0043dba0 */

void FUN_0043dba0(undefined4 *param_1,undefined4 param_2)

{
  func_0x0045c740(*param_1,param_2);
  return;
}



/* 0043dbc0 FUN_0043dbc0 */

void FUN_0043dbc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045ca40(*param_1,param_3,param_2);
  return;
}



/* 0043e890 FUN_0043e890 */

int FUN_0043e890(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = 0;
  if (DAT_006043a8 != 0) {
    puVar2 = (undefined4 *)(DAT_006043b8 + 4);
    iVar3 = DAT_006043a8;
    do {
      if (*(int *)*puVar2 == 0) {
        iVar1 = iVar1 + 1;
      }
      puVar2 = puVar2 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}



/* 00440c60 FUN_00440c60 */

void FUN_00440c60(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((*(ushort *)(param_1 + 0xce) & 0x20) == 0) {
    *(ushort *)(param_1 + 0xce) = *(ushort *)(param_1 + 0xce) | 0x20;
    puVar2 = *(undefined4 **)(param_1 + 4);
    puVar3 = (undefined4 *)0x80ccc0;
    for (iVar1 = 0x29; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



/* 00440c90 FUN_00440c90 */

void FUN_00440c90(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((*(byte *)(param_1 + 0xce) & 0x20) != 0) {
    puVar2 = (undefined4 *)0x80ccc0;
    puVar3 = *(undefined4 **)(param_1 + 4);
    for (iVar1 = 0x29; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



/* 00440f40 FUN_00440f40 */

void FUN_00440f40(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (DAT_00818198 != (int *)0x0) {
    piVar2 = DAT_00818198;
    if (DAT_00818198 == (int *)0x0) goto LAB_00440fc3;
    do {
      if (*piVar2 == param_1) {
        if (piVar2[1] != 0) {
          *(int *)(piVar2[1] + 8) = piVar2[2];
        }
        if (piVar2[2] != 0) {
          *(int *)(piVar2[2] + 4) = piVar2[1];
        }
        if (piVar2[3] != 0) {
          piVar1 = (int *)(piVar2[3] + 8);
          *piVar1 = *piVar1 + -1;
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
        FUN_0040e140(piVar2,2,s_X__cpa_TempGrp_GAM_Actions_cinei_005e2ad4,0x6ed,0);
        FUN_0040e2e0(piVar2);
        piVar2 = (int *)0x0;
      }
LAB_00440fc3:
      piVar2 = (int *)piVar2[1];
    } while (piVar2 != (int *)0x0);
  }
  return;
}



/* 00441cb0 FUN_00441cb0 */

void FUN_00441cb0(int param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_004dbfa0(param_1 + 0x18,0x32);
    FUN_004dc040(param_1 + 0x18,0x58,0x200);
    return;
  }
  FUN_004dbfa0(param_1 + 0x18,0x200);
  FUN_004dc040(param_1 + 0x18,0x58,0x36);
  return;
}



/* 00441d10 FUN_00441d10 */

void FUN_00441d10(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  iVar1 = *param_1;
  uVar2 = *(undefined4 *)(iVar1 + 0x150);
  uVar3 = *(undefined4 *)(iVar1 + 0x154);
  uVar4 = *(undefined4 *)(iVar1 + 0x14c);
  uVar5 = *(undefined4 *)(iVar1 + 0x15c);
  uVar6 = FUN_00441650();
  puVar8 = (undefined4 *)*param_2;
  puVar9 = (undefined4 *)*param_1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  *(undefined4 *)(*param_1 + 0x14c) = uVar4;
  *(undefined4 *)(*param_1 + 0x150) = uVar2;
  *(undefined4 *)(*param_1 + 0x154) = uVar3;
  *(undefined4 *)(*param_1 + 0x15c) = uVar5;
  return;
}



/* 00442cf0 FUN_00442cf0 */

undefined4 FUN_00442cf0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_008181b0;
  if (DAT_008181b0 == 0) {
    return 0;
  }
  do {
    iVar2 = FUN_00442d40(iVar3);
    if (iVar2 == param_1) {
      return 1;
    }
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



/* 00444300 FUN_00444300 */

void FUN_00444300(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    *(undefined1 *)(param_1 + 5) = 0;
    FUN_0040e140(param_1,2,s_AX__cpa_TempGrp_GAM_mtl_playmo_P_005e2bcb + 1,0xa2,0);
    FUN_0040e2e0(param_1);
  }
  return;
}



/* 004443a0 FUN_004443a0 */

void FUN_004443a0(undefined1 *param_1)

{
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    FUN_0040e140(param_1,2,s_AX__cpa_TempGrp_GAM_mtl_playmo_P_005e2bcb + 1,0xe9,0);
    FUN_0040e2e0(param_1);
  }
  return;
}



/* 00444480 FUN_00444480 */

void FUN_00444480(undefined1 *param_1)

{
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
    FUN_0040e140(param_1,2,s_AX__cpa_TempGrp_GAM_mtl_playmo_P_005e2bcb + 1,0x13e,0);
    FUN_0040e2e0(param_1);
  }
  return;
}



/* 004452d0 FUN_004452d0 */

void FUN_004452d0(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = DAT_0080cb90;
  do {
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0xcc) == 0) {
      cVar1 = *(char *)(iVar2 + 200);
joined_r0x00445300:
      if (cVar1 != '\0') {
        FUN_00445240(iVar2);
      }
    }
    else if (*(char *)(*(int *)(iVar2 + 0xcc) + 0x14) == '\0') {
      cVar1 = *(char *)(iVar2 + 200);
      goto joined_r0x00445300;
    }
    iVar2 = *(int *)(iVar2 + 0xdc);
  } while( true );
}



/* 00445b40 FUN_00445b40 */

void FUN_00445b40(void)

{
  char cVar1;
  undefined4 uVar2;
  
  DAT_006067a8 = 0;
  cVar1 = FUN_004fed90();
  if (cVar1 != '\x01') {
    if (DAT_006067a4 == 0) {
      DAT_006067a4 = GMT_fn_hCreateGameMaterial();
    }
    if (DAT_006067ac == 0) {
      GLI_xCreateMaterial(&DAT_006067ac);
      uVar2 = FUN_0048b4d0(s_DefaultMaterial_005e2d5c);
      *(undefined4 *)(DAT_006067ac + 0x48) = uVar2;
      *(undefined4 *)(DAT_006067ac + 4) = 0x3f800000;
      *(undefined4 *)(DAT_006067ac + 8) = 0x3f800000;
      *(undefined4 *)(DAT_006067ac + 0xc) = 0x3f800000;
    }
    if (DAT_006067b4 == 0) {
      GLI_xCreateMaterial(&DAT_006067b4);
      uVar2 = FUN_0048b4d0(s__DefaultSpriteMaterial_005e2d43 + 1);
      *(undefined4 *)(DAT_006067b4 + 0x48) = uVar2;
    }
  }
  return;
}



/* 00446500 FUN_00446500 */

void FUN_00446500(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_2;
  iVar2 = 0;
  if ((short)param_2[1] != 0) {
    do {
      GLI_xGetLightState(*(undefined4 *)(*piVar1 + iVar2 * 4),&param_2);
      if (param_2 == (int *)0x0) {
        SECT_fn_vIsolateDNMLightsListNode(*(undefined4 *)(piVar1[2] + iVar2 * 4));
      }
      else {
        SECT_fn_vIsolateDNMLightsListNode(*(undefined4 *)(piVar1[2] + iVar2 * 4));
        SECT_fn_vAddTailDNMLightsListNode(param_1,*(undefined4 *)(piVar1[2] + iVar2 * 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(piVar1 + 1));
  }
  return;
}



/* 00446b20 FUN_00446b20 */

void FUN_00446b20(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  iVar2 = *(int *)(DAT_008181e0 + 0x10) + -1;
  if (0 < iVar2) {
    do {
      sVar1 = sVar1 + 1;
    } while (sVar1 < iVar2);
  }
  return;
}



/* 00446b50 FUN_00446b50 */

undefined4 FUN_00446b50(void)

{
  return CONCAT31((int3)((uint)DAT_006067c4 >> 8),*DAT_006067c4);
}



/* 004479c0 FUN_004479c0 */

void FUN_004479c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar3 = POS_fn_uwGetType(uVar1,0x10);
  uVar3 = POS_fn_ulGetStructureSize(uVar3);
  FUN_004dc040(uVar1,uVar3);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = POS_fn_uwGetType(*(undefined4 *)(param_1 + 0x24),0x10);
  uVar3 = POS_fn_ulGetStructureSize(uVar3);
  FUN_004dc040(uVar1,uVar3);
  for (iVar2 = *(int *)(param_1 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
    FUN_004479c0(iVar2);
  }
  return;
}



/* 00447a30 FUN_00447a30 */

void FUN_00447a30(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[9];
  uVar2 = POS_fn_uwGetType(iVar3,0x800);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004dc040(iVar3,uVar2);
  iVar3 = param_1[8];
  uVar2 = POS_fn_uwGetType(iVar3,0x800);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004dc040(iVar3,uVar2);
  for (iVar3 = param_1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
    FUN_00447a30(iVar3);
  }
  if (*param_1 == 8) {
    for (iVar3 = SECT_fn_hGetFirstCharListInSector(param_1); iVar3 != 0;
        iVar3 = SECT_fn_hGetNextCharListInSector(iVar3)) {
      iVar4 = SECT_GetCharacterInList(iVar3);
      cVar1 = FUN_0043a490(*(undefined4 *)(*(int *)(iVar4 + 4) + 4));
      if (cVar1 == '\x02') {
        uVar2 = FUN_00441e90(**(undefined4 **)(iVar4 + 4));
        FUN_004dc040(uVar2,0x58,0x800);
      }
    }
  }
  return;
}



/* 00447b00 FUN_00447b00 */

void FUN_00447b00(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[9];
  uVar2 = POS_fn_uwGetType(iVar3,0x30);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004dc040(iVar3,uVar2);
  iVar3 = param_1[8];
  uVar2 = POS_fn_uwGetType(param_1[9],0x30);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004dc040(iVar3,uVar2);
  iVar3 = param_1[9];
  uVar2 = POS_fn_uwGetType(iVar3,0x200);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004dc040(iVar3,uVar2);
  iVar3 = param_1[8];
  uVar2 = POS_fn_uwGetType(param_1[9],0x200);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004dc040(iVar3,uVar2);
  for (iVar3 = param_1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
    FUN_00447b00(iVar3);
  }
  if (*param_1 == 8) {
    for (iVar3 = SECT_fn_hGetFirstCharListInSector(param_1); iVar3 != 0;
        iVar3 = SECT_fn_hGetNextCharListInSector(iVar3)) {
      iVar4 = SECT_GetCharacterInList(iVar3);
      cVar1 = FUN_0043a490(*(undefined4 *)(*(int *)(iVar4 + 4) + 4));
      if (cVar1 == '\x02') {
        uVar2 = FUN_00441e90(**(undefined4 **)(iVar4 + 4));
        FUN_004dc040(uVar2,0x58,0x36);
        FUN_004dc040(uVar2,0x58,0x200);
      }
    }
  }
  return;
}



/* 00448f60 FUN_00448f60 */

void FUN_00448f60(undefined4 param_1)

{
  FUN_0040e140(param_1,2,s_X__cpa_TempGrp_GAM_State_c_005e2e14,0x56,0);
  FUN_0040e2e0(param_1);
  return;
}



/* 00448fc0 FUN_00448fc0 */

void FUN_00448fc0(undefined4 param_1)

{
  FUN_0040e140(param_1,2,s_X__cpa_TempGrp_GAM_State_c_005e2e14,0x6a,0);
  FUN_0040e2e0(param_1);
  return;
}



/* 00449020 FUN_00449020 */

void FUN_00449020(undefined4 param_1)

{
  FUN_0040e140(param_1,2,s_X__cpa_TempGrp_GAM_State_c_005e2e14,0x7e,0);
  FUN_0040e2e0(param_1);
  return;
}



/* 00449740 FUN_00449740 */

void FUN_00449740(void)

{
  SCR_fn_v_Link_InitTable(&DAT_00809b40);
  return;
}



/* 00449750 FUN_00449750 */

void FUN_00449750(void)

{
  SCR_fn_v_Link_CloseTable(&DAT_00809b40);
  return;
}



/* 0044a620 FUN_0044a620 */

void FUN_0044a620(void)

{
  SCR_fn_v_Link_InitTable(&CHL_g_stLinkTable);
  return;
}



/* 0044a630 FUN_0044a630 */

void FUN_0044a630(void)

{
  SCR_fn_v_Link_CloseTable(&CHL_g_stLinkTable);
  return;
}



/* 0044e850 FUN_0044e850 */

void FUN_0044e850(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x10) = *param_2;
  *(undefined4 *)(param_1 + 0x14) = param_2[1];
  *(undefined4 *)(param_1 + 0x18) = param_2[2];
  return;
}



/* 0044e870 FUN_0044e870 */

int FUN_0044e870(int param_1)

{
  return param_1 + 0x1c;
}



/* 0044e880 FUN_0044e880 */

void FUN_0044e880(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = *param_2;
  *(undefined4 *)(param_1 + 0x20) = param_2[1];
  *(undefined4 *)(param_1 + 0x24) = param_2[2];
  return;
}



/* 0044e8a0 FUN_0044e8a0 */

undefined1 FUN_0044e8a0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x29);
}



/* 0044e8b0 FUN_0044e8b0 */

void FUN_0044e8b0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x29) = param_2;
  return;
}



/* 0044e8c0 FUN_0044e8c0 */

undefined4 FUN_0044e8c0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* 0044e8d0 FUN_0044e8d0 */

void FUN_0044e8d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



/* 0044fa30 FUN_0044fa30 */

void FUN_0044fa30(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0044f610();
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined1 *)(iVar1 + 0x29) = *(undefined1 *)(param_1 + 0x29);
  return;
}



/* 0044fa70 FUN_0044fa70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044fa70(int *param_1,float *param_2)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) {
    piVar2 = *(int **)(iVar1 + 8);
    if (*piVar2 == 0) {
      if (*(char *)(iVar1 + 0x29) != '\0') {
        fVar3 = (*(float *)(iVar1 + 0x1c) - *(float *)(iVar1 + 0x10)) * _DAT_005c2380;
        fVar4 = (*(float *)(iVar1 + 0x20) - *(float *)(iVar1 + 0x14)) * _DAT_005c2380;
        fVar5 = (*(float *)(iVar1 + 0x24) - *(float *)(iVar1 + 0x18)) * _DAT_005c2380;
        *(float *)(iVar1 + 0x10) = *param_2 - fVar3;
        *(float *)(iVar1 + 0x14) = param_2[1] - fVar4;
        *(float *)(iVar1 + 0x18) = param_2[2] - fVar5;
        *(float *)(iVar1 + 0x1c) = fVar3 + *param_2;
        *(float *)(iVar1 + 0x20) = fVar4 + param_2[1];
        *(float *)(iVar1 + 0x24) = fVar5 + param_2[2];
        return;
      }
      fVar3 = ((float)piVar2[4] - (float)piVar2[1]) * _DAT_005c2380;
      fVar4 = ((float)piVar2[5] - (float)piVar2[2]) * _DAT_005c2380;
      fVar5 = ((float)piVar2[6] - (float)piVar2[3]) * _DAT_005c2380;
      piVar2[1] = (int)(*param_2 - fVar3);
      piVar2[2] = (int)(param_2[1] - fVar4);
      piVar2[3] = (int)(param_2[2] - fVar5);
      piVar2[4] = (int)(fVar3 + *param_2);
      piVar2[5] = (int)(fVar4 + param_2[1]);
      piVar2[6] = (int)(fVar5 + param_2[2]);
      return;
    }
    if (*(char *)(iVar1 + 0x29) != '\0') {
      *(float *)(iVar1 + 0x10) = *param_2;
      *(float *)(iVar1 + 0x14) = param_2[1];
      *(float *)(iVar1 + 0x18) = param_2[2];
      return;
    }
    piVar2[7] = (int)*param_2;
    piVar2[8] = (int)param_2[1];
    piVar2[9] = (int)param_2[2];
  }
  return;
}



/* 0044fba0 FUN_0044fba0 */

void FUN_0044fba0(int *param_1,undefined4 param_2)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    *(undefined4 *)(*(int *)(*param_1 + 8) + 0x28) = param_2;
  }
  return;
}



/* 00452a20 FUN_00452a20 */

void FUN_00452a20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_4 [4];
  
  uVar2 = param_1;
  uVar1 = FUN_00452d80(param_1,&param_1,auStack_4);
  GLI_vGetLightNearFar(uVar1);
  uVar2 = FUN_00452d80(uVar2,param_1,param_2);
  GLI_vSetLightNearFar(uVar2);
  return;
}



/* 00452aa0 FUN_00452aa0 */

void FUN_00452aa0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_4 [4];
  
  uVar2 = param_1;
  uVar1 = FUN_00452d80(param_1,auStack_4,&param_1);
  GLI_vGetLightNearFar(uVar1);
  uVar2 = FUN_00452d80(uVar2,param_2,param_1);
  GLI_vSetLightNearFar(uVar2);
  return;
}



/* 00452e60 FUN_00452e60 */

void FUN_00452e60(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



/* 004556c0 FUN_004556c0 */

undefined4 FUN_004556c0(void)

{
  return 0;
}



/* 004556d0 FUN_004556d0 */

undefined4 FUN_004556d0(void)

{
  return 0;
}



/* 004556e0 FUN_004556e0 */

undefined4 FUN_004556e0(void)

{
  return 0;
}



/* 004556f0 FUN_004556f0 */

undefined4 FUN_004556f0(void)

{
  return 0;
}



/* 00455840 FUN_00455840 */

void FUN_00455840(void)

{
  DAT_008072a0 = 0;
  DAT_008072a4 = 0;
  DAT_008072ac = 1;
  DAT_008072b0 = 0;
  if (DAT_008072b8 == 0) {
    GLI_xCreateMaterial(&DAT_008072b8);
  }
  FUN_00455740(s_DefaultMouseCursor_005df008);
  return;
}



/* 00455bb0 FUN_00455bb0 */

undefined4 FUN_00455bb0(void)

{
  return DAT_008072b4;
}



/* 00455bf0 FUN_00455bf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00455bf0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (_DAT_005e3a24 != 0) {
    FUN_0043d600();
    _DAT_005e3a24 = _DAT_005e3a24 + -1;
    return;
  }
  if (_DAT_00606960 == 0) {
    _DAT_00606960 = _DAT_005e3a20 + 1;
    _DAT_005e3a20 = _DAT_00606960 & 0x501e8ff;
    uVar5 = 0;
    if (_DAT_005e3a20 != 0) {
      do {
        uVar5 = uVar5 + 1;
      } while (uVar5 < _DAT_005e3a20);
    }
    _DAT_005e3a24 = 0;
    for (piVar1 = DAT_00818198; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      cVar2 = FUN_00440850(*(undefined4 *)(*(int *)(*(int *)(*piVar1 + 4) + 0x14) + 4));
      if ((cVar2 != '\0') &&
         (iVar3 = FUN_00440810(*(undefined4 *)(*(int *)(*(int *)(*piVar1 + 4) + 0x14) + 4)),
         iVar3 == 0)) {
        FUN_00448830(*piVar1,0);
      }
    }
    iVar3 = 2;
    do {
      puVar4 = (undefined4 *)FUN_0043d2e0(iVar3);
      if (*(char *)(puVar4 + 1) != '\0') {
        FUN_00448830(*puVar4,0);
        FUN_0043d440(iVar3);
      }
      iVar3 = iVar3 + -1;
    } while (0 < iVar3);
    return;
  }
  _DAT_00606960 = _DAT_00606960 + -1;
  return;
}



/* 00456c00 FUN_00456c00 */

void FUN_00456c00(undefined1 param_1)

{
  DAT_00606964 = param_1;
  return;
}



/* 00456c10 FUN_00456c10 */

void FUN_00456c10(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00515800(0x104);
  *puVar1 = 0;
  return;
}



/* 00456c30 FUN_00456c30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00456c30(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  if (_DAT_00606ae8 == (char *)0x0) {
    pcVar3 = (char *)FUN_00456c10();
    _DAT_00606ae8 = pcVar3;
  }
  else {
    pcVar3 = *(char **)_DAT_00606ae8;
    pcVar6 = _DAT_00606ae8;
    while (pcVar2 = pcVar3, pcVar2 != (char *)0x0) {
      pcVar6 = pcVar2;
      pcVar3 = *(char **)pcVar2;
    }
    pcVar3 = (char *)FUN_00456c10();
    *(char **)pcVar6 = pcVar3;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar6 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  for (uVar5 = uVar4 >> 2; pcVar3 = pcVar3 + 4, uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar3 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar3 = pcVar3 + 1;
  }
  return;
}



/* 00456c90 FUN_00456c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00456c90(char *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puStack_4;
  
  puStack_4 = _DAT_00606ae8;
  if (_DAT_00606ae8 != (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
    pcVar4 = (char *)(_DAT_00606ae8 + 1);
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
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)param_1 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      param_1 = param_1 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      param_1 = param_1 + 1;
    }
    _DAT_00606ae8 = (undefined4 *)*_DAT_00606ae8;
    FUN_005158c0(&puStack_4,s_X__cpa_TempGrp_GAM_P5_LoadAni_c_005e3bac,0xc9);
  }
  return;
}



/* 00456cf0 FUN_00456cf0 */

void FUN_00456cf0(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar2 = 0xffffffff;
  pcVar5 = param_2;
  do {
    pcVar6 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar5 = pcVar6 + -uVar2;
  pcVar6 = param_1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  param_1[~uVar2 - 5] = '\0';
  uVar2 = 0xffffffff;
  pcVar5 = (char *)0x5e3bcc;
  do {
    pcVar6 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  do {
    pcVar5 = param_1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\0');
  pcVar6 = pcVar6 + -uVar2;
  pcVar5 = pcVar5 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  }
  return;
}



/* 00456d60 FUN_00456d60 */

void FUN_00456d60(void)

{
  SCR_fn_v_Link_InitTable(&DAT_0081b748);
  return;
}



/* 00456d70 FUN_00456d70 */

void FUN_00456d70(void)

{
  SCR_fn_v_Link_CloseTable(&DAT_0081b748);
  return;
}



/* 0045c4e0 FUN_0045c4e0 */

int FUN_0045c4e0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0045c400();
  if (iVar1 == 0) {
    return 0;
  }
  piVar3 = (int *)&stack0x00000008;
  if (param_1 != 0) {
    do {
      iVar2 = FUN_0045c330(param_1);
      if (iVar2 == 0) {
        FUN_0045c630(iVar1);
        return 0;
      }
      func_0x0045c7c0(iVar1,iVar2);
      param_1 = *piVar3;
      piVar3 = piVar3 + 1;
    } while (param_1 != 0);
    return iVar1;
  }
  return iVar1;
}



/* 0045c540 FUN_0045c540 */

int FUN_0045c540(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0045c400();
  if (iVar2 != 0) {
    piVar1 = (int *)&stack0x00000008;
    while (param_1 != 0) {
      func_0x0045c7c0(iVar2,param_1);
      param_1 = *piVar1;
      piVar1 = piVar1 + 1;
    }
    return iVar2;
  }
  return 0;
}



/* 0045c6a0 FUN_0045c6a0 */

void FUN_0045c6a0(undefined4 param_1)

{
  FUN_0040e140(param_1,2,s_X__cpa_TempGrp_GAM_MSWayLst_c_005e3fb0,0x15b,0);
  FUN_0040e2e0(param_1);
  return;
}



/* 0045c6d0 FUN_0045c6d0 */

void FUN_0045c6d0(int *param_1,int *param_2)

{
  int *piVar1;
  
  if (*param_2 != 0) {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  if ((int *)param_2[1] != (int *)0x0) {
    *(int *)param_2[1] = *param_2;
  }
  if (param_2[2] != 0) {
    piVar1 = (int *)(param_2[2] + 8);
    *piVar1 = *piVar1 + -1;
    if (*(int **)param_2[2] == param_2) {
      *(int *)param_2[2] = *param_2;
    }
    if (*(int **)(param_2[2] + 4) == param_2) {
      *(int *)(param_2[2] + 4) = param_2[1];
    }
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = *param_1;
  param_2[2] = (int)param_1;
  if (param_1[1] == 0) {
    param_1[1] = (int)param_2;
    *param_1 = (int)param_2;
    param_1[2] = param_1[2] + 1;
    return;
  }
  *(int **)(*param_1 + 4) = param_2;
  *param_1 = (int)param_2;
  param_1[2] = param_1[2] + 1;
  return;
}



/* 0045c740 FUN_0045c740 */

void FUN_0045c740(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0045c330(param_2);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      *(int *)(*piVar2 + 4) = piVar2[1];
    }
    if ((int *)piVar2[1] != (int *)0x0) {
      *(int *)piVar2[1] = *piVar2;
    }
    if (piVar2[2] != 0) {
      piVar1 = (int *)(piVar2[2] + 8);
      *piVar1 = *piVar1 + -1;
      if (*(int **)piVar2[2] == piVar2) {
        *(int *)piVar2[2] = *piVar2;
      }
      if (*(int **)(piVar2[2] + 4) == piVar2) {
        *(int *)(piVar2[2] + 4) = piVar2[1];
      }
    }
    *piVar2 = 0;
    piVar2[2] = 0;
    piVar2[1] = 0;
    *piVar2 = *param_1;
    piVar2[2] = (int)param_1;
    if (param_1[1] == 0) {
      param_1[1] = (int)piVar2;
      *param_1 = (int)piVar2;
      param_1[2] = param_1[2] + 1;
      return;
    }
    *(int **)(*param_1 + 4) = piVar2;
    *param_1 = (int)piVar2;
    param_1[2] = param_1[2] + 1;
  }
  return;
}



/* 0045c7c0 FUN_0045c7c0 */

void FUN_0045c7c0(int *param_1,int *param_2)

{
  int *piVar1;
  
  if (*param_2 != 0) {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  if ((int *)param_2[1] != (int *)0x0) {
    *(int *)param_2[1] = *param_2;
  }
  if (param_2[2] != 0) {
    piVar1 = (int *)(param_2[2] + 8);
    *piVar1 = *piVar1 + -1;
    if (*(int **)param_2[2] == param_2) {
      *(int *)param_2[2] = *param_2;
    }
    if (*(int **)(param_2[2] + 4) == param_2) {
      *(int *)(param_2[2] + 4) = param_2[1];
    }
  }
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  param_2[1] = param_1[1];
  param_2[2] = (int)param_1;
  if (*param_1 == 0) {
    *param_1 = (int)param_2;
    param_1[1] = (int)param_2;
    param_1[2] = param_1[2] + 1;
    return;
  }
  *(int **)param_1[1] = param_2;
  param_1[1] = (int)param_2;
  param_1[2] = param_1[2] + 1;
  return;
}



/* 0045d520 FUN_0045d520 */

void FUN_0045d520(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0043adf0();
  if (cVar1 != '\0') {
    MNU_fn_vChangeSelectableMenuItem(param_1,1);
    return;
  }
  MNU_fn_vChangeSelectableMenuItem(param_1,0);
  return;
}



/* 0045d550 FUN_0045d550 */

void FUN_0045d550(undefined4 param_1)

{
  if (*(int *)(DAT_008181d4 + 8) != 0) {
    MNU_fn_vChangeSelectableMenuItem(param_1,1);
    return;
  }
  MNU_fn_vChangeSelectableMenuItem(param_1,0);
  return;
}



/* 0045d580 FUN_0045d580 */

void FUN_0045d580(undefined4 param_1,undefined4 *param_2)

{
  if (*(int *)(DAT_008181d4 + 8) != 0) {
    func_0x004cc080(param_1,*param_2,DAT_00815df0);
  }
  return;
}



/* 0045d5b0 FUN_0045d5b0 */

void FUN_0045d5b0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00407f50();
  cVar1 = FUN_00407f60(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00407f50();
    cVar1 = FUN_0040b090(uVar2);
    if (cVar1 == '\x01') {
      func_0x004cc080(param_1,s_NewGameDeleteSavedGame_005e404c,DAT_00815df0);
      return;
    }
    FUN_0040a7a0();
    FUN_0043a9b0();
    FUN_00407730(0xc);
  }
  return;
}



/* 0045d650 FUN_0045d650 */

void FUN_0045d650(void)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00407f50();
  cVar1 = FUN_00407f60(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00407f50();
    cVar1 = FUN_0040b090(uVar2);
    if (cVar1 == '\x01') {
      uVar2 = FUN_00407f50();
      FUN_0040b120(uVar2);
    }
    FUN_0040a7a0();
    FUN_0043a9b0();
    FUN_00407730(0xc);
  }
  return;
}



/* 0045d6a0 FUN_0045d6a0 */

void FUN_0045d6a0(void)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_0043a9b0();
  uVar2 = FUN_00407f50();
  cVar1 = FUN_00407f60(uVar2);
  if (cVar1 != '\0') {
    FUN_00407730(0xc);
  }
  return;
}



/* 0045d6d0 FUN_0045d6d0 */

void FUN_0045d6d0(void)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00407f50();
  cVar1 = FUN_00407f60(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00407f50();
    cVar1 = FUN_0040b090(uVar2);
    if (cVar1 == '\x01') {
      uVar2 = FUN_00407f50();
      FUN_0040b120(uVar2);
    }
    FUN_0040a7a0();
    FUN_00407730(0xc);
  }
  return;
}



/* 0045d720 FUN_0045d720 */

void FUN_0045d720(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00407f50();
  cVar1 = FUN_00407f60(uVar2);
  if (cVar1 != '\0') {
    cVar1 = FUN_0043a9d0();
    if (cVar1 != '\0') {
      uVar2 = FUN_00407f50();
      cVar1 = FUN_0040b090(uVar2);
      if (cVar1 == '\x01') {
        func_0x004cc080(param_1,s_ExtraGameDeleteSavedGame_005e4064,DAT_00815df0);
        return;
      }
      cVar1 = FUN_0043a9d0();
      if (cVar1 != '\0') {
        FUN_0040a7a0();
        FUN_00407730(0xc);
      }
    }
  }
  return;
}



/* 0045d780 FUN_0045d780 */

void FUN_0045d780(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00407f50();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 0045d7a0 FUN_0045d7a0 */

void FUN_0045d7a0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if ((param_1[1] & 0x200) != 0) {
    uVar1 = FON_fn_p_szGetStringPointer(*(undefined4 *)*param_1);
    FUN_00407f20(uVar1);
    return;
  }
  uVar1 = FON_fn_p_szGetStringPointer(*param_1);
  FUN_00407f20(uVar1);
  return;
}



/* 0045d7e0 FUN_0045d7e0 */

void FUN_0045d7e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00606afc == '\0') {
    MNU_fn_vChangeDisplayableMenuItem(param_1,1);
    return;
  }
  MNU_fn_vChangeDisplayableMenuItem(param_1,0);
  iVar1 = MNU_fn_xGetActiveMenuItem();
  if (iVar1 == param_1) {
    uVar2 = MNU_fn_xGetActiveMenu();
    MNU_fn_vSelectNextItem(uVar2);
  }
  return;
}



/* 0045d860 FUN_0045d860 */

void FUN_0045d860(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00606afc == '\x01') {
    MNU_fn_vChangeDisplayableMenuItem(param_1,1);
    return;
  }
  MNU_fn_vChangeDisplayableMenuItem(param_1,0);
  iVar1 = MNU_fn_xGetActiveMenuItem();
  if (iVar1 == param_1) {
    uVar2 = MNU_fn_xGetActiveMenu();
    MNU_fn_vSelectNextItem(uVar2);
  }
  return;
}



/* 0045d8b0 FUN_0045d8b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045d8b0(undefined4 param_1)

{
  _DAT_00850174 = *DAT_008181d8;
  if (_DAT_00850174 != 0) {
    MNU_fn_vCopyStringInItem(param_1,*(undefined4 *)(_DAT_00850174 + 0xc));
  }
  return;
}



/* 0045d8e0 FUN_0045d8e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045d8e0(undefined4 param_1)

{
  _DAT_00850174 = (int *)*_DAT_00850174;
  if ((_DAT_00850174 == (int *)0x0) &&
     (_DAT_00850174 = (int *)*DAT_008181d8, _DAT_00850174 == (int *)0x0)) {
    return;
  }
  MNU_fn_vCopyStringInItem(param_1,*(undefined4 *)((int)_DAT_00850174 + 0xc));
  return;
}



/* 0045d920 FUN_0045d920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045d920(undefined4 param_1)

{
  _DAT_00850174 = *(int *)(_DAT_00850174 + 4);
  if ((_DAT_00850174 == 0) && (_DAT_00850174 = *(int *)(DAT_008181d8 + 4), _DAT_00850174 == 0)) {
    return;
  }
  MNU_fn_vCopyStringInItem(param_1,*(undefined4 *)(_DAT_00850174 + 0xc));
  return;
}



/* 0045d960 FUN_0045d960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045d960(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char *_Str2;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  _DAT_00850178 = (undefined4 *)*DAT_008181d4;
  for (puVar1 = (undefined4 *)*DAT_008181d4; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    _Str2 = (char *)FUN_00407f50();
    iVar2 = _stricmp((char *)puVar1[3],_Str2);
    if (iVar2 == 0) {
      _DAT_00850178 = puVar1;
    }
  }
  if (_DAT_00850178 != (undefined4 *)0x0) {
    MNU_fn_vCopyStringInItem(param_1,_DAT_00850178[3]);
    FUN_00407f20(_DAT_00850178[3]);
    FUN_0040ade0();
    iVar2 = atoi((char *)*param_2);
    if (iVar2 != -1) {
      uVar4 = 0;
      iVar2 = atoi((char *)*param_2);
      iVar3 = MNU_fn_xGetActiveMenu(uVar4);
      func_0x0045db30(*(undefined4 *)(iVar3 + 0x34 + iVar2 * 4));
    }
  }
  return;
}



/* 0045da10 FUN_0045da10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045da10(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (_DAT_00850178 != (int *)0x0) {
    _DAT_00850178 = (int *)*_DAT_00850178;
    if ((_DAT_00850178 == (int *)0x0) &&
       (_DAT_00850178 = (int *)*DAT_008181d4, _DAT_00850178 == (int *)0x0)) {
      return;
    }
    MNU_fn_vCopyStringInItem(param_1,_DAT_00850178[3]);
    FUN_00407f20(_DAT_00850178[3]);
    FUN_0040ade0();
    iVar1 = atoi((char *)*param_2);
    if (iVar1 != -1) {
      uVar3 = 0;
      iVar1 = atoi((char *)*param_2);
      iVar2 = MNU_fn_xGetActiveMenu(uVar3);
      func_0x0045db30(*(undefined4 *)(iVar2 + 0x34 + iVar1 * 4));
    }
  }
  return;
}



/* 0045daa0 FUN_0045daa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045daa0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (_DAT_00850178 != 0) {
    _DAT_00850178 = *(int *)(_DAT_00850178 + 4);
    if ((_DAT_00850178 == 0) && (_DAT_00850178 = *(int *)(DAT_008181d4 + 4), _DAT_00850178 == 0)) {
      return;
    }
    MNU_fn_vCopyStringInItem(param_1,*(undefined4 *)(_DAT_00850178 + 0xc));
    FUN_00407f20(*(undefined4 *)(_DAT_00850178 + 0xc));
    FUN_0040ade0();
    iVar1 = atoi((char *)*param_2);
    if (iVar1 != -1) {
      uVar3 = 0;
      iVar1 = atoi((char *)*param_2);
      iVar2 = MNU_fn_xGetActiveMenu(uVar3);
      func_0x0045db30(*(undefined4 *)(iVar2 + 0x34 + iVar1 * 4));
    }
  }
  return;
}



/* 0045db30 FUN_0045db30 */

void FUN_0045db30(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0040a960();
  FUN_0040ae70();
  uVar1 = FUN_0040a8e0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 0045db50 FUN_0045db50 */

void FUN_0045db50(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0040a990();
  FUN_0040ae70();
  uVar1 = FUN_0040a8e0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 0045db70 FUN_0045db70 */

void FUN_0045db70(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0040a970();
  FUN_0040ae70();
  uVar1 = FUN_0040a8e0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 0045db90 FUN_0045db90 */

void FUN_0045db90(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0043af00();
  uVar1 = FUN_0043aed0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 0045dbb0 FUN_0045dbb0 */

void FUN_0045dbb0(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0043af20();
  uVar1 = FUN_0043aed0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 0045dbd0 FUN_0045dbd0 */

void FUN_0045dbd0(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_0043af50();
  uVar1 = FUN_0043aed0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 0045dbf0 FUN_0045dbf0 */

void FUN_0045dbf0(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  
  cVar2 = IPT_fn_bIsKeyboardControlAvailable();
  if (cVar2 == '\x01') {
    cVar2 = IPT_fn_bIsPaddleControlAvailable();
    if (cVar2 == '\x01') {
      *(undefined4 *)(*param_1 + 0x28) = 1;
      puVar1 = (undefined4 *)*param_1;
      *puVar1 = *(undefined4 *)(puVar1[8] + puVar1[10] * 4);
      return;
    }
    cVar2 = IPT_fn_bIsJoystickControlAvailable();
    if (cVar2 == '\x01') {
      *(undefined4 *)(*param_1 + 0x28) = 2;
      puVar1 = (undefined4 *)*param_1;
      *puVar1 = *(undefined4 *)(puVar1[8] + puVar1[10] * 4);
      return;
    }
    *(undefined4 *)(*param_1 + 0x28) = 0;
  }
  puVar1 = (undefined4 *)*param_1;
  *puVar1 = *(undefined4 *)(puVar1[8] + puVar1[10] * 4);
  return;
}



/* 0045dca0 FUN_0045dca0 */

void FUN_0045dca0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = IPT_fn_bIsJoystickControlAvailable();
  if (cVar1 == '\x01') {
    MNU_fn_vChangeDisplayableMenuItem(param_1,1);
    return;
  }
  MNU_fn_vChangeDisplayableMenuItem(param_1,0);
  return;
}



/* 0045dcd0 FUN_0045dcd0 */

void FUN_0045dcd0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = IPT_fn_bIsPaddleControlAvailable();
  if (cVar1 == '\x01') {
    MNU_fn_vChangeDisplayableMenuItem(param_1,1);
    return;
  }
  MNU_fn_vChangeDisplayableMenuItem(param_1,0);
  return;
}



/* 0045dd00 FUN_0045dd00 */

void FUN_0045dd00(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_0042ac80();
  uVar1 = MNU_fn_xGetActiveMenu();
  MNU_fn_vInitMenuByHandle(uVar1);
  iVar2 = atoi((char *)*param_2);
  iVar3 = MNU_fn_xGetActiveMenu();
  MNU_fn_vEnableEffectItem(*(undefined4 *)(iVar3 + 0x34 + iVar2 * 4));
  return;
}



/* 0045dd40 FUN_0045dd40 */

void FUN_0045dd40(void)

{
  MNU_fn_vAddCallback(FUN_0045d550,s_InitLoadGame_005e4358);
  MNU_fn_vAddCallback(FUN_0045d520,s_InitExtras_005e434c);
  MNU_fn_vAddCallback(FUN_0045d580,s_MenuForLoadGame_005e433c);
  MNU_fn_vAddCallback(FUN_0045d5b0,s_LaunchNewGame_005e432c);
  MNU_fn_vAddCallback(&UNK_0045d610,s_ChooseSelectedGameMenu_005e4314);
  MNU_fn_vAddCallback(FUN_0045d650,s_LaunchNewGameWithLoseSaved_005e42f8);
  MNU_fn_vAddCallback(FUN_0045d6a0,s_LaunchSavedGame_005e42e8);
  MNU_fn_vAddCallback(FUN_0045d6d0,s_LaunchExtraGameWithLoseSaved_005e42c8);
  MNU_fn_vAddCallback(FUN_0045d720,s_LaunchExtras_005e42b8);
  MNU_fn_vAddCallback(FUN_0042ada0,s_InitDetails_005e42ac);
  MNU_fn_vAddCallback(FUN_0042adc0,s_ChangeDetails_005e429c);
  MNU_fn_vAddCallback(FUN_0042ade0,s_InitScreenSize_005e428c);
  MNU_fn_vAddCallback(FUN_0042ae00,s_ChangeScreenSize_005e4278);
  MNU_fn_vAddCallback(FUN_0042ae20,s_InitMusicVolume_005e4268);
  MNU_fn_vAddCallback(FUN_0042ae40,s_ChangeMusicVolume_005e4254);
  MNU_fn_vAddCallback(FUN_0042ae60,s_InitFxVolume_005e4244);
  MNU_fn_vAddCallback(FUN_0042ae80,s_ChangeFxVolume_005e4234);
  MNU_fn_vAddCallback(FUN_0042aea0,s_InitVoiceVolume_005e4224);
  MNU_fn_vAddCallback(FUN_0042aec0,s_ChangeVoiceVolume_005e4210);
  MNU_fn_vAddCallback(FUN_0045d780,s_InitPlayerName_005e4200);
  MNU_fn_vAddCallback(FUN_0045d7a0,s_SetPlayerName_005e41f0);
  MNU_fn_vAddCallback(FUN_0045d860,s_InitStartInMap_005e41e0);
  MNU_fn_vAddCallback(FUN_0045d7e0,s_InitHelpStartGame_005e41cc);
  MNU_fn_vAddCallback(FUN_0045d8b0,s_InitLevelList_005e41bc);
  MNU_fn_vAddCallback(FUN_0045d8e0,s_NextLevelList_005e41ac);
  MNU_fn_vAddCallback(FUN_0045d920,s_PreviousLevelList_005e4198);
  MNU_fn_vAddCallback(FUN_0045d960,s_InitPlayerNameList_005e4184);
  MNU_fn_vAddCallback(FUN_0045da10,s_NextPlayerNameList_005e4170);
  MNU_fn_vAddCallback(FUN_0045daa0,s_PreviousPlayerNameList_005e4158);
  MNU_fn_vAddCallback(FUN_0045db30,s_InitGameSavedList_005e4144);
  MNU_fn_vAddCallback(FUN_0045db50,s_NextGameSavedList_005e4130);
  MNU_fn_vAddCallback(FUN_0045db70,s_PreviousGameSavedList_005e4118);
  MNU_fn_vAddCallback(FUN_0045db90,s_InitExtrasList_005e4108);
  MNU_fn_vAddCallback(FUN_0045dbb0,s_PreviousExtrasList_005e40f4);
  MNU_fn_vAddCallback(FUN_0045dbd0,s_NextExtrasList_005e40e4);
  MNU_fn_vAddCallback(FUN_0045dbf0,s_InitControlTypes_005e40d0);
  MNU_fn_vAddCallback(&UNK_0045dc60,s_ChangeControlTypes_005e40bc);
  MNU_fn_vAddCallback(FUN_0045dca0,s_InitSetupJoystick_005e40a8);
  MNU_fn_vAddCallback(FUN_0045dcd0,s_InitSetupPad_005e4098);
  MNU_fn_vAddCallback(FUN_0045dd00,s_ResetControlToDefault_005e4080);
  return;
}



/* 0045e040 FUN_0045e040 */

void FUN_0045e040(undefined4 param_1)

{
  FUN_0040e140(param_1,2,s_X__cpa_TempGrp_GAM_ObjsTbls_c_005e4368,0x3d,0);
  FUN_0040e2e0(param_1);
  return;
}



/* 0045e070 FUN_0045e070 */

void FUN_0045e070(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00441df0(**(undefined4 **)(param_1 + 4));
  if (iVar1 != 0) {
    iVar1 = FUN_00441e30(**(undefined4 **)(param_1 + 4));
    puVar2 = *(undefined4 **)(iVar1 + 0x20);
    if (0 < param_2) {
      do {
        param_2 = param_2 + -1;
        puVar2 = (undefined4 *)*puVar2;
      } while (param_2 != 0);
    }
    FUN_00441e00(**(undefined4 **)(param_1 + 4),puVar2);
  }
  return;
}



/* 0045e180 FUN_0045e180 */

void FUN_0045e180(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_00441df0(**(undefined4 **)(param_1 + 4));
  if (iVar1 != 0) {
    puVar4 = *(undefined4 **)(param_1 + 4);
    iVar1 = FUN_00441df0(*puVar4);
    iVar1 = *(int *)(iVar1 + 0xc);
    iVar2 = FUN_00441df0(*puVar4);
    puVar4 = (undefined4 *)(iVar1 + (param_3 & 0xffff) * 0x14);
    puVar5 = (undefined4 *)(*(int *)(iVar2 + 0xc) + (param_2 & 0xffff) * 0x14);
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}



/* 0045e430 FUN_0045e430 */

void FUN_0045e430(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xc) = param_2;
  return;
}



/* 0045e440 FUN_0045e440 */

undefined4 FUN_0045e440(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* 0045e450 FUN_0045e450 */

void FUN_0045e450(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



/* 0045e610 FUN_0045e610 */

void FUN_0045e610(undefined4 *param_1,short param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    while ((short)piVar1[3] != param_2) {
      if (piVar2 == (int *)0x0) {
        return;
      }
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    }
    if (param_1[2] != 0) {
      if (*piVar1 != 0) {
        *(int *)(*piVar1 + 4) = piVar1[1];
      }
      if ((int *)piVar1[1] != (int *)0x0) {
        *(int *)piVar1[1] = *piVar1;
      }
      if (piVar1[2] != 0) {
        piVar2 = (int *)(piVar1[2] + 8);
        *piVar2 = *piVar2 + -1;
        if (*(int **)piVar1[2] == piVar1) {
          *(int *)piVar1[2] = *piVar1;
        }
        if (*(int **)(piVar1[2] + 4) == piVar1) {
          *(int *)(piVar1[2] + 4) = piVar1[1];
        }
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      FUN_0045e480(piVar1);
    }
  }
  return;
}



/* 0045ea10 FUN_0045ea10 */

void FUN_0045ea10(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  while ((piVar2 != (int *)0x0 && (param_1[2] != 0))) {
    if (*piVar2 != 0) {
      *(int *)(*piVar2 + 4) = piVar2[1];
    }
    if ((int *)piVar2[1] != (int *)0x0) {
      *(int *)piVar2[1] = *piVar2;
    }
    if (piVar2[2] != 0) {
      piVar1 = (int *)(piVar2[2] + 8);
      *piVar1 = *piVar1 + -1;
      if (*(int **)piVar2[2] == piVar2) {
        *(int *)piVar2[2] = *piVar2;
      }
      if (*(int **)(piVar2[2] + 4) == piVar2) {
        *(int *)(piVar2[2] + 4) = piVar2[1];
      }
    }
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
    FUN_0045e7d0(piVar2);
    piVar2 = (int *)*piVar2;
  }
  return;
}



/* 004603b0 FUN_004603b0 */

void FUN_004603b0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_004604a0();
  if (iVar2 != 0) {
    while (iVar3 = FUN_004602d0(iVar2), iVar3 != param_1) {
      iVar2 = FUN_004604b0(iVar2);
      if (iVar2 == 0) {
        return;
      }
    }
    if (*(int *)(iVar2 + 4) != 0) {
      *(undefined4 *)(*(int *)(iVar2 + 4) + 8) = *(undefined4 *)(iVar2 + 8);
    }
    if (*(int *)(iVar2 + 8) != 0) {
      *(undefined4 *)(*(int *)(iVar2 + 8) + 4) = *(undefined4 *)(iVar2 + 4);
    }
    if (*(int *)(iVar2 + 0xc) != 0) {
      piVar1 = (int *)(*(int *)(iVar2 + 0xc) + 8);
      *piVar1 = *piVar1 + -1;
      if (**(int **)(iVar2 + 0xc) == iVar2) {
        **(int **)(iVar2 + 0xc) = *(int *)(iVar2 + 4);
      }
      if (*(int *)(*(int *)(iVar2 + 0xc) + 4) == iVar2) {
        *(undefined4 *)(*(int *)(iVar2 + 0xc) + 4) = *(undefined4 *)(iVar2 + 8);
      }
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    FUN_0040e140(iVar2,2,s_X__cpa_TempGrp_GAM_AlwAct_c_005e43a8,0x49,0);
    FUN_0040e2e0(iVar2);
  }
  return;
}



/* 00460460 FUN_00460460 */

undefined4 FUN_00460460(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004604a0();
  if (iVar1 == 0) {
    return 0;
  }
  do {
    iVar2 = FUN_004602d0(iVar1);
    if (iVar2 == param_1) {
      return 1;
    }
    iVar1 = FUN_004604b0(iVar1);
  } while (iVar1 != 0);
  return 0;
}



/* 00461e10 FUN_00461e10 */

undefined4 FUN_00461e10(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uVar1 = PO_fn_hGetVisualSet(param_1,0,&param_1,&uStack_4);
  GLI_vGetVisualSetLOD(uVar1);
  return uStack_4;
}



/* 00475ec0 FUN_00475ec0 */

undefined4 FUN_00475ec0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00473340(param_1);
  FUN_00473320(param_1,param_2);
  return *(undefined4 *)(iVar1 + 0x94);
}



/* 00475f30 FUN_00475f30 */

undefined4 FUN_00475f30(void)

{
  return 0;
}



/* 00476c50 FUN_00476c50 */

void FUN_00476c50(undefined1 param_1)

{
  DAT_00616c08 = param_1;
  return;
}



/* 00476c60 FUN_00476c60 */

undefined1 FUN_00476c60(void)

{
  return DAT_00616c08;
}



/* 0047a190 FUN_0047a190 */

bool FUN_0047a190(short param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  
  sVar3 = (short)((int)((int)(short)param_2 + ((int)(short)param_2 >> 0x1f & 0xfU)) >> 4);
  if ((((-1 < sVar3) && (sVar3 < 0x10)) &&
      (iVar1 = *(int *)((&DAT_00854e20)[param_1] + 0x53c + sVar3 * 4), iVar1 != 0)) &&
     ((uVar2 = (short)param_2 >> 0xf, sVar3 = ((param_2 ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2,
      -1 < sVar3 && (sVar3 < 0x10)))) {
    return *(int *)(iVar1 + 0xc + sVar3 * 4) != 0;
  }
  return false;
}



/* 0047a200 FUN_0047a200 */

void FUN_0047a200(undefined2 *param_1)

{
  *param_1 = 0xffff;
  return;
}



/* 0047a210 FUN_0047a210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0047a210(uint param_1)

{
  short sVar1;
  undefined4 uVar2;
  char *pcStack_8;
  undefined4 uStack_4;
  
  if ((0x1d < param_1) && (param_1 < 0x5b)) {
    _DAT_005e5cc0 = param_1;
    uVar2 = _TMR_fn_wCreateTimer_4(2);
    sVar1 = Erm_fn_uwCheckError(g_ucTmrModuleId,0);
    if (sVar1 != 0) {
      Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,0x8e);
      uVar2 = _TMR_fn_wCreateTimer_4(1);
      sVar1 = Erm_fn_uwCheckError(g_ucTmrModuleId,0);
      if (sVar1 != 0) {
        Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,0x94);
        Erm_fn_v_UpdateLastError
                  (0x34,DAT_005e4450,0,0x23,0xffffffff,0xff,0xff,
                   s_V5_9_0___August_11th_1997_005e50f8,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,
                   0x96);
        return 0;
      }
    }
    _TMR_fn_wGetTimerFrequency_8(uVar2,&pcStack_8);
    _TMR_fn_wDestroyTimer_4(uVar2);
    _DAT_00616c40 = _DAT_005c266c / (float)((uint)pcStack_8 / _DAT_005e5cc0);
    return 1;
  }
  uStack_4 = 0xb2;
  pcStack_8 = s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0;
  Erm_fn_v_UpdateLastError
            (0x34,DAT_005e4450,0,0x22,0xffffffff,0xff,0xff,s_V5_9_0___August_11th_1997_005e50f8);
  return 0;
}



/* 0047a350 FUN_0047a350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0047a350(undefined4 param_1,int param_2,char *param_3,short *param_4)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  char *_Dest;
  char *pcVar7;
  undefined4 uStack_4;
  
  iVar2 = param_2;
  uVar1 = param_1;
  sVar3 = (short)param_2;
  iVar6 = (&DAT_00854e20)[(short)param_1];
  iVar5 = *(int *)(iVar6 + 0x53c + sVar3 * 4);
  if (iVar5 == 0) {
    iVar5 = func_0x0047a640(param_1,param_2);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = *(int *)(iVar6 + 0x53c + sVar3 * 4);
  }
  iVar6 = func_0x0047a5f0(uVar1,iVar2,&param_1);
  if (iVar6 == 0) {
    Erm_fn_v_UpdateLastError
              (0x34,DAT_005e4450,0,0x25,0xffffffff,0xff,0xff,s_V5_9_0___August_11th_1997_005e50f8,
               s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,0xfd);
    return 0;
  }
  Mmg_fn_v_SetModeAlloc(DAT_005e4450,0xff,0);
  _Dest = (char *)FUN_00461ed0(0x38,0);
  sVar3 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar3 != 0) {
    _Dest = (char *)0x0;
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,0x102);
    Erm_fn_v_UpdateLastError
              (0x34,DAT_005e4450,0,0x26,0xffffffff,0xff,0xff,s_V5_9_0___August_11th_1997_005e50f8,
               s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,0x102);
  }
  if (_Dest == (char *)0x0) {
    return 0;
  }
  pcVar7 = _Dest;
  for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  uVar4 = _TMR_fn_wCreateTimer_4(2);
  *(undefined2 *)(_Dest + 0x32) = uVar4;
  sVar3 = Erm_fn_uwCheckError(g_ucTmrModuleId,0);
  if (sVar3 != 0) {
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,0x10d);
    uVar4 = _TMR_fn_wCreateTimer_4(1);
    *(undefined2 *)(_Dest + 0x32) = uVar4;
    sVar3 = Erm_fn_uwCheckError(g_ucTmrModuleId,0);
    if (sVar3 != 0) {
      Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,0x113);
      Erm_fn_v_UpdateLastError
                (0x34,DAT_005e4450,0,0x23,0xffffffff,0xff,0xff,s_V5_9_0___August_11th_1997_005e50f8,
                 s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,0x115);
      _Dest[0x32] = -1;
      _Dest[0x33] = -1;
      return 0;
    }
  }
  strncpy(_Dest,param_3,0x32);
  _Dest[0x31] = '\0';
  *(char **)(iVar5 + 0xc + (short)param_1 * 4) = _Dest;
  *param_4 = (short)(iVar2 << 4) + (short)param_1;
  if (_DAT_005e5cc8 == -1) {
    GLI_xCreateMaterial(&DAT_005e5cc8);
    GLI_xLoadTexture(&uStack_4,0,s_MotorTxt_Barglide_TGA_005e5cfc,0,0);
    GLI_xSetMaterialTexture(_DAT_005e5cc8,uStack_4);
    GLI_xCreateMaterial(&DAT_005e5ccc);
    GLI_xLoadTexture(&param_2,0,s_Polices_TGA_005e5cf0,0,0);
    if (param_2 != 0) {
      TEX_vSetTextureQualityLevel(param_2,0x1e);
    }
    GLI_xSetMaterialTexture(_DAT_005e5ccc,param_2);
  }
  return 1;
}



/* 0047a5f0 FUN_0047a5f0 */

undefined4 FUN_0047a5f0(short param_1,short param_2,short *param_3)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if (*(int *)(*(int *)((&DAT_00854e20)[param_1] + 0x53c + param_2 * 4) + 0xc + sVar1 * 4) == 0) {
      *param_3 = sVar1;
      return 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x10);
  *param_3 = -1;
  return 0;
}



/* 0047a700 FUN_0047a700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047a700(void)

{
  FUN_004fe280(_DAT_005e5cc8);
  FUN_004fe280(_DAT_005e5ccc);
  return;
}



/* 0047a720 FUN_0047a720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047a720(void)

{
  _DAT_005e5cc8 = FUN_004fe2c0();
  _DAT_005e5ccc = FUN_004fe2c0();
  return;
}



/* 0047a740 FUN_0047a740 */

undefined4 FUN_0047a740(short param_1,ushort param_2)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (DAT_00606bf4 != 0) {
    return 0;
  }
  iVar1 = *(int *)((&DAT_00854e20)[param_1] + 0x53c +
                  (short)((int)((int)(short)param_2 + ((int)(short)param_2 >> 0x1f & 0xfU)) >> 4) *
                  4);
  uVar3 = (short)param_2 >> 0xf;
  iVar5 = (int)(short)(((param_2 ^ uVar3) - uVar3 & 0xf ^ uVar3) - uVar3);
  puVar2 = *(undefined4 **)(iVar1 + 0xc + iVar5 * 4);
  _TMR_fn_wDestroyTimer_4(CONCAT22(uVar3,*(undefined2 *)((int)puVar2 + 0x32)));
  puVar7 = puVar2;
  for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0xcccccccc;
    puVar7 = puVar7 + 1;
  }
  Mmg_fn_v_SetModeAlloc(DAT_005e4450,0xff,0);
  FUN_00461f10(puVar2,0);
  sVar4 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar4 != 0) {
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,0x17d);
    Erm_fn_v_UpdateLastError
              (0x34,DAT_005e4450,0,0x37,0xffffffff,0xff,0xff,s_V5_9_0___August_11th_1997_005e50f8,
               s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,0x17d);
  }
  *(undefined4 *)(iVar1 + 0xc + iVar5 * 4) = 0;
  return 1;
}



/* 0047a830 FUN_0047a830 */

undefined4 FUN_0047a830(short param_1,short param_2)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (DAT_00606bf4 != 0) {
    return 0;
  }
  iVar5 = 0x10;
  puVar4 = (undefined4 *)(*(int *)((&DAT_00854e20)[param_1] + 0x53c + param_2 * 4) + 0xc);
  do {
    puVar1 = (undefined4 *)*puVar4;
    if (puVar1 != (undefined4 *)0x0) {
      _TMR_fn_wDestroyTimer_4(*(undefined2 *)((int)puVar1 + 0x32));
      puVar6 = puVar1;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = 0xcccccccc;
        puVar6 = puVar6 + 1;
      }
      Mmg_fn_v_SetModeAlloc(DAT_005e4450,0xff,0);
      FUN_00461f10(puVar1,0);
      sVar2 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
      if (sVar2 != 0) {
        Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,0x1a7);
        Erm_fn_v_UpdateLastError
                  (0x34,DAT_005e4450,0,0x37,0xffffffff,0xff,0xff,
                   s_V5_9_0___August_11th_1997_005e50f8,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,
                   0x1a7);
      }
      *puVar4 = 0;
    }
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return 1;
}



/* 0047a920 FUN_0047a920 */

undefined4 FUN_0047a920(short param_1,ushort param_2,char *param_3)

{
  char *_Dest;
  ushort uVar1;
  
  if (DAT_00606bf4 != 0) {
    return 0;
  }
  uVar1 = (short)param_2 >> 0xf;
  _Dest = *(char **)(*(int *)((&DAT_00854e20)[param_1] + 0x53c +
                             (short)((int)((int)(short)param_2 +
                                          ((int)(short)param_2 >> 0x1f & 0xfU)) >> 4) * 4) + 0xc +
                    (short)(((param_2 ^ uVar1) - uVar1 & 0xf ^ uVar1) - uVar1) * 4);
  strncpy(_Dest,param_3,0x32);
  _Dest[0x31] = '\0';
  return 1;
}



/* 0047a990 FUN_0047a990 */

undefined4 FUN_0047a990(short param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_00606bf4 != 0) {
    return 0;
  }
  iVar3 = 0x10;
  piVar2 = (int *)(*(int *)((&DAT_00854e20)[param_1] + 0x53c + param_2 * 4) + 0xc);
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      _TMR_fn_wResetTimer_4(CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(iVar1 + 0x32)));
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 1;
}



/* 0047a9e0 FUN_0047a9e0 */

undefined4 FUN_0047a9e0(short param_1,ushort param_2)

{
  ushort uVar1;
  short sVar2;
  
  if (DAT_00606bf4 != 0) {
    return 0;
  }
  uVar1 = (short)param_2 >> 0xf;
  sVar2 = ((param_2 ^ uVar1) - uVar1 & 0xf ^ uVar1) - uVar1;
  _TMR_fn_wResetTimer_4
            (CONCAT22(sVar2 >> 0xf,
                      *(undefined2 *)
                       (*(int *)(*(int *)((&DAT_00854e20)[param_1] + 0x53c +
                                         (short)((int)((int)(short)param_2 +
                                                      ((int)(short)param_2 >> 0x1f & 0xfU)) >> 4) *
                                         4) + 0xc + sVar2 * 4) + 0x32)));
  return 1;
}



/* 0047aa40 FUN_0047aa40 */

undefined4 FUN_0047aa40(short param_1,ushort param_2)

{
  ushort uVar1;
  short sVar2;
  
  if (DAT_00606bf4 != 0) {
    return 0;
  }
  uVar1 = (short)param_2 >> 0xf;
  sVar2 = ((param_2 ^ uVar1) - uVar1 & 0xf ^ uVar1) - uVar1;
  _TMR_fn_wStartTimer_4
            (CONCAT22(sVar2 >> 0xf,
                      *(undefined2 *)
                       (*(int *)(*(int *)((&DAT_00854e20)[param_1] + 0x53c +
                                         (short)((int)((int)(short)param_2 +
                                                      ((int)(short)param_2 >> 0x1f & 0xfU)) >> 4) *
                                         4) + 0xc + sVar2 * 4) + 0x32)));
  return 1;
}



/* 0047aaa0 FUN_0047aaa0 */

undefined4 FUN_0047aaa0(short param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_00606bf4 != 0) {
    return 0;
  }
  iVar3 = 0x10;
  piVar2 = (int *)(*(int *)((&DAT_00854e20)[param_1] + 0x53c + param_2 * 4) + 0xc);
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      _TMR_fn_wStartTimer_4(CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(iVar1 + 0x32)));
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 1;
}



/* 0047aaf0 FUN_0047aaf0 */

undefined4 FUN_0047aaf0(short param_1,ushort param_2)

{
  ushort uVar1;
  short sVar2;
  
  if (DAT_00606bf4 != 0) {
    return 0;
  }
  uVar1 = (short)param_2 >> 0xf;
  sVar2 = ((param_2 ^ uVar1) - uVar1 & 0xf ^ uVar1) - uVar1;
  _TMR_fn_wPauseTimer_4
            (CONCAT22(sVar2 >> 0xf,
                      *(undefined2 *)
                       (*(int *)(*(int *)((&DAT_00854e20)[param_1] + 0x53c +
                                         (short)((int)((int)(short)param_2 +
                                                      ((int)(short)param_2 >> 0x1f & 0xfU)) >> 4) *
                                         4) + 0xc + sVar2 * 4) + 0x32)));
  return 1;
}



/* 0047ab50 FUN_0047ab50 */

undefined4 FUN_0047ab50(short param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  undefined2 extraout_var;
  uint auStack_8 [2];
  
  if (DAT_00606bf4 != 0) {
    return 0;
  }
  uVar2 = (short)param_2 >> 0xf;
  iVar1 = *(int *)(*(int *)((&DAT_00854e20)[param_1] + 0x53c +
                           (short)((int)((int)(short)param_2 + ((int)(short)param_2 >> 0x1f & 0xfU))
                                  >> 4) * 4) + 0xc +
                  (short)(((param_2 ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2) * 4);
  _TMR_fn_wStopTimer_4
            (CONCAT22((short)((uint)(&DAT_00854e20)[param_1] >> 0x10),*(undefined2 *)(iVar1 + 0x32))
            );
  _TMR_fn_wReadTimer_8(CONCAT22(extraout_var,*(undefined2 *)(iVar1 + 0x32)),auStack_8);
  *(float *)(iVar1 + 0x34) = (float)auStack_8[0];
  return 1;
}



/* 0047abe0 FUN_0047abe0 */

undefined4 FUN_0047abe0(short param_1,short param_2)

{
  int iVar1;
  undefined2 extraout_var;
  int iVar2;
  int *piVar3;
  uint auStack_8 [2];
  
  if (DAT_00606bf4 != 0) {
    return 0;
  }
  iVar2 = 0x10;
  piVar3 = (int *)(*(int *)((&DAT_00854e20)[param_1] + 0x53c + param_2 * 4) + 0xc);
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      _TMR_fn_wStopTimer_4(*(undefined2 *)(iVar1 + 0x32));
      _TMR_fn_wReadTimer_8(CONCAT22(extraout_var,*(undefined2 *)(iVar1 + 0x32)),auStack_8);
      *(float *)(iVar1 + 0x34) = (float)auStack_8[0];
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}



/* 0047ac60 FUN_0047ac60 */

void FUN_0047ac60(short param_1)

{
  *(undefined4 *)((&DAT_00854e20)[param_1] + 0x580) = 1;
  return;
}



/* 0047ac80 FUN_0047ac80 */

undefined4 FUN_0047ac80(short param_1)

{
  *(undefined4 *)((&DAT_00854e20)[param_1] + 0x580) = 0;
  return 1;
}



/* 0047aca0 FUN_0047aca0 */

void FUN_0047aca0(short param_1)

{
  *(undefined4 *)((&DAT_00854e20)[param_1] + 0x58c) = 1;
  return;
}



/* 0047acc0 FUN_0047acc0 */

undefined4 FUN_0047acc0(short param_1)

{
  *(undefined4 *)((&DAT_00854e20)[param_1] + 0x58c) = 0;
  return 1;
}



/* 0047ace0 FUN_0047ace0 */

undefined4 FUN_0047ace0(short param_1)

{
  *(uint *)((&DAT_00854e20)[param_1] + 0x580) =
       (uint)(*(int *)((&DAT_00854e20)[param_1] + 0x580) == 0);
  return 1;
}



/* 0047ad10 FUN_0047ad10 */

undefined4 FUN_0047ad10(short param_1)

{
  *(uint *)((&DAT_00854e20)[param_1] + 0x58c) =
       (uint)(*(int *)((&DAT_00854e20)[param_1] + 0x58c) == 0);
  return 1;
}



/* 0047ad40 FUN_0047ad40 */

undefined4 FUN_0047ad40(short param_1)

{
  *(uint *)((&DAT_00854e20)[param_1] + 0x588) =
       (uint)(*(int *)((&DAT_00854e20)[param_1] + 0x588) == 0);
  return 1;
}



/* 0047ad70 FUN_0047ad70 */

undefined4 FUN_0047ad70(short param_1,short param_2)

{
  if (param_2 == 0) {
    *(undefined4 *)((&DAT_00854e20)[param_1] + 0x588) = 1;
  }
  else if (param_2 == 1) {
    *(undefined4 *)((&DAT_00854e20)[param_1] + 0x588) = 0;
    return 1;
  }
  return 1;
}



/* 0047adb0 FUN_0047adb0 */

undefined4 FUN_0047adb0(void)

{
  DAT_005e5cc4 = DAT_005e5cc4 << 1;
  DAT_005e5cc5 = DAT_005e5cc5 * '\x02';
  if (DAT_005e5cc4 == DAT_005e5cc5) {
    DAT_005e5cc4 = '\x0f';
    DAT_005e5cc5 = -1;
  }
  return 1;
}



/* 0047adf0 FUN_0047adf0 */

undefined4 FUN_0047adf0(short param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = (&DAT_00854e20)[param_1];
  sVar2 = *(short *)(iVar1 + 0x584) + 1;
  if (sVar2 < 0x10) {
    while (*(int *)(iVar1 + 0x53c + sVar2 * 4) == 0) {
      sVar2 = sVar2 + 1;
      if (0xf < sVar2) {
        return 1;
      }
    }
    *(short *)(iVar1 + 0x584) = sVar2;
  }
  return 1;
}



/* 0047ae40 FUN_0047ae40 */

undefined4 FUN_0047ae40(short param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = (&DAT_00854e20)[param_1];
  sVar2 = *(short *)(iVar1 + 0x584) + -1;
  if (-1 < sVar2) {
    while (*(int *)(iVar1 + 0x53c + sVar2 * 4) == 0) {
      sVar2 = sVar2 + -1;
      if (sVar2 < 0) {
        return 1;
      }
    }
    *(short *)(iVar1 + 0x584) = sVar2;
  }
  return 1;
}



/* 0047ae90 FUN_0047ae90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047ae90(char *param_1,int param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  char *pcVar4;
  
  cVar3 = *param_1;
  if (cVar3 != '\0') {
    fVar1 = (float)(int)param_3;
    fVar2 = (float)(int)param_3 - _DAT_005c2670;
    pcVar4 = param_1;
    do {
      if ((cVar3 < 'a') || ('z' < cVar3)) {
        if ((cVar3 < 'A') || ('Z' < cVar3)) {
          if ((cVar3 < '0') || ('9' < cVar3)) {
            if (cVar3 == '.') {
              param_3 = 0.0625;
              param_1 = (char *)0x3e800000;
            }
            else {
              param_3 = 0.8125;
              param_1 = (char *)0x3f800000;
            }
          }
          else {
            param_1 = (char *)0x3f400000;
            param_3 = (float)(cVar3 + -0x30) * _DAT_005c2674;
          }
        }
        else {
          param_1 = (char *)0x3f800000;
          param_3 = (float)(cVar3 + -0x41) * _DAT_005c2674;
        }
      }
      else {
        param_1 = (char *)0x3f000000;
        param_3 = (float)(cVar3 + -0x61) * _DAT_005c2674;
      }
      FUN_0047d740(param_4,(float)param_2,(float)param_2 - _DAT_005c2670,fVar1,fVar2,param_3,
                   param_3 - _DAT_005c268c,param_1,(float)param_1 - _DAT_005c2684,0,_DAT_005e5ccc);
      cVar3 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
      param_2 = param_2 + 0xc;
    } while (cVar3 != '\0');
  }
  return;
}



/* 0047afe0 FUN_0047afe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0047afe0(undefined4 param_1,short param_2)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float fStack_a4;
  float *pfStack_a0;
  int iStack_98;
  int *piStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_84;
  char acStack_74 [52];
  float afStack_40 [16];
  
  if (DAT_00606bf4 != 0) {
    return 0;
  }
  iVar7 = (&DAT_00854e20)[param_2];
  iVar9 = *(int *)(iVar7 + 0x53c + *(short *)(iVar7 + 0x584) * 4);
  if ((iVar9 != 0) && (*(int *)(iVar7 + 0x580) != 0)) {
    FUN_0047ae90(s_Version_1_0_005e5d20,0,0,param_1);
    if (*(int *)(iVar7 + 0x588) == 0) {
      piVar4 = (int *)(iVar9 + 0xc);
      iVar7 = 0x4b;
      pfStack_a0 = (float *)0x10;
      do {
        iVar9 = *piVar4;
        if (iVar9 != 0) {
          sprintf(acStack_74,s__s_____2f_005e5d14,iVar9,
                  (double)(*(float *)(iVar9 + 0x34) * _DAT_00616c40));
          FUN_0047ae90(acStack_74,0,iVar7,param_1);
        }
        piVar4 = piVar4 + 1;
        iVar7 = iVar7 + 0x19;
        pfStack_a0 = (float *)((int)pfStack_a0 + -1);
      } while (pfStack_a0 != (float *)0x0);
      return 1;
    }
    if (*(int *)(iVar7 + 0x58c) != 0) {
      piVar4 = (int *)(iVar9 + 0xc);
      iVar8 = 0x4b;
      iVar6 = 0x10;
      do {
        if (*piVar4 != 0) {
          FUN_0047ae90(*piVar4,0,iVar8,param_1);
        }
        piVar4 = piVar4 + 1;
        iVar8 = iVar8 + 0x19;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    piStack_94 = (int *)(iVar9 + 0xc);
    fStack_a4 = 0.0;
    pfVar5 = afStack_40;
    iVar9 = 0x10;
    piVar4 = piStack_94;
    do {
      if (*piVar4 != 0) {
        fVar2 = *(float *)(*piVar4 + 0x34) * _DAT_00616c40;
        *pfVar5 = fVar2;
        if (fStack_a4 < fVar2) {
          fStack_a4 = fVar2;
        }
      }
      piVar4 = piVar4 + 1;
      pfVar5 = pfVar5 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    ceil((double)(fStack_a4 - _DAT_005c2694));
    iVar6 = ftol();
    iVar9 = 2;
    if (2 < iVar6) {
      do {
        iVar9 = iVar9 * 2;
      } while (iVar9 < iVar6);
    }
    uVar1 = *(uint *)(iVar7 + 4);
    pfStack_a0 = afStack_40;
    iStack_8c = 0x5b;
    iStack_84 = 0x60;
    iStack_98 = 0x10;
    do {
      iStack_90 = 0;
      iVar7 = 0;
      if (*piStack_94 != 0) {
        uVar10 = uVar1 >> 1;
        fStack_a4 = *pfStack_a0;
        if (_DAT_005c2690 < fStack_a4) {
          do {
            uVar3 = uVar10;
            if (fStack_a4 < _DAT_005c266c) {
              uVar3 = ftol();
            }
            iVar7 = iVar7 + uVar3;
            FUN_0047d360(param_1,(float)iStack_90,(float)iVar7,(float)iStack_8c,(float)iStack_84,
                         _DAT_005e5cc8);
            fStack_a4 = fStack_a4 - _DAT_005c266c;
            iStack_90 = iStack_90 + uVar3;
            uVar10 = (int)uVar10 / 2;
          } while (_DAT_005c2690 < fStack_a4);
        }
      }
      iStack_84 = iStack_8c + 0x1e;
      piStack_94 = piStack_94 + 1;
      pfStack_a0 = pfStack_a0 + 1;
      iStack_98 = iStack_98 + -1;
      iStack_8c = iStack_8c + 0x19;
    } while (iStack_98 != 0);
  }
  return 1;
}



/* 0047b2e0 FUN_0047b2e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0047b2e0(short param_1)

{
  undefined1 uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  int *unaff_EBX;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  HDC unaff_EBP;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  float fVar16;
  HDC pHStack_120;
  undefined4 *puStack_11c;
  int *piStack_118;
  int iStack_114;
  int *piStack_110;
  int iStack_10c;
  uint uStack_108;
  int iStack_fc;
  char acStack_f8 [36];
  undefined1 auStack_d4 [20];
  int iStack_c0;
  undefined4 auStack_bc [4];
  int iStack_ac;
  float afStack_54 [21];
  
  if (DAT_00606bf4 != 0) {
    return 0;
  }
  iVar3 = (&DAT_00854e20)[param_1];
  iVar14 = *(int *)(iVar3 + 0x53c + *(short *)(iVar3 + 0x584) * 4);
  if ((iVar14 != 0) && (*(int *)(iVar3 + 0x580) != 0)) {
    if (*(int *)(iVar3 + 0x38) == 0) {
      piVar9 = *(int **)(iVar3 + 0xa0 + *(int *)(iVar3 + 0x70) * 4);
    }
    else {
      piVar9 = *(int **)(iVar3 + 0x9c);
    }
    iStack_114 = iVar14;
    piStack_110 = piVar9;
    iStack_fc = iVar3;
    if (*(int *)(iVar3 + 0x588) == 0) {
      iVar3 = (**(code **)(*piVar9 + 0x44))(piVar9,&pHStack_120);
      if (iVar3 == 0) {
        SetBkColor(unaff_EBP,0xff0000);
        SetTextColor(unaff_EBP,0xffff);
        piVar9 = (int *)(iVar14 + 0xc);
        iVar14 = 0;
        iVar3 = 0x10;
        do {
          iVar4 = *piVar9;
          if (iVar4 != 0) {
            sprintf(acStack_f8,s__s_____2f_005e5d14,iVar4,
                    (double)(*(float *)(iVar4 + 0x34) * _DAT_00616c40));
            iVar4 = lstrlenA(acStack_f8);
            TextOutA(unaff_EBP,0,iVar14,acStack_f8,iVar4);
          }
          piVar9 = piVar9 + 1;
          iVar14 = iVar14 + 0x19;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        (**(code **)(*piStack_118 + 0x68))(piStack_118,unaff_EBP);
        return 1;
      }
    }
    else {
      if ((*(int *)(iVar3 + 0x58c) != 0) &&
         (iVar4 = (**(code **)(*piVar9 + 0x44))(piVar9,&pHStack_120), iVar4 == 0)) {
        SetBkColor(pHStack_120,0xff0000);
        SetTextColor(pHStack_120,0xffff);
        puVar10 = (undefined4 *)(iVar14 + 0xc);
        iVar3 = 0;
        puStack_11c = (undefined4 *)0x10;
        do {
          if ((LPCSTR)*puVar10 != (LPCSTR)0x0) {
            iVar14 = lstrlenA((LPCSTR)*puVar10);
            TextOutA(pHStack_120,0,iVar3,(LPCSTR)*puVar10,iVar14);
          }
          puVar10 = puVar10 + 1;
          iVar3 = iVar3 + 0x19;
          puStack_11c = (undefined4 *)((int)puStack_11c + -1);
        } while (puStack_11c != (undefined4 *)0x0);
        (**(code **)(*piStack_110 + 0x68))(piStack_110,pHStack_120);
        iVar14 = iStack_114;
        iVar3 = iStack_fc;
        piVar9 = piStack_110;
      }
      puVar10 = auStack_bc;
      for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      auStack_bc[0] = 0x7c;
      iVar4 = (**(code **)(*piVar9 + 100))(piVar9,0,auStack_bc,1,0);
      if (iVar4 == -0x7789fe3e) {
        iVar4 = (**(code **)(*piVar9 + 0x6c))();
        if (iVar4 != 0) {
          Erm_fn_v_UpdateLastError
                    (0x34,DAT_005e4450,0,0x27,0xffffffff,0xff,0xff,
                     s_V5_9_0___August_11th_1997_005e50f8,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0
                     ,0x62e);
          return 0;
        }
        iVar4 = (**(code **)(*piVar9 + 100))(piVar9,0,auStack_d4,1,0);
      }
      if (iVar4 != 0) {
        Erm_fn_v_UpdateLastError
                  (0x34,DAT_005e4450,0,0x28,0xffffffff,0xff,0xff,
                   s_V5_9_0___August_11th_1997_005e50f8,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,
                   0x63e);
        return 0;
      }
      iVar4 = *(int *)(iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 0x57c) = 1;
      uVar12 = *(uint *)(iVar14 + 8);
      piStack_118 = (int *)(iVar14 + 0xc);
      puStack_11c = (undefined4 *)iStack_ac;
      iStack_114 = iStack_c0;
      fVar16 = 0.0;
      pfVar8 = afStack_54;
      iVar3 = 0x10;
      piVar9 = piStack_118;
      do {
        if (*piVar9 != 0) {
          fVar2 = *(float *)(*piVar9 + 0x34) * _DAT_00616c40;
          *pfVar8 = fVar2;
          if (fVar16 < fVar2) {
            fVar16 = fVar2;
          }
        }
        piVar9 = piVar9 + 1;
        pfVar8 = pfVar8 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      ceil((double)(fVar16 - _DAT_005c2694));
      iVar3 = ftol();
      uVar5 = 2;
      if (2 < iVar3) {
        do {
          uVar5 = uVar5 * 2;
        } while ((int)uVar5 < iVar3);
      }
      uVar12 = (uVar12 / uVar5) * iVar4;
      puVar10 = (undefined4 *)(iStack_c0 * 0x10 + (int)puStack_11c);
      iVar14 = 0x10;
      iVar3 = iStack_c0;
      do {
        if (*piStack_118 != 0) {
          puStack_11c = puVar10;
          uStack_108 = ftol();
          iVar4 = 1;
          uVar5 = uStack_108;
          puVar11 = puVar10;
          while (0 < (int)uVar5) {
            iVar3 = -iVar4;
            iVar4 = iVar3 + 1;
            uVar7 = uVar12;
            if ((int)uVar5 <= (int)uVar12) {
              uVar7 = uVar5;
            }
            uVar1 = (&DAT_005e5cc5)[iVar3];
            puVar13 = puVar11;
            for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar13 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
              puVar13 = puVar13 + 1;
            }
            puVar11 = (undefined4 *)((int)puVar11 + uVar7);
            uVar5 = uVar5 - uVar12;
            for (uVar7 = uVar7 & 3; puVar10 = puStack_11c, iVar3 = iStack_114, iStack_10c = iVar4,
                uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined1 *)puVar13 = uVar1;
              puVar13 = (undefined4 *)((int)puVar13 + 1);
            }
          }
          puVar11 = (undefined4 *)(iVar3 + (int)puVar10);
          pHStack_120 = (HDC)0x4;
          do {
            puVar13 = puVar10;
            puVar15 = puVar11;
            for (uVar5 = uStack_108 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar15 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar15 = puVar15 + 1;
            }
            for (uVar5 = uStack_108 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
              puVar13 = (undefined4 *)((int)puVar13 + 1);
              puVar15 = (undefined4 *)((int)puVar15 + 1);
            }
            puVar11 = (undefined4 *)((int)puVar11 + iStack_114);
            pHStack_120 = (HDC)((int)&pHStack_120[-1].unused + 3);
          } while (pHStack_120 != (HDC)0x0);
          pHStack_120 = (HDC)0x0;
          iVar3 = iStack_114;
        }
        piStack_118 = piStack_118 + 1;
        puVar10 = (undefined4 *)(iVar3 * 0x19 + (int)puVar10);
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      puStack_11c = puVar10;
      iVar3 = (**(code **)(*unaff_EBX + 0x80))(unaff_EBX,0);
      if (iVar3 != 0) {
        Erm_fn_v_UpdateLastError
                  (0x34,DAT_005e4450,0,0x29,0xffffffff,0xff,0xff,
                   s_V5_9_0___August_11th_1997_005e50f8,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005e5cd0,
                   0x717);
        return 0;
      }
      piStack_118[0x15f] = 0;
    }
  }
  return 1;
}



/* 0047b7c0 FUN_0047b7c0 */

bool FUN_0047b7c0(short param_1)

{
  if ((-1 < param_1) && (param_1 < 0x10)) {
    return (&DAT_00616c50)[param_1] != 0;
  }
  return false;
}



/* 0047b7f0 FUN_0047b7f0 */

void FUN_0047b7f0(undefined2 *param_1)

{
  *param_1 = 0xffff;
  return;
}



/* 0047c180 FUN_0047c180 */

undefined4 FUN_0047c180(short param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(&DAT_00616c50)[param_1];
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 1;
}



/* 00481730 FUN_00481730 */

void FUN_00481730(void)

{
  int unaff_EBX;
  int unaff_EBP;
  undefined4 uStack00000004;
  
  do {
    uStack00000004 = *(undefined4 *)(*(int *)(unaff_EBP + 0x18) + 0x20 + unaff_EBX * 4);
    func_0x00481710();
    unaff_EBX = unaff_EBX + 1;
  } while (unaff_EBX != 0);
  return;
}



/* 004b63a0 FUN_004b63a0 */

undefined4 FUN_004b63a0(void)

{
  return 0x14;
}



/* 004b63b0 FUN_004b63b0 */

void FUN_004b63b0(void)

{
  Erm_fn_v_UpdateLastError
            (5,g_ucGmtModuleId,0,1,0xffffffff,0xff,0xff,0,s_X__cpa_tempgrp_GMT_cpagmt_c_005e60fc,
             0x2d);
  return;
}



/* 004b6660 FUN_004b6660 */

undefined4 FUN_004b6660(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_4 [4];
  
  uVar1 = GMT_fn_hGetVisualMaterial(param_1);
  GLI_vLockAnimatedTexture(uVar1);
  GLI_vGetMaterialAnimatedTexture(uVar1,param_2,&param_1,auStack_4);
  return param_1;
}



/* 004b80d0 FUN_004b80d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b80d0(int param_1,float param_2)

{
  if (_DAT_005c2698 <= param_2) {
    *(float *)(*(int *)(param_1 + 8) + 0x34) = param_2;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x34) = _DAT_005c269c;
  return;
}



/* 004b8b80 FUN_004b8b80 */

uint FUN_004b8b80(short param_1)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  short sVar3;
  
  sVar3 = 0;
  uVar2 = (uint)DAT_008eaf94;
  if (uVar2 == 0) {
    return in_EAX & 0xffff0000;
  }
  iVar1 = 0;
  do {
    if ((uint)(ushort)(&DAT_008eb0a0)[iVar1] == (int)param_1) {
      while( true ) {
        sVar3 = sVar3 + 1;
        iVar1 = (int)sVar3;
        if ((int)uVar2 <= iVar1) break;
        *(undefined2 *)(iVar1 * 2 + 0x8eb09e) = (&DAT_008eb0a0)[iVar1];
      }
      DAT_008eaf94 = DAT_008eaf94 - 1;
      return CONCAT22(sVar3 >> 0xf,1);
    }
    sVar3 = sVar3 + 1;
    iVar1 = (int)sVar3;
  } while (iVar1 < (int)uVar2);
  return (uint)(ushort)(sVar3 >> 0xf) << 0x10;
}



/* 004b9250 FUN_004b9250 */

uint FUN_004b9250(int param_1,short param_2,short param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  
  iVar3 = (int)*(short *)(param_1 + 0x10);
  uVar2 = iVar3 - 1;
  if ((int)param_3 <= (int)uVar2) {
    uVar2 = 0;
    psVar4 = (short *)(*(int *)(param_1 + 0x18) +
                      ((((int)*(short *)(param_1 + 0x12) - (int)param_3) + iVar3) % iVar3) * 0x18);
    sVar1 = *psVar4;
    if (0 < sVar1) {
      do {
        psVar4 = psVar4 + 1;
        if (*psVar4 == param_2) {
          return CONCAT22((short)(uVar2 >> 0x10),1);
        }
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < (int)sVar1);
      return uVar2 & 0xffff0000;
    }
  }
  return uVar2 & 0xffff0000;
}



/* 004b92b0 FUN_004b92b0 */

undefined4 FUN_004b92b0(int param_1,byte *param_2)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  short sVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = -1;
  pbVar3 = param_2;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  sVar4 = ~(ushort)iVar5 - 1;
  if (0x20 < sVar4) {
    return 0;
  }
  sVar2 = *(short *)(*(int *)(param_1 + 8) + 0x22a);
  if (sVar2 < sVar4) {
    return 0;
  }
  pbVar3 = (byte *)((*(int *)(param_1 + 8) - (int)sVar4) + 0x20a + (int)sVar2);
  while( true ) {
    bVar1 = *pbVar3;
    bVar6 = bVar1 < *param_2;
    if (bVar1 != *param_2) break;
    if (bVar1 == 0) {
      return 1;
    }
    bVar1 = pbVar3[1];
    bVar6 = bVar1 < param_2[1];
    if (bVar1 != param_2[1]) break;
    pbVar3 = pbVar3 + 2;
    param_2 = param_2 + 2;
    if (bVar1 == 0) {
      return 1;
    }
  }
  iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
  return CONCAT22((short)((uint)iVar5 >> 0x10),(ushort)(iVar5 == 0));
}



/* 004ba550 FUN_004ba550 */

undefined4 FUN_004ba550(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  Mmg_fn_v_SetModeAlloc(g_ucInvModuleId,0,0);
  uVar2 = FUN_00461ed0(param_1,0);
  sVar1 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar1 != 0) {
    Erm_fn_ClearLastError(0,s_X__cpa_tempgrp_INV_Pc_InvLoad_c_005e65c4,0x96);
    Erm_fn_v_UpdateLastError
              (2,g_ucInvModuleId,0,1,0xffffffff,0xff,0xff,0,
               s_X__cpa_tempgrp_INV_Pc_InvLoad_c_005e65c4,0x96);
  }
  return uVar2;
}



/* 004c0df0 FUN_004c0df0 */

undefined1 FUN_004c0df0(void)

{
  return 0;
}



/* 004c2890 FUN_004c2890 */

undefined4 FUN_004c2890(byte *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  byte bVar5;
  undefined1 uStack_1;
  
  bVar5 = 0;
  cVar1 = '\0';
  uStack_1 = '\0';
  iVar2 = FUN_004c25c0(param_1,0);
  uVar3 = FUN_004c25f0(param_1,0);
  uVar4 = (undefined3)((uint)uVar3 >> 8);
  if (*param_1 != 0) {
    do {
      uStack_1 = cVar1;
      if (iVar2 == param_2) {
        uStack_1 = cVar1 + '\x01';
      }
      bVar5 = bVar5 + 1;
      iVar2 = FUN_004c25c0(param_1,bVar5);
      uVar3 = FUN_004c25f0(param_1,bVar5);
      uVar4 = (undefined3)((uint)uVar3 >> 8);
      cVar1 = uStack_1;
    } while (bVar5 < *param_1);
  }
  return CONCAT31(uVar4,uStack_1);
}



/* 004c2900 FUN_004c2900 */

undefined1 FUN_004c2900(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004c2890(param_1,param_2);
  FUN_004c2800(param_1,param_2);
  return uVar1;
}



/* 004cb720 FUN_004cb720 */

int FUN_004cb720(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char acStack_104 [256];
  
  iVar4 = 0;
  sprintf(acStack_104,s__s__s__s_00958650,&DAT_00801b54,&DAT_00815540,param_1);
  pcVar5 = acStack_104;
  iVar2 = SCR_fnp_st_Link_SearchKey(&DAT_009062e0,pcVar5);
  if ((iVar2 == 0) || (iVar4 = *(int *)(iVar2 + 0xc), iVar4 == 0)) {
    cVar1 = SCR_fn_c_RdL0_IsSectionExists(acStack_104);
    if (cVar1 != '\0') {
      piVar3 = (int *)SCR_fnp_st_RdL0_AnalyseSection(acStack_104,(uint)pcVar5 & 0xffff0000);
      if (piVar3 != (int *)0x0) {
        iVar4 = *piVar3;
      }
    }
  }
  return iVar4;
}



/* 004cce50 FUN_004cce50 */

void FUN_004cce50(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)DAT_008f8810;
  iVar3 = 0;
  if (uVar2 != 0) {
    do {
      iVar1 = (&DAT_008f87c0)[iVar3];
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x58) != 0) {
          MNU_fn_vFree(*(int *)(iVar1 + 0x58));
        }
        MNU_fn_vFree(iVar1);
        uVar2 = (uint)DAT_008f8810;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar2);
  }
  return;
}



/* 004ceaa0 FUN_004ceaa0 */

undefined1 FUN_004ceaa0(void)

{
  return 0;
}



/* 004ceab0 FUN_004ceab0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004ceab0(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  
  _DAT_00908680 = 0;
  _DAT_00908684 = 0;
  func_0x00502130(&DAT_00908680,8);
  pcVar2 = (char *)_SND_fn_szGetSoftDirectory_0();
  uVar3 = 0xffffffff;
  do {
    pcVar7 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar2 = pcVar7 + -uVar3;
  pcVar7 = (char *)0x908580;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar2 = (char *)0x5e9104;
  do {
    pcVar7 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar2 = (char *)0x908580;
  do {
    pcVar6 = pcVar2;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  pcVar2 = pcVar7 + -uVar3;
  pcVar7 = pcVar6 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar2 = &DAT_00908680;
  do {
    pcVar7 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar2 = (char *)0x908580;
  do {
    pcVar6 = pcVar2;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  pcVar2 = pcVar7 + -uVar3;
  pcVar7 = pcVar6 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar2 = (char *)0x5e90fc;
  do {
    pcVar7 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar2 = (char *)0x908580;
  do {
    pcVar6 = pcVar2;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  pcVar2 = pcVar7 + -uVar3;
  pcVar7 = pcVar6 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar7 = pcVar7 + 1;
  }
  _DAT_007aa500 = LoadLibraryA((LPCSTR)0x908580);
  bVar8 = _DAT_007aa500 == (HMODULE)0x0;
  if (!bVar8) {
    _DAT_007aa504 = GetModuleHandleA((LPCSTR)0x0);
    _DAT_007aa508 = GetProcAddress(_DAT_007aa500,s_SNDMNUInit_005e90f0);
    func_0x004cea80(_DAT_007aa504);
    bVar8 = _DAT_007aa500 == (HMODULE)0x0;
  }
  return !bVar8;
}



/* 004d32a0 FUN_004d32a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_004d32a0(float param_1,float param_2,float param_3)

{
  ushort uVar1;
  
  uVar1 = (ushort)(param_3 < _DAT_005c29f0) << 8 |
          (ushort)(NAN(param_3) || NAN(_DAT_005c29f0)) << 10 |
          (ushort)(param_3 == _DAT_005c29f0) << 0xe;
  if ((param_3 == _DAT_005c29f0) == 0) {
    uVar1 = (ushort)(param_3 < _DAT_005c29f4) << 8 |
            (ushort)(NAN(param_3) || NAN(_DAT_005c29f4)) << 10 |
            (ushort)(param_3 == _DAT_005c29f4) << 0xe;
    if ((param_3 == _DAT_005c29f4) == 0) {
      if (((param_2 <= _DAT_005c29f8) || (param_1 <= param_3)) &&
         ((_DAT_005c29f8 <= param_2 || (param_3 <= param_1)))) {
        return 0;
      }
      return 1;
    }
  }
  return uVar1;
}



/* 004dae70 FUN_004dae70 */

void FUN_004dae70(uint param_1)

{
  short sVar1;
  
  Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,g_ucGEOMMemMallocMode,0);
  GEO_fn_vMemoryLogFile(param_1,2,s_X__cpa_tempgrp_PRT_PrtEnv_c_005e93c0,0x39,0);
  if (GEO_g_bDynamicAllocation != '\0') {
    Mmg_fn_vGiveInformationBlock(g_ucGEOModuleId,g_ucGEOMMemMallocMode,&GEO_g_stMyBlockInfo);
    if ((param_1 < GEO_g_stMyBlockInfo) || (DAT_00850284 < param_1)) {
      Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,0xff,0);
    }
  }
  FUN_00461f10(param_1,0);
  sVar1 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar1 != 0) {
    Erm_fn_ClearLastError(0,s_X__cpa_tempgrp_PRT_PrtEnv_c_005e93c0,0x39);
    Erm_fn_v_UpdateLastError
              (4,g_ucGEOModuleId,0,5,0xffffffff,0xff,0xff,0,s_X__cpa_tempgrp_PRT_PrtEnv_c_005e93c0,
               0x39);
  }
  return;
}



/* 004dbdd0 FUN_004dbdd0 */

void FUN_004dbdd0(void)

{
  FUN_004dc1a0(&DAT_009120b0,0);
  Mmg_fn_vDeleteBlock(0,DAT_005e95e0,
                      *(undefined4 *)(&g_a_p_stMmgModuleBlocksInfo + (DAT_005e95e0 & 0xff) * 4));
  return;
}



/* 004f4260 FUN_004f4260 */

void FUN_004f4260(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 8) + 0xc) = *(undefined4 *)(param_2 + 0xc);
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0xc) + 8) = *(undefined4 *)(param_2 + 8);
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
    if (**(int **)(param_2 + 0x10) == param_2) {
      **(int **)(param_2 + 0x10) = *(int *)(param_2 + 8);
    }
    if (*(int *)(*(int *)(param_2 + 0x10) + 4) == param_2) {
      *(undefined4 *)(*(int *)(param_2 + 0x10) + 4) = *(undefined4 *)(param_2 + 0xc);
    }
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar1 + 0x5c);
  iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
  *(int *)(param_2 + 0x10) = iVar1 + 0x58;
  iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
  if (*(int *)(iVar1 + 0x58) == 0) {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
    *(int *)(iVar1 + 0x58) = param_2;
  }
  else {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
    *(int *)(*(int *)(iVar1 + 0x5c) + 8) = param_2;
  }
  iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
  *(int *)(iVar1 + 0x5c) = param_2;
  iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
  *(int *)(iVar1 + 0x60) = *(int *)(iVar1 + 0x60) + 1;
  return;
}



/* 004f49b0 FUN_004f49b0 */

void FUN_004f49b0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 4) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 4) + 8) = *(undefined4 *)(param_2 + 8);
  }
  if (*(int *)(param_2 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 8) + 4) = *(undefined4 *)(param_2 + 4);
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
    if (**(int **)(param_2 + 0xc) == param_2) {
      **(int **)(param_2 + 0xc) = *(int *)(param_2 + 4);
    }
    if (*(int *)(*(int *)(param_2 + 0xc) + 4) == param_2) {
      *(undefined4 *)(*(int *)(param_2 + 0xc) + 4) = *(undefined4 *)(param_2 + 8);
    }
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x14);
  iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
  *(int *)(param_2 + 0xc) = iVar1 + 0x10;
  iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
  if (*(int *)(iVar1 + 0x10) == 0) {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
    *(int *)(iVar1 + 0x10) = param_2;
  }
  else {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
    *(int *)(*(int *)(iVar1 + 0x14) + 4) = param_2;
  }
  iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
  *(int *)(iVar1 + 0x14) = param_2;
  iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
  return;
}



/* 004f5dd0 FUN_004f5dd0 */

int FUN_004f5dd0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = HIE_fn_hFindFirstMirrorInHierarchy(param_1,param_2);
  if (iVar1 != 0) {
    *param_3 = param_2;
    return iVar1;
  }
  iVar1 = SECT_fn_hGetFirstGraphicNodeInGraphicList(param_2);
  if (iVar1 != 0) {
    do {
      uVar2 = SECT_GetSectorInGraphicList(iVar1);
      iVar3 = HIE_fn_hFindFirstMirrorInHierarchy(param_1,uVar2);
      if (iVar3 != 0) {
        uVar2 = SECT_GetSectorInGraphicList(iVar1);
        *param_3 = uVar2;
        return iVar3;
      }
      iVar1 = SECT_fn_hGetNextGraphicNodeInGraphicList();
    } while (iVar1 != 0);
    *param_3 = 0;
    return 0;
  }
  *param_3 = 0;
  return 0;
}



/* 004fcf60 FUN_004fcf60 */

undefined4 FUN_004fcf60(void)

{
  return 2;
}



/* 004fd1c0 FUN_004fd1c0 */

undefined4 FUN_004fd1c0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_004fcf60();
  if (iVar1 <= param_1) {
    return 0;
  }
  puVar2 = (undefined4 *)func_0x004fcf40(param_1);
  return *puVar2;
}



/* 004fe560 FUN_004fe560 */

void FUN_004fe560(void *param_1,size_t param_2)

{
  fwrite(param_1,1,param_2,DAT_007d99e4);
  return;
}



/* 004fe5c0 FUN_004fe5c0 */

void FUN_004fe5c0(void *param_1,uint param_2)

{
  fread(param_1,1,param_2,DAT_007d99e4);
  for (param_2 = param_2 >> 2; param_2 != 0; param_2 = param_2 - 1) {
    FUN_004ff6d0(DAT_007d99e8,param_1);
    param_1 = (void *)((int)param_1 + 4);
  }
  return;
}



/* 00501020 FUN_00501020 */

undefined4 FUN_00501020(void)

{
  return 1;
}



/* 00501630 FUN_00501630 */

undefined4 FUN_00501630(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  
  bVar2 = false;
  iVar1 = DAT_007d9a08;
  do {
    if (iVar1 == 0) {
LAB_00501652:
      if (bVar2) {
        uVar3 = FUN_0050dc00(*(undefined4 *)(iVar1 + 0x10));
        return uVar3;
      }
      return 0xffffffff;
    }
    if (*(int *)(iVar1 + 0x20) == param_1) {
      bVar2 = true;
      goto LAB_00501652;
    }
    iVar1 = *(int *)(iVar1 + 0x2c);
  } while( true );
}



/* 005016b0 FUN_005016b0 */

void FUN_005016b0(undefined4 param_1)

{
  int iVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0x787);
  FUN_00500770(param_1);
  iVar1 = 0;
  if (0 < DAT_007d9a44) {
    do {
      FUN_005000e0(param_1,iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_007d9a44);
  }
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return;
}



/* 00501880 FUN_00501880 */

void FUN_00501880(undefined4 *param_1)

{
  int iVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0x7fc);
  DAT_007d9a3c = DAT_007d9a3c + -1;
  if (param_1[1] != 0) {
    *(undefined4 *)(param_1[1] + 8) = param_1[2];
  }
  if (param_1[2] != 0) {
    *(undefined4 *)(param_1[2] + 4) = param_1[1];
  }
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
    if (*(undefined4 **)param_1[3] == param_1) {
      *(undefined4 *)param_1[3] = param_1[1];
    }
    if (*(undefined4 **)(param_1[3] + 4) == param_1) {
      *(undefined4 *)(param_1[3] + 4) = param_1[2];
    }
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_0050d8c0(*param_1);
  _SND_fn_vFreeSndEx_8(0,param_1);
  FUN_0050ace0(param_1);
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return;
}



/* 00501c40 FUN_00501c40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00501c40(int param_1,undefined4 param_2)

{
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0x8c1);
  if ((param_1 < 0) || (DAT_007d9a44 <= param_1)) {
    _SND_fn_vDisplayError_8(0x1d,s_Invalid_sound_ovejct_type_005eebb8);
  }
  else {
    FUN_00501ad0(DAT_007d9a34 + param_1 * 0x48,param_2);
  }
  _DAT_007daccc = 0;
  ReleaseMutex(DAT_007dacc8);
  return;
}



/* 00501df0 FUN_00501df0 */

void FUN_00501df0(int param_1,int param_2)

{
  int *piVar1;
  
  if (DAT_007d9a7c != 0) {
    _SND_fn_vEnterCriticalSectionThreadSnd__0();
    _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0x948);
    for (piVar1 = DAT_007d9a08; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xb]) {
      if (((piVar1[6] != 0) && (*piVar1 == param_1)) && (piVar1[1] == param_2)) {
        FUN_0050d5e0(piVar1[4]);
      }
    }
    _SND_fn_vQuitCriticalSectionThreadSnd_0();
  }
  return;
}



/* 00501e50 FUN_00501e50 */

void FUN_00501e50(int param_1,int param_2)

{
  int *piVar1;
  
  if (DAT_007d9a7c != 0) {
    _SND_fn_vEnterCriticalSectionThreadSnd__0();
    _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0x962);
    for (piVar1 = DAT_007d9a08; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xb]) {
      if (((piVar1[6] != 0) && (*piVar1 == param_1)) && (piVar1[1] == param_2)) {
        FUN_0050d600(piVar1[4]);
      }
    }
    _SND_fn_vQuitCriticalSectionThreadSnd_0();
  }
  return;
}



/* 00501eb0 FUN_00501eb0 */

void FUN_00501eb0(int param_1)

{
  int iVar1;
  
  if (DAT_007d9a7c != 0) {
    _SND_fn_vEnterCriticalSectionThreadSnd__0();
    _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0x97f);
    for (iVar1 = DAT_007d9a08; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2c)) {
      if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 4) == param_1)) {
        FUN_0050d5e0(*(undefined4 *)(iVar1 + 0x10));
      }
    }
    _SND_fn_vQuitCriticalSectionThreadSnd_0();
  }
  return;
}



/* 00501f10 FUN_00501f10 */

void FUN_00501f10(int param_1)

{
  int iVar1;
  
  if (DAT_007d9a7c != 0) {
    _SND_fn_vEnterCriticalSectionThreadSnd__0();
    _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0x999);
    for (iVar1 = DAT_007d9a08; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2c)) {
      if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 4) == param_1)) {
        FUN_0050d600(*(undefined4 *)(iVar1 + 0x10));
      }
    }
    _SND_fn_vQuitCriticalSectionThreadSnd_0();
  }
  return;
}



/* 005020d0 FUN_005020d0 */

undefined1 FUN_005020d0(void)

{
  undefined1 uVar1;
  
  uVar1 = func_0x0050d7a0();
  return uVar1;
}



/* 005020e0 FUN_005020e0 */

void FUN_005020e0(undefined4 param_1)

{
  FUN_0050d790(param_1);
  return;
}



/* 005020f0 FUN_005020f0 */

void FUN_005020f0(undefined4 param_1)

{
  func_0x0050d7b0(param_1);
  return;
}



/* 00502110 FUN_00502110 */

void FUN_00502110(undefined4 param_1)

{
  func_0x0050d7d0(param_1);
  return;
}



/* 00502130 FUN_00502130 */

void FUN_00502130(undefined4 param_1,undefined4 param_2)

{
  FUN_0050dcc0(param_1,param_2);
  return;
}



/* 00502170 FUN_00502170 */

void FUN_00502170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  func_0x0050dcf0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* 005022a0 FUN_005022a0 */

void FUN_005022a0(undefined4 param_1)

{
  func_0x0050de90(param_1);
  return;
}



/* 00502320 FUN_00502320 */

undefined4 FUN_00502320(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0xb21);
  uVar1 = FUN_005002b0(param_1,param_2);
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return uVar1;
}



/* 00502360 FUN_00502360 */

void FUN_00502360(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0xb38);
  for (piVar1 = DAT_007d9a08; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xb]) {
    if (((piVar1[6] != 0) && (*piVar1 != param_1)) && (piVar1[1] != param_2)) {
      FUN_005001c0(*piVar1,piVar1[1],param_3);
    }
  }
  FUN_00501180();
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return;
}



/* 005023d0 FUN_005023d0 */

void FUN_005023d0(int param_1,int param_2)

{
  int *piVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0xb4d);
  for (piVar1 = DAT_007d9a08; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xb]) {
    if (((piVar1[6] != 0) && (*piVar1 != param_1)) && (piVar1[1] != param_2)) {
      FUN_005000e0(*piVar1,piVar1[1]);
    }
  }
  FUN_00501180();
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return;
}



/* 00502510 FUN_00502510 */

void FUN_00502510(int param_1)

{
  int iVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0xba7);
  iVar1 = 0;
  if (0 < DAT_007d9a44) {
    do {
      if (iVar1 != param_1) {
        FUN_005001a0(iVar1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_007d9a44);
  }
  FUN_00501180();
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return;
}



/* 00502560 FUN_00502560 */

void FUN_00502560(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0xbbf);
  for (puVar1 = DAT_007d9a08; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xb]) {
    if ((puVar1[6] != 0) && (puVar1[1] == param_1)) {
      FUN_005001c0(*puVar1,puVar1[1],param_2);
    }
  }
  FUN_00501180();
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return;
}



/* 005025c0 FUN_005025c0 */

void FUN_005025c0(int param_1)

{
  undefined4 *puVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005eeb80,0xbd4);
  for (puVar1 = DAT_007d9a08; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xb]) {
    if ((puVar1[6] != 0) && (puVar1[1] == param_1)) {
      FUN_005000e0(*puVar1,puVar1[1]);
    }
  }
  FUN_00501180();
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return;
}



/* 005026b0 FUN_005026b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005026b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_007d9a7c != 0) {
    puVar1 = (undefined4 *)_SND_fn_pvMallocSndEx_8(0,0x20);
    puVar4 = puVar1;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar1[1] = 1;
    puVar1[6] = 1;
    puVar1[7] = 1;
    uVar2 = func_0x0050df40(param_1,param_2,param_3);
    puVar1[2] = uVar2;
    return puVar1;
  }
  return _DAT_007d9a38;
}



/* 00502710 FUN_00502710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00502710(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_007d9a7c != 0) {
    puVar1 = (undefined4 *)_SND_fn_pvMallocSndEx_8(0,0x20);
    puVar3 = puVar1;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    puVar1[1] = 2;
    puVar1[2] = param_1;
    puVar1[6] = 1;
    puVar1[7] = 1;
    return puVar1;
  }
  return _DAT_007d9a38;
}



/* 00502760 FUN_00502760 */

void FUN_00502760(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == 1) {
      func_0x0050e030(*(undefined4 *)(param_1 + 8));
    }
    else if (*(int *)(param_1 + 4) != 2) {
      _SND_fn_vDisplayError_8(0x13,&DAT_006042d4);
      return;
    }
    _SND_fn_vFreeSndEx_8(0,param_1);
  }
  return;
}



/* 005027a0 FUN_005027a0 */

void FUN_005027a0(undefined4 param_1,undefined4 param_2)

{
  func_0x0050deb0(param_1,param_2);
  return;
}



/* 005027c0 FUN_005027c0 */

void FUN_005027c0(undefined4 param_1,undefined4 param_2)

{
  func_0x0050dec0(param_1,param_2);
  return;
}



/* 005027e0 FUN_005027e0 */

void FUN_005027e0(undefined4 param_1)

{
  func_0x0050ded0(param_1);
  return;
}



/* 005027f0 FUN_005027f0 */

void FUN_005027f0(undefined4 param_1)

{
  func_0x0050dee0(param_1);
  return;
}



/* 00502800 FUN_00502800 */

void FUN_00502800(undefined4 param_1)

{
  func_0x0050def0(param_1);
  return;
}



/* 00502810 FUN_00502810 */

void FUN_00502810(undefined4 param_1)

{
  func_0x0050df00(param_1);
  return;
}



/* 00502820 FUN_00502820 */

void FUN_00502820(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  func_0x0050df10(param_1,param_2,param_3);
  return;
}



/* 005029f0 FUN_005029f0 */

undefined1 FUN_005029f0(void)

{
  return DAT_007d9a80;
}



/* 00502a00 FUN_00502a00 */

void FUN_00502a00(undefined1 param_1)

{
  DAT_007d9a80 = param_1;
  return;
}



/* 00502a10 FUN_00502a10 */

void FUN_00502a10(byte *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = 0x58;
  do {
    *param_2 = (*param_1 & 0xf) + 0x30;
    param_2[1] = (*param_1 >> 4) + 0x30;
    param_2 = param_2 + 2;
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



/* 00502a40 FUN_00502a40 */

void FUN_00502a40(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = 0x58;
  do {
    *param_2 = *param_1 + -0x30;
    *param_2 = *param_2 + param_1[1] * '\x10';
    param_2 = param_2 + 1;
    iVar1 = iVar1 + -1;
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



/* 005052c0 FUN_005052c0 */

undefined4 FUN_005052c0(void)

{
  FILE *_File;
  
  _File = fopen((char *)&DAT_007d9a88,&DAT_005ef0fc);
  if (_File != (FILE *)0x0) {
    fprintf(_File,(char *)0x5ef100);
    fclose(_File);
  }
  DAT_007d9b8c = 0;
  DAT_007d9a88._0_1_ = DAT_006042d4;
  return 1;
}



/* 00506d90 FUN_00506d90 */

undefined * FUN_00506d90(void)

{
  return &DAT_00941e60;
}



/* 005088f0 FUN_005088f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005088f0(void)

{
  return _DAT_007daca4;
}



/* 00508900 FUN_00508900 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00508900(undefined4 param_1)

{
  _DAT_007daca4 = param_1;
  return;
}



/* 00508910 FUN_00508910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00508910(void)

{
  return _DAT_007daca8;
}



/* 00508920 FUN_00508920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00508920(undefined4 param_1)

{
  _DAT_007daca8 = param_1;
  return;
}



/* 00508930 FUN_00508930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00508930(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  if (_DAT_007daca4 != (uint *)0x0) {
    puVar1 = _DAT_007daca4;
    if (_DAT_007daca4 < _DAT_007daca4 + _DAT_007daca8 * 3) {
      while (*puVar1 != param_1 >> 0x10) {
        puVar1 = puVar1 + 3;
        if (_DAT_007daca4 + _DAT_007daca8 * 3 <= puVar1) {
          return 0xffffffff;
        }
      }
      puVar2 = (uint *)(puVar1[2] + (int)puVar1);
      puVar1 = puVar2 + puVar1[1] * 2;
      if (puVar2 < puVar1) {
        do {
          if (*puVar2 == (param_1 & 0xffff)) {
            return puVar2[1];
          }
          puVar2 = puVar2 + 2;
        } while (puVar2 < puVar1);
        return 0xffffffff;
      }
    }
  }
  return 0xffffffff;
}



/* 005089a0 FUN_005089a0 */

void FUN_005089a0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00508930(param_1);
  _SND_fn_pGetBinEvent_4(uVar1);
  return;
}



/* 00508dc0 FUN_00508dc0 */

void FUN_00508dc0(undefined4 *param_1)

{
  (*(code *)*param_1)(param_1[1]);
  _SND_fn_vFreeSnd_4(param_1);
  return;
}



/* 00509110 FUN_00509110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509110(undefined4 param_1)

{
  if (_DAT_007dae1c == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007dae1c)(param_1);
  return;
}



/* 00509170 FUN_00509170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509170(undefined4 param_1)

{
  if (_DAT_007dae24 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007dae24)(param_1);
  return;
}



/* 00509390 FUN_00509390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (_DAT_007dae50 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007dae50)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* 005094b0 FUN_005094b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005094b0(undefined4 param_1)

{
  if (_DAT_007dae64 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007dae64)(param_1);
  return;
}



/* 005095c0 FUN_005095c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005095c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (_DAT_007dae78 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007dae78)(param_1,param_2,param_3);
  return;
}



/* 005096b0 FUN_005096b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005096b0(undefined4 param_1)

{
  if (_DAT_007dae88 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007dae88)(param_1);
  return;
}



/* 005096e0 FUN_005096e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005096e0(undefined4 param_1)

{
  if (_DAT_007dae8c == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007dae8c)(param_1);
  return;
}



/* 00509700 FUN_00509700 */

undefined4 FUN_00509700(void)

{
  return 0;
}



/* 00509ab0 FUN_00509ab0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509ab0(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_007daed4 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daed4)(param_1,param_2);
  return;
}



/* 00509b50 FUN_00509b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509b50(undefined4 param_1)

{
  if (_DAT_007daee0 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daee0)(param_1);
  return;
}



/* 00509b70 FUN_00509b70 */

undefined4 FUN_00509b70(void)

{
  return 0;
}



/* 00509b80 FUN_00509b80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509b80(undefined4 param_1)

{
  if (_DAT_007daee4 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daee4)(param_1);
  return;
}



/* 00509ba0 FUN_00509ba0 */

undefined4 FUN_00509ba0(void)

{
  return 0;
}



/* 00509bb0 FUN_00509bb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509bb0(undefined4 param_1)

{
  if (_DAT_007daee8 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daee8)(param_1);
  return;
}



/* 00509c10 FUN_00509c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (_DAT_007daef0 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daef0)(param_1,param_2,param_3,param_4);
  return;
}



/* 00509c40 FUN_00509c40 */

undefined4 FUN_00509c40(void)

{
  return 0xffffffff;
}



/* 00509c80 FUN_00509c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509c80(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_007daef8 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daef8)(param_1,param_2);
  return;
}



/* 00509d90 FUN_00509d90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509d90(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_007daf0c == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daf0c)(param_1,param_2);
  return;
}



/* 00509dd0 FUN_00509dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509dd0(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_007daf10 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daf10)(param_1,param_2);
  return;
}



/* 00509e10 FUN_00509e10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509e10(undefined4 param_1)

{
  if (_DAT_007daf14 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daf14)(param_1);
  return;
}



/* 00509e40 FUN_00509e40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509e40(undefined4 param_1)

{
  if (_DAT_007daf18 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daf18)(param_1);
  return;
}



/* 00509e70 FUN_00509e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509e70(undefined4 param_1)

{
  if (_DAT_007daf1c == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daf1c)(param_1);
  return;
}



/* 00509ea0 FUN_00509ea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509ea0(undefined4 param_1)

{
  if (_DAT_007daf20 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daf20)(param_1);
  return;
}



/* 00509ed0 FUN_00509ed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (_DAT_007daf24 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daf24)(param_1,param_2,param_3);
  return;
}



/* 00509f10 FUN_00509f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00509f10(undefined4 param_1)

{
  if (_DAT_007daf28 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daf28)(param_1);
  return;
}



/* 0050a050 FUN_0050a050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050a050(undefined4 param_1)

{
  if (_DAT_007daf40 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daf40)(param_1);
  return;
}



/* 0050a1a0 FUN_0050a1a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050a1a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (_DAT_007daf58 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007daf58)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* 0050a7f0 FUN_0050a7f0 */

undefined4 FUN_0050a7f0(void)

{
  return 0;
}



/* 0050a850 FUN_0050a850 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050a850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (_DAT_007dafd4 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007dafd4)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* 0050a890 FUN_0050a890 */

undefined4 FUN_0050a890(void)

{
  return 0;
}



/* 0050a990 FUN_0050a990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050a990(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_007dafec == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007dafec)(param_1,param_2);
  return;
}



/* 0050ae40 FUN_0050ae40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050ae40(undefined4 param_1)

{
  if (_DAT_007db044 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007db044)(param_1);
  return;
}



/* 0050ae70 FUN_0050ae70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050ae70(undefined4 param_1)

{
  if (_DAT_007db048 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007db048)(param_1);
  return;
}



/* 0050aea0 FUN_0050aea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050aea0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (_DAT_007db04c == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007db04c)(param_1,param_2,param_3);
  return;
}



/* 0050aee0 FUN_0050aee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050aee0(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_007db050 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007db050)(param_1,param_2);
  return;
}



/* 0050af20 FUN_0050af20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050af20(undefined4 param_1)

{
  if (_DAT_007db054 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007db054)(param_1);
  return;
}



/* 0050af50 FUN_0050af50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050af50(undefined4 param_1)

{
  if (_DAT_007db058 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007db058)(param_1);
  return;
}



/* 0050af80 FUN_0050af80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050af80(undefined4 param_1)

{
  if (_DAT_007db05c == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007db05c)(param_1);
  return;
}



/* 0050afb0 FUN_0050afb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050afb0(undefined4 param_1)

{
  if (_DAT_007db060 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007db060)(param_1);
  return;
}



/* 0050b040 FUN_0050b040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050b040(undefined4 param_1)

{
  if (_DAT_007db06c == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007db06c)(param_1);
  return;
}



/* 0050b070 FUN_0050b070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050b070(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_007db070 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_007db070)(param_1,param_2);
  return;
}



/* 0050d7b0 FUN_0050d7b0 */

void FUN_0050d7b0(undefined4 param_1)

{
  FUN_00509110(param_1);
  return;
}



/* 0050d7d0 FUN_0050d7d0 */

void FUN_0050d7d0(undefined4 param_1)

{
  FUN_00509170(param_1);
  return;
}



/* 0050d7f0 FUN_0050d7f0 */

undefined4 FUN_0050d7f0(void)

{
  int iVar1;
  
  iVar1 = func_0x00509200();
  if (iVar1 != 0) {
    iVar1 = func_0x0050a740();
    if (iVar1 != 0) {
      iVar1 = func_0x0050a0c0();
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



/* 0050d860 FUN_0050d860 */

undefined4 FUN_0050d860(void)

{
  return 3;
}



/* 0050d870 FUN_0050d870 */

undefined4 FUN_0050d870(void)

{
  return 1;
}



/* 0050dcf0 FUN_0050dcf0 */

void FUN_0050dcf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_00509390(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* 0050de90 FUN_0050de90 */

void FUN_0050de90(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = func_0x00509d20(param_1);
  FUN_00509c80(uVar1);
  return;
}



/* 0050ded0 FUN_0050ded0 */

void FUN_0050ded0(undefined4 param_1)

{
  FUN_00509e10(param_1);
  return;
}



/* 0050dee0 FUN_0050dee0 */

void FUN_0050dee0(undefined4 param_1)

{
  FUN_00509e40(param_1);
  return;
}



/* 0050def0 FUN_0050def0 */

void FUN_0050def0(undefined4 param_1)

{
  FUN_00509e70(param_1);
  return;
}



/* 0050df00 FUN_0050df00 */

void FUN_0050df00(undefined4 param_1)

{
  FUN_00509ea0(param_1);
  return;
}



/* 0050df10 FUN_0050df10 */

void FUN_0050df10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00509ed0(param_1,param_2,param_3);
  return;
}



/* 0050df40 FUN_0050df40 */

undefined4 * FUN_0050df40(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int aiStack_58 [4];
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  short sStack_18;
  short sStack_16;
  undefined4 uStack_14;
  
  piVar1 = aiStack_58;
  for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
  }
  aiStack_58[1] = 1;
  if (*param_2 != 1) {
    _SND_fn_vDisplayError_8(0x15,&DAT_006042d4);
    return DAT_007dbc3c;
  }
  aiStack_58[3] = param_2[1];
  sStack_18 = (short)param_2[2];
  if (sStack_18 == 0x10) {
    aiStack_58[3] = aiStack_58[3] << 1;
  }
  sStack_16 = *(short *)((int)param_2 + 10);
  if (sStack_16 == 2) {
    aiStack_58[3] = aiStack_58[3] << 1;
  }
  iStack_1c = param_2[3];
  aiStack_58[2] = 1;
  uStack_48 = 0;
  uStack_44 = 0x7f;
  uStack_40 = 1;
  uStack_3c = 1;
  uStack_38 = 1;
  uStack_34 = 1;
  uStack_30 = 1;
  uStack_2c = 0;
  uStack_28 = param_3;
  uStack_24 = 0;
  uStack_14 = 1;
  iStack_20 = aiStack_58[3];
  puVar2 = (undefined4 *)_SND_fn_pvMallocSndEx_8(0,0x5c);
  *puVar2 = 0;
  FUN_005095c0(aiStack_58,puVar2,param_1);
  return puVar2;
}



/* 0050e030 FUN_0050e030 */

void FUN_0050e030(undefined4 param_1)

{
  FUN_0050cfc0(param_1);
  FUN_0050d010(param_1);
  _SND_fn_vFreeSndEx_8(0,param_1);
  return;
}



/* 005106a0 FUN_005106a0 */

undefined4 FUN_005106a0(void)

{
  return 0;
}



/* 00510700 FUN_00510700 */

undefined4 FUN_00510700(void)

{
  return 2;
}



/* 00510710 FUN_00510710 */

undefined4 FUN_00510710(void)

{
  return 0;
}



/* 00514de0 FUN_00514de0 */

void FUN_00514de0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



/* 00514e00 FUN_00514e00 */

void FUN_00514e00(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



/* 00514e40 FUN_00514e40 */

void FUN_00514e40(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



/* 00514e80 FUN_00514e80 */

void FUN_00514e80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}



/* 00516690 FUN_00516690 */

undefined4 FUN_00516690(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (DAT_007dc08c == 0) {
    Erm_fn_v_UpdateLastError
              (1,g_ucTmrModuleId,0,2,0xffffffff,0xff,0xff,0,s_X__cpa_tempgrp_Tmr_Timer_c_005f14f0,
               0x264);
    return 0x7fff;
  }
  uVar1 = func_0x00516bd0();
  *param_1 = uVar1;
  return 0;
}



/* 00516870 FUN_00516870 */

undefined8 __fastcall FUN_00516870(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 in_EAX;
  
  do {
    bVar1 = in(0x3da);
  } while ((bVar1 & 8) == 0);
  do {
    bVar1 = in(0x3da);
  } while ((bVar1 & 8) != 0);
  return CONCAT44(param_2,in_EAX);
}



/* 00516bd0 FUN_00516bd0 */

undefined4 FUN_00516bd0(void)

{
  return 1000;
}



/* 0051abe0 FUN_0051abe0 */

void FUN_0051abe0(int *param_1)

{
  short sVar1;
  
  if (*param_1 != 0) {
    Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,g_ucGEOMMemMallocMode,0);
    GEO_fn_vMemoryLogFile(*param_1,2,s_X__cpa_tempgrp_VET_Env_Visu_c_005f1884,0x1bc,0);
    if (GEO_g_bDynamicAllocation != '\0') {
      Mmg_fn_vGiveInformationBlock(g_ucGEOModuleId,g_ucGEOMMemMallocMode,&GEO_g_stMyBlockInfo);
      if (((int *)*param_1 < GEO_g_stMyBlockInfo) || (DAT_00850284 < (int *)*param_1)) {
        Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,0xff,0);
      }
    }
    FUN_00461f10(*param_1,0);
    sVar1 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
    if (sVar1 != 0) {
      Erm_fn_ClearLastError(0,s_X__cpa_tempgrp_VET_Env_Visu_c_005f1884,0x1bc);
      Erm_fn_v_UpdateLastError
                (4,g_ucGEOModuleId,0,5,0xffffffff,0xff,0xff,0,
                 s_X__cpa_tempgrp_VET_Env_Visu_c_005f1884,0x1bc);
    }
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    Mmg_fn_v_SetModeAlloc
              (g_ucGEOModuleId,CONCAT31((int3)((uint)param_1[1] >> 8),g_ucGEOMMemMallocMode),0);
    GEO_fn_vMemoryLogFile(param_1[1],2,s_X__cpa_tempgrp_VET_Env_Visu_c_005f1884,0x1c1,0);
    if (GEO_g_bDynamicAllocation != '\0') {
      Mmg_fn_vGiveInformationBlock(g_ucGEOModuleId,g_ucGEOMMemMallocMode,&GEO_g_stMyBlockInfo);
      if (((int *)param_1[1] < GEO_g_stMyBlockInfo) || (DAT_00850284 < (int *)param_1[1])) {
        Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,0xff,0);
      }
    }
    FUN_00461f10(param_1[1],0);
    sVar1 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
    if (sVar1 != 0) {
      Erm_fn_ClearLastError(0,s_X__cpa_tempgrp_VET_Env_Visu_c_005f1884,0x1c1);
      Erm_fn_v_UpdateLastError
                (4,g_ucGEOModuleId,0,5,0xffffffff,0xff,0xff,0,
                 s_X__cpa_tempgrp_VET_Env_Visu_c_005f1884,0x1c1);
    }
    param_1[1] = 0;
  }
  Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,g_ucGEOMMemMallocMode,0);
  GEO_fn_vMemoryLogFile(param_1,2,s_X__cpa_tempgrp_VET_Env_Visu_c_005f1884,0x1c4,0);
  if (GEO_g_bDynamicAllocation != '\0') {
    Mmg_fn_vGiveInformationBlock(g_ucGEOModuleId,g_ucGEOMMemMallocMode,&GEO_g_stMyBlockInfo);
    if ((param_1 < GEO_g_stMyBlockInfo) || (DAT_00850284 < param_1)) {
      Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,0xff,0);
    }
  }
  FUN_00461f10(param_1,0);
  sVar1 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar1 != 0) {
    Erm_fn_ClearLastError(0,s_X__cpa_tempgrp_VET_Env_Visu_c_005f1884,0x1c4);
    Erm_fn_v_UpdateLastError
              (4,g_ucGEOModuleId,0,5,0xffffffff,0xff,0xff,0,s_X__cpa_tempgrp_VET_Env_Visu_c_005f1884
               ,0x1c4);
  }
  return;
}



/* 0051b050 FUN_0051b050 */

void FUN_0051b050(void)

{
  SCR_fn_v_Link_CloseTable(&DAT_0094cc40);
  return;
}



/* 00520d40 FUN_00520d40 */

undefined4 FUN_00520d40(void)

{
  return 0x1040;
}



/* 00520d50 FUN_00520d50 */

undefined * FUN_00520d50(void)

{
  return &UNK_005c2f44;
}



/* 00520d60 FUN_00520d60 */

undefined * FUN_00520d60(void)

{
  return &UNK_005c2f4c;
}



/* 00520d70 FUN_00520d70 */

undefined * FUN_00520d70(void)

{
  return &UNK_005c2f44;
}



/* 00520d80 FUN_00520d80 */

undefined * FUN_00520d80(void)

{
  return &UNK_005c2f4c;
}



/* 005211b0 FUN_005211b0 */

undefined4 * FUN_005211b0(undefined4 *param_1,undefined1 param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    puVar2 = puVar2 + 1;
  }
  for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)puVar2 = param_2;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  return param_1;
}



/* 00521c70 FUN_00521c70 */

int FUN_00521c70(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x00521c40(param_1);
  return (iVar1 != 0) - 1;
}



/* 00523320 FUN_00523320 */

void FUN_00523320(int param_1)

{
  FUN_0052eea0(*(undefined4 *)(param_1 + 4));
  FUN_0052eea0(*(undefined4 *)(param_1 + 8));
  return;
}



/* 00523340 FUN_00523340 */

undefined4 FUN_00523340(void)

{
  return 0x14;
}



/* 00523460 FUN_00523460 */

void FUN_00523460(void)

{
  Mmg_fn_vFreeBlock(0,DAT_005f2c70,
                    *(undefined4 *)(&g_a_p_stMmgModuleBlocksInfo + (uint)DAT_005f2c70 * 4));
  return;
}



/* 005234a0 FUN_005234a0 */

void FUN_005234a0(void)

{
  Mmg_fn_vDeleteBlock(0,DAT_005f2c70,
                      *(undefined4 *)(&g_a_p_stMmgModuleBlocksInfo + (uint)DAT_005f2c70 * 4));
  return;
}



/* 005234c0 FUN_005234c0 */

void FUN_005234c0(void)

{
  Mmg_fn_vDeleteBlock(1,DAT_005f2c70,
                      *(undefined4 *)(&g_a_p_stMmgModuleBlocksInfo + (uint)DAT_005f2c70 * 4));
  return;
}



/* 005245a0 FUN_005245a0 */

void FUN_005245a0(char *param_1)

{
  char cVar1;
  HANDLE hConsoleOutput;
  uint uVar2;
  DWORD nNumberOfCharsToWrite;
  char *pcVar3;
  LPDWORD lpNumberOfCharsWritten;
  LPVOID lpReserved;
  
  lpNumberOfCharsWritten = (LPDWORD)&param_1;
  lpReserved = (LPVOID)0x0;
  uVar2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  nNumberOfCharsToWrite = ~uVar2 - 1;
  pcVar3 = param_1;
  hConsoleOutput = GetStdHandle(0xfffffff5);
  WriteConsoleA(hConsoleOutput,pcVar3,nNumberOfCharsToWrite,lpNumberOfCharsWritten,lpReserved);
  return;
}



/* 00527250 FUN_00527250 */

void FUN_00527250(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
  lVar1 = atol((char *)param_2[1]);
  uVar2 = fn_szGetFamiliesDataPath(*param_2,param_1,0x23,lVar1);
  FUN_00527040(&DAT_00809b40,uVar2);
  return;
}



/* 00527290 FUN_00527290 */

void FUN_00527290(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 auStack_fe [63];
  
  puVar2 = auStack_fe;
  for (iVar3 = 0x3f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  puVar2 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
  *param_1 = *puVar2;
  cVar1 = FUN_004fed90();
  if (cVar1 == '\x02') {
    FUN_004233e0(*puVar2,param_1);
  }
  return;
}



/* 005272f0 FUN_005272f0 */

void FUN_005272f0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
  *param_1 = *puVar2;
  cVar1 = FUN_004fed90();
  if (cVar1 == '\x02') {
    uVar3 = FUN_00506c90(*puVar2,param_1);
    FUN_004fe7f0(uVar3);
  }
  return;
}



/* 00527330 FUN_00527330 */

void FUN_00527330(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* 00527340 FUN_00527340 */

void FUN_00527340(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* 00527350 FUN_00527350 */

void FUN_00527350(long *param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)*param_2);
  *param_1 = lVar1;
  return;
}



/* 00527370 FUN_00527370 */

void FUN_00527370(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = fn_szGetFamiliesDataPath(*param_2,param_1,0xb,lVar1);
  FUN_00527040(&DAT_007e1e78,uVar2);
  return;
}



/* 005273b0 FUN_005273b0 */

void FUN_005273b0(tdeOperatorId_ *param_1,undefined4 *param_2)

{
  tdeOperatorId_ tVar1;
  
  tVar1 = fn_eFindOperatorIdFromScriptName((char *)*param_2);
  *param_1 = tVar1;
  return;
}



/* 005273d0 FUN_005273d0 */

void FUN_005273d0(tdeFuncId_ *param_1,undefined4 *param_2)

{
  tdeFuncId_ tVar1;
  
  tVar1 = fn_eFindFunctionIdFromScriptName((char *)*param_2);
  *param_1 = tVar1;
  return;
}



/* 005273f0 FUN_005273f0 */

void FUN_005273f0(tdeProcedureId_ *param_1,undefined4 *param_2)

{
  tdeProcedureId_ tVar1;
  
  tVar1 = fn_eFindProcedureIdFromScriptName((char *)*param_2);
  *param_1 = tVar1;
  return;
}



/* 00527510 FUN_00527510 */

void FUN_00527510(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = fn_szGetEnvironmentDataPath(*param_2,param_1,0x1a,lVar1);
  uVar2 = ENV_fn_p_stGetEnvironementLinkTable(uVar2);
  FUN_00527040(uVar2);
  return;
}



/* 00527550 FUN_00527550 */

void FUN_00527550(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = fn_szGetLevelsDataPath(*param_2,param_1,0x1b,lVar1);
  uVar2 = HIE_fn_p_stGetSuperObjectLinkTable(uVar2);
  FUN_00527040(uVar2);
  return;
}



/* 00527590 FUN_00527590 */

void FUN_00527590(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = fn_szGetLevelsDataPath(*param_2,param_1,0x1c,lVar1);
  uVar2 = SRF_GetSurfaceLinkTable(uVar2);
  FUN_00527040(uVar2);
  return;
}



/* 005275d0 FUN_005275d0 */

void FUN_005275d0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0042e090(*param_2);
  uVar1 = FUN_00438650(uVar1);
  *param_1 = uVar1;
  return;
}



/* 005275f0 FUN_005275f0 */

void FUN_005275f0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FON_fn_hGetTextHandle(*param_2);
  *param_1 = uVar1;
  return;
}



/* 00527610 FUN_00527610 */

void FUN_00527610(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FON_fn_xGetFont(*param_2);
  *param_1 = uVar1;
  return;
}



/* 00527630 FUN_00527630 */

void FUN_00527630(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
  *param_1 = *puVar1;
  return;
}



/* 00527650 FUN_00527650 */

void FUN_00527650(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 auStack_600 [512];
  undefined1 auStack_400 [512];
  undefined1 auStack_200 [512];
  
  SCR_fn_v_RdL0_SplitSectionName(*param_2,auStack_600,auStack_200,auStack_400);
  iVar1 = SCR_fnp_st_RdL0_GetOpenFile(auStack_600);
  SCR_fn_v_RdL0_ComputeSectionName(auStack_600,iVar1 + 0x910,auStack_200,auStack_400);
  lVar2 = atol((char *)param_2[1]);
  uVar3 = GMT_fn_p_stGetLinkTable(0,auStack_600,param_1,0x24,lVar2);
  FUN_00527040(uVar3);
  return;
}



/* 005276f0 FUN_005276f0 */

void FUN_005276f0(long *param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)*param_2);
  *param_1 = lVar1;
  return;
}



/* 00527710 FUN_00527710 */

void FUN_00527710(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  
  if (param_2[2] == 0) {
    uVar5 = 0xffffffff;
    pcVar7 = (char *)*param_2;
    do {
      pcVar8 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar8 + -uVar5;
    pcVar8 = (char *)&DAT_007e0450;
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
    lVar3 = atol((char *)param_2[1]);
    uVar2 = (undefined1)lVar3;
  }
  else {
    SCR_fn_v_RdL0_ComputeSectionName(&DAT_007e0450,*param_2,param_2[1],param_2[2]);
    lVar3 = atol((char *)param_2[3]);
    uVar2 = (undefined1)lVar3;
  }
  uVar4 = fn_szGetCharactersDataPath(&DAT_007e0450,param_1,0x18,uVar2);
  FUN_00527040(&DAT_00818720,uVar4);
  return;
}



/* 005277b0 FUN_005277b0 */

void FUN_005277b0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *_Str;
  uint uStack_108;
  undefined1 auStack_104 [260];
  
  if (param_2[2] == 0) {
    FUN_004e40e0(*param_2,auStack_104,&DAT_007e0450);
    _Str = (char *)param_2[1];
  }
  else {
    SCR_fn_v_RdL0_ComputeSectionName(&DAT_007e0450,*param_2,param_2[1],param_2[2]);
    _Str = (char *)param_2[3];
  }
  uStack_108 = atol(_Str);
  uStack_108 = uStack_108 & 0xff;
  uVar1 = fn_szGetFamiliesDataPath(&DAT_007e0450,param_1,0x20,uStack_108);
  iVar2 = FUN_00527040(&DAT_007e3690,uVar1);
  *(undefined4 *)(iVar2 + 0x30) = 0;
  return;
}



/* 00527840 FUN_00527840 */

void FUN_00527840(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)param_2[1]);
  FUN_00527040(&CHL_g_stLinkTable,0,*param_2,param_1,0x21,lVar1);
  return;
}



/* 00527870 FUN_00527870 */

void FUN_00527870(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = fn_szGetFamiliesDataPath(*param_2,param_1,0x19,lVar1);
  FUN_00527040(&DAT_00819f34,uVar2);
  return;
}



/* 005278c0 FUN_005278c0 */

void FUN_005278c0(tdstNodeInterpret_ *param_1,undefined4 *param_2)

{
  float *pfVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  fn_vCreateNodeVector(param_1);
  pfVar1 = *(float **)param_1;
  dVar3 = atof((char *)*param_2);
  dVar4 = atof((char *)param_2[1]);
  dVar5 = atof((char *)param_2[2]);
  pfVar1[2] = (float)dVar5;
  *pfVar1 = (float)dVar3;
  pfVar1[1] = (float)dVar4;
  lVar2 = atol((char *)param_2[3]);
  param_1[6] = SUB41(lVar2,0);
  return;
}



/* 00527930 FUN_00527930 */

void FUN_00527930(undefined1 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = atoi((char *)*param_2);
  *param_1 = (char)iVar1;
  return;
}



/* 00527950 FUN_00527950 */

void FUN_00527950(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char acStack_100 [256];
  
  pcVar2 = (char *)fn_szGetLevelsDataPath();
  uVar4 = 0xffffffff;
  do {
    pcVar8 = pcVar2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar2 = pcVar8 + -uVar4;
  pcVar8 = acStack_100;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar2 = (char *)&DAT_005dfb10;
  do {
    pcVar8 = pcVar2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar6 = -1;
  pcVar2 = acStack_100;
  do {
    pcVar7 = pcVar2;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar7 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar7;
  } while (cVar1 != '\0');
  pcVar2 = pcVar8 + -uVar4;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar2 = (char *)*param_2;
  do {
    pcVar8 = pcVar2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar6 = -1;
  pcVar2 = acStack_100;
  do {
    pcVar7 = pcVar2;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar7 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar7;
  } while (cVar1 != '\0');
  pcVar2 = pcVar8 + -uVar4;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar3 = WP_fnh_WayPoint_GetLoaded(acStack_100);
  *param_1 = uVar3;
  return;
}



/* 00527a10 FUN_00527a10 */

void FUN_00527a10(long *param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)*param_2);
  *param_1 = lVar1;
  return;
}



/* 00527a30 FUN_00527a30 */

void FUN_00527a30(long *param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)*param_2);
  *param_1 = lVar1;
  return;
}



/* 00527a50 FUN_00527a50 */

void FUN_00527a50(undefined2 *param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)*param_2);
  *param_1 = (short)lVar1;
  return;
}



/* 00527a70 FUN_00527a70 */

void FUN_00527a70(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = fn_szGetFamiliesDataPath(*param_2,param_1,0x27,lVar1);
  FUN_00527040(&DAT_007e0558,uVar2);
  return;
}



/* 00527ab0 FUN_00527ab0 */

void FUN_00527ab0(ulong *param_1,char *param_2)

{
  ulong uVar1;
  
  uVar1 = strtoul(*(char **)param_2,&param_2,2);
  *param_1 = uVar1;
  return;
}



/* 00527ad0 FUN_00527ad0 */

void FUN_00527ad0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = WPG_fn_hGetGraph(*param_2);
  *param_1 = uVar1;
  return;
}



/* 00527b30 FUN_00527b30 */

void FUN_00527b30(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = fn_szGetFamiliesDataPath(*param_2);
  sprintf((char *)&DAT_007e0450,s__s__s_005dfbe4,uVar1);
  iVar2 = SCR_fnp_st_Link_SearchKey(&DAT_007e4eb8,&DAT_007e0450);
  if (iVar2 != 0) {
    *param_1 = *(undefined4 *)(iVar2 + 0xc);
  }
  return;
}



/* 00529610 FUN_00529610 */

void FUN_00529610(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00446b20();
  iVar2 = SECT_fn_hResearchInWhatSectorIAm(DAT_008181e0,param_3);
  if ((iVar2 == 0) || (iVar2 == iVar1)) {
    FUN_004463e0(*(undefined4 *)(param_1 + 0x14),param_2);
    uVar3 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14),param_2);
    POS_fn_vSetTranslationVector(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    param_3 = param_2;
  }
  else {
    FUN_004463e0(*(undefined4 *)(param_1 + 0x14),param_3);
    uVar3 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14),param_3);
    POS_fn_vSetTranslationVector(uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
  }
  uVar3 = HIE_fn_hGetSuperObjectMatrix(uVar3,param_3);
  POS_fn_vSetTranslationVector(uVar3);
  return;
}



/* 005296e0 FUN_005296e0 */

undefined4 FUN_005296e0(void)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (((DAT_007e67d0 < 2) && (DAT_007e67d4 < 2)) && (DAT_007e67dc < 2)) {
    uVar1 = 0;
  }
  return uVar1;
}



/* 00529710 FUN_00529710 */

undefined4 FUN_00529710(void)

{
  if (((DAT_007e67d0 < 2) && (DAT_007e67d4 < 2)) && (DAT_007e67dc < 2)) {
    return 1;
  }
  return 0;
}



/* 0052ac20 FUN_0052ac20 */

void FUN_0052ac20(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14),auStack_c);
  POS_fn_vGetTranslationVector(uVar2);
  uVar2 = FUN_00440360(*(undefined4 *)(param_1 + 0xc));
  FUN_004cf370(param_1 + 0x48,uVar2,auStack_c);
  fVar6 = (float10)FUN_00440500(*(undefined4 *)(param_1 + 0xc));
  fVar7 = (float10)FUN_00440540(*(undefined4 *)(param_1 + 0xc));
  sVar1 = FUN_00440750(*(undefined4 *)(param_1 + 0xc));
  if (sVar1 == 0) {
    uStack_18 = 0;
    uStack_14 = 0x3f800000;
    uStack_10 = 0;
    FUN_0052a5e0(&uStack_18,(float)fVar6,(float)fVar7);
    FUN_004cf370(param_1 + 0x6c,uVar2,&uStack_18);
  }
  else {
    puVar3 = (undefined4 *)FUN_00440920(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x6c) = *puVar3;
    iVar4 = FUN_00440920(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar4 + 4);
    iVar4 = FUN_00440920(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar4 + 8);
  }
  *(float *)(param_1 + 0x90) = (float)fVar7;
  *(undefined4 *)(param_1 + 0x94) = 0;
  fVar6 = (float10)FUN_00440520(*(undefined4 *)(param_1 + 0xc));
  *(float *)(param_1 + 0x98) = (float)fVar6;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  puVar5 = (undefined2 *)FUN_00440d60(*(undefined4 *)(param_1 + 8));
  *puVar5 = 0;
  puVar5 = (undefined2 *)FUN_00440d70(*(undefined4 *)(param_1 + 8));
  *puVar5 = 0;
  puVar5 = (undefined2 *)FUN_00440d80(*(undefined4 *)(param_1 + 8));
  *puVar5 = 0;
  puVar5 = (undefined2 *)FUN_00440d90(*(undefined4 *)(param_1 + 8));
  *puVar5 = 0;
  puVar5 = (undefined2 *)FUN_00440da0(*(undefined4 *)(param_1 + 8));
  *puVar5 = 0;
  puVar3 = (undefined4 *)FUN_00440d40(*(undefined4 *)(param_1 + 8));
  *puVar3 = 0;
  iVar4 = FUN_00440d40(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(iVar4 + 4) = 0;
  iVar4 = FUN_00440d40(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(iVar4 + 8) = 0;
  return;
}



/* 0052adc0 FUN_0052adc0 */

void FUN_0052adc0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  FUN_0043ff70(*(undefined4 *)(param_1 + 8));
  puVar1 = (undefined4 *)FUN_00440370(*(undefined4 *)(param_1 + 0xc));
  *puVar1 = 0;
  iVar2 = FUN_00440370(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(iVar2 + 4) = 0;
  iVar2 = FUN_00440370(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(iVar2 + 8) = 0;
  FUN_00440410(*(undefined4 *)(param_1 + 0xc),0x40000000);
  FUN_00440430(*(undefined4 *)(param_1 + 0xc),0x40000000);
  FUN_00440490(*(undefined4 *)(param_1 + 0xc),0);
  FUN_004404b0(*(undefined4 *)(param_1 + 0xc),0);
  FUN_00440510(*(undefined4 *)(param_1 + 0xc),0);
  FUN_00440530(*(undefined4 *)(param_1 + 0xc),0);
  FUN_00440550(*(undefined4 *)(param_1 + 0xc),0);
  FUN_004404d0(*(undefined4 *)(param_1 + 0xc),0);
  FUN_004404f0(*(undefined4 *)(param_1 + 0xc),0);
  CAM_fn_vComputeTargetGeneralCameraOptimal(param_1,0);
  FUN_0052a960(param_1);
  FUN_00440710(*(undefined4 *)(param_1 + 0xc),0x414);
  puVar3 = (undefined2 *)FUN_00440d60(*(undefined4 *)(param_1 + 8));
  *puVar3 = 0;
  puVar3 = (undefined2 *)FUN_00440d70(*(undefined4 *)(param_1 + 8));
  *puVar3 = 0;
  puVar3 = (undefined2 *)FUN_00440d80(*(undefined4 *)(param_1 + 8));
  *puVar3 = 0;
  puVar3 = (undefined2 *)FUN_00440d90(*(undefined4 *)(param_1 + 8));
  *puVar3 = 0;
  puVar3 = (undefined2 *)FUN_00440da0(*(undefined4 *)(param_1 + 8));
  *puVar3 = 0;
  puVar1 = (undefined4 *)FUN_00440d40(*(undefined4 *)(param_1 + 8));
  *puVar1 = 0;
  iVar2 = FUN_00440d40(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(iVar2 + 4) = 0;
  iVar2 = FUN_00440d40(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(iVar2 + 8) = 0;
  return;
}



/* 0052b9b0 FUN_0052b9b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052b9b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  param_1[9] = _DAT_007e6800;
  param_1[10] = _DAT_007e6804;
  param_1[0xb] = _DAT_007e6808;
  piVar1 = (int *)FUN_00440d40(param_1[2]);
  *piVar1 = _DAT_007e6800;
  iVar2 = FUN_00440d40(param_1[2]);
  *(int *)(iVar2 + 4) = _DAT_007e6804;
  iVar2 = FUN_00440d40(param_1[2]);
  *(int *)(iVar2 + 8) = _DAT_007e6808;
  FUN_004cf370(&fStack_c,&DAT_007e6800,param_1 + 6);
  if (SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) < _DAT_005f2ad4) {
    puVar3 = (undefined4 *)FUN_00440dc0(param_1[2]);
    *puVar3 = 0;
    return;
  }
  FUN_00539b40(param_1);
  FUN_0052b070(param_1);
  FUN_0052b320(param_1);
  *(undefined4 *)(*param_1 + 0x1e4) = 0;
  *(undefined4 *)(*param_1 + 0x1e8) = 0;
  *(undefined4 *)(*param_1 + 0x1ec) = 0;
  return;
}



/* 0052bab0 FUN_0052bab0 */

int FUN_0052bab0(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = true;
  iVar3 = 1;
  if (0 < param_2) {
    do {
      if (!bVar1) break;
      iVar2 = func_0x0052bb00(param_1,iVar3,param_3);
      if (iVar2 == 0) {
        bVar1 = false;
      }
      else {
        iVar3 = iVar3 + 1;
      }
    } while (iVar3 <= param_2);
  }
  return iVar3 + -1;
}



/* 0052bb00 FUN_0052bb00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0052bb00(int param_1,int param_2,int param_3)

{
  float fVar1;
  char cVar2;
  char cVar3;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  if (param_3 == 0) {
    fStack_20 = *(float *)(param_1 + 0x4c);
    fStack_24 = *(float *)(param_1 + 0x48);
    fStack_1c = *(float *)(param_1 + 0x50);
    fVar1 = SQRT(fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24);
    if (_DAT_007e681c < fVar1) {
      _DAT_007e681c = fVar1;
    }
    fVar1 = _DAT_007e681c / fVar1;
    fStack_18 = fStack_24 * fVar1;
    fStack_20 = fStack_20 * fVar1;
    fStack_1c = fStack_1c * fVar1;
  }
  else if (param_3 == 1) {
    fStack_20 = *(float *)(param_1 + 0x4c);
    fStack_24 = *(float *)(param_1 + 0x48);
    fStack_1c = *(float *)(param_1 + 0x50);
    fVar1 = _DAT_007e6820 /
            SQRT(fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24);
    fStack_18 = fStack_24 * fVar1;
    fStack_20 = fStack_20 * fVar1;
    fStack_1c = fStack_1c * fVar1;
  }
  else if (param_3 == 2) {
    fStack_24 = *(float *)(param_1 + 0x48);
    fStack_20 = *(float *)(param_1 + 0x4c);
    fStack_1c = *(float *)(param_1 + 0x50);
    fStack_18 = fStack_24;
  }
  else {
    fStack_20 = 0.0;
    fStack_1c = 0.0;
    fStack_18 = _DAT_005c3020;
  }
  fStack_10 = (float)param_2;
  fStack_18 = fStack_18 * fStack_10;
  fStack_14 = fStack_20 * fStack_10;
  fStack_10 = fStack_1c * fStack_10;
  FUN_004cf4c0(&fStack_24,&fStack_18,param_1 + 0x18);
  FUN_004cf4c0(auStack_c,&fStack_18,param_1 + 0x3c);
  cVar2 = FUN_00537c00(param_1,auStack_c,&fStack_24);
  cVar3 = FUN_00537b60(param_1,param_1 + 0x18,&fStack_24);
  if ((cVar2 == '\0') && (cVar3 == '\0')) {
    return 1;
  }
  return 0;
}



/* 0052bce0 FUN_0052bce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052bce0(int param_1)

{
  float fVar1;
  float10 fVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_004cf370(&DAT_007e6830,(undefined4 *)(param_1 + 0x18),param_1 + 0x30);
  _DAT_007e683c =
       SQRT(_DAT_007e6838 * _DAT_007e6838 +
            _DAT_007e6834 * _DAT_007e6834 + _DAT_007e6830 * _DAT_007e6830);
  fVar1 = _DAT_007e683c;
  if (_DAT_007e683c <= _DAT_005c3020) {
    fVar1 = -_DAT_007e683c;
  }
  DAT_007e6858 = fVar1 < _DAT_005c3060;
  _DAT_007e6824 = *(undefined4 *)(param_1 + 0x18);
  _DAT_007e6828 = *(undefined4 *)(param_1 + 0x1c);
  _DAT_007e682c = *(undefined4 *)(param_1 + 0x20);
  FUN_004cf370(&fStack_18,0x7e6840,param_1 + 0x78);
  _DAT_007e685c = SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
  FUN_0052a240(param_1,&fStack_c);
  fVar1 = _DAT_005c3024 / SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c);
  fStack_c = fVar1 * fStack_c;
  fStack_8 = fVar1 * fStack_8;
  fStack_4 = fVar1 * fStack_4;
  fVar1 = _DAT_005c3024 /
          SQRT(_DAT_007e6868 * _DAT_007e6868 +
               _DAT_007e6864 * _DAT_007e6864 + _DAT_007e6860 * _DAT_007e6860);
  _DAT_007e6860 = fVar1 * _DAT_007e6860;
  _DAT_007e6864 = fVar1 * _DAT_007e6864;
  _DAT_007e6868 = fVar1 * _DAT_007e6868;
  fVar2 = (float10)FUN_004f5ba0(&DAT_007e6860,&fStack_c);
  _DAT_007e6864 = fStack_8;
  _DAT_007e6860 = fStack_c;
  _DAT_007e6878 = (float)fVar2;
  _DAT_007e6868 = fStack_4;
  fVar1 = fStack_18;
  if (fStack_18 <= _DAT_005c3020) {
    fVar1 = -fStack_18;
  }
  if (fVar1 < _DAT_005c3060) {
    fVar1 = fStack_14;
    if (fStack_14 <= _DAT_005c3020) {
      fVar1 = -fStack_14;
    }
    if (fVar1 < _DAT_005c3060) {
      fVar1 = fStack_10;
      if (fStack_10 <= _DAT_005c3020) {
        fVar1 = -fStack_10;
      }
      if (fVar1 < _DAT_005c3060) {
        _DAT_007e6874 = 0;
        return;
      }
    }
  }
  _DAT_007e6854 =
       _DAT_005c3024 / SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
  _DAT_007e684c = _DAT_007e6854 * fStack_18;
  _DAT_007e6850 = _DAT_007e6854 * fStack_14;
  _DAT_007e6854 = _DAT_007e6854 * fStack_10;
  FUN_0058cb40(&fStack_c,&DAT_007e684c,0x7e686c,0x7e6870);
  return;
}



/* 0052bfd0 FUN_0052bfd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052bfd0(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  char cVar3;
  float10 fVar4;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  puVar1 = (undefined4 *)(param_1 + 0x18);
  cVar3 = FUN_0053a090(param_1,puVar1);
  if (cVar3 != '\0') {
    _DAT_007e6800 = (float)*puVar1;
    _DAT_007e6804 = (float)*(undefined4 *)(param_1 + 0x1c);
    _DAT_007e6808 = (float)*(undefined4 *)(param_1 + 0x20);
    DAT_007e6744 = 0;
    return;
  }
  FUN_004cf370(&fStack_c,puVar1,param_1 + 0x3c);
  fVar2 = _DAT_005c3024 / SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c);
  fStack_c = fVar2 * fStack_c;
  fStack_8 = fVar2 * fStack_8;
  fStack_4 = fVar2 * fStack_4;
  fVar4 = (float10)FUN_00440420(*(undefined4 *)(param_1 + 0xc));
  fStack_c = (float)(fVar4 * (float10)fStack_c);
  fVar4 = (float10)FUN_00440420(*(undefined4 *)(param_1 + 0xc));
  fStack_8 = (float)(fVar4 * (float10)fStack_8);
  fVar4 = (float10)FUN_00440420(*(undefined4 *)(param_1 + 0xc));
  fStack_4 = (float)(fVar4 * (float10)fStack_4);
  FUN_004cf4c0(&fStack_c,&fStack_c,param_1 + 0x3c);
  cVar3 = FUN_0053a090(param_1,&fStack_c);
  if (cVar3 != '\0') {
    _DAT_007e6800 = fStack_c;
    _DAT_007e6804 = fStack_8;
    _DAT_007e6808 = fStack_4;
    DAT_007e6744 = 0;
    return;
  }
  func_0x0052c1e0(param_1);
  return;
}



/* 0052c120 FUN_0052c120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052c120(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_00440400(*(undefined4 *)(param_1 + 0xc));
  fVar1 = (float)fVar3;
  FUN_0052a240(param_1,param_2);
  FUN_0052a5e0(param_2,param_3,param_4);
  fVar2 = _DAT_005c3024 /
          SQRT(param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1]);
  *param_2 = fVar2 * *param_2 * fVar1;
  param_2[1] = param_2[1] * fVar2 * fVar1;
  param_2[2] = param_2[2] * fVar2 * fVar1;
  FUN_004cf4c0(param_2,param_2,param_1 + 0x3c);
  return;
}



/* 0052c1e0 FUN_0052c1e0 */

void FUN_0052c1e0(undefined4 param_1)

{
  char cVar1;
  
  FUN_0052c120(param_1,&DAT_007e6800,DAT_007e6884,DAT_007e688c);
  cVar1 = FUN_0053a090(param_1,&DAT_007e6800);
  DAT_007e6744 = cVar1 == '\0';
  return;
}



/* 0052c220 FUN_0052c220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0052c220(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  
  cVar1 = FUN_00538ee0(param_1);
  if (cVar1 != '\0') {
    DAT_007e67d0 = DAT_007e67d0 + 1;
    DAT_007e6745 = 1;
    FUN_0052bfd0(param_1);
    return 0;
  }
  DAT_007e67d0 = 0;
  DAT_007e6818 = 1;
  iVar2 = FUN_004407f0(*(undefined4 *)(param_1 + 0xc));
  if (iVar2 != 0) {
    iVar2 = FUN_004407f0(*(undefined4 *)(param_1 + 0xc));
    if (iVar2 != 7) {
      _DAT_007e680c = *(undefined4 *)(param_1 + 0x30);
      _DAT_007e6810 = *(undefined4 *)(param_1 + 0x34);
      _DAT_007e6814 = *(undefined4 *)(param_1 + 0x38);
      goto LAB_0052c2af;
    }
  }
  _DAT_007e680c = *(undefined4 *)(param_1 + 0x24);
  _DAT_007e6810 = *(undefined4 *)(param_1 + 0x28);
  _DAT_007e6814 = *(undefined4 *)(param_1 + 0x2c);
LAB_0052c2af:
  cVar1 = FUN_00539050(param_1);
  if (cVar1 != '\0') {
    DAT_007e67d4 = DAT_007e67d4 + 1;
    DAT_007e6745 = 1;
    FUN_0052bfd0(param_1);
    return 0;
  }
  DAT_007e67d4 = 0;
  iVar2 = FUN_004407f0(*(undefined4 *)(param_1 + 0xc));
  if (iVar2 == 0x65) {
    FUN_00440ce0(*(undefined4 *)(param_1 + 8));
    FUN_00440d00(*(undefined4 *)(param_1 + 8));
    puVar3 = (undefined1 *)FUN_00440d20(*(undefined4 *)(param_1 + 8));
    *puVar3 = 0;
  }
  return 1;
}



/* 0052c330 FUN_0052c330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052c330(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00440980(*(undefined4 *)(param_1 + 8));
  if ((uVar1 & 2) == 0) {
    iVar2 = FUN_00529710();
    if (iVar2 != 0) {
      _DAT_007e67f4 = *(undefined4 *)(param_1 + 0x18);
      _DAT_007e67f8 = *(undefined4 *)(param_1 + 0x1c);
      _DAT_007e67fc = *(undefined4 *)(param_1 + 0x20);
    }
    if (_DAT_007e6740 == 0) {
      iVar2 = func_0x0052dcf0(param_1);
      if (iVar2 == 0) {
        _DAT_007e67bc = _DAT_007e67bc + 1;
        if (_DAT_007e67bc <= _DAT_007e67c0) {
          return;
        }
        if (DAT_007e6818 == '\0') {
          return;
        }
        *(undefined4 *)(param_1 + 0x30) = _DAT_007e680c;
        *(undefined4 *)(param_1 + 0x34) = _DAT_007e6810;
        *(undefined4 *)(param_1 + 0x38) = _DAT_007e6814;
        *(undefined4 *)(param_1 + 0x24) = _DAT_007e680c;
        *(undefined4 *)(param_1 + 0x28) = _DAT_007e6810;
        *(undefined4 *)(param_1 + 0x2c) = _DAT_007e6814;
        DAT_007e6819 = 1;
      }
      _DAT_007e67bc = 0;
    }
  }
  return;
}



/* 0052d620 FUN_0052d620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0052d620(int param_1)

{
  undefined1 uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = func_0x0052c780(param_1);
  _DAT_007e6894 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x40);
  _DAT_007e6898 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x48);
  puVar2 = (ushort *)HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *puVar2 & 0xfeff;
  puVar2 = (ushort *)HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *puVar2 & 0xfeff;
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar3 + 0x10);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar3 + 0x14);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(iVar3 + 0x18);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(iVar3 + 0x1c);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar3 + 0x20);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar3 + 0x24);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar3 + 0x28);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar3 + 0x2c);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar3 + 0x30);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar3 + 0x10);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar3 + 0x14);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(iVar3 + 0x18);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(iVar3 + 0x1c);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar3 + 0x20);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar3 + 0x24);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar3 + 0x28);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar3 + 0x2c);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  iVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar3 + 0x30);
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14));
  uVar5 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14),uVar5);
  (*(code *)PTR_FUN_005e3a1c)(uVar5);
  iVar3 = HIE_fn_hGetSuperObjectMatrix(*(undefined4 *)(param_1 + 0x14));
  *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) | 1;
  iVar3 = HIE_fn_hGetSuperObjectGlobalMatrix(*(undefined4 *)(param_1 + 0x14));
  *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) | 1;
  return uVar1;
}



/* 0052d970 FUN_0052d970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052d970(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (DAT_007e6948 != '\0') {
    uVar1 = FUN_0043d300(1);
    uVar2 = HIE_fn_hGetSuperObjectMatrix(uVar1,DAT_007e6708);
    POS_fn_vCopyCompressedMatrix(uVar2);
    uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar1,DAT_007e6708);
    POS_fn_vCopyCompressedMatrix(uVar2);
    iVar3 = HIE_fn_hGetSuperObjectObject(uVar1,_DAT_007e6710);
    FUN_00440ac0(*(undefined4 *)(iVar3 + 0x14));
    FUN_00440800(*(undefined4 *)(param_1 + 0xc),_DAT_007e670c);
    FUN_00440800(*(undefined4 *)(param_1 + 0x10),_DAT_007e670c);
    GEO_fn_vDestroyMatrix(DAT_007e6708);
    DAT_007e6948 = '\0';
  }
  FUN_00440800(*(undefined4 *)(param_1 + 0xc),_DAT_007e670c);
  FUN_00440800(*(undefined4 *)(param_1 + 0x10),_DAT_007e670c);
  return;
}



/* 0052da40 FUN_0052da40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052da40(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  float10 fVar7;
  float10 fVar8;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar6 = FUN_00440870(*(undefined4 *)(param_1 + 8),auStack_24);
  cVar5 = FUN_005361b0(uVar6);
  if (cVar5 != '\0') {
    uVar6 = FUN_00440870(*(undefined4 *)(param_1 + 8),auStack_18,param_1);
    FUN_00535750(uVar6);
    FUN_00534fd0(&fStack_30,auStack_18,auStack_24);
    fVar1 = _DAT_005c3024 /
            SQRT(fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30);
    fStack_30 = fVar1 * fStack_30;
    fStack_2c = fVar1 * fStack_2c;
    fStack_3c = _DAT_005c3020;
    fStack_28 = fVar1 * fStack_28;
    fStack_38 = _DAT_005c3020;
    fStack_34 = _DAT_005c3024;
    fVar7 = (float10)FUN_00535070(&fStack_3c,&fStack_30,0);
    uVar6 = FUN_00440870(*(undefined4 *)(param_1 + 8),auStack_c);
    uVar6 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar6);
    POS_fn_vGetTranslationVector(uVar6);
    FUN_004cf370(&fStack_3c,auStack_c,param_1 + 0x24);
    fVar1 = _DAT_005c3024 /
            SQRT(fStack_34 * fStack_34 + fStack_38 * fStack_38 + fStack_3c * fStack_3c);
    fStack_3c = fVar1 * fStack_3c;
    fStack_38 = fVar1 * fStack_38;
    fStack_34 = fVar1 * fStack_34;
    fVar8 = (float10)FUN_004f5ba0(&fStack_3c,&fStack_30);
    fVar4 = ((float)fVar7 - _DAT_005c305c) * (float)fVar8;
    fVar1 = *(float *)(*(int *)(param_1 + 0x10) + 0x48);
    if (fVar1 * fVar4 < _DAT_005c3020) {
      *(float *)(*(int *)(param_1 + 0xc) + 0x48) = fVar1 + fVar4;
    }
    else {
      fVar2 = fVar1;
      if (fVar1 <= _DAT_005c3020) {
        fVar2 = -fVar1;
      }
      fVar3 = fVar4;
      if (fVar4 <= _DAT_005c3020) {
        fVar3 = -fVar4;
      }
      if (fVar2 <= fVar3) {
        *(float *)(*(int *)(param_1 + 0xc) + 0x48) = fVar1 + (fVar4 - fVar1);
        return;
      }
    }
  }
  return;
}



/* 0052dc80 FUN_0052dc80 */

void FUN_0052dc80(undefined4 param_1)

{
  FUN_005395f0(param_1);
  return;
}



/* 0052dcb0 FUN_0052dcb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052dcb0(int param_1)

{
  _DAT_007e6840 = *(undefined4 *)(param_1 + 0x3c);
  _DAT_007e6844 = *(undefined4 *)(param_1 + 0x40);
  _DAT_007e6848 = *(undefined4 *)(param_1 + 0x44);
  _DAT_007e6824 = *(undefined4 *)(param_1 + 0x18);
  _DAT_007e6828 = *(undefined4 *)(param_1 + 0x1c);
  _DAT_007e682c = *(undefined4 *)(param_1 + 0x20);
  return;
}



/* 0052dcf0 FUN_0052dcf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0052dcf0(undefined4 param_1)

{
  char cVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (_DAT_007e6740 == 0) {
    cVar1 = FUN_00538b40(param_1,&uStack_c,0xd);
    if (cVar1 != '\0') {
      _DAT_007e6808 = uStack_4;
      _DAT_007e6800 = uStack_c;
      _DAT_007e6804 = uStack_8;
      return 1;
    }
  }
  else if ((_DAT_007e6740 == 1) && (_DAT_007e67c8 < _DAT_007e67c4)) {
    func_0x0052dd70(param_1);
    return 1;
  }
  return 0;
}



/* 0052dd70 FUN_0052dd70 */

void FUN_0052dd70(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0052def0(param_1);
  if (iVar1 == 0) {
    func_0x0052ddb0(param_1);
    FUN_0052b9b0(param_1);
  }
  else if (iVar1 == 1) {
    func_0x0052de50(param_1);
    FUN_0052b9b0(param_1);
    return;
  }
  return;
}



/* 0052ddb0 FUN_0052ddb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052ddb0(int param_1)

{
  float10 fVar1;
  
  if (DAT_007e6858 != '\0') {
    *(float *)(*(int *)(param_1 + 0xc) + 0x48) = DAT_007e688c;
    *(float *)(*(int *)(param_1 + 0x10) + 0x48) = DAT_007e688c;
    FUN_0052a700(param_1);
    return;
  }
  fVar1 = ((float10)_DAT_007e67c8 / (float10)_DAT_007e67c4) *
          ((float10)*(float *)(*(int *)(param_1 + 0xc) + 0x48) - (float10)_DAT_007e6890) +
          (float10)_DAT_007e6890;
  DAT_007e688c = (float)fVar1;
  *(float *)(*(int *)(param_1 + 0xc) + 0x48) = (float)fVar1;
  *(float *)(*(int *)(param_1 + 0x10) + 0x48) = DAT_007e688c;
  FUN_0052a700(param_1);
  return;
}



/* 0052de50 FUN_0052de50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052de50(int param_1)

{
  float10 fVar1;
  
  if (DAT_007e6858 != '\0') {
    *(float *)(*(int *)(param_1 + 0xc) + 0x40) = DAT_007e6884;
    *(float *)(*(int *)(param_1 + 0x10) + 0x40) = DAT_007e6884;
    FUN_0052a700(param_1);
    return;
  }
  fVar1 = ((float10)_DAT_007e67c8 / (float10)_DAT_007e67c4) *
          ((float10)*(float *)(*(int *)(param_1 + 0xc) + 0x40) - (float10)_DAT_007e6888) +
          (float10)_DAT_007e6888;
  DAT_007e6884 = (float)fVar1;
  *(float *)(*(int *)(param_1 + 0xc) + 0x40) = (float)fVar1;
  *(float *)(*(int *)(param_1 + 0x10) + 0x40) = DAT_007e6884;
  FUN_0052a700(param_1);
  return;
}



/* 0052def0 FUN_0052def0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0052def0(void)

{
  int iVar1;
  
  iVar1 = func_0x0052df50(_DAT_007e686c,_DAT_005f2b24);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = func_0x0052dfb0(_DAT_007e686c,_DAT_005f2b24);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = func_0x0052e010(_DAT_007e686c,_DAT_005f2b24);
  return (-(uint)(iVar1 != 0) & 0xfffffffe) + 4;
}



/* 0052df50 FUN_0052df50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0052df50(float param_1,float param_2)

{
  if (((param_1 < _DAT_005c3020) || (param_2 <= param_1)) &&
     ((param_1 < _DAT_005c303c || (_DAT_005c303c - param_2 < param_1)))) {
    return 0;
  }
  return 1;
}



/* 0052dfb0 FUN_0052dfb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0052dfb0(float param_1,float param_2)

{
  if (((param_1 < _DAT_005c3030) || (param_2 - _DAT_005c3084 <= param_1)) &&
     ((param_1 < _DAT_005c3030 - param_2 || (_DAT_005c3030 < param_1)))) {
    return 0;
  }
  return 1;
}



/* 0052e010 FUN_0052e010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0052e010(float param_1,float param_2)

{
  if (((((param_1 < _DAT_005c305c) || (param_2 - _DAT_005c3088 <= param_1)) &&
       ((param_1 < _DAT_005c305c - param_2 || (_DAT_005c305c <= param_1)))) &&
      ((param_1 < _DAT_005c308c || (param_2 - _DAT_005c3090 <= param_1)))) &&
     ((param_1 < _DAT_005c308c - param_2 || (_DAT_005c308c < param_1)))) {
    return 0;
  }
  return 1;
}



/* 0052e0c0 FUN_0052e0c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0052e0c0(float param_1)

{
  if (param_1 < _DAT_005c3030) {
    return (float10)param_1 - (float10)_DAT_005c3084;
  }
  return (float10)param_1 - (float10)_DAT_005c3030;
}



/* 0052e0f0 FUN_0052e0f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0052e0f0(void)

{
  return (float10)_DAT_005c3020;
}



/* 00530440 FUN_00530440 */

undefined1 FUN_00530440(void)

{
  return 4;
}



/* 005310b0 FUN_005310b0 */

undefined4 FUN_005310b0(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  param_3[3] = 0x23;
  *param_3 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
}



/* 005310d0 FUN_005310d0 */

bool FUN_005310d0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  
  uVar1 = *param_1;
  param_3[3] = 0x25;
  *param_3 = uVar1;
  cVar2 = FON_fn_bIsAValidText(uVar1);
  return cVar2 != '\0';
}



/* 00531100 FUN_00531100 */

undefined4 FUN_00531100(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = param_1;
  param_3[3] = 0xd;
  return 1;
}



/* 00531160 FUN_00531160 */

undefined4 FUN_00531160(byte *param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  
  bVar1 = *param_1;
  param_3[3] = 6;
  *param_3 = (uint)bVar1;
  return 1;
}



/* 00531180 FUN_00531180 */

undefined4 FUN_00531180(short *param_1,undefined4 param_2,int *param_3)

{
  *param_3 = (int)*param_1;
  param_3[3] = 6;
  return 1;
}



/* 005311a0 FUN_005311a0 */

undefined4 FUN_005311a0(ushort *param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  
  uVar1 = *param_1;
  param_3[3] = 6;
  *param_3 = (uint)uVar1;
  return 1;
}



/* 005311c0 FUN_005311c0 */

undefined4 FUN_005311c0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *param_1;
  param_3[3] = 6;
  return 1;
}



/* 005311e0 FUN_005311e0 */

undefined4 FUN_005311e0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *param_1;
  param_3[3] = 6;
  return 1;
}



/* 00531200 FUN_00531200 */

bool FUN_00531200(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  param_3[3] = 0x27;
  *param_3 = uVar1;
  iVar2 = GMT_fn_b_ulIsValid(uVar1);
  return iVar2 == 0;
}



/* 00531230 FUN_00531230 */

void FUN_00531230(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_00532000(*param_1);
  (*pcVar1)(param_1 + (param_2 & 0xff) * 3 + 2,0,param_3);
  return;
}



/* 005313d0 FUN_005313d0 */

undefined4 FUN_005313d0(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  *param_1 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
}



/* 005313f0 FUN_005313f0 */

undefined4 FUN_005313f0(undefined1 *param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_1 = *param_3;
  return 1;
}



/* 00531400 FUN_00531400 */

undefined4 FUN_00531400(byte *param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)*param_3;
  bVar1 = param_1[1];
  if (*pbVar4 <= param_1[1]) {
    bVar1 = *pbVar4;
  }
  *param_1 = bVar1;
  uVar2 = (uint)bVar1;
  while( true ) {
    param_1 = param_1 + 4;
    pbVar4 = pbVar4 + 4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    *(undefined4 *)param_1 = *(undefined4 *)pbVar4;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    param_1 = param_1 + 1;
  }
  return 1;
}



/* 00531460 FUN_00531460 */

undefined1 FUN_00531460(undefined1 *param_1,undefined4 param_2,undefined1 *param_3)

{
  FUN_0053bf90(param_3);
  *param_1 = *param_3;
  return 1;
}



/* 00531480 FUN_00531480 */

undefined1 FUN_00531480(undefined1 *param_1,undefined4 param_2,undefined1 *param_3)

{
  FUN_0053bf90(param_3);
  *param_1 = *param_3;
  return 1;
}



/* 005314a0 FUN_005314a0 */

undefined2 FUN_005314a0(undefined2 *param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  FUN_0053bf90(param_3);
  uVar1 = *param_3;
  *param_1 = uVar1;
  return CONCAT11((char)((ushort)uVar1 >> 8),1);
}



/* 005314c0 FUN_005314c0 */

undefined2 FUN_005314c0(undefined2 *param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  FUN_0053bf90(param_3);
  uVar1 = *param_3;
  *param_1 = uVar1;
  return CONCAT11((char)((ushort)uVar1 >> 8),1);
}



/* 005314e0 FUN_005314e0 */

undefined4 FUN_005314e0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  FUN_0053bf90(param_3);
  uVar1 = *param_3;
  *param_1 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



/* 00531500 FUN_00531500 */

undefined4 FUN_00531500(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  FUN_0053bf90(param_3);
  uVar1 = *param_3;
  *param_1 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



/* 00531520 FUN_00531520 */

undefined4 FUN_00531520(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  *param_1 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
}



/* 00531540 FUN_00531540 */

void FUN_00531540(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_00532010(*param_1);
  (*pcVar1)(param_1 + (param_2 & 0xff) * 3 + 2,0,param_3);
  return;
}



/* 00531760 FUN_00531760 */

void FUN_00531760(byte *param_1,byte param_2)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = param_2;
  if (param_2 == 0xff) {
    bVar2 = *param_1 - 1;
  }
  uVar1 = (uint)bVar2;
  if ((int)uVar1 <= (int)(*param_1 - 1)) {
    if ((int)uVar1 <= (int)(*param_1 - 2)) {
      do {
        bVar2 = bVar2 + 1;
        _param_2 = (uint)bVar2;
        *(undefined4 *)(param_1 + uVar1 * 4 + 4) = *(undefined4 *)(param_1 + uVar1 * 4 + 8);
        uVar1 = _param_2;
      } while ((int)_param_2 <= (int)(*param_1 - 2));
    }
    *param_1 = *param_1 - 1;
    return;
  }
  Erm_fn_v_UpdateLastError
            (0x40,DAT_005f2c70,0,0x10,0xffffffff,0xff,0xff,0,
             s_X__cpa_tempgrp_AI_AIBase_List_c_005f3af4,0x72);
  return;
}



/* 00532700 FUN_00532700 */

void FUN_00532700(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_0052fdf0(param_1,param_2,&uStack_10);
  *param_3 = uStack_10;
  param_3[1] = uStack_c;
  param_3[2] = uStack_8;
  param_3[3] = 0x16;
  return;
}



/* 00532740 FUN_00532740 */

undefined4 FUN_00532740(undefined4 param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  uVar3 = param_1;
  puVar2 = param_2;
  if (param_2[7] == '\x02') {
    puVar2 = (undefined1 *)FUN_005327a0(param_1,param_2 + 8,&param_1);
  }
  puVar1 = param_3;
  param_2 = (undefined1 *)CONCAT31(param_2._1_3_,*puVar2);
  uVar3 = FUN_0052fdf0(uVar3,puVar2 + 8,param_3);
  FUN_005327e0(param_2,*puVar1,param_1,puVar1);
  return uVar3;
}



/* 00533530 FUN_00533530 */

void FUN_00533530(uint param_1,byte param_2)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  
  uVar3 = param_1;
  piVar4 = *(int **)(param_1 + 0x10);
  if ((piVar4 != (int *)0x0) && (*(char *)((int)piVar4 + 5) != '\0')) {
    bVar6 = 0;
    param_1 = param_1 & 0xffffff00;
    if ((char)piVar4[1] != '\0') {
      do {
        iVar5 = *piVar4 + (param_1 & 0xff) * 0x80;
        if (((*(char *)(iVar5 + 0x7c) != '\0') && (bVar2 = *(byte *)(iVar5 + 0x7d), bVar2 != 0)) &&
           (param_2 < bVar2)) {
          FUN_00533460(uVar3,param_1,0,0,0);
          pcVar1 = (char *)(*(int *)(uVar3 + 0x10) + 5);
          *pcVar1 = *pcVar1 + -1;
        }
        piVar4 = *(int **)(uVar3 + 0x10);
        bVar6 = bVar6 + 1;
        param_1 = CONCAT31(param_1._1_3_,bVar6);
      } while (bVar6 < *(byte *)(piVar4 + 1));
    }
    FUN_005333e0(uVar3);
  }
  return;
}



/* 00533630 FUN_00533630 */

uint FUN_00533630(uint param_1)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  
  uVar2 = param_1;
  uVar6 = 0;
  piVar3 = *(int **)(param_1 + 0x10);
  if (*(char *)((int)piVar3 + 5) != '\0') {
    bVar5 = 0;
    param_1 = param_1 & 0xffffff00;
    if ((char)piVar3[1] != '\0') {
      do {
        iVar4 = *piVar3 + (param_1 & 0xff) * 0x80;
        if ((*(char *)(iVar4 + 0x7c) != '\0') && (*(char *)(iVar4 + 0x7d) == '\0')) {
          if ((uVar6 == 0) || (*(uint *)(iVar4 + 0x78) < uVar6)) {
            uVar6 = *(uint *)(iVar4 + 0x78);
          }
          FUN_00533460(uVar2,param_1,0,0,0);
          pcVar1 = (char *)(*(int *)(uVar2 + 0x10) + 5);
          *pcVar1 = *pcVar1 + -1;
        }
        piVar3 = *(int **)(uVar2 + 0x10);
        bVar5 = bVar5 + 1;
        param_1 = CONCAT31(param_1._1_3_,bVar5);
      } while (bVar5 < *(byte *)(piVar3 + 1));
    }
    FUN_005333e0(uVar2);
  }
  return uVar6;
}



/* 00534dc0 FUN_00534dc0 */

void FUN_00534dc0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = 0;
  do {
    FUN_0044bc40(param_1,bVar1,param_2);
    bVar1 = bVar1 + 1;
  } while (bVar1 < 8);
  return;
}



/* 005354c0 FUN_005354c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005354c0(int param_1)

{
  float fVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  
  iVar3 = HIE_fn_hGetSuperObjectObject(*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(iVar3 + 8) == 0) {
    return;
  }
  iVar3 = FUN_0044bae0(*(int *)(iVar3 + 8));
  if (iVar3 == 0) {
    return;
  }
  *(undefined4 *)(iVar3 + 0x378) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(iVar3 + 0x37c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(iVar3 + 0x380) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(iVar3 + 0x36c) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(iVar3 + 0x370) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(iVar3 + 0x374) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(iVar3 + 0x3c0) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(iVar3 + 0x3c4) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(iVar3 + 0x3c8) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(iVar3 + 0x3d0) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(iVar3 + 0x3d4) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(iVar3 + 0x3d8) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(iVar3 + 900) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(iVar3 + 0x388) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(iVar3 + 0x38c) = *(undefined4 *)(param_1 + 0x5c);
  fVar8 = (float10)FUN_0058c390(*(undefined4 *)(param_1 + 0x94));
  *(float *)(iVar3 + 0x3a0) = (float)fVar8;
  fVar8 = (float10)FUN_0058c390(*(undefined4 *)(param_1 + 0x9c));
  *(float *)(iVar3 + 0x3a8) = (float)fVar8;
  uVar4 = FUN_00440750(*(undefined4 *)(param_1 + 0xc));
  if ((uVar4 & 0x200) == 0) {
    fVar8 = (float10)FUN_0058c390(*(undefined4 *)(param_1 + 0x98));
  }
  else {
    uVar5 = FUN_00440870(*(undefined4 *)(param_1 + 8));
    iVar6 = HIE_fn_hGetSuperObjectObject(uVar5);
    if (*(int *)(iVar6 + 8) == 0) {
      return;
    }
    iVar6 = FUN_0044bb00(*(int *)(iVar6 + 8));
    fVar9 = (float10)FUN_0058c390(*(undefined4 *)(iVar6 + 0x21c));
    fVar1 = (float)fVar9;
    if (fVar9 <= (float10)_DAT_005c30e8) {
      fVar9 = -fVar9;
    }
    fVar10 = (float10)FUN_00440580(*(undefined4 *)(param_1 + 0xc));
    fVar8 = (float10)fVar1;
    if (fVar10 < (float10)(float)fVar9) {
      if ((float10)_DAT_005c30e8 < fVar8) {
        fVar8 = (float10)FUN_00440580(*(undefined4 *)(param_1 + 0xc));
        fVar8 = -fVar8;
        goto LAB_00535665;
      }
      fVar8 = (float10)FUN_00440580(*(undefined4 *)(param_1 + 0xc));
      fVar8 = -fVar8;
    }
    fVar8 = -fVar8;
  }
LAB_00535665:
  *(float *)(iVar3 + 0x3a4) = (float)fVar8;
  *(undefined4 *)(iVar3 + 0x394) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x78);
  fVar8 = (float10)FUN_00440620(*(undefined4 *)(param_1 + 0xc));
  *(float *)(iVar3 + 0x3ec) = (float)fVar8;
  puVar7 = (undefined4 *)FUN_00440dc0(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(iVar3 + 0x390) = *puVar7;
  puVar7 = (undefined4 *)FUN_00440de0(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(iVar3 + 0x398) = *puVar7;
  fVar8 = (float10)FUN_00440660(*(undefined4 *)(param_1 + 0xc));
  *(float *)(iVar3 + 0x368) = (float)fVar8;
  fVar8 = (float10)FUN_004406a0(*(undefined4 *)(param_1 + 0xc));
  *(float *)(iVar3 + 0x3e0) = (float)fVar8;
  fVar8 = (float10)FUN_00440680(*(undefined4 *)(param_1 + 0xc));
  *(float *)(iVar3 + 0x3e4) = (float)fVar8;
  uVar4 = FUN_00440750(*(undefined4 *)(param_1 + 0xc));
  if ((uVar4 & 0x80) != 0) {
    FUN_004407a0(*(undefined4 *)(*(int *)(param_1 + 8) + 4),0x80);
    FUN_004407a0(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),0x80);
  }
  if (DAT_00815704 != '\0') {
    FUN_00440710(*(undefined4 *)(param_1 + 0xc),0x414);
  }
  uVar2 = FUN_004406e0(*(undefined4 *)(param_1 + 0xc));
  *(undefined2 *)(iVar3 + 0x3ce) = uVar2;
  return;
}



/* 005388f0 FUN_005388f0 */

ushort FUN_005388f0(ushort param_1)

{
  if (param_1 == 0) {
    return param_1;
  }
  if (param_1 == 1) {
    return param_1;
  }
  if (param_1 == 2) {
    return 7;
  }
  if (param_1 == 3) {
    return 2;
  }
  if (param_1 == 4) {
    return 6;
  }
  if (param_1 == 5) {
    return 3;
  }
  if (param_1 == 6) {
    return 5;
  }
  return (param_1 != 7) - 1 & 3;
}



/* 00538950 FUN_00538950 */

void FUN_00538950(int param_1)

{
  int iVar1;
  
  FUN_0052b340(param_1);
  iVar1 = FUN_00440870(*(undefined4 *)(param_1 + 8));
  if ((iVar1 != 0) && ((*(byte *)(*(int *)(param_1 + 0xc) + 0x95) & 8) != 0)) {
    FUN_0052da40(param_1);
  }
  return;
}



/* 0053a190 FUN_0053a190 */

undefined4 FUN_0053a190(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  FUN_00538990(param_1,param_3);
  bVar3 = (byte)param_3;
  DAT_007e9ed8 = param_1;
  DAT_007e9edc = bVar3;
  qsort(&DAT_007e8630,DAT_007e9ee8 & 0xffff,0x14,FUN_005383b0);
  if ((ushort)DAT_007e9ee8 == 0) {
    return 0;
  }
  do {
    iVar4 = (uVar5 & 0xffff) * 0x14;
    if ((&DAT_007e8640)[iVar4] != '\0') {
      bVar2 = bVar3;
      if ((&DAT_007e8640)[iVar4] == '\x02') {
        bVar2 = bVar3 | 10;
      }
      cVar1 = FUN_005385a0(param_1,&DAT_007e8630 + (uVar5 & 0xffff) * 5,param_2,
                           *(undefined4 *)(&DAT_007e863c + iVar4),uVar5,bVar2);
      if (cVar1 != '\0') {
        return 1;
      }
      (&DAT_007e8640)[iVar4] = 0;
    }
    uVar5 = uVar5 + 1;
    if ((ushort)DAT_007e9ee8 <= (ushort)uVar5) {
      return 0;
    }
  } while( true );
}



/* 0053ae20 FUN_0053ae20 */

void FUN_0053ae20(float *param_1)

{
  if (param_1[3] != 1.12104e-44) {
    param_1[3] = 1.12104e-44;
    *param_1 = (float)(int)*param_1;
  }
  return;
}



/* 0053aec0 FUN_0053aec0 */

void FUN_0053aec0(float *param_1)

{
  if (param_1[3] != 1.12104e-44) {
    param_1[3] = 1.12104e-44;
    *param_1 = (float)(int)*param_1;
  }
  return;
}



/* 0053af00 FUN_0053af00 */

void FUN_0053af00(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1[3] == 8) {
    uVar1 = ftol();
    *param_1 = uVar1;
    param_1[3] = 6;
  }
  return;
}



/* 0053b2a0 FUN_0053b2a0 */

undefined4 FUN_0053b2a0(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
  iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
  if (*(char *)(iVar1 + 0x10) == '\0') {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 8);
  }
  else {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 4);
  }
  return *(undefined4 *)
          (**(int **)(iVar1 + 0x10) + (uint)*(byte *)((int)*(int **)(iVar1 + 0x10) + 6) * 0x80 +
          (param_1 & 0xff) * 0xc);
}



/* 0053b5a0 FUN_0053b5a0 */

undefined4 FUN_0053b5a0(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
  iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
  if (*(char *)(iVar1 + 0x10) == '\0') {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 8);
  }
  else {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 4);
  }
  return *(undefined4 *)
          (**(int **)(iVar1 + 0x10) + (uint)*(byte *)((int)*(int **)(iVar1 + 0x10) + 6) * 0x80 +
          (param_1 & 0xff) * 0xc);
}



/* 0053b6a0 FUN_0053b6a0 */

undefined4 FUN_0053b6a0(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
  iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
  if (*(char *)(iVar1 + 0x10) == '\0') {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 8);
  }
  else {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 4);
  }
  return *(undefined4 *)
          (**(int **)(iVar1 + 0x10) + (uint)*(byte *)((int)*(int **)(iVar1 + 0x10) + 6) * 0x80 +
          (param_1 & 0xff) * 0xc);
}



/* 0053b720 FUN_0053b720 */

void FUN_0053b720(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
  iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
  if (*(char *)(iVar1 + 0x10) == '\0') {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 8);
  }
  else {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 4);
  }
  *(undefined4 *)
   ((uint)*(byte *)((int)*(int **)(iVar1 + 0x10) + 6) * 0x80 + (param_1 & 0xff) * 0xc +
   **(int **)(iVar1 + 0x10)) = param_3;
  return;
}



/* 0053b7a0 FUN_0053b7a0 */

undefined4 FUN_0053b7a0(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
  iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
  if (*(char *)(iVar1 + 0x10) == '\0') {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 8);
  }
  else {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_004553e0(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 4);
  }
  return *(undefined4 *)
          (**(int **)(iVar1 + 0x10) + (uint)*(byte *)((int)*(int **)(iVar1 + 0x10) + 6) * 0x80 +
          (param_1 & 0xff) * 0xc);
}



/* 0053b960 FUN_0053b960 */

undefined1 FUN_0053b960(void)

{
  return DAT_007e9ef4;
}



/* 0053b970 FUN_0053b970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0053b970(float param_1,float param_2,float param_3)

{
  undefined4 in_EAX;
  
  if (param_3 <= _DAT_005c3178) {
    if (param_3 < _DAT_005c3178 == 0) {
      return CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                      (ushort)(param_3 < _DAT_005c3178) << 8 |
                                      (ushort)(NAN(param_3) || NAN(_DAT_005c3178)) << 10 |
                                      (ushort)(param_3 == _DAT_005c3178) << 0xe) >> 8),1);
    }
    if (param_1 <= param_2) {
      return 1;
    }
  }
  else if (param_2 <= param_1) {
    return 1;
  }
  return 0;
}



/* 0053c410 FUN_0053c410 */

void FUN_0053c410(undefined4 *param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  undefined4 uVar1;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [88];
  
  if ((param_4 & 0x80) == 0) {
    uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2,&uStack_70);
    POS_fn_vGetTranslationVector(uVar1);
    uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(param_3,auStack_64);
    POS_fn_vGetTranslationVector(uVar1);
  }
  else {
    FUN_0053b9d0();
    FUN_0053b9d0(param_3,auStack_64);
  }
  FUN_004cf370(&uStack_70,&uStack_70,auStack_64);
  uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(param_3);
  POS_fn_vInvertIsoMatrix(auStack_58,uVar1);
  POS_fn_vMulMatrixVector(&uStack_70,auStack_58,&uStack_70);
  *param_1 = uStack_70;
  param_1[1] = uStack_6c;
  param_1[2] = uStack_68;
  return;
}



/* 0053d9d0 FUN_0053d9d0 */

undefined2 FUN_0053d9d0(void)

{
  return 0xc;
}



/* 00540b50 FUN_00540b50 */

int FUN_00540b50(undefined4 param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(param_2 + -8) != 0x1e) {
    *param_3 = 0;
    return param_2;
  }
  uVar3 = FUN_0052fdf0(param_1,param_2,&uStack_10);
  uVar1 = uStack_10;
  iVar4 = FUN_0052fdf0(param_1,uVar3,&uStack_10);
  uStack_1c = uStack_10;
  uStack_18 = uStack_c;
  uStack_14 = uStack_8;
  cVar2 = FUN_004326e0(param_1,1,uVar1,&uStack_1c);
  *param_3 = (uint)(cVar2 == '\0');
  return iVar4;
}



/* 00542010 FUN_00542010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00542010(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + -8);
  *param_3 = 0;
  if (iVar2 == 0x78) {
    iVar2 = DLG_fn_bIsDialogOver();
    if (iVar2 != 0) {
      uVar1 = FUN_00442d50();
      uVar1 = FUN_00442d40(uVar1);
      iVar2 = FUN_004233a0(uVar1);
      if (iVar2 != 0) {
        DLG_fn_vGetSetCurrentPointer(&DAT_007e9f30,&DAT_007e9f2c);
        if ((_DAT_007e9f30 != 0) || (_DAT_007e9f2c != 0)) {
          iVar2 = HIE_fn_hGetSuperObjectObject(_DAT_007e9f30);
          iVar2 = FUN_004553e0(*(undefined4 *)(iVar2 + 0x10));
          iVar2 = HIE_fn_hGetSuperObjectObject
                            (_DAT_007e9f30,_DAT_007e9f2c,*(char *)(iVar2 + 0x10) == '\0');
          iVar2 = FUN_004553e0(*(undefined4 *)(iVar2 + 0x10));
          func_0x00542140(*(undefined4 *)(iVar2 + 4));
          _DAT_007e9f2c = 0;
          _DAT_007e9f30 = 0;
        }
        *param_3 = 1;
      }
    }
  }
  else if (iVar2 == 0x79) {
    iVar2 = DLG_fn_bIsDialogOver();
    if (iVar2 != 0) {
      uVar1 = FUN_00442d50();
      uVar1 = FUN_00442d40(uVar1);
      iVar2 = FUN_004233a0(uVar1);
      if (iVar2 != 0) {
        *param_3 = 1;
        return param_2;
      }
    }
  }
  else if (iVar2 == 0x7a) {
    uVar1 = DLG_fn_bIsScrollingOver();
    *param_3 = uVar1;
    return param_2;
  }
  return param_2;
}



/* 00542140 FUN_00542140 */

void FUN_00542140(int param_1,int param_2,char param_3)

{
  char cVar1;
  
  if (*(int *)(param_1 + 8) != param_2) {
    cVar1 = FUN_0052eec0(param_1,param_2);
    if ((cVar1 != '\0') && (param_3 == '\0')) {
      FUN_0052fb90(8);
    }
  }
  return;
}



/* 005421a0 FUN_005421a0 */

int FUN_005421a0(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_10 [4];
  
  iVar1 = *(int *)(param_2 + -8);
  *param_3 = 0;
  if (iVar1 == 0x76) {
    uVar2 = FUN_0041fe10();
    *param_3 = uVar2 & 0xff;
    return param_2;
  }
  if (iVar1 != 0x77) {
    *param_3 = 0;
    return param_2;
  }
  iVar1 = FUN_0052fdf0(param_1,param_2,auStack_10);
  uVar2 = FUN_0041fd10(auStack_10[0]);
  *param_3 = uVar2 & 0xff;
  return iVar1;
}



/* 00542220 FUN_00542220 */

int FUN_00542220(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  uchar uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = param_2;
  puVar5 = &param_1;
  uVar4 = param_1;
  uVar2 = fn_ucGetProcedureUltraOperator(*(tdeProcedureId_ *)(param_2 + -8));
  FUN_005331d0(uVar2,uVar4,puVar5);
  iVar3 = FUN_00437450(param_1);
  *param_3 = (uint)(iVar3 != 0);
  return iVar1;
}



/* 00542270 FUN_00542270 */

undefined4 FUN_00542270(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  *param_3 = (uint)(DAT_006064e0 != '\0');
  return param_2;
}



/* 00542290 FUN_00542290 */

undefined1 FUN_00542290(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_0053bec0(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_00540010(*(undefined4 *)(iVar2 + 0x8c),param_2);
  return uVar1;
}



/* 005422c0 FUN_005422c0 */

undefined1 FUN_005422c0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_0053bec0(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_00540010(*(undefined4 *)(iVar2 + 0x16c),param_2);
  return uVar1;
}



/* 005422f0 FUN_005422f0 */

undefined1 FUN_005422f0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_0053bec0(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_00540010(*(undefined4 *)(iVar2 + 0xfc),param_2);
  return uVar1;
}



/* 00542320 FUN_00542320 */

undefined4 FUN_00542320(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 auStack_10 [4];
  
  iVar1 = *(int *)(param_2 + -8);
  uVar3 = FUN_0052fdf0(param_1,param_2,auStack_10);
  iVar4 = FUN_0053bec0(param_1);
  if (iVar4 == 0) {
    *param_3 = 0;
    return uVar3;
  }
  uVar2 = *(uint *)(iVar4 + 0x20);
  *param_3 = 0;
  if (iVar1 == 0x65) {
    if (uVar2 != 0) {
      uVar5 = FUN_00542290(param_1,auStack_10[0]);
      *param_3 = uVar5;
    }
  }
  else if (iVar1 == 0x66) {
    if ((uVar2 & 0x1c) != 0) {
      uVar5 = FUN_005422c0(param_1,auStack_10[0]);
      *param_3 = uVar5;
      return uVar3;
    }
  }
  else if ((iVar1 == 0x67) && ((uVar2 & 3) != 0)) {
    uVar5 = FUN_005422f0(param_1,auStack_10[0]);
    *param_3 = uVar5;
    return uVar3;
  }
  return uVar3;
}



/* 005423e0 FUN_005423e0 */

undefined4 FUN_005423e0(undefined4 param_1,int param_2,uint *param_3)

{
  tdeCondId_ tVar1;
  uchar uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  char acStack_10 [16];
  
  iVar4 = param_2;
  puVar6 = &param_2;
  tVar1 = *(tdeCondId_ *)(param_2 + -8);
  uVar3 = param_1;
  uVar2 = fn_ucGetConditionUltraOperator(tVar1);
  FUN_005331d0(uVar2,uVar3,puVar6);
  uVar3 = FUN_0052fdf0(param_1,iVar4,acStack_10);
  if (tVar1 != 0x68) {
    *param_3 = 0;
    return uVar3;
  }
  iVar4 = HIE_fn_hGetSuperObjectObject(param_2);
  uVar5 = FUN_0043a990(*(undefined4 *)(iVar4 + 4));
  *param_3 = (uint)((uVar5 & 1 << (acStack_10[0] - 1U & 0x1f)) != 0);
  return uVar3;
}



/* 00542470 FUN_00542470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00542470(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  int aiStack_10 [4];
  
  *param_3 = 0;
  uVar1 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  uVar2 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  uVar1 = FUN_0052fdf0(param_1,uVar1,aiStack_10);
  fVar3 = (float10)FUN_0053ba40(uVar2,aiStack_10[0]);
  fVar4 = (float10)WP_fnx_WayPoint_GetRadius(aiStack_10[0]);
  if ((float10)(float)fVar3 - fVar4 <= (float10)_DAT_005c31e0) {
    *param_3 = 1;
    return uVar1;
  }
  *param_3 = 0;
  return uVar1;
}



/* 00542e20 FUN_00542e20 */

undefined1 FUN_00542e20(void)

{
  return 0;
}



/* 00542f20 FUN_00542f20 */

undefined1 FUN_00542f20(void)

{
  return 0;
}



/* 00542f80 FUN_00542f80 */

undefined1 FUN_00542f80(void)

{
  return 0;
}



/* 00542f90 FUN_00542f90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00542f90(undefined4 param_1,float *param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  fStack_18 = 0.0;
  fStack_14 = -1.0;
  fStack_10 = 0.0;
  uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&fStack_18);
  POS_fn_vMulMatrixVertex(&fStack_18,uVar2);
  uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_c);
  POS_fn_vGetTranslationVector(uVar2);
  FUN_004cf370(&fStack_18,&fStack_18,auStack_c);
  param_2[3] = 3.08286e-44;
  fVar1 = _DAT_005c31f4 /
          SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
  *param_2 = fVar1 * fStack_18;
  param_2[1] = fVar1 * fStack_14;
  param_2[2] = fVar1 * fStack_10;
  return 1;
}



/* 00543080 FUN_00543080 */

undefined4 FUN_00543080(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0053bec0(param_1);
  param_2[3] = 0x16;
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x200);
    param_2[1] = *(undefined4 *)(iVar1 + 0x204);
    param_2[2] = *(undefined4 *)(iVar1 + 0x208);
    return 1;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return 0;
}



/* 005430d0 FUN_005430d0 */

undefined4 FUN_005430d0(undefined4 param_1,float *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0053bec0(param_1);
  param_2[3] = 1.12104e-44;
  if (iVar1 != 0) {
    *param_2 = SQRT(*(float *)(iVar1 + 0x208) * *(float *)(iVar1 + 0x208) +
                    *(float *)(iVar1 + 0x200) * *(float *)(iVar1 + 0x200) +
                    *(float *)(iVar1 + 0x204) * *(float *)(iVar1 + 0x204));
    return 1;
  }
  *param_2 = 0.0;
  return 0;
}



/* 00543140 FUN_00543140 */

undefined4 FUN_00543140(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1);
  POS_fn_vGetRotationMatrix(uVar1,&uStack_24,auStack_c,auStack_18);
  *param_2 = uStack_24;
  param_2[1] = uStack_20;
  param_2[2] = uStack_1c;
  param_2[3] = 0x16;
  return 1;
}



/* 00543190 FUN_00543190 */

undefined4 FUN_00543190(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1);
  POS_fn_vGetRotationMatrix(uVar1,auStack_c,&uStack_24,auStack_18);
  *param_2 = uStack_24;
  param_2[1] = uStack_20;
  param_2[2] = uStack_1c;
  param_2[3] = 0x16;
  return 1;
}



/* 005431e0 FUN_005431e0 */

undefined4 FUN_005431e0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1);
  POS_fn_vGetRotationMatrix(uVar1,auStack_c,auStack_18,&uStack_24);
  *param_2 = uStack_24;
  param_2[1] = uStack_20;
  param_2[2] = uStack_1c;
  param_2[3] = 0x16;
  return 1;
}



/* 00543230 FUN_00543230 */

undefined4 FUN_00543230(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
  if (*(int *)(iVar1 + 0x18) == 0) {
    return 0;
  }
  FUN_00454c40(*(int *)(iVar1 + 0x18),*param_2);
  return 1;
}



/* 00543260 FUN_00543260 */

bool FUN_00543260(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = HIE_fn_hGetSuperObjectObject(param_1);
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 != 0) {
    uVar2 = FUN_00454c30(iVar1);
    uVar2 = uVar2 & 0xff;
  }
  *param_2 = uVar2;
  param_2[3] = 6;
  return iVar1 != 0;
}



/* 005432a0 FUN_005432a0 */

undefined4 FUN_005432a0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  tdeFuncId_ tVar1;
  int iVar2;
  uchar uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = param_2;
  puVar7 = &param_2;
  tVar1 = *(tdeFuncId_ *)(param_2 + -8);
  uVar6 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(tVar1);
  FUN_005331d0(uVar3,uVar6,puVar7);
  puVar4 = (undefined4 *)HIE_fn_hGetSuperObjectObject(param_2);
  puVar7 = param_3;
  uVar6 = *puVar4;
  uVar5 = FUN_0052fdf0(param_1,iVar2,param_3);
  if (tVar1 == 0xd2) {
    uVar6 = FUN_004423f0(uVar6,*(undefined1 *)puVar7);
    FUN_0045e6b0(uVar6);
    uVar6 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2,&uStack_c);
    POS_fn_vGetTranslationVector(uVar6);
    *puVar7 = uStack_c;
    puVar7[1] = uStack_8;
    puVar7[2] = uStack_4;
    puVar7[3] = 0x16;
  }
  return uVar5;
}



/* 00543360 FUN_00543360 */

undefined4 FUN_00543360(undefined4 param_1,int param_2,undefined4 *param_3)

{
  tdeFuncId_ tVar1;
  uchar uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 auStack_10 [4];
  
  iVar5 = param_2;
  puVar6 = &param_2;
  tVar1 = *(tdeFuncId_ *)(param_2 + -8);
  uVar4 = param_1;
  uVar2 = fn_ucGetFunctionUltraOperator(tVar1);
  FUN_005331d0(uVar2,uVar4,puVar6);
  uVar3 = FUN_0052fdf0(param_1,iVar5,auStack_10);
  iVar5 = param_2;
  uVar4 = DAT_0080e00c;
  if ((tVar1 != 0xd3) && (uVar4 = DAT_0080e004, tVar1 != 0xd4)) {
    if (tVar1 != 0xd5) {
      return uVar3;
    }
    iVar5 = -1;
    uVar4 = DAT_0080dff0;
  }
  uVar4 = FUN_005012f0(iVar5,uVar4,auStack_10[0],0,0);
  *param_3 = uVar4;
  param_3[3] = 6;
  return uVar3;
}



/* 00543400 FUN_00543400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00543400(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uchar uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  iVar5 = param_2;
  uVar4 = param_1;
  puVar6 = &uStack_40;
  uStack_3c = 0;
  uVar3 = param_1;
  uVar1 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar1,uVar3,puVar6);
  uVar3 = FUN_004467f0(uStack_40);
  puVar6 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar5,param_3);
  uStack_30 = *puVar6;
  uStack_2c = puVar6[1];
  fStack_28 = (float)puVar6[2] - (float)_DAT_005c31f8;
  fStack_1c = fStack_28 - (float)_DAT_005c3200;
  uStack_24 = uStack_30;
  uStack_20 = uStack_2c;
  FUN_004cf370(auStack_c,&uStack_24,&uStack_30);
  HIE_fn_vLoadIdentity();
  uStack_10 = 0xc61c4000;
  cVar2 = FUN_004f64a0(&uStack_30,&uStack_24,auStack_c,uVar3,auStack_34,auStack_38,auStack_18,
                       &param_2,&param_1,&uStack_3c,uStack_40);
  if (cVar2 == '\0') {
    for (iVar5 = SECT_fn_hGetFirstCollisionNodeInCollisionList(uVar3); iVar5 != 0;
        iVar5 = SECT_fn_hGetNextCollisionNodeInCollisionList(iVar5)) {
      uVar3 = SECT_GetSectorInCollisionList
                        (iVar5,auStack_34,auStack_38,auStack_18,&param_2,&param_1,&uStack_3c,
                         uStack_40);
      FUN_004f64a0(&uStack_30,&uStack_24,auStack_c,uVar3);
    }
  }
  HIE_fn_vPopMatrix();
  puVar6[3] = 8;
  *puVar6 = uStack_10;
  return uVar4;
}



/* 00543580 FUN_00543580 */

int FUN_00543580(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int aiStack_20 [7];
  int iStack_4;
  
  if (*(int *)(param_2 + -8) != 0xcd) {
    FUN_0052edc0(0x27,0);
    return param_2;
  }
  iVar1 = DLG_fn_xGetCurrentPointer();
  if (iVar1 == 0) {
    *param_3 = 0;
    param_3[3] = 6;
    return param_2;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    iVar3 = FUN_004233a0(*(undefined4 *)(iVar1 + 0x10));
    if (iVar3 != 0) {
      iVar1 = *(int *)(*(int *)(iVar1 + 4) + (uint)*(byte *)(iVar1 + 1) * 4);
      piVar4 = (int *)(iVar1 + 0x20);
      piVar5 = aiStack_20;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      if (((iStack_4 == 0) && (aiStack_20[2] == 0)) && (*(int *)(iVar1 + 0x1c) != 0)) {
        param_3[3] = 6;
        *param_3 = 3;
        param_3[3] = 6;
        return param_2;
      }
      *param_3 = 2;
      param_3[3] = 6;
      return param_2;
    }
  }
  else {
    uVar2 = FUN_00442d50();
    uVar2 = FUN_00442d40(uVar2);
    iVar3 = FUN_004233a0(uVar2);
    if (iVar3 == 0) {
      *param_3 = 2;
      param_3[3] = 6;
      return param_2;
    }
    piVar4 = (int *)(iVar1 + 0x14);
    piVar5 = aiStack_20;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    if ((iStack_4 == 0) && (aiStack_20[2] == 0)) {
      *param_3 = 3;
      param_3[3] = 6;
      return param_2;
    }
  }
  *param_3 = 1;
  param_3[3] = 6;
  return param_2;
}



/* 005436e0 FUN_005436e0 */

byte * FUN_005436e0(undefined4 param_1,byte *param_2,uint *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uchar uVar3;
  char cVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  float10 fVar11;
  undefined4 *puVar12;
  uint uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  int aiStack_10 [4];
  
  pbVar5 = param_2;
  puVar12 = &uStack_14;
  uVar9 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar9,puVar12);
  pbVar1 = param_2 + 7;
  param_2 = (byte *)0x47800000;
  uStack_1c = 0;
  if (*pbVar1 == 2) {
    pbVar5 = (byte *)FUN_0052fdf0(param_1,pbVar5 + 8,aiStack_10);
    param_1 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  }
  bVar2 = *pbVar5;
  iVar6 = HIE_fn_hGetSuperObjectObject(param_1);
  iVar6 = FUN_004553e0(*(undefined4 *)(iVar6 + 0x10));
  iVar6 = *(int *)(*(int *)**(undefined4 **)(iVar6 + 0xc) + 4);
  iVar7 = HIE_fn_hGetSuperObjectObject(param_1);
  piVar8 = (int *)FUN_004553e0(*(undefined4 *)(iVar7 + 0x10));
  uVar10 = 0;
  uStack_18 = (uint)*(byte *)(*(int *)(iVar6 + (uint)bVar2 * 0x10) + **(int **)(*piVar8 + 8) + 4);
  if (uStack_18 != 0) {
    do {
      iVar6 = HIE_fn_hGetSuperObjectObject(param_1,param_3);
      uVar9 = FUN_004553e0(*(undefined4 *)(iVar6 + 0x10));
      cVar4 = FUN_00531260(bVar2,uVar10,uVar9);
      if (cVar4 == '\0') {
        FUN_0052edc0(0x23,0);
      }
      fVar11 = (float10)FUN_0053ba40(uStack_14,*param_3);
      if (fVar11 < (float10)(float)param_2) {
        param_2 = (byte *)(float)fVar11;
        uStack_1c = uVar10;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uStack_18);
  }
  *param_3 = uStack_1c;
  param_3[3] = 6;
  return pbVar5 + 8;
}



/* 00543840 FUN_00543840 */

uint FUN_00543840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_c [12];
  
  FUN_004cf370(auStack_c,param_3,param_1);
  uVar1 = HIE_bDetectIntersectSegmentWithSuperObject(param_1,param_3,auStack_c,param_2);
  if ((char)uVar1 != '\0') {
    return uVar1 & 0xffffff00;
  }
  iVar2 = SECT_fn_hGetFirstGraphicNodeInGraphicList(param_2);
  if (iVar2 != 0) {
    do {
      SECT_GetSectorInGraphicList(iVar2);
      uVar3 = SECT_GetSectorInGraphicList(iVar2);
      uVar1 = HIE_bDetectIntersectSegmentWithSuperObject(param_1,param_3,auStack_c,uVar3);
      if ((char)uVar1 != '\0') {
        return uVar1 & 0xffffff00;
      }
      iVar2 = SECT_fn_hGetNextGraphicNodeInGraphicList(iVar2);
    } while (iVar2 != 0);
    return 1;
  }
  return 1;
}



/* 00543a60 FUN_00543a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_00543a60(undefined4 param_1,undefined1 *param_2,int *param_3)

{
  char cVar1;
  uchar uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 *puVar15;
  float fStack_12c;
  int *piStack_128;
  float fStack_124;
  char *pcStack_120;
  int iStack_11c;
  uint uStack_118;
  char *apcStack_114 [4];
  undefined1 auStack_104 [4];
  char acStack_100 [256];
  
  pcStack_120 = *(char **)(param_2 + -8);
  puVar15 = auStack_104;
  iStack_11c = 0;
  uVar3 = param_1;
  uVar2 = fn_ucGetFunctionUltraOperator((tdeFuncId_)pcStack_120);
  FUN_005331d0(uVar2,uVar3,puVar15);
  uVar3 = param_1;
  if (param_2[7] == '\x02') {
    param_2 = (undefined1 *)FUN_0052fdf0(param_1,param_2 + 8,apcStack_114);
    uVar3 = FUN_0043a260(*(undefined4 *)(apcStack_114[0] + 4));
  }
  piStack_128 = (int *)CONCAT31(piStack_128._1_3_,*param_2);
  iVar4 = HIE_fn_hGetSuperObjectObject(uVar3);
  iVar4 = FUN_004553e0(*(undefined4 *)(iVar4 + 0x10));
  piStack_128 = (int *)(((uint)piStack_128 & 0xff) << 4);
  iVar4 = *(int *)(*(int *)**(undefined4 **)(iVar4 + 0xc) + 4);
  iVar5 = HIE_fn_hGetSuperObjectObject(uVar3);
  piVar6 = (int *)FUN_004553e0(*(undefined4 *)(iVar5 + 0x10));
  param_2 = param_2 + 8;
  piStack_128 = (int *)(*(int *)(iVar4 + (int)piStack_128) + **(int **)(*piVar6 + 8));
  uStack_118 = CONCAT31(uStack_118._1_3_,(char)piStack_128[1]);
  if (pcStack_120 == (char *)0xd0) {
    fStack_124 = 0.0;
    fStack_12c = 0.0;
    uVar3 = FUN_0052fdf0(param_1,param_2,apcStack_114);
    pcVar13 = apcStack_114[0];
    pcStack_120 = apcStack_114[0];
    uVar3 = FUN_0052fdf0(param_1,uVar3,apcStack_114);
    pcVar11 = apcStack_114[0];
    param_2 = (undefined1 *)FUN_0052fdf0(param_1,uVar3,apcStack_114);
    if ((int)pcVar11 < 0) {
      pcVar11 = (char *)0x0;
      apcStack_114[0] = (char *)(uStack_118 & 0xff);
    }
    pcVar12 = apcStack_114[0] + (int)pcVar11;
    if ((int)(uStack_118 & 0xff) <= (int)(pcVar12 + -1)) {
      return param_2;
    }
    if (pcVar13 != (char *)0x0) {
      iVar4 = -1;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      if (iVar4 != -2) {
        iVar4 = sscanf(pcStack_120,(char *)0x5fff9c,acStack_100,&fStack_124,&fStack_12c);
        if (iVar4 == 0) {
          uVar9 = 0xffffffff;
          pcVar13 = &DAT_006042d4;
          do {
            pcVar14 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar14 = pcVar13 + 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar14;
          } while (cVar1 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar14 + -uVar9;
          pcVar14 = acStack_100;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar14 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar14 = pcVar14 + 1;
          }
          iVar4 = sscanf(pcStack_120,(char *)0x5fff94,&fStack_124,&fStack_12c);
          if (iVar4 == 0) {
            return param_2;
          }
          if (iVar4 == 1) {
            fStack_12c = 0.0;
          }
        }
        else if (iVar4 == 1) {
          fStack_124 = -1.0;
          fStack_12c = 0.0;
        }
        else if (iVar4 == 2) {
          fStack_12c = 0.0;
        }
      }
    }
    iVar4 = *piStack_128;
    if ((iVar4 != 5) && (iVar4 != 7)) {
      return param_2;
    }
    if (fStack_124 == _DAT_005c3218) {
      return param_2;
    }
    if (iVar4 == 5) {
      iVar4 = ftol();
      if ((int)pcVar11 < (int)pcVar12) {
        iVar5 = (int)pcVar12 - (int)pcVar11;
        piVar6 = piStack_128 + (int)pcVar11 * 3 + 2;
        iStack_11c = iVar5;
        do {
          *piVar6 = iVar4;
          iVar8 = ftol();
          iVar4 = iVar4 + iVar8;
          piVar6 = piVar6 + 3;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else if ((iVar4 == 7) && ((int)pcVar11 < (int)pcVar12)) {
      iStack_11c = (int)pcVar12 - (int)pcVar11;
      pfVar7 = (float *)(piStack_128 + (int)pcVar11 * 3 + 2);
      iVar4 = iStack_11c;
      do {
        *pfVar7 = fStack_124;
        fStack_124 = fStack_124 + fStack_12c;
        pfVar7 = pfVar7 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  *param_3 = iStack_11c;
  param_3[3] = 6;
  return param_2;
}



/* 00543e30 FUN_00543e30 */

undefined4 FUN_00543e30(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int aiStack_10 [4];
  
  uVar1 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  uVar2 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  if (aiStack_10[0] != 0xff) {
    puVar3 = (undefined4 *)HIE_fn_hGetSuperObjectObject(uVar2,aiStack_10[0]);
    uVar2 = FUN_004423f0(*puVar3);
    FUN_0045e6b0(uVar2);
  }
  return uVar1;
}



/* 00543e90 FUN_00543e90 */

int FUN_00543e90(undefined4 param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 auStack_10 [4];
  
  if (*(int *)(param_2 + -8) == 0xcb) {
    uVar4 = FUN_0052fdf0(param_1,param_2,auStack_10);
    uVar1 = auStack_10[0];
    uVar5 = FUN_0052fdf0(param_1,uVar4,auStack_10);
    uVar4 = auStack_10[0];
    iVar2 = FUN_0052fdf0(param_1,uVar5,auStack_10);
    uVar3 = FUN_00445430(uVar1,uVar4,auStack_10[0]);
  }
  else {
    if (*(int *)(param_2 + -8) != 0xcc) {
      return param_2;
    }
    iVar2 = FUN_0052fdf0(param_1,param_2,auStack_10);
    uVar3 = FUN_004458f0(auStack_10[0]);
  }
  *param_3 = uVar3 & 0xff;
  param_3[3] = 6;
  return iVar2;
}



/* 005442a0 FUN_005442a0 */

undefined4 FUN_005442a0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar6 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar6,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  fVar5 = (float10)FUN_0053ba40(param_1,*pfVar2);
  *pfVar2 = (float)fVar5;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 00544300 FUN_00544300 */

undefined4 FUN_00544300(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,1);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 00544370 FUN_00544370 */

undefined4 FUN_00544370(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,2);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 005443e0 FUN_005443e0 */

undefined4 FUN_005443e0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,4);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 00544450 FUN_00544450 */

undefined4 FUN_00544450(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,3);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 005444c0 FUN_005444c0 */

undefined4 FUN_005444c0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,6);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 00544530 FUN_00544530 */

undefined4 FUN_00544530(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,5);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 005445a0 FUN_005445a0 */

undefined4 FUN_005445a0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,7);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 00544610 FUN_00544610 */

undefined4 FUN_00544610(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,0x81);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 00544680 FUN_00544680 */

undefined4 FUN_00544680(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,0x82);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 005446f0 FUN_005446f0 */

undefined4 FUN_005446f0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,0x84);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 00544760 FUN_00544760 */

undefined4 FUN_00544760(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,0x83);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 005447d0 FUN_005447d0 */

undefined4 FUN_005447d0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,0x86);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 00544840 FUN_00544840 */

undefined4 FUN_00544840(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,0x85);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 005448b0 FUN_005448b0 */

undefined4 FUN_005448b0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)((int)*pfVar2 + 4));
  fVar6 = (float10)FUN_0053bc30(param_1,uVar5,0x87);
  *pfVar2 = (float)fVar6;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 00544920 FUN_00544920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00544920(uint param_1,int param_2,undefined4 *param_3)

{
  uchar uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float fStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  puVar8 = &uStack_1c;
  fStack_20 = -1.0;
  uVar6 = param_1;
  uVar1 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar1,uVar6,puVar8);
  uVar3 = FUN_0052fdf0(param_1,param_2,param_3);
  uVar4 = FUN_0043dc10(uStack_1c,*(undefined1 *)param_3);
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(uStack_1c,auStack_c);
  POS_fn_vGetTranslationVector(uVar5);
  uVar5 = 0;
  param_1 = param_1 & 0xffffff00;
  uVar6 = WP_fnuc_Way_GetSizeWay(uVar4);
  if ((uVar6 & 0xff) != 1 && -1 < (int)((uVar6 & 0xff) - 1)) {
    do {
      uVar7 = WP_fnh_Way_GetElementFromWayPointArray(uVar4,param_1,&fStack_18);
      WP_fnv_WayPoint_ComputeLocation(uVar7);
      FUN_004cf370(&fStack_18,&fStack_18,auStack_c);
      if ((fStack_20 == _DAT_005c3228) ||
         (SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) < fStack_20))
      {
        fStack_20 = SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
        uVar5 = WP_fnh_Way_GetElementFromWayPointArray(uVar4,param_1);
      }
      bVar2 = (char)param_1 + 1;
      param_1 = CONCAT31(param_1._1_3_,bVar2);
      uVar6 = WP_fnuc_Way_GetSizeWay(uVar4);
    } while ((int)(uint)bVar2 < (int)((uVar6 & 0xff) - 1));
  }
  *param_3 = uVar5;
  param_3[3] = 10;
  return uVar3;
}



/* 00544aa0 FUN_00544aa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00544aa0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  uchar uVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar6 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar6,puVar7);
  pfVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  fStack_c = *pfVar2;
  fStack_4 = pfVar2[2];
  fStack_8 = pfVar2[1];
  fVar5 = (float10)FUN_0053bd10(&fStack_c,param_1,7);
  if (fVar5 <= (float10)_DAT_005c3224) {
    fVar5 = -fVar5;
  }
  *pfVar2 = (float)fVar5;
  pfVar2[3] = 1.12104e-44;
  return uVar4;
}



/* 00544b30 FUN_00544b30 */

void FUN_00544b30(undefined4 param_1,undefined4 param_2,float *param_3)

{
  FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 1.12104e-44) {
    param_3[3] = 1.12104e-44;
    *param_3 = *param_3;
    return;
  }
  param_3[3] = 1.12104e-44;
  *param_3 = (float)(int)*param_3;
  return;
}



/* 00544b70 FUN_00544b70 */

undefined4 FUN_00544b70(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 8) {
    uVar2 = ftol();
    *param_3 = uVar2;
    param_3[3] = 6;
    return uVar1;
  }
  param_3[3] = 6;
  *param_3 = *param_3;
  return uVar1;
}



/* 00544bc0 FUN_00544bc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00544bc0(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float10 fVar1;
  
  FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 1.12104e-44) {
    fVar1 = (float10)_DAT_005c3230;
    param_3[3] = 1.12104e-44;
    fVar1 = (float10)fsin((float10)*param_3 * fVar1);
    *param_3 = (float)fVar1;
    return;
  }
  param_3[3] = 1.12104e-44;
  fVar1 = (float10)fsin((float10)(int)*param_3 * (float10)_DAT_005c3230);
  *param_3 = (float)fVar1;
  return;
}



/* 00544c10 FUN_00544c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00544c10(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float10 fVar1;
  
  FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 1.12104e-44) {
    fVar1 = (float10)_DAT_005c3230;
    param_3[3] = 1.12104e-44;
    fVar1 = (float10)fcos((float10)*param_3 * fVar1);
    *param_3 = (float)fVar1;
    return;
  }
  param_3[3] = 1.12104e-44;
  fVar1 = (float10)fcos((float10)(int)*param_3 * (float10)_DAT_005c3230);
  *param_3 = (float)fVar1;
  return;
}



/* 00544c60 FUN_00544c60 */

void FUN_00544c60(undefined4 param_1,undefined4 param_2,float *param_3)

{
  FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 1.12104e-44) {
    param_3[3] = 1.12104e-44;
    *param_3 = *param_3 * *param_3;
    return;
  }
  param_3[3] = 1.12104e-44;
  *param_3 = (float)(int)*param_3 * (float)(int)*param_3;
  return;
}



/* 00544cb0 FUN_00544cb0 */

void FUN_00544cb0(undefined4 param_1,undefined4 param_2,float *param_3)

{
  FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 1.12104e-44) {
    param_3[3] = 1.12104e-44;
    *param_3 = SQRT(*param_3);
    return;
  }
  param_3[3] = 1.12104e-44;
  *param_3 = SQRT((float)(int)*param_3);
  return;
}



/* 00544cf0 FUN_00544cf0 */

undefined4 FUN_00544cf0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 8) {
    uVar2 = ftol();
  }
  else {
    uVar2 = *param_3;
  }
  uVar1 = FUN_0052fdf0(param_1,uVar1,param_3);
  if (param_3[3] == 8) {
    uVar3 = ftol();
  }
  else {
    uVar3 = *param_3;
  }
  uVar2 = RND_fn_lGetLongRandomValue(0,uVar2,uVar3);
  *param_3 = uVar2;
  param_3[3] = 6;
  return uVar1;
}



/* 00544d60 FUN_00544d60 */

undefined4 FUN_00544d60(undefined4 param_1,float param_2,float *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  pfVar1 = param_3;
  uVar2 = FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 1.12104e-44) {
    param_2 = *param_3;
  }
  else {
    param_2 = (float)(int)*param_3;
  }
  uVar2 = FUN_0052fdf0(param_1,uVar2,param_3);
  if (param_3[3] == 1.12104e-44) {
    param_3 = (float *)*param_3;
  }
  else {
    param_3 = (float *)(float)(int)*param_3;
  }
  fVar3 = (float10)RND_fn_xGetRealRandomValue(0,param_2,param_3);
  *pfVar1 = (float)fVar3;
  pfVar1[3] = 1.12104e-44;
  return uVar2;
}



/* 00544de0 FUN_00544de0 */

undefined4 FUN_00544de0(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  
  pfVar2 = param_3;
  uVar3 = FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 1.12104e-44) {
    param_3 = (float *)*param_3;
  }
  else {
    param_3 = (float *)(float)(int)*param_3;
  }
  uVar3 = FUN_0052fdf0(param_1,uVar3,pfVar2);
  if (pfVar2[3] == 1.12104e-44) {
    fVar1 = *pfVar2;
  }
  else {
    fVar1 = (float)(int)*pfVar2;
  }
  if ((float)param_3 < fVar1) {
    fVar1 = (float)param_3;
  }
  *pfVar2 = fVar1;
  pfVar2[3] = 1.12104e-44;
  return uVar3;
}



/* 00544e50 FUN_00544e50 */

undefined4 FUN_00544e50(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  
  pfVar2 = param_3;
  uVar3 = FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 1.12104e-44) {
    param_3 = (float *)*param_3;
  }
  else {
    param_3 = (float *)(float)(int)*param_3;
  }
  uVar3 = FUN_0052fdf0(param_1,uVar3,pfVar2);
  if (pfVar2[3] == 1.12104e-44) {
    fVar1 = *pfVar2;
  }
  else {
    fVar1 = (float)(int)*pfVar2;
  }
  if (fVar1 < (float)param_3) {
    fVar1 = (float)param_3;
  }
  *pfVar2 = fVar1;
  pfVar2[3] = 1.12104e-44;
  return uVar3;
}



/* 00544ec0 FUN_00544ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00544ec0(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  
  FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 1.12104e-44) {
    fVar1 = *param_3 * _DAT_005c3230;
    param_3[3] = 1.12104e-44;
    *param_3 = fVar1;
    return;
  }
  param_3[3] = 1.12104e-44;
  *param_3 = (float)(int)*param_3 * _DAT_005c3230;
  return;
}



/* 00544f10 FUN_00544f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00544f10(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  
  FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 1.12104e-44) {
    fVar1 = *param_3 * _DAT_005c322c;
    param_3[3] = 1.12104e-44;
    *param_3 = fVar1;
    return;
  }
  param_3[3] = 1.12104e-44;
  *param_3 = (float)(int)*param_3 * _DAT_005c322c;
  return;
}



/* 00544f60 FUN_00544f60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00544f60(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 1.12104e-44) {
    fVar1 = *param_3;
  }
  else {
    fVar1 = (float)(int)*param_3;
  }
  if (fVar1 <= _DAT_005c3224) {
    fVar1 = -fVar1;
  }
  *param_3 = fVar1;
  param_3[3] = 1.12104e-44;
  return uVar2;
}



/* 00544fb0 FUN_00544fb0 */

undefined4 FUN_00544fb0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_0052fdf0(param_1,param_2,param_3);
  if (param_3[3] == 8) {
    uVar2 = ftol();
    param_3[3] = 6;
    *param_3 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
    return uVar1;
  }
  param_3[3] = 6;
  uVar2 = (int)*param_3 >> 0x1f;
  *param_3 = (*param_3 ^ uVar2) - uVar2;
  return uVar1;
}



/* 00545010 FUN_00545010 */

undefined4 FUN_00545010(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uchar uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = param_2;
  uVar3 = param_1;
  puVar5 = &param_1;
  uVar4 = param_1;
  uVar2 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar2,uVar4,puVar5);
  puVar5 = param_3;
  uVar3 = FUN_0052fdf0(uVar3,iVar1,param_3);
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,puVar5);
  POS_fn_vMulMatrixVector(&uStack_c,uVar4);
  puVar5[2] = uStack_4;
  *puVar5 = uStack_c;
  puVar5[1] = uStack_8;
  puVar5[3] = 0x16;
  return uVar3;
}



/* 00545090 FUN_00545090 */

undefined4 FUN_00545090(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uchar uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [88];
  
  iVar1 = param_2;
  uVar3 = param_1;
  puVar5 = &param_1;
  uVar4 = param_1;
  uVar2 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar2,uVar4,puVar5);
  puVar5 = param_3;
  uVar3 = FUN_0052fdf0(uVar3,iVar1,param_3);
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1);
  POS_fn_vInvertIsoMatrix(auStack_58,uVar4);
  POS_fn_vMulMatrixVertex(&uStack_64,auStack_58,puVar5);
  *puVar5 = uStack_64;
  puVar5[1] = uStack_60;
  puVar5[2] = uStack_5c;
  puVar5[3] = 0x16;
  return uVar3;
}



/* 00545130 FUN_00545130 */

void FUN_00545130(undefined4 param_1,undefined4 param_2,float *param_3)

{
  FUN_0052fdf0(param_1,param_2,param_3);
  param_3[3] = 1.12104e-44;
  *param_3 = SQRT(param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1]);
  return;
}



/* 005458d0 FUN_005458d0 */

int FUN_005458d0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uchar uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = param_2;
  puVar5 = &param_1;
  uVar4 = param_1;
  uVar2 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar2,uVar4,puVar5);
  iVar3 = FUN_0053bec0(param_1);
  if (iVar3 != 0) {
    *param_3 = *(undefined4 *)(iVar3 + 0x26c);
    param_3[3] = 8;
    return iVar1;
  }
  *param_3 = 0;
  param_3[3] = 8;
  return iVar1;
}



/* 00545940 FUN_00545940 */

int FUN_00545940(undefined4 param_1,int param_2,undefined4 *param_3)

{
  tdeFuncId_ tVar1;
  int iVar2;
  uchar uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  iVar2 = param_2;
  puVar6 = &param_2;
  tVar1 = *(tdeFuncId_ *)(param_2 + -8);
  uVar5 = 0xcdcdcdcd;
  uVar3 = fn_ucGetFunctionUltraOperator(tVar1);
  FUN_005331d0(uVar3,param_1,puVar6);
  if (tVar1 == 0x67) {
    iVar4 = FUN_0053bec0(param_2);
    if (iVar4 != 0) {
      uVar5 = *(undefined4 *)(iVar4 + 0xfc);
    }
  }
  else if (tVar1 == 0x9f) {
    iVar4 = HIE_fn_hGetSuperObjectObject(param_2);
    if (*(int *)(iVar4 + 0x10) != 0) {
      iVar4 = HIE_fn_hGetSuperObjectObject(param_2);
      uVar5 = FUN_00455400(*(undefined4 *)(iVar4 + 0x10));
      iVar4 = HIE_fn_hGetSuperObjectObject(param_2,0xcdcdcdcd);
      FUN_00455410(*(undefined4 *)(iVar4 + 0x10));
      *param_3 = uVar5;
      param_3[3] = 0x27;
      return iVar2;
    }
  }
  *param_3 = uVar5;
  param_3[3] = 0x27;
  return iVar2;
}



/* 00546590 FUN_00546590 */

undefined4 FUN_00546590(undefined4 param_1,undefined4 param_2,float *param_3)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined1 auStack_10 [16];
  
  uVar1 = FUN_0052fdf0(param_1,param_2,auStack_10);
  uVar1 = FUN_0052fdf0(param_1,uVar1,auStack_10);
  fVar2 = (float10)_CIpow();
  *param_3 = (float)fVar2;
  param_3[3] = 1.12104e-44;
  return uVar1;
}



/* 005465f0 FUN_005465f0 */

undefined4 FUN_005465f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_10 [4];
  
  uVar2 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  iVar1 = aiStack_10[0];
  uVar2 = FUN_0052fdf0(param_1,uVar2,aiStack_10);
  param_3[3] = 6;
  *param_3 = iVar1 % aiStack_10[0];
  return uVar2;
}



/* 00546640 FUN_00546640 */

undefined4 FUN_00546640(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 auStack_c [12];
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar7 = &param_1;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar5,puVar7);
  piVar2 = param_3;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  uVar5 = FUN_0043a260(*(undefined4 *)(*piVar2 + 4));
  piVar6 = (int *)FUN_0053c410(auStack_c,uVar5,param_1,0);
  *piVar2 = *piVar6;
  piVar2[3] = 8;
  return uVar4;
}



/* 005466d0 FUN_005466d0 */

undefined4 FUN_005466d0(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  uchar uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_c [12];
  
  iVar5 = param_2;
  uVar3 = param_1;
  puVar6 = &param_1;
  uVar4 = param_1;
  uVar2 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar2,uVar4,puVar6);
  piVar1 = param_3;
  uVar3 = FUN_0052fdf0(uVar3,iVar5,param_3);
  uVar4 = FUN_0043a260(*(undefined4 *)(*piVar1 + 4));
  iVar5 = FUN_0053c410(auStack_c,uVar4,param_1,0);
  *piVar1 = *(int *)(iVar5 + 4);
  piVar1[3] = 8;
  return uVar3;
}



/* 00546760 FUN_00546760 */

undefined4 FUN_00546760(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  uchar uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_c [12];
  
  iVar5 = param_2;
  uVar3 = param_1;
  puVar6 = &param_1;
  uVar4 = param_1;
  uVar2 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar2,uVar4,puVar6);
  piVar1 = param_3;
  uVar3 = FUN_0052fdf0(uVar3,iVar5,param_3);
  uVar4 = FUN_0043a260(*(undefined4 *)(*piVar1 + 4));
  iVar5 = FUN_0053c410(auStack_c,uVar4,param_1,0);
  iVar5 = *(int *)(iVar5 + 8);
  piVar1[3] = 8;
  *piVar1 = iVar5;
  return uVar3;
}



/* 005467f0 FUN_005467f0 */

undefined4 FUN_005467f0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uchar uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 auStack_c [12];
  
  iVar1 = param_2;
  uVar5 = param_1;
  puVar8 = &param_1;
  uVar6 = param_1;
  uVar4 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar4,uVar6,puVar8);
  piVar3 = param_3;
  uVar5 = FUN_0052fdf0(uVar5,iVar1,param_3);
  uVar6 = FUN_0043a260(*(undefined4 *)(*piVar3 + 4));
  piVar7 = (int *)FUN_0053c410(auStack_c,uVar6,param_1,0);
  iVar1 = piVar7[1];
  iVar2 = piVar7[2];
  *piVar3 = *piVar7;
  piVar3[1] = iVar1;
  piVar3[2] = iVar2;
  piVar3[3] = 0x16;
  return uVar5;
}



/* 00546870 FUN_00546870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00546870(void)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_008181e0;
  if (((_DAT_005fffa8 != 0) && (uVar2 = DAT_0081833c, _DAT_005fffa8 != 1)) &&
     (uVar2 = 0, _DAT_005fffa8 == 2)) {
    uVar2 = DAT_0081ff84;
  }
  cVar1 = HIE_bIntersectSemiAxeWithFirstSuperObject
                    (&DAT_007e9f60,&DAT_007e9f48,uVar2,&DAT_007e9f70,&DAT_007e9f38);
  if ((cVar1 == '\0') ||
     (_DAT_007e9f50 * _DAT_007e9f50 + _DAT_007e9f4c * _DAT_007e9f4c + _DAT_007e9f48 * _DAT_007e9f48
      < (_DAT_007e9f68 - _DAT_007e9f78) * (_DAT_007e9f68 - _DAT_007e9f78) +
        (_DAT_007e9f64 - _DAT_007e9f74) * (_DAT_007e9f64 - _DAT_007e9f74) +
        (_DAT_007e9f60 - _DAT_007e9f70) * (_DAT_007e9f60 - _DAT_007e9f70))) {
    _DAT_007e9f70 = 0.0;
    _DAT_007e9f74 = 0.0;
    _DAT_007e9f78 = 0.0;
    _DAT_007e9f38 = 0;
    _DAT_007e9f3c = 0;
    _DAT_007e9f40 = 0;
  }
  return;
}



/* 00546990 FUN_00546990 */

undefined4 FUN_00546990(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int aiStack_10 [4];
  
  iVar3 = *(int *)(param_2 + -8);
  uVar1 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  uVar2 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  uVar1 = FUN_0052fdf0(param_1,uVar1,aiStack_10);
  if (iVar3 == 0x93) {
    uVar4 = 1;
  }
  else if (iVar3 == 0x94) {
    uVar4 = 2;
  }
  else {
    if (iVar3 != 0x95) {
      FUN_0052edc0(0x27,0);
      return uVar1;
    }
    uVar4 = 0;
  }
  iVar3 = FUN_004303a0(uVar4,aiStack_10[0] + -1,uVar2);
  if (iVar3 != 0) {
    *param_3 = **(undefined4 **)(iVar3 + 4);
    param_3[1] = *(undefined4 *)(*(int *)(iVar3 + 4) + 4);
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
    param_3[3] = 0x16;
    param_3[2] = uVar2;
  }
  return uVar1;
}



/* 00546a60 FUN_00546a60 */

int FUN_00546a60(undefined4 param_1,int param_2,float *param_3)

{
  tdeFuncId_ tVar1;
  uchar uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  int aiStack_10 [3];
  int iStack_4;
  
  iVar4 = param_2;
  puVar6 = &param_2;
  tVar1 = *(tdeFuncId_ *)(param_2 + -8);
  uVar5 = param_1;
  uVar2 = fn_ucGetFunctionUltraOperator(tVar1);
  FUN_005331d0(uVar2,uVar5,puVar6);
  iVar3 = FUN_0053bec0(param_2);
  if (iVar3 == 0) {
    return 0;
  }
  if (tVar1 == 0x91) {
    iVar4 = FUN_0052fdf0(param_1,iVar4,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    FUN_00443d30(param_1,(float)(aiStack_10[0] << 4),&fStack_1c);
    param_3[3] = 1.12104e-44;
    *param_3 = SQRT(fStack_18 * fStack_18 + fStack_1c * fStack_1c);
    return iVar4;
  }
  if (tVar1 == 0x92) {
    iVar4 = FUN_0052fdf0(param_1,iVar4,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    FUN_00443d30(param_1,(float)(aiStack_10[0] << 4),&fStack_1c);
    *param_3 = fStack_14;
    param_3[3] = 1.12104e-44;
    return iVar4;
  }
  FUN_0052edc0(0x27,0);
  return iVar4;
}



/* 00547de0 FUN_00547de0 */

int FUN_00547de0(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  tdeFuncId_ tVar2;
  byte *pbVar3;
  uchar uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  
  iVar7 = param_2;
  puVar9 = &param_2;
  tVar2 = *(tdeFuncId_ *)(param_2 + -8);
  uVar8 = 0;
  uVar6 = param_1;
  uVar4 = fn_ucGetFunctionUltraOperator(tVar2);
  FUN_005331d0(uVar4,uVar6,puVar9);
  iVar5 = HIE_fn_lGetSuperObjectType(param_2);
  if (iVar5 == 4) {
    uVar6 = HIE_fn_hGetSuperObjectObject(param_2);
  }
  else {
    uVar6 = 0;
  }
  pbVar3 = param_3;
  if (tVar2 == 0x8f) {
    uVar8 = FUN_005c05f0(uVar6);
  }
  else if (tVar2 == 0x90) {
    iVar7 = FUN_0052fdf0(param_1,iVar7,param_3);
    bVar1 = *pbVar3;
    pbVar3[0xc] = 0x2b;
    pbVar3[0xd] = 0;
    pbVar3[0xe] = 0;
    pbVar3[0xf] = 0;
    *(int *)pbVar3 = 1 << (bVar1 & 0x1f);
    return iVar7;
  }
  *(undefined4 *)pbVar3 = uVar8;
  pbVar3[0xc] = 0x2b;
  pbVar3[0xd] = 0;
  pbVar3[0xe] = 0;
  pbVar3[0xf] = 0;
  return iVar7;
}



/* 00547e80 FUN_00547e80 */

int FUN_00547e80(undefined4 param_1,int param_2,float *param_3)

{
  ulonglong uVar1;
  
  if (*(int *)(param_2 + -8) == 0x96) {
    uVar1 = (ulonglong)DAT_00815df4;
    param_3[3] = 1.12104e-44;
    *param_3 = (float)uVar1;
    return param_2;
  }
  FUN_0052edc0(0x27,0);
  return param_2;
}



/* 00547ed0 FUN_00547ed0 */

int FUN_00547ed0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  tdeFuncId_ tVar1;
  uchar uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_2;
  puVar5 = &param_2;
  tVar1 = *(tdeFuncId_ *)(param_2 + -8);
  uVar4 = param_1;
  uVar2 = fn_ucGetFunctionUltraOperator(tVar1);
  FUN_005331d0(uVar2,uVar4,puVar5);
  puVar5 = param_3;
  if (tVar1 == 0x97) {
    iVar3 = FUN_0052fdf0(param_1,iVar3,param_3);
    uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
    POS_fn_vRotateVector(&uStack_c,uVar4,puVar5);
    *puVar5 = uStack_c;
    puVar5[1] = uStack_8;
    puVar5[2] = uStack_4;
    puVar5[3] = 0x16;
    return iVar3;
  }
  FUN_0052edc0(0x27,0);
  return iVar3;
}



/* 00547f70 FUN_00547f70 */

int FUN_00547f70(undefined4 param_1,int param_2,undefined4 *param_3)

{
  tdeFuncId_ tVar1;
  uchar uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [88];
  
  iVar3 = param_2;
  puVar5 = &param_2;
  tVar1 = *(tdeFuncId_ *)(param_2 + -8);
  uVar4 = param_1;
  uVar2 = fn_ucGetFunctionUltraOperator(tVar1);
  FUN_005331d0(uVar2,uVar4,puVar5);
  if (tVar1 == 0x98) {
    POS_fn_vSetIdentityMatrix(auStack_58);
    puVar5 = param_3;
    iVar3 = FUN_0052fdf0(param_1,iVar3,param_3);
    uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
    POS_fn_vInvertMatrix(auStack_58,uVar4);
    POS_fn_vRotateVector(&uStack_64,auStack_58,puVar5);
    *puVar5 = uStack_64;
    puVar5[1] = uStack_60;
    puVar5[2] = uStack_5c;
    puVar5[3] = 0x16;
    return iVar3;
  }
  FUN_0052edc0(0x27,0);
  return iVar3;
}



/* 00548030 FUN_00548030 */

int FUN_00548030(undefined4 param_1,int param_2,undefined4 *param_3)

{
  tdeFuncId_ tVar1;
  int iVar2;
  uchar uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  iVar2 = param_2;
  puVar8 = &param_2;
  tVar1 = *(tdeFuncId_ *)(param_2 + -8);
  uVar6 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(tVar1);
  FUN_005331d0(uVar3,uVar6,puVar8);
  if (tVar1 == 0x99) {
    iVar4 = FUN_0053bec0(param_1);
    if ((iVar4 == 0) || (iVar4 == -0x24)) {
      uVar5 = 0;
      uVar6 = 0;
      uVar7 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(iVar4 + 0x30);
      uVar5 = *(undefined4 *)(iVar4 + 0x34);
      uVar7 = *(undefined4 *)(iVar4 + 0x38);
    }
    *param_3 = uVar6;
    param_3[1] = uVar5;
    param_3[2] = uVar7;
    param_3[3] = 0x16;
    return iVar2;
  }
  FUN_0052edc0(0x27,0);
  return iVar2;
}



/* 005480e0 FUN_005480e0 */

int FUN_005480e0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_2 + -8) == 0xae) {
    iVar1 = FUN_0053bec0(param_1);
    if ((iVar1 == 0) || (iVar1 == -0x94)) {
      uVar2 = 0;
      uVar3 = 0;
      uVar4 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 0xa0);
      uVar2 = *(undefined4 *)(iVar1 + 0xa4);
      uVar4 = *(undefined4 *)(iVar1 + 0xa8);
    }
    *param_3 = uVar3;
    param_3[1] = uVar2;
    param_3[2] = uVar4;
    param_3[3] = 0x16;
    return param_2;
  }
  FUN_0052edc0(0x27,0);
  return param_2;
}



/* 00548430 FUN_00548430 */

int FUN_00548430(undefined4 param_1,int param_2,undefined4 *param_3)

{
  tdeFuncId_ tVar1;
  int iVar2;
  uchar uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  iVar2 = param_2;
  puVar8 = &param_2;
  tVar1 = *(tdeFuncId_ *)(param_2 + -8);
  uVar6 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(tVar1);
  FUN_005331d0(uVar3,uVar6,puVar8);
  if (tVar1 == 0x9a) {
    iVar4 = FUN_0053bec0(param_1);
    if ((iVar4 == 0) || (iVar4 == -0x24)) {
      uVar5 = 0;
      uVar6 = 0;
      uVar7 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(iVar4 + 0x3c);
      uVar5 = *(undefined4 *)(iVar4 + 0x40);
      uVar7 = *(undefined4 *)(iVar4 + 0x44);
    }
    *param_3 = uVar6;
    param_3[1] = uVar5;
    param_3[2] = uVar7;
    param_3[3] = 0x16;
    return iVar2;
  }
  FUN_0052edc0(0x27,0);
  return iVar2;
}



/* 005484e0 FUN_005484e0 */

int FUN_005484e0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_10 [4];
  
  if (*(int *)(param_2 + -8) != 0xa8) {
    FUN_0052edc0(0x27,0);
    return param_2;
  }
  iVar1 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  uVar2 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  iVar3 = FUN_00439510(uVar2);
  if (iVar3 != 0) {
    iVar4 = HIE_fn_hGetSuperObjectObject(iVar3);
    if (*(int *)(iVar4 + 4) == 0) {
      iVar3 = 0;
      FUN_004394e0(uVar2,0);
    }
    if (iVar3 == 0) {
      uVar2 = 0;
      goto LAB_0054856c;
    }
    iVar4 = HIE_fn_lGetSuperObjectType(iVar3);
    if (iVar4 == 4) {
      uVar2 = HIE_fn_hGetSuperObjectObject(iVar3);
      goto LAB_0054856c;
    }
  }
  uVar2 = 0;
LAB_0054856c:
  *param_3 = uVar2;
  param_3[3] = 0xc;
  return iVar1;
}



/* 005485a0 FUN_005485a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005485a0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  
  iVar1 = *(int *)(param_2 + -8);
  uVar8 = FUN_0052fdf0(param_1,param_2,param_3);
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  uVar8 = FUN_0052fdf0(param_1,uVar8,param_3);
  fVar5 = *param_3;
  fVar6 = param_3[1];
  fVar7 = param_3[2];
  uVar8 = FUN_0052fdf0(param_1,uVar8,param_3);
  if (((((_DAT_007e9f7c != DAT_00815df0) || (_DAT_007e9f60 != fVar2)) || (_DAT_007e9f64 != fVar3))
      || ((_DAT_007e9f68 != fVar4 || (_DAT_007e9f48 != fVar5)))) ||
     ((_DAT_007e9f4c != fVar6 || ((_DAT_007e9f50 != fVar7 || (_DAT_005fffa8 != *param_3)))))) {
    _DAT_007e9f7c = DAT_00815df0;
    _DAT_005fffa8 = *param_3;
    _DAT_007e9f48 = fVar5;
    _DAT_007e9f4c = fVar6;
    _DAT_007e9f50 = fVar7;
    _DAT_007e9f60 = fVar2;
    _DAT_007e9f64 = fVar3;
    _DAT_007e9f68 = fVar4;
    FUN_00546870();
  }
  if (iVar1 == 0x9b) {
    *param_3 = _DAT_007e9f70;
    param_3[1] = _DAT_007e9f74;
    param_3[2] = _DAT_007e9f78;
    param_3[3] = 3.08286e-44;
  }
  else if (iVar1 == 0x9c) {
    *param_3 = _DAT_007e9f38;
    param_3[1] = _DAT_007e9f3c;
    param_3[2] = _DAT_007e9f40;
    param_3[3] = 3.08286e-44;
    return uVar8;
  }
  return uVar8;
}



/* 00548730 FUN_00548730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00548730(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  FUN_0052fdf0(param_1,param_2,&fStack_10);
  param_3[3] = 3.08286e-44;
  fVar1 = _DAT_005c323c / SQRT(fStack_8 * fStack_8 + fStack_c * fStack_c + fStack_10 * fStack_10);
  *param_3 = fVar1 * fStack_10;
  param_3[1] = fVar1 * fStack_c;
  param_3[2] = fVar1 * fStack_8;
  return;
}



/* 005487c0 FUN_005487c0 */

undefined4 FUN_005487c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar1 = FUN_0052fdf0(param_1,param_2,&uStack_10);
  uStack_24 = uStack_c;
  uStack_28 = uStack_10;
  uStack_20 = uStack_8;
  uVar1 = FUN_0052fdf0(param_1,uVar1,&uStack_10);
  uStack_34 = uStack_10;
  uStack_30 = uStack_c;
  uStack_2c = uStack_8;
  FUN_00463160(&uStack_1c,&uStack_28,&uStack_34);
  *param_3 = uStack_1c;
  param_3[1] = uStack_18;
  param_3[2] = uStack_14;
  param_3[3] = 0x16;
  return uVar1;
}



/* 00548860 FUN_00548860 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00548860(undefined4 param_1,float param_2,float *param_3)

{
  undefined4 uVar1;
  float10 fVar2;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  int iStack_4;
  
  uVar1 = FUN_0052fdf0(param_1,param_2,&fStack_10);
  fStack_18 = fStack_c;
  fStack_1c = fStack_10;
  fStack_14 = fStack_8;
  uVar1 = FUN_0052fdf0(param_1,uVar1,&fStack_10);
  fStack_24 = fStack_c;
  fStack_28 = fStack_10;
  fStack_20 = fStack_8;
  uVar1 = FUN_0052fdf0(param_1,uVar1,&fStack_10);
  if (iStack_4 == 8) {
    param_2 = fStack_10;
  }
  else {
    param_2 = (float)(int)fStack_10;
  }
  fVar2 = (float10)FUN_004f5ba0(&fStack_1c,&fStack_28);
  fVar2 = fVar2 * (float10)_DAT_005c3250;
  fStack_34 = (float)(fVar2 * (float10)fStack_28);
  fStack_30 = (float)(fVar2 * (float10)fStack_24);
  fStack_2c = (float)(fVar2 * (float10)fStack_20);
  FUN_004cf4c0(&fStack_34,&fStack_34,&fStack_1c);
  *param_3 = fStack_34 * param_2;
  param_3[3] = 3.08286e-44;
  param_3[1] = fStack_30 * param_2;
  param_3[2] = fStack_2c * param_2;
  return uVar1;
}



/* 00548990 FUN_00548990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00548990(undefined4 param_1,float param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  float10 fVar3;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  int iStack_4;
  
  uVar2 = FUN_0052fdf0(param_1,param_2,&fStack_10);
  fStack_18 = fStack_c;
  fStack_1c = fStack_10;
  fStack_14 = fStack_8;
  uVar2 = FUN_0052fdf0(param_1,uVar2,&fStack_10);
  fStack_24 = fStack_c;
  fStack_28 = fStack_10;
  fStack_20 = fStack_8;
  uVar2 = FUN_0052fdf0(param_1,uVar2,&fStack_10);
  if (iStack_4 == 8) {
    param_2 = fStack_10;
  }
  else {
    param_2 = (float)(int)fStack_10;
  }
  fVar3 = (float10)FUN_004f5ba0(&fStack_1c,&fStack_28);
  fVar1 = -(param_2 - _DAT_005c3244);
  fStack_30 = (float)fVar3 * fStack_24 * fVar1;
  fStack_2c = (float)fVar3 * fStack_20 * fVar1;
  fStack_34 = (float)(fVar3 * (float10)fStack_28 * (float10)fVar1);
  FUN_004cf4c0(&fStack_34,&fStack_34,&fStack_1c);
  *param_3 = fStack_34;
  param_3[1] = fStack_30;
  param_3[2] = fStack_2c;
  param_3[3] = 3.08286e-44;
  return uVar2;
}



/* 00548ad0 FUN_00548ad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00548ad0(undefined4 param_1,float param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = *(int *)((int)param_2 + -8);
  uVar2 = FUN_0052fdf0(param_1,param_2,&uStack_10);
  uStack_18 = uStack_c;
  uStack_1c = uStack_10;
  uStack_14 = uStack_8;
  uVar2 = FUN_0052fdf0(param_1,uVar2,&uStack_10);
  uStack_28 = uStack_10;
  uStack_24 = uStack_c;
  uStack_20 = uStack_8;
  fVar3 = (float10)FUN_004f5ba0(&uStack_1c,&uStack_1c);
  fVar4 = (float10)FUN_004f5ba0(&uStack_28,&uStack_28);
  if (fVar4 * (float10)(float)fVar3 == (float10)_DAT_005c3238) {
    param_2 = 1.0;
  }
  else {
    param_2 = (float)SQRT(fVar4 * (float10)(float)fVar3);
  }
  if (iVar1 == 0xab) {
    uVar2 = FUN_0052fdf0(param_1,uVar2,&uStack_10);
    FUN_004f5ba0(&uStack_1c,&uStack_28);
    fVar4 = (float10)_CIacos();
    fVar3 = (float10)_DAT_005c3248;
    FUN_00463160(&fStack_34,&uStack_1c,&uStack_28);
    if (((((char)uStack_10 != '\0') && (fStack_2c = fStack_34, (char)uStack_10 != '\x01')) &&
        (fStack_2c = fStack_30, (char)uStack_10 != '\x02')) || (_DAT_005c3238 <= fStack_2c)) {
      fVar3 = (float10)(float)(fVar4 * fVar3);
    }
    else {
      fVar3 = -(float10)(float)(fVar4 * fVar3);
    }
  }
  else if (iVar1 == 0xac) {
    fVar3 = (float10)FUN_004f5ba0(&uStack_1c,&uStack_28);
    fVar3 = fVar3 / (float10)param_2;
  }
  else {
    if (iVar1 != 0xad) {
      FUN_0052edc0(0x27,0);
      return uVar2;
    }
    uVar2 = FUN_0052fdf0(param_1,uVar2,&uStack_10);
    FUN_00463160(&fStack_34,&uStack_1c,&uStack_28);
    fVar3 = SQRT((float10)fStack_2c * (float10)fStack_2c +
                 (float10)fStack_30 * (float10)fStack_30 + (float10)fStack_34 * (float10)fStack_34)
            / (float10)param_2;
    if ((char)uStack_10 == '\0') {
      if (fStack_2c < _DAT_005c3238) {
        fVar3 = -fVar3;
      }
    }
    else if ((((char)uStack_10 == '\x01') || (fStack_34 = fStack_30, (char)uStack_10 == '\x02')) &&
            (fStack_34 < _DAT_005c3238)) {
      fVar3 = -fVar3;
    }
  }
  *param_3 = (float)fVar3;
  param_3[3] = 1.12104e-44;
  return uVar2;
}



/* 00548d40 FUN_00548d40 */

undefined4 FUN_00548d40(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uchar uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar1 = param_2;
  uVar4 = param_1;
  puVar5 = &param_1;
  uVar6 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(*(tdeFuncId_ *)(param_2 + -8));
  FUN_005331d0(uVar3,uVar6,puVar5);
  piVar2 = param_3;
  iStack_c = 0;
  iStack_8 = 0;
  iStack_4 = 0;
  uVar4 = FUN_0052fdf0(uVar4,iVar1,param_3);
  if (*piVar2 != 0xff) {
    puVar5 = (undefined4 *)HIE_fn_hGetSuperObjectObject(param_1,*piVar2);
    uVar6 = FUN_004423f0(*puVar5);
    param_1 = FUN_0045e6b0(uVar6);
    uVar6 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1);
    POS_fn_vGetTranslationVector(uVar6,&iStack_c);
  }
  piVar2[1] = iStack_8;
  *piVar2 = iStack_c;
  piVar2[2] = iStack_4;
  piVar2[3] = 0x16;
  return uVar4;
}



/* 00548e00 FUN_00548e00 */

undefined4 FUN_00548e00(float param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  float fVar12;
  float10 fVar13;
  float10 extraout_ST1;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  int iStack_10;
  
  pfVar5 = param_3;
  uVar4 = param_1;
  FUN_0052fdf0();
  iVar6 = FUN_0043a260(*(undefined4 *)(iStack_10 + 4));
  FUN_0052fdf0();
  fVar1 = *param_3;
  uVar7 = FUN_0052fdf0();
  fVar2 = *param_3;
  fVar3 = param_3[1];
  uVar8 = FUN_00442f70(iVar6);
  iVar9 = FUN_005a4de0(uVar8);
  param_1 = 100.0;
  param_3 = (float *)0x9;
  if (iVar6 == 0) {
    param_1 = 100.0;
  }
  else {
    fVar12 = 0.0;
    do {
      puVar10 = (undefined4 *)HIE_fn_hGetSuperObjectObject(uVar4,fVar12);
      uVar8 = FUN_004423f0(*puVar10);
      iVar11 = FUN_0045e6b0(uVar8);
      if (iVar11 != 0) {
        uVar8 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar11);
        POS_fn_vGetTranslationVector(uVar8,auStack_1c);
        uVar8 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar6);
        POS_fn_vGetTranslationVector(uVar8,auStack_28);
        _CIpow();
        _CIpow();
        fVar13 = (float10)_CIpow();
        fVar13 = SQRT(fVar13 + extraout_ST1);
        if ((fVar13 < (float10)param_1) && (fVar13 < (float10)fVar1)) {
          param_1 = (float)fVar13;
          param_3 = (float *)fVar12;
        }
      }
      fVar12 = (float)((int)fVar12 + 1);
    } while ((int)fVar12 < 9);
  }
  if (param_1 < fVar1) {
    *(undefined1 *)(iVar9 + 0x20) = 1;
    *(float *)(iVar9 + 0x28) = (float)(int)param_3;
    FUN_0053be80(uVar4);
    FUN_00590f10(param_3,uVar4);
    FUN_00590e90();
    fVar13 = (float10)fpatan((float10)fVar2 / (float10)fVar3,(float10)1);
    FUN_00590ca0(fVar2,fVar3,0,(double)fVar13,uVar4,99);
  }
  pfVar5[3] = 8.40779e-45;
  *pfVar5 = (float)param_3;
  return uVar7;
}



/* 00549010 FUN_00549010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00549010(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  uint uStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  bVar1 = 0;
  uStack_28 = 0;
  iVar7 = 0;
  iVar2 = HIE_fn_lGetSuperObjectType(param_1);
  if (iVar2 == 0) {
    return param_2;
  }
  iVar2 = FUN_004467f0(param_1);
  puVar3 = (undefined4 *)HIE_fn_hGetSuperObjectObject(param_1,10);
  uVar4 = FUN_004423f0(*puVar3);
  uVar4 = FUN_0045e6b0(uVar4);
  puVar3 = (undefined4 *)HIE_fn_hGetSuperObjectObject(param_1,9);
  uVar5 = FUN_004423f0(*puVar3);
  FUN_0045e6b0(uVar5);
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar4,auStack_24);
  POS_fn_vGetTranslationVector(uVar5);
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar4,auStack_c);
  POS_fn_vGetTranslationVector(uVar4);
  iVar2 = *(int *)(iVar2 + 8);
  if (iVar2 != 0) {
    do {
      iVar6 = HIE_fn_lGetSuperObjectType(iVar2);
      if ((iVar6 == 0xd) || (iVar6 == 0x15)) {
        uVar4 = HIE_fn_hGetSuperObjectObject(iVar2,0,0x7e9f54,&DAT_007e9f58);
        uVar4 = IPO_fn_hGetPhysicalObject(uVar4);
        uVar4 = PO_fn_hGetVisualSet(uVar4);
        GLI_vGetVisualSetLOD(uVar4);
        iVar7 = _DAT_007e9f58;
      }
      if ((iVar6 != 0) && (*(int *)(iVar7 + 0x20) != 0)) {
        bVar1 = INT_fn_bDoesSphereIntersectGeometricObject(iVar7,0x3f000000,auStack_24,auStack_18);
      }
      iVar2 = *(int *)(iVar2 + 0x14);
    } while (iVar2 != 0);
    uStack_28 = (uint)bVar1;
  }
  if (bVar1 == 1) {
    fVar8 = (float10)FUN_00590f30(param_1,auStack_18);
    if ((float10)_DAT_005c3270 < fVar8) {
      uStack_28 = 0;
    }
  }
  *param_3 = uStack_28;
  param_3[3] = 6;
  return param_2;
}



/* 00549190 FUN_00549190 */

undefined4 FUN_00549190(undefined4 param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int aiStack_10 [4];
  
  uVar4 = param_1;
  if (param_2[7] == 2) {
    param_2 = (byte *)FUN_0052fdf0(param_1,param_2 + 8,aiStack_10);
    uVar4 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  }
  bVar1 = *param_2;
  iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
  iVar5 = FUN_004553e0(*(undefined4 *)(iVar5 + 0x10));
  iVar5 = *(int *)(*(int *)**(undefined4 **)(iVar5 + 0xc) + 4);
  iVar6 = HIE_fn_hGetSuperObjectObject(uVar4);
  piVar7 = (int *)FUN_004553e0(*(undefined4 *)(iVar6 + 0x10));
  bVar2 = *(byte *)(*(int *)(iVar5 + (uint)bVar1 * 0x10) + **(int **)(*piVar7 + 8) + 4);
  uVar12 = (uint)bVar2;
  uVar8 = FUN_0052fdf0(param_1,param_2 + 8,param_3);
  iVar5 = *param_3;
  if (bVar2 < 0x14) {
    iVar6 = 0;
    if (uVar12 != 0) {
      do {
        iVar9 = HIE_fn_hGetSuperObjectObject(uVar4,param_3);
        uVar10 = FUN_004553e0(*(undefined4 *)(iVar9 + 0x10));
        cVar3 = FUN_00531260(bVar1,iVar6,uVar10);
        if (cVar3 == '\0') {
          FUN_0052edc0(0x23,0);
        }
        if (*param_3 == iVar5) {
LAB_00549364:
          *param_3 = iVar6;
          param_3[3] = 6;
          return uVar8;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar12);
    }
  }
  else {
    iVar9 = RND_fn_ulGetUnsignedLongRandomValue(0,0,uVar12);
    for (iVar6 = iVar9; iVar6 < (int)uVar12; iVar6 = iVar6 + 1) {
      iVar11 = HIE_fn_hGetSuperObjectObject(uVar4,param_3);
      uVar10 = FUN_004553e0(*(undefined4 *)(iVar11 + 0x10));
      cVar3 = FUN_00531260(bVar1,iVar6,uVar10);
      if (cVar3 == '\0') {
        FUN_0052edc0(0x23,0);
      }
      if (*param_3 == iVar5) goto LAB_00549364;
    }
    iVar6 = 0;
    if (0 < iVar9) {
      do {
        iVar11 = HIE_fn_hGetSuperObjectObject(uVar4,param_3);
        uVar10 = FUN_004553e0(*(undefined4 *)(iVar11 + 0x10));
        cVar3 = FUN_00531260(bVar1,iVar6,uVar10);
        if (cVar3 == '\0') {
          FUN_0052edc0(0x23,0);
        }
        if (*param_3 == iVar5) goto LAB_00549364;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar9);
    }
  }
  *param_3 = -1;
  param_3[3] = 6;
  return uVar8;
}



/* 00549380 FUN_00549380 */

undefined4 FUN_00549380(undefined4 param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int aiStack_10 [4];
  
  uVar4 = param_1;
  if (param_2[7] == 2) {
    param_2 = (byte *)FUN_0052fdf0(param_1,param_2 + 8,aiStack_10);
    uVar4 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  }
  bVar1 = *param_2;
  iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
  iVar5 = FUN_004553e0(*(undefined4 *)(iVar5 + 0x10));
  iVar5 = *(int *)(*(int *)**(undefined4 **)(iVar5 + 0xc) + 4);
  iVar6 = HIE_fn_hGetSuperObjectObject(uVar4);
  piVar7 = (int *)FUN_004553e0(*(undefined4 *)(iVar6 + 0x10));
  bVar2 = *(byte *)(*(int *)(iVar5 + (uint)bVar1 * 0x10) + **(int **)(*piVar7 + 8) + 4);
  uVar12 = (uint)bVar2;
  uVar8 = FUN_0052fdf0(param_1,param_2 + 8,param_3);
  iVar5 = *param_3;
  if (bVar2 < 0x14) {
    iVar6 = 0;
    if (uVar12 != 0) {
      do {
        iVar9 = HIE_fn_hGetSuperObjectObject(uVar4,param_3);
        uVar10 = FUN_004553e0(*(undefined4 *)(iVar9 + 0x10));
        cVar3 = FUN_00531260(bVar1,iVar6,uVar10);
        if (cVar3 == '\0') {
          FUN_0052edc0(0x23,0);
        }
        if (*param_3 == iVar5) {
LAB_00549554:
          *param_3 = iVar6;
          param_3[3] = 6;
          return uVar8;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar12);
    }
  }
  else {
    iVar9 = RND_fn_ulGetUnsignedLongRandomValue(0,0,uVar12);
    for (iVar6 = iVar9; iVar6 < (int)uVar12; iVar6 = iVar6 + 1) {
      iVar11 = HIE_fn_hGetSuperObjectObject(uVar4,param_3);
      uVar10 = FUN_004553e0(*(undefined4 *)(iVar11 + 0x10));
      cVar3 = FUN_00531260(bVar1,iVar6,uVar10);
      if (cVar3 == '\0') {
        FUN_0052edc0(0x23,0);
      }
      if (*param_3 == iVar5) goto LAB_00549554;
    }
    iVar6 = 0;
    if (0 < iVar9) {
      do {
        iVar11 = HIE_fn_hGetSuperObjectObject(uVar4,param_3);
        uVar10 = FUN_004553e0(*(undefined4 *)(iVar11 + 0x10));
        cVar3 = FUN_00531260(bVar1,iVar6,uVar10);
        if (cVar3 == '\0') {
          FUN_0052edc0(0x23,0);
        }
        if (*param_3 == iVar5) goto LAB_00549554;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar9);
    }
  }
  *param_3 = -1;
  param_3[3] = 6;
  return uVar8;
}



/* 00549570 FUN_00549570 */

void FUN_00549570(undefined4 param_1,undefined4 param_2,float *param_3)

{
  undefined4 uVar1;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  uVar1 = FUN_0052fdf0(param_1,param_2,&fStack_10);
  FUN_0052fdf0(param_1,uVar1,&fStack_20);
  param_3[3] = 1.12104e-44;
  *param_3 = fStack_20 * fStack_10 + fStack_18 * fStack_8 + fStack_1c * fStack_c;
  return;
}



/* 005495d0 FUN_005495d0 */

undefined4 FUN_005495d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int aiStack_10 [4];
  
  iVar4 = HIE_fn_hGetSuperObjectObject(param_1);
  iVar4 = *(int *)(iVar4 + 0xc);
  uVar5 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  iVar2 = *(int *)(iVar4 + 0x1c);
  fVar1 = *(float *)(iVar4 + 0x80 + iVar2 * 0x78);
  uVar3 = *(undefined4 *)(iVar4 + iVar2 * 0x78 + 0x84);
  *param_3 = *(undefined4 *)(iVar4 + 0x7c + iVar2 * 0x78);
  param_3[1] = uVar3;
  param_3[2] = -fVar1;
  param_3[3] = 0x16;
  return uVar5;
}



/* 00549660 FUN_00549660 */

undefined4 FUN_00549660(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 auStack_10 [3];
  int iStack_4;
  
  uVar1 = FUN_0052fdf0(param_1,param_2,auStack_10);
  if (iStack_4 == 8) {
    auStack_10[0] = ftol();
  }
  puVar2 = (undefined4 *)HIE_fn_hGetSuperObjectObject(param_1,auStack_10[0]);
  uVar3 = FUN_004423f0(*puVar2);
  iVar4 = FUN_0045e6b0(uVar3);
  if (iVar4 != 0) {
    uVar3 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar4);
    POS_fn_vGetTranslationVector(uVar3,&uStack_1c);
  }
  *param_3 = uStack_1c;
  param_3[1] = uStack_18;
  param_3[2] = uStack_14;
  param_3[3] = 0x16;
  return uVar1;
}



/* 00549700 FUN_00549700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00549700(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float afStack_10 [4];
  
  uVar1 = FUN_0052fdf0(param_1,param_2,afStack_10);
  floor((double)(afStack_10[0] - (float)_DAT_005c3278));
  uVar2 = ftol();
  *param_3 = uVar2;
  param_3[3] = 6;
  return uVar1;
}



/* 00549750 FUN_00549750 */

int FUN_00549750(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_2 + -8) == 0x32) {
    iVar1 = FUN_0052fdf0(param_1,param_2,param_3);
    iVar3 = FUN_0043d300(*param_3);
    if (iVar3 == 0) {
      *param_3 = 0;
      param_3[3] = 0xc;
      return iVar1;
    }
    uVar2 = FUN_0043d300(*param_3);
    iVar3 = HIE_fn_lGetSuperObjectType(uVar2);
    if (iVar3 != 4) {
      param_3[3] = 0xc;
      *param_3 = 0;
      return iVar1;
    }
    uVar2 = FUN_0043d300(*param_3);
    uVar2 = HIE_fn_hGetSuperObjectObject(uVar2);
    *param_3 = uVar2;
    param_3[3] = 0xc;
    return iVar1;
  }
  if (*(int *)(param_2 + -8) != 0x33) {
    FUN_0052edc0(0x27,0);
    return param_2;
  }
  iVar1 = FUN_0043d300(1);
  if (iVar1 == 0) {
    *param_3 = 0;
    param_3[3] = 0xc;
    return param_2;
  }
  uVar2 = FUN_0043d300(1);
  iVar1 = HIE_fn_lGetSuperObjectType(uVar2);
  if (iVar1 != 4) {
    *param_3 = 0;
    param_3[3] = 0xc;
    return param_2;
  }
  uVar2 = FUN_0043d300(1);
  uVar2 = HIE_fn_hGetSuperObjectObject(uVar2);
  *param_3 = uVar2;
  param_3[3] = 0xc;
  return param_2;
}



/* 0054bc60 FUN_0054bc60 */

undefined4 FUN_0054bc60(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  char *apcStack_30 [4];
  char *apcStack_20 [4];
  char *apcStack_10 [4];
  
  iVar2 = *(int *)(param_2 + -8);
  uVar3 = FUN_0052fdf0(param_1,param_2,apcStack_20);
  uVar3 = FUN_0052fdf0(param_1,uVar3,apcStack_30);
  if (iVar2 == 0xc) {
    func_0x0054bda0(param_1,apcStack_20[0],apcStack_30);
  }
  else {
    if (iVar2 == 0xd) {
      uVar3 = FUN_0052fdf0(param_1,uVar3,apcStack_10);
      uVar5 = 0xffffffff;
      pcVar6 = apcStack_20[0];
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if (apcStack_20[0][~uVar5 - 2] == '~') {
        apcStack_20[0][~uVar5 - 2] = '\0';
      }
      uVar5 = 0xffffffff;
      pcVar6 = apcStack_30[0];
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if (apcStack_30[0][~uVar5 - 2] == '~') {
        apcStack_30[0][~uVar5 - 2] = '\0';
      }
      uVar5 = 0xffffffff;
      pcVar6 = apcStack_10[0];
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if (apcStack_10[0][~uVar5 - 2] == '~') {
        apcStack_10[0][~uVar5 - 2] = '\0';
      }
      FUN_0054ac80(0);
      DAT_0060695c = 1;
      FUN_004092f0(apcStack_20[0],apcStack_30[0],apcStack_10[0]);
      return uVar3;
    }
    if (iVar2 == 0xe) {
      uVar4 = FUN_0043a260(*(undefined4 *)(apcStack_30[0] + 4));
      uVar4 = FUN_0043a260(*(undefined4 *)(apcStack_20[0] + 4),uVar4);
      FUN_00439110(uVar4);
      return uVar3;
    }
  }
  return uVar3;
}



/* 0054bda0 FUN_0054bda0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054bda0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  *(float *)(param_3 + 8) = *(float *)(param_3 + 8) - (float)_DAT_005c32b8;
  uVar1 = FUN_0043a260(*(undefined4 *)(param_2 + 4),param_3);
  FUN_0053c090(uVar1);
  *(float *)(param_3 + 8) = *(float *)(param_3 + 8) - (float)_DAT_005c32c0;
  uVar1 = FUN_0043a260(*(undefined4 *)(param_2 + 4),param_3);
  FUN_0053c000(uVar1);
  FUN_00438bc0(param_2);
  return;
}



/* 0054d320 FUN_0054d320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0054d320(undefined4 param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_2 + -8);
  uVar4 = FUN_0052fdf0(param_1,param_2,&fStack_10);
  fVar3 = fStack_10;
  if (iVar1 == 0x5b) {
    uVar4 = FUN_0052fdf0(param_1,uVar4,&fStack_10);
    uStack_18 = uStack_c;
    fStack_1c = fStack_10;
    uStack_14 = uStack_8;
    uVar4 = FUN_0052fdf0(param_1,uVar4,&fStack_10);
    fStack_28 = fStack_10;
    uStack_24 = uStack_c;
    uStack_20 = uStack_8;
    goto LAB_0054d42f;
  }
  if (iVar1 == 0x5f) {
    FUN_00447a30(fStack_10);
    return uVar4;
  }
  if (iVar1 == 0x60) {
    FUN_00447b00();
    return uVar4;
  }
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(fStack_10);
  if (iVar1 == 0x5c) {
    pfVar8 = &fStack_28;
    pfVar6 = &fStack_28;
    pfVar7 = &fStack_1c;
LAB_0054d417:
    POS_fn_vGetRotationMatrix(uVar5,pfVar7,pfVar6,pfVar8);
  }
  else {
    if (iVar1 == 0x5d) {
      pfVar8 = &fStack_28;
      pfVar6 = &fStack_1c;
LAB_0054d412:
      pfVar7 = &fStack_28;
      goto LAB_0054d417;
    }
    if (iVar1 == 0x5e) {
      pfVar8 = &fStack_1c;
      pfVar6 = &fStack_28;
      goto LAB_0054d412;
    }
  }
  POS_fn_vGetTranslationVector(uVar5,&fStack_28);
LAB_0054d42f:
  uVar4 = FUN_0052fdf0(param_1,uVar4,&fStack_10);
  fVar2 = fStack_10;
  if (iStack_4 != 8) {
    fVar2 = (float)(int)fStack_10;
  }
  fVar2 = fVar2 * _DAT_005c32cc;
  uVar4 = FUN_0052fdf0(param_1,uVar4,&fStack_10);
  if (iStack_4 == 8) {
    fStack_10 = (float)ftol();
  }
  FUN_004475c0(fVar3,&fStack_1c,&fStack_28,fVar2,fStack_10);
  return uVar4;
}



/* 0054d4b0 FUN_0054d4b0 */

undefined4 FUN_0054d4b0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_2 + -8);
  uVar3 = FUN_0052fdf0(param_1,param_2,&uStack_10);
  uVar2 = uStack_10;
  uVar3 = FUN_0052fdf0(param_1,uVar3,&uStack_10);
  uStack_18 = uStack_c;
  uStack_1c = uStack_10;
  uStack_14 = uStack_8;
  uVar3 = FUN_0052fdf0(param_1,uVar3,&uStack_10);
  if (iStack_4 == 8) {
    uStack_10 = ftol();
  }
  if (iVar1 == 0x61) {
    FUN_00447880(uVar2,&uStack_1c,uStack_10);
  }
  else if (iVar1 == 0x62) {
    FUN_004477c0(uVar2,&uStack_1c,uStack_10);
    return uVar3;
  }
  return uVar3;
}



/* 0054d560 FUN_0054d560 */

undefined4 FUN_0054d560(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 auStack_10 [4];
  
  iVar1 = *(int *)(param_2 + -8);
  uVar2 = FUN_0052fdf0(param_1,param_2,auStack_10);
  if (iVar1 != 99) {
    if (iVar1 != 100) {
      return uVar2;
    }
    FUN_0040a920();
  }
  uVar3 = FON_fn_p_szGetStringPointer(auStack_10[0]);
  FUN_0040a9b0(uVar3);
  return uVar2;
}



/* 0054d5b0 FUN_0054d5b0 */

void FUN_0054d5b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 auStack_10 [4];
  
  FUN_0052fdf0(param_1,param_2,auStack_10);
  DAT_005df610 = auStack_10[0];
  return;
}



/* 0054d610 FUN_0054d610 */

undefined4 FUN_0054d610(undefined4 param_1,int param_2)

{
  tdeProcedureId_ tVar1;
  uchar uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint auStack_10 [4];
  
  iVar6 = param_2;
  uVar4 = param_1;
  puVar3 = &param_1;
  tVar1 = *(tdeProcedureId_ *)(param_2 + -8);
  uVar8 = param_1;
  uVar2 = fn_ucGetProcedureUltraOperator(tVar1);
  FUN_005331d0(uVar2,uVar8,puVar3);
  puVar3 = (undefined4 *)HIE_fn_hGetSuperObjectObject(param_1);
  uVar8 = *puVar3;
  uVar4 = FUN_0052fdf0(uVar4,iVar6,auStack_10);
  param_2 = CONCAT31(param_2._1_3_,(char)auStack_10[0]);
  if (tVar1 == 0x68) {
    uVar5 = FUN_00442400(uVar8,auStack_10[0] & 0xff);
    FUN_0045e7f0(uVar5);
    uVar5 = FUN_004423f0(uVar8,auStack_10[0] & 0xff);
    iVar6 = FUN_0045e6b0(uVar5);
    if (iVar6 != 0) {
      uVar7 = HIE_fn_lGetSuperObjectDrawMask(iVar6);
      HIE_fn_vSetSuperObjectDrawMask(iVar6,uVar7 | 0x800000);
    }
    FUN_0044a8b0(uVar8,param_2);
  }
  else {
    if (tVar1 == 0x69) {
      uVar5 = FUN_00442400(uVar8,auStack_10[0] & 0xff);
      FUN_0045e880(uVar5);
      uVar5 = FUN_004423f0(uVar8,auStack_10[0] & 0xff);
      iVar6 = FUN_0045e6b0(uVar5);
      if (iVar6 != 0) {
        uVar7 = HIE_fn_lGetSuperObjectDrawMask(iVar6);
        HIE_fn_vSetSuperObjectDrawMask(iVar6,uVar7 & 0xff7fffff);
      }
      FUN_0044a940(uVar8,param_2);
      return uVar4;
    }
    if (tVar1 == 0x143) {
      FUN_0054f580(auStack_10[0]);
      return uVar4;
    }
  }
  return uVar4;
}



/* 0054ec70 FUN_0054ec70 */

undefined4 FUN_0054ec70(undefined4 param_1,int param_2)

{
  uchar uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 auStack_10 [4];
  
  iVar3 = param_2;
  uVar2 = param_1;
  puVar5 = &param_1;
  uVar4 = param_1;
  uVar1 = fn_ucGetProcedureUltraOperator(*(tdeProcedureId_ *)(param_2 + -8));
  FUN_005331d0(uVar1,uVar4,puVar5);
  uVar2 = FUN_0052fdf0(uVar2,iVar3,auStack_10);
  iVar3 = FUN_004366a0(param_1,auStack_10[0],0);
  if (iVar3 == 0) {
    FUN_0052fb90(2);
  }
  return uVar2;
}



/* 0054ece0 FUN_0054ece0 */

undefined4 FUN_0054ece0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_10 [4];
  
  uVar1 = FUN_0052fdf0(param_1,param_2,auStack_10);
  iVar2 = FUN_00436790(param_1,auStack_10[0]);
  if (iVar2 == 0) {
    FUN_0052fb90(2);
  }
  return uVar1;
}



/* 0054ed30 FUN_0054ed30 */

undefined4 FUN_0054ed30(uint param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int aiStack_10 [4];
  
  uVar1 = param_1;
  iVar6 = *(int *)(param_2 + -8);
  uVar3 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  uVar4 = FUN_0043dc10(param_1,aiStack_10[0]);
  if (iVar6 == 0xdc) {
    WP_fnv_Way_InitWay(param_1,uVar4);
  }
  else {
    if (iVar6 == 0xdd) {
      WP_fnv_Way_InitWayBack(param_1,uVar4);
      return uVar3;
    }
    if (iVar6 == 0xde) {
      uVar3 = FUN_0052fdf0(param_1,uVar3,aiStack_10);
      param_1 = param_1 & 0xffffff00;
      uVar5 = WP_fnuc_Way_GetSizeWay(uVar4);
      if ((uVar5 & 0xff) != 1 && -1 < (int)((uVar5 & 0xff) - 1)) {
        do {
          iVar6 = WP_fnh_Way_GetElementFromWayPointArray(uVar4,param_1);
          if (iVar6 == aiStack_10[0]) {
            WP_fnv_Way_InitWayWithWp(uVar1,uVar4,param_1);
            return uVar3;
          }
          bVar2 = (char)param_1 + 1;
          param_1 = CONCAT31(param_1._1_3_,bVar2);
          uVar5 = WP_fnuc_Way_GetSizeWay(uVar4);
        } while ((int)(uint)bVar2 < (int)((uVar5 & 0xff) - 1));
      }
      return uVar3;
    }
  }
  return uVar3;
}



/* 0054f6d0 FUN_0054f6d0 */

undefined4 FUN_0054f6d0(undefined4 param_1,undefined4 param_2)

{
  DAT_006064e4 = 1;
  FUN_0041ff40();
  return param_2;
}



/* 0054f6f0 FUN_0054f6f0 */

int FUN_0054f6f0(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *apcStack_50 [4];
  char acStack_40 [64];
  
  if (*(int *)(param_2 + -8) == 0x131) {
    param_2 = FUN_0052fdf0(param_1,param_2,apcStack_50);
    uVar2 = 0xffffffff;
    do {
      pcVar4 = apcStack_50[0];
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar4 = apcStack_50[0] + 1;
      cVar1 = *apcStack_50[0];
      apcStack_50[0] = pcVar4;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar4 = pcVar4 + -uVar2;
    pcVar5 = acStack_40;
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
    if (DAT_007aa4b0 != 0) {
      FUN_00455740(acStack_40);
    }
  }
  return param_2;
}



/* 0054fcc0 FUN_0054fcc0 */

void FUN_0054fcc0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = HIE_fn_lGetSuperObjectDrawMask(param_1);
  HIE_fn_vSetSuperObjectDrawMask(param_1,~param_2 & uVar2);
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    FUN_0054fcc0(iVar1,param_2);
  }
  return;
}



/* 0054fd00 FUN_0054fd00 */

void FUN_0054fd00(int param_1,undefined4 param_2)

{
  int iVar1;
  
  HIE_fn_vSetSuperObjectTransparenceLevel(param_1,param_2);
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    FUN_0054fd00(iVar1,param_2);
  }
  return;
}



/* 0054fd30 FUN_0054fd30 */

int FUN_0054fd30(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_10 [4];
  
  if (*(int *)(param_2 + -8) == 0x134) {
    uVar2 = FUN_0052fdf0(param_1,param_2,auStack_10);
    uVar1 = auStack_10[0];
    param_2 = FUN_0052fdf0(param_1,uVar2,auStack_10);
    FUN_0054fd00(uVar1,auStack_10[0]);
    FUN_0054fcc0(uVar1,8);
  }
  return param_2;
}



/* 00551540 FUN_00551540 */

undefined4 FUN_00551540(undefined4 param_1,undefined4 param_2)

{
  FUN_00407730(4);
  return param_2;
}



/* 00551550 FUN_00551550 */

undefined4 FUN_00551550(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_10 [4];
  
  iVar1 = *(int *)(param_2 + -8);
  uVar3 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  iVar2 = aiStack_10[0];
  uVar3 = FUN_0052fdf0(param_1,uVar3,aiStack_10);
  if (aiStack_10[0] < 1) {
    return uVar3;
  }
  FUN_00427b50(iVar2,aiStack_10[0]);
  if (iVar1 != 300) {
    if (iVar1 != 0x12d) {
      return uVar3;
    }
    uVar3 = func_0x00551530(param_1,uVar3);
    return uVar3;
  }
  uVar3 = FUN_00551540(param_1,uVar3);
  return uVar3;
}



/* 005515e0 FUN_005515e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005515e0(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  float10 fVar10;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 auStack_b0 [12];
  undefined1 auStack_a4 [8];
  int iStack_9c;
  undefined4 uStack_90;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  
  iVar3 = HIE_fn_hGetSuperObjectObject(param_1);
  iVar3 = *(int *)(iVar3 + 0x14);
  uVar4 = FUN_00440750(*(undefined4 *)(iVar3 + 4));
  CAM_fn_vInitCameraStructure(param_1,auStack_a4);
  uVar5 = FUN_00440750(*(undefined4 *)(iVar3 + 4));
  if ((uVar5 & 0x10) != 0) {
    FUN_00440940(iVar3,1);
  }
  uVar5 = FUN_00440750(*(undefined4 *)(iVar3 + 4));
  if ((uVar5 & 0x20) != 0) {
    fVar10 = (float10)FUN_004407c0(&DAT_0080cc00);
    pfVar6 = (float *)FUN_00440e90(iVar3);
    fVar1 = *pfVar6 + (float)fVar10;
    iVar7 = HIE_fn_hGetSuperObjectObject(param_1,fVar1);
    FUN_004407e0(*(undefined4 *)(*(int *)(iVar7 + 0x14) + 4));
    iVar7 = HIE_fn_hGetSuperObjectObject(param_1,fVar1);
    FUN_004407e0(*(undefined4 *)(*(int *)(iVar7 + 0x14) + 0xc));
    FUN_004407e0(&DAT_0080cc00,fVar1);
    FUN_0043d310(param_1,1);
    pfVar6 = (float *)FUN_00440e90(iVar3);
    if (_DAT_005c3310 <= *pfVar6) {
      pfVar6 = (float *)FUN_00440ea0(iVar3);
      if (*pfVar6 < fVar1) {
        FUN_004407a0(*(undefined4 *)(iVar3 + 4),0x20);
        uVar8 = *(undefined4 *)(iVar3 + 0xc);
        goto LAB_0055172e;
      }
    }
    else {
      pfVar6 = (float *)FUN_00440ea0(iVar3);
      if (fVar1 < *pfVar6) {
        FUN_004407a0(*(undefined4 *)(iVar3 + 4),0x20);
        uVar8 = *(undefined4 *)(iVar3 + 0xc);
LAB_0055172e:
        FUN_004407a0(uVar8,0x20);
      }
    }
  }
  cVar2 = FUN_0052d620(auStack_a4);
  if (cVar2 != '\0') {
    uVar5 = FUN_00440750(*(undefined4 *)(iStack_9c + 4));
    if (((uVar5 & 0x80) != 0) ||
       (uVar5 = FUN_00440750(*(undefined4 *)(iStack_9c + 4)), (uVar5 & 0x100) != 0)) {
      uVar8 = HIE_fn_hGetSuperObjectGlobalMatrix(uStack_90,&fStack_bc);
      POS_fn_vGetTranslationVector(uVar8);
      FUN_005358d0(iStack_9c,
                   SQRT((fStack_30 - fStack_b4) * (fStack_30 - fStack_b4) +
                        (fStack_34 - fStack_b8) * (fStack_34 - fStack_b8) +
                        (fStack_38 - fStack_bc) * (fStack_38 - fStack_bc)),&fStack_c0);
      pcVar9 = (char *)FUN_00440e80(iStack_9c);
      cVar2 = *pcVar9;
      if (cVar2 == '\0') {
        fStack_38 = fStack_c0 + fStack_38;
      }
      else if (cVar2 == '\x01') {
        fStack_34 = fStack_c0 + fStack_34;
      }
      else if (cVar2 == '\x02') {
        fStack_30 = fStack_c0 + fStack_30;
      }
    }
    FUN_005354c0(auStack_a4);
    iVar7 = HIE_fn_hGetSuperObjectObject(param_1);
    if (*(int *)(iVar7 + 8) == 0) goto LAB_005518dc;
    FUN_0053c120(param_1,*(int *)(iVar7 + 8),0x11);
  }
  uVar5 = FUN_00440980(iVar3);
  if ((uVar5 & 0x80) != 0) {
    uVar8 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_b0);
    POS_fn_vGetTranslationVector(uVar8);
    FUN_004463e0(param_1,auStack_b0);
  }
  if ((uVar4 & 8) != 0) {
    FUN_004407a0(*(undefined4 *)(iVar3 + 4),8);
  }
  FUN_00440c90(iVar3);
  FUN_00440930(iVar3);
  FUN_004409f0(iVar3);
  FUN_00440990(iVar3);
LAB_005518dc:
  FUN_0052fb90(1);
  return param_2;
}



/* 00551900 FUN_00551900 */

undefined4 FUN_00551900(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 auStack_10 [4];
  
  uVar1 = FUN_0052fdf0(param_1,param_2,auStack_10);
  CAM_fn_cActivateSectorUpdatePatch(auStack_10[0]);
  return uVar1;
}



/* 00551940 FUN_00551940 */

undefined4 FUN_00551940(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_10 [4];
  
  uVar1 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  uVar2 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  iVar3 = HIE_fn_hGetSuperObjectObject(uVar2);
  FUN_0043ff70(*(undefined4 *)(iVar3 + 0x14));
  return uVar1;
}



/* 00551990 FUN_00551990 */

undefined4 FUN_00551990(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_10 [4];
  
  uVar1 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  uVar2 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  iVar3 = HIE_fn_hGetSuperObjectObject(uVar2);
  FUN_00440c60(*(undefined4 *)(iVar3 + 0x14));
  return uVar1;
}



/* 005519e0 FUN_005519e0 */

undefined4 FUN_005519e0(undefined4 param_1,undefined4 param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int aiStack_10 [4];
  
  uVar2 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  uVar3 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  iVar4 = HIE_fn_hGetSuperObjectObject(uVar3);
  puVar1 = (ushort *)(*(int *)(iVar4 + 0x14) + 0xce);
  *puVar1 = *puVar1 & 0xffdf;
  return uVar2;
}



/* 00551a30 FUN_00551a30 */

undefined4 FUN_00551a30(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint auStack_10 [4];
  
  iVar3 = HIE_fn_hGetSuperObjectObject(param_1);
  uVar1 = *(undefined4 *)(iVar3 + 0x14);
  uVar4 = FUN_0052fdf0(param_1,param_2,auStack_10);
  if (auStack_10[0] == 0xffffffff) {
    cVar2 = FUN_00440a70(uVar1);
    auStack_10[0] = (uint)(byte)(cVar2 + 1);
  }
  param_1._0_1_ = (char)auStack_10[0];
  if ('\t' < (char)param_1) {
    param_1._0_1_ = '\0';
  }
  FUN_00440a80(uVar1,(char)param_1);
  return uVar4;
}



/* 00551aa0 FUN_00551aa0 */

undefined4 FUN_00551aa0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_1c [12];
  int aiStack_10 [4];
  
  uVar3 = param_1;
  uVar2 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  iVar7 = aiStack_10[0];
  uVar2 = FUN_0052fdf0(param_1,uVar2,aiStack_10);
  iVar8 = aiStack_10[0];
  uVar2 = FUN_0052fdf0(param_1,uVar2,aiStack_10);
  param_1 = aiStack_10[0];
  uVar3 = FUN_0052fdf0(uVar3,uVar2,aiStack_10);
  iVar4 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  iVar5 = FUN_0043d300(iVar7);
  if (iVar4 == iVar5) {
    return uVar3;
  }
  iVar6 = HIE_fn_hGetSuperObjectObject(iVar4);
  uVar2 = *(undefined4 *)(*(int *)(iVar6 + 0x14) + 4);
  if (iVar7 == 1) {
    iVar6 = HIE_fn_hGetSuperObjectObject(iVar5);
    iVar6 = FUN_00440810(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4));
    if (iVar6 != 1) {
      return uVar3;
    }
  }
  if ((iVar7 < 3) && (iVar7 != 0)) {
    FUN_0043d340(iVar7,iVar4);
    cVar1 = FUN_00440850(uVar2);
    if (cVar1 == '\0') {
      iVar6 = HIE_fn_hGetSuperObjectObject(iVar4);
      FUN_0043ff70(*(undefined4 *)(iVar6 + 0x14));
    }
    else {
      param_1 = 0;
    }
    FUN_00440860(uVar2,1);
    iVar6 = HIE_fn_hGetSuperObjectObject(iVar4,1);
    FUN_00440860(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 0xc));
    FUN_00440820(uVar2,iVar7);
    iVar6 = HIE_fn_hGetSuperObjectObject(iVar4,iVar7);
    FUN_00440820(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 0xc));
    iVar6 = HIE_fn_hGetSuperObjectObject(iVar4,iVar7);
    FUN_00440820(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 8));
    iVar6 = HIE_fn_hGetSuperObjectObject(iVar5);
    uVar2 = *(undefined4 *)(*(int *)(iVar6 + 0x14) + 4);
    if (iVar8 == 1) {
      iVar7 = HIE_fn_hGetSuperObjectObject(iVar5);
      FUN_0043ff70(*(undefined4 *)(iVar7 + 0x14));
      FUN_00440860(uVar2,0);
    }
    else {
      iVar8 = FUN_00440810(uVar2);
      if (iVar8 == iVar7) {
        FUN_00440820(uVar2,0);
        iVar7 = HIE_fn_hGetSuperObjectObject(iVar5,0);
        FUN_00440820(*(undefined4 *)(*(int *)(iVar7 + 0x14) + 0xc));
        iVar7 = HIE_fn_hGetSuperObjectObject(iVar5,0);
        FUN_00440820(*(undefined4 *)(*(int *)(iVar7 + 0x14) + 8));
      }
    }
    if (param_1 == 1) {
      uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar5);
      uVar2 = HIE_fn_hGetSuperObjectMatrix(iVar4,uVar2);
      POS_fn_vCopyMatrix(uVar2);
      uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar5);
      uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar4,uVar2);
      POS_fn_vCopyMatrix(uVar2);
      uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar4,auStack_1c);
      POS_fn_vGetTranslationVector(uVar2);
    }
    else {
      if (param_1 == 2) {
        FUN_00535a80(iVar4);
        return uVar3;
      }
      uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar4,auStack_1c);
      POS_fn_vGetTranslationVector(uVar2);
    }
    FUN_004463e0(iVar4,auStack_1c);
  }
  return uVar3;
}



/* 00551d40 FUN_00551d40 */

undefined4 FUN_00551d40(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int aiStack_10 [4];
  
  uVar3 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  uVar4 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
  uVar1 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4);
  iVar5 = FUN_00440810(uVar1);
  if ((iVar5 != 0) && (cVar2 = FUN_00440850(uVar1), cVar2 != '\0')) {
    return uVar3;
  }
  FUN_00440820(uVar1,0);
  iVar5 = HIE_fn_hGetSuperObjectObject(uVar4,0);
  FUN_00440820(*(undefined4 *)(*(int *)(iVar5 + 0x14) + 0xc));
  cVar2 = FUN_00440850(uVar1);
  if (cVar2 == '\0') {
    iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
    FUN_0043ff70(*(undefined4 *)(iVar5 + 0x14));
    FUN_00440860(uVar1,1);
  }
  return uVar3;
}



/* 00553e30 FUN_00553e30 */

undefined4 FUN_00553e30(undefined4 param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  undefined1 *puVar5;
  float afStack_10 [3];
  int iStack_4;
  
  uVar1 = FUN_0052fdf0(param_1,param_2,afStack_10);
  uVar2 = FUN_0043a260(*(undefined4 *)((int)afStack_10[0] + 4));
  iVar3 = HIE_fn_hGetSuperObjectObject(uVar2);
  iVar3 = *(int *)(iVar3 + 0x14);
  uVar1 = FUN_0052fdf0(param_1,uVar1,afStack_10);
  if (iStack_4 == 8) {
    param_2 = afStack_10[0];
  }
  else {
    param_2 = (float)(int)afStack_10[0];
  }
  pfVar4 = (float *)FUN_00440e20(iVar3);
  *pfVar4 = param_2;
  uVar1 = FUN_0052fdf0(param_1,uVar1,afStack_10);
  if (iStack_4 == 8) {
    param_2 = afStack_10[0];
  }
  else {
    param_2 = (float)(int)afStack_10[0];
  }
  pfVar4 = (float *)FUN_00440e30(iVar3);
  *pfVar4 = param_2;
  FUN_00440780(*(undefined4 *)(iVar3 + 4),0x80);
  FUN_00440780(*(undefined4 *)(iVar3 + 0xc),0x80);
  puVar5 = (undefined1 *)FUN_00440e80(iVar3);
  *puVar5 = 2;
  return uVar1;
}



/* 00553f20 FUN_00553f20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00553f20(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a4 [108];
  undefined1 auStack_38 [56];
  
  uVar2 = FUN_0052fdf0(param_1,param_2,&iStack_b4);
  uVar3 = FUN_0043a260(*(undefined4 *)(iStack_b4 + 4));
  uVar2 = FUN_0052fdf0(param_1,uVar2,&iStack_b4);
  iStack_c0 = iStack_b4;
  uStack_bc = uStack_b0;
  uStack_b8 = uStack_ac;
  uVar4 = HIE_fn_hGetSuperObjectMatrix(uVar3,&iStack_c0);
  POS_fn_vSetTranslationVector(uVar4);
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar3,&iStack_c0);
  POS_fn_vSetTranslationVector(uVar4);
  FUN_004463e0(uVar3,&iStack_c0);
  iVar5 = HIE_fn_hGetSuperObjectObject(uVar3);
  FUN_00440c10(*(undefined4 *)(iVar5 + 0x14));
  CAM_fn_vInitCameraStructure(uVar3,auStack_a4);
  CAM_fn_vComputeTargetGeneralCameraOptimal(auStack_a4,1);
  FUN_004cf370(&fStack_e8,auStack_38,&iStack_c0);
  if (((fStack_e8 != _DAT_005c3310) || (fStack_e4 != _DAT_005c3310)) || (fStack_e0 != _DAT_005c3310)
     ) {
    fStack_c4 = _DAT_005c3324 /
                SQRT(fStack_e0 * fStack_e0 + fStack_e4 * fStack_e4 + fStack_e8 * fStack_e8);
    fStack_e8 = fStack_c4 * fStack_e8;
    fStack_d0 = _DAT_005c3310;
    fStack_e4 = fStack_c4 * fStack_e4;
    fStack_e0 = fStack_c4 * fStack_e0;
    fStack_cc = _DAT_005c3310;
    fStack_c8 = _DAT_005c3324;
    FUN_00463160(&fStack_dc,&fStack_e8,&fStack_d0);
    if (((fStack_dc != _DAT_005c3310) || (fStack_d8 != _DAT_005c3310)) ||
       (fStack_d4 != _DAT_005c3310)) {
      fVar1 = _DAT_005c3324 /
              SQRT(fStack_d4 * fStack_d4 + fStack_d8 * fStack_d8 + fStack_dc * fStack_dc);
      fStack_dc = fVar1 * fStack_dc;
      fStack_d8 = fVar1 * fStack_d8;
      fStack_d4 = fVar1 * fStack_d4;
      FUN_00463160(&fStack_d0,&fStack_dc,&fStack_e8);
      fVar1 = _DAT_005c3324 /
              SQRT(fStack_c8 * fStack_c8 + fStack_cc * fStack_cc + fStack_d0 * fStack_d0);
      fStack_d0 = fVar1 * fStack_d0;
      fStack_cc = fVar1 * fStack_cc;
      fStack_c8 = fVar1 * fStack_c8;
      uVar4 = HIE_fn_hGetSuperObjectMatrix(uVar3,&fStack_dc,&fStack_e8,&fStack_d0);
      POS_fn_vSetRotationMatrix(uVar4);
      uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar3,&fStack_dc,&fStack_e8,&fStack_d0);
      POS_fn_vSetRotationMatrix(uVar4);
    }
  }
  iVar5 = HIE_fn_hGetSuperObjectObject(uVar3);
  FUN_00440930(*(undefined4 *)(iVar5 + 0x14));
  return uVar2;
}



/* 005556a0 FUN_005556a0 */

undefined4 FUN_005556a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = HIE_fn_lGetSuperObjectType(param_1);
  if (iVar1 != 4) {
    *param_3 = 0;
    param_3[3] = 0xc;
    return param_2;
  }
  uVar2 = HIE_fn_hGetSuperObjectObject(param_1);
  *param_3 = uVar2;
  param_3[3] = 0xc;
  return param_2;
}



/* 005556f0 FUN_005556f0 */

undefined4 FUN_005556f0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00442d50();
  uVar1 = FUN_00442d40(uVar1);
  iVar2 = HIE_fn_lGetSuperObjectType(uVar1);
  if (iVar2 != 4) {
    *param_3 = 0;
    param_3[3] = 0xc;
    return param_2;
  }
  uVar1 = FUN_00442d50();
  uVar1 = FUN_00442d40(uVar1);
  uVar1 = HIE_fn_hGetSuperObjectObject(uVar1);
  *param_3 = uVar1;
  param_3[3] = 0xc;
  return param_2;
}



/* 00555750 FUN_00555750 */

undefined4 FUN_00555750(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = HIE_fn_lGetSuperObjectType(DAT_008181c8);
  if (iVar1 != 4) {
    *param_3 = 0;
    param_3[3] = 0xc;
    return param_2;
  }
  uVar2 = HIE_fn_hGetSuperObjectObject(DAT_008181c8);
  *param_3 = uVar2;
  param_3[3] = 0xc;
  return param_2;
}



/* 005557a0 FUN_005557a0 */

undefined4 FUN_005557a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 0xc;
  return param_2;
}



/* 005557c0 FUN_005557c0 */

undefined4 FUN_005557c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 0x23;
  return param_2;
}



/* 005557e0 FUN_005557e0 */

undefined4 FUN_005557e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 10;
  return param_2;
}



/* 00555800 FUN_00555800 */

undefined4 FUN_00555800(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0xff;
  *(undefined4 *)(param_3 + 0xc) = 0xb;
  return param_2;
}



/* 00555820 FUN_00555820 */

undefined4 FUN_00555820(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 0x2b;
  return param_2;
}



/* 00555840 FUN_00555840 */

undefined4 FUN_00555840(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 0x2c;
  return param_2;
}



/* 00555860 FUN_00555860 */

void FUN_00555860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0052fe30(param_1,param_2,param_3);
  return;
}



/* 00555880 FUN_00555880 */

void FUN_00555880(undefined4 param_1,int param_2)

{
  FUN_005558a0(param_2 + -8,param_2 + -8);
  return;
}



/* 00555be0 FUN_00555be0 */

char FUN_00555be0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_0053b3a0(1,param_1);
  if (iVar2 < 1) {
    return '\x04';
  }
  fVar3 = (float10)FUN_0053b000(0,param_1);
  FUN_0053b320(1,param_1,iVar2 + -1);
  cVar1 = FUN_0053c1c0(param_1,(float)fVar3);
  return (-(cVar1 != '\0') & 0xfdU) + 4;
}



/* 00555de0 FUN_00555de0 */

undefined4 FUN_00555de0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_0053b4a0(1,param_1);
  iVar2 = FUN_0053b3a0(0,param_1);
  if (iVar2 == 0) {
    return 4;
  }
  iVar2 = FUN_00436ba0(param_1,uVar1);
  if (iVar2 == 0) {
    return 4;
  }
  iVar2 = FUN_00437450(param_1);
  uVar3 = CONCAT31((int3)((uint)-iVar2 >> 8),-(iVar2 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar3 >> 8),(char)uVar3 + '\x01');
}



/* 00555ee0 FUN_00555ee0 */

undefined4 FUN_00555ee0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00530230(param_1,param_2);
  iVar2 = FUN_004233a0(param_1);
  if (iVar2 != 0) {
    uVar3 = FUN_0053b2a0(0,param_1);
    FUN_004232f0(param_1,uVar3);
  }
  return uVar1;
}



/* 00555f20 FUN_00555f20 */

undefined4 FUN_00555f20(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_004233a0(param_1);
  uVar2 = CONCAT31((int3)((uint)-iVar1 >> 8),-(iVar1 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '\x01');
}



/* 00555f40 FUN_00555f40 */

undefined4 FUN_00555f40(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = FUN_00530230(param_1,param_2);
  uVar2 = FUN_0053b1a0(0,param_1);
  uVar3 = FUN_0053b2a0(1,param_1);
  iVar4 = FUN_004233a0(uVar2);
  if (iVar4 != 0) {
    FUN_004232f0(uVar2,uVar3);
  }
  FUN_0053b080(0,param_1,uVar2);
  return uVar1;
}



/* 00555fa0 FUN_00555fa0 */

undefined4 FUN_00555fa0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_0053b1a0(0,param_1);
  iVar1 = FUN_004233a0(param_1);
  uVar2 = CONCAT31((int3)((uint)-iVar1 >> 8),-(iVar1 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '\x01');
}



/* 00555fd0 FUN_00555fd0 */

undefined4 FUN_00555fd0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00437450(param_1);
  uVar2 = CONCAT31((int3)((uint)-iVar1 >> 8),-(iVar1 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '\x01');
}



/* 005560a0 FUN_005560a0 */

undefined4 FUN_005560a0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00437490(param_1);
  uVar2 = CONCAT31((int3)((uint)-iVar1 >> 8),-(iVar1 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '\x01');
}



/* 00556170 FUN_00556170 */

undefined4 FUN_00556170(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  bVar5 = false;
  uVar1 = FUN_00530230(param_1,param_2);
  uVar2 = FUN_0053b4a0(1,param_1);
  iVar3 = FUN_00436b30(param_1,uVar2);
  if (iVar3 != 0) {
    iVar3 = HIE_fn_lGetSuperObjectType(param_1);
    if (iVar3 == 4) {
      iVar3 = HIE_fn_hGetSuperObjectObject(param_1);
    }
    else {
      iVar3 = 0;
    }
    iVar3 = *(int *)(iVar3 + 0x34);
    bVar5 = iVar3 != 0;
    if (bVar5) {
      uVar4 = FUN_0053b1a0(0,param_1);
      FUN_0044af00(iVar3,uVar4);
    }
    FUN_004366a0(param_1,uVar2,1);
  }
  FUN_0053b320(0,param_1,bVar5);
  return uVar1;
}



/* 00556210 FUN_00556210 */

undefined4 FUN_00556210(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  
  bVar5 = false;
  uVar1 = FUN_00530230(param_1,param_2);
  uVar2 = FUN_0053b1a0(0,param_1);
  uVar3 = FUN_0053b4a0(1,param_1);
  iVar4 = FUN_00436b30(param_1,uVar3);
  if (iVar4 != 0) {
    iVar4 = HIE_fn_lGetSuperObjectType(param_1);
    if (iVar4 == 4) {
      iVar4 = HIE_fn_hGetSuperObjectObject(param_1);
    }
    else {
      iVar4 = 0;
    }
    bVar5 = *(int *)(iVar4 + 0x34) != 0;
    if (bVar5) {
      FUN_0044af00(*(int *)(iVar4 + 0x34),uVar2);
    }
    FUN_004366a0(param_1,uVar3,1);
  }
  FUN_0053b320(0,param_1,bVar5);
  uVar3 = FUN_0053b8d0(2,param_1);
  FUN_0054b4c0(uVar2,uVar3);
  return uVar1;
}



/* 005562c0 FUN_005562c0 */

undefined4 FUN_005562c0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_18;
  int aiStack_10 [4];
  
  iVar10 = 0;
  uStack_18 = 0;
  uVar2 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  iVar9 = aiStack_10[0];
  uVar2 = FUN_0052fdf0(param_1,uVar2,aiStack_10);
  uVar2 = FUN_0052fdf0(param_1,uVar2,aiStack_10);
  iVar3 = FUN_00436b30(param_1,aiStack_10[0]);
  if (iVar3 == 0) {
    FUN_0053b320(0,param_1,0);
    return uVar2;
  }
  FUN_0053b420(1,param_1,aiStack_10[0]);
  iVar3 = HIE_fn_lGetSuperObjectType(param_1);
  if (iVar3 == 4) {
    iVar3 = HIE_fn_hGetSuperObjectObject(param_1);
  }
  else {
    iVar3 = 0;
  }
  iVar3 = *(int *)(iVar3 + 0x34);
  if (iVar3 != 0) {
    iVar4 = FUN_0044aef0(iVar3);
    if (iVar4 != 0) {
      uVar5 = FUN_0044aef0(iVar3);
      uVar5 = HIE_fn_hGetSuperObjectObject(uVar5);
      cVar1 = FUN_0043e390(uVar5);
      if (cVar1 != '\0') {
        uVar5 = FUN_0044aef0(iVar3);
        puVar6 = (undefined4 *)HIE_fn_hGetSuperObjectObject(uVar5);
        FUN_0043a3c0(puVar6[1],0);
        FUN_004423e0(*puVar6,1);
        FUN_0044af00(iVar3,0);
      }
    }
    iVar4 = FUN_0044aef0(iVar3);
    if (iVar4 != 0) {
      uVar5 = FUN_0044aef0(iVar3);
      piVar7 = (int *)HIE_fn_hGetSuperObjectObject(uVar5);
      if (*piVar7 != 0) {
        iVar10 = FUN_0044aef0(iVar3);
        goto LAB_0055644d;
      }
    }
    if ((iVar9 != 0) && (cVar1 = FUN_0043e390(iVar9), cVar1 != '\0')) {
      uVar5 = FUN_0043a2c0(*(undefined4 *)(iVar9 + 4));
      uVar8 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1);
      iVar10 = FUN_0043e3c0(uVar5,DAT_0081833c,0,uVar8);
    }
  }
LAB_0055644d:
  if (iVar10 != 0) {
    FUN_0053b080(0,param_1,iVar10);
    FUN_0044af00(iVar3,iVar10);
    iVar9 = FUN_004366a0(param_1,aiStack_10[0],1);
    if (iVar9 != 0) {
      FUN_0054b4c0(iVar10,aiStack_10);
      uStack_18 = 1;
    }
  }
  FUN_0053b320(0,param_1,uStack_18);
  return uVar2;
}



/* 005564b0 FUN_005564b0 */

undefined4 FUN_005564b0(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  
  uVar7 = 0;
  uVar2 = FUN_00530230(param_1,param_2);
  uVar3 = FUN_0053b1a0(0,param_1);
  pfVar4 = (float *)FUN_0053b8d0(1,param_1);
  fVar1 = SQRT(pfVar4[2] * pfVar4[2] + *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1]);
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar3,pfVar4);
  POS_fn_vMulMatrixVertex(pfVar4,uVar5);
  FUN_0053b820(1,param_1,pfVar4);
  fVar8 = (float10)FUN_0053bac0(param_1,uVar3);
  if ((float10)fVar1 <= fVar8) {
    if ((float10)fVar1 < fVar8) {
      uVar3 = FUN_0053b4a0(2,param_1);
      iVar6 = FUN_004366a0(param_1,uVar3,0);
      if (iVar6 != 0) {
        uVar7 = 2;
      }
    }
  }
  else {
    uVar3 = FUN_0053b4a0(3,param_1);
    iVar6 = FUN_004366a0(param_1,uVar3,0);
    if (iVar6 != 0) {
      uVar7 = 1;
    }
  }
  FUN_0053b320(2,param_1,uVar7);
  FUN_0053b320(3,param_1,DAT_00815df0);
  return uVar2;
}



/* 005565d0 FUN_005565d0 */

byte FUN_005565d0(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  iVar3 = FUN_0053b3a0(2,param_1);
  if (iVar3 == 0) {
    return 4;
  }
  iVar4 = FUN_0053b8d0(1,param_1);
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_c);
  POS_fn_vGetTranslationVector(uVar5);
  *(undefined4 *)(iVar4 + 8) = uStack_4;
  if (iVar3 == 1) {
    bVar1 = func_0x00556920(param_1,iVar4,0x3dcccccd);
  }
  else {
    if (iVar3 != 2) {
      return 4;
    }
    bVar1 = func_0x00556690(param_1,iVar4,0x3dcccccd);
  }
  uVar5 = FUN_0053b3a0(3,param_1,5000);
  cVar2 = FUN_0053c3e0(uVar5);
  if (cVar2 != '\0') {
    bVar1 = 4;
  }
  if (((bVar1 & 4) == 4) && (cVar2 = FUN_0053c000(param_1,iVar4), cVar2 == '\0')) {
    return 4;
  }
  return bVar1;
}



/* 00556690 FUN_00556690 */

void FUN_00556690(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_c [12];
  
  uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_c);
  POS_fn_vGetTranslationVector(uVar1);
  func_0x00556730(param_1,param_2,auStack_c,param_3,&UNK_005566e0);
  return;
}



/* 005566e0 FUN_005566e0 */

undefined4 FUN_005566e0(float param_1,float *param_2)

{
  if (SQRT(param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1]) <= param_1) {
    return 1;
  }
  return 0;
}



/* 00556730 FUN_00556730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00556730(int param_1,undefined4 param_2,undefined4 param_3,float param_4,code *param_5)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar6 = param_1;
  uVar3 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1);
  uVar7 = param_2;
  FUN_004cf370(&fStack_c,param_2,param_3);
  cVar2 = FUN_0053c180(iVar6,&uStack_10,&param_1);
  if (cVar2 != '\0') {
    FUN_0044bf30(uStack_10);
    uVar4 = FUN_0044bcb0(uStack_10,0xc);
    FUN_004c2800(uVar4);
    cVar2 = (*param_5)(param_4,&fStack_c);
    if ((cVar2 == '\0') &&
       ((param_4 != _DAT_005c3334 ||
        ((float)_DAT_005c3340 <
         SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c))))) {
      if (((fStack_c != _DAT_005c3334) || (fStack_8 != _DAT_005c3334)) ||
         (fStack_4 != _DAT_005c3334)) {
        fVar1 = _DAT_005c3348 /
                SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c);
        fStack_c = fVar1 * fStack_c;
        fStack_8 = fVar1 * fStack_8;
        fStack_4 = fVar1 * fStack_4;
      }
      *(float *)(param_1 + 0x1c) = fStack_c;
      *(float *)(param_1 + 0x20) = fStack_8;
      *(float *)(param_1 + 0x24) = fStack_4;
      FUN_0053c120(iVar6,uStack_10,0x14);
      return 1;
    }
    if (param_4 == (float)_DAT_005c3350) {
      POS_fn_vSetTranslationVector(uVar3,uVar7);
      HIE_fn_vComputeNewRelativeMatrix(iVar6);
      iVar5 = HIE_fn_hGetSuperObjectObject(iVar6);
      if (*(int *)(iVar5 + 8) != 0) {
        iVar6 = HIE_fn_hGetSuperObjectObject(iVar6,iVar6);
        uVar7 = FUN_0044bae0(*(undefined4 *)(iVar6 + 8));
        FUN_00582770(uVar7);
      }
    }
  }
  return 4;
}



/* 00556920 FUN_00556920 */

undefined4 FUN_00556920(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar1 = param_1;
  iVar3 = HIE_fn_hGetSuperObjectObject(param_1);
  uVar4 = FUN_0044bcb0(*(undefined4 *)(iVar3 + 8));
  cVar2 = FUN_004c2890(uVar4,0xc);
  if (cVar2 != '\0') {
    cVar2 = FUN_0053c180(iVar1,auStack_10,&param_1);
    if (cVar2 == '\0') {
      return 4;
    }
    *(float *)(param_1 + 0x28) = -*(float *)(param_1 + 0x28);
  }
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar1,auStack_c);
  POS_fn_vGetTranslationVector(uVar4);
  uVar4 = FUN_00556730(iVar1,auStack_c,param_2,param_3,FUN_005566e0);
  return uVar4;
}



/* 005569b0 FUN_005569b0 */

undefined4 FUN_005569b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  uVar4 = 0;
  uVar1 = FUN_00530230(param_1,param_2);
  uVar2 = FUN_0053b1a0(0,param_1);
  fVar5 = (float10)FUN_0053b000(1,param_1);
  fVar6 = (float10)FUN_0053b000(2,param_1);
  fVar7 = (float10)FUN_0053bac0(param_1,uVar2);
  if ((float10)(float)fVar5 <= fVar7) {
    if ((float10)(float)fVar6 < fVar7) {
      uVar2 = FUN_0053b4a0(3,param_1);
      iVar3 = FUN_004366a0(param_1,uVar2,0);
      if (iVar3 != 0) {
        uVar4 = 2;
      }
    }
  }
  else {
    uVar2 = FUN_0053b4a0(4,param_1);
    iVar3 = FUN_004366a0(param_1,uVar2,0);
    if (iVar3 != 0) {
      uVar4 = 1;
    }
  }
  FUN_0053b320(3,param_1,uVar4);
  FUN_0053b320(4,param_1,DAT_00815df0);
  return uVar1;
}



/* 00556a80 FUN_00556a80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00556a80(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar3 = FUN_0053b3a0(3,param_1);
  if (iVar3 == 0) {
    return 4;
  }
  uVar4 = FUN_0053b1a0(0,param_1);
  fVar6 = (float10)FUN_0053b000(1,param_1);
  fVar7 = (float10)FUN_0053b000(2,param_1);
  FUN_0053bac0(param_1,uVar4);
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar4,auStack_18);
  POS_fn_vGetTranslationVector(uVar5);
  if (iVar3 == 1) {
    bVar1 = func_0x00556c10(param_1,auStack_18,(float)fVar7);
  }
  else {
    if (iVar3 != 2) {
      return 4;
    }
    bVar1 = FUN_00556690(param_1,auStack_18,(float)fVar6);
  }
  uVar5 = FUN_0053b3a0(4,param_1,5000);
  cVar2 = FUN_0053c3e0(uVar5);
  if (cVar2 != '\0') {
    bVar1 = 4;
  }
  if ((bVar1 & 4) == 4) {
    FUN_0053bac0(param_1,uVar4);
    fStack_8 = (float)fVar7 - (float)fVar6;
    if (fStack_8 <= _DAT_005c3334) {
      fStack_8 = -fStack_8;
    }
    fStack_8 = -fStack_8;
    uStack_c = 0;
    uStack_4 = 0;
    uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&uStack_c);
    POS_fn_vMulMatrixVector(&uStack_c,uVar4);
    uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_18);
    POS_fn_vGetTranslationVector(uVar4);
    FUN_004cf4c0(auStack_18,auStack_18,&uStack_c);
    iVar3 = FUN_0053be80(param_1);
    *(undefined4 *)(iVar3 + 0x28) = 0;
    cVar2 = FUN_0053c000(param_1,auStack_18);
    if (cVar2 == '\0') {
      return 4;
    }
  }
  return bVar1;
}



/* 00556c10 FUN_00556c10 */

undefined4 FUN_00556c10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar1 = param_1;
  cVar2 = FUN_0053c180(param_1,auStack_10,&param_1);
  if (cVar2 == '\0') {
    return 4;
  }
  *(float *)(param_1 + 0x28) = -*(float *)(param_1 + 0x28);
  uVar3 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar1,auStack_c);
  POS_fn_vGetTranslationVector(uVar3);
  uVar3 = FUN_00556730(iVar1,param_2,auStack_c,param_3,&UNK_00556c80);
  return uVar3;
}



/* 00556c80 FUN_00556c80 */

undefined4 FUN_00556c80(float param_1,float *param_2)

{
  if (param_1 <= SQRT(param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1])) {
    return 1;
  }
  return 0;
}



/* 00556cd0 FUN_00556cd0 */

void FUN_00556cd0(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_0053b1a0(0,param_1);
  fVar2 = (float10)FUN_0053b000(1,param_1);
  uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar1,auStack_c);
  POS_fn_vGetTranslationVector(uVar1);
  func_0x00556d30(param_1,auStack_c,(float)fVar2);
  return;
}



/* 00556d30 FUN_00556d30 */

void FUN_00556d30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_c [12];
  
  uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_c);
  POS_fn_vGetTranslationVector(uVar1);
  FUN_00556730(param_1,auStack_c,param_2,param_3,FUN_00556c80);
  return;
}



/* 00556d80 FUN_00556d80 */

void FUN_00556d80(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_0053b3a0(0,param_1,auStack_c);
  WP_fnv_WayPoint_ComputeLocation(uVar1);
  fVar2 = (float10)FUN_0053b000(1,param_1);
  FUN_00556d30(param_1,auStack_c,(float)fVar2);
  return;
}



/* 00556dd0 FUN_00556dd0 */

void FUN_00556dd0(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_0053b1a0(0,param_1);
  fVar2 = (float10)FUN_0053b000(1,param_1);
  uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar1,auStack_c);
  POS_fn_vGetTranslationVector(uVar1);
  FUN_00556690(param_1,auStack_c,(float)fVar2);
  return;
}



/* 00556e30 FUN_00556e30 */

void FUN_00556e30(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  float10 fVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar1 = FUN_0053b1a0(0,param_1);
  fVar2 = (float10)FUN_0053b000(1,param_1);
  fVar3 = (float10)FUN_0053b000(2,param_1);
  fStack_c = (float)fVar3;
  fVar3 = (float10)FUN_0053b000(3,param_1);
  fStack_8 = (float)fVar3;
  fVar3 = (float10)FUN_0053b000(4,param_1);
  fStack_4 = (float)fVar3;
  uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar1,&fStack_c);
  POS_fn_vMulMatrixVertex(&fStack_c,uVar1);
  FUN_00556690(param_1,&fStack_c,(float)fVar2);
  return;
}



/* 00556ec0 FUN_00556ec0 */

void FUN_00556ec0(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_0053b3a0(0,param_1);
  fVar2 = (float10)WP_fnx_WayPoint_GetRadius(uVar1);
  WP_fnv_WayPoint_ComputeLocation(uVar1,auStack_c);
  FUN_00556690(param_1,auStack_c,(float)fVar2);
  return;
}



/* 00556f10 FUN_00556f10 */

void FUN_00556f10(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_0053b3a0(0,param_1);
  fVar2 = (float10)WP_fnx_WayPoint_GetRadius(uVar1);
  WP_fnv_WayPoint_ComputeLocation(uVar1,auStack_c);
  func_0x00556f60(param_1,auStack_c,(float)fVar2);
  return;
}



/* 00556f60 FUN_00556f60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00556f60(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_c [8];
  float fStack_4;
  
  uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_c);
  POS_fn_vGetTranslationVector(uVar1);
  *(float *)(param_2 + 8) = fStack_4 - (float)_DAT_005c3358;
  FUN_00556730(param_1,param_2,auStack_c,param_3,FUN_005566e0);
  return;
}



/* 00556fb0 FUN_00556fb0 */

undefined4 FUN_00556fb0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_10 [3];
  int iStack_4;
  
  uVar1 = FUN_0052fdf0(param_1,param_2,auStack_10);
  if (iStack_4 == 8) {
    auStack_10[0] = ftol();
  }
  iVar2 = FUN_0043dc10(param_1,auStack_10[0]);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 8) != '\0')) {
    FUN_0053b320(0,param_1,iVar2);
  }
  return uVar1;
}



/* 00557010 FUN_00557010 */

void FUN_00557010(undefined4 param_1,undefined4 param_2)

{
  FUN_00556fb0(param_1,param_2,0);
  return;
}



/* 00557030 FUN_00557030 */

void FUN_00557030(undefined4 param_1,undefined4 param_2)

{
  FUN_00556fb0(param_1,param_2,1);
  return;
}



/* 00557050 FUN_00557050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00557050(int param_1,int param_2,char param_3,int param_4)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float fStack_64;
  float fStack_60;
  undefined1 auStack_4c [4];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar2 = param_1;
  iVar9 = 0;
  fStack_64 = -1.0;
  if (param_2 == 0) {
    return 0;
  }
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_24);
  POS_fn_vGetTranslationVector(uVar5);
  iVar6 = WPG_fn_lNumberOfWaypointOfGraph(param_2);
  param_1 = 0;
  if (param_4 == 0) {
    iVar9 = 0;
    if (0 < iVar6) {
      do {
        iVar7 = WPG_fn_hGetWaypointOfGraph(param_2,iVar9);
        WP_fnv_WayPoint_ComputeLocation(iVar7,&uStack_30);
        FUN_004cf370(&fStack_48,&uStack_30,auStack_24);
        fVar1 = SQRT(fStack_40 * fStack_40 + fStack_44 * fStack_44 + fStack_48 * fStack_48);
        if ((((fStack_64 == _DAT_005c3360) ||
             (iVar8 = param_1, fVar3 = fStack_64, fVar1 < fStack_64)) &&
            (iVar8 = iVar7, fVar3 = fVar1, param_3 != '\0')) &&
           (cVar4 = FUN_0053c4e0(uVar2,uStack_30,uStack_2c,uStack_28,0x3f800000), iVar8 = param_1,
           fVar3 = fStack_64, cVar4 == '\0')) {
          iVar8 = iVar7;
          fVar3 = SQRT(fStack_40 * fStack_40 + fStack_44 * fStack_44 + fStack_48 * fStack_48);
        }
        fStack_64 = fVar3;
        param_1 = iVar8;
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar6);
      return param_1;
    }
  }
  else {
    fStack_60 = -1.0;
    uVar5 = FUN_00442f70(uVar2);
    DNM_fn_eIdentityCardGetType(uVar5);
    uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar2,auStack_c,&fStack_3c,auStack_18);
    POS_fn_vGetRotationMatrix(uVar5);
    fStack_3c = -fStack_3c;
    uStack_38 = uStack_38 ^ 0x80000000;
    uStack_34 = uStack_34 ^ 0x80000000;
    iVar7 = 0;
    if (0 < iVar6) {
      do {
        iVar8 = WPG_fn_hGetWaypointOfGraph(param_2,iVar7);
        WP_fnv_WayPoint_ComputeLocation(iVar8,&uStack_30);
        FUN_004cf370(&fStack_48,&uStack_30,auStack_24);
        fVar1 = SQRT(fStack_40 * fStack_40 + fStack_44 * fStack_44 + fStack_48 * fStack_48);
        FUN_004f5ba0(&fStack_3c,&fStack_48);
        fVar10 = (float10)_CIacos();
        if ((((fVar10 * (float10)_DAT_005c3364 < (float10)param_4) ||
             ((float10)_DAT_005c3368 - fVar10 * (float10)_DAT_005c3364 < (float10)param_4)) &&
            ((fStack_60 == _DAT_005c3360 || (fVar1 < fStack_60)))) &&
           ((param_3 == '\0' ||
            (cVar4 = FUN_0053c4e0(uVar2,uStack_30,uStack_2c,uStack_28,0x3f800000), cVar4 == '\0'))))
        {
          fStack_60 = SQRT(fStack_40 * fStack_40 + fStack_44 * fStack_44 + fStack_48 * fStack_48);
          iVar9 = iVar8;
        }
        if (((fStack_64 == _DAT_005c3360) || (fVar1 < fStack_64)) &&
           ((param_3 == '\0' ||
            (cVar4 = FUN_0053c4e0(uVar2,uStack_30,uStack_2c,uStack_28,0x3f800000), cVar4 == '\0'))))
        {
          fStack_64 = SQRT(fStack_40 * fStack_40 + fStack_44 * fStack_44 + fStack_48 * fStack_48);
          param_1 = iVar8;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar6);
    }
    if ((param_1 != iVar9) &&
       ((iVar6 = WPG_fn_lGetLinkCapacity(param_2,param_1,iVar9,auStack_4c), iVar6 == 0 ||
        (param_1 == 0)))) {
      param_1 = iVar9;
    }
  }
  return param_1;
}



/* 005574a0 FUN_005574a0 */

undefined4 FUN_005574a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_1c [12];
  int aiStack_10 [4];
  
  iVar2 = HIE_fn_hGetSuperObjectObject(param_1);
  iVar2 = *(int *)(iVar2 + 0x20);
  if (iVar2 == 0) {
    return param_2;
  }
  uVar3 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  iVar1 = aiStack_10[0];
  uVar3 = FUN_0052fdf0(param_1,uVar3,aiStack_10);
  iVar7 = aiStack_10[0];
  uVar3 = FUN_0052fdf0(param_1,uVar3,aiStack_10);
  if (iVar7 == 0) {
    FUN_0043dd60(iVar2);
    uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_1c);
    POS_fn_vGetTranslationVector(uVar4);
    FUN_0053b820(0,param_1,auStack_1c);
    return uVar3;
  }
  iVar5 = FUN_00557050(param_1,iVar7,1,aiStack_10[0]);
  if (iVar5 != 0) {
    iVar6 = HIE_fn_lGetSuperObjectType(param_1);
    if (iVar6 == 4) {
      uVar4 = HIE_fn_hGetSuperObjectObject(param_1);
    }
    else {
      uVar4 = 0;
    }
    uVar4 = FUN_005c05f0(uVar4);
    iVar7 = WPG_fn_lShortestPath(iVar7,iVar5,iVar1,uVar4);
    if (iVar7 != 0) {
      FUN_0043ddb0(iVar2,iVar7);
      WP_fnv_WayPoint_ComputeLocation(iVar1,auStack_1c);
      goto LAB_005575ca;
    }
  }
  FUN_0043dd60(iVar2);
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_1c);
  POS_fn_vGetTranslationVector(uVar4);
LAB_005575ca:
  FUN_0053b820(0,param_1,auStack_1c);
  return uVar3;
}



/* 005575f0 FUN_005575f0 */

undefined4 FUN_005575f0(undefined4 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  puVar3 = (undefined4 *)FUN_0053b8d0(0,param_1);
  uStack_24 = *puVar3;
  uStack_20 = puVar3[1];
  uStack_1c = puVar3[2];
  iVar4 = HIE_fn_hGetSuperObjectObject(param_1);
  uVar1 = *(undefined4 *)(iVar4 + 0x20);
  iVar4 = FUN_0043de10(uVar1);
  if ((iVar4 == -1) || (iVar5 = FUN_0043df00(uVar1,iVar4), iVar5 == 0)) {
    return 4;
  }
  fVar8 = (float10)WP_fnx_WayPoint_GetRadius(iVar5);
  WP_fnv_WayPoint_ComputeLocation(iVar5,auStack_18);
  bVar2 = FUN_00556f60(param_1,auStack_18,(float)fVar8);
  FUN_004cf370(&fStack_30,auStack_18,&uStack_24);
  if ((bVar2 & 4) != 0) {
    if (SQRT(fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30) <= (float)fVar8)
    {
      return 4;
    }
    iVar6 = FUN_0043ddf0(uVar1);
    if (iVar6 == iVar4 + 1) {
      return 4;
    }
    uVar7 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_c);
    POS_fn_vGetTranslationVector(uVar7);
    FUN_004cf370(&fStack_30,auStack_18,auStack_c);
    fVar8 = (float10)WP_fnx_WayPoint_GetRadius(iVar5);
    if ((float10)SQRT(fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30) <=
        fVar8) {
      FUN_0043ded0(uVar1,1);
      return 1;
    }
  }
  return 1;
}



/* 00557790 FUN_00557790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00557790(undefined4 param_1,undefined4 param_2)

{
  MTH3D_tdstBezierCurve_ *pMVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  MTH3D_tdstVector_ *pMVar9;
  int iVar10;
  float fVar11;
  float10 fVar12;
  float fStack_84;
  MTH3D_tdstVector_ *pMStack_80;
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  MTH3D_tdstVector_ *pMStack_60;
  int iStack_5c;
  int iStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  uint uStack_3c;
  MTH3D_tdstBezierCurve_ *pMStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  MTH3D_tdstVector_ *apMStack_28 [4];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pMStack_80 = (MTH3D_tdstVector_ *)0x0;
  fStack_84 = 0.0;
  iVar3 = HIE_fn_hGetSuperObjectObject(param_1);
  iVar3 = *(int *)(iVar3 + 0x20);
  if (iVar3 != 0) {
    iStack_5c = iVar3;
    uVar4 = FUN_0052fdf0(param_1,param_2,apMStack_28);
    pMStack_60 = apMStack_28[0];
    uVar4 = FUN_0052fdf0(param_1,uVar4,apMStack_28);
    pMVar9 = apMStack_28[0];
    uVar4 = FUN_0052fdf0(param_1,uVar4,apMStack_28);
    uStack_3c = CONCAT31(uStack_3c._1_3_,apMStack_28[0]._0_1_);
    uVar4 = FUN_0052fdf0(param_1,uVar4,apMStack_28);
    fVar11 = 0.0;
    if (pMVar9 != (MTH3D_tdstVector_ *)0x0) {
      iVar5 = FUN_00557050(param_1,pMVar9,1,apMStack_28[0]);
      iStack_7c = iVar5;
      if (iVar5 != 0) {
        iVar6 = HIE_fn_lGetSuperObjectType(param_1);
        if (iVar6 == 4) {
          uVar7 = HIE_fn_hGetSuperObjectObject(param_1);
        }
        else {
          uVar7 = 0;
        }
        uVar7 = FUN_005c05f0(uVar7);
        uVar8 = WP_fnh_WayPoint_GetSuperObject(iVar5);
        cVar2 = HIE_fn_bIsSuperObjectValid(uVar8);
        if ((cVar2 != '\0') && (iVar5 = HIE_fn_lGetSuperObjectType(uVar8), iVar5 == 4)) {
          FUN_0053c970(param_1,pMVar9);
        }
        iVar5 = WPG_fn_lShortestPath(pMVar9,iStack_7c,pMStack_60,uVar7);
        cVar2 = HIE_fn_bIsSuperObjectValid(uVar8);
        if ((cVar2 != '\0') && (iVar6 = HIE_fn_lGetSuperObjectType(uVar8), iVar6 == 4)) {
          FUN_0053ca10(pMVar9);
        }
        if (iVar5 != 0) {
          FUN_0043ddb0(iVar3,iVar5);
          iVar5 = WPG_fn_lNumberOfWaypointOfGraph(iVar5);
          if (iVar5 == 1) {
            pMStack_80 = (MTH3D_tdstVector_ *)
                         TMP_fnp_vMalloc(0xc,s_X__cpa_tempgrp_AI_AIGame_ActMain_00600050,0x723);
            WP_fnv_WayPoint_ComputeLocation(iStack_7c,pMStack_80);
            fStack_84 = 1.4013e-45;
          }
          else if ((byte)uStack_3c < 2) {
            pMStack_80 = (MTH3D_tdstVector_ *)
                         TMP_fnp_vMalloc(iVar5 * 0xc,s_X__cpa_tempgrp_AI_AIGame_ActMain_00600050,
                                         0x72c);
          }
          else {
            pMStack_38 = MTH3D_fnh_BezierCurve_Create();
            iStack_7c = iVar5 + -1;
            iVar5 = (uStack_3c & 0xff) + 1;
            fVar11 = (float)(iVar5 * iStack_7c);
            fStack_84 = fVar11;
            pMStack_80 = (MTH3D_tdstVector_ *)
                         TMP_fnp_vMalloc((int)fVar11 * 0xc,
                                         s_X__cpa_tempgrp_AI_AIGame_ActMain_00600050,0x744);
            if (0 < (int)fVar11) {
              pMVar9 = pMStack_80 + 8;
              do {
                *(undefined4 *)(pMVar9 + -8) = 0;
                *(undefined4 *)(pMVar9 + -4) = 0;
                *(undefined4 *)pMVar9 = 0;
                pMVar9 = pMVar9 + 0xc;
                fVar11 = (float)((int)fVar11 + -1);
              } while (fVar11 != 0.0);
            }
            uVar7 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&fStack_48);
            POS_fn_vGetTranslationVector(uVar7);
            if (0 < iStack_7c) {
              pMStack_60 = pMStack_80;
              iStack_58 = iVar5 * 0xc;
              iVar5 = 0;
              do {
                iVar10 = FUN_0043df00(iVar3,iVar5);
                iVar6 = iVar5 + 1;
                iVar3 = FUN_0043df00(iVar3,iVar6);
                if ((iVar10 != 0) && (iVar3 != 0)) {
                  WP_fnv_WayPoint_ComputeLocation(iVar10,&fStack_34);
                  WP_fnv_WayPoint_ComputeLocation(iVar3,&fStack_78);
                  if (iVar5 < iStack_7c + -1) {
                    FUN_004cf4c0(&fStack_78,&fStack_34,&fStack_78);
                    fStack_78 = fStack_78 * _DAT_005c336c;
                    fStack_74 = fStack_74 * _DAT_005c336c;
                    fStack_70 = fStack_70 * _DAT_005c336c;
                  }
                  fVar12 = (float10)WP_fnx_WayPoint_GetRadius(iVar10);
                  if (fVar12 != (float10)_DAT_005c3334) {
                    FUN_004cf4c0(&fStack_54,&fStack_48,&fStack_78);
                    fStack_54 = fStack_54 * _DAT_005c336c;
                    fStack_50 = fStack_50 * _DAT_005c336c;
                    fStack_4c = fStack_4c * _DAT_005c336c;
                    FUN_004cf370(&fStack_6c,&fStack_54,&fStack_34);
                    fVar11 = SQRT(fStack_64 * fStack_64 +
                                  fStack_68 * fStack_68 + fStack_6c * fStack_6c);
                    if ((float)fVar12 < fVar11) {
                      fVar11 = _DAT_005c3348 / fVar11;
                      fStack_6c = fVar11 * fStack_6c;
                      fStack_68 = fVar11 * fStack_68;
                      fStack_64 = fVar11 * fStack_64;
                      fVar12 = (float10)WP_fnx_WayPoint_GetRadius(iVar10);
                      fStack_6c = (float)(fVar12 * (float10)fStack_6c);
                      fVar12 = (float10)WP_fnx_WayPoint_GetRadius(iVar10);
                      fStack_68 = (float)(fVar12 * (float10)fStack_68);
                      fVar12 = (float10)WP_fnx_WayPoint_GetRadius(iVar10);
                      fStack_64 = (float)(fVar12 * (float10)fStack_64);
                    }
                    FUN_004cf4c0(&fStack_34,&fStack_34,&fStack_6c);
                  }
                  pMVar1 = pMStack_38;
                  fStack_c = ((fStack_34 * _DAT_005c3370 - fStack_48 * _DAT_005c3374) - fStack_78) *
                             _DAT_005c3378;
                  fStack_8 = ((fStack_30 * _DAT_005c3370 - fStack_44 * _DAT_005c3374) - fStack_74) *
                             _DAT_005c3378;
                  fStack_4 = ((fStack_2c * _DAT_005c3370 - fStack_40 * _DAT_005c3374) - fStack_70) *
                             _DAT_005c3378;
                  fStack_18 = ((fStack_34 * _DAT_005c3370 - fStack_48) - fStack_78 * _DAT_005c3374)
                              * _DAT_005c3378;
                  fStack_14 = ((fStack_30 * _DAT_005c3370 - fStack_44) - fStack_74 * _DAT_005c3374)
                              * _DAT_005c3378;
                  fStack_10 = ((fStack_2c * _DAT_005c3370 - fStack_40) - fStack_70 * _DAT_005c3374)
                              * _DAT_005c3378;
                  MTH3D_fnv_BezierCurve_Init
                            (pMStack_38,(uchar)uStack_3c,(MTH3D_tdstVector_ *)&fStack_48,
                             (MTH3D_tdstVector_ *)&fStack_78,(MTH3D_tdstVector_ *)&fStack_c,
                             (MTH3D_tdstVector_ *)&fStack_18);
                  MTH3D_fnv_BezierCurve_CalculatePoint(pMVar1,pMStack_60);
                  fStack_48 = fStack_78;
                  fStack_44 = fStack_74;
                  fStack_40 = fStack_70;
                }
                pMStack_60 = pMStack_60 + iStack_58;
                iVar3 = iStack_5c;
                iVar5 = iVar6;
              } while (iVar6 < iStack_7c);
            }
          }
        }
      }
      FUN_0043dd60(iVar3);
      fVar11 = fStack_84;
    }
    if (1 < (int)fVar11) {
      fStack_84 = 750.0;
      fStack_54 = *(float *)(pMStack_80 + 0xc);
      fStack_50 = *(float *)(pMStack_80 + 0x10);
      fStack_4c = *(float *)(pMStack_80 + 0x14);
      FUN_00559d80(param_1,&fStack_84,&fStack_54,&iStack_5c,&iStack_58,&pMStack_38);
      uVar7 = ftol();
      FUN_0053b320(3,param_1,uVar7);
      FUN_0053b320(4,param_1,pMStack_38);
      FUN_0053af80(5,param_1,iStack_5c);
    }
    FUN_0053b320(0,param_1,pMStack_80);
    FUN_0053b320(1,param_1,fVar11);
    FUN_0053b320(2,param_1,0);
    return uVar4;
  }
  return param_2;
}



/* 00557e60 FUN_00557e60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00557e60(undefined4 param_1)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  undefined4 uVar13;
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iStack_3c = 0;
  iStack_3c = FUN_0053b3a0(0,param_1);
  if (iStack_3c == 0) {
    return 4;
  }
  iVar5 = FUN_0053b3a0(1,param_1);
  if (iVar5 == 0) {
    uVar13 = 0x7f7;
    goto LAB_00558461;
  }
  iVar6 = FUN_0053b3a0(2,param_1);
  if (iVar5 <= iVar6) {
    FUN_005158c0(&iStack_3c,s_X__cpa_tempgrp_AI_AIGame_ActMain_00600050,0x7fd);
    return 4;
  }
  if ((1 < iVar5) && (iVar6 == 0)) {
    uVar7 = FUN_0053b3a0(4,param_1);
    uVar2 = DAT_00815df0;
    uVar8 = FUN_0053b3a0(3,param_1);
    iVar6 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
    iVar5 = 0;
    if (uVar8 != 0) {
      iVar5 = (int)uVar8 / iVar6;
    }
    fVar1 = (float)iVar5 * _DAT_005c3380;
    if (uVar2 < uVar7) {
      uStack_30 = 0;
      fStack_34 = (float)(uVar2 - iVar6);
      FUN_0053b320(3,param_1,iVar5 * uVar2);
      cVar3 = FUN_0053c180(param_1,&uStack_28,&fStack_38);
      if (cVar3 == '\0') {
        return 4;
      }
      fVar12 = (float10)FUN_0053b000(5,param_1);
      fVar12 = (float10)FUN_0053bef0(0,0x40c90fdb,
                                     (float)((float10)fVar1 * (float10)fStack_34 + fVar12));
      FUN_0053af80(5,param_1,(float)fVar12);
      FUN_0053c120(param_1,uStack_28,5);
      *(float *)((int)fStack_38 + 0x44) = (float)fVar12;
      *(undefined4 *)((int)fStack_38 + 0x48) = 0;
      *(undefined4 *)((int)fStack_38 + 0x4c) = 0;
      *(undefined4 *)((int)fStack_38 + 0x50) = 0x3f800000;
      return 1;
    }
    FUN_0053b320(2,param_1,1);
    return 1;
  }
  uVar13 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&fStack_c);
  POS_fn_vGetTranslationVector(uVar13);
  iVar10 = iStack_3c + iVar6 * 0xc;
  if (((*(float *)(iStack_3c + iVar6 * 0xc) == fStack_c) && (*(float *)(iVar10 + 4) == fStack_8)) &&
     (*(float *)(iVar10 + 8) == fStack_4)) {
    iVar6 = iVar6 + 1;
  }
  if (iVar6 < iVar5) {
    pfVar9 = (float *)(iStack_3c + 8 + iVar6 * 0xc);
    do {
      if (((pfVar9[-2] != _DAT_005c3334) || (pfVar9[-1] != _DAT_005c3334)) ||
         (*pfVar9 != _DAT_005c3334)) break;
      iVar6 = iVar6 + 1;
      pfVar9 = pfVar9 + 3;
    } while (iVar6 < iVar5);
    if (iVar5 <= iVar6) goto LAB_005580b9;
  }
  else {
LAB_005580b9:
    iVar6 = iVar5 + -1;
  }
  if (0 < iVar6) {
    iVar10 = iVar6 * 0xc;
    FUN_004cf370(&fStack_24,iStack_3c + iVar10,&fStack_c);
    FUN_004cf370(&fStack_18,iStack_3c + iVar10,iStack_3c + iVar10 + -0xc);
    if (iVar6 < iVar5) {
      while (fVar12 = (float10)FUN_004f5ba0(&fStack_24,&fStack_18), fVar12 < (float10)_DAT_005c3334)
      {
        iVar6 = iVar6 + 1;
        iVar10 = iVar10 + 0xc;
        if (iVar5 <= iVar6) {
          fStack_18 = fStack_24;
          fStack_14 = fStack_20;
          fStack_10 = fStack_1c;
          break;
        }
        FUN_004cf370(&fStack_24,iStack_3c + iVar10,&fStack_c);
        FUN_004cf370(&fStack_18,iStack_3c + iVar10,iStack_3c + iVar10 + -0xc);
      }
    }
  }
  iVar10 = iVar5 + -1;
  if (iVar6 < iVar10) {
    iVar11 = iVar6 * 0xc;
    FUN_004cf370(&fStack_24,&fStack_c,iStack_3c + iVar11);
    if (iVar6 < iVar5) {
      while (SQRT(fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24) <=
             _DAT_005c3384) {
        iVar6 = iVar6 + 1;
        iVar11 = iVar11 + 0xc;
        if ((iVar5 <= iVar6) ||
           (FUN_004cf370(&fStack_24,&fStack_c,iStack_3c + iVar11), iVar5 <= iVar6)) break;
      }
    }
  }
  if ((iVar6 < iVar5) || (iVar6 = iVar10, iVar10 < iVar5)) {
    fStack_34 = 0.0;
    if (iVar6 < iVar10) {
      fStack_34 = 0.1;
    }
    if (iVar6 < 1) {
      fStack_24 = fStack_c;
      fStack_20 = fStack_8;
    }
    else {
      iVar10 = iVar6 * 0xc;
      pfVar9 = (float *)(iStack_3c + iVar10);
      fStack_1c = fStack_4 - (float)_DAT_005c3358;
      fStack_18 = *pfVar9;
      fStack_14 = pfVar9[1];
      fStack_24 = pfVar9[-3];
      fStack_20 = pfVar9[-2];
      fStack_10 = fStack_1c;
      FUN_004cf370(&fStack_24,&fStack_24,&fStack_18);
      FUN_004cf370(&fStack_18,&fStack_c,&fStack_18);
      if (((fStack_24 == _DAT_005c3334) && (fStack_20 == _DAT_005c3334)) &&
         (fStack_1c == _DAT_005c3334)) {
        fStack_24 = *(float *)(iStack_3c + -0xc + iVar10);
        fStack_20 = *(float *)(iStack_3c + iVar10 + -8);
      }
      else {
        fStack_38 = SQRT(fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24);
        fVar12 = (float10)FUN_004f5ba0(&fStack_24,&fStack_18);
        fVar1 = _DAT_005c3348 / fStack_38;
        fStack_38 = (float)(fVar12 / (float10)fStack_38);
        fStack_24 = fStack_38 * fVar1 * fStack_24;
        fStack_20 = fStack_38 * fVar1 * fStack_20;
        fStack_1c = fStack_38 * fVar1 * fStack_1c;
        FUN_004cf4c0(&fStack_24,iStack_3c + iVar10,&fStack_24);
      }
    }
    pfVar9 = (float *)(iStack_3c + iVar6 * 0xc);
    fStack_1c = fStack_4 - (float)_DAT_005c3358;
    fStack_18 = *pfVar9;
    fStack_14 = pfVar9[1];
    fStack_10 = fStack_1c;
    bVar4 = FUN_00556730(param_1,&fStack_18,&fStack_24,fStack_34,FUN_005566e0);
    if (((bVar4 & 4) != 0) && (iVar6 = iVar6 + 1, iVar5 <= iVar6)) {
      FUN_005158c0(&iStack_3c,s_X__cpa_tempgrp_AI_AIGame_ActMain_00600050,0x8b0);
      return bVar4;
    }
    FUN_0053b320(2,param_1,iVar6);
    return 1;
  }
  uVar13 = 0x8ba;
LAB_00558461:
  FUN_005158c0(&iStack_3c,s_X__cpa_tempgrp_AI_AIGame_ActMain_00600050,uVar13);
  return 4;
}



/* 00558480 FUN_00558480 */

byte FUN_00558480(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_c [12];
  
  uVar1 = param_1;
  piVar5 = (int *)FUN_0053b3a0(0,param_1);
  if (piVar5 == (int *)0x0) {
    return 4;
  }
  WP_fnx_Way_GetCurrentSpeed(uVar1,piVar5);
  WP_fnv_Way_GetNextPoint(uVar1,piVar5,auStack_c,&param_1);
  fn_vDrawWayPoint(*(undefined4 *)(*piVar5 + (uint)*(byte *)((int)piVar5 + 9) * 4));
  bVar3 = FUN_00556690(uVar1,auStack_c,param_1);
  iVar6 = HIE_fn_hGetSuperObjectObject(uVar1);
  FUN_0044bf20(*(undefined4 *)(iVar6 + 8));
  uVar2 = param_2;
  if ((bVar3 & 4) == 4) {
    if ((param_3 == 0) &&
       (cVar4 = _WP_fnuc_Way_CurrentVertexReached_(uVar1,piVar5,param_2), cVar4 == '\0')) {
      return bVar3;
    }
    if ((param_3 == 1) &&
       (cVar4 = _WP_fnuc_Way_CurrentVertexReachedBack_(uVar1,piVar5,uVar2), cVar4 == '\0')) {
      return bVar3;
    }
  }
  return 1;
}



/* 00558560 FUN_00558560 */

void FUN_00558560(undefined4 param_1)

{
  FUN_00558480(param_1,1,0);
  return;
}



/* 00558580 FUN_00558580 */

void FUN_00558580(undefined4 param_1)

{
  FUN_00558480(param_1,1,1);
  return;
}



/* 005585a0 FUN_005585a0 */

void FUN_005585a0(undefined4 param_1)

{
  FUN_00558480(param_1,0,0);
  return;
}



/* 005585c0 FUN_005585c0 */

void FUN_005585c0(undefined4 param_1)

{
  FUN_00558480(param_1,0,1);
  return;
}



/* 005585e0 FUN_005585e0 */

byte FUN_005585e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_c [12];
  
  uVar1 = param_1;
  piVar5 = (int *)FUN_0053b3a0(0,param_1);
  WP_fnv_Way_GetNextPoint(uVar1,piVar5,auStack_c,&param_1);
  fn_vDrawWayPoint(*(undefined4 *)(*piVar5 + (uint)*(byte *)((int)piVar5 + 9) * 4));
  bVar3 = FUN_00556690(uVar1,auStack_c,param_1);
  iVar6 = HIE_fn_hGetSuperObjectObject(uVar1);
  FUN_0044bf20(*(undefined4 *)(iVar6 + 8));
  uVar2 = param_2;
  if ((bVar3 & 4) == 4) {
    if ((param_3 == 0) &&
       (cVar4 = _WP_fnuc_Way_CurrentVertexReached_(uVar1,piVar5,param_2), cVar4 == '\0')) {
      return bVar3;
    }
    if ((param_3 == 1) &&
       (cVar4 = _WP_fnuc_Way_CurrentVertexReachedBack_(uVar1,piVar5,uVar2), cVar4 == '\0')) {
      return bVar3;
    }
  }
  return 1;
}



/* 005586a0 FUN_005586a0 */

void FUN_005586a0(undefined4 param_1)

{
  FUN_005585e0(param_1,1,0);
  return;
}



/* 005586c0 FUN_005586c0 */

undefined4 FUN_005586c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  int iStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_00530230(param_1,param_2);
  uVar2 = FUN_0053b1a0(0,param_1);
  iStack_2c = FUN_0053b3a0(1,param_1);
  if (iStack_2c < 0) {
    iStack_2c = 1;
  }
  uStack_18 = 0;
  uStack_14 = 0xbf800000;
  uStack_10 = 0;
  uVar3 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&uStack_18);
  POS_fn_vMulMatrixVector(auStack_c,uVar3);
  fVar4 = (float10)FUN_0053bdb0(auStack_c);
  fVar4 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)fVar4);
  uVar3 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&uStack_18);
  POS_fn_vGetTranslationVector(uVar3);
  fVar5 = (float10)FUN_0053b000(2,param_1);
  fVar6 = (float10)FUN_0053b000(3,param_1);
  fVar7 = (float10)FUN_0053b000(4,param_1);
  fStack_1c = (float)fVar7;
  fStack_24 = (float)fVar5;
  fStack_20 = (float)fVar6;
  uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar2,&fStack_24);
  POS_fn_vMulMatrixVertex(&fStack_24,uVar2);
  FUN_004cf370(&fStack_24,&fStack_24,&uStack_18);
  fVar5 = (float10)FUN_0053bdb0(&fStack_24);
  fVar5 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)fVar5);
  fVar5 = (float10)FUN_0053be40((float)fVar4,(float)fVar5);
  FUN_0053b320(0,param_1,iStack_2c);
  FUN_0053af80(1,param_1,(float)fVar4);
  FUN_0053af80(2,param_1,(float)fVar5 / (float)iStack_2c);
  return uVar1;
}



/* 00558870 FUN_00558870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00558870(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_00530230(param_1,param_2);
  uVar2 = FUN_0053b8d0(0,param_1);
  iVar3 = FUN_0053b3a0(1,param_1);
  fStack_1c = (float)iVar3;
  if (fStack_1c <= _DAT_005c3334) {
    fStack_1c = -fStack_1c;
  }
  if (fStack_1c == _DAT_005c3334) {
    fStack_1c = 1e-06;
  }
  uStack_18 = 0;
  uStack_14 = 0xbf800000;
  uStack_10 = 0;
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&uStack_18);
  POS_fn_vMulMatrixVector(auStack_c,uVar4);
  fVar5 = (float10)FUN_0053bdb0(auStack_c);
  fVar5 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)fVar5);
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&uStack_18);
  POS_fn_vGetTranslationVector(uVar4);
  FUN_004cf370(uVar2,uVar2,&uStack_18);
  fVar6 = (float10)FUN_0053bdb0(uVar2);
  fVar6 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)fVar6);
  fVar6 = (float10)FUN_0053be40((float)fVar5,(float)fVar6);
  FUN_0053b320(0,param_1,iVar3);
  FUN_0053af80(1,param_1,(float)fVar5);
  FUN_0053af80(2,param_1,(float)fVar6 / fStack_1c);
  return uVar1;
}



/* 005589d0 FUN_005589d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005589d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_00530230(param_1,param_2);
  uVar2 = FUN_0053b1a0(0,param_1);
  iVar3 = FUN_0053b3a0(1,param_1);
  fStack_2c = (float)iVar3;
  if (fStack_2c <= _DAT_005c3334) {
    fStack_2c = -fStack_2c;
  }
  if (fStack_2c == _DAT_005c3334) {
    fStack_2c = 1e-06;
  }
  uStack_18 = 0;
  uStack_14 = 0xbf800000;
  uStack_10 = 0;
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&uStack_18);
  POS_fn_vMulMatrixVector(auStack_c,uVar4);
  fVar5 = (float10)FUN_0053bdb0(auStack_c);
  fVar5 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)fVar5);
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&uStack_18);
  POS_fn_vGetTranslationVector(uVar4);
  fVar6 = (float10)FUN_0053b000(2,param_1);
  fVar7 = (float10)FUN_0053b000(3,param_1);
  fVar8 = (float10)FUN_0053b000(4,param_1);
  fStack_1c = (float)fVar8;
  fStack_24 = (float)fVar6;
  fStack_20 = (float)fVar7;
  uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar2,&fStack_24);
  POS_fn_vMulMatrixVertex(&fStack_24,uVar2);
  FUN_004cf370(&fStack_24,&fStack_24,&uStack_18);
  fVar6 = (float10)FUN_0053bdb0(&fStack_24);
  fVar6 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)fVar6);
  fVar6 = (float10)FUN_0053be40((float)fVar5,(float)fVar6);
  FUN_0053b320(0,param_1,iVar3);
  FUN_0053af80(1,param_1,(float)fVar5);
  FUN_0053af80(2,param_1,(float)fVar6 / fStack_2c);
  return uVar1;
}



/* 00558d00 FUN_00558d00 */

undefined4 FUN_00558d00(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  int iStack_14;
  undefined4 auStack_10 [4];
  
  iVar2 = FUN_0053b3a0(0,param_1);
  if (iVar2 < 1) {
    return 4;
  }
  cVar1 = FUN_0053c180(param_1,auStack_10,&iStack_14);
  if (cVar1 == '\0') {
    return 4;
  }
  FUN_0053b320(0,param_1,iVar2 + -1);
  fVar3 = (float10)FUN_0053b000(1,param_1);
  fVar4 = (float10)FUN_0053b000(2,param_1);
  fVar3 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)(fVar4 + (float10)(float)fVar3));
  FUN_0053af80(1,param_1,(float)fVar3);
  FUN_0053c120(param_1,auStack_10[0],5);
  *(float *)(iStack_14 + 0x44) = (float)fVar3;
  *(undefined4 *)(iStack_14 + 0x48) = 0;
  *(undefined4 *)(iStack_14 + 0x4c) = 0;
  *(undefined4 *)(iStack_14 + 0x50) = 0x3f800000;
  return 0x3f800001;
}



/* 00558df0 FUN_00558df0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00558df0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar1 = FUN_00530230(param_1,param_2);
  uVar2 = FUN_0053b1a0(0,param_1);
  iVar3 = FUN_0053b3a0(1,param_1);
  fStack_28 = (float)iVar3;
  if (fStack_28 <= _DAT_005c3334) {
    fStack_28 = -fStack_28;
  }
  if (fStack_28 == _DAT_005c3334) {
    fStack_28 = 1e-06;
  }
  uStack_24 = 0;
  uStack_20 = 0xbf800000;
  uStack_1c = 0;
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&uStack_24);
  POS_fn_vMulMatrixVector(auStack_c,uVar4);
  fVar5 = (float10)FUN_0053bdb0(auStack_c);
  fVar5 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)fVar5);
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&uStack_24);
  POS_fn_vGetTranslationVector(uVar4);
  uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar2,auStack_18);
  POS_fn_vGetTranslationVector(uVar2);
  FUN_004cf370(auStack_18,auStack_18,&uStack_24);
  fVar6 = (float10)FUN_0053bdb0(auStack_18);
  fVar6 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)fVar6);
  fVar6 = (float10)FUN_0053be40((float)fVar5,(float)fVar6);
  FUN_0053b320(0,param_1,iVar3);
  FUN_0053af80(1,param_1,(float)fVar5);
  FUN_0053af80(2,param_1,(float)fVar6 / fStack_28);
  return uVar1;
}



/* 00558f70 FUN_00558f70 */

undefined4 FUN_00558f70(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  iVar2 = FUN_0053b3a0(0,param_1);
  if (iVar2 < 1) {
    return 4;
  }
  cVar1 = FUN_0053c180(param_1,&uStack_10,&iStack_14);
  if (cVar1 == '\0') {
    return 4;
  }
  FUN_0053b320(0,param_1,iVar2 - DAT_00815e38);
  fVar3 = (float10)FUN_0053b000(1,param_1);
  fVar4 = (float10)FUN_0053b000(1,param_1);
  uStack_8 = 0;
  iStack_c = DAT_00815e38;
  fVar3 = (float10)FUN_0053bef0(0,0x40c90fdb,
                                (float)(fVar4 * (float10)DAT_00815e38 + (float10)(float)fVar3));
  FUN_0053af80(1,param_1,(float)fVar3);
  FUN_0053c120(param_1,uStack_10,5);
  *(float *)(iStack_14 + 0x44) = (float)fVar3;
  *(undefined4 *)(iStack_14 + 0x48) = 0;
  *(undefined4 *)(iStack_14 + 0x4c) = 0;
  *(undefined4 *)(iStack_14 + 0x50) = 0x3f800000;
  return 1;
}



/* 00559080 FUN_00559080 */

void FUN_00559080(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_0053b000(1,param_1);
  uVar1 = FUN_0053b8d0(0,param_1,(float)fVar2);
  FUN_00556690(param_1,uVar1);
  return;
}



/* 005590b0 FUN_005590b0 */

void FUN_005590b0(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_0053b000(1,param_1);
  uVar1 = FUN_0053b8d0(0,param_1,(float)fVar2);
  FUN_00556f60(param_1,uVar1);
  return;
}



/* 005590e0 FUN_005590e0 */

undefined4 FUN_005590e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00530230(param_1,param_2);
  FUN_0053b320(3,param_1,1);
  return uVar1;
}



/* 00559110 FUN_00559110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00559110(float *param_1)

{
  float *pfVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uStack_8;
  float fStack_4;
  
  pfVar1 = param_1;
  cVar2 = FUN_0053c180(param_1,&uStack_8,&param_1);
  if (cVar2 == '\0') {
    return 4;
  }
  pfVar3 = (float *)FUN_0053b8d0(0,pfVar1);
  param_1[1] = *pfVar3;
  param_1[2] = pfVar3[1];
  param_1[3] = pfVar3[2];
  pfVar3 = (float *)FUN_0053b8d0(1,pfVar1);
  param_1[4] = *pfVar3;
  param_1[5] = pfVar3[1];
  param_1[6] = pfVar3[2];
  fVar5 = (float10)FUN_0053b000(2,pfVar1);
  *param_1 = (float)fVar5;
  iVar4 = FUN_0053b3a0(3,pfVar1);
  if (iVar4 == 1) {
    FUN_0053b320(3,pfVar1,0);
    FUN_0053c120(pfVar1,uStack_8,0xe);
    return 1;
  }
  iVar4 = FUN_0044bae0(uStack_8);
  fStack_4 = *(float *)(iVar4 + 0x2e0);
  if (SQRT(fStack_4 * fStack_4 +
           *(float *)(iVar4 + 0x2d8) * *(float *)(iVar4 + 0x2d8) +
           *(float *)(iVar4 + 0x2dc) * *(float *)(iVar4 + 0x2dc)) == _DAT_005c3334) {
    return 4;
  }
  FUN_0053c120(pfVar1,uStack_8,0xf);
  return 1;
}



/* 00559250 FUN_00559250 */

void FUN_00559250(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_0053b000(2,param_1);
  uVar1 = FUN_0053b8d0(1,param_1,(float)fVar2);
  uVar1 = FUN_0053b1a0(0,param_1,uVar1);
  FUN_00556690(uVar1);
  return;
}



/* 00559290 FUN_00559290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00559290(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_00530230(param_1,param_2);
  uVar2 = FUN_0053b8d0(0,param_1);
  iVar3 = FUN_0053b3a0(1,param_1);
  fStack_1c = (float)iVar3;
  if (fStack_1c <= _DAT_005c3334) {
    fStack_1c = -fStack_1c;
  }
  if (fStack_1c == _DAT_005c3334) {
    fStack_1c = 1e-06;
  }
  uStack_18 = 0;
  uStack_14 = 0xbf800000;
  uStack_10 = 0;
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&uStack_18);
  POS_fn_vMulMatrixVector(auStack_c,uVar4);
  fVar5 = (float10)FUN_0053bdb0(auStack_c);
  fVar5 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)fVar5);
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&uStack_18);
  POS_fn_vGetTranslationVector(uVar4);
  FUN_004cf370(uVar2,uVar2,&uStack_18);
  fVar6 = (float10)FUN_0053bdb0(uVar2);
  fVar6 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)fVar6);
  fVar6 = (float10)FUN_0053be40((float)fVar5,(float)fVar6);
  FUN_0053b320(0,param_1,iVar3);
  FUN_0053af80(1,param_1,(float)fVar5);
  FUN_0053af80(2,param_1,(float)fVar6 / fStack_1c);
  return uVar1;
}



/* 005593f0 FUN_005593f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005593f0(float param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  uVar1 = param_1;
  uVar2 = FUN_00530230(param_1,param_2);
  fVar5 = (float10)FUN_0053b000(0,param_1);
  iVar3 = FUN_0053b3a0(1,param_1);
  param_1 = (float)iVar3;
  if (param_1 <= _DAT_005c3334) {
    param_1 = -param_1;
  }
  if (param_1 == _DAT_005c3334) {
    param_1 = 1e-06;
  }
  uStack_18 = 0;
  uStack_14 = 0xbf800000;
  uStack_10 = 0;
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar1,&uStack_18);
  POS_fn_vMulMatrixVector(auStack_c,uVar4);
  fVar6 = (float10)FUN_0053bdb0(auStack_c);
  fVar6 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)fVar6);
  fVar5 = (float10)FUN_0053bef0(0,0x43b40000,(float)fVar5);
  fVar5 = (float10)FUN_0053be40((float)fVar6,(float)(fVar5 * (float10)_DAT_005c3330));
  FUN_0053b320(0,uVar1,iVar3);
  FUN_0053af80(1,uVar1,(float)fVar6);
  FUN_0053af80(2,uVar1,(float)fVar5 / param_1);
  return uVar2;
}



/* 00559520 FUN_00559520 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00559520(float param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  uVar1 = param_1;
  uVar2 = FUN_00530230(param_1,param_2);
  uVar3 = FUN_0053b1a0(0,param_1);
  fVar6 = (float10)FUN_0053b000(1,param_1);
  iVar4 = FUN_0053b3a0(2,param_1);
  param_1 = (float)iVar4;
  if (param_1 <= _DAT_005c3334) {
    param_1 = -param_1;
  }
  if (param_1 == _DAT_005c3334) {
    param_1 = 1e-06;
  }
  uStack_18 = 0;
  uStack_14 = 0xbf800000;
  uStack_10 = 0;
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar3,&uStack_18);
  POS_fn_vMulMatrixVector(auStack_c,uVar5);
  fVar7 = (float10)FUN_0053bdb0(auStack_c);
  fVar7 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)fVar7);
  fVar6 = (float10)FUN_0053bef0(0,0x43b40000,(float)fVar6);
  fVar6 = (float10)FUN_0053be40((float)fVar7,(float)(fVar6 * (float10)_DAT_005c3330));
  FUN_0053b320(0,uVar1,iVar4);
  FUN_0053af80(1,uVar1,(float)fVar7);
  FUN_0053af80(2,uVar1,(float)fVar6 / param_1);
  FUN_0053b080(3,uVar1,uVar3);
  return uVar2;
}



/* 00559670 FUN_00559670 */

undefined4 FUN_00559670(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  int iStack_14;
  undefined4 auStack_10 [4];
  
  iVar2 = FUN_0053b3a0(0,param_1);
  if (iVar2 < 1) {
    return 4;
  }
  uVar3 = FUN_0053b1a0(3,param_1);
  cVar1 = FUN_0053c180(uVar3,auStack_10,&iStack_14);
  if (cVar1 == '\0') {
    return 4;
  }
  FUN_0053b320(0,param_1,iVar2 + -1);
  fVar4 = (float10)FUN_0053b000(1,param_1);
  fVar5 = (float10)FUN_0053b000(2,param_1);
  fVar4 = (float10)FUN_0053bef0(0,0x40c90fdb,(float)(fVar5 + (float10)(float)fVar4));
  FUN_0053af80(1,param_1,(float)fVar4);
  FUN_0053c120(uVar3,auStack_10[0],5);
  *(float *)(iStack_14 + 0x44) = (float)fVar4;
  *(undefined4 *)(iStack_14 + 0x48) = 0;
  *(undefined4 *)(iStack_14 + 0x4c) = 0;
  *(undefined4 *)(iStack_14 + 0x50) = 0x3f800000;
  return 0x3f800001;
}



/* 00559770 FUN_00559770 */

undefined4 FUN_00559770(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0053b3a0(0,param_1);
  if (iVar1 < 1) {
    return 4;
  }
  FUN_0053b320(0,param_1,iVar1 + -1);
  return 1;
}



/* 005597a0 FUN_005597a0 */

undefined4 FUN_005597a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00530230(param_1,param_2);
  FUN_0053b320(1,param_1,DAT_00815df0);
  return uVar1;
}



/* 005597d0 FUN_005597d0 */

undefined4 FUN_005597d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = DAT_00815df0;
  iVar1 = FUN_0053b3a0(0,param_1);
  iVar2 = FUN_0053b3a0(1,param_1);
  uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),-(uVar3 < (uint)(iVar1 + iVar2))) & 0xfffffffd;
  return CONCAT31((int3)(uVar3 >> 8),(char)uVar3 + '\x04');
}



/* 00559810 FUN_00559810 */

undefined4 FUN_00559810(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int aiStack_10 [4];
  
  uVar1 = param_1;
  if (param_2[7] == '\x02') {
    param_2 = (undefined1 *)FUN_0052fdf0(param_1,param_2 + 8,aiStack_10);
    uVar1 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  }
  FUN_0053b080(0,param_1,uVar1);
  FUN_0053b320(1,param_1,*param_2);
  uVar1 = FUN_0052fdf0(param_1,param_2 + 8,aiStack_10);
  FUN_0053b320(2,param_1,aiStack_10[0]);
  return uVar1;
}



/* 005598a0 FUN_005598a0 */

int FUN_005598a0(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_10 [4];
  
  uVar2 = FUN_0053b1a0(0,param_1);
  uVar1 = FUN_0053b3a0(1,param_1);
  iVar3 = FUN_0053b3a0(2,param_1);
  iVar4 = HIE_fn_hGetSuperObjectObject(uVar2,aiStack_10);
  uVar2 = FUN_004553e0(*(undefined4 *)(iVar4 + 0x10));
  uVar2 = FUN_00531260(uVar1,0,uVar2);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_0052edc0(0x23,0);
  }
  return (CONCAT31((int3)((uint)uVar2 >> 8),aiStack_10[0] == iVar3) - 1U & 0xfffffffd) + 4;
}



/* 00559930 FUN_00559930 */

undefined4 FUN_00559930(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 extraout_var;
  uint auStack_8 [2];
  
  uVar1 = FUN_00530230(param_1,param_2);
  uVar2 = FUN_0053b3a0(0,param_1);
  _TMR_fn_wReadTimer_8(CONCAT22(extraout_var,DAT_0080e5d8),auStack_8);
  FUN_0053b320(1,param_1,(auStack_8[0] / uVar2) * uVar2);
  return uVar1;
}



/* 00559990 FUN_00559990 */

undefined4 FUN_00559990(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 extraout_var;
  uint auStack_8 [2];
  
  iVar1 = FUN_0053b3a0(0,param_1);
  iVar2 = FUN_0053b3a0(1,param_1);
  uVar3 = _TMR_fn_wReadTimer_8(CONCAT22(extraout_var,DAT_0080e5d8),auStack_8);
  uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),-((uint)(iVar1 + iVar2) < auStack_8[0])) & 0xffffff03;
  return CONCAT31((int3)(uVar4 >> 8),(char)uVar4 + '\x01');
}



/* 005599e0 FUN_005599e0 */

undefined4 FUN_005599e0(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int aiStack_10 [4];
  
  uVar1 = param_1;
  if (param_2[7] == '\x02') {
    param_2 = (undefined1 *)FUN_0052fdf0(param_1,param_2 + 8,aiStack_10);
    uVar1 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  }
  FUN_0053b080(0,param_1,uVar1);
  FUN_0053b320(1,param_1,*param_2);
  uVar1 = FUN_0052fdf0(param_1,param_2 + 8,aiStack_10);
  FUN_0053b320(2,param_1,aiStack_10[0]);
  uVar1 = FUN_0052fdf0(param_1,uVar1,aiStack_10);
  FUN_0053b320(3,param_1,aiStack_10[0]);
  return uVar1;
}



/* 0055a5b0 FUN_0055a5b0 */

undefined4 FUN_0055a5b0(void)

{
  uint uVar1;
  
  uVar1 = CONCAT31((int3)((uint)-DAT_00606514 >> 8),-(DAT_00606514 != 0)) & 0xfffffffd;
  return CONCAT31((int3)(uVar1 >> 8),(char)uVar1 + '\x04');
}



/* 0055a5c0 FUN_0055a5c0 */

undefined4 FUN_0055a5c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_10 [4];
  
  uVar1 = FUN_0052fdf0(param_1,param_2,auStack_10);
  uVar2 = FUN_005012f0(param_1,DAT_0080e00c,auStack_10[0],0,0);
  FUN_0053b320(0,param_1,uVar2);
  return uVar1;
}



/* 0055a610 FUN_0055a610 */

undefined4 FUN_0055a610(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_10 [4];
  
  uVar1 = FUN_0052fdf0(param_1,param_2,auStack_10);
  uVar2 = FUN_005012f0(param_1,DAT_0080e004,auStack_10[0],0,0);
  FUN_0053b320(0,param_1,uVar2);
  return uVar1;
}



/* 0055a660 FUN_0055a660 */

undefined4 FUN_0055a660(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00530230(param_1,param_2);
  uVar2 = FUN_0053b1a0(0,param_1);
  uVar3 = FUN_0053b6a0(1,param_1);
  uVar2 = FUN_005012f0(uVar2,DAT_0080e004,uVar3,0,0);
  FUN_0053b320(0,param_1,uVar2);
  return uVar1;
}



/* 0055a6c0 FUN_0055a6c0 */

undefined4 FUN_0055a6c0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0053b3a0(0,param_1);
  iVar2 = FUN_005015d0(uVar1);
  if ((iVar2 == -1) || (uVar1 = 1, iVar2 == -2)) {
    uVar1 = 4;
  }
  return uVar1;
}



/* 0055a6f0 FUN_0055a6f0 */

char FUN_0055a6f0(void)

{
  return (-(DAT_006064e4 != '\0') & 0xfdU) + 4;
}



/* 0055a700 FUN_0055a700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0055a700(float param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  fVar1 = param_1;
  uVar3 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,&uStack_24);
  POS_fn_vGetTranslationVector(uVar3);
  uVar3 = FUN_004467f0(fVar1,&param_1);
  SECT_hGetDNMEnvironmentAndDepth(auStack_c,&uStack_24,uVar3);
  cVar2 = FUN_0053fe30(fVar1);
  if ((cVar2 != '\0') && (_DAT_005c3398 <= param_1)) {
    uVar3 = FUN_00442f70(fVar1);
    pfVar4 = (float *)FUN_0053be80(fVar1);
    if (pfVar4 == (float *)0x0) {
      return 5;
    }
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0x3f800000;
    func_0x0055a840(fVar1,&uStack_24);
    iVar5 = HIE_fn_hGetSuperObjectObject(fVar1);
    if (*(int *)(iVar5 + 8) != 0) {
      iVar5 = HIE_fn_hGetSuperObjectObject(fVar1,10,uVar3);
      uVar3 = FUN_0044bcb0(*(undefined4 *)(iVar5 + 8));
      FUN_004c26a0(uVar3);
    }
    *pfVar4 = param_1;
    return 2;
  }
  if (param_1 < _DAT_005c3398) {
    uStack_18 = 0x3f800000;
    uStack_14 = 0x3f800000;
    uStack_10 = 0x3dcccccd;
    func_0x0055a840(fVar1,&uStack_18);
    return 4;
  }
  return 2;
}



/* 0055a840 FUN_0055a840 */

void FUN_0055a840(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  cVar2 = FUN_0053c180(param_1,&uStack_4,&param_1);
  if (cVar2 != '\0') {
    FUN_0053c120(iVar1,uStack_4,0x10);
    *(undefined4 *)(param_1 + 0x1c) = *param_2;
    *(undefined4 *)(param_1 + 0x20) = param_2[1];
    *(undefined4 *)(param_1 + 0x24) = param_2[2];
  }
  return;
}



/* 0055b340 FUN_0055b340 */

undefined4 FUN_0055b340(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int aiStack_10 [3];
  int iStack_4;
  
  uVar1 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  uVar2 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  HIE_fn_hGetSuperObjectObject(uVar2);
  FUN_0053b080(0,param_1,uVar2);
  uVar1 = FUN_0052fdf0(param_1,uVar1,aiStack_10);
  if (iStack_4 == 8) {
    aiStack_10[0] = ftol();
  }
  uVar2 = FUN_0043dc10(uVar2,aiStack_10[0]);
  FUN_0053b320(1,param_1,uVar2);
  return uVar1;
}



/* 0055b3d0 FUN_0055b3d0 */

void FUN_0055b3d0(undefined4 param_1,undefined4 param_2)

{
  FUN_0055b340(param_1,param_2,0);
  return;
}



/* 0055b3f0 FUN_0055b3f0 */

void FUN_0055b3f0(undefined4 param_1,undefined4 param_2)

{
  FUN_0055b340(param_1,param_2,1);
  return;
}



/* 0055b410 FUN_0055b410 */

void FUN_0055b410(undefined4 param_1)

{
  FUN_0055b080(param_1,1,0);
  return;
}



/* 0055b430 FUN_0055b430 */

void FUN_0055b430(undefined4 param_1)

{
  FUN_0055b080(param_1,1,1);
  return;
}



/* 0055b450 FUN_0055b450 */

void FUN_0055b450(undefined4 param_1)

{
  FUN_0055b080(param_1,0,0);
  return;
}



/* 0055b470 FUN_0055b470 */

void FUN_0055b470(undefined4 param_1)

{
  FUN_0055b080(param_1,0,1);
  return;
}



/* 0055b490 FUN_0055b490 */

undefined4 FUN_0055b490(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int aiStack_10 [3];
  int iStack_4;
  
  uVar1 = FUN_0052fdf0(param_1,param_2,aiStack_10);
  uVar2 = FUN_0043a260(*(undefined4 *)(aiStack_10[0] + 4));
  FUN_0053b080(0,param_1,uVar2);
  uVar1 = FUN_0052fdf0(param_1,uVar1,aiStack_10);
  if (iStack_4 == 8) {
    aiStack_10[0] = ftol();
  }
  uVar2 = FUN_0043dc10(uVar2,aiStack_10[0]);
  FUN_0053b320(1,param_1,uVar2);
  FUN_0053b320(2,param_1,0);
  return uVar1;
}



/* 0055b530 FUN_0055b530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0055b530(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float fStack_114;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [12];
  undefined1 auStack_a4 [96];
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  bVar4 = false;
  uVar6 = FUN_0053b3a0(1,param_1);
  uVar7 = FUN_0053b1a0(0,param_1);
  iVar8 = HIE_fn_hGetSuperObjectObject(uVar7);
  fStack_fc = *(float *)(*(int *)(iVar8 + 0x14) + 4);
  iVar9 = FUN_0053b3a0(2,param_1);
  WP_fnv_Way_GetNextPoint(uVar7,uVar6,&fStack_ec,&fStack_10c);
  fStack_c0 = fStack_10c;
  cVar5 = FUN_00535250(uVar7,&fStack_ec,fStack_10c,&fStack_f8);
  iVar8 = iVar9;
  if (cVar5 == '\0') {
LAB_0055b652:
    fVar10 = (float10)WP_fn_xGetPrevPointPosition(uVar7,uVar6,&fStack_d0,iVar8,0);
    fStack_10c = (float)fVar10;
  }
  else {
    fStack_d0 = fStack_ec;
    fStack_cc = fStack_e8;
    fStack_c8 = fStack_e4;
    fStack_c0 = fStack_10c;
    if (iVar9 == 0) {
      cVar5 = WP_fn_cIsLastWPOfWay();
      if (cVar5 != '\0') {
        iVar8 = 0;
        goto LAB_0055b652;
      }
      _WP_fnuc_Way_CurrentVertexReached_(uVar7,uVar6);
      WP_fnv_Way_GetNextPoint(uVar7,uVar6,&fStack_ec,&fStack_10c);
    }
    else {
      cVar5 = WP_fn_cIsFirstWPOfWay(uVar7,uVar6);
      if (cVar5 != '\0') goto LAB_0055b652;
      _WP_fnuc_Way_CurrentVertexReachedBack_(uVar7,uVar6,0);
      WP_fnv_Way_GetNextPoint(uVar7,uVar6,&fStack_ec,&fStack_10c);
    }
  }
  CAM_fn_vInitCameraStructure(uVar7,auStack_a4);
  FUN_0052a240(auStack_a4,auStack_b0);
  CAM_fn_vComputeTargetGeneralCameraOptimal(auStack_a4,0);
  fStack_e0 = fStack_44;
  fStack_dc = fStack_40;
  fStack_d8 = fStack_3c;
  iVar8 = HIE_fn_hGetSuperObjectObject(uVar7,&fStack_e0);
  FUN_004408e0(*(undefined4 *)(iVar8 + 0x14));
  FUN_004cf370(&fStack_108,&fStack_ec,&fStack_f8);
  fVar10 = (float10)WP_fnx_Way_GetCurrentSpeed(uVar7,uVar6);
  uStack_b4 = 0;
  fStack_c4 = (float)fVar10;
  fStack_b8 = (float)DAT_00815e38 * _DAT_005c33bc;
  if (fVar10 != (float10)_DAT_005c33b8) {
    FUN_00536170(uVar7,fStack_c4);
  }
  iVar8 = HIE_fn_hGetSuperObjectObject(uVar7,0x80);
  FUN_004409a0(*(undefined4 *)(iVar8 + 0x14));
  iVar8 = HIE_fn_hGetSuperObjectObject(uVar7,0x8000);
  FUN_004409a0(*(undefined4 *)(iVar8 + 0x14));
  fVar10 = (float10)FUN_00440420(fStack_fc);
  fStack_bc = (float)fVar10;
  fVar10 = (float10)FUN_00440400(fStack_fc);
  fVar1 = SQRT((fStack_f0 - fStack_d8) * (fStack_f0 - fStack_d8) +
               (fStack_f4 - fStack_dc) * (fStack_f4 - fStack_dc) +
               (fStack_f8 - fStack_e0) * (fStack_f8 - fStack_e0));
  fStack_d4 = SQRT((fStack_c8 - fStack_d8) * (fStack_c8 - fStack_d8) +
                   (fStack_cc - fStack_dc) * (fStack_cc - fStack_dc) +
                   (fStack_d0 - fStack_e0) * (fStack_d0 - fStack_e0));
  fVar3 = SQRT((fStack_e4 - fStack_d8) * (fStack_e4 - fStack_d8) +
               (fStack_e8 - fStack_dc) * (fStack_e8 - fStack_dc) +
               (fStack_ec - fStack_e0) * (fStack_ec - fStack_e0)) - fStack_10c;
  fVar2 = fStack_d4 - fStack_c0;
  if ((fVar1 <= (float)fVar10) || (fStack_bc <= fVar1)) {
    if (fVar1 <= fStack_bc) {
      if (fVar3 <= fVar2) {
        if (fVar3 < fVar1) goto LAB_0055b908;
      }
      else if (fVar1 < fVar2) {
LAB_0055b908:
        bVar4 = true;
        FUN_004cf370(&fStack_108,&fStack_d0,&fStack_f8);
      }
    }
    else if (fVar2 < fVar3) goto LAB_0055b908;
  }
  else {
    fStack_108 = 0.0;
    fStack_104 = 0.0;
    fStack_100 = 0.0;
  }
  if (!bVar4) goto LAB_0055b98c;
  if (iVar9 == 0) {
    cVar5 = WP_fn_cIsFirstWPOfWay(uVar7,uVar6);
    if (cVar5 != '\0') goto LAB_0055b962;
    iVar9 = 1;
    WP_fn_vWay_ChangeSensOfWay(uVar7,uVar6);
  }
  else {
    cVar5 = WP_fn_cIsLastWPOfWay();
    if (cVar5 == '\0') {
      iVar9 = 0;
      WP_fn_vWay_ChangeSensOfWay(uVar7,uVar6);
    }
    else {
LAB_0055b962:
      FUN_004cf370(&fStack_108,&fStack_ec,&fStack_f8);
    }
  }
  FUN_0053b320(2,param_1,iVar9);
LAB_0055b98c:
  fVar1 = fStack_fc;
  iVar8 = FUN_004407f0(fStack_fc);
  if (iVar8 != 1) {
    iVar8 = HIE_fn_hGetSuperObjectObject(uVar7,&fStack_108);
    FUN_00440890(*(undefined4 *)(iVar8 + 0x14));
    return 1;
  }
  fStack_114 = fStack_c4 * fStack_b8;
  if (fStack_114 == _DAT_005c33b8) {
    fVar10 = (float10)FUN_004405e0(fVar1);
    fStack_114 = (float)fVar10;
  }
  fStack_fc = _DAT_005c33c0 /
              SQRT(fStack_100 * fStack_100 + fStack_104 * fStack_104 + fStack_108 * fStack_108);
  fStack_108 = fStack_114 * fStack_fc * fStack_108;
  fStack_104 = fStack_114 * fStack_fc * fStack_104;
  fStack_100 = fStack_114 * fStack_fc * fStack_100;
  FUN_004cf4c0(&fStack_ec,&fStack_108,&fStack_f8);
  FUN_00440330(fVar1,&fStack_ec);
  WP_fnv_Way_GetCurrentRotation(uVar7,uVar6,&fStack_f8);
  FUN_00440510(fVar1,fStack_f8);
  FUN_00440530(fVar1,fStack_f4);
  FUN_00440550(fVar1,fStack_f0);
  return 1;
}



/* 0055baf0 FUN_0055baf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0055baf0(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  undefined1 auStack_b0 [12];
  undefined1 auStack_a4 [72];
  undefined1 auStack_5c [92];
  
  uVar3 = FUN_00530230(param_1,param_2);
  uVar4 = FUN_0053b1a0(0,param_1);
  fVar6 = (float10)FUN_0053b000(1,param_1);
  fVar1 = (float)fVar6;
  fVar6 = (float10)FUN_0053b000(2,param_1);
  fVar7 = (float10)FUN_0053b000(3,param_1);
  iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
  uVar2 = *(undefined4 *)(iVar5 + 0x14);
  FUN_00440c10(uVar2);
  if (fVar1 != _DAT_005c33b8) {
    FUN_00440430(&DAT_0080cc00,fVar1);
    FUN_00440410(&DAT_0080cc00,fVar1);
  }
  fVar8 = (float10)FUN_00440480(&DAT_0080cc00);
  fVar9 = (float10)FUN_004404c0(&DAT_0080cc00);
  FUN_00440490(&DAT_0080cc00,(float)(fVar8 + (float10)(float)fVar6));
  FUN_004404d0(&DAT_0080cc00,(float)(fVar9 + (float10)(float)fVar7));
  CAM_fn_vInitCameraStructure(uVar4,auStack_a4);
  CAM_fn_vComputeTargetGeneralCameraOptimal(auStack_a4,0);
  FUN_0052a960(auStack_a4);
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar4,auStack_b0);
  POS_fn_vGetTranslationVector(uVar4);
  FUN_004cf4c0(auStack_b0,auStack_b0,auStack_5c);
  FUN_0053b820(4,param_1,auStack_b0);
  FUN_00440930(uVar2);
  return uVar3;
}



/* 0055bc70 FUN_0055bc70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0055bc70(undefined4 param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar3 = FUN_0053b1a0(0,param_1);
  iVar4 = HIE_fn_hGetSuperObjectObject(uVar3);
  uVar1 = *(undefined4 *)(iVar4 + 0x14);
  HIE_fn_hGetSuperObjectObject(uVar3);
  iVar4 = HIE_fn_hGetSuperObjectObject(uVar3);
  iVar4 = FUN_0044bae0(*(undefined4 *)(iVar4 + 8));
  uVar3 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar3,&fStack_c);
  POS_fn_vGetTranslationVector(uVar3);
  uVar3 = FUN_0053b8d0(4,param_1);
  FUN_004cf370(&fStack_c,uVar3,&fStack_c);
  fVar2 = SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c);
  if (fVar2 <= _DAT_005c33b8) {
    fVar2 = -fVar2;
  }
  if (((float)_DAT_005c33c8 <= fVar2) && (*(char *)(iVar4 + 0x32c) == '\0')) {
    FUN_00440890(uVar1,&fStack_c);
    return 1;
  }
  return 4;
}



/* 0055bd50 FUN_0055bd50 */

undefined4 FUN_0055bd50(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  float10 fVar8;
  
  uVar2 = FUN_00530230(param_1,param_2);
  uVar3 = FUN_0053b1a0(0,param_1);
  iVar4 = HIE_fn_hGetSuperObjectObject(uVar3);
  iVar4 = *(int *)(iVar4 + 0x14);
  fVar8 = (float10)FUN_0053b000(1,param_1);
  pfVar5 = (float *)FUN_00440e20(iVar4);
  *pfVar5 = (float)fVar8;
  fVar8 = (float10)FUN_0053b000(2,param_1);
  pfVar5 = (float *)FUN_00440e30(iVar4);
  *pfVar5 = (float)fVar8;
  uVar3 = FUN_0053b3a0(3,param_1);
  puVar6 = (undefined4 *)FUN_00440e60(iVar4);
  *puVar6 = uVar3;
  uVar1 = FUN_0053b3a0(5,param_1);
  puVar7 = (undefined1 *)FUN_00440e80(iVar4);
  *puVar7 = uVar1;
  FUN_00440780(*(undefined4 *)(iVar4 + 4),0x80);
  FUN_00440780(*(undefined4 *)(iVar4 + 0xc),0x80);
  puVar6 = (undefined4 *)FUN_00440e70(iVar4);
  *puVar6 = DAT_00815df0;
  return uVar2;
}



/* 0055be30 FUN_0055be30 */

char FUN_0055be30(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = FUN_0053b1a0(0,param_1);
  iVar2 = HIE_fn_hGetSuperObjectObject(uVar1);
  uVar5 = DAT_00815df0;
  iVar2 = *(int *)(iVar2 + 0x14);
  puVar3 = (uint *)FUN_00440e70(iVar2);
  uVar4 = *puVar3;
  if (uVar5 < uVar4) {
    uVar5 = uVar4 - uVar5;
  }
  else {
    uVar5 = uVar5 - uVar4;
  }
  uVar4 = FUN_00440750(*(undefined4 *)(iVar2 + 4));
  if ((uVar4 & 0x80) == 0) {
    uVar4 = FUN_00440750(*(undefined4 *)(iVar2 + 4));
    if ((uVar4 & 0x100) == 0) goto LAB_0055be9b;
  }
  uVar4 = FUN_0053b3a0(0,param_1);
  if (uVar5 <= uVar4) {
    iVar2 = FUN_0053b3a0(4,param_1);
    return (-(iVar2 != 0) & 0xfdU) + 4;
  }
LAB_0055be9b:
  FUN_004407a0(*(undefined4 *)(iVar2 + 4),0x80);
  FUN_004407a0(*(undefined4 *)(iVar2 + 0xc),0x80);
  FUN_004407a0(*(undefined4 *)(iVar2 + 4),0x100);
  FUN_004407a0(*(undefined4 *)(iVar2 + 0xc),0x100);
  return '\x04';
}



/* 0055bf00 FUN_0055bf00 */

undefined4 FUN_0055bf00(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 auStack_b0 [12];
  int aiStack_a4 [2];
  undefined4 uStack_9c;
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [128];
  
  uVar3 = FUN_0053b1a0(0,param_1);
  bVar1 = FUN_0053b3a0(1,param_1);
  fVar4 = (float10)FUN_0053b000(2,param_1);
  CAM_fn_vInitCameraStructure(uVar3,aiStack_a4);
  if ((bVar1 & 1) != 0) {
    CAM_fn_vComputeTargetGeneralCameraOptimal(aiStack_a4,0);
    FUN_0052a960(aiStack_a4);
    cVar2 = FUN_00535250(uVar3,auStack_80,(float)fVar4,auStack_8c);
    if (cVar2 != '\0') {
      return 4;
    }
  }
  if ((bVar1 & 2) != 0) {
    uVar3 = FUN_00440870(uStack_9c,auStack_b0);
    cVar2 = FUN_00534e80(uVar3);
    if (cVar2 != '\0') {
      return 4;
    }
  }
  if ((bVar1 & 4) != 0) {
    uVar3 = FUN_00440870(uStack_9c,auStack_b0);
    cVar2 = FUN_00534e80(uVar3);
    if (cVar2 == '\0') {
      return 4;
    }
  }
  if (((bVar1 & 8) == 0) || (uVar3 = 4, *(char *)(aiStack_a4[0] + 0x254) == '\0')) {
    uVar3 = 1;
  }
  return uVar3;
}



/* 0055c120 FUN_0055c120 */

void FUN_0055c120(char *param_1,undefined4 param_2)

{
  rename(param_1,s_Temp_tmp_006003f8);
  FUN_0055c160(s_Temp_tmp_006003f8,param_1,param_2);
  DeleteFileA(s_Temp_tmp_006003f8);
  return;
}



/* 0057e610 FUN_0057e610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057e610(int *param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar2;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  float10 fVar7;
  char acStack_100 [256];
  
  if (_DAT_007ea184 != (int *)param_1[1]) {
    _DAT_007ea180 = 0;
    _DAT_007ea184 = (int *)param_1[1];
  }
  acStack_100[0] = DAT_006042d0;
  iVar4 = 0;
  if (0 < _DAT_007ea180) {
    do {
      if (_DAT_007ea184[1] != 0) {
        FON_fn_vChangeFontOfText(DAT_007fb518,_DAT_007ea184[3]);
        uVar5 = DAT_007fb518;
        FON_fn_vChangeText(DAT_007fb518,_DAT_007ea184[1]);
        fVar7 = (float10)FON_fn_xGetLetterWidth(_DAT_007ea184[3],*(undefined1 *)_DAT_007ea184[1]);
        if (_DAT_007ea184[3] == DAT_007fb4a4) {
          FUN_0057e560(param_3,uVar5,(float)_DAT_007ea184[2] + (float)fVar7,param_1[5]);
          FON_fn_vChangeFontOfText(DAT_007fb518,DAT_007fb4a0);
          uVar5 = DAT_007fb518;
        }
        FUN_0057e470(param_3,uVar5,param_1[4],(float)_DAT_007ea184[2] + (float)fVar7,param_1[5]);
      }
      _DAT_007ea184 = (int *)*_DAT_007ea184;
      iVar4 = iVar4 + 1;
    } while (iVar4 < _DAT_007ea180);
  }
  uVar3 = (undefined2)((uint)_DAT_007ea180 >> 0x10);
  if ((char *)_DAT_007ea184[1] != (char *)0x0) {
    strncat(acStack_100,(char *)_DAT_007ea184[1],(int)DAT_007ea138);
    FON_fn_vChangeFontOfText(DAT_007fb518,_DAT_007ea184[3]);
    uVar5 = DAT_007fb518;
    FON_fn_vChangeText(DAT_007fb518,acStack_100);
    fVar7 = (float10)FON_fn_xGetLetterWidth(_DAT_007ea184[3],*(undefined1 *)_DAT_007ea184[1]);
    if (_DAT_007ea184[3] == DAT_007fb4a4) {
      FUN_0057e560(param_3,uVar5,(float)_DAT_007ea184[2] + (float)fVar7,param_1[5]);
      FON_fn_vChangeFontOfText(DAT_007fb518,DAT_007fb4a0);
      uVar5 = DAT_007fb518;
    }
    FUN_0057e470(param_3,uVar5,param_1[4],(float)_DAT_007ea184[2] + (float)fVar7,param_1[5]);
    uVar3 = extraout_var;
  }
  _TMR_fn_wReadTimer_8(CONCAT22(uVar3,DAT_007ea168),&DAT_007fb4d0);
  if ((_DAT_007fb4d4 != 0) || (param_2 < _DAT_007fb4d0)) {
    _TMR_fn_wResetTimer_4(DAT_007ea168);
    _TMR_fn_wStartTimer_4(CONCAT22(extraout_var_00,DAT_007ea168));
    if (*(int *)(param_1[1] + 4) != 0) {
      uVar2 = 0xffffffff;
      pcVar6 = (char *)_DAT_007ea184[1];
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if ((_DAT_007ea138 & 0xff) < ~uVar2 - 1) {
        _DAT_007ea138 = CONCAT31(DAT_007ea138_1,DAT_007ea138 + '\x01');
        _DAT_007ea184 = (int *)param_1[1];
        return;
      }
    }
    if (*_DAT_007ea184 != 0) {
      _DAT_007ea138 = CONCAT31(DAT_007ea138_1,1);
      _DAT_007ea180 = _DAT_007ea180 + 1;
      _DAT_007ea184 = (int *)param_1[1];
      return;
    }
    _DAT_007ea180 = 0;
    if (*param_1 != 0) {
      _DAT_007ea138 = CONCAT31(DAT_007ea138_1,1);
      DAT_007ea134 = DAT_007ea134 + 1;
      _DAT_007ea184 = (int *)param_1[1];
      return;
    }
    if ((*(int **)(DAT_007ea160 + 4) != (int *)0x0) &&
       (*(int *)(**(int **)(DAT_007ea160 + 4) + 0x28) != 0)) {
      *(undefined4 *)(DAT_007ea160 + 0x14) = 0;
    }
    DAT_007ea13c = 1;
    DAT_007ea140 = 1;
    _DAT_007ea184 = (int *)param_1[1];
  }
  return;
}



/* 0057efb0 FUN_0057efb0 */

void FUN_0057efb0(void)

{
                    /* WARNING: Could not recover jumptable at 0x005219d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ftol();
  return;
}



/* 00580330 FUN_00580330 */

int FUN_00580330(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)*param_1) {
    iVar1 = func_0x00580400(param_1[1],param_1[3]);
    iVar2 = iVar2 + iVar1;
  }
  return iVar2;
}



/* 00580360 FUN_00580360 */

void FUN_00580360(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FON_fn_vChangeFontOfText(DAT_007fb518,param_2);
  uVar1 = DAT_007fb518;
  FON_fn_vChangeText(DAT_007fb518,param_1);
  FON_fn_xWidthOfText(uVar1,0);
  return;
}



/* 005803a0 FUN_005803a0 */

float10 FUN_005803a0(undefined4 param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  float10 fVar5;
  float fStack_4;
  
  uVar2 = 0xffffffff;
  iVar3 = 0;
  pcVar4 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  fStack_4 = 0.0;
  if (~uVar2 != 1 && -1 < (int)(~uVar2 - 1)) {
    do {
      fVar5 = (float10)FON_fn_xGetWidthOfLetter(param_1,param_2[iVar3]);
      uVar2 = 0xffffffff;
      iVar3 = iVar3 + 1;
      pcVar4 = param_2;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      fStack_4 = (float)(fVar5 + (float10)fStack_4);
    } while (iVar3 < (int)(~uVar2 - 1));
  }
  return (float10)fStack_4;
}



/* 00580400 FUN_00580400 */

void FUN_00580400(undefined4 param_1,undefined4 param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)DLG_fn_xWidthOfText(param_1,param_2);
  FUN_0057efb0((float)fVar1);
  return;
}



/* 00580650 FUN_00580650 */

void FUN_00580650(int *param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  bool bVar9;
  
  pbVar7 = &DAT_006042d4;
  pbVar3 = param_2;
  do {
    bVar1 = *pbVar3;
    bVar9 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_00580687:
      iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_0058068c;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar9 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_00580687;
    pbVar3 = pbVar3 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0058068c:
  if (iVar4 != 0) {
    piVar2 = (int *)param_1[1];
    piVar8 = param_1;
    while ((piVar2 != (int *)0x0 && (piVar8 = param_1, param_1 != (int *)0x0))) {
      piVar2 = (int *)*param_1;
      param_1 = piVar2;
    }
    if (piVar8[1] != 0) {
      DLG_fn_vFree(piVar8[1]);
    }
    uVar5 = 0xffffffff;
    pbVar3 = param_2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
    pbVar3 = (byte *)DLG_fn_p_vMalloc(~uVar5);
    uVar5 = 0xffffffff;
    piVar8[1] = (int)pbVar3;
    do {
      pbVar7 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pbVar7 = param_2 + 1;
      bVar1 = *param_2;
      param_2 = pbVar7;
    } while (bVar1 != 0);
    uVar5 = ~uVar5;
    pbVar7 = pbVar7 + -uVar5;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pbVar3 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      pbVar3 = pbVar3 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pbVar3 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar3 = pbVar3 + 1;
    }
  }
  return;
}



/* 00582350 FUN_00582350 */

undefined4 FUN_00582350(undefined4 param_1,float param_2,undefined4 *param_3)

{
  param_3[1] = -param_2;
  *param_3 = 0;
  param_3[2] = 0;
  return param_1;
}



/* 00582370 FUN_00582370 */

undefined4 FUN_00582370(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = param_2;
  return param_1;
}



/* 00582390 FUN_00582390 */

undefined4 FUN_00582390(undefined4 param_1,float param_2,float *param_3)

{
  *param_3 = -param_2;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  return param_1;
}



/* 0058d190 FUN_0058d190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0058d190(float *param_1,undefined4 param_2,int param_3,float *param_4,float param_5)

{
  undefined4 uVar1;
  int iVar2;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int aiStack_70 [6];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  int iStack_14;
  
  if (param_5 <= _DAT_005c34e0) {
    return 0;
  }
  if (DAT_0060136c != '\0') {
    DAT_0060136c = '\0';
    POS_fn_vSetType(_DAT_00601370,0x80);
    POS_fn_vSetType(_DAT_00601374,0x80);
  }
  uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
  POS_fn_vCopyMatrix(_DAT_00601374,uVar1);
  fStack_b4 = param_1[1];
  fStack_b0 = param_1[2];
  fStack_d0 = *param_1 + *param_4 * param_5;
  fStack_cc = param_4[1] * param_5 + param_1[1];
  fStack_c8 = param_4[2] * param_5 + param_1[2];
  fStack_b8 = *param_1;
  POS_fn_vSetTranslationVector(_DAT_00601374,&fStack_b8);
  FUN_0059ad60(&fStack_94,param_1 + 3);
  fStack_c4 = fStack_94;
  fStack_c0 = (float)uStack_88;
  fStack_bc = (float)uStack_7c;
  uStack_a0 = uStack_90;
  fStack_b0 = (float)uStack_74;
  uStack_9c = uStack_84;
  uStack_98 = uStack_78;
  fStack_b8 = fStack_8c;
  fStack_b4 = (float)uStack_80;
  POS_fn_vSetRotationMatrix(_DAT_00601374,&fStack_c4,&uStack_a0,&fStack_b8);
  POS_fn_vCopyMatrix(_DAT_00601370,_DAT_00601374);
  fStack_c0 = fStack_cc;
  fStack_bc = fStack_c8;
  fStack_c4 = fStack_d0;
  POS_fn_vSetTranslationVector(_DAT_00601370,&fStack_c4);
  iVar2 = FUN_00460540(aiStack_70,param_2,_DAT_00601370,_DAT_00601374);
  if (iVar2 < 1) {
    return 0;
  }
  if (aiStack_70[0] != 2) {
    return 0;
  }
  if (iStack_14 != param_3) {
    return 0;
  }
  fStack_ac = fStack_58;
  fStack_a8 = fStack_54;
  fStack_a4 = fStack_50;
  FUN_005a4470(&fStack_d0,&fStack_ac,param_1,param_4,param_4);
  param_1[1] = -fStack_a8 + param_1[1];
  param_1[2] = -fStack_a4 + param_1[2];
  *param_1 = *param_1 + -fStack_ac;
  return 1;
}



/* 0058d450 FUN_0058d450 */

void FUN_0058d450(undefined2 *param_1,float *param_2,short param_3)

{
  undefined2 uVar1;
  float fVar2;
  bool bVar3;
  undefined2 *puVar4;
  float *pfVar5;
  float *pfVar6;
  undefined2 *puVar7;
  
  do {
    bVar3 = false;
    puVar7 = param_1;
    pfVar6 = param_2;
    while (pfVar5 = pfVar6, puVar4 = puVar7, pfVar6 = pfVar5 + 1, pfVar6 < param_2 + param_3) {
      puVar7 = puVar4 + 1;
      if (*pfVar5 < *pfVar6) {
        fVar2 = *pfVar6;
        bVar3 = true;
        *pfVar6 = *pfVar5;
        *pfVar5 = fVar2;
        uVar1 = *puVar7;
        *puVar7 = *puVar4;
        *puVar4 = uVar1;
      }
    }
  } while (bVar3);
  return;
}



/* 00590c70 FUN_00590c70 */

void FUN_00590c70(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00442f70(param_1);
  uVar1 = FUN_005a4de0(uVar1);
  FUN_005910c0(param_1,uVar1);
  return;
}



/* 0059ec10 FUN_0059ec10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0059ec10(undefined4 *param_1)

{
  *param_1 = _DAT_00601418;
  param_1[1] = _DAT_0060141c;
  param_1[2] = _DAT_00601420;
  param_1[3] = _DAT_00601424;
  param_1[4] = _DAT_00601428;
  param_1[5] = _DAT_007ea5c8;
  param_1[6] = _DAT_007ea5cc;
  return;
}



/* 0059f1e0 FUN_0059f1e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_0059f1e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float *param_5,
            undefined4 param_6,float *param_7,float param_8,float param_9,float param_10,
            float *param_11,float *param_12,float *param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (DAT_0060144c != '\0') {
    DAT_0060144c = '\0';
    POS_fn_vSetType(_DAT_00601454,0x80);
    POS_fn_vSetType(_DAT_00601458,0x80);
  }
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(param_4);
  POS_fn_vCopyMatrix(_DAT_00601454,uVar5);
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(param_4);
  POS_fn_vCopyMatrix(_DAT_00601458,uVar5);
  FUN_005a4470(&fStack_c,param_2,param_5,param_7,param_7);
  fStack_14 = fStack_8 - param_5[1];
  fStack_18 = fStack_c - *param_5;
  fStack_10 = fStack_4 - param_5[2];
  fVar1 = fStack_10 * fStack_10 + fStack_18 * fStack_18 + fStack_14 * fStack_14;
  if (fVar1 <= _DAT_005c3700) {
    return 0;
  }
  fStack_1c = (_DAT_005c3704 / SQRT(fVar1)) * _DAT_00601450;
  fStack_20 = fStack_14 * fStack_1c;
  fStack_24 = fStack_1c * fStack_18;
  fStack_8 = fStack_8 + fStack_20;
  fStack_1c = fStack_10 * fStack_1c;
  fStack_18 = fStack_18 + fStack_24;
  fStack_c = fStack_c + fStack_24;
  fStack_14 = fStack_14 + fStack_20;
  fStack_10 = fStack_10 + fStack_1c;
  fStack_4 = fStack_4 + fStack_1c;
  fStack_48 = fStack_c + *param_7 * param_8;
  fStack_44 = fStack_8 + param_7[1] * param_8;
  fStack_40 = fStack_4 + param_7[2] * param_8;
  fStack_3c = fStack_48;
  fStack_38 = fStack_44;
  fStack_34 = fStack_40;
  POS_fn_vSetTranslationVector(_DAT_00601454,&fStack_48);
  fStack_44 = fStack_8;
  fStack_40 = fStack_4;
  fStack_48 = fStack_c;
  POS_fn_vSetTranslationVector(_DAT_00601458,&fStack_48);
  iVar6 = FUN_00460540(param_1,param_4,_DAT_00601454,_DAT_00601458);
  if (iVar6 < 1) {
    return 0;
  }
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = param_7[2] * fVar3 + fVar2 * *param_7 + param_7[1] * fVar1;
  if ((-param_9 < fVar4) && (fVar4 < param_9)) {
    return 0;
  }
  fVar4 = *(float *)(param_1 + 8);
  fStack_3c = (fStack_c - fStack_3c) * fVar4 + fStack_3c;
  *param_12 = fStack_3c;
  param_12[1] = fStack_38 + (fStack_8 - fStack_38) * fVar4;
  param_12[2] = fStack_34 + (fStack_4 - fStack_34) * fVar4;
  *param_11 = fStack_3c;
  param_11[1] = param_12[1];
  fVar4 = param_12[2];
  fVar2 = fVar2 * _DAT_005c3708;
  param_11[2] = fVar4;
  fVar1 = fVar1 * _DAT_005c3708;
  fVar3 = fVar3 * _DAT_005c3708;
  *param_11 = (fStack_3c - fStack_18) + fVar2;
  param_11[1] = (param_11[1] - fStack_14) + fVar1;
  param_11[2] = (fVar4 - fStack_10) + fVar3;
  param_10 = _DAT_005c3704 / param_10;
  *param_13 = param_10 * fStack_18;
  param_13[1] = fStack_14 * param_10;
  param_13[2] = fStack_10 * param_10;
  return 1;
}



/* 005a32f0 FUN_005a32f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a32f0(int param_1,undefined4 param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 auStack_b0 [88];
  undefined1 auStack_58 [88];
  
  if (_DAT_005c3700 < param_4) {
    POS_fn_vSetType(auStack_b0,0x80);
    POS_fn_vSetType(auStack_58,0x80);
    uVar7 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
    POS_fn_vCopyMatrix(auStack_b0,uVar7);
    uVar7 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
    POS_fn_vCopyMatrix(auStack_58,uVar7);
    fVar1 = *param_3 * param_4 + *(float *)(param_1 + 0x310);
    fVar2 = param_3[1] * param_4 + *(float *)(param_1 + 0x314);
    fVar3 = param_3[2] * param_4 + *(float *)(param_1 + 0x318);
    param_4 = -param_4;
    fVar6 = *param_3 * param_4 + *(float *)(param_1 + 0x310);
    fVar4 = param_3[1] * param_4 + *(float *)(param_1 + 0x314);
    fVar5 = param_3[2] * param_4 + *(float *)(param_1 + 0x318);
    fStack_bc = fVar1;
    fStack_b8 = fVar2;
    fStack_b4 = fVar3;
    POS_fn_vSetTranslationVector(auStack_b0,&fStack_bc);
    fStack_bc = fVar6;
    fStack_b8 = fVar4;
    fStack_b4 = fVar5;
    POS_fn_vSetTranslationVector(auStack_58,&fStack_bc);
    uVar7 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2,auStack_b0);
    POS_fn_vCopyMatrix(uVar7);
    FUN_00446a50(param_2);
    puVar10 = (undefined4 *)(param_1 + 0xfc);
    iVar8 = FUN_00460540(puVar10,param_2,auStack_b0,auStack_58);
    if (0 < iVar8) {
      *(float *)(param_1 + 0x310) = *(float *)(param_1 + 0x104) * (fVar6 - fVar1) + fVar1;
      *(float *)(param_1 + 0x314) = fVar2 + (fVar4 - fVar2) * *(float *)(param_1 + 0x104);
      fVar1 = *(float *)(param_1 + 0x108) * _DAT_005c3708;
      *(float *)(param_1 + 0x318) = fVar3 + *(float *)(param_1 + 0x104) * (fVar5 - fVar3);
      fVar2 = *(float *)(param_1 + 0x10c) * _DAT_005c3708;
      *(float *)(param_1 + 0x310) = fVar1 + *(float *)(param_1 + 0x310);
      fVar1 = *(float *)(param_1 + 0x110) * _DAT_005c3708;
      *(float *)(param_1 + 0x314) = fVar2 + *(float *)(param_1 + 0x314);
      *(float *)(param_1 + 0x318) = fVar1 + *(float *)(param_1 + 0x318);
      uVar9 = FUN_005ac870(puVar10,0,param_3);
      *(uint *)(param_1 + 0xf4) = uVar9;
      *(uint *)(param_1 + 0xf0) = uVar9;
      if ((uVar9 != 0) && (uVar9 < 3)) {
        puVar11 = (undefined4 *)(param_1 + 0x16c);
        for (iVar8 = 0x1c; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        return;
      }
      puVar11 = (undefined4 *)(param_1 + 0x1dc);
      for (iVar8 = 0x1c; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      return;
    }
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  return;
}



/* 005a4b80 FUN_005a4b80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a4b80(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIacos();
  *param_3 = (float)fVar1;
  if (*param_1 * *param_1 + param_1[1] * param_1[1] == _DAT_005c374c) {
    *param_2 = 0.0;
    return;
  }
  fVar1 = (float10)_CIacos();
  *param_2 = (float)fVar1;
  if (param_1[1] < _DAT_005c374c) {
    *param_2 = (float)-fVar1;
    return;
  }
  return;
}



/* 005a6150 FUN_005a6150 */

void FUN_005a6150(uint param_1)

{
  short sVar1;
  
  Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,g_ucGEOMMemMallocMode,0);
  GEO_fn_vMemoryLogFile(param_1,2,s_X__cpa_tempgrp_DNM_HMecEnvi_c_0060157c,0x39,0);
  if (GEO_g_bDynamicAllocation != '\0') {
    Mmg_fn_vGiveInformationBlock(g_ucGEOModuleId,g_ucGEOMMemMallocMode,&GEO_g_stMyBlockInfo);
    if ((param_1 < GEO_g_stMyBlockInfo) || (DAT_00850284 < param_1)) {
      Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,0xff,0);
    }
  }
  FUN_00461f10(param_1,0);
  sVar1 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar1 != 0) {
    Erm_fn_ClearLastError(0,s_X__cpa_tempgrp_DNM_HMecEnvi_c_0060157c,0x39);
    Erm_fn_v_UpdateLastError
              (4,g_ucGEOModuleId,0,5,0xffffffff,0xff,0xff,0,s_X__cpa_tempgrp_DNM_HMecEnvi_c_0060157c
               ,0x39);
  }
  return;
}



/* 005a70c0 FUN_005a70c0 */

int FUN_005a70c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    FUN_005a7070(param_1 + 0x44,param_2,param_3,param_4);
  }
  return param_1;
}



/* 005a7290 FUN_005a7290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005a7290(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)param_1 * (float10)param_1;
  return ((((((fVar1 * (float10)_DAT_006015b0 + (float10)_DAT_006015ac) * fVar1 +
             (float10)_DAT_006015a8) * fVar1 + (float10)_DAT_006015a4) * fVar1 +
           (float10)_DAT_006015a0) * fVar1 + (float10)_DAT_0060159c) * fVar1 -
         (float10)_DAT_005c377c) * (float10)param_1;
}



/* 005abf10 FUN_005abf10 */

int FUN_005abf10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  if (param_1 != 0) {
    FUN_005abdc0(param_1 + 0x44,param_2,param_3,param_4,param_5);
  }
  return param_1;
}



/* 005ac900 FUN_005ac900 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005ac900(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)_DAT_005c3858;
  if ((_DAT_005c3858 <= param_1) && (param_1 <= _DAT_005c385c)) {
    fVar1 = (float10)param_1 * (float10)_DAT_005c3860 - (float10)_DAT_005c3864;
  }
  return fVar1;
}



/* 005ac940 FUN_005ac940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005ac940(float param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)_DAT_005c3868;
  if ((_DAT_005c3858 <= param_1) && (param_1 <= _DAT_005c386c)) {
    fVar2 = (float10)1.4426950408889634 *
            -((((float10)param_1 - (float10)_DAT_006015b8) *
              ((float10)param_1 - (float10)_DAT_006015b8)) / (float10)_DAT_006015b4);
    fVar1 = ROUND(fVar2);
    fVar2 = (float10)f2xm1(fVar2 - fVar1);
    fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
    fVar1 = fVar1 * (float10)_DAT_006015bc - (float10)_DAT_005c3870;
  }
  return fVar1;
}



/* 005acbc0 FUN_005acbc0 */

void FUN_005acbc0(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,short param_5,
                 short param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  ushort uVar8;
  int iVar9;
  float *apfStack_c [3];
  
  if (param_5 == 0) {
    uVar8 = 2 - (param_6 != 1);
  }
  else if (param_5 == 1) {
    uVar8 = (-(ushort)(param_6 != 0) & 0xfffe) + 2;
  }
  else {
    uVar8 = (ushort)(param_6 == 0);
  }
  apfStack_c[param_5] = param_3;
  iVar9 = (int)(short)uVar8;
  apfStack_c[param_6] = param_4;
  apfStack_c[iVar9] = (float *)apfStack_c;
  pfVar7 = apfStack_c[2];
  pfVar6 = apfStack_c[1];
  pfVar5 = apfStack_c[0];
  if (iVar9 == 0) {
    apfStack_c[0] =
         (float *)(apfStack_c[1][1] * apfStack_c[2][2] - apfStack_c[2][1] * apfStack_c[1][2]);
    fVar4 = apfStack_c[2][1] * *apfStack_c[1];
    fVar3 = apfStack_c[1][1] * *apfStack_c[2];
    apfStack_c[1] = (float *)(apfStack_c[1][2] * *apfStack_c[2] - apfStack_c[2][2] * *apfStack_c[1])
    ;
  }
  else if (iVar9 == 1) {
    pfVar1 = apfStack_c[0] + 2;
    fVar2 = *apfStack_c[0];
    fVar4 = apfStack_c[0][1] * *apfStack_c[2];
    fVar3 = apfStack_c[2][1] * *apfStack_c[0];
    apfStack_c[0] =
         (float *)(apfStack_c[0][2] * apfStack_c[2][1] - apfStack_c[2][2] * apfStack_c[0][1]);
    apfStack_c[1] = (float *)(apfStack_c[2][2] * fVar2 - *pfVar1 * *apfStack_c[2]);
  }
  else {
    if (iVar9 != 2) goto LAB_005acceb;
    pfVar1 = apfStack_c[0] + 2;
    fVar2 = *apfStack_c[0];
    fVar4 = apfStack_c[1][1] * *apfStack_c[0];
    fVar3 = apfStack_c[0][1] * *apfStack_c[1];
    apfStack_c[0] =
         (float *)(apfStack_c[1][2] * apfStack_c[0][1] - apfStack_c[0][2] * apfStack_c[1][1]);
    apfStack_c[1] = (float *)(*pfVar1 * *apfStack_c[1] - apfStack_c[1][2] * fVar2);
  }
  apfStack_c[2] = (float *)(fVar4 - fVar3);
LAB_005acceb:
  FUN_005acb80(param_1,param_2,pfVar5,pfVar6,pfVar7);
  return;
}



/* 005ad750 FUN_005ad750 */

void FUN_005ad750(void)

{
  SCR_fn_v_Link_InitTable(&DAT_00801c60);
  return;
}



/* 005ae200 FUN_005ae200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005ae200(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  uint uVar1;
  undefined2 uVar2;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_005ae160(param_1,param_2,param_3,param_4,&param_4,auStack_c);
  if ((char)uVar1 != '\0') {
    uVar2 = (undefined2)(uVar1 >> 0x10);
    uVar1 = CONCAT22(uVar2,(ushort)(param_4 < _DAT_005c38b8) << 8 |
                           (ushort)(NAN(param_4) || NAN(_DAT_005c38b8)) << 10 |
                           (ushort)(param_4 == _DAT_005c38b8) << 0xe);
    if (param_4 >= _DAT_005c38b8) {
      uVar1 = CONCAT22(uVar2,(ushort)(param_4 < _DAT_005c38bc) << 8 |
                             (ushort)(NAN(param_4) || NAN(_DAT_005c38bc)) << 10 |
                             (ushort)(param_4 == _DAT_005c38bc) << 0xe);
      if (param_4 < _DAT_005c38bc || (param_4 == _DAT_005c38bc) != 0) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}



/* 005b1400 FUN_005b1400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005b1400(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5)

{
  uint uVar1;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_005ae160(param_1,param_2,param_4,param_5,&param_5,auStack_c);
  if ((char)uVar1 != '\0') {
    uVar1 = CONCAT22((short)(uVar1 >> 0x10),
                     (ushort)(_DAT_005c38b8 < param_5) << 8 |
                     (ushort)(NAN(_DAT_005c38b8) || NAN(param_5)) << 10 |
                     (ushort)(_DAT_005c38b8 == param_5) << 0xe);
    if (_DAT_005c38b8 < param_5 || (_DAT_005c38b8 == param_5) != 0) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}



/* 005b1450 FUN_005b1450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005b1450(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,float param_6)

{
  uint uVar1;
  
  uVar1 = FUN_005ae160(param_1,param_2,param_4,param_5,&param_6,param_6);
  if ((char)uVar1 != '\0') {
    uVar1 = CONCAT22((short)(uVar1 >> 0x10),
                     (ushort)(_DAT_005c38b8 < param_6) << 8 |
                     (ushort)(NAN(_DAT_005c38b8) || NAN(param_6)) << 10 |
                     (ushort)(_DAT_005c38b8 == param_6) << 0xe);
    if (_DAT_005c38b8 < param_6 || (_DAT_005c38b8 == param_6) != 0) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}



/* 005b14a0 FUN_005b14a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005b14a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  float fVar1;
  char cVar2;
  float10 fVar3;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  FUN_004cf370(auStack_18,param_5,param_4);
  FUN_004cf370(auStack_24,param_6,param_4);
  FUN_00463160(&fStack_30,auStack_18,auStack_24);
  fVar1 = _DAT_005c38bc /
          SQRT(fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30);
  fStack_30 = fVar1 * fStack_30;
  fStack_2c = fVar1 * fStack_2c;
  fStack_28 = fVar1 * fStack_28;
  fVar3 = (float10)FUN_004f5ba0(&fStack_30,param_4);
  cVar2 = FUN_005b1450(param_1,param_2,param_3,&fStack_30,(float)-fVar3,auStack_c);
  if (cVar2 != '\0') {
    cVar2 = FUN_005addf0(auStack_c,param_4,param_5,param_6,&fStack_30);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



/* 005b18c0 FUN_005b18c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005b18c0(float *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,undefined4 param_7,undefined4 *param_8)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  pfVar2 = param_4;
  uVar3 = FUN_005b6c10(param_1,param_4,param_5);
  uVar4 = FUN_005b6c10(param_2,param_4,param_5);
  param_4 = (float *)uVar3;
  if ((uVar3 != 0) || (param_4 = (float *)uVar4, uVar4 != 0)) {
    if ((((uint)param_4 & 1) != 0) &&
       ((fVar1 = (*pfVar2 - *param_1) / *param_3, _DAT_005c38b8 <= fVar1 &&
        (iVar5 = FUN_005b6e70(param_1,param_2,pfVar2,param_5,fVar1,0x3e), iVar5 == 0)))) {
      *param_6 = fVar1;
      FUN_004d8f40(param_7,fVar1,param_3,param_1);
      *param_8 = DAT_00601620;
      param_8[1] = DAT_00601624;
      param_8[2] = DAT_00601628;
      return 1;
    }
    if (((((uint)param_4 & 2) != 0) &&
        (fVar1 = (*param_5 - *param_1) / *param_3, _DAT_005c38b8 <= fVar1)) &&
       (iVar5 = FUN_005b6e70(param_1,param_2,pfVar2,param_5,fVar1,0x3d), iVar5 == 0)) {
      *param_6 = fVar1;
      FUN_004d8f40(param_7,fVar1,param_3,param_1);
      *param_8 = DAT_0060162c;
      param_8[1] = DAT_00601630;
      param_8[2] = DAT_00601634;
      return 1;
    }
    if (((((uint)param_4 & 4) != 0) &&
        (fVar1 = (pfVar2[1] - param_1[1]) / param_3[1], _DAT_005c38b8 <= fVar1)) &&
       (iVar5 = FUN_005b6e70(param_1,param_2,pfVar2,param_5,fVar1,0x3b), iVar5 == 0)) {
      *param_6 = fVar1;
      FUN_004d8f40(param_7,fVar1,param_3,param_1);
      *param_8 = DAT_00601638;
      param_8[1] = DAT_0060163c;
      param_8[2] = DAT_00601640;
      return 1;
    }
    if (((((uint)param_4 & 8) != 0) &&
        (fVar1 = (param_5[1] - param_1[1]) / param_3[1], _DAT_005c38b8 <= fVar1)) &&
       (iVar5 = FUN_005b6e70(param_1,param_2,pfVar2,param_5,fVar1,0x37), iVar5 == 0)) {
      *param_6 = fVar1;
      FUN_004d8f40(param_7,fVar1,param_3,param_1);
      *param_8 = DAT_00601644;
      param_8[1] = DAT_00601648;
      param_8[2] = DAT_0060164c;
      return 1;
    }
    if (((((uint)param_4 & 0x10) != 0) &&
        (fVar1 = (pfVar2[2] - param_1[2]) / param_3[2], _DAT_005c38b8 <= fVar1)) &&
       (iVar5 = FUN_005b6e70(param_1,param_2,pfVar2,param_5,fVar1,0x2f), iVar5 == 0)) {
      *param_6 = fVar1;
      FUN_004d8f40(param_7,fVar1,param_3,param_1);
      *param_8 = DAT_00601650;
      param_8[1] = DAT_00601654;
      param_8[2] = DAT_00601658;
      return 1;
    }
    if (((((uint)param_4 & 0x20) != 0) &&
        (fVar1 = (param_5[2] - param_1[2]) / param_3[2], _DAT_005c38b8 <= fVar1)) &&
       (iVar5 = FUN_005b6e70(param_1,param_2,pfVar2,param_5,fVar1,0x1f), iVar5 == 0)) {
      *param_6 = fVar1;
      FUN_004d8f40(param_7,fVar1,param_3,param_1);
      *param_8 = DAT_0060165c;
      param_8[1] = DAT_00601660;
      param_8[2] = DAT_00601664;
      return 1;
    }
  }
  return 0;
}



/* 005b1c10 FUN_005b1c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_005b1c10(float *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,undefined4 param_7,undefined4 *param_8,float *param_9,
                 undefined4 param_10,undefined4 *param_11)

{
  float fVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  uint uStack_c;
  
  uVar4 = FUN_005b6c10(param_1,param_4,param_5);
  uVar5 = FUN_005b6c10(param_2,param_4,param_5);
  if ((uVar4 == 0) && (uVar5 == 0)) {
    return '\0';
  }
  cVar7 = '\0';
  uStack_c = uVar4;
  if (uVar4 == 0) {
    uStack_c = uVar5;
  }
  if ((uStack_c & 1) != 0) {
    fVar1 = (*param_4 - *param_1) / *param_3;
    if (_DAT_005c38b8 <= fVar1) {
      iVar6 = FUN_005b6e70(param_1,param_2,param_4,param_5,fVar1,0x3e);
      if (iVar6 == 0) {
        *param_6 = fVar1;
        FUN_004d8f40(param_7,fVar1,param_3,param_1);
        *param_8 = DAT_00601620;
        param_8[1] = DAT_00601624;
        param_8[2] = DAT_00601628;
        cVar7 = '\x01';
      }
    }
  }
  if (cVar7 == '\0') {
    if ((uStack_c & 2) != 0) {
      fVar1 = (*param_5 - *param_1) / *param_3;
      if (_DAT_005c38b8 <= fVar1) {
        iVar6 = FUN_005b6e70(param_1,param_2,param_4,param_5,fVar1,0x3d);
        if (iVar6 == 0) {
          *param_6 = fVar1;
          FUN_004d8f40(param_7,fVar1,param_3,param_1);
          *param_8 = DAT_0060162c;
          param_8[1] = DAT_00601630;
          param_8[2] = DAT_00601634;
          cVar7 = '\x01';
        }
      }
    }
    if (cVar7 == '\0') {
      if ((uStack_c & 4) != 0) {
        fVar1 = (param_4[1] - param_1[1]) / param_3[1];
        if (_DAT_005c38b8 <= fVar1) {
          iVar6 = FUN_005b6e70(param_1,param_2,param_4,param_5,fVar1,0x3b);
          if (iVar6 == 0) {
            *param_6 = fVar1;
            FUN_004d8f40(param_7,fVar1,param_3,param_1);
            *param_8 = DAT_00601638;
            param_8[1] = DAT_0060163c;
            param_8[2] = DAT_00601640;
            cVar7 = '\x01';
          }
        }
      }
      if (cVar7 == '\0') {
        if ((uStack_c & 8) != 0) {
          fVar1 = (param_5[1] - param_1[1]) / param_3[1];
          if (_DAT_005c38b8 <= fVar1) {
            iVar6 = FUN_005b6e70(param_1,param_2,param_4,param_5,fVar1,0x37);
            if (iVar6 == 0) {
              *param_6 = fVar1;
              FUN_004d8f40(param_7,fVar1,param_3,param_1);
              *param_8 = DAT_00601644;
              param_8[1] = DAT_00601648;
              param_8[2] = DAT_0060164c;
              cVar7 = '\x01';
            }
          }
        }
        if (cVar7 == '\0') {
          if ((uStack_c & 0x10) != 0) {
            fVar1 = (param_4[2] - param_1[2]) / param_3[2];
            if (_DAT_005c38b8 <= fVar1) {
              iVar6 = FUN_005b6e70(param_1,param_2,param_4,param_5,fVar1,0x2f);
              if (iVar6 == 0) {
                *param_6 = fVar1;
                FUN_004d8f40(param_7,fVar1,param_3,param_1);
                *param_8 = DAT_00601650;
                param_8[1] = DAT_00601654;
                param_8[2] = DAT_00601658;
                cVar7 = '\x01';
              }
            }
          }
          if ((cVar7 == '\0') && ((uStack_c & 0x20) != 0)) {
            fVar1 = (param_5[2] - param_1[2]) / param_3[2];
            if (_DAT_005c38b8 <= fVar1) {
              iVar6 = FUN_005b6e70(param_1,param_2,param_4,param_5,fVar1,0x1f);
              if (iVar6 == 0) {
                *param_6 = fVar1;
                FUN_004d8f40(param_7,fVar1,param_3,param_1);
                *param_8 = DAT_0060165c;
                param_8[1] = DAT_00601660;
                param_8[2] = DAT_00601664;
                cVar7 = '\x01';
              }
            }
          }
        }
      }
    }
  }
  if ((uVar4 != 0) && (uVar5 != 0)) {
    cVar2 = FUN_005ad800(param_1,param_4,param_5);
    cVar3 = FUN_005ad800(param_2,param_4,param_5);
    if (cVar2 == cVar3) {
      if ((uVar5 & 1) != 0) {
        fVar1 = (*param_4 - *param_1) / *param_3;
        if (_DAT_005c38b8 <= fVar1) {
          iVar6 = FUN_005b6e70(param_1,param_2,param_4,param_5,fVar1,0x3e);
          if (iVar6 == 0) {
            *param_9 = fVar1;
            FUN_004d8f40(param_10,fVar1,param_3,param_1);
            *param_11 = DAT_00601620;
            param_11[1] = DAT_00601624;
            param_11[2] = DAT_00601628;
            cVar7 = '\x01';
          }
        }
      }
      if (cVar7 == '\0') {
        if ((uVar5 & 2) != 0) {
          fVar1 = (*param_5 - *param_1) / *param_3;
          if (_DAT_005c38b8 <= fVar1) {
            iVar6 = FUN_005b6e70(param_1,param_2,param_4,param_5,fVar1,0x3d);
            if (iVar6 == 0) {
              *param_9 = fVar1;
              FUN_004d8f40(param_10,fVar1,param_3,param_1);
              *param_11 = DAT_0060162c;
              param_11[1] = DAT_00601630;
              param_11[2] = DAT_00601634;
              cVar7 = '\x01';
            }
          }
        }
        if (cVar7 == '\0') {
          if ((uVar5 & 4) != 0) {
            fVar1 = (param_4[1] - param_1[1]) / param_3[1];
            if (_DAT_005c38b8 <= fVar1) {
              iVar6 = FUN_005b6e70(param_1,param_2,param_4,param_5,fVar1,0x3b);
              if (iVar6 == 0) {
                *param_9 = fVar1;
                FUN_004d8f40(param_10,fVar1,param_3,param_1);
                *param_11 = DAT_00601638;
                param_11[1] = DAT_0060163c;
                param_11[2] = DAT_00601640;
                cVar7 = '\x01';
              }
            }
          }
          if (cVar7 == '\0') {
            if ((uVar5 & 8) != 0) {
              fVar1 = (param_5[1] - param_1[1]) / param_3[1];
              if (_DAT_005c38b8 <= fVar1) {
                iVar6 = FUN_005b6e70(param_1,param_2,param_4,param_5,fVar1,0x37);
                if (iVar6 == 0) {
                  *param_9 = fVar1;
                  FUN_004d8f40(param_10,fVar1,param_3,param_1);
                  *param_11 = DAT_00601644;
                  param_11[1] = DAT_00601648;
                  param_11[2] = DAT_0060164c;
                  cVar7 = '\x01';
                }
              }
            }
            if (cVar7 == '\0') {
              if ((uVar5 & 0x10) != 0) {
                fVar1 = (param_4[2] - param_1[2]) / param_3[2];
                if (_DAT_005c38b8 <= fVar1) {
                  iVar6 = FUN_005b6e70(param_1,param_2,param_4,param_5,fVar1,0x2f);
                  if (iVar6 == 0) {
                    *param_9 = fVar1;
                    FUN_004d8f40(param_10,fVar1,param_3,param_1);
                    *param_11 = DAT_00601650;
                    param_11[1] = DAT_00601654;
                    param_11[2] = DAT_00601658;
                    cVar7 = '\x01';
                  }
                }
              }
              if ((cVar7 == '\0') && ((uVar5 & 0x20) != 0)) {
                fVar1 = (param_5[2] - param_1[2]) / param_3[2];
                if (_DAT_005c38b8 <= fVar1) {
                  iVar6 = FUN_005b6e70(param_1,param_2,param_4,param_5,fVar1,0x1f);
                  if (iVar6 == 0) {
                    *param_9 = fVar1;
                    FUN_004d8f40(param_10,fVar1,param_3,param_1);
                    *param_11 = DAT_0060165c;
                    param_11[1] = DAT_00601660;
                    param_11[2] = DAT_00601664;
                    cVar7 = '\x01';
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return cVar7;
}



/* 005b22f0 FUN_005b22f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005b22f0(float param_1,float param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  short sVar5;
  float10 fVar6;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar3 = param_5;
  fVar2 = param_4;
  fVar1 = param_1;
  cVar4 = FUN_005ad880(param_1,param_4,param_5);
  if (cVar4 != '\0') {
    return 1;
  }
  cVar4 = FUN_005ad880(param_2,fVar2,fVar3);
  if (cVar4 != '\0') {
    return 1;
  }
  FUN_004cf370(&fStack_c,fVar1,fVar2);
  param_2 = param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1];
  fVar6 = (float10)FUN_004f5ba0(param_3,&fStack_c);
  fVar1 = param_5 * param_5;
  param_5 = (float)(fVar6 + fVar6);
  sVar5 = FUN_005b6eb0(param_2,param_5,
                       (fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) - fVar1,
                       &param_4,&param_1);
  if (sVar5 == 1) {
    if (_DAT_005c38b8 <= param_4) {
      return 1;
    }
  }
  else if (sVar5 == 2) {
    fVar1 = param_1;
    if (param_4 < param_1) {
      fVar1 = param_4;
    }
    if (_DAT_005c38b8 <= fVar1) {
      return 1;
    }
    if (param_1 < param_4) {
      param_1 = param_4;
    }
    if (_DAT_005c38b8 <= param_1) {
      return 1;
    }
  }
  return 0;
}



/* 005b2480 FUN_005b2480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005b2480(float param_1,undefined4 param_2,float *param_3,float param_4,float param_5,
            undefined4 param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  float *pfVar7;
  short sVar8;
  float10 fVar9;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar5 = param_4;
  uVar4 = param_1;
  FUN_004cf370(&fStack_c,param_1,param_4);
  fVar1 = param_3[1];
  fVar2 = *param_3;
  fVar3 = param_3[2];
  fVar9 = (float10)FUN_004f5ba0(param_3,&fStack_c);
  sVar8 = FUN_005b6eb0(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1,(float)(fVar9 + fVar9),
                       (fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) -
                       param_5 * param_5,&param_4,&fStack_10);
  uVar6 = param_6;
  fVar1 = _DAT_005c38b8;
  if (sVar8 == 1) {
    if (_DAT_005c38b8 <= param_4) {
      *param_8 = param_4;
      FUN_004d8f40(param_6,param_4,param_3,param_1);
      pfVar7 = param_7;
      FUN_004cf370(param_7,uVar6,fVar5);
      param_5 = _DAT_005c38bc / param_5;
      *pfVar7 = param_5 * *pfVar7;
      pfVar7[1] = pfVar7[1] * param_5;
      pfVar7[2] = pfVar7[2] * param_5;
      return 1;
    }
  }
  else if (sVar8 == 2) {
    if (fStack_10 <= param_4) {
      param_1 = fStack_10;
    }
    else {
      param_1 = param_4;
    }
    *param_8 = param_1;
    fVar2 = _DAT_005c38b8;
    if (fVar1 <= param_1) {
      FUN_004d8f40(param_6,param_1,param_3,uVar4);
      pfVar7 = param_7;
      FUN_004cf370(param_7,uVar6,fVar5);
      param_5 = _DAT_005c38bc / param_5;
      *pfVar7 = param_5 * *pfVar7;
      pfVar7[1] = pfVar7[1] * param_5;
      pfVar7[2] = pfVar7[2] * param_5;
      return 1;
    }
    if (fStack_10 < param_4) {
      fStack_10 = param_4;
    }
    *param_8 = fStack_10;
    if (fVar2 <= fStack_10) {
      param_8 = (float *)fStack_10;
      FUN_004d8f40(param_6,fStack_10,param_3,uVar4);
      pfVar7 = param_7;
      FUN_004cf370(param_7,uVar6,fVar5);
      param_5 = _DAT_005c38bc / param_5;
      *pfVar7 = param_5 * *pfVar7;
      pfVar7[1] = pfVar7[1] * param_5;
      pfVar7[2] = pfVar7[2] * param_5;
      return 1;
    }
  }
  return 0;
}



/* 005b26e0 FUN_005b26e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005b26e0(float *param_1,undefined4 param_2,float *param_3,float param_4,float param_5,
                 float *param_6,float *param_7,undefined4 *param_8,float *param_9,float *param_10,
                 undefined4 *param_11)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  float *pfVar5;
  short sVar6;
  float *pfVar7;
  float10 fVar8;
  float *pfVar9;
  float *pfStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar4 = param_4;
  pfVar2 = param_1;
  FUN_004cf370(&fStack_c,param_1,param_4);
  pfVar3 = param_3;
  param_4 = param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1];
  fVar8 = (float10)FUN_004f5ba0(param_3,&fStack_c);
  fVar1 = param_4;
  param_4 = (float)((uint)(float)(fVar8 + fVar8) & 0xffffff00);
  sVar6 = FUN_005b6eb0(fVar1,(float)(fVar8 + fVar8),
                       (fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) -
                       param_5 * param_5,&param_1,&pfStack_10);
  pfVar7 = param_7;
  pfVar9 = param_6;
  fVar1 = _DAT_005c38b8;
  if (sVar6 == 1) {
    if ((float)param_1 < _DAT_005c38b8) {
      return 0;
    }
    *param_8 = param_1;
    FUN_004d8f40(param_6,param_1,pfVar3,pfVar2);
    pfVar2 = param_7;
    FUN_004cf370(param_7,pfVar9,uVar4);
    param_5 = _DAT_005c38bc / param_5;
    *pfVar2 = param_5 * *pfVar2;
    pfVar2[1] = pfVar2[1] * param_5;
    pfVar2[2] = pfVar2[2] * param_5;
    return 1;
  }
  if (sVar6 != 2) {
    return 0;
  }
  if ((float)pfStack_10 <= (float)param_1) {
    param_3 = pfStack_10;
  }
  else {
    param_3 = param_1;
  }
  *param_8 = param_3;
  if (fVar1 <= (float)param_3) {
    FUN_004d8f40(param_6,param_3,pfVar3,pfVar2);
    FUN_004cf370(pfVar7,param_6,uVar4);
    fVar1 = _DAT_005c38bc / param_5;
    param_4 = (float)CONCAT31(param_4._1_3_,1);
    *pfVar7 = fVar1 * *pfVar7;
    pfVar7[1] = pfVar7[1] * fVar1;
    pfVar7[2] = pfVar7[2] * fVar1;
  }
  pfVar5 = param_9;
  pfVar9 = param_6;
  fVar1 = _DAT_005c38b8;
  if (param_4._0_1_ == '\x01') {
    if ((float)param_1 <= (float)pfStack_10) {
      param_6 = pfStack_10;
    }
    else {
      param_6 = param_1;
    }
    *param_11 = param_6;
    if ((float)param_6 < fVar1) goto LAB_005b2919;
    FUN_004d8f40(param_9,param_6,pfVar3,pfVar2);
    pfVar7 = param_10;
    pfVar9 = pfVar5;
  }
  else {
    param_7 = pfStack_10;
    if ((float)param_1 < (float)pfStack_10) {
      param_7 = param_1;
    }
    *param_8 = param_7;
    if ((float)param_7 < fVar1) goto LAB_005b2919;
    FUN_004d8f40(param_6,param_7,pfVar3,pfVar2);
  }
  FUN_004cf370(pfVar7,pfVar9,uVar4);
  param_5 = _DAT_005c38bc / param_5;
  param_4 = 1.4013e-45;
  *pfVar7 = param_5 * *pfVar7;
  pfVar7[1] = pfVar7[1] * param_5;
  pfVar7[2] = pfVar7[2] * param_5;
LAB_005b2919:
  return (uint)param_4 & 0xff;
}



/* 005b29a0 FUN_005b29a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_005b29a0(undefined4 param_1,undefined4 param_2,float *param_3,float param_4,float param_5,
            float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  short sVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  fVar2 = param_6;
  fVar1 = param_5;
  fVar5 = param_4;
  cVar6 = FUN_005ad8e0(param_1,param_4,param_5,param_6);
  if (cVar6 != '\0') {
    return 1;
  }
  cVar6 = FUN_005ad8e0(param_2,fVar5,fVar1,fVar2);
  if (cVar6 == '\0') {
    FUN_004cf370(&fStack_30,fVar5,fVar1);
    FUN_004cf370(auStack_c,param_1,fVar5);
    fVar8 = (float10)FUN_004f5ba0(&fStack_30,param_3);
    fVar9 = (float10)FUN_004f5ba0(&fStack_30,auStack_c);
    fVar5 = _DAT_005c38bc / (fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30);
    fStack_1c = fVar5 * (float)fVar8;
    fStack_24 = fStack_30 * fStack_1c;
    fStack_20 = fStack_2c * fStack_1c;
    fStack_1c = fStack_28 * fStack_1c;
    if (((fStack_24 == *param_3) && (fStack_20 == param_3[1])) && (fStack_1c == param_3[2])) {
      return 0;
    }
    FUN_004cf370(&fStack_24,&fStack_24,param_3);
    fStack_10 = fVar5 * (float)fVar9;
    fStack_18 = fStack_30 * fStack_10;
    fStack_14 = fStack_2c * fStack_10;
    fStack_10 = fStack_28 * fStack_10;
    FUN_004cf370(&fStack_18,&fStack_18,auStack_c);
    fVar3 = fStack_24 * fStack_24;
    fVar1 = fStack_20 * fStack_20;
    fVar2 = fStack_1c * fStack_1c;
    fVar10 = (float10)FUN_004f5ba0(&fStack_24,&fStack_18);
    fVar4 = param_6 * param_6;
    param_6 = (float)(fVar10 + fVar10);
    sVar7 = FUN_005b6eb0(fVar2 + fVar1 + fVar3,param_6,
                         (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) -
                         fVar4,&param_5,&param_4);
    if (sVar7 != 0) {
      if (sVar7 == 1) {
        fVar1 = param_5;
        if (param_5 < _DAT_005c38b8) {
          return 0;
        }
      }
      else if (sVar7 == 2) {
        fVar1 = param_4;
        if (param_5 < param_4) {
          fVar1 = param_5;
        }
        if (fVar1 < _DAT_005c38b8) {
          if (param_4 < param_5) {
            param_4 = param_5;
          }
          fVar1 = param_4;
          if (param_4 < _DAT_005c38b8) {
            return 0;
          }
        }
      }
      else {
        fVar1 = 0.0;
      }
      if (_DAT_005c38b8 <= (fVar1 * (float)fVar8 + (float)fVar9) * fVar5) {
        return 1;
      }
    }
    return 0;
  }
  return 1;
}



/* 005b2c80 FUN_005b2c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_005b2c80(undefined4 param_1,undefined4 param_2,float *param_3,float param_4,float param_5,
            float param_6,float *param_7,undefined4 param_8,undefined4 param_9)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  short sVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  fVar7 = param_4;
  FUN_004cf370(&fStack_30,param_4,param_5);
  FUN_004cf370(auStack_c,param_1,fVar7);
  fVar10 = (float10)FUN_004f5ba0(&fStack_30,param_3);
  fVar11 = (float10)FUN_004f5ba0(&fStack_30,auStack_c);
  fVar6 = _DAT_005c38bc / (fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30);
  fStack_1c = fVar6 * (float)fVar10;
  fStack_24 = fStack_30 * fStack_1c;
  fStack_20 = fStack_2c * fStack_1c;
  fStack_1c = fStack_28 * fStack_1c;
  if (((fStack_24 == *param_3) && (fStack_20 == param_3[1])) && (fStack_1c == param_3[2])) {
    return 0;
  }
  FUN_004cf370(&fStack_24,&fStack_24,param_3);
  fStack_10 = fVar6 * (float)fVar11;
  fStack_18 = fStack_30 * fStack_10;
  fStack_14 = fStack_2c * fStack_10;
  fStack_10 = fStack_28 * fStack_10;
  FUN_004cf370(&fStack_18,&fStack_18,auStack_c);
  fVar4 = fStack_24 * fStack_24;
  fVar2 = fStack_20 * fStack_20;
  fVar3 = fStack_1c * fStack_1c;
  fVar12 = (float10)FUN_004f5ba0(&fStack_24,&fStack_18);
  fVar5 = param_6 * param_6;
  param_6 = (float)(fVar12 + fVar12);
  sVar9 = FUN_005b6eb0(fVar3 + fVar2 + fVar4,param_6,
                       (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) -
                       fVar5,&param_5,&param_4);
  pfVar8 = param_7;
  if (sVar9 != 0) {
    if (sVar9 == 1) {
      if (param_5 < _DAT_005c38b8) {
        return 0;
      }
      *param_7 = param_5;
    }
    else if (sVar9 == 2) {
      fVar2 = param_4;
      if (param_5 < param_4) {
        fVar2 = param_5;
      }
      bVar1 = fVar2 < _DAT_005c38b8;
      *param_7 = fVar2;
      if (bVar1) {
        fVar2 = param_4;
        if (param_4 < param_5) {
          fVar2 = param_5;
        }
        bVar1 = fVar2 < _DAT_005c38b8;
        *param_7 = fVar2;
        if (bVar1) {
          return 0;
        }
      }
    }
    FUN_004d8f40(param_8,*param_7,param_3,param_1);
    param_6 = ((float)fVar10 * *pfVar8 + (float)fVar11) * fVar6;
    if (_DAT_005c38b8 <= param_6) {
      FUN_004d8f40(param_9,param_6,&fStack_30,fVar7);
      return 1;
    }
  }
  return 0;
}



/* 005b2f50 FUN_005b2f50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_005b2f50(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 float param_5,float param_6,float *param_7,undefined4 param_8,undefined4 param_9,
                 float *param_10,undefined4 param_11,undefined4 param_12)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  short sVar4;
  bool bVar5;
  ushort uVar6;
  float10 fVar7;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  FUN_004cf370(&fStack_30,param_4,param_5);
  FUN_004cf370(auStack_c,param_1,param_4);
  fVar7 = (float10)FUN_004f5ba0(&fStack_30,param_3);
  fStack_38 = (float)fVar7;
  fVar7 = (float10)FUN_004f5ba0(&fStack_30,auStack_c);
  fVar2 = _DAT_005c38bc / (fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30);
  fStack_3c = fVar2 * fStack_38;
  fStack_34 = (float)fVar7;
  fStack_24 = fStack_30 * fStack_3c;
  fStack_20 = fStack_2c * fStack_3c;
  fStack_1c = fStack_28 * fStack_3c;
  if (((fStack_24 == *param_3) && (fStack_20 == param_3[1])) && (fStack_1c == param_3[2])) {
    return false;
  }
  FUN_004cf370(&fStack_24,&fStack_24,param_3);
  fStack_10 = fVar2 * fStack_34;
  fStack_18 = fStack_30 * fStack_10;
  fStack_14 = fStack_2c * fStack_10;
  fStack_10 = fStack_28 * fStack_10;
  FUN_004cf370(&fStack_18,&fStack_18,auStack_c);
  fStack_3c = fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24;
  fVar7 = (float10)FUN_004f5ba0(&fStack_24,&fStack_18);
  fVar1 = param_6 * param_6;
  uVar6 = 0;
  param_6 = (float)(fVar7 + fVar7);
  sVar4 = FUN_005b6eb0(fStack_3c,param_6,
                       (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) -
                       fVar1,&param_5,&fStack_40);
  pfVar3 = param_7;
  if (sVar4 == 0) {
    return false;
  }
  if (sVar4 == 1) {
    if (param_5 < _DAT_005c38b8) {
      return false;
    }
    *param_7 = param_5;
  }
  else {
    if (sVar4 != 2) goto LAB_005b31f1;
    fVar1 = fStack_40;
    if (param_5 < fStack_40) {
      fVar1 = param_5;
    }
    bVar5 = _DAT_005c38b8 <= fVar1;
    *param_7 = fVar1;
    if (bVar5) {
      if (fStack_40 < param_5) {
        fStack_40 = param_5;
      }
      bVar5 = fStack_40 < _DAT_005c38b8;
      *param_10 = fStack_40;
      if (bVar5) {
        return false;
      }
      uVar6 = 2;
      goto LAB_005b31f1;
    }
    if (fStack_40 < param_5) {
      fStack_40 = param_5;
    }
    bVar5 = fStack_40 < _DAT_005c38b8;
    *param_7 = fStack_40;
    if (bVar5) {
      return false;
    }
  }
  uVar6 = 1;
LAB_005b31f1:
  bVar5 = false;
  if (uVar6 != 0) {
    FUN_004d8f40(param_8,*param_7,param_3,param_1);
    param_6 = (fStack_38 * *pfVar3 + fStack_34) * fVar2;
    bVar5 = _DAT_005c38b8 <= param_6;
    if (bVar5) {
      FUN_004d8f40(param_9,param_6,&fStack_30,param_4);
    }
    pfVar3 = param_10;
    if (1 < uVar6) {
      FUN_004d8f40(param_11,*param_10,param_3,param_1);
      fVar2 = (fStack_38 * *pfVar3 + fStack_34) * fVar2;
      if (_DAT_005c38b8 <= fVar2) {
        FUN_004d8f40(param_12,fVar2,&fStack_30,param_4);
        bVar5 = true;
      }
    }
  }
  return bVar5;
}



/* 005b32d0 FUN_005b32d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005b32d0(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  short sVar5;
  uint uVar6;
  ushort uVar7;
  float10 fVar8;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = param_5;
  FUN_004cf370(&fStack_18,param_4,param_5);
  FUN_004cf370(&fStack_c,param_1,fVar1);
  fVar4 = (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) -
          param_6 * param_6;
  param_6 = param_3[2];
  fStack_20 = fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c;
  fStack_1c = param_6 * param_6 + *param_3 * *param_3 + param_3[1] * param_3[1];
  fVar8 = (float10)FUN_004f5ba0(param_3,&fStack_18);
  param_6 = (float)fVar8;
  fVar8 = (float10)FUN_004f5ba0(&fStack_c,&fStack_18);
  fVar1 = (float)fVar8;
  fVar8 = (float10)FUN_004f5ba0(param_3,&fStack_c);
  fVar8 = (float10)fVar1 * (float10)param_6 - fVar8 * (float10)fVar4;
  sVar5 = FUN_005b6eb0(param_6 * param_6 - fStack_1c * fVar4,(float)(fVar8 + fVar8),
                       fVar1 * fVar1 - fStack_20 * fVar4,&param_5,&fStack_24);
  if (sVar5 == 1) {
    uVar6 = (uint)(ushort)((ushort)(param_5 < _DAT_005c38b8) << 8 |
                           (ushort)(NAN(param_5) || NAN(_DAT_005c38b8)) << 10 |
                          (ushort)(param_5 == _DAT_005c38b8) << 0xe);
    if (param_5 < _DAT_005c38b8) goto LAB_005b35c5;
    fVar4 = (param_5 * param_6 + fVar1) /
            (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
LAB_005b35af:
    uVar7 = (ushort)(fVar4 < _DAT_005c38b8) << 8 | (ushort)(NAN(fVar4) || NAN(_DAT_005c38b8)) << 10
            | (ushort)(fVar4 == _DAT_005c38b8) << 0xe;
    uVar6 = (uint)uVar7;
    if (fVar4 >= _DAT_005c38b8) {
      return CONCAT31((uint3)(byte)(uVar7 >> 8),1);
    }
  }
  else {
    uVar6 = (int)sVar5 - 2;
    if (uVar6 != 0) goto LAB_005b35c5;
    fVar2 = fStack_24;
    if (param_5 < fStack_24) {
      fVar2 = param_5;
    }
    if (fVar2 < _DAT_005c38b8) {
      if (fStack_24 < param_5) {
        fStack_24 = param_5;
      }
      uVar7 = (ushort)(fStack_24 < _DAT_005c38b8) << 8 |
              (ushort)(NAN(fStack_24) || NAN(_DAT_005c38b8)) << 10 |
              (ushort)(fStack_24 == _DAT_005c38b8) << 0xe;
      if (fStack_24 >= _DAT_005c38b8) {
        fVar1 = (fStack_24 * param_6 + fVar1) /
                (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
        uVar7 = (ushort)(fVar1 < _DAT_005c38b8) << 8 |
                (ushort)(NAN(fVar1) || NAN(_DAT_005c38b8)) << 10 |
                (ushort)(fVar1 == _DAT_005c38b8) << 0xe;
        uVar6 = (uint)uVar7;
        if (fVar1 >= _DAT_005c38b8) {
          return CONCAT31((uint3)(byte)(uVar7 >> 8),1);
        }
        goto LAB_005b35c5;
      }
    }
    else {
      fVar4 = fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18;
      bVar3 = (fVar2 * param_6 + fVar1) / fVar4 < _DAT_005c38b8;
      if (!bVar3) {
        return CONCAT31((uint3)bVar3,1);
      }
      if (fStack_24 < param_5) {
        fStack_24 = param_5;
      }
      uVar7 = (ushort)(fStack_24 < _DAT_005c38b8) << 8 |
              (ushort)(NAN(fStack_24) || NAN(_DAT_005c38b8)) << 10 |
              (ushort)(fStack_24 == _DAT_005c38b8) << 0xe;
      if (fStack_24 >= _DAT_005c38b8) {
        fVar4 = (fStack_24 * param_6 + fVar1) / fVar4;
        goto LAB_005b35af;
      }
    }
    uVar6 = (uint)uVar7;
  }
LAB_005b35c5:
  return uVar6 & 0xffffff00;
}



/* 005b35d0 FUN_005b35d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005b35d0(float *param_1,undefined4 param_2,float *param_3,undefined4 param_4,float *param_5,
            float param_6,float *param_7,undefined4 param_8)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  undefined4 uVar4;
  short sVar5;
  float *pfVar6;
  float10 fVar7;
  float *pfStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar6 = param_5;
  uVar4 = param_1;
  FUN_004cf370(&fStack_18,param_4,param_5);
  FUN_004cf370(&fStack_c,param_1,pfVar6);
  fVar3 = (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) -
          param_6 * param_6;
  param_6 = param_3[2];
  fStack_20 = fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c;
  fStack_1c = param_6 * param_6 + *param_3 * *param_3 + param_3[1] * param_3[1];
  fVar7 = (float10)FUN_004f5ba0(param_3,&fStack_18);
  param_6 = (float)fVar7;
  fVar7 = (float10)FUN_004f5ba0(&fStack_c,&fStack_18);
  fVar1 = (float)fVar7;
  fVar7 = (float10)FUN_004f5ba0(param_3,&fStack_c);
  fVar7 = (float10)fVar1 * (float10)param_6 - fVar7 * (float10)fVar3;
  sVar5 = FUN_005b6eb0(param_6 * param_6 - fStack_1c * fVar3,(float)(fVar7 + fVar7),
                       fVar1 * fVar1 - fStack_20 * fVar3,&param_5,&pfStack_24);
  pfVar6 = param_7;
  if (sVar5 == 1) {
    if ((float)param_5 < _DAT_005c38b8) {
      return 0;
    }
    bVar2 = _DAT_005c38b8 <=
            ((float)param_5 * param_6 + fVar1) /
            (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
    *param_7 = (float)param_5;
    pfVar6 = param_5;
  }
  else {
    if (sVar5 != 2) {
      return 0;
    }
    if ((float)pfStack_24 <= (float)param_5) {
      param_1 = pfStack_24;
    }
    else {
      param_1 = param_5;
    }
    bVar2 = _DAT_005c38b8 <= (float)param_1;
    *param_7 = (float)param_1;
    if (bVar2) {
      fVar3 = fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18;
      if (_DAT_005c38b8 <= (param_6 * (float)param_1 + fVar1) / fVar3) {
        FUN_004d8f40(param_8,param_1,param_3,uVar4);
        return 1;
      }
      if ((float)param_5 <= (float)pfStack_24) {
        param_7 = pfStack_24;
      }
      else {
        param_7 = param_5;
      }
      bVar2 = (float)param_7 < _DAT_005c38b8;
      *pfVar6 = (float)param_7;
      if (bVar2) {
        return 0;
      }
      pfVar6 = param_7;
      if ((param_6 * (float)param_7 + fVar1) / fVar3 < _DAT_005c38b8) {
        return 0;
      }
      goto LAB_005b393c;
    }
    if ((float)param_5 <= (float)pfStack_24) {
      param_7 = pfStack_24;
    }
    else {
      param_7 = param_5;
    }
    bVar2 = (float)param_7 < _DAT_005c38b8;
    *pfVar6 = (float)param_7;
    if (bVar2) {
      return 0;
    }
    bVar2 = _DAT_005c38b8 <=
            (param_6 * (float)param_7 + fVar1) /
            (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
    pfVar6 = param_7;
  }
  if (!bVar2) {
    return 0;
  }
LAB_005b393c:
  FUN_004d8f40(param_8,pfVar6,param_3,uVar4);
  return 1;
}



/* 005b3960 FUN_005b3960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_005b3960(undefined4 param_1,undefined4 param_2,float *param_3,float param_4,float param_5,
            float param_6,float *param_7,float param_8,float *param_9,undefined4 param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  short sVar9;
  undefined1 uVar10;
  float10 fVar11;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = param_5;
  pfVar7 = param_3;
  FUN_004cf370(&fStack_18,param_4,param_5);
  FUN_004cf370(&fStack_c,param_1,fVar1);
  fVar1 = param_3[1];
  fVar2 = *param_3;
  fVar5 = (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) -
          param_6 * param_6;
  param_6 = param_3[2];
  fVar6 = param_6 * param_6;
  fVar11 = (float10)FUN_004f5ba0(param_3,&fStack_18);
  param_6 = (float)fVar11;
  fVar11 = (float10)FUN_004f5ba0(&fStack_c,&fStack_18);
  fVar3 = (float)fVar11;
  fVar11 = (float10)FUN_004f5ba0(param_3,&fStack_c);
  uVar10 = 0;
  fVar11 = (float10)fVar3 * (float10)param_6 - fVar11 * (float10)fVar5;
  sVar9 = FUN_005b6eb0(param_6 * param_6 - (fVar6 + fVar2 * fVar2 + fVar1 * fVar1) * fVar5,
                       (float)(fVar11 + fVar11),
                       fVar3 * fVar3 -
                       (fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) * fVar5,
                       &param_5,&param_4);
  pfVar8 = param_7;
  if (sVar9 == 1) {
    if (_DAT_005c38b8 <= param_5) {
      bVar4 = _DAT_005c38b8 <=
              (param_5 * param_6 + fVar3) /
              (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
      *param_7 = param_5;
      if (bVar4) {
        FUN_004d8f40(param_8,param_5,param_3,param_1);
        return 1;
      }
    }
  }
  else if (sVar9 == 2) {
    if (param_4 <= param_5) {
      param_3 = (float *)param_4;
    }
    else {
      param_3 = (float *)param_5;
    }
    bVar4 = (float)param_3 < _DAT_005c38b8;
    *param_7 = (float)param_3;
    if (bVar4) {
      if (param_5 <= param_4) {
        param_7 = (float *)param_4;
      }
      else {
        param_7 = (float *)param_5;
      }
      bVar4 = _DAT_005c38b8 <= (float)param_7;
      *pfVar8 = (float)param_7;
      if (bVar4) {
        if (_DAT_005c38b8 <=
            (param_6 * (float)param_7 + fVar3) /
            (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18)) {
          FUN_004d8f40(param_8,param_7,pfVar7,param_1);
          uVar10 = 1;
        }
      }
      return uVar10;
    }
    fVar1 = fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18;
    if ((param_6 * (float)param_3 + fVar3) / fVar1 < _DAT_005c38b8) {
      if (param_5 <= param_4) {
        param_7 = (float *)param_4;
      }
      else {
        param_7 = (float *)param_5;
      }
      bVar4 = _DAT_005c38b8 <= (float)param_7;
      *pfVar8 = (float)param_7;
      if (bVar4) {
        if (_DAT_005c38b8 <= (param_6 * (float)param_7 + fVar3) / fVar1) {
          FUN_004d8f40(param_8,param_7,pfVar7,param_1);
          return 0;
        }
      }
    }
    else {
      FUN_004d8f40(param_8,param_3,pfVar7,param_1);
      if (param_5 <= param_4) {
        param_8 = param_4;
      }
      else {
        param_8 = param_5;
      }
      bVar4 = _DAT_005c38b8 <= param_8;
      *param_9 = param_8;
      if (bVar4) {
        if (_DAT_005c38b8 <=
            (param_6 * param_8 + fVar3) /
            (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18)) {
          FUN_004d8f40(param_10,param_8,pfVar7,param_1);
          return 0;
        }
      }
    }
  }
  return 0;
}



/* 005b3dc0 FUN_005b3dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005b3dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  float10 fVar5;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar2 = param_4;
  FUN_004cf370(auStack_18,param_4,param_3);
  uVar3 = param_5;
  FUN_004cf370(auStack_24,param_5,param_3);
  FUN_00463160(&fStack_30,auStack_18,auStack_24);
  fVar1 = _DAT_005c38bc /
          SQRT(fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30);
  fStack_30 = fVar1 * fStack_30;
  fStack_2c = fVar1 * fStack_2c;
  fStack_28 = fVar1 * fStack_28;
  fVar5 = (float10)FUN_004f5ba0(&fStack_30,param_3);
  cVar4 = FUN_005ae160(param_1,param_2,&fStack_30,(float)-fVar5,&param_4,auStack_c);
  if (cVar4 != '\0') {
    cVar4 = FUN_005addf0(auStack_c,param_3,uVar2,uVar3,&fStack_30);
    if (cVar4 != '\0') {
      return 1;
    }
  }
  return 0;
}



/* 005b3ed0 FUN_005b3ed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005b3ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  char cVar2;
  float10 fVar3;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  FUN_004cf370(auStack_c,param_4,param_3);
  FUN_004cf370(auStack_18,param_5,param_3);
  FUN_00463160(&fStack_24,auStack_c,auStack_18);
  fVar1 = _DAT_005c38bc /
          SQRT(fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24);
  fStack_24 = fVar1 * fStack_24;
  fStack_20 = fVar1 * fStack_20;
  fStack_1c = fVar1 * fStack_1c;
  fVar3 = (float10)FUN_004f5ba0(&fStack_24,param_3);
  cVar2 = FUN_005ae160(param_1,param_2,&fStack_24,(float)-fVar3,param_6,param_7);
  if (cVar2 != '\0') {
    cVar2 = FUN_005addf0(param_7,param_3,param_4,param_5,&fStack_24);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



/* 005b3fe0 FUN_005b3fe0 */

uint FUN_005b3fe0(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  float fVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  float10 fVar5;
  undefined1 auStack_1c [4];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar2 = param_1;
  FUN_004cf370(&fStack_c,param_1,param_3);
  FUN_004cf370(&fStack_18,param_2,uVar2);
  param_3 = fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18;
  fVar5 = (float10)FUN_004f5ba0(&fStack_18,&fStack_c);
  fVar1 = param_4 * param_4;
  param_4 = (float)(fVar5 + fVar5);
  sVar3 = FUN_005b6eb0(param_3,param_4,
                       (fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) - fVar1,
                       auStack_1c,&param_1);
  if ((sVar3 != 1) && (uVar4 = (int)sVar3 - 2, uVar4 != 0)) {
    return uVar4 & 0xffffff00;
  }
  return 1;
}



/* 005b40c0 FUN_005b40c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005b40c0(float param_1,float param_2,undefined4 param_3,float param_4,undefined4 param_5,
            float *param_6,float *param_7)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  short sVar5;
  float fVar6;
  float10 fVar7;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = param_1;
  FUN_004cf370(&fStack_18,param_2,param_1);
  uVar2 = param_3;
  FUN_004cf370(&fStack_c,fVar1,param_3);
  param_2 = fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18;
  fVar7 = (float10)FUN_004f5ba0(&fStack_18,&fStack_c);
  fVar6 = param_2;
  param_2 = (float)(fVar7 + fVar7);
  sVar5 = FUN_005b6eb0(fVar6,param_2,
                       (fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) -
                       param_4 * param_4,&param_1,&fStack_1c);
  uVar3 = param_5;
  fVar6 = param_1;
  if (sVar5 != 1) {
    if (sVar5 != 2) {
      return 0;
    }
    if (fStack_1c <= param_1) {
      param_2 = fStack_1c;
      fVar6 = fStack_1c;
    }
    else {
      param_2 = param_1;
    }
  }
  *param_7 = fVar6;
  FUN_004d8f40(param_5,fVar6,&fStack_18,fVar1);
  pfVar4 = param_6;
  FUN_004cf370(param_6,uVar3,uVar2);
  param_4 = _DAT_005c38bc / param_4;
  *pfVar4 = *pfVar4 * param_4;
  pfVar4[1] = pfVar4[1] * param_4;
  pfVar4[2] = pfVar4[2] * param_4;
  return 1;
}



/* 005b4230 FUN_005b4230 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005b4230(float param_1,float param_2,float param_3,float param_4,float param_5,float *param_6,
            float *param_7,undefined4 param_8,float *param_9,float *param_10)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  float *pfVar5;
  short sVar6;
  float10 fVar7;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = param_1;
  FUN_004cf370(&fStack_18,param_2,param_1);
  uVar2 = param_3;
  FUN_004cf370(&fStack_c,fVar1,param_3);
  param_3 = fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18;
  fVar7 = (float10)FUN_004f5ba0(&fStack_18,&fStack_c);
  fVar3 = param_3;
  param_3 = (float)(fVar7 + fVar7);
  sVar6 = FUN_005b6eb0(fVar3,param_3,
                       (fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) -
                       param_4 * param_4,&param_1,&param_2);
  uVar4 = param_5;
  if (sVar6 == 1) {
    *param_7 = param_1;
    FUN_004d8f40(param_5,param_1,&fStack_18,fVar1);
    pfVar5 = param_6;
    FUN_004cf370(param_6,uVar4,uVar2);
    param_4 = _DAT_005c38bc / param_4;
    *pfVar5 = *pfVar5 * param_4;
    pfVar5[1] = pfVar5[1] * param_4;
    pfVar5[2] = pfVar5[2] * param_4;
    return 1;
  }
  if (sVar6 != 2) {
    return 0;
  }
  if (param_2 <= param_1) {
    param_3 = param_2;
  }
  else {
    param_3 = param_1;
  }
  *param_7 = param_3;
  FUN_004d8f40(param_5,param_3,&fStack_18,fVar1);
  pfVar5 = param_6;
  FUN_004cf370(param_6,uVar4,uVar2);
  uVar4 = param_8;
  param_5 = _DAT_005c38bc / param_4;
  *pfVar5 = *pfVar5 * param_5;
  pfVar5[1] = pfVar5[1] * param_5;
  pfVar5[2] = pfVar5[2] * param_5;
  if (param_1 <= param_2) {
    param_4 = param_2;
  }
  else {
    param_4 = param_1;
  }
  *param_10 = param_4;
  FUN_004d8f40(param_8,param_4,&fStack_18,fVar1);
  pfVar5 = param_9;
  FUN_004cf370(param_9,uVar4,uVar2);
  *pfVar5 = *pfVar5 * param_5;
  pfVar5[1] = pfVar5[1] * param_5;
  pfVar5[2] = pfVar5[2] * param_5;
  return 1;
}



/* 005b4470 FUN_005b4470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005b4470(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  short sVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  cVar4 = FUN_005ad8e0(param_1,param_3,param_4,param_5);
  if (cVar4 != '\0') {
    return 1;
  }
  cVar4 = FUN_005ad8e0(param_2,param_3,param_4,param_5);
  if (cVar4 != '\0') {
    return 1;
  }
  FUN_004cf370(&fStack_18,param_1,param_2);
  FUN_004cf370(&fStack_3c,param_3,param_4);
  FUN_004cf370(auStack_c,param_1,param_3);
  fVar6 = (float10)FUN_004f5ba0(&fStack_3c,&fStack_18);
  fVar7 = (float10)FUN_004f5ba0(&fStack_3c,auStack_c);
  fStack_1c = _DAT_005c38bc /
              (fStack_34 * fStack_34 + fStack_38 * fStack_38 + fStack_3c * fStack_3c);
  fStack_28 = fStack_1c * (float)fVar6;
  fStack_30 = fStack_3c * fStack_28;
  fStack_2c = fStack_38 * fStack_28;
  fStack_28 = fStack_34 * fStack_28;
  if (((fStack_30 == fStack_18) && (fStack_2c == fStack_14)) && (fStack_28 == fStack_10)) {
    return 0;
  }
  FUN_004cf370(&fStack_30,&fStack_30,&fStack_18);
  fStack_1c = fStack_1c * (float)fVar7;
  fStack_24 = fStack_3c * fStack_1c;
  fStack_20 = fStack_38 * fStack_1c;
  fStack_1c = fStack_34 * fStack_1c;
  FUN_004cf370(&fStack_24,&fStack_24,auStack_c);
  fVar3 = fStack_30 * fStack_30;
  fVar1 = fStack_2c * fStack_2c;
  fVar2 = fStack_28 * fStack_28;
  fVar6 = (float10)FUN_004f5ba0(&fStack_30,&fStack_24);
  sVar5 = FUN_005b6eb0(fVar2 + fVar1 + fVar3,(float)(fVar6 + fVar6),
                       (fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24) -
                       param_5 * param_5,auStack_40,auStack_44);
  if (sVar5 != 0) {
    if (sVar5 == 1) {
      return 1;
    }
    if (sVar5 == 2) {
      return 1;
    }
  }
  return 0;
}



/* 005b46d0 FUN_005b46d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_005b46d0(float param_1,float param_2,float param_3,float param_4,float param_5,float *param_6,
            undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  short sVar5;
  float10 fVar6;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  fVar2 = param_1;
  FUN_004cf370(&fStack_18,param_1,param_2);
  uVar3 = param_3;
  FUN_004cf370(&fStack_3c,param_3,param_4);
  FUN_004cf370(auStack_c,fVar2,uVar3);
  fVar6 = (float10)FUN_004f5ba0(&fStack_3c,&fStack_18);
  param_3 = (float)fVar6;
  fVar6 = (float10)FUN_004f5ba0(&fStack_3c,auStack_c);
  param_4 = _DAT_005c38bc / (fStack_34 * fStack_34 + fStack_38 * fStack_38 + fStack_3c * fStack_3c);
  param_2 = param_4 * param_3;
  fStack_40 = (float)fVar6;
  fStack_30 = fStack_3c * param_2;
  fStack_2c = fStack_38 * param_2;
  fStack_28 = fStack_34 * param_2;
  if (((fStack_30 == fStack_18) && (fStack_2c == fStack_14)) && (fStack_28 == fStack_10)) {
    return 0;
  }
  FUN_004cf370(&fStack_30,&fStack_30,&fStack_18);
  fStack_1c = param_4 * fStack_40;
  fStack_24 = fStack_3c * fStack_1c;
  fStack_20 = fStack_38 * fStack_1c;
  fStack_1c = fStack_34 * fStack_1c;
  FUN_004cf370(&fStack_24,&fStack_24,auStack_c);
  param_2 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
  fVar6 = (float10)FUN_004f5ba0(&fStack_30,&fStack_24);
  fVar1 = param_5 * param_5;
  param_5 = (float)(fVar6 + fVar6);
  sVar5 = FUN_005b6eb0(param_2,param_5,
                       (fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24) -
                       fVar1,&param_1,&fStack_44);
  pfVar4 = param_6;
  if (sVar5 == 0) {
    return 0;
  }
  if (sVar5 == 1) {
    *param_6 = param_1;
  }
  else if (sVar5 == 2) {
    if (fStack_44 <= param_1) {
      *param_6 = fStack_44;
    }
    else {
      *param_6 = param_1;
    }
  }
  FUN_004d8f40(param_7,*param_6,&fStack_18,fVar2);
  FUN_004d8f40(param_8,(*pfVar4 * param_3 + fStack_40) * param_4,&fStack_3c,uVar3);
  return 1;
}



/* 005b4950 FUN_005b4950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_005b4950(float param_1,float param_2,float param_3,float param_4,float param_5,float *param_6,
            undefined4 param_7,undefined4 param_8,float *param_9,undefined4 param_10,
            undefined4 param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  short sVar8;
  float10 fVar9;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  fVar4 = param_1;
  FUN_004cf370(&fStack_18,param_1,param_2);
  uVar5 = param_3;
  FUN_004cf370(&fStack_3c,param_3,param_4);
  FUN_004cf370(auStack_c,fVar4,uVar5);
  fVar9 = (float10)FUN_004f5ba0(&fStack_3c,&fStack_18);
  fVar1 = (float)fVar9;
  fVar9 = (float10)FUN_004f5ba0(&fStack_3c,auStack_c);
  param_4 = _DAT_005c38bc / (fStack_34 * fStack_34 + fStack_38 * fStack_38 + fStack_3c * fStack_3c);
  param_3 = param_4 * fVar1;
  fVar2 = (float)fVar9;
  fStack_30 = fStack_3c * param_3;
  fStack_2c = fStack_38 * param_3;
  fStack_28 = fStack_34 * param_3;
  if (((fStack_30 != fStack_18) || (fStack_2c != fStack_14)) || (fStack_28 != fStack_10)) {
    FUN_004cf370(&fStack_30,&fStack_30,&fStack_18);
    fStack_1c = param_4 * fVar2;
    fStack_24 = fStack_3c * fStack_1c;
    fStack_20 = fStack_38 * fStack_1c;
    fStack_1c = fStack_34 * fStack_1c;
    FUN_004cf370(&fStack_24,&fStack_24,auStack_c);
    param_3 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
    fVar9 = (float10)FUN_004f5ba0(&fStack_30,&fStack_24);
    fVar3 = param_5 * param_5;
    param_5 = (float)(fVar9 + fVar9);
    sVar8 = FUN_005b6eb0(param_3,param_5,
                         (fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24) -
                         fVar3,&param_2,&param_1);
    pfVar7 = param_9;
    pfVar6 = param_6;
    if (sVar8 != 0) {
      if (sVar8 == 1) {
        *param_6 = param_2;
      }
      else if (sVar8 == 2) {
        fVar3 = param_1;
        if (param_2 < param_1) {
          fVar3 = param_2;
        }
        *param_6 = fVar3;
        if (param_2 <= param_1) {
          *param_9 = param_1;
        }
        else {
          *param_9 = param_2;
        }
      }
      FUN_004d8f40(param_7,*param_6,&fStack_18,fVar4);
      FUN_004d8f40(param_8,(*pfVar6 * fVar1 + fVar2) * param_4,&fStack_3c,uVar5);
      FUN_004d8f40(param_10,*pfVar7,&fStack_18,fVar4);
      FUN_004d8f40(param_11,(*pfVar7 * fVar1 + fVar2) * param_4,&fStack_3c,uVar5);
      return 1;
    }
  }
  return 0;
}



/* 005b4c40 FUN_005b4c40 */

uint FUN_005b4c40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  uint uVar5;
  float10 fVar6;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_004cf370(&fStack_c,param_2,param_1);
  FUN_004cf370(&fStack_24,param_3,param_4);
  FUN_004cf370(&fStack_18,param_1,param_4);
  fVar3 = (fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24) -
          param_5 * param_5;
  fVar6 = (float10)FUN_004f5ba0(&fStack_c,&fStack_24);
  fVar1 = (float)fVar6;
  fVar6 = (float10)FUN_004f5ba0(&fStack_18,&fStack_24);
  fVar2 = (float)fVar6;
  fVar6 = (float10)FUN_004f5ba0(&fStack_c,&fStack_18);
  fVar6 = (float10)fVar2 * (float10)fVar1 - fVar6 * (float10)fVar3;
  sVar4 = FUN_005b6eb0(fVar1 * fVar1 -
                       (fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) * fVar3,
                       (float)(fVar6 + fVar6),
                       fVar2 * fVar2 -
                       (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) *
                       fVar3,auStack_28,auStack_2c);
  if ((sVar4 != 1) && (uVar5 = (int)sVar4 - 2, uVar5 != 0)) {
    return uVar5 & 0xffffff00;
  }
  return 1;
}



/* 005b4dd0 FUN_005b4dd0 */

undefined4
FUN_005b4dd0(float param_1,float param_2,float param_3,float param_4,float param_5,float *param_6,
            undefined4 param_7)

{
  float fVar1;
  undefined4 uVar2;
  short sVar3;
  float10 fVar4;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = param_1;
  FUN_004cf370(&fStack_24,param_2,param_1);
  uVar2 = param_4;
  FUN_004cf370(&fStack_18,param_3,param_4);
  FUN_004cf370(&fStack_c,fVar1,uVar2);
  param_4 = (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) -
            param_5 * param_5;
  fStack_2c = fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c;
  fStack_28 = fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24;
  fVar4 = (float10)FUN_004f5ba0(&fStack_24,&fStack_18);
  param_2 = (float)fVar4;
  fVar4 = (float10)FUN_004f5ba0(&fStack_c,&fStack_18);
  param_5 = (float)fVar4;
  fVar4 = (float10)FUN_004f5ba0(&fStack_24,&fStack_c);
  param_3 = (float)fVar4;
  fVar4 = (float10)param_5 * (float10)param_2 - fVar4 * (float10)param_4;
  sVar3 = FUN_005b6eb0(param_2 * param_2 - fStack_28 * param_4,(float)(fVar4 + fVar4),
                       param_5 * param_5 - fStack_2c * param_4,&param_1,&fStack_30);
  if (sVar3 == 1) {
    *param_6 = param_1;
    FUN_004d8f40(param_7,param_1,&fStack_24,fVar1);
    return 1;
  }
  if (sVar3 != 2) {
    return 0;
  }
  if (fStack_30 <= param_1) {
    param_5 = fStack_30;
  }
  else {
    param_5 = param_1;
  }
  *param_6 = param_5;
  FUN_004d8f40(param_7,param_5,&fStack_24,fVar1);
  return 1;
}



/* 005b4fd0 FUN_005b4fd0 */

undefined4
FUN_005b4fd0(float param_1,float param_2,float param_3,float param_4,float param_5,float *param_6,
            undefined4 param_7,float *param_8,undefined4 param_9)

{
  float fVar1;
  undefined4 uVar2;
  short sVar3;
  float10 fVar4;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = param_1;
  FUN_004cf370(&fStack_24,param_2,param_1);
  uVar2 = param_4;
  FUN_004cf370(&fStack_18,param_3,param_4);
  FUN_004cf370(&fStack_c,fVar1,uVar2);
  param_3 = (fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18) -
            param_5 * param_5;
  fVar4 = (float10)FUN_004f5ba0(&fStack_24,&fStack_18);
  param_4 = (float)fVar4;
  fVar4 = (float10)FUN_004f5ba0(&fStack_c,&fStack_18);
  param_5 = (float)fVar4;
  fVar4 = (float10)FUN_004f5ba0(&fStack_24,&fStack_c);
  fVar4 = (float10)param_5 * (float10)param_4 - fVar4 * (float10)param_3;
  sVar3 = FUN_005b6eb0(param_4 * param_4 -
                       (fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24) *
                       param_3,(float)(fVar4 + fVar4),
                       param_5 * param_5 -
                       (fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) * param_3,
                       &param_1,&param_2);
  if (sVar3 == 1) {
    *param_6 = param_1;
    FUN_004d8f40(param_7,param_1,&fStack_24,fVar1);
    return 1;
  }
  if (sVar3 != 2) {
    return 0;
  }
  if (param_2 <= param_1) {
    param_5 = param_2;
  }
  else {
    param_5 = param_1;
  }
  *param_6 = param_5;
  FUN_004d8f40(param_7,param_5,&fStack_24,fVar1);
  if (param_1 <= param_2) {
    param_5 = param_2;
  }
  else {
    param_5 = param_1;
  }
  *param_8 = param_5;
  FUN_004d8f40(param_9,param_5,&fStack_24,fVar1);
  return 1;
}



/* 005b5220 FUN_005b5220 */

uint FUN_005b5220(float *param_1,float *param_2,float *param_3,float *param_4,byte param_5)

{
  undefined4 in_EAX;
  uint uVar1;
  
  uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),param_5);
  if ((param_5 & 1) != 0) {
    uVar1 = FUN_005b6e70(param_1,param_2,param_3,param_4,
                         (*param_3 - *param_1) / (*param_2 - *param_1),0x3e);
    if (uVar1 == 0) {
      return 1;
    }
  }
  if ((param_5 & 2) != 0) {
    uVar1 = FUN_005b6e70(param_1,param_2,param_3,param_4,
                         (*param_4 - *param_1) / (*param_2 - *param_1),0x3d);
    if (uVar1 == 0) {
      return 1;
    }
  }
  if ((param_5 & 4) != 0) {
    uVar1 = FUN_005b6e70(param_1,param_2,param_3,param_4,
                         (param_3[1] - param_1[1]) / (param_2[1] - param_1[1]),0x3b);
    if (uVar1 == 0) {
      return 1;
    }
  }
  if ((param_5 & 8) != 0) {
    uVar1 = FUN_005b6e70(param_1,param_2,param_3,param_4,
                         (param_4[1] - param_1[1]) / (param_2[1] - param_1[1]),0x37);
    if (uVar1 == 0) {
      return 1;
    }
  }
  if ((param_5 & 0x10) != 0) {
    uVar1 = FUN_005b6e70(param_1,param_2,param_3,param_4,
                         (param_3[2] - param_1[2]) / (param_2[2] - param_1[2]),0x2f);
    if (uVar1 == 0) {
      return 1;
    }
  }
  if ((param_5 & 0x20) != 0) {
    uVar1 = FUN_005b6e70(param_1,param_2,param_3,param_4,
                         (param_4[2] - param_1[2]) / (param_2[2] - param_1[2]),0x1f);
    if (uVar1 == 0) {
      return 1;
    }
  }
  return uVar1 & 0xffffff00;
}



/* 005b5370 FUN_005b5370 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005b5370(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar4 = FUN_005b6c10(param_1,param_4,param_5);
  if (uVar4 == 0) {
    return 1;
  }
  uVar5 = FUN_005b6c10(param_2,param_4,param_5);
  if (uVar5 == 0) {
    return 1;
  }
  uVar6 = FUN_005b6c10(param_3,param_4,param_5);
  if (uVar6 == 0) {
    return 1;
  }
  if ((uVar4 & uVar6 & uVar5) == 0) {
    FUN_004cf370(&fStack_18,param_5,param_4);
    fStack_c = -fStack_18;
    fStack_8 = -fStack_14;
    fStack_4 = -fStack_10;
    iVar7 = FUN_005b6c90(param_1,param_4,param_5,&fStack_18,&fStack_c);
    uVar4 = uVar4 | iVar7 << 8;
    iVar7 = FUN_005b6c90(param_2,param_4,param_5,&fStack_18,&fStack_c);
    uVar5 = uVar5 | iVar7 << 8;
    iVar7 = FUN_005b6c90(param_3,param_4,param_5,&fStack_18,&fStack_c);
    uVar6 = uVar6 | iVar7 << 8;
    if ((uVar6 & uVar5 & uVar4) == 0) {
      if (((uVar4 & uVar5) == 0) &&
         (cVar3 = FUN_005b5220(param_1,param_2,param_4,param_5,uVar5 | uVar4), cVar3 != '\0')) {
        return 1;
      }
      if (((uVar4 & uVar6) == 0) &&
         (cVar3 = FUN_005b5220(param_1,param_3,param_4,param_5,uVar6 | uVar4), cVar3 != '\0')) {
        return 1;
      }
      if (((uVar6 & uVar5) == 0) &&
         (cVar3 = FUN_005b5220(param_2,param_3,param_4,param_5,uVar6 | uVar5), cVar3 != '\0')) {
        return 1;
      }
      fVar8 = (float10)FUN_004f5ba0(param_6,param_1);
      fVar2 = param_6[2] * fStack_10 + fStack_18 * *param_6 + param_6[1] * fStack_14;
      fVar1 = (float)-fVar8;
      if (fVar2 != _DAT_005c38b8) {
        fVar2 = -((param_4[2] * param_6[2] + fVar1 + *param_6 * *param_4 + param_4[1] * param_6[1])
                 / fVar2);
        fStack_24 = fVar2 * fStack_18 + *param_4;
        fStack_20 = param_4[1] + fVar2 * fStack_14;
        fStack_1c = param_4[2] + fVar2 * fStack_10;
        if (((*param_4 <= fStack_24) && (fStack_24 <= *param_5)) &&
           (cVar3 = FUN_005addf0(&fStack_24,param_1,param_2,param_3,param_6), cVar3 != '\0')) {
          return 1;
        }
      }
      fVar2 = param_6[2] * fStack_10 + fStack_18 * *param_6 + param_6[1] * fStack_8;
      if (fVar2 != _DAT_005c38b8) {
        fVar2 = -((param_4[2] * param_6[2] + fVar1 + *param_6 * *param_4 + param_5[1] * param_6[1])
                 / fVar2);
        fStack_24 = fVar2 * fStack_18 + *param_4;
        fStack_20 = param_5[1] + fVar2 * fStack_8;
        fStack_1c = param_4[2] + fVar2 * fStack_10;
        if (((*param_4 <= fStack_24) && (fStack_24 <= *param_5)) &&
           (cVar3 = FUN_005addf0(&fStack_24,param_1,param_2,param_3,param_6), cVar3 != '\0')) {
          return 1;
        }
      }
      fVar2 = param_6[2] * fStack_4 + fStack_18 * *param_6 + param_6[1] * fStack_14;
      if (fVar2 != _DAT_005c38b8) {
        fVar2 = -((param_5[2] * param_6[2] + fVar1 + *param_6 * *param_4 + param_4[1] * param_6[1])
                 / fVar2);
        fStack_24 = fVar2 * fStack_18 + *param_4;
        fStack_20 = param_4[1] + fVar2 * fStack_14;
        fStack_1c = param_5[2] + fVar2 * fStack_4;
        if (((*param_4 <= fStack_24) && (fStack_24 <= *param_5)) &&
           (cVar3 = FUN_005addf0(&fStack_24,param_1,param_2,param_3,param_6), cVar3 != '\0')) {
          return 1;
        }
      }
      fVar2 = param_6[2] * fStack_4 + fStack_18 * *param_6 + param_6[1] * fStack_8;
      if (fVar2 != _DAT_005c38b8) {
        fVar1 = -((param_5[2] * param_6[2] + fVar1 + *param_6 * *param_4 + param_5[1] * param_6[1])
                 / fVar2);
        fStack_24 = fVar1 * fStack_18 + *param_4;
        fStack_20 = param_5[1] + fVar1 * fStack_8;
        fStack_1c = param_5[2] + fVar1 * fStack_4;
        if (*param_4 <= fStack_24) {
          if ((fStack_24 <= *param_5) &&
             (cVar3 = FUN_005addf0(&fStack_24,param_1,param_2,param_3,param_6), cVar3 != '\0')) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}



/* 005b58a0 FUN_005b58a0 */

bool FUN_005b58a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  
  cVar1 = FUN_005ad7d0(param_1,param_4,param_5);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_005ad7d0(param_2,param_4,param_5);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_005ad7d0(param_3,param_4,param_5);
  return cVar1 != '\0';
}



/* 005b58f0 FUN_005b58f0 */

bool FUN_005b58f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  char cVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar1 = FUN_005ae260(param_1,param_2,param_6,param_7,&uStack_c);
  cVar1 = cVar1 != '\0';
  if ((bool)cVar1) {
    *param_4 = uStack_c;
    param_4[1] = uStack_8;
    param_4[2] = uStack_4;
  }
  cVar2 = FUN_005ae260(param_2,param_3,param_6,param_7,&uStack_c);
  if (cVar2 != '\0') {
    if ((bool)cVar1) {
      *param_5 = uStack_c;
      param_5[1] = uStack_8;
      param_5[2] = uStack_4;
    }
    else {
      *param_4 = uStack_c;
      param_4[1] = uStack_8;
      param_4[2] = uStack_4;
    }
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 == '\x01') {
    cVar2 = FUN_005ae260(param_3,param_1,param_6,param_7,&uStack_c);
    if (cVar2 != '\0') {
      *param_5 = uStack_c;
      param_5[1] = uStack_8;
      param_5[2] = uStack_4;
      cVar1 = '\x02';
    }
  }
  return cVar1 == '\x02';
}



/* 005b59e0 FUN_005b59e0 */

undefined4 FUN_005b59e0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  if (*param_1 <= *param_3) {
    fVar1 = *param_3;
  }
  else {
    fVar1 = *param_1;
  }
  if (*param_4 <= *param_2) {
    fVar2 = *param_4;
  }
  else {
    fVar2 = *param_2;
  }
  if (fVar1 <= fVar2) {
    if (param_1[1] <= param_3[1]) {
      fVar1 = param_3[1];
    }
    else {
      fVar1 = param_1[1];
    }
    if (param_4[1] <= param_2[1]) {
      fVar2 = param_4[1];
    }
    else {
      fVar2 = param_2[1];
    }
    if (fVar1 <= fVar2) {
      if (param_1[2] <= param_3[2]) {
        fVar1 = param_3[2];
      }
      else {
        fVar1 = param_1[2];
      }
      if (param_4[2] <= param_2[2]) {
        fVar2 = param_4[2];
      }
      else {
        fVar2 = param_2[2];
      }
      if (fVar1 <= fVar2) {
        return 1;
      }
    }
  }
  return 0;
}



/* 005b5ab0 FUN_005b5ab0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005b5ab0(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  if (*param_1 <= *param_3) {
    fVar1 = _DAT_005c38b8;
    if (*param_2 <= *param_3) {
      fVar1 = *param_3 - *param_2;
      goto LAB_005b5ae7;
    }
  }
  else {
    fVar1 = *param_3 - *param_1;
LAB_005b5ae7:
    fVar1 = fVar1 * fVar1;
  }
  if (param_1[1] <= param_3[1]) {
    if (param_2[1] < param_3[1]) {
      fVar2 = param_3[1] - param_2[1];
      goto LAB_005b5b14;
    }
  }
  else {
    fVar2 = param_3[1] - param_1[1];
LAB_005b5b14:
    fVar1 = fVar2 * fVar2 + fVar1;
  }
  if (param_1[2] <= param_3[2]) {
    if (param_3[2] <= param_2[2]) goto LAB_005b5b4d;
    fVar2 = param_3[2] - param_2[2];
  }
  else {
    fVar2 = param_3[2] - param_1[2];
  }
  fVar1 = fVar2 * fVar2 + fVar1;
LAB_005b5b4d:
  if (fVar1 < param_4 * param_4) {
    return 1;
  }
  return 0;
}



/* 005b5b70 FUN_005b5b70 */

undefined4 FUN_005b5b70(float *param_1,float param_2,float *param_3,float param_4)

{
  if ((*param_1 - *param_3) * (*param_1 - *param_3) +
      (param_1[2] - param_3[2]) * (param_1[2] - param_3[2]) +
      (param_1[1] - param_3[1]) * (param_1[1] - param_3[1]) <=
      (param_4 + param_2) * (param_4 + param_2)) {
    return 1;
  }
  return 0;
}



/* 005b5be0 FUN_005b5be0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005b5be0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float10 fVar2;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  FUN_004cf370(&fStack_18,param_2,param_3);
  FUN_004cf370(auStack_c,param_1,param_2);
  fVar2 = (float10)FUN_004f5ba0(&fStack_18,auStack_c);
  fVar2 = fVar2 / ((float10)fStack_10 * (float10)fStack_10 +
                  (float10)fStack_14 * (float10)fStack_14 + (float10)fStack_18 * (float10)fStack_18)
  ;
  fVar1 = (float)fVar2;
  if ((float10)_DAT_005c38c4 <= fVar2) {
    if (fVar1 <= _DAT_005c38c8) {
      FUN_004d8f40(&fStack_24,fVar1,&fStack_18,param_2);
    }
    else {
      fStack_24 = *param_3;
      fStack_20 = param_3[1];
      fStack_1c = param_3[2];
    }
  }
  else {
    fStack_24 = *param_2;
    fStack_20 = param_2[1];
    fStack_1c = param_2[2];
  }
  return SQRT(((float10)fStack_24 - (float10)*param_1) *
              (float10)(float)((float10)fStack_24 - (float10)*param_1) +
              ((float10)fStack_1c - (float10)param_1[2]) *
              ((float10)fStack_1c - (float10)param_1[2]) +
              ((float10)fStack_20 - (float10)param_1[1]) *
              (float10)(float)((float10)fStack_20 - (float10)param_1[1]));
}



/* 005b5d00 FUN_005b5d00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005b5d00(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  FUN_004cf370(auStack_c,param_1,param_2);
  fVar1 = param_3[1];
  fVar2 = *param_3;
  fVar3 = param_3[2];
  fVar4 = (float10)FUN_004f5ba0(param_3,auStack_c);
  fVar4 = fVar4 / ((float10)fVar3 * (float10)fVar3 +
                  (float10)fVar2 * (float10)fVar2 + (float10)fVar1 * (float10)fVar1);
  if ((float10)_DAT_005c38c4 < fVar4) {
    FUN_004d8f40(&fStack_18,(float)fVar4,param_3,param_2);
  }
  else {
    fStack_18 = *param_2;
    fStack_14 = param_2[1];
    fStack_10 = param_2[2];
  }
  return SQRT(((float10)fStack_18 - (float10)*param_1) *
              (float10)(float)((float10)fStack_18 - (float10)*param_1) +
              ((float10)fStack_10 - (float10)param_1[2]) *
              ((float10)fStack_10 - (float10)param_1[2]) +
              ((float10)fStack_14 - (float10)param_1[1]) *
              (float10)(float)((float10)fStack_14 - (float10)param_1[1]));
}



/* 005b5df0 FUN_005b5df0 */

float10 FUN_005b5df0(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  FUN_004cf370(&fStack_24,param_2,param_3);
  FUN_004cf370(auStack_c,param_1,param_2);
  fVar1 = (float10)FUN_004f5ba0(&fStack_24,auStack_c);
  FUN_004d8f40(&fStack_18,
               (float)(fVar1 / ((float10)fStack_1c * (float10)fStack_1c +
                               (float10)fStack_20 * (float10)fStack_20 +
                               (float10)fStack_24 * (float10)fStack_24)),&fStack_24,param_2);
  return SQRT(((float10)fStack_18 - (float10)*param_1) *
              (float10)(float)((float10)fStack_18 - (float10)*param_1) +
              ((float10)fStack_10 - (float10)param_1[2]) *
              ((float10)fStack_10 - (float10)param_1[2]) +
              ((float10)fStack_14 - (float10)param_1[1]) *
              (float10)(float)((float10)fStack_14 - (float10)param_1[1]));
}



/* 005b5ec0 FUN_005b5ec0 */

float10 FUN_005b5ec0(undefined4 param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  fVar4 = (float10)FUN_004f5ba0(param_2,param_1);
  return (fVar4 - (float10)param_3) /
         SQRT((float10)fVar3 * (float10)fVar3 +
              (float10)fVar2 * (float10)fVar2 + (float10)fVar1 * (float10)fVar1);
}



/* 005b7010 FUN_005b7010 */

void FUN_005b7010(char param_1)

{
  DAT_00803cbc = -(param_1 != '\0');
  return;
}



/* 005b7080 FUN_005b7080 */

undefined4 * FUN_005b7080(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)TMP_fnp_vMalloc(0xc,s_X__cpa_tempgrp_FIL_FIL_Pub_c_00601890,0x3c);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  FUN_005baf80(puVar1,&DAT_006042d4,param_1,param_2);
  return puVar1;
}



/* 005b70c0 FUN_005b70c0 */

void FUN_005b70c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005baf80(param_3,&DAT_006042d4,param_1,param_2);
  return;
}



/* 005b70e0 FUN_005b70e0 */

void FUN_005b70e0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar2 = (undefined4 *)*puVar1; FUN_005b7130(puVar1), puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      puVar1 = puVar2;
    }
  }
  FUN_005158c0(&param_1,s_X__cpa_tempgrp_FIL_FIL_Pub_c_00601890,0x52);
  return;
}


