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
    if (((cVar1 == '\0') && (cVar1 = FUN_004d7230(), cVar1 != '\x01')) &&
       (cVar1 = FUN_004d7230(), cVar1 != '\x04')) {
      uVar2 = FUN_00452450(*(undefined4 *)(param_1 + 0x10));
      FUN_004f8480(uVar2);
    }
    else {
      uVar2 = FUN_00452450(*(undefined4 *)(param_1 + 0x10));
      FUN_004f8530(uVar2);
    }
    uVar2 = FUN_00452450(*(undefined4 *)(param_1 + 0x10));
    FUN_004f8180(uVar2);
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    uVar2 = FUN_00452450(*(undefined4 *)(param_1 + 0x10),param_2);
    FUN_004f8560(uVar2);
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
      FUN_004f0b60(CONCAT22(extraout_var_00,DAT_006fb300),CONCAT22(extraout_var,DAT_006fb368));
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
    FUN_004a69b0(param_1,s_NewGameDeleteSavedGame_005ae824,DAT_006fb2b0);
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
  FUN_004a69b0(param_1,*param_2,DAT_006fb2b0);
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
    FUN_004f0b60(CONCAT22(extraout_var_00,DAT_006fb300),CONCAT22(extraout_var,DAT_006fb368));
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



/* 004e0980 FUN_004e0980 */

void FUN_004e0980(void)

{
  return;
}



/* 004e0a20 FUN_004e0a20 */

void FUN_004e0a20(void)

{
  return;
}



/* 004e0a50 FUN_004e0a50 */

void FUN_004e0a50(void)

{
  return;
}



/* 004e0a80 FUN_004e0a80 */

void FUN_004e0a80(void)

{
  return;
}



/* 004e0ab0 FUN_004e0ab0 */

void FUN_004e0ab0(void)

{
  return;
}



/* 004e0b10 FUN_004e0b10 */

void FUN_004e0b10(void)

{
  return;
}



/* 004e0b70 FUN_004e0b70 */

void FUN_004e0b70(void)

{
  return;
}



/* 004e0c30 FUN_004e0c30 */

void FUN_004e0c30(void)

{
  return;
}



/* 004e0c60 FUN_004e0c60 */

void FUN_004e0c60(void)

{
  return;
}



/* 004e0c90 FUN_004e0c90 */

void FUN_004e0c90(void)

{
  return;
}



/* 004e0d00 FUN_004e0d00 */

void FUN_004e0d00(void)

{
  return;
}



/* 004e0d30 FUN_004e0d30 */

void FUN_004e0d30(void)

{
  return;
}



/* 004e0d60 FUN_004e0d60 */

void FUN_004e0d60(void)

{
  return;
}



/* 004e0df0 FUN_004e0df0 */

void FUN_004e0df0(void)

{
  return;
}



/* 004e0e20 FUN_004e0e20 */

void FUN_004e0e20(void)

{
  return;
}



/* 004e0e50 FUN_004e0e50 */

void FUN_004e0e50(void)

{
  return;
}



/* 004e0e80 FUN_004e0e80 */

void FUN_004e0e80(void)

{
  return;
}



/* 004e0fd0 FUN_004e0fd0 */

void FUN_004e0fd0(void)

{
  return;
}



/* 004e1080 FUN_004e1080 */

void FUN_004e1080(void)

{
  return;
}



/* 004e12c0 FUN_004e12c0 */

void FUN_004e12c0(void)

{
  return;
}



/* 004e12f0 FUN_004e12f0 */

void FUN_004e12f0(void)

{
  return;
}



/* 004e1320 FUN_004e1320 */

void FUN_004e1320(void)

{
  return;
}



/* 004e1350 FUN_004e1350 */

void FUN_004e1350(void)

{
  return;
}



/* 004e1380 FUN_004e1380 */

void FUN_004e1380(void)

{
  return;
}



/* 004e13b0 FUN_004e13b0 */

void FUN_004e13b0(void)

{
  return;
}



/* 004e13e0 FUN_004e13e0 */

void FUN_004e13e0(void)

{
  return;
}



/* 004e1420 FUN_004e1420 */

void FUN_004e1420(void)

{
  return;
}



/* 004e1450 FUN_004e1450 */

void FUN_004e1450(void)

{
  return;
}



/* 004e14c0 FUN_004e14c0 */

void FUN_004e14c0(void)

{
  return;
}



/* 004e1520 FUN_004e1520 */

void FUN_004e1520(void)

{
  return;
}



/* 004e1690 FUN_004e1690 */

void FUN_004e1690(void)

{
  return;
}



/* 004e1830 FUN_004e1830 */

void FUN_004e1830(void)

{
  return;
}



/* 004e1930 FUN_004e1930 */

void FUN_004e1930(void)

{
  return;
}



/* 004e1bb0 FUN_004e1bb0 */

void FUN_004e1bb0(void)

{
  return;
}



/* 004e1be0 FUN_004e1be0 */

void FUN_004e1be0(void)

{
  return;
}



/* 004e1c10 FUN_004e1c10 */

void FUN_004e1c10(void)

{
  return;
}



/* 004e1c40 FUN_004e1c40 */

void FUN_004e1c40(void)

{
  return;
}



/* 004e1c70 FUN_004e1c70 */

void FUN_004e1c70(void)

{
  return;
}



/* 004e1ca0 FUN_004e1ca0 */

void FUN_004e1ca0(void)

{
  return;
}



/* 004e1cd0 FUN_004e1cd0 */

void FUN_004e1cd0(void)

{
  return;
}



/* 004e1d00 FUN_004e1d00 */

void FUN_004e1d00(void)

{
  return;
}



/* 004e1d90 FUN_004e1d90 */

void FUN_004e1d90(void)

{
  return;
}



/* 004e1e90 FUN_004e1e90 */

void FUN_004e1e90(void)

{
  return;
}



/* 004e1ec0 FUN_004e1ec0 */

void FUN_004e1ec0(void)

{
  return;
}



/* 004e1ef0 FUN_004e1ef0 */

void FUN_004e1ef0(void)

{
  return;
}



/* 004e2220 FUN_004e2220 */

void FUN_004e2220(void)

{
  return;
}



/* 004e2250 FUN_004e2250 */

void FUN_004e2250(void)

{
  return;
}



/* 004e2280 FUN_004e2280 */

void FUN_004e2280(void)

{
  return;
}



/* 004e22b0 FUN_004e22b0 */

void FUN_004e22b0(void)

{
  return;
}



/* 004e22e0 FUN_004e22e0 */

void FUN_004e22e0(void)

{
  return;
}



/* 004e2350 FUN_004e2350 */

void FUN_004e2350(void)

{
  return;
}



/* 004e2380 FUN_004e2380 */

void FUN_004e2380(void)

{
  return;
}



/* 004e2410 FUN_004e2410 */

void FUN_004e2410(void)

{
  return;
}



/* 004e2470 FUN_004e2470 */

void FUN_004e2470(void)

{
  return;
}



/* 004e24a0 FUN_004e24a0 */

void FUN_004e24a0(void)

{
  return;
}



/* 004e24d0 FUN_004e24d0 */

void FUN_004e24d0(void)

{
  return;
}



/* 004e2540 FUN_004e2540 */

void FUN_004e2540(void)

{
  return;
}



/* 004e2580 FUN_004e2580 */

void FUN_004e2580(void)

{
  return;
}



/* 004e25c0 FUN_004e25c0 */

void FUN_004e25c0(void)

{
  return;
}



/* 004e25f0 FUN_004e25f0 */

void FUN_004e25f0(void)

{
  return;
}



/* 004e2620 FUN_004e2620 */

void FUN_004e2620(void)

{
  return;
}



/* 004e2660 FUN_004e2660 */

void FUN_004e2660(void)

{
  return;
}



/* 004e26b0 FUN_004e26b0 */

void FUN_004e26b0(void)

{
  return;
}



/* 004e26e0 FUN_004e26e0 */

void FUN_004e26e0(void)

{
  return;
}



/* 004e2710 FUN_004e2710 */

void FUN_004e2710(void)

{
  return;
}



/* 004e2750 FUN_004e2750 */

void FUN_004e2750(void)

{
  return;
}



/* 004e2780 FUN_004e2780 */

void FUN_004e2780(void)

{
  return;
}



/* 004e27b0 FUN_004e27b0 */

void FUN_004e27b0(void)

{
  return;
}



/* 004e27f0 FUN_004e27f0 */

void FUN_004e27f0(void)

{
  return;
}



/* 004e2830 FUN_004e2830 */

void FUN_004e2830(void)

{
  return;
}



/* 004e2860 FUN_004e2860 */

void FUN_004e2860(void)

{
  return;
}



/* 004e2890 FUN_004e2890 */

void FUN_004e2890(void)

{
  return;
}



/* 004e28c0 FUN_004e28c0 */

void FUN_004e28c0(void)

{
  return;
}



/* 004e28f0 FUN_004e28f0 */

void FUN_004e28f0(void)

{
  return;
}



/* 004e2980 FUN_004e2980 */

void FUN_004e2980(void)

{
  return;
}



/* 004e29c0 FUN_004e29c0 */

void FUN_004e29c0(void)

{
  return;
}



/* 004e29f0 FUN_004e29f0 */

void FUN_004e29f0(void)

{
  return;
}



/* 004f0e00 FUN_004f0e00 */

void FUN_004f0e00(void)

{
  return;
}



/* 004fbe10 FUN_004fbe10 */

void FUN_004fbe10(void)

{
  return;
}



/* 004fc050 FUN_004fc050 */

void FUN_004fc050(undefined4 *param_1,undefined4 *param_2)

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



/* 00510140 FUN_00510140 */

void FUN_00510140(void)

{
  return;
}



/* 00510150 FUN_00510150 */

void FUN_00510150(void)

{
  return;
}



/* 005101e0 FUN_005101e0 */

void FUN_005101e0(void)

{
  return;
}



/* 005101f0 FUN_005101f0 */

void FUN_005101f0(void)

{
  return;
}



/* 00515860 FUN_00515860 */

int FUN_00515860(undefined4 param_1,int param_2,uint *param_3)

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
  FUN_00507c40(uVar5,param_1,puVar7);
  iVar6 = FUN_00511150(param_2);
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



/* 00516c40 FUN_00516c40 */

undefined4 FUN_00516c40(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00412af0();
  *param_3 = uVar1;
  return param_2;
}



/* 00516f20 FUN_00516f20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00516f20(undefined4 param_1,int param_2,undefined4 *param_3)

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
  uVar1 = FUN_00504ac0(param_1,param_2,aiStack_10);
  uVar2 = FUN_0042f970(*(undefined4 *)(aiStack_10[0] + 4));
  iVar3 = FUN_00504ac0(param_1,uVar1,aiStack_10);
  fVar4 = (float10)FUN_00510ca0(uVar2,aiStack_10[0]);
  fVar5 = (float10)WP_fnx_WayPoint_GetRadius(aiStack_10[0]);
  if ((float10)(float)fVar4 - fVar5 <= (float10)_DAT_0058d474) {
    *param_3 = 1;
    return iVar3;
  }
  *param_3 = 0;
  return iVar3;
}



/* 00516fd0 FUN_00516fd0 */

int FUN_00516fd0(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  char cVar2;
  
  if (*(int *)(param_2 + -8) != 0x68) {
    *param_3 = 0;
    return param_2;
  }
  cVar2 = '\0';
  iVar1 = FUN_00511150(param_1);
  if (iVar1 != 0) {
    cVar2 = *(char *)(iVar1 + 0x254);
    *(undefined1 *)(iVar1 + 0x254) = 0;
  }
  *param_3 = (uint)(cVar2 != '\0');
  return param_2;
}



/* 00517110 FUN_00517110 */

int FUN_00517110(undefined4 param_1,int param_2,uint *param_3)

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
  FUN_00507c40(uVar2,uVar4,puVar8);
  *param_3 = 0;
  uVar7 = 0;
  switch(tVar1) {
  case 0x6a:
  case 0x6e:
    uVar4 = FUN_00504ac0(param_1,iVar5,auStack_10);
    uVar6 = auStack_10[0];
    iVar5 = FUN_00504ac0(param_1,uVar4,auStack_10);
    uVar7 = auStack_10[0];
    break;
  case 0x6b:
    uVar4 = FUN_00504ac0(param_1,iVar5,auStack_10);
    uVar6 = auStack_10[0];
    iVar5 = FUN_00504ac0(param_1,uVar4,auStack_10);
    goto joined_r0x0051724d;
  case 0x6c:
  case 0x6f:
    iVar3 = HIE_fn_lGetSuperObjectType(param_2);
    if (iVar3 == 4) {
      uVar4 = HIE_fn_hGetSuperObjectObject(param_2);
    }
    else {
      uVar4 = 0;
    }
    uVar6 = FUN_0058af20(uVar4);
    iVar5 = FUN_00504ac0(param_1,iVar5,auStack_10);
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
    uVar6 = FUN_0058af20(uVar4);
    iVar5 = FUN_00504ac0(param_1,iVar5,auStack_10);
joined_r0x0051724d:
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



/* 00519140 FUN_00519140 */

undefined4 FUN_00519140(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_10 [16];
  
  piVar2 = param_3;
  uVar1 = *(undefined4 *)(param_2 + -8);
  uVar3 = FUN_00504ac0(param_1,param_2,param_3);
  iVar5 = *piVar2;
  iVar4 = GMT_fn_b_ulIsValid(iVar5);
  if ((iVar4 != 0) && (iVar5 = GMT_fn_hGetVisualMaterial(iVar5), iVar5 != 0)) {
    switch(uVar1) {
    case 0x6d:
      GLI_xGetMaterialColor(iVar5,auStack_10);
      FUN_00511610(auStack_10,piVar2);
      return uVar3;
    case 0x6e:
      GLI_xGetMaterialSpecularCoef(iVar5,&param_2,auStack_10);
      FUN_00511610(auStack_10,piVar2);
      return uVar3;
    case 0x6f:
      GLI_xGetMaterialSpecularCoef(iVar5,&param_2,auStack_10);
      *piVar2 = param_2;
      piVar2[3] = 6;
      return uVar3;
    case 0x70:
      GLI_xGetMaterialDiffuseCoef(iVar5,auStack_10);
      FUN_00511610(auStack_10,piVar2);
      return uVar3;
    case 0x71:
      GLI_xGetMaterialAmbientCoef(iVar5,auStack_10);
      FUN_00511610(auStack_10,piVar2);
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



/* 00519340 FUN_00519340 */

/* WARNING: Removing unreachable block (ram,0x0051958d) */

int FUN_00519340(undefined4 param_1,int param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uStack_4;
  
  uVar4 = 0;
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x5a:
    uVar2 = FUN_00504ac0(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_00504ac0(param_1,uVar2,param_3);
    uVar4 = FUN_00519780(uVar4,*param_3);
    *param_3 = uVar4;
    param_3[3] = 0x28;
    return iVar3;
  case 0x5b:
    uVar2 = FUN_00504ac0(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_00504ac0(param_1,uVar2,param_3);
    if (param_3[3] == 8) {
      bVar1 = ftol();
      uStack_4 = (uint)bVar1;
    }
    else {
      uStack_4 = (uint)(byte)*param_3;
    }
    goto LAB_005194da;
  case 0x5c:
    uVar2 = FUN_00504ac0(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_00504ac0(param_1,uVar2,param_3);
    if (param_3[3] == 8) {
      bVar1 = ftol();
    }
    else {
      bVar1 = (byte)*param_3;
    }
    uStack_4 = (uint)bVar1 << 8;
    uVar4 = FUN_00519780(uVar4,uStack_4);
    *param_3 = uVar4;
    param_3[3] = 0x28;
    return iVar3;
  case 0x5d:
    uVar2 = FUN_00504ac0(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_00504ac0(param_1,uVar2,param_3);
    if (param_3[3] == 8) {
      bVar1 = ftol();
    }
    else {
      bVar1 = (byte)*param_3;
    }
    uStack_4 = (uint)bVar1 << 0x10;
    uVar4 = FUN_00519780(uVar4,uStack_4);
    *param_3 = uVar4;
    param_3[3] = 0x28;
    return iVar3;
  case 0x5e:
    uVar2 = FUN_00504ac0(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_00504ac0(param_1,uVar2,param_3);
    if (param_3[3] == 8) {
      bVar1 = ftol();
      uStack_4 = (uint)bVar1 << 0x18;
    }
    else {
      uStack_4 = (uint)(byte)*param_3 << 0x18;
    }
LAB_005194da:
    uVar4 = FUN_00519780(uVar4,uStack_4);
    *param_3 = uVar4;
    param_3[3] = 0x28;
    return iVar3;
  case 0x5f:
    *param_3 = 0;
    iVar3 = FUN_00519720(param_1,param_2,param_3);
    return iVar3;
  case 0x60:
    *param_3 = 0;
    iVar3 = FUN_005195f0(param_1,param_2,param_3);
    return iVar3;
  case 0x61:
    param_2 = FUN_00504ac0(param_1,param_2,param_3);
    uVar4 = (uint)(byte)*param_3;
    break;
  case 0x62:
    param_2 = FUN_00504ac0(param_1,param_2,param_3);
    uVar4 = (uint)*(byte *)((int)param_3 + 1);
    break;
  case 99:
    param_2 = FUN_00504ac0(param_1,param_2,param_3);
    uVar4 = (uint)*(byte *)((int)param_3 + 2);
    break;
  case 100:
    param_2 = FUN_00504ac0(param_1,param_2,param_3);
    uVar4 = (uint)*(byte *)((int)param_3 + 3);
  }
  if (100 < uVar4) {
    uVar4 = 100;
  }
  *param_3 = uVar4;
  param_3[3] = 6;
  return param_2;
}



/* 00519990 FUN_00519990 */

int FUN_00519990(undefined4 param_1,float param_2,float *param_3)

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
  FUN_00507c40(uVar3,uVar5,puVar8);
  pfVar2 = param_3;
  if (tVar1 == 0xb5) {
    puVar8 = (undefined4 *)HIE_fn_hGetSuperObjectObject(param_2);
    uVar9 = FUN_004367a0(*puVar8);
    *param_3 = (float)(uVar9 & 0xff);
    param_3[3] = 8.40779e-45;
  }
  else {
    if (tVar1 == 0xbf) {
      uVar5 = FUN_00504ac0(param_1,iVar7,param_3);
      uVar6 = FUN_0042f970(*(undefined4 *)((int)*pfVar2 + 4));
      iVar7 = FUN_00504ac0(param_1,uVar5,pfVar2);
      fVar10 = (float10)FUN_00510ca0(uVar6,*pfVar2);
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



/* 00519b40 FUN_00519b40 */

int FUN_00519b40(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_10 [4];
  
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0xc1:
    iVar1 = FUN_00504ac0(param_1,param_2,auStack_10);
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



/* 00519c30 FUN_00519c30 */

int FUN_00519c30(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + -8);
  if (iVar1 == 0xb6) {
    if (DAT_00691fd0 == 0) {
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
    if (DAT_00691fd0 != 0) {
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
    if (DAT_00691fd0 != 0) {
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



/* 0051a220 FUN_0051a220 */

int FUN_0051a220(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int aiStack_10 [3];
  int iStack_4;
  
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x76:
    *param_3 = DAT_006d19d0;
    param_3[3] = 6;
    return param_2;
  case 0x77:
    *param_3 = DAT_006d19d4;
    param_3[3] = 6;
    return param_2;
  case 0x78:
    iVar1 = FUN_00504ac0(param_1,param_2,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    aiStack_10[0] = DAT_006d19d0 + aiStack_10[0];
    DAT_006d19d0 = aiStack_10[0];
    if (DAT_006d19d4 < aiStack_10[0]) {
      DAT_006d19d0 = DAT_006d19d4;
      *param_3 = DAT_006d19d4;
      param_3[3] = 6;
      return iVar1;
    }
    break;
  case 0x79:
    iVar1 = FUN_00504ac0(param_1,param_2,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    aiStack_10[0] = DAT_006d19d4 + aiStack_10[0];
    DAT_006d19d4 = aiStack_10[0];
    if (0xff < aiStack_10[0]) {
      aiStack_10[0] = 0xff;
      DAT_006d19d4 = 0xff;
    }
    break;
  case 0x7a:
    iVar1 = FUN_00504ac0(param_1,param_2,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    DAT_006d19d0 = DAT_006d19d0 - aiStack_10[0];
    if (DAT_006d19d0 < 0) {
      DAT_006d19d0 = 0;
    }
    *param_3 = DAT_006d19d0;
    param_3[3] = 6;
    return iVar1;
  case 0x7b:
    iVar1 = FUN_00504ac0(param_1,param_2,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    DAT_006d19d4 = DAT_006d19d4 - aiStack_10[0];
    if (DAT_006d19d4 < 0) {
      DAT_006d19d4 = 0;
    }
    *param_3 = DAT_006d19d4;
    param_3[3] = 6;
    return iVar1;
  default:
    FUN_00503a90(0x27,0);
    return param_2;
  }
  *param_3 = aiStack_10[0];
  param_3[3] = 6;
  return iVar1;
}



/* 0051b7a0 FUN_0051b7a0 */

int FUN_0051b7a0(undefined4 param_1,int param_2,int *param_3)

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
  FUN_00507c40(uVar4,uVar7,puVar6);
  piVar3 = param_3;
  switch(tVar1 - 0x9e) {
  case 0:
  case 1:
  case 2:
  case 5:
    iVar5 = FUN_00504ac0(param_1,iVar5,param_3);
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
      FUN_00504ac0(param_1,iVar5,piVar3);
    }
    bVar2 = true;
    break;
  case 3:
    bVar2 = false;
    break;
  case 4:
    break;
  default:
    FUN_00503a90(0x27,0);
    return iVar5;
  }
  if (bVar2) {
    HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
  }
  else {
    HIE_fn_hGetSuperObjectMatrix(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0051b8b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar5 = (*(code *)(&PTR_FUN_0051b998)[tVar1 - 0x9e])();
  return iVar5;
}



/* 0051b9b0 FUN_0051b9b0 */

int FUN_0051b9b0(undefined4 param_1,int param_2,int *param_3)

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
    FUN_00503a90(0x27,0);
    return param_2;
  }
  uVar4 = FUN_00504ac0(param_1,param_2,param_3);
  pcVar3 = (char *)*param_3;
  iVar5 = FUN_00504ac0(param_1,uVar4,param_3);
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



/* 0051cf60 FUN_0051cf60 */

int FUN_0051cf60(undefined4 param_1,int param_2,float *param_3)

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
    FUN_00503a90(0x27,0);
    return param_2;
  }
  iVar1 = FUN_00504ac0(param_1,param_2,param_3);
  uVar2 = FUN_0042f970(*(undefined4 *)((int)*param_3 + 4));
  iVar3 = HIE_fn_hGetSuperObjectObject(uVar2);
  FUN_004352e0(*(undefined4 *)(iVar3 + 0x14));
  CAM_fn_vInitCameraStructure(uVar2,auStack_a4);
  FUN_004fdca0(auStack_a4,0);
  uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar2,&fStack_b0);
  POS_fn_vGetTranslationVector(uVar2);
  param_3[3] = 1.12104e-44;
  *param_3 = SQRT((fStack_a8 - fStack_24) * (fStack_a8 - fStack_24) +
                  (fStack_ac - fStack_28) * (fStack_ac - fStack_28) +
                  (fStack_b0 - fStack_2c) * (fStack_b0 - fStack_2c));
  return iVar1;
}



/* 0051d050 FUN_0051d050 */

undefined4 FUN_0051d050(undefined4 param_1,int param_2,float *param_3)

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
  uVar1 = FUN_00504ac0(param_1,param_2,param_3);
  if (*param_3 == 0.0) {
    uVar2 = FUN_00504ac0(param_1,uVar1,param_3);
    uVar1 = FUN_0042f970(*(undefined4 *)((int)*param_3 + 4));
    iVar3 = HIE_fn_hGetSuperObjectObject(uVar1);
    uVar1 = **(undefined4 **)(iVar3 + 0x14);
  }
  else {
    uVar2 = FUN_00504ac0(param_1,uVar1,param_3);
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
    FUN_00503a90(0x27,0);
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



/* 0051dcb0 FUN_0051dcb0 */

int FUN_0051dcb0(undefined4 param_1,int param_2)

{
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x15a:
    FUN_004d96e0(DAT_006f4910);
    return param_2;
  case 0x15b:
    FUN_004d96e0(DAT_006f492c);
    return param_2;
  case 0x15c:
    FUN_004d96e0(DAT_006f4924);
    return param_2;
  case 0x15d:
    FUN_004d9720();
  }
  return param_2;
}



/* 0051e170 FUN_0051e170 */

int FUN_0051e170(undefined4 param_1,int param_2)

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
  FUN_00507c40(uVar2,uVar4,puVar5);
  switch(tVar1) {
  case 0x14b:
    FUN_00438b80(param_2);
    return iVar3;
  case 0x14c:
    FUN_00438c70(param_2);
    return iVar3;
  case 0x14d:
    iVar3 = FUN_00504ac0(param_1,iVar3,auStack_10);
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



/* 0051eda0 FUN_0051eda0 */

int FUN_0051eda0(undefined4 param_1,int param_2)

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
  FUN_00507c40(uVar3,param_1,puVar6);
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



/* 0051f1a0 FUN_0051f1a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0051f1a0(undefined4 param_1,int param_2)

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
  FUN_00507c40(uVar3,uVar4,puVar9);
  uVar4 = FUN_00504ac0(uVar8,iVar6,&fStack_10);
  pfVar5 = (float *)FUN_00511110(param_1);
  fVar2 = fStack_10;
  switch(tVar1) {
  case 0x13:
    pfVar5[1] = fStack_10;
    pfVar5[2] = fStack_c;
    pfVar5[3] = fStack_8;
    uVar4 = FUN_00504ac0(uVar8,uVar4,&fStack_10);
    uVar8 = FUN_00504ac0(uVar8,uVar4,&fStack_20);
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
    FUN_0051e490(param_1,&fStack_10);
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
    FUN_0051e4f0(param_1,&fStack_10);
    return uVar4;
  case 0x1c:
    FUN_0051e600(param_1,&fStack_10);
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
    uVar8 = FUN_00504ac0(uVar8,uVar4,&fStack_10);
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



/* 00520060 FUN_00520060 */

undefined4 FUN_00520060(undefined4 param_1,int param_2)

{
  tdeProcedureId_ tVar1;
  undefined4 uVar2;
  int iVar3;
  uchar uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 auStack_10 [4];
  
  iVar3 = param_2;
  uVar2 = param_1;
  puVar6 = &param_1;
  tVar1 = *(tdeProcedureId_ *)(param_2 + -8);
  uVar5 = param_1;
  uVar4 = fn_ucGetProcedureUltraOperator(tVar1);
  FUN_00507c40(uVar4,uVar5,puVar6);
  uVar5 = FUN_00504ac0(uVar2,iVar3,auStack_10);
  switch(tVar1) {
  case 0x59:
    FUN_00453f00(uVar2,auStack_10[0],0);
    uStack_1c = 0x7f7ffff8;
    uStack_18 = 0x7f7ffff8;
    uStack_14 = 0x7f7ffff8;
    FUN_00454000(uVar2,auStack_10[0],0x7f7ffff8,0x7f7ffff8,0x7f7ffff8);
    FUN_004540b0(uVar2,auStack_10[0],0x7f7ffff8);
    FUN_004540f0(uVar2,auStack_10[0],0x7f7ffff8);
    FUN_00454130(uVar2,auStack_10[0],0x7f7ffff8);
    return uVar5;
  case 0x5a:
    FUN_00454280(uVar2,auStack_10[0]);
    return uVar5;
  case 0x5b:
    puVar6 = (undefined4 *)HIE_fn_hGetSuperObjectObject(uVar2,auStack_10[0]);
    uVar7 = FUN_004369f0(*puVar6);
    uVar7 = FUN_004537f0(uVar7);
    uVar7 = HIE_fn_hGetSuperObjectMatrix(uVar7);
    POS_fn_vGetTranslationVector(uVar7,&uStack_1c);
    uStack_1c = 0x7f7ffff8;
    uStack_18 = 0x7f7ffff8;
    uStack_14 = 0x7f7ffff8;
    FUN_00454000(uVar2,auStack_10[0],0x7f7ffff8,0x7f7ffff8,0x7f7ffff8);
    return uVar5;
  case 0x5c:
    FUN_00455040(uVar2,auStack_10[0],&uStack_1c);
    FUN_005111d0(0,0x40c90fdb,&uStack_1c);
    FUN_00454170(uVar2,auStack_10[0],uStack_1c,uStack_18,uStack_14);
    break;
  case 0xf6:
    FUN_00454330(param_1);
    return uVar5;
  }
  return uVar5;
}



/* 00520580 FUN_00520580 */

undefined4 FUN_00520580(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = DAT_005aacdc;
  DAT_005aacdc = 1;
  FUN_00407ec0(s_AI_SaveGame_005cb08c);
  DAT_005aacdc = uVar1 & 0xffff;
  return param_2;
}



/* 005206d0 FUN_005206d0 */

undefined4 FUN_005206d0(undefined4 param_1,float param_2)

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
  uVar2 = FUN_00504ac0(param_1,param_2,afStack_20);
  if (afStack_20[0] != 0.0) {
    iVar4 = *(int *)((int)afStack_20[0] + 8);
  }
  if ((iVar4 != 0) && (cVar1 = VET_fn_bVisualEnvironmentHasFog(iVar4), cVar1 != '\0')) {
    switch(uVar3) {
    default:
      return uVar2;
    case 0x6c:
      uVar3 = FUN_00504ac0(param_1,uVar2,afStack_20);
      FUN_005114d0(afStack_20,auStack_10);
      VET_fn_vSetColorInFog(iVar4,auStack_10);
      return uVar3;
    case 0x6d:
      uVar3 = FUN_00504ac0(param_1,uVar2,afStack_20);
      if (iStack_14 == 8) {
        param_2 = afStack_20[0];
      }
      else {
        param_2 = (float)(int)afStack_20[0];
      }
    }
    VET_fn_vSetNearInFog(iVar4,param_2);
    uVar3 = FUN_00504ac0(param_1,uVar3,afStack_20);
    if (iStack_14 == 8) {
      param_2 = afStack_20[0];
    }
    else {
      param_2 = (float)(int)afStack_20[0];
    }
    VET_fn_vSetFarInFog(iVar4,param_2);
    uVar3 = FUN_00504ac0(param_1,uVar3,afStack_20);
    if (iStack_14 == 8) {
      param_2 = afStack_20[0];
    }
    else {
      param_2 = (float)(int)afStack_20[0];
    }
    VET_fn_vSetInfiniteInFog(iVar4,param_2);
    return uVar3;
  }
  uVar3 = FUN_00504900(param_2);
  return uVar3;
}



/* 00522510 FUN_00522510 */

int FUN_00522510(undefined4 param_1,int param_2)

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



/* 00522630 FUN_00522630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00522630(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int aiStack_10 [4];
  
  uVar3 = param_1;
  uVar2 = *(undefined4 *)(param_2 + -8);
  uVar1 = FUN_00504ac0(param_1,param_2,aiStack_10);
  switch(uVar2) {
  case 0x13b:
    DAT_006d19b8 = 0;
    DLG_fn_vEndDraw(1);
    return uVar1;
  case 0x13c:
    FUN_004d96e0(DAT_006f4924);
    uVar2 = FUN_00437340();
    uVar2 = FUN_00437330(uVar2);
    FUN_0041d150(uVar2);
    DAT_006d19b8 = DLG_fn_vGetGlobalAddress(aiStack_10[0]);
    *(undefined4 *)(DAT_006d19b8 + 0x344) = uVar3;
    uVar2 = FUN_00504ac0(uVar3,uVar1,aiStack_10);
    DLG_fn_vInitDraw(DAT_006d19b8,aiStack_10[0]);
    FUN_004d96e0(DAT_006f4924);
    DAT_005cb088 = 1;
    return uVar2;
  case 0x13d:
    param_2 = CONCAT31(param_2._1_3_,(undefined1)aiStack_10[0]);
    DAT_006d19b8 = DLG_fn_xGetCurrentPointer();
    if (DAT_006d19b8 == 0) {
      return uVar1;
    }
    uVar2 = FUN_00437340();
    uVar2 = FUN_00437330(uVar2);
    iVar5 = FUN_0041d190(uVar2);
    if (iVar5 == 0) {
      return uVar1;
    }
    iVar5 = FUN_0041d190(*(undefined4 *)(DAT_006d19b8 + 0x344));
    if (iVar5 == 0) {
      return uVar1;
    }
    DLG_fn_vScroll(DAT_006d19b8,param_2);
    iVar5 = *(int *)(*(int *)(DAT_006d19b8 + 0x330 + *(char *)(DAT_006d19b8 + 0x321) * 4) + 0x3c0);
    if (iVar5 == 0) {
      return uVar1;
    }
    goto LAB_00522940;
  case 0x13e:
    uVar2 = FUN_00437340();
    uVar3 = FUN_00437330(uVar2);
    DAT_006d19b8 = DLG_fn_xGetCurrentPointer();
    if (DAT_006d19b8 == 0) {
      return uVar1;
    }
    uVar2 = FUN_00437340();
    uVar2 = FUN_00437330(uVar2);
    iVar5 = FUN_0041d190(uVar2);
    if (iVar5 == 0) {
      return uVar1;
    }
    iVar5 = FUN_0041d190(*(undefined4 *)(DAT_006d19b8 + 0x344));
    iVar4 = DAT_006d19b8;
    if (iVar5 == 0) {
      return uVar1;
    }
    iVar5 = *(int *)(DAT_006d19b8 + 0x330 + *(char *)(DAT_006d19b8 + 0x321) * 4);
    if ((*(int *)(iVar5 + 0x3bc) == 0) && (*(int *)(iVar5 + 0x3d0) != 0)) {
      return uVar1;
    }
    iVar5 = *(int *)(iVar5 + 0x3c4);
    DLG_fn_vSelect(&DAT_006d19b8);
    if (DAT_006d19b8 == 0) {
      DLG_fn_vEndDraw(1);
    }
    if (iVar4 != DAT_006d19b8) {
      DAT_005cb088 = 1;
    }
    break;
  case 0x13f:
    param_2 = aiStack_10[0];
    uVar2 = FUN_00504ac0(uVar3,uVar1,aiStack_10);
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
      FUN_00521440(*(undefined4 *)(iVar5 + 4));
    }
  default:
    goto LAB_005229da;
  }
  if (iVar5 != 0) {
LAB_00522940:
    iVar5 = FUN_0042c980(uVar3,iVar5,0);
    if (iVar5 == 0) {
      FUN_00504860(2);
      return uVar1;
    }
  }
LAB_005229da:
  return uVar1;
}



/* 00522cd0 FUN_00522cd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00522cd0(undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  float afStack_10 [4];
  
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x135:
    iVar3 = FUN_00504ac0(param_1,param_2,afStack_10);
    GLI_fn_vChangeAlphaOfMaterial(DAT_005d12c4,(float)(int)afStack_10[0]);
    return iVar3;
  case 0x136:
    param_2 = FUN_00504ac0(param_1,param_2,afStack_10);
    if ((&DAT_006fa3c0)[(int)afStack_10[0]] != 0) {
      GLI_xSetMaterialTexture(DAT_005d12c4,(&DAT_006fa3c0)[(int)afStack_10[0]]);
      return param_2;
    }
    break;
  case 0x137:
    DAT_005d12bc = 1;
    return param_2;
  case 0x138:
    DAT_005d12bc = 0;
    return param_2;
  case 0x139:
    uVar2 = FUN_00504ac0(param_1,param_2,afStack_10);
    fVar1 = (float)(int)afStack_10[0];
    GLI_fn_vChangeAlphaOfMaterial(DAT_005d12c4,fVar1);
    uVar2 = FUN_00504ac0(param_1,uVar2,afStack_10);
    _DAT_006fa3bc = (float)(int)afStack_10[0];
    iVar3 = FUN_00504ac0(param_1,uVar2,afStack_10);
    fVar1 = _DAT_006fa3bc - fVar1;
    if (fVar1 != _DAT_0058d508) {
      DAT_005d12bc = 1;
      DAT_005d12b8 = 1;
      if (fVar1 < _DAT_0058d508) {
        DAT_005d12b8 = -1;
      }
      _DAT_005ac000 = ((float)DAT_005d12b8 * fVar1) / (afStack_10[0] * _DAT_0058d544);
      return iVar3;
    }
    return iVar3;
  case 0x13a:
    FUN_0041d610();
  }
  return param_2;
}



/* 00524450 FUN_00524450 */

undefined4 FUN_00524450(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_10 [4];
  
  iVar1 = *(int *)(param_2 + -8);
  uVar3 = FUN_00504ac0(param_1,param_2,aiStack_10);
  iVar2 = aiStack_10[0];
  uVar3 = FUN_00504ac0(param_1,uVar3,aiStack_10);
  if (aiStack_10[0] < 1) {
    return uVar3;
  }
  FUN_00421c20(iVar2,aiStack_10[0]);
  if (iVar1 != 300) {
    if (iVar1 != 0x12d) {
      return uVar3;
    }
    uVar3 = FUN_00524430(param_1,uVar3);
    return uVar3;
  }
  uVar3 = FUN_00524440(param_1,uVar3);
  return uVar3;
}



/* 00524d00 FUN_00524d00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00524d00(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  float afStack_10 [4];
  
  uVar3 = FUN_00504ac0(param_1,param_2,afStack_10);
  uVar4 = FUN_0042f970(*(undefined4 *)((int)afStack_10[0] + 4));
  iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
  uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4);
  iVar5 = FUN_00434ec0(uVar6);
  if (((iVar5 == 0x65) || (iVar5 = FUN_00434ec0(uVar6), iVar5 == 0x68)) ||
     (iVar5 = FUN_00434ec0(uVar6), iVar5 == 0x69)) {
    iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
    uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0xc);
  }
  uVar3 = FUN_00504ac0(param_1,uVar3,afStack_10);
  fVar1 = afStack_10[0];
  uVar3 = FUN_00504ac0(param_1,uVar3,afStack_10);
  fVar2 = afStack_10[0];
  uVar3 = FUN_00504ac0(param_1,uVar3,afStack_10);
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
LAB_00524ec4:
    param_2 = (float)fVar7;
    break;
  case -NAN:
    iVar5 = HIE_fn_hGetSuperObjectObject(uVar4);
    fVar7 = (float10)FUN_00434ad0(**(undefined4 **)(iVar5 + 0x14));
    goto LAB_00524ec4;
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
    goto LAB_00524f2d;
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
LAB_00524f2d:
  return uVar3;
}



/* 0052b340 FUN_0052b340 */

undefined4 FUN_0052b340(undefined4 param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int aiStack_10 [4];
  
  uVar3 = FUN_005104e0(0,param_1);
  uVar1 = FUN_005106f0(1,param_1);
  uVar4 = FUN_005106f0(2,param_1);
  iVar5 = FUN_005106f0(3,param_1);
  iVar6 = HIE_fn_hGetSuperObjectObject(uVar3,aiStack_10);
  uVar3 = FUN_00452450(*(undefined4 *)(iVar6 + 0x10));
  cVar2 = FUN_00505f20(uVar1,0,uVar3);
  if (cVar2 == '\0') {
    FUN_00503a90(0x23,0);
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


