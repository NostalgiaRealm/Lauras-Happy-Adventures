/* Reconstructed C-like pseudocode. Function entries are static candidates. */

/* 004c6140 FUN_004c6140 */

void FUN_004c6140(void)

{
  return;
}



/* 004c6970 FUN_004c6970 */

void FUN_004c6970(void)

{
  return;
}



/* 004c6a90 FUN_004c6a90 */

void FUN_004c6a90(void)

{
  return;
}



/* 004d6f30 except_handler3 */

void __cdecl except_handler3(void)

{
                    /* WARNING: Could not recover jumptable at 0x004d6f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  except_handler3();
  return;
}



/* 004f31b0 FUN_004f31b0 */

int FUN_004f31b0(undefined4 param_1,int param_2,uint *param_3)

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
  FUN_004e7790(uVar5,param_1,puVar7);
  iVar6 = FUN_004eee60(param_2);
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



/* 004f4560 FUN_004f4560 */

undefined4 FUN_004f4560(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0040fb80();
  *param_3 = uVar1;
  return param_2;
}



/* 004f4840 FUN_004f4840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004f4840(undefined4 param_1,int param_2,undefined4 *param_3)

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
  uVar1 = FUN_004e4800(param_1,param_2,aiStack_10);
  uVar2 = GMT_fn_hGetCollideMaterial(*(undefined4 *)(aiStack_10[0] + 4));
  iVar3 = FUN_004e4800(param_1,uVar1,aiStack_10);
  fVar4 = (float10)FUN_004ee9b0(uVar2,aiStack_10[0]);
  fVar5 = (float10)POS_fn_xGetDynY(aiStack_10[0]);
  if ((float10)(float)fVar4 - fVar5 <= (float10)_DAT_0055b204) {
    *param_3 = 1;
    return iVar3;
  }
  *param_3 = 0;
  return iVar3;
}



/* 004f48f0 FUN_004f48f0 */

int FUN_004f48f0(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  char cVar2;
  
  if (*(int *)(param_2 + -8) != 0x68) {
    *param_3 = 0;
    return param_2;
  }
  cVar2 = '\0';
  iVar1 = FUN_004eee60(param_1);
  if (iVar1 != 0) {
    cVar2 = *(char *)(iVar1 + 0x254);
    *(undefined1 *)(iVar1 + 0x254) = 0;
  }
  *param_3 = (uint)(cVar2 != '\0');
  return param_2;
}



/* 004f4a30 FUN_004f4a30 */

int FUN_004f4a30(undefined4 param_1,int param_2,uint *param_3)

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
  FUN_004e7790(uVar2,uVar4,puVar8);
  *param_3 = 0;
  uVar7 = 0;
  switch(tVar1) {
  case 0x6a:
  case 0x6e:
    uVar4 = FUN_004e4800(param_1,iVar5,auStack_10);
    uVar6 = auStack_10[0];
    iVar5 = FUN_004e4800(param_1,uVar4,auStack_10);
    uVar7 = auStack_10[0];
    break;
  case 0x6b:
    uVar4 = FUN_004e4800(param_1,iVar5,auStack_10);
    uVar6 = auStack_10[0];
    iVar5 = FUN_004e4800(param_1,uVar4,auStack_10);
    goto joined_r0x004f4b6d;
  case 0x6c:
  case 0x6f:
    iVar3 = ENV_fn_hGetMechanicsEnvironment(param_2);
    if (iVar3 == 4) {
      uVar4 = ENV_fn_hGetSoundEnvironment(param_2);
    }
    else {
      uVar4 = 0;
    }
    uVar6 = FUN_00558180(uVar4);
    iVar5 = FUN_004e4800(param_1,iVar5,auStack_10);
    uVar7 = auStack_10[0];
    break;
  case 0x6d:
    iVar3 = ENV_fn_hGetMechanicsEnvironment(param_2);
    if (iVar3 == 4) {
      uVar4 = ENV_fn_hGetSoundEnvironment(param_2);
    }
    else {
      uVar4 = 0;
    }
    uVar6 = FUN_00558180(uVar4);
    iVar5 = FUN_004e4800(param_1,iVar5,auStack_10);
joined_r0x004f4b6d:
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



/* 004f6a20 FUN_004f6a20 */

undefined4 FUN_004f6a20(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_10 [16];
  
  piVar2 = param_3;
  uVar1 = *(undefined4 *)(param_2 + -8);
  uVar3 = FUN_004e4800(param_1,param_2,param_3);
  iVar5 = *piVar2;
  iVar4 = GMT_fn_b_ulIsValid(iVar5);
  if ((iVar4 != 0) && (iVar5 = ENV_fn_hGetMechanicsEnvironment(iVar5), iVar5 != 0)) {
    switch(uVar1) {
    case 0x6d:
      GLI_xGetMaterialColor(iVar5,auStack_10);
      FUN_004ef320(auStack_10,piVar2);
      return uVar3;
    case 0x6e:
      GLI_xGetMaterialSpecularCoef(iVar5,&param_2,auStack_10);
      FUN_004ef320(auStack_10,piVar2);
      return uVar3;
    case 0x6f:
      GLI_xGetMaterialSpecularCoef(iVar5,&param_2,auStack_10);
      *piVar2 = param_2;
      piVar2[3] = 6;
      return uVar3;
    case 0x70:
      GLI_xGetMaterialDiffuseCoef(iVar5,auStack_10);
      FUN_004ef320(auStack_10,piVar2);
      return uVar3;
    case 0x71:
      GLI_xGetMaterialAmbientCoef(iVar5,auStack_10);
      FUN_004ef320(auStack_10,piVar2);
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



/* 004f6c20 FUN_004f6c20 */

/* WARNING: Removing unreachable block (ram,0x004f6e6d) */

int FUN_004f6c20(undefined4 param_1,int param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uStack_4;
  
  uVar4 = 0;
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x5a:
    uVar2 = FUN_004e4800(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_004e4800(param_1,uVar2,param_3);
    uVar4 = FUN_004f7060(uVar4,*param_3);
    *param_3 = uVar4;
    param_3[3] = 0x28;
    return iVar3;
  case 0x5b:
    uVar2 = FUN_004e4800(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_004e4800(param_1,uVar2,param_3);
    if (param_3[3] == 8) {
      bVar1 = ftol();
      uStack_4 = (uint)bVar1;
    }
    else {
      uStack_4 = (uint)(byte)*param_3;
    }
    goto LAB_004f6dba;
  case 0x5c:
    uVar2 = FUN_004e4800(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_004e4800(param_1,uVar2,param_3);
    if (param_3[3] == 8) {
      bVar1 = ftol();
    }
    else {
      bVar1 = (byte)*param_3;
    }
    uStack_4 = (uint)bVar1 << 8;
    uVar4 = FUN_004f7060(uVar4,uStack_4);
    *param_3 = uVar4;
    param_3[3] = 0x28;
    return iVar3;
  case 0x5d:
    uVar2 = FUN_004e4800(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_004e4800(param_1,uVar2,param_3);
    if (param_3[3] == 8) {
      bVar1 = ftol();
    }
    else {
      bVar1 = (byte)*param_3;
    }
    uStack_4 = (uint)bVar1 << 0x10;
    uVar4 = FUN_004f7060(uVar4,uStack_4);
    *param_3 = uVar4;
    param_3[3] = 0x28;
    return iVar3;
  case 0x5e:
    uVar2 = FUN_004e4800(param_1,param_2,param_3);
    uVar4 = *param_3;
    iVar3 = FUN_004e4800(param_1,uVar2,param_3);
    if (param_3[3] == 8) {
      bVar1 = ftol();
      uStack_4 = (uint)bVar1 << 0x18;
    }
    else {
      uStack_4 = (uint)(byte)*param_3 << 0x18;
    }
LAB_004f6dba:
    uVar4 = FUN_004f7060(uVar4,uStack_4);
    *param_3 = uVar4;
    param_3[3] = 0x28;
    return iVar3;
  case 0x5f:
    *param_3 = 0;
    iVar3 = FUN_004f7000(param_1,param_2,param_3);
    return iVar3;
  case 0x60:
    *param_3 = 0;
    iVar3 = FUN_004f6ed0(param_1,param_2,param_3);
    return iVar3;
  case 0x61:
    param_2 = FUN_004e4800(param_1,param_2,param_3);
    uVar4 = (uint)(byte)*param_3;
    break;
  case 0x62:
    param_2 = FUN_004e4800(param_1,param_2,param_3);
    uVar4 = (uint)*(byte *)((int)param_3 + 1);
    break;
  case 99:
    param_2 = FUN_004e4800(param_1,param_2,param_3);
    uVar4 = (uint)*(byte *)((int)param_3 + 2);
    break;
  case 100:
    param_2 = FUN_004e4800(param_1,param_2,param_3);
    uVar4 = (uint)*(byte *)((int)param_3 + 3);
  }
  if (100 < uVar4) {
    uVar4 = 100;
  }
  *param_3 = uVar4;
  param_3[3] = 6;
  return param_2;
}



/* 004f7270 FUN_004f7270 */

int FUN_004f7270(undefined4 param_1,float param_2,float *param_3)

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
  FUN_004e7790(uVar3,uVar5,puVar8);
  pfVar2 = param_3;
  if (tVar1 == 0xb5) {
    puVar8 = (undefined4 *)ENV_fn_hGetSoundEnvironment(param_2);
    uVar9 = FUN_0042dc70(*puVar8);
    *param_3 = (float)(uVar9 & 0xff);
    param_3[3] = 8.40779e-45;
  }
  else {
    if (tVar1 == 0xbf) {
      uVar5 = FUN_004e4800(param_1,iVar7,param_3);
      uVar6 = GMT_fn_hGetCollideMaterial(*(undefined4 *)((int)*pfVar2 + 4));
      iVar7 = FUN_004e4800(param_1,uVar5,pfVar2);
      fVar10 = (float10)FUN_004ee9b0(uVar6,*pfVar2);
      *pfVar2 = (float)fVar10;
      pfVar2[3] = 1.12104e-44;
      return iVar7;
    }
    if (tVar1 != 0xc0) {
      *param_3 = 0.0;
      param_3[3] = 1.12104e-44;
      return iVar7;
    }
    bVar4 = FUN_00430610();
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



/* 004f7420 FUN_004f7420 */

int FUN_004f7420(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_10 [4];
  
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0xc1:
    iVar1 = FUN_004e4800(param_1,param_2,auStack_10);
    uVar2 = FUN_00416520(auStack_10[0]);
    *param_3 = uVar2 & 0xff;
    param_3[3] = 6;
    return iVar1;
  case 0xc2:
    uVar2 = FUN_004170c0();
    *param_3 = uVar2;
    param_3[3] = 0xc;
    return param_2;
  case 0xc3:
    uVar2 = FUN_00417140();
    *param_3 = uVar2;
    param_3[3] = 0xc;
    return param_2;
  case 0xc4:
    uVar2 = FUN_004171a0();
    *param_3 = uVar2;
    param_3[3] = 6;
    return param_2;
  case 0xc5:
    uVar2 = FUN_004171b0();
    *param_3 = uVar2;
    param_3[3] = 6;
    return param_2;
  case 0xc6:
    uVar2 = FUN_004171c0();
    *param_3 = uVar2;
    param_3[3] = 6;
  }
  return param_2;
}



/* 004f7510 FUN_004f7510 */

int FUN_004f7510(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + -8);
  if (iVar1 == 0xb6) {
    if (DAT_006703c0 == 0) {
      *param_3 = 0;
      param_3[3] = 0xc;
      return param_2;
    }
    uVar2 = FUN_00435730();
    *param_3 = uVar2;
    param_3[3] = 0xc;
    return param_2;
  }
  if (iVar1 == 0xb7) {
    if (DAT_006703c0 != 0) {
      uVar2 = FUN_00435540();
      *param_3 = uVar2;
      param_3[3] = 6;
      return param_2;
    }
  }
  else {
    if (iVar1 != 0xb8) {
      return param_2;
    }
    if (DAT_006703c0 != 0) {
      uVar2 = FUN_00435570();
      *param_3 = uVar2;
      param_3[3] = 6;
      return param_2;
    }
  }
  *param_3 = 0xffffffff;
  param_3[3] = 6;
  return param_2;
}



/* 004f7b00 FUN_004f7b00 */

int FUN_004f7b00(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int aiStack_10 [3];
  int iStack_4;
  
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x76:
    *param_3 = DAT_006afe28;
    param_3[3] = 6;
    return param_2;
  case 0x77:
    *param_3 = DAT_006afe2c;
    param_3[3] = 6;
    return param_2;
  case 0x78:
    iVar1 = FUN_004e4800(param_1,param_2,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    aiStack_10[0] = DAT_006afe28 + aiStack_10[0];
    DAT_006afe28 = aiStack_10[0];
    if (DAT_006afe2c < aiStack_10[0]) {
      DAT_006afe28 = DAT_006afe2c;
      *param_3 = DAT_006afe2c;
      param_3[3] = 6;
      return iVar1;
    }
    break;
  case 0x79:
    iVar1 = FUN_004e4800(param_1,param_2,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    aiStack_10[0] = DAT_006afe2c + aiStack_10[0];
    DAT_006afe2c = aiStack_10[0];
    if (0xff < aiStack_10[0]) {
      aiStack_10[0] = 0xff;
      DAT_006afe2c = 0xff;
    }
    break;
  case 0x7a:
    iVar1 = FUN_004e4800(param_1,param_2,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    DAT_006afe28 = DAT_006afe28 - aiStack_10[0];
    if (DAT_006afe28 < 0) {
      DAT_006afe28 = 0;
    }
    *param_3 = DAT_006afe28;
    param_3[3] = 6;
    return iVar1;
  case 0x7b:
    iVar1 = FUN_004e4800(param_1,param_2,aiStack_10);
    if (iStack_4 == 8) {
      aiStack_10[0] = ftol();
    }
    DAT_006afe2c = DAT_006afe2c - aiStack_10[0];
    if (DAT_006afe2c < 0) {
      DAT_006afe2c = 0;
    }
    *param_3 = DAT_006afe2c;
    param_3[3] = 6;
    return iVar1;
  default:
    FUN_004e3830(0x27,0);
    return param_2;
  }
  *param_3 = aiStack_10[0];
  param_3[3] = 6;
  return iVar1;
}



/* 004f9080 FUN_004f9080 */

int FUN_004f9080(undefined4 param_1,int param_2,int *param_3)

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
  FUN_004e7790(uVar4,uVar7,puVar6);
  piVar3 = param_3;
  switch(tVar1 - 0x9e) {
  case 0:
  case 1:
  case 2:
  case 5:
    iVar5 = FUN_004e4800(param_1,iVar5,param_3);
    if (*piVar3 == 0xff) {
      piVar3[2] = 0;
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[3] = 0x16;
      return iVar5;
    }
    puVar6 = (undefined4 *)ENV_fn_hGetSoundEnvironment(param_2,*piVar3);
    uVar7 = FUN_0042de40(*puVar6);
    param_2 = FUN_00446230(uVar7);
    if (tVar1 == 0xa3) {
      FUN_004e4800(param_1,iVar5,piVar3);
    }
    bVar2 = true;
    break;
  case 3:
    bVar2 = false;
    break;
  case 4:
    break;
  default:
    FUN_004e3830(0x27,0);
    return iVar5;
  }
  if (bVar2) {
    HIE_fn_hGetSuperObjectGlobalMatrix(param_2);
  }
  else {
    HIE_fn_hGetSuperObjectMatrix(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x004f9197. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar5 = (*(code *)(&PTR_FUN_004f9278)[tVar1 - 0x9e])();
  return iVar5;
}



/* 004f9290 FUN_004f9290 */

int FUN_004f9290(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  
  if (*(int *)(param_2 + -8) == 0xa4) {
    *param_3 = (int)&DAT_006d47e8;
    param_3[3] = 9;
    return param_2;
  }
  if (*(int *)(param_2 + -8) != 0xa5) {
    FUN_004e3830(0x27,0);
    return param_2;
  }
  uVar4 = FUN_004e4800(param_1,param_2,param_3);
  pcVar3 = (char *)*param_3;
  iVar5 = FUN_004e4800(param_1,uVar4,param_3);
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



/* 004fa650 FUN_004fa650 */

int FUN_004fa650(undefined4 param_1,int param_2,float *param_3)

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
    FUN_004e3830(0x27,0);
    return param_2;
  }
  iVar1 = FUN_004e4800(param_1,param_2,param_3);
  uVar2 = GMT_fn_hGetCollideMaterial(*(undefined4 *)((int)*param_3 + 4));
  iVar3 = ENV_fn_hGetSoundEnvironment(uVar2);
  FUN_0042cc00(*(undefined4 *)(iVar3 + 0x14));
  CAM_fn_vInitCameraStructure(uVar2,auStack_a4);
  FUN_004de2b0(auStack_a4,0);
  uVar2 = HIE_fn_hGetSuperObjectGlobalMatrix(uVar2,&fStack_b0);
  POS_fn_vGetTranslationVector(uVar2);
  param_3[3] = 1.12104e-44;
  *param_3 = SQRT((fStack_a8 - fStack_24) * (fStack_a8 - fStack_24) +
                  (fStack_ac - fStack_28) * (fStack_ac - fStack_28) +
                  (fStack_b0 - fStack_2c) * (fStack_b0 - fStack_2c));
  return iVar1;
}



/* 004fa740 FUN_004fa740 */

undefined4 FUN_004fa740(undefined4 param_1,int param_2,float *param_3)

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
  uVar1 = FUN_004e4800(param_1,param_2,param_3);
  if (*param_3 == 0.0) {
    uVar2 = FUN_004e4800(param_1,uVar1,param_3);
    uVar1 = GMT_fn_hGetCollideMaterial(*(undefined4 *)((int)*param_3 + 4));
    iVar3 = ENV_fn_hGetSoundEnvironment(uVar1);
    uVar1 = **(undefined4 **)(iVar3 + 0x14);
  }
  else {
    uVar2 = FUN_004e4800(param_1,uVar1,param_3);
    uVar1 = GMT_fn_hGetCollideMaterial(*(undefined4 *)((int)*param_3 + 4));
    iVar3 = ENV_fn_hGetSoundEnvironment(uVar1);
    iVar3 = SECT_fn_lGetSectorActivationFlag(*(undefined4 *)(*(int *)(iVar3 + 0x14) + 4));
    if (iVar3 == 0x65) {
      iVar3 = ENV_fn_hGetSoundEnvironment(uVar1);
      uVar1 = *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0xc);
    }
    else {
      iVar3 = ENV_fn_hGetSoundEnvironment(uVar1);
      uVar1 = *(undefined4 *)(*(int *)(iVar3 + 0x14) + 4);
    }
  }
  switch(uVar4) {
  case 0x33:
    iVar3 = ENV_fn_hGetSoundEnvironment(param_1);
    iVar3 = HIE_fn_lGetNumberOfChildren(*(undefined4 *)(iVar3 + 0x14));
    if (iVar3 == 0) {
      *param_3 = 0.0;
      param_3[3] = 1.68156e-44;
      return uVar2;
    }
    iVar3 = ENV_fn_hGetSoundEnvironment(param_1);
    uVar4 = HIE_fn_lGetNumberOfChildren(*(undefined4 *)(iVar3 + 0x14));
    iVar3 = ENV_fn_hGetMechanicsEnvironment(uVar4);
    if (iVar3 != 4) {
      param_3[3] = 1.68156e-44;
      *param_3 = 0.0;
      return uVar2;
    }
    iVar3 = ENV_fn_hGetSoundEnvironment(param_1);
    uVar4 = HIE_fn_lGetNumberOfChildren(*(undefined4 *)(iVar3 + 0x14));
    fVar5 = (float)ENV_fn_hGetSoundEnvironment(uVar4);
    *param_3 = fVar5;
    param_3[3] = 1.68156e-44;
    return uVar2;
  case 0x34:
    fVar8 = (float10)STR_fn_hStreamGetLZero(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x35:
    fVar8 = (float10)STR_fn_hStreamGetSpeedAtSecondZero(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x36:
    fVar8 = (float10)FUN_0042c560(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x37:
    fVar8 = (float10)HIE_fn_fGetSuperObjectTransparenceLevel(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x38:
    fVar8 = (float10)FUN_0042c5a0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x39:
    fVar8 = (float10)WP_fnx_Link_GetLength(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x3a:
    fVar8 = (float10)FUN_0042c5e0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x3b:
    fVar8 = (float10)FUN_0042c600(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x3c:
    fVar8 = (float10)FUN_0042c620(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x3d:
    fVar8 = (float10)FUN_0042c640(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x3e:
    fVar8 = (float10)FUN_0042c660(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x3f:
    fVar8 = (float10)FUN_0042c700(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x40:
    fVar8 = (float10)FUN_0042c6e0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x41:
    fVar8 = (float10)FUN_0042c720(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x42:
    fVar8 = (float10)FUN_0042c7e0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x43:
    fVar8 = (float10)FUN_0042c8e0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x44:
    fVar5 = (float)SECT_fn_lGetSectorActivationFlag(uVar1);
    *param_3 = fVar5;
    param_3[3] = 8.40779e-45;
    return uVar2;
  case 0x45:
    uVar6 = FUN_0042c800(uVar1);
    *param_3 = (float)(uVar6 & 0xffff);
    param_3[3] = 8.40779e-45;
    return uVar2;
  case 0x46:
    uVar6 = FUN_0042c940(uVar1);
    *param_3 = (float)(uVar6 & 0xff);
    param_3[3] = 8.40779e-45;
    return uVar2;
  case 0x47:
    pfVar7 = (float *)FUN_0042c4f0(uVar1);
    *param_3 = *pfVar7;
    iVar3 = FUN_0042c4f0(uVar1);
    param_3[1] = *(float *)(iVar3 + 4);
    iVar3 = FUN_0042c4f0(uVar1);
    break;
  case 0x48:
    pfVar7 = (float *)STR_fn_hStreamGetCenter(uVar1);
    *param_3 = *pfVar7;
    iVar3 = STR_fn_hStreamGetCenter(uVar1);
    param_3[1] = *(float *)(iVar3 + 4);
    iVar3 = STR_fn_hStreamGetCenter(uVar1);
    break;
  case 0x49:
    pfVar7 = (float *)STR_fn_hStreamGetDirection(uVar1);
    *param_3 = *pfVar7;
    iVar3 = STR_fn_hStreamGetDirection(uVar1);
    param_3[1] = *(float *)(iVar3 + 4);
    iVar3 = STR_fn_hStreamGetDirection(uVar1);
    break;
  default:
    FUN_004e3830(0x27,0);
    return uVar2;
  case 0x4c:
    fVar8 = (float10)FUN_0042c740(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x4d:
    fVar8 = (float10)FUN_0042c680(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x4e:
    fVar8 = (float10)FUN_0042c6a0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  case 0x4f:
    fVar8 = (float10)FUN_0042c6c0(uVar1);
    *param_3 = (float)fVar8;
    param_3[3] = 1.12104e-44;
    return uVar2;
  }
  param_3[2] = *(float *)(iVar3 + 8);
  param_3[3] = 3.08286e-44;
  return uVar2;
}



/* 004fb390 FUN_004fb390 */

int FUN_004fb390(undefined4 param_1,int param_2)

{
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x15a:
    FUN_004bf800(DAT_006d2d90);
    return param_2;
  case 0x15b:
    FUN_004bf800(DAT_006d2dac);
    return param_2;
  case 0x15c:
    FUN_004bf800(DAT_006d2da4);
    return param_2;
  case 0x15d:
    FUN_004bf840();
  }
  return param_2;
}



/* 004fb850 FUN_004fb850 */

int FUN_004fb850(undefined4 param_1,int param_2)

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
  FUN_004e7790(uVar2,uVar4,puVar5);
  switch(tVar1) {
  case 0x14b:
    FUN_0042f8b0(param_2);
    return iVar3;
  case 0x14c:
    FUN_0042f990(param_2);
    return iVar3;
  case 0x14d:
    iVar3 = FUN_004e4800(param_1,iVar3,auStack_10);
    FUN_0042f970(auStack_10[0]);
    return iVar3;
  case 0x14e:
    FUN_0042f870(8);
    return iVar3;
  case 0x14f:
    FUN_0042f890(8);
    return iVar3;
  case 0x150:
    FUN_0042f870(0x100);
    break;
  case 0x151:
    FUN_0042f890(0x100);
    return iVar3;
  }
  return iVar3;
}



/* 004fc480 FUN_004fc480 */

int FUN_004fc480(undefined4 param_1,int param_2)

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
  FUN_004e7790(uVar3,param_1,puVar6);
  iVar4 = ENV_fn_hGetSoundEnvironment(param_2);
  iVar4 = *(int *)(iVar4 + 8);
  if (iVar4 != 0) {
    switch(tVar1) {
    case 0xf:
      FUN_004340e0(iVar4);
      return iVar2;
    case 0x10:
      FUN_004340f0(iVar4);
      return iVar2;
    case 0x11:
      iVar4 = HIE_fn_lGetNumberOfChildren(iVar4);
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
      iVar4 = HIE_fn_lGetNumberOfChildren(iVar4);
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



/* 004fc880 FUN_004fc880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004fc880(undefined4 param_1,int param_2)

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
  FUN_004e7790(uVar3,uVar4,puVar9);
  uVar4 = FUN_004e4800(uVar8,iVar6,&fStack_10);
  pfVar5 = (float *)FUN_004eee20(param_1);
  fVar2 = fStack_10;
  switch(tVar1) {
  case 0x13:
    pfVar5[1] = fStack_10;
    pfVar5[2] = fStack_c;
    pfVar5[3] = fStack_8;
    uVar4 = FUN_004e4800(uVar8,uVar4,&fStack_10);
    uVar8 = FUN_004e4800(uVar8,uVar4,&fStack_20);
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
    FUN_004fbb70(param_1,&fStack_10);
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
    FUN_004fbbd0(param_1,&fStack_10);
    return uVar4;
  case 0x1c:
    FUN_004fbce0(param_1,&fStack_10);
    return uVar4;
  case 0x1d:
    iVar6 = ENV_fn_hGetSoundEnvironment(uVar8);
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 != 0) {
      iVar7 = HIE_fn_lGetNumberOfChildren(iVar6);
      *(undefined4 *)(iVar7 + 100) = 0;
      iVar7 = HIE_fn_lGetNumberOfChildren(iVar6);
      *(undefined4 *)(iVar7 + 0x68) = 0;
      iVar7 = HIE_fn_lGetNumberOfChildren(iVar6);
      *(undefined4 *)(iVar7 + 0x6c) = 0;
      iVar7 = HIE_fn_lGetNumberOfChildren(iVar6);
      *(undefined4 *)(iVar7 + 0x70) = 0;
      iVar7 = HIE_fn_lGetNumberOfChildren(iVar6);
      *(undefined4 *)(iVar7 + 0x74) = 0;
      iVar7 = HIE_fn_lGetNumberOfChildren(iVar6);
      *(undefined4 *)(iVar7 + 0x78) = 0;
      iVar6 = HIE_fn_lGetNumberOfChildren(iVar6);
      *(undefined4 *)(iVar6 + 0x7c) = 0;
    }
    if (((fStack_10 == _DAT_0055b298) && (fStack_c == _DAT_0055b298)) && (fStack_8 == _DAT_0055b298)
       ) {
      pfVar5[10] = 0.0;
    }
    else {
      pfVar5[10] = SQRT(fStack_8 * fStack_8 + fStack_10 * fStack_10 + fStack_c * fStack_c);
      fVar2 = _DAT_0055b29c /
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
    uVar8 = FUN_004e4800(uVar8,uVar4,&fStack_10);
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



/* 004fdc60 FUN_004fdc60 */

undefined4 FUN_004fdc60(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = DAT_0057b5e4;
  DAT_0057b5e4 = 1;
  FUN_00421b70(s_AI_SaveGame_00599a94);
  DAT_0057b5e4 = uVar1 & 0xffff;
  return param_2;
}



/* 004fddb0 FUN_004fddb0 */

undefined4 FUN_004fddb0(undefined4 param_1,float param_2)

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
  uVar2 = FUN_004e4800(param_1,param_2,afStack_20);
  if (afStack_20[0] != 0.0) {
    iVar4 = *(int *)((int)afStack_20[0] + 8);
  }
  if ((iVar4 != 0) && (cVar1 = VET_fn_bVisualEnvironmentHasFog(iVar4), cVar1 != '\0')) {
    switch(uVar3) {
    default:
      return uVar2;
    case 0x6c:
      uVar3 = FUN_004e4800(param_1,uVar2,afStack_20);
      FUN_004ef1e0(afStack_20,auStack_10);
      VET_fn_vSetColorInFog(iVar4,auStack_10);
      return uVar3;
    case 0x6d:
      uVar3 = FUN_004e4800(param_1,uVar2,afStack_20);
      if (iStack_14 == 8) {
        param_2 = afStack_20[0];
      }
      else {
        param_2 = (float)(int)afStack_20[0];
      }
    }
    VET_fn_vSetNearInFog(iVar4,param_2);
    uVar3 = FUN_004e4800(param_1,uVar3,afStack_20);
    if (iStack_14 == 8) {
      param_2 = afStack_20[0];
    }
    else {
      param_2 = (float)(int)afStack_20[0];
    }
    VET_fn_vSetFarInFog(iVar4,param_2);
    uVar3 = FUN_004e4800(param_1,uVar3,afStack_20);
    if (iStack_14 == 8) {
      param_2 = afStack_20[0];
    }
    else {
      param_2 = (float)(int)afStack_20[0];
    }
    VET_fn_vSetInfiniteInFog(iVar4,param_2);
    return uVar3;
  }
  uVar3 = FUN_004e4640(param_2);
  return uVar3;
}



/* 004ffbe0 FUN_004ffbe0 */

int FUN_004ffbe0(undefined4 param_1,int param_2)

{
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x144:
    FUN_00412390(0x15);
    return param_2;
  case 0x145:
    FUN_0040fb90(1);
    return param_2;
  case 0x146:
    FUN_0040fb90(0);
    return param_2;
  case 0x147:
    FUN_0040fba0(1);
    return param_2;
  case 0x148:
    FUN_0040fba0(0);
    break;
  case 0x149:
    FUN_00403f70(0x1e);
    return param_2;
  }
  return param_2;
}



/* 004ffd00 FUN_004ffd00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004ffd00(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int aiStack_10 [4];
  
  uVar3 = param_1;
  uVar2 = *(undefined4 *)(param_2 + -8);
  uVar1 = FUN_004e4800(param_1,param_2,aiStack_10);
  switch(uVar2) {
  case 0x13b:
    DAT_006afe10 = 0;
    DLG_fn_vEndDraw(1);
    return uVar1;
  case 0x13c:
    FUN_004bf800(DAT_006d2da4);
    uVar2 = FUN_0042e480();
    uVar2 = ENV_fn_hGetSoundEnvironment(uVar2);
    FUN_00419d30(uVar2);
    DAT_006afe10 = DLG_fn_vGetGlobalAddress(aiStack_10[0]);
    *(undefined4 *)(DAT_006afe10 + 0x344) = uVar3;
    uVar2 = FUN_004e4800(uVar3,uVar1,aiStack_10);
    DLG_fn_vInitDraw(DAT_006afe10,aiStack_10[0]);
    FUN_004bf800(DAT_006d2da4);
    DAT_00599a90 = 1;
    return uVar2;
  case 0x13d:
    param_2 = CONCAT31(param_2._1_3_,(undefined1)aiStack_10[0]);
    DAT_006afe10 = DLG_fn_xGetCurrentPointer();
    if (DAT_006afe10 == 0) {
      return uVar1;
    }
    uVar2 = FUN_0042e480();
    uVar2 = ENV_fn_hGetSoundEnvironment(uVar2);
    iVar5 = FUN_00419d70(uVar2);
    if (iVar5 == 0) {
      return uVar1;
    }
    iVar5 = FUN_00419d70(*(undefined4 *)(DAT_006afe10 + 0x344));
    if (iVar5 == 0) {
      return uVar1;
    }
    DLG_fn_vScroll(DAT_006afe10,param_2);
    iVar5 = *(int *)(*(int *)(DAT_006afe10 + 0x330 + *(char *)(DAT_006afe10 + 0x321) * 4) + 0x3c0);
    if (iVar5 == 0) {
      return uVar1;
    }
    goto LAB_00500010;
  case 0x13e:
    uVar2 = FUN_0042e480();
    uVar3 = ENV_fn_hGetSoundEnvironment(uVar2);
    DAT_006afe10 = DLG_fn_xGetCurrentPointer();
    if (DAT_006afe10 == 0) {
      return uVar1;
    }
    uVar2 = FUN_0042e480();
    uVar2 = ENV_fn_hGetSoundEnvironment(uVar2);
    iVar5 = FUN_00419d70(uVar2);
    if (iVar5 == 0) {
      return uVar1;
    }
    iVar5 = FUN_00419d70(*(undefined4 *)(DAT_006afe10 + 0x344));
    iVar4 = DAT_006afe10;
    if (iVar5 == 0) {
      return uVar1;
    }
    iVar5 = *(int *)(DAT_006afe10 + 0x330 + *(char *)(DAT_006afe10 + 0x321) * 4);
    if ((*(int *)(iVar5 + 0x3bc) == 0) && (*(int *)(iVar5 + 0x3d0) != 0)) {
      return uVar1;
    }
    iVar5 = *(int *)(iVar5 + 0x3c4);
    DLG_fn_vSelect(&DAT_006afe10);
    if (DAT_006afe10 == 0) {
      DLG_fn_vEndDraw(1);
    }
    if (iVar4 != DAT_006afe10) {
      DAT_00599a90 = 1;
    }
    break;
  case 0x13f:
    param_2 = aiStack_10[0];
    uVar2 = FUN_004e4800(uVar3,uVar1,aiStack_10);
    DLG_fn_vCalibrate2D((float)param_2 * _DAT_0055b2d0,(float)aiStack_10[0] * _DAT_0055b2cc);
    return uVar2;
  case 0x140:
    uVar2 = FUN_0042e480();
    uVar3 = ENV_fn_hGetSoundEnvironment(uVar2);
    iVar5 = DLG_fn_xGetCurrentPointer();
    if (iVar5 == 0) {
      return uVar1;
    }
    iVar4 = FUN_00419d70(*(undefined4 *)(iVar5 + 0x344));
    if (iVar4 == 0) {
      return uVar1;
    }
    if (*(int *)(iVar5 + 0x348) != 0) {
      return uVar1;
    }
    if (*(int *)(*(int *)(iVar5 + 0x330) + 0x3bc) == 0) {
      return uVar1;
    }
    if (DAT_00599a90 != 1) {
      return uVar1;
    }
    DAT_00599a90 = 0;
    iVar5 = *(int *)(*(int *)(iVar5 + 0x330) + 0x3c0);
    break;
  case 0x141:
    param_2 = 0;
    param_1 = 0;
    DLG_fn_vGetSetCurrentPointer(&param_1,&param_2);
    if ((param_2 != 0) && (param_1 != 0)) {
      iVar5 = ENV_fn_hGetSoundEnvironment(param_1);
      iVar5 = ENV_fn_hGetMechanicsEnvironment(*(undefined4 *)(iVar5 + 0x10));
      iVar5 = ENV_fn_hGetSoundEnvironment(param_1,param_2,*(char *)(iVar5 + 0x10) == '\0');
      iVar5 = ENV_fn_hGetMechanicsEnvironment(*(undefined4 *)(iVar5 + 0x10));
      FUN_004feb10(*(undefined4 *)(iVar5 + 4));
    }
  default:
    goto LAB_005000aa;
  }
  if (iVar5 != 0) {
LAB_00500010:
    iVar5 = FUN_00425680(uVar3,iVar5,0);
    if (iVar5 == 0) {
      FUN_004e45a0(2);
      return uVar1;
    }
  }
LAB_005000aa:
  return uVar1;
}



/* 005003a0 FUN_005003a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005003a0(undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  float afStack_10 [4];
  
  switch(*(undefined4 *)(param_2 + -8)) {
  case 0x135:
    iVar3 = FUN_004e4800(param_1,param_2,afStack_10);
    GLI_fn_vChangeAlphaOfMaterial(DAT_0059db9c,(float)(int)afStack_10[0]);
    return iVar3;
  case 0x136:
    param_2 = FUN_004e4800(param_1,param_2,afStack_10);
    if ((&DAT_006d87c0)[(int)afStack_10[0]] != 0) {
      GLI_xSetMaterialTexture(DAT_0059db9c,(&DAT_006d87c0)[(int)afStack_10[0]]);
      return param_2;
    }
    break;
  case 0x137:
    DAT_0059db94 = 1;
    return param_2;
  case 0x138:
    DAT_0059db94 = 0;
    return param_2;
  case 0x139:
    uVar2 = FUN_004e4800(param_1,param_2,afStack_10);
    fVar1 = (float)(int)afStack_10[0];
    GLI_fn_vChangeAlphaOfMaterial(DAT_0059db9c,fVar1);
    uVar2 = FUN_004e4800(param_1,uVar2,afStack_10);
    _DAT_006d87ac = (float)(int)afStack_10[0];
    iVar3 = FUN_004e4800(param_1,uVar2,afStack_10);
    fVar1 = _DAT_006d87ac - fVar1;
    if (fVar1 != _DAT_0055b298) {
      DAT_0059db94 = 1;
      DAT_0059db90 = 1;
      if (fVar1 < _DAT_0055b298) {
        DAT_0059db90 = -1;
      }
      _DAT_0057c7c0 = ((float)DAT_0059db90 * fVar1) / (afStack_10[0] * _DAT_0055b2d4);
      return iVar3;
    }
    return iVar3;
  case 0x13a:
    FUN_0041a1f0();
  }
  return param_2;
}



/* 00501b00 FUN_00501b00 */

undefined4 FUN_00501b00(undefined4 param_1,undefined4 param_2)

{
  FUN_00403f70(2);
  return param_2;
}



/* 005023d0 FUN_005023d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005023d0(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  float afStack_10 [4];
  
  uVar3 = FUN_004e4800(param_1,param_2,afStack_10);
  uVar4 = GMT_fn_hGetCollideMaterial(*(undefined4 *)((int)afStack_10[0] + 4));
  iVar5 = ENV_fn_hGetSoundEnvironment(uVar4);
  uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4);
  iVar5 = SECT_fn_lGetSectorActivationFlag(uVar6);
  if (((iVar5 == 0x65) || (iVar5 = SECT_fn_lGetSectorActivationFlag(uVar6), iVar5 == 0x68)) ||
     (iVar5 = SECT_fn_lGetSectorActivationFlag(uVar6), iVar5 == 0x69)) {
    iVar5 = ENV_fn_hGetSoundEnvironment(uVar4);
    uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0xc);
  }
  uVar3 = FUN_004e4800(param_1,uVar3,afStack_10);
  fVar1 = afStack_10[0];
  uVar3 = FUN_004e4800(param_1,uVar3,afStack_10);
  fVar2 = afStack_10[0];
  uVar3 = FUN_004e4800(param_1,uVar3,afStack_10);
  fVar7 = (float10)STR_fn_hStreamGetLZero(uVar6);
  param_2 = (float)fVar7;
  fVar7 = (float10)STR_fn_hStreamGetSpeedAtSecondZero(uVar6);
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
    fVar7 = ((float10)param_1 + (float10)param_2) * (float10)_DAT_0055b2fc;
LAB_00502594:
    param_2 = (float)fVar7;
    break;
  case -NAN:
    iVar5 = ENV_fn_hGetSoundEnvironment(uVar4);
    fVar7 = (float10)STR_fn_hStreamGetLZero(**(undefined4 **)(iVar5 + 0x14));
    goto LAB_00502594;
  case -NAN:
    iVar5 = ENV_fn_hGetSoundEnvironment(uVar4);
    fVar7 = (float10)STR_fn_hStreamGetSpeedAtSecondZero(**(undefined4 **)(iVar5 + 0x14));
    param_1 = (float)fVar7;
    break;
  case -NAN:
    iVar5 = ENV_fn_hGetSoundEnvironment(uVar4);
    fVar7 = (float10)STR_fn_hStreamGetLZero(**(undefined4 **)(iVar5 + 0x14));
    param_2 = (float)fVar7;
    iVar5 = ENV_fn_hGetSoundEnvironment(uVar4);
    fVar7 = (float10)STR_fn_hStreamGetSpeedAtSecondZero(**(undefined4 **)(iVar5 + 0x14));
    param_1 = (float)fVar7;
    break;
  default:
    goto LAB_005025fd;
  }
  if (param_2 < _DAT_0055b2f8) {
    param_2 = 0.0;
  }
  if (param_1 < _DAT_0055b2f8) {
    param_1 = 0.0;
  }
  if (param_1 < param_2) {
    param_2 = param_1;
  }
  FUN_0042c530(uVar6,param_2);
  STR_fn_vStreamSetSpeedAtSecondZero(uVar6,param_1);
LAB_005025fd:
  return uVar3;
}



/* 00508870 FUN_00508870 */

undefined4 FUN_00508870(undefined4 param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int aiStack_10 [4];
  
  uVar3 = FUN_004ee660(0,param_1);
  uVar1 = FUN_004ee6f0(1,param_1);
  uVar4 = FUN_004ee6f0(2,param_1);
  iVar5 = FUN_004ee6f0(3,param_1);
  iVar6 = ENV_fn_hGetSoundEnvironment(uVar3,aiStack_10);
  uVar3 = ENV_fn_hGetMechanicsEnvironment(*(undefined4 *)(iVar6 + 0x10));
  cVar2 = FUN_004e5c10(uVar1,0,uVar3);
  if (cVar2 == '\0') {
    FUN_004e3830(0x23,0);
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


