/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 00401010 FUN_00401010 */

void FUN_00401010(void)

{
  return;
}



/* 0044eb50 FUN_0044eb50 */

void FUN_0044eb50(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GAM_Actions_MS_Wo_005ae5ec,0xc5);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005a8db8,0,0xe,0xffffffff,0xff,0xff,0,
               s_X__Cpa_tempgrp_GAM_Actions_MS_Wo_005ae5ec,0xc5);
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GAM_Actions_MS_Wo_005ae5ec,200);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005a8db8,0,0xf,0xffffffff,0xff,0xff,0,
               s_X__Cpa_tempgrp_GAM_Actions_MS_Wo_005ae5ec,200);
  }
  switch(param_2) {
  default:
    return;
  case 1:
    DAT_006fd678 = FUN_0042f970(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_0042f970(*(undefined4 *)(param_1 + 4));
    FUN_00455130(uVar1);
DAT_0044ec14:
    uVar1 = FUN_0044ed60(*(undefined4 *)(param_1 + 0x30));
    FUN_0044ed50(*(undefined4 *)(param_1 + 0x30),uVar1);
    uVar1 = FUN_0044eda0(*(undefined4 *)(param_1 + 0x30));
    FUN_0044ed90(*(undefined4 *)(param_1 + 0x30),uVar1);
    uVar1 = FUN_0044edf0(*(undefined4 *)(param_1 + 0x30));
    FUN_0044edd0(*(undefined4 *)(param_1 + 0x30),uVar1);
    return;
  case 3:
  case 4:
  case 5:
  case 6:
    goto DAT_0044ec14;
  }
}



/* 00452240 FUN_00452240 */

void FUN_00452240(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GAM_Actions_Brain_005ae7d8,0xd6);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005a8db8,0,0xe,0xffffffff,0xff,0xff,0,
               s_X__Cpa_tempgrp_GAM_Actions_Brain_005ae7d8,0xd6);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    Erm_fn_ClearLastError(0,s_X__Cpa_tempgrp_GAM_Actions_Brain_005ae7d8,0xd9);
    Erm_fn_v_UpdateLastError
              (0x2f,DAT_005a8db8,0,0xf,0xffffffff,0xff,0xff,0,
               s_X__Cpa_tempgrp_GAM_Actions_Brain_005ae7d8,0xd9);
  }
  FUN_00452480(*(undefined4 *)(param_1 + 0x10),0xcdcdcdcd);
  switch(param_2) {
  case 0:
  case 1:
    cVar1 = FUN_00430060(*(undefined4 *)(param_1 + 4));
    if (((cVar1 == '\0') && (cVar1 = FUN_004d72b0(), cVar1 != '\x01')) &&
       (cVar1 = FUN_004d72b0(), cVar1 != '\x04')) {
      uVar2 = FUN_00452450(*(undefined4 *)(param_1 + 0x10));
      FUN_004f8500(uVar2);
    }
    else {
      uVar2 = FUN_00452450(*(undefined4 *)(param_1 + 0x10));
      FUN_004f85b0(uVar2);
    }
    uVar2 = FUN_00452450(*(undefined4 *)(param_1 + 0x10));
    FUN_004f8200(uVar2);
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    uVar2 = FUN_00452450(*(undefined4 *)(param_1 + 0x10),param_2);
    FUN_004f85e0(uVar2);
    return;
  }
  return;
}



/* 00452700 FUN_00452700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00452700(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  uVar2 = FUN_00405ea0();
  cVar1 = FUN_00405eb0(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00405ea0();
    cVar1 = FUN_004085a0(uVar2);
    if (cVar1 != '\x01') {
      FUN_00407c90();
      FUN_004300a0();
      FUN_00405680(0xc);
      FUN_004f0be0(CONCAT22(extraout_var_00,DAT_006fb300),CONCAT22(extraout_var,DAT_006fb368));
      uVar2 = FUN_00407b20(1);
      FUN_004f0a60(uVar2);
      IPT_fn_vReadInput();
      cVar1 = FUN_004013a0();
      while (((cVar1 == '\0' && (cVar1 = FUN_004f0900(), cVar1 != '\0')) &&
             (cVar1 = IPT_fn_bIsJustValidated(_DAT_006fab34), cVar1 != '\x01'))) {
        IPT_fn_vReadInput();
        Sleep(0);
        cVar1 = FUN_004013a0();
      }
      func_0x004f0c00();
      return;
    }
    FUN_004a6a30(param_1,s_NewGameDeleteSavedGame_005ae824,DAT_006fb2b0);
  }
  return;
}



/* 00452760 FUN_00452760 */

void FUN_00452760(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1[1] & 0x200) == 0) {
    uVar1 = *param_1;
  }
  else {
    uVar1 = *(undefined4 *)*param_1;
  }
  uVar1 = FON_fn_p_szGetStringPointer(uVar1);
  FUN_00405d70(uVar1);
  FUN_004a6a30(param_1,*param_2,DAT_006fb2b0);
  return;
}



/* 004527a0 FUN_004527a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004527a0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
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
    FUN_004300a0();
    FUN_00405680(0xc);
    FUN_004f0be0(CONCAT22(extraout_var_00,DAT_006fb300),CONCAT22(extraout_var,DAT_006fb368));
    uVar2 = FUN_00407b20(1);
    FUN_004f0a60(uVar2);
    IPT_fn_vReadInput();
    cVar1 = FUN_004013a0();
    while (((cVar1 == '\0' && (cVar1 = FUN_004f0900(), cVar1 != '\0')) &&
           (cVar1 = IPT_fn_bIsJustValidated(_DAT_006fab34), cVar1 != '\x01'))) {
      IPT_fn_vReadInput();
      Sleep(0);
      cVar1 = FUN_004013a0();
    }
    func_0x004f0c00();
    return;
  }
  return;
}



/* 00452db0 FUN_00452db0 */

void FUN_00452db0(int *param_1)

{
  undefined4 uVar1;
  
  IPT_fn_vDesactiveJoystickAndPadControl();
  if (*(int *)(*param_1 + 0x28) == 1) {
    IPT_fn_vActivePaddleControl();
    uVar1 = MNU_fn_xGetActiveMenu();
    MNU_fn_vInitMenuByHandle(uVar1);
    return;
  }
  if (*(int *)(*param_1 + 0x28) == 2) {
    IPT_fn_vActiveJoystickControl();
  }
  uVar1 = MNU_fn_xGetActiveMenu();
  MNU_fn_vInitMenuByHandle(uVar1);
  return;
}



/* 00484fb0 FUN_00484fb0 */

void FUN_00484fb0(void)

{
  return;
}



/* 00490780 FUN_00490780 */

void FUN_00490780(void)

{
  return;
}



/* 00490a10 FUN_00490a10 */

void FUN_00490a10(void)

{
  return;
}



/* 00492c20 FUN_00492c20 */

void FUN_00492c20(void)

{
  return;
}



/* 00492c30 FUN_00492c30 */

void FUN_00492c30(void)

{
  return;
}



/* 0049cff0 FUN_0049cff0 */

char FUN_0049cff0(int param_1)

{
  short sVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  float10 extraout_ST0;
  
  cVar3 = '\0';
  sVar1 = *(short *)(param_1 + 0x20);
  DAT_007da978 = (short *)(param_1 + 0x28);
  sVar2 = *DAT_007da978;
  if ((&DAT_007dad43)[*(short *)(param_1 + 8)] == '\x04') {
    switch(*(undefined2 *)(param_1 + 0x10)) {
    case 4:
      break;
    case 5:
      break;
    case 6:
      break;
    case 7:
      break;
    case 8:
      break;
    case 9:
    }
    switch(*(undefined2 *)(param_1 + 0x18)) {
    case 4:
      break;
    case 5:
      break;
    case 6:
      break;
    case 7:
      break;
    case 8:
      break;
    case 9:
    }
    iVar4 = ftol();
    if ((iVar4 < sVar1) || (sVar2 < iVar4)) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    if (cVar3 == '\x01') {
      *(float *)(DAT_007da974 + 0x14) = (float)extraout_ST0;
      DAT_007da978 = DAT_007da978 + 4;
      return '\x01';
    }
  }
  DAT_007da978 = (short *)(param_1 + 0x30);
  return cVar3;
}



/* 004e0a00 FUN_004e0a00 */

void FUN_004e0a00(void)

{
  return;
}



/* 004e0aa0 FUN_004e0aa0 */

void FUN_004e0aa0(void)

{
  return;
}



/* 004e0ad0 FUN_004e0ad0 */

void FUN_004e0ad0(void)

{
  return;
}



/* 004e0b00 FUN_004e0b00 */

void FUN_004e0b00(void)

{
  return;
}



/* 004e0b30 FUN_004e0b30 */

void FUN_004e0b30(void)

{
  return;
}



/* 004e0b90 FUN_004e0b90 */

void FUN_004e0b90(void)

{
  return;
}



/* 004e0bf0 FUN_004e0bf0 */

void FUN_004e0bf0(void)

{
  return;
}



/* 004e0cb0 FUN_004e0cb0 */

void FUN_004e0cb0(void)

{
  return;
}



/* 004e0ce0 FUN_004e0ce0 */

void FUN_004e0ce0(void)

{
  return;
}



/* 004e0d10 FUN_004e0d10 */

void FUN_004e0d10(void)

{
  return;
}



/* 004e0d80 FUN_004e0d80 */

void FUN_004e0d80(void)

{
  return;
}



/* 004e0db0 FUN_004e0db0 */

void FUN_004e0db0(void)

{
  return;
}



/* 004e0de0 FUN_004e0de0 */

void FUN_004e0de0(void)

{
  return;
}



/* 004e0e70 FUN_004e0e70 */

void FUN_004e0e70(void)

{
  return;
}



/* 004e0ea0 FUN_004e0ea0 */

void FUN_004e0ea0(void)

{
  return;
}



/* 004e0ed0 FUN_004e0ed0 */

void FUN_004e0ed0(void)

{
  return;
}



/* 004e0f00 FUN_004e0f00 */

void FUN_004e0f00(void)

{
  return;
}



/* 004e1050 FUN_004e1050 */

void FUN_004e1050(void)

{
  return;
}



/* 004e1100 FUN_004e1100 */

void FUN_004e1100(void)

{
  return;
}



/* 004e1340 FUN_004e1340 */

void FUN_004e1340(void)

{
  return;
}



/* 004e1370 FUN_004e1370 */

void FUN_004e1370(void)

{
  return;
}



/* 004e13a0 FUN_004e13a0 */

void FUN_004e13a0(void)

{
  return;
}



/* 004e13d0 FUN_004e13d0 */

void FUN_004e13d0(void)

{
  return;
}



/* 004e1400 FUN_004e1400 */

void FUN_004e1400(void)

{
  return;
}



/* 004e1430 FUN_004e1430 */

void FUN_004e1430(void)

{
  return;
}



/* 004e1460 FUN_004e1460 */

void FUN_004e1460(void)

{
  return;
}



/* 004e14a0 FUN_004e14a0 */

void FUN_004e14a0(void)

{
  return;
}



/* 004e14d0 FUN_004e14d0 */

void FUN_004e14d0(void)

{
  return;
}



/* 004e1540 FUN_004e1540 */

void FUN_004e1540(void)

{
  return;
}



/* 004e15a0 FUN_004e15a0 */

void FUN_004e15a0(void)

{
  return;
}



/* 004e1710 FUN_004e1710 */

void FUN_004e1710(void)

{
  return;
}



/* 004e18b0 FUN_004e18b0 */

void FUN_004e18b0(void)

{
  return;
}



/* 004e19b0 FUN_004e19b0 */

void FUN_004e19b0(void)

{
  return;
}



/* 004e1c30 FUN_004e1c30 */

void FUN_004e1c30(void)

{
  return;
}



/* 004e1c60 FUN_004e1c60 */

void FUN_004e1c60(void)

{
  return;
}



/* 004e1c90 FUN_004e1c90 */

void FUN_004e1c90(void)

{
  return;
}



/* 004e1cc0 FUN_004e1cc0 */

void FUN_004e1cc0(void)

{
  return;
}



/* 004e1cf0 FUN_004e1cf0 */

void FUN_004e1cf0(void)

{
  return;
}



/* 004e1d20 FUN_004e1d20 */

void FUN_004e1d20(void)

{
  return;
}



/* 004e1d50 FUN_004e1d50 */

void FUN_004e1d50(void)

{
  return;
}



/* 004e1d80 FUN_004e1d80 */

void FUN_004e1d80(void)

{
  return;
}



/* 004e1e10 FUN_004e1e10 */

void FUN_004e1e10(void)

{
  return;
}



/* 004e1f10 FUN_004e1f10 */

void FUN_004e1f10(void)

{
  return;
}



/* 004e1f40 FUN_004e1f40 */

void FUN_004e1f40(void)

{
  return;
}



/* 004e1f70 FUN_004e1f70 */

void FUN_004e1f70(void)

{
  return;
}



/* 004e22a0 FUN_004e22a0 */

void FUN_004e22a0(void)

{
  return;
}



/* 004e22d0 FUN_004e22d0 */

void FUN_004e22d0(void)

{
  return;
}



/* 004e2300 FUN_004e2300 */

void FUN_004e2300(void)

{
  return;
}



/* 004e2330 FUN_004e2330 */

void FUN_004e2330(void)

{
  return;
}



/* 004e2360 FUN_004e2360 */

void FUN_004e2360(void)

{
  return;
}



/* 004e23d0 FUN_004e23d0 */

void FUN_004e23d0(void)

{
  return;
}



/* 004e2400 FUN_004e2400 */

void FUN_004e2400(void)

{
  return;
}



/* 004e2490 FUN_004e2490 */

void FUN_004e2490(void)

{
  return;
}



/* 004e24f0 FUN_004e24f0 */

void FUN_004e24f0(void)

{
  return;
}



/* 004e2520 FUN_004e2520 */

void FUN_004e2520(void)

{
  return;
}



/* 004e2550 FUN_004e2550 */

void FUN_004e2550(void)

{
  return;
}



/* 004e25c0 FUN_004e25c0 */

void FUN_004e25c0(void)

{
  return;
}



/* 004e2600 FUN_004e2600 */

void FUN_004e2600(void)

{
  return;
}



/* 004e2640 FUN_004e2640 */

void FUN_004e2640(void)

{
  return;
}



/* 004e2670 FUN_004e2670 */

void FUN_004e2670(void)

{
  return;
}



/* 004e26a0 FUN_004e26a0 */

void FUN_004e26a0(void)

{
  return;
}



/* 004e26e0 FUN_004e26e0 */

void FUN_004e26e0(void)

{
  return;
}



/* 004e2730 FUN_004e2730 */

void FUN_004e2730(void)

{
  return;
}



/* 004e2760 FUN_004e2760 */

void FUN_004e2760(void)

{
  return;
}



/* 004e2790 FUN_004e2790 */

void FUN_004e2790(void)

{
  return;
}



/* 004e27d0 FUN_004e27d0 */

void FUN_004e27d0(void)

{
  return;
}



/* 004e2800 FUN_004e2800 */

void FUN_004e2800(void)

{
  return;
}



/* 004e2830 FUN_004e2830 */

void FUN_004e2830(void)

{
  return;
}



/* 004e2870 FUN_004e2870 */

void FUN_004e2870(void)

{
  return;
}



/* 004e28b0 FUN_004e28b0 */

void FUN_004e28b0(void)

{
  return;
}



/* 004e28e0 FUN_004e28e0 */

void FUN_004e28e0(void)

{
  return;
}



/* 004e2910 FUN_004e2910 */

void FUN_004e2910(void)

{
  return;
}



/* 004e2940 FUN_004e2940 */

void FUN_004e2940(void)

{
  return;
}



/* 004e2970 FUN_004e2970 */

void FUN_004e2970(void)

{
  return;
}



/* 004e2a00 FUN_004e2a00 */

void FUN_004e2a00(void)

{
  return;
}



/* 004e2a40 FUN_004e2a40 */

void FUN_004e2a40(void)

{
  return;
}



/* 004e2a70 FUN_004e2a70 */

void FUN_004e2a70(void)

{
  return;
}



/* 004f0e80 FUN_004f0e80 */

void FUN_004f0e80(void)

{
  return;
}



/* 004fbe90 FUN_004fbe90 */

void FUN_004fbe90(void)

{
  return;
}



/* 004fc0d0 FUN_004fc0d0 */

void FUN_004fc0d0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00576de0(*param_2);
  sprintf((char *)&DAT_006c7eb8,s__s__s_005aa84c,uVar1);
  iVar2 = SCR_fnp_st_Link_SearchKey(&DAT_006cc920,&DAT_006c7eb8);
  if (iVar2 != 0) {
    *param_1 = *(undefined4 *)(iVar2 + 0xc);
  }
  return;
}



/* 005101c0 FUN_005101c0 */

void FUN_005101c0(void)

{
  return;
}



/* 005101d0 FUN_005101d0 */

void FUN_005101d0(void)

{
  return;
}



/* 00510260 FUN_00510260 */

void FUN_00510260(void)

{
  return;
}



/* 00510270 FUN_00510270 */

void FUN_00510270(void)

{
  return;
}



/* 005158e0 FUN_005158e0 */

int FUN_005158e0(undefined4 param_1,int param_2,uint *param_3)

{
  tdeCondId_ tVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uchar uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar4 = param_2;
  puVar7 = &param_2;
  tVar1 = *(tdeCondId_ *)(param_2 + -8);
  uVar5 = fn_ucGetConditionUltraOperator(tVar1);
  FUN_00507cc0(uVar5,param_1,puVar7);
  iVar6 = FUN_005111d0(param_2);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0x20);
    bVar3 = (byte)uVar2;
    switch(tVar1) {
    case 0x1f:
      *param_3 = (uint)((bVar3 & 1) == 1);
      return iVar4;
    case 0x20:
      *param_3 = (uint)((bVar3 & 4) == 4);
      return iVar4;
    case 0x21:
      *param_3 = (uint)(uVar2 == 0);
      return iVar4;
    case 0x22:
      *param_3 = (uint)((bVar3 & 2) == 2);
      return iVar4;
    case 0x23:
      *param_3 = (uint)((bVar3 & 8) == 8);
      return iVar4;
    case 0x24:
      *param_3 = (uint)((bVar3 & 0x10) == 0x10);
      return iVar4;
    case 0x25:
      *param_3 = (uint)((uVar2 & 0x10000) == 0x10000);
      return iVar4;
    case 0x26:
      *param_3 = (uint)(uVar2 == 0x20);
      return iVar4;
    }
  }
  *param_3 = 0;
  return iVar4;
}



/* 00516cc0 FUN_00516cc0 */

undefined4 FUN_00516cc0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00412af0();
  *param_3 = uVar1;
  return param_2;
}



/* 00516fa0 FUN_00516fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00516fa0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  int aiStack_10 [4];
  
  if (*(int *)(param_2 + -8) != 0x67) {
    *param_3 = 0;
    return param_2;
  }
  uVar1 = FUN_00504b40(param_1,param_2,aiStack_10);
  uVar2 = FUN_0042f970(*(undefined4 *)(aiStack_10[0] + 4));
  iVar3 = FUN_00504b40(param_1,uVar1,aiStack_10);
  fVar4 = (float10)FUN_00510d20(uVar2,aiStack_10[0]);
  fVar5 = (float10)WP_fnx_WayPoint_GetRadius(aiStack_10[0]);
  if ((float10)(float)fVar4 - fVar5 <= (float10)_DAT_0058d474) {
    *param_3 = 1;
    return iVar3;
  }
  *param_3 = 0;
  return iVar3;
}



/* 00517050 FUN_00517050 */

int FUN_00517050(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  char cVar2;
  
  if (*(int *)(param_2 + -8) != 0x68) {
    *param_3 = 0;
    return param_2;
  }
  cVar2 = '\0';
  iVar1 = FUN_005111d0(param_1);
  if (iVar1 != 0) {
    cVar2 = *(char *)(iVar1 + 0x254);
    *(undefined1 *)(iVar1 + 0x254) = 0;
  }
  *param_3 = (uint)(cVar2 != '\0');
  return param_2;
}



/* 00517190 FUN_00517190 */

int FUN_00517190(undefined4 param_1,int param_2,uint *param_3)

{
  tdeCondId_ tVar1;
  uchar uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint auStack_10 [4];
  
  iVar5 = param_2;
  puVar8 = &param_2;
  uVar6 = 0;
  tVar1 = *(tdeCondId_ *)(param_2 + -8);
  uVar4 = param_1;
  uVar2 = fn_ucGetConditionUltraOperator(tVar1);
  FUN_00507cc0(uVar2,uVar4,puVar8);
  *param_3 = 0;
  uVar7 = 0;
  switch(tVar1) {
  case 0x6a:
  case 0x6e:
    uVar4 = FUN_00504b40(param_1,iVar5,auStack_10);
    uVar6 = auStack_10[0];
    iVar5 = FUN_00504b40(param_1,uVar4,auStack_10);
    uVar7 = auStack_10[0];
    break;
  case 0x6b:
    uVar4 = FUN_00504b40(param_1,iVar5,auStack_10);
    uVar6 = auStack_10[0];
    iVar5 = FUN_00504b40(param_1,uVar4,auStack_10);
    goto joined_r0x005172cd;
  case 0x6c:
  case 0x6f:
    iVar3 = HIE_fn_lGetSuperObjectType(param_2);
    if (iVar3 == 4) {
      uVar4 = HIE_fn_hGetSuperObjectObject(param_2);
    }
    else {
      uVar4 = 0;
    }
    uVar6 = FUN_0058afa0(uVar4);
    iVar5 = FUN_00504b40(param_1,iVar5,auStack_10);
    uVar7 = auStack_10[0];
    break;
  case 0x6d:
    iVar3 = HIE_fn_lGetSuperObjectType(param_2);
    if (iVar3 == 4) {
      uVar4 = HIE_fn_hGetSuperObjectObject(param_2);
    }
    else {
      uVar4 = 0;
    }
    uVar6 = FUN_0058afa0(uVar4);
    iVar5 = FUN_00504b40(param_1,iVar5,auStack_10);
joined_r0x005172cd:
    if (0x1f < (byte)auStack_10[0]) {
      return iVar5;
    }
    uVar7 = 1 << ((byte)auStack_10[0] & 0x1f);
  }
  if ((tVar1 != 0x6e) && (tVar1 != 0x6f)) {
    *param_3 = (uint)((uVar7 & uVar6) == uVar7);
    return iVar5;
  }
  *param_3 = (uint)((uVar7 & uVar6) != 0);
  return iVar5;
}



/* 005191c0 FUN_005191c0 */

undefined4 FUN_005191c0(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_10 [16];
  
  piVar2 = param_3;
  uVar1 = *(undefined4 *)(param_2 + -8);
  uVar3 = FUN_00504b40(param_1,param_2,param_3);
  iVar5 = *piVar2;
  iVar4 = GMT_fn_b_ulIsValid(iVar5);
  if ((iVar4 != 0) && (iVar5 = GMT_fn_hGetVisualMaterial(iVar5), iVar5 != 0)) {
    switch(uVar1) {
    case 0x6d:
      GLI_xGetMaterialColor(iVar5,auStack_10);
      FUN_00511690(auStack_10,piVar2);
      return uVar3;
    case 0x6e:
      GLI_xGetMaterialSpecularCoef(iVar5,&param_2,auStack_10);
      FUN_00511690(auStack_10,piVar2);
      return uVar3;
    case 0x6f:
      GLI_xGetMaterialSpecularCoef(iVar5,&param_2,auStack_10);
      *piVar2 = param_2;
      piVar2[3] = 6;
      return uVar3;
    case 0x70:
      GLI_xGetMaterialDiffuseCoef(iVar5,auStack_10);
      FUN_00511690(auStack_10,piVar2);
      return uVar3;
    case 0x71:
      GLI_xGetMaterialAmbientCoef(iVar5,auStack_10);
      FUN_00511690(auStack_10,piVar2);
      return uVar3;
    case 0x72:
      GLI_xGetMaterialTextureScrollingCoef(iVar5,0,&param_2,&param_3,&param_1);
      *piVar2 = (int)param_3;
      piVar2[3] = 8;
      return uVar3;
    case 0x73:
      GLI_xGetMaterialTextureScrollingCoef(iVar5,0,&param_2,&param_3,&param_1);
      *piVar2 = param_1;
      piVar2[3] = 8;
      return uVar3;
    case 0x74:
      iVar5 = GLI_lGetCurrentAnimatedTextureNumber(iVar5);
      *piVar2 = iVar5;
      piVar2[3] = 6;
      return uVar3;
    case 0x75:
      iVar5 = GLI_lGetMaterialNumberOfAnimatedTexture(iVar5);
      *piVar2 = iVar5;
      piVar2[3] = 6;
      return uVar3;
    }
  }
  *piVar2 = 0;
  piVar2[3] = 6;
  return uVar3;
}



/* 005193c0 FUN_005193c0 */

/* WARNING: Removing unreachable block (ram,0x0051960d) */

int FUN_005193c0(undefined4 param_1,int param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uStack_4;
  
  uVar4 = 0;
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x5a:
    uVar2 = FUN_00504b40(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_00504b40(param_1,uVar2,param_3);
    uVar4 = FUN_00519800(uVar4,*param_3);
    *param_3 = uVar4;
    param_3[3] = 0x28;
    return iVar3;
  case 0x5b:
    uVar2 = FUN_00504b40(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_00504b40(param_1,uVar2,param_3);
    if (param_3[3] == 8) {
      bVar1 = ftol();
      uStack_4 = (uint)bVar1;
    }
    else {
      uStack_4 = (uint)(byte)*param_3;
    }
    goto LAB_0051955a;
  case 0x5c:
    uVar2 = FUN_00504b40(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_00504b40(param_1,uVar2,param_3);
    if (param_3[3] == 8) {
      bVar1 = ftol();
    }
    else {
      bVar1 = (byte)*param_3;
    }
    uStack_4 = (uint)bVar1 << 8;
    uVar4 = FUN_00519800(uVar4,uStack_4);
    *param_3 = uVar4;
    param_3[3] = 0x28;
    return iVar3;
  case 0x5d:
    uVar2 = FUN_00504b40(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_00504b40(param_1,uVar2,param_3);
    if (param_3[3] == 8) {
      bVar1 = ftol();
    }
    else {
      bVar1 = (byte)*param_3;
    }
    uStack_4 = (uint)bVar1 << 0x10;
    uVar4 = FUN_00519800(uVar4,uStack_4);
    *param_3 = uVar4;
    param_3[3] = 0x28;
    return iVar3;
  case 0x5e:
    uVar2 = FUN_00504b40(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_00504b40(param_1,uVar2,param_3);
    if (param_3[3] == 8) {
      bVar1 = ftol();
      uStack_4 = (uint)bVar1 << 0x18;
    }
    else {
      uStack_4 = (uint)(byte)*param_3 << 0x18;
    }
LAB_0051955a:
    uVar4 = FUN_00519800(uVar4,uStack_4);
    *param_3 = uVar4;
    param_3[3] = 0x28;
    return iVar3;
  case 0x5f:
    *param_3 = 0;
    iVar3 = FUN_005197a0(param_1,param_2,param_3);
    return iVar3;
  case 0x60:
    *param_3 = 0;
    iVar3 = FUN_00519670(param_1,param_2,param_3);
    return iVar3;
  case 0x61:
    param_2 = FUN_00504b40(param_1,param_2,param_3);
    uVar4 = (uint)(byte)*param_3;
    break;
  case 0x62:
    param_2 = FUN_00504b40(param_1,param_2,param_3);
    uVar4 = (uint)*(byte *)((int)param_3 + 1);
    break;
  case 99:
    param_2 = FUN_00504b40(param_1,param_2,param_3);
    uVar4 = (uint)*(byte *)((int)param_3 + 2);
    break;
  case 100:
    param_2 = FUN_00504b40(param_1,param_2,param_3);
    uVar4 = (uint)*(byte *)((int)param_3 + 3);
  }
  if (100 < uVar4) {
    uVar4 = 100;
  }
  *param_3 = uVar4;
  param_3[3] = 6;
  return param_2;
}



/* 00519a10 FUN_00519a10 */

int FUN_00519a10(undefined4 param_1,float param_2,float *param_3)

{
  tdeFuncId_ tVar1;
  float *pfVar2;
  uchar uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  float10 fVar10;
  
  iVar7 = (int)param_2;
  tVar1 = *(tdeFuncId_ *)((int)param_2 + -8);
  puVar8 = &param_2;
  uVar5 = param_1;
  uVar3 = fn_ucGetFunctionUltraOperator(tVar1);
  FUN_00507cc0(uVar3,uVar5,puVar8);
  pfVar2 = param_3;
  if (tVar1 == 0xb5) {
    puVar8 = (undefined4 *)HIE_fn_hGetSuperObjectObject(param_2);
    uVar9 = FUN_004367a0(*puVar8);
    *param_3 = (float)(uVar9 & 0xff);
    param_3[3] = 8.40779e-45;
  }
  else {
    if (tVar1 == 0xbf) {
      uVar5 = FUN_00504b40(param_1,iVar7,param_3);
      uVar6 = FUN_0042f970(*(undefined4 *)((int)*pfVar2 + 4));
      iVar7 = FUN_00504b40(param_1,uVar5,pfVar2);
      fVar10 = (float10)FUN_00510d20(uVar6,*pfVar2);
      *pfVar2 = (float)fVar10;
      pfVar2[3] = 1.12104e-44;
      return iVar7;
    }
    if (tVar1 != 0xc0) {
      *param_3 = 0.0;
      param_3[3] = 1.12104e-44;
      return iVar7;
    }
    bVar4 = FUN_00439b50();
    param_2 = (float)(uint)bVar4;
    if (bVar4 < 3) {
      *param_3 = param_2;
      param_3[3] = 8.40779e-45;
      return iVar7;
    }
    if (bVar4 == 4) {
      *param_3 = 4.2039e-45;
      param_3[3] = 8.40779e-45;
      return iVar7;
    }
    if (bVar4 == 8) {
      *param_3 = 5.60519e-45;
      param_3[3] = 8.40779e-45;
      return iVar7;
    }
    if (bVar4 == 0x10) {
      *param_3 = 7.00649e-45;
      param_3[3] = 8.40779e-45;
      return iVar7;
    }
    if (bVar4 == 0x20) {
      *param_3 = 8.40779e-45;
      param_3[3] = 8.40779e-45;
      return iVar7;
    }
    if (bVar4 == 0x40) {
      *param_3 = 9.80909e-45;
      param_3[3] = 8.40779e-45;
      return iVar7;
    }
    if (bVar4 == 0x80) {
      *param_3 = 1.12104e-44;
      param_3[3] = 8.40779e-45;
      return iVar7;
    }
  }
  return iVar7;
}



/* 00519bc0 FUN_00519bc0 */

int FUN_00519bc0(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_10 [4];
  
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0xc1:
    iVar1 = FUN_00504b40(param_1,param_2,auStack_10);
    uVar2 = FUN_00419760(auStack_10[0]);
    *param_3 = uVar2 & 0xff;
    param_3[3] = 6;
    return iVar1;
  case 0xc2:
    uVar2 = FUN_0041a300();
    *param_3 = uVar2;
    param_3[3] = 0xc;
    return param_2;
  case 0xc3:
    uVar2 = FUN_0041a380();
    *param_3 = uVar2;
    param_3[3] = 0xc;
    return param_2;
  case 0xc4:
    uVar2 = FUN_0041a3e0();
    *param_3 = uVar2;
    param_3[3] = 6;
    return param_2;
  case 0xc5:
    uVar2 = FUN_0041a3f0();
    *param_3 = uVar2;
    param_3[3] = 6;
    return param_2;
  case 0xc6:
    uVar2 = FUN_0041a400();
    *param_3 = uVar2;
    param_3[3] = 6;
  }
  return param_2;
}



/* 00519cb0 FUN_00519cb0 */

int FUN_00519cb0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + -8);
  if (iVar1 == 0xb6) {
    if (DAT_00691fd8 == 0) {
      *param_3 = 0;
      param_3[3] = 0xc;
      return param_2;
    }
    uVar2 = func_0x0043fa00();
    *param_3 = uVar2;
    param_3[3] = 0xc;
    return param_2;
  }
  if (iVar1 == 0xb7) {
    if (DAT_00691fd8 != 0) {
      uVar2 = FUN_0043f790();
      *param_3 = uVar2;
      param_3[3] = 6;
      return param_2;
    }
  }
  else {
    if (iVar1 != 0xb8) {
      return param_2;
    }
    if (DAT_00691fd8 != 0) {
      uVar2 = FUN_0043f7c0();
      *param_3 = uVar2;
      param_3[3] = 6;
      return param_2;
    }
  }
  *param_3 = 0xffffffff;
  param_3[3] = 6;
  return param_2;
}



/* 0051a2a0 FUN_0051a2a0 */

int FUN_0051a2a0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int aiStack_10 [3];
  int iStack_4;
  
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x76:
    *param_3 = DAT_006d19d8;
    param_3[3] = 6;
    return param_2;
  case 0x77:
    *param_3 = DAT_006d19dc;
    param_3[3] = 6;
    return param_2;
  case 0x78:
    iVar1 = FUN_00504b40(param_1,param_2,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    aiStack_10[0] = DAT_006d19d8 + aiStack_10[0];
    DAT_006d19d8 = aiStack_10[0];
    if (DAT_006d19dc < aiStack_10[0]) {
      DAT_006d19d8 = DAT_006d19dc;
      *param_3 = DAT_006d19dc;
      param_3[3] = 6;
      return iVar1;
    }
    break;
  case 0x79:
    iVar1 = FUN_00504b40(param_1,param_2,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    aiStack_10[0] = DAT_006d19dc + aiStack_10[0];
    DAT_006d19dc = aiStack_10[0];
    if (0xff < aiStack_10[0]) {
      aiStack_10[0] = 0xff;
      DAT_006d19dc = 0xff;
    }
    break;
  case 0x7a:
    iVar1 = FUN_00504b40(param_1,param_2,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    DAT_006d19d8 = DAT_006d19d8 - aiStack_10[0];
    if (DAT_006d19d8 < 0) {
      DAT_006d19d8 = 0;
    }
    *param_3 = DAT_006d19d8;
    param_3[3] = 6;
    return iVar1;
  case 0x7b:
    iVar1 = FUN_00504b40(param_1,param_2,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    DAT_006d19dc = DAT_006d19dc - aiStack_10[0];
    if (DAT_006d19dc < 0) {
      DAT_006d19dc = 0;
    }
    *param_3 = DAT_006d19dc;
    param_3[3] = 6;
    return iVar1;
  default:
    FUN_00503b10(0x27,0);
    return param_2;
  }
  *param_3 = aiStack_10[0];
  param_3[3] = 6;
  return iVar1;
}



/* 0051b820 FUN_0051b820 */

int FUN_0051b820(undefined4 param_1,int param_2,int *param_3)

{
  tdeFuncId_ tVar1;
  bool bVar2;
  int *piVar3;
  uchar uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  iVar5 = param_2;
  puVar6 = &param_2;
  tVar1 = *(tdeFuncId_ *)(param_2 + -8);
  bVar2 = true;
  uVar7 = param_1;
  uVar4 = fn_ucGetFunctionUltraOperator(tVar1);
  FUN_00507cc0(uVar4,uVar7,puVar6);
  piVar3 = param_3;
  switch(tVar1 - 0x9e) {
  case 0:
  case 1:
  case 2:
  case 5:
    iVar5 = FUN_00504b40(param_1,iVar5,param_3);
    if (*piVar3 == 0xff) {
      piVar3[2] = 0;
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[3] = 0x16;
      return iVar5;
    }
    puVar6 = (undefined4 *)HIE_fn_hGetSuperObjectObject(param_2,*piVar3);
    uVar7 = FUN_004369f0(*puVar6);
    param_2 = FUN_004537f0(uVar7);
    if (tVar1 == 0xa3) {
      FUN_00504b40(param_1,iVar5,piVar3);
    }
    bVar2 = true;
    break;
  case 3:
    bVar2 = false;
    break;
  case 4:
    break;
  default:
    FUN_00503b10(0x27,0);
    return iVar5;
  }
  if (bVar2) {
    HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
  }
  else {
    HIE_fn_hGetSuperObjectMatrix(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b937. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar5 = (*(code *)(&PTR_FUN_0051ba18)[tVar1 - 0x9e])();
  return iVar5;
}



/* 0051ba30 FUN_0051ba30 */

int FUN_0051ba30(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  
  if (*(int *)(param_2 + -8) == 0xa4) {
    *param_3 = (int)&DAT_006f6368;
    param_3[3] = 9;
    return param_2;
  }
  if (*(int *)(param_2 + -8) != 0xa5) {
    FUN_00503b10(0x27,0);
    return param_2;
  }
  uVar4 = FUN_00504b40(param_1,param_2,param_3);
  pcVar3 = (char *)*param_3;
  iVar5 = FUN_00504b40(param_1,uVar4,param_3);
  sVar2 = (short)*param_3;
  if (-1 < sVar2) {
    iVar6 = -1;
    pcVar7 = pcVar3;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    if (sVar2 < (short)(~(ushort)iVar6 - 1)) {
      *param_3 = (int)pcVar3[sVar2];
      param_3[3] = 6;
      return iVar5;
    }
  }
  *param_3 = 0;
  param_3[3] = 6;
  return iVar5;
}



/* 0051cfe0 FUN_0051cfe0 */

int FUN_0051cfe0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined1 auStack_a4 [120];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (*(int *)(param_2 + -8) != 0x32) {
    FUN_00503b10(0x27,0);
    return param_2;
  }
  iVar1 = FUN_00504b40(param_1,param_2,param_3);
  uVar2 = FUN_0042f970(*(undefined4 *)((int)*param_3 + 4));
  iVar3 = HIE_fn_hGetSuperObjectObject(uVar2);
  FUN_004352e0(*(undefined4 *)(iVar3 + 0x14));
  CAM_fn_vInitCameraStructure(uVar2,auStack_a4);
  FUN_004fdd20(auStack_a4,0);
  uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar2,&fStack_b0);
  POS_fn_vGetTranslationVector(uVar2);
  param_3[3] = 1.12104e-44;
  *param_3 = SQRT((fStack_a8 - fStack_24) * (fStack_a8 - fStack_24) +
                  (fStack_ac - fStack_28) * (fStack_ac - fStack_28) +
                  (fStack_b0 - fStack_2c) * (fStack_b0 - fStack_2c));
  return iVar1;
}



/* 0051d0d0 FUN_0051d0d0 */

undefined4 FUN_0051d0d0(undefined4 param_1,int param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;
  float10 fVar8;
  
  uVar4 = *(undefined4 *)(param_2 + -8);
  uVar1 = FUN_00504b40(param_1,param_2,param_3);
  if (*param_3 == 0.0) {
    uVar2 = FUN_00504b40(param_1,uVar1,param_3);
    uVar1 = FUN_0042f970(*(undefined4 *)((int)*param_3 + 4));
    iVar3 = HIE_fn_hGetSuperObjectObject(uVar1);
    uVar1 = **(undefined4 **)(iVar3 + 0x14);
  }
  else {
    uVar2 = FUN_00504b40(param_1,uVar1,param_3);
    uVar1 = FUN_0042f970(*(undefined4 *)((int)*param_3 + 4));
    iVar3 = HIE_fn_hGetSuperObjectObject(uVar1);
    iVar3 = FUN_00434ec0(*(undefined4 *)(*(int *)(iVar3 + 0x14) + 4));
    if (iVar3 == 0x65) {
      iVar3 = HIE_fn_hGetSuperObjectObject(uVar1);
      uVar1 = *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0xc);
    }
    else {
      iVar3 = HIE_fn_hGetSuperObjectObject(uVar1);
      uVar1 = *(undefined4 *)(*(int *)(iVar3 + 0x14) + 4);
    }
  }
  switch(uVar4) {
  case 0x33:
    iVar3 = HIE_fn_hGetSuperObjectObject(param_1);
    iVar3 = FUN_00434f40(*(undefined4 *)(iVar3 + 0x14));
    if (iVar3 == 0) {
      *param_3 = 0.0;
      param_3[3] = 1.68156e-44;
      return uVar2;
    }
    iVar3 = HIE_fn_hGetSuperObjectObject(param_1);
    uVar4 = FUN_00434f40(*(undefined4 *)(iVar3 + 0x14));
    iVar3 = HIE_fn_lGetSuperObjectType(uVar4);
    if (iVar3 != 4) {
      param_3[3] = 1.68156e-44;
      *param_3 = 0.0;
      return uVar2;
    }
    iVar3 = HIE_fn_hGetSuperObjectObject(param_1);
    uVar4 = FUN_00434f40(*(undefined4 *)(iVar3 + 0x14));
    fVar5 = (float)HIE_fn_hGetSuperObjectObject(uVar4);
    *param_3 = fVar5;
    param_3[3] = 1.68156e-44;
    return uVar2;
  case 0x34:
    fVar8 = (float10)FUN_00434ad0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x35:
    fVar8 = (float10)FUN_00434af0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x36:
    fVar8 = (float10)FUN_00434b10(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x37:
    fVar8 = (float10)FUN_00434b30(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x38:
    fVar8 = (float10)FUN_00434b50(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x39:
    fVar8 = (float10)FUN_00434b70(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x3a:
    fVar8 = (float10)FUN_00434b90(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x3b:
    fVar8 = (float10)FUN_00434bb0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x3c:
    fVar8 = (float10)FUN_00434bd0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x3d:
    fVar8 = (float10)FUN_00434bf0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x3e:
    fVar8 = (float10)FUN_00434c10(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x3f:
    fVar8 = (float10)FUN_00434cb0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x40:
    fVar8 = (float10)FUN_00434c90(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x41:
    fVar8 = (float10)FUN_00434cd0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x42:
    fVar8 = (float10)FUN_00434d90(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x43:
    fVar8 = (float10)FUN_00434e90(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x44:
    fVar5 = (float)FUN_00434ec0(uVar1);
    *param_3 = fVar5;
    param_3[3] = 8.40779e-45;
    return uVar2;
  case 0x45:
    uVar6 = FUN_00434db0(uVar1);
    *param_3 = (float)(uVar6 & 0xffff);
    param_3[3] = 8.40779e-45;
    return uVar2;
  case 0x46:
    uVar6 = FUN_00434f20(uVar1);
    *param_3 = (float)(uVar6 & 0xff);
    param_3[3] = 8.40779e-45;
    return uVar2;
  case 0x47:
    pfVar7 = (float *)FUN_00434aa0(uVar1);
    *param_3 = *pfVar7;
    iVar3 = FUN_00434aa0(uVar1);
    param_3[1] = *(float *)(iVar3 + 4);
    iVar3 = FUN_00434aa0(uVar1);
    break;
  case 0x48:
    pfVar7 = (float *)FUN_00434a40(uVar1);
    *param_3 = *pfVar7;
    iVar3 = FUN_00434a40(uVar1);
    param_3[1] = *(float *)(iVar3 + 4);
    iVar3 = FUN_00434a40(uVar1);
    break;
  case 0x49:
    pfVar7 = (float *)FUN_00434a70(uVar1);
    *param_3 = *pfVar7;
    iVar3 = FUN_00434a70(uVar1);
    param_3[1] = *(float *)(iVar3 + 4);
    iVar3 = FUN_00434a70(uVar1);
    break;
  default:
    FUN_00503b10(0x27,0);
    return uVar2;
  case 0x4c:
    fVar8 = (float10)FUN_00434cf0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x4d:
    fVar8 = (float10)FUN_00434c30(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x4e:
    fVar8 = (float10)FUN_00434c50(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x4f:
    fVar8 = (float10)FUN_00434c70(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  }
  param_3[2] = *(float *)(iVar3 + 8);
  param_3[3] = 3.08286e-44;
  return uVar2;
}



/* 0051dd30 FUN_0051dd30 */

int FUN_0051dd30(undefined4 param_1,int param_2)

{
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x15a:
    FUN_004d9760(DAT_006f4910);
    return param_2;
  case 0x15b:
    FUN_004d9760(DAT_006f492c);
    return param_2;
  case 0x15c:
    FUN_004d9760(DAT_006f4924);
    return param_2;
  case 0x15d:
    FUN_004d97a0();
  }
  return param_2;
}



/* 0051e1f0 FUN_0051e1f0 */

int FUN_0051e1f0(undefined4 param_1,int param_2)

{
  tdeProcedureId_ tVar1;
  uchar uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 auStack_10 [4];
  
  iVar3 = param_2;
  puVar5 = &param_2;
  tVar1 = *(tdeProcedureId_ *)(param_2 + -8);
  uVar4 = param_1;
  uVar2 = fn_ucGetProcedureUltraOperator(tVar1);
  FUN_00507cc0(uVar2,uVar4,puVar5);
  switch(tVar1) {
  case 0x14b:
    FUN_00438b80(param_2);
    return iVar3;
  case 0x14c:
    FUN_00438c70(param_2);
    return iVar3;
  case 0x14d:
    iVar3 = FUN_00504b40(param_1,iVar3,auStack_10);
    FUN_00438c50(auStack_10[0]);
    return iVar3;
  case 0x14e:
    FUN_00438940(8);
    return iVar3;
  case 0x14f:
    FUN_00438960(8);
    return iVar3;
  case 0x150:
    FUN_00438940(0x100);
    break;
  case 0x151:
    FUN_00438960(0x100);
    return iVar3;
  }
  return iVar3;
}



/* 0051ee20 FUN_0051ee20 */

int FUN_0051ee20(undefined4 param_1,int param_2)

{
  tdeProcedureId_ tVar1;
  int iVar2;
  uchar uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  iVar2 = param_2;
  puVar6 = &param_2;
  tVar1 = *(tdeProcedureId_ *)(param_2 + -8);
  uVar3 = fn_ucGetProcedureUltraOperator(tVar1);
  FUN_00507cc0(uVar3,param_1,puVar6);
  iVar4 = HIE_fn_hGetSuperObjectObject(param_2);
  iVar4 = *(int *)(iVar4 + 8);
  if (iVar4 != 0) {
    switch(tVar1) {
    case 0xf:
      FUN_0043e040(iVar4);
      return iVar2;
    case 0x10:
      FUN_0043e050(iVar4);
      return iVar2;
    case 0x11:
      iVar4 = FUN_0043dbe0(iVar4);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 100) = 0;
        *(undefined4 *)(iVar4 + 0x68) = 0;
        *(undefined4 *)(iVar4 + 0x6c) = 0;
        *(undefined4 *)(iVar4 + 0x70) = 0;
        *(undefined4 *)(iVar4 + 0x74) = 0;
        *(undefined4 *)(iVar4 + 0x78) = 0;
        *(undefined4 *)(iVar4 + 0x7c) = 0;
        *(undefined4 *)(iVar4 + 0x2d8) = 0;
        *(undefined4 *)(iVar4 + 0x2dc) = 0;
        *(undefined4 *)(iVar4 + 0x2e0) = 0;
        *(undefined4 *)(iVar4 + 0x2e4) = 0;
        *(undefined4 *)(iVar4 + 0x2e8) = 0;
        *(undefined4 *)(iVar4 + 0x2ec) = 0;
        *(undefined4 *)(iVar4 + 0x2f0) = 0;
        return iVar2;
      }
      break;
    case 0x12:
      iVar4 = FUN_0043dbe0(iVar4);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0xb0) = 0;
        *(undefined4 *)(iVar4 + 0xb4) = 0;
        *(undefined4 *)(iVar4 + 0xb8) = 0;
        *(undefined4 *)(iVar4 + 0xbc) = 0;
        *(undefined4 *)(iVar4 + 0x31c) = 0;
        *(undefined4 *)(iVar4 + 800) = 0;
        *(undefined4 *)(iVar4 + 0x324) = 0;
        *(undefined4 *)(iVar4 + 0x328) = 0;
      }
      uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
      POS_fn_vResetRotationMatrix(uVar5);
      uVar5 = HIE_fn_hGetSuperObjectMatrix(param_2);
      POS_fn_vResetRotationMatrix(uVar5);
    }
  }
  return iVar2;
}



/* 0051f220 FUN_0051f220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0051f220(undefined4 param_1,int param_2)

{
  tdeProcedureId_ tVar1;
  float fVar2;
  uchar uVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  int iStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  int iStack_4;
  
  iVar6 = param_2;
  uVar8 = param_1;
  puVar9 = &param_1;
  tVar1 = *(tdeProcedureId_ *)(param_2 + -8);
  uVar4 = param_1;
  uVar3 = fn_ucGetProcedureUltraOperator(tVar1);
  FUN_00507cc0(uVar3,uVar4,puVar9);
  uVar4 = FUN_00504b40(uVar8,iVar6,&fStack_10);
  pfVar5 = (float *)FUN_00511190(param_1);
  fVar2 = fStack_10;
  switch(tVar1) {
  case 0x13:
    pfVar5[1] = fStack_10;
    pfVar5[2] = fStack_c;
    pfVar5[3] = fStack_8;
    uVar4 = FUN_00504b40(uVar8,uVar4,&fStack_10);
    uVar8 = FUN_00504b40(uVar8,uVar4,&fStack_20);
    if (iStack_14 != 8) {
      fStack_20 = (float)(int)fStack_20;
    }
    pfVar5[0x15] = fStack_20;
    pfVar5[0x16] = fStack_10;
    pfVar5[0x17] = fStack_c;
    pfVar5[0x18] = fStack_8;
    return uVar8;
  case 0x14:
    break;
  case 0x15:
    if (iStack_4 != 8) {
      pfVar5[0xd] = (float)(int)fStack_10;
      return uVar4;
    }
    pfVar5[0xd] = fStack_10;
    return uVar4;
  case 0x16:
    if (iStack_4 != 8) {
      pfVar5[0xb] = (float)(int)fStack_10;
      return uVar4;
    }
    pfVar5[0xb] = fStack_10;
    return uVar4;
  case 0x17:
    FUN_0051e510(param_1,&fStack_10);
    return uVar4;
  case 0x18:
    if (iStack_4 != 8) {
      pfVar5[10] = (float)(int)fStack_10;
      return uVar4;
    }
    pfVar5[10] = fStack_10;
    return uVar4;
  case 0x19:
    if (iStack_4 != 8) {
      pfVar5[10] = pfVar5[10] + (float)(int)fStack_10;
      return uVar4;
    }
    pfVar5[10] = pfVar5[10] + fStack_10;
    return uVar4;
  case 0x1a:
    if (iStack_4 != 8) {
      pfVar5[10] = pfVar5[10] * (float)(int)fStack_10;
      return uVar4;
    }
    pfVar5[10] = pfVar5[10] * fStack_10;
    return uVar4;
  case 0x1b:
    FUN_0051e570(param_1,&fStack_10);
    return uVar4;
  case 0x1c:
    FUN_0051e680(param_1,&fStack_10);
    return uVar4;
  case 0x1d:
    iVar6 = HIE_fn_hGetSuperObjectObject(uVar8);
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 != 0) {
      iVar7 = FUN_0043dbe0(iVar6);
      *(undefined4 *)(iVar7 + 100) = 0;
      iVar7 = FUN_0043dbe0(iVar6);
      *(undefined4 *)(iVar7 + 0x68) = 0;
      iVar7 = FUN_0043dbe0(iVar6);
      *(undefined4 *)(iVar7 + 0x6c) = 0;
      iVar7 = FUN_0043dbe0(iVar6);
      *(undefined4 *)(iVar7 + 0x70) = 0;
      iVar7 = FUN_0043dbe0(iVar6);
      *(undefined4 *)(iVar7 + 0x74) = 0;
      iVar7 = FUN_0043dbe0(iVar6);
      *(undefined4 *)(iVar7 + 0x78) = 0;
      iVar6 = FUN_0043dbe0(iVar6);
      *(undefined4 *)(iVar6 + 0x7c) = 0;
    }
    if (((fStack_10 == _DAT_0058d508) && (fStack_c == _DAT_0058d508)) && (fStack_8 == _DAT_0058d508)
       ) {
      pfVar5[10] = 0.0;
    }
    else {
      pfVar5[10] = SQRT(fStack_8 * fStack_8 + fStack_10 * fStack_10 + fStack_c * fStack_c);
      fVar2 = _DAT_0058d50c /
              SQRT(fStack_8 * fStack_8 + fStack_10 * fStack_10 + fStack_c * fStack_c);
      fStack_10 = fVar2 * fStack_10;
      fStack_c = fStack_c * fVar2;
      fStack_8 = fStack_8 * fVar2;
    }
    pfVar5[7] = fStack_10;
    pfVar5[8] = fStack_c;
    pfVar5[9] = fStack_8;
    return uVar4;
  case 0x1e:
    pfVar5[0x22] = fStack_10;
    pfVar5[0x23] = fStack_c;
    pfVar5[0x24] = fStack_8;
    return uVar4;
  case 0x1f:
    if (iStack_4 != 8) {
      *pfVar5 = (float)(int)fStack_10;
      return uVar4;
    }
    *pfVar5 = fStack_10;
    return uVar4;
  case 0x20:
    fStack_1c = fStack_c;
    fStack_18 = fStack_8;
    uVar8 = FUN_00504b40(uVar8,uVar4,&fStack_10);
    pfVar5[1] = fVar2;
    pfVar5[2] = fStack_1c;
    pfVar5[3] = fStack_18;
    if (iStack_4 != 8) {
      *pfVar5 = (float)(int)fStack_10;
      return uVar8;
    }
    *pfVar5 = fStack_10;
    return uVar8;
  default:
    return uVar4;
  }
  if (iStack_4 != 8) {
    pfVar5[0x1d] = (float)(int)fStack_10;
    return uVar4;
  }
  pfVar5[0x1d] = fStack_10;
  return uVar4;
}



/* 00520600 FUN_00520600 */

undefined4 FUN_00520600(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = DAT_005aacdc;
  DAT_005aacdc = 1;
  FUN_00407ec0(s_AI_SaveGame_005cb08c);
  DAT_005aacdc = uVar1 & 0xffff;
  return param_2;
}



/* 00520750 FUN_00520750 */

undefined4 FUN_00520750(undefined4 param_1,float param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float afStack_20 [3];
  int iStack_14;
  undefined1 auStack_10 [16];
  
  uVar3 = *(undefined4 *)((int)param_2 + -8);
  iVar4 = 0;
  uVar2 = FUN_00504b40(param_1,param_2,afStack_20);
  if (afStack_20[0] != 0.0) {
    iVar4 = *(int *)((int)afStack_20[0] + 8);
  }
  if ((iVar4 != 0) && (cVar1 = VET_fn_bVisualEnvironmentHasFog(iVar4), cVar1 != '\0')) {
    switch(uVar3) {
    default:
      return uVar2;
    case 0x6c:
      uVar3 = FUN_00504b40(param_1,uVar2,afStack_20);
      FUN_00511550(afStack_20,auStack_10);
      VET_fn_vSetColorInFog(iVar4,auStack_10);
      return uVar3;
    case 0x6d:
      uVar3 = FUN_00504b40(param_1,uVar2,afStack_20);
      if (iStack_14 == 8) {
        param_2 = afStack_20[0];
      }
      else {
        param_2 = (float)(int)afStack_20[0];
      }
    }
    VET_fn_vSetNearInFog(iVar4,param_2);
    uVar3 = FUN_00504b40(param_1,uVar3,afStack_20);
    if (iStack_14 == 8) {
      param_2 = afStack_20[0];
    }
    else {
      param_2 = (float)(int)afStack_20[0];
    }
    VET_fn_vSetFarInFog(iVar4,param_2);
    uVar3 = FUN_00504b40(param_1,uVar3,afStack_20);
    if (iStack_14 == 8) {
      param_2 = afStack_20[0];
    }
    else {
      param_2 = (float)(int)afStack_20[0];
    }
    VET_fn_vSetInfiniteInFog(iVar4,param_2);
    return uVar3;
  }
  uVar3 = FUN_00504980(param_2);
  return uVar3;
}



/* 00522590 FUN_00522590 */

int FUN_00522590(undefined4 param_1,int param_2)

{
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x144:
    FUN_00415410(0x15);
    return param_2;
  case 0x145:
    FUN_00412b00(1);
    return param_2;
  case 0x146:
    FUN_00412b00(0);
    return param_2;
  case 0x147:
    FUN_00412b10(1);
    return param_2;
  case 0x148:
    FUN_00412b10(0);
    break;
  case 0x149:
    FUN_00405680(0x1e);
    return param_2;
  }
  return param_2;
}



/* 005226b0 FUN_005226b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005226b0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int aiStack_10 [4];
  
  uVar3 = param_1;
  uVar2 = *(undefined4 *)(param_2 + -8);
  uVar1 = FUN_00504b40(param_1,param_2,aiStack_10);
  switch(uVar2) {
  case 0x13b:
    DAT_006d19c0 = 0;
    DLG_fn_vEndDraw(1);
    return uVar1;
  case 0x13c:
    FUN_004d9760(DAT_006f4924);
    uVar2 = FUN_00437340();
    uVar2 = FUN_00437330(uVar2);
    FUN_0041d150(uVar2);
    DAT_006d19c0 = DLG_fn_vGetGlobalAddress(aiStack_10[0]);
    *(undefined4 *)(DAT_006d19c0 + 0x344) = uVar3;
    uVar2 = FUN_00504b40(uVar3,uVar1,aiStack_10);
    DLG_fn_vInitDraw(DAT_006d19c0,aiStack_10[0]);
    FUN_004d9760(DAT_006f4924);
    DAT_005cb088 = 1;
    return uVar2;
  case 0x13d:
    param_2 = CONCAT31(param_2._1_3_,(undefined1)aiStack_10[0]);
    DAT_006d19c0 = DLG_fn_xGetCurrentPointer();
    if (DAT_006d19c0 == 0) {
      return uVar1;
    }
    uVar2 = FUN_00437340();
    uVar2 = FUN_00437330(uVar2);
    iVar5 = FUN_0041d190(uVar2);
    if (iVar5 == 0) {
      return uVar1;
    }
    iVar5 = FUN_0041d190(*(undefined4 *)(DAT_006d19c0 + 0x344));
    if (iVar5 == 0) {
      return uVar1;
    }
    DLG_fn_vScroll(DAT_006d19c0,param_2);
    iVar5 = *(int *)(*(int *)(DAT_006d19c0 + 0x330 + *(char *)(DAT_006d19c0 + 0x321) * 4) + 0x3c0);
    if (iVar5 == 0) {
      return uVar1;
    }
    goto LAB_005229c0;
  case 0x13e:
    uVar2 = FUN_00437340();
    uVar3 = FUN_00437330(uVar2);
    DAT_006d19c0 = DLG_fn_xGetCurrentPointer();
    if (DAT_006d19c0 == 0) {
      return uVar1;
    }
    uVar2 = FUN_00437340();
    uVar2 = FUN_00437330(uVar2);
    iVar5 = FUN_0041d190(uVar2);
    if (iVar5 == 0) {
      return uVar1;
    }
    iVar5 = FUN_0041d190(*(undefined4 *)(DAT_006d19c0 + 0x344));
    iVar4 = DAT_006d19c0;
    if (iVar5 == 0) {
      return uVar1;
    }
    iVar5 = *(int *)(DAT_006d19c0 + 0x330 + *(char *)(DAT_006d19c0 + 0x321) * 4);
    if ((*(int *)(iVar5 + 0x3bc) == 0) && (*(int *)(iVar5 + 0x3d0) != 0)) {
      return uVar1;
    }
    iVar5 = *(int *)(iVar5 + 0x3c4);
    DLG_fn_vSelect(&DAT_006d19c0);
    if (DAT_006d19c0 == 0) {
      DLG_fn_vEndDraw(1);
    }
    if (iVar4 != DAT_006d19c0) {
      DAT_005cb088 = 1;
    }
    break;
  case 0x13f:
    param_2 = aiStack_10[0];
    uVar2 = FUN_00504b40(uVar3,uVar1,aiStack_10);
    DLG_fn_vCalibrate2D((float)param_2 * _DAT_0058d540,(float)aiStack_10[0] * _DAT_0058d53c);
    return uVar2;
  case 0x140:
    uVar2 = FUN_00437340();
    uVar3 = FUN_00437330(uVar2);
    iVar5 = DLG_fn_xGetCurrentPointer();
    if (iVar5 == 0) {
      return uVar1;
    }
    iVar4 = FUN_0041d190(*(undefined4 *)(iVar5 + 0x344));
    if (iVar4 == 0) {
      return uVar1;
    }
    if (*(int *)(iVar5 + 0x348) != 0) {
      return uVar1;
    }
    if (*(int *)(*(int *)(iVar5 + 0x330) + 0x3bc) == 0) {
      return uVar1;
    }
    if (DAT_005cb088 != 1) {
      return uVar1;
    }
    DAT_005cb088 = 0;
    iVar5 = *(int *)(*(int *)(iVar5 + 0x330) + 0x3c0);
    break;
  case 0x141:
    param_2 = 0;
    param_1 = 0;
    DLG_fn_vGetSetCurrentPointer(&param_1,&param_2);
    if ((param_2 != 0) && (param_1 != 0)) {
      iVar5 = HIE_fn_hGetSuperObjectObject(param_1);
      iVar5 = FUN_00452450(*(undefined4 *)(iVar5 + 0x10));
      iVar5 = HIE_fn_hGetSuperObjectObject(param_1,param_2,*(char *)(iVar5 + 0x10) == '\0');
      iVar5 = FUN_00452450(*(undefined4 *)(iVar5 + 0x10));
      FUN_005214c0(*(undefined4 *)(iVar5 + 4));
    }
  default:
    goto LAB_00522a5a;
  }
  if (iVar5 != 0) {
LAB_005229c0:
    iVar5 = FUN_0042c980(uVar3,iVar5,0);
    if (iVar5 == 0) {
      FUN_005048e0(2);
      return uVar1;
    }
  }
LAB_00522a5a:
  return uVar1;
}



/* 00522d50 FUN_00522d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00522d50(undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  float afStack_10 [4];
  
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x135:
    iVar3 = FUN_00504b40(param_1,param_2,afStack_10);
    GLI_fn_vChangeAlphaOfMaterial(DAT_005d12cc,(float)(int)afStack_10[0]);
    return iVar3;
  case 0x136:
    param_2 = FUN_00504b40(param_1,param_2,afStack_10);
    if ((&DAT_006fa3c0)[(int)afStack_10[0]] != 0) {
      GLI_xSetMaterialTexture(DAT_005d12cc,(&DAT_006fa3c0)[(int)afStack_10[0]]);
      return param_2;
    }
    break;
  case 0x137:
    DAT_005d12c4 = 1;
    return param_2;
  case 0x138:
    DAT_005d12c4 = 0;
    return param_2;
  case 0x139:
    uVar2 = FUN_00504b40(param_1,param_2,afStack_10);
    fVar1 = (float)(int)afStack_10[0];
    GLI_fn_vChangeAlphaOfMaterial(DAT_005d12cc,fVar1);
    uVar2 = FUN_00504b40(param_1,uVar2,afStack_10);
    _DAT_006fa3bc = (float)(int)afStack_10[0];
    iVar3 = FUN_00504b40(param_1,uVar2,afStack_10);
    fVar1 = _DAT_006fa3bc - fVar1;
    if (fVar1 != _DAT_0058d508) {
      DAT_005d12c4 = 1;
      DAT_005d12c0 = 1;
      if (fVar1 < _DAT_0058d508) {
        DAT_005d12c0 = -1;
      }
      _DAT_005ac000 = ((float)DAT_005d12c0 * fVar1) / (afStack_10[0] * _DAT_0058d544);
      return iVar3;
    }
    return iVar3;
  case 0x13a:
    FUN_0041d610();
  }
  return param_2;
}



/* 005244b0 FUN_005244b0 */

undefined4 FUN_005244b0(undefined4 param_1,undefined4 param_2)

{
  FUN_00405680(2);
  return param_2;
}



/* 00524d80 FUN_00524d80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00524d80(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  float afStack_10 [4];
  
  uVar3 = FUN_00504b40(param_1,param_2,afStack_10);
  uVar4 = FUN_0042f970(*(undefined4 *)((int)afStack_10[0] + 4));
  iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
  uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4);
  iVar5 = FUN_00434ec0(uVar6);
  if (((iVar5 == 0x65) || (iVar5 = FUN_00434ec0(uVar6), iVar5 == 0x68)) ||
     (iVar5 = FUN_00434ec0(uVar6), iVar5 == 0x69)) {
    iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
    uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0xc);
  }
  uVar3 = FUN_00504b40(param_1,uVar3,afStack_10);
  fVar1 = afStack_10[0];
  uVar3 = FUN_00504b40(param_1,uVar3,afStack_10);
  fVar2 = afStack_10[0];
  uVar3 = FUN_00504b40(param_1,uVar3,afStack_10);
  fVar7 = (float10)FUN_00434ad0(uVar6);
  param_2 = (float)fVar7;
  fVar7 = (float10)FUN_00434af0(uVar6);
  param_1 = (float)fVar7;
  switch(fVar1) {
  case 0.0:
    param_2 = fVar2;
    param_1 = afStack_10[0];
    break;
  case 1.4013e-45:
    param_2 = param_2 + fVar2;
    param_1 = param_1 + afStack_10[0];
    break;
  case 2.8026e-45:
    param_2 = fVar2;
    break;
  case 4.2039e-45:
    param_1 = afStack_10[0];
    break;
  case 5.60519e-45:
    param_2 = param_1;
    break;
  case 7.00649e-45:
    param_1 = param_2;
    break;
  case 8.40779e-45:
    fVar7 = ((float10)param_1 + (float10)param_2) * (float10)_DAT_0058d56c;
LAB_00524f44:
    param_2 = (float)fVar7;
    break;
  case -NAN:
    iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
    fVar7 = (float10)FUN_00434ad0(**(undefined4 **)(iVar5 + 0x14));
    goto LAB_00524f44;
  case -NAN:
    iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
    fVar7 = (float10)FUN_00434af0(**(undefined4 **)(iVar5 + 0x14));
    param_1 = (float)fVar7;
    break;
  case -NAN:
    iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
    fVar7 = (float10)FUN_00434ad0(**(undefined4 **)(iVar5 + 0x14));
    param_2 = (float)fVar7;
    iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
    fVar7 = (float10)FUN_00434af0(**(undefined4 **)(iVar5 + 0x14));
    param_1 = (float)fVar7;
    break;
  default:
    goto LAB_00524fad;
  }
  if (param_2 < _DAT_0058d568) {
    param_2 = 0.0;
  }
  if (param_1 < _DAT_0058d568) {
    param_1 = 0.0;
  }
  if (param_1 < param_2) {
    param_2 = param_1;
  }
  FUN_00434ae0(uVar6,param_2);
  FUN_00434b00(uVar6,param_1);
LAB_00524fad:
  return uVar3;
}



/* 0052b3c0 FUN_0052b3c0 */

undefined4 FUN_0052b3c0(undefined4 param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int aiStack_10 [4];
  
  uVar3 = FUN_00510560(0,param_1);
  uVar1 = FUN_00510770(1,param_1);
  uVar4 = FUN_00510770(2,param_1);
  iVar5 = FUN_00510770(3,param_1);
  iVar6 = HIE_fn_hGetSuperObjectObject(uVar3,aiStack_10);
  uVar3 = FUN_00452450(*(undefined4 *)(iVar6 + 0x10));
  cVar2 = FUN_00505fa0(uVar1,0,uVar3);
  if (cVar2 == '\0') {
    FUN_00503b10(0x23,0);
  }
  switch(uVar4) {
  case 0:
    if (aiStack_10[0] != iVar5) {
      return 1;
    }
    break;
  case 1:
    if (aiStack_10[0] == iVar5) {
      return 1;
    }
    break;
  case 2:
    if (iVar5 <= aiStack_10[0]) {
      return 1;
    }
    break;
  case 3:
    if (aiStack_10[0] <= iVar5) {
      return 1;
    }
    break;
  case 4:
    if (iVar5 < aiStack_10[0]) {
      return 1;
    }
    break;
  case 5:
    if (aiStack_10[0] < iVar5) {
      return 1;
    }
  }
  return 4;
}


