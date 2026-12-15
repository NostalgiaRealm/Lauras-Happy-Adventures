/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 0040fb80 FUN_0040fb80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040fb80(void)

{
  return _DAT_0057b5e0;
}



/* 00417180 FUN_00417180 */

bool FUN_00417180(void)

{
  short sVar1;
  
  sVar1 = INV_fn_wGetEmptyBoxNumber(DAT_0059da98);
  return sVar1 == 0;
}



/* 00418950 FUN_00418950 */

undefined4 FUN_00418950(undefined4 param_1,char *param_2,undefined4 *param_3,int param_4)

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
  if (DAT_0059db98 == (short *)0x0) {
    return 0;
  }
  puVar7 = *(undefined4 **)(DAT_0059db98 + 0x16);
  iVar3 = (int)*DAT_0059db98;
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
    iVar3 = _strcmpi(param_2,s_DecoObjectName_0057c634);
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
      pcVar9 = (char *)0x59dab0;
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
      iVar3 = _strcmpi(param_2,s_AddListOfTextures_0057c620);
      if (iVar3 == 0) {
        DAT_0059db78 = (undefined4 *)FUN_00419120();
        *DAT_0059db78 = 0;
        DAT_0059db78[1] = 0;
        DAT_0059db78[2] = 0;
        if (DAT_0059db78[3] != 0) {
          *(undefined4 *)(DAT_0059db78[3] + 0x10) = DAT_0059db78[4];
        }
        if (DAT_0059db78[4] != 0) {
          *(undefined4 *)(DAT_0059db78[4] + 0xc) = DAT_0059db78[3];
        }
        iVar3 = DAT_0059db78[5];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
          if (*(undefined4 **)DAT_0059db78[5] == DAT_0059db78) {
            *(undefined4 *)DAT_0059db78[5] = DAT_0059db78[3];
          }
          if (*(undefined4 **)(DAT_0059db78[5] + 4) == DAT_0059db78) {
            *(undefined4 *)(DAT_0059db78[5] + 4) = DAT_0059db78[4];
          }
        }
        DAT_0059db78[3] = 0;
        DAT_0059db78[4] = 0;
        DAT_0059db78[5] = 0;
        DAT_0059db78[3] = 0;
        piVar1 = puVar7 + 2;
        DAT_0059db78[4] = puVar7[3];
        DAT_0059db78[5] = piVar1;
        if (*piVar1 == 0) {
          *piVar1 = (int)DAT_0059db78;
        }
        else {
          *(undefined4 **)(puVar7[3] + 0xc) = DAT_0059db78;
        }
        puVar7[3] = DAT_0059db78;
        puVar7[4] = puVar7[4] + 1;
        SCR_fnp_st_RdL0_AnalyseSection(*param_3,2);
        return 0;
      }
      iVar3 = _strcmpi(param_2,s_AddListOfButtons_0057c60c);
      if (iVar3 == 0) {
        SCR_fnp_st_RdL0_AnalyseSection(*param_3,2);
        return 0;
      }
      iVar3 = _strcmpi(param_2,s_DecoButton_0057c600);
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
      iVar3 = _strcmpi(param_2,s_IndexOfPropagation_0057c5ec);
      if (iVar3 == 0) {
        iVar3 = atoi((char *)*param_3);
        puVar7[1] = iVar3;
      }
    }
  }
  return 0;
}



/* 00418f70 FUN_00418f70 */

undefined4 FUN_00418f70(undefined4 param_1,char *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  if (DAT_0059db98 == (short *)0x0) {
    return 0;
  }
  iVar4 = *(int *)(DAT_0059db98 + 0x16);
  iVar3 = (int)*DAT_0059db98;
  if (0 < iVar3) {
    do {
      iVar4 = *(int *)(iVar4 + 0x28);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (param_4 != 1) {
    if (param_4 == 2) {
      iVar3 = _strcmpi(param_2,s_DecoButton_0057c600);
      if (iVar3 == 0) {
        GLI_xCreateTexture(&uStack_4);
        TEX_vSetTextureChromakey(uStack_4,0,0,0,0,0,0);
        TEX_vSetTextureBilinearMode(uStack_4,0,0);
        TEX_vSetTextureTilingMode(uStack_4,0,0);
        TEX_vSetTextureQualityLevel(uStack_4,0x1e);
        GLI_xLoadTextureHeader(&uStack_4,0,*param_3,0,0,&param_4);
        iVar3 = FUN_004190e0();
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
      *(undefined2 *)(iVar4 + 0x22) = *(undefined2 *)(DAT_0059db78 + 8);
    }
  }
  return 0;
}



/* 00419120 FUN_00419120 */

void FUN_00419120(void)

{
  int iVar1;
  
  iVar1 = FUN_004084d0(0x18,s_X__Cpa_tempgrp_GAM_mtl_playmo_pl_0057c4bc,0x774);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  return;
}



/* 00421b40 FUN_00421b40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421b40(void)

{
  if (DAT_006db8e0 == '\0') {
    DAT_006db9e8 = DAT_006db9e8 + 1;
    if (_DAT_006db9ec < DAT_006db9e8) {
      _DAT_006db9ec = DAT_006db9e8;
      return;
    }
  }
  else {
    DAT_006db8e0 = '\0';
  }
  return;
}



/* 00427b90 FUN_00427b90 */

void FUN_00427b90(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_004275e0();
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



/* 0042cc50 FUN_0042cc50 */

void FUN_0042cc50(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((*(ushort *)(param_1 + 0xce) & 0x20) == 0) {
    *(ushort *)(param_1 + 0xce) = *(ushort *)(param_1 + 0xce) | 0x20;
    puVar2 = *(undefined4 **)(param_1 + 4);
    puVar3 = (undefined4 *)0x6d1a80;
    for (iVar1 = 0x29; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



/* 0042cc80 FUN_0042cc80 */

void FUN_0042cc80(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((*(byte *)(param_1 + 0xce) & 0x20) != 0) {
    puVar2 = (undefined4 *)0x6d1a80;
    puVar3 = *(undefined4 **)(param_1 + 4);
    for (iVar1 = 0x29; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



/* 0042dbc0 FUN_0042dbc0 */

void FUN_0042dbc0(int *param_1,undefined4 *param_2)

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
  uVar5 = FUN_0042d5b0();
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



/* 00430610 FUN_00430610 */

undefined4 FUN_00430610(void)

{
  return CONCAT31((int3)((uint)DAT_0059dd5c >> 8),*DAT_0059dd5c);
}



/* 004312b0 FUN_004312b0 */

void FUN_004312b0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = POS_fn_uwGetType(param_1[9],0x30);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_0049c1d0(param_1[9],uVar2);
  uVar2 = POS_fn_uwGetType(param_1[9],0x30);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_0049c1d0(param_1[8],uVar2);
  uVar2 = POS_fn_uwGetType(param_1[9],0x200);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_0049c1d0(param_1[9],uVar2);
  uVar2 = POS_fn_uwGetType(param_1[9],0x200);
  uVar2 = POS_fn_ulGetStructureSize(uVar2);
  FUN_0049c1d0(param_1[8],uVar2);
  for (iVar3 = param_1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
    FUN_004312b0(iVar3);
  }
  if (*param_1 == 8) {
    for (iVar3 = SECT_fn_hGetFirstCharListInSector(param_1); iVar3 != 0;
        iVar3 = ENV_fn_hGetSoundEnvironment(iVar3)) {
      iVar4 = ENV_fn_hGetMechanicsEnvironment(iVar3);
      cVar1 = FUN_00445510(*(undefined4 *)(*(int *)(iVar4 + 4) + 4));
      if (cVar1 == '\x02') {
        uVar2 = STR_fn_hStreamGetDirection(**(undefined4 **)(iVar4 + 4));
        FUN_0049c1d0(uVar2,0x58,0x36);
        FUN_0049c1d0(uVar2,0x58,0x200);
      }
    }
  }
  return;
}



/* 00435730 FUN_00435730 */

undefined4 FUN_00435730(void)

{
  if (DAT_006cd0f0 != 0) {
    return *(undefined4 *)(DAT_006cd0f0 + 4);
  }
  return 0;
}



/* 00446320 FUN_00446320 */

void FUN_00446320(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d10e0(0x10,s_X__Cpa_tempgrp_GAM_ChanList_c_0057e694,0x118);
  *(undefined2 *)(puVar1 + 3) = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return;
}



/* 00446400 FUN_00446400 */

void FUN_00446400(int *param_1,ushort param_2)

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
        FUN_00446350(piVar3);
        return;
      }
      if ((param_2 <= (*(ushort *)(piVar3 + 3) & 0x7fff)) ||
         (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) break;
    }
  }
  piVar2 = (int *)FUN_00446320();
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



/* 004d6dd0 FUN_004d6dd0 */

void FUN_004d6dd0(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return;
}



/* 004dbee0 FUN_004dbee0 */

void FUN_004dbee0(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_0054f420(*param_2,param_1,0x23,lVar1);
  FUN_004dbcf0(&DAT_006ce920,uVar2);
  return;
}



/* 004dbf20 FUN_004dbf20 */

void FUN_004dbf20(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  cVar1 = FUN_004bd5c0();
  if (cVar1 == '\0') {
    iVar2 = fnp_st_Cxt_Compute(2);
    uVar3 = HIE_fn_hGetSuperObjectNextBrother(*DAT_006aad80);
    *(undefined4 *)(iVar2 + 0x8c4) = uVar3;
    puVar4 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
    *param_1 = *puVar4;
    return;
  }
  cVar1 = FUN_004bd5c0();
  if (cVar1 == '\x02') {
    iVar2 = fnp_st_Cxt_Compute(2);
    uVar3 = HIE_fn_hGetSuperObjectNextBrother(*DAT_006aad80);
    *(undefined4 *)(iVar2 + 0x8c4) = uVar3;
    puVar4 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
    *param_1 = *puVar4;
    FUN_00419dd0(*puVar4,param_1);
  }
  return;
}



/* 004dbfc0 FUN_004dbfc0 */

void FUN_004dbfc0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
  *param_1 = *puVar2;
  cVar1 = FUN_004bd5c0();
  if (cVar1 == '\x02') {
    uVar3 = FUN_004c3e80(*puVar2,param_1);
    FUN_004bd1b0(uVar3);
  }
  return;
}



/* 004dc000 FUN_004dc000 */

void FUN_004dc000(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* 004dc010 FUN_004dc010 */

void FUN_004dc010(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_0054f420(*param_2,param_1,0xb,lVar1);
  FUN_004dbcf0(&DAT_006a7d48,uVar2);
  return;
}



/* 004dc050 FUN_004dc050 */

void FUN_004dc050(tdeOperatorId_ *param_1,undefined4 *param_2)

{
  tdeOperatorId_ tVar1;
  
  tVar1 = fn_eFindOperatorIdFromScriptName((char *)*param_2);
  *param_1 = tVar1;
  return;
}



/* 004dc070 FUN_004dc070 */

void FUN_004dc070(tdeFuncId_ *param_1,undefined4 *param_2)

{
  tdeFuncId_ tVar1;
  
  tVar1 = fn_eFindFunctionIdFromScriptName((char *)*param_2);
  *param_1 = tVar1;
  return;
}



/* 004dc090 FUN_004dc090 */

void FUN_004dc090(tdeProcedureId_ *param_1,undefined4 *param_2)

{
  tdeProcedureId_ tVar1;
  
  tVar1 = fn_eFindProcedureIdFromScriptName((char *)*param_2);
  *param_1 = tVar1;
  return;
}



/* 004dc1b0 FUN_004dc1b0 */

void FUN_004dc1b0(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_0054f7b0(*param_2,param_1,0x1a,lVar1);
  uVar2 = ENV_fn_p_stGetEnvironementLinkTable(uVar2);
  FUN_004dbcf0(uVar2);
  return;
}



/* 004dc1f0 FUN_004dc1f0 */

void FUN_004dc1f0(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_0054f4a0(*param_2,param_1,0x1b,lVar1);
  uVar2 = HIE_fn_p_stGetSuperObjectLinkTable(uVar2);
  FUN_004dbcf0(uVar2);
  return;
}



/* 004dc230 FUN_004dc230 */

void FUN_004dc230(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_0054f4a0(*param_2,param_1,0x1c,lVar1);
  uVar2 = SRF_GetSurfaceLinkTable(uVar2);
  FUN_004dbcf0(uVar2);
  return;
}



/* 004dc270 FUN_004dc270 */

void FUN_004dc270(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0041d750(*param_2);
  uVar1 = FUN_00426300(uVar1);
  *param_1 = uVar1;
  return;
}



/* 004dc290 FUN_004dc290 */

void FUN_004dc290(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FON_fn_hGetTextHandle(*param_2);
  *param_1 = uVar1;
  return;
}



/* 004dc2b0 FUN_004dc2b0 */

void FUN_004dc2b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FON_fn_xGetFont(*param_2);
  *param_1 = uVar1;
  return;
}



/* 004dc2d0 FUN_004dc2d0 */

void FUN_004dc2d0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SCR_fnp_st_RdL0_AnalyseSection(*param_2,0);
  *param_1 = *puVar1;
  return;
}



/* 004dc2f0 FUN_004dc2f0 */

void FUN_004dc2f0(undefined4 param_1,undefined4 *param_2)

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
  FUN_004dbcf0(uVar3);
  return;
}



/* 004dc390 FUN_004dc390 */

void FUN_004dc390(undefined4 param_1,undefined4 *param_2)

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
    pcVar8 = &DAT_006a6320;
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
    SCR_fn_v_RdL0_ComputeSectionName(&DAT_006a6320,*param_2,param_2[1],param_2[2]);
    lVar3 = atol((char *)param_2[3]);
    uVar2 = (undefined1)lVar3;
  }
  uVar4 = FUN_0054f460(&DAT_006a6320,param_1,0x18,uVar2);
  FUN_004dbcf0(&DAT_006dbde0,uVar4);
  return;
}



/* 004dc430 FUN_004dc430 */

void FUN_004dc430(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *_Str;
  uint uStack_108;
  undefined1 auStack_104 [260];
  
  if (param_2[2] == 0) {
    FUN_004a4700(*param_2,auStack_104,&DAT_006a6320);
    _Str = (char *)param_2[1];
  }
  else {
    SCR_fn_v_RdL0_ComputeSectionName(&DAT_006a6320,*param_2,param_2[1],param_2[2]);
    _Str = (char *)param_2[3];
  }
  uStack_108 = atol(_Str);
  uStack_108 = uStack_108 & 0xff;
  uVar1 = FUN_0054f420(&DAT_006a6320,param_1,0x20,uStack_108);
  iVar2 = FUN_004dbcf0(&DAT_006a9560,uVar1);
  *(undefined4 *)(iVar2 + 0x30) = 0;
  return;
}



/* 004dc4c0 FUN_004dc4c0 */

void FUN_004dc4c0(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)param_2[1]);
  FUN_004dbcf0(&DAT_006cd100,0,*param_2,param_1,0x21,lVar1);
  return;
}



/* 004dc4f0 FUN_004dc4f0 */

void FUN_004dc4f0(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_0054f420(*param_2,param_1,0x19,lVar1);
  FUN_004dbcf0(&DAT_006dd5f4,uVar2);
  return;
}



/* 004dc540 FUN_004dc540 */

void FUN_004dc540(tdstNodeInterpret_ *param_1,undefined4 *param_2)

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



/* 004dc5b0 FUN_004dc5b0 */

void FUN_004dc5b0(undefined1 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = atoi((char *)*param_2);
  *param_1 = (char)iVar1;
  return;
}



/* 004dc5d0 FUN_004dc5d0 */

void FUN_004dc5d0(undefined4 *param_1,undefined4 *param_2)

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
  
  pcVar2 = (char *)FUN_0054f4a0();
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
  pcVar2 = (char *)&DAT_0057b0a0;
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



/* 004dc690 FUN_004dc690 */

void FUN_004dc690(long *param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)*param_2);
  *param_1 = lVar1;
  return;
}



/* 004dc6b0 FUN_004dc6b0 */

void FUN_004dc6b0(undefined2 *param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = atol((char *)*param_2);
  *param_1 = (short)lVar1;
  return;
}



/* 004dc6d0 FUN_004dc6d0 */

void FUN_004dc6d0(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = atol((char *)param_2[1]);
  uVar2 = FUN_0054f420(*param_2,param_1,0x27,lVar1);
  FUN_004dbcf0(&DAT_006a6428,uVar2);
  return;
}



/* 004dc710 FUN_004dc710 */

void FUN_004dc710(ulong *param_1,char *param_2)

{
  ulong uVar1;
  
  uVar1 = strtoul(*(char **)param_2,&param_2,2);
  *param_1 = uVar1;
  return;
}



/* 004dc730 FUN_004dc730 */

void FUN_004dc730(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = WPG_fn_hGetGraph(*param_2);
  *param_1 = uVar1;
  return;
}



/* 004dc750 FUN_004dc750 */

void FUN_004dc750(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0054f420(*param_2);
  sprintf(&DAT_006a6320,s__s__s_0057b174,uVar1);
  iVar2 = SCR_fnp_st_Link_SearchKey(&DAT_006aad88,&DAT_006a6320);
  if (iVar2 != 0) {
    *param_1 = *(undefined4 *)(iVar2 + 0xc);
  }
  return;
}



/* 004e5b20 FUN_004e5b20 */

undefined4 FUN_004e5b20(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  param_3[3] = 0x23;
  *param_3 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
}



/* 004e5b40 FUN_004e5b40 */

bool FUN_004e5b40(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  
  uVar1 = *param_1;
  param_3[3] = 0x25;
  *param_3 = uVar1;
  cVar2 = FON_fn_bIsAValidText(uVar1);
  return cVar2 != '\0';
}



/* 004e5b70 FUN_004e5b70 */

undefined4 FUN_004e5b70(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = param_1;
  param_3[3] = 0xd;
  return 1;
}



/* 004e5bb0 FUN_004e5bb0 */

undefined4 FUN_004e5bb0(byte *param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  
  bVar1 = *param_1;
  param_3[3] = 6;
  *param_3 = (uint)bVar1;
  return 1;
}



/* 004e5bd0 FUN_004e5bd0 */

undefined4 FUN_004e5bd0(short *param_1,undefined4 param_2,int *param_3)

{
  *param_3 = (int)*param_1;
  param_3[3] = 6;
  return 1;
}



/* 004e5bf0 FUN_004e5bf0 */

undefined4 FUN_004e5bf0(ushort *param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  
  uVar1 = *param_1;
  param_3[3] = 6;
  *param_3 = (uint)uVar1;
  return 1;
}



/* 004e5c10 FUN_004e5c10 */

undefined4 FUN_004e5c10(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *param_1;
  param_3[3] = 6;
  return 1;
}



/* 004e5c30 FUN_004e5c30 */

bool FUN_004e5c30(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  param_3[3] = 0x27;
  *param_3 = uVar1;
  iVar2 = GMT_fn_b_ulIsValid(uVar1);
  return iVar2 == 0;
}



/* 004e5c60 FUN_004e5c60 */

void FUN_004e5c60(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_004e68a0(*param_1);
  (*pcVar1)(param_1 + (param_2 & 0xff) * 3 + 2,0,param_3);
  return;
}



/* 004e5e10 FUN_004e5e10 */

undefined2 FUN_004e5e10(undefined2 *param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  FUN_004eefb0(param_3);
  uVar1 = *param_3;
  *param_1 = uVar1;
  return CONCAT11((char)((ushort)uVar1 >> 8),1);
}



/* 004e5e30 FUN_004e5e30 */

undefined4 FUN_004e5e30(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  FUN_004eefb0(param_3);
  uVar1 = *param_3;
  *param_1 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



/* 004e5e50 FUN_004e5e50 */

undefined4 FUN_004e5e50(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  *param_1 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
}



/* 004e5e70 FUN_004e5e70 */

void FUN_004e5e70(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_004e68b0(*param_1);
  (*pcVar1)(param_1 + (param_2 & 0xff) * 3 + 2,0,param_3);
  return;
}



/* 004e9720 FUN_004e9720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e9720(int param_1)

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
  
  iVar3 = ENV_fn_hGetSoundEnvironment(*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(iVar3 + 8) == 0) {
    return;
  }
  iVar3 = HIE_fn_lGetNumberOfChildren(*(int *)(iVar3 + 8));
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
  fVar8 = (float10)FUN_00532210(*(undefined4 *)(param_1 + 0x94));
  *(float *)(iVar3 + 0x3a0) = (float)fVar8;
  fVar8 = (float10)FUN_00532210(*(undefined4 *)(param_1 + 0x9c));
  *(float *)(iVar3 + 0x3a8) = (float)fVar8;
  uVar4 = FUN_0042c870(*(undefined4 *)(param_1 + 0xc));
  if ((uVar4 & 0x200) == 0) {
    fVar8 = (float10)FUN_00532210(*(undefined4 *)(param_1 + 0x98));
  }
  else {
    uVar5 = HIE_fn_lGetNumberOfChildren(*(undefined4 *)(param_1 + 8));
    iVar6 = ENV_fn_hGetSoundEnvironment(uVar5);
    if (*(int *)(iVar6 + 8) == 0) {
      return;
    }
    iVar6 = HIE_fn_hGetSuperObjectNextBrother(*(int *)(iVar6 + 8));
    fVar9 = (float10)FUN_00532210(*(undefined4 *)(iVar6 + 0x21c));
    fVar1 = (float)fVar9;
    if (fVar9 <= (float10)_DAT_0055b11c) {
      fVar9 = -fVar9;
    }
    fVar10 = (float10)FUN_0042c6a0(*(undefined4 *)(param_1 + 0xc));
    fVar8 = (float10)fVar1;
    if (fVar10 < (float10)(float)fVar9) {
      if ((float10)_DAT_0055b11c < fVar8) {
        fVar8 = (float10)FUN_0042c6a0(*(undefined4 *)(param_1 + 0xc));
        fVar8 = -fVar8;
        goto LAB_004e98c5;
      }
      fVar8 = (float10)FUN_0042c6a0(*(undefined4 *)(param_1 + 0xc));
      fVar8 = -fVar8;
    }
    fVar8 = -fVar8;
  }
LAB_004e98c5:
  *(float *)(iVar3 + 0x3a4) = (float)fVar8;
  *(undefined4 *)(iVar3 + 0x394) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x78);
  fVar8 = (float10)FUN_0042c740(*(undefined4 *)(param_1 + 0xc));
  *(float *)(iVar3 + 0x3ec) = (float)fVar8;
  puVar7 = (undefined4 *)FUN_0042cdb0(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(iVar3 + 0x390) = *puVar7;
  puVar7 = (undefined4 *)FUN_0042cdd0(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(iVar3 + 0x398) = *puVar7;
  fVar8 = (float10)GLI_xGetCameraFocalizationPlane(*(undefined4 *)(param_1 + 0xc));
  *(float *)(iVar3 + 0x368) = (float)fVar8;
  fVar8 = (float10)FUN_0042c7c0(*(undefined4 *)(param_1 + 0xc));
  *(float *)(iVar3 + 0x3e0) = (float)fVar8;
  fVar8 = (float10)FUN_0042c7a0(*(undefined4 *)(param_1 + 0xc));
  *(float *)(iVar3 + 0x3e4) = (float)fVar8;
  uVar4 = FUN_0042c870(*(undefined4 *)(param_1 + 0xc));
  if ((uVar4 & 0x80) != 0) {
    FUN_0042c8c0(*(undefined4 *)(*(int *)(param_1 + 8) + 4),0x80);
    FUN_0042c8c0(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),0x80);
  }
  if (DAT_006d8e18 != '\0') {
    FUN_0042c830(*(undefined4 *)(param_1 + 0xc),0x414);
  }
  uVar2 = FUN_0042c800(*(undefined4 *)(param_1 + 0xc));
  *(undefined2 *)(iVar3 + 0x3ce) = uVar2;
  return;
}



/* 004f31a0 FUN_004f31a0 */

int FUN_004f31a0(undefined4 param_1,int param_2,uint *param_3)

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
  uVar3 = FUN_004e4880(param_1,param_2,&uStack_10);
  uVar1 = uStack_10;
  iVar4 = FUN_004e4880(param_1,uVar3,&uStack_10);
  uStack_1c = uStack_10;
  uStack_18 = uStack_c;
  uStack_14 = uStack_8;
  cVar2 = FUN_004215d0(param_1,1,uVar1,&uStack_1c);
  *param_3 = (uint)(cVar2 == '\0');
  return iVar4;
}



/* 004f44b0 FUN_004f44b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004f44b0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + -8);
  *param_3 = 0;
  if (iVar2 == 0x74) {
    iVar2 = DLG_fn_bIsDialogOver();
    if (iVar2 != 0) {
      uVar1 = FUN_0042e480();
      uVar1 = ENV_fn_hGetSoundEnvironment(uVar1);
      iVar2 = FUN_00419d70(uVar1);
      if (iVar2 != 0) {
        DLG_fn_vGetSetCurrentPointer(&DAT_006afd60,&DAT_006afd5c);
        if ((_DAT_006afd60 != 0) || (_DAT_006afd5c != 0)) {
          iVar2 = ENV_fn_hGetSoundEnvironment(_DAT_006afd60);
          iVar2 = ENV_fn_hGetMechanicsEnvironment(*(undefined4 *)(iVar2 + 0x10));
          iVar2 = ENV_fn_hGetSoundEnvironment
                            (_DAT_006afd60,_DAT_006afd5c,*(char *)(iVar2 + 0x10) == '\0');
          iVar2 = ENV_fn_hGetMechanicsEnvironment(*(undefined4 *)(iVar2 + 0x10));
          FUN_004feb90(*(undefined4 *)(iVar2 + 4));
          _DAT_006afd5c = 0;
          _DAT_006afd60 = 0;
        }
        *param_3 = 1;
      }
    }
  }
  else if (iVar2 == 0x75) {
    iVar2 = DLG_fn_bIsDialogOver();
    if (iVar2 != 0) {
      uVar1 = FUN_0042e480();
      uVar1 = ENV_fn_hGetSoundEnvironment(uVar1);
      iVar2 = FUN_00419d70(uVar1);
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



/* 004f45f0 FUN_004f45f0 */

int FUN_004f45f0(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_10 [4];
  
  iVar1 = *(int *)(param_2 + -8);
  *param_3 = 0;
  if (iVar1 == 0x72) {
    uVar2 = FUN_00417180();
    *param_3 = uVar2 & 0xff;
    return param_2;
  }
  if (iVar1 != 0x73) {
    *param_3 = 0;
    return param_2;
  }
  iVar1 = FUN_004e4880(param_1,param_2,auStack_10);
  uVar2 = FUN_00417080(auStack_10[0]);
  *param_3 = uVar2 & 0xff;
  return iVar1;
}



/* 004f4670 FUN_004f4670 */

int FUN_004f4670(undefined4 param_1,int param_2,uint *param_3)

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
  FUN_004e7810(uVar2,uVar4,puVar5);
  iVar3 = FUN_00425d80(param_1);
  *param_3 = (uint)(iVar3 != 0);
  return iVar1;
}



/* 004f46c0 FUN_004f46c0 */

undefined4 FUN_004f46c0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  *param_3 = (uint)(DAT_0059db80 != '\0');
  return param_2;
}



/* 004f46e0 FUN_004f46e0 */

undefined1 FUN_004f46e0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_004eeee0(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_004f27f0(*(undefined4 *)(iVar2 + 0x8c),param_2);
  return uVar1;
}



/* 004f4710 FUN_004f4710 */

undefined1 FUN_004f4710(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_004eeee0(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_004f27f0(*(undefined4 *)(iVar2 + 0x16c),param_2);
  return uVar1;
}



/* 004f4740 FUN_004f4740 */

undefined1 FUN_004f4740(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_004eeee0(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_004f27f0(*(undefined4 *)(iVar2 + 0xfc),param_2);
  return uVar1;
}



/* 004f4770 FUN_004f4770 */

undefined4 FUN_004f4770(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 auStack_10 [4];
  
  iVar1 = *(int *)(param_2 + -8);
  uVar3 = FUN_004e4880(param_1,param_2,auStack_10);
  iVar4 = FUN_004eeee0(param_1);
  if (iVar4 == 0) {
    *param_3 = 0;
    return uVar3;
  }
  uVar2 = *(uint *)(iVar4 + 0x20);
  *param_3 = 0;
  if (iVar1 == 99) {
    if (uVar2 != 0) {
      uVar5 = FUN_004f46e0(param_1,auStack_10[0]);
      *param_3 = uVar5;
    }
  }
  else if (iVar1 == 100) {
    if ((uVar2 & 0x1c) != 0) {
      uVar5 = FUN_004f4710(param_1,auStack_10[0]);
      *param_3 = uVar5;
      return uVar3;
    }
  }
  else if ((iVar1 == 0x65) && ((uVar2 & 3) != 0)) {
    uVar5 = FUN_004f4740(param_1,auStack_10[0]);
    *param_3 = uVar5;
    return uVar3;
  }
  return uVar3;
}



/* 004f4830 FUN_004f4830 */

undefined4 FUN_004f4830(undefined4 param_1,int param_2,uint *param_3)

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
  FUN_004e7810(uVar2,uVar4,puVar6);
  uVar4 = FUN_004e4880(param_1,iVar5,acStack_10);
  if (tVar1 != 0x66) {
    *param_3 = 0;
    return uVar4;
  }
  iVar5 = ENV_fn_hGetSoundEnvironment(param_2);
  bVar3 = FUN_00427ff0(*(undefined4 *)(iVar5 + 4));
  *param_3 = (uint)((bVar3 & (byte)(1 << (acStack_10[0] - 1U & 0x1f))) != 0);
  return uVar4;
}



/* 004f49c0 FUN_004f49c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004f49c0(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if (*(int *)(param_2 + -8) != 0x69) {
    *param_3 = 0;
    return param_2;
  }
  iVar1 = FUN_004e4880(param_1,param_2,&fStack_10);
  if (fStack_10 <= _DAT_0055b204) {
    fStack_10 = -fStack_10;
  }
  if (fStack_c <= _DAT_0055b204) {
    fStack_c = -fStack_c;
  }
  if (fStack_8 <= _DAT_0055b204) {
    fStack_8 = -fStack_8;
  }
  if (fStack_8 < _DAT_0055b208) {
    *param_3 = 1;
    return iVar1;
  }
  *param_3 = (uint)(fStack_10 < _DAT_0055b208 || fStack_c < _DAT_0055b208);
  return iVar1;
}



/* 004f5850 FUN_004f5850 */

undefined4 FUN_004f5850(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int aiStack_10 [4];
  
  uVar1 = FUN_004e4880(param_1,param_2,aiStack_10);
  uVar2 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(aiStack_10[0] + 4));
  if (aiStack_10[0] != 0xff) {
    puVar3 = (undefined4 *)ENV_fn_hGetSoundEnvironment(uVar2,aiStack_10[0]);
    uVar2 = FUN_0042de40(*puVar3);
    FUN_00446230(uVar2);
  }
  return uVar1;
}



/* 004f6970 FUN_004f6970 */

int FUN_004f6970(undefined4 param_1,int param_2,undefined4 *param_3)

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
  FUN_004e7810(uVar2,uVar4,puVar5);
  iVar3 = FUN_004eeee0(param_1);
  if (iVar3 != 0) {
    *param_3 = *(undefined4 *)(iVar3 + 0x26c);
    param_3[3] = 8;
    return iVar1;
  }
  *param_3 = 0;
  param_3[3] = 8;
  return iVar1;
}



/* 004f69e0 FUN_004f69e0 */

int FUN_004f69e0(undefined4 param_1,int param_2,undefined4 *param_3)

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
  FUN_004e7810(uVar3,param_1,puVar6);
  if (tVar1 == 0x65) {
    iVar4 = FUN_004eeee0(param_2);
    if (iVar4 != 0) {
      uVar5 = *(undefined4 *)(iVar4 + 0xfc);
    }
  }
  else if (tVar1 == 0x9d) {
    iVar4 = ENV_fn_hGetSoundEnvironment(param_2);
    if (*(int *)(iVar4 + 0x10) != 0) {
      iVar4 = ENV_fn_hGetSoundEnvironment(param_2);
      uVar5 = ENV_fn_hGetSoundEnvironment(*(undefined4 *)(iVar4 + 0x10));
      iVar4 = ENV_fn_hGetSoundEnvironment(param_2,0xcdcdcdcd);
      ENV_fn_vSetSoundEnvironment(*(undefined4 *)(iVar4 + 0x10));
      *param_3 = uVar5;
      param_3[3] = 0x27;
      return iVar2;
    }
  }
  *param_3 = uVar5;
  param_3[3] = 0x27;
  return iVar2;
}



/* 004f7630 FUN_004f7630 */

undefined4 FUN_004f7630(undefined4 param_1,undefined4 param_2,float *param_3)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined1 auStack_10 [16];
  
  uVar1 = FUN_004e4880(param_1,param_2,auStack_10);
  uVar1 = FUN_004e4880(param_1,uVar1,auStack_10);
  fVar2 = (float10)_CIpow();
  *param_3 = (float)fVar2;
  param_3[3] = 1.12104e-44;
  return uVar1;
}



/* 004f7690 FUN_004f7690 */

undefined4 FUN_004f7690(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_10 [4];
  
  uVar2 = FUN_004e4880(param_1,param_2,aiStack_10);
  iVar1 = aiStack_10[0];
  uVar2 = FUN_004e4880(param_1,uVar2,aiStack_10);
  param_3[3] = 6;
  *param_3 = iVar1 % aiStack_10[0];
  return uVar2;
}



/* 004f76e0 FUN_004f76e0 */

undefined4 FUN_004f76e0(undefined4 param_1,int param_2,int *param_3)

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
  FUN_004e7810(uVar6,uVar7,puVar10);
  piVar5 = param_3;
  uVar7 = FUN_004e4880(param_1,iVar2,param_3);
  uVar8 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(*piVar5 + 4));
  piVar9 = (int *)FUN_004ef430(auStack_c,uVar8,param_2,0);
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



/* 004f77d0 FUN_004f77d0 */

undefined4 FUN_004f77d0(undefined4 param_1,int param_2,int *param_3)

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
  FUN_004e7810(uVar4,uVar6,puVar8);
  piVar3 = param_3;
  uVar5 = FUN_004e4880(uVar5,iVar1,param_3);
  uVar6 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(*piVar3 + 4));
  piVar7 = (int *)FUN_004ef430(auStack_c,uVar6,param_1,0);
  iVar1 = piVar7[1];
  iVar2 = piVar7[2];
  *piVar3 = *piVar7;
  piVar3[1] = iVar1;
  piVar3[2] = iVar2;
  piVar3[3] = 0x16;
  return uVar5;
}



/* 004f7850 FUN_004f7850 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f7850(void)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_006db8b0;
  if (((_DAT_00599a9c != 0) && (uVar2 = DAT_006db9fc, _DAT_00599a9c != 1)) &&
     (uVar2 = 0, _DAT_00599a9c == 2)) {
    uVar2 = DAT_006e3644;
  }
  cVar1 = HIE_bIntersectSemiAxeWithFirstSuperObject
                    (&DAT_006afd90,&DAT_006afd78,uVar2,&DAT_006afda0,&DAT_006afd68);
  if ((cVar1 == '\0') ||
     (_DAT_006afd80 * _DAT_006afd80 + _DAT_006afd7c * _DAT_006afd7c + _DAT_006afd78 * _DAT_006afd78
      < (_DAT_006afd98 - _DAT_006afda8) * (_DAT_006afd98 - _DAT_006afda8) +
        (_DAT_006afd94 - _DAT_006afda4) * (_DAT_006afd94 - _DAT_006afda4) +
        (_DAT_006afd90 - _DAT_006afda0) * (_DAT_006afd90 - _DAT_006afda0))) {
    _DAT_006afda0 = 0.0;
    _DAT_006afda4 = 0.0;
    _DAT_006afda8 = 0.0;
    _DAT_006afd68 = 0;
    _DAT_006afd6c = 0;
    _DAT_006afd70 = 0;
  }
  return;
}



/* 004f7970 FUN_004f7970 */

undefined4 FUN_004f7970(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int aiStack_10 [4];
  
  iVar3 = *(int *)(param_2 + -8);
  uVar1 = FUN_004e4880(param_1,param_2,aiStack_10);
  uVar2 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(aiStack_10[0] + 4));
  uVar1 = FUN_004e4880(param_1,uVar1,aiStack_10);
  if (iVar3 == 0x91) {
    uVar4 = 1;
  }
  else if (iVar3 == 0x92) {
    uVar4 = 2;
  }
  else {
    if (iVar3 != 0x93) {
      FUN_004e38b0(0x27,0);
      return uVar1;
    }
    uVar4 = 0;
  }
  iVar3 = FUN_0041f830(uVar4,aiStack_10[0] + -1,uVar2);
  if (iVar3 != 0) {
    *param_3 = **(undefined4 **)(iVar3 + 4);
    param_3[1] = *(undefined4 *)(*(int *)(iVar3 + 4) + 4);
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
    param_3[3] = 0x16;
    param_3[2] = uVar2;
  }
  return uVar1;
}



/* 004f7a40 FUN_004f7a40 */

int FUN_004f7a40(undefined4 param_1,int param_2,float *param_3)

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
  FUN_004e7810(uVar2,uVar5,puVar6);
  iVar3 = FUN_004eeee0(param_2);
  if (iVar3 == 0) {
    return 0;
  }
  if (tVar1 == 0x8f) {
    iVar4 = FUN_004e4880(param_1,iVar4,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    FUN_0042f2c0(param_1,(float)(aiStack_10[0] << 4),&fStack_1c);
    param_3[3] = 1.12104e-44;
    *param_3 = SQRT(fStack_18 * fStack_18 + fStack_1c * fStack_1c);
    return iVar4;
  }
  if (tVar1 == 0x90) {
    iVar4 = FUN_004e4880(param_1,iVar4,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    FUN_0042f2c0(param_1,(float)(aiStack_10[0] << 4),&fStack_1c);
    *param_3 = fStack_14;
    param_3[3] = 1.12104e-44;
    return iVar4;
  }
  FUN_004e38b0(0x27,0);
  return iVar4;
}



/* 004f8d70 FUN_004f8d70 */

int FUN_004f8d70(undefined4 param_1,int param_2,byte *param_3)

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
  FUN_004e7810(uVar4,uVar6,puVar9);
  iVar5 = ENV_fn_hGetMechanicsEnvironment(param_2);
  if (iVar5 == 4) {
    uVar6 = ENV_fn_hGetSoundEnvironment(param_2);
  }
  else {
    uVar6 = 0;
  }
  pbVar3 = param_3;
  if (tVar2 == 0x8d) {
    uVar8 = FUN_00558200(uVar6);
  }
  else if (tVar2 == 0x8e) {
    iVar7 = FUN_004e4880(param_1,iVar7,param_3);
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



/* 004f8e10 FUN_004f8e10 */

int FUN_004f8e10(undefined4 param_1,int param_2,float *param_3)

{
  ulonglong uVar1;
  
  if (*(int *)(param_2 + -8) == 0x94) {
    uVar1 = (ulonglong)DAT_006d94d4;
    param_3[3] = 1.12104e-44;
    *param_3 = (float)uVar1;
    return param_2;
  }
  FUN_004e38b0(0x27,0);
  return param_2;
}



/* 004f8e60 FUN_004f8e60 */

int FUN_004f8e60(undefined4 param_1,int param_2,undefined4 *param_3)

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
  FUN_004e7810(uVar2,uVar4,puVar5);
  puVar5 = param_3;
  if (tVar1 == 0x95) {
    iVar3 = FUN_004e4880(param_1,iVar3,param_3);
    uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
    POS_fn_vRotateVector(&uStack_c,uVar4,puVar5);
    *puVar5 = uStack_c;
    puVar5[1] = uStack_8;
    puVar5[2] = uStack_4;
    puVar5[3] = 0x16;
    return iVar3;
  }
  FUN_004e38b0(0x27,0);
  return iVar3;
}



/* 004f8f00 FUN_004f8f00 */

int FUN_004f8f00(undefined4 param_1,int param_2,undefined4 *param_3)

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
  FUN_004e7810(uVar2,uVar4,puVar5);
  if (tVar1 == 0x96) {
    POS_fn_vSetIdentityMatrix(auStack_58);
    puVar5 = param_3;
    iVar3 = FUN_004e4880(param_1,iVar3,param_3);
    uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
    POS_fn_vInvertMatrix(auStack_58,uVar4);
    POS_fn_vRotateVector(&uStack_64,auStack_58,puVar5);
    *puVar5 = uStack_64;
    puVar5[1] = uStack_60;
    puVar5[2] = uStack_5c;
    puVar5[3] = 0x16;
    return iVar3;
  }
  FUN_004e38b0(0x27,0);
  return iVar3;
}



/* 004f8fc0 FUN_004f8fc0 */

int FUN_004f8fc0(undefined4 param_1,int param_2,undefined4 *param_3)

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
  FUN_004e7810(uVar3,uVar6,puVar8);
  if (tVar1 == 0x97) {
    iVar4 = FUN_004eeee0(param_1);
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
  FUN_004e38b0(0x27,0);
  return iVar2;
}



/* 004f9070 FUN_004f9070 */

int FUN_004f9070(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_2 + -8) == 0xac) {
    iVar1 = FUN_004eeee0(param_1);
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
  FUN_004e38b0(0x27,0);
  return param_2;
}



/* 004f93c0 FUN_004f93c0 */

int FUN_004f93c0(undefined4 param_1,int param_2,undefined4 *param_3)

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
  FUN_004e7810(uVar3,uVar6,puVar8);
  if (tVar1 == 0x98) {
    iVar4 = FUN_004eeee0(param_1);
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
  FUN_004e38b0(0x27,0);
  return iVar2;
}



/* 004f9470 FUN_004f9470 */

int FUN_004f9470(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_10 [4];
  
  if (*(int *)(param_2 + -8) != 0xa6) {
    FUN_004e38b0(0x27,0);
    return param_2;
  }
  iVar1 = FUN_004e4880(param_1,param_2,aiStack_10);
  uVar2 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(aiStack_10[0] + 4));
  iVar3 = FUN_00426eb0(uVar2);
  if (iVar3 != 0) {
    iVar4 = ENV_fn_hGetSoundEnvironment(iVar3);
    if (*(int *)(iVar4 + 4) == 0) {
      iVar3 = 0;
      FUN_00426e80(uVar2,0);
    }
    if (iVar3 == 0) {
      uVar2 = 0;
      goto LAB_004f94fc;
    }
    iVar4 = ENV_fn_hGetMechanicsEnvironment(iVar3);
    if (iVar4 == 4) {
      uVar2 = ENV_fn_hGetSoundEnvironment(iVar3);
      goto LAB_004f94fc;
    }
  }
  uVar2 = 0;
LAB_004f94fc:
  *param_3 = uVar2;
  param_3[3] = 0xc;
  return iVar1;
}



/* 004f9530 FUN_004f9530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f9530(undefined4 param_1,int param_2,float *param_3)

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
  uVar8 = FUN_004e4880(param_1,param_2,param_3);
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  uVar8 = FUN_004e4880(param_1,uVar8,param_3);
  fVar5 = *param_3;
  fVar6 = param_3[1];
  fVar7 = param_3[2];
  uVar8 = FUN_004e4880(param_1,uVar8,param_3);
  if (((((_DAT_006afdac != DAT_006d94d0) || (_DAT_006afd90 != fVar2)) || (_DAT_006afd94 != fVar3))
      || ((_DAT_006afd98 != fVar4 || (_DAT_006afd78 != fVar5)))) ||
     ((_DAT_006afd7c != fVar6 || ((_DAT_006afd80 != fVar7 || (_DAT_00599a9c != *param_3)))))) {
    _DAT_006afdac = DAT_006d94d0;
    _DAT_00599a9c = *param_3;
    _DAT_006afd78 = fVar5;
    _DAT_006afd7c = fVar6;
    _DAT_006afd80 = fVar7;
    _DAT_006afd90 = fVar2;
    _DAT_006afd94 = fVar3;
    _DAT_006afd98 = fVar4;
    FUN_004f7850();
  }
  if (iVar1 == 0x99) {
    *param_3 = _DAT_006afda0;
    param_3[1] = _DAT_006afda4;
    param_3[2] = _DAT_006afda8;
    param_3[3] = 3.08286e-44;
  }
  else if (iVar1 == 0x9a) {
    *param_3 = _DAT_006afd68;
    param_3[1] = _DAT_006afd6c;
    param_3[2] = _DAT_006afd70;
    param_3[3] = 3.08286e-44;
    return uVar8;
  }
  return uVar8;
}



/* 004f96c0 FUN_004f96c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004f96c0(undefined4 param_1,int param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if (*(int *)(param_2 + -8) == 0x9c) {
    iVar2 = FUN_004e4880(param_1,param_2,&fStack_10);
    param_3[3] = 3.08286e-44;
    fVar1 = _DAT_0055b234 / SQRT(fStack_8 * fStack_8 + fStack_c * fStack_c + fStack_10 * fStack_10);
    *param_3 = fVar1 * fStack_10;
    param_3[1] = fVar1 * fStack_c;
    param_3[2] = fVar1 * fStack_8;
    return iVar2;
  }
  FUN_004e38b0(0x27,0);
  return param_2;
}



/* 004fb880 FUN_004fb880 */

int FUN_004fb880(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_2 + -8) == 0x170) {
    FUN_00422630();
  }
  else if (*(int *)(param_2 + -8) == 0x171) {
    iVar1 = FUN_00422650();
    if (iVar1 != -1) {
      uVar2 = _SND_fn_pGetBinEvent_4(iVar1);
      FUN_004bf500(0xffffffff,DAT_006d2db0,uVar2,0,0);
      return param_2;
    }
  }
  return param_2;
}



/* 004fc360 FUN_004fc360 */

undefined4 FUN_004fc360(undefined4 param_1,int param_2)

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
  uVar3 = FUN_004e4880(param_1,param_2,apcStack_20);
  uVar3 = FUN_004e4880(param_1,uVar3,apcStack_30);
  if (iVar2 == 0xc) {
    FUN_004fc4a0(param_1,apcStack_20[0],apcStack_30);
  }
  else {
    if (iVar2 == 0xd) {
      uVar3 = FUN_004e4880(param_1,uVar3,apcStack_10);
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
      FUN_004fb7f0(0);
      DAT_0059dd88 = 1;
      FUN_00405300(apcStack_20[0],apcStack_30[0],apcStack_10[0]);
      return uVar3;
    }
    if (iVar2 == 0xe) {
      uVar4 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(apcStack_30[0] + 4));
      uVar4 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(apcStack_20[0] + 4),uVar4);
      FUN_00426bc0(uVar4);
      return uVar3;
    }
  }
  return uVar3;
}



/* 004fc4a0 FUN_004fc4a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fc4a0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  *(float *)(param_3 + 8) = *(float *)(param_3 + 8) - (float)_DAT_0055b2a0;
  uVar1 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(param_2 + 4),param_3);
  FUN_004ef0b0(uVar1);
  *(float *)(param_3 + 8) = *(float *)(param_3 + 8) - (float)_DAT_0055b2a8;
  uVar1 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(param_2 + 4),param_3);
  FUN_004ef020(uVar1);
  FUN_004267a0(param_2);
  return;
}



/* 004fda50 FUN_004fda50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004fda50(undefined4 param_1,int param_2)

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
  uVar4 = FUN_004e4880(param_1,param_2,&fStack_10);
  fVar3 = fStack_10;
  if (iVar1 == 0x5d) {
    uVar4 = FUN_004e4880(param_1,uVar4,&fStack_10);
    uStack_18 = uStack_c;
    fStack_1c = fStack_10;
    uStack_14 = uStack_8;
    uVar4 = FUN_004e4880(param_1,uVar4,&fStack_10);
    fStack_28 = fStack_10;
    uStack_24 = uStack_c;
    uStack_20 = uStack_8;
    goto LAB_004fdb5f;
  }
  if (iVar1 == 0x61) {
    FUN_004311e0(fStack_10);
    return uVar4;
  }
  if (iVar1 == 0x62) {
    FUN_004312b0();
    return uVar4;
  }
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(fStack_10);
  if (iVar1 == 0x5e) {
    pfVar8 = &fStack_28;
    pfVar6 = &fStack_28;
    pfVar7 = &fStack_1c;
LAB_004fdb47:
    POS_fn_vGetRotationMatrix(uVar5,pfVar7,pfVar6,pfVar8);
  }
  else {
    if (iVar1 == 0x5f) {
      pfVar8 = &fStack_28;
      pfVar6 = &fStack_1c;
LAB_004fdb42:
      pfVar7 = &fStack_28;
      goto LAB_004fdb47;
    }
    if (iVar1 == 0x60) {
      pfVar8 = &fStack_1c;
      pfVar6 = &fStack_28;
      goto LAB_004fdb42;
    }
  }
  POS_fn_vGetTranslationVector(uVar5,&fStack_28);
LAB_004fdb5f:
  uVar4 = FUN_004e4880(param_1,uVar4,&fStack_10);
  fVar2 = fStack_10;
  if (iStack_4 != 8) {
    fVar2 = (float)(int)fStack_10;
  }
  fVar2 = fVar2 * _DAT_0055b2b4;
  uVar4 = FUN_004e4880(param_1,uVar4,&fStack_10);
  if (iStack_4 == 8) {
    fStack_10 = (float)ftol();
  }
  FUN_00430ee0(fVar3,&fStack_1c,&fStack_28,fVar2,fStack_10);
  return uVar4;
}



/* 004fdbe0 FUN_004fdbe0 */

undefined4 FUN_004fdbe0(undefined4 param_1,int param_2)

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
  uVar3 = FUN_004e4880(param_1,param_2,&uStack_10);
  uVar2 = uStack_10;
  uVar3 = FUN_004e4880(param_1,uVar3,&uStack_10);
  uStack_18 = uStack_c;
  uStack_1c = uStack_10;
  uStack_14 = uStack_8;
  uVar3 = FUN_004e4880(param_1,uVar3,&uStack_10);
  if (iStack_4 == 8) {
    uStack_10 = ftol();
  }
  if (iVar1 == 99) {
    FUN_004310d0(uVar2,&uStack_1c,uStack_10);
  }
  else if (iVar1 == 100) {
    FUN_00431010(uVar2,&uStack_1c,uStack_10);
    return uVar3;
  }
  return uVar3;
}



/* 004fdc90 FUN_004fdc90 */

undefined4 FUN_004fdc90(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 auStack_10 [4];
  
  iVar1 = *(int *)(param_2 + -8);
  uVar2 = FUN_004e4880(param_1,param_2,auStack_10);
  if (iVar1 != 0x65) {
    if (iVar1 != 0x66) {
      return uVar2;
    }
    FUN_00421b40();
  }
  uVar3 = FON_fn_p_szGetStringPointer(auStack_10[0]);
  FUN_00421b70(uVar3);
  return uVar2;
}



/* 004fdd10 FUN_004fdd10 */

undefined4 FUN_004fdd10(undefined4 param_1,int param_2)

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
  FUN_004e7810(uVar2,uVar6,puVar3);
  puVar3 = (undefined4 *)ENV_fn_hGetSoundEnvironment(param_2);
  uVar6 = *puVar3;
  uVar4 = FUN_004e4880(param_1,iVar7,auStack_10);
  if (tVar1 == 0x68) {
    uVar5 = FUN_0042de50(uVar6,auStack_10[0]);
    FUN_00446370(uVar5);
    uVar6 = FUN_0042de40(uVar6,auStack_10[0]);
    iVar7 = FUN_00446230(uVar6);
    if (iVar7 != 0) {
      uVar8 = HIE_fn_lGetSuperObjectDrawMask(iVar7);
      HIE_fn_vSetSuperObjectDrawMask(iVar7,uVar8 | 0x800000);
    }
  }
  else if (tVar1 == 0x69) {
    uVar5 = FUN_0042de50(uVar6,auStack_10[0]);
    FUN_00446400(uVar5);
    uVar6 = FUN_0042de40(uVar6,auStack_10[0]);
    iVar7 = FUN_00446230(uVar6);
    if (iVar7 != 0) {
      uVar8 = HIE_fn_lGetSuperObjectDrawMask(iVar7);
      HIE_fn_vSetSuperObjectDrawMask(iVar7,uVar8 & 0xff7fffff);
      return uVar4;
    }
  }
  else if (tVar1 == 0x142) {
    DAT_0059a438 = auStack_10[0];
    return uVar4;
  }
  return uVar4;
}



/* 004ffcf0 FUN_004ffcf0 */

undefined4 FUN_004ffcf0(undefined4 param_1,undefined4 param_2)

{
  DAT_0059db84 = 1;
  FUN_00417200();
  return param_2;
}



/* 004ffd10 FUN_004ffd10 */

int FUN_004ffd10(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *apcStack_50 [4];
  char acStack_40 [64];
  
  if (*(int *)(param_2 + -8) == 0x131) {
    param_2 = FUN_004e4880(param_1,param_2,apcStack_50);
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
    if (DAT_006703d8 != 0) {
      FUN_00435390(acStack_40);
    }
  }
  return param_2;
}



/* 00500360 FUN_00500360 */

void FUN_00500360(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  HIE_fn_vSetSuperObjectTransparenceLevel(param_1,param_2);
  uVar2 = ENV_fn_hGetVisualEnvironment(param_1);
  cVar1 = DNM_fn_bIsEnvironmentValid(uVar2);
  while (cVar1 != '\0') {
    FUN_00500360(uVar2,param_2);
    uVar2 = HIE_fn_hGetSuperObjectNextBrother(uVar2);
    cVar1 = DNM_fn_bIsEnvironmentValid(uVar2);
  }
  return;
}



/* 005003c0 FUN_005003c0 */

int FUN_005003c0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_10 [4];
  
  if (*(int *)(param_2 + -8) == 0x134) {
    uVar2 = FUN_004e4880(param_1,param_2,auStack_10);
    uVar1 = auStack_10[0];
    param_2 = FUN_004e4880(param_1,uVar2,auStack_10);
    FUN_00500360(uVar1,auStack_10[0]);
    func_0x00500300(uVar1,8);
  }
  return param_2;
}



/* 00501b90 FUN_00501b90 */

undefined4 FUN_00501b90(undefined4 param_1,undefined4 param_2)

{
  FUN_00403f70(4);
  return param_2;
}



/* 00501ba0 FUN_00501ba0 */

undefined4 FUN_00501ba0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_10 [4];
  
  iVar1 = *(int *)(param_2 + -8);
  uVar3 = FUN_004e4880(param_1,param_2,aiStack_10);
  iVar2 = aiStack_10[0];
  uVar3 = FUN_004e4880(param_1,uVar3,aiStack_10);
  if (aiStack_10[0] < 1) {
    return uVar3;
  }
  FUN_0041afc0(iVar2,aiStack_10[0]);
  if (iVar1 != 300) {
    if (iVar1 != 0x12d) {
      return uVar3;
    }
    uVar3 = func_0x00501b80(param_1,uVar3);
    return uVar3;
  }
  uVar3 = FUN_00501b90(param_1,uVar3);
  return uVar3;
}



/* 00501c30 FUN_00501c30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00501c30(undefined4 param_1,undefined4 param_2)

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
  
  iVar3 = ENV_fn_hGetSoundEnvironment(param_1);
  iVar3 = *(int *)(iVar3 + 0x14);
  uVar4 = FUN_0042c870(*(undefined4 *)(iVar3 + 4));
  CAM_fn_vInitCameraStructure(param_1,auStack_a4);
  uVar5 = FUN_0042c870(*(undefined4 *)(iVar3 + 4));
  if ((uVar5 & 0x10) != 0) {
    FUN_0042ca10(iVar3,1);
  }
  uVar5 = FUN_0042c870(*(undefined4 *)(iVar3 + 4));
  if ((uVar5 & 0x20) != 0) {
    fVar10 = (float10)FUN_0042c8e0(&DAT_006d19c0);
    pfVar6 = (float *)FUN_0042ce80(iVar3);
    fVar1 = *pfVar6 + (float)fVar10;
    iVar7 = ENV_fn_hGetSoundEnvironment(param_1,fVar1);
    FUN_0042c8f0(*(undefined4 *)(*(int *)(iVar7 + 0x14) + 4));
    iVar7 = ENV_fn_hGetSoundEnvironment(param_1,fVar1);
    FUN_0042c8f0(*(undefined4 *)(*(int *)(iVar7 + 0x14) + 0xc));
    FUN_0042c8f0(&DAT_006d19c0,fVar1);
    FUN_00429620(param_1,1);
    pfVar6 = (float *)FUN_0042ce80(iVar3);
    if (_DAT_0055b2f8 <= *pfVar6) {
      pfVar6 = (float *)FUN_0042ce90(iVar3);
      if (*pfVar6 < fVar1) {
        FUN_0042c8c0(*(undefined4 *)(iVar3 + 4),0x20);
        uVar8 = *(undefined4 *)(iVar3 + 0xc);
        goto LAB_00501d7e;
      }
    }
    else {
      pfVar6 = (float *)FUN_0042ce90(iVar3);
      if (fVar1 < *pfVar6) {
        FUN_0042c8c0(*(undefined4 *)(iVar3 + 4),0x20);
        uVar8 = *(undefined4 *)(iVar3 + 0xc);
LAB_00501d7e:
        FUN_0042c8c0(uVar8,0x20);
      }
    }
  }
  cVar2 = FUN_004e20d0(auStack_a4);
  if (cVar2 != '\0') {
    uVar5 = FUN_0042c870(*(undefined4 *)(iStack_9c + 4));
    if (((uVar5 & 0x80) != 0) ||
       (uVar5 = FUN_0042c870(*(undefined4 *)(iStack_9c + 4)), (uVar5 & 0x100) != 0)) {
      uVar8 = HIE_fn_hGetSuperObjectGlobalMatrix(uStack_90,&fStack_bc);
      POS_fn_vGetTranslationVector(uVar8);
      FUN_004e9b30(iStack_9c,
                   SQRT((fStack_30 - fStack_b4) * (fStack_30 - fStack_b4) +
                        (fStack_34 - fStack_b8) * (fStack_34 - fStack_b8) +
                        (fStack_38 - fStack_bc) * (fStack_38 - fStack_bc)),&fStack_c0);
      pcVar9 = (char *)FUN_0042ce70(iStack_9c);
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
    FUN_004e9720(auStack_a4);
    iVar7 = ENV_fn_hGetSoundEnvironment(param_1);
    if (*(int *)(iVar7 + 8) == 0) goto LAB_00501f2c;
    FUN_004ef140(param_1,*(int *)(iVar7 + 8),0x11);
  }
  uVar5 = FUN_0042ca50(iVar3);
  if ((uVar5 & 0x80) != 0) {
    uVar8 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_b0);
    POS_fn_vGetTranslationVector(uVar8);
    FUN_004300a0(param_1,auStack_b0);
  }
  if ((uVar4 & 8) != 0) {
    FUN_0042c8c0(*(undefined4 *)(iVar3 + 4),8);
  }
  FUN_0042cc80(iVar3);
  FUN_0042ca00(iVar3);
  FUN_0042cab0(iVar3);
  FUN_0042ca60(iVar3);
LAB_00501f2c:
  FUN_004e4620(1);
  return param_2;
}



/* 00501f50 FUN_00501f50 */

undefined4 FUN_00501f50(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 auStack_10 [4];
  
  uVar1 = FUN_004e4880(param_1,param_2,auStack_10);
  CAM_fn_cActivateSectorUpdatePatch(auStack_10[0]);
  return uVar1;
}



/* 00501f90 FUN_00501f90 */

undefined4 FUN_00501f90(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_10 [4];
  
  uVar1 = FUN_004e4880(param_1,param_2,aiStack_10);
  uVar2 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(aiStack_10[0] + 4));
  iVar3 = ENV_fn_hGetSoundEnvironment(uVar2);
  FUN_0042c0b0(*(undefined4 *)(iVar3 + 0x14));
  return uVar1;
}



/* 00501fe0 FUN_00501fe0 */

undefined4 FUN_00501fe0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_10 [4];
  
  uVar1 = FUN_004e4880(param_1,param_2,aiStack_10);
  uVar2 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(aiStack_10[0] + 4));
  iVar3 = ENV_fn_hGetSoundEnvironment(uVar2);
  FUN_0042cc50(*(undefined4 *)(iVar3 + 0x14));
  return uVar1;
}



/* 00502030 FUN_00502030 */

undefined4 FUN_00502030(undefined4 param_1,undefined4 param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int aiStack_10 [4];
  
  uVar2 = FUN_004e4880(param_1,param_2,aiStack_10);
  uVar3 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(aiStack_10[0] + 4));
  iVar4 = ENV_fn_hGetSoundEnvironment(uVar3);
  puVar1 = (ushort *)(*(int *)(iVar4 + 0x14) + 0xce);
  *puVar1 = *puVar1 & 0xffdf;
  return uVar2;
}



/* 00502080 FUN_00502080 */

undefined4 FUN_00502080(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint auStack_10 [4];
  
  iVar3 = ENV_fn_hGetSoundEnvironment(param_1);
  uVar1 = *(undefined4 *)(iVar3 + 0x14);
  uVar4 = FUN_004e4880(param_1,param_2,auStack_10);
  if (auStack_10[0] == 0xffffffff) {
    cVar2 = FUN_0042caf0(uVar1);
    auStack_10[0] = (uint)(byte)(cVar2 + 1);
  }
  param_1._0_1_ = (char)auStack_10[0];
  if ('\t' < (char)param_1) {
    param_1._0_1_ = '\0';
  }
  FUN_0042cb00(uVar1,(char)param_1);
  return uVar4;
}



/* 005020f0 FUN_005020f0 */

undefined4 FUN_005020f0(int param_1,undefined4 param_2)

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
  uVar2 = FUN_004e4880(param_1,param_2,aiStack_10);
  iVar7 = aiStack_10[0];
  uVar2 = FUN_004e4880(param_1,uVar2,aiStack_10);
  iVar8 = aiStack_10[0];
  uVar2 = FUN_004e4880(param_1,uVar2,aiStack_10);
  param_1 = aiStack_10[0];
  uVar3 = FUN_004e4880(uVar3,uVar2,aiStack_10);
  iVar4 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(aiStack_10[0] + 4));
  iVar5 = FUN_00429610(iVar7);
  if (iVar4 == iVar5) {
    return uVar3;
  }
  iVar6 = ENV_fn_hGetSoundEnvironment(iVar4);
  uVar2 = *(undefined4 *)(*(int *)(iVar6 + 0x14) + 4);
  if (iVar7 == 1) {
    iVar6 = ENV_fn_hGetSoundEnvironment(iVar5);
    iVar6 = FUN_0042c900(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4));
    if (iVar6 != 1) {
      return uVar3;
    }
  }
  if ((iVar7 < 3) && (iVar7 != 0)) {
    FUN_00429650(iVar7,iVar4);
    cVar1 = FUN_0042c940(uVar2);
    if (cVar1 == '\0') {
      iVar6 = ENV_fn_hGetSoundEnvironment(iVar4);
      FUN_0042c0b0(*(undefined4 *)(iVar6 + 0x14));
    }
    else {
      param_1 = 0;
    }
    FUN_0042c950(uVar2,1);
    iVar6 = ENV_fn_hGetSoundEnvironment(iVar4,1);
    FUN_0042c950(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 0xc));
    FUN_0042c910(uVar2,iVar7);
    iVar6 = ENV_fn_hGetSoundEnvironment(iVar4,iVar7);
    FUN_0042c910(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 0xc));
    iVar6 = ENV_fn_hGetSoundEnvironment(iVar4,iVar7);
    FUN_0042c910(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 8));
    iVar6 = ENV_fn_hGetSoundEnvironment(iVar5);
    uVar2 = *(undefined4 *)(*(int *)(iVar6 + 0x14) + 4);
    if (iVar8 == 1) {
      iVar7 = ENV_fn_hGetSoundEnvironment(iVar5);
      FUN_0042c0b0(*(undefined4 *)(iVar7 + 0x14));
      FUN_0042c950(uVar2,0);
    }
    else {
      iVar8 = FUN_0042c900(uVar2);
      if (iVar8 == iVar7) {
        FUN_0042c910(uVar2,0);
        iVar7 = ENV_fn_hGetSoundEnvironment(iVar5,0);
        FUN_0042c910(*(undefined4 *)(*(int *)(iVar7 + 0x14) + 0xc));
        iVar7 = ENV_fn_hGetSoundEnvironment(iVar5,0);
        FUN_0042c910(*(undefined4 *)(*(int *)(iVar7 + 0x14) + 8));
      }
    }
    if (param_1 == 1) {
      uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar5);
      uVar2 = HIE_fn_hGetSuperObjectMatrix(iVar4,uVar2);
      POS_fn_vCopyCompressedMatrix(uVar2);
      uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar5);
      uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar4,uVar2);
      POS_fn_vCopyCompressedMatrix(uVar2);
      uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar4,auStack_1c);
      POS_fn_vGetTranslationVector(uVar2);
    }
    else {
      if (param_1 == 2) {
        FUN_004e9ce0(iVar4);
        return uVar3;
      }
      uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(iVar4,auStack_1c);
      POS_fn_vGetTranslationVector(uVar2);
    }
    FUN_004300a0(iVar4,auStack_1c);
  }
  return uVar3;
}



/* 00502390 FUN_00502390 */

undefined4 FUN_00502390(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int aiStack_10 [4];
  
  uVar3 = FUN_004e4880(param_1,param_2,aiStack_10);
  uVar4 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(aiStack_10[0] + 4));
  iVar5 = ENV_fn_hGetSoundEnvironment(uVar4);
  uVar1 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4);
  iVar5 = FUN_0042c900(uVar1);
  if ((iVar5 != 0) && (cVar2 = FUN_0042c940(uVar1), cVar2 != '\0')) {
    return uVar3;
  }
  FUN_0042c910(uVar1,0);
  iVar5 = ENV_fn_hGetSoundEnvironment(uVar4,0);
  FUN_0042c910(*(undefined4 *)(*(int *)(iVar5 + 0x14) + 0xc));
  cVar2 = FUN_0042c940(uVar1);
  if (cVar2 == '\0') {
    iVar5 = ENV_fn_hGetSoundEnvironment(uVar4);
    FUN_0042c0b0(*(undefined4 *)(iVar5 + 0x14));
    FUN_0042c950(uVar1,1);
  }
  return uVar3;
}



/* 00505d40 FUN_00505d40 */

undefined4 FUN_00505d40(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ENV_fn_hGetMechanicsEnvironment(param_1);
  if (iVar1 != 4) {
    *param_3 = 0;
    param_3[3] = 0xc;
    return param_2;
  }
  uVar2 = ENV_fn_hGetSoundEnvironment(param_1);
  *param_3 = uVar2;
  param_3[3] = 0xc;
  return param_2;
}



/* 00505d90 FUN_00505d90 */

undefined4 FUN_00505d90(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0042e480();
  uVar1 = ENV_fn_hGetSoundEnvironment(uVar1);
  iVar2 = ENV_fn_hGetMechanicsEnvironment(uVar1);
  if (iVar2 != 4) {
    *param_3 = 0;
    param_3[3] = 0xc;
    return param_2;
  }
  uVar1 = FUN_0042e480();
  uVar1 = ENV_fn_hGetSoundEnvironment(uVar1);
  uVar1 = ENV_fn_hGetSoundEnvironment(uVar1);
  *param_3 = uVar1;
  param_3[3] = 0xc;
  return param_2;
}



/* 00505df0 FUN_00505df0 */

undefined4 FUN_00505df0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ENV_fn_hGetMechanicsEnvironment(DAT_006db898);
  if (iVar1 != 4) {
    *param_3 = 0;
    param_3[3] = 0xc;
    return param_2;
  }
  uVar2 = ENV_fn_hGetSoundEnvironment(DAT_006db898);
  *param_3 = uVar2;
  param_3[3] = 0xc;
  return param_2;
}



/* 00505e40 FUN_00505e40 */

undefined4 FUN_00505e40(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 0xc;
  return param_2;
}



/* 00505e60 FUN_00505e60 */

undefined4 FUN_00505e60(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 10;
  return param_2;
}



/* 00505e80 FUN_00505e80 */

undefined4 FUN_00505e80(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0xff;
  *(undefined4 *)(param_3 + 0xc) = 0xb;
  return param_2;
}



/* 00505ea0 FUN_00505ea0 */

undefined4 FUN_00505ea0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 0x2b;
  return param_2;
}



/* 00505ec0 FUN_00505ec0 */

undefined4 FUN_00505ec0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[3] = 0x2c;
  return param_2;
}



/* 00505ee0 FUN_00505ee0 */

void FUN_00505ee0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004e48c0(param_1,param_2,param_3);
  return;
}



/* 00505f00 FUN_00505f00 */

void FUN_00505f00(undefined4 param_1,int param_2)

{
  FUN_00505f20(param_2 + -8,param_2 + -8);
  return;
}



/* 00506260 FUN_00506260 */

char FUN_00506260(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_004ee770(1,param_1);
  if (iVar2 < 1) {
    return '\x04';
  }
  fVar3 = (float10)FUN_004ee540(0,param_1);
  FUN_004ee7f0(1,param_1,iVar2 + -1);
  cVar1 = FUN_004ef1e0(param_1,(float)fVar3);
  return (-(cVar1 != '\0') & 0xfdU) + 4;
}



/* 00506430 FUN_00506430 */

undefined4 FUN_00506430(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_004ee770(1,param_1);
  iVar2 = FUN_004ee770(0,param_1);
  if (iVar2 == 0) {
    return 4;
  }
  iVar2 = FUN_00425990(param_1,uVar1);
  if (iVar2 == 0) {
    return 4;
  }
  iVar2 = FUN_00425d80(param_1);
  uVar3 = CONCAT31((int3)((uint)-iVar2 >> 8),-(iVar2 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar3 >> 8),(char)uVar3 + '\x01');
}



/* 00506480 FUN_00506480 */

undefined4 FUN_00506480(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_004e4cd0(param_1,param_2);
  iVar2 = FUN_00419d70(param_1);
  if (iVar2 != 0) {
    uVar3 = FUN_004ee770(0,param_1);
    FUN_00419cb0(param_1,uVar3);
  }
  return uVar1;
}



/* 005064c0 FUN_005064c0 */

undefined4 FUN_005064c0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00419d70(param_1);
  uVar2 = CONCAT31((int3)((uint)-iVar1 >> 8),-(iVar1 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '\x01');
}



/* 005064e0 FUN_005064e0 */

undefined4 FUN_005064e0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00425d80(param_1);
  uVar2 = CONCAT31((int3)((uint)-iVar1 >> 8),-(iVar1 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '\x01');
}



/* 00506500 FUN_00506500 */

undefined4 FUN_00506500(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00425dc0(param_1);
  uVar2 = CONCAT31((int3)((uint)-iVar1 >> 8),-(iVar1 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '\x01');
}



/* 00506520 FUN_00506520 */

undefined4 FUN_00506520(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  bVar5 = false;
  uVar1 = FUN_004e4cd0(param_1,param_2);
  uVar2 = FUN_004ee770(1,param_1);
  iVar3 = FUN_00425920(param_1,uVar2);
  if (iVar3 != 0) {
    iVar3 = ENV_fn_hGetMechanicsEnvironment(param_1);
    if (iVar3 == 4) {
      iVar3 = ENV_fn_hGetSoundEnvironment(param_1);
    }
    else {
      iVar3 = 0;
    }
    iVar3 = *(int *)(iVar3 + 0x34);
    bVar5 = iVar3 != 0;
    if (bVar5) {
      uVar4 = FUN_004ee6e0(0,param_1);
      ENV_fn_vSetMechanicsEnvironment(iVar3,uVar4);
    }
    FUN_00425680(param_1,uVar2,1);
  }
  FUN_004ee7f0(0,param_1,bVar5);
  return uVar1;
}



/* 005065c0 FUN_005065c0 */

undefined4 FUN_005065c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  
  bVar5 = false;
  uVar1 = FUN_004e4cd0(param_1,param_2);
  uVar2 = FUN_004ee6e0(0,param_1);
  uVar3 = FUN_004ee770(1,param_1);
  iVar4 = FUN_00425920(param_1,uVar3);
  if (iVar4 != 0) {
    iVar4 = ENV_fn_hGetMechanicsEnvironment(param_1);
    if (iVar4 == 4) {
      iVar4 = ENV_fn_hGetSoundEnvironment(param_1);
    }
    else {
      iVar4 = 0;
    }
    bVar5 = *(int *)(iVar4 + 0x34) != 0;
    if (bVar5) {
      ENV_fn_vSetMechanicsEnvironment(*(int *)(iVar4 + 0x34),uVar2);
    }
    FUN_00425680(param_1,uVar3,1);
  }
  FUN_004ee7f0(0,param_1,bVar5);
  uVar3 = FUN_004ee930(2,param_1);
  FUN_004fbbf0(uVar2,uVar3);
  return uVar1;
}



/* 00506670 FUN_00506670 */

undefined4 FUN_00506670(undefined4 param_1,undefined4 param_2)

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
  uVar2 = FUN_004e4880(param_1,param_2,aiStack_10);
  iVar9 = aiStack_10[0];
  uVar2 = FUN_004e4880(param_1,uVar2,aiStack_10);
  uVar2 = FUN_004e4880(param_1,uVar2,aiStack_10);
  iVar3 = FUN_00425920(param_1,aiStack_10[0]);
  if (iVar3 == 0) {
    FUN_004ee7f0(0,param_1,0);
    return uVar2;
  }
  FUN_004ee7f0(1,param_1,aiStack_10[0]);
  iVar3 = ENV_fn_hGetMechanicsEnvironment(param_1);
  if (iVar3 == 4) {
    iVar3 = ENV_fn_hGetSoundEnvironment(param_1);
  }
  else {
    iVar3 = 0;
  }
  iVar3 = *(int *)(iVar3 + 0x34);
  if (iVar3 != 0) {
    iVar4 = ENV_fn_hGetMechanicsEnvironment(iVar3);
    if (iVar4 != 0) {
      uVar5 = ENV_fn_hGetMechanicsEnvironment(iVar3);
      uVar5 = ENV_fn_hGetSoundEnvironment(uVar5);
      cVar1 = FUN_0042a570(uVar5);
      if (cVar1 != '\0') {
        uVar5 = ENV_fn_hGetMechanicsEnvironment(iVar3);
        puVar6 = (undefined4 *)ENV_fn_hGetSoundEnvironment(uVar5);
        FUN_00427cb0(puVar6[1],0);
        FUN_0042de30(*puVar6,1);
        ENV_fn_vSetMechanicsEnvironment(iVar3,0);
      }
    }
    iVar4 = ENV_fn_hGetMechanicsEnvironment(iVar3);
    if (iVar4 != 0) {
      uVar5 = ENV_fn_hGetMechanicsEnvironment(iVar3);
      piVar7 = (int *)ENV_fn_hGetSoundEnvironment(uVar5);
      if (*piVar7 != 0) {
        iVar10 = ENV_fn_hGetMechanicsEnvironment(iVar3);
        goto LAB_005067fd;
      }
    }
    if ((iVar9 != 0) && (cVar1 = FUN_0042a570(iVar9), cVar1 != '\0')) {
      uVar5 = ENV_fn_hGetSoundEnvironment(*(undefined4 *)(iVar9 + 4));
      uVar8 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1);
      iVar10 = FUN_0042a5e0(uVar5,DAT_006db9fc,0,uVar8);
    }
  }
LAB_005067fd:
  if (iVar10 != 0) {
    FUN_004ee5c0(0,param_1,iVar10);
    ENV_fn_vSetMechanicsEnvironment(iVar3,iVar10);
    iVar9 = FUN_00425680(param_1,aiStack_10[0],1);
    if (iVar9 != 0) {
      FUN_004fbbf0(iVar10,aiStack_10);
      uStack_18 = 1;
    }
  }
  FUN_004ee7f0(0,param_1,uStack_18);
  return uVar2;
}



/* 00506860 FUN_00506860 */

undefined4 FUN_00506860(undefined4 param_1,undefined4 param_2)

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
  uVar2 = FUN_004e4cd0(param_1,param_2);
  uVar3 = FUN_004ee6e0(0,param_1);
  pfVar4 = (float *)FUN_004ee930(1,param_1);
  fVar1 = SQRT(pfVar4[2] * pfVar4[2] + *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1]);
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar3,pfVar4);
  POS_fn_vMulMatrixVertex(pfVar4,uVar5);
  FUN_004ee870(1,param_1,pfVar4);
  fVar8 = (float10)FUN_004eeac0(param_1,uVar3);
  if ((float10)fVar1 <= fVar8) {
    if ((float10)fVar1 < fVar8) {
      uVar3 = FUN_004ee770(2,param_1);
      iVar6 = FUN_00425680(param_1,uVar3,0);
      if (iVar6 != 0) {
        uVar7 = 2;
      }
    }
  }
  else {
    uVar3 = FUN_004ee770(3,param_1);
    iVar6 = FUN_00425680(param_1,uVar3,0);
    if (iVar6 != 0) {
      uVar7 = 1;
    }
  }
  FUN_004ee7f0(2,param_1,uVar7);
  FUN_004ee7f0(3,param_1,DAT_006d94d0);
  return uVar2;
}



/* 00506980 FUN_00506980 */

byte FUN_00506980(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  iVar3 = FUN_004ee770(2,param_1);
  if (iVar3 == 0) {
    return 4;
  }
  iVar4 = FUN_004ee930(1,param_1);
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(param_1,auStack_c);
  POS_fn_vGetTranslationVector(uVar5);
  *(undefined4 *)(iVar4 + 8) = uStack_4;
  if (iVar3 == 1) {
    bVar1 = FUN_00506ca0(param_1,iVar4,0x3dcccccd);
  }
  else {
    if (iVar3 != 2) {
      return 4;
    }
    bVar1 = FUN_00506a40(param_1,iVar4,0x3dcccccd);
  }
  uVar5 = FUN_004ee770(3,param_1,5000);
  cVar2 = FUN_004ef400(uVar5);
  if (cVar2 != '\0') {
    bVar1 = 4;
  }
  if (((bVar1 & 4) == 4) && (cVar2 = FUN_004ef020(param_1,iVar4), cVar2 == '\0')) {
    return 4;
  }
  return bVar1;
}



/* 005073c0 FUN_005073c0 */

void FUN_005073c0(undefined4 param_1,undefined4 param_2)

{
  FUN_00507340(param_1,param_2,1);
  return;
}



/* 005073e0 FUN_005073e0 */

byte FUN_005073e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_c [12];
  
  uVar1 = param_1;
  piVar5 = (int *)FUN_004ee770(0,param_1);
  if (piVar5 == (int *)0x0) {
    return 4;
  }
  WP_fnx_Way_GetCurrentSpeed(uVar1,piVar5);
  WP_fnv_Way_GetNextPoint(uVar1,piVar5,auStack_c,&param_1);
  DEV_MultiDevice::CloseAllDevices
            (*(DEV_MultiDevice **)(*piVar5 + (uint)*(byte *)((int)piVar5 + 9) * 4));
  bVar3 = FUN_00506a40(uVar1,auStack_c,param_1);
  iVar6 = ENV_fn_hGetSoundEnvironment(uVar1);
  FUN_004340c0(*(undefined4 *)(iVar6 + 8));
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



/* 005074c0 FUN_005074c0 */

void FUN_005074c0(undefined4 param_1)

{
  FUN_005073e0(param_1,1,0);
  return;
}



/* 005074e0 FUN_005074e0 */

void FUN_005074e0(undefined4 param_1)

{
  FUN_005073e0(param_1,1,1);
  return;
}



/* 00507500 FUN_00507500 */

void FUN_00507500(undefined4 param_1)

{
  FUN_005073e0(param_1,0,0);
  return;
}



/* 00507520 FUN_00507520 */

void FUN_00507520(undefined4 param_1)

{
  FUN_005073e0(param_1,0,1);
  return;
}



/* 00507540 FUN_00507540 */

byte FUN_00507540(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_c [12];
  
  uVar1 = param_1;
  piVar5 = (int *)FUN_004ee770(0,param_1);
  WP_fnx_Way_GetCurrentSpeed(uVar1,piVar5);
  WP_fnv_Way_GetNextPoint(uVar1,piVar5,auStack_c,&param_1);
  DEV_MultiDevice::CloseAllDevices
            (*(DEV_MultiDevice **)(*piVar5 + (uint)*(byte *)((int)piVar5 + 9) * 4));
  bVar3 = FUN_00506a40(uVar1,auStack_c,param_1);
  iVar6 = ENV_fn_hGetSoundEnvironment(uVar1);
  FUN_004340c0(*(undefined4 *)(iVar6 + 8));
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



/* 00507610 FUN_00507610 */

void FUN_00507610(undefined4 param_1)

{
  FUN_00507540(param_1,1,0);
  return;
}



/* 00508010 FUN_00508010 */

void FUN_00508010(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_004ee540(1,param_1);
  uVar1 = FUN_004ee930(0,param_1,(float)fVar2);
  FUN_00506a40(param_1,uVar1);
  return;
}



/* 00508040 FUN_00508040 */

void FUN_00508040(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_004ee540(1,param_1);
  uVar1 = FUN_004ee930(0,param_1,(float)fVar2);
  FUN_005072f0(param_1,uVar1);
  return;
}



/* 00508070 FUN_00508070 */

undefined4 FUN_00508070(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004e4cd0(param_1,param_2);
  FUN_004ee7f0(3,param_1,1);
  return uVar1;
}



/* 005080a0 FUN_005080a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005080a0(float *param_1)

{
  float *pfVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uStack_8;
  float fStack_4;
  
  pfVar1 = param_1;
  cVar2 = FUN_004ef1a0(param_1,&uStack_8,&param_1);
  if (cVar2 == '\0') {
    return 4;
  }
  pfVar3 = (float *)FUN_004ee930(0,pfVar1);
  param_1[1] = *pfVar3;
  param_1[2] = pfVar3[1];
  param_1[3] = pfVar3[2];
  pfVar3 = (float *)FUN_004ee930(1,pfVar1);
  param_1[4] = *pfVar3;
  param_1[5] = pfVar3[1];
  param_1[6] = pfVar3[2];
  fVar5 = (float10)FUN_004ee540(2,pfVar1);
  *param_1 = (float)fVar5;
  iVar4 = FUN_004ee770(3,pfVar1);
  if (iVar4 == 1) {
    FUN_004ee7f0(3,pfVar1,0);
    FUN_004ef140(pfVar1,uStack_8,0xe);
    return 1;
  }
  iVar4 = HIE_fn_lGetNumberOfChildren(uStack_8);
  fStack_4 = *(float *)(iVar4 + 0x2e0);
  if (SQRT(fStack_4 * fStack_4 +
           *(float *)(iVar4 + 0x2d8) * *(float *)(iVar4 + 0x2d8) +
           *(float *)(iVar4 + 0x2dc) * *(float *)(iVar4 + 0x2dc)) == _DAT_0055b314) {
    return 4;
  }
  FUN_004ef140(pfVar1,uStack_8,0xf);
  return 1;
}



/* 005081e0 FUN_005081e0 */

void FUN_005081e0(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_004ee540(2,param_1);
  uVar1 = FUN_004ee930(1,param_1,(float)fVar2);
  uVar1 = FUN_004ee6e0(0,param_1,uVar1);
  FUN_00506a40(uVar1);
  return;
}



/* 00508220 FUN_00508220 */

undefined4 FUN_00508220(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_004ee6e0(0,param_1);
  iVar2 = FUN_00425d80(uVar1);
  uVar3 = CONCAT31((int3)((uint)-iVar2 >> 8),-(iVar2 != 0)) & 0xffffff03;
  return CONCAT31((int3)(uVar3 >> 8),(char)uVar3 + '\x01');
}



/* 00508250 FUN_00508250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00508250(float param_1,undefined4 param_2)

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
  uVar2 = FUN_004e4cd0(param_1,param_2);
  fVar5 = (float10)FUN_004ee540(0,param_1);
  iVar3 = FUN_004ee770(1,param_1);
  param_1 = (float)iVar3;
  if (param_1 <= _DAT_0055b314) {
    param_1 = -param_1;
  }
  if (param_1 == _DAT_0055b314) {
    param_1 = 1e-06;
  }
  uStack_18 = 0;
  uStack_14 = 0xbf800000;
  uStack_10 = 0;
  uVar4 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar1,&uStack_18);
  POS_fn_vMulMatrixVector(auStack_c,uVar4);
  fVar6 = (float10)FUN_004eedd0(auStack_c);
  fVar6 = (float10)FUN_004eef10(0,0x40c90fdb,(float)fVar6);
  fVar5 = (float10)FUN_004eef10(0,0x43b40000,(float)fVar5);
  fVar5 = (float10)FUN_004eee60((float)fVar6,(float)(fVar5 * (float10)_DAT_0055b310));
  FUN_004ee7f0(0,uVar1,iVar3);
  FUN_004ee4c0(1,uVar1,(float)fVar6);
  FUN_004ee4c0(2,uVar1,(float)fVar5 / param_1);
  return uVar2;
}



/* 00508380 FUN_00508380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00508380(float param_1,undefined4 param_2)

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
  uVar2 = FUN_004e4cd0(param_1,param_2);
  uVar3 = FUN_004ee6e0(0,param_1);
  fVar6 = (float10)FUN_004ee540(1,param_1);
  iVar4 = FUN_004ee770(2,param_1);
  param_1 = (float)iVar4;
  if (param_1 <= _DAT_0055b314) {
    param_1 = -param_1;
  }
  if (param_1 == _DAT_0055b314) {
    param_1 = 1e-06;
  }
  uStack_18 = 0;
  uStack_14 = 0xbf800000;
  uStack_10 = 0;
  uVar5 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar3,&uStack_18);
  POS_fn_vMulMatrixVector(auStack_c,uVar5);
  fVar7 = (float10)FUN_004eedd0(auStack_c);
  fVar7 = (float10)FUN_004eef10(0,0x40c90fdb,(float)fVar7);
  fVar6 = (float10)FUN_004eef10(0,0x43b40000,(float)fVar6);
  fVar6 = (float10)FUN_004eee60((float)fVar7,(float)(fVar6 * (float10)_DAT_0055b310));
  FUN_004ee7f0(0,uVar1,iVar4);
  FUN_004ee4c0(1,uVar1,(float)fVar7);
  FUN_004ee4c0(2,uVar1,(float)fVar6 / param_1);
  FUN_004ee5c0(3,uVar1,uVar3);
  return uVar2;
}



/* 005084d0 FUN_005084d0 */

undefined4 FUN_005084d0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  int iStack_14;
  undefined4 auStack_10 [4];
  
  iVar2 = FUN_004ee770(0,param_1);
  if (iVar2 < 1) {
    return 4;
  }
  uVar3 = FUN_004ee6e0(3,param_1);
  cVar1 = FUN_004ef1a0(uVar3,auStack_10,&iStack_14);
  if (cVar1 == '\0') {
    return 4;
  }
  FUN_004ee7f0(0,param_1,iVar2 + -1);
  fVar4 = (float10)FUN_004ee540(1,param_1);
  fVar5 = (float10)FUN_004ee540(2,param_1);
  fVar4 = (float10)FUN_004eef10(0,0x40c90fdb,(float)(fVar5 + (float10)(float)fVar4));
  FUN_004ee4c0(1,param_1,(float)fVar4);
  FUN_004ef140(uVar3,auStack_10[0],5);
  *(float *)(iStack_14 + 0x44) = (float)fVar4;
  *(undefined4 *)(iStack_14 + 0x48) = 0;
  *(undefined4 *)(iStack_14 + 0x4c) = 0;
  *(undefined4 *)(iStack_14 + 0x50) = 0x3f800000;
  return 0x3f800001;
}



/* 005085d0 FUN_005085d0 */

undefined4 FUN_005085d0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004ee770(0,param_1);
  if (iVar1 < 1) {
    return 4;
  }
  FUN_004ee7f0(0,param_1,iVar1 + -1);
  return 1;
}



/* 00508600 FUN_00508600 */

undefined4 FUN_00508600(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004e4cd0(param_1,param_2);
  FUN_004ee7f0(1,param_1,DAT_006d94d0);
  return uVar1;
}



/* 00508630 FUN_00508630 */

undefined4 FUN_00508630(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = DAT_006d94d0;
  iVar1 = FUN_004ee770(0,param_1);
  iVar2 = FUN_004ee770(1,param_1);
  uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),-(uVar3 < (uint)(iVar1 + iVar2))) & 0xfffffffd;
  return CONCAT31((int3)(uVar3 >> 8),(char)uVar3 + '\x04');
}



/* 00508670 FUN_00508670 */

undefined4 FUN_00508670(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int aiStack_10 [4];
  
  uVar1 = param_1;
  if (param_2[7] == '\x02') {
    param_2 = (undefined1 *)FUN_004e4880(param_1,param_2 + 8,aiStack_10);
    uVar1 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(aiStack_10[0] + 4));
  }
  FUN_004ee5c0(0,param_1,uVar1);
  FUN_004ee7f0(1,param_1,*param_2);
  uVar1 = FUN_004e4880(param_1,param_2 + 8,aiStack_10);
  FUN_004ee7f0(2,param_1,aiStack_10[0]);
  return uVar1;
}



/* 00508700 FUN_00508700 */

int FUN_00508700(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_10 [4];
  
  uVar2 = FUN_004ee6e0(0,param_1);
  uVar1 = FUN_004ee770(1,param_1);
  iVar3 = FUN_004ee770(2,param_1);
  iVar4 = ENV_fn_hGetSoundEnvironment(uVar2,aiStack_10);
  uVar2 = ENV_fn_hGetMechanicsEnvironment(*(undefined4 *)(iVar4 + 0x10));
  uVar2 = FUN_004e5c90(uVar1,0,uVar2);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_004e38b0(0x23,0);
  }
  return (CONCAT31((int3)((uint)uVar2 >> 8),aiStack_10[0] == iVar3) - 1U & 0xfffffffd) + 4;
}



/* 00508790 FUN_00508790 */

undefined4 FUN_00508790(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 extraout_var;
  uint auStack_8 [2];
  
  uVar1 = FUN_004e4cd0(param_1,param_2);
  uVar2 = FUN_004ee770(0,param_1);
  _TMR_fn_wReadTimer_8(CONCAT22(extraout_var,DAT_006d4a58),auStack_8);
  FUN_004ee7f0(1,param_1,(auStack_8[0] / uVar2) * uVar2);
  return uVar1;
}



/* 005087f0 FUN_005087f0 */

undefined4 FUN_005087f0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 extraout_var;
  uint auStack_8 [2];
  
  iVar1 = FUN_004ee770(0,param_1);
  iVar2 = FUN_004ee770(1,param_1);
  uVar3 = _TMR_fn_wReadTimer_8(CONCAT22(extraout_var,DAT_006d4a58),auStack_8);
  uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),-((uint)(iVar1 + iVar2) < auStack_8[0])) & 0xffffff03;
  return CONCAT31((int3)(uVar4 >> 8),(char)uVar4 + '\x01');
}



/* 00508840 FUN_00508840 */

undefined4 FUN_00508840(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int aiStack_10 [4];
  
  uVar1 = param_1;
  if (param_2[7] == '\x02') {
    param_2 = (undefined1 *)FUN_004e4880(param_1,param_2 + 8,aiStack_10);
    uVar1 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(aiStack_10[0] + 4));
  }
  FUN_004ee5c0(0,param_1,uVar1);
  FUN_004ee7f0(1,param_1,*param_2);
  uVar1 = FUN_004e4880(param_1,param_2 + 8,aiStack_10);
  FUN_004ee7f0(2,param_1,aiStack_10[0]);
  uVar1 = FUN_004e4880(param_1,uVar1,aiStack_10);
  FUN_004ee7f0(3,param_1,aiStack_10[0]);
  return uVar1;
}



/* 005090d0 FUN_005090d0 */

undefined4 FUN_005090d0(void)

{
  uint uVar1;
  
  uVar1 = CONCAT31((int3)((uint)-DAT_0059dba8 >> 8),-(DAT_0059dba8 != 0)) & 0xfffffffd;
  return CONCAT31((int3)(uVar1 >> 8),(char)uVar1 + '\x04');
}



/* 005090e0 FUN_005090e0 */

undefined4 FUN_005090e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_10 [4];
  
  uVar1 = FUN_004e4880(param_1,param_2,auStack_10);
  uVar2 = FUN_004bf500(param_1,DAT_006d2dcc,auStack_10[0],0,0);
  FUN_004ee7f0(0,param_1,uVar2);
  return uVar1;
}



/* 00509130 FUN_00509130 */

undefined4 FUN_00509130(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004ee770(0,param_1);
  iVar2 = FUN_004bf7e0(uVar1);
  if ((iVar2 == -1) || (uVar1 = 1, iVar2 == -2)) {
    uVar1 = 4;
  }
  return uVar1;
}



/* 00509160 FUN_00509160 */

undefined4 FUN_00509160(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_10 [4];
  
  uVar1 = FUN_004e4880(param_1,param_2,auStack_10);
  uVar2 = FUN_004bf500(param_1,DAT_006d2dc4,auStack_10[0],0,0);
  FUN_004ee7f0(0,param_1,uVar2);
  return uVar1;
}



/* 005091b0 FUN_005091b0 */

char FUN_005091b0(void)

{
  return (-(DAT_0059db84 != '\0') & 0xfdU) + 4;
}



/* 005091c0 FUN_005091c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005091c0(float param_1)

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
  uVar3 = FUN_00430370(fVar1,&param_1);
  SECT_hGetDNMEnvironmentAndDepth(auStack_c,&uStack_24,uVar3);
  cVar2 = FUN_004f2650(fVar1);
  if ((cVar2 != '\0') && (_DAT_0055b350 <= param_1)) {
    uVar3 = FUN_0042e640(fVar1);
    pfVar4 = (float *)FUN_004eeea0(fVar1);
    if (pfVar4 == (float *)0x0) {
      return 5;
    }
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0x3f800000;
    FUN_00509300(fVar1,&uStack_24);
    iVar5 = ENV_fn_hGetSoundEnvironment(fVar1);
    if (*(int *)(iVar5 + 8) != 0) {
      iVar5 = ENV_fn_hGetSoundEnvironment(fVar1,10,uVar3);
      uVar3 = FUN_00433f00(*(undefined4 *)(iVar5 + 8));
      FUN_00488050(uVar3);
    }
    *pfVar4 = param_1;
    return 2;
  }
  if (param_1 < _DAT_0055b350) {
    uStack_18 = 0x3f800000;
    uStack_14 = 0x3f800000;
    uStack_10 = 0x3dcccccd;
    FUN_00509300(fVar1,&uStack_18);
    return 4;
  }
  return 2;
}



/* 00509300 FUN_00509300 */

void FUN_00509300(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  cVar2 = FUN_004ef1a0(param_1,&uStack_4,&param_1);
  if (cVar2 != '\0') {
    FUN_004ef140(iVar1,uStack_4,0x10);
    *(undefined4 *)(param_1 + 0x1c) = *param_2;
    *(undefined4 *)(param_1 + 0x20) = param_2[1];
    *(undefined4 *)(param_1 + 0x24) = param_2[2];
  }
  return;
}



/* 0050a9a0 FUN_0050a9a0 */

char FUN_0050a9a0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = FUN_004ee6e0(0,param_1);
  iVar2 = ENV_fn_hGetSoundEnvironment(uVar1);
  uVar5 = DAT_006d94d0;
  iVar2 = *(int *)(iVar2 + 0x14);
  puVar3 = (uint *)FUN_0042ce60(iVar2);
  uVar4 = *puVar3;
  if (uVar5 < uVar4) {
    uVar5 = uVar4 - uVar5;
  }
  else {
    uVar5 = uVar5 - uVar4;
  }
  uVar4 = FUN_0042c870(*(undefined4 *)(iVar2 + 4));
  if ((uVar4 & 0x80) == 0) {
    uVar4 = FUN_0042c870(*(undefined4 *)(iVar2 + 4));
    if ((uVar4 & 0x100) == 0) goto LAB_0050aa0b;
  }
  uVar4 = FUN_004ee770(0,param_1);
  if (uVar5 <= uVar4) {
    iVar2 = FUN_004ee770(4,param_1);
    return (-(iVar2 != 0) & 0xfdU) + 4;
  }
LAB_0050aa0b:
  FUN_0042c8c0(*(undefined4 *)(iVar2 + 4),0x80);
  FUN_0042c8c0(*(undefined4 *)(iVar2 + 0xc),0x80);
  FUN_0042c8c0(*(undefined4 *)(iVar2 + 4),0x100);
  FUN_0042c8c0(*(undefined4 *)(iVar2 + 0xc),0x100);
  return '\x04';
}



/* 0050aa70 FUN_0050aa70 */

undefined4 FUN_0050aa70(undefined4 param_1)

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
  
  uVar3 = FUN_004ee6e0(0,param_1);
  bVar1 = FUN_004ee770(1,param_1);
  fVar4 = (float10)FUN_004ee540(2,param_1);
  CAM_fn_vInitCameraStructure(uVar3,aiStack_a4);
  if ((bVar1 & 1) != 0) {
    CAM_fn_vComputeTargetGeneralCameraOptimal(aiStack_a4,0);
    FUN_004df5f0(aiStack_a4);
    cVar2 = FUN_004e95e0(uVar3,auStack_80,(float)fVar4,auStack_8c);
    if (cVar2 != '\0') {
      return 4;
    }
  }
  if ((bVar1 & 2) != 0) {
    uVar3 = HIE_fn_lGetNumberOfChildren(uStack_9c,auStack_b0);
    cVar2 = FUN_004e9200(uVar3);
    if (cVar2 != '\0') {
      return 4;
    }
  }
  if ((bVar1 & 4) != 0) {
    uVar3 = HIE_fn_lGetNumberOfChildren(uStack_9c,auStack_b0);
    cVar2 = FUN_004e9200(uVar3);
    if (cVar2 == '\0') {
      return 4;
    }
  }
  if (((bVar1 & 8) == 0) || (uVar3 = 4, *(char *)(aiStack_a4[0] + 0x254) == '\0')) {
    uVar3 = 1;
  }
  return uVar3;
}


