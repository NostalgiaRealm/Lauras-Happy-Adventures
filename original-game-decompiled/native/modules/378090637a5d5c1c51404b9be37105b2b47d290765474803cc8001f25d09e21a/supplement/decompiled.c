/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 004013a0 FUN_004013a0 */

bool FUN_004013a0(void)

{
  DWORD DVar1;
  
  DVar1 = WaitForSingleObject(DAT_005ccc0c,0);
  return DVar1 == 0;
}



/* 00401460 FUN_00401460 */

undefined1 FUN_00401460(void)

{
  return 0;
}



/* 004014a0 FUN_004014a0 */

void FUN_004014a0(void)

{
  FUN_00401730(0x20);
  return;
}



/* 004014c0 FUN_004014c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004014c0(void)

{
  return _DAT_005cefac;
}



/* 00401590 FUN_00401590 */

void FUN_00401590(void)

{
  CloseHandle(DAT_005cefd0);
  CloseHandle(DAT_005cefd8);
  CloseHandle(DAT_005cefdc);
  CloseHandle(DAT_005cefe0);
  return;
}



/* 00401860 FUN_00401860 */

undefined4 FUN_00401860(void)

{
  if (DAT_005a8090 != 0) {
    PostMessageA(DAT_005cefb4,0x112,0xf020,0);
  }
  return 0;
}



/* 004018c0 FUN_004018c0 */

undefined4 FUN_004018c0(void)

{
  return 0;
}



/* 004029c0 FUN_004029c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004029c0(void)

{
  _DAT_005cf1fc = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
  return;
}



/* 004029e0 FUN_004029e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004029e0(void)

{
  CloseHandle(_DAT_005cf1fc);
  return;
}



/* 004029f0 FUN_004029f0 */

void FUN_004029f0(void)

{
  DAT_006fd6a8 = 0;
  return;
}



/* 00405630 FUN_00405630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00405630(void)

{
  char cVar1;
  
  _DAT_007caf28 = 0;
  cVar1 = FUN_00404c00();
  while (cVar1 == '\0') {
    FUN_00404c80();
    cVar1 = FUN_00404c10();
    while (cVar1 == '\0') {
      func_0x004013c0();
      FUN_00405590();
      func_0x004013d0();
      cVar1 = FUN_00404c10();
    }
    FUN_004052e0();
    cVar1 = FUN_00404c00();
  }
  func_0x004013e0();
  return 0;
}



/* 00405710 FUN_00405710 */

undefined1 FUN_00405710(void)

{
  return DAT_006fac20;
}



/* 00405720 FUN_00405720 */

char * FUN_00405720(char *param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  
  if (param_3 != '\0') {
    uVar1 = FUN_0042f9f0(*(undefined4 *)(param_2 + 4));
    uVar1 = FUN_00424ab0(uVar1);
    uVar1 = FUN_0042f9d0(*(undefined4 *)(param_2 + 4),s_Charact_005a8874,uVar1);
    uVar1 = FUN_00424970(uVar1);
    uVar1 = FUN_0042f9b0(*(undefined4 *)(param_2 + 4),uVar1);
    uVar1 = FUN_00424830(uVar1);
    uVar1 = FUN_00576da0(uVar1);
    sprintf(param_1,s__s__Common_Families__s__s__s__s__005a8850,uVar1);
    return param_1;
  }
  uVar1 = FUN_0042f9f0(*(undefined4 *)(param_2 + 4));
  uVar1 = FUN_00424ab0(uVar1);
  uVar1 = FUN_0042f9d0(*(undefined4 *)(param_2 + 4),s_Charact_005a8874,uVar1);
  uVar1 = FUN_00424970(uVar1);
  uVar1 = FUN_0042f9b0(*(undefined4 *)(param_2 + 4),uVar1);
  uVar1 = FUN_00424830(uVar1);
  uVar1 = FUN_00405d60(uVar1);
  uVar1 = FUN_00576da0(uVar1);
  sprintf(param_1,s__s__s_Families__s__s__s__s_car_005a8830,uVar1);
  return param_1;
}



/* 00405800 FUN_00405800 */

char * FUN_00405800(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   char param_5)

{
  undefined4 uVar1;
  
  if (param_5 != '\0') {
    uVar1 = FUN_00576da0();
    sprintf(param_1,s__s__Common_Families__s__s__s__s__005a8850,uVar1);
    return param_1;
  }
  uVar1 = FUN_00405d60(param_2,param_3,s_Charact_005a8874,param_4);
  uVar1 = FUN_00576da0(uVar1);
  sprintf(param_1,s__s__s_Families__s__s__s__s_car_005a8830,uVar1);
  return param_1;
}



/* 00405cc0 FUN_00405cc0 */

undefined * FUN_00405cc0(short param_1)

{
  if (param_1 < 2) {
    return &DAT_006faf2d + param_1 * 0x104;
  }
  return &DAT_005cf204;
}



/* 004072a0 FUN_004072a0 */

undefined1 FUN_004072a0(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  for (puVar1 = (undefined4 *)*DAT_006fd688; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = _stricmp(param_1,(char *)puVar1[3]);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}



/* 00407430 FUN_00407430 */

bool FUN_00407430(void)

{
  return DAT_006fd7d8 == '\0';
}



/* 00407440 FUN_00407440 */

bool FUN_00407440(void)

{
  return DAT_006fd7d8 == '\x01';
}



/* 00407b20 FUN_00407b20 */

char * FUN_00407b20(void)

{
  return s_Edprol_avi_005a8c84;
}



/* 00407b30 FUN_00407b30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407b30(void)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_004f0b60(DAT_006fb300,DAT_006fb368);
  uVar2 = FUN_00407b20(1);
  FUN_004f09e0(uVar2);
  IPT_fn_vReadInput();
  cVar1 = FUN_004013a0();
  while (((cVar1 == '\0' && (cVar1 = FUN_004f0880(), cVar1 != '\0')) &&
         (cVar1 = IPT_fn_bIsJustValidated(_DAT_006fab34), cVar1 != '\x01'))) {
    IPT_fn_vReadInput();
    Sleep(0);
    cVar1 = FUN_004013a0();
  }
  func_0x004f0b80();
  return;
}



/* 00407da0 FUN_00407da0 */

void FUN_00407da0(void)

{
  FUN_00582740(DAT_006fd684);
  return;
}



/* 00407e10 FUN_00407e10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00407e10(void)

{
  return CONCAT44(_DAT_006fd7d4,_DAT_006fd7d0);
}



/* 00407e20 FUN_00407e20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407e20(void)

{
  if (DAT_006fd6c0 == '\0') {
    DAT_006fd7c8 = DAT_006fd7c8 + 1;
    if (_DAT_006fd7cc < DAT_006fd7c8) {
      _DAT_006fd7cc = DAT_006fd7c8;
      return;
    }
  }
  else {
    DAT_006fd6c0 = '\0';
  }
  return;
}



/* 00407e50 FUN_00407e50 */

void FUN_00407e50(void)

{
  DAT_006fd7c8 = 0;
  return;
}



/* 00407e60 FUN_00407e60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407e60(void)

{
  DAT_006fd7c8 = _DAT_006fd7cc;
  return;
}



/* 00407e70 FUN_00407e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407e70(void)

{
  if (DAT_006fd7c8 == 0) {
    DAT_006fd7c8 = _DAT_006fd7cc;
    return;
  }
  DAT_006fd7c8 = DAT_006fd7c8 + -1;
  return;
}



/* 00407e90 FUN_00407e90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407e90(void)

{
  if (DAT_006fd7c8 == _DAT_006fd7cc) {
    DAT_006fd7c8 = 0;
    return;
  }
  DAT_006fd7c8 = DAT_006fd7c8 + 1;
  return;
}



/* 0040a8c0 FUN_0040a8c0 */

void FUN_0040a8c0(void)

{
  SCR_fn_v_RdL0_DeleteOpenFile(0x5aaa34,1);
  SCR_fn_v_RdL0_DeleteOpenSection(0x5aaa34,1);
  SCR_fn_v_RdL0_DeleteOpenFile(0x5aaa2c,1);
  SCR_fn_v_RdL0_DeleteOpenSection(0x5aaa2c,1);
  SCR_fn_v_RdL0_DeleteOpenFile(0x5aaa24,1);
  SCR_fn_v_RdL0_DeleteOpenSection(0x5aaa24,1);
  SCR_fn_v_RdL0_DeleteOpenFile(0x5aaa1c,1);
  SCR_fn_v_RdL0_DeleteOpenSection(0x5aaa1c,1);
  SCR_fn_v_RdL0_DeleteOpenFile(0x5aaa14,1);
  SCR_fn_v_RdL0_DeleteOpenSection(0x5aaa14,1);
  return;
}



/* 0040a9c0 FUN_0040a9c0 */

undefined4 FUN_0040a9c0(void)

{
  return 0;
}



/* 0040b830 FUN_0040b830 */

void FUN_0040b830(undefined4 param_1,undefined4 *param_2)

{
  FUN_004d9690(0xffffffff);
  FUN_004a69b0(param_1,*param_2,DAT_006fb2b0);
  return;
}



/* 0040b860 FUN_0040b860 */

void FUN_0040b860(void)

{
  undefined4 uVar1;
  
  uVar1 = MNU_fn_xGetActiveMenu(DAT_006fb2b0);
  uVar1 = MNU_fn_xGetPreviousMenu(uVar1);
  MNU_fn_vActiveMenuByHandle(uVar1);
  return;
}



/* 0040b880 FUN_0040b880 */

void FUN_0040b880(void)

{
  undefined4 uVar1;
  
  uVar1 = MNU_fn_xGetActiveMenu();
  MNU_fn_vSelectNextItem(uVar1);
  return;
}



/* 0040b890 FUN_0040b890 */

void FUN_0040b890(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  char acStack_104 [260];
  
  uVar2 = FUN_00407b20();
  uVar2 = FUN_004f0b50(uVar2);
  sprintf(acStack_104,s__s__s_005aa84c,uVar2);
  cVar1 = FUN_00582830(acStack_104);
  if (cVar1 != '\0') {
    MNU_fn_vChangeSelectableMenuItem(param_1,1);
    return;
  }
  MNU_fn_vChangeSelectableMenuItem(param_1,0);
  return;
}



/* 0040b910 FUN_0040b910 */

void FUN_0040b910(void)

{
  FUN_00405d70(&DAT_006fb135);
  FUN_004300a0();
  FUN_00407c90();
  FUN_00405680(0xc);
  return;
}



/* 0040b940 FUN_0040b940 */

void FUN_0040b940(void)

{
  FUN_00405680(0x11);
  return;
}



/* 0040b950 FUN_0040b950 */

void FUN_0040b950(void)

{
  FUN_00405680(2);
  return;
}



/* 0040b960 FUN_0040b960 */

void FUN_0040b960(void)

{
  if (DAT_006fb2a4 != '\0') {
    FUN_00405680(2);
    return;
  }
  FUN_00405680(4);
  return;
}



/* 0040b9c0 FUN_0040b9c0 */

void FUN_0040b9c0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = IPT_fn_hGetEntryActionHandleForOptions(*param_2);
  if (iVar1 != 0) {
    FON_fn_vChangeText(*(undefined4 *)(*param_1 + 8),0x5aace8);
    FON_fn_vUpperText(*(undefined4 *)(*param_1 + 8));
    DAT_0073561c = iVar1;
  }
  return;
}



/* 0040ba10 FUN_0040ba10 */

void FUN_0040ba10(void)

{
  char cVar1;
  char *pcVar2;
  char acStack_208 [260];
  undefined1 auStack_104 [260];
  
  cVar1 = FUN_004d7230();
  if (cVar1 == '\x02') {
LAB_0040ba29:
    MNU_fn_vInitMenus();
  }
  else {
    cVar1 = FUN_004d7230();
    if (cVar1 == '\0') goto LAB_0040ba29;
  }
  func_0x0040bb80();
  cVar1 = FUN_004d7230();
  if (cVar1 != '\x02') {
    cVar1 = FUN_004d7230();
    if (cVar1 != '\0') goto LAB_0040bae3;
  }
  if ((DAT_005d13a4 == '\x02') || (DAT_005d13a4 == '\0')) {
    SCR_fnp_st_RdL0_AnalyseSection(s_menus_menus_mnu_005aad28,0);
    SCR_fnp_st_RdL0_AnalyseSection(s_menus_Credits_mnu_005aad14,0);
  }
  cVar1 = FUN_004d7230();
  if (cVar1 == '\0') {
    FUN_004da110(auStack_104,0x103);
    sprintf(acStack_208,s_menus_MnuSon_s_mnu_005aad00,auStack_104);
    if ((DAT_005d13a4 == '\x02') || (DAT_005d13a4 == '\0')) {
      cVar1 = SCR_fn_c_RdL0_IsSectionExists(acStack_208);
      if (cVar1 == '\0') {
        pcVar2 = s_menus_snd_dft_mnu_005aacec;
      }
      else {
        pcVar2 = acStack_208;
      }
      SCR_fnp_st_RdL0_AnalyseSection(pcVar2,0);
    }
  }
LAB_0040bae3:
  cVar1 = FUN_004d7230();
  if (cVar1 != '\x01') {
    GLI_vEndofGeometricLoad();
    DAT_0073561c = 0;
    return;
  }
  FUN_004da110(auStack_104,0x103);
  sprintf(acStack_208,s_menus_MnuSon_s_mnu_005aad00,auStack_104);
  if ((DAT_005d13a4 == '\x02') || (DAT_005d13a4 == '\0')) {
    cVar1 = SCR_fn_c_RdL0_IsSectionExists(acStack_208);
    if (cVar1 == '\0') {
      pcVar2 = s_menus_snd_dft_mnu_005aacec;
    }
    else {
      pcVar2 = acStack_208;
    }
    SCR_fnp_st_RdL0_AnalyseSection(pcVar2,0);
  }
  DAT_0073561c = 0;
  return;
}



/* 0040bd80 FUN_0040bd80 */

void FUN_0040bd80(void)

{
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 uVar2;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  int iStack_4;
  
  FON_fn_vSetElapsedTime(0x20);
  HIE_fn_vInvalidateAllGlobalMatrices();
  GLI_vRefreshAllCyclingTextures(0x3f800000);
  WaitForSingleObject(DAT_006fb364,0xffffffff);
  iVar1 = FUN_00464370(CONCAT22(extraout_var_06,DAT_006fb300),CONCAT22(extraout_var_01,DAT_006fb368)
                      );
  if (iVar1 == 0) {
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GAM_GameMenu_c_005aae00,0x203);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005a8db8,0,0x27,0xffffffff,0xff,0xff,0,
               s_X__Cpa_tempgrp_GAM_GameMenu_c_005aae00,0x203);
  }
  iVar1 = MNU_fn_xGetActiveMenu();
  if (*(int *)(iVar1 + 0x70) != 0) {
    iVar1 = MNU_fn_xGetActiveMenu();
    FUN_004f3290(*(undefined4 *)(iVar1 + 0x70));
  }
  GLI_xClearViewingList();
  iVar1 = FUN_004658b0(CONCAT22(extraout_var_02,DAT_006fb300),CONCAT22(extraout_var,DAT_006fb368),
                       &DAT_006fb36c,&iStack_4);
  uVar2 = extraout_var_03;
  if (iVar1 == 0) {
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GAM_GameMenu_c_005aae00,0x20d);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005a8db8,0,0x28,0xffffffff,0xff,0xff,0,
               s_X__Cpa_tempgrp_GAM_GameMenu_c_005aae00,0x20d);
    uVar2 = extraout_var_04;
  }
  if (iStack_4 != 0) {
    MNU_fn_vSetDeviceAndViewPort(CONCAT22(uVar2,DAT_006fb300),DAT_006fb368,&DAT_006fb36c);
    MNU_fn_vDrawActiveMenu(DAT_00735610);
  }
  FUN_0046c5e0(&DAT_006fb304);
  iVar1 = FUN_00465a40(CONCAT22(extraout_var_05,DAT_006fb300),CONCAT22(extraout_var_00,DAT_006fb368)
                      );
  if (iVar1 == 0) {
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GAM_GameMenu_c_005aae00,0x218);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005a8db8,0,0x29,0xffffffff,0xff,0xff,0,
               s_X__Cpa_tempgrp_GAM_GameMenu_c_005aae00,0x218);
  }
  iVar1 = FUN_00465e00(DAT_006fb300,0xff);
  if (iVar1 == 0) {
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GAM_GameMenu_c_005aae00,0x21a);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005a8db8,0,0x2a,0xffffffff,0xff,0xff,0,
               s_X__Cpa_tempgrp_GAM_GameMenu_c_005aae00,0x21a);
  }
  ReleaseSemaphore(DAT_006fb364,1,(LPLONG)0x0);
  return;
}



/* 00412890 FUN_00412890 */

void FUN_00412890(int param_1)

{
  FUN_00412830(*(undefined4 *)(param_1 + 4));
  FUN_00412860(*(undefined4 *)(param_1 + 8));
  return;
}



/* 00412af0 FUN_00412af0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00412af0(void)

{
  return _DAT_005aacd8;
}



/* 00414910 FUN_00414910 */

void FUN_00414910(int *param_1)

{
  char cVar1;
  
  cVar1 = IPT_fn_bIsJustValidated(DAT_006fab4c);
  if (cVar1 == '\x01') {
    FUN_00429530(DAT_005d0ff8,0);
    FUN_00415bb0(*param_1 + 0x2c);
    return;
  }
  cVar1 = IPT_fn_bIsJustValidated(DAT_006fab3c);
  if (cVar1 == '\x01') {
    FUN_00429530(DAT_005d0ff8,2);
    if (*(int *)(*param_1 + 0xc) != 0) {
      *param_1 = *(int *)(*param_1 + 0xc);
      return;
    }
  }
  else {
    cVar1 = IPT_fn_bIsJustValidated(DAT_006fab40);
    if (cVar1 == '\x01') {
      FUN_00429530(DAT_005d0ff8,2);
      if (*(int *)(*param_1 + 0x10) != 0) {
        *param_1 = *(int *)(*param_1 + 0x10);
        return;
      }
    }
    else {
      cVar1 = IPT_fn_bIsJustValidated(DAT_006fab44);
      if (cVar1 == '\x01') {
        FUN_00429530(DAT_005d0ff8,2);
        if (*(int *)(*param_1 + 0x14) != 0) {
          *param_1 = *(int *)(*param_1 + 0x14);
          return;
        }
      }
      else {
        cVar1 = IPT_fn_bIsJustValidated(DAT_006fab48);
        if (cVar1 == '\x01') {
          FUN_00429530(DAT_005d0ff8,2);
          if (*(int *)(*param_1 + 0x18) != 0) {
            *param_1 = *(int *)(*param_1 + 0x18);
          }
        }
      }
    }
  }
  return;
}



/* 00415460 FUN_00415460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00415460(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  char *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc8e;
  pcStack_8 = s_X__Cpa_tempgrp_GAM_mtl_playmo_me_005ab444;
  puVar2 = (undefined4 *)FUN_004edba0(0x24);
  *puVar2 = DAT_005d1010;
  puVar2[1] = DAT_005d100c;
  puVar2[2] = DAT_005d1004;
  puVar2[3] = DAT_005d1014;
  puVar2[4] = DAT_005d1008;
  *(char *)((int)puVar2 + 0x15) = DAT_005aabd8;
  puVar2[6] = PTR_FUN_005aabdc;
  puVar2[7] = PTR_FUN_005aabe0;
  puVar2[8] = DAT_005d1020;
  DAT_005d1020 = puVar2;
  DAT_005d1004 = param_1;
  DAT_005d1010 = *(undefined4 *)(param_1 + 4);
  DAT_005d1014 = param_2;
  DAT_005d100c = *(undefined4 *)(param_1 + 8);
  DAT_005d1008 = param_3;
  if (*param_1 == '\0') {
    DAT_005d1014 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x84);
  }
  else {
    DAT_005d1008 = **(undefined4 **)(param_1 + 8);
  }
  DAT_005aabd8 = DAT_006fac20;
  PTR_FUN_005aabdc = PTR_FUN_005a87c4;
  PTR_FUN_005aabe0 = PTR_FUN_005a87c8;
  if (DAT_006fac20 == '\t') {
    uStack_4 = 0x415544;
    GLI_vSetWaterplaneOff();
    uStack_4 = DAT_006f4910;
    pcStack_8 = (char *)0x41554f;
    FUN_004d9f50();
    _TMR_fn_wPauseTimer_4(CONCAT22(extraout_var,DAT_006f65b8));
    cVar1 = FUN_00407c60();
    if (cVar1 == '\0') {
      _DAT_005cf22c = 1;
      _TMR_fn_wReadTimer_8(CONCAT22(extraout_var_00,DAT_006fb2ac),&pcStack_8);
      DAT_006fb2fc = pcStack_8;
      DAT_005cf230 = DAT_0082c714;
    }
    return;
  }
  return;
}



/* 004175b0 FUN_004175b0 */

undefined4 FUN_004175b0(void)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  char *_Str2;
  
  iVar2 = 1;
  if (*DAT_005d10e0 < 2) {
    return 1;
  }
  do {
    _Str2 = (char *)DAT_005d10e0[iVar2];
    _Str1 = (char *)FUN_00405d60();
    iVar1 = _stricmp(_Str1,_Str2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < *DAT_005d10e0);
  return 1;
}



/* 0041a3c0 FUN_0041a3c0 */

bool FUN_0041a3c0(void)

{
  short sVar1;
  
  sVar1 = INV_fn_wGetEmptyBoxNumber(DAT_005d11a8);
  return sVar1 == 0;
}



/* 0041a430 FUN_0041a430 */

undefined2 FUN_0041a430(void)

{
  return 0;
}



/* 0041a440 FUN_0041a440 */

undefined4 FUN_0041a440(void)

{
  return 0;
}



/* 0041a450 FUN_0041a450 */

undefined2 FUN_0041a450(void)

{
  return 0xffff;
}



/* 0041a460 FUN_0041a460 */

undefined2 FUN_0041a460(void)

{
  return 0xffff;
}



/* 0041a470 FUN_0041a470 */

undefined2 FUN_0041a470(void)

{
  return 0xffff;
}



/* 0041a4d0 FUN_0041a4d0 */

undefined2 FUN_0041a4d0(void)

{
  return 0;
}



/* 0041bc40 FUN_0041bc40 */

undefined4 FUN_0041bc40(undefined4 param_1,char *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  if (DAT_005d12a8 == (short *)0x0) {
    return 0;
  }
  puVar7 = *(undefined4 **)(DAT_005d12a8 + 0x16);
  iVar3 = (int)*DAT_005d12a8;
  if (0 < iVar3) {
    do {
      puVar7 = (undefined4 *)puVar7[10];
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (param_4 == 1) {
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[1] = 0x7fff;
    *puVar7 = 0;
    *(undefined2 *)(puVar7 + 8) = 0;
    *(undefined2 *)((int)puVar7 + 0x22) = 0;
    puVar7[9] = 0;
    return 0;
  }
  if (param_4 == 2) {
    iVar3 = _strcmpi(param_2,s_DecoObjectName_005abe74);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
      pcVar8 = (char *)*param_3;
      do {
        pcVar9 = pcVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar8 + 1;
        cVar2 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar8 = pcVar9 + -uVar5;
      pcVar9 = (char *)0x5d11c0;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      puVar4 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(*param_3,0);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar7 = *puVar4;
        return 0;
      }
    }
    else {
      iVar3 = _strcmpi(param_2,s_AddListOfTextures_005abe60);
      if (iVar3 == 0) {
        DAT_005d1288 = (undefined4 *)FUN_0041c430();
        *DAT_005d1288 = 0;
        DAT_005d1288[1] = 0;
        DAT_005d1288[2] = 0;
        if (DAT_005d1288[3] != 0) {
          *(undefined4 *)(DAT_005d1288[3] + 0x10) = DAT_005d1288[4];
        }
        if (DAT_005d1288[4] != 0) {
          *(undefined4 *)(DAT_005d1288[4] + 0xc) = DAT_005d1288[3];
        }
        iVar3 = DAT_005d1288[5];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
          if (*(undefined4 **)DAT_005d1288[5] == DAT_005d1288) {
            *(undefined4 *)DAT_005d1288[5] = DAT_005d1288[3];
          }
          if (*(undefined4 **)(DAT_005d1288[5] + 4) == DAT_005d1288) {
            *(undefined4 *)(DAT_005d1288[5] + 4) = DAT_005d1288[4];
          }
        }
        DAT_005d1288[3] = 0;
        DAT_005d1288[4] = 0;
        DAT_005d1288[5] = 0;
        DAT_005d1288[3] = 0;
        piVar1 = puVar7 + 2;
        DAT_005d1288[4] = puVar7[3];
        DAT_005d1288[5] = piVar1;
        if (*piVar1 == 0) {
          *piVar1 = (int)DAT_005d1288;
        }
        else {
          *(undefined4 **)(puVar7[3] + 0xc) = DAT_005d1288;
        }
        puVar7[3] = DAT_005d1288;
        puVar7[4] = puVar7[4] + 1;
        SCR_fnp_st_RdL0_AnalyseSection(*param_3,2);
        return 0;
      }
      iVar3 = _strcmpi(param_2,s_AddListOfButtons_005abe4c);
      if (iVar3 == 0) {
        SCR_fnp_st_RdL0_AnalyseSection(*param_3,2);
        return 0;
      }
      iVar3 = _strcmpi(param_2,s_DecoButton_005abe40);
      if (iVar3 == 0) {
        GLI_xCreateTexture(&uStack_4);
        TEX_vSetTextureChromakey(uStack_4,0,0,0,0,0,0);
        TEX_vSetTextureBilinearMode(uStack_4,0,0);
        TEX_vSetTextureTilingMode(uStack_4,0,0);
        TEX_vSetTextureQualityLevel(uStack_4,0x1e);
        GLI_xLoadTextureHeader(&uStack_4,0,*param_3,0,0,&param_4);
        puVar7[9] = uStack_4;
        return 0;
      }
      iVar3 = _strcmpi(param_2,s_IndexOfPropagation_005abe2c);
      if (iVar3 == 0) {
        iVar3 = atoi((char *)*param_3);
        puVar7[1] = iVar3;
      }
    }
  }
  return 0;
}



/* 0041c260 FUN_0041c260 */

undefined4 FUN_0041c260(undefined4 param_1,char *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  if (DAT_005d12a8 == (short *)0x0) {
    return 0;
  }
  iVar4 = *(int *)(DAT_005d12a8 + 0x16);
  iVar3 = (int)*DAT_005d12a8;
  if (0 < iVar3) {
    do {
      iVar4 = *(int *)(iVar4 + 0x28);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (param_4 != 1) {
    if (param_4 == 2) {
      iVar3 = _strcmpi(param_2,s_DecoButton_005abe40);
      if (iVar3 == 0) {
        GLI_xCreateTexture(&uStack_4);
        TEX_vSetTextureChromakey(uStack_4,0,0,0,0,0,0);
        TEX_vSetTextureBilinearMode(uStack_4,0,0);
        TEX_vSetTextureTilingMode(uStack_4,0,0);
        TEX_vSetTextureQualityLevel(uStack_4,0x1e);
        GLI_xLoadTextureHeader(&uStack_4,0,*param_3,0,0,&param_4);
        iVar3 = FUN_0041c3d0();
        *(undefined4 *)(iVar3 + 0x10) = uStack_4;
        if (*(int *)(iVar3 + 0x14) != 0) {
          *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x18) = *(undefined4 *)(iVar3 + 0x18);
        }
        if (*(int *)(iVar3 + 0x18) != 0) {
          *(undefined4 *)(*(int *)(iVar3 + 0x18) + 0x14) = *(undefined4 *)(iVar3 + 0x14);
        }
        iVar2 = *(int *)(iVar3 + 0x1c);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
          if (**(int **)(iVar3 + 0x1c) == iVar3) {
            **(int **)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x14);
          }
          if (*(int *)(*(int *)(iVar3 + 0x1c) + 4) == iVar3) {
            *(undefined4 *)(*(int *)(iVar3 + 0x1c) + 4) = *(undefined4 *)(iVar3 + 0x18);
          }
        }
        *(undefined4 *)(iVar3 + 0x18) = 0;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
        piVar1 = (int *)(iVar4 + 0x14);
        *(int **)(iVar3 + 0x1c) = piVar1;
        if (*piVar1 == 0) {
          *piVar1 = iVar3;
          *(int *)(iVar4 + 0x18) = iVar3;
          *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
          return 0;
        }
        *(int *)(*(int *)(iVar4 + 0x18) + 0x14) = iVar3;
        *(int *)(iVar4 + 0x18) = iVar3;
        *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
        return 0;
      }
    }
    else if (param_4 == 5) {
      *(undefined2 *)(iVar4 + 0x22) = *(undefined2 *)(DAT_005d1288 + 8);
    }
  }
  return 0;
}



/* 0041c3f0 FUN_0041c3f0 */

void FUN_0041c3f0(void)

{
  int iVar1;
  
  iVar1 = FUN_004edba0(0x20,s_X__Cpa_tempgrp_GAM_mtl_playmo_pl_005abcfc,0x750);
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  return;
}



/* 0041c430 FUN_0041c430 */

void FUN_0041c430(void)

{
  int iVar1;
  
  iVar1 = FUN_0040a9e0(0x18,s_X__Cpa_tempgrp_GAM_mtl_playmo_pl_005abcfc,0x774);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  return;
}



/* 0041df70 FUN_0041df70 */

void FUN_0041df70(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_006f65c0;
  for (iVar1 = 0xf55; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_006fa30f = 0;
  DAT_006f65c0 = 0xffffffff;
  DAT_006f65c4 = 0xffffffff;
  DAT_006f65c8 = 0;
  DAT_006fa310 = 0;
  return;
}



/* 00421620 FUN_00421620 */

uint FUN_00421620(void)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  
  uVar1 = _TMR_fn_wDestroyTimer_4(DAT_006fb2ac);
  if (0 < DAT_006c3b00) {
    iVar2 = 0;
    psVar3 = (short *)&DAT_0082e162;
    do {
      if (*psVar3 != 0) {
        _TMR_fn_wDestroyTimer_4(iVar2);
      }
      iVar2 = iVar2 + 1;
      psVar3 = psVar3 + 0x12;
    } while ((short)iVar2 < 0x14);
    uVar1 = FUN_004eef30();
    DAT_006c3afc = 0;
    DAT_006c3b00 = 0;
  }
  return uVar1 & 0xffff0000;
}



/* 004238f0 FUN_004238f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004238f0(void)

{
  DAT_006fd6b0 = 0;
  DAT_006fd6b4 = 0xc0800000;
  _DAT_006fd6b8 = 0;
  _DAT_006fd6bc = 0x3dcccccd;
  DAT_006fd6a8 = 1;
  DAT_006fd6ac = 0;
  return;
}



/* 00423970 FUN_00423970 */

void FUN_00423970(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00475b30(param_1);
  if ((iVar1 == 0) && (DAT_005e5fb0 != '\0')) {
    FUN_00475b90(param_1);
  }
  return;
}



/* 00424460 FUN_00424460 */

void FUN_00424460(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = MNU_fn_lGetValue(*param_1);
  FUN_00424620(uVar1);
  return;
}



/* 00424480 FUN_00424480 */

void FUN_00424480(undefined4 *param_1)

{
  MNU_fn_bSetValue(*param_1,(undefined2)DAT_006f6480);
  return;
}



/* 004244a0 FUN_004244a0 */

void FUN_004244a0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = MNU_fn_lGetValue(*param_1);
  FUN_00424650(uVar1);
  return;
}



/* 00424590 FUN_00424590 */

undefined2 FUN_00424590(void)

{
  return DAT_006f6474;
}



/* 00426ac0 FUN_00426ac0 */

void FUN_00426ac0(undefined4 param_1)

{
  FUN_0040a9b0(param_1,2,s_X__Cpa_tempgrp_GAM_ZdxStuff_c_005acbb4,0x26e,0);
  FUN_0040ab50(param_1);
  return;
}



/* 00426af0 FUN_00426af0 */

void FUN_00426af0(undefined4 param_1)

{
  FUN_0040a9b0(param_1,2,s_X__Cpa_tempgrp_GAM_ZdxStuff_c_005acbb4,0x274,0);
  FUN_0040ab50(param_1);
  return;
}



/* 00426b20 FUN_00426b20 */

void FUN_00426b20(undefined4 param_1)

{
  FUN_0040a9b0(param_1,2,s_X__Cpa_tempgrp_GAM_ZdxStuff_c_005acbb4,0x27a,0);
  FUN_0040ab50(param_1);
  return;
}



/* 00426b50 FUN_00426b50 */

void FUN_00426b50(undefined4 param_1)

{
  FUN_0040a9b0(param_1,2,s_X__Cpa_tempgrp_GAM_ZdxStuff_c_005acbb4,0x280,0);
  FUN_0040ab50(param_1);
  return;
}



/* 00426b80 FUN_00426b80 */

void FUN_00426b80(undefined4 param_1)

{
  FUN_0040a9b0(param_1,2,s_X__Cpa_tempgrp_GAM_ZdxStuff_c_005acbb4,0x285,0);
  FUN_0040ab50(param_1);
  return;
}



/* 00426bb0 FUN_00426bb0 */

undefined4 FUN_00426bb0(ushort param_1,undefined4 *param_2)

{
  uint uVar1;
  
  param_2 = (undefined4 *)*param_2;
  if (param_1 != 0) {
    uVar1 = (uint)param_1;
    do {
      param_2 = (undefined4 *)*param_2;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return param_2[3];
}



/* 00426bd0 FUN_00426bd0 */

void FUN_00426bd0(ushort param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  
  param_2 = (undefined4 *)*param_2;
  if (param_1 != 0) {
    uVar1 = (uint)param_1;
    do {
      param_2 = (undefined4 *)*param_2;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  param_2[3] = param_3;
  return;
}



/* 00426c00 FUN_00426c00 */

undefined4 FUN_00426c00(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* 00426c10 FUN_00426c10 */

void FUN_00426c10(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



/* 004288f0 FUN_004288f0 */

void FUN_004288f0(void)

{
  GEO_vDeleteGeometricObject(&DAT_006fabb4);
  GEO_vDeleteGeometricObject(&DAT_00735620);
  GEO_vDeleteGeometricObject(&DAT_007355c4);
  return;
}



/* 00428fe0 FUN_00428fe0 */

int * FUN_00428fe0(undefined4 param_1,ushort param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  piVar2 = (int *)FUN_00426a00();
  *(ushort *)(piVar2 + 3) = param_2;
  if (param_2 != 0) {
    uVar3 = (uint)param_2;
    do {
      piVar4 = (int *)FUN_00426a40();
      if (*piVar4 != 0) {
        *(int *)(*piVar4 + 4) = piVar4[1];
      }
      if ((int *)piVar4[1] != (int *)0x0) {
        *(int *)piVar4[1] = *piVar4;
      }
      iVar1 = piVar4[2];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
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
      piVar2[1] = (int)piVar4;
      uVar3 = uVar3 - 1;
      piVar2[2] = piVar2[2] + 1;
    } while (uVar3 != 0);
  }
  return piVar2;
}



/* 004290b0 FUN_004290b0 */

void FUN_004290b0(undefined4 param_1)

{
  FUN_0040a9b0(param_1,2,s_X__Cpa_tempgrp_GAM_ZdxStuff_c_005acbb4,0x97d,0);
  FUN_0040ab50(param_1);
  return;
}



/* 004290e0 FUN_004290e0 */

void FUN_004290e0(undefined4 *param_1)

{
  int iVar1;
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
      iVar1 = piVar2[2];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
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
      FUN_00426b20(piVar2);
      if (piVar3 == (int *)0x0) break;
      piVar2 = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  FUN_00426ac0(param_1);
  return;
}



/* 00429170 FUN_00429170 */

undefined1 FUN_00429170(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}



/* 00429180 FUN_00429180 */

void FUN_00429180(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  return;
}



/* 004294a0 FUN_004294a0 */

void FUN_004294a0(undefined4 param_1)

{
  FUN_0040a9b0(param_1,2,s_X__Cpa_tempgrp_GAM_mtl_playmo_P5_005acc30,0xa8,0);
  FUN_0040ab50(param_1);
  return;
}



/* 00429500 FUN_00429500 */

void FUN_00429500(void)

{
  SCR_fn_v_Link_CloseTable(&DAT_006f4940);
  return;
}



/* 004296b0 FUN_004296b0 */

void FUN_004296b0(int param_1)

{
  if (param_1 != 0xfffe) {
    _SND_fn_bStartLoadBanks2_4(1);
    _SND_fn_bInitBank2_8(param_1,1);
    _SND_fn_bEndLoadBanks_0();
  }
  return;
}



/* 00429700 FUN_00429700 */

void FUN_00429700(void)

{
  if (DAT_005d12f8 != '\0') {
    FUN_004d9da0();
    DAT_005d12f8 = '\0';
  }
  return;
}



/* 00429720 FUN_00429720 */

void FUN_00429720(void)

{
  if (DAT_005d12f8 == '\0') {
    FUN_004d9d70();
    DAT_005d12f8 = '\x01';
  }
  return;
}



/* 00429740 FUN_00429740 */

void FUN_00429740(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_004da3a0(DAT_006f4910);
  param_2 = param_2 / (uint)(iVar1 - param_1);
  uVar2 = (int)param_2 >> 0x1f;
  iVar3 = (param_2 ^ uVar2) - uVar2;
  if (param_1 < iVar1) {
    do {
      _TMR_fn_wWait_4(iVar3);
      FUN_004da340(DAT_006f4910,iVar1);
      iVar1 = iVar1 + -1;
    } while (param_1 <= iVar1);
    return;
  }
  do {
    _TMR_fn_wWait_4(iVar3);
    FUN_004da340(DAT_006f4910,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 <= param_1);
  return;
}



/* 00429a90 FUN_00429a90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429a90(void)

{
  FUN_004d9860(_DAT_006f4934);
  DAT_006f4930 = 0;
  return;
}



/* 0042cba0 FUN_0042cba0 */

undefined4 FUN_0042cba0(int param_1,int param_2,byte param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_EDX;
  
  uVar2 = **(undefined4 **)(param_1 + 4);
  iVar3 = FUN_004363f0(uVar2);
  if (param_2 != iVar3) {
    uVar4 = FUN_00436930(uVar2,param_2);
    iVar3 = FUN_0043bff0(uVar4);
    if (iVar3 == 0) {
      uVar4 = FUN_00436930(uVar2,param_2);
      iVar3 = FUN_0043c090(uVar4);
      if (iVar3 != 0) {
        return 0;
      }
      iVar5 = FUN_00436930(uVar2);
      iVar3 = param_2;
      if (*(char *)(iVar5 + 0x3c) == '\x01') {
        return 0;
      }
    }
    FUN_00436b30(uVar2,0xffff);
    FUN_00436a60(uVar2,0);
    uVar4 = FUN_004363d0(uVar2);
    FUN_00436960(uVar2,uVar4);
    FUN_00436940(uVar2,iVar3);
    FUN_00436400(uVar2,param_2);
    FUN_00436980(uVar2,1);
    iVar3 = FUN_00436930(uVar2);
    bVar1 = *(byte *)(*(int *)(iVar3 + 0xc) + 4);
    if (bVar1 <= param_3) {
      param_3 = bVar1 - 1;
    }
    FUN_004369c0(uVar2,param_3);
    FUN_00436ae0(uVar2,(CONCAT31((int3)((uint)extraout_EDX >> 8),param_3) & 0xffff00ff) - 1);
    FUN_00436aa0(uVar2,0);
    FUN_00436ac0(uVar2,DAT_006fb2b0);
    FUN_0042b610(param_1);
  }
  return 1;
}



/* 0042ceb0 FUN_0042ceb0 */

undefined4 FUN_0042ceb0(void)

{
  return 1;
}



/* 0042cf00 FUN_0042cf00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042cf00(void)

{
  short sVar1;
  
  sVar1 = *(short *)((int)&DAT_006f36a0 + _DAT_006f3690 * 2);
  while (sVar1 != 0) {
    _DAT_006f3690 = _DAT_006f3690 + 1 & 0x1f;
    sVar1 = *(short *)((int)&DAT_006f36a0 + _DAT_006f3690 * 2);
  }
  return;
}



/* 0042cf30 FUN_0042cf30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042cf30(undefined1 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  _DAT_006f3688 = _DAT_006f3688 + 1;
  if (_DAT_006f3688 == 0x20) {
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GAM_PlayAnim_Play_005acd44,0x6ef);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005a8db8,0,0x20,0xffffffff,0xff,0xff,0,
               s_X__Cpa_tempgrp_GAM_PlayAnim_Play_005acd44,0x6ef);
  }
  iVar2 = FUN_0042cf00();
  iVar1 = DAT_006f490c;
  *(undefined2 *)((int)&DAT_006f36a0 + iVar2 * 2) = 1;
  *(undefined1 *)(iVar1 + iVar2 * 8) = 0;
  *(undefined1 *)(DAT_006f490c + 1 + iVar2 * 8) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined1 *)(DAT_006f490c + 2 + iVar2 * 8) = param_1;
  *(int *)(DAT_006f490c + 4 + iVar2 * 8) = param_2;
  return;
}



/* 0042cfd0 FUN_0042cfd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042cfd0(int param_1)

{
  if (param_1 != 0) {
    *(undefined2 *)((int)&DAT_006f36a0 + (param_1 - DAT_006f490c >> 3) * 2) = 0;
    _DAT_006f3688 = _DAT_006f3688 + -1;
  }
  return;
}



/* 0042d000 FUN_0042d000 */

void FUN_0042d000(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00436900(**(undefined4 **)(param_1 + 4));
  POS_fn_vSetIdentityMatrix(uVar1);
  return;
}



/* 0042d020 FUN_0042d020 */

void FUN_0042d020(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00436900(**(undefined4 **)(param_1 + 4),param_2);
  POS_fn_vSetTranslationVector(uVar1);
  return;
}



/* 0042d440 FUN_0042d440 */

void FUN_0042d440(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_00436450(**(undefined4 **)(param_1 + 4));
  puVar1 = *(undefined4 **)(iVar2 + 0x10);
  for (param_2 = param_2 & 0xffff; param_2 != 0; param_2 = param_2 - 1) {
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_0042ccd0(param_1,puVar1);
  return;
}



/* 0042dc30 FUN_0042dc30 */

void FUN_0042dc30(undefined4 param_1)

{
  Mmg_fn_v_SetModeAlloc(DAT_005abeb0,DAT_005d1338,0);
  if (*(char *)(g_d_stCurrentModeInfo + 1) != -1) {
    FUN_004a0980(param_1);
    return;
  }
  FUN_004a0730(param_1,0);
  return;
}



/* 0042dd90 FUN_0042dd90 */

void FUN_0042dd90(void)

{
  Mmg_fn_vPrintUsedStaticMemory(DAT_005abeb0,(&g_a_p_stMmgModuleBlocksInfo)[DAT_005abeb0],2);
  return;
}



/* 0042f940 FUN_0042f940 */

void FUN_0042f940(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_0042f370();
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



/* 004300a0 FUN_004300a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004300a0(void)

{
  _DAT_00705444 = 0;
  DAT_00705448._0_1_ = 0;
  DAT_007054ac._0_1_ = 0;
  DAT_007355c0 = 0;
  return;
}



/* 004304e0 FUN_004304e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004304e0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char acStack_104 [260];
  
  if (_DAT_00705440 != (int *)0x0) {
    FUN_00582740(_DAT_00705440);
    _DAT_00705440 = (int *)0x0;
  }
  uVar2 = FUN_00576ca0();
  sprintf(acStack_104,(char *)0x5acf44,uVar2);
  _DAT_00705440 = (int *)FUN_005826a0(acStack_104,0x20);
  puVar3 = (undefined4 *)*_DAT_00705440;
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar3;
    while( true ) {
      FUN_00430390(puVar3[3],&DAT_00705440);
      cVar1 = FUN_004072a0(&DAT_00705448);
      if (cVar1 == '\0') {
        FUN_00582790(puVar3);
      }
      if (puVar4 == (undefined4 *)0x0) break;
      puVar3 = puVar4;
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  _DAT_00705444 = 0;
  DAT_00705448._0_1_ = 0;
  DAT_007054ac._0_1_ = 0;
  return _DAT_00705440[2] != 0;
}



/* 004305c0 FUN_004305c0 */

undefined4 * FUN_004305c0(void)

{
  return &DAT_007054ac;
}



/* 004305f0 FUN_004305f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004305f0(void)

{
  _DAT_00705444 = *_DAT_00705440;
  FUN_00430390(*(undefined4 *)(_DAT_00705444 + 0xc),&DAT_00705440);
  return;
}



/* 00430610 FUN_00430610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00430610(void)

{
  _DAT_00705444 = (int *)*_DAT_00705444;
  if (_DAT_00705444 == (int *)0x0) {
    _DAT_00705444 = (int *)*_DAT_00705440;
  }
  FUN_00430390(*(undefined4 *)((int)_DAT_00705444 + 0xc),&DAT_00705440);
  return;
}



/* 00430640 FUN_00430640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00430640(void)

{
  _DAT_00705444 = *(int *)(_DAT_00705444 + 4);
  if (_DAT_00705444 == 0) {
    _DAT_00705444 = *(int *)(_DAT_00705440 + 4);
  }
  FUN_00430390(*(undefined4 *)(_DAT_00705444 + 0xc),&DAT_00705440);
  return;
}



/* 00430680 FUN_00430680 */

void FUN_00430680(int *param_1)

{
  int iVar1;
  
  if ((*param_1 == 1) || (*param_1 == 0xb)) {
    GEO_xComputeObjectNormals(param_1[1]);
  }
  for (iVar1 = param_1[2]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    FUN_00430680(iVar1);
  }
  return;
}



/* 004319e0 FUN_004319e0 */

void FUN_004319e0(void)

{
  int iVar1;
  
  SCR_fn_v_Mem_DeleteWithMemLevel(2,2);
  SCR_fn_v_Mem_DeleteWithMemLevel(0xc,0xc);
  DAT_0081760c = DAT_0081760c + 1;
  iVar1 = DAT_0081760c * 0x44;
  *(undefined4 *)(&DAT_00817620 + iVar1) = DAT_0081d3a4;
  iVar1 = setjmp3(&DAT_00817624 + iVar1,0);
  if (iVar1 == 0) {
    FUN_004c5520();
    FUN_004bdb40();
    FUN_004bae70();
    FUN_004c2620();
    FUN_004c1ad0();
    FUN_004c10d0();
    DAT_0081760c = DAT_0081760c + -1;
    return;
  }
  if (DAT_0081760c != -1) {
    DAT_0081760c = DAT_0081760c + -1;
    DAT_0081d3a4 = *(undefined4 *)(&DAT_00817664 + DAT_0081760c * 0x44);
                    /* WARNING: Subroutine does not return */
    longjmp((int *)(&DAT_00817668 + DAT_0081760c * 0x44),1);
  }
  return;
}



/* 00432250 FUN_00432250 */

void FUN_00432250(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0044b510();
  FUN_00432240(param_1,uVar1);
  return;
}



/* 00432270 FUN_00432270 */

void FUN_00432270(int *param_1)

{
  if (*param_1 != 0) {
    FUN_0044b740(*param_1);
    *param_1 = 0;
  }
  return;
}



/* 00432290 FUN_00432290 */

void FUN_00432290(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044b970(*param_1,param_2);
  return;
}



/* 004322b0 FUN_004322b0 */

void FUN_004322b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044b860(*param_1,param_2);
  return;
}



/* 004322d0 FUN_004322d0 */

void FUN_004322d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0044bb90(*param_1,param_3,param_2);
  return;
}



/* 00432fa0 FUN_00432fa0 */

int FUN_00432fa0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  if (DAT_005cf368 != 0) {
    do {
      iVar1 = HIE_fn_hGetElementFromSuperObjectTab(DAT_005cf378,uVar2);
      if (**(int **)(iVar1 + 4) == 0) {
        iVar3 = iVar3 + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_005cf368);
  }
  return iVar3;
}



/* 00435610 FUN_00435610 */

void FUN_00435610(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_006fd648 != (int *)0x0) {
    piVar2 = DAT_006fd648;
    if (DAT_006fd648 == (int *)0x0) goto LAB_0043569b;
    do {
      if (*piVar2 == param_1) {
        if (piVar2[1] != 0) {
          *(int *)(piVar2[1] + 8) = piVar2[2];
        }
        if (piVar2[2] != 0) {
          *(int *)(piVar2[2] + 4) = piVar2[1];
        }
        iVar1 = piVar2[3];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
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
        FUN_0040a9b0(piVar2,2,s_X__Cpa_tempgrp_GAM_Actions_cinei_005ad35c,0x6ed,0);
        FUN_0040ab50(piVar2);
        piVar2 = (int *)0x0;
      }
LAB_0043569b:
      piVar2 = (int *)piVar2[1];
    } while (piVar2 != (int *)0x0);
  }
  return;
}



/* 00436340 FUN_00436340 */

void FUN_00436340(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar1 = *param_1;
  uVar2 = *(undefined4 *)(iVar1 + 0x150);
  uVar3 = *(undefined4 *)(iVar1 + 0x154);
  uVar4 = *(undefined4 *)(iVar1 + 0x14c);
  uVar5 = FUN_00435d30();
  puVar7 = (undefined4 *)*param_2;
  puVar8 = (undefined4 *)*param_1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  *(undefined4 *)(*param_1 + 0x14c) = uVar4;
  *(undefined4 *)(*param_1 + 0x150) = uVar2;
  *(undefined4 *)(*param_1 + 0x154) = uVar3;
  return;
}



/* 004372e0 FUN_004372e0 */

undefined4 FUN_004372e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_006fd660;
  if (DAT_006fd660 == 0) {
    return 0;
  }
  do {
    iVar2 = FUN_00437330(iVar3);
    if (iVar2 == param_1) {
      return 1;
    }
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = *piVar1;
  } while (*piVar1 != 0);
  return 0;
}



/* 00438920 FUN_00438920 */

void FUN_00438920(void)

{
  char cVar1;
  undefined4 uVar2;
  
  DAT_005d134c = 0;
  cVar1 = FUN_004d7230();
  if (cVar1 != '\x01') {
    if (DAT_005d1348 == 0) {
      DAT_005d1348 = GMT_fn_hCreateGameMaterial();
    }
    if (DAT_005d1350 == 0) {
      GLI_xCreateMaterial(&DAT_005d1350);
      uVar2 = FUN_00475b30(s_DefaultMaterial_005ad470);
      *(undefined4 *)(DAT_005d1350 + 0x48) = uVar2;
    }
    if (DAT_005d1358 == 0) {
      GLI_xCreateMaterial(&DAT_005d1358);
      uVar2 = FUN_00475b30(s_DefaultSpriteMaterial_005ad458);
      *(undefined4 *)(DAT_005d1358 + 0x48) = uVar2;
    }
  }
  return;
}



/* 00438980 FUN_00438980 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00438980(int *param_1,float param_2,float param_3,float param_4,float param_5)

{
  short sVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  
  iVar4 = (int)param_1;
  iVar8 = 0;
  if (0 < *(short *)((int)param_1 + 0x14)) {
    do {
      param_1 = (int *)0x0;
      sVar1 = *(short *)(*(int *)(iVar4 + 0x18) + iVar8 * 2);
      if (sVar1 == 1) {
        param_1 = (int *)**(undefined4 **)(*(int *)(iVar4 + 0x1c) + iVar8 * 4);
        piVar6 = (int *)param_1[4];
        iVar5 = *param_1;
        pfVar7 = (float *)(iVar5 + 0x14);
        if (iVar5 == *piVar6) goto LAB_004389f6;
      }
      else {
        if (sVar1 != 3) {
          return;
        }
        GEO_vGetGameMaterialOfSprite
                  (*(undefined4 *)(*(int *)(*(int *)(*(int *)(iVar4 + 0x1c) + iVar8 * 4) + 4) + 4),
                   &param_1,0);
        piVar6 = (int *)param_1[4];
        iVar5 = *param_1;
        pfVar7 = (float *)(iVar5 + 0x14);
        if (iVar5 == *piVar6) {
LAB_004389f6:
          GLI_xDuplicateMaterial(piVar6,iVar5);
        }
      }
      fVar2 = param_2 + *pfVar7;
      fVar3 = (float)_DAT_0058c6e0;
      *pfVar7 = fVar2;
      if (fVar2 <= fVar3) {
        if (fVar2 < (float)_DAT_0058c6e8) {
          *pfVar7 = 0.0;
        }
      }
      else {
        *pfVar7 = 1.0;
      }
      fVar2 = param_3 + pfVar7[1];
      fVar3 = (float)_DAT_0058c6e0;
      pfVar7[1] = fVar2;
      if (fVar2 <= fVar3) {
        if (fVar2 < (float)_DAT_0058c6e8) {
          pfVar7[1] = 0.0;
        }
      }
      else {
        pfVar7[1] = 1.0;
      }
      fVar2 = param_4 + pfVar7[2];
      fVar3 = (float)_DAT_0058c6e0;
      pfVar7[2] = fVar2;
      if (fVar2 <= fVar3) {
        if (fVar2 < (float)_DAT_0058c6e8) {
          pfVar7[2] = 0.0;
        }
      }
      else {
        pfVar7[2] = 1.0;
      }
      fVar2 = param_5 + pfVar7[3];
      fVar3 = (float)_DAT_0058c6e0;
      pfVar7[3] = fVar2;
      if (fVar2 <= fVar3) {
        if (fVar2 < (float)_DAT_0058c6e8) {
          pfVar7[3] = 0.0;
        }
      }
      else {
        pfVar7[3] = 1.0;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(short *)(iVar4 + 0x14));
  }
  return;
}



/* 004394e0 FUN_004394e0 */

void FUN_004394e0(undefined4 param_1,int *param_2)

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



/* 00439b50 FUN_00439b50 */

undefined4 FUN_00439b50(void)

{
  return CONCAT31((int3)((uint)DAT_005d1364 >> 8),*DAT_005d1364);
}



/* 0043a9c0 FUN_0043a9c0 */

void FUN_0043a9c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = POS_fn_uwGetType(*(undefined4 *)(param_1 + 0x24),0x10);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004b5550(*(undefined4 *)(param_1 + 0x24),uVar2);
  uVar2 = POS_fn_uwGetType(*(undefined4 *)(param_1 + 0x24),0x10);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004b5550(*(undefined4 *)(param_1 + 0x20),uVar2);
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    FUN_0043a9c0(iVar1);
  }
  return;
}



/* 0043aa30 FUN_0043aa30 */

void FUN_0043aa30(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = POS_fn_uwGetType(param_1[9],0x800);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004b5550(param_1[9],uVar2);
  uVar2 = POS_fn_uwGetType(param_1[8],0x800);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004b5550(param_1[8],uVar2);
  for (iVar3 = param_1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
    FUN_0043aa30(iVar3);
  }
  if (*param_1 == 8) {
    for (iVar3 = SECT_fn_hGetFirstCharListInSector(param_1); iVar3 != 0;
        iVar3 = SECT_fn_hGetNextCharListInSector(iVar3)) {
      iVar4 = SECT_GetCharacterInList(iVar3);
      cVar1 = FUN_0042fba0(*(undefined4 *)(*(int *)(iVar4 + 4) + 4));
      if (cVar1 == '\x02') {
        uVar2 = FUN_004364b0(**(undefined4 **)(iVar4 + 4));
        FUN_004b5550(uVar2,0x58,0x800);
      }
    }
  }
  return;
}



/* 0043ab00 FUN_0043ab00 */

void FUN_0043ab00(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = POS_fn_uwGetType(param_1[9],0x30);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004b5550(param_1[9],uVar2);
  uVar2 = POS_fn_uwGetType(param_1[9],0x30);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004b5550(param_1[8],uVar2);
  uVar2 = POS_fn_uwGetType(param_1[9],0x200);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004b5550(param_1[9],uVar2);
  uVar2 = POS_fn_uwGetType(param_1[9],0x200);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_004b5550(param_1[8],uVar2);
  for (iVar3 = param_1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
    FUN_0043ab00(iVar3);
  }
  if (*param_1 == 8) {
    for (iVar3 = SECT_fn_hGetFirstCharListInSector(param_1); iVar3 != 0;
        iVar3 = SECT_fn_hGetNextCharListInSector(iVar3)) {
      iVar4 = SECT_GetCharacterInList(iVar3);
      cVar1 = FUN_0042fba0(*(undefined4 *)(*(int *)(iVar4 + 4) + 4));
      if (cVar1 == '\x02') {
        uVar2 = FUN_004364b0(**(undefined4 **)(iVar4 + 4));
        FUN_004b5550(uVar2,0x58,0x36);
        FUN_004b5550(uVar2,0x58,0x200);
      }
    }
  }
  return;
}



/* 0043b060 FUN_0043b060 */

void FUN_0043b060(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00434f40(*(undefined4 *)(*(int *)(param_1 + 4) + 0x14));
  uVar2 = FUN_00439760(*(undefined4 *)(*(int *)(iVar1 + 4) + 0x28));
  FUN_00439770(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),uVar2);
  uVar2 = FUN_00439760(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),param_1);
  FUN_00439550(uVar2);
  uVar2 = FUN_00439760(*(undefined4 *)(*(int *)(iVar1 + 4) + 0x28),iVar1);
  FUN_00439550(uVar2);
  uVar2 = FUN_00439760(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28));
  FUN_00439750(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),uVar2);
  uVar2 = FUN_00439760(*(undefined4 *)(*(int *)(iVar1 + 4) + 0x28));
  FUN_00439750(*(undefined4 *)(*(int *)(iVar1 + 4) + 0x28),uVar2);
  return;
}



/* 0043be00 FUN_0043be00 */

void FUN_0043be00(undefined4 param_1)

{
  FUN_0040a9b0(param_1,2,s_X__Cpa_tempgrp_GAM_State_c_005ad520,0x56,0);
  FUN_0040ab50(param_1);
  return;
}



/* 0043be60 FUN_0043be60 */

void FUN_0043be60(undefined4 param_1)

{
  FUN_0040a9b0(param_1,2,s_X__Cpa_tempgrp_GAM_State_c_005ad520,0x6a,0);
  FUN_0040ab50(param_1);
  return;
}



/* 0043bec0 FUN_0043bec0 */

void FUN_0043bec0(undefined4 param_1)

{
  FUN_0040a9b0(param_1,2,s_X__Cpa_tempgrp_GAM_State_c_005ad520,0x7e,0);
  FUN_0040ab50(param_1);
  return;
}



/* 0043c5f0 FUN_0043c5f0 */

void FUN_0043c5f0(void)

{
  SCR_fn_v_Link_InitTable(&DAT_006f0460);
  return;
}



/* 0043c600 FUN_0043c600 */

void FUN_0043c600(void)

{
  SCR_fn_v_Link_CloseTable(&DAT_006f0460);
  return;
}



/* 0043ca50 FUN_0043ca50 */

void FUN_0043ca50(void)

{
  SCR_fn_v_Link_InitTable(&DAT_006eec40);
  return;
}



/* 0043ca60 FUN_0043ca60 */

void FUN_0043ca60(void)

{
  SCR_fn_v_Link_CloseTable(&DAT_006eec40);
  return;
}



/* 0043f180 FUN_0043f180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043f180(void)

{
  DAT_006fab20 = IPT_fn_hGetEntryActionHandle(s_SnapShot_005ad8dc);
  DAT_006fab24 = IPT_fn_hGetEntryActionHandle(s_GamePause_005ad8d0);
  DAT_006fab28 = IPT_fn_hGetEntryActionHandle(s_DisplayFixMode_005ad8c0);
  _DAT_006fab2c = IPT_fn_hGetEntryActionHandle(s_IncScreenSize_005ad8b0);
  _DAT_006fab30 = IPT_fn_hGetEntryActionHandle(s_DecScreenSize_005ad8a0);
  _DAT_006fab34 = IPT_fn_hGetEntryActionHandle(s_StopTheVideo_005ad890);
  DAT_006fab38 = IPT_fn_hGetEntryActionHandle(s_TestMenu_005ad884);
  DAT_006fab3c = IPT_fn_hGetEntryActionHandle(0x5ad87c);
  DAT_006fab40 = IPT_fn_hGetEntryActionHandle(s_MenuDown_005ad870);
  DAT_006fab44 = IPT_fn_hGetEntryActionHandle(s_MenuLeft_005ad864);
  DAT_006fab48 = IPT_fn_hGetEntryActionHandle(s_MenuRight_005ad858);
  DAT_006fab4c = IPT_fn_hGetEntryActionHandle(s_MenuSelect_005ad84c);
  DAT_006fab50 = IPT_fn_hGetEntryActionHandle(s_MenuPrevious_005ad83c);
  DAT_006fab54 = IPT_fn_hGetEntryActionHandle(s_MenuBackSpace_005ad82c);
  DAT_006fab58 = IPT_fn_hGetEntryActionHandle(s_ChangeMenuBackground_005ad814);
  DAT_006fab5c = IPT_fn_hGetEntryActionHandle(s_ChangeStartInMap_005ad800);
  _DAT_006fab60 = IPT_fn_hGetEntryActionHandle(s_TestInventoryMode_005ad7ec);
  DAT_006fab64 = IPT_fn_hGetEntryActionHandle(s_InventoryExit_005ad7dc);
  DAT_006fab68 = IPT_fn_hGetEntryActionHandle(s_InventorySelect_005ad7cc);
  DAT_006fab6c = IPT_fn_hGetEntryActionHandle(s_InventoryUp_005ad7c0);
  DAT_006fab70 = IPT_fn_hGetEntryActionHandle(s_InventoryDown_005ad7b0);
  DAT_006fab74 = IPT_fn_hGetEntryActionHandle(s_InventoryLeft_005ad7a0);
  DAT_006fab78 = IPT_fn_hGetEntryActionHandle(s_InventoryRight_005ad790);
  _DAT_006fab7c = IPT_fn_hGetEntryActionHandle(s_TestDecoMode_005ad780);
  DAT_006fab80 = IPT_fn_hGetEntryActionHandle(s_DecoUp_005ad778);
  DAT_006fab84 = IPT_fn_hGetEntryActionHandle(s_DecoDown_005ad76c);
  DAT_006fab88 = IPT_fn_hGetEntryActionHandle(s_DecoLeft_005ad760);
  DAT_006fab8c = IPT_fn_hGetEntryActionHandle(s_DecoRight_005ad754);
  DAT_006fab90 = IPT_fn_hGetEntryActionHandle(s_DecoExit_005ad748);
  DAT_006fab94 = IPT_fn_hGetEntryActionHandle(s_SavedGamesUp_005ad738);
  DAT_006fab98 = IPT_fn_hGetEntryActionHandle(s_SavedGamesDown_005ad728);
  DAT_006fab9c = IPT_fn_hGetEntryActionHandle(s_SavedGamesLeft_005ad718);
  DAT_006faba0 = IPT_fn_hGetEntryActionHandle(s_SavedGamesRight_005ad708);
  DAT_006faba4 = IPT_fn_hGetEntryActionHandle(s_SavedGamesEnter_005ad6f8);
  DAT_006faba8 = IPT_fn_hGetEntryActionHandle(s_SavedGamesBackspace_005ad6e4);
  DAT_006fabac = IPT_fn_hGetEntryActionHandle(s_SavedGamesExit_005ad6d4);
  DAT_006fabb0 = IPT_fn_hGetEntryActionHandle(0x5ad6cc);
  return;
}



/* 0043f6a0 FUN_0043f6a0 */

void FUN_0043f6a0(void)

{
  DAT_006eec20 = 0;
  DAT_006eec24 = 0;
  DAT_006eec2c = 1;
  DAT_006eec30 = 0;
  if (DAT_006eec38 == 0) {
    GLI_xCreateMaterial(&DAT_006eec38);
  }
  FUN_0043f5a0(s_DefaultMouseCursor_005a87f8);
  return;
}



/* 0043fa10 FUN_0043fa10 */

undefined4 FUN_0043fa10(void)

{
  return DAT_006eec34;
}



/* 0043fa50 FUN_0043fa50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043fa50(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (_DAT_005ad8fc != 0) {
    FUN_00431d30();
    _DAT_005ad8fc = _DAT_005ad8fc + -1;
    return;
  }
  if (_DAT_005d1394 == 0) {
    uVar5 = 0;
    _DAT_005d1394 = _DAT_005ad8f8 + 1;
    _DAT_005ad8f8 = _DAT_005d1394 & 0x501e8ff;
    if (_DAT_005ad8f8 != 0) {
      do {
        uVar5 = uVar5 + 1;
      } while (uVar5 < _DAT_005ad8f8);
    }
    _DAT_005ad8fc = 0;
    for (piVar1 = DAT_006fd648; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      cVar2 = FUN_00434f20(*(undefined4 *)(*(int *)(*(int *)(*piVar1 + 4) + 0x14) + 4));
      if ((cVar2 != '\0') &&
         (iVar3 = FUN_00434ee0(*(undefined4 *)(*(int *)(*(int *)(*piVar1 + 4) + 0x14) + 4)),
         iVar3 == 0)) {
        FUN_0043b7c0(*piVar1,0);
      }
    }
    iVar3 = 2;
    do {
      puVar4 = (undefined4 *)FUN_00431a20(iVar3);
      if (*(char *)(puVar4 + 1) != '\0') {
        FUN_0043b7c0(*puVar4,0);
        FUN_00431b80(iVar3);
      }
      iVar3 = iVar3 + -1;
    } while (0 < iVar3);
    return;
  }
  _DAT_005d1394 = _DAT_005d1394 + -1;
  return;
}



/* 004415c0 FUN_004415c0 */

void FUN_004415c0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x10) = *param_2;
  *(undefined4 *)(param_1 + 0x14) = param_2[1];
  *(undefined4 *)(param_1 + 0x18) = param_2[2];
  return;
}



/* 004415e0 FUN_004415e0 */

int FUN_004415e0(int param_1)

{
  return param_1 + 0x1c;
}



/* 004415f0 FUN_004415f0 */

void FUN_004415f0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = *param_2;
  *(undefined4 *)(param_1 + 0x20) = param_2[1];
  *(undefined4 *)(param_1 + 0x24) = param_2[2];
  return;
}



/* 00441610 FUN_00441610 */

undefined1 FUN_00441610(int param_1)

{
  return *(undefined1 *)(param_1 + 0x29);
}



/* 00441620 FUN_00441620 */

void FUN_00441620(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x29) = param_2;
  return;
}



/* 00441630 FUN_00441630 */

undefined4 FUN_00441630(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* 00441640 FUN_00441640 */

void FUN_00441640(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



/* 004424f0 FUN_004424f0 */

void FUN_004424f0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00442130();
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



/* 00442530 FUN_00442530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00442530(int *param_1,float *param_2)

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
        fVar3 = (*(float *)(iVar1 + 0x1c) - *(float *)(iVar1 + 0x10)) * _DAT_0058c728;
        fVar4 = (*(float *)(iVar1 + 0x20) - *(float *)(iVar1 + 0x14)) * _DAT_0058c728;
        *(float *)(iVar1 + 0x10) = *param_2 - fVar3;
        fVar5 = (*(float *)(iVar1 + 0x24) - *(float *)(iVar1 + 0x18)) * _DAT_0058c728;
        *(float *)(iVar1 + 0x14) = param_2[1] - fVar4;
        *(float *)(iVar1 + 0x18) = param_2[2] - fVar5;
        *(float *)(iVar1 + 0x1c) = *param_2 + fVar3;
        *(float *)(iVar1 + 0x20) = fVar4 + param_2[1];
        *(float *)(iVar1 + 0x24) = fVar5 + param_2[2];
        return;
      }
      fVar3 = ((float)piVar2[4] - (float)piVar2[1]) * _DAT_0058c728;
      fVar4 = ((float)piVar2[5] - (float)piVar2[2]) * _DAT_0058c728;
      piVar2[1] = (int)(*param_2 - fVar3);
      fVar5 = ((float)piVar2[6] - (float)piVar2[3]) * _DAT_0058c728;
      piVar2[2] = (int)(param_2[1] - fVar4);
      piVar2[3] = (int)(param_2[2] - fVar5);
      piVar2[4] = (int)(*param_2 + fVar3);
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



/* 00442690 FUN_00442690 */

void FUN_00442690(int *param_1,undefined4 param_2)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    *(undefined4 *)(*(int *)(*param_1 + 8) + 0x28) = param_2;
  }
  return;
}



/* 00446c30 FUN_00446c30 */

void FUN_00446c30(FILE *param_1,void *param_2)

{
  FILE *_File;
  
  _File = param_1;
  fwrite(&DAT_005adde8,1,6,param_1);
  _itoa(1,(char *)&param_1,10);
  fwrite(&param_1,1,2,_File);
  fwrite(param_2,8,1,_File);
  fwrite(&stack0x0000000c,4,1,_File);
  return;
}



/* 00448180 FUN_00448180 */

void FUN_00448180(char *param_1,char *param_2)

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
  pcVar5 = (char *)0x5ade80;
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



/* 004481f0 FUN_004481f0 */

void FUN_004481f0(void)

{
  SCR_fn_v_Link_InitTable(&DAT_00700be8);
  return;
}



/* 00448200 FUN_00448200 */

void FUN_00448200(void)

{
  SCR_fn_v_Link_CloseTable(&DAT_00700be8);
  return;
}



/* 0044b5f0 FUN_0044b5f0 */

int FUN_0044b5f0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0044b510();
  if (iVar1 == 0) {
    return 0;
  }
  piVar3 = (int *)&stack0x00000008;
  if (param_1 != 0) {
    do {
      iVar2 = FUN_0044b440(param_1);
      if (iVar2 == 0) {
        FUN_0044b740(iVar1);
        return 0;
      }
      FUN_0044b8f0(iVar1,iVar2);
      param_1 = *piVar3;
      piVar3 = piVar3 + 1;
    } while (param_1 != 0);
    return iVar1;
  }
  return iVar1;
}



/* 0044b650 FUN_0044b650 */

int FUN_0044b650(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0044b510();
  if (iVar2 != 0) {
    piVar1 = (int *)&stack0x00000008;
    while (param_1 != 0) {
      FUN_0044b8f0(iVar2,param_1);
      param_1 = *piVar1;
      piVar1 = piVar1 + 1;
    }
    return iVar2;
  }
  return 0;
}



/* 0044b7b0 FUN_0044b7b0 */

void FUN_0044b7b0(undefined4 param_1)

{
  FUN_0040a9b0(param_1,2,s_X__Cpa_tempgrp_GAM_MSWayLst_c_005ae334,0x15b,0);
  FUN_0040ab50(param_1);
  return;
}



/* 0044b7e0 FUN_0044b7e0 */

void FUN_0044b7e0(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 != 0) {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  if ((int *)param_2[1] != (int *)0x0) {
    *(int *)param_2[1] = *param_2;
  }
  iVar1 = param_2[2];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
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
  iVar1 = *param_1;
  param_2[2] = (int)param_1;
  *param_2 = iVar1;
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



/* 0044b860 FUN_0044b860 */

void FUN_0044b860(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0044b440(param_2);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      *(int *)(*piVar2 + 4) = piVar2[1];
    }
    if ((int *)piVar2[1] != (int *)0x0) {
      *(int *)piVar2[1] = *piVar2;
    }
    iVar1 = piVar2[2];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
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
    iVar1 = *param_1;
    piVar2[2] = (int)param_1;
    *piVar2 = iVar1;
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



/* 0044b8f0 FUN_0044b8f0 */

void FUN_0044b8f0(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 != 0) {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  if ((int *)param_2[1] != (int *)0x0) {
    *(int *)param_2[1] = *param_2;
  }
  iVar1 = param_2[2];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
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
  iVar1 = param_1[1];
  param_2[2] = (int)param_1;
  param_2[1] = iVar1;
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



/* 0044fb40 FUN_0044fb40 */

void FUN_0044fb40(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_4 [4];
  
  uVar2 = param_1;
  uVar1 = FUN_0044fea0(param_1,&param_1,auStack_4);
  GLI_vGetLightNearFar(uVar1);
  uVar2 = FUN_0044fea0(uVar2,param_1,param_2);
  GLI_vSetLightNearFar(uVar2);
  return;
}



/* 0044fbc0 FUN_0044fbc0 */

void FUN_0044fbc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_4 [4];
  
  uVar2 = param_1;
  uVar1 = FUN_0044fea0(param_1,auStack_4,&param_1);
  GLI_vGetLightNearFar(uVar1);
  uVar2 = FUN_0044fea0(uVar2,param_2,param_1);
  GLI_vSetLightNearFar(uVar2);
  return;
}



/* 0044ff80 FUN_0044ff80 */

void FUN_0044ff80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



/* 00452670 FUN_00452670 */

void FUN_00452670(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004304e0();
  if (cVar1 != '\0') {
    MNU_fn_vChangeSelectableMenuItem(param_1,1);
    return;
  }
  MNU_fn_vChangeSelectableMenuItem(param_1,0);
  return;
}



/* 004526a0 FUN_004526a0 */

void FUN_004526a0(undefined4 param_1)

{
  if (*(int *)(DAT_006fd684 + 8) != 0) {
    MNU_fn_vChangeSelectableMenuItem(param_1,1);
    return;
  }
  MNU_fn_vChangeSelectableMenuItem(param_1,0);
  return;
}



/* 004526d0 FUN_004526d0 */

void FUN_004526d0(undefined4 param_1,undefined4 *param_2)

{
  if (*(int *)(DAT_006fd684 + 8) != 0) {
    FUN_004a69b0(param_1,*param_2,DAT_006fb2b0);
  }
  return;
}



/* 004527f0 FUN_004527f0 */

void FUN_004527f0(void)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_004300a0();
  uVar2 = FUN_00405ea0();
  cVar1 = FUN_00405eb0(uVar2);
  if (cVar1 != '\0') {
    FUN_00405680(0xc);
  }
  return;
}



/* 00452820 FUN_00452820 */

void FUN_00452820(void)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00405ea0();
  cVar1 = FUN_00405eb0(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00405ea0();
    cVar1 = FUN_004085a0(uVar2);
    if (cVar1 == '\x01') {
      uVar2 = FUN_00405ea0();
      FUN_00408630(uVar2);
    }
    FUN_00407c90();
    FUN_00405680(0xc);
  }
  return;
}



/* 00452870 FUN_00452870 */

void FUN_00452870(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00405ea0();
  cVar1 = FUN_00405eb0(uVar2);
  if (cVar1 != '\0') {
    cVar1 = FUN_004300c0();
    if (cVar1 != '\0') {
      uVar2 = FUN_00405ea0();
      cVar1 = FUN_004085a0(uVar2);
      if (cVar1 == '\x01') {
        FUN_004a69b0(param_1,s_ExtraGameDeleteSavedGame_005ae83c,DAT_006fb2b0);
        return;
      }
      cVar1 = FUN_004300c0();
      if (cVar1 != '\0') {
        FUN_00407c90();
        FUN_00405680(0xc);
      }
    }
  }
  return;
}



/* 004528d0 FUN_004528d0 */

void FUN_004528d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00405ea0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 004528f0 FUN_004528f0 */

void FUN_004528f0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if ((param_1[1] & 0x200) != 0) {
    uVar1 = FON_fn_p_szGetStringPointer(*(undefined4 *)*param_1);
    FUN_00405e70(uVar1);
    return;
  }
  uVar1 = FON_fn_p_szGetStringPointer(*param_1);
  FUN_00405e70(uVar1);
  return;
}



/* 00452930 FUN_00452930 */

void FUN_00452930(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_005d1468 == '\0') {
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



/* 004529b0 FUN_004529b0 */

void FUN_004529b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_005d1468 == '\x01') {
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



/* 00452a00 FUN_00452a00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00452a00(undefined4 param_1)

{
  _DAT_00735614 = *DAT_006fd688;
  if (_DAT_00735614 != 0) {
    MNU_fn_vCopyStringInItem(param_1,*(undefined4 *)(_DAT_00735614 + 0xc));
  }
  return;
}



/* 00452a30 FUN_00452a30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00452a30(undefined4 param_1)

{
  _DAT_00735614 = (int *)*_DAT_00735614;
  if ((_DAT_00735614 == (int *)0x0) &&
     (_DAT_00735614 = (int *)*DAT_006fd688, _DAT_00735614 == (int *)0x0)) {
    return;
  }
  MNU_fn_vCopyStringInItem(param_1,*(undefined4 *)((int)_DAT_00735614 + 0xc));
  return;
}



/* 00452a70 FUN_00452a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00452a70(undefined4 param_1)

{
  _DAT_00735614 = *(int *)(_DAT_00735614 + 4);
  if ((_DAT_00735614 == 0) && (_DAT_00735614 = *(int *)(DAT_006fd688 + 4), _DAT_00735614 == 0)) {
    return;
  }
  MNU_fn_vCopyStringInItem(param_1,*(undefined4 *)(_DAT_00735614 + 0xc));
  return;
}



/* 00452ab0 FUN_00452ab0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00452ab0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char *_Str2;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  _DAT_00735618 = (undefined4 *)*DAT_006fd684;
  for (puVar1 = (undefined4 *)*DAT_006fd684; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    _Str2 = (char *)FUN_00405ea0();
    iVar2 = _stricmp((char *)puVar1[3],_Str2);
    if (iVar2 == 0) {
      _DAT_00735618 = puVar1;
    }
  }
  if (_DAT_00735618 != (undefined4 *)0x0) {
    MNU_fn_vCopyStringInItem(param_1,_DAT_00735618[3]);
    FUN_00405e70(_DAT_00735618[3]);
    FUN_004082f0();
    iVar2 = atoi((char *)*param_2);
    if (iVar2 != -1) {
      uVar4 = 0;
      iVar2 = atoi((char *)*param_2);
      iVar3 = MNU_fn_xGetActiveMenu(uVar4);
      FUN_00452c80(*(undefined4 *)(iVar3 + 0x34 + iVar2 * 4));
    }
  }
  return;
}



/* 00452b60 FUN_00452b60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00452b60(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (_DAT_00735618 != (int *)0x0) {
    _DAT_00735618 = (int *)*_DAT_00735618;
    if ((_DAT_00735618 == (int *)0x0) &&
       (_DAT_00735618 = (int *)*DAT_006fd684, _DAT_00735618 == (int *)0x0)) {
      return;
    }
    MNU_fn_vCopyStringInItem(param_1,_DAT_00735618[3]);
    FUN_00405e70(_DAT_00735618[3]);
    FUN_004082f0();
    iVar1 = atoi((char *)*param_2);
    if (iVar1 != -1) {
      uVar3 = 0;
      iVar1 = atoi((char *)*param_2);
      iVar2 = MNU_fn_xGetActiveMenu(uVar3);
      FUN_00452c80(*(undefined4 *)(iVar2 + 0x34 + iVar1 * 4));
    }
  }
  return;
}



/* 00452bf0 FUN_00452bf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00452bf0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (_DAT_00735618 != 0) {
    _DAT_00735618 = *(int *)(_DAT_00735618 + 4);
    if ((_DAT_00735618 == 0) && (_DAT_00735618 = *(int *)(DAT_006fd684 + 4), _DAT_00735618 == 0)) {
      return;
    }
    MNU_fn_vCopyStringInItem(param_1,*(undefined4 *)(_DAT_00735618 + 0xc));
    FUN_00405e70(*(undefined4 *)(_DAT_00735618 + 0xc));
    FUN_004082f0();
    iVar1 = atoi((char *)*param_2);
    if (iVar1 != -1) {
      uVar3 = 0;
      iVar1 = atoi((char *)*param_2);
      iVar2 = MNU_fn_xGetActiveMenu(uVar3);
      FUN_00452c80(*(undefined4 *)(iVar2 + 0x34 + iVar1 * 4));
    }
  }
  return;
}



/* 00452c80 FUN_00452c80 */

void FUN_00452c80(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_00407e60();
  FUN_00408380();
  uVar1 = FUN_00407de0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 00452ca0 FUN_00452ca0 */

void FUN_00452ca0(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_00407e90();
  FUN_00408380();
  uVar1 = FUN_00407de0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 00452cc0 FUN_00452cc0 */

void FUN_00452cc0(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_00407e70();
  FUN_00408380();
  uVar1 = FUN_00407de0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 00452ce0 FUN_00452ce0 */

void FUN_00452ce0(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_004305f0();
  uVar1 = FUN_004305c0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 00452d00 FUN_00452d00 */

void FUN_00452d00(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_00430610();
  uVar1 = FUN_004305c0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 00452d20 FUN_00452d20 */

void FUN_00452d20(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_00430640();
  uVar1 = FUN_004305c0();
  MNU_fn_vCopyStringInItem(param_1,uVar1);
  return;
}



/* 00452d40 FUN_00452d40 */

void FUN_00452d40(int *param_1)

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



/* 00452df0 FUN_00452df0 */

void FUN_00452df0(undefined4 param_1)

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



/* 00452e20 FUN_00452e20 */

void FUN_00452e20(undefined4 param_1)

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



/* 00452e50 FUN_00452e50 */

void FUN_00452e50(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_00424260();
  uVar1 = MNU_fn_xGetActiveMenu();
  MNU_fn_vInitMenuByHandle(uVar1);
  iVar2 = atoi((char *)*param_2);
  iVar3 = MNU_fn_xGetActiveMenu();
  MNU_fn_vEnableEffectItem(*(undefined4 *)(iVar3 + 0x34 + iVar2 * 4));
  return;
}



/* 00452e90 FUN_00452e90 */

void FUN_00452e90(void)

{
  MNU_fn_vAddCallback(FUN_004526a0,s_InitLoadGame_005aeb30);
  MNU_fn_vAddCallback(FUN_00452670,s_InitExtras_005aeb24);
  MNU_fn_vAddCallback(FUN_004526d0,s_MenuForLoadGame_005aeb14);
  MNU_fn_vAddCallback(&UNK_00452700,s_LaunchNewGame_005aeb04);
  MNU_fn_vAddCallback(&UNK_00452760,s_ChooseSelectedGameMenu_005aeaec);
  MNU_fn_vAddCallback(&UNK_004527a0,s_LaunchNewGameWithLoseSaved_005aead0);
  MNU_fn_vAddCallback(FUN_004527f0,s_LaunchSavedGame_005aeac0);
  MNU_fn_vAddCallback(FUN_00452820,s_LaunchExtraGameWithLoseSaved_005aeaa0);
  MNU_fn_vAddCallback(FUN_00452870,s_LaunchExtras_005aea90);
  MNU_fn_vAddCallback(FUN_00424380,s_InitDetails_005aea84);
  MNU_fn_vAddCallback(FUN_004243a0,s_ChangeDetails_005aea74);
  MNU_fn_vAddCallback(FUN_004243c0,s_InitScreenSize_005aea64);
  MNU_fn_vAddCallback(FUN_004243e0,s_ChangeScreenSize_005aea50);
  MNU_fn_vAddCallback(FUN_00424400,s_InitMusicVolume_005aea40);
  MNU_fn_vAddCallback(FUN_00424420,s_ChangeMusicVolume_005aea2c);
  MNU_fn_vAddCallback(FUN_00424440,s_InitFxVolume_005aea1c);
  MNU_fn_vAddCallback(FUN_00424460,s_ChangeFxVolume_005aea0c);
  MNU_fn_vAddCallback(FUN_00424480,s_InitVoiceVolume_005ae9fc);
  MNU_fn_vAddCallback(FUN_004244a0,s_ChangeVoiceVolume_005ae9e8);
  MNU_fn_vAddCallback(FUN_004528d0,s_InitPlayerName_005ae9d8);
  MNU_fn_vAddCallback(FUN_004528f0,s_SetPlayerName_005ae9c8);
  MNU_fn_vAddCallback(FUN_004529b0,s_InitStartInMap_005ae9b8);
  MNU_fn_vAddCallback(FUN_00452930,s_InitHelpStartGame_005ae9a4);
  MNU_fn_vAddCallback(FUN_00452a00,s_InitLevelList_005ae994);
  MNU_fn_vAddCallback(FUN_00452a30,s_NextLevelList_005ae984);
  MNU_fn_vAddCallback(FUN_00452a70,s_PreviousLevelList_005ae970);
  MNU_fn_vAddCallback(FUN_00452ab0,s_InitPlayerNameList_005ae95c);
  MNU_fn_vAddCallback(FUN_00452b60,s_NextPlayerNameList_005ae948);
  MNU_fn_vAddCallback(FUN_00452bf0,s_PreviousPlayerNameList_005ae930);
  MNU_fn_vAddCallback(FUN_00452c80,s_InitGameSavedList_005ae91c);
  MNU_fn_vAddCallback(FUN_00452ca0,s_NextGameSavedList_005ae908);
  MNU_fn_vAddCallback(FUN_00452cc0,s_PreviousGameSavedList_005ae8f0);
  MNU_fn_vAddCallback(FUN_00452ce0,s_InitExtrasList_005ae8e0);
  MNU_fn_vAddCallback(FUN_00452d00,s_PreviousExtrasList_005ae8cc);
  MNU_fn_vAddCallback(FUN_00452d20,s_NextExtrasList_005ae8bc);
  MNU_fn_vAddCallback(FUN_00452d40,s_InitControlTypes_005ae8a8);
  MNU_fn_vAddCallback(&UNK_00452db0,s_ChangeControlTypes_005ae894);
  MNU_fn_vAddCallback(FUN_00452df0,s_InitSetupJoystick_005ae880);
  MNU_fn_vAddCallback(FUN_00452e20,s_InitSetupPad_005ae870);
  MNU_fn_vAddCallback(FUN_00452e50,s_ResetControlToDefault_005ae858);
  return;
}



/* 00453190 FUN_00453190 */

void FUN_00453190(undefined4 param_1)

{
  FUN_0040a9b0(param_1,2,s_X__Cpa_tempgrp_GAM_ObjsTbls_c_005aeb40,0x3b,0);
  FUN_0040ab50(param_1);
  return;
}



/* 004531c0 FUN_004531c0 */

void FUN_004531c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00436410(**(undefined4 **)(param_1 + 4));
  if (iVar1 != 0) {
    iVar1 = FUN_00436450(**(undefined4 **)(param_1 + 4));
    puVar2 = *(undefined4 **)(iVar1 + 0x20);
    if (0 < param_2) {
      do {
        puVar2 = (undefined4 *)*puVar2;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    FUN_00436420(**(undefined4 **)(param_1 + 4),puVar2);
  }
  return;
}



/* 004532d0 FUN_004532d0 */

void FUN_004532d0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_00436410(**(undefined4 **)(param_1 + 4));
  if (iVar1 != 0) {
    iVar1 = FUN_00436410(**(undefined4 **)(param_1 + 4));
    iVar1 = *(int *)(iVar1 + 0xc);
    iVar2 = FUN_00436410(**(undefined4 **)(param_1 + 4));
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



/* 00453910 FUN_00453910 */

void FUN_00453910(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004edba0(0x10,s_X__Cpa_tempgrp_GAM_ChanList_c_005aeb60,0x118);
  *(undefined2 *)(puVar1 + 3) = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return;
}



/* 004539f0 FUN_004539f0 */

void FUN_004539f0(int *param_1,ushort param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    while (param_1[2] != 0) {
      if ((*(ushort *)(piVar3 + 3) & 0x7fff) == param_2) {
        if ((*(byte *)((int)piVar3 + 0xd) & 0x80) == 0) {
          return;
        }
        if (*piVar3 != 0) {
          *(int *)(*piVar3 + 4) = piVar3[1];
        }
        if ((int *)piVar3[1] != (int *)0x0) {
          *(int *)piVar3[1] = *piVar3;
        }
        iVar1 = piVar3[2];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
          if (*(int **)piVar3[2] == piVar3) {
            *(int *)piVar3[2] = *piVar3;
          }
          if (*(int **)(piVar3[2] + 4) == piVar3) {
            *(int *)(piVar3[2] + 4) = piVar3[1];
          }
        }
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = 0;
        FUN_00453940(piVar3);
        return;
      }
      if ((param_2 <= (*(ushort *)(piVar3 + 3) & 0x7fff)) ||
         (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) break;
    }
  }
  piVar2 = (int *)FUN_00453910();
  iVar1 = *piVar2;
  *(ushort *)(piVar2 + 3) = param_2 & 0x7fff;
  if (piVar3 != (int *)0x0) {
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = piVar2[1];
    }
    if ((int *)piVar2[1] != (int *)0x0) {
      *(int *)piVar2[1] = *piVar2;
    }
    iVar1 = piVar2[2];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
      if (*(int **)piVar2[2] == piVar2) {
        *(int *)piVar2[2] = *piVar2;
      }
      if (*(int **)(piVar2[2] + 4) == piVar2) {
        *(int *)(piVar2[2] + 4) = piVar2[1];
      }
    }
    piVar2[1] = 0;
    piVar2[2] = 0;
    *piVar2 = (int)piVar3;
    piVar2[1] = piVar3[1];
    if ((undefined4 *)piVar3[1] == (undefined4 *)0x0) {
      *(int **)piVar3[2] = piVar2;
    }
    else {
      *(undefined4 *)piVar3[1] = piVar2;
      piVar2[2] = *(int *)(piVar3[1] + 8);
    }
    piVar3[1] = (int)piVar2;
    iVar1 = piVar3[2];
    piVar2[2] = iVar1;
    piVar3 = (int *)(iVar1 + 8);
    *piVar3 = *piVar3 + 1;
    return;
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = piVar2[1];
  }
  if ((int *)piVar2[1] != (int *)0x0) {
    *(int *)piVar2[1] = *piVar2;
  }
  iVar1 = piVar2[2];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
    if (*(int **)piVar2[2] == piVar2) {
      *(int *)piVar2[2] = *piVar2;
    }
    if (*(int **)(piVar2[2] + 4) == piVar2) {
      *(int *)(piVar2[2] + 4) = piVar2[1];
    }
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  *piVar2 = 0;
  piVar2[1] = param_1[1];
  piVar2[2] = (int)param_1;
  if (*param_1 != 0) {
    *(int **)param_1[1] = piVar2;
    param_1[1] = (int)piVar2;
    param_1[2] = param_1[2] + 1;
    return;
  }
  *param_1 = (int)piVar2;
  param_1[1] = (int)piVar2;
  param_1[2] = param_1[2] + 1;
  return;
}



/* 00453b80 FUN_00453b80 */

void FUN_00453b80(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  while ((piVar1 != (int *)0x0 && (param_1[2] != 0))) {
    if (*piVar1 != 0) {
      *(int *)(*piVar1 + 4) = piVar1[1];
    }
    if ((int *)piVar1[1] != (int *)0x0) {
      *(int *)piVar1[1] = *piVar1;
    }
    iVar2 = piVar1[2];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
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
    FUN_00453940(piVar1);
    piVar1 = (int *)*piVar1;
  }
  return;
}



/* 00455200 FUN_00455200 */

void FUN_00455200(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004552f0();
  if (iVar1 != 0) {
    while (iVar2 = FUN_00455120(iVar1), iVar2 != param_1) {
      iVar1 = FUN_00455300(iVar1);
      if (iVar1 == 0) {
        return;
      }
    }
    if (*(int *)(iVar1 + 4) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 4) + 8) = *(undefined4 *)(iVar1 + 8);
    }
    if (*(int *)(iVar1 + 8) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = *(undefined4 *)(iVar1 + 4);
    }
    iVar2 = *(int *)(iVar1 + 0xc);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
      if (**(int **)(iVar1 + 0xc) == iVar1) {
        **(int **)(iVar1 + 0xc) = *(int *)(iVar1 + 4);
      }
      if (*(int *)(*(int *)(iVar1 + 0xc) + 4) == iVar1) {
        *(undefined4 *)(*(int *)(iVar1 + 0xc) + 4) = *(undefined4 *)(iVar1 + 8);
      }
    }
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    FUN_0040a9b0(iVar1,2,s_X__Cpa_tempgrp_GAM_AlwAct_c_005aeb80,0x49,0);
    FUN_0040ab50(iVar1);
  }
  return;
}



/* 004552b0 FUN_004552b0 */

undefined4 FUN_004552b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004552f0();
  if (iVar1 == 0) {
    return 0;
  }
  do {
    iVar2 = FUN_00455120(iVar1);
    if (iVar2 == param_1) {
      return 1;
    }
    iVar1 = FUN_00455300(iVar1);
  } while (iVar1 != 0);
  return 0;
}



/* 00456c50 FUN_00456c50 */

undefined4 FUN_00456c50(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uVar1 = PO_fn_hGetVisualSet(param_1,0,&param_1,&uStack_4);
  GLI_vGetVisualSetLOD(uVar1);
  return uStack_4;
}



/* 00456ff0 FUN_00456ff0 */

undefined4 FUN_00456ff0(void)

{
  return 0;
}



/* 00457120 FUN_00457120 */

void FUN_00457120(short *param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = 0;
  pfVar1 = *(float **)(param_1 + 2);
  if (0 < *param_1) {
    do {
      if (*pfVar1 < *param_3) {
        *param_3 = *pfVar1;
      }
      if (*param_4 < *pfVar1) {
        *param_4 = *pfVar1;
      }
      if (pfVar1[1] < param_3[1]) {
        param_3[1] = pfVar1[1];
      }
      if (param_4[1] < pfVar1[1]) {
        param_4[1] = pfVar1[1];
      }
      if (pfVar1[2] < param_3[2]) {
        param_3[2] = pfVar1[2];
      }
      if (param_4[2] < pfVar1[2]) {
        param_4[2] = pfVar1[2];
      }
      iVar2 = iVar2 + 1;
      pfVar1 = pfVar1 + 3;
    } while (iVar2 < *param_1);
  }
  return;
}



/* 00466e20 FUN_00466e20 */

undefined4 FUN_00466e20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00464160(param_1);
  FUN_00464140(param_1,param_2);
  return *(undefined4 *)(iVar1 + 0x94);
}



/* 00466e90 FUN_00466e90 */

undefined4 FUN_00466e90(void)

{
  return 0;
}



/* 00468250 FUN_00468250 */

uint FUN_00468250(undefined4 param_1,short param_2,short param_3,short param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_00464160(param_1);
  uVar3 = (int)param_2 >> 0x1f;
  iVar2 = FUN_00464140(param_1,(((int)param_2 ^ uVar3) - uVar3 & 0xf ^ uVar3) - uVar3);
  return *(uint *)(*(int *)(iVar2 + 0x48) * (int)param_4 +
                   (*(uint *)(iVar1 + 8) >> 3) * (int)param_3 + *(int *)(iVar2 + 0x44)) &
         (1 << ((byte)*(uint *)(iVar1 + 8) & 0x1f)) - 1U;
}



/* 0046a300 FUN_0046a300 */

bool FUN_0046a300(short param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  
  sVar3 = (short)((int)((int)(short)param_2 + ((int)(short)param_2 >> 0x1f & 0xfU)) >> 4);
  if ((((-1 < sVar3) && (sVar3 < 0x10)) &&
      (iVar1 = *(int *)((&DAT_0073a400)[param_1] + 0x53c + sVar3 * 4), iVar1 != 0)) &&
     ((uVar2 = (short)param_2 >> 0xf, sVar3 = ((param_2 ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2,
      -1 < sVar3 && (sVar3 < 0x10)))) {
    return *(int *)(iVar1 + 0xc + sVar3 * 4) != 0;
  }
  return false;
}



/* 0046a370 FUN_0046a370 */

void FUN_0046a370(undefined2 *param_1)

{
  *param_1 = 0xffff;
  return;
}



/* 0046a380 FUN_0046a380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0046a380(uint param_1)

{
  short sVar1;
  undefined4 uVar2;
  char *pcStack_8;
  undefined4 uStack_4;
  
  if ((0x1d < param_1) && (param_1 < 0x5b)) {
    _DAT_005b0774 = param_1;
    uVar2 = _TMR_fn_wCreateTimer_4(2);
    sVar1 = Erm_fn_uwCheckError(g_ucTmrModuleId,0);
    if (sVar1 != 0) {
      Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,0x8e);
      uVar2 = _TMR_fn_wCreateTimer_4(1);
      sVar1 = Erm_fn_uwCheckError(g_ucTmrModuleId,0);
      if (sVar1 != 0) {
        Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,0x94);
        Erm_fn_v_UpdateLastError
                  (0x34,(undefined1)DAT_005aee58,0,0x23,0xffffffff,0xff,0xff,
                   s_V5_9_0___August_11th_1997_005afb00,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,
                   0x96);
        return 0;
      }
    }
    _TMR_fn_wGetTimerFrequency_8(uVar2,&pcStack_8);
    _TMR_fn_wDestroyTimer_4(uVar2);
    _DAT_005e158c = _DAT_0058ca18 / (float)((uint)pcStack_8 / _DAT_005b0774);
    return 1;
  }
  uStack_4 = 0xb2;
  pcStack_8 = s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784;
  Erm_fn_v_UpdateLastError
            (0x34,(undefined1)DAT_005aee58,0,0x22,0xffffffff,0xff,0xff,
             s_V5_9_0___August_11th_1997_005afb00);
  return 0;
}



/* 0046a4c0 FUN_0046a4c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0046a4c0(undefined4 param_1,int param_2,char *param_3,short *param_4)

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
  iVar6 = (&DAT_0073a400)[(short)param_1];
  iVar5 = *(int *)(iVar6 + 0x53c + sVar3 * 4);
  if (iVar5 == 0) {
    iVar5 = FUN_0046a7c0(param_1,param_2);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = *(int *)(iVar6 + 0x53c + sVar3 * 4);
  }
  iVar6 = FUN_0046a770(uVar1,iVar2,&param_1);
  if (iVar6 == 0) {
    Erm_fn_v_UpdateLastError
              (0x34,(undefined1)DAT_005aee58,0,0x25,0xffffffff,0xff,0xff,
               s_V5_9_0___August_11th_1997_005afb00,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,0xfd)
    ;
    return 0;
  }
  Mmg_fn_v_SetModeAlloc((undefined1)DAT_005aee58,0xff,0);
  if (*(char *)(g_d_stCurrentModeInfo + 1) == -1) {
    _Dest = (char *)FUN_004a0650(0x38,0);
  }
  else {
    _Dest = (char *)FUN_004a0840();
  }
  sVar3 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar3 != 0) {
    _Dest = (char *)0x0;
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,0x102);
    Erm_fn_v_UpdateLastError
              (0x34,(undefined1)DAT_005aee58,0,0x26,0xffffffff,0xff,0xff,
               s_V5_9_0___August_11th_1997_005afb00,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,0x102
              );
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
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,0x10d);
    uVar4 = _TMR_fn_wCreateTimer_4(1);
    *(undefined2 *)(_Dest + 0x32) = uVar4;
    sVar3 = Erm_fn_uwCheckError(g_ucTmrModuleId,0);
    if (sVar3 != 0) {
      Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,0x113);
      Erm_fn_v_UpdateLastError
                (0x34,(undefined1)DAT_005aee58,0,0x23,0xffffffff,0xff,0xff,
                 s_V5_9_0___August_11th_1997_005afb00,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,
                 0x115);
      _Dest[0x32] = -1;
      _Dest[0x33] = -1;
      return 0;
    }
  }
  strncpy(_Dest,param_3,0x32);
  _Dest[0x31] = '\0';
  *(char **)(iVar5 + 0xc + (short)param_1 * 4) = _Dest;
  *param_4 = (short)(iVar2 << 4) + (short)param_1;
  if (_DAT_005b077c == -1) {
    GLI_xCreateMaterial(&DAT_005b077c);
    GLI_xLoadTexture(&uStack_4,0,s_MotorTxt_Barglide_TGA_005b07b0,0,0);
    GLI_xSetMaterialTexture(_DAT_005b077c,uStack_4);
    GLI_xCreateMaterial(&DAT_005b0780);
    GLI_xLoadTexture(&param_2,0,s_Polices_TGA_005b07a4,0,0);
    if (param_2 != 0) {
      TEX_vSetTextureQualityLevel(param_2,0x1e);
    }
    GLI_xSetMaterialTexture(_DAT_005b0780,param_2);
  }
  return 1;
}



/* 0046a770 FUN_0046a770 */

undefined4 FUN_0046a770(short param_1,short param_2,short *param_3)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if (*(int *)(*(int *)((&DAT_0073a400)[param_1] + 0x53c + param_2 * 4) + 0xc + sVar1 * 4) == 0) {
      *param_3 = sVar1;
      return 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x10);
  *param_3 = -1;
  return 0;
}



/* 0046a7c0 FUN_0046a7c0 */

undefined4 FUN_0046a7c0(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar1 = (&DAT_0073a400)[param_1];
  Mmg_fn_v_SetModeAlloc((undefined1)DAT_005aee58,0xff,0);
  if (*(char *)(g_d_stCurrentModeInfo + 1) == -1) {
    puVar3 = (undefined4 *)FUN_004a0650(0x4c,0);
  }
  else {
    puVar3 = (undefined4 *)FUN_004a0840();
  }
  sVar2 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar2 != 0) {
    puVar3 = (undefined4 *)0x0;
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,199);
    Erm_fn_v_UpdateLastError
              (0x34,(undefined1)DAT_005aee58,0,0x24,0xffffffff,0xff,0xff,
               s_V5_9_0___August_11th_1997_005afb00,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,199);
  }
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  puVar6 = puVar3;
  for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 **)(iVar1 + 0x53c + param_2 * 4) = puVar3;
  FUN_0046a2c0(iVar1,puVar3);
  uVar4 = func_0x0046a3d0();
  return uVar4;
}



/* 0046a8a0 FUN_0046a8a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046a8a0(void)

{
  FUN_004d68b0(_DAT_005b077c);
  FUN_004d68b0(_DAT_005b0780);
  return;
}



/* 0046a8c0 FUN_0046a8c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046a8c0(void)

{
  _DAT_005b077c = FUN_004d68f0();
  _DAT_005b0780 = FUN_004d68f0();
  return;
}



/* 0046a8e0 FUN_0046a8e0 */

undefined4 FUN_0046a8e0(short param_1,ushort param_2)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (DAT_005d1554 != 0) {
    return 0;
  }
  iVar1 = *(int *)((&DAT_0073a400)[param_1] + 0x53c +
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
  Mmg_fn_v_SetModeAlloc((undefined1)DAT_005aee58,0xff,0);
  if (*(char *)(g_d_stCurrentModeInfo + 1) == -1) {
    FUN_004a0730(puVar2,0);
  }
  else {
    FUN_004a0980();
  }
  sVar4 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar4 != 0) {
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,0x17d);
    Erm_fn_v_UpdateLastError
              (0x34,(undefined1)DAT_005aee58,0,0x37,0xffffffff,0xff,0xff,
               s_V5_9_0___August_11th_1997_005afb00,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,0x17d
              );
  }
  *(undefined4 *)(iVar1 + 0xc + iVar5 * 4) = 0;
  return 1;
}



/* 0046aaf0 FUN_0046aaf0 */

undefined4 FUN_0046aaf0(short param_1,ushort param_2,char *param_3)

{
  char *_Dest;
  ushort uVar1;
  
  if (DAT_005d1554 != 0) {
    return 0;
  }
  uVar1 = (short)param_2 >> 0xf;
  _Dest = *(char **)(*(int *)((&DAT_0073a400)[param_1] + 0x53c +
                             (short)((int)((int)(short)param_2 +
                                          ((int)(short)param_2 >> 0x1f & 0xfU)) >> 4) * 4) + 0xc +
                    (short)(((param_2 ^ uVar1) - uVar1 & 0xf ^ uVar1) - uVar1) * 4);
  strncpy(_Dest,param_3,0x32);
  _Dest[0x31] = '\0';
  return 1;
}



/* 0046ab60 FUN_0046ab60 */

undefined4 FUN_0046ab60(short param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_005d1554 != 0) {
    return 0;
  }
  iVar3 = 0x10;
  piVar2 = (int *)(*(int *)((&DAT_0073a400)[param_1] + 0x53c + param_2 * 4) + 0xc);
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



/* 0046abb0 FUN_0046abb0 */

undefined4 FUN_0046abb0(short param_1,ushort param_2)

{
  ushort uVar1;
  short sVar2;
  
  if (DAT_005d1554 != 0) {
    return 0;
  }
  uVar1 = (short)param_2 >> 0xf;
  sVar2 = ((param_2 ^ uVar1) - uVar1 & 0xf ^ uVar1) - uVar1;
  _TMR_fn_wResetTimer_4
            (CONCAT22(sVar2 >> 0xf,
                      *(undefined2 *)
                       (*(int *)(*(int *)((&DAT_0073a400)[param_1] + 0x53c +
                                         (short)((int)((int)(short)param_2 +
                                                      ((int)(short)param_2 >> 0x1f & 0xfU)) >> 4) *
                                         4) + 0xc + sVar2 * 4) + 0x32)));
  return 1;
}



/* 0046ac10 FUN_0046ac10 */

undefined4 FUN_0046ac10(short param_1,ushort param_2)

{
  ushort uVar1;
  short sVar2;
  
  if (DAT_005d1554 != 0) {
    return 0;
  }
  uVar1 = (short)param_2 >> 0xf;
  sVar2 = ((param_2 ^ uVar1) - uVar1 & 0xf ^ uVar1) - uVar1;
  _TMR_fn_wStartTimer_4
            (CONCAT22(sVar2 >> 0xf,
                      *(undefined2 *)
                       (*(int *)(*(int *)((&DAT_0073a400)[param_1] + 0x53c +
                                         (short)((int)((int)(short)param_2 +
                                                      ((int)(short)param_2 >> 0x1f & 0xfU)) >> 4) *
                                         4) + 0xc + sVar2 * 4) + 0x32)));
  return 1;
}



/* 0046ac70 FUN_0046ac70 */

undefined4 FUN_0046ac70(short param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_005d1554 != 0) {
    return 0;
  }
  iVar3 = 0x10;
  piVar2 = (int *)(*(int *)((&DAT_0073a400)[param_1] + 0x53c + param_2 * 4) + 0xc);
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



/* 0046acc0 FUN_0046acc0 */

undefined4 FUN_0046acc0(short param_1,ushort param_2)

{
  ushort uVar1;
  short sVar2;
  
  if (DAT_005d1554 != 0) {
    return 0;
  }
  uVar1 = (short)param_2 >> 0xf;
  sVar2 = ((param_2 ^ uVar1) - uVar1 & 0xf ^ uVar1) - uVar1;
  _TMR_fn_wPauseTimer_4
            (CONCAT22(sVar2 >> 0xf,
                      *(undefined2 *)
                       (*(int *)(*(int *)((&DAT_0073a400)[param_1] + 0x53c +
                                         (short)((int)((int)(short)param_2 +
                                                      ((int)(short)param_2 >> 0x1f & 0xfU)) >> 4) *
                                         4) + 0xc + sVar2 * 4) + 0x32)));
  return 1;
}



/* 0046ad20 FUN_0046ad20 */

undefined4 FUN_0046ad20(short param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  undefined2 extraout_var;
  uint auStack_8 [2];
  
  if (DAT_005d1554 != 0) {
    return 0;
  }
  uVar2 = (short)param_2 >> 0xf;
  iVar1 = *(int *)(*(int *)((&DAT_0073a400)[param_1] + 0x53c +
                           (short)((int)((int)(short)param_2 + ((int)(short)param_2 >> 0x1f & 0xfU))
                                  >> 4) * 4) + 0xc +
                  (short)(((param_2 ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2) * 4);
  _TMR_fn_wStopTimer_4
            (CONCAT22((short)((uint)(&DAT_0073a400)[param_1] >> 0x10),*(undefined2 *)(iVar1 + 0x32))
            );
  _TMR_fn_wReadTimer_8(CONCAT22(extraout_var,*(undefined2 *)(iVar1 + 0x32)),auStack_8);
  *(float *)(iVar1 + 0x34) = (float)auStack_8[0];
  return 1;
}



/* 0046adb0 FUN_0046adb0 */

undefined4 FUN_0046adb0(short param_1,short param_2)

{
  int iVar1;
  undefined2 extraout_var;
  int iVar2;
  int *piVar3;
  uint auStack_8 [2];
  
  if (DAT_005d1554 != 0) {
    return 0;
  }
  iVar2 = 0x10;
  piVar3 = (int *)(*(int *)((&DAT_0073a400)[param_1] + 0x53c + param_2 * 4) + 0xc);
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



/* 0046ae30 FUN_0046ae30 */

void FUN_0046ae30(short param_1)

{
  *(undefined4 *)((&DAT_0073a400)[param_1] + 0x580) = 1;
  return;
}



/* 0046ae50 FUN_0046ae50 */

undefined4 FUN_0046ae50(short param_1)

{
  *(undefined4 *)((&DAT_0073a400)[param_1] + 0x580) = 0;
  return 1;
}



/* 0046ae70 FUN_0046ae70 */

void FUN_0046ae70(short param_1)

{
  *(undefined4 *)((&DAT_0073a400)[param_1] + 0x58c) = 1;
  return;
}



/* 0046ae90 FUN_0046ae90 */

undefined4 FUN_0046ae90(short param_1)

{
  *(undefined4 *)((&DAT_0073a400)[param_1] + 0x58c) = 0;
  return 1;
}



/* 0046aeb0 FUN_0046aeb0 */

undefined4 FUN_0046aeb0(short param_1)

{
  *(uint *)((&DAT_0073a400)[param_1] + 0x580) =
       (uint)(*(int *)((&DAT_0073a400)[param_1] + 0x580) == 0);
  return 1;
}



/* 0046aee0 FUN_0046aee0 */

undefined4 FUN_0046aee0(short param_1)

{
  *(uint *)((&DAT_0073a400)[param_1] + 0x58c) =
       (uint)(*(int *)((&DAT_0073a400)[param_1] + 0x58c) == 0);
  return 1;
}



/* 0046af10 FUN_0046af10 */

undefined4 FUN_0046af10(short param_1)

{
  *(uint *)((&DAT_0073a400)[param_1] + 0x588) =
       (uint)(*(int *)((&DAT_0073a400)[param_1] + 0x588) == 0);
  return 1;
}



/* 0046af40 FUN_0046af40 */

undefined4 FUN_0046af40(short param_1,short param_2)

{
  if (param_2 == 0) {
    *(undefined4 *)((&DAT_0073a400)[param_1] + 0x588) = 1;
  }
  else if (param_2 == 1) {
    *(undefined4 *)((&DAT_0073a400)[param_1] + 0x588) = 0;
    return 1;
  }
  return 1;
}



/* 0046af80 FUN_0046af80 */

undefined4 FUN_0046af80(void)

{
  DAT_005b0778 = DAT_005b0778 << 1;
  DAT_005b0779 = DAT_005b0779 * '\x02';
  if (DAT_005b0778 == DAT_005b0779) {
    DAT_005b0778 = '\x0f';
    DAT_005b0779 = -1;
  }
  return 1;
}



/* 0046afc0 FUN_0046afc0 */

undefined4 FUN_0046afc0(short param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = (&DAT_0073a400)[param_1];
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



/* 0046b010 FUN_0046b010 */

undefined4 FUN_0046b010(short param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = (&DAT_0073a400)[param_1];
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



/* 0046b060 FUN_0046b060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046b060(char *param_1,int param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  char *pcVar4;
  
  cVar3 = *param_1;
  if (cVar3 != '\0') {
    fVar1 = (float)(int)param_3;
    fVar2 = (float)(int)param_3 - _DAT_0058ca1c;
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
            param_3 = (float)(cVar3 + -0x30) * _DAT_0058ca20;
          }
        }
        else {
          param_1 = (char *)0x3f800000;
          param_3 = (float)(cVar3 + -0x41) * _DAT_0058ca20;
        }
      }
      else {
        param_1 = (char *)0x3f000000;
        param_3 = (float)(cVar3 + -0x61) * _DAT_0058ca20;
      }
      FUN_00482160(param_4,(float)param_2,(float)param_2 - _DAT_0058ca1c,fVar1,fVar2,param_3,
                   param_3 - _DAT_0058ca38,param_1,(float)param_1 - _DAT_0058ca30,0,_DAT_005b0780);
      cVar3 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
      param_2 = param_2 + 0xc;
    } while (cVar3 != '\0');
  }
  return;
}



/* 0046b1b0 FUN_0046b1b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0046b1b0(undefined4 param_1,short param_2)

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
  
  if (DAT_005d1554 != 0) {
    return 0;
  }
  iVar7 = (&DAT_0073a400)[param_2];
  iVar9 = *(int *)(iVar7 + 0x53c + *(short *)(iVar7 + 0x584) * 4);
  if ((iVar9 != 0) && (*(int *)(iVar7 + 0x580) != 0)) {
    FUN_0046b060(s_Version_1_0_005b07d4,0,0,param_1);
    if (*(int *)(iVar7 + 0x588) == 0) {
      piVar4 = (int *)(iVar9 + 0xc);
      iVar7 = 0x4b;
      pfStack_a0 = (float *)0x10;
      do {
        iVar9 = *piVar4;
        if (iVar9 != 0) {
          sprintf(acStack_74,s__s_____2f_005b07c8,iVar9,
                  (double)(*(float *)(iVar9 + 0x34) * _DAT_005e158c));
          FUN_0046b060(acStack_74,0,iVar7,param_1);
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
          FUN_0046b060(*piVar4,0,iVar8,param_1);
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
        fVar2 = *(float *)(*piVar4 + 0x34) * _DAT_005e158c;
        *pfVar5 = fVar2;
        if (fStack_a4 < fVar2) {
          fStack_a4 = fVar2;
        }
      }
      piVar4 = piVar4 + 1;
      pfVar5 = pfVar5 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    ceil((double)(fStack_a4 - _DAT_0058ca40));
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
        if (_DAT_0058ca3c < fStack_a4) {
          do {
            uVar3 = uVar10;
            if (fStack_a4 < _DAT_0058ca18) {
              uVar3 = ftol();
            }
            iVar7 = iVar7 + uVar3;
            FUN_00481f70(param_1,(float)iStack_90,(float)iVar7,(float)iStack_8c,(float)iStack_84,
                         _DAT_005b077c);
            fStack_a4 = fStack_a4 - _DAT_0058ca18;
            iStack_90 = iStack_90 + uVar3;
            uVar10 = (int)uVar10 / 2;
          } while (_DAT_0058ca3c < fStack_a4);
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



/* 0046b4b0 FUN_0046b4b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0046b4b0(short param_1)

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
  
  if (DAT_005d1554 != 0) {
    return 0;
  }
  iVar3 = (&DAT_0073a400)[param_1];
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
            sprintf(acStack_f8,s__s_____2f_005b07c8,iVar4,
                    (double)(*(float *)(iVar4 + 0x34) * _DAT_005e158c));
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
                    (0x34,(undefined1)DAT_005aee58,0,0x27,0xffffffff,0xff,0xff,
                     s_V5_9_0___August_11th_1997_005afb00,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784
                     ,0x62e);
          return 0;
        }
        iVar4 = (**(code **)(*piVar9 + 100))(piVar9,0,auStack_d4,1,0);
      }
      if (iVar4 != 0) {
        Erm_fn_v_UpdateLastError
                  (0x34,(undefined1)DAT_005aee58,0,0x28,0xffffffff,0xff,0xff,
                   s_V5_9_0___August_11th_1997_005afb00,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,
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
          fVar2 = *(float *)(*piVar9 + 0x34) * _DAT_005e158c;
          *pfVar8 = fVar2;
          if (fVar16 < fVar2) {
            fVar16 = fVar2;
          }
        }
        piVar9 = piVar9 + 1;
        pfVar8 = pfVar8 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      ceil((double)(fVar16 - _DAT_0058ca40));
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
            uVar1 = (&DAT_005b0779)[iVar3];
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
                  (0x34,(undefined1)DAT_005aee58,0,0x29,0xffffffff,0xff,0xff,
                   s_V5_9_0___August_11th_1997_005afb00,s_X__Cpa_tempgrp_GLD_P5_Rasters_c_005b0784,
                   0x717);
        return 0;
      }
      piStack_118[0x15f] = 0;
    }
  }
  return 1;
}



/* 0046b990 FUN_0046b990 */

bool FUN_0046b990(short param_1)

{
  if ((-1 < param_1) && (param_1 < 0x10)) {
    return (&DAT_005e1598)[param_1] != 0;
  }
  return false;
}



/* 0046b9c0 FUN_0046b9c0 */

void FUN_0046b9c0(undefined2 *param_1)

{
  *param_1 = 0xffff;
  return;
}



/* 0046c380 FUN_0046c380 */

undefined4 FUN_0046c380(short param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(&DAT_005e1598)[param_1];
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 1;
}



/* 0046e2a0 FUN_0046e2a0 */

void FUN_0046e2a0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  func_0x0046e250(param_1,*param_2,param_3);
  return;
}



/* 004743a0 FUN_004743a0 */

void FUN_004743a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = 0;
  do {
    if ((*(int *)((int)&DAT_007613a0 + iVar3) != -0x3f21fffb) &&
       (iVar2 = *(int *)(*(int *)((int)&DAT_00786520 + iVar3) + 0x30) *
                *(int *)(*(int *)((int)&DAT_00786520 + iVar3) + 0x34) * 6, iVar1 < iVar2)) {
      iVar1 = iVar2;
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x1000);
  return;
}



/* 00476990 FUN_00476990 */

void FUN_00476990(void)

{
  DAT_0073b8a0 = DAT_0073b8a0 & 0xffffffbf;
  return;
}



/* 004769a0 FUN_004769a0 */

void FUN_004769a0(void)

{
  DAT_0073b8a0 = DAT_0073b8a0 | 0x40;
  return;
}



/* 0047dff0 FUN_0047dff0 */

undefined4 FUN_0047dff0(void)

{
  return 1;
}



/* 00480b20 FUN_00480b20 */

void FUN_00480b20(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



/* 00480b30 FUN_00480b30 */

float10 FUN_00480b30(int param_1)

{
  return (float10)*(float *)(param_1 + 0x10);
}



/* 00480b40 FUN_00480b40 */

void FUN_00480b40(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



/* 00480b50 FUN_00480b50 */

float10 FUN_00480b50(int param_1)

{
  return (float10)*(float *)(param_1 + 0xc);
}



/* 00480b60 FUN_00480b60 */

void FUN_00480b60(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



/* 00480b70 FUN_00480b70 */

float10 FUN_00480b70(int param_1)

{
  return (float10)*(float *)(param_1 + 0x14);
}



/* 00480b80 FUN_00480b80 */

void FUN_00480b80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



/* 00480b90 FUN_00480b90 */

float10 FUN_00480b90(int param_1)

{
  return (float10)*(float *)(param_1 + 0x18);
}



/* 00488e00 FUN_00488e00 */

undefined4 FUN_00488e00(void)

{
  return DAT_005b1430;
}



/* 00488e10 FUN_00488e10 */

undefined1 FUN_00488e10(void)

{
  return DAT_005b1434;
}



/* 0048a5c0 FUN_0048a5c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048a5c0(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined *puStack_10c;
  int *piStack_108;
  
  bVar4 = 0;
  pcVar1 = (char *)0x7cafc1;
  do {
    pcVar2 = pcVar1 + 4;
    pcVar1[-1] = bVar4 << 5;
    *pcVar1 = (bVar4 & 0xf8) << 2;
    bVar5 = bVar4 & 0xc0;
    bVar4 = bVar4 + 1;
    pcVar1[1] = bVar5;
    pcVar1[2] = '\0';
    pcVar1 = pcVar2;
  } while ((int)pcVar2 < 0x7cb3c1);
  if (_DAT_006266e8 != (int *)0x0) {
    piStack_108 = _DAT_006266e8;
    puStack_10c = (undefined *)0x48a608;
    (**(code **)(*_DAT_006266e8 + 8))();
    _DAT_006266e8 = (int *)0x0;
  }
  piStack_108 = (int *)0x0;
  puStack_10c = &DAT_006266e8;
  uStack_110 = 0x7cafc0;
  uStack_114 = 0x4c;
  iVar3 = (**(code **)(*DAT_005e1570 + 0x14))(DAT_005e1570);
  if (iVar3 != 0) {
    FUN_00488e40(iVar3,&uStack_114);
    Erm_fn_v_PrintErrMsg(s_texture_c__CreatePalette_failed___005b22dc,&uStack_114);
  }
  return;
}



/* 00490a60 FUN_00490a60 */

void FUN_00490a60(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(DAT_007c8af8 + 4) - param_1;
  *(uint *)(DAT_007c8af8 + 4) = ((int)uVar1 < 0) - 1 & uVar1;
  return;
}



/* 00490a80 FUN_00490a80 */

void FUN_00490a80(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00484fe0();
    (**(code **)(*DAT_005e1568 + 0x58))(DAT_005e1568,0x28,1);
    (**(code **)(*DAT_005e1568 + 0x70))(DAT_005e1568,2,3,param_1 + 1,*param_1,4);
    (**(code **)(*DAT_005e1568 + 0x58))(DAT_005e1568,0x28,0);
  }
  return;
}



/* 00493420 FUN_00493420 */

undefined4 FUN_00493420(void)

{
  return 0x14;
}



/* 00493430 FUN_00493430 */

void FUN_00493430(void)

{
  Erm_fn_v_UpdateLastError
            (5,g_ucGmtModuleId,0,1,0xffffffff,0xff,0xff,0,s_X__cpa_tempgrp_GMT_cpagmt_c_005b2548,
             0x2d);
  return;
}



/* 004936e0 FUN_004936e0 */

undefined4 FUN_004936e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_4 [4];
  
  uVar1 = GMT_fn_hGetVisualMaterial(param_1);
  GLI_vLockAnimatedTexture(uVar1);
  GLI_vGetMaterialAnimatedTexture(uVar1,param_2,&param_1,auStack_4);
  return param_1;
}



/* 00495240 FUN_00495240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00495240(int param_1,float param_2)

{
  if (_DAT_0058cccc <= param_2) {
    *(float *)(*(int *)(param_1 + 8) + 0x34) = param_2;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x34) = _DAT_0058ccd0;
  return;
}



/* 00495cf0 FUN_00495cf0 */

uint FUN_00495cf0(short param_1)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  short sVar3;
  
  sVar3 = 0;
  uVar2 = (uint)DAT_007cfdf4;
  if (uVar2 == 0) {
    return in_EAX & 0xffff0000;
  }
  iVar1 = 0;
  do {
    if ((uint)(ushort)(&DAT_007cff00)[iVar1] == (int)param_1) {
      while( true ) {
        sVar3 = sVar3 + 1;
        iVar1 = (int)sVar3;
        if ((int)uVar2 <= iVar1) break;
        *(undefined2 *)(iVar1 * 2 + 0x7cfefe) = (&DAT_007cff00)[iVar1];
      }
      DAT_007cfdf4 = DAT_007cfdf4 - 1;
      return CONCAT22(sVar3 >> 0xf,1);
    }
    sVar3 = sVar3 + 1;
    iVar1 = (int)sVar3;
  } while (iVar1 < (int)uVar2);
  return (uint)(ushort)(sVar3 >> 0xf) << 0x10;
}



/* 00496390 FUN_00496390 */

uint FUN_00496390(int param_1,short param_2,short param_3)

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



/* 004963f0 FUN_004963f0 */

undefined4 FUN_004963f0(int param_1,byte *param_2)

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



/* 00497790 FUN_00497790 */

undefined4 FUN_00497790(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  Mmg_fn_v_SetModeAlloc(g_ucInvModuleId,0,0);
  if (*(char *)(g_d_stCurrentModeInfo + 1) == -1) {
    uVar2 = FUN_004a0650(param_1,0);
  }
  else {
    uVar2 = FUN_004a0840(param_1);
  }
  sVar1 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar1 != 0) {
    Erm_fn_ClearLastError(0,s_X__cpa_tempgrp_INV_Pc_InvLoad_c_005b2a04,0x96);
    Erm_fn_v_UpdateLastError
              (2,g_ucInvModuleId,0,1,0xffffffff,0xff,0xff,0,
               s_X__cpa_tempgrp_INV_Pc_InvLoad_c_005b2a04,0x96);
  }
  return uVar2;
}



/* 0049a2a0 FUN_0049a2a0 */

void FUN_0049a2a0(undefined4 *param_1)

{
  Mmg_fn_v_SetModeAlloc(DAT_005b2c08,0,0);
  if (*(char *)(g_d_stCurrentModeInfo + 1) != -1) {
    FUN_004a0980();
    *param_1 = 0;
    return;
  }
  FUN_004a0730(*param_1,0);
  *param_1 = 0;
  return;
}



/* 0049e340 FUN_0049e340 */

undefined1 FUN_0049e340(void)

{
  return 0;
}



/* 004a2790 FUN_004a2790 */

void FUN_004a2790(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)MNU_fn_p_vAlloc(8);
  *puVar1 = param_1;
  puVar1[1] = DAT_00691ff4;
  DAT_00691ff4 = puVar1;
  return;
}



/* 004a74f0 FUN_004a74f0 */

void FUN_004a74f0(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (DAT_007dd60c != 0) {
    piVar1 = &DAT_007dd620;
    do {
      if (*piVar1 != 0) {
        MNU_fn_vReleaseSlider(*piVar1);
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < (int)(uint)DAT_007dd60c);
  }
  return;
}



/* 004a77a0 FUN_004a77a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a77a0(undefined4 param_1)

{
  if (_DAT_00692004 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_00692004)(param_1);
  return;
}



/* 004a77c0 FUN_004a77c0 */

undefined1 FUN_004a77c0(void)

{
  return 0;
}



/* 004a77d0 FUN_004a77d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004a77d0(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  
  _DAT_007ecb80 = 0;
  _DAT_007ecb84 = 0;
  FUN_004da110(&DAT_007ecb80,8);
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
  pcVar7 = (char *)0x7eca80;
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
  pcVar2 = (char *)0x5b5aec;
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
  pcVar2 = (char *)0x7eca80;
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
  pcVar2 = &DAT_007ecb80;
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
  pcVar2 = (char *)0x7eca80;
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
  pcVar2 = (char *)0x5b5ae4;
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
  pcVar2 = (char *)0x7eca80;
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
  _DAT_00691ffc = LoadLibraryA((LPCSTR)0x7eca80);
  bVar8 = _DAT_00691ffc == (HMODULE)0x0;
  if (!bVar8) {
    _DAT_00692000 = GetModuleHandleA((LPCSTR)0x0);
    _DAT_00692004 = GetProcAddress(_DAT_00691ffc,s_SNDMNUInit_005b5ad8);
    FUN_004a77a0(_DAT_00692000);
    bVar8 = _DAT_00691ffc == (HMODULE)0x0;
  }
  return !bVar8;
}



/* 004a8990 FUN_004a8990 */

undefined4 FUN_004a8990(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_004b8fc0(&VS_g_stLinkTable,param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(param_1,0);
    return *puVar2;
  }
  return *(undefined4 *)(iVar1 + 0xc);
}



/* 004a90d0 FUN_004a90d0 */

undefined4 FUN_004a90d0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_004b8fc0(&CS_g_stLinkTable,param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(param_1,0);
    return *puVar2;
  }
  return *(undefined4 *)(iVar1 + 0xc);
}



/* 004acca0 FUN_004acca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_004acca0(float param_1,float param_2,float param_3)

{
  ushort uVar1;
  
  uVar1 = (ushort)(param_3 < _DAT_0058d028) << 8 |
          (ushort)(NAN(param_3) || NAN(_DAT_0058d028)) << 10 |
          (ushort)(param_3 == _DAT_0058d028) << 0xe;
  if ((param_3 == _DAT_0058d028) == 0) {
    uVar1 = (ushort)(param_3 < _DAT_0058d02c) << 8 |
            (ushort)(NAN(param_3) || NAN(_DAT_0058d02c)) << 10 |
            (ushort)(param_3 == _DAT_0058d02c) << 0xe;
    if ((param_3 == _DAT_0058d02c) == 0) {
      if (((param_2 <= _DAT_0058d030) || (param_1 <= param_3)) &&
         ((_DAT_0058d030 <= param_2 || (param_3 <= param_1)))) {
        return 0;
      }
      return 1;
    }
  }
  return uVar1;
}



/* 004b4200 FUN_004b4200 */

void FUN_004b4200(uint param_1)

{
  short sVar1;
  
  Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,g_ucGEOMMemMallocMode,0);
  GEO_fn_vMemoryLogFile(param_1,2,s_X__cpa_tempgrp_PRT_PrtEnv_c_005b5fac,0x39,0);
  if (GEO_g_bDynamicAllocation != '\0') {
    Mmg_fn_vGiveInformationBlock(g_ucGEOModuleId,g_ucGEOMMemMallocMode,&GEO_g_stMyBlockInfo);
    if ((param_1 < GEO_g_stMyBlockInfo) || (DAT_00735834 < param_1)) {
      Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,0xff,0);
    }
  }
  if (*(char *)(g_d_stCurrentModeInfo + 1) == -1) {
    FUN_004a0730(param_1,0);
  }
  else {
    FUN_004a0980();
  }
  sVar1 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar1 != 0) {
    Erm_fn_ClearLastError(0,s_X__cpa_tempgrp_PRT_PrtEnv_c_005b5fac,0x39);
    Erm_fn_v_UpdateLastError
              (4,g_ucGEOModuleId,0,5,0xffffffff,0xff,0xff,0,s_X__cpa_tempgrp_PRT_PrtEnv_c_005b5fac,
               0x39);
  }
  return;
}



/* 004b52e0 FUN_004b52e0 */

void FUN_004b52e0(void)

{
  FUN_004b56d0(&DAT_007f65b0,0);
  Mmg_fn_vDeleteBlock(0,DAT_005b61c8,(&g_a_p_stMmgModuleBlocksInfo)[DAT_005b61c8 & 0xff]);
  return;
}



/* 004ce410 FUN_004ce410 */

void FUN_004ce410(undefined4 param_1,int param_2)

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



/* 004ceb60 FUN_004ceb60 */

void FUN_004ceb60(undefined4 param_1,int param_2)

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



/* 004cfed0 FUN_004cfed0 */

int FUN_004cfed0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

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



/* 004d55b0 FUN_004d55b0 */

undefined4 FUN_004d55b0(void)

{
  return 2;
}



/* 004d5810 FUN_004d5810 */

undefined4 FUN_004d5810(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_004d55b0();
  if (iVar1 <= param_1) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_004d5590(param_1);
  return *puVar2;
}



/* 004d6b90 FUN_004d6b90 */

void FUN_004d6b90(void *param_1,size_t param_2)

{
  fwrite(param_1,1,param_2,DAT_006c147c);
  return;
}



/* 004d6bf0 FUN_004d6bf0 */

void FUN_004d6bf0(void *param_1,uint param_2)

{
  fread(param_1,1,param_2,DAT_006c147c);
  for (param_2 = param_2 >> 2; param_2 != 0; param_2 = param_2 - 1) {
    FUN_004d7600(DAT_006c1480,param_1);
    param_1 = (void *)((int)param_1 + 4);
  }
  return;
}



/* 004d9000 FUN_004d9000 */

undefined4 FUN_004d9000(void)

{
  return 1;
}



/* 004d9610 FUN_004d9610 */

undefined4 FUN_004d9610(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  
  bVar2 = false;
  iVar1 = DAT_006c14a0;
  do {
    if (iVar1 == 0) {
LAB_004d9632:
      if (bVar2) {
        uVar3 = FUN_004e5490(*(undefined4 *)(iVar1 + 0x10));
        return uVar3;
      }
      return 0xffffffff;
    }
    if (*(int *)(iVar1 + 0x20) == param_1) {
      bVar2 = true;
      goto LAB_004d9632;
    }
    iVar1 = *(int *)(iVar1 + 0x2c);
  } while( true );
}



/* 004d9690 FUN_004d9690 */

void FUN_004d9690(undefined4 param_1)

{
  int iVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005bb448,0x787);
  FUN_004d8750(param_1);
  iVar1 = 0;
  if (0 < DAT_006c14dc) {
    do {
      FUN_004d80e0(param_1,iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_006c14dc);
  }
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return;
}



/* 004d9860 FUN_004d9860 */

void FUN_004d9860(undefined4 *param_1)

{
  int iVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005bb448,0x7fc);
  DAT_006c14d4 = DAT_006c14d4 + -1;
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
  FUN_004e5160(*param_1);
  _SND_fn_vFreeSndEx_8(0,param_1);
  FUN_004e2600(param_1);
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return;
}



/* 004d9c20 FUN_004d9c20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d9c20(int param_1,undefined4 param_2)

{
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005bb448,0x8c1);
  if ((param_1 < 0) || (DAT_006c14dc <= param_1)) {
    _SND_fn_vDisplayError_8(0x1d,s_Invalid_sound_ovejct_type_005bb480);
  }
  else {
    FUN_004d9ab0(DAT_006c14cc + param_1 * 0x48,param_2);
  }
  _DAT_006c2764 = 0;
  ReleaseMutex(DAT_006c2760);
  return;
}



/* 004d9dd0 FUN_004d9dd0 */

void FUN_004d9dd0(int param_1,int param_2)

{
  int *piVar1;
  
  if (DAT_006c1514 != 0) {
    _SND_fn_vEnterCriticalSectionThreadSnd__0();
    _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005bb448,0x948);
    for (piVar1 = DAT_006c14a0; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xb]) {
      if (((piVar1[6] != 0) && (*piVar1 == param_1)) && (piVar1[1] == param_2)) {
        FUN_004e4e80(piVar1[4]);
      }
    }
    _SND_fn_vQuitCriticalSectionThreadSnd_0();
  }
  return;
}



/* 004d9e30 FUN_004d9e30 */

void FUN_004d9e30(int param_1,int param_2)

{
  int *piVar1;
  
  if (DAT_006c1514 != 0) {
    _SND_fn_vEnterCriticalSectionThreadSnd__0();
    _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005bb448,0x962);
    for (piVar1 = DAT_006c14a0; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xb]) {
      if (((piVar1[6] != 0) && (*piVar1 == param_1)) && (piVar1[1] == param_2)) {
        FUN_004e4ea0(piVar1[4]);
      }
    }
    _SND_fn_vQuitCriticalSectionThreadSnd_0();
  }
  return;
}



/* 004d9e90 FUN_004d9e90 */

void FUN_004d9e90(int param_1)

{
  int iVar1;
  
  if (DAT_006c1514 != 0) {
    _SND_fn_vEnterCriticalSectionThreadSnd__0();
    _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005bb448,0x97f);
    for (iVar1 = DAT_006c14a0; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2c)) {
      if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 4) == param_1)) {
        FUN_004e4e80(*(undefined4 *)(iVar1 + 0x10));
      }
    }
    _SND_fn_vQuitCriticalSectionThreadSnd_0();
  }
  return;
}



/* 004d9ef0 FUN_004d9ef0 */

void FUN_004d9ef0(int param_1)

{
  int iVar1;
  
  if (DAT_006c1514 != 0) {
    _SND_fn_vEnterCriticalSectionThreadSnd__0();
    _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005bb448,0x999);
    for (iVar1 = DAT_006c14a0; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2c)) {
      if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 4) == param_1)) {
        FUN_004e4ea0(*(undefined4 *)(iVar1 + 0x10));
      }
    }
    _SND_fn_vQuitCriticalSectionThreadSnd_0();
  }
  return;
}



/* 004da0b0 FUN_004da0b0 */

undefined1 FUN_004da0b0(void)

{
  undefined1 uVar1;
  
  uVar1 = func_0x004e5040();
  return uVar1;
}



/* 004da0c0 FUN_004da0c0 */

void FUN_004da0c0(undefined4 param_1)

{
  FUN_004e5030(param_1);
  return;
}



/* 004da0d0 FUN_004da0d0 */

void FUN_004da0d0(undefined4 param_1)

{
  FUN_004e5050(param_1);
  return;
}



/* 004da0f0 FUN_004da0f0 */

void FUN_004da0f0(undefined4 param_1)

{
  FUN_004e5070(param_1);
  return;
}



/* 004da110 FUN_004da110 */

void FUN_004da110(undefined4 param_1,undefined4 param_2)

{
  FUN_004e5550(param_1,param_2);
  return;
}



/* 004da280 FUN_004da280 */

void FUN_004da280(undefined4 param_1)

{
  FUN_004e5720(param_1);
  return;
}



/* 004da300 FUN_004da300 */

undefined4 FUN_004da300(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005bb448,0xb21);
  uVar1 = FUN_004d8290(param_1,param_2);
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return uVar1;
}



/* 004da3a0 FUN_004da3a0 */

undefined4 FUN_004da3a0(undefined4 param_1)

{
  undefined4 uVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005bb448,0xb4a);
  uVar1 = FUN_004d8270(param_1);
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return uVar1;
}



/* 004da420 FUN_004da420 */

void FUN_004da420(int param_1)

{
  int iVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005bb448,0xb6b);
  iVar1 = 0;
  if (0 < DAT_006c14dc) {
    do {
      if (iVar1 != param_1) {
        FUN_004d8180(iVar1,0x7f);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_006c14dc);
  }
  FUN_004d9160();
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return;
}



/* 004da4c0 FUN_004da4c0 */

void FUN_004da4c0(void)

{
  int iVar1;
  
  _SND_fn_vEnterCriticalSectionThreadSnd__0();
  _SND_fn_vMouchardThreadsnd_8(s_X__cpa_tempgrp_SND_src_sound3d_c_005bb448,0xb8c);
  iVar1 = 0;
  if (0 < DAT_006c14dc) {
    do {
      FUN_004d8180(iVar1,0x7f);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_006c14dc);
  }
  FUN_004d9160();
  _SND_fn_vQuitCriticalSectionThreadSnd_0();
  return;
}



/* 004da510 FUN_004da510 */

undefined4 * FUN_004da510(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)_SND_fn_pvMallocSndEx_8(0,0x20);
  puVar4 = puVar1;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar1[1] = 1;
  puVar1[6] = 1;
  puVar1[7] = 1;
  uVar2 = FUN_004e57d0(param_1,param_2,param_3);
  puVar1[2] = uVar2;
  return puVar1;
}



/* 004da560 FUN_004da560 */

undefined4 * FUN_004da560(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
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



/* 004da5a0 FUN_004da5a0 */

void FUN_004da5a0(int param_1)

{
  if (*(int *)(param_1 + 4) == 1) {
    FUN_004e58b0(*(undefined4 *)(param_1 + 8));
  }
  else if (*(int *)(param_1 + 4) != 2) {
    _SND_fn_vDisplayError_8(0x13,&DAT_005cf204);
    return;
  }
  _SND_fn_vFreeSndEx_8(0,param_1);
  return;
}



/* 004da5e0 FUN_004da5e0 */

void FUN_004da5e0(undefined4 param_1,undefined4 param_2)

{
  func_0x004e5740(param_1,param_2);
  return;
}



/* 004da600 FUN_004da600 */

void FUN_004da600(undefined4 param_1,undefined4 param_2)

{
  func_0x004e5750(param_1,param_2);
  return;
}



/* 004da620 FUN_004da620 */

void FUN_004da620(undefined4 param_1)

{
  FUN_004e5760(param_1);
  return;
}



/* 004da630 FUN_004da630 */

void FUN_004da630(undefined4 param_1)

{
  FUN_004e5770(param_1);
  return;
}



/* 004da640 FUN_004da640 */

void FUN_004da640(undefined4 param_1)

{
  FUN_004e5780(param_1);
  return;
}



/* 004da650 FUN_004da650 */

void FUN_004da650(undefined4 param_1)

{
  FUN_004e5790(param_1);
  return;
}



/* 004da660 FUN_004da660 */

void FUN_004da660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004e57a0(param_1,param_2,param_3);
  return;
}



/* 004da690 FUN_004da690 */

undefined1 FUN_004da690(void)

{
  return DAT_006c1518;
}



/* 004da6a0 FUN_004da6a0 */

void FUN_004da6a0(undefined1 param_1)

{
  DAT_006c1518 = param_1;
  return;
}



/* 004da6b0 FUN_004da6b0 */

void FUN_004da6b0(byte *param_1,char *param_2)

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



/* 004da6e0 FUN_004da6e0 */

void FUN_004da6e0(char *param_1,char *param_2)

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



/* 004dcf60 FUN_004dcf60 */

undefined4 FUN_004dcf60(void)

{
  FILE *_File;
  
  _File = fopen((char *)&DAT_006c1520,&DAT_005bb9c4);
  if (_File != (FILE *)0x0) {
    fprintf(_File,(char *)0x5bb9c8);
    fclose(_File);
  }
  DAT_006c1624 = 0;
  DAT_006c1520._0_1_ = DAT_005cf204;
  return 1;
}



/* 004dd0d0 FUN_004dd0d0 */

void FUN_004dd0d0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = _SND_fn_iGetNumberOfBanks_0();
  puVar1 = DAT_00821dc0;
  if (iVar2 <= param_2) {
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xe]) {
      *param_1 = *puVar1;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* 004de820 FUN_004de820 */

undefined * FUN_004de820(void)

{
  return &DAT_00823660;
}



/* 004e0310 FUN_004e0310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004e0310(void)

{
  return _DAT_006c273c;
}



/* 004e0320 FUN_004e0320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0320(undefined4 param_1)

{
  _DAT_006c273c = param_1;
  return;
}



/* 004e0330 FUN_004e0330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004e0330(void)

{
  return _DAT_006c2740;
}



/* 004e0340 FUN_004e0340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0340(undefined4 param_1)

{
  _DAT_006c2740 = param_1;
  return;
}



/* 004e0350 FUN_004e0350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004e0350(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  if (_DAT_006c273c != (uint *)0x0) {
    puVar1 = _DAT_006c273c;
    if (_DAT_006c273c < _DAT_006c273c + _DAT_006c2740 * 3) {
      while (*puVar1 != param_1 >> 0x10) {
        puVar1 = puVar1 + 3;
        if (_DAT_006c273c + _DAT_006c2740 * 3 <= puVar1) {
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



/* 004e03c0 FUN_004e03c0 */

void FUN_004e03c0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004e0350(param_1);
  _SND_fn_pGetBinEvent_4(uVar1);
  return;
}



/* 004e07e0 FUN_004e07e0 */

void FUN_004e07e0(undefined4 *param_1)

{
  (*(code *)*param_1)(param_1[1]);
  _SND_fn_vFreeSnd_4(param_1);
  return;
}



/* 004e0af0 FUN_004e0af0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0af0(undefined4 param_1)

{
  if (_DAT_006c28b4 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c28b4)(param_1);
  return;
}



/* 004e0b50 FUN_004e0b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0b50(undefined4 param_1)

{
  if (_DAT_006c28bc == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c28bc)(param_1);
  return;
}



/* 004e0e90 FUN_004e0e90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0e90(undefined4 param_1)

{
  if (_DAT_006c28fc == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c28fc)(param_1);
  return;
}



/* 004e0fa0 FUN_004e0fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0fa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (_DAT_006c2910 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2910)(param_1,param_2,param_3);
  return;
}



/* 004e1090 FUN_004e1090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1090(undefined4 param_1)

{
  if (_DAT_006c2920 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2920)(param_1);
  return;
}



/* 004e10c0 FUN_004e10c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e10c0(undefined4 param_1)

{
  if (_DAT_006c2924 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2924)(param_1);
  return;
}



/* 004e10e0 FUN_004e10e0 */

undefined4 FUN_004e10e0(void)

{
  return 0;
}



/* 004e1490 FUN_004e1490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1490(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_006c296c == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c296c)(param_1,param_2);
  return;
}



/* 004e1530 FUN_004e1530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1530(undefined4 param_1)

{
  if (_DAT_006c2978 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2978)(param_1);
  return;
}



/* 004e1550 FUN_004e1550 */

undefined4 FUN_004e1550(void)

{
  return 0;
}



/* 004e1560 FUN_004e1560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1560(undefined4 param_1)

{
  if (_DAT_006c297c == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c297c)(param_1);
  return;
}



/* 004e1580 FUN_004e1580 */

undefined4 FUN_004e1580(void)

{
  return 0;
}



/* 004e1590 FUN_004e1590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1590(undefined4 param_1)

{
  if (_DAT_006c2980 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2980)(param_1);
  return;
}



/* 004e15f0 FUN_004e15f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e15f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (_DAT_006c2988 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2988)(param_1,param_2,param_3,param_4);
  return;
}



/* 004e1620 FUN_004e1620 */

undefined4 FUN_004e1620(void)

{
  return 0xffffffff;
}



/* 004e1660 FUN_004e1660 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1660(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_006c2990 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2990)(param_1,param_2);
  return;
}



/* 004e1730 FUN_004e1730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1730(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_006c29a0 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c29a0)(param_1,param_2);
  return;
}



/* 004e1770 FUN_004e1770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1770(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_006c29a4 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c29a4)(param_1,param_2);
  return;
}



/* 004e17b0 FUN_004e17b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e17b0(undefined4 param_1)

{
  if (_DAT_006c29a8 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c29a8)(param_1);
  return;
}



/* 004e17e0 FUN_004e17e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e17e0(undefined4 param_1)

{
  if (_DAT_006c29ac == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c29ac)(param_1);
  return;
}



/* 004e1810 FUN_004e1810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1810(undefined4 param_1)

{
  if (_DAT_006c29b0 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c29b0)(param_1);
  return;
}



/* 004e1840 FUN_004e1840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1840(undefined4 param_1)

{
  if (_DAT_006c29b4 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c29b4)(param_1);
  return;
}



/* 004e1870 FUN_004e1870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1870(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (_DAT_006c29b8 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c29b8)(param_1,param_2,param_3);
  return;
}



/* 004e18b0 FUN_004e18b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e18b0(undefined4 param_1)

{
  if (_DAT_006c29bc == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c29bc)(param_1);
  return;
}



/* 004e19f0 FUN_004e19f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e19f0(undefined4 param_1)

{
  if (_DAT_006c29d4 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c29d4)(param_1);
  return;
}



/* 004e1b40 FUN_004e1b40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1b40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (_DAT_006c29ec == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c29ec)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* 004e2150 FUN_004e2150 */

undefined4 FUN_004e2150(void)

{
  return 0;
}



/* 004e21b0 FUN_004e21b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e21b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (_DAT_006c2a64 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2a64)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* 004e21f0 FUN_004e21f0 */

undefined4 FUN_004e21f0(void)

{
  return 0;
}



/* 004e22f0 FUN_004e22f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e22f0(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_006c2a7c == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2a7c)(param_1,param_2);
  return;
}



/* 004e2760 FUN_004e2760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2760(undefined4 param_1)

{
  if (_DAT_006c2ad0 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2ad0)(param_1);
  return;
}



/* 004e2790 FUN_004e2790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2790(undefined4 param_1)

{
  if (_DAT_006c2ad4 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2ad4)(param_1);
  return;
}



/* 004e27c0 FUN_004e27c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e27c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (_DAT_006c2ad8 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2ad8)(param_1,param_2,param_3);
  return;
}



/* 004e2800 FUN_004e2800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2800(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_006c2adc == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2adc)(param_1,param_2);
  return;
}



/* 004e2840 FUN_004e2840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2840(undefined4 param_1)

{
  if (_DAT_006c2ae0 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2ae0)(param_1);
  return;
}



/* 004e2870 FUN_004e2870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2870(undefined4 param_1)

{
  if (_DAT_006c2ae4 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2ae4)(param_1);
  return;
}



/* 004e28a0 FUN_004e28a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e28a0(undefined4 param_1)

{
  if (_DAT_006c2ae8 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2ae8)(param_1);
  return;
}



/* 004e28d0 FUN_004e28d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e28d0(undefined4 param_1)

{
  if (_DAT_006c2aec == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2aec)(param_1);
  return;
}



/* 004e2960 FUN_004e2960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2960(undefined4 param_1)

{
  if (_DAT_006c2af8 == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2af8)(param_1);
  return;
}



/* 004e2990 FUN_004e2990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2990(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_006c2afc == (code *)0x0) {
    DebugBreak();
  }
  (*_DAT_006c2afc)(param_1,param_2);
  return;
}



/* 004e5050 FUN_004e5050 */

void FUN_004e5050(undefined4 param_1)

{
  FUN_004e0af0(param_1);
  return;
}



/* 004e5070 FUN_004e5070 */

void FUN_004e5070(undefined4 param_1)

{
  FUN_004e0b50(param_1);
  return;
}



/* 004e5090 FUN_004e5090 */

undefined4 FUN_004e5090(void)

{
  int iVar1;
  
  iVar1 = func_0x004e0be0();
  if (iVar1 != 0) {
    iVar1 = func_0x004e20a0();
    if (iVar1 != 0) {
      iVar1 = func_0x004e1a60();
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



/* 004e5100 FUN_004e5100 */

undefined4 FUN_004e5100(void)

{
  return 3;
}



/* 004e5110 FUN_004e5110 */

undefined4 FUN_004e5110(void)

{
  return 1;
}



/* 004e5720 FUN_004e5720 */

void FUN_004e5720(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = func_0x004e1700(param_1);
  FUN_004e1660(uVar1);
  return;
}



/* 004e5760 FUN_004e5760 */

void FUN_004e5760(undefined4 param_1)

{
  FUN_004e17b0(param_1);
  return;
}



/* 004e5770 FUN_004e5770 */

void FUN_004e5770(undefined4 param_1)

{
  FUN_004e17e0(param_1);
  return;
}



/* 004e5780 FUN_004e5780 */

void FUN_004e5780(undefined4 param_1)

{
  FUN_004e1810(param_1);
  return;
}



/* 004e5790 FUN_004e5790 */

void FUN_004e5790(undefined4 param_1)

{
  FUN_004e1840(param_1);
  return;
}



/* 004e57a0 FUN_004e57a0 */

void FUN_004e57a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004e1870(param_1,param_2,param_3);
  return;
}



/* 004e57d0 FUN_004e57d0 */

undefined4 FUN_004e57d0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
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
    _SND_fn_vDisplayError_8(0x15,&DAT_005cf204);
    return DAT_006c36cc;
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
  uVar2 = _SND_fn_pvMallocSndEx_8(0,0x5c);
  FUN_004e0fa0(aiStack_58,uVar2,param_1);
  return uVar2;
}



/* 004e58b0 FUN_004e58b0 */

void FUN_004e58b0(undefined4 param_1)

{
  FUN_004e4880(param_1);
  FUN_004e48d0(param_1);
  _SND_fn_vFreeSndEx_8(0,param_1);
  return;
}



/* 004e79f0 FUN_004e79f0 */

undefined4 FUN_004e79f0(void)

{
  return 0;
}



/* 004e7a50 FUN_004e7a50 */

undefined4 FUN_004e7a50(void)

{
  return 2;
}



/* 004e7a60 FUN_004e7a60 */

undefined4 FUN_004e7a60(void)

{
  return 0;
}



/* 004ecfb0 FUN_004ecfb0 */

void FUN_004ecfb0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



/* 004ecfd0 FUN_004ecfd0 */

void FUN_004ecfd0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



/* 004ed010 FUN_004ed010 */

void FUN_004ed010(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



/* 004ed050 FUN_004ed050 */

void FUN_004ed050(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}



/* 004edb40 FUN_004edb40 */

void FUN_004edb40(void)

{
  Mmg_fn_vFreeBlock(0,DAT_005bd880,(&g_a_p_stMmgModuleBlocksInfo)[DAT_005bd880]);
  Mmg_fn_vDeleteBlock(0,DAT_005bd880,(&g_a_p_stMmgModuleBlocksInfo)[DAT_005bd880]);
  return;
}



/* 004eea90 FUN_004eea90 */

undefined4 FUN_004eea90(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (DAT_006c3b00 == 0) {
    Erm_fn_v_UpdateLastError
              (1,g_ucTmrModuleId,0,2,0xffffffff,0xff,0xff,0,s_X__cpa_tempgrp_Tmr_Timer_c_005bdce8,
               0x264);
    return 0x7fff;
  }
  uVar1 = FUN_004eefd0();
  *param_1 = uVar1;
  return 0;
}



/* 004eec70 FUN_004eec70 */

undefined8 __fastcall FUN_004eec70(undefined4 param_1,undefined4 param_2)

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



/* 004eefd0 FUN_004eefd0 */

undefined4 FUN_004eefd0(void)

{
  return 1000;
}



/* 004ef310 FUN_004ef310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004ef310(void)

{
  return CONCAT44(_DAT_006c4528,_DAT_006c4524);
}



/* 004ef320 FUN_004ef320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004ef320(void)

{
  return _DAT_006c4528;
}



/* 004ef330 FUN_004ef330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004ef330(void)

{
  return _DAT_006c4524;
}



/* 004f0880 FUN_004f0880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004f0880(void)

{
  DWORD DVar1;
  bool bVar2;
  
  bVar2 = false;
  if (DAT_006c4e04 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_006c4590);
    DVar1 = WaitForSingleObject(_DAT_006c4e10,0);
    bVar2 = DVar1 != 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_006c4590);
  }
  return bVar2;
}



/* 004f08c0 FUN_004f08c0 */

void FUN_004f08c0(void)

{
  CloseHandle(DAT_006c4db0);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_006c4590);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_006c3b18);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_006c4d98);
  return;
}



/* 004f09f0 FUN_004f09f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f09f0(void)

{
  char cVar1;
  
  cVar1 = FUN_004f0880();
  if (cVar1 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_006c4d98);
    if (DAT_006c4e0c == 0) {
      DAT_006c4e0c = 1;
      if (DAT_006c3f5c == 0) {
        _DAT_006c4c3c = timeGetTime();
      }
      else {
        if (DAT_006c3f5c == 1) {
          FUN_004d9d70();
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_006c4d98);
          return;
        }
        if (DAT_006c3f5c == 2) {
          FUN_004da190(DAT_006c4db8);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_006c4d98);
          return;
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_006c4d98);
  }
  return;
}



/* 004f0a70 FUN_004f0a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f0a70(void)

{
  char cVar1;
  DWORD DVar2;
  
  cVar1 = FUN_004f0880();
  if (cVar1 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_006c4d98);
    if (DAT_006c4e0c != 0) {
      ResumeThread(_DAT_006c4e10);
      if (DAT_006c3f5c == 0) {
        DVar2 = timeGetTime();
        DAT_006c457c = DAT_006c457c + (DVar2 - _DAT_006c4c3c);
      }
      else if (DAT_006c3f5c == 1) {
        FUN_004d9da0();
      }
      else if (DAT_006c3f5c == 2) {
        FUN_004da1a0(DAT_006c4db8);
      }
      DAT_006c4e0c = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_006c4d98);
  }
  return;
}



/* 004f0b00 FUN_004f0b00 */

void FUN_004f0b00(undefined4 param_1)

{
  DAT_006c4db4 = param_1;
  return;
}



/* 004f0b10 FUN_004f0b10 */

void FUN_004f0b10(uint param_1)

{
  DAT_006c3b40 = param_1 & 0xffff;
  return;
}



/* 004f0b50 FUN_004f0b50 */

undefined1 * FUN_004f0b50(void)

{
  return &DAT_006c4c40;
}



/* 004f0b60 FUN_004f0b60 */

void FUN_004f0b60(undefined2 param_1,undefined2 param_2)

{
  DAT_006c4d8c = param_1;
  DAT_006c3f4c = param_2;
  return;
}



/* 004f0c10 FUN_004f0c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f0c10(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar3 = DAT_006c3b30 % DAT_006c3f50;
  uVar4 = DAT_006c3f50 - uVar3;
  if (uVar4 < param_3) {
    uVar2 = uVar4 * (_DAT_006c4d84 & 0xffff);
    puVar5 = (undefined4 *)((_DAT_006c4d84 & 0xffff) * uVar3 + (int)DAT_006c4df8);
    puVar6 = param_4;
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    uVar1 = (param_3 - uVar4) * (_DAT_006c4d84 & 0xffff);
    puVar5 = DAT_006c4df8;
    param_4 = (undefined4 *)(uVar4 * (_DAT_006c4d84 & 0xffff) + (int)param_4);
    for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_4 = *puVar5;
      puVar5 = puVar5 + 1;
      param_4 = param_4 + 1;
    }
  }
  else {
    uVar1 = param_3 * (_DAT_006c4d84 & 0xffff);
    puVar5 = (undefined4 *)((_DAT_006c4d84 & 0xffff) * uVar3 + (int)DAT_006c4df8);
    for (uVar4 = uVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_4 = *puVar5;
      puVar5 = puVar5 + 1;
      param_4 = param_4 + 1;
    }
  }
  for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_4 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    param_4 = (undefined4 *)((int)param_4 + 1);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_006c3b18);
  DAT_006c3b30 = DAT_006c3b30 + param_3;
  DAT_006c3f48 = DAT_006c3f48 + param_3;
  DAT_006c3b48 = DAT_006c3b48 + param_3;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_006c3b18);
  return;
}



/* 004f0d00 FUN_004f0d00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f0d00(undefined4 param_1,undefined4 param_2,byte param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_3 & 3) != 0) {
    acmDriverOpen(&DAT_006c3b38,param_1,0);
    DAT_006c3b74 = 0;
    _DAT_006c3b78 = 0;
    _DAT_006c3b7c = 0;
    _DAT_006c3b80 = 0;
    _DAT_006c3b70 = 1;
    acmFormatSuggest(DAT_006c3b38,DAT_006c3b44,&DAT_006c3b70,0x12,0x10000);
    if (((DAT_006c3b72 == DAT_006c4d7a) && (DAT_006c3b7c == DAT_006c4d84)) &&
       (DAT_006c3b74 == DAT_006c4d7c)) {
      puVar2 = &DAT_006c3bb0;
      for (iVar1 = 0xe6; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      DAT_006c3bb0 = 0x398;
      acmDriverDetailsA(param_1,&DAT_006c3bb0,0);
      DAT_006c4dec = DAT_006c3b38;
      return 0;
    }
    acmDriverClose(DAT_006c3b38,0);
  }
  return 1;
}



/* 004f0e80 FUN_004f0e80 */

undefined4 FUN_004f0e80(void)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  return *(undefined4 *)(*(int *)(pAVar1 + 4) + 0x74);
}



/* 004f1130 FUN_004f1130 */

undefined4 * FUN_004f1130(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  if (GEO_g_bDynamicAllocation != '\x02') {
    Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,g_ucGEOMMemMallocMode,0);
    if (*(char *)(g_d_stCurrentModeInfo + 1) == -1) {
      puVar1 = (undefined4 *)FUN_004a0650(0xc,0);
    }
    else {
      puVar1 = (undefined4 *)FUN_004a0840();
    }
  }
  if (GEO_g_bDynamicAllocation == '\x02') {
LAB_004f1197:
    Erm_fn_ClearLastError(0,s_X__Cpa_TempGrp_VDO_mng_win_cpp_005bdd3c,0x11a);
    if (GEO_g_bDynamicAllocation == '\x01') {
      Erm_fn_v_UpdateLastError
                (4,g_ucGEOModuleId,0,9,0xffffffff,0xff,0xff,0,
                 s_X__Cpa_TempGrp_VDO_mng_win_cpp_005bdd3c,0x11a);
      Erm_fn_ClearLastError(0,s_X__Cpa_TempGrp_VDO_mng_win_cpp_005bdd3c,0x11a);
      GEO_g_bDynamicAllocation = '\x02';
    }
    Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,0xff,0);
    if (*(char *)(g_d_stCurrentModeInfo + 1) == -1) {
      puVar1 = (undefined4 *)FUN_004a0650(0xc,0);
    }
    else {
      puVar1 = (undefined4 *)FUN_004a0840();
    }
  }
  else if (GEO_g_bDynamicAllocation == '\x01') {
    if (puVar1 != (undefined4 *)0x0) goto LAB_004f1274;
    goto LAB_004f1197;
  }
  if (puVar1 == (undefined4 *)0x0) {
    Erm_fn_ClearLastError(0,s_X__Cpa_TempGrp_VDO_mng_win_cpp_005bdd3c,0x11a);
    Erm_fn_v_UpdateLastError
              (4,g_ucGEOModuleId,0,1,0xffffffff,0xff,0xff,0,
               s_X__Cpa_TempGrp_VDO_mng_win_cpp_005bdd3c,0x11a);
  }
LAB_004f1274:
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  GEO_fn_vMemoryLogFile(puVar1,0,s_X__Cpa_TempGrp_VDO_mng_win_cpp_005bdd3c,0x11a,0xc);
  *(undefined1 *)(puVar1 + 2) = 4;
  FUN_004f0f60(puVar1,1,param_1);
  if ((puVar1 != (undefined4 *)0x0) && (*(char *)(puVar1 + 2) != '\x05')) {
    FUN_004f0ed0(puVar1);
  }
  return puVar1;
}



/* 004f1460 FUN_004f1460 */

LRESULT FUN_004f1460(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  int iVar2;
  
  if (param_2 < 0x15) {
    if (param_2 != 0x14) {
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
  }
  else if (param_2 == 0x100) {
    if (param_3 == 0x1b) {
      iVar2 = FUN_004f0e90(param_1);
      *(undefined1 *)(iVar2 + 8) = 1;
    }
  }
  else if (param_2 == 0x3b9) {
    if ((param_3 == 1) || (param_3 == 4)) {
      iVar2 = FUN_004f0e90(param_1);
      *(undefined1 *)(iVar2 + 8) = 1;
    }
    else if (param_3 == 8) {
      iVar2 = FUN_004f0e90(param_1);
      *(undefined1 *)(iVar2 + 8) = 1;
      return 0;
    }
    return 0;
  }
  LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar1;
}



/* 004f1510 FUN_004f1510 */

void FUN_004f1510(void)

{
  ATOM AVar1;
  AFX_MODULE_STATE *pAVar2;
  WNDCLASSA WStack_28;
  
  DAT_006c4e18._0_1_ = 0;
  WStack_28.lpfnWndProc = FUN_004f1460;
  WStack_28.lpszClassName = s_Classe_MCI_Video_TT_005bdd5c;
  WStack_28.style = 0;
  WStack_28.cbClsExtra = 0;
  WStack_28.cbWndExtra = 0;
  pAVar2 = AfxGetModuleState();
  WStack_28.hInstance = *(HINSTANCE *)(pAVar2 + 8);
  WStack_28.hIcon = (HICON)0x0;
  WStack_28.hCursor = (HCURSOR)0x0;
  WStack_28.hbrBackground = (HBRUSH)0x0;
  WStack_28.lpszMenuName = (LPCSTR)0x0;
  AVar1 = RegisterClassA(&WStack_28);
  if (AVar1 != 0) {
    DAT_006c4e38 = 1;
  }
  return;
}



/* 004f2750 FUN_004f2750 */

void FUN_004f2750(int *param_1)

{
  int *piVar1;
  short sVar2;
  
  if (*param_1 != 0) {
    Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,g_ucGEOMMemMallocMode,0);
    GEO_fn_vMemoryLogFile(*param_1,2,s_X__cpa_tempgrp_VET_Env_Visu_c_005bdd98,0x1bc,0);
    if (GEO_g_bDynamicAllocation != '\0') {
      Mmg_fn_vGiveInformationBlock(g_ucGEOModuleId,g_ucGEOMMemMallocMode,&GEO_g_stMyBlockInfo);
      if (((int *)*param_1 < GEO_g_stMyBlockInfo) || (DAT_00735834 < (int *)*param_1)) {
        Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,0xff,0);
      }
    }
    if (*(char *)(g_d_stCurrentModeInfo + 1) == -1) {
      FUN_004a0730(*param_1,0);
    }
    else {
      FUN_004a0980();
    }
    sVar2 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
    if (sVar2 != 0) {
      Erm_fn_ClearLastError(0,s_X__cpa_tempgrp_VET_Env_Visu_c_005bdd98,0x1bc);
      Erm_fn_v_UpdateLastError
                (4,g_ucGEOModuleId,0,5,0xffffffff,0xff,0xff,0,
                 s_X__cpa_tempgrp_VET_Env_Visu_c_005bdd98,0x1bc);
    }
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,g_ucGEOMMemMallocMode,0);
    GEO_fn_vMemoryLogFile(param_1[1],2,s_X__cpa_tempgrp_VET_Env_Visu_c_005bdd98,0x1c1,0);
    if (GEO_g_bDynamicAllocation != '\0') {
      Mmg_fn_vGiveInformationBlock(g_ucGEOModuleId,g_ucGEOMMemMallocMode,&GEO_g_stMyBlockInfo);
      piVar1 = (int *)param_1[1];
      if ((piVar1 < GEO_g_stMyBlockInfo) || (DAT_00735834 < piVar1)) {
        Mmg_fn_v_SetModeAlloc(CONCAT31((int3)((uint)piVar1 >> 8),g_ucGEOModuleId),0xff,0);
      }
    }
    if (*(char *)(g_d_stCurrentModeInfo + 1) == -1) {
      FUN_004a0730(param_1[1],0);
    }
    else {
      FUN_004a0980();
    }
    sVar2 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
    if (sVar2 != 0) {
      Erm_fn_ClearLastError(0,s_X__cpa_tempgrp_VET_Env_Visu_c_005bdd98,0x1c1);
      Erm_fn_v_UpdateLastError
                (4,g_ucGEOModuleId,0,5,0xffffffff,0xff,0xff,0,
                 s_X__cpa_tempgrp_VET_Env_Visu_c_005bdd98,0x1c1);
    }
    param_1[1] = 0;
  }
  Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,g_ucGEOMMemMallocMode,0);
  GEO_fn_vMemoryLogFile(param_1,2,s_X__cpa_tempgrp_VET_Env_Visu_c_005bdd98,0x1c4,0);
  if (GEO_g_bDynamicAllocation != '\0') {
    Mmg_fn_vGiveInformationBlock(g_ucGEOModuleId,g_ucGEOMMemMallocMode,&GEO_g_stMyBlockInfo);
    if ((param_1 < GEO_g_stMyBlockInfo) || (DAT_00735834 < param_1)) {
      Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,0xff,0);
    }
  }
  if (*(char *)(g_d_stCurrentModeInfo + 1) == -1) {
    FUN_004a0730(param_1,0);
  }
  else {
    FUN_004a0980();
  }
  sVar2 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar2 != 0) {
    Erm_fn_ClearLastError(0,s_X__cpa_tempgrp_VET_Env_Visu_c_005bdd98,0x1c4);
    Erm_fn_v_UpdateLastError
              (4,g_ucGEOModuleId,0,5,0xffffffff,0xff,0xff,0,s_X__cpa_tempgrp_VET_Env_Visu_c_005bdd98
               ,0x1c4);
  }
  return;
}



/* 004f2bf0 FUN_004f2bf0 */

void FUN_004f2bf0(void)

{
  SCR_fn_v_Link_CloseTable(&DAT_0082e440);
  return;
}



/* 004f60f0 FUN_004f60f0 */

int FUN_004f60f0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x004f60c0(param_1);
  return (iVar1 != 0) - 1;
}



/* 004f7790 FUN_004f7790 */

void FUN_004f7790(int param_1)

{
  FUN_00503b70(*(undefined4 *)(param_1 + 4));
  FUN_00503b70(*(undefined4 *)(param_1 + 8));
  return;
}



/* 004f77b0 FUN_004f77b0 */

undefined4 FUN_004f77b0(void)

{
  return 0x14;
}



/* 004f78d0 FUN_004f78d0 */

void FUN_004f78d0(void)

{
  Mmg_fn_vFreeBlock(0,DAT_005beee8,(&g_a_p_stMmgModuleBlocksInfo)[DAT_005beee8]);
  return;
}



/* 004f7910 FUN_004f7910 */

void FUN_004f7910(void)

{
  Mmg_fn_vDeleteBlock(0,DAT_005beee8,(&g_a_p_stMmgModuleBlocksInfo)[DAT_005beee8]);
  return;
}



/* 004f7930 FUN_004f7930 */

void FUN_004f7930(void)

{
  Mmg_fn_vDeleteBlock(1,DAT_005beee8,(&g_a_p_stMmgModuleBlocksInfo)[DAT_005beee8]);
  return;
}



/* 004f7c70 FUN_004f7c70 */

void FUN_004f7c70(uint param_1,int *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint uStack_4;
  
  uVar1 = param_1;
  iVar3 = 0;
  uStack_4 = 0;
  if (param_2[1] != 0) {
    do {
      piVar4 = (int *)(*param_2 + iVar3);
      func_0x004f7b90(uVar1,piVar4[1]);
      bVar2 = 0;
      param_1 = 0;
      if ((char)piVar4[2] != '\0') {
        do {
          func_0x004f7b90(uVar1,*piVar4 + param_1 * 4);
          bVar2 = bVar2 + 1;
          param_1 = (uint)bVar2;
        } while (bVar2 < *(byte *)(piVar4 + 2));
      }
      uStack_4 = uStack_4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uStack_4 < (uint)param_2[1]);
  }
  return;
}



/* 004f8180 FUN_004f8180 */

void FUN_004f8180(int *param_1)

{
  int iVar1;
  tdeDsgVarTypeId_ tVar2;
  undefined4 uVar3;
  byte bVar4;
  int *piVar5;
  tdeVariableType_ tVar6;
  byte bVar7;
  undefined4 *puVar8;
  uint uStack_4;
  
  if ((((param_1 != (int *)0x0) && (param_1[3] != 0)) && (*(int *)(*param_1 + 8) != 0)) &&
     (bVar4 = 0, *(char *)(*(int *)(*param_1 + 8) + 0xc) != '\0')) {
    do {
      piVar5 = (int *)(*(int *)(**(int **)param_1[3] + 4) + (uint)bVar4 * 0x10);
      iVar1 = piVar5[2];
      if (iVar1 != 0) {
        tVar2 = piVar5[1];
        puVar8 = (undefined4 *)(((undefined4 *)param_1[3])[2] + *piVar5);
        tVar6 = fn_GetDsgVarType(tVar2);
        if (tVar6 == 0x2a) {
          uVar3 = *puVar8;
          bVar7 = 0;
          uStack_4 = 0;
          if (*(char *)(puVar8 + 1) != '\0') {
            do {
              FUN_004f8100(puVar8 + uStack_4 * 3 + 2,uVar3,iVar1);
              bVar7 = bVar7 + 1;
              uStack_4 = (uint)bVar7;
            } while (bVar7 < *(byte *)(puVar8 + 1));
          }
        }
        else {
          FUN_004f8100(puVar8,tVar2,iVar1);
        }
      }
      bVar4 = bVar4 + 1;
    } while (bVar4 < *(byte *)(*(int *)(*param_1 + 8) + 0xc));
  }
  return;
}



/* 004f83a0 FUN_004f83a0 */

void FUN_004f83a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  
  piVar1 = param_1;
  if (param_1[3] != 0) {
    iVar2 = *param_1;
    bVar3 = 0;
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    if (*(char *)(*(int *)(iVar2 + 8) + 0xc) != '\0') {
      do {
        if (*(char *)(iVar2 + 0xc) == '\0') {
          FUN_004f8300(piVar1,param_1,0);
        }
        if (*(int *)(piVar1[3] + 4) != 0) {
          FUN_004f8300(piVar1,param_1,1);
        }
        iVar2 = *piVar1;
        bVar3 = bVar3 + 1;
        param_1 = (int *)CONCAT31(param_1._1_3_,bVar3);
      } while (bVar3 < *(byte *)(*(int *)(iVar2 + 8) + 0xc));
    }
    FUN_004f7d70(piVar1);
  }
  return;
}



/* 004f8410 FUN_004f8410 */

void FUN_004f8410(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)*param_2;
    if ((puVar1 != (undefined4 *)0x0) && (*(char *)(*param_1 + 0xc) == '\0')) {
      if (puVar1[2] == 0) {
        uVar2 = *puVar1;
      }
      else {
        uVar2 = FUN_004f7770(puVar1[2]);
      }
      puVar1[2] = uVar2;
    }
    if (param_2[5] == 0) {
      param_2[5] = puVar1[2];
      FUN_00503b70(param_2);
      return;
    }
    uVar2 = FUN_004f7770(param_2[5]);
    param_2[5] = uVar2;
    FUN_00503b70(param_2);
  }
  return;
}



/* 004f8480 FUN_004f8480 */

void FUN_004f8480(int *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    puVar1 = (undefined4 *)param_1[1];
    if (puVar1 != (undefined4 *)0x0) {
      if (*(char *)(*param_1 + 0xc) == '\0') {
        FUN_004f7c70(param_1,*(undefined4 *)*puVar1);
      }
      FUN_004f8410(param_1,puVar1);
    }
    puVar1 = (undefined4 *)param_1[2];
    if (puVar1 != (undefined4 *)0x0) {
      if (*(char *)(*param_1 + 0xc) == '\0') {
        FUN_004f7c70(param_1,*(undefined4 *)*puVar1);
      }
      FUN_004f8410(param_1,puVar1);
    }
    FUN_004f83a0(param_1);
    *(undefined1 *)(*param_1 + 0xc) = 1;
  }
  return;
}



/* 004f8a70 FUN_004f8a70 */

void FUN_004f8a70(char *param_1)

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



/* 004fb770 FUN_004fb770 */

void FUN_004fb770(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_00576d60(*param_2,param_1,0x23,lVar1);
  FUN_004fb560(&DAT_006f0460,uVar2);
  return;
}



/* 004fb7b0 FUN_004fb7b0 */

void FUN_004fb7b0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  cVar1 = FUN_004d7230();
  if (cVar1 == '\0') {
    iVar2 = fnp_st_Cxt_Compute(2);
    uVar3 = FUN_00436450(*DAT_006cc910);
    *(undefined4 *)(iVar2 + 0x8c4) = uVar3;
    puVar4 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
    *param_1 = *puVar4;
    return;
  }
  cVar1 = FUN_004d7230();
  if (cVar1 == '\x02') {
    iVar2 = fnp_st_Cxt_Compute(2);
    uVar3 = FUN_00436450(*DAT_006cc910);
    *(undefined4 *)(iVar2 + 0x8c4) = uVar3;
    puVar4 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
    *param_1 = *puVar4;
    FUN_0041d1f0(*puVar4,param_1);
  }
  return;
}



/* 004fb850 FUN_004fb850 */

void FUN_004fb850(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
  *param_1 = *puVar2;
  cVar1 = FUN_004d7230();
  if (cVar1 == '\x02') {
    uVar3 = FUN_004de720(*puVar2,param_1);
    FUN_004d6e20(uVar3);
  }
  return;
}



/* 004fb890 FUN_004fb890 */

void FUN_004fb890(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* 004fb8a0 FUN_004fb8a0 */

void FUN_004fb8a0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* 004fb8b0 FUN_004fb8b0 */

void FUN_004fb8b0(long *param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)*param_2);
  *param_1 = lVar1;
  return;
}



/* 004fb8d0 FUN_004fb8d0 */

void FUN_004fb8d0(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_00576d60(*param_2,param_1,0xb,lVar1);
  FUN_004fb560(&DAT_006c98d8,uVar2);
  return;
}



/* 004fb910 FUN_004fb910 */

void FUN_004fb910(tdeOperatorId_ *param_1,undefined4 *param_2)

{
  tdeOperatorId_ tVar1;
  
  tVar1 = fn_eFindOperatorIdFromScriptName((char *)*param_2);
  *param_1 = tVar1;
  return;
}



/* 004fb930 FUN_004fb930 */

void FUN_004fb930(tdeFuncId_ *param_1,undefined4 *param_2)

{
  tdeFuncId_ tVar1;
  
  tVar1 = fn_eFindFunctionIdFromScriptName((char *)*param_2);
  *param_1 = tVar1;
  return;
}



/* 004fb950 FUN_004fb950 */

void FUN_004fb950(tdeProcedureId_ *param_1,undefined4 *param_2)

{
  tdeProcedureId_ tVar1;
  
  tVar1 = fn_eFindProcedureIdFromScriptName((char *)*param_2);
  *param_1 = tVar1;
  return;
}



/* 004fba70 FUN_004fba70 */

void FUN_004fba70(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_00577120(*param_2,param_1,0x1a,lVar1);
  uVar2 = ENV_fn_p_stGetEnvironementLinkTable(uVar2);
  FUN_004fb560(uVar2);
  return;
}



/* 004fbab0 FUN_004fbab0 */

void FUN_004fbab0(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_00576de0(*param_2,param_1,0x1b,lVar1);
  uVar2 = HIE_fn_p_stGetSuperObjectLinkTable(uVar2);
  FUN_004fb560(uVar2);
  return;
}



/* 004fbaf0 FUN_004fbaf0 */

void FUN_004fbaf0(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_00576de0(*param_2,param_1,0x1c,lVar1);
  uVar2 = SRF_GetSurfaceLinkTable(uVar2);
  FUN_004fb560(uVar2);
  return;
}



/* 004fbb30 FUN_004fbb30 */

void FUN_004fbb30(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00424710(*param_2);
  uVar1 = FUN_0042df20(uVar1);
  *param_1 = uVar1;
  return;
}



/* 004fbb50 FUN_004fbb50 */

void FUN_004fbb50(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FON_fn_hGetTextHandle(*param_2);
  *param_1 = uVar1;
  return;
}



/* 004fbb70 FUN_004fbb70 */

void FUN_004fbb70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FON_fn_xGetFont(*param_2);
  *param_1 = uVar1;
  return;
}



/* 004fbb90 FUN_004fbb90 */

void FUN_004fbb90(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
  *param_1 = *puVar1;
  return;
}



/* 004fbbb0 FUN_004fbbb0 */

void FUN_004fbbb0(undefined4 param_1,undefined4 *param_2)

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
  FUN_004fb560(uVar3);
  return;
}



/* 004fbc50 FUN_004fbc50 */

void FUN_004fbc50(long *param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)*param_2);
  *param_1 = lVar1;
  return;
}



/* 004fbc70 FUN_004fbc70 */

void FUN_004fbc70(undefined4 param_1,undefined4 *param_2)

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
    pcVar8 = &DAT_006c7eb0;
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
    SCR_fn_v_RdL0_ComputeSectionName(&DAT_006c7eb0,*param_2,param_2[1],param_2[2]);
    lVar3 = atol((char *)param_2[3]);
    uVar2 = (undefined1)lVar3;
  }
  uVar4 = FUN_00576da0(&DAT_006c7eb0,param_1,0x18,uVar2);
  FUN_004fb560(&DAT_006fdbc0,uVar4);
  return;
}



/* 004fbd10 FUN_004fbd10 */

void FUN_004fbd10(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *_Str;
  uint uStack_108;
  undefined1 auStack_104 [260];
  
  if (param_2[2] == 0) {
    FUN_004bda90(*param_2,auStack_104,&DAT_006c7eb0);
    _Str = (char *)param_2[1];
  }
  else {
    SCR_fn_v_RdL0_ComputeSectionName(&DAT_006c7eb0,*param_2,param_2[1],param_2[2]);
    _Str = (char *)param_2[3];
  }
  uStack_108 = atol(_Str);
  uStack_108 = uStack_108 & 0xff;
  uVar1 = FUN_00576d60(&DAT_006c7eb0,param_1,0x20,uStack_108);
  iVar2 = FUN_004fb560(&DAT_006cb0f0,uVar1);
  *(undefined4 *)(iVar2 + 0x30) = 0;
  return;
}



/* 004fbda0 FUN_004fbda0 */

void FUN_004fbda0(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)param_2[1]);
  FUN_004fb560(&DAT_006eec40,0,*param_2,param_1,0x21,lVar1);
  return;
}



/* 004fbdd0 FUN_004fbdd0 */

void FUN_004fbdd0(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_00576d60(*param_2,param_1,0x19,lVar1);
  FUN_004fb560(&DAT_006ff3d4,uVar2);
  return;
}



/* 004fbe20 FUN_004fbe20 */

void FUN_004fbe20(tdstNodeInterpret_ *param_1,undefined4 *param_2)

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



/* 004fbe90 FUN_004fbe90 */

void FUN_004fbe90(undefined1 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = atoi((char *)*param_2);
  *param_1 = (char)iVar1;
  return;
}



/* 004fbeb0 FUN_004fbeb0 */

void FUN_004fbeb0(undefined4 *param_1,undefined4 *param_2)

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
  
  pcVar2 = (char *)FUN_00576de0();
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
  pcVar2 = &DAT_005aa778;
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



/* 004fbf70 FUN_004fbf70 */

void FUN_004fbf70(long *param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)*param_2);
  *param_1 = lVar1;
  return;
}



/* 004fbf90 FUN_004fbf90 */

void FUN_004fbf90(long *param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)*param_2);
  *param_1 = lVar1;
  return;
}



/* 004fbfb0 FUN_004fbfb0 */

void FUN_004fbfb0(undefined2 *param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)*param_2);
  *param_1 = (short)lVar1;
  return;
}



/* 004fbfd0 FUN_004fbfd0 */

void FUN_004fbfd0(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_00576d60(*param_2,param_1,0x27,lVar1);
  FUN_004fb560(&DAT_006c7fb8,uVar2);
  return;
}



/* 004fc010 FUN_004fc010 */

void FUN_004fc010(ulong *param_1,char *param_2)

{
  ulong uVar1;
  
  uVar1 = strtoul(*(char **)param_2,&param_2,2);
  *param_1 = uVar1;
  return;
}



/* 004fc030 FUN_004fc030 */

void FUN_004fc030(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = WPG_fn_hGetGraph(*param_2);
  *param_1 = uVar1;
  return;
}



/* 004fc090 FUN_004fc090 */

void FUN_004fc090(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00576d60(*param_2);
  sprintf(&DAT_006c7eb0,s__s__s_005aa84c,uVar1);
  iVar2 = SCR_fnp_st_Link_SearchKey(&DAT_006cc918,&DAT_006c7eb0);
  if (iVar2 != 0) {
    *param_1 = *(undefined4 *)(iVar2 + 0xc);
  }
  return;
}



/* 00500c50 FUN_00500c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00500c50(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00435050(*(undefined4 *)(param_1 + 8));
  if ((uVar1 & 2) == 0) {
    iVar2 = FUN_004fdc70();
    if (iVar2 != 0) {
      _DAT_006ce254 = *(undefined4 *)(param_1 + 0x18);
      _DAT_006ce258 = *(undefined4 *)(param_1 + 0x1c);
      _DAT_006ce25c = *(undefined4 *)(param_1 + 0x20);
    }
    if (DAT_006ce1a0 == 0) {
      iVar2 = FUN_00502860(param_1);
      if (iVar2 == 0) {
        DAT_006ce21c = DAT_006ce21c + 1;
        if (DAT_006ce21c <= DAT_006ce220) {
          return;
        }
        if (DAT_006ce278 == '\0') {
          return;
        }
        *(undefined4 *)(param_1 + 0x30) = DAT_006ce26c;
        *(undefined4 *)(param_1 + 0x34) = DAT_006ce270;
        *(undefined4 *)(param_1 + 0x38) = DAT_006ce274;
        *(undefined4 *)(param_1 + 0x24) = DAT_006ce26c;
        *(undefined4 *)(param_1 + 0x28) = DAT_006ce270;
        *(undefined4 *)(param_1 + 0x2c) = DAT_006ce274;
        DAT_006ce279 = 1;
      }
      DAT_006ce21c = 0;
    }
  }
  return;
}



/* 00502c30 FUN_00502c30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00502c30(float param_1)

{
  if (param_1 < _DAT_0058d308) {
    return (float10)param_1 - (float10)_DAT_0058d35c;
  }
  return (float10)param_1 - (float10)_DAT_0058d308;
}



/* 00502c60 FUN_00502c60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00502c60(void)

{
  return (float10)_DAT_0058d2f8;
}



/* 00505100 FUN_00505100 */

undefined1 FUN_00505100(void)

{
  return 4;
}



/* 00505d70 FUN_00505d70 */

undefined4 FUN_00505d70(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  param_3[3] = 0x23;
  *param_3 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
}



/* 00505d90 FUN_00505d90 */

bool FUN_00505d90(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  
  uVar1 = *param_1;
  param_3[3] = 0x25;
  *param_3 = uVar1;
  cVar2 = FON_fn_bIsAValidText(uVar1);
  return cVar2 != '\0';
}



/* 00505dc0 FUN_00505dc0 */

undefined4 FUN_00505dc0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = param_1;
  param_3[3] = 0xd;
  return 1;
}



/* 00505e20 FUN_00505e20 */

undefined4 FUN_00505e20(byte *param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  
  bVar1 = *param_1;
  param_3[3] = 6;
  *param_3 = (uint)bVar1;
  return 1;
}



/* 00505e40 FUN_00505e40 */

undefined4 FUN_00505e40(short *param_1,undefined4 param_2,int *param_3)

{
  *param_3 = (int)*param_1;
  param_3[3] = 6;
  return 1;
}



/* 00505e60 FUN_00505e60 */

undefined4 FUN_00505e60(ushort *param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  
  uVar1 = *param_1;
  param_3[3] = 6;
  *param_3 = (uint)uVar1;
  return 1;
}



/* 00505e80 FUN_00505e80 */

undefined4 FUN_00505e80(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *param_1;
  param_3[3] = 6;
  return 1;
}



/* 00505ea0 FUN_00505ea0 */

undefined4 FUN_00505ea0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *param_1;
  param_3[3] = 6;
  return 1;
}



/* 00505ec0 FUN_00505ec0 */

bool FUN_00505ec0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  param_3[3] = 0x27;
  *param_3 = uVar1;
  iVar2 = GMT_fn_b_ulIsValid(uVar1);
  return iVar2 == 0;
}



/* 00505ef0 FUN_00505ef0 */

void FUN_00505ef0(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_00506cc0(*param_1);
  (*pcVar1)(param_1 + (param_2 & 0xff) * 3 + 2,0,param_3);
  return;
}



/* 00506090 FUN_00506090 */

undefined4 FUN_00506090(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  *param_1 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
}



/* 005060b0 FUN_005060b0 */

undefined4 FUN_005060b0(undefined1 *param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_1 = *param_3;
  return 1;
}



/* 005060c0 FUN_005060c0 */

undefined4 FUN_005060c0(byte *param_1,undefined4 param_2,undefined4 *param_3)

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



/* 00506120 FUN_00506120 */

undefined1 FUN_00506120(undefined1 *param_1,undefined4 param_2,undefined1 *param_3)

{
  FUN_00511220(param_3);
  *param_1 = *param_3;
  return 1;
}



/* 00506140 FUN_00506140 */

undefined1 FUN_00506140(undefined1 *param_1,undefined4 param_2,undefined1 *param_3)

{
  FUN_00511220(param_3);
  *param_1 = *param_3;
  return 1;
}



/* 00506160 FUN_00506160 */

undefined2 FUN_00506160(undefined2 *param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  FUN_00511220(param_3);
  uVar1 = *param_3;
  *param_1 = uVar1;
  return CONCAT11((char)((ushort)uVar1 >> 8),1);
}



/* 00506180 FUN_00506180 */

undefined2 FUN_00506180(undefined2 *param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  FUN_00511220(param_3);
  uVar1 = *param_3;
  *param_1 = uVar1;
  return CONCAT11((char)((ushort)uVar1 >> 8),1);
}



/* 005061a0 FUN_005061a0 */

undefined4 FUN_005061a0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  FUN_00511220(param_3);
  uVar1 = *param_3;
  *param_1 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



/* 005061c0 FUN_005061c0 */

undefined4 FUN_005061c0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  FUN_00511220(param_3);
  uVar1 = *param_3;
  *param_1 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



/* 005061e0 FUN_005061e0 */

undefined4 FUN_005061e0(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  *param_1 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
}



/* 00506200 FUN_00506200 */

void FUN_00506200(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_00506cd0(*param_1);
  (*pcVar1)(param_1 + (param_2 & 0xff) * 3 + 2,0,param_3);
  return;
}



/* 00506420 FUN_00506420 */

void FUN_00506420(byte *param_1,byte param_2)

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
            (0x40,DAT_005beee8,0,0x10,0xffffffff,0xff,0xff,0,
             s_X__cpa_tempgrp_AI_AIBase_List_c_005bfd6c,0x72);
  return;
}



/* 005080b0 FUN_005080b0 */

uint FUN_005080b0(uint param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  
  uVar2 = param_1;
  uVar6 = 0;
  piVar4 = *(int **)(param_1 + 0x10);
  if (*(char *)((int)piVar4 + 5) != '\0') {
    bVar5 = 0;
    param_1 = param_1 & 0xffffff00;
    if ((char)piVar4[1] != '\0') {
      do {
        iVar3 = (param_1 & 0xff) * 0x50 + *piVar4;
        if ((*(char *)(iVar3 + 0x4c) != '\0') && (*(char *)(iVar3 + 0x4d) == '\0')) {
          if ((uVar6 == 0) || (*(uint *)(iVar3 + 0x48) < uVar6)) {
            uVar6 = *(uint *)(iVar3 + 0x48);
          }
          FUN_00507ed0(uVar2,param_1,0,0,0);
          pcVar1 = (char *)(*(int *)(uVar2 + 0x10) + 5);
          *pcVar1 = *pcVar1 + -1;
        }
        piVar4 = *(int **)(uVar2 + 0x10);
        bVar5 = bVar5 + 1;
        param_1 = CONCAT31(param_1._1_3_,bVar5);
      } while (bVar5 < *(byte *)(piVar4 + 1));
    }
    FUN_00507e50(uVar2);
  }
  return uVar6;
}



/* 00509830 FUN_00509830 */

void FUN_00509830(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = 0;
  do {
    FUN_0043dd40(param_1,bVar1,param_2);
    bVar1 = bVar1 + 1;
  } while (bVar1 < 8);
  return;
}



/* 0050d8b0 FUN_0050d8b0 */

ushort FUN_0050d8b0(ushort param_1)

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



/* 0050d910 FUN_0050d910 */

void FUN_0050d910(int param_1)

{
  int iVar1;
  
  FUN_004ffa30(param_1);
  iVar1 = FUN_00434f40(*(undefined4 *)(param_1 + 8));
  if ((iVar1 != 0) && ((*(byte *)(*(int *)(param_1 + 0xc) + 0x95) & 8) != 0)) {
    FUN_00502600(param_1);
  }
  return;
}



/* 0050f370 FUN_0050f370 */

undefined4 FUN_0050f370(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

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
  FUN_0050d950(param_1,param_3);
  bVar3 = (byte)param_3;
  DAT_006d1898 = param_1;
  DAT_006d189c = bVar3;
  qsort(&DAT_006cfff0,DAT_006d18a8 & 0xffff,0x14,FUN_0050d350);
  if ((ushort)DAT_006d18a8 == 0) {
    return 0;
  }
  do {
    iVar4 = (uVar5 & 0xffff) * 0x14;
    if ((&DAT_006d0000)[iVar4] != '\0') {
      bVar2 = bVar3;
      if ((&DAT_006d0000)[iVar4] == '\x02') {
        bVar2 = bVar3 | 10;
      }
      cVar1 = FUN_0050d540(param_1,&DAT_006cfff0 + (uVar5 & 0xffff) * 5,param_2,
                           *(undefined4 *)(&DAT_006cfffc + iVar4),uVar5,bVar2);
      if (cVar1 != '\0') {
        return 1;
      }
      (&DAT_006d0000)[iVar4] = 0;
    }
    uVar5 = uVar5 + 1;
    if ((ushort)DAT_006d18a8 <= (ushort)uVar5) {
      return 0;
    }
  } while( true );
}



/* 00510160 FUN_00510160 */

void FUN_00510160(float *param_1)

{
  if (param_1[3] != 1.12104e-44) {
    param_1[3] = 1.12104e-44;
    *param_1 = (float)(int)*param_1;
  }
  return;
}



/* 00510200 FUN_00510200 */

void FUN_00510200(float *param_1)

{
  if (param_1[3] != 1.12104e-44) {
    param_1[3] = 1.12104e-44;
    *param_1 = (float)(int)*param_1;
  }
  return;
}



/* 00510240 FUN_00510240 */

void FUN_00510240(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1[3] == 8) {
    uVar1 = ftol();
    *param_1 = uVar1;
    param_1[3] = 6;
  }
  return;
}



/* 005105f0 FUN_005105f0 */

undefined4 FUN_005105f0(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
  iVar1 = FUN_00452450(*(undefined4 *)(iVar1 + 0x10));
  if (*(char *)(iVar1 + 0x10) == '\0') {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_00452450(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 8);
  }
  else {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_00452450(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 4);
  }
  return *(undefined4 *)
          (**(int **)(iVar1 + 0x10) + (uint)*(byte *)((int)*(int **)(iVar1 + 0x10) + 6) * 0x50 +
          (param_1 & 0xff) * 0xc);
}



/* 005108f0 FUN_005108f0 */

undefined4 FUN_005108f0(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
  iVar1 = FUN_00452450(*(undefined4 *)(iVar1 + 0x10));
  if (*(char *)(iVar1 + 0x10) == '\0') {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_00452450(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 8);
  }
  else {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_00452450(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 4);
  }
  return *(undefined4 *)
          (**(int **)(iVar1 + 0x10) + (uint)*(byte *)((int)*(int **)(iVar1 + 0x10) + 6) * 0x50 +
          (param_1 & 0xff) * 0xc);
}



/* 00510970 FUN_00510970 */

void FUN_00510970(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
  iVar1 = FUN_00452450(*(undefined4 *)(iVar1 + 0x10));
  if (*(char *)(iVar1 + 0x10) == '\0') {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_00452450(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 8);
  }
  else {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_00452450(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 4);
  }
  *(undefined4 *)
   ((uint)*(byte *)((int)*(int **)(iVar1 + 0x10) + 6) * 0x50 + (param_1 & 0xff) * 0xc +
   **(int **)(iVar1 + 0x10)) = param_3;
  return;
}



/* 005109f0 FUN_005109f0 */

undefined4 FUN_005109f0(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
  iVar1 = FUN_00452450(*(undefined4 *)(iVar1 + 0x10));
  if (*(char *)(iVar1 + 0x10) == '\0') {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_00452450(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 8);
  }
  else {
    iVar1 = HIE_fn_hGetSuperObjectObject(param_2);
    iVar1 = FUN_00452450(*(undefined4 *)(iVar1 + 0x10));
    iVar1 = *(int *)(iVar1 + 4);
  }
  return *(undefined4 *)
          (**(int **)(iVar1 + 0x10) + (uint)*(byte *)((int)*(int **)(iVar1 + 0x10) + 6) * 0x50 +
          (param_1 & 0xff) * 0xc);
}



/* 00510bc0 FUN_00510bc0 */

undefined1 FUN_00510bc0(void)

{
  return DAT_006d18b4;
}



/* 00510bd0 FUN_00510bd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00510bd0(float param_1,float param_2,float param_3)

{
  undefined4 in_EAX;
  
  if (param_3 <= _DAT_0058d410) {
    if (param_3 < _DAT_0058d410 == 0) {
      return CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                      (ushort)(param_3 < _DAT_0058d410) << 8 |
                                      (ushort)(NAN(param_3) || NAN(_DAT_0058d410)) << 10 |
                                      (ushort)(param_3 == _DAT_0058d410) << 0xe) >> 8),1);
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



/* 00512750 FUN_00512750 */

undefined2 FUN_00512750(void)

{
  return 0xc;
}



/* 005157d0 FUN_005157d0 */

int FUN_005157d0(undefined4 param_1,int param_2,uint *param_3)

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
  uVar3 = FUN_00504ac0(param_1,param_2,&uStack_10);
  uVar1 = uStack_10;
  iVar4 = FUN_00504ac0(param_1,uVar3,&uStack_10);
  uStack_1c = uStack_10;
  uStack_18 = uStack_c;
  uStack_14 = uStack_8;
  cVar2 = FUN_00428c30(param_1,1,uVar1,&uStack_1c);
  *param_3 = (uint)(cVar2 == '\0');
  return iVar4;
}



/* 00516ae0 FUN_00516ae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00516ae0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + -8);
  *param_3 = 0;
  if (iVar2 == 0x74) {
    iVar2 = DLG_fn_bIsDialogOver();
    if (iVar2 != 0) {
      uVar1 = FUN_00437340();
      uVar1 = FUN_00437330(uVar1);
      iVar2 = FUN_0041d190(uVar1);
      if (iVar2 != 0) {
        DLG_fn_vGetSetCurrentPointer(&DAT_006d18f0,&DAT_006d18ec);
        if ((_DAT_006d18f0 != 0) || (_DAT_006d18ec != 0)) {
          iVar2 = HIE_fn_hGetSuperObjectObject(_DAT_006d18f0);
          iVar2 = FUN_00452450(*(undefined4 *)(iVar2 + 0x10));
          iVar2 = HIE_fn_hGetSuperObjectObject
                            (_DAT_006d18f0,_DAT_006d18ec,*(char *)(iVar2 + 0x10) == '\0');
          iVar2 = FUN_00452450(*(undefined4 *)(iVar2 + 0x10));
          FUN_00516c10(*(undefined4 *)(iVar2 + 4));
          _DAT_006d18ec = 0;
          _DAT_006d18f0 = 0;
        }
        *param_3 = 1;
      }
    }
  }
  else if (iVar2 == 0x75) {
    iVar2 = DLG_fn_bIsDialogOver();
    if (iVar2 != 0) {
      uVar1 = FUN_00437340();
      uVar1 = FUN_00437330(uVar1);
      iVar2 = FUN_0041d190(uVar1);
      if (iVar2 != 0) {
        *param_3 = 1;
        return param_2;
      }
    }
  }
  else if (iVar2 == 0x76) {
    uVar1 = DLG_fn_bIsScrollingOver();
    *param_3 = uVar1;
    return param_2;
  }
  return param_2;
}



/* 00516c10 FUN_00516c10 */

void FUN_00516c10(int param_1,int param_2,char param_3)

{
  char cVar1;
  
  if (*(int *)(param_1 + 8) != param_2) {
    cVar1 = FUN_00503b90(param_1,param_2);
    if ((cVar1 != '\0') && (param_3 == '\0')) {
      FUN_00504860(8);
    }
  }
  return;
}



/* 00516c50 FUN_00516c50 */

int FUN_00516c50(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_10 [4];
  
  iVar1 = *(int *)(param_2 + -8);
  *param_3 = 0;
  if (iVar1 == 0x72) {
    uVar2 = FUN_0041a3c0();
    *param_3 = uVar2 & 0xff;
    return param_2;
  }
  if (iVar1 != 0x73) {
    *param_3 = 0;
    return param_2;
  }
  iVar1 = FUN_00504ac0(param_1,param_2,auStack_10);
  uVar2 = FUN_0041a2c0(auStack_10[0]);
  *param_3 = uVar2 & 0xff;
  return iVar1;
}



/* 00516cd0 FUN_00516cd0 */

int FUN_00516cd0(undefined4 param_1,int param_2,uint *param_3)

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
  FUN_00507c40(uVar2,uVar4,puVar5);
  iVar3 = FUN_0042d3e0(param_1);
  *param_3 = (uint)(iVar3 != 0);
  return iVar1;
}



/* 00516d20 FUN_00516d20 */

undefined4 FUN_00516d20(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  *param_3 = (uint)(DAT_005d1290 != '\0');
  return param_2;
}



/* 00516d40 FUN_00516d40 */

undefined1 FUN_00516d40(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_00511150(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_00514e20(*(undefined4 *)(iVar2 + 0x8c),param_2);
  return uVar1;
}



/* 00516d70 FUN_00516d70 */

undefined1 FUN_00516d70(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_00511150(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_00514e20(*(undefined4 *)(iVar2 + 0x16c),param_2);
  return uVar1;
}



/* 00516da0 FUN_00516da0 */

undefined1 FUN_00516da0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_00511150(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_00514e20(*(undefined4 *)(iVar2 + 0xfc),param_2);
  return uVar1;
}



/* 00516dd0 FUN_00516dd0 */

undefined4 FUN_00516dd0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 auStack_10 [4];
  
  iVar1 = *(int *)(param_2 + -8);
  uVar3 = FUN_00504ac0(param_1,param_2,auStack_10);
  iVar4 = FUN_00511150(param_1);
  if (iVar4 == 0) {
    *param_3 = 0;
    return uVar3;
  }
  uVar2 = *(uint *)(iVar4 + 0x20);
  *param_3 = 0;
  if (iVar1 == 99) {
    if (uVar2 != 0) {
      uVar5 = FUN_00516d40(param_1,auStack_10[0]);
      *param_3 = uVar5;
    }
  }
  else if (iVar1 == 100) {
    if ((uVar2 & 0x1c) != 0) {
      uVar5 = FUN_00516d70(param_1,auStack_10[0]);
      *param_3 = uVar5;
      return uVar3;
    }
  }
  else if ((iVar1 == 0x65) && ((uVar2 & 3) != 0)) {
    uVar5 = FUN_00516da0(param_1,auStack_10[0]);
    *param_3 = uVar5;
    return uVar3;
  }
  return uVar3;
}



/* 00516e90 FUN_00516e90 */

undefined4 FUN_00516e90(undefined4 param_1,int param_2,uint *param_3)

{
  tdeCondId_ tVar1;
  uchar uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  char acStack_10 [16];
  
  iVar5 = param_2;
  puVar6 = &param_2;
  tVar1 = *(tdeCondId_ *)(param_2 + -8);
  uVar4 = param_1;
  uVar2 = fn_ucGetConditionUltraOperator(tVar1);
  FUN_00507c40(uVar2,uVar4,puVar6);
  uVar4 = FUN_00504ac0(param_1,iVar5,acStack_10);
  if (tVar1 != 0x66) {
    *param_3 = 0;
    return uVar4;
  }
  iVar5 = HIE_fn_hGetSuperObjectObject(param_2);
  bVar3 = FUN_00430080(*(undefined4 *)(iVar5 + 4));
  *param_3 = (uint)((bVar3 & (byte)(1 << (acStack_10[0] - 1U & 0x1f))) != 0);
  return uVar4;
}



/* 00517020 FUN_00517020 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00517020(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if (*(int *)(param_2 + -8) != 0x69) {
    *param_3 = 0;
    return param_2;
  }
  iVar1 = FUN_00504ac0(param_1,param_2,&fStack_10);
  if (fStack_10 <= _DAT_0058d474) {
    fStack_10 = -fStack_10;
  }
  if (fStack_c <= _DAT_0058d474) {
    fStack_c = -fStack_c;
  }
  if (fStack_8 <= _DAT_0058d474) {
    fStack_8 = -fStack_8;
  }
  if (fStack_8 < _DAT_0058d478) {
    *param_3 = 1;
    return iVar1;
  }
  *param_3 = (uint)(fStack_10 < _DAT_0058d478 || fStack_c < _DAT_0058d478);
  return iVar1;
}



/* 005178d0 FUN_005178d0 */

undefined1 FUN_005178d0(void)

{
  return 0;
}



/* 005179d0 FUN_005179d0 */

undefined1 FUN_005179d0(void)

{
  return 0;
}



/* 00517a30 FUN_00517a30 */

undefined1 FUN_00517a30(void)

{
  return 0;
}



/* 00517ef0 FUN_00517ef0 */

undefined4 FUN_00517ef0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int aiStack_10 [4];
  
  uVar1 = FUN_00504ac0(param_1,param_2,aiStack_10);
  uVar2 = FUN_0042f970(*(undefined4 *)(aiStack_10[0] + 4));
  if (aiStack_10[0] != 0xff) {
    puVar3 = (undefined4 *)HIE_fn_hGetSuperObjectObject(uVar2,aiStack_10[0]);
    uVar2 = FUN_004369f0(*puVar3);
    FUN_004537f0(uVar2);
  }
  return uVar1;
}



/* 00519010 FUN_00519010 */

int FUN_00519010(undefined4 param_1,int param_2,undefined4 *param_3)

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
  FUN_00507c40(uVar2,uVar4,puVar5);
  iVar3 = FUN_00511150(param_1);
  if (iVar3 != 0) {
    *param_3 = *(undefined4 *)(iVar3 + 0x26c);
    param_3[3] = 8;
    return iVar1;
  }
  *param_3 = 0;
  param_3[3] = 8;
  return iVar1;
}



/* 00519080 FUN_00519080 */

int FUN_00519080(undefined4 param_1,int param_2,undefined4 *param_3)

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
  FUN_00507c40(uVar3,param_1,puVar6);
  if (tVar1 == 0x65) {
    iVar4 = FUN_00511150(param_2);
    if (iVar4 != 0) {
      uVar5 = *(undefined4 *)(iVar4 + 0xfc);
    }
  }
  else if (tVar1 == 0x9d) {
    iVar4 = HIE_fn_hGetSuperObjectObject(param_2);
    if (*(int *)(iVar4 + 0x10) != 0) {
      iVar4 = HIE_fn_hGetSuperObjectObject(param_2);
      uVar5 = FUN_00452470(*(undefined4 *)(iVar4 + 0x10));
      iVar4 = HIE_fn_hGetSuperObjectObject(param_2,0xcdcdcdcd);
      FUN_00452480(*(undefined4 *)(iVar4 + 0x10));
      *param_3 = uVar5;
      param_3[3] = 0x27;
      return iVar2;
    }
  }
  *param_3 = uVar5;
  param_3[3] = 0x27;
  return iVar2;
}



/* 00519cd0 FUN_00519cd0 */

undefined4 FUN_00519cd0(undefined4 param_1,undefined4 param_2,float *param_3)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined1 auStack_10 [16];
  
  uVar1 = FUN_00504ac0(param_1,param_2,auStack_10);
  uVar1 = FUN_00504ac0(param_1,uVar1,auStack_10);
  fVar2 = (float10)_CIpow();
  *param_3 = (float)fVar2;
  param_3[3] = 1.12104e-44;
  return uVar1;
}



/* 00519d30 FUN_00519d30 */

undefined4 FUN_00519d30(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_10 [4];
  
  uVar2 = FUN_00504ac0(param_1,param_2,aiStack_10);
  iVar1 = aiStack_10[0];
  uVar2 = FUN_00504ac0(param_1,uVar2,aiStack_10);
  param_3[3] = 6;
  *param_3 = iVar1 % aiStack_10[0];
  return uVar2;
}



/* 00519d80 FUN_00519d80 */

undefined4 FUN_00519d80(undefined4 param_1,int param_2,int *param_3)

{
  tdeFuncId_ tVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uchar uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined1 auStack_c [12];
  
  iVar2 = param_2;
  tVar1 = *(tdeFuncId_ *)(param_2 + -8);
  puVar10 = &param_2;
  uVar7 = param_1;
  uVar6 = fn_ucGetFunctionUltraOperator(tVar1);
  FUN_00507c40(uVar6,uVar7,puVar10);
  piVar5 = param_3;
  uVar7 = FUN_00504ac0(param_1,iVar2,param_3);
  uVar8 = FUN_0042f970(*(undefined4 *)(*piVar5 + 4));
  piVar9 = (int *)FUN_005116a0(auStack_c,uVar8,param_2,0);
  iVar2 = *piVar9;
  iVar3 = piVar9[1];
  iVar4 = piVar9[2];
  if (tVar1 == 0xbb) {
    piVar5[3] = 8;
    *piVar5 = iVar2;
    return uVar7;
  }
  if (tVar1 != 0xbc) {
    if (tVar1 == 0xbd) {
      piVar5[3] = 8;
      *piVar5 = iVar4;
      return uVar7;
    }
    piVar5[3] = 8;
    *piVar5 = 0;
    return uVar7;
  }
  piVar5[3] = 8;
  *piVar5 = iVar3;
  return uVar7;
}



/* 00519e70 FUN_00519e70 */

undefined4 FUN_00519e70(undefined4 param_1,int param_2,int *param_3)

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
  FUN_00507c40(uVar4,uVar6,puVar8);
  piVar3 = param_3;
  uVar5 = FUN_00504ac0(uVar5,iVar1,param_3);
  uVar6 = FUN_0042f970(*(undefined4 *)(*piVar3 + 4));
  piVar7 = (int *)FUN_005116a0(auStack_c,uVar6,param_1,0);
  iVar1 = piVar7[1];
  iVar2 = piVar7[2];
  *piVar3 = *piVar7;
  piVar3[1] = iVar1;
  piVar3[2] = iVar2;
  piVar3[3] = 0x16;
  return uVar5;
}



/* 00519ef0 FUN_00519ef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00519ef0(void)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_006fd690;
  if (((_DAT_005cb084 != 0) && (uVar2 = DAT_006fd7dc, _DAT_005cb084 != 1)) &&
     (uVar2 = 0, _DAT_005cb084 == 2)) {
    uVar2 = DAT_00705424;
  }
  cVar1 = HIE_bIntersectSemiAxeWithFirstSuperObject
                    (&DAT_006d1920,&DAT_006d1908,uVar2,&DAT_006d1930,&DAT_006d18f8);
  if ((cVar1 == '\0') ||
     (_DAT_006d1910 * _DAT_006d1910 + _DAT_006d190c * _DAT_006d190c + _DAT_006d1908 * _DAT_006d1908
      < (_DAT_006d1928 - _DAT_006d1938) * (_DAT_006d1928 - _DAT_006d1938) +
        (_DAT_006d1924 - _DAT_006d1934) * (_DAT_006d1924 - _DAT_006d1934) +
        (_DAT_006d1920 - _DAT_006d1930) * (_DAT_006d1920 - _DAT_006d1930))) {
    _DAT_006d1930 = 0.0;
    _DAT_006d1934 = 0.0;
    _DAT_006d1938 = 0.0;
    _DAT_006d18f8 = 0;
    _DAT_006d18fc = 0;
    _DAT_006d1900 = 0;
  }
  return;
}



/* 0051a010 FUN_0051a010 */

undefined4 FUN_0051a010(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int aiStack_10 [4];
  
  iVar3 = *(int *)(param_2 + -8);
  uVar1 = FUN_00504ac0(param_1,param_2,aiStack_10);
  uVar2 = FUN_0042f970(*(undefined4 *)(aiStack_10[0] + 4));
  uVar1 = FUN_00504ac0(param_1,uVar1,aiStack_10);
  if (iVar3 == 0x91) {
    uVar4 = 1;
  }
  else if (iVar3 == 0x92) {
    uVar4 = 2;
  }
  else {
    if (iVar3 != 0x93) {
      FUN_00503a90(0x27,0);
      return uVar1;
    }
    uVar4 = 0;
  }
  iVar3 = FUN_004269a0(uVar4,aiStack_10[0] + -1,uVar2);
  if (iVar3 != 0) {
    *param_3 = **(undefined4 **)(iVar3 + 4);
    param_3[1] = *(undefined4 *)(*(int *)(iVar3 + 4) + 4);
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
    param_3[3] = 0x16;
    param_3[2] = uVar2;
  }
  return uVar1;
}



/* 0051a0e0 FUN_0051a0e0 */

int FUN_0051a0e0(undefined4 param_1,int param_2,float *param_3)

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
  FUN_00507c40(uVar2,uVar5,puVar6);
  iVar3 = FUN_00511150(param_2);
  if (iVar3 == 0) {
    return 0;
  }
  if (tVar1 == 0x8f) {
    iVar4 = FUN_00504ac0(param_1,iVar4,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    FUN_00438380(param_1,(float)(aiStack_10[0] << 4),&fStack_1c);
    param_3[3] = 1.12104e-44;
    *param_3 = SQRT(fStack_18 * fStack_18 + fStack_1c * fStack_1c);
    return iVar4;
  }
  if (tVar1 == 0x90) {
    iVar4 = FUN_00504ac0(param_1,iVar4,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    FUN_00438380(param_1,(float)(aiStack_10[0] << 4),&fStack_1c);
    *param_3 = fStack_14;
    param_3[3] = 1.12104e-44;
    return iVar4;
  }
  FUN_00503a90(0x27,0);
  return iVar4;
}



/* 0051b410 FUN_0051b410 */

int FUN_0051b410(undefined4 param_1,int param_2,byte *param_3)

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
  FUN_00507c40(uVar4,uVar6,puVar9);
  iVar5 = HIE_fn_lGetSuperObjectType(param_2);
  if (iVar5 == 4) {
    uVar6 = HIE_fn_hGetSuperObjectObject(param_2);
  }
  else {
    uVar6 = 0;
  }
  pbVar3 = param_3;
  if (tVar2 == 0x8d) {
    uVar8 = FUN_0058af20(uVar6);
  }
  else if (tVar2 == 0x8e) {
    iVar7 = FUN_00504ac0(param_1,iVar7,param_3);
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



/* 0051b4b0 FUN_0051b4b0 */

int FUN_0051b4b0(undefined4 param_1,int param_2,float *param_3)

{
  ulonglong uVar1;
  
  if (*(int *)(param_2 + -8) == 0x94) {
    uVar1 = (ulonglong)DAT_006fb2b4;
    param_3[3] = 1.12104e-44;
    *param_3 = (float)uVar1;
    return param_2;
  }
  FUN_00503a90(0x27,0);
  return param_2;
}



/* 0051b500 FUN_0051b500 */

int FUN_0051b500(undefined4 param_1,int param_2,undefined4 *param_3)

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
  FUN_00507c40(uVar2,uVar4,puVar5);
  puVar5 = param_3;
  if (tVar1 == 0x95) {
    iVar3 = FUN_00504ac0(param_1,iVar3,param_3);
    uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
    POS_fn_vRotateVector(&uStack_c,uVar4,puVar5);
    *puVar5 = uStack_c;
    puVar5[1] = uStack_8;
    puVar5[2] = uStack_4;
    puVar5[3] = 0x16;
    return iVar3;
  }
  FUN_00503a90(0x27,0);
  return iVar3;
}



/* 0051b5a0 FUN_0051b5a0 */

int FUN_0051b5a0(undefined4 param_1,int param_2,undefined4 *param_3)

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
  FUN_00507c40(uVar2,uVar4,puVar5);
  if (tVar1 == 0x96) {
    POS_fn_vSetIdentityMatrix(auStack_58);
    puVar5 = param_3;
    iVar3 = FUN_00504ac0(param_1,iVar3,param_3);
    uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
    POS_fn_vInvertMatrix(auStack_58,uVar4);
    POS_fn_vRotateVector(&uStack_64,auStack_58,puVar5);
    *puVar5 = uStack_64;
    puVar5[1] = uStack_60;
    puVar5[2] = uStack_5c;
    puVar5[3] = 0x16;
    return iVar3;
  }
  FUN_00503a90(0x27,0);
  return iVar3;
}



/* 0051b660 FUN_0051b660 */

int FUN_0051b660(undefined4 param_1,int param_2,undefined4 *param_3)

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
  FUN_00507c40(uVar3,uVar6,puVar8);
  if (tVar1 == 0x97) {
    iVar4 = FUN_00511150(param_1);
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
  FUN_00503a90(0x27,0);
  return iVar2;
}



/* 0051b710 FUN_0051b710 */

int FUN_0051b710(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_2 + -8) == 0xac) {
    iVar1 = FUN_00511150(param_1);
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
  FUN_00503a90(0x27,0);
  return param_2;
}



/* 0051ba60 FUN_0051ba60 */

int FUN_0051ba60(undefined4 param_1,int param_2,undefined4 *param_3)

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
  FUN_00507c40(uVar3,uVar6,puVar8);
  if (tVar1 == 0x98) {
    iVar4 = FUN_00511150(param_1);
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
  FUN_00503a90(0x27,0);
  return iVar2;
}



/* 0051bb10 FUN_0051bb10 */

int FUN_0051bb10(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_10 [4];
  
  if (*(int *)(param_2 + -8) != 0xa6) {
    FUN_00503a90(0x27,0);
    return param_2;
  }
  iVar1 = FUN_00504ac0(param_1,param_2,aiStack_10);
  uVar2 = FUN_0042f970(*(undefined4 *)(aiStack_10[0] + 4));
  iVar3 = FUN_0042ec40(uVar2);
  if (iVar3 != 0) {
    iVar4 = HIE_fn_hGetSuperObjectObject(iVar3);
    if (*(int *)(iVar4 + 4) == 0) {
      iVar3 = 0;
      FUN_0042ec10(uVar2,0);
    }
    if (iVar3 == 0) {
      uVar2 = 0;
      goto LAB_0051bb9c;
    }
    iVar4 = HIE_fn_lGetSuperObjectType(iVar3);
    if (iVar4 == 4) {
      uVar2 = HIE_fn_hGetSuperObjectObject(iVar3);
      goto LAB_0051bb9c;
    }
  }
  uVar2 = 0;
LAB_0051bb9c:
  *param_3 = uVar2;
  param_3[3] = 0xc;
  return iVar1;
}



/* 0051bbd0 FUN_0051bbd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0051bbd0(undefined4 param_1,int param_2,float *param_3)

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
  uVar8 = FUN_00504ac0(param_1,param_2,param_3);
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  uVar8 = FUN_00504ac0(param_1,uVar8,param_3);
  fVar5 = *param_3;
  fVar6 = param_3[1];
  fVar7 = param_3[2];
  uVar8 = FUN_00504ac0(param_1,uVar8,param_3);
  if (((((_DAT_006d193c != DAT_006fb2b0) || (_DAT_006d1920 != fVar2)) || (_DAT_006d1924 != fVar3))
      || ((_DAT_006d1928 != fVar4 || (_DAT_006d1908 != fVar5)))) ||
     ((_DAT_006d190c != fVar6 || ((_DAT_006d1910 != fVar7 || (_DAT_005cb084 != *param_3)))))) {
    _DAT_006d193c = DAT_006fb2b0;
    _DAT_005cb084 = *param_3;
    _DAT_006d1908 = fVar5;
    _DAT_006d190c = fVar6;
    _DAT_006d1910 = fVar7;
    _DAT_006d1920 = fVar2;
    _DAT_006d1924 = fVar3;
    _DAT_006d1928 = fVar4;
    FUN_00519ef0();
  }
  if (iVar1 == 0x99) {
    *param_3 = _DAT_006d1930;
    param_3[1] = _DAT_006d1934;
    param_3[2] = _DAT_006d1938;
    param_3[3] = 3.08286e-44;
  }
  else if (iVar1 == 0x9a) {
    *param_3 = _DAT_006d18f8;
    param_3[1] = _DAT_006d18fc;
    param_3[2] = _DAT_006d1900;
    param_3[3] = 3.08286e-44;
    return uVar8;
  }
  return uVar8;
}



/* 0051bd60 FUN_0051bd60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0051bd60(undefined4 param_1,int param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if (*(int *)(param_2 + -8) == 0x9c) {
    iVar2 = FUN_00504ac0(param_1,param_2,&fStack_10);
    param_3[3] = 3.08286e-44;
    fVar1 = _DAT_0058d4a4 / SQRT(fStack_8 * fStack_8 + fStack_c * fStack_c + fStack_10 * fStack_10);
    *param_3 = fVar1 * fStack_10;
    param_3[1] = fVar1 * fStack_c;
    param_3[2] = fVar1 * fStack_8;
    return iVar2;
  }
  FUN_00503a90(0x27,0);
  return param_2;
}



/* 0051ce40 FUN_0051ce40 */

int FUN_0051ce40(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_2 + -8) == 0x30) {
    iVar1 = FUN_00504ac0(param_1,param_2,param_3);
    iVar3 = FUN_00431a40(*param_3);
    if (iVar3 == 0) {
      *param_3 = 0;
      param_3[3] = 0xc;
      return iVar1;
    }
    uVar2 = FUN_00431a40(*param_3);
    iVar3 = HIE_fn_lGetSuperObjectType(uVar2);
    if (iVar3 != 4) {
      param_3[3] = 0xc;
      *param_3 = 0;
      return iVar1;
    }
    uVar2 = FUN_00431a40(*param_3);
    uVar2 = HIE_fn_hGetSuperObjectObject(uVar2);
    *param_3 = uVar2;
    param_3[3] = 0xc;
    return iVar1;
  }
  if (*(int *)(param_2 + -8) != 0x31) {
    FUN_00503a90(0x27,0);
    return param_2;
  }
  iVar1 = FUN_00431a40(1);
  if (iVar1 == 0) {
    *param_3 = 0;
    param_3[3] = 0xc;
    return param_2;
  }
  uVar2 = FUN_00431a40(1);
  iVar1 = HIE_fn_lGetSuperObjectType(uVar2);
  if (iVar1 != 4) {
    *param_3 = 0;
    param_3[3] = 0xc;
    return param_2;
  }
  uVar2 = FUN_00431a40(1);
  uVar2 = HIE_fn_hGetSuperObjectObject(uVar2);
  *param_3 = uVar2;
  param_3[3] = 0xc;
  return param_2;
}



/* 0051e120 FUN_0051e120 */

int FUN_0051e120(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_2 + -8) == 0x170) {
    FUN_00429640();
  }
  else if (*(int *)(param_2 + -8) == 0x171) {
    iVar1 = FUN_00429660();
    if (iVar1 != -1) {
      uVar2 = _SND_fn_pGetBinEvent_4(iVar1);
      FUN_004d92d0(0xffffffff,DAT_006f4910,uVar2,0,0);
      return param_2;
    }
  }
  return param_2;
}



/* 0051ec00 FUN_0051ec00 */

undefined4 FUN_0051ec00(undefined4 param_1,int param_2)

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
  uVar3 = FUN_00504ac0(param_1,param_2,apcStack_20);
  uVar3 = FUN_00504ac0(param_1,uVar3,apcStack_30);
  if (iVar2 == 0xc) {
    FUN_0051ed40(param_1,apcStack_20[0],apcStack_30);
  }
  else {
    if (iVar2 == 0xd) {
      uVar3 = FUN_00504ac0(param_1,uVar3,apcStack_10);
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
      FUN_0051e090(0);
      DAT_005d1390 = 1;
      FUN_00406c50(apcStack_20[0],apcStack_30[0],apcStack_10[0]);
      return uVar3;
    }
    if (iVar2 == 0xe) {
      uVar4 = FUN_0042f970(*(undefined4 *)(apcStack_30[0] + 4));
      uVar4 = FUN_0042f970(*(undefined4 *)(apcStack_20[0] + 4),uVar4);
      FUN_0042e8b0(uVar4);
      return uVar3;
    }
  }
  return uVar3;
}



/* 0051ed40 FUN_0051ed40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0051ed40(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  *(float *)(param_3 + 8) = *(float *)(param_3 + 8) - (float)_DAT_0058d510;
  uVar1 = FUN_0042f970(*(undefined4 *)(param_2 + 4),param_3);
  FUN_00511320(uVar1);
  *(float *)(param_3 + 8) = *(float *)(param_3 + 8) - (float)_DAT_0058d518;
  uVar1 = FUN_0042f970(*(undefined4 *)(param_2 + 4),param_3);
  FUN_00511290(uVar1);
  FUN_0042e3e0(param_2);
  return;
}



/* 005202f0 FUN_005202f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005202f0(undefined4 param_1,int param_2)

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
  uVar4 = FUN_00504ac0(param_1,param_2,&fStack_10);
  fVar3 = fStack_10;
  if (iVar1 == 0x5d) {
    uVar4 = FUN_00504ac0(param_1,uVar4,&fStack_10);
    uStack_18 = uStack_c;
    fStack_1c = fStack_10;
    uStack_14 = uStack_8;
    uVar4 = FUN_00504ac0(param_1,uVar4,&fStack_10);
    fStack_28 = fStack_10;
    uStack_24 = uStack_c;
    uStack_20 = uStack_8;
    goto LAB_005203ff;
  }
  if (iVar1 == 0x61) {
    FUN_0043aa30(fStack_10);
    return uVar4;
  }
  if (iVar1 == 0x62) {
    FUN_0043ab00();
    return uVar4;
  }
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(fStack_10);
  if (iVar1 == 0x5e) {
    pfVar8 = &fStack_28;
    pfVar6 = &fStack_28;
    pfVar7 = &fStack_1c;
LAB_005203e7:
    POS_fn_vGetRotationMatrix(uVar5,pfVar7,pfVar6,pfVar8);
  }
  else {
    if (iVar1 == 0x5f) {
      pfVar8 = &fStack_28;
      pfVar6 = &fStack_1c;
LAB_005203e2:
      pfVar7 = &fStack_28;
      goto LAB_005203e7;
    }
    if (iVar1 == 0x60) {
      pfVar8 = &fStack_1c;
      pfVar6 = &fStack_28;
      goto LAB_005203e2;
    }
  }
  POS_fn_vGetTranslationVector(uVar5,&fStack_28);
LAB_005203ff:
  uVar4 = FUN_00504ac0(param_1,uVar4,&fStack_10);
  fVar2 = fStack_10;
  if (iStack_4 != 8) {
    fVar2 = (float)(int)fStack_10;
  }
  fVar2 = fVar2 * _DAT_0058d524;
  uVar4 = FUN_00504ac0(param_1,uVar4,&fStack_10);
  if (iStack_4 == 8) {
    fStack_10 = (float)ftol();
  }
  FUN_0043a5c0(fVar3,&fStack_1c,&fStack_28,fVar2,fStack_10);
  return uVar4;
}



/* 00520480 FUN_00520480 */

undefined4 FUN_00520480(undefined4 param_1,int param_2)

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
  uVar3 = FUN_00504ac0(param_1,param_2,&uStack_10);
  uVar2 = uStack_10;
  uVar3 = FUN_00504ac0(param_1,uVar3,&uStack_10);
  uStack_18 = uStack_c;
  uStack_1c = uStack_10;
  uStack_14 = uStack_8;
  uVar3 = FUN_00504ac0(param_1,uVar3,&uStack_10);
  if (iStack_4 == 8) {
    uStack_10 = ftol();
  }
  if (iVar1 == 99) {
    FUN_0043a880(uVar2,&uStack_1c,uStack_10);
  }
  else if (iVar1 == 100) {
    FUN_0043a7c0(uVar2,&uStack_1c,uStack_10);
    return uVar3;
  }
  return uVar3;
}



/* 00520530 FUN_00520530 */

undefined4 FUN_00520530(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 auStack_10 [4];
  
  iVar1 = *(int *)(param_2 + -8);
  uVar2 = FUN_00504ac0(param_1,param_2,auStack_10);
  if (iVar1 != 0x65) {
    if (iVar1 != 0x66) {
      return uVar2;
    }
    FUN_00407e20();
  }
  uVar3 = FON_fn_p_szGetStringPointer(auStack_10[0]);
  FUN_00407ec0(uVar3);
  return uVar2;
}



/* 005205b0 FUN_005205b0 */

undefined4 FUN_005205b0(undefined4 param_1,int param_2)

{
  tdeProcedureId_ tVar1;
  uchar uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_10 [16];
  
  iVar7 = param_2;
  puVar3 = &param_2;
  tVar1 = *(tdeProcedureId_ *)(param_2 + -8);
  uVar6 = param_1;
  uVar2 = fn_ucGetProcedureUltraOperator(tVar1);
  FUN_00507c40(uVar2,uVar6,puVar3);
  puVar3 = (undefined4 *)HIE_fn_hGetSuperObjectObject(param_2);
  uVar6 = *puVar3;
  uVar4 = FUN_00504ac0(param_1,iVar7,auStack_10);
  if (tVar1 == 0x68) {
    uVar5 = FUN_00436a00(uVar6,auStack_10[0]);
    FUN_00453960(uVar5);
    uVar6 = FUN_004369f0(uVar6,auStack_10[0]);
    iVar7 = FUN_004537f0(uVar6);
    if (iVar7 != 0) {
      uVar8 = HIE_fn_lGetSuperObjectDrawMask(iVar7);
      HIE_fn_vSetSuperObjectDrawMask(iVar7,uVar8 | 0x800000);
    }
  }
  else if (tVar1 == 0x69) {
    uVar5 = FUN_00436a00(uVar6,auStack_10[0]);
    FUN_004539f0(uVar5);
    uVar6 = FUN_004369f0(uVar6,auStack_10[0]);
    iVar7 = FUN_004537f0(uVar6);
    if (iVar7 != 0) {
      uVar8 = HIE_fn_lGetSuperObjectDrawMask(iVar7);
      HIE_fn_vSetSuperObjectDrawMask(iVar7,uVar8 & 0xff7fffff);
      return uVar4;
    }
  }
  else if (tVar1 == 0x142) {
    DAT_005cba20 = auStack_10[0];
    return uVar4;
  }
  return uVar4;
}



/* 005225a0 FUN_005225a0 */

undefined4 FUN_005225a0(undefined4 param_1,undefined4 param_2)

{
  DAT_005d1294 = 1;
  FUN_0041a4f0();
  return param_2;
}



/* 005225c0 FUN_005225c0 */

int FUN_005225c0(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *apcStack_50 [4];
  char acStack_40 [64];
  
  if (*(int *)(param_2 + -8) == 0x131) {
    param_2 = FUN_00504ac0(param_1,param_2,apcStack_50);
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
    if (DAT_00691fd0 != 0) {
      FUN_0043f5a0(acStack_40);
    }
  }
  return param_2;
}



/* 00522c10 FUN_00522c10 */

void FUN_00522c10(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  HIE_fn_vSetSuperObjectTransparenceLevel(param_1,param_2);
  uVar2 = HIE_fn_hGetSuperObjectFirstChild(param_1);
  cVar1 = HIE_fn_bIsSuperObjectValid(uVar2);
  while (cVar1 != '\0') {
    FUN_00522c10(uVar2,param_2);
    uVar2 = HIE_fn_hGetSuperObjectNextBrother(uVar2);
    cVar1 = HIE_fn_bIsSuperObjectValid(uVar2);
  }
  return;
}



/* 00522c70 FUN_00522c70 */

int FUN_00522c70(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_10 [4];
  
  if (*(int *)(param_2 + -8) == 0x134) {
    uVar2 = FUN_00504ac0(param_1,param_2,auStack_10);
    uVar1 = auStack_10[0];
    param_2 = FUN_00504ac0(param_1,uVar2,auStack_10);
    FUN_00522c10(uVar1,auStack_10[0]);
    func_0x00522bb0(uVar1,8);
  }
  return param_2;
}



/* 00528600 FUN_00528600 */

undefined4 FUN_00528600(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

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



/* 00528650 FUN_00528650 */

undefined4 FUN_00528650(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00437340();
  uVar1 = FUN_00437330(uVar1);
  iVar2 = HIE_fn_lGetSuperObjectType(uVar1);
  if (iVar2 != 4) {
    *param_3 = 0;
    param_3[3] = 0xc;
    return param_2;
  }
  uVar1 = FUN_00437340();
  uVar1 = FUN_00437330(uVar1);
  uVar1 = HIE_fn_hGetSuperObjectObject(uVar1);
  *param_3 = uVar1;
  param_3[3] = 0xc;
  return param_2;
}



/* 005286b0 FUN_005286b0 */

undefined4 FUN_005286b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = HIE_fn_lGetSuperObjectType(DAT_006fd678);
  if (iVar1 != 4) {
    *param_3 = 0;
    param_3[3] = 0xc;
    return param_2;
  }
  uVar2 = HIE_fn_hGetSuperObjectObject(DAT_006fd678);
  *param_3 = uVar2;
  param_3[3] = 0xc;
  return param_2;
}



/* 00528700 FUN_00528700 */

undefined4 FUN_00528700(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 0xc;
  return param_2;
}



/* 00528720 FUN_00528720 */

undefined4 FUN_00528720(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 0x23;
  return param_2;
}



/* 00528740 FUN_00528740 */

undefined4 FUN_00528740(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 10;
  return param_2;
}



/* 00528760 FUN_00528760 */

undefined4 FUN_00528760(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0xff;
  *(undefined4 *)(param_3 + 0xc) = 0xb;
  return param_2;
}



/* 00528780 FUN_00528780 */

undefined4 FUN_00528780(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 0x2b;
  return param_2;
}



/* 005287a0 FUN_005287a0 */

undefined4 FUN_005287a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 0x2c;
  return param_2;
}



/* 005287c0 FUN_005287c0 */

void FUN_005287c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00504b00(param_1,param_2,param_3);
  return;
}



/* 005287e0 FUN_005287e0 */

void FUN_005287e0(undefined4 param_1,int param_2)

{
  FUN_00528800(param_2 + -8,param_2 + -8);
  return;
}



/* 00528b40 FUN_00528b40 */

char FUN_00528b40(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_005106f0(1,param_1);
  if (iVar2 < 1) {
    return '\x04';
  }
  fVar3 = (float10)FUN_00510340(0,param_1);
  FUN_00510670(1,param_1,iVar2 + -1);
  cVar1 = FUN_00511450(param_1,(float)fVar3);
  return (-(cVar1 != '\0') & 0xfdU) + 4;
}



/* 00528d10 FUN_00528d10 */

undefined4 FUN_00528d10(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_005107f0(1,param_1);
  iVar2 = FUN_005106f0(0,param_1);
  if (iVar2 == 0) {
    return 4;
  }
  iVar2 = FUN_0042ce70(param_1,uVar1);
  if (iVar2 == 0) {
    return 4;
  }
  iVar2 = FUN_0042d3e0(param_1);
  uVar3 = CONCAT31((int3)((uint)-iVar2 >> 8),-(iVar2 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar3 >> 8),(char)uVar3 + '\x01');
}



/* 00528d60 FUN_00528d60 */

undefined4 FUN_00528d60(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00504f10(param_1,param_2);
  iVar2 = FUN_0041d190(param_1);
  if (iVar2 != 0) {
    uVar3 = FUN_005105f0(0,param_1);
    FUN_0041d0d0(param_1,uVar3);
  }
  return uVar1;
}



/* 00528da0 FUN_00528da0 */

undefined4 FUN_00528da0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0041d190(param_1);
  uVar2 = CONCAT31((int3)((uint)-iVar1 >> 8),-(iVar1 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '\x01');
}



/* 00528dc0 FUN_00528dc0 */

undefined4 FUN_00528dc0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0042d3e0(param_1);
  uVar2 = CONCAT31((int3)((uint)-iVar1 >> 8),-(iVar1 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '\x01');
}



/* 00528de0 FUN_00528de0 */

undefined4 FUN_00528de0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0042d420(param_1);
  uVar2 = CONCAT31((int3)((uint)-iVar1 >> 8),-(iVar1 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '\x01');
}



/* 00528e00 FUN_00528e00 */

undefined4 FUN_00528e00(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  bVar5 = false;
  uVar1 = FUN_00504f10(param_1,param_2);
  uVar2 = FUN_005107f0(1,param_1);
  iVar3 = FUN_0042ce00(param_1,uVar2);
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
      uVar4 = FUN_005104e0(0,param_1);
      FUN_0043d030(iVar3,uVar4);
    }
    FUN_0042c980(param_1,uVar2,1);
  }
  FUN_00510670(0,param_1,bVar5);
  return uVar1;
}



/* 00528ea0 FUN_00528ea0 */

undefined4 FUN_00528ea0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  
  bVar5 = false;
  uVar1 = FUN_00504f10(param_1,param_2);
  uVar2 = FUN_005104e0(0,param_1);
  uVar3 = FUN_005107f0(1,param_1);
  iVar4 = FUN_0042ce00(param_1,uVar3);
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
      FUN_0043d030(*(int *)(iVar4 + 0x34),uVar2);
    }
    FUN_0042c980(param_1,uVar3,1);
  }
  FUN_00510670(0,param_1,bVar5);
  uVar3 = FUN_00510b30(2,param_1);
  FUN_0051e490(uVar2,uVar3);
  return uVar1;
}



/* 00528f50 FUN_00528f50 */

undefined4 FUN_00528f50(undefined4 param_1,undefined4 param_2)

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
  uVar2 = FUN_00504ac0(param_1,param_2,aiStack_10);
  iVar9 = aiStack_10[0];
  uVar2 = FUN_00504ac0(param_1,uVar2,aiStack_10);
  uVar2 = FUN_00504ac0(param_1,uVar2,aiStack_10);
  iVar3 = FUN_0042ce00(param_1,aiStack_10[0]);
  if (iVar3 == 0) {
    FUN_00510670(0,param_1,0);
    return uVar2;
  }
  FUN_00510770(1,param_1,aiStack_10[0]);
  iVar3 = HIE_fn_lGetSuperObjectType(param_1);
  if (iVar3 == 4) {
    iVar3 = HIE_fn_hGetSuperObjectObject(param_1);
  }
  else {
    iVar3 = 0;
  }
  iVar3 = *(int *)(iVar3 + 0x34);
  if (iVar3 != 0) {
    iVar4 = FUN_0043d020(iVar3);
    if (iVar4 != 0) {
      uVar5 = FUN_0043d020(iVar3);
      uVar5 = HIE_fn_hGetSuperObjectObject(uVar5);
      cVar1 = FUN_00432ab0(uVar5);
      if (cVar1 != '\0') {
        uVar5 = FUN_0043d020(iVar3);
        puVar6 = (undefined4 *)HIE_fn_hGetSuperObjectObject(uVar5);
        FUN_0042fad0(puVar6[1],0);
        FUN_004369e0(*puVar6,1);
        FUN_0043d030(iVar3,0);
      }
    }
    iVar4 = FUN_0043d020(iVar3);
    if (iVar4 != 0) {
      uVar5 = FUN_0043d020(iVar3);
      piVar7 = (int *)HIE_fn_hGetSuperObjectObject(uVar5);
      if (*piVar7 != 0) {
        iVar10 = FUN_0043d020(iVar3);
        goto LAB_005290dd;
      }
    }
    if ((iVar9 != 0) && (cVar1 = FUN_00432ab0(iVar9), cVar1 != '\0')) {
      uVar5 = FUN_0042f9d0(*(undefined4 *)(iVar9 + 4));
      uVar8 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1);
      iVar10 = FUN_00432b20(uVar5,DAT_006fd7dc,0,uVar8);
    }
  }
LAB_005290dd:
  if (iVar10 != 0) {
    FUN_005103c0(0,param_1,iVar10);
    FUN_0043d030(iVar3,iVar10);
    iVar9 = FUN_0042c980(param_1,aiStack_10[0],1);
    if (iVar9 != 0) {
      FUN_0051e490(iVar10,aiStack_10);
      uStack_18 = 1;
    }
  }
  FUN_00510670(0,param_1,uStack_18);
  return uVar2;
}



/* 00529140 FUN_00529140 */

undefined4 FUN_00529140(undefined4 param_1,undefined4 param_2)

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
  uVar2 = FUN_00504f10(param_1,param_2);
  uVar3 = FUN_005104e0(0,param_1);
  pfVar4 = (float *)FUN_00510b30(1,param_1);
  fVar1 = SQRT(pfVar4[2] * pfVar4[2] + *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1]);
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar3,pfVar4);
  POS_fn_vMulMatrixVertex(pfVar4,uVar5);
  FUN_00510a70(1,param_1,pfVar4);
  fVar8 = (float10)FUN_00510d30(param_1,uVar3);
  if ((float10)fVar1 <= fVar8) {
    if ((float10)fVar1 < fVar8) {
      uVar3 = FUN_005107f0(2,param_1);
      iVar6 = FUN_0042c980(param_1,uVar3,0);
      if (iVar6 != 0) {
        uVar7 = 2;
      }
    }
  }
  else {
    uVar3 = FUN_005107f0(3,param_1);
    iVar6 = FUN_0042c980(param_1,uVar3,0);
    if (iVar6 != 0) {
      uVar7 = 1;
    }
  }
  FUN_00510670(2,param_1,uVar7);
  FUN_00510670(3,param_1,DAT_006fb2b0);
  return uVar2;
}



/* 00529260 FUN_00529260 */

byte FUN_00529260(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  iVar3 = FUN_005106f0(2,param_1);
  if (iVar3 == 0) {
    return 4;
  }
  iVar4 = FUN_00510b30(1,param_1);
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_c);
  POS_fn_vGetTranslationVector(uVar5);
  *(undefined4 *)(iVar4 + 8) = uStack_4;
  if (iVar3 == 1) {
    bVar1 = FUN_00529580(param_1,iVar4,0x3dcccccd);
  }
  else {
    if (iVar3 != 2) {
      return 4;
    }
    bVar1 = FUN_00529320(param_1,iVar4,0x3dcccccd);
  }
  uVar5 = FUN_005106f0(3,param_1,5000);
  cVar2 = FUN_00511670(uVar5);
  if (cVar2 != '\0') {
    bVar1 = 4;
  }
  if (((bVar1 & 4) == 4) && (cVar2 = FUN_00511290(param_1,iVar4), cVar2 == '\0')) {
    return 4;
  }
  return bVar1;
}



/* 00529ca0 FUN_00529ca0 */

void FUN_00529ca0(undefined4 param_1,undefined4 param_2)

{
  FUN_00529c20(param_1,param_2,1);
  return;
}



/* 00529cc0 FUN_00529cc0 */

byte FUN_00529cc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_c [12];
  
  uVar1 = param_1;
  piVar5 = (int *)FUN_005106f0(0,param_1);
  if (piVar5 == (int *)0x0) {
    return 4;
  }
  WP_fnx_Way_GetCurrentSpeed(uVar1,piVar5);
  WP_fnv_Way_GetNextPoint(uVar1,piVar5,auStack_c,&param_1);
  fn_vDrawWayPoint(*(undefined4 *)(*piVar5 + (uint)*(byte *)((int)piVar5 + 9) * 4));
  bVar3 = FUN_00529320(uVar1,auStack_c,param_1);
  iVar6 = HIE_fn_hGetSuperObjectObject(uVar1);
  FUN_0043e020(*(undefined4 *)(iVar6 + 8));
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



/* 00529da0 FUN_00529da0 */

void FUN_00529da0(undefined4 param_1)

{
  FUN_00529cc0(param_1,1,0);
  return;
}



/* 00529dc0 FUN_00529dc0 */

void FUN_00529dc0(undefined4 param_1)

{
  FUN_00529cc0(param_1,1,1);
  return;
}



/* 00529de0 FUN_00529de0 */

void FUN_00529de0(undefined4 param_1)

{
  FUN_00529cc0(param_1,0,0);
  return;
}



/* 00529e00 FUN_00529e00 */

void FUN_00529e00(undefined4 param_1)

{
  FUN_00529cc0(param_1,0,1);
  return;
}



/* 00529e20 FUN_00529e20 */

byte FUN_00529e20(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_c [12];
  
  uVar1 = param_1;
  piVar5 = (int *)FUN_005106f0(0,param_1);
  WP_fnx_Way_GetCurrentSpeed(uVar1,piVar5);
  WP_fnv_Way_GetNextPoint(uVar1,piVar5,auStack_c,&param_1);
  fn_vDrawWayPoint(*(undefined4 *)(*piVar5 + (uint)*(byte *)((int)piVar5 + 9) * 4));
  bVar3 = FUN_00529320(uVar1,auStack_c,param_1);
  iVar6 = HIE_fn_hGetSuperObjectObject(uVar1);
  FUN_0043e020(*(undefined4 *)(iVar6 + 8));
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



/* 00529ef0 FUN_00529ef0 */

void FUN_00529ef0(undefined4 param_1)

{
  FUN_00529e20(param_1,1,0);
  return;
}



/* 0052a8f0 FUN_0052a8f0 */

void FUN_0052a8f0(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_00510340(1,param_1);
  uVar1 = FUN_00510b30(0,param_1,(float)fVar2);
  FUN_00529320(param_1,uVar1);
  return;
}



/* 0052a920 FUN_0052a920 */

void FUN_0052a920(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_00510340(1,param_1);
  uVar1 = FUN_00510b30(0,param_1,(float)fVar2);
  FUN_00529bd0(param_1,uVar1);
  return;
}



/* 0052a950 FUN_0052a950 */

undefined4 FUN_0052a950(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00504f10(param_1,param_2);
  FUN_00510670(3,param_1,1);
  return uVar1;
}



/* 0052a980 FUN_0052a980 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0052a980(float *param_1)

{
  float *pfVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uStack_8;
  float fStack_4;
  
  pfVar1 = param_1;
  cVar2 = FUN_00511410(param_1,&uStack_8,&param_1);
  if (cVar2 == '\0') {
    return 4;
  }
  pfVar3 = (float *)FUN_00510b30(0,pfVar1);
  param_1[1] = *pfVar3;
  param_1[2] = pfVar3[1];
  param_1[3] = pfVar3[2];
  pfVar3 = (float *)FUN_00510b30(1,pfVar1);
  param_1[4] = *pfVar3;
  param_1[5] = pfVar3[1];
  param_1[6] = pfVar3[2];
  fVar5 = (float10)FUN_00510340(2,pfVar1);
  *param_1 = (float)fVar5;
  iVar4 = FUN_005106f0(3,pfVar1);
  if (iVar4 == 1) {
    FUN_00510670(3,pfVar1,0);
    FUN_005113b0(pfVar1,uStack_8,0xe);
    return 1;
  }
  iVar4 = FUN_0043dbe0(uStack_8);
  fStack_4 = *(float *)(iVar4 + 0x2e0);
  if (SQRT(fStack_4 * fStack_4 +
           *(float *)(iVar4 + 0x2d8) * *(float *)(iVar4 + 0x2d8) +
           *(float *)(iVar4 + 0x2dc) * *(float *)(iVar4 + 0x2dc)) == _DAT_0058d584) {
    return 4;
  }
  FUN_005113b0(pfVar1,uStack_8,0xf);
  return 1;
}



/* 0052aac0 FUN_0052aac0 */

void FUN_0052aac0(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_00510340(2,param_1);
  uVar1 = FUN_00510b30(1,param_1,(float)fVar2);
  uVar1 = FUN_005104e0(0,param_1,uVar1);
  FUN_00529320(uVar1);
  return;
}



/* 0052ab00 FUN_0052ab00 */

undefined4 FUN_0052ab00(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_005104e0(0,param_1);
  iVar2 = FUN_0042d3e0(uVar1);
  uVar3 = CONCAT31((int3)((uint)-iVar2 >> 8),-(iVar2 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar3 >> 8),(char)uVar3 + '\x01');
}



/* 0052b020 FUN_0052b020 */

undefined4 FUN_0052b020(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_005106f0(0,param_1);
  if (iVar1 < 1) {
    return 4;
  }
  FUN_00510670(0,param_1,iVar1 + -1);
  return 1;
}



/* 0052b050 FUN_0052b050 */

undefined4 FUN_0052b050(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00504f10(param_1,param_2);
  FUN_00510670(1,param_1,DAT_006fb2b0);
  return uVar1;
}



/* 0052b080 FUN_0052b080 */

undefined4 FUN_0052b080(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = DAT_006fb2b0;
  iVar1 = FUN_005106f0(0,param_1);
  iVar2 = FUN_005106f0(1,param_1);
  uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),-(uVar3 < (uint)(iVar1 + iVar2))) & 0xfffffffd;
  return CONCAT31((int3)(uVar3 >> 8),(char)uVar3 + '\x04');
}



/* 0052b0c0 FUN_0052b0c0 */

undefined4 FUN_0052b0c0(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int aiStack_10 [4];
  
  uVar1 = param_1;
  if (param_2[7] == '\x02') {
    param_2 = (undefined1 *)FUN_00504ac0(param_1,param_2 + 8,aiStack_10);
    uVar1 = FUN_0042f970(*(undefined4 *)(aiStack_10[0] + 4));
  }
  FUN_005103c0(0,param_1,uVar1);
  FUN_00510670(1,param_1,*param_2);
  uVar1 = FUN_00504ac0(param_1,param_2 + 8,aiStack_10);
  FUN_00510670(2,param_1,aiStack_10[0]);
  return uVar1;
}



/* 0052b150 FUN_0052b150 */

int FUN_0052b150(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_10 [4];
  
  uVar2 = FUN_005104e0(0,param_1);
  uVar1 = FUN_005106f0(1,param_1);
  iVar3 = FUN_005106f0(2,param_1);
  iVar4 = HIE_fn_hGetSuperObjectObject(uVar2,aiStack_10);
  uVar2 = FUN_00452450(*(undefined4 *)(iVar4 + 0x10));
  uVar2 = FUN_00505f20(uVar1,0,uVar2);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_00503a90(0x23,0);
  }
  return (CONCAT31((int3)((uint)uVar2 >> 8),aiStack_10[0] == iVar3) - 1U & 0xfffffffd) + 4;
}



/* 0052b1e0 FUN_0052b1e0 */

undefined4 FUN_0052b1e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 extraout_var;
  uint auStack_8 [2];
  
  uVar1 = FUN_00504f10(param_1,param_2);
  uVar2 = FUN_005106f0(0,param_1);
  _TMR_fn_wReadTimer_8(CONCAT22(extraout_var,DAT_006f65b8),auStack_8);
  FUN_00510670(1,param_1,(auStack_8[0] / uVar2) * uVar2);
  return uVar1;
}



/* 0052b240 FUN_0052b240 */

undefined4 FUN_0052b240(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 extraout_var;
  uint auStack_8 [2];
  
  iVar1 = FUN_005106f0(0,param_1);
  iVar2 = FUN_005106f0(1,param_1);
  uVar3 = _TMR_fn_wReadTimer_8(CONCAT22(extraout_var,DAT_006f65b8),auStack_8);
  uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),-((uint)(iVar1 + iVar2) < auStack_8[0])) & 0xffffff03;
  return CONCAT31((int3)(uVar4 >> 8),(char)uVar4 + '\x01');
}



/* 0052b290 FUN_0052b290 */

undefined4 FUN_0052b290(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int aiStack_10 [4];
  
  uVar1 = param_1;
  if (param_2[7] == '\x02') {
    param_2 = (undefined1 *)FUN_00504ac0(param_1,param_2 + 8,aiStack_10);
    uVar1 = FUN_0042f970(*(undefined4 *)(aiStack_10[0] + 4));
  }
  FUN_005103c0(0,param_1,uVar1);
  FUN_00510670(1,param_1,*param_2);
  uVar1 = FUN_00504ac0(param_1,param_2 + 8,aiStack_10);
  FUN_00510670(2,param_1,aiStack_10[0]);
  uVar1 = FUN_00504ac0(param_1,uVar1,aiStack_10);
  FUN_00510670(3,param_1,aiStack_10[0]);
  return uVar1;
}



/* 0052bb20 FUN_0052bb20 */

undefined4 FUN_0052bb20(void)

{
  uint uVar1;
  
  uVar1 = CONCAT31((int3)((uint)-DAT_005d12b8 >> 8),-(DAT_005d12b8 != 0)) & 0xfffffffd;
  return CONCAT31((int3)(uVar1 >> 8),(char)uVar1 + '\x04');
}



/* 0052bb30 FUN_0052bb30 */

undefined4 FUN_0052bb30(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_10 [4];
  
  uVar1 = FUN_00504ac0(param_1,param_2,auStack_10);
  uVar2 = FUN_004d92d0(param_1,DAT_006f492c,auStack_10[0],0,0);
  FUN_00510670(0,param_1,uVar2);
  return uVar1;
}



/* 0052bb80 FUN_0052bb80 */

undefined4 FUN_0052bb80(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_005106f0(0,param_1);
  iVar2 = FUN_004d95b0(uVar1);
  if ((iVar2 == -1) || (uVar1 = 1, iVar2 == -2)) {
    uVar1 = 4;
  }
  return uVar1;
}



/* 0052bbb0 FUN_0052bbb0 */

undefined4 FUN_0052bbb0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_10 [4];
  
  uVar1 = FUN_00504ac0(param_1,param_2,auStack_10);
  uVar2 = FUN_004d92d0(param_1,DAT_006f4924,auStack_10[0],0,0);
  FUN_00510670(0,param_1,uVar2);
  return uVar1;
}



/* 0052bc00 FUN_0052bc00 */

undefined4 FUN_0052bc00(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_005106f0(0,param_1);
  iVar2 = FUN_004d95b0(uVar1);
  if ((iVar2 == -1) || (uVar1 = 1, iVar2 == -2)) {
    uVar1 = 4;
  }
  return uVar1;
}



/* 0052bc30 FUN_0052bc30 */

char FUN_0052bc30(void)

{
  return (-(DAT_005d1294 != '\0') & 0xfdU) + 4;
}



/* 0052bc40 FUN_0052bc40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0052bc40(float param_1)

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
  uVar3 = FUN_004397e0(fVar1,&param_1);
  SECT_hGetDNMEnvironmentAndDepth(auStack_c,&uStack_24,uVar3);
  cVar2 = FUN_00514c40(fVar1);
  if ((cVar2 != '\0') && (_DAT_0058d5c0 <= param_1)) {
    uVar3 = FUN_00437550(fVar1);
    pfVar4 = (float *)FUN_00511110(fVar1);
    if (pfVar4 == (float *)0x0) {
      return 5;
    }
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0x3f800000;
    FUN_0052bd80(fVar1,&uStack_24);
    iVar5 = HIE_fn_hGetSuperObjectObject(fVar1);
    if (*(int *)(iVar5 + 8) != 0) {
      iVar5 = HIE_fn_hGetSuperObjectObject(fVar1,10,uVar3);
      uVar3 = FUN_0043ddb0(*(undefined4 *)(iVar5 + 8));
      FUN_0049fd50(uVar3);
    }
    *pfVar4 = param_1;
    return 2;
  }
  if (param_1 < _DAT_0058d5c0) {
    uStack_18 = 0x3f800000;
    uStack_14 = 0x3f800000;
    uStack_10 = 0x3dcccccd;
    FUN_0052bd80(fVar1,&uStack_18);
    return 4;
  }
  return 2;
}



/* 0052bd80 FUN_0052bd80 */

void FUN_0052bd80(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  cVar2 = FUN_00511410(param_1,&uStack_4,&param_1);
  if (cVar2 != '\0') {
    FUN_005113b0(iVar1,uStack_4,0x10);
    *(undefined4 *)(param_1 + 0x1c) = *param_2;
    *(undefined4 *)(param_1 + 0x20) = param_2[1];
    *(undefined4 *)(param_1 + 0x24) = param_2[2];
  }
  return;
}



/* 0052d420 FUN_0052d420 */

char FUN_0052d420(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = FUN_005104e0(0,param_1);
  iVar2 = HIE_fn_hGetSuperObjectObject(uVar1);
  uVar5 = DAT_006fb2b0;
  iVar2 = *(int *)(iVar2 + 0x14);
  puVar3 = (uint *)FUN_00435540(iVar2);
  uVar4 = *puVar3;
  if (uVar5 < uVar4) {
    uVar5 = uVar4 - uVar5;
  }
  else {
    uVar5 = uVar5 - uVar4;
  }
  uVar4 = FUN_00434e20(*(undefined4 *)(iVar2 + 4));
  if ((uVar4 & 0x80) == 0) {
    uVar4 = FUN_00434e20(*(undefined4 *)(iVar2 + 4));
    if ((uVar4 & 0x100) == 0) goto LAB_0052d48b;
  }
  uVar4 = FUN_005106f0(0,param_1);
  if (uVar5 <= uVar4) {
    iVar2 = FUN_005106f0(4,param_1);
    return (-(iVar2 != 0) & 0xfdU) + 4;
  }
LAB_0052d48b:
  FUN_00434e70(*(undefined4 *)(iVar2 + 4),0x80);
  FUN_00434e70(*(undefined4 *)(iVar2 + 0xc),0x80);
  FUN_00434e70(*(undefined4 *)(iVar2 + 4),0x100);
  FUN_00434e70(*(undefined4 *)(iVar2 + 0xc),0x100);
  return '\x04';
}



/* 0052d4f0 FUN_0052d4f0 */

undefined4 FUN_0052d4f0(undefined4 param_1)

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
  
  uVar3 = FUN_005104e0(0,param_1);
  bVar1 = FUN_005106f0(1,param_1);
  fVar4 = (float10)FUN_00510340(2,param_1);
  CAM_fn_vInitCameraStructure(uVar3,aiStack_a4);
  if ((bVar1 & 1) != 0) {
    CAM_fn_vComputeTargetGeneralCameraOptimal(aiStack_a4,0);
    FUN_004fef60(aiStack_a4);
    cVar2 = FUN_00509cd0(uVar3,auStack_80,(float)fVar4,auStack_8c);
    if (cVar2 != '\0') {
      return 4;
    }
  }
  if ((bVar1 & 2) != 0) {
    uVar3 = FUN_00434f40(uStack_9c,auStack_b0);
    cVar2 = FUN_005098f0(uVar3);
    if (cVar2 != '\0') {
      return 4;
    }
  }
  if ((bVar1 & 4) != 0) {
    uVar3 = FUN_00434f40(uStack_9c,auStack_b0);
    cVar2 = FUN_005098f0(uVar3);
    if (cVar2 == '\0') {
      return 4;
    }
  }
  if (((bVar1 & 8) == 0) || (uVar3 = 4, *(char *)(aiStack_a4[0] + 0x254) == '\0')) {
    uVar3 = 1;
  }
  return uVar3;
}



/* 0052d710 FUN_0052d710 */

void FUN_0052d710(char *param_1,undefined4 param_2)

{
  rename(param_1,s_Temp_tmp_005cb488);
  FUN_0052d750(s_Temp_tmp_005cb488,param_1,param_2);
  DeleteFileA(s_Temp_tmp_005cb488);
  return;
}



/* 00548fc0 FUN_00548fc0 */

void FUN_00548fc0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x118);
    *(undefined4 *)(iVar2 + 0x118) = 0;
    DLG_fn_vFree(iVar2);
    iVar2 = iVar1;
  }
  *param_1 = 0;
  return;
}



/* 00549000 FUN_00549000 */

void FUN_00549000(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    *(int *)(iVar2 + 4) = 0;
    DLG_fn_vFree(iVar2);
    iVar2 = iVar1;
  }
  *param_1 = 0;
  return;
}



/* 00549030 FUN_00549030 */

void FUN_00549030(int *param_1)

{
  int iVar1;
  
  FUN_00548fc0(*param_1 + 0x340);
  FUN_00549000(*param_1 + 0x558);
  FUN_00549000(*param_1 + 0x55c);
  iVar1 = 0x330;
  *(undefined4 *)(*param_1 + 0x54c) = 0;
  do {
    if (*(int *)(*param_1 + iVar1) != 0) {
      FUN_005490c0(*param_1 + iVar1);
    }
    iVar1 = iVar1 + 4;
  } while (iVar1 < 0x33c);
  *(undefined4 *)(*param_1 + 0x33c) = 0;
  DLG_fn_vFree(*param_1);
  return;
}



/* 005490c0 FUN_005490c0 */

void FUN_005490c0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0x19c) != '\x01') {
    *(char *)(iVar1 + 0x19c) = *(char *)(iVar1 + 0x19c) + -1;
    return;
  }
  FUN_00548fc0(iVar1 + 0x3bc);
  FUN_00549000(*param_1 + 0x3c8);
  FUN_00549000(*param_1 + 0x3cc);
  *(undefined4 *)(*param_1 + 0x1ac) = 0;
  DLG_fn_vFree(*param_1);
  return;
}



/* 0054cc70 FUN_0054cc70 */

undefined4 FUN_0054cc70(undefined4 param_1,float param_2,undefined4 *param_3)

{
  param_3[1] = -param_2;
  *param_3 = 0;
  param_3[2] = 0;
  return param_1;
}



/* 0054cc90 FUN_0054cc90 */

undefined4 FUN_0054cc90(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = param_2;
  return param_1;
}



/* 0054ccb0 FUN_0054ccb0 */

undefined4 FUN_0054ccb0(undefined4 param_1,float param_2,float *param_3)

{
  *param_3 = -param_2;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  return param_1;
}



/* 00557230 FUN_00557230 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_00557230(float *param_1,undefined4 param_2,int param_3,float *param_4,float param_5)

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
  
  if (param_5 <= _DAT_0058d740) {
    return 0;
  }
  if (DAT_005cc354 != '\0') {
    DAT_005cc354 = '\0';
    POS_fn_vSetType(_DAT_005cc358,0x80);
    POS_fn_vSetType(_DAT_005cc35c,0x80);
  }
  uVar1 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
  POS_fn_vCopyMatrix(_DAT_005cc35c,uVar1);
  fStack_b4 = param_1[1];
  fStack_b0 = param_1[2];
  fStack_d0 = *param_4 * param_5 + *param_1;
  fStack_cc = param_4[1] * param_5 + param_1[1];
  fStack_c8 = param_4[2] * param_5 + param_1[2];
  fStack_b8 = *param_1;
  POS_fn_vSetTranslationVector(_DAT_005cc35c,&fStack_b8);
  FUN_00564b40(&fStack_94,param_1 + 3);
  fStack_c4 = fStack_94;
  fStack_c0 = (float)uStack_88;
  fStack_bc = (float)uStack_7c;
  uStack_a0 = uStack_90;
  fStack_b0 = (float)uStack_74;
  uStack_9c = uStack_84;
  uStack_98 = uStack_78;
  fStack_b8 = fStack_8c;
  fStack_b4 = (float)uStack_80;
  POS_fn_vSetRotationMatrix(_DAT_005cc35c,&fStack_c4,&uStack_a0,&fStack_b8);
  POS_fn_vCopyMatrix(_DAT_005cc358,_DAT_005cc35c);
  fStack_c0 = fStack_cc;
  fStack_bc = fStack_c8;
  fStack_c4 = fStack_d0;
  POS_fn_vSetTranslationVector(_DAT_005cc358,&fStack_c4);
  iVar2 = FUN_00455390(aiStack_70,param_2,_DAT_005cc358,_DAT_005cc35c);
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
  FUN_0056e330(&fStack_d0,&fStack_ac,param_1,param_4,param_4);
  *param_1 = -fStack_ac + *param_1;
  param_1[1] = -fStack_a8 + param_1[1];
  param_1[2] = -fStack_a4 + param_1[2];
  return 1;
}



/* 005574e0 FUN_005574e0 */

void FUN_005574e0(undefined2 *param_1,float *param_2,short param_3)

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



/* 0055a340 FUN_0055a340 */

void FUN_0055a340(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00437550(param_1);
  uVar1 = FUN_0056ebe0(uVar1);
  FUN_0055a690(param_1,uVar1);
  return;
}



/* 00568d60 FUN_00568d60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00568d60(undefined4 *param_1)

{
  *param_1 = _DAT_005cc3e0;
  param_1[1] = _DAT_005cc3e4;
  param_1[2] = _DAT_005cc3e8;
  param_1[3] = _DAT_005cc3ec;
  param_1[4] = _DAT_005cc3f0;
  param_1[5] = _DAT_006d1ee0;
  param_1[6] = _DAT_006d1ee4;
  return;
}



/* 00569360 FUN_00569360 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_00569360(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float *param_5,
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
  
  if (DAT_005cc414 != '\0') {
    DAT_005cc414 = '\0';
    POS_fn_vSetType(_DAT_005cc41c,0x80);
    POS_fn_vSetType(_DAT_005cc420,0x80);
  }
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(param_4);
  POS_fn_vCopyMatrix(_DAT_005cc41c,uVar5);
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(param_4);
  POS_fn_vCopyMatrix(_DAT_005cc420,uVar5);
  FUN_0056e330(&fStack_c,param_2,param_5,param_7,param_7);
  fStack_14 = fStack_8 - param_5[1];
  fStack_18 = fStack_c - *param_5;
  fStack_10 = fStack_4 - param_5[2];
  fVar1 = fStack_10 * fStack_10 + fStack_18 * fStack_18 + fStack_14 * fStack_14;
  if (fVar1 <= _DAT_0058d9a8) {
    return 0;
  }
  fStack_1c = (_DAT_0058d9ac / SQRT(fVar1)) * _DAT_005cc418;
  fStack_24 = fStack_1c * fStack_18;
  fStack_20 = fStack_14 * fStack_1c;
  fStack_8 = fStack_8 + fStack_20;
  fStack_1c = fStack_10 * fStack_1c;
  fStack_18 = fStack_18 + fStack_24;
  fStack_14 = fStack_20 + fStack_14;
  fStack_10 = fStack_1c + fStack_10;
  fStack_c = fStack_24 + fStack_c;
  fStack_4 = fStack_4 + fStack_1c;
  fStack_44 = param_7[1] * param_8 + fStack_8;
  fStack_48 = fStack_c + *param_7 * param_8;
  fStack_40 = fStack_4 + param_7[2] * param_8;
  fStack_3c = fStack_48;
  fStack_38 = fStack_44;
  fStack_34 = fStack_40;
  POS_fn_vSetTranslationVector(_DAT_005cc41c,&fStack_48);
  fStack_44 = fStack_8;
  fStack_40 = fStack_4;
  fStack_48 = fStack_c;
  POS_fn_vSetTranslationVector(_DAT_005cc420,&fStack_48);
  iVar6 = FUN_00455390(param_1,param_4,_DAT_005cc41c,_DAT_005cc420);
  if (iVar6 < 1) {
    return 0;
  }
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = fVar3 * param_7[2] + *param_7 * fVar2 + fVar1 * param_7[1];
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
  fVar2 = fVar2 * _DAT_0058d9b0;
  param_11[2] = fVar4;
  fVar1 = fVar1 * _DAT_0058d9b0;
  fVar3 = fVar3 * _DAT_0058d9b0;
  *param_11 = (fStack_3c - fStack_18) + fVar2;
  param_11[1] = (param_11[1] - fStack_14) + fVar1;
  param_11[2] = (fVar4 - fStack_10) + fVar3;
  param_10 = _DAT_0058d9ac / param_10;
  *param_13 = param_10 * fStack_18;
  param_13[1] = fStack_14 * param_10;
  param_13[2] = fStack_10 * param_10;
  return 1;
}



/* 0056d1b0 FUN_0056d1b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056d1b0(int param_1,undefined4 param_2,float *param_3,float param_4)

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
  
  if (_DAT_0058d9a8 < param_4) {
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
    FUN_00439a50(param_2);
    puVar10 = (undefined4 *)(param_1 + 0xfc);
    iVar8 = FUN_00455390(puVar10,param_2,auStack_b0,auStack_58);
    if (0 < iVar8) {
      *(float *)(param_1 + 0x310) = *(float *)(param_1 + 0x104) * (fVar6 - fVar1) + fVar1;
      *(float *)(param_1 + 0x314) = fVar2 + (fVar4 - fVar2) * *(float *)(param_1 + 0x104);
      fVar1 = *(float *)(param_1 + 0x108) * _DAT_0058d9b0;
      *(float *)(param_1 + 0x318) = fVar3 + *(float *)(param_1 + 0x104) * (fVar5 - fVar3);
      fVar2 = *(float *)(param_1 + 0x10c) * _DAT_0058d9b0;
      *(float *)(param_1 + 0x310) = fVar1 + *(float *)(param_1 + 0x310);
      fVar1 = *(float *)(param_1 + 0x110) * _DAT_0058d9b0;
      *(float *)(param_1 + 0x314) = fVar2 + *(float *)(param_1 + 0x314);
      *(float *)(param_1 + 0x318) = fVar1 + *(float *)(param_1 + 0x318);
      uVar9 = FUN_005761c0(puVar10,0,param_3);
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



/* 0056e980 FUN_0056e980 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056e980(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIacos();
  *param_3 = (float)fVar1;
  if (*param_1 * *param_1 + param_1[1] * param_1[1] == _DAT_0058d9f4) {
    *param_2 = 0.0;
    return;
  }
  fVar1 = (float10)_CIacos();
  *param_2 = (float)fVar1;
  if (param_1[1] < _DAT_0058d9f4) {
    *param_2 = (float)-fVar1;
    return;
  }
  return;
}



/* 0056ff70 FUN_0056ff70 */

void FUN_0056ff70(uint param_1)

{
  short sVar1;
  
  Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,g_ucGEOMMemMallocMode,0);
  GEO_fn_vMemoryLogFile(param_1,2,s_X__cpa_tempgrp_DNM_HMecEnvi_c_005cc544,0x39,0);
  if (GEO_g_bDynamicAllocation != '\0') {
    Mmg_fn_vGiveInformationBlock(g_ucGEOModuleId,g_ucGEOMMemMallocMode,&GEO_g_stMyBlockInfo);
    if ((param_1 < GEO_g_stMyBlockInfo) || (DAT_00735834 < param_1)) {
      Mmg_fn_v_SetModeAlloc(g_ucGEOModuleId,0xff,0);
    }
  }
  if (*(char *)(g_d_stCurrentModeInfo + 1) == -1) {
    FUN_004a0730(param_1,0);
  }
  else {
    FUN_004a0980();
  }
  sVar1 = Erm_fn_uwCheckError(g_ucMmgModuleId,0);
  if (sVar1 != 0) {
    Erm_fn_ClearLastError(0,s_X__cpa_tempgrp_DNM_HMecEnvi_c_005cc544,0x39);
    Erm_fn_v_UpdateLastError
              (4,g_ucGEOModuleId,0,5,0xffffffff,0xff,0xff,0,s_X__cpa_tempgrp_DNM_HMecEnvi_c_005cc544
               ,0x39);
  }
  return;
}



/* 00570f20 FUN_00570f20 */

int FUN_00570f20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    FUN_00570ed0(param_1 + 0x44,param_2,param_3,param_4);
  }
  return param_1;
}



/* 005710f0 FUN_005710f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005710f0(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)param_1 * (float10)param_1;
  return ((((((fVar1 * (float10)_DAT_005cc578 + (float10)_DAT_005cc574) * fVar1 +
             (float10)_DAT_005cc570) * fVar1 + (float10)_DAT_005cc56c) * fVar1 +
           (float10)_DAT_005cc568) * fVar1 + (float10)_DAT_005cc564) * fVar1 -
         (float10)_DAT_0058da24) * (float10)param_1;
}



/* 005759f0 FUN_005759f0 */

int FUN_005759f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  if (param_1 != 0) {
    FUN_005758a0(param_1 + 0x44,param_2,param_3,param_4,param_5);
  }
  return param_1;
}



/* 00576250 FUN_00576250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00576250(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)_DAT_0058dad4;
  if ((_DAT_0058dad4 <= param_1) && (param_1 <= _DAT_0058dad8)) {
    fVar1 = (float10)param_1 * (float10)_DAT_0058dadc - (float10)_DAT_0058dae0;
  }
  return fVar1;
}



/* 00576290 FUN_00576290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00576290(float param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)_DAT_0058dae4;
  if ((_DAT_0058dad4 <= param_1) && (param_1 <= _DAT_0058dae8)) {
    fVar2 = (float10)1.4426950408889634 *
            -((((float10)param_1 - (float10)_DAT_005cc580) *
              ((float10)param_1 - (float10)_DAT_005cc580)) / (float10)_DAT_005cc57c);
    fVar1 = ROUND(fVar2);
    fVar2 = (float10)f2xm1(fVar2 - fVar1);
    fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
    fVar1 = fVar1 * (float10)_DAT_005cc584 - (float10)_DAT_0058daec;
  }
  return fVar1;
}



/* 00576510 FUN_00576510 */

void FUN_00576510(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,short param_5,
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
    if (iVar9 != 2) goto LAB_0057663b;
    pfVar1 = apfStack_c[0] + 2;
    fVar2 = *apfStack_c[0];
    fVar4 = apfStack_c[1][1] * *apfStack_c[0];
    fVar3 = apfStack_c[0][1] * *apfStack_c[1];
    apfStack_c[0] =
         (float *)(apfStack_c[0][1] * apfStack_c[1][2] - apfStack_c[1][1] * apfStack_c[0][2]);
    apfStack_c[1] = (float *)(*pfVar1 * *apfStack_c[1] - apfStack_c[1][2] * fVar2);
  }
  apfStack_c[2] = (float *)(fVar4 - fVar3);
LAB_0057663b:
  FUN_005764d0(param_1,param_2,pfVar5,pfVar6,pfVar7);
  return;
}



/* 00576ea0 FUN_00576ea0 */

undefined4 * FUN_00576ea0(void)

{
  return &DAT_006e820c;
}



/* 00576ee0 FUN_00576ee0 */

undefined4 * FUN_00576ee0(void)

{
  return &DAT_006e8310;
}



/* 00576f20 FUN_00576f20 */

undefined4 * FUN_00576f20(void)

{
  return &DAT_006e8414;
}



/* 005778b0 FUN_005778b0 */

void FUN_005778b0(void)

{
  SCR_fn_v_Link_InitTable(&DAT_006e9560);
  return;
}



/* 00578470 FUN_00578470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00578470(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  uint uVar1;
  undefined2 uVar2;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_00578380(param_1,param_2,param_3,param_4,&param_4,auStack_c);
  if ((char)uVar1 != '\0') {
    uVar2 = (undefined2)(uVar1 >> 0x10);
    uVar1 = CONCAT22(uVar2,(ushort)(param_4 < _DAT_0058db34) << 8 |
                           (ushort)(NAN(param_4) || NAN(_DAT_0058db34)) << 10 |
                           (ushort)(param_4 == _DAT_0058db34) << 0xe);
    if (param_4 >= _DAT_0058db34) {
      uVar1 = CONCAT22(uVar2,(ushort)(param_4 < _DAT_0058db38) << 8 |
                             (ushort)(NAN(param_4) || NAN(_DAT_0058db38)) << 10 |
                             (ushort)(param_4 == _DAT_0058db38) << 0xe);
      if (param_4 < _DAT_0058db38 || (param_4 == _DAT_0058db38) != 0) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}



/* 0057bdd0 FUN_0057bdd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0057bdd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5)

{
  uint uVar1;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_00578380(param_1,param_2,param_4,param_5,&param_5,auStack_c);
  if ((char)uVar1 != '\0') {
    uVar1 = CONCAT22((short)(uVar1 >> 0x10),
                     (ushort)(_DAT_0058db34 < param_5) << 8 |
                     (ushort)(NAN(_DAT_0058db34) || NAN(param_5)) << 10 |
                     (ushort)(_DAT_0058db34 == param_5) << 0xe);
    if (_DAT_0058db34 < param_5 || (_DAT_0058db34 == param_5) != 0) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}



/* 0057c130 FUN_0057c130 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0057c130(float *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float *pfVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  pfVar2 = param_4;
  cVar3 = FUN_00577960(param_1,param_4,param_5);
  if (cVar3 != '\0') {
    return 1;
  }
  cVar3 = FUN_00577960(param_2,param_4,param_5);
  if (cVar3 == '\0') {
    uVar4 = FUN_00582240(param_1,param_4,param_5);
    uVar5 = FUN_00582240(param_2,param_4,param_5);
    param_4 = (float *)uVar4;
    if ((uVar4 != 0) || (param_4 = (float *)uVar5, uVar5 != 0)) {
      if (((uint)param_4 & 1) != 0) {
        fVar1 = (*pfVar2 - *param_1) / *param_3;
        if ((_DAT_0058db34 <= fVar1) &&
           (iVar6 = FUN_005824a0(param_1,param_2,pfVar2,param_5,fVar1,0x3e), iVar6 == 0)) {
          return 1;
        }
      }
      if (((uint)param_4 & 2) != 0) {
        fVar1 = (*param_5 - *param_1) / *param_3;
        if ((_DAT_0058db34 <= fVar1) &&
           (iVar6 = FUN_005824a0(param_1,param_2,pfVar2,param_5,fVar1,0x3d), iVar6 == 0)) {
          return 1;
        }
      }
      if (((uint)param_4 & 4) != 0) {
        fVar1 = (pfVar2[1] - param_1[1]) / param_3[1];
        if ((_DAT_0058db34 <= fVar1) &&
           (iVar6 = FUN_005824a0(param_1,param_2,pfVar2,param_5,fVar1,0x3b), iVar6 == 0)) {
          return 1;
        }
      }
      if (((uint)param_4 & 8) != 0) {
        fVar1 = (param_5[1] - param_1[1]) / param_3[1];
        if ((_DAT_0058db34 <= fVar1) &&
           (iVar6 = FUN_005824a0(param_1,param_2,pfVar2,param_5,fVar1,0x37), iVar6 == 0)) {
          return 1;
        }
      }
      if (((uint)param_4 & 0x10) != 0) {
        fVar1 = (pfVar2[2] - param_1[2]) / param_3[2];
        if ((_DAT_0058db34 <= fVar1) &&
           (iVar6 = FUN_005824a0(param_1,param_2,pfVar2,param_5,fVar1,0x2f), iVar6 == 0)) {
          return 1;
        }
      }
      if (((uint)param_4 & 0x20) != 0) {
        fVar1 = (param_5[2] - param_1[2]) / param_3[2];
        if ((_DAT_0058db34 <= fVar1) &&
           (iVar6 = FUN_005824a0(param_1,param_2,pfVar2,param_5,fVar1,0x1f), iVar6 == 0)) {
          return 1;
        }
      }
    }
    return 0;
  }
  return 1;
}



/* 00580cd0 FUN_00580cd0 */

undefined4 FUN_00580cd0(float *param_1,float *param_2,float *param_3,float *param_4)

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



/* 00580da0 FUN_00580da0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00580da0(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  if (*param_1 <= *param_3) {
    fVar1 = _DAT_0058db34;
    if (*param_2 <= *param_3) {
      fVar1 = *param_3 - *param_2;
      goto LAB_00580dd7;
    }
  }
  else {
    fVar1 = *param_3 - *param_1;
LAB_00580dd7:
    fVar1 = fVar1 * fVar1;
  }
  if (param_1[1] <= param_3[1]) {
    if (param_2[1] < param_3[1]) {
      fVar2 = param_3[1] - param_2[1];
      goto LAB_00580e04;
    }
  }
  else {
    fVar2 = param_3[1] - param_1[1];
LAB_00580e04:
    fVar1 = fVar2 * fVar2 + fVar1;
  }
  if (param_1[2] <= param_3[2]) {
    if (param_3[2] <= param_2[2]) goto LAB_00580e3d;
    fVar2 = param_3[2] - param_2[2];
  }
  else {
    fVar2 = param_3[2] - param_1[2];
  }
  fVar1 = fVar2 * fVar2 + fVar1;
LAB_00580e3d:
  if (fVar1 < param_4 * param_4) {
    return 1;
  }
  return 0;
}



/* 00580e60 FUN_00580e60 */

undefined4 FUN_00580e60(float *param_1,float param_2,float *param_3,float param_4)

{
  if ((*param_1 - *param_3) * (*param_1 - *param_3) +
      (param_1[2] - param_3[2]) * (param_1[2] - param_3[2]) +
      (param_1[1] - param_3[1]) * (param_1[1] - param_3[1]) <=
      (param_4 + param_2) * (param_4 + param_2)) {
    return 1;
  }
  return 0;
}



/* 00582670 FUN_00582670 */

void FUN_00582670(char param_1)

{
  DAT_006eb5bc = -(param_1 != '\0');
  return;
}



/* 005826e0 FUN_005826e0 */

undefined4 * FUN_005826e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004edba0(0xc,s_X__cpa_tempgrp_FIL_FIL_Pub_c_005cc858,0x3a);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  FUN_005865a0(puVar1,&DAT_005cf204,param_1,param_2);
  return puVar1;
}



/* 00582720 FUN_00582720 */

void FUN_00582720(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005865a0(param_3,&DAT_005cf204,param_1,param_2);
  return;
}



/* 00582740 FUN_00582740 */

void FUN_00582740(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar2 = (undefined4 *)*puVar1; FUN_00582790(puVar1), puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      puVar1 = puVar2;
    }
  }
  FUN_004edc80(&param_1,s_X__cpa_tempgrp_FIL_FIL_Pub_c_005cc858,0x50);
  return;
}


